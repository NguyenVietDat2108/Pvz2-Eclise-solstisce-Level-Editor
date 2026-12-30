// All-round player for headless runs: it reads what a level asks for, picks seeds and a layout for it, then plays with the
// level's own sun, prices and recharge times through the same calls a click makes. No free sun, no free plants.
import { GUNS, S_REWARDS, accountFor, lockedIn, unlocked } from "./picker.mjs";
export const SUN_PLANTS = ["sunflower", "primalsunflower", "twinsunflower", "sunshroom"];
const INSTANT = new Set(["potatomine", "primalpotatomine", "iceburg", "squash", "jalapeno", "cherry_bomb", "chilibean", "springbean", "shrinkingviolet", "gravebuster", "hotpotato", "lilypad", "stunion", "guacodile"]);
// measured with tier 1 plants against pinned zombies: [damage per second on one zombie, on a crowd]
const DPS = { peashooter: [17, 17], repeater: [28, 28], snapdragon: [22, 200], bloomerang: [13, 40], bonkchoy: [45, 45], redstinger: [28, 28], fumeshroom: [20, 100], sporeshroom: [20, 20],
  homingthistle: [14, 14], splitpea: [14, 14], spikeweed: [20, 60], snowpea: [13, 14], melonpult: [40, 106], laser_bean: [19, 93], cactus: [19, 100], phatbeet: [15, 87], firepeashooter: [42, 56], pepperpult: [22, 48], cabbagepult: [17, 17], banana: [60, 120], coconutcannon: [80, 80], wasabiwhip: [60, 60], puffshroom: [10, 10], primalpeashooter: [16, 16], nightshade: [24, 48], parsnip: [61, 61], xshot: [28, 42], akee: [32, 134], citron: [57, 57], endurian: [15, 30],
  // only ever handed out by a level
  starfruit: [10, 10], kernelpult: [9, 9], chomper: [30, 30], wintermelon: [28, 84], spikerock: [40, 120], lightningreed: [6, 30], toadstool: [26, 26], pokra: [25, 125] };
// every gun the picker may choose is known to the player
for (const [k, v] of Object.entries(GUNS)) DPS[k] ||= [v[2], v[3]];
const SHORT = { starfruit: 2, chomper: 1.5, toadstool: 2.5, pokra: 2 }, reach = (id) => GUNS[id]?.[4] || SHORT[id];

const STRAIGHT = new Set(["peashooter", "repeater", "snowpea", "splitpea", "firepeashooter", "redstinger", "threepeater", "primalpeashooter", "puffshroom", "citron", "xshot"]);
export function readIntent(state, zmap) {
  const c = state.challenges || {}, has = (v) => v !== null && v !== undefined && v !== "" && Number(v) >= 0;
  const types = {};
  for (const w of state.waves || []) for (const a of w.actions || []) for (const z of a.zombies || []) { const id = String(z.id || z.type || z.zombie || "").toLowerCase(); if (id) types[id] = (types[id] || 0) + (Number(z.count) || 1); }
  const any = (re) => Object.keys(types).filter((k) => re.test(k)).reduce((a, k) => a + types[k], 0);
  return { types, combo: c.killCount > 0 ? { count: c.killCount, time: c.killTime || c.killWindow } : null, protect: (c.protectPlants || []).map((p) => ({ col: p.col, row: p.row })).filter((p) => p.row >= 0 && p.row < 5 && p.col >= 0 && p.col < 9), // helper plants may stand off the board
    line: Number(c.zombieDistance) > 0 ? Number(c.zombieDistance) : 0, maxPlants: has(c.maxSimultaneousPlants) ? Number(c.maxSimultaneousPlants) : 99, maxSun: has(c.maxSunUsed) ? Number(c.maxSunUsed) : Infinity,
    sunGoal: Number(c.sunProduced) || 0, maxLost: has(c.maxPlantsLost) ? Number(c.maxPlantsLost) : Infinity, gargs: any(/garg/), back: any(/prospector/), jump: any(/swashbuckler/), fire: any(/explorer/), air: any(/seagull|bug|balloon|jetpack/) };
}

// Animations load over the network. Stepping on without them freezes every actor whose move ends with its clip
// (octopus toss, mech, wizard, many plant attacks), so the game waits here until all requested ones have arrived.
const loadingPams = (s) => { for (const e of s._pamCache.values()) if (e.loading) return true; return false; };
const pamsIn = async (s) => { for (let i = 0; i < 1500 && loadingPams(s); i++) await new Promise((r) => setTimeout(r, 10)); };

const FLYER = /bug(?!gy)|balloon|jetpack|pterodactyl|seagull|parrot|dodo|glider|flying/;
export async function play(s, state, geo, book, o = {}) {
  const { LX, CW } = geo, ROWS = 5, COLS = 9, DT = 1 / 30, log = [], say = (m) => o.verbose && log.push(`${Math.round(t)}s ${m}`);
  let t = 0;
  s.accountUpgrades = accountFor(state.meta?.name); s.setMode("edit", state); s.setMode("battle", state); s.stopLoop && s.stopLoop();
  s.objectivesDismissed = true; s.outcome = null; s.battlePhase = "chooser";
  // the level's own rules come before the layout: what the wallet can never hold or the level forbids is swapped for something usable
  const wallet = Number(s.maxSunCurrency) || 9900, no = new Set([...(state.seedBank?.excludePlants || []).map((x) => String(x).toLowerCase()), ...S_REWARDS]), price = (id) => { const e = s._makePacketEntry(id, 1, false, null, true); return e ? e.cost : 1e9; };
  const swap = {}, frail = Number(state.challenges?.maxPlantsLost) > 0 && Number(state.challenges.maxPlantsLost) < 25, usable = (id) => !no.has(id) && !lockedIn(s, state).has(id) && !(frail && id === "puffshroom") && /* a puff-shroom that withers counts as a plant lost */ unlocked(id, state.meta?.name) && price(id) <= wallet;
  for (const id of book.deck) if (!usable(id)) { const kin = SUN_PLANTS.includes(id) ? SUN_PLANTS : DPS[id] ? ["bonkchoy", "nightshade", "peashooter", "cabbagepult", "repeater"] : ["wallnut", "tallnut", "stunion", "chilibean", "squash"]; const sub = kin.find((k) => usable(k) && !book.deck.includes(k) && !Object.values(swap).includes(k)); if (sub) swap[id] = sub; }
  if (Object.keys(swap).length) book = { ...book, deck: book.deck.map((d) => swap[d] || d), build: book.build.map((b) => (swap[b.id] ? { ...b, id: swap[b.id] } : b)) };
  const given = state.seedBank?.mode === "preset"; // the level hands out its plants: nothing may be added
  const preset = given ? [...s.seedPackets] : s.seedPackets.filter((p) => p.locked), deck = given ? preset.map((p) => p.id) : [...preset.map((p) => p.id), ...book.deck.filter((d) => !preset.some((p) => p.id === d))].slice(0, s.maxSeedSlots);
  const onBelt = s.seedMode === "conveyor"; if (!onBelt) s.seedPackets = [...preset, ...deck.slice(preset.length).map((id) => s._makePacketEntry(id, (book.tiers || {})[id] || 1, false, null, true))];
  const banned = onBelt ? new Set() : new Set((state.seedBank?.excludePlants || []).map((x) => String(x).toLowerCase())); s.seedPackets = s.seedPackets.filter((p) => !banned.has(p.id));
  if (state.challenges?.lastStand) { s.battlePhase = "last_stand_setup"; for (const p of s.seedPackets) p.cooldownRem = 0; for (const b of book.build) for (const c of b.cols) for (const r of b.rows || [2, 1, 3, 0, 4]) { const k = s.seedPackets.find((p) => p.id === b.id); if (k && s.sun - k.cost >= 300 && s.canPlacePlant(b.id, c, r, 1)) s.tryPlantFromPacket(k, c, r); } }
  s.battlePhase = "playing"; s._startLawnMowerEntry && s._startLawnMowerEntry();
  for (const p of s.seedPackets) p.cooldownRem = p.startingCooldown || 0;
  if (o.mowers !== true) s.mowers = []; // mowers are banned: one zombie through and the game is lost
  const intent = readIntent(state), pk = (id) => s.seedPackets.find((p) => p.id === id), startSun = s.sun;
  // what the next waves send down each row: a level always sends the same, so a player who has seen it once knows this
  const hpOfType = (id) => { const z = s.zombieMap.get(String(id).toLowerCase()); return z ? Math.min(20000, (z.hp || 0) + (z.armorHp || 0)) : 300; };
  const plan = (state.waves || []).map((w) => { const hp = [0, 0, 0, 0, 0], jump = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5) { hp[r] += hpOfType(z.id) * (Number(z.count) || 1); if (z.id === "swashbuckler") jump[r]++; } } const top = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5) top[r] = Math.max(top[r], hpOfType(z.id)); } const roll = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5 && /glitter/.test(z.id)) roll[r]++; } const n = [0, 0, 0, 0, 0]; let loose = 0; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5) n[r] += Number(z.count) || 1; else loose += hpOfType(z.id) * (Number(z.count) || 1); } const wind = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const g of a.fields?.Winds || []) if (/FrostWind/.test(a.objclass) && wind[Number(g.Row)] !== undefined) wind[Number(g.Row)]++; return { hp, jump, top, roll, n, loose, wind }; });
  const kills = [], alive = new Set(), st = { best: 0, lost: 0, pf: 0, planted: {}, peak: 0, marks: [], minSun: 0 };
  // Conveyor: plants are free and the belt slows down as packets pile up, so everything goes down at once. Only as many
  // row-clearing plants are kept in hand as the belt allows before it slows.
  const ROWKILL = new Set(["jalapeno"]), BOMB = new Set(["cherry_bomb", "squash", "grapeshot", "doomshroom"]), WALLS = new Set(["tallnut", "wallnut", "endurian", "primalwallnut", "infinut", "pumpkin", "chardguard", "sweetpotato"]);
  const slowAt = 3 + 2; // the belt slows down from three packets on
  // sun goal: the row that gets the least in the last wave is the pen. The walls pile up there, and its last slow zombie
  // is left chewing on them while the flowers work
  const lastPlan = plan[plan.length - 1] || { hp: [0, 0, 0, 0, 0] }; let penRow = intent.sunGoal ? [0, 1, 2, 3, 4].filter((r) => lastPlan.hp[r] > 0).sort((a, b) => lastPlan.hp[a] - lastPlan.hp[b])[0] ?? 2 : -1;
  const floorOf = intent.line || 0;
  function playBelt({ P, Z, rows, ahead, at, free, colOf, hpOf }) {
    const v0 = (id) => (DPS[id] ? DPS[id][0] : 0), belt = s._beltPackets(), B = { jal: 1100, keep: 1, near: 1.5, guns: 34, spare: 2, pen: 4, early: 34, wall: [6, 5, 7], flowerCols: [0, 1, 2], ...(book.beltPlan || {}) };
    // a planted packet leaves the belt, as it does under the mouse
    const put = (k, c, r) => { if (!s._w6c_canBattlePlantAtCell(k.id, c, r) || !s.canPlacePlant(k.id, c, r, 1) || !s.tryPlantFromPacket(k, c, r)) return false; const used = s.seedPackets.indexOf(k); if (used >= 0) s.seedPackets.splice(used, 1); const q = s.plants[s.plants.length - 1]; s._resolvePlantExtraProps && s._resolvePlantExtraProps(q); st.planted[k.id] = (st.planted[k.id] || 0) + 1; return true; };
    const wallAt = (r) => P.filter((p) => p.row === r && WALLS.has(p.id)).reduce((a, p) => a + p.hp, 0);
    // Garlic on the belt: the rows without a strong gun are only there to turn zombies away, the others do the killing.
    // Garlic goes into the first, walls and mines into the second (the user's 10-3 layout).
    // Any other belt: every packet goes where it does most. Rows are ranked by how soon someone gets through what stands there.
    if (!intent.sunGoal && !(state.seedBank?.conveyorPlants || []).some((p) => p.id === "garlic" || (p.id === "jalapeno" && !B.v2)) && !B.plain) {
      const q = { hold: 1, wallCol: 6, slack: 8, ...(book.beltPlan || {}) }, full = () => P.length >= intent.maxPlants;
      const D = rows.map((w) => { const n = w.zs.length, speed = n ? Math.max(0.12, ...w.zs.slice(0, 3).map((z) => Math.min(0.6, Number(z.speed) || 0.18))) : 0.19, left = n ? Math.max(0, w.front - Math.max(0, floorOf)) / speed + (w.air ? 0 : wallAt(w.r) / (100 * Math.min(4, n))) : 60; return { r: w.r, w, n, left, gap: n ? w.hp - w.dps * Math.max(0, left - q.slack) : 0, soon: ahead[w.r] }; });
      const danger = D.filter((d) => d.gap > 30).sort((a, b) => a.left - b.left), calm = [...D].sort((a, b) => (a.w.hp - a.w.dps * 25) - (b.w.hp - b.w.dps * 25));
      // no room left: the plant whose row needs it least gives up its place
      const make = (r, urgent) => { if (!full()) return true; if (!urgent) return false; const v = P.filter((p) => p.row !== r && !(D[p.row].n && D[p.row].gap > -60)).sort((a, b) => D[a.row].n - D[b.row].n || (DPS[a.id]?.[0] || 0) - (DPS[b.id]?.[0] || 0))[0] || P.filter((p) => p.row === r && !DPS[p.id] && p.col > rows[r].front)[0]; if (!v || !s._canShovelPlantAt(v.col, v.row)) return false; s._tryShovelSweepCell(v.col, v.row); return true; };
      // Worth of a packet on a cell: the damage it will really do there (or the time it buys the guns of its row), capped by
      // what the row still needs. The best pair is planted; small gains wait in hand while the belt is short.
      if (q.v2) {
        const T0 = q.look || 30, graves = s.gridItems.filter((g) => !g.isDead && /grave/i.test(g.id)), isStraight = (id) => STRAIGHT.has(id), water = s.tideCol ?? 99;
        const blocked = (id, c, r) => isStraight(id) && graves.some((g) => g.row === r && g.col > c && g.col < rows[r].front);
        const R = D.map((d) => { const zs = d.w.zs, r = d.r, mine = P.filter((p) => p.row === r && DPS[p.id]), T = d.n ? Math.max(1, Math.min(T0, d.left)) : T0;
          const eff = mine.reduce((a, p) => { const near = reach(p.id) || 9; if (p.col > d.w.front && d.n && near < 3) return a; return a + (blocked(p.id, p.col, r) ? 0.1 : near < 2.6 ? 0.5 : 1) * v0(p.id); }, 0);
          const later = d.soon * 400 * (q.later ?? 0.6) + (q.base ?? 120); return { ...d, zs, mine, T, eff, later, need: Math.max(0, d.w.hp + later - eff * T), hot: (d.n ? 1 + (q.rush ?? 10) / (d.left + 2) : 1) * (d.n && d.w.hp > eff * Math.max(0, d.left - 3) ? (q.leak ?? 1) : 1) }; });
        const head = (d) => { const f = d.w.front; return d.zs.filter((z) => colOf(z) < f + 1).reduce((a, z) => a + hpOf(z), 0); };
        let top = null; const offer = (k, c, d, v) => { if (v > 0 && (!top || v > top.v) && c >= 0 && c < 9 && free(c, d.r) && s._w6c_canBattlePlantAtCell(k.id, c, d.r) && s.canPlacePlant(k.id, c, d.r, 1)) top = { k, c, d, v }; };
        const seen = new Set();
        for (const k of belt) { if (seen.has(k.id)) continue; seen.add(k.id);
          for (const d of R) { const f = d.n ? d.w.front : 9.5, sp = d.n ? Math.max(0.12, Number(d.zs[0].speed) || 0.18) : 0.18, r = d.r;
            if (k.id === "gravebuster") { for (const g of graves) if (g.row === r && !P.some((p) => p.col === g.col && p.row === r) && (g.col < f - 1.2 || g.col > f + 1)) { const lost = d.mine.filter((p) => isStraight(p.id) && p.col < g.col).reduce((a, p) => a + v0(p.id), 0); const n = graves.filter((h) => h.row === r).length; const v = (40 + Math.min(d.need, lost * d.T)) / n; if (!top || v > top.v) { if (s.canPlacePlant(k.id, g.col, r, 1)) top = { k, c: g.col, d, v }; } } continue; }
            if (k.id === "squash" || k.id === "tanglekelp" || k.id === "chilibean") { if (!d.n || f > 8.6) continue; const v = Math.min(1800, k.id === "squash" ? head(d) : hpOf(d.zs[0])); if (v < (q.bomb ?? 350) && d.left > 9) continue; for (const c of [Math.floor(f - 0.4), Math.floor(f - 1.2)]) offer(k, c, d, Math.min(v, Math.max(d.need, v * 0.3)) * d.hot); continue; }
            if (/potatomine/.test(k.id)) { if (P.some((p) => p.row === r && /potatomine/.test(p.id) && p.col < f)) continue; const arm = k.id === "potatomine" ? 15 : 7; const c = d.n ? Math.min(6, Math.floor(f - sp * arm - 0.3)) : 5; for (const e of [c, c - 1, c + 1]) if (e >= 0 && (!d.n || (f - e) / sp > arm)) offer(k, e, d, Math.min(d.need, 1200) * 0.6 * d.hot); continue; }
            if (k.id === "iceburg" || k.id === "springbean") { if (!d.n || f > 8.4 || d.zs[0].freezeTimer > 0) continue; for (const c of [Math.floor(f - 0.35), Math.floor(f - 1.35)]) offer(k, c, d, (10 * d.eff * Math.min(1, d.w.hp / (d.eff * d.T + 1)) + (d.left < 8 ? 200 : 0)) * d.hot); continue; }
            if (k.id === "jalapeno") { const v = d.zs.reduce((a, z) => a + Math.min(1800, hpOf(z)), 0); if (v > 900 || (d.n && d.left < 9)) offer(k, 0, d, v), offer(k, 1, d, v), offer(k, 8, d, v); continue; }
            if (WALLS.has(k.id)) { const g = Math.max(0, ...d.mine.map((p) => p.col + 1)), have = wallAt(r); if (have > 2500) continue; for (const c of [6, 5, 4, 7, 3, 2]) if (c >= g && c < f - 0.7) { offer(k, c, d, (Math.min(30 * d.eff, d.need) + (d.n && d.left < 12 ? 150 : 5)) * (have > 0 ? 0.4 : 1) * d.hot); break; } continue; }
            const gun = DPS[k.id]; if (!gun) { if (k.id !== "lilypad" || belt.length > 3) for (const c of [6, 5, 4]) offer(k, c, d, 8); continue; }
            const near = reach(k.id) || 9, n = d.zs.length, power = n > 2 ? Math.min(gun[1], gun[0] * 3) : gun[0];
            for (let c = 0; c < 8; c++) { if (c > f - (near < 2.6 ? 1.1 : q.safe ?? 2.2) && !(near < 2.6 && c < f - 0.6)) continue; const lone = !d.mine.length && d.n ? 1.5 : 1, time = near < 2.6 ? (near / sp + 3 + (P.some((p) => p.row === r && WALLS.has(p.id) && p.col > c && p.col <= c + near) ? 25 : 0)) : near < 5 ? Math.min(d.T, (near / sp + 4)) : d.T;
              const v = Math.min(d.need, power * time * (blocked(k.id, c, r) ? 0.25 : 1)) * d.hot * lone * (near < 2.6 ? 1 - Math.abs(c - Math.min(4, f - 1.5)) * 0.03 : near < 5 ? 1 - Math.abs(c - Math.min(4, f - 3)) * 0.03 : 1 - Math.abs(c - 1.5) * 0.02); offer(k, c, d, v); } } }
        if (top && ((DPS[top.k.id] ? top.v > 5 : top.v > (q.wait ?? 60)) || belt.length > q.hold + 2) && make(top.d.r, top.d.n && top.d.gap > 30)) put(top.k, top.c, top.d.r);
        return;
      }
      const cellFor = (k, d) => { const f = d.n ? d.w.front : 9, near = (reach(k.id) || 9) < 2.6; let cells;
        if (k.id === "iceburg") { if (!d.n || f > 8.4 || d.w.zs[0].freezeTimer > 0) return -1; cells = [Math.floor(f - 0.35), Math.floor(f - 1.35)]; }
        else if (/potatomine/.test(k.id)) cells = d.n ? [Math.floor(f - 3.2), Math.floor(f - 4.2), Math.floor(f - 5.2)].map((c) => Math.min(c, 5)) : [4, 3, 5];
        else if (BOMB.has(k.id)) { if (!d.n || f > 8.2) return -1; cells = [Math.floor(f - 0.4), Math.floor(f - 1.2)]; }
        else if (WALLS.has(k.id)) { const g = Math.max(1, ...P.filter((p) => p.row === d.r && DPS[p.id]).map((p) => p.col + 1)); cells = [q.wallCol, q.wallCol - 1, q.wallCol + 1, q.wallCol - 2, q.wallCol - 3].filter((c) => c >= g && c < f - 0.8); if (d.n && f < 5) cells.push(Math.floor(f - 0.9)); }
        else if (k.id === "spikeweed") cells = [5, 6, 4, 7, 3].filter((c) => c < f - 0.5);
        else cells = (near ? [Math.min(5, Math.floor(f - 1.6)), 4, 3, 2] : [2, 3, 1, 4, 0, 5]).filter((c) => c < f - 1.3);
        for (const c of cells) if (c >= 0 && c < 9 && free(c, d.r) && s._w6c_canBattlePlantAtCell(k.id, c, d.r)) return c; return -1; };
      const order = (k) => (DPS[k.id] ? 0 : BOMB.has(k.id) ? 1 : /potatomine/.test(k.id) ? 2 : k.id === "iceburg" ? 4 : 3);
      for (const d of danger) for (const k of [...belt].sort((a, b) => order(a) - order(b) || v0(b.id) - v0(a.id))) { if (k.id === "iceburg" && d.left > 14 && belt.length < 4) continue; if (WALLS.has(k.id) && !d.w.dps && belt.some((x) => DPS[x.id])) continue; const c = cellFor(k, d); if (c >= 0 && make(d.r, true) && put(k, c, d.r)) return; }
      if (full()) return;
      // nobody in trouble: guns go where most is still to come, walls in front of guns, the rest waits in hand
      const need = [...D].sort((a, b) => (b.w.hp + b.soon * 400 + 60) / (b.w.dps + 15) - (a.w.hp + a.soon * 400 + 60) / (a.w.dps + 15));
      for (const k of belt) { if (DPS[k.id]) { for (const d of need) { const c = cellFor(k, d); if (c >= 0 && put(k, c, d.r)) return; } } else if (WALLS.has(k.id)) { for (const d of [...need].sort((a, b) => wallAt(a.r) - wallAt(b.r))) if (d.w.dps > 0) { const c = cellFor(k, d); if (c >= 0 && put(k, c, d.r)) return; } } else if (belt.length > q.hold + 1) { for (const d of need) { const c = cellFor(k, d); if (c >= 0 && put(k, c, d.r)) return; } } }
      return;
    }
    if ((state.seedBank?.conveyorPlants || []).some((p) => p.id === "garlic")) {
      const F = { garlic: [5, 4, 6], wall: [6, 5, 4], mine: [3, 2, 1], puff: [3, 2, 1, 0], ahead: 1, ice: 1, thin: 30, ...(book.funnel || {}) }, strong = rows.filter((w) => P.some((p) => p.row === w.r && DPS[p.id] && DPS[p.id][0] >= 30)).map((w) => w.r), kill = strong.length ? strong : [1, 3], lure = [0, 1, 2, 3, 4].filter((r) => !kill.includes(r));
      const press = (r) => rows[r].zs.reduce((a, z) => a + hpOf(z), 0) / (rows[r].dps + 15) + (rows[r].zs.length ? Math.max(0, 6 - rows[r].front) * 12 : 0), byNeed = (list) => [...list].sort((a, b) => press(b) - press(a)), room = (c, r) => rows[r].front > c + 0.9 || rows[r].front < c - 0.4;
      const place = (k, cells, list) => { for (const r of list) for (const c of cells) if (c >= 0 && free(c, r) && room(c, r) && put(k, c, r)) return true; return false; };
      const has = (r, re) => P.filter((p) => p.row === r && re.test(p.id));
      // a row that turns nobody away yet (no garlic left of its first zombie) has to stop them itself
      const open = lure.filter((r) => !has(r, /garlic/).some((p) => p.col < rows[r].front) && (rows[r].hp > 0 || ahead[r] > 0.2)).sort((a, b) => rows[a].front - rows[b].front || ahead[b] - ahead[a]);
      // Someone has slipped past everything that would turn or kill them: whatever the belt holds goes in front of them now
      const slip = rows.filter((w) => w.zs.length && w.front < (F.slip ?? 5) && !has(w.r, /garlic/).some((p) => p.col + 0.4 < w.front) && w.hp > w.dps * (w.front + 0.6) / 0.22 && !(has(w.r, /potatomine|wallnut/).some((p) => p.col + 0.4 < w.front && (!/mine/.test(p.id) || p.armed !== false)))).sort((a, b) => a.front - b.front);
      for (const w of slip) { const f = w.front, one = (re) => belt.find((k) => re.test(k.id)), spots = { ice: [Math.floor(f - 0.35), Math.floor(f - 1.35)], garlic: [Math.floor(f - 0.9), Math.floor(f - 1.9)], puff: [Math.floor(f - 2), Math.floor(f - 2.8), Math.floor(f - 1.2), 0] };
        const go = (k, cells) => k && cells.some((c) => { if (c < 0 || c > 8) return false; if (!free(c, w.r)) { if (!at(c, w.r).every((p) => /puffshroom/.test(p.id)) || /puff/.test(k.id)) return false; s._tryShovelSweepCell(c, w.r); } return put(k, c, w.r); });
        if (!w.zs[0].freezeTimer && go(one(/iceburg/), spots.ice)) return; if (go(one(/garlic/), spots.garlic)) return; if (go(one(/puffshroom/), spots.puff)) return; if (go(one(/wallnut/), spots.garlic)) return; if (f > 3.4 && go(one(/potatomine/), [Math.floor(f - 3.2)])) return; }
      // one cheap plant stays in hand for exactly that, as long as the belt has room
      const cheap = belt.filter((k) => /puffshroom|iceburg/.test(k.id)), spare = !slip.length && s.currentWaveIdx >= 2 && belt.length <= (F.spare ?? 1) + 1 ? cheap.slice(0, F.spare ?? 1) : [];
      for (const k of belt) { if (spare.includes(k)) continue;
        if (k.id === "garlic") { const bare = lure.filter((r) => !has(r, /garlic/).some((p) => p.col < rows[r].front)), order = [...bare, ...byNeed(lure.filter((r) => !bare.includes(r) && has(r, /garlic/).length < 3))]; if (place(k, F.garlic, order) || bare.length && place(k, [3, 2, 1], bare)) return;
          const worn = has(lure[0], /garlic/).concat(...lure.slice(1).map((r) => has(r, /garlic/))).sort((a, b) => a.hp - b.hp)[0]; if (worn && worn.hp < worn.maxHp * 0.5 && rows[worn.row].front > worn.col + 1) { s._tryShovelSweepCell(worn.col, worn.row); if (put(k, worn.col, worn.row)) return; } }
        else if (WALLS.has(k.id)) { const last = open.find((r) => rows[r].zs.length && rows[r].front < 4.5 && !wallAt(r)); if (last !== undefined && place(k, [Math.floor(rows[last].front - 1), Math.floor(rows[last].front - 2)], [last])) return; const order = [...kill].sort((a, b) => wallAt(a) - wallAt(b)); if (place(k, F.wall, order)) return; const worn = kill.flatMap((r) => P.filter((p) => p.row === r && WALLS.has(p.id))).sort((a, b) => a.hp - b.hp)[0]; if (worn && worn.hp < worn.maxHp * 0.6 && s._canShovelPlantAt(worn.col, worn.row)) { s._tryShovelSweepCell(worn.col, worn.row); if (put(k, worn.col, worn.row)) return; } }
        else if (/potatomine/.test(k.id)) { // Glitter crushes garlic and walls alike; a buried mine is what stops it, so its rows are mined before it comes
          const roll = [0, 1, 2, 3, 4].map((r) => { const now = rows[r].zs.filter((z) => /glitter/.test(z.id)).length, next = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 4).findIndex((w) => w.roll[r] > 0); return { r, when: now ? -1 : next < 0 ? 99 : next, far: now ? Math.min(...rows[r].zs.filter((z) => /glitter/.test(z.id)).map(colOf)) : 9 }; }).filter((x) => x.when < 99 && has(x.r, /potatomine/).length < 1 + (lure.includes(x.r) ? 0 : 1)).sort((a, b) => a.when - b.when || has(a.r, /potatomine/).length - has(b.r, /potatomine/).length);
          for (const x of roll) { const m = Math.min(4, Math.floor(x.far - 3.2)); if (m >= 0 && place(k, [m, m - 1, m - 2, m - 3], [x.r])) return; }
          const naked = open.filter((r) => !has(r, /potatomine/).length); if (naked.length) for (const r of naked) { const m = Math.min(4, Math.floor(rows[r].front - 3.4)); if (m >= 1 && place(k, [m, m - 1, m - 2], [r])) return; } const order = byNeed(kill).sort((a, b) => has(a, /potatomine/).length - has(b, /potatomine/).length); if (F.ahead) for (const r of order) { const wall = Math.max(-1, ...P.filter((p) => p.row === r && WALLS.has(p.id)).map((p) => p.col)); if (wall > 0 && wall < 8 && rows[r].front > wall + 4 && free(wall + 1, r) && put(k, wall + 1, r)) return; } if (place(k, F.mine, order) || place(k, F.mine, byNeed(lure))) return; }
        else if (k.id === "iceburg") { const hot = [...open.filter((r) => rows[r].front < 5), ...byNeed([0, 1, 2, 3, 4])].filter((r) => rows[r].zs.length && rows[r].front < 8.3 && !rows[r].zs.slice(0, 2).some((z) => z.freezeTimer > 0) && (belt.length > 2 || rows[r].front < 5 || rows[r].zs.length >= 2 + F.ice)); for (const r of hot) { const f = rows[r].front; for (const c of [Math.floor(f - 0.35), Math.floor(f - 1.35)]) if (c >= 0 && free(c, r) && put(k, c, r)) return; } }
        else if (v0(k.id)) { const thin = open.filter((r) => rows[r].dps < F.thin); if (thin.length) for (const r of thin) { const m = Math.min(4, Math.floor(rows[r].front - 1.6)); if (m >= 0 && place(k, [m, m - 1, m - 2, m - 3], [r])) return; } if (place(k, F.puff, byNeed([...kill, ...lure]).sort((a, b) => rows[a].dps - 100 * kill.includes(a) - rows[b].dps + 100 * kill.includes(b)))) return; if (place(k, [4, 5], byNeed(lure))) return; }
      }
      return;
    }
    const v = (id) => (DPS[id] ? DPS[id][0] : 0), short = intent.sunGoal > (s.sunProducedTotal || 0), last = s.currentWaveIdx >= (state.waves || []).length - 1;
    // The goal needs time, and the next wave waits for its clock as long as half of this one still walks. So while the sun
    // is short, a row is only cleared when its zombies reach the plants, and shooters stay few
    const holding = short && last && !s.pendingWaveSpawns.length;
    // Which one to keep is only known once they are here: the row with the toughest harmless walker, furthest from the
    // plants and without anything dangerous beside it; it stays the pen for as long as someone lives in it
    if (holding) { const bad = (z) => /bully|imp|garg|rascal|raptor|jurassic|punk|balloon|jetpack/.test(z.id), sit = (w) => { if (!w.zs.length || w.zs.some(bad)) return -1; return Math.min(1500, w.hp) / 300 + Math.min(8, w.front) + P.filter((p) => p.row === w.r && WALLS.has(p.id) && p.col < w.front).reduce((a, p) => a + p.hp, 0) / (B.petWall || 1000); };
      if (!rows[penRow].zs.length || rows[penRow].zs.some(bad) || st.pen !== penRow) { const best = [...rows].sort((a, b) => sit(b) - sit(a))[0]; if (sit(best) > 0) { penRow = best.r; st.pen = penRow; say(`pen r${penRow + 1} ${rows[penRow].zs.map((z) => z.id).join()}`); } } }
    // the pet: slow and weak in the bite. Its row's shooters go once nothing worse is left there, or once it is all that is left
    if (holding) { const w = rows[penRow], tough = w.zs.filter((z) => /bully|imp|garg/.test(z.id)).length; if (w.zs.length && (!tough || w.zs.length === Z.length && w.zs.length === 1)) for (const p of P) if (p.row === penRow && v(p.id) && s._canShovelPlantAt(p.col, p.row)) { s._tryShovelSweepCell(p.col, p.row); return; } }
    const near = (w) => { const v = Math.max(B.near, ...w.zs.slice(0, 3).map((z) => (colOf(z) - w.base < 3 && /rascal|raptor/.test(z.id) ? 2 : 0))); return w.front - w.base < v || w.front < 1.6; };
    const danger = rows.filter((w) => w.zs.length).sort((a, b) => (a.front - a.base) - (b.front - b.base));
    const kill = belt.filter((k) => ROWKILL.has(k.id));
    const wipe = (w) => { for (const c of [8, 7, 6, 5, 4, 3, 2, 1, 0]) if (free(c, w.r) && put(kill[0], c, w.r)) { say(`${kill[0].id} r${w.r + 1} hp${Math.round(w.hp)} f${w.front.toFixed(1)}`); return true; } return false; };
    if (kill.length) {
      const others = holding && rows[penRow].zs.length ? danger.filter((w) => w.r !== penRow) : danger, rich = [...danger].sort((a, b) => b.hp - a.hp)[0], busy = danger.filter((w) => w.front < 8.4 && w.hp > 350).sort((a, b) => a.front - b.front)[0];
      const target = danger.find((w) => near(w) && w.hp > 60 && w.hp > w.dps * 2) || (short ? (kill.length > B.spare || holding && kill.length) && others.filter((w) => w.front < 8.4 && w.hp > 350).sort((a, b) => a.front - b.front)[0] || null
        : kill.length > B.keep ? danger.find((w) => w.hp > B.jal && w.front < 8.4 && w.hp > w.dps * 12) || (rich.hp > 350 && rich.front < 8.6 && (last || kill.length > B.keep + 1 || rich.hp > B.jal / 2) ? rich : null) : last && rich && rich.front < 8.6 ? rich : null);
      if (target && wipe(target)) return;
      if (kill.length > B.spare && belt.length >= 3) { const w = [...rows].filter((w) => !holding || w.r !== penRow).sort((a, b) => a.hp - b.hp)[0]; if (wipe(w)) return; }
    }
    // Waiting for the sun: the belt only brings more flowers and walls while it is not blocked, so a row-clearer nobody
    // needs goes off in an empty row, and the shooters make room for flowers, for nothing else is coming any more
    if (holding) { const pet = rows[penRow], rest = danger.filter((w) => w.r !== penRow);
      if (kill.length > (rest.length ? 1 : 0) && pet.zs.length && !(pet.front < 2.2)) { const w = rows.filter((w) => w.r !== penRow).sort((a, b) => b.hp - a.hp || at(8, a.r).length - at(8, b.r).length)[0]; if (wipe(w)) return; }
      const sunny = belt.find((k) => SUN_PLANTS.includes(k.id)); if (sunny) for (const c of [0, 1, 2, 3, 4, 5]) for (const w of [...rows].sort((a, b) => b.front - a.front)) { if (w.front < c + 2.5 || rest.some((x) => x.r === w.r)) continue; const old = at(c, w.r); if (old.some((p) => SUN_PLANTS.includes(p.id) || WALLS.has(p.id))) continue; if (old.length) s._tryShovelSweepCell(c, w.r); if (put(sunny, c, w.r)) return; }
      // the pet gnaws through: a fresh wall behind the old one, always inside its row
      const shield = belt.find((k) => WALLS.has(k.id)); if (shield && pet.zs.length) for (const c of [Math.floor(pet.front - 0.7), Math.floor(pet.front - 1.7), Math.floor(pet.front - 2.7)]) if (c >= 1 && at(c, penRow).every((p) => !WALLS.has(p.id))) { if (at(c, penRow).length) s._tryShovelSweepCell(c, penRow); if (put(shield, c, penRow)) return; } }
    const bomb = belt.find((k) => BOMB.has(k.id)); if (bomb) for (const w of danger) if (w.front - w.base < 2.5 && w.hp > 350) { const c = Math.floor(w.front); for (const k of [c, c - 1, c + 1]) if (k >= 0 && k < 9 && free(k, w.r) && put(bomb, k, w.r)) return; }
    const load = (w) => w.hp + ahead[w.r] * 400, guard = (w) => load(w) / (w.dps + 12);
    for (const k of belt) { if (ROWKILL.has(k.id) || BOMB.has(k.id)) continue;
      if (SUN_PLANTS.includes(k.id)) { const cols = intent.sunGoal ? B.flowerCols : [0], safe = [...rows].sort((a, b) => (b.front > 6) - (a.front > 6) || b.dps - a.dps);
        for (const c of cols) for (const w of safe) if (w.front > c + 2) { const old = at(c, w.r); if (old.some((p) => SUN_PLANTS.includes(p.id))) continue; if (old.length) s._tryShovelSweepCell(c, w.r); if (put(k, c, w.r)) return; } }
      else if (WALLS.has(k.id)) { const inPen = penRow < 0 ? 0 : P.filter((p) => p.row === penRow && WALLS.has(p.id)).length; if (short && inPen < B.pen) for (const c of [6, 7, 5, 4]) if (rows[penRow].front > c + 0.7 && free(c, penRow) && put(k, c, penRow)) return; for (const w of [...rows].sort((a, b) => wallAt(a.r) - wallAt(b.r) || load(b) - load(a))) for (const c of B.wall) if (w.front > c + 0.7 && free(c, w.r) && put(k, c, w.r)) return; }
      else { const order = [...rows].filter((w) => !short || w.dps < (s.currentWaveIdx < 5 ? B.early : B.guns) && !(holding && w.r === penRow)).sort((a, b) => guard(b) - guard(a));
        if (!order.length) { let done = false; for (const w of rows) for (const c of [3, 4, 5, 6, 7]) if (!done && w.front > c + 1.5 && free(c, w.r) && put(k, c, w.r)) { s._tryShovelSweepCell(c, w.r); done = true; } if (done) return; continue; }
        for (const w of order) for (const c of book.shoot || [2, 3, 4, 5, 1]) if (w.front > c + 0.7 && free(c, w.r) && put(k, c, w.r)) return;
        const old = P.filter((p) => v(p.id) > 0 && v(p.id) < v(k.id)).sort((a, b) => v(a.id) - v(b.id))[0]; if (old) { s._tryShovelSweepCell(old.col, old.row); if (put(k, old.col, old.row)) return; } }
      // no room and the belt fills up: the most eaten plant of the same kind is dug up and planted again
      if (v(k.id) && belt.length >= 3) { const worn = P.filter((p) => p.id === k.id && true).sort((a, b) => a.hp - b.hp)[0]; if (worn && rows[worn.row].front > worn.col + 1) { s._tryShovelSweepCell(worn.col, worn.row); if (put(k, worn.col, worn.row)) return; } }
      // nowhere to put it: a shield in front of the busiest row
      if (belt.length >= slowAt - 1) for (const w of [...danger, ...rows]) for (const c of [7, 6, 8, 5]) if (w.front > c + 0.8 && free(c, w.r) && put(k, c, w.r)) return;
    }
  }
  let next = 0, wave = -1, known = new Map(), stand = new Map(), err = 0, end = "time", lastPf = -99;
  const colOf = (z) => (z.x - LX) / CW, hpOf = (z) => Math.max(0, z.hp) + Math.max(0, z.armorHp || 0);
  while (t < (o.max || 700) && !(o.until && o.until())) {
    if (loadingPams(s)) await pamsIn(s); if (o.frame) await o.frame(t);
    try { s.step(DT); } catch (e) { if (++err > 5) { end = "err " + e.message; break; } } t += DT;
    if (s.outcome) { end = s.outcome; break; }
    if (s.endLevelBag) { end = "win"; break; }
    for (const u of s.suns) if (!u.collecting && !u.collected && !u.isBomb) s._collectSun(u);
    for (const f of s.pfDrops || []) if (!f.collecting) s._collectPfDrop(f, true);
    if (t < next) continue; next = t + 0.2;
    if (window.gc && performance.memory.usedJSHeapSize > 480e6) window.gc(); // several pages train side by side: keep each one small
    if (s.currentWaveIdx !== wave) { wave = s.currentWaveIdx; st.marks.push([wave, Math.round(t), s.sun]); }
    const P = s.plants.filter((p) => p.hp > 0), Z = s.zombies.filter((z) => z.hp > 0 && !z.dead && !z.hypnotized && !z.isHypnotized && !(z.iceBlockCondId === 31 && z.iceBlockTimer > 0) && colOf(z) < 9.6);
    st.peak = Math.max(st.peak, P.length);
    for (const [p, k] of known) if (!P.includes(p)) { if (!INSTANT.has(k.id)) say(`lost ${k.id} c${k.c + 1} r${k.r + 1} front ${Z.filter((z) => z.row === k.r).map((z) => z.id + "@" + (colOf(z) + 1).toFixed(1)).slice(0, 3)}`); known.delete(p); }
    for (const p of P) if (!known.has(p)) known.set(p, { id: p.id, c: p.col, r: p.row });
    for (const z of [...alive]) if (!s.zombies.includes(z) || z.hp <= 0) { alive.delete(z); kills.push(t); } for (const z of Z) alive.add(z);
    while (kills.length && t - kills[0] > (intent.combo?.time || 45)) kills.shift(); st.best = Math.max(st.best, kills.length);
    const at = (c, r) => P.filter((p) => p.col === c && p.row === r && p.id !== "lilypad"), free = (c, r) => !at(c, r).length;
    const can = (id, c, r) => !(s.mold && s.mold[r] && s.mold[r][c]) && s._w6c_canBattlePlantAtCell(id, c, r) && (s.canPlacePlant(id, c, r, 1) || (pk("lilypad") && s.canPlacePlant("lilypad", c, r, 1)) || at(c, r).length > 0);
    const ready = (id) => { const p = pk(id); return p && p.cooldownRem <= 0 && s._spendableSun() >= p.cost && (s.sunUsedTotal || 0) + p.cost <= intent.maxSun; };
    const plant = (id, c, r) => { if (c < 0 || c > 8 || !ready(id)) return false; if (P.length >= intent.maxPlants) return false;
      if (id !== "lilypad" && pk("lilypad") && !s.canPlacePlant(id, c, r, 1) && ready("lilypad") && s.canPlacePlant("lilypad", c, r, 1)) return plant("lilypad", c, r);
      if (!s._w6c_canBattlePlantAtCell(id, c, r) || !s.canPlacePlant(id, c, r, 1) || !s.tryPlantFromPacket(pk(id), c, r)) return false; s._resolvePlantExtraProps && s._resolvePlantExtraProps(s.plants[s.plants.length - 1]); st.planted[id] = (st.planted[id] || 0) + 1; return true; };
    const soon = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 3), ahead = [0, 1, 2, 3, 4].map((r) => soon.reduce((a, w, i) => a + w.hp[r] / (i + 1), 0) / 400), jumps = [0, 1, 2, 3, 4].map((r) => soon.reduce((a, w) => a + w.jump[r], 0));
    const floorCol = intent.line ? intent.line : 0;
    // A plant frozen solid does nothing until something thaws it. A Hot Potato on its cell does, at once and for next to
    // nothing: the big guns first, then the flowers (one gives the price back in 25 s).
    if (pk("hotpotato") && (book.auto?.thaw ?? 1)) { st.thaw = st.thaw || new Map(); const icy = (r) => Z.some((z) => z.row === r && /hunter/.test(z.id) && colOf(z) > 1) || (plan[s.currentWaveIdx + 1]?.wind?.[r] || 0) > 0; // it would freeze again before it has paid back
      const need = (p) => DPS[p.id] ? DPS[p.id][0] * (Z.some((z) => z.row === p.row) ? 10 : 1) + 100 : SUN_PLANTS.includes(p.id) && !((book.auto?.icy ?? 1) && icy(p.row)) && !Z.some((z) => z.row === p.row && Math.abs(colOf(z) - p.col) < 1.6) ? 50 : 0;
      // Thawing burns whoever stands on that cell (HotPotato ProximityDPS 250 for 2.5 s): a frozen wall with a pack at it is an oven
      const oven = P.filter((p) => p.frostStage >= 3 && t - (st.thaw.get(p) ?? -99) > 4).map((p) => ({ p, v: Z.filter((z) => z.row === p.row && colOf(z) - p.col > -0.4 && colOf(z) - p.col < 1.05).reduce((a, z) => a + Math.min(500, hpOf(z)), 0) })).sort((a, b) => b.v - a.v)[0];
      if (oven && oven.v >= (book.auto?.oven ?? 400) && plant("hotpotato", oven.p.col, oven.p.row)) { st.thaw.set(oven.p, t); say(`oven ${oven.p.id} c${oven.p.col + 1} r${oven.p.row + 1} v${Math.round(oven.v)}`); continue; }
      const ice = P.filter((p) => p.frostStage >= 3 && need(p) > 0 && t - (st.thaw.get(p) ?? -99) > 6).sort((a, b) => need(b) - need(a))[0]; if (ice && plant("hotpotato", ice.col, ice.row)) { st.thaw.set(ice, t); say(`thaw ${ice.id} c${ice.col + 1} r${ice.row + 1}`); continue; } }
    const windy = [0, 1, 2, 3, 4].map((r) => plan.slice(0, Math.max(0, s.currentWaveIdx + 1) + 8).reduce((a, w) => a + (w.wind?.[r] || 0), 0));
    for (const z of Z) { const k = stand.get(z); if (!k || Math.abs(k.x - z.x) > CW * 0.15) stand.set(z, { x: z.x, t }); }
    const still = (z) => t - (stand.get(z)?.t ?? t) > 14 && t - (stand.get(z)?.hit ?? -9) > 3;
    const rows = [0, 1, 2, 3, 4].map((r) => { const zs = Z.filter((z) => z.row === r).sort((a, b) => a.x - b.x), mine = P.filter((p) => p.row === r && !INSTANT.has(p.id));
      const hp = zs.reduce((a, z) => a + hpOf(z), 0), big = zs.length > 2 ? 1 : 0, front0 = zs.length ? colOf(zs[0]) : 99, stones = (s.gridItems || []).filter((g) => g.row === r && /grave|zombietarget/.test(String(g.id)) && g.col < front0).map((g) => g.col);
      // a gravestone between a pea shooter and the zombie takes the peas
      const air = zs.length && FLYER.test(zs[0].id); // spikes on the ground do nothing to what flies over them
      const dps = mine.reduce((a, p) => a + (DPS[p.id] && !(/^spike/.test(p.id) && (air || p.col > front0)) ? DPS[p.id][big] * (STRAIGHT.has(p.id) && stones.some((c) => c > p.col) ? 0.15 : 1) : 0), 0);
      return { r, zs, hp, dps, air, front: zs.length ? colOf(zs[0]) : 99, base: Math.max(floorCol ? floorCol - 0.6 : -1, ...intent.protect.filter((p) => p.row === r).map((p) => p.col), ...mine.filter((p) => p.id !== "puffshroom" && (SUN_PLANTS.includes(p.id) || DPS[p.id])).map((p) => p.col)), edge: Math.max(-1, ...mine.map((p) => p.col)), need: hp / (dps * 18 + 60) }; });
    if (o.trace && t > o.trace[0] && t < o.trace[1] && Math.round(t * 5) % 10 === 0) log.push(Math.round(t) + " sun " + s.sun + " " + rows.filter((w) => w.zs.length).map((w) => `r${w.r + 1} f${(w.front + 1).toFixed(1)} base${w.base.toFixed(1)} dps${w.dps} need${w.need.toFixed(1)} ${w.zs[0].id}`).join("; ") + " | cd " + s.seedPackets.map((p) => p.id.slice(0, 4) + Math.round(p.cooldownRem)).join(" "));
    if (o.trace && Math.floor(t / 10) !== st.eco) { st.eco = Math.floor(t / 10); log.push(`ECO ${Math.round(t)}s w${s.currentWaveIdx + 1} sun${s.sun} made${s.sunProducedTotal} fl${P.filter((p) => SUN_PLANTS.includes(p.id)).length} | ${Object.entries(st.planted).map(([k, n]) => k.slice(0, 6) + n).join(" ")} | ${rows.map((w) => `${Math.round(w.hp)}@${w.zs.length ? (w.front + 1).toFixed(1) : "-"}/${w.dps}`).join(" ")}`); }
    // bananas, coconut cannons: fire at the richest spot
    for (const p of P) if ((p.id === "banana") && (p.reloadTimer || 0) <= 0 && !(p.attackAnimTimer > 0) && !(p.pfTimer > 0) && !(p.frostStage >= 3) && !p.sheepedBy && (p.m_state ?? 1) === 1 && Z.length) { // the same conditions as a tap on it (BoardInput): the reload clock reads 0 while it is still firing
      const best = Z.map((z) => [z, Z.filter((q) => Math.abs(q.row - z.row) <= 1 && Math.abs(q.x - z.x) < CW).reduce((a, q) => a + Math.min(1200, hpOf(q)), 0)]).sort((a, b) => b[1] - a[1])[0];
      if (best[1] > 500 && colOf(best[0]) < 8.7) { const z = best[0]; s._launchArtilleryStrike(p, z.x - 20, geo.LY + (z.row + 0.75) * geo.CH - 18, z.row); break; } }
    // Plant Food goes to the row that is losing
    // Plant Food: for the row that will not hold, on its strongest gun that can reach them; a full bank is not hoarded
    if (s.plantFood > 0 && t - lastPf > 3) { const full = s.plantFood >= (s.maxPlantFood || 3), cand = [...rows].filter((w) => w.zs.length && w.dps > 0 && w.need > 0.55 && (w.front < w.base + 2.6 && w.hp > 350 || full && w.front < 8.5 && w.hp > 700)).sort((a, b) => b.need - a.need);
      for (const w of cand) { const p = P.filter((p) => p.row === w.r && DPS[p.id] && p.col < w.front && w.front - p.col < (reach(p.id) || 9)).sort((a, b) => DPS[b.id][0] - DPS[a.id][0] || b.col - a.col)[0]; if (p && s._canApplyPlantFoodAt(p.col, p.row) && s.triggerPlantFoodAt(p.col, p.row)) { st.pf++; lastPf = t; say(`plant food ${p.id} r${w.r + 1} hp${Math.round(w.hp)}`); break; } } }
    if (onBelt) { st.beltN = (st.beltN || 0) + 1; st.beltSum = (st.beltSum || 0) + s._beltPackets().length; if (o.trace && Math.floor(t / 10) !== st.tick) { st.tick = Math.floor(t / 10); log.push(`${Math.round(t)}s w${s.currentWaveIdx + 1} cd${(s.waveCountdown || 0).toFixed(0)} made ${s.sunProducedTotal} belt ${s._beltPackets().map((k) => k.id.slice(0, 6))} avg ${(st.beltSum / st.beltN).toFixed(1)} | ${rows.map((w) => `${w.zs.length}z${Math.round(w.hp)}@${w.zs.length ? w.front.toFixed(1) : "-"} d${w.dps}`).join(" ; ")}`); } playBelt({ P, Z, rows, ahead, at, free, colOf, hpOf, kills }); continue; }
    // 1. answers for whoever is about to break through, cheapest first
    let did = false;
    // a swashbuckler comes down behind the wall: a puncher is waiting where it lands
    const puncher = (r) => P.filter((p) => (p.id === "bonkchoy" || p.id === "snapdragon") && p.row === r && p.col >= 3 && p.col <= 5).length, landing = [0, 1, 2, 3, 4].filter((r) => (jumps[r] || Z.some((z) => z.id === "swashbuckler" && z.row === r)) && puncher(r) < (jumps[r] > 1 ? 2 : 1));
    if (intent.jump) for (const r of landing) if (ready("bonkchoy") && [4, 3, 5].some((k) => free(k, r) && plant("bonkchoy", k, r))) { did = true; break; }
    if (did) continue;
    // Foresight: will this row kill what walks in it before it reaches the plants worth keeping? If not, the cheapest thing
    // that closes the gap goes in, and the sun for it is kept back while the zombie is still on its way.
    let keep = 0, urgent = false;
    // Someone is already among the flowers (a thrown imp, a rider, a leak): the row is worth more than a flower, so one is
    // dug up and whatever is ready goes in next to them.
    if (book.rescue && !onBelt) { const inside = rows.filter((w) => w.zs.length && w.front < (book.tune?.leak ?? 3.2)).sort((a, b) => a.front - b.front);
      for (const w of inside) { const f = w.front, c = Math.max(0, Math.floor(f)), near = w.zs.filter((z) => colOf(z) < f + 1.3), hp = near.reduce((a, z) => a + hpOf(z), 0), hit = P.filter((p) => p.row === w.r && (DPS[p.id]?.[0] || 0) >= 20 && Math.abs(p.col + 0.5 - f) < (GUNS[p.id] && GUNS[p.id][4] > 3 && p.col < f ? 9 : 1.9)).reduce((a, p) => a + DPS[p.id][0], 0), time = (f + 0.6) / 0.2 + 2;
        if (hit * time > hp * 1.3) continue; const cells = [c - 1, c, c + 1].filter((k) => k >= 0 && k < 9);
        // the stalker strikes what has just walked past it, so it goes up right behind
        const behind = [Math.floor(f + 0.35), c + 1].filter((k, i, a) => k >= 0 && k < 9 && a.indexOf(k) === i), far = new Set(["puffshroom", "peashooter", "cabbagepult", "snowpea", "repeater"]), force = (id) => ready(id) && (id === "celerystalker" ? behind : far.has(id) ? [c - 2, c - 3, c - 1].filter((k) => k >= 0) : cells).some((k) => { const h = at(k, w.r); if (h.length && !h.every((p) => p.id === "puffshroom" || SUN_PLANTS.includes(p.id))) return false; if (h.length && s._canShovelPlantAt(k, w.r)) s._tryShovelSweepCell(k, w.r); return plant(id, k, w.r); }) && (say(`inside ${id} r${w.r + 1} hp${Math.round(hp)}@${(f + 1).toFixed(1)}`), true);
        const list = [...(hp < 130 && c >= 2 ? ["puffshroom"] : []), ...(book.script && hp < 700 ? ["celerystalker"] : []), ...(hp > 450 ? ["squash", "jalapeno", "chilibean"] : []), ...["bonkchoy", "nightshade", "snapdragon", "bowlingbulb", "peashooter", "cabbagepult", ...(book.script ? [] : ["snowpea", "repeater"])], "squash", "guacodile", "chilibean", "jalapeno", "iceburg", "puffshroom"].filter((id) => pk(id));
        for (const id of list) if (force(id)) { did = true; break; } if (did) break;
        const cost = Math.min(...list.filter((id) => pk(id).cooldownRem < 2 && pk(id).cost > 0).map((id) => pk(id).cost), 999); if (cost < 999) { keep = Math.max(keep, cost); urgent = true; } }
      if (did) continue; }
    // A level always sends the same rows, so a player who has seen it once is there first: a mine is buried where the next
    // heavy one will walk, and every row gets its stalker as soon as the packet is back.
    if (book.rescue && !onBelt && (book.tune?.plan ?? 1)) { const T = book.tune || {}, cur = s.currentWaveIdx, look = (n) => plan.slice(Math.max(0, cur + 1), cur + 1 + n), sum = (r, n) => look(n).reduce((a, w, i) => a + w.hp[r] / (1 + i * 0.5), 0) + rows[r].hp, tops = (r, n) => Math.max(0, ...look(n).map((w) => w.top[r]), ...rows[r].zs.map(hpOf));
      const calm = !rows.some((w) => w.zs.length && w.front < Math.max(0, w.base) + 1.6), hasIn = (r, id) => P.some((p) => p.row === r && p.id === id);
      const emptyCell = (c, r) => c >= 0 && c < 9 && (free(c, r) || at(c, r).every((p) => p.id === "puffshroom")), put = (id, c, r) => { if (!emptyCell(c, r)) return false; if (!free(c, r)) s._tryShovelSweepCell(c, r); return plant(id, c, r) && (say(`early ${id} r${r + 1}`), true); };
      if (calm && pk("celerystalker")) { const c0 = T.stalkCol ?? 5, many = (r) => P.filter((p) => p.row === r && p.id === "celerystalker").length, least = Math.min(...[0, 1, 2, 3, 4].map(many)), order = [0, 1, 2, 3, 4].filter((r) => many(r) <= least && many(r) < (T.stalks ?? 1) && sum(r, 3) > 0).sort((a, b) => sum(b, 3) - sum(a, 3)); if (order.length) { if (ready("celerystalker")) { for (const r of order) { const wl = P.filter((p) => p.row === r && WALLS.has(p.id)).sort((a, b) => b.col - a.col)[0], cells = wl ? [wl.col + 1] : [c0, c0 + 1, c0 + 2, c0 - 1].filter((c) => c < 9); if (cells.some((c) => rows[r].front > c + 0.4 && put("celerystalker", c, r))) { did = true; break; } } if (did) continue; } else if (pk("celerystalker").cooldownRem < 5) keep = 50; } }
      if (calm && ready("potatomine")) { const c0 = T.mineCol ?? 6, order = [0, 1, 2, 3, 4].filter((r) => !hasIn(r, "potatomine") && tops(r, T.mineAll ? 3 : 2) > (T.mineAll ? 100 : 600)).sort((a, b) => T.mineAll ? (rows[a].zs.length && rows[a].front < 6 ? 1 : 0) - (rows[b].zs.length && rows[b].front < 6 ? 1 : 0) || tops(b, 1) - tops(a, 1) || sum(b, 2) - sum(a, 2) : tops(b, 2) - tops(a, 2) || sum(b, 2) - sum(a, 2)); for (const r of order) if ([c0, c0 - 1, c0 - 2, c0 - 3].some((c) => c >= 1 && rows[r].front > c + 2.9 && put("potatomine", c, r))) { did = true; break; } if (did) continue; } }
    if (book.rescue) { const K = { late: 12, gap: 1, mine: 13, ...(book.tune || {}) }, risk = [];
      for (const w of rows) if (w.zs.length) { const speed = Math.max(0.12, ...w.zs.slice(0, 3).map((z) => Math.min(0.6, Number(z.speed) || 0.18))), stop = Math.max(0, w.base) + 0.8, wallHp = P.filter((p) => p.row === w.r && WALLS.has(p.id) && p.col < w.front).reduce((a, p) => a + p.hp, 0);
        const arrive = Math.max(0, w.front - stop) / speed, held = arrive + wallHp / (100 * Math.min(4, w.zs.length)), reach = P.filter((p) => p.row === w.r && DPS[p.id]).reduce((a, p) => { const far = GUNS[p.id] ? GUNS[p.id][4] : 2.5, wait = Math.max(0, w.front - p.col - 0.5 - far) / speed; return a + DPS[p.id][w.zs.length > 2 ? 1 : 0] * Math.max(0, held - wait); }, 0);
        const set = P.filter((p) => p.row === w.r && /potatomine|squash/.test(p.id) && p.col < w.front).length * 1500 + P.filter((p) => p.row === w.r && p.id === "celerystalker").length * (wallHp > 500 ? 110 * wallHp / (100 * Math.min(4, w.zs.length)) : 650), gap = w.hp * K.gap - reach - set; if (gap > 0) risk.push({ w, arrive, gap }); }
      risk.sort((a, b) => a.arrive - b.arrive);
      // Every answer the bot knows. The order and the limits are the trainable part (book.tune).
      const ORDER = K.order || ["potatomine", "iceburg", "celerystalker", "wall", "chilibean", "squash", "gun", "guacodile", "jalapeno"];
      for (const { w, arrive, gap } of risk) { const f = w.front, c = Math.floor(f), go = (id, cells) => ready(id) && cells.some((k) => k >= 0 && k < 9 && (free(k, w.r) || at(k, w.r).every((p) => p.id === "puffshroom") && s._tryShovelSweepCell(k, w.r) !== false) && plant(id, k, w.r)) && (say(`${id} r${w.r + 1} gap${Math.round(gap)} in${arrive.toFixed(0)}s`), true);
        const wall = P.filter((p) => p.row === w.r && WALLS.has(p.id) && p.col < f && p.hp > 600).sort((a, b) => b.col - a.col)[0], head = hpOf(w.zs[0]), lim = (id, d) => (K[id] === undefined ? d : K[id]);
        const act = {
          potatomine: () => { const m = Math.floor(f - K.mine * 0.19 - 0.6); const heavySoon = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 2).some((x) => x.top.some((h) => h > 600)); return gap > lim("mineGap", 0) && (!(book.tune?.plan ?? 1) || !heavySoon || hpOf(w.zs[0]) > 600 || gap > 500) && m >= Math.max(1, w.base) && !P.some((p) => p.row === w.r && p.id === "potatomine") && go("potatomine", [m, m - 1, m - 2].filter((k) => k >= 1)); },
          iceburg: () => gap > 60 && w.dps >= 10 && f - Math.max(0, w.base) < 4.5 && f < 8.4 && !w.zs.some((z) => z.freezeTimer > 0 || z.chillTimer > 0) && !P.some((p) => p.id === "iceburg" && p.row === w.r) && go("iceburg", [Math.floor(f - 0.35), Math.floor(f - 1.35)]),
          celerystalker: () => gap > lim("stalkGap", 0) && P.filter((p) => p.row === w.r && p.id === "celerystalker").length < lim("stalkMax", 2) && go("celerystalker", wall ? [wall.col + 1] : [Math.floor(f - 1.3), Math.floor(f - 2.3), Math.floor(f - 0.4)].filter((k) => k >= 1)),
          wall: () => { const id = book.wall; if (!WALLS.has(id) || wall || f - w.base <= 1.6 || gap < lim("wallGap", 0)) return false; const guns = P.filter((p) => p.row === w.r && DPS[p.id] && p.col < f - 1).map((p) => p.col), sc = P.filter((p) => p.row === w.r && p.id === "celerystalker" && p.col >= 1 && p.col < f + 0.5).map((p) => p.col - 1), k0 = Math.min(6, Math.floor(f - 1.1), guns.length ? Math.max(...guns) + 1 : 6); return go(id, [...sc, k0, k0 - 1].filter((k) => k > w.base)); },
          chilibean: () => head > lim("beanHp", 700) && f < 8.5 && f - w.base < 5.5 && go("chilibean", [Math.floor(f - 0.4), Math.floor(f - 1.4)]),
          squash: () => gap > lim("squashGap", 350) && f < 8.6 && f - w.base < 3.2 && (arrive < K.late || gap > 900) && go("squash", [c, c - 1, c + 1]),
          gun: () => { if (!pk(book.rescue) || arrive >= K.late + 6) return false; const back = (GUNS[book.rescue]?.[4] || 1) > 3, n = P.filter((p) => p.row === w.r && p.id === book.rescue).length, a = Math.min(6, Math.floor(f - 1.4)); return n < lim("gunMax", 2) && go(book.rescue, (back ? [0, 1, 2, 3] : [a, a - 1, a - 2]).filter((k) => k >= 0 && k < f - 0.8)); },
          guacodile: () => gap > 50 && gap < 700 && f < 8 && f - w.base < 4 && go("guacodile", [c - 1, c, c - 2]),
          jalapeno: () => f < 8.6 && (arrive < 4 && gap > lim("jalLate", 250) || gap > lim("jalGap", 1600) && arrive < K.late) && go("jalapeno", [8, 7, 6, 5, 4, 3, 2, 1, 0]) };
        for (const id of ORDER) if (act[id] && act[id]()) { did = true; break; } if (did) break;
        if (arrive < K.late) { const soonReady = (id, g) => id && pk(id) && gap > g && pk(id).cooldownRem < arrive ? pk(id).cost : 0, next = [soonReady("celerystalker", 0), wall ? 0 : soonReady(book.wall, 0), soonReady("squash", 350), soonReady("chilibean", 700), soonReady("jalapeno", 900), soonReady(book.rescue, 0)].filter(Boolean); if (next.length) { keep = Math.max(keep, Math.min(...next)); if (arrive < (K.hold ?? 8)) urgent = true; } } } }
    if (did) continue;
    const mineAt = (r) => P.some((p) => /potatomine/.test(p.id) && p.row === r);
    for (const w of [...rows].sort((a, b) => (a.front - a.base) - (b.front - b.base))) {
      if (!w.zs.length) continue; const z = w.zs[0], f = w.front, near = f - w.base, h = hpOf(z), c = Math.floor(f), low = w.dps < 25, big = [...w.zs].sort((a, b) => hpOf(b) - hpOf(a))[0];
      const pack = w.zs.filter((q) => colOf(q) < f + 1.2).reduce((a, q) => a + hpOf(q), 0), weak = pack < 250 && !low, mined = P.some((p) => /potatomine|guacodile|squash/.test(p.id) && p.row === w.r && p.col < f);
      const panic = near < 1.25 || f < 1.6, here = [c, c - 1, c + 1].filter((k) => k >= 0 && k > w.base - 1), use = (id, cells) => ready(id) && cells.some((k) => free(k, w.r) && plant(id, k, w.r)) && (say(`${id} r${w.r + 1} on ${z.id}@${(f + 1).toFixed(1)}`), true);
      if (f > 8.6 || weak && !panic) continue;
      if (!book.rescue && ((panic && w.hp > 500) || w.hp > 1500 && near < 3.5 || w.hp > 3000) && use("jalapeno", [8, 7, 6, 5, 4, 3, 2, 1, 0])) { did = true; break; }
      if (ready("cherry_bomb") && near < 4) { const area = Z.filter((q) => Math.abs(q.row - w.r) <= 1 && Math.abs(colOf(q) - f) < 1.5).reduce((a, q) => a + Math.min(1800, hpOf(q)), 0); if ((area > 2800 || panic && area > 900) && use("cherry_bomb", here)) { did = true; break; } }
      // a puncher next to whoever got in: cheap, ready every three seconds, hits both ways
      if (ready("bonkchoy") && near < (f > 7 ? 1.7 : 2.8) && w.hp > w.zs.length * 60 && P.filter((p) => p.id === "bonkchoy" && p.row === w.r && Math.abs(p.col + 0.5 - f) < 1.9).length < (w.hp > 1500 ? 2 : 1) && use("bonkchoy", (f > 7 ? [c - 1] : [c - 1, c - 2, c + 1]).filter((k) => k >= Math.ceil(floorCol)))) { did = true; break; }
      if (mined && !panic) continue; if (pk("bonkchoy") && pack < 250 && !panic) continue;
      if (ready("guacodile") && near < 3.2 && f < 7.5 && pack < 700 && use("guacodile", [c - 1, c, c - 2].filter((k) => k >= 0))) { did = true; break; }
      if (near < 3 && (pack > 500 || low || panic) && use("squash", here)) { did = true; break; }
      if (near < 3.2 && hpOf(z) > 500 && !/garg/.test(z.id) && use("chilibean", [c - 1, c].filter((k) => k >= 0))) { did = true; break; }
      if (near < 2 && (pack > 700 || panic) && use("stunion", here)) { did = true; break; }
      if (near < 3 && (h > 500 || panic || /explorer/.test(z.id)) && !(z.freezeTimer > 0) && !P.some((p) => p.id === "iceburg" && p.row === w.r) && use("iceburg", [c - (f - c < 0.35 ? 1 : 0)])) { did = true; break; }
      if (panic && use("springbean", [c - (f - c < 0.4 ? 1 : 0)])) { did = true; break; }
    }
    if (!did && Z.length < 6) for (const z of Z) if (still(z)) { const c = Math.min(8, Math.floor(colOf(z))); for (const id of ["squash", "bonkchoy", "jalapeno", "snapdragon", "guacodile", "bowlingbulb"]) if (ready(id) && [c, c - 1, c + 1, c - 2].some((k) => k >= 0 && k < 9 && free(k, z.row) && plant(id, k, z.row))) { stand.get(z).hit = t; did = true; say(`hunt ${z.id} with ${id}`); break; } if (did) break; }
    // free shrooms: they cost nothing, so one goes down whenever the packet is ready, where it shoots and blocks
    if (!did && ready("puffshroom")) for (const w of [...rows].sort((a, b) => book.rescue ? (b.hp + ahead[b.r] * 260 + 30) / (b.dps + 8) - (a.hp + ahead[a.r] * 260 + 30) / (a.dps + 8) : (b.zs.length ? b.need + 0.2 : 0) - (a.zs.length ? a.need + 0.2 : 0))) { const lo = Math.max(0, Math.ceil(floorCol)), shield = Math.max(0, ...P.filter((p) => p.row === w.r && WALLS.has(p.id) && p.col < w.front).map((p) => p.col)), top = Math.min(shield ? shield - 1 : Math.max(lo, book.tune?.puff ?? 4), Math.floor(w.front - (w.front - w.base < 3 ? 1.1 : 2))); let hit = false; for (let k = top; k >= lo; k--) if (free(k, w.r) && !book.build.some((b) => b.cols.includes(k) && !b.over && ready(b.id) && b.id !== "puffshroom" && (!b.rows || b.rows.includes(w.r))) && plant("puffshroom", k, w.r)) { hit = true; break; } if (hit) { did = true; break; } }
    // graves in the way of the plan are eaten first, the row in most trouble ahead of the others
    if (!did && ready("gravebuster") && s.sun >= 100 && !rows.some((w) => w.front < 8.5 && w.dps < 25) && !P.some((p) => p.id === "gravebuster")) { const cells = new Set(book.build.flatMap((b) => b.cols)), g = (s.gridItems || []).filter((g) => /grave/.test(String(g.id)) && cells.has(g.col) && s.canPlacePlant("gravebuster", g.col, g.row, 1)).sort((a, b) => Math.min(9, rows[a.row].front) - Math.min(9, rows[b.row].front) || a.col - b.col).find((g) => rows[g.row].front > g.col + 1); if (g && plant("gravebuster", g.col, g.row)) did = true; }
    // mines go in early, in front of the line, where nothing will step on them before they are armed
    if (!did && !(book.rescue && (book.tune?.plan ?? 1) && plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 3).some((x) => x.top.some((h) => h > 600)))) for (const id of ["potatomine", "primalpotatomine"]) if (ready(id)) {
      const w = [...rows].filter((w) => !mineAt(w.r) && (w.zs.length || w.dps > 0)).sort((a, b) => (b.need + (b.dps ? 0 : 1)) - (a.need + (a.dps ? 0 : 1)))[0]; if (!w) continue;
      const min = Math.max(Math.ceil(floorCol), 2), hi = Math.min(8, Math.floor(w.front - 2.6)); const cells = []; for (let k = Math.max(w.edge + 1, min); k <= hi; k++) cells.push(k); for (let k = Math.min(hi, w.edge); k >= min; k--) cells.push(k);
      if (cells.some((k) => free(k, w.r) && plant(id, k, w.r))) { did = true; break; } }
    if (did) continue;
    // 2. the plan: the first thing still missing, a losing row first
    const missing = []; let order = 0;
    for (const step of book.build) { order++; for (const c of step.cols) for (const r of step.rows || [2, 1, 3, 0, 4]) {
      if (step.ifBlocked !== undefined && can(step.id, step.ifBlocked, r)) continue;
      if (step.alt && step.cols.some((k) => k !== c && (at(k, r).some((p) => p.id === step.id) || (step.cols.indexOf(k) < step.cols.indexOf(c) && can(step.id, k, r))))) continue;
      const h = at(c, r).filter((p) => !INSTANT.has(p.id) && p.id !== "puffshroom"), same = h.find((p) => p.id === step.id);
      if (same && !(step.wall && same.hp < same.maxHp * 0.35)) continue; if (!pk(step.id)) continue;
      if (!same && h.length && !(step.over && h.every((p) => SUN_PLANTS.includes(p.id)) && s.sun > pk(step.id).cost + (step.over > 1 ? 0 : 600))) continue; const fix = same || h[0]; if (!fix && !can(step.id, c, r)) continue; if (step.wall && !book.wallFirst && book.rescue && !fix && !P.some((p) => p.row === r && DPS[p.id])) continue; missing.push({ ...step, c, r, order, fix }); } }
    const cost = (m) => pk(m.id).cost, flowers = P.filter((p) => SUN_PLANTS.includes(p.id)).length;
    const hot = rows.filter((w) => w.need > (book.nerve || 2.2) || (w.zs.length && w.dps === 0 && w.front < 7.2 && !P.some((p) => /potatomine/.test(p.id) && p.row === w.r))).sort((a, b) => b.need - a.need);
    let goal = null;
    // flowers pay for everything else: until the first ones stand, only a row that is really losing comes before them
    const want = book.flowers ?? 13, bloom = missing.filter((m) => SUN_PLANTS.includes(m.id) && !m.fix).sort((a, b) => a.order - b.order || rows[b.r].front - rows[a.r].front).find((m) => rows[m.r].front > m.c + 2.2 && pk(m.id).cooldownRem <= 0 && cost(m) <= s._spendableSun());
    if (pk("puffshroom") && bloom && flowers < want && !rows.some((w) => w.front - w.base < 2 && w.need > 1.5)) goal = bloom;
    if (!goal) for (const w of hot) { goal = missing.filter((m) => m.r === w.r && !(m.wall && w.dps < 40 && !book.wallFirst) && !SUN_PLANTS.includes(m.id) && (cost(m) <= s._spendableSun() || m.fix) && pk(m.id).cooldownRem <= 0 && w.front > m.c + 0.6).sort((a, b) => (book.wallFirst && !P.some((p) => p.row === w.r && p.maxHp >= 2500) ? (a.wall ? 0 : 1) - (b.wall ? 0 : 1) : w.dps < 60 ? (b.wall ? 0 : 1) - (a.wall ? 0 : 1) : 0) || a.order - b.order)[0]; if (goal) break; }
    if (!goal) { const first = missing.sort((a, b) => a.order - b.order)[0]; if (first) { const same = missing.filter((m) => m.order === first.order).sort((a, b) => rows[b.r].need + ahead[b.r] - rows[a.r].need - ahead[a.r]);
      const hold = rows.some((w) => w.zs.length && w.dps < 25 && !P.some((p) => INSTANT.has(p.id) && p.row === w.r)) ? 50 : landing.length ? 150 : 0;
      const covers = (m) => DPS[m.id] && rows[m.r].dps < 25;
      const ok = (m) => pk(m.id).cooldownRem <= 0 && cost(m) + (covers(m) ? 0 : Math.min(hold, Math.max(0, wallet - cost(m)))) <= s._spendableSun() && !(rows[m.r].front < m.c + 1.2 && rows[m.r].front > m.c - 0.8);
      goal = same.find(ok);
      // waiting on a recharge is no reason to idle: take the next thing, and keep enough for the plan
      if (!goal && pk(first.id).cooldownRem > 1) goal = missing.find((m) => m.order > first.order && ok(m) && s._spendableSun() >= cost(m) + (book.reserve || 0)); } }
    // a player who follows a known order of planting: the first thing on the list that is not standing yet. While saving
    // for something dear only cheap flowers go in, and only as long as they still pay for themselves in time.
    if (book.script) { goal = null; const safe = (r, c) => rows[r].front > c + 1.5, hasBetter = (c, r, i) => book.script.slice(i + 1).some(([id2, c2, r2]) => c2 === c && r2 === r && at(c, r).some((p) => p.id === id2));
      const lack = book.script.map(([id, c, r], i) => ({ id, c, r, i, fix: at(c, r).find((p) => p.id !== id && !INSTANT.has(p.id) && p.id !== "puffshroom") })).filter((m) => pk(m.id) && !at(m.c, m.r).some((p) => p.id === m.id) && !hasBetter(m.c, m.r, m.i) && safe(m.r, m.c) && (!m.fix || SUN_PLANTS.includes(m.fix.id) && m.fix.id !== m.id));
      const top = lack[0], shrooms = P.filter((p) => p.id === "sunshroom").length;
      if (top) { if (ready(top.id)) goal = top; else { const wait = pk(top.id).cooldownRem > 1, cheap = lack.find((m) => m.id === "sunshroom" && ready("sunshroom") && !m.fix); if (cheap && (shrooms < (book.cheap ?? 14) || wait)) goal = cheap; else if (wait) goal = lack.find((m) => m.i - top.i < 8 && ready(m.id)) || null; } }
      // from this wave on the giants come: the sun goes to the one plant that fells them, wherever in the order it stood,
      // and only flowers and rows without any gun are paid for meanwhile
      const T = book.tune || {}, big = ["banana", "coconutcannon"].find((id) => pk(id)), have = P.filter((p) => p.id === big).length;
      if (big && s.currentWaveIdx + 1 >= (T.bigWave ?? 9) && have < (T.bigMax ?? 6)) {
        const spot = [1, 0, 2].flatMap((c) => [0, 1, 2, 3, 4].map((r) => ({ id: big, c, r, i: 0, fix: at(c, r).find((p) => !INSTANT.has(p.id) && p.id !== "puffshroom") }))).filter((m) => rows[m.r].front > m.c + 3 && !at(m.c, m.r).some((p) => p.id === big) && (!m.fix || m.fix.id !== "primalsunflower" && (m.c !== 0 || T.bigOver))).sort((a, b) => a.c - b.c || rows[b.r].front - rows[a.r].front)[0];
        if (spot) { if (ready(big)) goal = spot; else if (goal && goal.id !== big && !SUN_PLANTS.includes(goal.id) && P.some((p) => p.row === goal.r && DPS[p.id])) { goal = lack.find((m) => SUN_PLANTS.includes(m.id) && ready(m.id) && !m.fix) || null; } } } }
    // Free play: no fixed cells. What the next waves send down each row says how much fire the row needs; whatever is not
    // needed for that yet goes into flowers, then walls, then more fire. Works on any lawn, whatever cells are blocked.
    if (book.auto && !book.script) { const A = { want: 12, sec: 24, flowerCap: 3, wallCol: 6, rate: 11, slack: 8, walls: 1, first: 2, brave: 10, owe: 2, calm: 3, layers: 2, pace: 0.35, nearMax: 7, dig: 500, safe: 2.5, spread: 0, idle: 0, rear: 1, /* what shoots far stands at the back, the sun plants in front of it */ ...book.auto }; goal = null; if (frail) A.walls = 0;
      // A gun that costs a fortune wants an economy first: many flowers early, cheap plants to hold the rows meanwhile, and
      // from then on the sun is saved for it instead of being spent on whatever is affordable.
      const dear = s.seedPackets.filter((k) => DPS[k.id] && k.cost >= (A.dearAt || 600)).sort((a, b) => b.cost - a.cost)[0], bigs = dear ? P.filter((p) => p.id === dear.id).length : 0, cheapGun = s.seedPackets.some((k) => DPS[k.id] && k.id !== "puffshroom" && k.cost < 600);
      if (dear) { // a flower pays for itself only after some 50 s: the first gun comes soonest when the flowers stop in time
        A.want = Math.min(A.rich || 18, (A.cap1 ?? 18) + bigs * (A.per ?? 4)); A.rate = A.grow || 6; A.owe = 0; A.calm = 0; A.rich1 = 1; }
      const gunRow = (r) => dear ? P.filter((p) => p.row === r && p.id === dear.id).length : 0, close = dear && dear.cooldownRem < 8 && s._spendableSun() > dear.cost - (A.near ?? 0);
      // a level that caps the sun spent: few flowers, and what nobody needs yet is bought no faster than the waves come
      const cap = intent.maxSun, used = s.sunUsedTotal || 0, pace = cap < 1e6 ? cap * (A.pace + (1 - A.pace) * (s.currentWaveIdx + 1) / Math.max(1, plan.length)) - used : 1e6; if (cap < 1e6) A.want = Math.min(A.want, Math.max(3, Math.round(cap / 500)));
      const nextUp = (r, k) => { const nx = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 1 + k); return nx.reduce((a, w, i) => a + (w.hp[r] + (w.loose || 0) / 5) * ([0.8, 0.5, 0.3][i] || 0.3), 0); }, line = Math.max(floorCol, 0.5);
      const cellOk = (id, c, r) => can(id, c, r) && !at(c, r).some((p) => !INSTANT.has(p.id) && p.id !== "puffshroom"), wallHp = (r, f) => P.filter((p) => p.row === r && WALLS.has(p.id) && p.col < f).reduce((a, p) => a + p.hp, 0);
      // seconds until the first zombie of the row reaches what must not fall, walls in its way included
      const D = [0, 1, 2, 3, 4].map((r) => { const w = rows[r], n = w.zs.length, speed = n ? Math.max(0.12, ...w.zs.slice(0, 3).map((z) => Math.min(0.6, Number(z.speed) || 0.18))) : 0.19, stop = Math.max(line, Math.min(w.base, 3) + 0.8), left = n ? Math.max(0, w.front - stop) / speed + (w.air ? 0 : wallHp(r, w.front) / (100 * Math.min(4, n))) : 60; return { r, w, n, left, gap: n ? w.hp - w.dps * Math.max(0, left - A.slack) : 0, lack: (w.hp + nextUp(r, 3)) / (A.sec * (9.5 - line) / 9) - w.dps, crowd: n > 2 || (plan[s.currentWaveIdx + 1]?.n?.[r] || 0) > 2 }; });
      const spend = s._spendableSun(), guns = s.seedPackets.filter((k) => DPS[k.id] && k.id !== "puffshroom" && k.id !== "banana" && k.cooldownRem <= 0 && k.cost <= spend), val = (k, crowd) => (DPS[k.id][0] + (crowd ? DPS[k.id][1] : DPS[k.id][0])) / 2;
      const graved = (r, c) => (s.gridItems || []).some((g) => g.row === r && g.col > c && /grave/.test(String(g.id)));
      const gunFor = (d) => { let best = null; for (const k of guns) { if (frail && (reach(k.id) || 9) < 2.6) continue; if (k.id === "spikeweed" && (d.w.air || P.some((p) => p.row === d.r && p.id === "spikeweed") || !d.w.dps)) continue; const near = (reach(k.id) || 9) < 2.6, base = Math.ceil(floorCol), cells = near ? [5, 4, 6, 3, 2, 7].filter((c) => c <= A.nearMax) : A.rich1 ? [0, 1, 2] : A.rear ? [0, 1, 4, 3, 2, 5, 6] : [3, 2, 4, 5, 1, 0, 6, 7], f = d.w.front, blocked = STRAIGHT.has(k.id) && d.n > 0 && graved(d.r, 3);
        // a gun in front of their mouths is only a snack: it needs room to shoot, or a wall between
        const shut = (c) => f < c + A.safe && !P.some((p) => p.row === d.r && WALLS.has(p.id) && p.col > c && p.col < f + 0.5 && p.hp > p.maxHp * 0.3);
        const spot = cells.find((c) => !(f < c + 1.5 || shut(c) || near && c < base) && cellOk(k.id, c, d.r)); let c = spot, fix;
        // the row is full or its ground is taken: a flower makes room for the gun
        if (c === undefined && d.lack > 0 && flowers > A.first && !near) { const w = P.filter((p) => p.row === d.r && SUN_PLANTS.includes(p.id) && f > p.col + 1.5).sort((a, b) => b.col - a.col)[0]; if (w) { c = w.col; fix = w; } } if (c === undefined) continue;
        const v = val(k, d.crowd) / Math.sqrt(k.cost + 40) * (blocked ? 0.3 : 1) * (fix ? 0.6 : 1); if (!best || v > best.v) best = { id: k.id, c, r: d.r, v, fix }; } return best; };
      const wallFor = (d) => { if (d.w.air || d.w.zs[0] && /garg/.test(d.w.zs[0].id) || !A.walls || !book.wall || !ready(book.wall)) return null; const hold = P.filter((p) => p.row === d.r && WALLS.has(p.id) && p.col < d.w.front && p.hp > p.maxHp * 0.25).length; if (hold >= (spend > 200 && (d.gap > 0 || late) ? A.layers : 1)) return null;
        const g = P.filter((p) => p.row === d.r && DPS[p.id] && p.id !== "spikeweed").map((p) => p.col), lo = Math.max(g.length ? Math.max(...g) + 1 : 2, Math.ceil(floorCol)), f = d.w.front; for (const c of [A.wallCol, A.wallCol - 1, A.wallCol - 2, A.wallCol + 1, A.wallCol - 3]) if (c >= lo && c < 9 && f > c + 1.1 && cellOk(book.wall, c, d.r)) return { id: book.wall, c, r: d.r };
        // they are already among the guns: whatever free cell is left right in front of them
        if (d.gap > 0) for (const c of [Math.floor(f - 0.9), Math.floor(f - 1.9)]) if (c >= Math.ceil(floorCol) && cellOk(book.wall, c, d.r)) return { id: book.wall, c, r: d.r }; return null; };
      // two kinds of sun plant recharge side by side, so the lawn fills twice as fast: whichever is ready is the one to plant
      const makers = s.seedPackets.filter((k) => SUN_PLANTS.includes(k.id)), maker = [...makers].sort((a, b) => ready(b.id) - ready(a.id) || a.cooldownRem - b.cooldownRem || a.cost - b.cost)[0], room = P.length < intent.maxPlants - (intent.maxPlants < 30 ? 6 : 0), late = s.currentWaveIdx + 1 > plan.length * 0.75;
      const flowerSpot = () => { if (!maker || !ready(maker.id)) return null; const roomy = (w) => [1, 2, 3, 4, 5].filter((c) => cellOk(maker.id, c, w.r)).length, o = [...rows].map((w) => [w, roomy(w)]).sort((a, b) => (b[1] > 2) - (a[1] > 2) || b[0].front - a[0].front).map((x) => x[0]); if (A.rich1 && windy.some((n) => n)) { const cells = o.flatMap((w) => [1, 2, 3, 4].map((c) => [c, w, c + windy[w.r] * (A.chill ?? 1)])).sort((a, b) => a[2] - b[2]); for (const [c, w] of cells) if (w.front > c + 2.6 && (roomy(w) > 1 || flowers < 3) && cellOk(maker.id, c, w.r)) return { id: maker.id, c, r: w.r }; return null; }
        for (const c of A.rich1 ? [1, 2, 3, 4] : A.rear ? [2, 3, 4, 1] : [0, 1, 2, 3].slice(0, A.flowerCap + 1)) for (const w of o) if (w.front > c + 2.6 && (roomy(w) > 1 || flowers < 3) && cellOk(maker.id, c, w.r)) return { id: maker.id, c, r: w.r }; return null; };
      // Holding out until the big guns stand: what is free or cheap is used every time it is ready, where it is worth the most.
      if (dear && (A.hold ?? 1)) { const L = D.map((d) => { const f = d.w.front, wall = P.filter((p) => p.row === d.r && WALLS.has(p.id) && p.col < f + 0.3).sort((a, b) => b.col - a.col)[0], pack = d.w.zs.filter((z) => colOf(z) < f + 1.2), hp = pack.reduce((a, z) => a + Math.min(1800, hpOf(z)), 0); return { ...d, f, wall, pack, hp, cold: pack.some((z) => z.freezeTimer > 0), mined: P.some((p) => p.row === d.r && /potatomine/.test(p.id) && p.col < f), eta: Math.max(0, f - (wall ? wall.col + 1 : 0)) / 0.19 + (wall ? wall.hp / (100 * Math.max(1, Math.min(4, pack.length))) : 0) }; }), near = L.filter((d) => d.n).sort((a, b) => a.eta - b.eta || b.hp - a.hp);
        let done = false; const put = (id, c, r) => c >= 0 && c < 9 && ready(id) && cellOk(id, c, r) && !at(c, r).length && plant(id, c, r);
        if (ready("iceburg")) for (const d of near) { if (d.cold || d.f > 8.2 || d.hp < (A.iceMin ?? 200) || P.some((p) => p.id === "iceburg" && p.row === d.r)) continue; const c = Math.floor(d.f - 0.35); if (put("iceburg", c, d.r) || put("iceburg", c - 1, d.r)) { done = true; break; } }
        if (!done && ready("jalapeno")) { const v = (d) => d.w.zs.reduce((a, z) => a + Math.min(1800, hpOf(z)), 0) * (gunRow(d.r) ? 0.5 : 1), d = [...near].sort((a, b) => v(b) * (b.f < 4 ? 2 : 1) - v(a) * (a.f < 4 ? 2 : 1))[0]; if (d && (v(d) >= (bigs ? A.burn ?? 1100 : A.burn0 ?? A.burn ?? 1100) || d.f < 2.5 && !d.w.dps)) for (const c of [8, 7, 6, 5, 4, 0]) if (put("jalapeno", c, d.r)) { done = true; break; } }
        for (const id of ["cherry_bomb", "grapeshot", "squash", "primalpotatomine"]) if (!done && ready(id)) { const d = near.find((d) => d.hp >= (id === "primalpotatomine" ? 300 : A.bomb ?? 900) && d.f < 8.3); if (d) for (const c of [Math.floor(d.f - 0.3), Math.floor(d.f - 1)]) if (put(id, c, d.r)) { done = true; break; } }
        // mineBy 1: the row they walk through first gets it, 0: the row that gets the most
        // mineBy 2: what the mine will kill. Behind a wall it takes the whole pack that has eaten through; bare it takes one or two.
        const pay = (d) => { const v = d.w.zs.map((z) => Math.min(1800, hpOf(z))), sum = v.reduce((a, x) => a + x, 0), next = plan[s.currentWaveIdx + 1]?.hp?.[d.r] || 0; return d.wall ? (d.eta > 13 ? 1.3 : 0.4) * (sum + next * 0.5) : (v[0] || 0) + next * 0.4 + (d.n && d.f < 5 ? 500 : 0); }, last = (d) => d.n && !gunRow(d.r) && !d.mined && d.eta < (A.lastEta ?? 28) ? 1e4 - d.eta * 100 : 0;
        if (!done && ready("potatomine")) for (const d of [...L].sort((a, b) => A.mineBy === 2 ? pay(b) + last(b) - pay(a) - last(a) : (A.mineBy ?? 1) ? (b.n > 0) - (a.n > 0) || a.eta - b.eta : (b.w.hp + nextUp(b.r, 2)) - (a.w.hp + nextUp(a.r, 2)))) { if (d.mined || d.w.hp + nextUp(d.r, 2) < 150 || gunRow(d.r) && d.w.hp < (A.gunHold ?? 1200)) continue; const back = d.wall ? d.wall.col - 1 : 9; if (d.wall && d.eta > 15 && back >= 0 && put("potatomine", back, d.r)) { done = true; break; } // it needs 14 s to arm: that much way must be left, plants in the way count as time too
          const slow = P.filter((p) => p.row === d.r && !INSTANT.has(p.id) && p.col < d.f).length, m = d.n ? Math.floor(d.f - (slow > 1 ? 2 : slow ? 2.8 : 3.6)) : 6; if ([m, m - 1, m - 2, m - 3].some((c) => c >= 0 && c <= 7 && put("potatomine", c, d.r))) { done = true; break; } }
        if (!done && book.wall && ready(book.wall)) for (const d of near) { if (d.w.air || d.wall && d.wall.hp > d.wall.maxHp * (A.patch ?? 0.35) || (close || gunRow(d.r)) && d.eta > (A.tight ?? 14) || !bigs && d.w.hp < (A.wallHp ?? 0) && d.f > 4.5) continue; const c = d.wall ? d.wall.col - 1 : Math.min(6, Math.floor(d.f - 1.2)); if ([c, c - 1, c - 2].some((c) => c >= 1 && put(book.wall, c, d.r))) { done = true; break; } }
        if (done) continue; }
      const scared = D.filter((d) => d.gap > 40 && (d.left < 30 || flowers >= A.first)).sort((a, b) => a.left - b.left), due = makers.length > 1 ? Math.min(A.want + (A.twin ?? 5), 2 + t / (A.rate * 0.55)) : Math.min(A.want, 2 + t / A.rate);
      const bare = A.spread ? D.filter((d) => !(d.w.dps >= 15) && (d.w.hp > 0 || nextUp(d.r, 2) > 0) && gunFor(d)).sort((a, b) => a.left - b.left || b.lack - a.lack)[0] : null;
      if (bare && scared[0] && scared[0].r !== bare.r && scared[0].w.dps >= 30 && scared[0].left > 6 && flowers >= 2) goal = gunFor(bare);
      if (!goal) for (const d of scared) { goal = d.w.dps > 0 ? wallFor(d) || gunFor(d) : gunFor(d) || (d.left < 14 ? wallFor(d) : null); if (goal) break; }
      const grow = flowers < due && room && !late && maker && !(dear && dear.cooldownRem < 20 && flowers >= 7 && spend > dear.cost * (A.save ?? 0.6)); if (grow && flowers < due - A.owe && !(scared[0] && scared[0].left < A.brave)) goal = flowerSpot() || goal; if (!goal && grow && !(scared[0] && scared[0].left < A.brave)) goal = flowerSpot();
      const saving = grow && !goal && maker.cooldownRem < 2 && spend < maker.cost; if (!goal && !saving && pace > 0 && !(grow && flowers < A.calm)) for (const d of [...D].sort((a, b) => b.lack - a.lack)) if (d.lack > 0) { goal = gunFor(d) || wallFor(d); if (goal) break; }
      if (A.idle && !goal && bare && flowers >= 1 && maker && spend >= maker.cost + Math.min(...guns.map((k) => k.cost), 1e9) && pace > 0) goal = gunFor(bare);
      if (!goal && spend > 200 && pace > 0) for (const d of [...D].sort((a, b) => b.lack - a.lack)) { goal = wallFor(d); if (goal) break; }
      // sun in the bank and no cell left: stronger guns take the place of the weakest plant of the neediest row
      if (!goal && spend > A.dig && pace > 0) { const big = guns.filter((k) => (reach(k.id) || 9) > 2.5).sort((a, b) => val(b, true) - val(a, true)); search: for (const d of [...D].sort((a, b) => b.lack - a.lack)) for (const k of big) { if (gunFor(d)?.fix === undefined && gunFor(d)) break;
        const old = P.filter((p) => p.row === d.r && d.w.front > p.col + 1.5 && (DPS[p.id] && val({ id: p.id }, true) * 1.35 < val(k, true) || SUN_PLANTS.includes(p.id) && (late || spend > 1200) && flowers > 3)).sort((a, b) => (DPS[a.id] ? val({ id: a.id }, true) : 0) - (DPS[b.id] ? val({ id: b.id }, true) : 0))[0]; if (old && s._w6c_canBattlePlantAtCell && ready(k.id)) { goal = { id: k.id, c: old.col, r: old.row, fix: old }; break search; } } }
      if (!goal && spend > 250 && pace > 0 && flowers < A.want && room && !late && (!dear || grow)) goal = flowerSpot();
      if (!goal && pace > 0 && spend > (book.tune?.rich ?? 400)) for (const d of [...D].sort((a, b) => b.lack - a.lack)) { goal = gunFor(d); if (goal) break; }
      if (o.trace && !goal && spend > 600 && Math.round(t * 5) % 50 === 0) log.push(`  WHY spend${spend} guns ${guns.map((k) => k.id)} pk ${s.seedPackets.map((k) => k.id + (DPS[k.id] ? 1 : 0) + "/" + k.cost + "/" + Math.round(k.cooldownRem))} ` + [0, 1, 2, 3, 4].map((r) => Array.from({ length: 9 }, (_, c) => (s.canPlacePlant("bowlingbulb", c, r, 1) ? "+" : "-") + (at(c, r)[0]?.id || "").slice(0, 3)).join("")).join(" | ") + " " + (s.gridItems || []).map((g) => g.id + g.col + g.row).join());
      if (o.trace && Math.round(t * 5) % 10 === 0) log.push(`  auto due${due.toFixed(0)} fl${flowers} ` + D.map((d) => `${d.r + 1}:L${Math.round(d.left)} g${Math.round(d.gap)} k${Math.round(d.lack)}`).join(' '));
      if (goal && scared.some((d) => d.r === goal.r)) keep = 0;
      if (dear && goal && goal.id !== dear.id && !SUN_PLANTS.includes(goal.id) && !(scared[0] && scared[0].r === goal.r && scared[0].left < (A.panic || 16))) goal = null;
      if (dear && !goal && ready(dear.id)) { const o = [...D].filter((d) => (cellOk(dear.id, 0, d.r) || cellOk(dear.id, 1, d.r)) && d.w.front > 1.8).sort((a, b) => P.filter((p) => p.row === a.r && p.id === dear.id).length - P.filter((p) => p.row === b.r && p.id === dear.id).length || (A.weak === 3 ? Math.max(0, b.w.hp + nextUp(b.r, 4) - 700) * (b.left > 5 ? 1 : 0.3) - Math.max(0, a.w.hp + nextUp(a.r, 4) - 700) * (a.left > 5 ? 1 : 0.3) : A.weak === 2 ? (b.w.hp + nextUp(b.r, 3)) - (a.w.hp + nextUp(a.r, 3)) : A.weak ? a.left - b.left : 0) || b.lack - a.lack)[0]; if (o) goal = { id: dear.id, c: cellOk(dear.id, 0, o.r) ? 0 : 1, r: o.r }; }
      // While the sun piles up the rows are laid out for the next waves: one mine each, then one wall each, the row that gets
      // the most first. They cost next to nothing beside the gun and hold the rows it does not reach yet.
      if (dear && (!goal || goal.id === maker?.id && maker.cooldownRem > 0)) { const o = [...D].sort((a, b) => (b.w.hp + nextUp(b.r, 3)) - (a.w.hp + nextUp(a.r, 3))), kinds = [["potatomine", A.mines ?? 1, A.mineAt || [6, 5, 7]], [book.wall, A.guard ?? 1, A.guardAt || [5, 6, 7, 4]], ["sapfling", 1, [6, 7, 5]]];
        search: for (const [id, most, cells] of kinds) { if (!id || !ready(id) || id === book.wall && (close || !bigs && (A.wallHp ?? 0) > 0 || s.currentWaveIdx + 1 < (A.wallWave ?? 1))) continue; for (let n = 0; n < most; n++) for (const d of o) { if (P.filter((p) => p.row === d.r && p.id === id).length > n) continue; for (const c of cells) if (cellOk(id, c, d.r) && !at(c, d.r).length && d.w.front > c + (id === "potatomine" ? 3.4 : 1.2)) { goal = { id, c, r: d.r }; keep = 0; break search; } } } }
      if (o.trace && dear && Math.round(t * 5) % 50 === 0) log.push(`  RICH ${Math.round(t)}s w${s.currentWaveIdx + 1} sun${spend} fl${flowers} big${bigs} goal ${goal ? goal.id : "-"}`); }
    // Sun that lies in the bank kills nobody: once the plan stands, what is left buys the strongest gun that is ready for the
    // row with the least fire, at last in place of a flower.
    if (!goal && !book.script && s._spendableSun() >= (book.tune?.rich ?? 400)) {
      const guns = s.seedPackets.filter((k) => DPS[k.id] && k.id !== "puffshroom" && k.id !== "banana" && ready(k.id)).sort((a, b) => DPS[b.id][1] - DPS[a.id][1]);
      search: for (const k of guns) { const near = (reach(k.id) || 9) < 2.6, cells = near ? [5, 4, 6, 3, 2] : [3, 4, 2, 5, 1, 0]; for (const w of [...rows].sort((a, b) => (b.hp + ahead[b.r] * 400 + 50) / (b.dps + 15) - (a.hp + ahead[a.r] * 400 + 50) / (a.dps + 15))) for (const c of cells) { if (w.front < c + 1.3) continue; const h = at(c, w.r).filter((p) => !INSTANT.has(p.id) && p.id !== "puffshroom");
        if (!h.length && free(c, w.r)) { goal = { id: k.id, c, r: w.r }; break search; } if (h.length === 1 && SUN_PLANTS.includes(h[0].id) && s._spendableSun() > 900 && flowers > 5 && s.currentWaveIdx > plan.length * 0.45) { goal = { id: k.id, c, r: w.r, fix: h[0] }; break search; } } } }
    // a row with nobody to stop what walks in it gets the cheap gun now; saving up for the big one would lose the row
    if (book.rescue && !(book.auto && !book.auto.rescue) && pk(book.rescue)) { const w = rows.filter((w) => w.zs.length && w.front < w.base + 4.5 && w.front > 1 && w.hp / (w.dps + 0.1) > (w.front - Math.max(0, w.base)) * 5 && !P.some((p) => p.id === book.rescue && p.row === w.r && p.col < w.front && w.front - p.col < 4)).sort((a, b) => a.front - a.base - b.front + b.base)[0];
      const afar = (GUNS[book.rescue]?.[4] || 1) > 3, own = w ? P.filter((p) => p.id === book.rescue && p.row === w.r).length : 0;
      // a gun that shoots across the lawn stands at the back; in front of their mouths it is only an expensive snack
      if (w && afar && book.script) { if (own < (book.tune?.gunMax ?? 2) && ready(book.rescue) && [0, 1, 2].some((k) => w.front > k + 1.6 && free(k, w.r) && plant(book.rescue, k, w.r))) continue; }
      else if (w) { const reach = book.rescueReach || 1, c = Math.min(6, Math.floor(w.front - (reach < 2 ? 1.2 : 2.5))); if (ready(book.rescue)) { if ([c, c - 1, c + 1, c - 2].some((k) => k >= 0 && free(k, w.r) && plant(book.rescue, k, w.r))) continue; const pf = at(c, w.r).find((p) => p.id === "puffshroom"); if (pf && c >= 0) { s._tryShovelSweepCell(c, w.r); if (plant(book.rescue, c, w.r)) continue; } } else if (s._spendableSun() < pk(book.rescue).cost && goal && !SUN_PLANTS.includes(goal.id)) goal = null; } }
    if (o.trace && Math.round(t * 5) % 10 === 0) log.push(`  goal ${goal ? goal.id + (goal.c + 1) + '/' + (goal.r + 1) : '-'} keep${keep} hot${hot.map((w) => w.r + 1)} missing ${missing.slice(0, 5).map((m) => m.id.slice(0, 4) + (m.c + 1) + '/' + (m.r + 1))}`);
    if (goal && keep && (!SUN_PLANTS.includes(goal.id) || book.script && urgent) && s._spendableSun() - cost(goal) < keep) goal = null;
    if (goal) { if (goal.fix && s._canShovelPlantAt(goal.c, goal.r) && ready(goal.id)) { if (!plant(goal.id, goal.c, goal.r)) { s._tryShovelSweepCell(goal.c, goal.r); plant(goal.id, goal.c, goal.r); } }
      else { const mine = at(goal.c, goal.r).find((p) => /potatomine|puffshroom/.test(p.id)); if (mine && ready(goal.id) && (!rows[goal.r].zs.length || mine.id === "puffshroom")) s._tryShovelSweepCell(goal.c, goal.r); plant(goal.id, goal.c, goal.r); } }
  }
  const graves = (s.gridItems || []).map((g) => g.id + (g.col + 1) + "/" + (g.row + 1)).slice(0, 24);
  const board = [0, 1, 2, 3, 4].map((r) => Array.from({ length: 9 }, (_, c) => { const p = s.plants.find((p) => p.col === c && p.row === r && p.hp > 0); return p ? p.id.slice(0, 5).padEnd(5) : "  .  "; }).join(" ") + " | " + s.zombies.filter((z) => z.row === r && z.hp > 0).map((z) => z.id.split("_").slice(-1) + (colOf(z) + 1).toFixed(1)).slice(0, 5).join(" "));
  return { name: state.meta?.name || state.meta?.title, end, t: Math.round(t), wave: s.currentWaveIdx, waves: (state.waves || []).length, startSun, sun: s.sun, used: s.sunUsedTotal, made: s.sunProducedTotal, lost: s.plantsLostCount, combo: st.best, pf: st.pf, mowers: (s.mowers || []).filter((m) => m.used).length, objective: { flower: !!s.flowerTrampled, killOk: !!s.killInTimeAchieved }, planted: st.planted, marks: st.marks.map((m) => m.join(":")).join(" "), err, deck, graves, intent: { ...intent, types: undefined }, left: s.zombies.filter((z) => !z.dead).map((z) => `${z.id} r${z.row + 1}@${(colOf(z) + 1).toFixed(1)} hp${Math.round(hpOf(z))}`).sort((a, b) => a.split("@")[1].localeCompare(b.split("@")[1])).slice(0, 4), board, log: log.slice(-(o.tail || 40)) };
}
