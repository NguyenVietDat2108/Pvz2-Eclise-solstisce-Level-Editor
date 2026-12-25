/* Objective workshop: the user's own recipes, kept in this browser, shareable as a small JSON file. */
import { KIND } from "./kinds.js";
const KEY = "solstice_objective_recipes_v1";
export const FILE_KIND = "solstice-objective-recipes";

export function loadMine() {
  try {
    const list = JSON.parse(window.localStorage.getItem(KEY) || "[]");
    return Array.isArray(list) ? list.filter(valid) : [];
  } catch (_) {
    return [];
  }
}
export function saveMine(list) {
  try {
    window.localStorage.setItem(KEY, JSON.stringify(list));
    return true;
  } catch (_) {
    return false;
  }
}
/** only known kinds and plain values get in: a shared file is someone else's text */
export function cleanDraft(d) {
  if (!d || typeof d !== "object" || !KIND[d.kind]) return null;
  const str = (v, n = 400) => (typeof v === "string" ? v.slice(0, n) : "");
  const arr = (v) => (Array.isArray(v) ? v.filter((x) => typeof x === "string").slice(0, 60).map((x) => x.slice(0, 80)) : []);
  const n = Number(d.count), s = Number(d.seconds);
  return {
    kind: d.kind, count: Number.isFinite(n) ? n : 0, seconds: Number.isFinite(s) ? s : 5, targets: arr(d.targets), exclude: Boolean(d.exclude),
    text: str(d.text), title: str(d.title), failText: str(d.failText), conds: arr(d.conds), ash: Boolean(d.ash), electric: Boolean(d.electric), family: str(d.family, 60),
  };
}
function valid(r) {
  return r && typeof r.name === "string" && Array.isArray(r.drafts) && r.drafts.length && r.drafts.every((d) => d && KIND[d.kind]);
}
export function addMine(name, drafts) {
  const list = loadMine();
  list.unshift({ name: String(name).slice(0, 80), drafts: drafts.map(cleanDraft).filter(Boolean), at: Date.now() });
  return saveMine(list);
}
export function exportMine(list) {
  return JSON.stringify({ kind: FILE_KIND, version: 1, recipes: list.map((r) => ({ name: r.name, drafts: r.drafts })) }, null, 2);
}
/** -> {added, skipped} */
export function importMine(text) {
  let doc = null;
  try { doc = JSON.parse(text); } catch (_) { return null; }
  const src = doc && Array.isArray(doc.recipes) ? doc.recipes : null;
  if (!src || doc.kind !== FILE_KIND) return null;
  const list = loadMine();
  let added = 0, skipped = 0;
  for (const r of src.slice(0, 200)) {
    const drafts = r && Array.isArray(r.drafts) ? r.drafts.slice(0, 20).map(cleanDraft).filter(Boolean) : [];
    if (!r || typeof r.name !== "string" || !drafts.length) { skipped++; continue; }
    list.unshift({ name: r.name.slice(0, 80), drafts, at: Date.now() });
    added++;
  }
  saveMine(list);
  return { added, skipped };
}
