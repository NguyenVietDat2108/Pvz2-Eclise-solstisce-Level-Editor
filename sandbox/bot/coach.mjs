// The way a player gets past a level that beats them: see which zombie does the damage, find what stops it, try that, keep it if it
// helps, and look again. blame comes from play(): per zombie kind, the sun of the plants it ate and 400 for a row it walked through.
// Who hurt most over some lost games, worst first, with its share of all the harm.
import { GUNS, holds } from "./picker.mjs";
export function headache(blames) { const sum = {}; for (const b of blames) for (const [k, v] of Object.entries(b || {})) sum[k] = (sum[k] || 0) + v; const all = Object.values(sum).reduce((a, x) => a + x, 0) || 1; return Object.entries(sum).map(([kind, v]) => ({ kind, share: v / all })).sort((a, b) => b.share - a.share); }
// What the Almanac itself says a zombie is weak to (LAWNSTRINGS-EN-US, ZOMBIE_*_DESCRIPTION and the plants' "Special" lines).
export const WEAK = [[/lostcity_bug/, ["bonkchoy"]], [/explorer/, ["snowpea", "iceburg"]], [/west_bull/, ["tallnut"]], [/barrelroller|pirate_barrel/, ["jalapeno"]], [/_armor/, ["jalapeno", "squash"]]];
// Plants that answer this kind, best first. Beaten early means help came too late: the answer is a cheap gun that stands in time, what
// it does for its sun. Beaten late means help was too weak: what the Almanac names, then the guns that held it best in the duels, and
// such a gun must beat the one the deck leans on.
export function cures(kind, book, legal, { limit = 1e9, early = false } = {}) { const main = mainGun(book), now = main ? holds(main, kind) ?? 0 : 0, val = (g) => (holds(g, kind) ?? 0) / GUNS[g][0] ** (early ? 0.9 : 0.35), guns = legal.filter((g) => GUNS[g] && GUNS[g][0] <= limit && g !== main && (holds(g, kind) ?? 0) > 0 && (early ? GUNS[g][0] < (GUNS[main]?.[0] ?? 1e9) && GUNS[g][0] <= 150 && book.rescue !== g : holds(g, kind) > now * 1.15)).sort((a, b) => val(b) - val(a));
  const told = WEAK.filter(([re]) => re.test(kind)).flatMap(([, ids]) => ids).filter((id) => legal.includes(id) && !book.deck.includes(id)); return early ? [...new Set([...guns.slice(0, 3), ...told])] : [...new Set([...told.slice(0, 1), ...guns.slice(0, 2), ...told.slice(1), ...guns.slice(2, 3)])]; }
export function mainGun(book) { const n = {}; for (const b of book.build) if (GUNS[b.id]) n[b.id] = (n[b.id] || 0) + b.cols.length * (b.rows ? b.rows.length : 5); return Object.keys(n).sort((a, b) => n[b] - n[a])[0] || book.deck.find((d) => GUNS[d]); }
// The same book with the cure in it. The card that was planted least makes room (never a flower, a gift or the main gun). A gun takes over
// the layout's main gun, and the old one stays in the deck as the cheap one if it costs less; a blocker gets the wall's cells.
export function treat(book, id, { slots, planted = {}, keep = [] }) { const b = JSON.parse(JSON.stringify(book)), main = mainGun(b); b.name = `${book.name}+${id}`;
  if (!b.deck.includes(id)) { if (b.deck.length >= slots) { const out = b.deck.filter((d) => !/sun|flower|lilypad/.test(d) && !keep.includes(d) && d !== main).sort((x, y) => (planted[x] || 0) - (planted[y] || 0))[0] || (GUNS[id] ? main : null); if (!out) return null; b.deck = b.deck.filter((d) => d !== out); b.build = b.build.map((s) => (s.id === out ? { ...s, id: s.wall && b.wall && b.wall !== out ? b.wall : GUNS[id] || s.wall ? id : main } : s)).filter((s) => b.deck.includes(s.id) || s.id === id); if (b.wall === out) b.wall = null; if (b.rescue === out) b.rescue = GUNS[id] && GUNS[id][0] <= 200 ? id : null; } b.deck.push(id); }
  if (GUNS[id] && GUNS[main] && GUNS[id][0] < GUNS[main][0]) { const step = b.build.find((s) => s.id === main), at = b.build.findIndex((s) => !/sun|flower/.test(s.id)); b.rescue = id; b.build.splice(Math.max(1, at), 0, { id, cols: [step ? step.cols[0] : 3] }); for (const s of b.build) if (s.id === main) s.up = [id]; } // the cheap one opens every row, the strong one takes its cell later
  else if (GUNS[id]) { let first = true; for (const s of b.build) if (s.id === main) { if (first && GUNS[main] && GUNS[main][0] < GUNS[id][0]) first = false; else s.id = id; } if (!b.build.some((s) => s.id === id)) b.build.push({ id, cols: [3], over: 1 }); }
  else if (/nut|endurian|guard/.test(id)) { let any = false; for (const s of b.build) if (s.wall) { s.id = id; any = true; } if (!any) b.build.splice(2, 0, { id, cols: [5], wall: 1 }); b.wall = id; }
  return b; }
// Is the treated book better? Lost games are told apart by how far they got; few games are played, so it must win by a clear step.
export const better = (a, b) => { const m = (g) => g.reduce((x, r) => x + r.wave + (r.end === "win" ? r.waves * 0.5 + 1 : 0), 0) / g.length; return a.length > 1 && b.length > 1 && m(a) > m(b) + Math.max(0.5, m(b) * 0.08); };

// The same seeds can be played two ways: by the layout, or by weighing every row's need as it comes. Neither wins everywhere
// (1-8 is better by need, 4-3 by the layout), so the other way is tried before other seeds.
export const restyle = (book) => { const { auto, ...rest } = JSON.parse(JSON.stringify(book)); return auto ? rest : { ...rest, auto: {} }; };
