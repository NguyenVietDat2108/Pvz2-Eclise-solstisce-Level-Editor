/* Objective workshop: the lawn to press on, shown with the game's own stage picture, mowers and zombies, and the bar under
 * it that changes the stage and the setup.
 *
 * Stage pictures are the 768p composites the board draws (BoardRender "Panoramic stage background"): the lawn starts at
 * (534, 204.8) on them (BoardCoordinates STAGE_COMPOSITE_LAWN_X_768 / _Y_768) and a cell is 64 x 76 board units at 1.28. */
import { L } from "./lang.js";
import { gameIcon } from "../game_icons.mjs";

const ART = { x: 534, y: 204.8, w: 64 * 1.28, h: 76 * 1.28, height: 768 };
/** how much is seen around the 9 x 5 cells, in cells: mowers on the left, zombies on the right */
const EDGE = { l: 1.5, r: 1.3, t: 0.6, b: 0.3 };
const W = 9 + EDGE.l + EDGE.r;
const H = 5 + EDGE.t + EDGE.b;
const pct = (v) => `${(v * 100).toFixed(3)}%`;
const list = (v) => (Array.isArray(v) ? v : Object.values(v || {}));

let k = null; // el, btn, state, catalog, change, render, zombiePic, getSim, defaultMower, openSettings, streetZombies
let choosing = false;
export function setup(kit) { k = kit; }

export const stagesOf = (cat) => list(cat && cat.stages).filter((s) => s && s.backgroundResourceGroup);
/** "FrontLawnFallStage" -> "Front Lawn Fall" */
export const plainStage = (id) => String(id || "").replace(/Stage/, "").replace(/([a-z])([A-Z])/g, "$1 $2").replace(/_/g, " ").trim() || String(id || "");
export const plainMower = (id) => String(id || "").replace(/Mowers$/, "").replace(/([a-z])([A-Z])/g, "$1 $2");
export function stageIdOf(st, sim) {
  const id = st && st.meta && st.meta.stage;
  if (id) return id;
  try { return sim._h5_ensureRenderLookups().defaultStageId || ""; } catch (_) { return ""; }
}
/** a stage written inside the level borrows its picture from the stage it copies */
function pictureUrl(id) {
  const sim = k.getSim();
  let art = id;
  try { if (sim && sim._stageArtId) art = sim._stageArtId(id) || id; } catch (_) { art = id; }
  return `/api/asset/stage/${encodeURIComponent(art)}.jpg?native=1`;
}
const mowerInfo = (st) => {
  const id = st.meta && st.meta.mowers;
  return id ? list(k.catalog().mowers).find((m) => m.id === id) || null : null;
};

/** mowers and the flower line, drawn by the board's own PopAnim code on a canvas over the picture */
function actors(flower) {
  const shared = window.PvZ2ApkShared;
  const cv = k.el("canvas", { class: "obw-field-a" });
  if (!shared) return cv;
  const cw = shared.CELL_W, ch = shared.CELL_H;
  cv.width = Math.round(W * cw);
  cv.height = Math.round(H * ch);
  const mower = mowerInfo(k.state());
  let tries = 0;
  const draw = () => {
    const sim = k.getSim();
    const rig = window.SolsticeAnimRig;
    const g = cv.getContext("2d");
    if (!sim || !rig || !g || typeof sim._drawPamRig !== "function") return;
    g.clearRect(0, 0, cv.width, cv.height);
    let waiting = false;
    const put = (name, x, y, scale, aniso, anchor) => {
      const pam = sim._getPam("popanim", name);
      const ok = pam && sim._drawPamRig(g, pam, "idle", 0, x, y, scale, 1, rig.buildEffectRigLayerFilter(null, pam), aniso, anchor);
      if (!ok) waiting = true;
    };
    const off = sim._renderOffsetX;
    sim._renderOffsetX = 0;
    try {
      for (let r = 0; r < 5; r++) {
        // where BoardRender puts a waiting mower: half a cell left of the lawn, pivot 20 board units right and 84 down
        if (mower && mower.popAnim) put(mower.popAnim, (EDGE.l - 0.5 + 20 / 64) * cw, (EDGE.t + r + 84 / 76) * ch, 1, 1, [236, 270]);
        // the flower line: one 390 x 390 canvas per row, its middle on the line, 29.5 board units under the row's top
        if (flower > 0) put("POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER", (EDGE.l + flower) * cw, (EDGE.t + r + 29.5 / 76) * ch, ch / 152 / shared.PAM_SCALE, (cw / 64) / (ch / 76), [195, 195]);
      }
    } finally {
      sim._renderOffsetX = off;
    }
    if (waiting && tries++ < 60 && (tries < 3 || cv.isConnected)) setTimeout(draw, 200);
  };
  draw();
  return cv;
}

/** the picture with `cells` (a grid of buttons covering the 9 x 5 cells) laid on it */
export function field(cells, { flower = 0 } = {}) {
  const { el } = k;
  const id = stageIdOf(k.state(), k.getSim());
  const img = el("img", { class: "obw-field-bg", alt: "", draggable: "false", src: pictureUrl(id), style: `height:${pct(ART.height / (H * ART.h))};left:${pct(-(ART.x / ART.w - EDGE.l) / W)};top:${pct(-(ART.y / ART.h - EDGE.t) / H)}` });
  img.onerror = () => { img.style.visibility = "hidden"; };
  cells.style.cssText = `left:${pct(EDGE.l / W)};top:${pct(EDGE.t / H)};width:${pct(9 / W)};height:${pct(5 / H)}`;
  const street = k.streetZombies().slice(0, 5);
  const walkers = street.map((z, i) => {
    const row = street.length === 5 ? i : Math.round(((i + 0.5) * 5) / street.length - 0.5);
    const pic = k.zombiePic(z, "obw-field-z");
    // feet on the row's lower third, as they stand on the real street
    pic.style.cssText = `left:${pct((EDGE.l + 9.12) / W)};bottom:${pct((EDGE.b + 4 - row + 0.12) / H)};width:${pct(1.1 / W)};height:${pct(1.45 / H)}`;
    return pic;
  });
  return el("div", { class: "obw-fieldw" },
    el("div", { class: "obw-field", style: `aspect-ratio:${(W * ART.w).toFixed(1)} / ${(H * ART.h).toFixed(1)}` }, img, actors(flower), cells, walkers),
    setupBar(id));
}

// ------------------------------------------------------------------ stage and setup
const thumbs = new Map(); // picture address -> small copy: the full pictures are too heavy to keep forty of them open
let queue = Promise.resolve();
function stageThumb(id) {
  const url = pictureUrl(id);
  const cv = k.el("canvas", { class: "obw-stage-pic", width: 176, height: 104 });
  const paint = (small) => cv.getContext("2d").drawImage(small, 0, 0);
  if (thumbs.has(url)) { paint(thumbs.get(url)); return cv; }
  queue = queue.then(() => new Promise((done) => {
    if (thumbs.has(url)) { paint(thumbs.get(url)); done(); return; }
    if (!cv.isConnected) { done(); return; } // the list was closed before this one's turn
    const big = new Image();
    big.onload = () => {
      const small = document.createElement("canvas");
      small.width = 176;
      small.height = 104;
      small.getContext("2d").drawImage(big, ART.x - EDGE.l * ART.w, ART.y - EDGE.t * ART.h, W * ART.w, H * ART.h, 0, 0, 176, 104);
      thumbs.set(url, small);
      paint(small);
      done();
    };
    big.onerror = () => done();
    big.src = url;
  }));
  return cv;
}
export function setStage(st, id, defaultMower) {
  const before = st.meta.stage;
  st.meta.stage = id;
  // the mowers follow the stage unless the level removed them or picked others, as in the level settings; a level that had
  // no stage yet gets the stage's own
  if (!before ? !st.meta.mowers : st.meta.mowers && st.meta.mowers === defaultMower(before)) st.meta.mowers = defaultMower(id);
}
function setupBar(id) {
  const { el, btn } = k;
  const st = k.state();
  const meta = st.meta;
  const cat = k.catalog();
  const edit = (fn, msg) => { k.change(fn, msg); k.render(); };
  const number = (key, label, icon) => el("label", { class: "obw-set" }, gameIcon(icon), el("span", {}, label),
    el("input", { type: "number", min: 0, step: 25, value: meta[key] ?? "", placeholder: key === "startingSun" ? "100" : "0", "data-set": key, onchange: (e) => edit((s) => { s.meta[key] = e.target.value === "" ? null : Math.max(0, Number(e.target.value) || 0); }, L("Đã đổi thiết lập màn", "Level setup changed")) }));
  const known = list(cat.mowers).some((m) => m.id === meta.mowers);
  const mowers = el("select", { "data-set": "mowers", onchange: (e) => edit((s) => { s.meta.mowers = e.target.value || null; }, L("Đã đổi xe cắt cỏ", "Lawn mowers changed")) },
    el("option", { value: "" }, L("Không có xe", "No mowers")),
    meta.mowers && !known ? el("option", { value: meta.mowers }, plainMower(meta.mowers)) : null,
    list(cat.mowers).map((m) => el("option", { value: m.id }, plainMower(m.id))));
  mowers.value = meta.mowers || "";
  const droppers = list(cat.sunDroppers);
  const conveyor = (st.seedBank || {}).mode === "conveyor";
  return el("div", { class: "obw-setup" },
    el("div", { class: "obw-setup-row" },
      btn(`${L("Sân", "Stage")}: ${plainStage(id)} ${choosing ? "▴" : "▾"}`, () => { choosing = !choosing; k.render(); }, choosing ? "on" : "", { "data-id": "stage" }),
      el("label", { class: "obw-set" }, el("span", {}, L("Xe cắt cỏ", "Mowers")), mowers),
      conveyor ? null : number("startingSun", L("Sun đầu màn", "Starting sun"), "sun"),
      conveyor || !droppers.length ? null : el("label", { class: "obw-set" }, el("input", { type: "checkbox", "data-set": "sky", checked: Boolean(meta.sunDropper) && !meta.noSunDropper, onchange: (e) => edit((s) => {
        s.meta.noSunDropper = !e.target.checked;
        s.meta.sunDropper = e.target.checked ? s.meta.sunDropper || droppers[0].id : null;
      }, L("Đã đổi thiết lập màn", "Level setup changed")) }), el("span", {}, L("Sun rơi từ trời", "Sun falls from the sky"))),
      btn(L("Thiết lập khác", "More settings"), () => k.openSettings("stage"), "", { "data-id": "more-setup" })),
    choosing ? el("div", { class: "obw-stages" }, stagesOf(cat).map((s) => el("button", { type: "button", class: `obw-stage ${s.id === id ? "on" : ""}`, title: s.id, "data-stage": s.id, onclick: () => { choosing = false; edit((x) => setStage(x, s.id, k.defaultMower), L("Đã đổi sân", "Stage changed")); } }, stageThumb(s.id), el("span", {}, plainStage(s.id))))) : null);
}
