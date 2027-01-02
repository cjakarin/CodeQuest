const { chromium } = require("playwright");
const assert = require("node:assert/strict"),
  fs = require("fs");
assert(["home", "class"].includes(process.argv[2]));
const folder = process.argv[3];
const tasks = JSON.parse(fs.readFileSync(folder + "/manifest.json"));
const school = process.argv[2] === "class";
const dir = school ? "class" : "home";
(async () => {
  const browser = await chromium.launch({ channel: "chrome" });
  const p = await browser.newPage({
    viewport: { width: school ? 390 : 1360, height: 880 },
  });
  const errors = [];
  p.on("pageerror", (e) => errors.push(e.message));
  p.setDefaultTimeout(15000);
  const act = (a) =>
    p
      .locator('[data-do="' + a + '"]')
      .first()
      .evaluate((el) => el.click());
  assert.equal(Object.keys(tasks).length, 540);
  let id;
  try {
    await p.goto("http://localhost:" + (school ? 3394 : 3393));
    if (school) {
      await p.waitForSelector("main.welcome input[name=name]");
      await p.fill("[name=name]", process.env.CQ_TEST_NAME);
      await p.fill("[name=password]", process.env.CQ_TEST_PASSWORD);
      await p.click("form button.primary");
      await p.waitForSelector('main.school h1:has-text("ห้องเรียนของฉัน")');
    }
    for (id of Object.keys(tasks)) {
      await act("bank");
      await p.fill("#search", id);
      await act("solve:" + id);
      await p.waitForSelector(".worked");
      const code = fs.readFileSync(folder + "/" + id + ".cpp", "utf8");
      await p.fill("#code", code);
      const resp = p.waitForResponse(
        (r) =>
          r.url().endsWith("/api") &&
          r.request().postDataJSON().action === "submit",
        { timeout: 70000 },
      );
      await act("submit");
      const result = (await (await resp).json()).result;
      await p.waitForSelector("#outcome .cost strong", { timeout: 3000 });
      const visible = await p.locator("#result").innerText();
      assert(
        visible.includes("100/100") &&
          visible.includes("Big O · เวลา O(" + tasks[id].time + ")"),
        visible,
      );
      assert.equal(result.efficiency.confidence, "estimate");
      assert.equal(result.efficiency.runs.length, id < "z07" ? 1 : 5);
      assert(await p.locator("#outcome .cost h3").isVisible());
      assert.equal(
        await p.locator("#outcome .growth").count(),
        id < "z07" ? 0 : 1,
      );
      assert.equal(
        await p.locator(".sample-trace").count(),
        id < "z07" ? 0 : 1,
      );
      assert.deepEqual(errors, []);
      const overflow = await p.evaluate(
        () => document.documentElement.scrollWidth - innerWidth,
      );
      if (id.endsWith("p01")) {
        await p.click("#last-analysis button");
        await p.waitForSelector("dialog .cost strong");
        await act("close");
      }
      assert.equal(overflow, 0);
      console.log(id, result.efficiency.time, overflow);
    }
  } catch (e) {
    console.error(
      id,
      e.message,
      errors,
      await p.locator("#result").allTextContents(),
    );
    await p.screenshot({ path: dir + "error.png" });
    process.exitCode = 1;
  } finally {
    await browser.close();
  }
})();
