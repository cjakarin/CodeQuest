const palette = {
  x: "#282044",
  w: "#fff8ed",
  h: "#ced9ff",
  s: "#8187be",
  d: "#535781",
  g: "#ffcc46",
  y: "#fff79b",
  o: "#d57632",
  b: "#442971",
  p: "#8350ed",
  l: "#bd92ff",
  r: "#ef384f",
  a: "#9b2350",
  t: "#53dcba",
  e: "#1d947d",
  u: "#3974ee",
  c: "#7ff0ff",
};
const sprites = {
  knight: [
    "          xxxx",
    "       xxxrrrrxx",
    "      xrrraaaarrx",
    "     xrrax  xarrx",
    "     xax     xaxx",
    "          xxxx",
    "        xxwwhhxx",
    "       xwwwhhhhhsx",
    "      xwwhhhhhhhsx",
    "      xwhhhssddddxx",
    "     xwhhsxxxxxxxxx",
    "     xhhsxxccxxccxx",
    "     xhhsxxccxxccxx",
    "      xssxxxxxxxxx",
    "       xddssssssx",
    " xx   xxrrrrrrrrx",
    "xrrxxxrrraaaaaax",
    " xrrrrraxxhhhhxx",
    "  xaaaxxwhxhhshsx",
    " xxaxx xhsxssshdx",
    "       xddxggggxx",
    "        xxddxddx",
    "       xhhssxhhsx",
    "       xssssxsssx",
    "       xxxxxxxxxx",
  ],
  sword: [
    "          xxx",
    "         xwcx",
    "        xwcsx",
    "       xwcsx",
    "      xwcsx",
    " x   xwcsx",
    "xgx xwcsx",
    "xogxwcsx",
    " xogcsx",
    "  xgggx",
    " xdxogx",
    "xdx xogx",
    "xx   xx",
  ],
  gem: [
    "     xxxxxx",
    "   xxccwwccxx",
    "  xccwwccccuux",
    " xccwcccccuuubx",
    "xccccccccuuuuubx",
    "xuuuxcccccxuuubx",
    " xbuuxcccuxuubx",
    "  xbuuxcuuxubx",
    "   xbuucuuxbx",
    "    xbuuuubx",
    "     xbuubx",
    "      xbbx",
    "       xx",
  ],
  slime: [
    "      xxxx",
    "    xxttttxx",
    "   xttttttttx",
    "  xtwwtttttttx",
    " xtwttttttttttx",
    " xttttttttttttx",
    "xttttxttttxttttx",
    "xttttxttttxttttx",
    "xttttttttttttttx",
    "xettttttttttttex",
    " xeetttttttteex",
    "  xxxxxxxxxxxx",
  ],
  chest: [
    "  xxxxxxxxxxxx",
    " xgggoooooogggx",
    "xgyggrrrrrrggygx",
    "xggogaaaaaagoggx",
    "xggogaaaaaagoggx",
    "xxxxxxxxxxxxxxxx",
    "xgggggxxxxgggggx",
    "xooooxgyygxoooox",
    "xgaagxgxxgxgaagx",
    "xgaagxggggxgaagx",
    "xgooogxxxxgooogx",
    "xggggggggggggggx",
    " xxxxxxxxxxxxxx",
  ],
  star: [
    "      xx",
    "     xyyx",
    "     xygx",
    "    xygggx",
    "xxxxgyggggxxxx",
    "xyyggggggggggx",
    " xgggggggggox",
    "  xgggggggox",
    "   xgggggox",
    "   xgggggox",
    "  xgggxxggox",
    "  xgox  xgox",
    "  xxx    xxx",
  ],
};
function sprite(ctx, id, x, y, scale = 1) {
  sprites[id].forEach((row, j) =>
    [...row].forEach((k, i) => {
      if (k != " ") {
        ctx.fillStyle = palette[k];
        ctx.fillRect(x + i * scale, y + j * scale, scale, scale);
      }
    }),
  );
}
function draw() {
  document.querySelectorAll("[data-art]").forEach((c) => {
    const ctx = c.getContext("2d"),
      id = c.dataset.art;
    if (id !== "scene") {
      c.width = c.height = 32;
      const rows = sprites[id];
      sprite(
        ctx,
        id,
        Math.floor((32 - Math.max(...rows.map((r) => r.length))) / 2),
        Math.floor((32 - rows.length) / 2),
      );
      return;
    }
    c.width = 440;
    c.height = 112;
    let seed = 337;
    const rand = () => (seed = (seed * 16807) % 2147483647) / 2147483647;
    function box(x, y, w, h, color) {
      ctx.fillStyle = color;
      ctx.fillRect(Math.floor(x), Math.floor(y), Math.ceil(w), Math.ceil(h));
    }
    const grad = ctx.createLinearGradient(0, 0, 0, 100);
    ["#a998ff", "#c7baff", "#ffd9ea", "#ffe6bf"].forEach((v, i) =>
      grad.addColorStop(i / 3, v),
    );
    box(0, 0, 440, 112, grad);
    for (let i = 0; i < 46; i++) {
      let x = rand() * 440,
        y = rand() * 60;
      box(x, y, 1, 1, "#fff");
      if (i % 5 == 0) {
        box(x - 1, y, 3, 1, "white");
        box(x, y - 1, 1, 3, "white");
      }
    }
    for (let y = -17; y <= 17; y++) {
      let w = Math.round(Math.sqrt(305 - y * y));
      box(294 - w, 40 + y, 2 * w, 1, "#fff6d7");
    }
    function cloud(x, y, w) {
      for (let i = 0; i < w; i++) {
        let h =
          2 +
          Math.floor(
            (Math.sin((i / w) * Math.PI) ** 2 * 9 +
              Math.sin((i / w) * 12) * 2 +
              2) /
              2,
          ) *
            2;
        box(x + i, y - h, 1, h, "#fff5f4");
        box(x + i, y - 2, 1, 3, "#ffdfe9");
      }
      box(x - 5, y + 3, w * 0.63, 1, "#fff7f1");
    }
    cloud(185, 37, 52);
    cloud(232, 22, 36);
    cloud(370, 27, 65);
    cloud(276, 50, 42);
    cloud(135, 61, 76);
    function ridge(points, color, shadow) {
      let noise = 0;
      for (let j = 1; j < points.length; j++) {
        let [x0, y0] = points[j - 1],
          [x1, y1] = points[j];
        for (let x = x0; x < x1; x++) {
          noise = noise * 0.83 + rand() * 2 - 1;
          let y = y0 + ((y1 - y0) * (x - x0)) / (x1 - x0) + noise;
          box(x, y, 1, 120, y1 < y0 ? color : shadow);
          if (y1 > y0 && rand() < 0.38) box(x, y + 1, 1, rand() * 8, color);
        }
      }
    }
    ridge(
      [
        [0, 96],
        [174, 62],
        [195, 70],
        [237, 40],
        [259, 63],
        [275, 55],
        [298, 75],
        [353, 47],
        [364, 56],
        [409, 30],
        [440, 62],
      ],
      "#b69bee",
      "#aa8be6",
    );
    ridge(
      [
        [0, 110],
        [165, 80],
        [202, 53],
        [232, 80],
        [253, 64],
        [264, 61],
        [278, 63],
        [308, 86],
        [359, 66],
        [390, 74],
        [440, 43],
      ],
      "#9377dc",
      "#7961c5",
    );
    function tower(x, y, w, h) {
      box(x, y, w, h, "#7560be");
      box(x, y, w * 0.45, h, "#ab91eb");
      for (let i = 0; i < w + 3; i++)
        box(x + w / 2 - i / 2, y - w - 2 + i, i + 1, 1, "#5942a7");
      for (let j = 3; j < h - 2; j += 6) box(x + w / 2, y + j, 1, 3, "#ffedb8");
      box(x + w / 2, y - w - 9, 1, 9, "#5a4193");
      box(x + w / 2 + 1, y - w - 9, 5, 3, "#ef597d");
    }
    tower(260, 40, 9, 26);
    tower(269, 48, 7, 18);
    tower(253, 50, 6, 16);
    box(252, 62, 24, 5, "#7254b2");
    ridge(
      [
        [0, 108],
        [194, 78],
        [223, 88],
        [252, 65],
        [274, 65],
        [313, 97],
        [390, 71],
        [440, 58],
      ],
      "#7155b7",
      "#604aa7",
    );
    function tree(x, y, h, col) {
      box(x - 1, y - h, 2, h, col);
      for (let k = 1; k <= 4; k++)
        for (let i = 0; i < h * 0.32; i++) {
          let w = Math.floor(i * (0.27 + k * 0.063));
          box(x - w, y - h + (k - 1) * h * 0.18 + i, 2 * w + 1, 1, col);
        }
    }
    for (let i = 0; i < 94; i++)
      tree(150 + rand() * 293, 110, rand() * 33 + 9, "#4e4094");
    for (let [x, y, h] of [
      [411, 95, 52],
      [433, 97, 75],
      [398, 92, 32],
      [211, 116, 41],
      [227, 114, 32],
      [188, 115, 56],
      [310, 100, 24],
    ])
      tree(x, y, h, "#332967");
    for (let i = 0; i < 95; i++)
      tree(100 + rand() * 340, 120, 10 + rand() * 20, "#322763");
    for (let x = 287; x < 440; x++) {
      let y = x < 305 ? 93 - Math.floor((x - 287) / 5) * 2 : 86;
      if (x > 391) y -= Math.floor((x - 391) / 11);
      let a = rand() * 4;
      box(x, y, 1, 40, "#31214e");
      box(x, y + 5, 1, 4 + a * 2, "#774466");
      box(x, y + 4, 1, 3 + a, "#236056");
      box(x, y, 1, 4 + a, "#47af70");
      box(x, y, 1, 1 + a * 0.5, "#a1e96f");
      if (rand() < 0.23) box(x, y - a, 1, a, "#79d96c");
      if (rand() < 0.09) box(x, y - 3, 2, 2, "#ffe570");
    }
    for (let i = 0; i < 62; i++)
      box(
        295 + rand() * 150,
        98 + rand() * 16,
        2 + rand() * 5,
        2 + rand() * 4,
        "#50305d",
      );
    box(328, 85, 42, 2, "#286658");
    sprite(ctx, "knight", 315, 36, 2);
    sprite(ctx, "sword", 350, 54, 2);
    for (let [x, y] of [
      [315, 40],
      [387, 36],
      [305, 70],
      [238, 30],
      [370, 48],
    ]) {
      box(x - 2, y, 5, 1, "#fff797");
      box(x, y - 2, 1, 5, "#fffbce");
    }
  });
}
