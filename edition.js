export const edition = process.env.CQ_EDITION || "home";
if (!["home", "classroom"].includes(edition)) throw Error("Invalid CQ_EDITION");
export const classroom = edition === "classroom";
export const dbFile =
  process.env.DB || (classroom ? "classroom.sqlite" : "alpha.sqlite");
