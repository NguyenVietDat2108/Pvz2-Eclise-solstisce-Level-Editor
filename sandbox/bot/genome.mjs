// Trainable player: a genome is a deck plus the limits and priorities the bot plays it with.
import { resolveBotProfile, allowedPlant, allowedTiers, DEFAULT_BOT_PROFILE } from "./rules.mjs";
import { GUNS, STRAIGHT, S_REWARDS, accountFor, lockedIn, trollMay, unlocked } from "./picker.mjs";
const POOL = ["puffshroom", "potatomine", "celerystalker", "wallnut", "iceburg", "chilibean", "squash", "jalapeno", "guacodile", "bonkchoy", "nightshade", "snowpea", "bowlingbulb", "snapdragon", "banana", "primalsunflower", "tallnut", "melonpult", "firepeashooter", "repeater", "cabbagepult", "citron", "peashooter", "pepperpult", "cactus", "lilypad", "gravebuster"];
const NEAR = new Set(["bonkchoy", "nightshade", "snapdragon"]), ACTS = ["potatomine", "iceburg", "celerystalker", "wall", "chilibean", "squash", "gun", "guacodile", "jalapeno"];
export function toBook(g) { if (g.raw) return JSON.parse(JSON.stringify(g.raw)); if (g.script) return { name: "script", deck: g.deck, build: [], script: g.script, cheap: g.cheap, rescue: g.deck.find((d) => ["snowpea", "cabbagepult", "firepeashooter", "repeater"].includes(d)) || "none", flowers: 0, tune: g.tune }; if (g.user) { // the user's S-20 (recording of 2026-12-29): flowers, buried mines, peas that slow, stalkers, bananas over the flowers
    const u = g.user, L = [], S = (id, cols, x = {}) => { if (g.deck.includes(id)) L.push({ id, cols, ...x }); }, gun = g.deck.find((d) => ["snowpea", "cabbagepult", "peashooter", "repeater", "firepeashooter"].includes(d));
    S("sunshroom", [1], { rows: u.rows }); S("sunshroom", [3], { rows: u.rows.slice(0, u.second) }); S("primalsunflower", [2], { rows: u.rows.slice(0, u.prims) }); if (gun) S(gun, [0]); S("primalsunflower", [2]); S("sunshroom", [3]); if (u.late) S("sunshroom", [5]);
    S("banana", [1], { over: 2, rows: u.nana }); S("primalsunflower", [3], { over: 2 }); S("sunshroom", [5]); S("banana", [0], { over: 1 });
    return { name: "user", deck: g.deck, build: L, rescue: gun || "none", wall: g.deck.find((d) => /wallnut|tallnut/.test(d)), flowers: u.want, tune: g.tune }; } if (g.belt) return { name: "belt", deck: [], build: [], beltPlan: g.belt, funnel: g.belt }; const has = (id) => g.deck.includes(id), W = g.W, L = [], S = (id, cols, x = {}) => L.push({ id, cols, ...x }), wall = ["wallnut", "tallnut"].find(has), guns = g.deck.filter((id) => GUNS[id]), F = g.fcols;
  const maker = ["sunshroom", "sunflower"].find(has), rescue = guns.sort((a, b) => GUNS[a][0] - GUNS[b][0])[0] || "none", big = guns.filter((x) => x !== rescue || GUNS[x][0] > 150).pop();
  if (maker) { S(maker, [F[0]]); S(maker, [F[1]]); if (g.third) S(maker, [F[2]]); } if (g.prim && has("primalsunflower")) S("primalsunflower", [3]);
  if (rescue !== "none" && g.gunEarly) S(rescue, NEAR.has(rescue) ? [W - 1] : [0, 1], { rows: [2, 1, 3], alt: 1, over: 1 });
  if (wall && g.wallEarly) S(wall, [W], { wall: 1 }); if (has("celerystalker")) S("celerystalker", [W + 1]);
  if (!g.prim && has("primalsunflower")) S("primalsunflower", [3]);
  if (has("banana")) S("banana", [0], { over: 1, rows: [2, 1, 3] }); if (big) S(big, NEAR.has(big) ? [W - 1] : [1], { over: 1 }); if (wall) S(wall, [W], { wall: 1 });
  if (big) S(big, NEAR.has(big) ? [W - 2] : [0], { over: 1 }); if (has("banana")) S("banana", [1], { over: 1 }); if (big) S(big, [2], { over: 1 }); if (has("celerystalker")) S("celerystalker", [W + 2]);
  return { name: g.deck.map((d) => d.slice(0, 5)).join("+"), deck: g.deck, build: L, rescue, wall, flowers: g.flowers, tune: g.tune }; }
const BELT = { v2: [1], later: [0.2, 0.4, 0.6, 1], rush: [4, 10, 18, 28], base: [40, 80, 120, 220], leak: [1, 2, 3, 5, 8], wait: [0, 30, 60, 120, 250], look: [15, 22, 30, 45], safe: [1.6, 2.2, 3, 4], bomb: [150, 350, 600, 1000], hold: [0, 1, 2, 3], wallCol: [4, 5, 6, 7], slack: [4, 8, 12, 16], plain: [0, 0, 0, 0, 1], slip: [3.5, 4.2, 5, 6], petWall: [300, 600, 1000, 2000], garlic: [[5, 4, 6], [6, 5, 4], [4, 5, 6], [5, 6, 4], [4, 3, 5]], wall: [[6, 5, 4], [5, 6, 4], [6, 5, 7], [4, 5, 6], [5, 4, 6], [7, 6, 5]], mine: [[3, 2, 1], [4, 3, 2], [2, 1, 3], [5, 4, 3]], puff: [[3, 2, 1, 0], [4, 3, 2, 1], [2, 1, 0, 3]], ahead: [0, 1], ice: [0, 1, 2], thin: [10, 20, 30, 45, 60],
  jal: [700, 900, 1100, 1400], keep: [0, 1, 2], near: [1, 1.5, 2, 2.5], guns: [17, 34, 51, 60, 80], early: [17, 34, 51], spare: [1, 2, 3], pen: [2, 3, 4, 5, 6], flowerCols: [[0, 1, 2], [0, 1], [0, 1, 2, 3], [0]] };
const pick = (a) => a[Math.floor(RND() * a.length)]; let RND = () => Math.random();
export const seedGenome = (deck, x = {}) => ({ deck, W: 5, fcols: [0, 1, 2], third: true, prim: false, gunEarly: false, wallEarly: true, flowers: 13, tune: { late: 12, gap: 1, mine: 13, puff: 4, order: [...ACTS] }, ...x });
export const AUTO = [["spread", [0, 1]], ["idle", [0, 1]], ["safe", [1.5, 2.5, 3.5, 4.5]], ["nearMax", [4, 5, 6, 7]], ["dig", [250, 500, 900]], ["want", [4, 6, 8, 10, 12, 15, 18]], ["sec", [12, 16, 20, 24, 30]], ["rate", [7, 9, 11, 14, 18]], ["slack", [4, 8, 12, 16]], ["flowerCap", [1, 2, 3]], ["wallCol", [4, 5, 6, 7]], ["first", [0, 1, 2, 3, 4]], ["walls", [0, 1, 1]], ["brave", [4, 7, 10, 14, 20]], ["owe", [0, 1, 2, 4, 9]], ["calm", [0, 2, 3, 4, 6, 8]], ["layers", [1, 2, 2, 3]], ["rescue", [0, 0, 0, 1]], ["pace", [0.2, 0.35, 0.5]]];
// a random way of playing around the usual one
export const anyAuto = () => { const A = { sec: 16, want: 15 }; for (const [k, v] of AUTO) if (Math.random() < 0.3) A[k] = v[Math.floor(Math.random() * v.length)]; return A; };
export function mutate(g0, legal, slots, force = [], why = null) { if (g0.raw) { const g = JSON.parse(JSON.stringify(g0)), b = g.raw, L = b.build; b.tune = b.tune || {};
    // lost with sun in the bank: one gun recharges too slowly to use it, a second gun takes the place of something small
    if (why && why.sun > 700 && RND() < 0.7) { const guns = legal.filter((p) => GUNS[p] && !b.deck.includes(p)), add = pick(guns), out = pick(b.deck.filter((d) => !GUNS[d] && !/^sun|sunflower|lilypad|wallnut|tallnut|puffshroom/.test(d))) || pick(b.deck.filter((d) => /puffshroom|wallnut/.test(d))); if (add && b.deck.length < slots) b.deck.push(add); else if (add && out) { b.deck[b.deck.indexOf(out)] = add; b.build = L.filter((x) => x.id !== out); if (b.wall === out) b.wall = null; if (b.rescue === out) b.rescue = add; } if (RND() < 0.6) return g; }
    for (let i = 0; i < 1 + Math.floor(RND() * 3); i++) { const r = RND(), inBuild = new Set(L.map((x) => x.id)); if (b.auto ? r > 0.42 : r > 0.93) { const A = b.auto = b.auto || {}; if (RND() < 0.08) { delete b.auto; continue; } const [k, v] = pick(AUTO); A[k] = pick(v); continue; }
    if (r < 0.3) { const add = pick(legal.filter((p) => !b.deck.includes(p))), out = pick(b.deck.filter((d) => !["sunflower", "sunshroom", "lilypad"].includes(d))); if (add && b.deck.length < slots) b.deck.push(add); else if (add && out) { b.deck[b.deck.indexOf(out)] = add; if (inBuild.has(out)) for (const x of L) if (x.id === out) x.id = add; if (b.rescue === out) b.rescue = add; if (b.wall === out) b.wall = add; } }
    else if (r < 0.5 && L.length > 1) { const a = Math.floor(RND() * L.length), [x] = L.splice(a, 1); L.splice(Math.max(0, Math.min(L.length, a + Math.floor(RND() * 5) - 2)), 0, x); }
    else if (r < 0.65 && L.length) { const x = pick(L); x.cols = [Math.max(0, Math.min(8, x.cols[0] + pick([-1, 1])))]; }
    else if (r < 0.72) b.flowers = pick([5, 7, 9, 11, 13, 15, 18]);
    else { const [k, v] = pick([["late", [4, 6, 8, 12, 16, 22]], ["gap", [0.7, 1, 1.3, 1.7]], ["mine", [9, 13, 16]], ["puff", [2, 3, 4, 6]], ["squashGap", [100, 250, 350, 700]], ["gunMax", [1, 2, 3, 4]], ["leak", [2, 2.6, 3.2, 4]], ["mineCol", [4, 5, 6, 7]], ["jalLate", [0, 250, 600]], ["jalGap", [600, 1000, 1600, 3000]], ["beanHp", [500, 700, 1200]]]); b.tune[k] = pick(v); } } return g; } if (g0.belt) { const b = { ...g0.belt }, keys = Object.keys(b); for (let i = 0; i < 1 + Math.floor(RND() * 2); i++) { const k = pick(keys); b[k] = pick(BELT[k]); } return { belt: b }; } if (g0.user) { const g = JSON.parse(JSON.stringify(g0)), u = g.user, t = g.tune, sh = (a) => { const i = Math.floor(RND() * 5), j = Math.floor(RND() * 5); [a[i], a[j]] = [a[j], a[i]]; }; for (let i = 0; i < 1 + Math.floor(RND() * 3); i++) { const r = Math.floor(RND() * 16);
    if (r === 0) sh(u.rows); else if (r === 1) sh(u.nana); else if (r === 2) u.second = pick([1, 2, 3, 4, 5]); else if (r === 3) u.prims = pick([0, 1, 2, 3, 4, 5]); else if (r === 4) u.want = pick([5, 7, 9, 11, 13, 16]); else if (r === 5) u.late = !u.late; else if (r === 6) t.stalkCol = pick([4, 5, 6, 7]); else if (r === 7) t.mineCol = pick([3, 4, 5, 6]);
    else if (r === 8) t.stalks = pick([1, 2, 3]); else if (r === 9) t.late = pick([4, 6, 8, 10, 14]); else if (r === 10) t.leak = pick([2, 2.6, 3.2, 4]); else if (r === 11) t.gunMax = pick([1, 2]); else if (r === 12) t.jalGap = pick([600, 1000, 1600, 3000, 5000]); else if (r === 13) t.gap = pick([0.7, 1, 1.3, 1.7]); else if (r === 14) t.jalLate = pick([0, 250, 600]);
    else { const swap = pick(["jalapeno", "potatomine", "snowpea"]), to = pick({ jalapeno: ["squash", "chilibean", "iceburg", "puffshroom", "wallnut"], potatomine: ["iceburg", "squash"], snowpea: ["puffshroom", "cabbagepult", "firepeashooter"] }[swap]); const k = g.deck.indexOf(swap); if (k >= 0 && !g.deck.includes(to)) g.deck[k] = to; } } return g; }
  if (g0.script) { const g = JSON.parse(JSON.stringify(g0)), t = g.tune, q = g.script; for (let i = 0; i < 1 + Math.floor(RND() * 3); i++) { const r = Math.floor(RND() * 20);
    if (r < 6) { const a = Math.floor(RND() * q.length), [x] = q.splice(a, 1); q.splice(Math.max(0, Math.min(q.length, a + Math.floor(RND() * 13) - 6)), 0, x); } else if (r === 6 && RND() < 0.6) { if (RND() < 0.5) t.bigWave = pick([6, 7, 8, 9, 10, 12, 99]); else t.bigMax = pick([3, 4, 5, 6, 8]); if (RND() < 0.2) t.bigOver = !t.bigOver; } else if (r === 6) g.cheap = pick([8, 10, 12, 14, 16, 18]); else if (r === 7) t.stalkCol = pick([4, 5, 6, 7]); else if (r === 8) t.mineCol = pick([3, 4, 5, 6]); else if (r === 9) t.stalks = pick([1, 2, 3]);
    else if (r === 10) t.late = pick([3, 5, 8, 10, 14]); else if (r === 11) t.leak = pick([1.6, 2, 2.6, 3.2, 4]); else if (r === 12) t.gunMax = pick([0, 1, 2]); else if (r === 13) t.jalGap = pick([600, 1000, 1600, 3000, 5000]); else if (r === 14) t.gap = pick([0.7, 1, 1.3, 1.7]); else if (r === 15) t.jalLate = pick([0, 250, 600]); else if (r === 16 && RND() < 0.6) t.hold = pick([0, 4, 8, 12, 16]); else if (r === 16) t.stalkGap = pick([0, 150, 400]);
    else if (r === 17) { const a = Math.floor(RND() * 5), c = Math.floor(RND() * 5); for (const x of q) x[2] = x[2] === a ? c : x[2] === c ? a : x[2]; } else { const swap = pick(["jalapeno", "potatomine"]), to = pick(["squash", "iceburg", "puffshroom", "chilibean"]), k = g.deck.indexOf(swap); if (k >= 0 && !g.deck.includes(to)) g.deck[k] = to; } } return g; }
  const g = JSON.parse(JSON.stringify(g0)), t = g.tune, n = 1 + Math.floor(RND() * 3);
  // the last loss says where to look: sun left over means nothing worth buying was ready, an empty purse means too few flowers
  if (why && RND() < 0.55) { const spam = ["bonkchoy", "nightshade", "cabbagepult", "snowpea", "repeater", "peashooter"].filter((p) => legal.includes(p) && !g.deck.includes(p)), rich = ["banana", "bowlingbulb", "snapdragon", "melonpult", "firepeashooter", "citron"].filter((p) => legal.includes(p) && !g.deck.includes(p)), drop = () => pick(g.deck.filter((d) => !force.includes(d) && !(d in { potatomine: 1, celerystalker: 1, puffshroom: 1 })) .concat(RND() < 0.25 ? g.deck.filter((d) => !force.includes(d)) : []));
    const add = (list) => { if (!list.length) return; const d = drop(); if (d) g.deck[g.deck.indexOf(d)] = pick(list); };
    if (why.sun > 250) { const cheap = g.deck.some((d) => ["bonkchoy", "nightshade", "cabbagepult", "snowpea", "repeater", "peashooter"].includes(d)); if (!cheap) add(spam); else if (RND() < 0.5) t.gunMax = pick([2, 3, 4]); else add(rich); g.gunEarly = RND() < 0.6; }
    else if (RND() < 0.5) g.flowers = pick([13, 15, 18]); else if (legal.includes("wallnut") && !g.deck.includes("wallnut")) add(["wallnut"]); else t.late = pick([5, 8, 10]);
    if (RND() < 0.6) return g; }
  for (let i = 0; i < n; i++) { const r = RND();
    if (r < 0.34) { const free = g.deck.filter((d) => !force.includes(d)), add = pick(legal.filter((p) => !g.deck.includes(p))); if (g.deck.length < slots) g.deck.push(add); else g.deck[g.deck.indexOf(pick(free))] = add; }
    else if (r < 0.52) { const a = Math.floor(RND() * t.order.length), [x] = t.order.splice(a, 1); t.order.splice(Math.floor(RND() * (t.order.length + 1)), 0, x); }
    else if (r < 0.6) t.late = 4 + Math.floor(RND() * 20); else if (r < 0.67) t.gap = pick([0.7, 0.85, 1, 1.2, 1.4, 1.7]); else if (r < 0.71) t.mine = pick([9, 11, 13, 16, 20]);
    else if (r < 0.75) t.puff = pick([2, 3, 4, 5, 6]); else if (r < 0.8) g.W = pick([3, 4, 5, 6]); else if (r < 0.86) g.flowers = pick([5, 7, 9, 11, 13, 15, 18]);
    else if (r < 0.92) { const k = pick(["third", "prim", "gunEarly", "wallEarly"]); g[k] = !g[k]; } else if (r < 0.94) g.fcols = pick([[0, 1, 2], [2, 1, 0], [1, 2, 0], [1, 0, 2]]);
    else { const [k, v] = pick([["mineGap", [0, 150, 400]], ["stalkGap", [0, 80, 200]], ["stalkMax", [1, 2, 3]], ["wallGap", [0, 100, 300]], ["beanHp", [500, 700, 1200]], ["squashGap", [100, 250, 350, 700]], ["gunMax", [1, 2, 3, 4]], ["leak", [2, 2.6, 3.2, 4]], ["stalkCol", [3, 4, 5, 6]], ["mineCol", [4, 5, 6, 7]], ["jalLate", [0, 250, 600]], ["jalGap", [600, 1000, 1600, 3000]]]); t[k] = pick(v); } }
  return g; }
// the same deck without its wall: a second gun, or else something that blows up, takes the slot
export const wallless = (b, legal) => { const i = b.deck.findIndex((d) => /^(wallnut|tallnut)$/.test(d)); if (i < 0) return b; const free = legal.filter((p) => !b.deck.includes(p)), far = free.filter((p) => GUNS[p] && GUNS[p][4] > 3), boom = free.filter((p) => ["squash", "jalapeno", "cherry_bomb", "potatomine", "iceburg"].includes(p));
  const out = b.deck[i], add = b.deck.filter((d) => GUNS[d]).length < 2 && far.length ? pick(far) : boom.length ? pick(boom) : pick(far); if (add) b.deck[i] = add; else b.deck.splice(i, 1); b.build = (b.build || []).filter((x) => x.id !== out); b.wall = null; b.auto = { ...(b.auto || {}), walls: 0 }; return b; };
export const legalFor = (s, state, mine, profile=DEFAULT_BOT_PROFILE) => {
  const rules=resolveBotProfile(profile), no=new Set((state.seedBank?.excludePlants||[]).map(x=>String(x).toLowerCase())), locked=lockedIn(s,state);
  const pool=rules.id===DEFAULT_BOT_PROFILE?POOL:[...new Set([...POOL,...(s.plantMap?.keys()||[])])];
  return pool.filter(p=>!no.has(p)&&!locked.has(p)&&!mine.includes(p)&&allowedPlant(p,state.meta?.name,rules)&&allowedTiers(s,p,rules).some(t=>s._makePacketEntry(p,t,false,null,true)));
};
// Mutation changes deck membership; refresh its tier assignment from actual engine
// possibilities. Do this only for newly authored genomes, not imported/eval plans.
export function assignPlanTiers(plan,s,state,profile=DEFAULT_BOT_PROFILE) {
  const rules=resolveBotProfile(profile);
  if(rules.id===DEFAULT_BOT_PROFILE)return plan;
  const b=toBook(plan), given=new Set((s.seedPackets||[]).filter(p=>p.locked).map(p=>p.id));
  if(state.seedBank?.mode==="preset"||s.seedMode==="conveyor")return plan;
  const tiers={};
  for(const id of b.deck) {
    if(given.has(id))continue;
    const options=allowedTiers(s,id.replace(/^imitater:/,""),rules);
    if(!options.length)continue;
    if(options.includes(b.tiers?.[id])&&Math.random()>.2)tiers[id]=b.tiers[id];
    else tiers[id]=options[Math.floor(Math.random()*options.length)];
  }
  b.deck=b.deck.filter(id=>given.has(id)||Object.hasOwn(tiers,id));
  b.build=(b.build||[]).filter(x=>b.deck.includes(x.id));
  b.tiers=tiers;
  return {raw:b};
};
// A timeout or invalid step is not a successful gameplay observation. Do not reward wall-clock or idling.
// Search/evaluation certificates are only for normal progression, tier-1 plans.
export function certifiablePlan(plan,mode="solver",profile=DEFAULT_BOT_PROFILE,board=null,state=null) {
  if (!plan || typeof plan!=="object" || Array.isArray(plan)) return false;
  try {
    const book=toBook(plan);
    if (!book || !Array.isArray(book.deck) || book.mine || book.troll) return false;
    const rules=resolveBotProfile(profile);
    if (book.tiers!=null && (typeof book.tiers!=="object" || Array.isArray(book.tiers) || Object.values(book.tiers).some(v=>rules.id===DEFAULT_BOT_PROFILE?v!==1:![1,2,3].includes(v)))) return false;
    if (mode==="player" && (book.script || book.name==="user")) return false;
    if(board && state && rules.id!==DEFAULT_BOT_PROFILE && board.seedMode!=="conveyor" && state.seedBank?.mode!=="preset") {
      const given=new Set([...(board.seedPackets||[]).filter(p=>p.locked).map(p=>p.id),...(state.seedBank?.presetPlants||[]).map(p=>p.id)]);
      const banned=new Set((state.seedBank?.excludePlants||[]).map(x=>String(x).toLowerCase()));
      const locked=lockedIn(board,state);
      for(const id of book.deck) {
        if(given.has(id))continue;
        const base=id.replace(/^imitater:/,"");
        const choices=allowedTiers(board,base,rules);
        const tier=book.tiers?.[id]??book.tiers?.[base];
        if(banned.has(base)||locked.has(base)||!allowedPlant(base,state.meta?.name,rules)||!choices.length||(tier!==undefined&&!choices.includes(tier)))return false;
      }
    }
    return true;
  } catch { return false; }
}
export const scoreOf = (r) => {
  if (r.err || !["win", "lose"].includes(r.end) || (r.end==="win" && r.objectives?.some(o=>!o.supported))) return -1;
  if (r.end === "win") return 1000;
  const i = r.intent || {}, goals = [], ratio = (x, n) => Math.max(0, Math.min(1, Number(x || 0) / n));
  if (i.sunGoal > 0) goals.push(ratio(r.made, i.sunGoal));
  if (i.combo?.count > 0 && r.objective) goals.push(Number(Boolean(r.objective.killOk)));
  if (Number.isFinite(i.maxLost) && i.maxLost < Infinity && i.maxLost >= 0) goals.push(Number(r.lost <= i.maxLost));
  if (Number.isFinite(i.maxSun) && i.maxSun < Infinity && i.maxSun >= 0) goals.push(Number(r.used <= i.maxSun));
  if (i.quiet > 0 && r.objective?.sunHoldoutAchieved !== undefined) goals.push(Number(Boolean(r.objective.sunHoldoutAchieved)));
  if (Number.isFinite(i.timer) && i.timer > 0 && r.objective?.survivalProgress !== undefined) goals.push(ratio(r.objective.survivalProgress, i.timer));
  const actual=(r.objectives||[]).filter(o=>o.supported&&Number.isFinite(o.progress)).map(o=>Math.max(0,Math.min(1,o.progress)));
  const measured=actual.length?actual:goals;
  const objective = measured.length ? measured.reduce((a,b)=>a+b,0)/measured.length : 0;
  return Math.max(0, Math.min(1, (r.wave+1)/Math.max(1,r.waves))) * 300 + 500 * objective;
};
