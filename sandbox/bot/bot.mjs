// All-round player for headless runs: it reads what a level asks for, picks seeds and a layout for it, then plays with the
// level's own sun, prices and recharge times through the same calls a click makes. No free sun, no free plants.
import { strategyState, resolveBotProfile, allowedPlant, allowedTiers, enterStrictBotRules, strictBotRulesActive, playerVisibleActor, strictChooserPool, strictChooserCanStart } from "./rules.mjs";
import { describeDeckTier, compareDeckRoles } from "./deck_semantics.mjs";
import { botTierMetrics, botHitValue, GUNS, STRAIGHT, S_REWARDS, accountFor, lockedIn, trollMay, unlocked } from "./picker.mjs";
export const SUN_PLANTS = ["sunflower", "primalsunflower", "twinsunflower", "sunshroom"];
const INSTANT = new Set(["potatomine", "primalpotatomine", "iceburg", "squash", "jalapeno", "cherry_bomb", "chilibean", "springbean", "shrinkingviolet", "gravebuster", "hotpotato", "lilypad", "stunion", "guacodile"]);
// measured with tier 1 plants against pinned zombies: [damage per second on one zombie, on a crowd]
const DPS = { dusklobber: [8, 12], peashooter: [17, 17], repeater: [28, 28], snapdragon: [22, 200], bloomerang: [13, 40], bonkchoy: [45, 45], redstinger: [28, 28], fumeshroom: [20, 100], sporeshroom: [20, 20],
  homingthistle: [14, 14], splitpea: [14, 14], spikeweed: [20, 60], snowpea: [13, 14], melonpult: [40, 106], laser_bean: [19, 93], cactus: [19, 100], phatbeet: [15, 87], firepeashooter: [42, 56], pepperpult: [22, 48], cabbagepult: [17, 17], banana: [60, 120], coconutcannon: [80, 80], wasabiwhip: [60, 60], puffshroom: [10, 10], primalpeashooter: [16, 16], nightshade: [24, 48], parsnip: [61, 61], xshot: [28, 42], akee: [32, 134], citron: [57, 57], endurian: [15, 30],
  // only ever handed out by a level
  starfruit: [10, 10], kernelpult: [9, 9], chomper: [30, 30], wintermelon: [28, 84], spikerock: [40, 120], lightningreed: [6, 30], toadstool: [26, 26], pokra: [25, 125] };
// every gun the picker may choose is known to the player
for (const [k, v] of Object.entries(GUNS)) DPS[k] ||= [v[2], v[3]];
// A troll deck has one plant that shoots and nothing else that hurts by itself or makes the gun stronger; bombs, walls, stallers and Celery Stalker may help.
export const trollDeck = (id, gun) => id === gun || id === "celerystalker" || !(DPS[id] || GUNS[id] || /^(torchwood|endurian|puffshroom|coldsnapdragon|stickybombrice|shinevine|witchhazel|spikeweed|spikerock|hypnoshroom|tanglekelp|electricblueberry)$/.test(id));
const PEAS = new Set(["peashooter", "repeater", "splitpea", "threepeater", "primalpeashooter"]);
const SHORT = { starfruit: 2, chomper: 1.5, toadstool: 2.5, pokra: 2 }, reach = (id) => GUNS[id]?.[4] || SHORT[id];

// Pirates on ropes, parachutes, spiders and the low tide put zombies down in the middle of the lawn, in rows the level does not
// name. A plain list of zombies does not show them, so they are counted here: how many, and of which kind.
export function dropsOf(wave) { let n = 0, id = "swashbuckler"; for (const a of wave.actions || []) { const f = a.fields || {}, c = String(a.objclass || ""), k = Number(/RaidingParty/.test(c) ? f.SwashbucklerCount : /ParachuteRain|SpiderRain/.test(c) ? f.SpiderCount : /BeachStageEvent/.test(c) ? f.ZombieCount : 0) || 0; if (k > 0) { n += k; id = String(f.SpiderZombieName || f.ZombieName || id).toLowerCase(); } } return { n, id }; }
// Who walks in from the edge needs forty seconds, who drops in needs fifteen: such a wave must find a gun in every row already.
// Which bare row comes next: the one where somebody is, else the one with the most coming. -1: none, or no such wave ahead.
export function rowToCover({ drops, bare, danger }) { return drops > 0 && bare.length ? [...bare].sort((a, b) => danger[b] - danger[a])[0] : -1; }
// A layout is written for an empty lawn. Where a grave stands on a wanted cell, the plant goes to the nearest open one instead of
// waiting for ever. wanted: the columns of one row in the order they matter; the same column always gets the same new place.
export function fitCols(wanted, open) { const cols = [...new Set(wanted)], got = new Map(cols.filter(open).map((c) => [c, c])), used = new Set(got.keys()); for (const c of cols) if (!got.has(c)) { const k = [0, 1, 2, 3, 4, 5, 6, 7, 8].filter((x) => open(x) && !used.has(x)).sort((x, y) => Math.abs(x - c) - Math.abs(y - c) || x - y)[0]; if (k !== undefined) { got.set(c, k); used.add(k); } } return got; }
// A real click on the battle screen, at a point of the lawn's own coordinates.
export function tapBoard(s, wx, wy) { const R = s.canvas.getBoundingClientRect(), A = s._toCanvasCoords({ clientX: R.left, clientY: R.top }), B = s._toCanvasCoords({ clientX: R.left + 100, clientY: R.top + 100 }), at = { bubbles: true, button: 0, clientX: R.left + (wx - A.wx) * 100 / (B.wx - A.wx), clientY: R.top + (wy - A.wy) * 100 / (B.wy - A.wy) }; s.selectedSeedIdx = -1; s.toolMode = null; s.canvas.dispatchEvent(new MouseEvent("mousedown", at)); window.dispatchEvent(new MouseEvent("mouseup", at)); }
// Which plant to protect needs help first: those with a zombie coming and nothing in its way, the nearest one first; then those whose
// row the next waves name, so that the wall is not spent on a row where nobody comes.
export function guardOrder(protect, rows, shielded, next = []) { const open = protect.filter((q) => !shielded(q.row, q.col)), now = open.filter((q) => rows[q.row].zs.length && rows[q.row].front > q.col + 0.8).sort((a, b) => rows[a.row].front - a.col - (rows[b.row].front - b.col)), when = (q) => next.findIndex((w) => w.n[q.row] > 0); return [...now, ...open.filter((q) => !rows[q.row].zs.length && when(q) >= 0).sort((a, b) => when(a) - when(b))]; }
// Where a mine still arms (14 s; a Gargantuar who has plants to smash needs some 10 s for a cell) before he is on it; one for every 1800 of his health.
// Plant Food wins by itself, so an ordinary game is won without it: never in the first level of a world, elsewhere only where the level
// is a special one (a conveyor, a boss, plants that are handed out, or a goal of its own).
// The next wave comes when its clock runs out, or at once when only about a third of this wave's health is left. While the lawn
// is still growing a player therefore does not throw a card at the last walkers far out: they are left to the guns, or frozen.
// share: health of the newest wave that still walks; ready: how much of the planned lawn stands; ahead: waves still to come.
export function stallWave({ share, ready, ahead, near }) { return ahead >= 2 && ready < 0.85 && near > 1.25 && share > 0.32 && share < 0.75; }
export function mayFeed(name, intent, given) {
  if (/^\w+-1\b/.test(String(name || "").trim())) return false;
  const i = intent || {};
  return Boolean(given || i.prey || i.tread || i.combo || i.protect?.length || i.line || i.maxPlants < 99 || i.maxSun < Infinity || i.meter || i.sunGoal || i.maxLost < Infinity || i.quiet || i.own || i.timer || i.score);
}
// near: cells between the first zombie and the plants, walked at 0.19 a second; a quarter of the fire is lost on the way (misses, armor, a second row).
export const gunsCope = ({ dps, hp, near, chew = 0, air = false }) => !air && dps >= 15 && hp <= dps * 0.75 * (Math.max(0, near) / 0.19 + Math.min(20, chew));
// How the lawn is laid out: what shoots far fills the two columns at the back, the sun plants stand in full columns right in front of
// it, and the short arms, walls and mines make one line ahead of them. A flower takes a gun's seat only when nothing else is left.
export const seatsOf = (kind, far = 4) => (kind === "gun" ? [0, 1, 2, 3, 4] : [2, 3, 4, 5].filter((c) => c <= Math.max(3, far)).concat([1, 0]));
// A short arm (Bonk Choy, Snapdragon, Wasabi Whip) hits over the wall in front of it; ahead of the wall it is what they eat first.
// walls: the columns of the row's walls that nobody has passed yet.
export const ARMS = new Set(["bonkchoy", "snapdragon", "wasabiwhip"]);
export const armFits = (id, c, walls) => !ARMS.has(id) || !walls.some((w) => w < c);
// A mine is buried ahead of the sun plants of its row and never in the two columns at the back: there it only goes off when the row
// is already lost, on a cell a gun or a sun plant should have. suns: columns of the row's sun plants.
export const mineFits = (c, suns) => c >= 2 && !suns.some((k) => k >= c);
// Which minecart goes to which row. A cart carries its plant along the rail for nothing, so one gun serves the row that needs it:
// gain = how much health is left standing in the two rows before and after the move. Whoever is about to be bitten rides away.
// carts: { col, row, lo, hi, dps, far (cells it reaches), plant }, rows: { hp, next, front, dps }, one per row.
export function cartMove(carts, rows) { let best = null; const lack = (w, dps) => Math.max(0, w.hp + w.next * 0.4 - dps * Math.max(2, Math.min(9, w.front) / 0.2)) * (w.front < 3 ? 2 : 1), hits = (k, w) => (k.arm ? w.front > k.col - 0.9 && w.front < k.col + 2.4 : w.front > k.col + 0.4 && w.front < k.col + k.far + 2.5); /* an arm strikes behind it as well: it rides to where somebody has jumped in */
  for (const [i, k] of carts.entries()) { if (!k.plant) continue; const from = rows[k.row], bitten = !k.arm && from.front > k.col - 0.2 && from.front < k.col + 1.5 && !k.guarded;
    for (let r = k.lo; r <= k.hi; r++) { if (r === k.row) continue; const to = rows[r]; if (!k.arm && to.front < k.col + (bitten ? 1.9 : 2.2)) continue;
      const here = hits(k, from) ? k.dps : 0, there = hits(k, to) ? k.dps : 0, gain = lack(from, from.dps) + lack(to, to.dps) - lack(from, from.dps - here) - lack(to, to.dps + there) + (bitten ? 400 : 0) - Math.abs(r - k.row);
      if (gain > (bitten ? 0 : 60) && (!best || gain > best.gain)) best = { i, row: r, gain, bitten }; } }
  return best; }
// Dodging with a cart. A Gargantuar lifts its club 1.27 s before it lands and hits only what still stands there: the cart waits until the
// club is up, rides away, and comes back to bait the next swing, so the giant hardly walks. A charging bull throws its rider at the first
// plant it meets and does no harm for 4.8 s: the cart is that plant, as far out as it can be, and leaves before the bull eats.
// zs: { row, col, garg, swing, charge (bull still running), busy (rearing, frozen, stunned) }, guns: the lawn's plants as { row, col }.
export function cartDodge(carts, zs, plants = []) { const near = (k, r, z) => z.row === r && z.col > k.col - 0.3 && z.col < k.col + 2.2, hold = new Set(); let go = null;
  const safe = (k, r) => !zs.some((z) => near(k, r, z) && !z.charge && !z.busy) && !carts.some((q) => q !== k && q.col === k.col && Math.min(k.row, r) <= q.row && q.row <= Math.max(k.row, r));
  const ways = (k) => { const a = []; for (let r = k.lo; r <= k.hi; r++) if (r !== k.row && safe(k, r)) a.push(r); return a; }, exposed = (k, r) => plants.some((p) => p.row === r && p.col < k.col) && !plants.some((p) => p.row === r && p.col > k.col);
  const calls = (k, r) => zs.some((z) => z.row === r && !z.busy && (z.garg ? z.col > k.col + 0.9 && z.col < k.col + 2.2 && exposed(k, r) : z.charge && z.col > k.col + 1.4 && z.col < k.col + 5 && !plants.some((p) => p.row === r && p.col >= k.col)));
  const score = (k, r) => (calls(k, r) ? 50 : 0) + zs.filter((z) => z.row === r && z.col > k.col).length * 2 - Math.abs(r - k.row);
  for (const [i, k] of carts.entries()) { if (!k.plant || k.lo === k.hi) continue; const face = zs.filter((z) => near(k, k.row, z) && !z.busy), giant = face.filter((z) => z.garg), W = ways(k).sort((a, b) => score(k, b) - score(k, a));
    const bite = face.some((z) => !z.garg && !z.charge && z.col < k.col + 1.25) && !k.arm && !k.guarded, club = giant.some((z) => z.swing);
    if (club || bite) { if (W.length && (!go || club && !go.club)) go = { i, row: W[0], club, why: club ? "dodges the club" : "rides off" }; continue; }
    if (giant.length || zs.some((z) => z.row === k.row && z.charge && z.col > k.col && z.col < k.col + 5)) { if (W.length) hold.add(i); continue; }
    const r = W.concat(Array.from({ length: k.hi - k.lo + 1 }, (_, n) => n + k.lo).filter((r) => r !== k.row && !W.includes(r) && zs.every((z) => !near(k, r, z) || z.garg && !z.swing || z.charge || z.busy))).find((r) => calls(k, r)); if (r !== undefined && W.some((x) => x !== r) + safe(k, k.row) > 0 && !go) go = { i, row: r, club: false, why: "baits" }; }
  return { go, hold }; }
// Celery Stalker hides underground, lets them walk over it and strikes the cell right behind it (RectTriggerRange -92..-31, 100 damage
// every 0.5 s). It pays where they stop to eat: one cell ahead of the foremost plant of the row, or a second one ahead of the first.
export function stalkSpot(plants, most = 2) { const stop = plants.filter((p) => !p.hides && !p.quick).map((p) => p.col), own = plants.filter((p) => p.hides); if (!stop.length || own.length >= most) return -1;
  const c = Math.max(...stop) + 1; for (const k of [c, c + 1]) if (k < 9 && !plants.some((p) => p.col === k)) return k; return -1; }
// Does a card now only call the next wave early? It comes once 24 to 32 % of this wave's body health is left (sub_8d5820), else after its
// clock of 25 to 31 s. Those seconds are sun and packets, so a bomb that would cross the line waits while nobody is close.
// left: health of the wave still alive, full: its health at the start, kill: what the card takes of it, clock: s to go, near: cells to the first plant.
export const holdsFire = ({ left, full, kill, clock, near, front, giant, ahead }) => ahead >= 1 && clock > 5 && !giant && near > 2 && front > 3 && full > 0 && left / full > 0.33 && (left - kill) / full <= 0.33;
// How many packets may wait on a belt. It holds nine and then stops. On most levels packets drop at one pace however many wait, so bombs,
// walls and stallers can be kept for the big waves for nothing; where waiting slows the belt (8-4: 2.5 s, 6 s from three, 9 s from five) few may wait.
export function bankSize(delays = [], left = 9) { const at0 = Number(delays.find((d) => !Number(d.MaxPackets))?.Delay) || 0, slow = delays.filter((d) => Number(d.MaxPackets) > 0 && Number(d.Delay) > at0 * 1.3).map((d) => Number(d.MaxPackets)); const most = slow.length ? Math.max(1, Math.min(...slow) - 1) : 7; return left <= 1 ? Math.min(most, 3) : most; }
// What one plant is worth on a cell right now, zombie by zombie. Zombies near the house weigh more, and one that others already hit weighs less.
// Star Fruit does not shoot ahead: it hits its row behind it, its column, and two shallow diagonals (one row for 2.4 cells, sub_ed6eb4).
export function hitsFrom(k, r, z) { const dc = z.col - k.col - 0.5, dr = Math.abs(z.row - r);
  if (k.id === "starfruit") return dr === 0 ? dc < 0.2 && dc > -9 : Math.abs(dc) < 0.5 || dc > 0 && Math.abs(dc - 2.4 * dr) < 0.3 + 0.35 * dr;
  if (k.id === "springbean") return dr === 0 && dc > -0.5 && dc < 6; return dr === 0 && dc > -0.3 && dc < (k.id === "chomper" ? 1.5 : k.far + 0.5); }
// The weights below are what the training turns (book.beltPlan.w); a mouth is worth most on the toughest zombie it can swallow whole.
export const RIDE = { near: 8, door: 9, bite: 2.5, busy: 4, eat: 3, tough: 2, ahead: 0.25, bulb: 28, star: 12, covB: 1.2, covC: 2, covS: 0.5, itch: 1.2, one: 1.2, off: 0.5, cM: 2, cS: 5, cB: 2, cJ: 2, bean: 3, covJ: 0.7, flee: 12, keys: 16 };
export function cellWorth(k, r, zs, cover, W = RIDE) { let v = 0; const mouth = k.id === "chomper";
  // A Spring Bean stays: it throws everybody at its cell 3.4 cells back, sleeps 12 s and does it again before they are back. One in a row holds the row.
  if (k.id === "springbean") { for (const z of zs) if (z.roll && z.row === r && z.col > k.col - 0.6 && z.col < k.col + 2.2) v -= W.flee; else if (hitsFrom(k, r, z) && !z.roll) { const w = 1 + W.near / (Math.max(0, z.col) + 1) + (z.col < 2.5 ? W.door : 0), dc = z.col - k.col - 0.5; v += (k.busy && dc < 2 ? -0.5 : 1) * W.bean * w * (dc < 3 ? 1 : 0.5) / (1 + (cover?.get(z) || 0)); } return v; }
  // A Chomper cannot swallow a piano but takes 200 of its 1600 health with every bite, one in 2 s, from 2.06 cells away. The piano starts to
  // crush it at 1.7 cells (300 health a second, it has 450): so it stands there for the bites in between and then rides off.
  for (const z of zs) { if (mouth && z.roll && z.row === r && z.col > k.col + 1.72 && z.col < k.col + 2.4) { v += W.keys * Math.min(1, z.hp / 200) / (1 + (cover?.get(z) || 0) * 0.3); continue; }
    if (z.roll && z.row === r && z.col > k.col - 0.6 && z.col < k.col + (mouth ? 1.73 : 2.2)) v -= W.flee; /* a piano rolls over whatever stands in its row */ const w = 1 + W.near / (Math.max(0, z.col) + 1) + (z.col < 2.5 ? W.door : 0), dc = z.col - k.col - 0.5; if (!mouth && z.row === r && dc > -0.4 && dc < 1.1) v -= W.bite; if (mouth && k.busy) { if (z.row === r && dc > -0.4 && dc < 1.3) v -= W.busy; continue; }
    if (hitsFrom(k, r, z)) v += (mouth ? (z.roll ? 0 : z.big ? 0.1 : 1) * w * (W.eat * Math.min(1, z.hp / 190) + W.tough * Math.min(4, z.hp / 400)) : (k.dps / 20) * w * Math.min(1, (z.hp + (z.col < 3.5 ? 120 : 30)) / 120) /* five health left still walk into the house */) / (1 + (cover?.get(z) || 0)); else if (z.row === r && dc >= 1 && dc < 5) v += W.ahead * w * (mouth ? 2 : 1); }
  return v; }
// An empty cart waits in the row that lacks a gun and has no other cell for one.
export function cartPark(carts, rows, seats) { const need = rows.map((w, r) => ({ r, v: w.hp + w.next - w.dps * 25 })).filter((x) => x.v > 0 && !seats[x.r]).sort((a, b) => b.v - a.v); for (const { r } of need) { const i = carts.findIndex((k) => !k.plant && k.col < 6 && k.row !== r && k.lo <= r && r <= k.hi && rows[r].front > k.col + 2.5 && (!need.some((x) => x.r === k.row))); if (i >= 0) return { i, row: r }; } return null; }
export function mineSpot({ hp, at, front, mines, free, floor }) { if (mines >= Math.ceil(hp / 1800)) return -1; for (let c = Math.min(7, Math.floor(Math.min(at, front + 1.5) - 1.8)); c >= Math.max(floor, 0); c--) if (free(c)) return c; return -1; }
// The plant to put before a Ra: cheap ones only, in front of everything else in the row and out of the first zombie's mouth.
const BAIT = ["puffshroom", "potatomine", "wallnut"];
export function baitSpot({ left, front, plants, packets, free, floor }) { if (left > 7 || left < 0.4) return null; const mine = plants.filter((p) => p.col < front), lead = [...mine].sort((a, b) => b.col - a.col)[0]; if (lead && BAIT.includes(lead.id)) return null;
  const k = BAIT.map((id) => packets.find((q) => q.id === id && q.cooldownRem <= 0)).find(Boolean); if (!k) return null; for (let c = Math.min(8, Math.floor(front - 0.9)); c >= Math.max(floor, lead ? lead.col + 1 : 2); c--) if (free(c)) return { id: k.id, c }; return null; }
// "Spend 4000 sun to fill the meter before the final wave": the player taps the meter and every tap pays its price. Paid too early the
// lawn starves, too late the last wave ends the game. So nothing for the first third, then in step with the waves, done two waves
// before the end; a lawn that holds with a full purse pays ahead, a falling row comes first until the time is up.
export const meterOpening = (price) => (price <= 50 ? { want: 24, rate: 3, first: 20, brave: 4, owe: 0, calm: 20, far: 5 } : { want: 17, rate: 5, first: 12, brave: 4, owe: 0, calm: 12 });
export function meterDue({ total, paid, wave, waves, sun, price, calm, from = 0.28, later = null /* sun the flowers still make until then */ }) { if (paid >= total) return { pay: false, purse: 0 }; const q = (wave + 1) / Math.max(1, waves - 2), last = q >= 0.95;
  // One big bill (9-10: 5000 sun in a single tap) is saved for only as far as the flowers cannot make it in the time that is left; the lawn lives on the rest, and a lawn in need
  // may take from the savings until the time is up; it is paid the moment the sun is there.
  if (price > total * 0.34) { const part = Math.min(1, Math.max(0, (q - from) / (0.9 - from)), later === null ? 1 : Math.max(0, 1 - later / price)); return { pay: sun >= price, purse: Math.round(price * (last ? 1 : calm ? part : part * 0.6)) }; }
  const due = total * Math.min(1, Math.max(0, (q - from) / (0.9 - from))), on = last || paid + price * 0.5 <= due; if (!on || !(calm || last)) return { pay: false, purse: 0 }; return { pay: sun >= price, purse: price }; }
// The missing plants of a deadline goal cost `short` more sun than is there; `left` seconds remain and `inc` sun a second comes in
// (six tenths of it reach the bank, the rest keeps the lawn alive). A new flower pays back within some 75 s.
export const quotaPlan = ({ miss, waves, inc, left, short }) => (!miss || waves < 0 ? "met" : inc * left * 0.6 >= short ? "on time" : left > 75 ? "grow" : "save");
// "Spend nothing for a while": closed when the lawn holds by itself or it is the last chance, broken off only for a falling row
export const quietPlan = ({ on, firm, flowers, must, falling, doomedAnyway }) => (on ? !falling || doomedAnyway : !falling && (firm && flowers || must));
// Two goals need zombies that are alive for a while: the ones that call the wanted kind, and the ones that have to walk over marked tiles.
// A row is spared (no card that kills at once) while it still works for the goal and the front is far enough from the house to wait.
export const spareRow = ({ short, works, front, line = 3.5 }) => short > 0 && works && front > line;
// Only so many plants may stand (9-2: eight): every cell has to earn its keep. When the lawn is full and there is sun over, the plant
// that does least gives its place to the best gun that can be paid. plants: [{id, row, power}] (flowers 0), gun: {id, power}
export const upgradeFor = ({ plants, gun, flowersPay }) => { if (!gun) return null; const load = (r) => plants.filter((p) => p.row === r).reduce((a, p) => a + p.power, 0);
  return plants.filter((p) => !p.keep && !(p.flower && flowersPay) && p.power * 1.25 < gun.power).sort((a, b) => a.power - b.power || load(b.row) - load(a.row))[0] || null; };
// A marked tile may only be built on near the house, and only while enough open ones stay for the rest of the goal
export const mayCover = ({ short, open, c }) => short <= 0 || (c <= 2 && open - 1 >= short + 4);
const bare = (x) => String(x || "").toLowerCase().replace(/[^a-z]/g, "");
export function readIntent(state, zmap, visibility = "solver") {
  state = strategyState(state, visibility);
  const c = state.challenges || {}, has = (v) => v !== null && v !== undefined && v !== "" && Number(v) >= 0;
  const types = {};
  for (const w of state.waves || []) for (const a of w.actions || []) for (const z of a.zombies || []) { const id = String(z.id || z.type || z.zombie || "").toLowerCase(); if (id) types[id] = (types[id] || 0) + (Number(z.count) || 1); }
  const any = (re) => Object.keys(types).filter((k) => re.test(k)).reduce((a, k) => a + types[k], 0);
  const kinds = c.defeatTypesToKill?.List || (Array.isArray(c.defeatTypesToKill) ? c.defeatTypesToKill : []), told = bare(c.defeatZombieDesc);
  const prey = Number(c.defeatZombieCount) > 0 && kinds.length ? { n: Number(c.defeatZombieCount), kinds: kinds.map((x) => String(x).toLowerCase()), makers: [] } : null;
  if (prey) prey.makers = Object.keys(types).filter((k) => !prey.kinds.includes(k) && bare(k).length > 3 && told.includes(bare(k))); // "Let most Cleopatras summon ...": named in the words, not on the list of the wanted
  const tread = Number(c.destroyGridCount) > 0 && /trampl|let the zombies/i.test(String(c.destroyGridDesc || "")) ? { n: Number(c.destroyGridCount), type: String(c.destroyGridType || "").replace(/^RTID\(([^@)]+).*/, "$1").toLowerCase() } : null;
  return { types, prey, tread, combo: c.killCount > 0 ? { count: c.killCount, time: c.killTime || c.killWindow } : null, protect: (c.protectPlants || []).map((p) => ({ col: p.col, row: p.row })).filter((p) => p.row >= 0 && p.row < 5 && p.col >= 0 && p.col < 9), // helper plants may stand off the board
    line: Number(c.zombieDistance) > 0 ? Number(c.zombieDistance) : 0, maxPlants: has(c.maxSimultaneousPlants) ? Number(c.maxSimultaneousPlants) : 99, maxSun: has(c.maxSunUsed) ? Number(c.maxSunUsed) : Infinity,
    meter: Number((/spend (\d+) sun to (?:fill|break)/i.exec(String(c.beatDescription || "")) || [])[1]) || 0,
    sunGoal: Number(c.sunProduced) || 0, maxLost: has(c.maxPlantsLost) ? Number(c.maxPlantsLost) : Infinity, quiet: Number(c.sunHoldoutSeconds) || 0,
    // a goal made of hidden parts is only told in words: "Have at least 5 A.K.E.E. before the final wave"
    own: ((m) => (m ? { n: Number(m[1]), name: m[2].toLowerCase().replace(/[^a-z]/g, "") } : null))(/at least (\d+) (.+?) (?:before|by|at) the final wave/i.exec(String(c.destroyGridDesc || ""))), timer: Number(c.levelTimer) || 0, score: Number(c.targetScore) || 0, gargs: any(/garg/), back: any(/prospector/), rear: any(/prospector|lostpilot|swashbuckler/) /* they land or turn up behind the front plants */, jump: any(/swashbuckler/), fire: any(/explorer/), air: any(/seagull|bug|balloon|jetpack/) };
}

// Animations load over the network. Stepping on without them freezes every actor whose move ends with its clip
// (octopus toss, mech, wizard, many plant attacks), so the game waits here until all requested ones have arrived.
const loadingPams = (s) => { for (const e of s._pamCache.values()) if (e.loading) return true; return false; };
const pamsIn = async (s) => { for (let i = 0; i < 1500 && loadingPams(s); i++) await new Promise((r) => setTimeout(r, 10)); };

const FLYER = /bug(?!gy)|balloon|jetpack|pterodactyl|seagull|parrot|dodo|glider|flying/;
/*SENSE*/const SENSE = {"b": -3.596, "w": [-0.0479, 0.0365, -0.0039, -0.4529, 0.1356, 0.5413, 0.8304, -0.1754, -1.5382, 2.4569, -0.0034, 1.1446], "ref": [[12.0, 0.0, 0.0, 0.0, 0.1, 0.0, 0.0, 0.0, 0.23], [18.0, 0.0, 0.0, 0.0, 0.17, 0.0, 1.0, 3.0, 0.33], [24.0, 0.0, 0.0, 0.0, 0.25, 0.0, 2.0, 6.0, 0.68], [27.0, 0.0, 0.0, 0.0, 0.34, 0.0, 2.0, 7.15, 0.88], [30.0, 3.0, 0.0, 0.0, 0.51, 0.0, 2.0, 9.57, 0.83], [36.0, 3.0, 1.34, 0.0, 0.5, 0.0, 2.0, 9.78, 0.63], [39.0, 3.0, 1.34, 0.0, 0.57, 0.0, 2.0, 11.07, 0.65], [39.0, 0.0, 2.68, 0.0, 0.83, 0.0, 2.0, 12.0, 0.85], [36.0, 0.0, 2.68, 0.0, 1.31, 0.0, 2.0, 13.83, 0.68], [33.0, 2.0, 4.02, 0.0, 1.33, 0.0, 2.0, 13.29, 0.75], [30.0, 2.0, 4.02, 0.0, 1.46, 0.0, 2.0, 13.36, 0.7], [27.0, 3.0, 4.02, 0.0, 1.46, 0.0, 2.0, 14.53, 0.75], [24.0, 2.0, 4.02, 0.0, 1.24, 0.0, 2.0, 16.51, 0.75], [24.0, 2.5, 4.02, 0.0, 0.96, 0.0, 1.0, 19.8, 0.7], [21.0, 0.0, 5.36, 0.0, 1.13, 0.0, 1.0, 22.35, 0.6], [18.0, 0.0, 5.36, 0.0, 1.42, 0.0, 1.0, 21.82, 0.43], [18.0, 0.0, 5.36, 0.0, 1.89, 0.0, 1.0, 20.49, 0.33], [12.0, 0.0, 5.36, 0.0, 1.98, 0.0, 1.0, 18.83, 0.28], [15.0, 0.0, 5.36, 0.0, 1.88, 0.0, 1.0, 17.77, 0.34], [12.0, 0.0, 5.36, 0.0, 1.88, 0.0, 1.0, 19.46, 0.38], [12.0, 0.0, 5.36, 0.0, 1.89, 0.0, 1.0, 21.01, 0.48], [6.0, 0.0, 5.36, 0.0, 1.8, 0.0, 1.0, 21.31, 0.53], [3.0, 0.0, 5.36, 0.0, 1.81, 0.0, 1.0, 22.2, 0.58], [3.0, 0.0, 5.36, 0.0, 1.57, 0.0, 1.0, 21.31, 0.6]]};
// inc: sun a second of the flowers that work; ice: the same of the frozen ones; gun / gunIce: damage a second, working and frozen
// (in hundreds); push: hit points walking in, weighed by how near they are (thousands); door: rows with somebody in the first
// three columns; bare: rows under attack without a working gun; hold: hit points of what stands in their way (thousands); bank: sun / 1000.
const FEEL = ["inc", "ice", "gun", "gunIce", "push", "door", "bare", "hold", "bank"];
function standing(P, rows, colOf) { const hard = (p) => p.frostStage >= 3, sun = (q) => q.reduce((a, p) => a + (p.isSunProducer&&p.sunInterval>0?Number(p.sunAmount||0)/p.sunInterval:0), 0), dps = (q) => q.reduce((a, p) => a + (DPS[p.id] ? DPS[p.id][1] : 0), 0) / 100;
  const near = (z) => { const c = colOf(z); return c < 3 ? 1 : c < 5 ? 0.6 : c < 7 ? 0.3 : 0.12; }, r2 = (x) => Math.round(x * 100) / 100;
  return [sun(P.filter((p) => !hard(p))), sun(P.filter(hard)), dps(P.filter((p) => !hard(p))), dps(P.filter(hard)), rows.reduce((a, w) => a + w.zs.reduce((x, z) => x + Math.min(4000, z.hp + (z.armorHp || z.armor || 0)) * near(z), 0), 0) / 1000, rows.filter((w) => w.front < 3).length,
    rows.filter((w) => w.zs.some((z) => colOf(z) < 8) && !P.some((p) => p.row === w.r && DPS[p.id] && !hard(p))).length, P.filter((p) => JOBS[p.id]?.hold).reduce((a, p) => a + p.hp, 0) / 1000, 0].map(r2); }
// What a card does for a row, whatever the deck: kill = hit points it takes out at once (reach: half width in cells), arm = seconds
// before it works, hold = hit points it puts in their way, stun = seconds it stops them, turn = sends them into the next row.
const JOBS = { potatomine: { kill: 1800, reach: 0.7, arm: 15 }, primalpotatomine: { kill: 2400, reach: 1.5, arm: 6 }, cherry_bomb: { kill: 1800, reach: 1.5 }, squash: { kill: 1800, reach: 0.6 }, jalapeno: { kill: 1800, reach: 9 }, grapeshot: { kill: 1800, reach: 1.5 },
  chilibean: { kill: 1800, reach: 0.1, stun: 5 }, iceburg: { stun: 9, reach: 0.4 }, stunion: { stun: 8, reach: 1.2 }, stallia: { stun: 9, reach: 1.5 }, springbean: { stun: 5, reach: 0.4 }, garlic: { turn: 1, hold: 300 },
  wallnut: { hold: 3000 }, tallnut: { hold: 6000 }, holonut: { hold: 3000 }, endurian: { hold: 6500 }, chardguard: { hold: 1500, stun: 6 }, sapfling: { hold: 600, stun: 6 }, escaperoot: { hold: 600 } };
// Optional teacher demonstrations: capture the real engine command before it runs, and
// only retain it if the command succeeded and existed in the current observation mask.
// This is a subset (plant/shovel/PF), not fabricated labels for direct deck assignment.
export function installTeacherTrace(s, state, { observe, emit, waitSeconds = 0.5, recovery = null }) {
  const restore = [];
  let active=true, pending=null, nextAt=-Infinity;
  const cadence=Math.max(0.2, Number(waitSeconds)||0.5);
  // A wait is supervised only if a FULL, observed interval passed without
  // any teacher-initiated command. Unsupported and rejected attempts also
  // invalidate it: absence of a supervised label is not evidence of waiting.
  function sample(t) {
    if (!active || t+1e-8 < nextAt || s.outcome || s.endLevelBag || s.battlePhase!=="playing") return;
    if (pending) emit({...pending,waitSeconds:t-pending.at});
    const obs=observe(s,state), action=obs.actionSpecs.findIndex((x,i)=>obs.mask[i]&&x.type==="wait");
    pending=action>=0?{obs,action,t:s.animTime||0,at:t,source:"legacy-teacher"}:null;
    nextAt=t+cadence;
  }
  const invalidate=()=>{pending=null;};
  const methods=[["tryPlantFromPacket","plant"],["_tryShovelSweepCell","shovel"],
    ["triggerPlantFoodAt","pf"],["_collectSun","sun"],["_collectPfDrop","pfd"],["_trySwapEscapeRootWith",null]];
  for (const [method, type] of methods) {
    const original = s[method];
    if (typeof original !== "function") continue;
    const own = Object.prototype.hasOwnProperty.call(s, method);
    s[method] = function(...args) {
      if(!active)return original.apply(this,args);
      invalidate();
      // Never invent an action for unsupported movement/interaction methods.
      if(!type)return original.apply(this,args);
      const obs = observe(s,state), plant = type === "plant", packet = plant ? args[0] : null;
      const collect=type==="sun"||type==="pfd", item=collect?args[0]:null;
      const slot=collect?(type==="sun"?s.suns:s.pfDrops||s.plantFoodDrops||[]).indexOf(item):-1;
      const previouslyCollecting=Boolean(item?.collecting||item?.collected);
      const row = args[plant ? 2 : 1], col = args[plant ? 1 : 0];
      const action = obs.actionSpecs.findIndex((x,i) => obs.mask[i] && x.type === type &&
        (collect ? x.slot===slot : x.row === row && x.col === col && (!plant || x.id === packet?.id &&
          (x.slot === undefined || x.slot === s.seedPackets.indexOf(packet)))));
      const branch = action>=0 && recovery ? recovery.replacement({obs,action,type,args,t:s.animTime||0}) : null;
      const result = original.apply(this, branch ? branch.args : args);
      // Native collectable functions return void; verify the actual transition.
      const succeeded=collect ? !previouslyCollecting&&Boolean(item?.collecting||item?.collected) : result===true;
      if (branch && !succeeded) throw Error("engine rejected recovery action");
      if (branch) branch.didApply();
      if (action >= 0 && succeeded) emit({obs, action:branch ? branch.action : action, t:s.animTime || 0, source:"legacy-teacher"});
      return result;
    };
    restore.push(()=>{ if(own)s[method]=original;else delete s[method]; });
  }
  const release=()=>{pending=null;restore.reverse().forEach(fn=>fn());};
  return Object.assign(release,{sample,invalidate,suspend:()=>{active=false;},resume:()=>{active=true;}});
}

// The teacher may choose the layout, but cannot bypass chooser eligibility.
// Apply the native-derived Rock-button predicate to an earned-profile view of
// the actual chooser inventory. No gameplay state or global pool is modified.
export const strictTeacherChooserPool=strictChooserPool;
export const strictTeacherCanStart=strictChooserCanStart;
export function fillStrictTeacherChooser(s,state,profile,desired,preferredTier,trace=null){
  if(s.seedMode!=="chooser"||s.battlePhase!=="chooser")throw Error("strict deck fill requires actual chooser");
  const slots=Math.max(1,Number(s.maxSeedSlots)||7), pool=strictTeacherChooserPool(s,state,profile);
  const requests=[...new Set(desired||[])];
  const chosen=[];
  for(let n=0;n<=slots;n++){
    const obs=trace?.observe(s,state), specs=obs?.actionSpecs||[];
    const existing=new Set(s.seedPackets.map(p=>String(p.id).toLowerCase()));
    const options=pool.filter(p=>!existing.has(p.id)).flatMap(p=>p.tiers.map(t=>({type:"deck",id:p.id,tier:t})));
    const canStart=strictTeacherCanStart(s,pool);
    if(canStart){
      if(!trace)return {selected:chosen,startTrace:null};
      const action=specs.findIndex((x,i)=>obs.mask[i]&&x.type==="start");
      if(action<0)throw Error("native chooser can start, but strict observation does not permit start");
      return {selected:chosen,startTrace:{obs,action,t:s.animTime||0,source:"legacy-teacher"}};
    }
    if(s.seedPackets.length>=slots||!options.length)throw Error("actual chooser cannot start with available strict profile cards");
    const legal=trace?options.map(a=>({a,index:specs.findIndex((x,i)=>obs.mask[i]&&x.type==="deck"&&x.id===a.id&&(x.tier??1)===a.tier)})).filter(x=>x.index>=0):options.map(a=>({a,index:-1}));
    if(!legal.length)throw Error("chooser has no matching legal observation action");
    // Respect the chosen book where legal; never push a rejected id or tier.
    let pick;
    for(const id of requests){
      if(existing.has(id))continue;
      const t=preferredTier?.(id);
      pick=legal.find(x=>x.a.id===id&&x.a.tier===t);
      if(pick)break;
    }
    if(!pick){
      // Complete missing slots with complementary known roles. This ranking is
      // optional strategy, not an additional legality rule; unknown cards are
      // still selected if the actual chooser requires every available packet.
      const present=s.seedPackets.filter(playerVisibleActor).map(p=>describeDeckTier(s,p.id,p.tier||1));
      const score=x=>{
        const d=describeDeckTier(s,x.a.id,x.a.tier), coverage=compareDeckRoles(d,present);
        const cost=Math.max(0,Number(d.metrics?.cost)||0), dps=Math.max(0,Number(d.metrics?.directDps)||0);
        const econ=(d.roles||[]).includes("economy"), condition=(d.roles||[]).includes("control");
        return 4*(coverage.novelRoles?.length||0)+Math.min(3,dps/(Math.sqrt(cost+25)*2))+
          (condition&&Number(state.challenges?.zombieConditionsCount)>0?1:0)-
          (econ&&present.some(p=>(p.roles||[]).includes("economy"))?1:0);
      };
      pick=[...legal].sort((a,b)=>score(b)-score(a)||a.a.id.localeCompare(b.a.id)||a.a.tier-b.a.tier)[0];
    }
    const {a,index}=pick, packet=s._makePacketEntry(a.id,a.tier,false,null,true);
    if(!packet||String(packet.id).toLowerCase()!==a.id||packet.tier!==a.tier||packet.imitaterOf||packet.locked)throw Error("engine returned invalid voluntary chooser packet");
    s.seedPackets.push(packet);chosen.push(a);
    if(trace)trace.emit({obs,action:index,t:s.animTime||0,source:"legacy-teacher"});
  }
  throw Error("strict chooser fill exceeded slots");
}

// Report the actual initial chooser roster, not the requested picker book.
// Capture before the game can consume or transform packets. Forced and legacy
// conveyor summary semantics remain unchanged.
export function reportStartedDeck(s,requestedDeck,strictChooser){
  return strictChooser?s.seedPackets.map(p=>p.id):requestedDeck.slice();
}
export async function play(s, state, geo, book, o = {}) {
  const { LX, CW } = geo, ROWS = 5, COLS = 9, DT = 1 / 30, log = [], say = (m) => o.verbose && log.push(`${Math.round(t)}s ${m}`);
  let t = 0;
  const playerCanSee = (v) => o.visibility !== "player" || (playerVisibleActor(v) && Number(v.row) >= 0 && Number(v.row) < ROWS && (v.col === undefined || (v.col >= 0 && v.col < COLS)));
  const profile=resolveBotProfile(o.profile);
  if(book.mine) throw Error("Advanced-account replay is not a legal training profile");
  if (o.visibility === "player" && (book.troll || book.script || book.name === "user")) throw new Error("Privileged replay plan is not a player-mode policy");
  const releaseStrict=enterStrictBotRules(s);
  let releaseTeacher=()=>{};
  try {
  s.accountUpgrades = accountFor(state.meta?.name); s.setMode("edit", state); s.setMode("battle", state); s.stopLoop && s.stopLoop();
  releaseTeacher = o.teacherTrace ? installTeacherTrace(s,state,o.teacherTrace) : () => {};
  if (o.visibility === "player") {
    const lock = lockedIn(s, state);
    state = strategyState(state, "player");
    Object.defineProperty(state, "__lock", {value: lock, configurable:true});
  }
  s.objectivesDismissed = true; s.outcome = null; s.battlePhase = "chooser";
  // the level's own rules come before the layout: what the wallet can never hold or the level forbids is swapped for something usable
  const wallet = Number(s.maxSunCurrency) || 9900, no = new Set((state.seedBank?.excludePlants || []).map(x=>String(x).toLowerCase()));
  const chosenTier=(id)=>{const base=id.replace(/^imitater:/,""), opts=allowedTiers(s,base,profile);
    const requested=book.tiers?.[id]??book.tiers?.[base];
    return requested===undefined?opts[0]:(opts.includes(Number(requested))?Number(requested):undefined);
  };
  const price=(id)=>{const tier=chosenTier(id); if(tier===undefined)return Infinity;
    const e=s._makePacketEntry(id.replace(/^imitater:/,""),tier,false,null,true);return e?e.cost:Infinity;};
  if (book.troll) book = { ...book, deck: book.deck.filter((id) => trollDeck(id, book.troll)), build: (book.build || []).filter((b) => trollDeck(b.id, book.troll)) };
  const swap={}, frail=Number(state.challenges?.maxPlantsLost)>0&&Number(state.challenges.maxPlantsLost)<25;
  const usable=(id)=>{const base=id.replace(/^imitater:/,"");return (!id.startsWith("imitater:")||allowedPlant(s.imitaterId,state.meta?.name,profile))&&!no.has(base)&&!lockedIn(s,state).has(base)
    && !(frail&&base==="puffshroom")&&allowedPlant(base,state.meta?.name,profile)
    && chosenTier(id)!==undefined&&price(id)<=wallet;};

  // what the level itself hands out may be planted, whatever its unlock says: 3-2 gives the Sun-shroom it unlocks
  const handed = new Set(s.seedPackets.filter((p) => p.locked).map((p) => p.id));
  for (const id of book.deck) if (!handed.has(id) && !usable(id)) { const kin = SUN_PLANTS.includes(id) ? SUN_PLANTS : DPS[id] ? ["bonkchoy", "nightshade", "peashooter", "cabbagepult", "repeater"] : ["wallnut", "tallnut", "stunion", "chilibean", "squash"]; const sub = kin.find((k) => usable(k) && !book.deck.includes(k) && !Object.values(swap).includes(k)); if (sub) swap[id] = sub; }
  if (Object.keys(swap).length) book = { ...book, deck: book.deck.map((d) => swap[d] || d), build: book.build.map((b) => (swap[b.id] ? { ...b, id: swap[b.id] } : b)) };
  const given = state.seedBank?.mode === "preset"; // the level hands out its plants: nothing may be added
  const preset = given ? [...s.seedPackets] : s.seedPackets.filter((p) => p.locked), deck = given ? preset.map((p) => p.id) : [...preset.map((p) => p.id), ...book.deck.filter((d) => !preset.some((p) => p.id === d)&&usable(d))].slice(0, s.maxSeedSlots);
  const onBelt = s.seedMode === "conveyor";
  let startTrace = null;
  const strictChooser=s.seedMode==="chooser"&&!given&&(o.teacherTrace||o.visibility==="player");
  if(strictChooser){
    s.seedPackets=[...preset];
    ({startTrace}=fillStrictTeacherChooser(s,state,profile,deck.slice(preset.length),chosenTier,o.teacherTrace||null));
  } else if (!onBelt) {
    const extra = deck.slice(preset.length);
    s.seedPackets = [...preset];
    for (const id of extra) {
      const packet = id.startsWith("imitater:") ? s._makePacketEntry(s.imitaterId, chosenTier(id), false, id.slice(9), true) : s._makePacketEntry(id, chosenTier(id), false, null, true);
      let obs, action = -1;
      if (o.teacherTrace && s.seedMode === "chooser" && packet && !id.startsWith("imitater:") ) {
        obs = o.teacherTrace.observe(s,state);
        action = obs.actionSpecs.findIndex((a,i)=>obs.mask[i] && a.type === "deck" && a.id === id && (a.tier??1)===packet.tier);
      }
      s.seedPackets.push(packet); // actual selected packet, not a hypothetical proposal
      if (action >= 0) o.teacherTrace.emit({obs,action,t:s.animTime||0,source:"legacy-teacher"});
    }
  }
  const gift = new Set((state.seedBank?.presetPlants || []).map((x) => String(x.id || x).toLowerCase())), /* a plant the level hands out may still be on its list of plants not to choose (S-9X: Akee) */ banned = onBelt ? new Set() : new Set((state.seedBank?.excludePlants || []).map((x) => String(x).toLowerCase()).filter((x) => !gift.has(x))); s.seedPackets = s.seedPackets.filter((p) => !banned.has(p.id));
  if(strictChooser&&!strictTeacherCanStart(s,strictTeacherChooserPool(s,state,profile)))throw Error("strict chooser became invalid before start");
  if (o.teacherTrace && (strictChooser||!startTrace)) {
    const obs = o.teacherTrace.observe(s,state), action = obs.actionSpecs.findIndex((a,i)=>obs.mask[i] && a.type === "start");
    if (action >= 0) startTrace = {obs,action,t:s.animTime||0,source:"legacy-teacher"};
    else if(strictChooser)throw Error("strict chooser missing start witness");
  }
  const startedDeck=reportStartedDeck(s,deck,strictChooser);
  let setupTrace=null;
  if (state.challenges?.lastStand) {
    s.battlePhase = "last_stand_setup"; for (const p of s.seedPackets) p.cooldownRem = 0;
    if(startTrace){o.teacherTrace.emit(startTrace);startTrace=null;}
    for (const b of book.build) for (const c of b.cols) for (const r of b.rows || [2, 1, 3, 0, 4]) {
      const k = s.seedPackets.find((p) => p.id === b.id); if (k && s.sun - k.cost >= 300 && s.canPlacePlant(b.id, c, r, k.tier||1)) s.tryPlantFromPacket(k, c, r);
    }
    if(o.teacherTrace){const obs=o.teacherTrace.observe(s,state),action=obs.actionSpecs.findIndex((a,i)=>obs.mask[i]&&a.type==="setupEnd");
      if(action>=0)setupTrace={obs,action,t:s.animTime||0,source:"legacy-teacher"};
      else if(strictChooser)throw Error("last stand missing actual setupEnd witness");}
  }
  if(state.challenges?.lastStand&&setupTrace){
    const {endNativeJoustPlantLocks}=await import("/engine/levelModules/NativeJoustPlantLocks.mjs");
    endNativeJoustPlantLocks(s);
  }
  s.battlePhase = "playing"; s._startLawnMowerEntry && s._startLawnMowerEntry();
  if (startTrace) o.teacherTrace.emit(startTrace);
  if (setupTrace) o.teacherTrace.emit(setupTrace);
  for (const p of s.seedPackets) p.cooldownRem = p.startingCooldown || 0;
  if (o.mowers !== true) s.mowers = []; // mowers are banned: one zombie through and the game is lost
  const intent = readIntent(state), kindOf = (k) => k.imitaterOf || k.id, pk = (id) => { const own = s.seedPackets.filter((p) => kindOf(p) === id); /* an Imitater copy is a second packet of the same plant */ return own.length > 1 ? own.sort((a, b) => a.cooldownRem - b.cooldownRem)[0] : own[0]; }, startSun = s.sun;
  if (intent.meter && !book.auto && !book.script) book = { ...book, auto: {} }; // a layout does not know what the meter costs
  // what the next waves send down each row: a level always sends the same, so a player who has seen it once knows this
  const hpOfType = (id) => { const z = s.zombieMap.get(String(id).toLowerCase()); return z ? Math.min(20000, (z.hp || 0) + (z.armorHp || 0)) : 300; };
  const plan = (state.waves || []).map((w) => { const hp = [0, 0, 0, 0, 0], jump = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5) { hp[r] += hpOfType(z.id) * (Number(z.count) || 1); if (z.id === "swashbuckler") jump[r]++; } } const top = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5) top[r] = Math.max(top[r], hpOfType(z.id)); } const roll = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5 && /glitter/.test(z.id)) roll[r]++; } const n = [0, 0, 0, 0, 0]; let loose = 0; for (const a of w.actions || []) for (const z of a.zombies || []) { const r = Number(z.row) - 1; if (r >= 0 && r < 5) n[r] += Number(z.count) || 1; else loose += hpOfType(z.id) * (Number(z.count) || 1); } const wind = [0, 0, 0, 0, 0]; for (const a of w.actions || []) for (const g of a.fields?.Winds || []) if (/FrostWind/.test(a.objclass) && wind[Number(g.Row)] !== undefined) wind[Number(g.Row)]++; const d = dropsOf(w); return { hp, jump, top, roll, n, loose: loose + d.n * hpOfType(d.id), wind, drop: d.n + jump.reduce((x, y) => x + y, 0) }; });
  const feed = mayFeed(state.meta?.name, intent, onBelt || preset.length > 0 || Object.keys(intent.types).some((z) => /boss/.test(z)));
  const kills = [], alive = new Set(), st = { feed, blame: {}, best: 0, lost: 0, pf: 0, planted: {}, peak: 0, marks: [], minSun: 0 };
  // Conveyor: plants are free and the belt slows down as packets pile up, so everything goes down at once. Only as many
  // row-clearing plants are kept in hand as the belt allows before it slows.
  const ROWKILL = new Set(["jalapeno"]), BOMB = new Set(["cherry_bomb", "squash", "grapeshot", "doomshroom"]), WALLS = new Set(["tallnut", "wallnut", "endurian", "primalwallnut", "infinut", "pumpkin", "chardguard", "sweetpotato", "holonut"]);
  const slowAt = 3 + 2; // the belt slows down from three packets on
  // sun goal: the row that gets the least in the last wave is the pen. The walls pile up there, and its last slow zombie
  // is left chewing on them while the flowers work
  const lastPlan = plan[plan.length - 1] || { hp: [0, 0, 0, 0, 0] }; let penRow = intent.sunGoal ? [0, 1, 2, 3, 4].filter((r) => lastPlan.hp[r] > 0).sort((a, b) => lastPlan.hp[a] - lastPlan.hp[b])[0] ?? 2 : -1;
  const floorOf = intent.line || 0;
  function playBelt({ P, Z, rows, ahead, at, free, colOf, hpOf }) {
    const v0 = (id) => (DPS[id] ? DPS[id][0] : 0), belt = s._beltPackets(), B = { jal: 1100, keep: 1, near: 1.5, guns: 34, spare: 2, pen: 4, early: 34, wall: [6, 5, 7], flowerCols: [0, 1, 2], ...(book.beltPlan || {}) };
    // a planted packet leaves the belt, as it does under the mouse
    const put = (k, c, r) => { if (tooSoon(k.id, c, r, rows)) return false; if (!s._w6c_canBattlePlantAtCell(k.id, c, r) || !s.canPlacePlant(k.id, c, r, k.tier||1) || !s.tryPlantFromPacket(k, c, r)) return false; const used = s.seedPackets.indexOf(k); if (used >= 0) s.seedPackets.splice(used, 1); const q = s.plants[s.plants.length - 1]; s._resolvePlantExtraProps && s._resolvePlantExtraProps(q); st.planted[k.id] = (st.planted[k.id] || 0) + 1; return true; };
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
        let top = null; const offer = (k, c, d, v) => { if (v > 0 && (!top || v > top.v) && c >= 0 && c < 9 && free(c, d.r) && s._w6c_canBattlePlantAtCell(k.id, c, d.r) && s.canPlacePlant(k.id, c, d.r, pk(k.id)?.tier||1)) top = { k, c, d, v }; };
        const seen = new Set();
        for (const k of belt) { if (seen.has(k.id)) continue; seen.add(k.id);
          for (const d of R) { const f = d.n ? d.w.front : 9.5, sp = d.n ? Math.max(0.12, Number(d.zs[0].speed) || 0.18) : 0.18, r = d.r;
            if (k.id === "gravebuster") { for (const g of graves) if (g.row === r && !P.some((p) => p.col === g.col && p.row === r) && (g.col < f - 1.2 || g.col > f + 1)) { const lost = d.mine.filter((p) => isStraight(p.id) && p.col < g.col).reduce((a, p) => a + v0(p.id), 0); const n = graves.filter((h) => h.row === r).length; const v = (40 + Math.min(d.need, lost * d.T)) / n; if (!top || v > top.v) { if (s.canPlacePlant(k.id, g.col, r, pk(k.id)?.tier||1)) top = { k, c: g.col, d, v }; } } continue; }
            if (k.id === "squash" || k.id === "tanglekelp" || k.id === "chilibean") { if (!d.n || f > 8.6) continue; const v = Math.min(1800, k.id === "squash" ? head(d) : hpOf(d.zs[0])); if (v < (q.bomb ?? 350) && d.left > 9) continue; for (const c of [Math.floor(f - 0.4), Math.floor(f - 1.2)]) offer(k, c, d, Math.min(v, Math.max(d.need, v * 0.3)) * d.hot); continue; }
            if (/potatomine/.test(k.id)) { if (P.some((p) => p.row === r && /potatomine/.test(p.id) && p.col < f)) continue; const arm = k.id === "potatomine" ? 15 : 7; const c = d.n ? Math.min(6, Math.floor(f - sp * arm - 0.3)) : 5; for (const e of [c, c - 1, c + 1]) if (e >= 0 && (!d.n || (f - e) / sp > arm)) offer(k, e, d, Math.min(d.need, 1200) * 0.6 * d.hot); continue; }
            if (k.id === "iceburg" || k.id === "springbean") { if (!d.n || f > 8.4 || d.zs[0].freezeTimer > 0) continue; for (const c of [Math.floor(f - 0.35), Math.floor(f - 1.35)]) offer(k, c, d, (10 * d.eff * Math.min(1, d.w.hp / (d.eff * d.T + 1)) + (d.left < 8 ? 200 : 0)) * d.hot); continue; }
            if (k.id === "jalapeno") { const v = d.zs.reduce((a, z) => a + Math.min(1800, hpOf(z)), 0); if (v > 900 || (d.n && d.left < 9 && d.w.hp > d.eff * d.left * 0.8)) offer(k, 0, d, v), offer(k, 1, d, v), offer(k, 8, d, v); continue; }
            if (WALLS.has(k.id)) { const g = Math.max(0, ...d.mine.map((p) => p.col + 1)), have = wallAt(r); if (have > 2500) continue; for (const c of [6, 5, 4, 7, 3, 2]) if (c >= g && c < f - 0.7) { offer(k, c, d, (Math.min(30 * d.eff, d.need) + (d.n && d.left < 12 ? 150 : 5)) * (have > 0 ? 0.4 : 1) * d.hot); break; } continue; }
            const gun = DPS[k.id]; if (!gun) { if (k.id !== "lilypad" || belt.length > 3) for (const c of [6, 5, 4]) offer(k, c, d, 8); continue; }
            const near = reach(k.id) || 9, n = d.zs.length, power = n > 2 ? Math.min(gun[1], gun[0] * 3) : gun[0];
            for (let c = 0; c < 8; c++) { if (c > f - (near < 2.6 ? 1.1 : q.safe ?? 2.2) && !(near < 2.6 && c < f - 0.6)) continue; const lone = !d.mine.length && d.n ? 1.5 : 1, time = near < 2.6 ? (near / sp + 3 + (P.some((p) => p.row === r && WALLS.has(p.id) && p.col > c && p.col <= c + near) ? 25 : 0)) : near < 5 ? Math.min(d.T, (near / sp + 4)) : d.T;
              const v = Math.min(d.need, power * time * (blocked(k.id, c, r) ? 0.25 : 1)) * d.hot * lone * (near < 2.6 ? 1 - Math.abs(c - Math.min(4, f - 1.5)) * 0.03 : near < 5 ? 1 - Math.abs(c - Math.min(4, f - 3)) * 0.03 : 1 - Math.abs(c - 1.5) * 0.02); offer(k, c, d, v); } } }
        // the guns that stand cope with this wave: another one only kills it sooner and calls the next. It waits for the wave that needs it
        const copes = !intent.timer && plan.length - 1 - s.currentWaveIdx >= 1 && (Number(s.waveCountdown) || 0) > 6 && R.some((d) => d.n) && R.every((d) => !d.n || d.w.front > 4 && d.w.hp < d.eff * Math.max(0, d.left - 8) * 0.8), bank = q.bank ?? bankSize(state.seedBank?.dropDelayConditions, plan.length - 1 - s.currentWaveIdx);
        if (copes && top && DPS[top.k.id] && belt.length <= bank && (q.pace ?? 1)) return;
        if (top && ((DPS[top.k.id] ? top.v > 5 : top.v > (q.wait ?? 60)) || belt.length > (DPS[top.k.id] ? q.hold + 2 : q.bank ?? bankSize(state.seedBank?.dropDelayConditions, plan.length - 1 - s.currentWaveIdx))) && make(top.d.r, top.d.n && top.d.gap > 30)) put(top.k, top.c, top.d.r);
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
      for (const k of belt) { if (DPS[k.id]) { for (const d of need) { const c = cellFor(k, d); if (c >= 0 && put(k, c, d.r)) return; } } else if (WALLS.has(k.id)) { for (const d of [...need].sort((a, b) => wallAt(a.r) - wallAt(b.r))) if (d.w.dps > 0) { const c = cellFor(k, d); if (c >= 0 && put(k, c, d.r)) return; } } else if (belt.length > (q.bank ?? bankSize(state.seedBank?.dropDelayConditions, plan.length - 1 - s.currentWaveIdx))) { for (const d of need) { const c = cellFor(k, d); if (c >= 0 && put(k, c, d.r)) return; } } }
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
  // see holdsFire. Goals against the clock, and combos, want the killing done at once
  // Evaluate the selected packet tier, not a T1 table. Fallback only for unmodeled jobs.
  const tierJob=(id,packet)=>{const old=JOBS[id];if(!old)return old;const m=packet&&botTierMetrics(s,id,packet.tier||1);if(!m)return old;return {...old, ...(old.kill?{kill:Math.max(m.damage,m.explodeDamage),flags:m.flags}:{}),...(old.hold?{hold:m.hp}:{}),...(old.stun&&m.stun?{stun:m.stun}:{})};};
  const cherryValue=(packet,z)=>{const job=tierJob("cherry_bomb",packet);return botHitValue(job.kill,job.flags||[],z);};
  const tooSoon = (id, c, r, rows) => { if (o.visibility === "player" || (book.auto?.pace ?? book.beltPlan?.pace ?? 1) === 0 || !/^(squash|jalapeno|cherry_bomb|grapeshot|chilibean)$/.test(id) || intent.timer || intent.combo || intent.prey || !(r >= 0 && r < 5)) return false;
    const Z = s.zombies.filter((z) => z.hp > 0 && z.waveIdx === s.currentWaveIdx && !z.hypnotized), left = Z.reduce((a, z) => a + z.hp, 0), full = Number(s.currentWaveMaxHp) || 0, hit = Z.filter((z) => id === "cherry_bomb" || id === "grapeshot" ? Math.abs(z.row - r) <= 1 && Math.abs(colOf(z) - c - 0.5) < 1.6 : z.row === r && (id === "jalapeno" || Math.abs(colOf(z) - c - 0.5) < 1.1)), w = rows[r];
    const no = holdsFire({ left, full, kill: hit.reduce((a, z) => a + Math.max(0, Math.min(z.hp, 1800 - (z.armorHp || 0))), 0), clock: Number(s.waveCountdown) || 0, near: w.front - (w.base ?? 0), front: w.front, giant: w.zs.some((z) => /garg|piano/.test(z.id)), ahead: plan.length - 1 - s.currentWaveIdx }); if (no && t - (st.waited ?? -9) > 3) { st.waited = t; st.waits = (st.waits || 0) + 1; say(`${id} r${r + 1} waits, w${s.currentWaveIdx + 1} has ${Math.round(s.waveCountdown)}s`); } return no; };
  const colOf = (z) => (z.x - LX) / CW, hpOf = (z) => Math.max(0, z.hp) + Math.max(0, z.armorHp || 0);
  while (t < (o.max || 700) && !(o.until && o.until())) {
    if (loadingPams(s)) await pamsIn(s);
    if (loadingPams(s)) { end = "err animation assets did not become ready"; err++; break; }
    if (o.frame) await o.frame(t);
    if (o.until && o.until()) break;
    releaseTeacher.suspend?.();
    try { s.animTime = (s.animTime || 0) + DT; /* the frame loop moves this clock before each step (stepPlayingFrame); the wave meter, the water and the camels read it */ s.step(DT); } catch (e) { if (++err > 0) { end = "err " + e.message + " | " + String(e.stack).split("\n").slice(1, 5).map((x) => x.trim().replace(/https?:\/\/[^/]+/, "")).join(" < "); break; } } t += DT;
    releaseTeacher.resume?.();
    if (s.outcome) { end = s.outcome; break; }
    if (o.visibility === "player" && intent.prey) {
      const told = bare(state.challenges?.defeatZombieDesc);
      for (const z of s.zombies || []) { if (!playerCanSee(z)) continue; const id = String(z.id || "").toLowerCase(); if (id && !z.dead && !intent.prey.kinds.includes(id) && bare(id).length > 3 && told.includes(bare(id)) && !intent.prey.makers.includes(id)) intent.prey.makers.push(id); }
    }
    if (s.endLevelBag) { end = "win"; break; }
    if (!s.carts?.length) releaseTeacher.sample?.(t);
    for (const u of s.suns) if (!u.collecting && !u.collected && !u.isBomb) s._collectSun(u);
    for (const f of s.pfDrops || []) if (!f.collecting && (s.plantFood || 0) < (s.maxPlantFood ?? 3) && (!s._plantFoodUnlocked || s._plantFoodUnlocked())) s._collectPfDrop(f, true);
    if (t < next) continue; next = t + 0.2;
    if (window.gc && performance.memory.usedJSHeapSize > 480e6) window.gc(); // several pages train side by side: keep each one small
    if (s.currentWaveIdx !== wave) { wave = s.currentWaveIdx; st.marks.push([wave, Math.round(t), s.sun]); }
    const P = s.plants.filter((p) => p.hp > 0 && playerCanSee(p)), Z = s.zombies.filter((z) => playerCanSee(z) && z.hp > 0 && !z.dead && !z.hypnotized && !z.isHypnotized && !(z.iceBlockCondId === 31 && z.iceBlockTimer > 0) && colOf(z) < 9.6);
    st.peak = Math.max(st.peak, P.length);
    for (const [p, k] of known) if (!P.includes(p)) { if (!INSTANT.has(k.id)) say(`lost ${k.id} c${k.c + 1} r${k.r + 1} front ${Z.filter((z) => z.row === k.r).map((z) => z.id + "@" + (colOf(z) + 1).toFixed(1)).slice(0, 3)}`); const must = intent.protect.some((q) => q.col === k.c && q.row === k.r); if (!INSTANT.has(k.id) || must) { const z = Z.filter((z) => z.row === k.r).sort((x, y) => Math.abs(colOf(x) - k.c - 0.5) - Math.abs(colOf(y) - k.c - 0.5))[0]; if (z && Math.abs(colOf(z) - k.c - 0.5) < 2.5) st.blame[z.id] = (st.blame[z.id] || 0) + (must ? 400 : pk(k.id)?.cost || 50); if (must) { st.why = `${k.id} to protect c${k.c + 1} r${k.r + 1} t${Math.round(t)}`; say(st.why); } } known.delete(p); }
    for (const p of P) if (!known.has(p)) known.set(p, { id: p.id, c: p.col, r: p.row, t });
    for (const z of [...alive]) if (!s.zombies.includes(z) || z.hp <= 0) { alive.delete(z); kills.push(t); } for (const z of Z) alive.add(z);
    while (kills.length && t - kills[0] > (intent.combo?.time || 45)) kills.shift(); st.best = Math.max(st.best, kills.length);
    const at = (c, r) => P.filter((p) => p.col === c && p.row === r && p.id !== "lilypad"), free = (c, r) => !at(c, r).length;
    // a wall thrown down at the back in need (column 3 and before) is no front line
    const armOk = (id, c, r) => !ARMS.has(id) || armFits(id, c, P.filter((p) => p.row === r && p.col > 2 && WALLS.has(p.id) && p.hp > p.maxHp * 0.25 && !Z.some((z) => z.row === r && colOf(z) < p.col)).map((p) => p.col));
    const mineOk = (id, c, r) => id !== "potatomine" && id !== "primalpotatomine" || Boolean(st.last0) || mineFits(c, P.filter((p) => p.row === r && SUN_PLANTS.includes(p.id)).map((p) => p.col)); const can = (id, c, r) => armOk(id, c, r) && mineOk(id, c, r) && !(c === 0 && book.auto && pk("escaperoot") && !DPS[id] && id !== "escaperoot" && !(st.last0 && id === "potatomine")) /* the seat of the swapping gun */ && !(s.mold && s.mold[r] && s.mold[r][c]) && s._w6c_canBattlePlantAtCell(id, c, r) && (s.canPlacePlant(id, c, r, pk(id)?.tier||1) || (pk("lilypad") && s.canPlacePlant("lilypad", c, r, pk("lilypad")?.tier||1)) || at(c, r).length > 0);
    const ready = (id) => { const p = pk(id); return p && !(st.quiet?.on && p.cost > 0) && p.cooldownRem <= 0 && s._spendableSun() - (st.purse || 0) >= p.cost && (s.sunUsedTotal || 0) + p.cost <= intent.maxSun; };
    // The next gun is nearly paid: every small purchase now puts it off. Only a row at the point of falling may still take a coin,
    // and a gun frozen solid is thawed, since that is a gun for 50.
    const big = book.auto?.mind ? s.seedPackets.filter((k) => DPS[k.id] && k.cost >= 600).sort((a, b) => b.cost - a.cost)[0] : null, sunNow = big ? s._spendableSun() : 0, grow1 = (st.mood?.kind === "poor" || st.quota?.kind === "grow") && P.some((p) => p.id === big?.id), holding = Boolean(big) && !grow1 && (st.quota?.kind === "save" && sunNow < big.cost || (sunNow < big.cost || book.auto.first1) && sunNow >= big.cost * (book.auto.hold ?? 0.78) && big.cooldownRem < 8 + (big.cost - sunNow) / 15);
    const A0 = book.auto || {}, mayBuy = (id, c, r) => !holding || id === big.id || A0.read && JOBS[id] && pk(id).cost <= 125 && Z.some((z) => z.row === r && colOf(z) < 3.8) && !P.some((p) => p.row === r && p.id === big.id) /* the row would be gone before the gun is paid */ || /* paid for: the gun comes before anything that would take it out of reach again */ sunNow >= big.cost && s._spendableSun() - pk(id).cost >= big.cost || A0.seat && (id === "escaperoot" && Z.some((z) => z.row === r && colOf(z) < 6.5) || pk(id).cost <= 50 && Z.some((z) => z.row === r && colOf(z) < 4.2)) || id === "escaperoot" && s.zombies.some((z) => z._parrotPhase === "grab_wait" && z.hp > 0) || pk(id).cost <= 50 && (P.some((p) => p.id === big.id && p.col === c && p.row === r && p.frostStage >= 3) || Z.some((z) => z.row === r && colOf(z) < 3));
    if (intent.prey || intent.tread) {
      const seen = (o, f) => Object.entries(o || {}).reduce((a, [k, n]) => a + (f(k) ? Number(n) || 0 : 0), 0), tiles = intent.tread ? (s.gridItems || []).filter((g) => String(g.id).toLowerCase() === intent.tread.type && !(g.hp <= 0)) : [];
      const preyShort = intent.prey ? intent.prey.n - seen(s.defeatedByType, (k) => intent.prey.kinds.includes(k)) : 0, treadShort = intent.tread ? intent.tread.n - seen(s.destroyedGridByType, (k) => k.includes(intent.tread.type)) : 0;
      st.goal = { preyShort, treadShort, tiles, open: tiles.filter((g) => !P.some((p) => p.col === g.col && p.row === g.row)).length,
        spare: (r) => spareRow({ short: preyShort, works: rows[r].zs.some((z) => intent.prey?.makers.includes(z.id)), front: rows[r].front }) || spareRow({ short: treadShort, works: tiles.some((g) => g.row === r && g.col < rows[r].front) && rows[r].zs.some((z) => !FLYER.test(z.id)), front: rows[r].front, line: 2.2 }) };
    }
    const plant = (id, c, r) => { if (tooSoon(id, c, r, rows)) return false; if (!armOk(id, c, r) || !mineOk(id, c, r)) return false; if (st.wards?.length && WALLS.has(id) && !st.wards.some((q) => q.row === r)) return false; /* walls are for the plants to protect first */ if (st.goal && r >= 0 && r < 5) { if (JOBS[id]?.kill && st.goal.spare(r)) return false; if (!JOBS[id]?.kill && st.goal.tiles.some((g) => g.col === c && g.row === r) && !mayCover({ short: st.goal.treadShort, open: st.goal.open, c }) && rows[r].front > 2.5) return false; } if (c < 0 || c > 8 || !ready(id) || !mayBuy(id, c, r)) return false;
      // The lawn may hold only so many plants at once and is full: what strikes at once still goes in, a sun plant (the one nearest to them) leaves for it.
      if (P.length >= intent.maxPlants) { const fl = P.filter((p) => SUN_PLANTS.includes(p.id)).length, bareRow = DPS[id] && id !== "puffshroom" && !P.some((p) => p.row === r && DPS[p.id]), out = (INSTANT.has(id) && !/potatomine|lilypad|gravebuster/.test(id) && (fl > 4 || rows[r]?.front < 4) || bareRow && (fl > 2 || rows[r]?.front < 6 && fl > 1) || DPS[id] && id !== "puffshroom" && fl > 3 && s._spendableSun() >= pk(id).cost + 100) && (at(c, r).length === 0 && s.canPlacePlant(id, c, r, pk(id)?.tier||1)) && P.filter((p) => SUN_PLANTS.includes(p.id) && s._canShovelPlantAt(p.col, p.row)).sort((a, b) => rows[a.row].front - a.col - rows[b.row].front + b.col)[0]; if (!out) return false; s._tryShovelSweepCell(out.col, out.row); P.splice(P.indexOf(out), 1); say(`dig ${out.id} for ${id}`); }
      // Few plants may be lost, and one that blows itself up is lost as well. So these are rationed over the level, and a third of
      // what is left stays in reserve unless the row is about to fall.
      if (intent.maxLost < 1e6 && (INSTANT.has(id) || id === "puffshroom") && st.counts?.[id] !== false) { const left = intent.maxLost - (s.plantsLostCount || 0) - P.filter((p) => INSTANT.has(p.id) && st.counts?.[p.id] !== false).length, dire = Z.some((z) => z.row === r && colOf(z) < 2.5); if (left <= (dire ? 0 : Math.max(1, intent.maxLost * (1 - (s.currentWaveIdx + 1) / Math.max(1, plan.length)) * 0.67))) return false; }
      if (id !== "lilypad" && pk("lilypad") && !s.canPlacePlant(id, c, r, pk(id)?.tier||1) && ready("lilypad") && s.canPlacePlant("lilypad", c, r, pk("lilypad")?.tier||1)) return plant("lilypad", c, r);
      if (!s._w6c_canBattlePlantAtCell(id, c, r) || !s.canPlacePlant(id, c, r, pk(id)?.tier||1) || !s.tryPlantFromPacket(pk(id), c, r)) return false; { const p = s.plants[s.plants.length - 1]; if (p) { if (s._resolvePlantExtraProps) s._resolvePlantExtraProps(p); (st.counts = st.counts || {})[id] = !(p.extraProps?.CountsToPlantLoss === false); } } st.planted[id] = (st.planted[id] || 0) + 1; if (book.auto?.mind && !SUN_PLANTS.includes(id)) say(`put ${id} c${c + 1} r${r + 1}`); return true; };
    const soon = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 3), ahead = [0, 1, 2, 3, 4].map((r) => soon.reduce((a, w, i) => a + w.hp[r] / (i + 1), 0) / 400), jumps = [0, 1, 2, 3, 4].map((r) => soon.reduce((a, w) => a + w.jump[r], 0));
    const floorCol = intent.line ? intent.line : 0;
    // A plant frozen solid does nothing until something thaws it. A Hot Potato on its cell does, at once and for next to
    // nothing: the big guns first, then the flowers (one gives the price back in 25 s).
    if (pk("hotpotato") && (book.auto?.thaw ?? 1)) { st.thaw = st.thaw || new Map(); const icy = (r) => Z.some((z) => z.row === r && /hunter/.test(z.id) && colOf(z) > 1) || (plan[s.currentWaveIdx + 1]?.wind?.[r] || 0) > 0; // it would freeze again before it has paid back
      const need = (p) => DPS[p.id] ? DPS[p.id][0] * (Z.some((z) => z.row === p.row) ? 10 : 1) + 100 : p.id === "escaperoot" && Z.some((z) => z.row === p.row && colOf(z) < 6) ? 200 : /* a frozen root cannot swap */ SUN_PLANTS.includes(p.id) && !((book.auto?.icy ?? 1) && icy(p.row)) && !(book.auto?.mind && (t - (st.thaw.get(p) ?? -99) < 45 || Z.some((z) => z.row === p.row && colOf(z) > p.col && colOf(z) - p.col < 4.6))) && !Z.some((z) => z.row === p.row && Math.abs(colOf(z) - p.col) < 1.6) ? (p.id === "primalsunflower" ? 75 : 50) : 0;
      // Thawing burns whoever stands on that cell (HotPotato ProximityDPS 250 for 2.5 s): a frozen wall with a pack at it is an oven
      // an ice block that a troglobite pushes crushes the whole row; a Hot Potato on it melts it. Only once it is near the plants.
      const block = (s.gridItems || []).filter((g) => /ice_?block/i.test(String(g.id)) && !g.removed && !g.targetDestroyedFlag && t - (st.thaw.get(g) ?? -99) > 25 && Z.some((z) => z.row === g.row && /troglobite/.test(z.id) && z.x / 1 > 0 && Math.abs(colOf(z) - g.col) < 2.2) && P.some((p) => p.row === g.row && g.col - p.col < (book.auto?.melt ?? 2.2) && g.col >= p.col - 0.5)).sort((a, b) => a.col - b.col)[0];
      if (block) { const c = Math.round(block.col); if ([c, c + 1, c - 1].some((c) => c >= 0 && c < 9 && s.canPlacePlant("hotpotato", c, block.row, pk("hotpotato")?.tier||1) && (s.gridItems || []).some((g) => g === block && Math.abs(g.col - c) <= 1) && plant("hotpotato", c, block.row))) { st.thaw.set(block, t); say(`melt block c${c + 1} r${block.row + 1}`); continue; } }
      const oven = P.filter((p) => p.frostStage >= 3 && t - (st.thaw.get(p) ?? -99) > 4).map((p) => ({ p, v: Z.filter((z) => z.row === p.row && colOf(z) - p.col > -0.4 && colOf(z) - p.col < 1.05).reduce((a, z) => a + Math.min(500, hpOf(z)) + (book.auto?.mind && colOf(z) < 3 && hpOf(z) < 620 && !P.some((q) => q.row === p.row && DPS[q.id] && !(q.frostStage >= 3)) ? 1000 : 0), 0) })) /* one that is nearly home and dies of it is worth a pack */.sort((a, b) => b.v - a.v)[0];
      if (oven && oven.v >= (st.mood?.kind === "poor" || /grow|save/.test(st.quota?.kind) ? 1000 : book.auto?.oven ?? 400) && plant("hotpotato", oven.p.col, oven.p.row)) { st.thaw.set(oven.p, t); say(`oven ${oven.p.id} c${oven.p.col + 1} r${oven.p.row + 1} v${Math.round(oven.v)}`); continue; }
      const ice = P.filter((p) => p.frostStage >= 3 && need(p) > (book.auto?.thawMin ?? 0) && t - (st.thaw.get(p) ?? -99) > 6).sort((a, b) => need(b) - need(a))[0]; if (ice && plant("hotpotato", ice.col, ice.row)) { st.thaw.set(ice, t); say(`thaw ${ice.id} c${ice.col + 1} r${ice.row + 1}`); continue; } }
    const windy = [0, 1, 2, 3, 4].map((r) => plan.slice(0, Math.max(0, s.currentWaveIdx + 1) + 8).reduce((a, w) => a + (w.wind?.[r] || 0), 0));
    for (const z of Z) { const k = stand.get(z); if (!k || Math.abs(k.x - z.x) > CW * 0.15) stand.set(z, { x: z.x, t }); }
    const still = (z) => t - (stand.get(z)?.t ?? t) > 14 && t - (stand.get(z)?.hit ?? -9) > 3;
    const rows = [0, 1, 2, 3, 4].map((r) => { const zs = Z.filter((z) => z.row === r).sort((a, b) => a.x - b.x), mine = P.filter((p) => p.row === r && !INSTANT.has(p.id));
      const hp = zs.reduce((a, z) => a + hpOf(z), 0), big = zs.length > 2 ? 1 : 0, front0 = zs.length ? colOf(zs[0]) : 99, stones = (s.gridItems || []).filter((g) => g.row === r && /grave|zombietarget/.test(String(g.id)) && g.col < front0).map((g) => g.col);
      // a gravestone between a pea shooter and the zombie takes the peas
      const air = zs.length && FLYER.test(zs[0].id); // spikes on the ground do nothing to what flies over them
      const dps = mine.reduce((a, p) => a + (DPS[p.id] && !(/^spike/.test(p.id) && (air || p.col > front0)) ? DPS[p.id][big] * (STRAIGHT.has(p.id) && stones.some((c) => c > p.col) ? 0.15 : 1) * (PEAS.has(p.id) && mine.some((q) => q.id === "torchwood" && q.col > p.col) ? 2 : 1) : 0), 0);
      return { r, zs, hp, dps, air, front: zs.length ? colOf(zs[0]) : 99, base: Math.max(floorCol ? floorCol - 0.6 : -1, ...intent.protect.filter((p) => p.row === r).map((p) => p.col), ...mine.filter((p) => p.id !== "puffshroom" && (SUN_PLANTS.includes(p.id) || DPS[p.id])).map((p) => p.col)), edge: Math.max(-1, ...mine.map((p) => p.col)), need: hp / (dps * 18 + 60) }; });
    // How the game stands as a whole, in numbers that mean the same with any deck: what comes in, what is frozen, what shoots, how
    // close they are and how many rows nobody answers for. Recorded every five seconds, it is what the feeling for a lost game is learnt from.
    if (o.feel && Math.floor(t / 5) !== st.feelAt) { st.feelAt = Math.floor(t / 5); const now = standing(P, rows, colOf); now[8] = Math.round(s.sun / 10) / 100; (st.feel = st.feel || []).push([Math.round(t), s.currentWaveIdx + 1, ...now]); }
    // "Spend no sun for N seconds" has to be done once, whenever the player likes. So: build first, and close the purse at the moment
    // when what stands can carry every row through the waves that come meanwhile; the sun saved up is spent all at once afterwards.
    // It is late when the level would end before the wait does. A row at the door breaks the wait off: it can be started again, the row cannot.
    if (intent.quiet) { const H = intent.quiet, pace1 = Math.max(12, t / Math.max(1, s.currentWaveIdx + 1)), endIn = (plan.length - s.currentWaveIdx - 1) * pace1 + 20, need = H - (s.sunHoldoutTimer || 0), k = Math.ceil(need / pace1), q = st.quiet = st.quiet || { on: false };
      if (s.sunHoldoutAchieved) { if (q.on) say("holdout done"); q.on = false; } else { const load = (w) => w.hp + plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 1 + k).reduce((a, p) => a + p.hp[w.r] + (p.loose || 0) / 5, 0), firm = rows.every((w) => load(w) <= w.dps * need * 0.55 && !(w.zs.length && w.front < 3.5)), falling = rows.some((w) => w.zs.length && w.front < 2.6 && w.hp > w.dps * 5), must = endIn < need + 45;
        const on = quietPlan({ on: q.on, firm, flowers: P.some((p) => SUN_PLANTS.includes(p.id)), must, falling, doomedAnyway: must && endIn < H + 5 }); if (on !== q.on) say(on ? `holdout starts, ${Math.round(need)}s, ${firm ? "the lawn holds" : "last chance"}` : "holdout broken off"); q.on = Boolean(on); } }
    // So many of one plant must stand when the last wave comes: outliving it with one too few is a lost game. Counted backwards from
    // that moment: what do the missing ones cost, what will the flowers bring until then? Not enough and time left: more flowers
    // first. Not enough and no time for flowers to pay back: nothing else is bought any more unless a row is falling.
    // The number shown on the goal is what counts, and it may count places: a new one where an earlier one already stood adds nothing
    // (seen in S-9X). So the bot remembers every cell in which one has stood for a scan (5 s) and plants the next somewhere else.
    // Conveyor with carts (6-3): a packet every 15 s and carts that run the whole column, so few plants have to serve all rows by riding.
    if (onBelt && t <= (st.cartFor || 0)) continue; /* an empty cart is rolling to its place: its packet is spoken for */
    if (onBelt && s.carts?.length && s._getRailSegmentBounds && t > (st.cartAt || 0)) { const zs = Z.filter((z) => colOf(z) < 9.6).map((z) => ({ row: z.row, col: colOf(z), hp: hpOf(z), big: /garg|piano/.test(z.id), roll: /piano/.test(z.id) }));
      const W = { ...RIDE, ...(book.beltPlan?.w || {}) }; const kind = (id) => ({ id, dps: id === "starfruit" ? W.star : id === "bowlingbulb" ? W.bulb : DPS[id]?.[0] ? DPS[id][0] : id === "chomper" || id === "springbean" ? 1 : 0, far: id === "bowlingbulb" ? 3.5 : reach(id) || 9 }), C = s.carts.map((ct) => { const row = Math.round(ct.rowPos ?? ct.row), b = s._getRailSegmentBounds(ct.col, row, ct) || { segStart: row, segEnd: row }, on = P.find((p) => p.col === ct.col && p.row === row && p.hp > 0), stuck = Math.abs((ct.rowPos ?? row) - (ct.targetRow ?? row)) > 0.01 || on && (on.sheepedBy || s._isCartLockedByPlant(ct)) || t - (ct._botAt ?? -9) < 1.2; return { ct, on, col: ct.col, row, lo: stuck ? row : b.segStart, hi: stuck ? row : b.segEnd, ...(on ? kind(on.id) : {}), busy: on?.id === "chomper" && (on.m_framework?.m_state ?? 4) !== 4 || on?.id === "springbean" && (on._sbState ?? 10) > 12, stuck }; });
      // the other cart of the column is no wall: standing in the way it is pushed on, as long as there is rail behind it
      const far = (k, r) => { if (k.stuck) return null; const push = [], d = Math.sign(r - k.row); let edge = r; for (const q of C.filter((q) => q !== k && q.col === k.col && Math.sign(q.row - k.row) === d).sort((a, b) => Math.abs(a.row - k.row) - Math.abs(b.row - k.row))) { if ((q.row - edge) * d > 0) break; edge += d; if (edge < 0 || edge > 4 || q.stuck || !s.railMask?.[k.col]?.[edge]) return null; push.push([q, edge]); } for (let x = k.row; x !== r; x += d) if (!s.railMask?.[k.col]?.[x + d]) return null; return push; }, slide = (k, r, push) => { for (const [q, e] of [...push].reverse()) { releaseTeacher.invalidate?.(); q.ct.targetRow = e; q.ct._botAt = t - 0.6; } k.ct.targetRow = r; k.ct._botAt = t; };
      const cover = (but) => { const m = new Map(); for (const z of zs) { let n = 0; for (const p of P) { if (p === but || !(p.id === "chomper" || p.id === "springbean" || DPS[p.id]) || p.id === "chomper" && (p.m_framework?.m_state ?? 4) !== 4) continue; if (hitsFrom({ ...kind(p.id), col: p.col }, p.row, z)) n += p.id === "springbean" ? W.covJ : p.id === "chomper" ? W.covC : p.id === "bowlingbulb" ? W.covB : W.covS; } if (n) m.set(z, n); } return m; };
      let top = null; for (const k of C) if (k.on && k.dps) { const cv = cover(k.on), here = cellWorth(k, k.row, zs, cv, W); for (let r = 0; r < 5; r++) if (r !== k.row) { const push = far(k, r); if (!push) continue; const g = cellWorth(k, r, zs, cv, W) - here - push.reduce((a, [q, e]) => a + (q.on && q.dps ? cellWorth(q, q.row, zs, cover(q.on), W) - cellWorth(q, e, zs, cover(q.on), W) : 0), 0); if (g > W.itch && (!top || g > top.g)) top = { k, r, g, push }; } }
      if (top) { slide(top.k, top.r, top.push); st.cartAt = t + 0.25; s._playSfx?.("Play_UI_Game_RailRoadTrack_Move"); say(`cart ${top.k.on.id} c${top.k.col + 1} r${top.k.row + 1} to r${top.r + 1}`); continue; }
      let best = null; const cv = cover(null); for (const pk0 of s._beltPackets()) { const q = kind(pk0.id); if (!q.dps) continue; const want = [W.cM, W.cS, W.cB, W.cJ][pk0.id === "chomper" ? 0 : pk0.id === "starfruit" ? 1 : pk0.id === "springbean" ? 3 : 2]; /* what strikes ahead rides near the house so that nobody gets past it, Star Fruit rides in front and shoots back */
        for (const c of C) if (!c.on) for (let r = 0; r < 5; r++) { const push = r === c.row ? [] : far(c, r); if (!push || push.some(([q]) => q.on)) continue; if (zs.some((z) => z.row === r && z.col > c.col - 0.4 && z.col < c.col + (pk0.id === "chomper" ? 0.9 : z.col < 3.4 && !z.roll && !cv.has(z) ? 0.6 /* at the door and nobody else reaches it: a plant that is bitten there still shoots */ : 2.2))) continue; const v = cellWorth({ ...q, col: c.col }, r, zs, cv, W) - Math.abs(c.col - want) * W.off + (r === c.row ? 0.3 : 0) + (C.filter((q) => q.col === c.col).length === 1 ? W.one : 0) /* alone on its rail it reaches every row */; if (!best || v > best.v) best = { v, c, r, p: pk0, push }; } }
      if (best && (zs.length || s._beltPackets().length > 2)) { if (best.r !== best.c.row) { slide(best.c, best.r, best.push); best.c.ct._botAt = t - 1.2; st.cartAt = st.cartFor = t + 0.4; continue; }
        const q = best.p; if (s._w6c_canBattlePlantAtCell(q.id, best.c.col, best.r) && s.canPlacePlant(q.id, best.c.col, best.r, q.tier||1) && s.tryPlantFromPacket(q, best.c.col, best.r)) { const i = s.seedPackets.indexOf(q); if (i >= 0) s.seedPackets.splice(i, 1); s._resolvePlantExtraProps?.(s.plants[s.plants.length - 1]); st.planted[q.id] = (st.planted[q.id] || 0) + 1; say(`${q.id} on cart c${best.c.col + 1} r${best.r + 1}`); continue; } } }
    if (!onBelt && s.carts?.length && t > (st.cartAt || 0) && s._getRailSegmentBounds) { const next = (r) => { const w = plan[s.currentWaveIdx + 1]; return w ? w.hp[r] + (w.loose || 0) / 5 : 0; }, R = rows.map((w) => ({ hp: w.hp, next: next(w.r), front: w.zs.length ? w.front : 9.6, dps: w.dps }));
      const C = s.carts.map((ct) => { const row = Math.round(ct.rowPos ?? ct.row), b = s._getRailSegmentBounds(ct.col, row, ct) || { segStart: row, segEnd: row }, on = P.filter((p) => p.col === ct.col && p.row === row && p.hp > 0), gun = on.find((p) => DPS[p.id]), stuck = Math.abs((ct.rowPos ?? ct.row) - (ct.targetRow ?? row)) > 0.01 || on.some((p) => INSTANT.has(p.id) || p.sheepedBy /* carried out of its cell a sheep never turns back, and keeps its place in the count of plants */) || s._isCartLockedByPlant(ct) || t - (ct._botAt ?? -9) < 2.5;
        return { ct, sheep: on.some((p) => INSTANT.has(p.id) || p.sheepedBy), col: ct.col, row, lo: stuck ? row : b.segStart, hi: stuck ? row : b.segEnd, plant: on.length > 0, dps: gun ? DPS[gun.id][0] : 0, far: gun ? reach(gun.id) || 9 : 0, arm: Boolean(gun && ARMS.has(gun.id)), guarded: P.some((p) => p.row === row && p.col > ct.col && WALLS.has(p.id) && p.hp > 300) }; });
      const D = cartDodge(C.map((k) => { const b = s._getRailSegmentBounds(k.col, k.row, k.ct), free = !k.sheep && !s._isCartLockedByPlant(k.ct) && Math.abs((k.ct.rowPos ?? k.ct.row) - (k.ct.targetRow ?? k.row)) < 0.01; return free && b ? { ...k, lo: b.segStart, hi: b.segEnd } : { ...k, lo: k.row, hi: k.row }; }), rows.flatMap((w) => w.zs.map((z) => ({ row: w.r, col: colOf(z), garg: /garg/.test(z.id), swing: z.m_gargState === 16, charge: Boolean(z._bullCharging), busy: z._bullState === 20 || z._bullState === 17 || z.freezeTimer > 0.5 || z.stunTimer > 0.5 || z.butterTimer > 0.5 }))), P.filter((p) => p.hp > 0));
      if (D.go) { const k = C[D.go.i]; releaseTeacher.invalidate?.(); k.ct.targetRow = D.go.row; k.ct._botAt = t; st.cartAt = t + 0.35; st.dodges = (st.dodges || 0) + 1; s._playSfx?.("Play_UI_Game_RailRoadTrack_Move"); say(`cart c${k.col + 1} r${k.row + 1} ${D.go.why} to r${D.go.row + 1}`); continue; }
      for (const i of D.hold) { C[i].lo = C[i].hi = C[i].row; }
      const go = cartMove(C, R) || P.length < intent.maxPlants && t - (st.parkAt ?? -9) > 6 && s.seedPackets.some((k) => DPS[k.id] && k.cooldownRem < 2 && k.cost <= s._spendableSun() + 25) && cartPark(C, R, [0, 1, 2, 3, 4].map((r) => (intent.maxPlants < 30 ? C.some((k) => !k.plant && k.row === r && k.col < 4) : [0, 1, 2, 3, 4, 5].some((c) => s.canPlacePlant("peashooter", c, r, pk("peashooter")?.tier||1))))); if (go) { const k = C[go.i]; k.ct.targetRow = go.row; k.ct._botAt = t; st.cartAt = t + 0.6; if (!k.plant) st.parkAt = t; st.carts = (st.carts || 0) + 1; s._playSfx?.("Play_UI_Game_RailRoadTrack_Move"); say(`cart c${k.col + 1} r${k.row + 1} to r${go.row + 1}${k.plant ? "" : " empty"}`); continue; } }
    // A Gargantuar (3600 health) shrugs guns off, two mines (1800 each, 25 sun) do not: they are buried far enough ahead to arm in time.
    if (ready("potatomine")) for (const w of rows) { const g = w.zs.filter((z) => /garg/.test(z.id)).sort((a, b) => a.x - b.x)[0]; if (!g) continue; const c = mineSpot({ hp: hpOf(g), at: colOf(g), front: w.front, mines: P.filter((p) => p.row === w.r && p.id === "potatomine" && p.col < colOf(g)).length, free: (c) => !at(c, w.r).length, floor: floorCol }); if (c >= 0) { const keep = st.purse; st.purse = 0; if (plant("potatomine", c, w.r)) say(`mine for ${g.id} c${c + 1} r${w.r + 1}`); st.purse = keep; if (P.length) break; } }
    // Ra turns the closest plant of its row into 150 sun every 15 s (Almanac; TeleportOtherStartTime and TimeBetweenTeleportOther 15).
    // Fed with a mine that is 125 sun won, fed with a Sunflower it is a loss: so the cheapest plant stands in front when the wand goes up.
    if (Z.some((z) => z.id === "ra")) { const ras = st.ras = st.ras || new Map(); for (const w of rows) { const R = w.zs.filter((z) => z.id === "ra" && colOf(z) > 1.2); for (const z of R) if (!ras.has(z)) ras.set(z, t); if (!R.length) continue;
      const left = Math.min(...R.map((z) => 15 - ((t - ras.get(z)) % 15))), f = w.front, bait = baitSpot({ left, front: f, plants: P.filter((p) => p.row === w.r && p.hp > 0 && p.id !== "spikeweed" && p.id !== "spikerock"), packets: s.seedPackets, free: (c) => !at(c, w.r).length, floor: floorCol });
      if (bait) { const keep = st.purse; st.purse = 0; if (plant(bait.id, bait.c, w.r)) say(`bait ${bait.id} c${bait.c + 1} r${w.r + 1}`); st.purse = keep; } } }
    if (intent.meter && s.offLawnShooters?.length) { const Q = s.offLawnShooters.filter((q) => q.hit.w > 0 && q.cost > 1), paid = st.paid || 0, q = Q.length && Q[Math.floor(paid / (Q[0].cost || 1)) % Q.length], calm = !rows.some((w) => w.zs.length && (w.front - w.base < 1.2 || w.front - w.base < (book.auto?.payDanger ?? 4) /* who just came in is no danger yet */ && w.hp > w.dps * Math.max(0, w.front - w.base) * 6 /* s a walker needs for a cell, eating the wall aside */));
      if (q) { const m = meterDue({ total: intent.meter, paid, wave: s.currentWaveIdx, waves: plan.length, sun: s._spendableSun(), price: q.cost, calm, from: book.auto?.payFrom, later: standing(P, rows, colOf)[0] * Math.max(0, plan.length - 3 - s.currentWaveIdx) * Math.max(12, t / Math.max(1, s.currentWaveIdx + 1)) * (book.auto?.trust ?? 0.6) }); st.purse = m.purse;
        if (m.pay && t > (st.tapAt || 0)) { const used0 = s.sunUsedTotal || 0; releaseTeacher.invalidate?.(); tapBoard(s, geo.LX + (q.hit.x + q.hit.w / 2 - 200) * geo.CW / 64, geo.LY + (q.hit.y + q.hit.h / 2 - 160) * geo.CH / 76); if ((s.sunUsedTotal || 0) > used0) { st.paid = paid + q.cost; say(`meter ${st.paid}/${intent.meter} wave${s.currentWaveIdx + 1}`); } st.tapAt = t + 1.5; } } }
    if (intent.own) { const used = st.used = st.used || new Set(), seen = st.scanned = st.scanned || new Set(); for (const p of P) if (intent.own.name.includes(p.id) && !seen.has(p) && p.hp > 400 && t - (known.get(p)?.t ?? t) > 5) { seen.add(p); used.add(p.col * 10 + p.row); } }
    const countSeen = () => { const key = String(state.challenges?.destroyGridType || "").replace(/^RTID\(([^@)]+).*/, "$1").toLowerCase(); return key ? Object.entries(s.destroyedGridByType || {}).reduce((a, [k, n]) => a + (k.includes(key) ? Number(n) || 0 : 0), 0) + P.filter((p) => intent.own.name.includes(p.id) && !st.scanned.has(p) && !st.used.has(p.col * 10 + p.row)).length : P.filter((p) => intent.own.name.includes(p.id)).length; };
    if (intent.own && (t - (st.quota?.t ?? -9) >= 1)) { const k = s.seedPackets.find((k) => intent.own.name.includes(kindOf(k))); if (k) { const waves = plan.length - 2 - s.currentWaveIdx, have = countSeen(), miss = Math.max(0, intent.own.n - have), left = waves < 0 ? 0 : waves * Math.max(12, t / Math.max(1, s.currentWaveIdx + 1)) * 0.95 + (Number(s.waveCountdown) || 0) - 8, inc = standing(P, rows, colOf)[0], short = miss * k.cost - s.sun, was = st.quota?.kind;
        const kind = quotaPlan({ miss, waves, inc, left, short }); if (kind !== was) say(`quota ${have}/${intent.own.n} short${Math.round(short)} left${Math.round(left)}s inc${inc} ${kind}`); st.quota = { t, kind, miss, left, short }; } }
    // The feeling: how likely is it that the game is lost within a minute, and what is missing beside games that lived on?
    // Short of sun with time left, the flowers come first and nothing is spent on comfort; about to go under, only the doors count.
    if (book.auto?.mood && t - (st.moodAt ?? -9) >= 1) { st.moodAt = t; const x = standing(P, rows, colOf); x[8] = s.sun / 1000; const M = book.auto.sense || SENSE, q = (s.currentWaveIdx + 1) / plan.length, z = [...x.slice(0, 4), Math.min(20, x[4]), x[5], x[6], Math.min(15, x[7]), Math.min(3, x[8]), q, q * x[0], Math.min(20, x[4]) / (1 + x[2])];
      const risk = 1 / (1 + Math.exp(-(M.b + z.reduce((a, v, i) => a + v * M.w[i], 0)))), ref = M.ref[Math.max(0, Math.min(23, Math.round(q * 24) - 1))], poor = ref && x[0] < ref[0] * (book.auto.poor ?? 0.65), was = st.mood?.kind, kind = risk > (book.auto.sink ?? 0.6) && x[5] > 0 ? "sinking" : poor && plan.length - s.currentWaveIdx > 3 && x[5] < 2 ? "poor" : "calm";
      if (kind !== was) say(`mood ${kind} risk${Math.round(risk * 100)} inc${x[0]}/${ref?.[0]} gun${x[2]}/${ref?.[2]} door${x[5]}`); st.mood = { kind, risk }; }
    if (book.auto?.mind) { // the ledger: how long each kind of mistake lasted, so that its price can be measured instead of guessed
      const L = st.led = st.led || { idle: 0, gunFar: 0, gunIce: 0, sunIce: 0, naked: 0, door: 0, flow: 0, birds: 0, eaten: 0, gone: 0, n: 0 }, d = Math.min(1, t - (L.t ?? t)); L.t = t;
      const top = s.seedPackets.filter((k) => DPS[k.id] && k.cost >= 600)[0], G = top ? P.filter((p) => p.id === top.id) : [], S0 = P.filter((p) => SUN_PLANTS.includes(p.id));
      const hpR = rows.map((w) => w.zs.filter((z) => colOf(z) < 8).reduce((x, z) => x + hpOf(z), 0)), gunned = rows.map((w) => G.some((p) => p.row === w.r && !(p.frostStage >= 3)));
      if (top && top.cooldownRem <= 0 && s.sun >= top.cost) L.idle += d; for (const p of G) { if (p.frostStage >= 3) L.gunIce += d; else if (hpR[p.row] < 1 && rows.some((w) => !gunned[w.r] && hpR[w.r] > 800)) L.gunFar += d; }
      for (const p of S0) if (p.frostStage >= 3) L.sunIce += d; L.flow += S0.length * d; for (const w of rows) if (!gunned[w.r] && hpR[w.r] > 800) { L.naked += d; if (w.front < 3) L.door += d; }
      const now = new Set(S0); for (const p of st.wasSun || []) if (!s.plants.includes(p)) { if (p._wasHeld) L.birds++; else if (Z.some((z) => z.row === p.row && Math.abs(colOf(z) - p.col) < 1.6)) L.eaten++; else L.gone++; } for (const z of s.zombies) if (z._parrotPhase && z.m_attachedPlant) z.m_attachedPlant._wasHeld = 1; st.wasSun = now; }
    if (o.trace && t > o.trace[0] && t < o.trace[1] && Math.round(t * 5) % 10 === 0) log.push(Math.round(t) + " sun " + s.sun + " " + rows.filter((w) => w.zs.length).map((w) => `r${w.r + 1} f${(w.front + 1).toFixed(1)} base${w.base.toFixed(1)} dps${w.dps} need${w.need.toFixed(1)} ${w.zs[0].id}`).join("; ") + " | cd " + s.seedPackets.map((p) => p.id.slice(0, 4) + Math.round(p.cooldownRem)).join(" "));
    if (o.trace && Math.floor(t / 10) !== st.eco) { st.eco = Math.floor(t / 10); log.push(`ECO ${Math.round(t)}s w${s.currentWaveIdx + 1} sun${s.sun} made${s.sunProducedTotal} fl${P.filter((p) => SUN_PLANTS.includes(p.id)).length} | ${Object.entries(st.planted).map(([k, n]) => k.slice(0, 6) + n).join(" ")} | ${rows.map((w) => `${Math.round(w.hp)}@${w.zs.length ? (w.front + 1).toFixed(1) : "-"}/${w.dps}`).join(" ")}`); }
    // bananas, coconut cannons: fire at the richest spot
    for (const p of P) if ((p.id === "banana") && (p.reloadTimer || 0) <= 0 && !(p.attackAnimTimer > 0) && !(p.pfTimer > 0) && !(p.frostStage >= 3) && !p.sheepedBy && (p.m_state ?? 1) === 1 && Z.length) { // the same conditions as a tap on it (BoardInput): the reload clock reads 0 while it is still firing
      const best = Z.map((z) => [z, Z.filter((q) => Math.abs(q.row - z.row) <= 1 && Math.abs(q.x - z.x) < CW).reduce((a, q) => a + Math.min(1200, hpOf(q)), 0)]).sort((a, b) => b[1] - a[1])[0];
      if (best[1] > 500 && colOf(best[0]) < 8.7) { const z = best[0]; s._launchArtilleryStrike(p, z.x - 20, geo.LY + (z.row + 0.75) * geo.CH - 18, z.row); break; } }
    // Plant Food goes to the row that is losing
    // Plant Food: for the row that will not hold, on its strongest gun that can reach them; a full bank is not hoarded
    if (st.feed && s.plantFood > 0 && t - lastPf > 3) { const full = s.plantFood >= (s.maxPlantFood || 3), cand = [...rows].filter((w) => w.zs.length && w.dps > 0 && w.need > 0.55 && (w.front < w.base + 2.6 && w.hp > 350 || full && w.front < 8.5 && w.hp > 700)).sort((a, b) => b.need - a.need);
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
      const emptyCell = (c, r) => c >= 0 && c < 9 && (free(c, r) || at(c, r).every((p) => p.id === "puffshroom")), put = (id, c, r) => { if (!emptyCell(c, r) || intent.maxPlants < 30 && P.length >= intent.maxPlants - 1 - (book.auto?.spare ?? 1) && rows[r].dps > 0) return false; if (!free(c, r)) s._tryShovelSweepCell(c, r); return plant(id, c, r) && (say(`early ${id} r${r + 1}`), true); };
      if (calm && pk("celerystalker")) { const c0 = T.stalkCol ?? 5, many = (r) => P.filter((p) => p.row === r && p.id === "celerystalker").length, least = Math.min(...[0, 1, 2, 3, 4].map(many)), order = [0, 1, 2, 3, 4].filter((r) => many(r) <= least && many(r) < (T.stalks ?? 1) && sum(r, 3) > 0).sort((a, b) => sum(b, 3) - sum(a, 3)); if (order.length) { if (ready("celerystalker")) { for (const r of order) { const wl = P.filter((p) => p.row === r && WALLS.has(p.id)).sort((a, b) => b.col - a.col)[0], cells = wl ? [wl.col + 1] : [c0, c0 + 1, c0 + 2, c0 - 1].filter((c) => c < 9); if (cells.some((c) => rows[r].front > c + 0.4 && put("celerystalker", c, r))) { did = true; break; } } if (did) continue; } else if (pk("celerystalker").cooldownRem < 5) keep = 50; } }
      if (calm && ready("potatomine")) { const c0 = T.mineCol ?? 3 /* column 4 or 3: it has the whole walk of the zombie to arm, the wall in front covers it */, order = [0, 1, 2, 3, 4].filter((r) => !hasIn(r, "potatomine") && tops(r, T.mineAll ? 3 : 2) > (T.mineAll ? 100 : 600)).sort((a, b) => T.mineAll ? (rows[a].zs.length && rows[a].front < 6 ? 1 : 0) - (rows[b].zs.length && rows[b].front < 6 ? 1 : 0) || tops(b, 1) - tops(a, 1) || sum(b, 2) - sum(a, 2) : tops(b, 2) - tops(a, 2) || sum(b, 2) - sum(a, 2)); for (const r of order) if ([c0, c0 - 1, c0 + 1, c0 + 2].some((c) => c >= 1 && rows[r].front > c + 2.9 && put("potatomine", c, r))) { did = true; break; } if (did) continue; } }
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
    const wantF = Math.min(book.auto?.want ?? 12, 14), grown = (Math.min(1, P.filter((p) => SUN_PLANTS.includes(p.id)).length / wantF) + [0, 1, 2, 3, 4].filter((r) => P.some((p) => p.row === r && DPS[p.id] && (reach(p.id) || 9) > 2.5)).length / 5) / 2;
    const share = o.visibility !== "player" && s.currentWaveMaxHp > 0 ? s._h3_currentWaveRemainingHp() / s.currentWaveMaxHp : 0, toCome = plan.length - 1 - s.currentWaveIdx, mayStall = o.visibility !== "player" && !!book.auto && !book.script && (book.auto.stall ?? 1) && !intent.meter;
    const mineAt = (r) => P.some((p) => /potatomine/.test(p.id) && p.row === r);
    for (const w of [...rows].sort((a, b) => (a.front - a.base) - (b.front - b.base))) {
      if (!w.zs.length) continue; const z = w.zs[0], f = w.front, near = f - w.base, h = hpOf(z), c = Math.floor(f), low = w.dps < 25, big = [...w.zs].sort((a, b) => hpOf(b) - hpOf(a))[0];
      const pack = w.zs.filter((q) => colOf(q) < f + 1.2).reduce((a, q) => a + hpOf(q), 0), weak = pack < 250 && !low, mined = P.some((p) => /potatomine|guacodile|squash/.test(p.id) && p.row === w.r && p.col < f);
      // Does the row need a card at all? The guns have until the first zombie reaches the plants, and as long again as it takes to chew
      // through what stands in front. What they fell in that time gets nothing: the card is kept for a row that cannot help itself.
      const chew = P.filter((p) => p.row === w.r && WALLS.has(p.id) && p.col < f + 0.3).reduce((a, p) => a + p.hp, 0) / (100 * Math.max(1, Math.min(4, w.zs.length))), copes = gunsCope({ dps: w.dps, hp: w.hp, near, chew, air: FLYER.test(z.id) || /explorer/.test(z.id) });
      // A Gargantuar is met far out, not at the line: once it is there every swing costs a plant. Frozen at the first step it stands in the
      // fire of the whole row, and what fells it (squash, cherry, mines) falls on it while it stands.
      const giant = w.zs.find((q) => /garg/.test(q.id) && colOf(q) < 8.6 && hpOf(q) > 400);
      if (giant) { const g = colOf(giant), k = Math.floor(g), n = [k, k - 1, k + 1].filter((c) => c >= 1 && c < 9), hit = (id, cells) => ready(id) && cells.some((c) => free(c, w.r) && plant(id, c, w.r)) && (say(`${id} r${w.r + 1} for the giant@${(g + 1).toFixed(1)}`), true), left = hpOf(giant);
        if (!(giant.freezeTimer > 0) && !P.some((p) => p.id === "iceburg" && p.row === w.r) && hit("iceburg", [g - k < 0.35 ? k - 1 : k])) { did = true; break; }
        if (left > 900 && (hit("squash", n) || (cherryValue(pk("cherry_bomb"),giant)>=Math.min(900,Number(giant.hp)||900) && hit("cherry_bomb", n)) || g - w.base < 4 && hit("jalapeno", [8, 7, 6, 5, 4, 3]))) { did = true; break; } }
      const panic = near < 1.25 || f < 1.6, here = [c, c - 1, c + 1].filter((k) => k >= 0 && k > w.base - 1), use = (id, cells) => ready(id) && cells.some((k) => free(k, w.r) && plant(id, k, w.r)) && (say(`${id} r${w.r + 1} on ${z.id}@${(f + 1).toFixed(1)}`), true);
      if (f > 8.6) continue;
      if (mayStall && !panic && stallWave({ share, ready: grown, ahead: toCome, near }) && w.zs.some((q) => q.waveIdx === s.currentWaveIdx)) { st.stalls = (st.stalls || 0) + 1;
        if (near < 4 && !copes && !(z.freezeTimer > 0) && !(z.chillTimer > 0) && !P.some((p) => p.id === "iceburg" && p.row === w.r) && use("iceburg", [c - (f - c < 0.35 ? 1 : 0)])) { say(`stall w${s.currentWaveIdx + 1} ${share.toFixed(2)}`); did = true; break; }
        if (w.hp < w.dps * 18 || near > 2.4) continue; }
      if (weak && !panic || copes) continue;
      if (!book.rescue && ((panic && w.hp > 500) || w.hp > 1500 && near < 3.5 || w.hp > 3000) && use("jalapeno", [8, 7, 6, 5, 4, 3, 2, 1, 0])) { did = true; break; }
      if (ready("cherry_bomb") && near < 4) { const targets=Z.filter((q) => Math.abs(q.row - w.r) <= 1 && Math.abs(colOf(q) - f) < 1.5), card=pk("cherry_bomb"), area=targets.reduce((a,q)=>a+cherryValue(card,q),0), job=tierJob("cherry_bomb",card), killBody=targets.filter(q=>job.flags?.includes("hits_shield_and_body")&&Number(q.hp)>0&&Number(q.hp)<=job.kill).length;
        if ((area>2800 || panic&&area>900 || killBody>=3 || panic&&killBody>=1) && use("cherry_bomb", here)) { did = true; break; } }
      if (ready("bonkchoy") && w.hp > w.zs.length * 60) { const wl = P.filter((p) => p.row === w.r && p.col > 2 && WALLS.has(p.id) && p.col <= f + 0.2 && f - p.col < 1.6).sort((a, b) => b.col - a.col)[0], k = wl ? wl.col - 1 : -1;
        if (k >= Math.ceil(floorCol) && !at(k, w.r).some((p) => ARMS.has(p.id)) && at(k, w.r).every((p) => SUN_PLANTS.includes(p.id) || p.id === "puffshroom") && mayBuy("bonkchoy", k, w.r) && (free(k, w.r) || P.filter((p) => SUN_PLANTS.includes(p.id)).length > 4)) { if (!free(k, w.r)) s._tryShovelSweepCell(k, w.r); if (plant("bonkchoy", k, w.r)) { say(`arm behind the wall r${w.r + 1}`); did = true; break; } } }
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
    if (!did && ready("gravebuster") && s.sun >= 100 && !rows.some((w) => w.front < 8.5 && w.dps < 25) && !P.some((p) => p.id === "gravebuster")) { const cells = new Set(book.build.flatMap((b) => b.cols)), g = (s.gridItems || []).filter((g) => /grave/.test(String(g.id)) && cells.has(g.col) && s.canPlacePlant("gravebuster", g.col, g.row, pk("gravebuster")?.tier||1)).sort((a, b) => Math.min(9, rows[a.row].front) - Math.min(9, rows[b.row].front) || a.col - b.col).find((g) => rows[g.row].front > g.col + 1); if (g && plant("gravebuster", g.col, g.row)) did = true; }
    // mines go in early, in front of the line, where nothing will step on them before they are armed
    if (!did && !book.auto?.trail && /* the saver places its own mines */ !(book.rescue && (book.tune?.plan ?? 1) && plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 3).some((x) => x.top.some((h) => h > 600)))) for (const id of ["potatomine", "primalpotatomine"]) if (ready(id)) {
      const w = [...rows].filter((w) => !mineAt(w.r) && (w.zs.length || w.dps > 0)).sort((a, b) => (b.need + (b.dps ? 0 : 1)) - (a.need + (a.dps ? 0 : 1)))[0]; if (!w) continue;
      const min = Math.max(Math.ceil(floorCol), 2), hi = Math.min(8, Math.floor(w.front - 2.6)); const cells = []; for (let k = Math.max(w.edge + 1, min); k <= hi; k++) cells.push(k); for (let k = Math.min(hi, w.edge); k >= min; k--) cells.push(k);
      if (cells.some((k) => free(k, w.r) && plant(id, k, w.r))) { did = true; break; } }
    if (did) continue;
    // 2. the plan: the first thing still missing, a losing row first
    const missing = []; let order = 0;
    const shut = new Set((s.gridItems || []).filter((g) => /grave|tomb/.test(String(g.id))).map((g) => g.col + 9 * g.row)), seat = shut.size ? [0, 1, 2, 3, 4].map((r) => fitCols(book.build.filter((b) => !b.rows || b.rows.includes(r)).flatMap((b) => b.cols), (c) => !shut.has(c + 9 * r))) : null;
    for (const step of book.build) { order++; for (const c0 of step.cols) for (const r of step.rows || [2, 1, 3, 0, 4]) { const c = seat ? seat[r].get(c0) : c0; if (c === undefined) continue;
      if (step.ifBlocked !== undefined && can(step.id, step.ifBlocked, r)) continue;
      if (step.alt && step.cols.some((k) => k !== c && (at(k, r).some((p) => p.id === step.id) || (step.cols.indexOf(k) < step.cols.indexOf(c) && can(step.id, k, r))))) continue;
      const h = at(c, r).filter((p) => !INSTANT.has(p.id) && p.id !== "puffshroom"), same = h.find((p) => p.id === step.id);
      if (same && step.heads > (same.heads || 1) && !(same.pfTimer > 0)) { if (ready(step.id)) missing.push({ ...step, c, r, order }); continue; } /* one more head on the same cell */ if (same && !(step.wall && same.hp < same.maxHp * 0.35)) continue; if (!pk(step.id)) continue;
      const better = !same && h.length && step.up && h.every((p) => step.up.includes(p.id)) && pk(step.id).cooldownRem <= 0 && (st.save = true) && rows[r].front > c + 3.5; // few cells: a stronger gun takes the place of the cheap one that opened the game, and it is worth waiting for
      if (!same && h.length && !better && !(step.over && h.every((p) => SUN_PLANTS.includes(p.id)) && s.sun > pk(step.id).cost + (step.over > 1 ? 0 : 600))) continue; const fix = same || h[0]; if (!fix && !can(step.id, c, r)) continue; if (step.wall && !book.wallFirst && book.rescue && !fix && !P.some((p) => p.row === r && DPS[p.id])) continue; missing.push({ ...step, c, r, order, fix }); } }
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
    // Somebody walks down a row that has no gun and the layout has nothing for it (its cells may be closed): the best gun at hand
    // goes where it can stand, far shooters at the back, short ones before the enemy; a flower makes room if no cell is left.
    if (!goal && !book.script && !onBelt) for (const w of [...rows].filter((w) => w.zs.length && w.dps < 15 && w.front < (missing.some((m) => m.r === w.r && DPS[m.id]) ? 4.5 : 8.5) /* the layout still has one for it: only when that comes too late */ && !P.some((p) => /potatomine/.test(p.id) && p.row === w.r && w.hp < 1500 /* one mine takes one zombie, not a giant with his escort */ && w.zs.every((z) => !FLYER.test(z.id)))).sort((a, b) => a.front - b.front)) {
      const arms = s.seedPackets.map(kindOf).filter((id, i, a) => GUNS[id] && a.indexOf(id) === i && ready(id)).sort((a, b) => GUNS[b][2] - GUNS[a][2]);
      const long = book.auto && s.seedPackets.map(kindOf).filter((id) => GUNS[id] && GUNS[id][4] >= 3.5 && pk(id).cost <= 250).sort((a, b) => GUNS[b][2] - GUNS[a][2])[0];
      if (long && w.front > 4.5) { if (ready(long)) { arms.splice(arms.indexOf(long), 1); arms.unshift(long); } else if (w.front > 6.5 && pk(long).cooldownRem < 5 && s._spendableSun() >= pk(long).cost - 75) break; /* a moment more and the gun at the back is paid */ }
      for (const id of arms) { const near = GUNS[id][4] < 3.5, lim = Math.floor(w.front - 1.2), cells = []; for (let c = 0; c <= lim; c++) cells.push(c); if (near) cells.reverse();
        const c = cells.find((c) => !at(c, w.r).length && can(id, c, w.r)); if (c !== undefined) { goal = { id, c, r: w.r }; break; }
        if (w.front < 6) { const f = cells.find((c) => at(c, w.r).length === 1 && SUN_PLANTS.includes(at(c, w.r)[0].id)); if (f !== undefined) { goal = { id, c: f, r: w.r, fix: at(f, w.r)[0] }; break; } } }
      if (goal) { say(`no gun r${w.r + 1}: ${goal.id} c${goal.c + 1}`); break; } }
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
    if (book.auto && !book.script) { const A = { want: 12, sec: 24, flowerCap: 3, wallCol: 6, rate: 11, slack: 8, walls: 1, first: 2, brave: 10, owe: 2, calm: 3, layers: 2, pace: 0.35, nearMax: 7, dig: 500, safe: 2.5, spread: 1, idle: 0, rear: 1, /* what shoots far stands at the back, the sun plants in front of it */ ...book.auto }; goal = null; if (frail && !A.frailWall) A.walls = 0;
      // A gun that costs a fortune wants an economy first: many flowers early, cheap plants to hold the rows meanwhile, and
      // from then on the sun is saved for it instead of being spent on whatever is affordable.
      const dear = s.seedPackets.filter((k) => DPS[k.id] && k.cost >= (A.dearAt || 600)).sort((a, b) => b.cost - a.cost)[0], bigs = dear ? P.filter((p) => p.id === dear.id).length : 0, cheapGun = s.seedPackets.some((k) => DPS[k.id] && k.id !== "puffshroom" && k.cost < 600);
      if (dear) { // a flower pays for itself only after some 50 s: the first gun comes soonest when the flowers stop in time
        A.want = Math.min(A.rich || 18, (A.cap1 ?? 18) + bigs * (A.per ?? 4)); A.rate = A.grow || 6; A.owe = 0; A.calm = 0; A.rich1 = 1; }
      const owing = intent.meter > (st.paid || 0); // the meter is not full: a flower is worth more than the gun in its place
      // Half of all the sun made goes into the meter, so the lawn has to earn twice: flowers before guns as long as nobody is near
      // (1-8, 14 waves: 12 flowers first gave 7400-12300 sun a game and three of eight games paid the whole 4500).
      // 3-2, 18 waves, Sun-shrooms at 25 sun: 12-15 of them brought 7000 sun and no win in 30 games, 20 first brought 8600-10800
      // and won two of six; guns that only just hold also leave longer waves (30 s instead of 22) to earn in.
      // "far": the flowers may stand up to that column, otherwise the guns take the four at the back and the income stops at 12.
      if (intent.meter && !dear) Object.assign(A, meterOpening(Math.min(...s.seedPackets.filter((k) => SUN_PLANTS.includes(kindOf(k))).map((k) => k.cost))), book.auto);
      // The opening of an ordinary level is sun: two full columns before the guns get their second round, a third while the lawn holds. A row that is
      // about to be reached still comes first (brave), and mines or lettuces hold the first walkers. One flower every 11 s (the old default)
      // left 2-1 with two flowers after 35 s. Not where the level counts plants or sun, and not where one gun costs a fortune.
      if (!dear && A.open !== 0 && !intent.meter && !intent.line /* a line far out has to be held from the first zombie on */ && intent.maxSun >= 1e6 && !(intent.maxPlants < 25)) { A.want = Math.max(A.want, 15); A.rate = Math.min(A.rate, 4); A.first = Math.max(A.first, 8); A.calm = Math.max(A.calm, 8); A.owe = 0; A.brave = Math.min(A.brave, 6); A.far = Math.max(A.far || 0, 4); A.opening = 1; }
      const gunRow = (r) => dear ? P.filter((p) => p.row === r && p.id === dear.id).length : 0, close = dear && dear.cooldownRem < 8 && s._spendableSun() > dear.cost - (A.near ?? 0);
      // a level that caps the sun spent: few flowers, and what nobody needs yet is bought no faster than the waves come
      const cap = intent.maxSun, used = s.sunUsedTotal || 0, pace = cap < 1e6 ? cap * (A.pace + (1 - A.pace) * (s.currentWaveIdx + 1) / Math.max(1, plan.length)) - used : 1e6; if (cap < 1e6) A.want = Math.min(A.want, Math.max(3, Math.round(cap / 500)));
      const nextUp = (r, k) => { const nx = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 1 + k); return nx.reduce((a, w, i) => a + (w.hp[r] + (w.loose || 0) / 5) * ([0.8, 0.5, 0.3][i] || 0.3), 0); }, line = Math.max(floorCol, 0.5);
      const cellOk = (id, c, r) => can(id, c, r) && !at(c, r).some((p) => !INSTANT.has(p.id) && p.id !== "puffshroom" || /potatomine/.test(p.id) && rows[r].zs.length /* it is waiting for them: nothing is planted there now, so asking for the cell would block every other purchase */), wallHp = (r, f) => P.filter((p) => p.row === r && WALLS.has(p.id) && p.col < f).reduce((a, p) => a + p.hp, 0);
      // seconds until the first zombie of the row reaches what must not fall, walls in its way included
      const D = [0, 1, 2, 3, 4].map((r) => { const w = rows[r], n = w.zs.length, speed = n ? Math.max(0.12, ...w.zs.slice(0, 3).map((z) => Math.min(0.6, Number(z.speed) || 0.18))) : 0.19, stop = Math.max(line, Math.min(w.base, 3) + 0.8), left = n ? Math.max(0, w.front - stop) / speed + (w.air ? 0 : wallHp(r, w.front) / (100 * Math.min(4, n))) : 60; return { r, w, n, left, gap: n ? w.hp - w.dps * Math.max(0, left - A.slack) : 0, lack: (w.hp + nextUp(r, 3)) / (A.sec * (9.5 - line) / 9) - w.dps, crowd: n > 2 || (plan[s.currentWaveIdx + 1]?.n?.[r] || 0) > 2 }; });
      // One gun costs a fortune, five rows want one each. Garlic (50 sun) makes a row that needs none: whoever bites it walks over
      // to the next row. So the guns go up from the middle outwards, every row without one gets Garlic, and the outer rows
      // keep theirs to the end: all that comes is driven into the rows where the guns and the walls stand.
      const spend0 = () => s._spendableSun(), gunned = (r) => P.some((p) => p.id === dear?.id && p.row === r), funnel = A.funnel && dear && pk("garlic"), lures = funnel && P.some((p) => p.id === dear.id) ? [0, 4, 1, 3, 2].filter((r) => (r % 4 === 0 || !gunned(r)) && !(gunned(r) && [0, 1, 2, 3, 4].every((q) => q === r || !gunned(q)))) : []; /* Garlic kills nobody: before the first gun stands it only takes the ground and the sun of a flower */
      const garlicOf = (r) => P.filter((p) => p.id === "garlic" && p.row === r && !(p.frostStage >= 3) && p.hp > 0), turns = (r) => lures.includes(r) && garlicOf(r).some((p) => p.col + 0.3 < rows[r].front);
      if (funnel && ready("garlic") && s.currentWaveIdx + 1 >= (A.lureWave ?? 1)) { const G = P.filter((p) => p.id === dear.id).length, need = (r) => (rows[r].zs.length ? 20 - rows[r].front : 0) + nextUp(r, 2) / 1000, many = G >= 3 ? A.lure ?? 2 : 1;
        const list = lures.map((r) => ({ r, n: garlicOf(r).filter((p) => p.hp > p.maxHp * 0.4 && p.col + 0.3 < rows[r].front).length })).filter((x) => x.n < many && (x.n === 0 || !close && spend0() > 300) && (rows[x.r].zs.length || nextUp(x.r, 2) > 0)).sort((a, b) => a.n - b.n || need(b.r) - need(a.r)); let put = false;
        for (const { r } of list) { const f = rows[r].front, spot = [...(A.lureAt || [5, 4, 6, 3]), Math.floor(f - 0.8), Math.floor(f - 1.3)].find((c) => c >= 1 && c < 9 && f > c + 0.8 && cellOk("garlic", c, r) && !at(c, r).length); if (spot !== undefined && plant("garlic", spot, r)) { say(`lure r${r + 1} c${spot + 1}`); put = true; break; } }
        if (put) continue; }
      // What the goal counts is not to be bitten: a hurt one stops counting. Whoever comes near one with nothing in between meets a
      // wall first, or a root, or the gun changes places with a root in a quiet row.
      if (st.quota && st.quota.kind !== "on time" && dear) { let done = false; for (const g of P.filter((p) => p.id === dear.id && p.hp > 400).sort((a, b) => rows[a.row].front - a.col - rows[b.row].front + b.col)) { const f = rows[g.row].zs.map(colOf).filter((x) => x > g.col - 0.2).sort((a, b) => a - b)[0]; if (f === undefined || f > g.col + 2.6 || P.some((p) => p.row === g.row && p.col > g.col && p.col < f + 0.4 && !INSTANT.has(p.id))) continue;
          const c = g.col + 1, id = f > g.col + 0.6 && !at(c, g.row).length && [book.wall, "escaperoot"].find((id) => id && ready(id) && cellOk(id, c, g.row)); if (id && plant(id, c, g.row)) { say(`cover ${g.id} r${g.row + 1} with ${id}`); done = true; break; }
          const q = f < g.col + 1.3 && !(g.frostStage >= 3) && P.filter((q) => q.id === "escaperoot" && !(q.frostStage >= 2) && q.row !== g.row && rows[q.row].front > q.col + 2.5).sort((a, b) => rows[b.row].front - b.col - rows[a.row].front + a.col)[0]; if (q && s._trySwapEscapeRootWith(q, g.col, g.row)) { st.hop = t; say(`rescue ${g.id} r${g.row + 1}`); done = true; break; } }
        if (done) continue; }
      const spend = s._spendableSun(), guns = s.seedPackets.filter((k) => DPS[k.id] && k.id !== "puffshroom" && k.id !== "banana" && k.cooldownRem <= 0 && k.cost <= spend), val = (k, crowd) => (DPS[k.id][0] + (crowd ? DPS[k.id][1] : DPS[k.id][0])) / 2;
      const graved = (r, c) => (s.gridItems || []).some((g) => g.row === r && g.col > c && /grave/.test(String(g.id)));
      if (!goal && ready("celerystalker") && (flowers > 1 || rows.some((w) => w.front < 5))) { const cells = [...rows].filter((w) => w.zs.length && !w.air).map((w) => { const row = P.filter((p) => p.row === w.r && p.hp > 0), n = row.filter((p) => p.id === "celerystalker").length; return { c: stalkSpot(row.map((p) => ({ col: p.col, hides: p.id === "celerystalker", quick: INSTANT.has(p.id) })), A.stalks ?? 2), r: w.r, v: (w.hp - w.dps * 15) / (1 + n * 1.5) + (w.front < 4 ? 400 : 0) }; }).filter((x) => x.c >= 0 && x.v > 0 && cellOk("celerystalker", x.c, x.r)).sort((a, b) => b.v - a.v);
        if (cells.length) goal = { id: "celerystalker", c: cells[0].c, r: cells[0].r }; }
      // A cart out on the lawn gets a cheap gun early: it shoots for the row that needs it and is the bait that dodges giants and bulls.
      if (!goal && s.carts?.length && !(intent.maxPlants < 30) && flowers > 1 && P.filter((p) => DPS[p.id]).length >= 2 && Object.values(rows).some((w) => w.zs.length)) { const ct = s.carts.find((ct) => { const r = Math.round(ct.rowPos ?? ct.row), b = s._getRailSegmentBounds?.(ct.col, r, ct); return ct.col >= 2 && ct.col <= 6 && b && b.segEnd > b.segStart && !at(ct.col, r).length && rows[r].front > ct.col + 2; });
        const k = ct && s.seedPackets.filter((k) => DPS[k.id] && (reach(k.id) || 9) > 2.5 && k.cooldownRem < 2 && k.cost <= 200).sort((a, b) => a.cost - b.cost)[0]; if (k && spend >= k.cost - 25) { const r = Math.round(ct.rowPos ?? ct.row); if (cellOk(k.id, ct.col, r)) goal = { id: k.id, c: ct.col, r }; } }
      // A bull throws its rider four cells ahead from where it meets the first plant (sub_ae4ff8, 256 units). A wall far out makes the
      // rider land before the guns; without one it lands behind them.
      const bulls = st.bulls ??= (state.waves || []).map((w) => new Set((w.actions || []).flatMap((a) => (a.zombies || []).filter((z) => /west_bull$/.test(z.id)).map((z) => Number(z.row) - 1))));
      if (!goal && bulls.some((b) => b.size) && flowers > 1) { const wv = Math.max(0, s.currentWaveIdx), walls = s.seedPackets.filter((k) => /^(wallnut|tallnut|gumnut|endurian|primalwallnut|infinut)$/.test(k.id) && k.cooldownRem < 2).sort((a, b) => a.cost - b.cost);
        const r = [0, 1, 2, 3, 4].filter((r) => (bulls[wv]?.has(r) || bulls[wv + 1]?.has(r) || rows[r].zs.some((z) => /west_bull$/.test(z.id) && colOf(z) > 8)) && !P.some((p) => p.row === r && p.col > 4)).sort((a, b) => Number(bulls[wv]?.has(b)) - Number(bulls[wv]?.has(a)))[0], k = walls[0];
        if (r !== undefined && k && spend >= k.cost - 50) { const c = [7, 6, 5].find((c) => rows[r].front > c + 1 && cellOk(k.id, c, r)); if (c !== undefined) goal = { id: k.id, c, r }; } }
      // Torchwood sets every pea that flies through it on fire: one per row, right before the pea shooters, as soon as two of them stand behind it.
      if (!goal && ready("torchwood")) { const c4 = (r) => { const peas = P.filter((p) => p.row === r && PEAS.has(p.id)); if (peas.length < 2 || P.some((p) => p.row === r && p.id === "torchwood")) return null; const c = [5, 4, 6, 3].find((c) => c > Math.max(...peas.map((p) => p.col)) && cellOk("torchwood", c, r) && rows[r].front > c + 1.5); return c === undefined ? null : { id: "torchwood", c, r, n: peas.length }; }, best = [0, 1, 2, 3, 4].map(c4).filter(Boolean).sort((a, b) => rows[b.r].hp - rows[a.r].hp || b.n - a.n)[0]; if (best) goal = { id: "torchwood", c: best.c, r: best.r }; }
      // On a rail level a gun belongs on a cart: from there one gun serves every row its rail reaches. On bare ground it holds one row for good.
      const byCart = (all, r, id) => { const torch = PEAS.has(id) && P.find((p) => p.row === r && p.id === "torchwood"), cells = torch ? all.filter((c) => c < torch.col) : all; return (s.carts?.length && intent.maxPlants < 30 ? [...cells].sort((a, b) => cartAt(b, r) - cartAt(a, r)) : cells); }, cartAt = (c, r) => Number(c < 4 && s.carts.some((ct) => ct.col === c && Math.round(ct.rowPos ?? ct.row) === r && !at(c, r).length));
      const gunFor = (d) => { let best = null; for (const k of guns) { if (frail && (reach(k.id) || 9) < 2.6) continue; if (k.id === "spikeweed" && (d.w.air || P.some((p) => p.row === d.r && p.id === "spikeweed") || !d.w.dps)) continue; const near = (reach(k.id) || 9) < 2.6, base = Math.ceil(floorCol), cells = near ? [5, 4, 6, 3, 2, 7].filter((c) => c <= (A.walls && book.wall && pk(book.wall) && ARMS.has(k.id) ? Math.min(A.nearMax, A.wallCol - 1) : A.nearMax)) : A.rich1 ? [0, 1, 2] : byCart(A.rear ? seatsOf("gun") : [3, 2, 4, 5, 1, 0, 6, 7], d.r, k.id), f = d.w.front, blocked = STRAIGHT.has(k.id) && d.n > 0 && graved(d.r, 3);
        // a gun in front of their mouths is only a snack: it needs room to shoot, or a wall between
        const shut = (c) => f < c + A.safe && !P.some((p) => p.row === d.r && WALLS.has(p.id) && p.col > c && p.col < f + 0.5 && p.hp > p.maxHp * 0.3);
        const spot = cells.find((c) => !(f < c + 1.5 || shut(c) || near && c < base) && cellOk(k.id, c, d.r)); let c = spot, fix;
        // the row is full or its ground is taken: a flower makes room for the gun
        if (c === undefined && d.lack > 0 && flowers > A.first && !near) { const w = P.filter((p) => p.row === d.r && SUN_PLANTS.includes(p.id) && f > p.col + 1.5).sort((a, b) => a.col - b.col)[0]; if (w) { c = w.col; fix = w; } } if (c === undefined) continue;
        const v = val(k, d.crowd) / Math.sqrt(k.cost + 40) * (blocked ? 0.3 : 1) * (fix ? 0.6 : 1) * (near && f > 4.5 ? (P.some((p) => p.row === d.r && DPS[p.id] && p.id !== "puffshroom" && (reach(p.id) || 9) > 2.5) ? 0.6 : 0.3 /* whoever flies or jumps over the arm walks home if nothing shoots from the back */) : 1) /* it is eaten sooner or later, what stands at the back shoots to the end */; if (!best || v > best.v) best = { id: k.id, c, r: d.r, v, fix, near }; }
        // the money is nearly there for a gun at the back and they are still far off: a moment's patience instead of one more short arm
        const long = best?.near && d.w.front > 5.5 && s.seedPackets.filter((k) => DPS[k.id] && (reach(k.id) || 9) > 2.5 && k.id !== "puffshroom" && k.cost > spend && k.cost <= Math.min(350, spend + 90) && k.cooldownRem < 6)[0]; return long ? null : best; };
      const scoreCols = (r) => (intent.score ? (s.gridItems || []).filter((g) => g.row === r && (s.gridMap?.get(String(g.id).toLowerCase())?.classChain || []).includes("GridItemScoreTile")).map((g) => g.col - 1).filter((c) => c > 1).sort((a, b) => b - a) : []);
      const wallFor = (d) => { if (d.w.air || d.w.zs[0] && /garg/.test(d.w.zs[0].id) || !A.walls || !book.wall || !ready(book.wall)) return null; const hold = P.filter((p) => p.row === d.r && WALLS.has(p.id) && p.col < d.w.front && p.hp > p.maxHp * 0.25).length; if (hold >= (spend > 200 && (d.gap > 0 || late) ? A.layers : 1)) return null;
        const g = P.filter((p) => p.row === d.r && DPS[p.id] && p.id !== "spikeweed").map((p) => p.col), lo = Math.max(g.length ? Math.max(...g) + 1 : 2, Math.ceil(floorCol)), f = d.w.front; const arm = s.seedPackets.some((k) => ARMS.has(k.id)), seat = (c) => !arm || at(c - 1, d.r).every((p) => INSTANT.has(p.id) || ARMS.has(p.id) || p.id === "puffshroom"); for (const room of arm ? [1, 0] : [0]) for (const c of [...scoreCols(d.r), A.wallCol, A.wallCol - 1, A.wallCol - 2, A.wallCol + 1, A.wallCol - 3]) if (c >= lo && c < 9 && f > c + 1.1 && (!room || seat(c)) && cellOk(book.wall, c, d.r)) return { id: book.wall, c, r: d.r };
        // they are already among the guns: whatever free cell is left right in front of them
        if (d.gap > 0) for (const c of [Math.floor(f - 0.9), Math.floor(f - 1.9)]) if (c >= Math.ceil(floorCol) && cellOk(book.wall, c, d.r)) return { id: book.wall, c, r: d.r }; return null; };
      // two kinds of sun plant recharge side by side, so the lawn fills twice as fast: whichever is ready is the one to plant
      const makers = s.seedPackets.filter((k) => SUN_PLANTS.includes(kindOf(k))).map((k) => ({ id: kindOf(k), cost: k.cost, cooldownRem: k.cooldownRem })), maker = [...makers].sort((a, b) => ready(b.id) - ready(a.id) || (A.prim ? b.cost - a.cost : 0) || a.cooldownRem - b.cooldownRem || a.cost - b.cost)[0], room = intent.maxPlants < 30 ? P.length < intent.maxPlants - (A.spare ?? 1) /* one cell stays open for a Squash or a Jalapeno: digging out a flower for each of them costs a flower */ && flowers < (s.currentWaveIdx < plan.length * (A.fewTill ?? 0.45) ? A.few ?? 4 : 2) /* the first waves are weak: that is when the flowers are worth their cell */ : true, late = s.currentWaveIdx + 1 > plan.length * 0.75;
      // A flower is worth its price as long as it lives long enough to pay it back: Primal 75 sun per 25 s for 125, so about 55 s.
      // Birds that take sun plants come in flights at a steady beat. Having seen two flights a player expects the next: what is
      // planted shortly before it is a gift to the birds.
      const flight = s.zombies.filter((z) => z._parrotPhase && !st.seenBird?.has(z)); st.seenBird = st.seenBird || new Set(); st.flights = st.flights || [];
      for (const z of flight) { st.seenBird.add(z); const f = st.flights[st.flights.length - 1]; if (f && t - f.t < 15) f.n++; else st.flights.push({ t, n: 1 }); }
      const F = st.flights, f1 = F[F.length - 1], f0 = F[F.length - 2], beat = f0 ? f1.t - f0.t : 90, due2 = f1 ? f1.t + beat - t : 999, eaten = f1 && f1.n > flowers * 0.5;
      const doomed = A.birdwise && eaten && due2 > -12 && due2 < A.birdwise, pays = !doomed && !(intent.timer && intent.timer - t < 60) && (!late || flowers < (A.keepUp ?? 9) && (plan.length - 1 - s.currentWaveIdx) * 28 > 80 /* what was eaten late still pays for itself while there are waves enough */ || st.quota?.kind === "grow" || A.refill && s.currentWaveIdx + 1 <= plan.length - 3);
      const flowerSpot = () => { if (!maker || !ready(maker.id)) return null; const orphan = A.seat5 && bigs && rows.some((w) => w.hp > 300 && w.front < 7 && !P.some((p) => p.row === w.r && (p.id === dear?.id || p.id === "escaperoot" && !(p.frostStage >= 3)))); if (orphan && spend < maker.cost + 100) return null; if (A.refill && dear && bigs) { const far = (w, c) => w.front - c - (windy[w.r] || 0) * 0.5, cells = [...rows].flatMap((w) => [1, 2, 3, 4].map((c) => ({ c, w, v: far(w, c), h: at(c, w.r) }))).filter((o) => o.w.front > o.c + 3.2);
          const open = cells.filter((o) => cellOk(maker.id, o.c, o.w.r) && !o.h.length).sort((a, b) => b.v - a.v)[0]; if (open) return { id: maker.id, c: open.c, r: open.w.r };
          // no free cell: a root that is not the seat of its row, or that is frozen beside a gun, only takes up the room of a flower
          const spare = cells.filter((o) => o.h.length === 1 && o.h[0].id === "escaperoot" && P.some((q) => q.row === o.w.r && q !== o.h[0] && (q.id === dear.id || q.id === "escaperoot" && q.col < o.c && !(q.frostStage >= 3)))).sort((a, b) => b.v - a.v)[0];
          if (spare && !orphan && spend >= maker.cost && s._canShovelPlantAt(spare.c, spare.w.r)) { s._tryShovelSweepCell(spare.c, spare.w.r); say(`dig root c${spare.c + 1} r${spare.w.r + 1} for a flower`); return { id: maker.id, c: spare.c, r: spare.w.r }; } return null; }
        const roomy = (w) => [1, 2, 3, 4, 5].filter((c) => cellOk(maker.id, c, w.r)).length;
        // Primal Sunflower earns half as much again and is slow to replace, so it lives at the back and plain Sunflowers stand in
        // front of it. The back being full of Sunflowers, one of them makes room (by Escape Root for nothing, see below, or by shovel).
        if (A.prim > 1 && makers.length > 1) { const dearOne = maker.id === "primalsunflower", ask = dearOne ? [1, 2] : [3, 2, 4, 1], far = [...rows].sort((a, b) => (windy[a.r] || 0) - (windy[b.r] || 0) || b.front - a.front);
          for (const c of ask) for (const w of far) if (w.front > c + 2.6 && (roomy(w) > 1 || flowers < 3) && cellOk(maker.id, c, w.r)) return { id: maker.id, c, r: w.r };
          if (dearOne && !pk("escaperoot")) for (const c of [1, 2]) for (const w of far) { const old = at(c, w.r); if (w.front > c + 3.5 && old.length === 1 && old[0].id === "sunflower" && spend >= maker.cost) { s._tryShovelSweepCell(c, w.r); say(`dig sunflower c${c + 1} r${w.r + 1} for a primal`); return { id: maker.id, c, r: w.r }; } } }
        const o = [...rows].map((w) => [w, roomy(w)]).sort((a, b) => (b[1] > 2) - (a[1] > 2) || b[0].front - a[0].front).map((x) => x[0]); if (A.rich1 && windy.some((n) => n)) { const cells = o.flatMap((w) => [1, 2, 3, 4].map((c) => [c, w, c + windy[w.r] * (A.chill ?? 1)])).sort((a, b) => a[2] - b[2]); for (const [c, w] of cells) if (w.front > c + 2.6 && (roomy(w) > 1 || flowers < 3) && cellOk(maker.id, c, w.r)) return { id: maker.id, c, r: w.r }; return null; }
        for (const c of A.rich1 || A.front1 ? [1, 2, 3, 4] : A.far || A.rear ? seatsOf("flower", A.far) : [0, 1, 2, 3].slice(0, A.flowerCap + 1)) for (const w of o) if (w.front > c + 2.6 && (roomy(w) > 1 || flowers < 3) && cellOk(maker.id, c, w.r)) return { id: maker.id, c, r: w.r }; return null; };
      // Holding out until the big guns stand: what is free or cheap is used every time it is ready, where it is worth the most.
      if (dear && (A.hold ?? 1)) { const L = D.map((d) => { const f = d.w.front, wall = P.filter((p) => p.row === d.r && WALLS.has(p.id) && p.col < f + 0.3).sort((a, b) => b.col - a.col)[0], pack = d.w.zs.filter((z) => colOf(z) < f + 1.2), hp = pack.reduce((a, z) => a + Math.min(1800, hpOf(z)), 0); return { ...d, f, wall, pack, hp, cold: pack.some((z) => z.freezeTimer > 0), mined: P.some((p) => p.row === d.r && /potatomine/.test(p.id) && p.col < f), eta: Math.max(0, f - (wall ? wall.col + 1 : 0)) / 0.19 + (wall ? wall.hp / (100 * Math.max(1, Math.min(4, pack.length))) : 0) }; }), near = L.filter((d) => d.n).sort((a, b) => a.eta - b.eta || b.hp - a.hp);
        let done = false; const put = (id, c, r) => c >= (pk("escaperoot") && !(st.last0 && id === "potatomine") ? 1 : 0) && /* the back column is for the gun and the roots it swaps with */ c < 9 && ready(id) && cellOk(id, c, r) && !at(c, r).length && plant(id, c, r);
        // What matters most, asked anew every moment: which row falls first, what can still kill what is in it before then, and
        // what is the cheapest of those. A row that is covered gets nothing; when all are covered everything goes into sun.
        if (A.mind) { const inc = P.reduce((sum,p)=>sum+(p.isSunProducer&&p.frostStage<3&&p.sunInterval>0?Number(p.sunAmount||0)/p.sunInterval:0),0)+2, income = (x) => Math.max(0, x - spend) / inc, ARM = 14.8, V = 0.19, cd = (id) => (pk(id) ? pk(id).cooldownRem + income(pk(id).cost) : 999), gunIn = Math.max(dear.cooldownRem, income(dear.cost)), seat = P.some((p) => p.id === dear.id && !(p.frostStage >= 3));
          const T = near.map((d) => { const n = Math.max(1, Math.min(4, d.pack.length)), own = P.filter((p) => p.row === d.r && p.col < d.f + 0.3 && !/potatomine|hotpotato/.test(p.id)), dear0 = Math.max(-1, ...own.filter((p) => SUN_PLANTS.includes(p.id) || p.id === dear.id).map((p) => p.col));
            const chew = (min) => own.filter((p) => p.col > min).reduce((x, p) => x + (p.hp + (p.frostStage >= 3 ? 600 : 0)) / (100 * n), 0) , soon = Math.max(0, d.f - dear0 - 0.9) / V + chew(dear0), house = Math.max(0, d.f + 0.4) / V + chew(-1);
            const mine = P.filter((p) => p.row === d.r && /potatomine/.test(p.id) && p.col < d.f + 0.3)[0], arm = mine ? Math.max(0, ARM - (t - (known.get(mine)?.t ?? t))) : 0, reachMine = mine ? Math.max(0, d.f - mine.col - 0.4) / V + chew(mine.col) : 0, covered = mine && (arm <= reachMine || arm <= 0) ? 1 : d.w.dps > 0 && d.w.dps * 1.4 * Math.max(4, soon) > d.hp ? 1 : 0; return { ...d, n, soon, house, covered, dear0, mine, arm, all: d.w.zs.reduce((x, z) => x + Math.min(3000, hpOf(z)), 0) }; }).filter((d) => !d.covered && !d.w.air).sort((x, y) => x.soon - y.soon);
          st.open = T.length; st.want1 = T.some((d) => d.f < 6.6 && Math.min(d.mine ? d.arm : cd("potatomine") + ARM, cd("jalapeno"), gunIn + 2) > d.house - 3); for (const d of T) { if (d.soon > (A.look ?? 34) && !ready("potatomine")) break; // far enough: every answer will still be in time later
            const mineIn = cd("potatomine"), jalIn = cd("jalapeno"), root = seat && P.some((p) => p.id === "escaperoot" && p.row === d.r && p.col < 2) ? 1 : 0;
            // cheapest first: a mine that has time to arm on their way
            if (!d.mine && ready("potatomine") && (d.house > ARM + 1 || /* they are at the door: walls only pay if something is arming behind them meanwhile */ pk("escaperoot") && spend - 25 >= (ARM + 1 - d.house) / (6 / d.n) * 100)) { let left = ARM; const own = P.filter((p) => p.row === d.r && p.col < d.f && !/potatomine|hotpotato/.test(p.id)).sort((x, y) => y.col - x.col); let c0 = -1; for (let c = Math.min(7, Math.floor(d.f - 0.3)); c >= 0; c--) { const time = (d.f - c - 0.4) / V + own.filter((p) => p.col > c).reduce((x, p) => x + p.hp / (100 * d.n), 0); if (time >= ARM && !at(c, d.r).length && cellOk("potatomine", c, d.r)) { c0 = c; break; } } const did0 = c0 >= 0 && put("potatomine", c0, d.r) || (d.soon < 12 || d.f < 6.2) && !P.some((p) => p.row === d.r && p.id === dear.id) && (() => { st.last0 = 1; const ok = put("potatomine", 0, d.r); st.last0 = 0; if (ok) c0 = 0; return ok; })(); /* every cell of the row is taken: the last one before the house is the last mine */ if (did0) { say(`mind mine r${d.r + 1} c${c0 + 1} T${Math.round(d.soon)}`); done = true; break; } }
            // the whole row at once, when no mine can be in time or when it pays anyway
            const mineLate = mineIn + ARM > d.house - 2 || mineIn + ARM > d.soon + 10;
            if (ready("jalapeno") && d.f < 8.6 && (d.all >= (A.burn ?? 1100) * 1.6 || mineLate && d.soon < 7 && d.all > 250)) { if ([8, 7, 6, 5, 4, 3, 2, 1].some((c) => put("jalapeno", c, d.r))) { say(`mind jalapeno r${d.r + 1} hp${Math.round(d.all)}`); done = true; break; } }
            if (ready("squash") && d.f < 8 && d.hp > 250 && mineLate && d.soon < 12 && [Math.floor(d.f - 0.3), Math.floor(d.f - 1)].some((c) => put("squash", c, d.r))) { done = true; break; }
            // nothing kills in time: buy exactly the time until something does
            const kill = Math.min(d.mine ? d.arm : mineIn + ARM, jalIn, root ? 1 : 999, gunIn + 2); if (kill > d.soon - 1 && kill < 45 && (d.soon < 9 || kill > d.house - 3 && d.f < 6.6 || d.f < 2.6 || d.mine && d.f - d.mine.col < 3)) { const c = Math.min(6, Math.floor(d.f - 0.55)), walls = [book.wall, "escaperoot"].filter((id) => id && ready(id)); let ok = false; for (const id of walls) { if (id === "escaperoot" && (d.soon > 3.5 || !seat && d.f > 2.4)) continue; /* before the first gun 100 sun is three seconds of it: only at the door */ if ([c, c - 1, ...(kill > d.house - 3 ? [c - 2, c - 3] : [])].some((k) => k > d.dear0 - 3 && k >= (seat || d.f < 1.7 ? 0 : 1) && !(d.mine && k <= d.mine.col) && k < d.f - 0.15 && cellOk(id, k, d.r) && !at(k, d.r).length && plant(id, k, d.r))) { ok = true; say(`mind stall ${id} r${d.r + 1} for ${Math.round(kill)}s`); break; } } if (ok) { done = true; break; } } }
          // One mine takes the pack that touches it, not the row: whoever walks a cell or more behind needs a mine of its own
          if (!done && A.trail && ready("potatomine")) { const late = near.filter((d) => !d.w.air && d.f < 7.5).map((d) => { const mines = P.filter((p) => p.row === d.r && /potatomine/.test(p.id) && p.col < d.f + 0.3).sort((a, b) => a.col - b.col), tail = d.w.zs.filter((z) => colOf(z) >= d.f + 0.4 && colOf(z) < d.f + 4.5); return { ...d, mines, tail: tail.reduce((x, z) => x + hpOf(z), 0) }; }).filter((d) => d.mines.length === 1 && d.tail > 180 && !(d.w.dps > 60)).sort((a, b) => a.f - b.f);
            for (const d of late) { const m = d.mines[0].col; st.last0 = 1; const ok = [m - 1, m - 2, m + 1, 0].some((c) => c >= 0 && c < d.f - 1 && put("potatomine", c, d.r)); st.last0 = 0; if (ok) { say(`mind second mine r${d.r + 1} tail${Math.round(d.tail)}`); done = true; break; } } }
          // Something thrown at a row lands on its foremost plant: one cheap wall there keeps the flowers and the gun behind it thawed
          if (!done && st.mood?.kind !== "poor" && (A.shield ?? 1) && book.wall && ready(book.wall) && P.some((p) => p.id === dear.id)) { const bare = near.filter((d) => !d.w.air && d.f > 4.2 && !P.some((p) => p.row === d.r && p.id === book.wall && p.col > 2 && p.hp > 600) && P.some((p) => p.row === d.r && (SUN_PLANTS.includes(p.id) || p.id === dear.id))).map((d) => ({ ...d, cold: d.w.zs.filter((z) => /hunter/.test(String(z.id))).length })).sort((x, y) => y.cold - x.cold || x.f - y.f);
            for (const d of bare) { const c0 = Math.min(5, Math.floor(d.f - 1.1)); if ([c0, c0 - 1].some((c) => c > 2 && cellOk(book.wall, c, d.r) && !at(c, d.r).length && plant(book.wall, c, d.r))) { say(`mind shield r${d.r + 1} cold${d.cold}`); done = true; break; } } }
          if (done) continue; }
        if (ready("iceburg")) for (const d of near) { if (d.cold || d.f > 8.2 || d.hp < (A.iceMin ?? 200) || P.some((p) => p.id === "iceburg" && p.row === d.r)) continue; const c = Math.floor(d.f - 0.35); if (put("iceburg", c, d.r) || put("iceburg", c - 1, d.r)) { done = true; break; } }
        if (!A.mind && !done && ready("jalapeno")) { const v = (d) => d.w.zs.reduce((a, z) => a + Math.min(1800, hpOf(z)), 0) * (gunRow(d.r) ? 0.5 : 1), d = [...near].sort((a, b) => v(b) * (b.f < 4 ? 2 : 1) * 1 - v(a) * (a.f < 4 ? 2 : 1))[0]; if (d && (v(d) >= (bigs ? A.burn ?? 1100 : A.burn0 ?? A.burn ?? 1100) * Math.max(0.3, Math.min(1, d.eta / 25)) || d.f < 2.5 && !d.w.dps)) for (const c of [8, 7, 6, 5, 4, 0]) if (put("jalapeno", c, d.r)) { done = true; break; } }
        // somebody is through and nothing stands in the way: a root (600 health, no recharge) buys six seconds for 100 sun, a mine behind it ends it
        const soonKill = (d, sec) => d.mined || ["potatomine", "jalapeno", "squash", "cherry_bomb"].some((k) => pk(k) && pk(k).cooldownRem < sec) || (dear.cooldownRem < sec && spend > dear.cost - sec * 25) || P.some((p) => p.id === dear.id);
        // time is worth buying only when something that kills is on its way
        if (!A.mind && !done && pk("escaperoot")) for (const d of near) { if (!soonKill(d, 9) || d.w.air || d.f > (A.stray ?? 4.2) || d.f < 0.6 || d.wall && d.wall.hp > 300 || P.some((p) => p.id === "escaperoot" && p.row === d.r && p.col < d.f + 0.3 && d.f - p.col < 1.8)) continue; const c = Math.floor(d.f - 0.5); if ([c, c - 1].some((c) => c >= 0 && ready("escaperoot") && cellOk("escaperoot", c, d.r) && !at(c, d.r).length && plant("escaperoot", c, d.r))) { say(`block r${d.r + 1} c${c + 1}`); done = true; break; } }
        for (const id of ["cherry_bomb", "grapeshot", "squash", "primalpotatomine"]) if (!done && ready(id)) { const d = near.find((d) => d.hp >= (id === "primalpotatomine" ? 300 : A.bomb ?? 900) && d.f < 8.3 && (id!=="cherry_bomb"||d.pack?.some(z=>cherryValue(pk(id),z)>=Math.min(Number(z.hp)||900,A.bomb??900)))); if (d) for (const c of [Math.floor(d.f - 0.3), Math.floor(d.f - 1)]) if (put(id, c, d.r)) { done = true; break; } }
        // mineBy 1: the row they walk through first gets it, 0: the row that gets the most
        // mineBy 2: what the mine will kill. Behind a wall it takes the whole pack that has eaten through; bare it takes one or two.
        const pay = (d) => { const v = d.w.zs.map((z) => Math.min(1800, hpOf(z))), sum = v.reduce((a, x) => a + x, 0), next = plan[s.currentWaveIdx + 1]?.hp?.[d.r] || 0; return d.wall ? (d.eta > 13 ? 1.3 : 0.4) * (sum + next * 0.5) : (v[0] || 0) + next * 0.4 + (d.n && d.f < 5 ? 500 : 0); }, last = (d) => d.n && !gunRow(d.r) && !d.mined && d.eta < (A.lastEta ?? 28) ? 1e4 - d.eta * 100 : 0;
        if (!A.mind && !done && ready("potatomine")) for (const d of [...L].sort((a, b) => A.mineBy === 2 ? pay(b) + last(b) - pay(a) - last(a) : (A.mineBy ?? 1) ? (b.n > 0) - (a.n > 0) || a.eta - b.eta : (b.w.hp + nextUp(b.r, 2)) - (a.w.hp + nextUp(a.r, 2)))) { if (d.mined || d.w.hp + nextUp(d.r, 2) < 150 || gunRow(d.r) && d.w.hp < (A.gunHold ?? 1200)) continue; const back = d.wall ? d.wall.col - 1 : 9; if (d.wall && d.eta > 15 && back >= 0 && put("potatomine", back, d.r)) { done = true; break; } // it needs 14 s to arm: that much way must be left, plants in the way count as time too
          const slow = P.filter((p) => p.row === d.r && !INSTANT.has(p.id) && p.col < d.f).length, m = d.n ? Math.floor(d.f - (slow > 1 ? 2 : slow ? 2.8 : 3.6)) : 6; if ([m, m - 1, m - 2, m - 3].some((c) => c >= 0 && c <= 7 && put("potatomine", c, d.r))) { done = true; break; } }
        if (!A.mind && !done && book.wall && ready(book.wall)) for (const d of near) { if (d.w.air || d.wall && d.wall.hp > d.wall.maxHp * (A.patch ?? 0.35) || (close || gunRow(d.r)) && d.eta > (A.tight ?? 14) || !bigs && d.w.hp < (A.wallHp ?? 0) && d.f > 4.5) continue; const c = d.wall ? d.wall.col - 1 : Math.min(6, Math.floor(d.f - 1.2)); if ([c, c - 1, c - 2].some((c) => c >= 1 && put(book.wall, c, d.r))) { done = true; break; } }
        if (done) continue; }
      // Escape Root swaps places with any plant, as often as wanted (EscapeRootDefault SwapCooldownTime 0; eaten, it just dies:
      // its trigger rectangle lies off the lawn). The user's S-9: one Akee and a root at the back of every other row, and the
      // Akee jumps to whichever row is in trouble. One gun of 1800 sun serves five rows.
      // A bird sits on its plant for 4 s before it carries it off, and lets go the moment Escape Root starts to swap that plant. The
      // root is free again about a second later, so one saves several; more roots go down while birds outnumber them.
      if (pk("escaperoot") && (A.dodge ?? 1)) { const birds = Z.length || s.zombies.length ? s.zombies.filter((z) => z.hp > 0 && z._parrotPhase === "grab_wait" && z.m_attachedPlant?.hp > 0 && P.includes(z.m_attachedPlant)) : []; if (birds.length) {
          const worth = (p) => p.id === dear?.id ? 9 : p.id === "primalsunflower" ? 2 : 1, held = birds.filter((z) => !z.m_attachedPlant._nativeEscapeSwapOwner).sort((a, b) => worth(b.m_attachedPlant) - worth(a.m_attachedPlant) || (b.m_cppStateTime || 0) - (a.m_cppStateTime || 0)), roots = P.filter((q) => q.id === "escaperoot" && q.hp > 0).sort((a, b) => rows[b.row].front - b.col - rows[a.row].front + a.col); let freed = false;
          for (const z of held) { const p = z.m_attachedPlant, q = roots.find((q) => rows[q.row].front > q.col + 1.2 && !(A.seat5 && q.row !== p.row && !P.some((x) => x.row === q.row && (x.id === dear.id || x !== q && x.id === "escaperoot"))) /* the only seat of a row is worth more than a flower */ && s._trySwapEscapeRootWith(q, p.col, p.row)); if (q) { say(`dodge ${p.id} c${p.col + 1} r${p.row + 1} -> c${q.col + 1} r${q.row + 1}`); freed = true; break; } }
          if (!freed && held.length && roots.length < Math.min(A.roots ?? 3, held.length + 1) && ready("escaperoot")) { const spot = [0, 1, 2, 3, 4, 5].flatMap((c) => [0, 1, 2, 3, 4].map((w) => [c, w])).filter(([c, w]) => rows[w].front > c + 2.5 && !at(c, w).length && cellOk("escaperoot", c, w)).sort((a, b) => rows[b[1]].front - b[0] - rows[a[1]].front + a[0])[0]; if (spot && plant("escaperoot", spot[0], spot[1])) { say(`dodge root c${spot[0] + 1} r${spot[1] + 1}`); freed = true; } }
          if (freed) { st.hop = t; continue; } } }
      // A flower about to be eaten is not lost: Escape Root has no recharge at tier 1, so a root goes down on a safe cell and the two
      // change places. The flower earns on in safety and 600 hit points stand where it stood. Primal Sunflower first (75 sun a
      // turn instead of 50, and 25 s until the next one). A flower frozen solid cannot be moved.
      if (dear && pk("escaperoot") && A.evac) { const risk = P.filter((p) => SUN_PLANTS.includes(p.id) && !(p.frostStage >= 3) && (A.evac > 1 || p.id === "primalsunflower")).map((p) => ({ p, d: Math.min(99, ...Z.filter((z) => z.row === p.row && colOf(z) > p.col - 0.2).map((z) => colOf(z) - p.col)) })).filter((x) => x.d < (A.evacAt ?? 1.7) && !P.some((q) => q.row === x.p.row && q.col > x.p.col && q.hp > 250 && !INSTANT.has(q.id) && Z.every((z) => z.row !== q.row || colOf(z) > q.col))).sort((a, b) => (b.p.id === "primalsunflower") - (a.p.id === "primalsunflower") || a.d - b.d);
        let moved = false; for (const { p } of risk) { const calm = (r, c) => r !== p.row && rows[r].front > c + 3, spare = P.filter((q) => q.id === "escaperoot" && !(q.frostStage >= 2) && calm(q.row, q.col) && (q.col > 0 || P.some((g) => g.id === dear.id && g.row === q.row))).sort((a, b) => b.col - a.col)[0];
          if (spare) { if (s._trySwapEscapeRootWith(spare, p.col, p.row)) { st.evac = (st.evac || 0) + 1; say(`evac ${p.id} c${p.col + 1} r${p.row + 1} -> c${spare.col + 1} r${spare.row + 1}`); moved = true; break; } continue; }
          if (!ready("escaperoot")) break; const spot = [1, 2, 3, 4].flatMap((c) => [0, 1, 2, 3, 4].map((w) => [c, w])).filter(([c, w]) => calm(w, c) && !at(c, w).length && cellOk("escaperoot", c, w)).sort((a, b) => a[0] - b[0] || rows[b[1]].front - rows[a[1]].front)[0];
          if (spot && plant("escaperoot", spot[0], spot[1])) { say(`evac root c${spot[0] + 1} r${spot[1] + 1} for ${p.id} r${p.row + 1}`); moved = true; break; } }
        if (moved) continue; }
      // Primal at the front, Sunflower at the back: a root changes them over in three swaps and ends where it began, for nothing.
      if (dear && pk("escaperoot") && A.prim > 1) { const T = st.turn, still = (p) => p && p.hp > 0 && P.includes(p) && !(p.frostStage >= 2);
        if (T) { if (t - T.t > 12 || !still(T.root) || !still(T.sun) || !still(T.primal)) st.turn = null; else if (T.root.col === T.at[0] && T.root.row === T.at[1]) {
            if (T.step === 3) { say(`turned primal to c${T.primal.col + 1} r${T.primal.row + 1}`); st.turn = null; } else { const goal2 = T.step === 1 ? T.primal : T.sun, to = [goal2.col, goal2.row]; if (s._trySwapEscapeRootWith(T.root, to[0], to[1])) { T.at = to; T.step++; } } }
          if (st.turn) st.hop = t; /* the gun waits until the root is home */ }
        else if (t - (st.turned ?? -9) > 2) { const safe = (p, m) => rows[p.row].front > p.col + m, root = P.filter((q) => q.id === "escaperoot" && still(q) && safe(q, 4)).sort((a, b) => a.col - b.col)[0], primal = P.filter((p) => p.id === "primalsunflower" && still(p) && p.col >= 3 && safe(p, 1.8)).sort((a, b) => rows[a.row].front - a.col - rows[b.row].front + b.col)[0], sun = P.filter((p) => p.id === "sunflower" && still(p) && p.col <= 2 && safe(p, 3)).sort((a, b) => a.col - b.col || rows[b.row].front - rows[a.row].front)[0];
          if (root && primal && sun) { const to = [sun.col, sun.row]; if (s._trySwapEscapeRootWith(root, to[0], to[1])) { st.turn = { root, sun, primal, at: to, step: 1, t }; st.turned = t; st.hop = t; } } } }
      if (dear && pk("escaperoot") && (A.hop ?? 1)) { const G = P.filter((p) => p.id === dear.id && p.hp > 0), roots = P.filter((p) => p.id === "escaperoot" && p.hp > 0), has = (r) => G.some((p) => p.row === r);
        if (A.seat && t - (st.flee ?? -9) > 1.5) for (const g of G) { if (g.col < 1 || g.frostStage >= 3 || !rows[g.row].zs.some((z) => colOf(z) > g.col - 0.3 && colOf(z) < g.col + 1.5)) continue; const q = roots.filter((q) => !(q.frostStage >= 2) && (q.row === g.row ? q.col < g.col : rows[q.row].front > q.col + 3)).sort((a, b) => (b.row === g.row) - (a.row === g.row) || a.col - b.col)[0]; if (q && s._trySwapEscapeRootWith(q, g.col, g.row)) { st.flee = st.hop = t; say(`flee ${g.id} c${g.col + 1} r${g.row + 1} -> c${q.col + 1} r${q.row + 1}`); break; } }
        const load = (r) => (turns(r) ? 0.25 : 1) * rows[r].zs.filter((z) => colOf(z) < 8.8).reduce((a, z) => a + Math.min(1800, hpOf(z)) * (colOf(z) < 3 ? 4 : colOf(z) < 5 ? 2 : 1), 0) + (A.mind && rows[r].zs.length && rows[r].front < 3.2 && !P.some((p) => p.row === r && /potatomine/.test(p.id)) ? 2500 : 0); /* one weak zombie at the door loses the game as surely as ten */
        if (G.length && t - (st.hop ?? -9) > (A.hopGap ?? 3)) { const gun = G.filter((p) => !(p.frostStage >= 3) && !(st.quota?.miss > 0 && st.scanned && !st.scanned.has(p)) /* it stands still until it has been counted, or it may be counted where another was */).sort((a, b) => load(a.row) - load(b.row))[0], to = gun && roots.filter((q) => !has(q.row) && (q.col < 2 || A.seat && q.col < 4 && rows[q.row].front > q.col + 3.2) && rows[q.row].front > q.col + 1.2).sort((a, b) => load(b.row) - load(a.row))[0];
          const open = (r, f) => rows[r].zs.length > 0 && rows[r].front < f && !P.some((p) => p.row === r && /potatomine/.test(p.id)); if (to && (load(to.row) > load(gun.row) * (A.hopWin ?? 1.5) + 150 || A.mind && open(to.row, 3.6) && !open(gun.row, 4.2))) { const from = gun.row; if (s._trySwapEscapeRootWith(to, gun.col, gun.row)) { st.hop = t; st.hops = (st.hops || 0) + 1; say(`hop ${gun.id} r${from + 1} -> r${to.row + 1}`); } else if (o.trace && Math.round(t * 5) % 10 === 0) say(`hop FAIL r${from + 1} -> r${to.row + 1} root frost${to.frostStage} state${to.m_state} armed${to.armed} gun frost${gun.frostStage}`); } if (o.trace && Math.round(t * 5) % 25 === 0) for (const w of rows) if (w.front < 3.2 && !has(w.r)) say(`door r${w.r + 1} f${w.front.toFixed(1)} root ${P.filter((p) => p.row === w.r).map((p) => p.id.slice(0, 5) + p.col + "/" + (p.frostStage || 0)).join(" ")}`); }
        // a root for every row the gun has no seat in, the busiest first; the seats cost 100 each and wait for the gun
        if (G.length && (G.length < 5 || A.seat5) && ready("escaperoot")) seats: for (const d of [...D].filter((d) => !has(d.r) && !roots.some((q) => q.row === d.r && q.col < 2) && d.w.front > 1.6).sort((a, b) => load(b.r) - load(a.r))) for (const c of [0, 1]) if (cellOk("escaperoot", c, d.r) && !at(c, d.r).length && plant("escaperoot", c, d.r)) break seats;
        // A flower that was saved from a bird or a zombie often lands on the seat, and then no gun can come to that row. A root
        // from elsewhere takes the seat back for nothing; with none to spare a new one goes down, and only at the door is a flower dug up.
        if (A.seat && G.length && (G.length < 5 || A.seat5) && !st.turn && t - (st.reseat ?? -9) > 1.6) { const seated = (r) => roots.some((q) => q.row === r && q.col < 4 && rows[r].front > q.col + 1.6 && !(q.frostStage >= 3)), row = [...D].filter((d) => !has(d.r) && !seated(d.r) && d.w.front > 1.8 && load(d.r) > 0).sort((a, b) => load(b.r) - load(a.r))[0];
          if (row) { const old = [0, 1].flatMap((c) => at(c, row.r)).find((p) => SUN_PLANTS.includes(p.id) && !(p.frostStage >= 3)), spare = roots.filter((q) => q.row !== row.r && !(q.frostStage >= 2) && (has(q.row) || !rows[q.row].zs.length || roots.some((x) => x !== q && x.row === q.row)) && rows[q.row].front > q.col + 1.5).sort((a, b) => b.col - a.col)[0];
            const mid = [2, 3].find((c) => row.w.front > c + 2.2 && !at(c, row.r).length && cellOk("escaperoot", c, row.r));
            if (old && spare && row.w.front > old.col + 2.4 && s._trySwapEscapeRootWith(spare, old.col, old.row)) { st.reseat = t; say(`seat r${row.r + 1} by swap`); continue; }
            if (mid !== undefined && plant("escaperoot", mid, row.r)) { st.reseat = t; say(`seat r${row.r + 1} c${mid + 1}`); continue; }
            const dig = [0, 1].map((c) => at(c, row.r)).find((x) => x.length === 1 && (x[0].id === "sunflower" || A.dig && x[0].id === "primalsunflower"))?.[0]; /* the seat; the flower dies with the row anyway */ if (dig && row.w.front < (A.digAt ?? 5.5) && spend >= 100 && ready("escaperoot")) { s._tryShovelSweepCell(dig.col, dig.row); st.reseat = t; if (plant("escaperoot", dig.col, dig.row)) say(`seat r${row.r + 1} dug`); continue; } } } }
      const minded = (d) => A.opening && d.n && d.n < 3 && d.left > 4 && d.w.hp < 1500 && P.some((p) => p.row === d.r && /potatomine/.test(p.id) && p.col < d.w.front - 0.3 && (!d.w.air)); /* a mine lies in wait for the first walkers */
      const scared = D.filter((d) => d.gap > 40 && !minded(d) && (d.left < (A.opening && flowers < A.first ? Math.min(30, 5 + d.w.hp / 17) : 30) || flowers >= A.first)).sort((a, b) => a.left - b.left), due = makers.length > 1 ? Math.min(A.want + (A.twin ?? 5), 2 + t / (A.rate * 0.55)) : Math.min(A.want, 2 + t / A.rate);
      const bare = A.spread ? D.filter((d) => !(d.w.dps >= 15) && (d.w.hp > 0 || nextUp(d.r, 2) > 0) && gunFor(d)).sort((a, b) => a.left - b.left || b.lack - a.lack)[0] : null;
      if (bare && scared[0] && scared[0].r !== bare.r && scared[0].w.dps >= 30 && scared[0].left > 6 && flowers >= 2) goal = gunFor(bare);
      if (!goal) for (const d of scared) { goal = d.w.dps > 0 ? wallFor(d) || gunFor(d) : gunFor(d) || (d.left < 14 ? wallFor(d) : null); if (goal) break; }
      // One gun for every row that will be walked before any row gets its second: a crowded row without a gun is lost, a fourth gun saves nobody.
      if (A.spread && !dear) { const nGun = (r) => P.filter((p) => p.row === r && DPS[p.id] && p.id !== "puffshroom" && p.id !== "spikeweed").length, load = (d) => d.w.hp + nextUp(d.r, 3), poor = D.filter((d) => load(d) > 0).sort((a, b) => nGun(a.r) - nGun(b.r) || load(b) - load(a)); if (goal && DPS[goal.id] && !(scared[0]?.r === goal.r && scared[0].left < 7)) { const less = poor.find((d) => nGun(d.r) < nGun(goal.r) && gunFor(d)); if (less) goal = gunFor(less); }
        const n = Object.fromEntries(D.map((d) => [d.r, nGun(d.r)])); D.sort((a, b) => n[a.r] - n[b.r] || b.lack - a.lack); D.fair = (a, b) => (n[a.r] > 1 || n[b.r] > 1 ? Math.max(1, n[a.r]) - Math.max(1, n[b.r]) : 0) || b.lack - a.lack; } else D.fair = (a, b) => b.lack - a.lack;
      // Prospectors land at the house and eat their way out through the sun plants. One Bonk Choy on a cart at the back goes to whichever row they land in.
      if (s.carts?.length && !dear && flowers >= 2 && ready("bonkchoy") && (st.digsIn ??= /"prospector/.test(JSON.stringify(state.waves || []))) && !P.some((p) => p.id === "bonkchoy" && p.col > 0 && p.col < 3 && p.cartRef)) { const ct = s.carts.filter((ct) => ct.col > 0 && ct.col < 3 && !at(ct.col, Math.round(ct.rowPos ?? ct.row)).length).sort((a, b) => a.col - b.col)[0]; if (ct && !(scared[0] && scared[0].left < 5)) goal = { id: "bonkchoy", c: ct.col, r: Math.round(ct.rowPos ?? ct.row) }; }
      const saveUp = A.mind && dear && P.some((p) => p.id === dear.id) && flowers >= (A.keep ?? 99) && spend > dear.cost * 0.2; /* enough flowers stand: the next gun is worth more than one more flower */ const grow = !saveUp && flowers < due && room && pays && maker && !(dear && dear.cooldownRem < 20 && flowers >= (A.enough ?? 7) && spend > dear.cost * (A.save ?? 0.6)); if (grow && flowers < due - A.owe && !(scared[0] && scared[0].left < A.brave)) goal = flowerSpot() || goal; if (!goal && grow && !(scared[0] && scared[0].left < A.brave)) goal = flowerSpot();
      if ((st.mood?.kind === "poor" || st.quota?.kind === "grow") && maker && P.some((p) => p.id === dear?.id) && flowers < A.want && !(scared[0] && scared[0].left < 4)) goal = flowerSpot() || goal;
      const saving = grow && !goal && maker.cooldownRem < 2 && spend < maker.cost; const rear = guns.filter((k) => (reach(k.id) || 9) > 2.5).map((k) => k.cost), idle = rear.length && maker && flowers >= 2 && spend >= Math.min(...rear) + maker.cost; if (!goal && !saving && pace > 0 && (idle || !(grow && flowers < A.calm))) for (const d of [...D].sort(D.fair)) if (d.lack > 0) { goal = gunFor(d) || wallFor(d); if (goal) break; }
      if (A.idle && !goal && bare && flowers >= 1 && maker && spend >= maker.cost + Math.min(...guns.map((k) => k.cost), 1e9) && pace > 0) goal = gunFor(bare);
      if (!goal && spend > 200 && pace > 0) for (const d of [...D].sort((a, b) => b.lack - a.lack)) { goal = wallFor(d); if (goal) break; }
      // sun in the bank and no cell left: stronger guns take the place of the weakest plant of the neediest row
      if (!goal && spend > A.dig && pace > 0) { const big = guns.filter((k) => (reach(k.id) || 9) > 2.5).sort((a, b) => val(b, true) - val(a, true)); search: for (const d of [...D].sort((a, b) => b.lack - a.lack)) for (const k of big) { if (gunFor(d)?.fix === undefined && gunFor(d)) break;
        const old = P.filter((p) => p.row === d.r && d.w.front > p.col + 1.5 && (DPS[p.id] && val({ id: p.id }, true) * 1.35 < val(k, true) || SUN_PLANTS.includes(p.id) && !owing && (late || spend > 1200) && flowers > 3)).sort((a, b) => (DPS[a.id] ? val({ id: a.id }, true) : 0) - (DPS[b.id] ? val({ id: b.id }, true) : 0))[0]; if (old && s._w6c_canBattlePlantAtCell && ready(k.id)) { goal = { id: k.id, c: old.col, r: old.row, fix: old }; break search; } } }
      if (intent.maxPlants < 30 && !dear && P.length >= intent.maxPlants) { goal = null; const might = (id) => (DPS[id] ? val({ id }, true) * ((reach(id) || 9) < 2.6 ? 0.5 : 1) : 0), gun = [...guns].filter((k) => (reach(k.id) || 9) > 2.5).sort((a, b) => might(b.id) - might(a.id))[0];
        const old = upgradeFor({ gun: gun && { id: gun.id, power: might(gun.id) }, flowersPay: s.currentWaveIdx < plan.length * (A.fewTill ?? 0.6) && spend < 450 /* the bank is full and the lawn too: a gun does more with the cell */, plants: P.map((p) => ({ p, id: p.id, row: p.row, col: p.col, power: might(p.id), flower: SUN_PLANTS.includes(p.id), keep: /potatomine|squash|iceburg|chilibean/.test(p.id) || rows[p.row].front < p.col + 1.5 && rows[p.row].dps > 0 && p.hp < 100 })) });
        if (old) { const need = [...D].filter((d) => d.w.front > 3).sort((a, b) => P.filter((p) => p !== old.p && p.row === a.r && might(p.id) >= might(gun.id) * 0.8).length - P.filter((p) => p !== old.p && p.row === b.r && might(p.id) >= might(gun.id) * 0.8).length || b.lack - a.lack)[0], c = need && [0, 1, 2, 3].find((c) => cellOk(gun.id, c, need.r) && (c !== 0 || !at(0, need.r).length)); if (need && c !== undefined && s._canShovelPlantAt(old.col, old.row)) { s._tryShovelSweepCell(old.col, old.row); P.splice(P.indexOf(old.p), 1); say(`swap ${old.id} r${old.row + 1} for ${gun.id} r${need.r + 1}`); goal = { id: gun.id, c, r: need.r }; } } }
      if (!goal && spend > 250 && pace > 0 && !saveUp && flowers < A.want && room && pays && (!dear || grow)) goal = flowerSpot();
      // Until the two columns stand the next flower is already paid for: a gun is bought only with what is left over when the packet
      // comes back, or for a row that cannot wait. A cheaper gun does instead of the dear one, else the sun stays in the purse.
      if (A.opening && goal && goal.id !== maker?.id && grow && flowers < A.first && !(scared[0] && scared[0].r === goal.r && scared[0].left < 12)) { const over = spend + (2 + flowers * 2.3) * maker.cooldownRem - maker.cost, cost = pk(goal.id)?.cost ?? 0;
        if (cost > over) { const less = DPS[goal.id] && guns.filter((k) => k.cost <= over && (reach(k.id) || 9) > 2.5).sort((a, b) => b.cost - a.cost)[0]; goal = less && D[0] ? { ...goal, id: less.id } : null; } }
      if (!goal && pace > 0 && spend > (book.tune?.rich ?? 400)) for (const d of [...D].sort(D.fair)) { goal = gunFor(d); if (goal) break; }
      if (o.trace && !goal && spend > 600 && Math.round(t * 5) % 50 === 0) log.push(`  WHY spend${spend} guns ${guns.map((k) => k.id)} pk ${s.seedPackets.map((k) => k.id + (DPS[k.id] ? 1 : 0) + "/" + k.cost + "/" + Math.round(k.cooldownRem))} ` + [0, 1, 2, 3, 4].map((r) => Array.from({ length: 9 }, (_, c) => (s.canPlacePlant("bowlingbulb", c, r, pk("bowlingbulb")?.tier||1) ? "+" : "-") + (at(c, r)[0]?.id || "").slice(0, 3)).join("")).join(" | ") + " " + (s.gridItems || []).map((g) => g.id + g.col + g.row).join());
      if (o.trace && Math.round(t * 5) % 10 === 0) log.push(`  auto due${due.toFixed(0)} fl${flowers} ` + D.map((d) => `${d.r + 1}:L${Math.round(d.left)} g${Math.round(d.gap)} k${Math.round(d.lack)}`).join(' '));
      if (goal && scared.some((d) => d.r === goal.r)) keep = 0;
      if (dear && goal && goal.id !== dear.id && !SUN_PLANTS.includes(goal.id) && !(scared[0] && scared[0].r === goal.r && scared[0].left < (A.panic || 16))) goal = null;
      // it shoots only while something walks in its own row, and from there it bounces to the others: the row that is busy now
      // and stays busy, not the one that fills up in four waves
      const busy = (d) => (d.w.front > 9.5 ? 0.6 : 1.5) * Math.min(4000, d.w.hp) + nextUp(d.r, 1) + 0.5 * nextUp(d.r, 2) + 0.25 * nextUp(d.r, 4);
      const dire = (d) => { const f = d.w.front, hp = d.w.zs.filter((z) => colOf(z) < 5.5).reduce((x, z) => x + hpOf(z), 0), have = (f - 0.7) / 0.19 + P.filter((p) => p.row === d.r && p.col < f && !/potatomine|hotpotato/.test(p.id)).reduce((x, p) => x + p.hp, 0) / (100 * Math.max(1, Math.min(4, d.w.zs.filter((z) => colOf(z) < f + 1).length))); return hp > 0 && f < 4.5 && have > hp / 134 && !P.some((p) => p.row === d.r && /potatomine/.test(p.id) && p.col < f && t - (known.get(p)?.t ?? t) > 9) ? 200 - Math.min(150, have) : 0; };
      if (dear && !goal && ready(dear.id)) { const fresh = (c, r) => !(st.quota?.miss > 0 && st.used?.has(c * 10 + r)), open0 = (c, r) => fresh(c, r) && cellOk(dear.id, c, r) && !at(c, r).length /* a buried mine holds its cell too */, o = [...D].filter((d) => (open0(0, d.r) || open0(1, d.r)) && d.w.front > (pk("escaperoot") ? 1.2 : 1.8)).sort((a, b) => P.filter((p) => p.row === a.r && p.id === dear.id).length - P.filter((p) => p.row === b.r && p.id === dear.id).length || (funnel ? Math.abs(a.r - 2) - Math.abs(b.r - 2) : 0) || (A.mind ? dire(b) - dire(a) : 0) || (A.weak === 4 ? busy(b) - busy(a) : A.weak === 3 ? Math.max(0, b.w.hp + nextUp(b.r, 4) - 700) * (b.left > 5 ? 1 : 0.3) - Math.max(0, a.w.hp + nextUp(a.r, 4) - 700) * (a.left > 5 ? 1 : 0.3) : A.weak === 2 ? (b.w.hp + nextUp(b.r, 3)) - (a.w.hp + nextUp(a.r, 3)) : A.weak ? a.left - b.left : 0) || b.lack - a.lack)[0]; if (o) goal = { id: dear.id, c: open0(0, o.r) ? 0 : 1, r: o.r };
        else if (st.quota?.miss > 0) { // every free place at the back has been counted: further in, or where a flower stands
          const cells = [1, 0, 2, 3].flatMap((c) => D.map((d) => ({ c, d, h: at(c, d.r) }))).filter((x) => x.d.w.front > x.c + 2.2 && fresh(x.c, x.d.r)), spot = cells.find((x) => !x.h.length && cellOk(dear.id, x.c, x.d.r)) || cells.find((x) => x.h.length === 1 && (SUN_PLANTS.includes(x.h[0].id) || x.h[0].id === "escaperoot" || x.h[0].id === "potatomine"));
          if (spot) { if (spot.h.length) { s._tryShovelSweepCell(spot.c, spot.d.r); say(`dig ${spot.h[0].id} for ${dear.id}`); } goal = { id: dear.id, c: spot.c, r: spot.d.r }; } } }
      // One question for any deck: which row falls before the next gun can stand in it, and which card in hand buys the most
      // seconds there for its price? Killing, holding, stopping and turning away are all counted in seconds.
      if (A.read && dear && !(ready(dear.id) && !D.some((d) => d.w.front < 2.5))) { const income = Math.max(4,P.reduce((sum,p)=>sum+(p.isSunProducer&&p.frostStage<3&&p.sunInterval>0?Number(p.sunAmount||0)/p.sunInterval:0),0)), etaGun = Math.max(dear.cooldownRem, (dear.cost - spend) / income, 0) + 3, hard = (r) => gunned(r) && rows[r].dps > 0;
        const waits = [...D].map((d) => { const r = d.r, zs = d.w.zs, come = nextUp(r, 2); if (!zs.length && !come) return null; const hp = zs.reduce((x, z) => x + hpOf(z), 0) || come, line2 = Math.max(line, Math.min(3, d.w.base) + 0.8), walk = (Math.max(0, (zs.length ? d.w.front : 10.5) - line2)) / 0.19, held = P.filter((p) => p.row === r && JOBS[p.id]?.hold && p.col < d.w.front + 0.3).reduce((x, p) => x + p.hp, 0) / (100 * Math.max(1, Math.min(4, zs.length)));
          const mines = P.filter((p) => p.row === r && JOBS[p.id]?.arm).length, gunEta = hard(r) ? Math.max(0, hp / Math.max(20, d.w.dps) - 6) : etaGun + (gunned(r) ? 0 : 6 * [2, 1, 3, 0, 4].indexOf(r)), short = Math.min(60, gunEta + 12 - walk - held - mines * 18 - (turns(r) ? 25 : 0)); return short > 0 ? { d, r, zs, hp, short, walk } : null; }).filter(Boolean).sort((a, b) => a.walk - b.walk || b.short - a.short).sort((a, b) => (b.zs.length > 0) - (a.zs.length > 0));
        let best = null; for (const w of waits) for (const k of s.seedPackets) { const id = kindOf(k), J = tierJob(id,k); if (!J || !ready(k.id) || !(k.cost <= spend) || goal && goal.id === dear.id) continue; if (id === "escaperoot" && !P.some((p) => p.id === dear.id)) continue;
            const f = w.d.w.front, lead = w.zs[0], near = (c) => w.zs.filter((z) => Math.abs(colOf(z) - c) <= (J.reach || 0) + 0.5), cells = J.arm ? [Math.floor(Math.min(f, 10) - 0.19 * J.arm - 0.6)].flatMap((c) => [c, c - 1, c + 1]) : J.hold ? [Math.floor(Math.min(f, 8) - 1.3)].flatMap((c) => [c, c - 1, c - 2]) : [Math.floor(f - 0.5), Math.floor(f - 1.2)];
            if (!lead && !J.arm && !J.hold) continue; if (J.arm && P.some((p) => p.row === w.r && JOBS[p.id]?.arm)) continue; if (J.arm && !w.zs.length && w.d.w.front < 9) continue;
            const c = cells.find((c) => c >= Math.max(1, Math.ceil(floorCol)) && c <= 7 && cellOk(k.id, c, w.r) && !at(c, w.r).length && (!J.hold && !J.arm || f > c + 1) && mayBuy(k.id, c, w.r)); if (c === undefined) continue;
            const n = Math.max(1, w.zs.length), each = w.hp / n; let sec = 0; if (J.kill) { const got = J.arm ? Math.min(J.kill, each * Math.min(n, 1.6)) : near(c + (id === "chilibean" ? 0.4 : 0)).slice(0, id === "chilibean" ? 1 : 9).reduce((x, z) => x + botHitValue(J.kill,J.flags||[],z), 0); sec += 38 * got / Math.max(200, w.hp); }
            if (J.hold && !J.turn) sec += J.hold / (100 * Math.min(4, n)); if (J.stun) sec += J.stun * Math.min(1, near(c).length / n || 0.5); if (J.turn) sec += [w.r - 1, w.r + 1].some((q) => q >= 0 && q < 5 && hard(q)) && !turns(w.r) ? 28 : 4;
            const v = Math.min(sec, w.short) / (k.cost + 30) * (w.zs.length ? 1.5 : 0.7) * (w.walk < 14 ? 1.6 : 1); if (sec > 2.5 && (!best || v > best.v)) best = { id: k.id, c, r: w.r, v, sec, short: w.short }; }
        if (best && (!goal || best.v > (SUN_PLANTS.includes(goal.id) ? A.vs ?? 0.12 : 0)) && best.v > (close ? 0.12 : 0.03)) { goal = { id: best.id, c: best.c, r: best.r }; keep = 0; say(`read ${best.id} c${best.c + 1} r${best.r + 1} buys ${best.sec.toFixed(0)}s of ${best.short.toFixed(0)}`); } }
      // While the sun piles up the rows are laid out for the next waves: one mine each, then one wall each, the row that gets
      // the most first. They cost next to nothing beside the gun and hold the rows it does not reach yet.
      if (dear && !A.read && (!goal || goal.id === maker?.id && maker.cooldownRem > 0)) { const o = [...D].sort((a, b) => (b.w.hp + nextUp(b.r, 3)) - (a.w.hp + nextUp(a.r, 3))), kinds = [["potatomine", A.mind && st.open || /* the next mine belongs to a row where somebody is already walking in without a gun on them */ A.trail && D.some((d) => d.n > 1 && d.w.front < 6.5 && !d.w.dps) ? 0 : A.mines ?? 1, A.mineAt || [6, 5, 7]], [book.wall, A.mind && st.want1 ? 0 : A.guard ?? 1, A.guardAt || [5, 6, 7, 4]], ["sapfling", 1, [6, 7, 5]]];
        search: for (const [id, most, cells] of kinds) { if (!id || !ready(id) || id === book.wall && (close || !bigs && (A.wallHp ?? 0) > 0 || s.currentWaveIdx + 1 < (A.wallWave ?? 1))) continue; for (let n = 0; n < most; n++) for (const d of o) { if (id === book.wall && lures.includes(d.r)) continue; if (P.filter((p) => p.row === d.r && p.id === id).length > n) continue; for (const c of cells) if (cellOk(id, c, d.r) && !at(c, d.r).length && d.w.front > c + (id === "potatomine" ? 3.4 : 1.2)) { goal = { id, c, r: d.r }; keep = 0; break search; } } } }
      if (o.trace && dear && Math.round(t * 5) % 50 === 0) log.push(`  RICH ${Math.round(t)}s w${s.currentWaveIdx + 1} sun${spend} fl${flowers} big${bigs} goal ${goal ? goal.id : "-"}`); }
    // Sun that lies in the bank kills nobody: once the plan stands, what is left buys the strongest gun that is ready for the
    // row with the least fire, at last in place of a flower.
    if (!goal && !book.script && s._spendableSun() >= (book.tune?.rich ?? 400)) {
      const guns = s.seedPackets.filter((k) => DPS[k.id] && k.id !== "puffshroom" && k.id !== "banana" && ready(k.id)).sort((a, b) => DPS[b.id][1] - DPS[a.id][1]);
      search: for (const k of guns) { const near = (reach(k.id) || 9) < 2.6, cells = near ? [5, 4, 6, 3, 2] : book.auto ? seatsOf("gun") : [3, 4, 2, 5, 1, 0]; for (const w of [...rows].sort((a, b) => (b.hp + ahead[b.r] * 400 + 50) / (b.dps + 15) - (a.hp + ahead[a.r] * 400 + 50) / (a.dps + 15))) for (const c of cells) { if (w.front < c + 1.3) continue; const h = at(c, w.r).filter((p) => !INSTANT.has(p.id) && p.id !== "puffshroom");
        if (!h.length && free(c, w.r)) { goal = { id: k.id, c, r: w.r }; break search; } if (h.length === 1 && SUN_PLANTS.includes(h[0].id) && s._spendableSun() > 900 && flowers > 5 && s.currentWaveIdx > plan.length * 0.45) { goal = { id: k.id, c, r: w.r, fix: h[0] }; break search; } } } }
    // The game is lost with the plant to protect, so nothing comes before it: somebody walks towards one with nothing in his way, and a
    // wall goes in front of it (it buys the time to kill him); without a wall at hand a mine, if it can still arm, else the cheapest gun.
    const shielded = (r, c) => P.some((p) => p.row === r && p.col > c && (WALLS.has(p.id) || /potatomine/.test(p.id)));
    st.wards = !onBelt && !book.script && intent.protect.length ? guardOrder(intent.protect, rows, shielded, plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 3)) : [];
    for (const q of st.wards) { const f = Math.min(9.5, rows[q.row].front), here = rows[q.row].zs.length > 0, cells = [q.col + 1, q.col + 2].filter((c) => c < 9 && c < f - 0.8 && !at(c, q.row).length), have = (id) => pk(id).cooldownRem <= 0 && pk(id).cost <= s._spendableSun(), ids = s.seedPackets.map(kindOf), sec = (f - q.col - 1.5) / 0.2 /* cells a second, a plain walker */;
      let to = null; for (const id of ids.filter((id) => WALLS.has(id) && have(id)).sort((x, y) => pk(x).cost - pk(y).cost)) { const c = cells.find((c) => can(id, c, q.row)); if (c !== undefined) { to = { id, c, r: q.row }; break; } }
      if (!to && pk("potatomine") && have("potatomine") && sec > 17) { const c = cells.find((c) => can("potatomine", c, q.row)); if (c !== undefined) to = { id: "potatomine", c, r: q.row }; }
      if (!to && here && rows[q.row].dps < 15) for (const id of ids.filter((id) => (GUNS[id]?.[4] || 0) > 3 && have(id)).sort((x, y) => pk(x).cost - pk(y).cost)) { const c = [1, 0, 2, 3].find((c) => free(c, q.row) && can(id, c, q.row)); if (c !== undefined) { to = { id, c, r: q.row }; break; } }
      if (to) { goal = to; break; }
      if (here && rows[q.row].dps < 15 && f - q.col < 5) { if (goal && goal.r !== q.row) goal = null; break; } } // nothing to be had yet: the sun waits for this row
    // A gold tile gives 50 sun for the first plant put on it and 50 more every 24 s while one stands there (GridItemGoldTileProps
    // SunGrantedOnFirstPlant, SunGrantedPerPlant, TimeBetweenPlantSpawnedSunDrops): a flower for free, whatever plant it is. So the
    // gun meant for that row, else the cheapest thing that lasts, goes there while nobody is close.
    if (!onBelt && !book.script && !big && intent.maxPlants >= 30 && !hot.length) { const T = (s.gridItems || []).filter((g) => /^goldtile/.test(String(g.id)) && !at(g.col, g.row).length && rows[g.row].front > g.col + 3).sort((a, b) => a.col - b.col), ok = (k, g) => k.cooldownRem <= 0 && k.cost <= s._spendableSun() && can(kindOf(k), g.col, g.row), K = s.seedPackets.filter((k) => !INSTANT.has(kindOf(k)) && !SUN_PLANTS.includes(kindOf(k)) && kindOf(k) !== "puffshroom" && k.cost > 0 && k.cost <= 250 && !(intent.protect.length && WALLS.has(kindOf(k))) /* those are for the plants to protect */);
      for (const g of T) { const k = K.filter((k) => ok(k, g)).sort((x, y) => (DPS[kindOf(y)] ? 1 : 0) - (DPS[kindOf(x)] ? 1 : 0) || x.cost - y.cost)[0]; if (k) { goal = { id: kindOf(k), c: g.col, r: g.row }; break; } } }
    if (frail && !onBelt && !book.script && !big) { const next = plan.slice(Math.max(0, s.currentWaveIdx + 1), s.currentWaveIdx + 3), bare = rows.filter((w) => !P.some((p) => p.row === w.r && DPS[p.id] && !(p.frostStage >= 3))).map((w) => w.r), r = rowToCover({ drops: next.reduce((a, w) => a + w.drop, 0), bare, danger: rows.map((w) => w.hp * 2 + ahead[w.r]) });
      const flowers = P.filter((p) => SUN_PLANTS.includes(p.id)).length, arms = s.seedPackets.map((k) => ({ id: kindOf(k), cost: k.cost, rem: k.cooldownRem })).filter((k) => (GUNS[k.id]?.[4] || 0) > 3 && k.cost > 0).sort((x, y) => x.cost - y.cost || DPS[y.id][0] - DPS[x.id][0]);
      if (r >= 0 && arms.length && flowers >= Math.min(3, book.flowers ?? 3)) { const gun = arms.find((k) => k.rem <= 0) || arms[0], c = [0, 1, 2, 3].find((k) => free(k, r) && can(gun.id, k, r)); if (c !== undefined && !(goal && DPS[goal.id] && goal.r === r)) goal = { id: gun.id, c, r }; }
      // Few plants may be lost: somebody in thick armour outlasts one gun and eats its way through the row. An Endurian (200 sun, 6500
      // health, hurts whoever bites it) kills a buckethead alone and lives, so it stands there before he arrives.
      if ((r < 0 || flowers < 3) && pk("endurian")) { const at3 = (q) => [3, 4].find((k) => free(k, q) && can("endurian", k, q) && rows[q].front > k + 1), top = (q) => Math.max(0, ...next.slice(0, 2).map((w) => w.top[q]), ...rows[q].zs.map(hpOf)), t1 = [0, 1, 2, 3, 4].filter((q) => top(q) > 700 && !P.some((p) => p.id === "endurian" && p.row === q) && at3(q) !== undefined).sort((x, y) => rows[x].front - rows[y].front || top(y) - top(x))[0];
        if (t1 !== undefined && flowers >= 2 && pk("endurian").cooldownRem <= 6) goal = { id: "endurian", c: at3(t1), r: t1 }; } }
    // a row with nobody to stop what walks in it gets the cheap gun now; saving up for the big one would lose the row
    if (book.rescue && !(book.auto && !book.auto.rescue) && pk(book.rescue)) { const w = rows.filter((w) => w.zs.length && w.front < w.base + 4.5 && w.front > 1 && w.hp / (w.dps + 0.1) > (w.front - Math.max(0, w.base)) * 5 && !P.some((p) => p.id === book.rescue && p.row === w.r && p.col < w.front && w.front - p.col < 4)).sort((a, b) => a.front - a.base - b.front + b.base)[0];
      const afar = (GUNS[book.rescue]?.[4] || 1) > 3, own = w ? P.filter((p) => p.id === book.rescue && p.row === w.r).length : 0;
      // a gun that shoots across the lawn stands at the back; in front of their mouths it is only an expensive snack
      if (w && afar && book.script) { if (own < (book.tune?.gunMax ?? 2) && ready(book.rescue) && [0, 1, 2].some((k) => w.front > k + 1.6 && free(k, w.r) && plant(book.rescue, k, w.r))) continue; }
      else if (w) { const reach = book.rescueReach || 1, c = Math.min(6, Math.floor(w.front - (reach < 2 ? 1.2 : 2.5))); if (ready(book.rescue)) { if ((afar ? Array.from({ length: Math.max(0, c + 1) }, (_, k) => k) /* it shoots from anywhere: the safest cell */ : [c, c - 1, c + 1, c - 2]).some((k) => k >= 0 && free(k, w.r) && plant(book.rescue, k, w.r))) continue; const pf = at(c, w.r).find((p) => p.id === "puffshroom"); if (pf && c >= 0) { s._tryShovelSweepCell(c, w.r); if (plant(book.rescue, c, w.r)) continue; } } else if (s._spendableSun() < pk(book.rescue).cost && goal && !SUN_PLANTS.includes(goal.id)) goal = null; } }
    if (o.trace && Math.round(t * 5) % 10 === 0) log.push(`  goal ${goal ? goal.id + (goal.c + 1) + '/' + (goal.r + 1) : '-'} keep${keep} hot${hot.map((w) => w.r + 1)} missing ${missing.slice(0, 5).map((m) => m.id.slice(0, 4) + (m.c + 1) + '/' + (m.r + 1))}`);
    if (goal && keep && (!SUN_PLANTS.includes(goal.id) || book.script && urgent) && s._spendableSun() - cost(goal) < keep) goal = null;
    if (goal && goal.id === big?.id && !goal.fix && at(goal.c, goal.r).length && ready(goal.id)) { // something small holds that cell: the gun goes to the next best free one, it does not wait
      const o = [...rows].filter((w) => !P.some((p) => p.id === big.id && p.row === w.r)).sort((a, b) => b.hp - a.hp).flatMap((w) => [0, 1, 2].filter((c) => w.front > c + 1.8 && !at(c, w.r).length && can(big.id, c, w.r)).slice(0, 1).map((c) => ({ id: big.id, c, r: w.r })))[0]; if (o) goal = o; }
    if (goal && goal.fix && frail && !s.canPlacePlant(goal.id, goal.c, goal.r, pk(goal.id)?.tier||1)) goal = null; // a plant dug up is a lost plant too (0x1273244 counts every death)
    // Few plants allowed and rails on the lawn: the carts near the house are for guns, the bare column beside the house is for flowers.
    if (goal && !goal.fix && !onBelt && !book.script && intent.maxPlants < 30 && s.carts?.length) { const cartIn = (c, r) => s.carts.find((ct) => ct.col === c && Math.round(ct.rowPos ?? ct.row) === r);
      if (SUN_PLANTS.includes(goal.id)) { if (goal.c > 0 && goal.c < 5) { const r = [0, 1, 2, 3, 4].filter((r) => can(goal.id, 0, r) && !at(0, r).length).sort((a, b) => rows[b].front - rows[a].front)[0]; if (r !== undefined && rows[r].front > 2.5) goal = { id: goal.id, c: 0, r }; } }
      else if (DPS[goal.id] && !cartIn(goal.c, goal.r) && rows[goal.r].front > 4) { const ride = s.carts.map((ct) => ({ ct, row: Math.round(ct.rowPos ?? ct.row) })).filter(({ ct, row }) => ct.col > 0 && ct.col < 4 && rows[goal.r].front > ct.col + 2 && !at(ct.col, row).length && Math.abs((ct.targetRow ?? row) - (ct.rowPos ?? ct.row)) < 0.01 && (() => { const b = s._getRailSegmentBounds(ct.col, row, ct); return b && b.segStart <= goal.r && goal.r <= b.segEnd; })()).sort((a, b) => a.ct.col - b.ct.col)[0];
        if (ride) { if (ride.row === goal.r) goal = { ...goal, c: ride.ct.col }; else { releaseTeacher.invalidate?.(); ride.ct.targetRow = goal.r; ride.ct._botAt = t; say(`cart c${ride.ct.col + 1} r${ride.row + 1} to r${goal.r + 1} for ${goal.id}`); goal = null; } } } }
    if (goal) { if (goal.fix && s._canShovelPlantAt(goal.c, goal.r) && ready(goal.id)) { if (!plant(goal.id, goal.c, goal.r)) { s._tryShovelSweepCell(goal.c, goal.r); plant(goal.id, goal.c, goal.r); } }
      else { const mine = at(goal.c, goal.r).find((p) => /potatomine|puffshroom/.test(p.id)); if (mine && ready(goal.id) && (!rows[goal.r].zs.length || mine.id === "puffshroom")) s._tryShovelSweepCell(goal.c, goal.r); plant(goal.id, goal.c, goal.r); } }
  }
  const graves = (s.gridItems || []).map((g) => g.id + (g.col + 1) + "/" + (g.row + 1)).slice(0, 24);
  const board = [0, 1, 2, 3, 4].map((r) => Array.from({ length: 9 }, (_, c) => { const p = s.plants.find((p) => p.col === c && p.row === r && p.hp > 0); return p ? p.id.slice(0, 5).padEnd(5) : "  .  "; }).join(" ") + " | " + s.zombies.filter((z) => z.row === r && z.hp > 0).map((z) => z.id.split("_").slice(-1) + (colOf(z) + 1).toFixed(1)).slice(0, 5).join(" "));
  if (end === "lose") for (const q of intent.protect) if (!s.plants.some((p) => p.hp > 0 && p.col === q.col && p.row === q.row)) { const z = s.zombies.filter((z) => z.hp > 0 && z.row === q.row).sort((x, y) => Math.abs(colOf(x) - q.col) - Math.abs(colOf(y) - q.col))[0]; st.why = `the plant to protect at c${q.col + 1} r${q.row + 1} is gone`; if (z) st.blame[z.id] = (st.blame[z.id] || 0) + 400; break; }
  if (end === "lose") for (const z of s.zombies) if (z.hp > 0 && !z.dead && !z.hypnotized && colOf(z) < 0.8) st.blame[z.id] = (st.blame[z.id] || 0) + 400; // who got through
  return { name: state.meta?.name || state.meta?.title, strictGameRules:strictBotRulesActive(s), end, blame: st.blame, why: end === "lose" ? st.why || "" : "", t: Math.round(t), wave: s.currentWaveIdx, waves: (state.waves || []).length, startSun, sun: s.sun, used: s.sunUsedTotal, made: s.sunProducedTotal, lost: s.plantsLostCount, combo: st.best, pf: st.pf, mowers: (s.mowers || []).filter((m) => m.used).length, objective: { flower: !!s.flowerTrampled, killOk: !!s.killInTimeAchieved }, planted: st.planted, feel: st.feel, led: st.led && Object.fromEntries(Object.entries(st.led).map((e) => [e[0], Math.round(e[1])])), marks: st.marks.map((m) => m.join(":")).join(" "), err, deck:startedDeck, graves, intent: { ...intent, types: undefined }, left: s.zombies.filter((z) => !z.dead).map((z) => `${z.id} r${z.row + 1}@${(colOf(z) + 1).toFixed(1)} hp${Math.round(hpOf(z))}`).sort((a, b) => a.split("@")[1].localeCompare(b.split("@")[1])).slice(0, 4), board, log: log.slice(-(o.tail || 40)) };
  } finally { try{releaseTeacher();}finally{releaseStrict();} }
}
