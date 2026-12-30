// Deck picker: reads what a level gives, forbids and sends, then writes decks and layouts for that level alone.
// Plants won in the S levels are never used (user rule: they are too strong to prove a level is fair).
export const S_REWARDS = new Set(["cherry_bomb", "phatbeet", "stickybombrice", "explodeonut", "missiletoe", "escaperoot", "peanut", "shrinkingviolet", "grapeshot", "wintermelon", "thymewarp", "torchwood", "pokra", "stallia", "shinevine", "hypnoshroom", "witchhazel", "coldsnapdragon", "gumnut", "akee"]);
// First level whose win gives the plant (FirstRewardType "unlock_plant" in the level files): world * 100 + number, so 7-8 = 708.
export const UNLOCK = {peashooter:1,sunflower:1,wallnut:1,lilypad:701,hurrikale:806,hocus:1704,magnifyinggrass:1708,tanglekelp:702,chardguard:704,caulipower:706,banana:708,parsnip:709,splitpea:601,lightningreed:1601,homingthistle:808,electriccurrant:1606,tumbleweed:1608,chomper:603,chilibean:604,tallnut:606,celerystalker:609,puffshroom:301,endurian:310,sunbean:1301,magnetshroom:1303,stickybombrice:1306,sunshroom:302,gravebuster:303,squash:305,sporeshroom:308,primalpeashooter:801,perfumeshroom:1801,peanut:1803,aloe:404,pumpkin:1808,primalsunflower:803,garlic:804,primalpotatomine:809,cabbagepult:101,hotdate:1102,moonflower:1104,coldsnapdragon:1106,cactus:1109,snowpea:103,potatomine:104,bloomerang:105,repeater:106,iceburg:109,electricblueberry:1001,gloomvine:2002,missiletoe:2004,applemortar:2009,redstinger:1003,bloominghearts:1004,peapod:1006,bombegranate:1008,guacodile:1009,laser_bean:901,hypnoshroom:908,powerplant:1905,dandelion:1907,thymewarp:1909,holonut:902,citron:904,coconutcannon:905,intensivecarrot:907,hotpotato:501,bowlingbulb:509,pepperpult:506,lavaguava:1504,stallia:1506,strawburst:1509,sapfling:502,firepeashooter:504,stunion:508,bonkchoy:201,starfruit:210,ghostpepper:1204,twinsunflower:1209,kernelpult:203,spikeweed:205,jalapeno:206,springbean:208,xshot:410,toadstool:1402,nightshade:1404,akee:1407,cherry_bomb:1409,fumeshroom:402,threepeater:405,snapdragon:407,melonpult:409};
// They shoot along the ground: a gravestone in front stops the pea.
export const STRAIGHT = new Set(["peashooter", "repeater", "snowpea", "splitpea", "firepeashooter", "redstinger", "threepeater", "primalpeashooter", "puffshroom", "citron", "xshot"]);
// Rank of a level from its own name. An S level counts as the numbered level it stands next to on the world map (WORLDMAP.json).
const S_RANK = {"0":106,"1":105,"2":103,"3":205,"4":206,"5":309,"6":309,"7":405,"8":407,"9":503,"10":504,"11":605,"12":607,"13":706,"14":706,"15":804,"16":810,"17":906,"18":910,"19":1004,"20":1005};
export function levelRank(name) { let m = /^\s*(\d+)-(\d+)(?!\d*X)/.exec(name || ""); if (m) return m[1] * 100 + Number(m[2]); m = /^\s*S-(\d+)/.exec(name || ""); return m ? S_RANK[m[1]] || Math.max(1, Math.ceil(m[1] / 2)) * 100 : 1101; }
// The account a player has on reaching a level: FirstRewardParam of the levels before it. 3-7 +25 sun, 5-5 the 7th slot,
// 6-8 wall-nut first aid, 9-9 mower launch, 10-10 Plant Food (none exists before it), 17-6 +25 sun, 20-7 the 8th slot.
export const CUPS = { starting_sun_lvl1: 307, "7_slots": 505, wallnut_firstaid: 608, manual_mowers_1: 909, world_trophy_modern: 1010, startingsun2: 1706, seedslot2: 2007 };
export const accountFor = (name) => Object.fromEntries(Object.entries(CUPS).map(([k, r]) => [k, r < levelRank(name)]));
export const unlocked = (id, name) => id in UNLOCK && UNLOCK[id] < levelRank(name) && !S_REWARDS.has(id);
// measured at tier 1 with every animation loaded: [cost, recharge, damage/s on one, on a crowd, reach in cells]
// what the seed chooser itself greys out on this level: the wrong stage (Sun-shroom by day), sun makers, last stand
export const lockedIn = (s, state) => { if (state.__lock) return state.__lock; const pam = s._getPam, img = s._getImg; s._getPam = s._getImg = () => null; try { s._buildChooserPool(state); } finally { s._getPam = pam; s._getImg = img; }
  const l = new Set((s._chooserRawPool || []).filter((p) => p.isBanned).map((p) => String(p.id).toLowerCase())); const only = (state.seedBank?.includePlants || []).map((x) => String(x).toLowerCase()), own = (state.seedBank?.presetPlants || []).map((p) => String(p.id || p).toLowerCase()); if (only.length) for (const id of Object.keys(UNLOCK)) if (!only.includes(id) && !own.includes(id)) l.add(id); Object.defineProperty(state, "__lock", { value: l, enumerable: false }); return l; };
export const GUNS = { peashooter: [100, 3, 17, 17, 9], repeater: [200, 7, 28, 28, 9], cabbagepult: [100, 3, 17, 17, 9], bonkchoy: [150, 3, 45, 45, 1], nightshade: [100, 3, 24, 48, 1], snapdragon: [400, 15, 22, 200, 2], snowpea: [175, 7, 16, 16, 9], bowlingbulb: [300, 20, 16, 327, 3], melonpult: [650, 15, 36, 124, 9], fumeshroom: [300, 20, 20, 100, 4.6], laser_bean: [500, 20, 19, 93, 9], cactus: [375, 10, 20, 100, 4], bloomerang: [250, 15, 14, 40, 9], redstinger: [150, 5, 29, 29, 9], pepperpult: [200, 15, 22, 48, 9], firepeashooter: [400, 14, 42, 56, 9], parsnip: [300, 5, 61, 61, 1], wasabiwhip: [250, 15, 64, 64, 1], citron: [400, 10, 57, 57, 9], threepeater: [325, 10, 28, 42, 9] };
export function readLevel(s, state) {
  const intent = readIntent(state, s), hpOf = (id) => { const z = s.zombieMap.get(String(id).toLowerCase()); return z ? (z.hp || 0) + (z.armorHp || 0) : 300; };
  let n = 0, hp = 0, top = 0; const waves = []; for (const w of state.waves || []) { let k = 0, h = 0; for (const a of w.actions || []) for (const z of a.zombies || []) { const c = Number(z.count) || 1, q = Math.min(20000, hpOf(z.id)); k += c; h += c * q; top = Math.max(top, q); } waves.push([k, h]); n += k; hp += h; }
  const mods = JSON.stringify((state.meta && state.meta.modules) || state.modules || state.source?.objects?.[0] || {});
  const bans = new Set([...(state.seedBank?.excludePlants || []).map((x) => String(x).toLowerCase()), ...S_REWARDS]), preset = (state.seedBank?.presetPlants || []).map((p) => String(p.id || p).toLowerCase());
  return { ...intent, waves, frost: /iceage_hunter|FrostWind/i.test(JSON.stringify(state.waves || [])) || /FrostWind/i.test(mods), dear: preset.find((id) => { const e = s._makePacketEntry && s.plantMap?.has(id) && s._makePacketEntry(id, Number((state.seedBank?.presetPlants || []).find((p) => String(p.id || p).toLowerCase() === id)?.level) || 1, false, null, true); return e && e.cost >= 1000; }) || null, bans, preset, wallet: Number(s.maxSunCurrency) || 9900, sky: /SunDropper/.test(mods), slots: s.maxSeedSlots, zombies: n, hp, top, perWave: n / Math.max(1, waves.length), heavy: hp / Math.max(1, n), sun: Number(state.meta?.startingSun ?? 50),
    water: s.tideCol < 9, graves: (s.gridItems || []).filter((g) => /grave/.test(String(g.id))).length, stand: Boolean(state.challenges?.lastStand), noSunPlants: ["sunshroom", "sunflower"].every((x) => (state.seedBank?.excludePlants || []).map((q) => String(q).toLowerCase()).includes(x)) || Boolean(state.challenges?.lastStand) };
}
// A second sun plant exists to get round the recharge of the first one: more sun later, a slot and some early fire less now.
// It can pay only when the guns are dear and the first waves leave time to grow. Always taking two is no better than one
// (nine levels, 2026-12-30: 0.44 against 0.46), so such a deck is offered next to the plain one and the games decide.
export function roomForTwoSuns(gun, waves) { const hp = waves.map((w) => w[1]), start = hp.slice(0, 4).reduce((a, x) => a + x, 0) / Math.max(1, Math.min(4, hp.length)), peak = Math.max(0, ...hp); return Boolean(gun) && gun[0] >= 300 && hp.length >= 8 && peak > 3 * start; }
export function pickDecks(s, state) {
  const v = readLevel(s, state), can = (id) => v.preset.includes(id) || (state.seedBank?.mode !== "preset" && !v.bans.has(id) && !lockedIn(s, state).has(id) && !(id === "puffshroom" && Number(state.challenges?.maxPlantsLost) > 0 && Number(state.challenges.maxPlantsLost) < 25) && unlocked(id, state.meta?.name)), S1 = (id, cols, x = {}) => ({ id, cols, ...x }), MID = [2, 1, 3], out = [];
  // A gun that costs a fortune (S-9's Akee, 1800) wins once it stands, so every other card has one job: pay for it, carry it
  // from row to row, undo what the level does to plants, hold a row, kill cheaply until then. Which plant does a job best
  // depends on the level and the account, so each job lists whatever is allowed and the games decide between the decks.
  if (v.dear) { const some = (...ids) => ids.filter(can), suns = v.noSunPlants ? [] : some("sunshroom", "sunflower", "primalsunflower", "twinsunflower").slice(0, 2), carry = some("escaperoot"), undo = v.frost ? some("hotpotato") : [], hold = some("wallnut", "tallnut", "primalwallnut", "endurian", "chardguard", "sweetpotato"), kill = some("jalapeno", "squash", "cherry_bomb", "iceburg"), mine = some("potatomine");
    const auto = { mind: 1, sec: 16, slack: 12, nearMax: 5, safe: 2.5, rear: 1, rich: 20, grow: 6, mines: 1, guard: 1, mineAt: [6, 5, 7], guardAt: [5, 6, 4], panic: 16, weak: 4, oven: 400, mineBy: 2, iceMin: 200, burn: 1100, burn0: 2200, patch: 0.35, cap1: suns.length > 1 ? 20 : 18, per: 3, near: 400, tight: 14, wallWave: 1, wallHp: 0, gunHold: 1200, save: 1.1, brave: 0, keep: 18 };
    const deal = (jobs, wall) => { const deck = [...new Set([v.dear, ...jobs.flat().filter(Boolean)])].slice(0, v.slots); if (!out.some((b) => String([...b.deck].sort()) === String([...deck].sort()))) out.push({ name: `${v.dear}/${deck.slice(1).join("+")}`, wall: deck.includes(wall) ? wall : null, rescue: null, wallFirst: 0, deck, build: [], auto }); };
    for (let i = 0; i < Math.max(3, hold.length, kill.length); i++) { const h = hold[i % (hold.length || 1)], k = kill[i % (kill.length || 1)], rest = [...kill, ...hold.slice(0, 1)];
      deal([suns, carry, undo, mine, h, k, rest], h); deal([suns.slice(0, 1), carry, undo, mine, h, k, rest], h); deal([suns, carry, undo, mine, k, rest], hold[0]); }
    return { level: { ...v, waves: undefined, bans: undefined, types: undefined }, books: out.slice(0, 10) }; }
  const poor = v.wallet < 400 || v.maxSun < 4000, crowd = Math.min(1, v.perWave / 9);
  // how much a plant does for the sun that will really be there; tight limits on plants favour strong ones
  const worth = (id) => { const [cost, cd, one, many, reach] = GUNS[id]; if (!can(id) || cost > v.wallet) return -1; const d = one * (1 - crowd) + many * crowd * 0.6; const price = v.maxPlants < 30 ? Math.sqrt(cost) : cost ** (poor || !v.sky ? 0.9 : 0.7); return d / price * (reach < 1.5 ? 0.8 : 1) * (reach > 6 && v.line ? 1.15 : 1) * (STRAIGHT.has(id) ? 1 / (1 + v.graves * 0.35) : 1); };
  const guns = Object.keys(GUNS).sort((a, b) => worth(b) - worth(a)).filter((g) => worth(g) > 0), cheap = guns.filter((g) => GUNS[g][0] <= 150)[0];
  const wall = can("wallnut") && !v.jump ? "wallnut" : "tallnut", maker = v.noSunPlants ? null : ["sunshroom", "primalsunflower", "sunflower"].find(can), maker2 = maker && !v.noSunPlants && v.maxPlants >= 30 && v.maxSun > 6000 && v.slots > 5 ? ["sunflower", "primalsunflower", "twinsunflower"].find((id) => id !== maker && can(id)) : null; // offered where roomForTwoSuns says so
  const W = v.line ? Math.min(8, Math.max(5, Math.ceil(v.line + 0.2))) : v.water ? 5 : 6, answers = [];
  if (v.water) answers.push("lilypad"); if (v.graves > 3) answers.push("gravebuster");
  answers.push(...(v.wallet >= 125 && v.heavy > 350 ? ["jalapeno", "squash"] : ["squash", "jalapeno"]), "potatomine", "iceburg", "guacodile", "chilibean");
  // Few plants may be lost, and a mine that goes off or a Squash that jumps is a lost plant. So the slots go to guns that shoot from
  // afar and stand at the back; of the plants that spend themselves only the one that clears a whole row comes along, for the worst moment.
  if (v.maxLost < 25) { const far = guns.filter((g) => GUNS[g][4] > 3); answers.length = 0; if (v.water) answers.push("lilypad"); answers.push(...far.slice(0, 3), "jalapeno", "tallnut", ...far.slice(3)); }
  // the free shroom (5 s recharge, about 690 damage before it wilts) holds the opening while the sun goes into flowers
  if (can("puffshroom") && !v.water && v.maxPlants >= 30) answers.unshift("puffshroom");
  const rescue = (v.maxLost < 25 ? ["peashooter", "cabbagepult"] : ["bonkchoy", "nightshade", "peashooter"]).find((id) => can(id) && GUNS[id][0] <= v.wallet);
  const deck = (...ids) => { const d = [...new Set(ids.filter(Boolean))]; for (const a of answers) if (d.length < v.slots && can(a) && !d.includes(a)) d.push(a); return d.slice(0, v.slots); };
  // Order of the user's own games: flowers first, a cheap puncher per row, a wall in front of it, then the strong gun
  // behind, and at last more guns over the oldest flowers.
  const lofty = v.air > 0.5 * v.zombies, frail = v.maxLost < 25, wall0 = wall, fire = Boolean(v.fire), few = v.maxPlants < 30;
  const kits = [["potatomine", "squash", "jalapeno", "iceburg"], ["jalapeno", "squash", "iceburg", "potatomine"], ["iceburg", "potatomine", "squash", "guacodile"]];
  if (fire) kits.unshift(["iceburg", "squash", "potatomine", "jalapeno"]);
  if (frail) { const far = guns.filter((g) => GUNS[g][4] > 3); kits.length = 0; for (let i = 0; i < 3; i++) kits.push([...far.slice(i, i + 3), "jalapeno"]); }
  if (lofty && !frail) { const g2 = guns.slice(0, 5); kits.length = 0; for (let i = 0; i < 3; i++) kits.push(["jalapeno", ...g2.slice(i, i + 2), "blover"]); } // mines, beans and lettuces wait for feet: against fliers those slots go to more guns
  const make = (g, kit, tag, x = {}) => { const wall = x.wall || wall0; const reach = GUNS[g][4], near = reach < 2.5, R = few ? { rows: MID } : {}, L = [], flowers = x.flowerCols || [0, 1, 2];
    const guard = () => { for (const p of v.protect) if (!v.protect.some((q) => q.row === p.row && q.col > p.col)) L.push(S1(wall, [Math.min(8, p.col + 1)], { rows: [p.row], wall: 1 })); }; if (!maker) guard();
    if (maker) for (const c of flowers.slice(0, few ? 1 : 2)) { L.push(S1(maker, [c], R)); if (c === flowers[0]) guard(); }
    L.push(S1(wall, [W], { wall: 1, ...R }));
    if (rescue && rescue !== g) L.push(S1(tag === "instants" ? g : rescue, [W - 1], { rows: MID }));
    if (maker && !few && flowers[2] !== undefined) L.push(S1(maker, [flowers[2]]));
    if (rescue && rescue !== g) L.push(S1(rescue, [W - 1], R)); else L.push(S1(g, [W - 1], R));
    const rear = !few && v.rear >= 4 && (reach > 6 ? g : ["cabbagepult", "peashooter", "snowpea", "repeater"].find((x) => can(x) && x !== wall)); if (rear) L.push(S1(rear, [3])); // who lands behind the front meets a gun there too
    L.push(S1(g, [W - 2], { rows: MID }), S1(g, [W - 2], R));
    if (!few) { L.push(S1(g, near ? [W - 1] : [W - 3], { over: 1 }), S1(wall, [Math.min(8, W + 1)], { wall: 1 }), S1(g, [near ? W - 3 : 2], { over: 1 }), S1(g, [1], { over: 1 })); }
    const lone = tag === "instants", d = [...new Set([maker, x.two ? maker2 : null, g, wall, rear || null, lone ? null : rescue, v.water ? "lilypad" : null, v.graves > 3 && !v.water ? "gravebuster" : null, !v.water && !few && can("puffshroom") ? "puffshroom" : null].filter(Boolean))].filter((id) => can(id));
    for (const a of [...kit, ...(frail || lofty ? ["jalapeno", "tallnut"] : ["potatomine", "iceburg", "jalapeno", "squash", "chilibean", "celerystalker"]), ...(frail ? ["cabbagepult", "peashooter"] : ["bonkchoy", "cabbagepult", "peashooter"]).filter((x) => !d.includes(x)).slice(0, 2), ...(frail ? [] : ["spikeweed"])]) if (d.length < v.slots && can(a) && !d.includes(a)) d.push(a); // early worlds have few plants: no slot stays empty
    return { ...(v.maxLost < 25 ? { auto: { safe: 4.5, first: 3, nearMax: 3, brave: 14 } } : {}) /* a gun at the front is a plant given away: four and a half cells of room before it goes down */, name: g + "/" + tag + (x.two ? "+2suns" : ""), wall, rescue, wallFirst: v.line || v.protect.length ? 1 : 0, deck: d.slice(0, v.slots), build: L.filter((b) => can(b.id)) }; };
  const far = guns.filter((g) => !frail || GUNS[g][4] > 3), top = [...new Set([...far.filter((g) => GUNS[g][0] > 150).slice(0, 4), ...far.slice(0, 2)])].sort((a, b) => worth(b) * (GUNS[b][0] > 150 ? 1.4 : 1) - worth(a) * (GUNS[a][0] > 150 ? 1.4 : 1)).slice(0, 5);
  if (!few && !frail && !lofty) for (const g of top.slice(0, 3)) out.push(make(g, ["potatomine", "squash", "chilibean"], "instants"));
  if (!few && maker2) for (const g of top.filter((g) => roomForTwoSuns(GUNS[g], v.waves)).slice(0, 2)) out.splice(1, 0, make(g, kits[0], kits[0][0], { two: 1 }));
  for (const kit of kits) for (const g of top) out.push(make(g, kit, kit[0]));
  if (!out.length) out.push({ name: "given", deck: [], build: [], wall: s.seedPackets.map((p) => p.id).find((x) => /wallnut|tallnut|endurian|chardguard|pumpkin/.test(x)), rescue: null, wallFirst: 0 }); // nothing to choose: play what the level hands out
  return { level: { ...v, waves: undefined, bans: undefined, types: undefined }, books: out.slice(0, 15) };
}
