/* Objective workshop: challenges.  A challenge is chosen BEFORE the waves and shapes them; its numbers are read back
 * from the finished waves.  The model is the mod's own S-16 (SECRET16.json):
 *   - the goal goes against habit: 25 kills in 45 s while no wave has more than 17 zombies, so the player must hold
 *     zombies back instead of shooting them on sight;
 *   - the world attacks exactly that plan: pteros and stegos keep carrying zombies past the place that holds them;
 *   - there is one good moment, and it is early: waves 6-9 around the first flag hold 28 zombies that die fast.  From
 *     wave 10 on Gargantuars walk along, and nobody drops those in 45 s: without them the last four waves hold 24, one
 *     short.  The crowded finale is bait (user-confirmed 2026-12-29: the first flag is the place to do it);
 *   - few zombies are made up for by dinosaurs: up to four pteros in a wave, from wave 2 to the end;
 *   - there is no safety net: no mowers, no Plant Food in the waves, no Plant Food to buy.
 *
 * Anchors measured on the mod's levels that use the same goal (health = zombies + armour that has to be shot off):
 *   SimultaneousPlants  20 levels, health of the heaviest wave per allowed plant: median about 1000, hard ones 1400+
 *   SunUsed             12 levels, health of the whole level per allowed sun: 14-26 in the ordinary ones
 *   PlantsLost          plant-breakers per plant that may be lost: mostly 2-3.4, never more than 13 plants
 *   SunProduced         160-830 sun a wave;  ZombieDistance: 30 levels, the line mostly at 3-5
 * Read over all 1195 mod levels with four waves or more, 445 of them with an objective:
 *   - the mod keeps the usual rhythm whatever the goal is (12/31/56% of the health per third without a goal, 12-15/31-33/
 *     52-56% with one of these); where things stand and what the world throws in make the puzzle;
 *   - ProtectThePlant is the most used goal by far (183): 2-5 plants, front one mostly in columns 3-6, in the hardest
 *     levels five of them in columns 1-4; 148 of the 163 with plants on the lawn allow no loss at all;
 *   - ZombieDistance: 22 of the 29 campaign levels spawn zombies or dinosaurs on the lawn, quartiles 3.8 / 4.5 / 5;
 *   - PlantsLost: one plant per 8-25 zombies, median 12.
 * How a kind shapes the waves is a design choice, not engine behaviour.  Pure data: no DOM, no fetch. */
import { newDraft } from "./kinds.js";
import { low } from "./threat.mjs";
import { rolesOf, statsOf } from "./pricing.mjs";

const clamp = (v, lo, hi) => Math.max(lo, Math.min(hi, v));
const sum = (a) => a.reduce((x, y) => x + y, 0);
const lerp = (a, b, t) => a + (b - a) * clamp(t, 0, 1);
const step = (n, by) => Math.round(n / by) * by;
const draft = (kind, fields = {}) => ({ ...newDraft(kind), ...fields });
const BREAKER = ["disable", "pusher", "ranged"], RUNNER = ["fast", "flying"];
/** column of the flower line: the quartiles of the campaign */
export const lineAt = (hard) => (hard < 0.35 ? 3.5 : hard < 0.7 ? 4.5 : 5);
export const HERD_SECONDS = 45;
const HERD_WAVES = 4, HERD_SLACK = 3;
const NETS = { mowers: ["xe cắt cỏ", "lawn mowers"], pf: ["Plant Food", "Plant Food"], halfpf: ["một nửa Plant Food", "half of the Plant Food"], events: ["sự kiện của thế giới", "the world's events"] };

const rolesCache = new WeakMap();
export function rolesFor(z) {
  if (!z) return new Set();
  if (!rolesCache.has(z)) rolesCache.set(z, rolesOf(z, statsOf(z)));
  return rolesCache.get(z);
}
const any = (roles, list) => list.some((r) => roles.has(r));

/* ------------------------------------------------------------------ what a finished level sends */
/* how many zombies come out of graves and portals is not fixed by the file, so no goal may count on them */
const UNSURE = new Set(["grid", "portal", "escalation"]);
/** facts of a level read by threat.mjs (readLevel): the builder's own levels */
export function factsOfModel(ctx, model, { hard = 0.5, noSun = false } = {}) {
  const waves = model.waves.map((w) => {
    const kinds = new Map();
    for (const s of w.spawns) {
      if (s.info.harmless || UNSURE.has(s.via)) continue;
      const k = kinds.get(s.info.id) || { id: s.info.id, count: 0, hp: s.count ? s.hp / s.count : 0, roles: rolesFor(ctx.zombies.get(low(s.info.id))) };
      k.count += s.count;
      kinds.set(s.info.id, k);
    }
    return { kinds: [...kinds.values()], events: w.events.length > 0, count: sum([...kinds.values()].map((k) => k.count)), hp: sum(w.spawns.map((s) => s.hp)),
      ambush: w.spawns.some((s) => s.via !== "walk"), flag: w.flag };
  });
  return { waves, hard, noSun, mowers: Boolean(model.lawn.mowers), plants: 0, deep: model.initial.length > 0, guarded: model.lawn.protectAt || [], shaped: true, lanes: true };
}
/** facts of the level that is open in the editor (level.js levelStats) */
export function factsOfStats(c) {
  const waves = c.stats.waves.map((w, i) => {
    const kinds = [...(w.aliases || w.types)].map(([type, count]) => ({ z: (w.aliases ? c.idx.zombies : c.idx.byType).get(type), count })).filter((k) => k.z && k.count > 0)
      .map(({ z, count }) => ({ id: z.id, count, roles: rolesFor(z), hp: statsOf(z).hp }));
    const acts = (c.state.waves[i] && c.state.waves[i].actions) || [];
    return { kinds, count: sum(kinds.map((k) => k.count)), hp: sum(kinds.map((k) => k.count * k.hp)), flag: false,
      events: acts.some((a) => a && a.objclass !== "SpawnZombiesJitteredWaveActionProps"), ambush: acts.some((a) => a && (a.objclass !== "SpawnZombiesJitteredWaveActionProps" || (a.zombies || []).some((z) => z.col != null))) };
  });
  return { waves, hard: clamp((Number(c.percentile) || 50) / 100, 0.05, 0.98), noSun: Boolean(c.noSun), mowers: Boolean(c.state.meta && c.state.meta.mowers),
    // a lane is "crushed" when a wave of three or more walks in through one row
    lanes: new Set(c.state.waves.flatMap((w) => ((w && w.actions) || []).filter((a) => a && a.zombies).map((a) => {
      const rows = a.zombies.flatMap((z) => Array(Math.max(1, Number(z.count) || 1)).fill(String(z.row ?? "")));
      return rows.length >= 3 && rows[0] !== "" && rows.every((r) => r === rows[0]) ? rows[0] : null;
    })).filter(Boolean)).size >= 2,
    plants: ((c.state.lawn && c.state.lawn.plants) || []).length, deep: ((c.state.lawn && c.state.lawn.zombies) || []).length > 0 };
}
/** zombies of the given roles: total and the kind there is most of */
function carriers(f, roles) {
  const by = new Map();
  for (const w of f.waves) for (const k of w.kinds) if (any(k.roles, roles)) by.set(k.id, (by.get(k.id) || 0) + k.count);
  const list = [...by].sort((a, b) => b[1] - a[1]);
  return { total: sum(list.map((x) => x[1])), lead: list.length ? list[0][0] : null };
}
const plantCap = (f, hpPerPlant) => {
  const peak = Math.max(0, ...f.waves.map((w) => w.hp));
  return { peak, at: f.waves.findIndex((w) => w.hp === peak) + 1, cap: Math.max(8, f.plants + 5, Math.round(peak / hpPerPlant)) };
};

/* ------------------------------------------------------------------ the challenges */
/* read(facts) -> {drafts, lead, trap, sum} or null when these waves would not make the goal matter.
 * lead: roles the signature zombie must have.  net: safety nets taken away.  foe(key): what breaks the obvious answer. */
export const CHALLENGES = [
  {
    id: "herd", proven: true, icon: "combo", title: ["Gom bầy", "Herd them"], net: ["mowers", "pf"],
    trap: ["Thấy zombie là bắn thì không bao giờ đủ. Phải giữ chúng sống, dồn mấy đợt quanh lá cờ đầu sau tường hạt, đóng băng hoặc thu nhỏ để giữ chân, rồi nổ một lượt.", "Shooting on sight never gets there. Hold them alive, pile the waves around the first flag up behind nuts, freeze or shrink them to hold them there, then blow them up together."],
    foe: { event: ["Sự kiện của thế giới thả hoặc lôi zombie vượt qua chỗ bạn đang giữ.", "The world keeps dropping or dragging zombies past the place that holds them."], none: ["Càng giữ lâu, đám đông càng gặm hàng chắn.", "The longer you hold, the more the crowd eats your wall."] },
    read(f) {
      // only zombies that can be finished inside the window count; a Gargantuar cannot
      const quick = f.waves.map((w) => sum(w.kinds.filter((k) => !k.roles.has("tank")).map((k) => k.count))), single = Math.max(0, ...quick);
      const spans = quick.length < HERD_WAVES * 2 ? [] : quick.slice(0, quick.length - HERD_WAVES + 1).map((_, i) => ({ i, v: sum(quick.slice(i, i + HERD_WAVES)) }));
      if (!spans.length) return null;
      const best = spans.reduce((a, b) => (b.v >= a.v ? b : a)), goal = best.v - HERD_SLACK;
      const rest = Math.max(0, ...spans.filter((s) => Math.abs(s.i - best.i) >= HERD_WAVES).map((s) => s.v));
      // one wave alone must fall clearly short, and so must any other crowd of the level
      if (goal < 10 || single > goal * 0.8 || rest >= goal) return null;
      // thin zombies die so fast that the next waves come early (they start on lost health) and the herd makes itself: the
      // same shoot-on-sight bot got 31 of 24 on thin waves and 20 of 25 on S-16, whose crowd averages about 980 health
      const mob = f.waves.slice(best.i, best.i + HERD_WAVES).flatMap((w) => w.kinds.filter((k) => !k.roles.has("tank"))), body = sum(mob.map((k) => k.hp * k.count)) / Math.max(1, best.v);
      if (body < 620 * lerp(0.55, 1, f.hard / 0.94)) return null;
      const end = f.waves.slice(-HERD_WAVES), slow = sum(end.map((w) => w.count)) - sum(quick.slice(-HERD_WAVES)), late = best.i + HERD_WAVES < f.waves.length;
      return { drafts: [draft("combo", { count: goal, seconds: HERD_SECONDS })], sum: [
        `Đợt đông nhất có ${single} con hạ nhanh được. Đợt ${best.i + 1}–${best.i + HERD_WAVES} cộng lại ${best.v}, cần ${goal}.${late && slow ? ` Bốn đợt cuối nhìn đông nhưng có ${slow} con quá trâu, không kịp chết trong ${HERD_SECONDS} giây; trừ ra chỉ còn ${sum(quick.slice(-HERD_WAVES))}. Để tới đó là muộn.` : rest ? ` Cụm đông thứ hai chỉ có ${rest}.` : ""}`,
        `The biggest wave has ${single} that die fast. Waves ${best.i + 1}-${best.i + HERD_WAVES} add up to ${best.v} and you need ${goal}.${late && slow ? ` The last four look crowded, but ${slow} of them are too tough to fall in ${HERD_SECONDS} seconds; without those only ${sum(quick.slice(-HERD_WAVES))} are left. By then it is too late.` : rest ? ` The next crowd has ${rest}.` : ""}`] };
    },
  },
  {
    id: "guard", icon: null, title: ["Không đổi mạng", "No trades"], lead: BREAKER, net: ["halfpf"],
    trap: ["{Z} phá cây ngay khi vào tầm. Cứ lấy cây ra đỡ như thường thì hết lượt trước khi tới cờ cuối.", "{Z} breaks plants as soon as it is in range. Trading a plant for each one, as usual, runs out before the last flag."],
    foe: { none: ["Mỗi đợt chúng vào hàng khác và luôn có đám đi kèm hút đạn thay.", "They change lanes every wave and always bring a crowd that soaks up the shots."] },
    read(f) {
      const b = carriers(f, BREAKER), per = lerp(2, 3.4, f.hard), limit = clamp(Math.floor(b.total / per), 1, 13);
      if (b.total < 5 || b.total < limit * 1.8 || b.total > limit * 4) return null;
      return { lead: b.lead, drafts: [draft("plantsLost", { count: limit })], sum: [
        `${b.total} con phá cây trong cả màn, chỉ được mất ${limit} cây: cứ ${(b.total / limit).toFixed(1)} con mới được để lọt một. Tính cả đám đi kèm là ${Math.round(sum(f.waves.map((w) => w.count)) / limit)} zombie mỗi cây, mod thường ở 8–25.`,
        `${b.total} plant-breakers in the level and only ${limit} plants to lose: one slip for every ${(b.total / limit).toFixed(1)}. With their company that is ${Math.round(sum(f.waves.map((w) => w.count)) / limit)} zombies per plant; the mod sits at 8-25.`] };
    },
  },
  {
    id: "protect", proven: true, builder: true, icon: "protect", title: ["Bảo vệ cây", "Save the plants"], net: [],
    trap: ["Cây cần giữ đã đứng sẵn trên sân và không dời đi được. Đội hình phải xây quanh chúng, không phải ở chỗ bạn quen.", "The plants to save already stand on the lawn and cannot be moved. The defence has to grow around them, not where you usually build."],
    foe: { event: ["Sự kiện của thế giới đưa zombie xuống giữa sân, ngay gần chỗ cây.", "The world drops zombies in the middle of the lawn, close to the plants."], none: ["Hàng nào có cây thì không được bỏ, dù đợt đó nặng cỡ nào.", "A lane with one of them can never be given up, however heavy the wave."] },
    read(f) {
      const at = f.guarded || [];
      if (!at.length) return null;
      const rows = new Set(at.map((p) => p.row)).size, front = Math.max(...at.map((p) => p.col)) + 1, all = sum(f.waves.map((w) => w.count));
      return { drafts: [], rule: [`Giữ sống cả ${at.length} cây. Mất một cây là THUA NGAY`, `Keep all ${at.length} plants alive. Losing one loses the level`], sum: [
        `${at.length} cây trên ${rows} hàng, cây xa nhà nhất ở cột ${front}: zombie chỉ đi ${9 - front} ô là tới. Cả màn có ${all} con. Mod dùng mục tiêu này nhiều nhất, và 9 trên 10 màn không cho mất cây nào.`,
        `${at.length} plants in ${rows} lanes, the front one in column ${front}: zombies walk ${9 - front} tiles to reach it. ${all} zombies in the level. It is the mod's most used goal, and 9 levels in 10 allow no loss.`] };
    },
  },
  {
    id: "line", proven: true, icon: "flowers", title: ["Giữ vạch hoa", "Hold the flowers"], net: [],
    trap: ["Vạch hoa nằm giữa sân nên không thể lùi về sau mà bắn. Phải chặn được zombie ngay nửa sân bên phải.", "The flowers are in the middle, so there is no falling back. Zombies have to be stopped on the right half."],
    foe: { event: ["Sự kiện của thế giới đưa zombie xuống sát vạch, bỏ qua phần lớn hàng phòng thủ.", "The world drops zombies right next to the flowers, past most of the defence."], none: ["Zombie ra ở mọi hàng, chỉ một con chạm vạch là thua.", "They come in every lane, and one touch loses."] },
    read(f) {
      // the engine fails on a touch only (|zombie - line| <= 2.5 board units, sub_d30250), so whoever lands behind is fine
      const all = sum(f.waves.map((w) => w.count)), run = carriers(f, RUNNER), n = f.waves.length;
      if (n < 6 || all < n * 2.5) return null;
      const line = lineAt(f.hard), drop = f.waves.filter((w) => w.events).length;
      return { drafts: [draft("flowers", { count: line })], sum: [
        `Vạch ở cột ${line}: chỉ còn ${9 - line} ô để hạ ${all} con.${drop ? ` ${drop} trên ${n} đợt có sự kiện.` : ""}${run.total ? ` ${run.total} con chạy hoặc bay.` : ""} Các màn cùng kiểu của mod thường đặt vạch ở 3.8–5.`,
        `The line is at column ${line}: ${9 - line} tiles are left to stop ${all} zombies.${drop ? ` ${drop} of ${n} waves bring an event.` : ""}${run.total ? ` ${run.total} run or fly.` : ""} The mod mostly puts it at 3.8-5.`] };
    },
  },
  {
    id: "shift", icon: null, title: ["Xoay trận", "Change of front"], net: [],
    trap: ["Ít cây hơn số cần để phủ cả sân. Bày xong rồi ngồi chờ là thua: phải đào cây hàng này đem sang hàng kia.", "Fewer plants than it takes to cover the lawn. Setting up and waiting loses: dig up one lane to save another."],
    foe: { none: ["Đợt dồn hết vào một hàng xen với đợt dàn đủ năm hàng, và hàng bị dồn đổi mỗi lần.", "Waves that crush one lane alternate with waves across all five, and the crushed lane keeps changing."] },
    lanes: true,
    read(f) {
      const { peak, at, cap } = plantCap(f, lerp(800, 1450, f.hard));
      if (cap > 24 || peak / cap < 400 || !f.lanes) return null;
      return { drafts: [draft("simultaneous", { count: cap })], sum: [
        `Đợt nặng nhất (đợt ${at}) có ${peak} máu, chỉ được ${cap} cây trên sân: mỗi cây gánh khoảng ${Math.round(peak / cap)} máu. Các màn cùng kiểu của mod thường ở mức 1000.`,
        `The heaviest wave (${at}) has ${peak} health and only ${cap} plants may stand: about ${Math.round(peak / cap)} each. The mod's own levels sit around 1000.`] };
    },
  },
  {
    id: "budget", proven: true, icon: null, title: ["Hầu bao cạn", "Empty purse"], sun: true, net: [],
    trap: ["Đầu màn nhẹ nên rất dễ mua sắm thoải mái. Sun đã tiêu không lấy lại được, mà phần nặng nằm ở cuối.", "The start is light, so it is easy to spend. Spent sun never comes back, and the weight is at the end."],
    foe: { none: ["Phần ba cuối màn chiếm hơn nửa số máu.", "The last third carries more than half of the health."] },
    read(f) {
      const total = sum(f.waves.map((w) => w.hp)), n = f.waves.length, last = sum(f.waves.slice(Math.floor((n * 2) / 3)).map((w) => w.hp));
      const cap = clamp(step(total / lerp(13, 25, f.hard), 250), 1500, 5000);
      if (f.noSun || total / cap < 8 || last < total * 0.5) return null;
      return { drafts: [draft("sunUsed", { count: cap })], sum: [
        `Cả màn có ${total} máu, ${Math.round((last / total) * 100)}% nằm ở phần ba cuối. Được tiêu ${cap} Sun: mỗi Sun phải hạ khoảng ${Math.round(total / cap)} máu, mod thường ở 14–26.`,
        `The level holds ${total} health, ${Math.round((last / total) * 100)}% of it in the last third. With ${cap} sun each one has to deal with about ${Math.round(total / cap)}; the mod sits at 14-26.`] };
    },
  },
  {
    id: "greed", proven: true, icon: null, title: ["Tham thì thâm", "Greedy"], sun: true, net: ["halfpf"],
    trap: ["Đòi nhiều Sun mà ô trồng có hạn: mỗi cây Sun là bớt một cây đánh, và phải trồng sớm mới kịp.", "Lots of sun with few cells: every sun plant is a fighter less, and it has to go down early to pay off."],
    foe: { none: ["Zombie ép mạnh ngay từ đầu, đúng lúc bạn muốn rảnh tay trồng cây Sun.", "The pressure starts early, just when you want to be planting sun."] },
    read(f) {
      const n = f.waves.length, third = Math.ceil(n / 3), total = sum(f.waves.map((w) => w.hp)), early = sum(f.waves.slice(0, third).map((w) => w.hp));
      const { peak, cap } = plantCap(f, lerp(650, 1150, f.hard));
      if (f.noSun || n < 6 || cap > 24 || peak / cap < 300 || early < total * 0.17) return null;
      const goal = clamp(step(n * lerp(260, 420, f.hard), 250), 2000, 9000);
      return { drafts: [draft("sunProduced", { count: goal }), draft("simultaneous", { count: cap })], sum: [
        `${goal} Sun trong ${n} đợt, khoảng ${Math.round(goal / n)} mỗi đợt (mod: 160–830), với tối đa ${cap} cây. ${third} đợt đầu đã chiếm ${Math.round((early / total) * 100)}% máu cả màn.`,
        `${goal} sun in ${n} waves, about ${Math.round(goal / n)} each (mod: 160-830), with ${cap} plants at most. The first ${third} waves already hold ${Math.round((early / total) * 100)}% of the health.`] };
    },
  },
];
export const challengeOf = (id) => CHALLENGES.find((c) => c.id === id) || null;

/** the challenge on these waves as a card, or null when it would be decoration */
export function readChallenge(ch, facts, name = (id) => id) {
  const hit = facts.waves.length ? ch.read(facts) : null;
  if (!hit) return null;
  const put = (pair) => pair.map((t) => t.replace(/\{Z\}/g, hit.lead ? name(hit.lead) : ""));
  return { id: ch.id, rule: hit.rule || null, icon: ch.icon, title: ch.title, drafts: hit.drafts, trap: put(ch.trap), sum: hit.sum, lead: hit.lead || null, 
    // in a level somebody else built only what the numbers prove is claimed
    foe: ch.foe.event && facts.waves.some((w) => w.events && (w.ambush || ch.id === "herd")) ? ch.foe.event : facts.shaped || ch.proven ? put(ch.foe.none) : null,
    net: facts.shaped ? ch.net.map((n) => NETS[n]).filter(Boolean) : [] };
}

/* ------------------------------------------------------------------ how a challenge shapes the waves (designer.mjs) */
/** can this world play it?  cast = castOf() entries with `roles` */
export function playable(ch, cast, { mode = "normal", theme = null, waves = 12, flag = 6 } = {}) {
  if (ch.sun && mode !== "normal") return false;
  // the herd needs a first flag with something after it
  if (ch.id === "herd" && waves / flag < 2) return false;
  if (!ch.lead) return true;
  if (theme === "none") return false;
  const fits = leadsFor(ch, cast);
  return theme ? fits.some((z) => low(z.id) === low(theme)) : fits.length > 0;
}
export function leadsFor(ch, cast) {
  return cast.themes.filter((z) => z.family !== "gargantuar" && z.points <= 10 && any(z.roles, ch.lead));
}
/** the herd, wave by wave: {quick: zombies that die fast, slow: Gargantuars}.  The crowd is at the first flag and the
 *  three waves around it; the Gargantuars start right after, and the finale stays one short without them (S-16) */
export function herdPlan(waves, hard) {
  const n = waves.length, f = waves.findIndex((w) => w.role === "flag"), N = Math.round(lerp(11, 16, hard)), near = Math.round(lerp(3, 5, hard));
  const goal = N + near * 3 - HERD_SLACK, few = Math.round(lerp(2, 3, hard));
  // average health of the walkers, as in SECRET16.json (755 at the flag, 1100-1360 around it, 1208 in the finale);
  // easier levels get thinner ones (design estimate)
  const thick = (hp) => Math.round(hp * lerp(0.55, 1, clamp(hard / 0.94, 0, 1)));
  return waves.map((w, i) => {
    const slow = hard >= 0.7 ? [1, 2, 3] : hard >= 0.4 ? [1, 1, 2] : [0, 1, 1];
    if (i === f) return { quick: N, slow: 0, hp: thick(755) };
    if (i >= f - 1 && i <= f + 2) return { quick: near, slow: 0, hp: thick(1290) };
    if (i === n - 1) return { quick: goal - 1 - few * (HERD_WAVES - 1), slow: slow[2], hp: thick(1208) };
    if (i > f) return { quick: few, slow: i === n - 2 ? slow[1] : (n - i) % 2 ? slow[0] : 0, hp: thick(1400) };
    return { quick: i === 0 ? 2 : Math.max(2, Math.round(lerp(2, near, i / f))), slow: 0, hp: i === 0 ? 190 : thick(lerp(700, 1290, i / f)) };
  });
}
/** where the endangered plants stand.  Kinds and columns follow the mod: a few plants out in front in ordinary levels, a
 *  whole column near the house in the hardest ones.  `most` = last column that is dry land in this world */
const FRONT = ["wallnut", "tallnut", "sunflower", "garlic", "endurian", "iceburg"], BACK = ["powerlily", "strawburst", "chomper", "torchwood", "xshot", "peashooter"];
export function guardedPlants(hard, rng, plants, { most = 6, ban = [] } = {}) {
  const deep = hard >= 0.85, pool = (deep ? BACK : FRONT).filter((id) => plants.some((p) => low(p.id) === id));
  if (!pool.length) return [];
  const type = pool[Math.floor(rng() * pool.length)], cols = (deep ? [0, 1, 2, 3] : hard < 0.35 ? [2, 3, 4] : [3, 4, 5, 6]).filter((c) => c <= most && !ban.includes(c));
  const col = cols.length ? cols[Math.floor(rng() * cols.length)] : 1;
  const rows = deep ? [0, 1, 2, 3, 4] : rng() < 0.3 ? [0, 1, 2, 3, 4] : rng() < 0.5 ? [1, 2, 3] : [0, 2, 4];
  return rows.map((row) => ({ PlantType: type, GridX: col, GridY: row }));
}
/** dinosaurs of one herd wave: pteros in pairs of lanes, then a stego, never none */
export function herdDinos(i, hard, rng) {
  if (i % 2 === 0) return [{ DinoType: "stego", DinoRow: Math.floor(rng() * 5) }];
  const a = Math.floor(rng() * 5), b = (a + 2 + Math.floor(rng() * 2)) % 5, each = hard >= 0.5 ? 2 : 1;
  return [a, b].flatMap((DinoRow) => Array.from({ length: each }, () => ({ DinoType: "ptero", DinoRow })));
}
/** share of the normal budget at a point of the level */
export function pressure(id, i, n) {
  const at = i / Math.max(1, n - 1);
  if (id === "budget") return at < 1 / 3 ? 0.5 : at < 2 / 3 ? 0.75 : 1.5;
  if (id === "greed") return at < 0.12 ? 1.6 : at < 0.4 ? 2.4 : 0.85;
  return 1;
}
/** "1".."5" for each zombie of a wave, or null to let the game choose.  leads come first in the list */
export function lanesFor(id, i, picks, themeId, rng, memo) {
  const all = [...picks].flatMap(([z, c]) => Array.from({ length: c }, () => z));
  const order = () => [1, 2, 3, 4, 5].map((r) => [rng(), r]).sort((a, b) => a[0] - b[0]).map((x) => x[1]);
  if (id === "shift") {
    if (i % 2) { // everything through one lane, never the last one used
      const lane = order().find((r) => r !== memo.lane);
      memo.lane = lane;
      const others = order().filter((r) => r !== lane);
      // a crowd is split: half of thirty zombies in one lane is a crush, all of them would be a wall nobody can hold
      return all.map((_, k) => String(all.length > 10 && k % 2 ? others[k % 4] : lane));
    }
    const rows = order();
    return [...all].map((_, k) => String(rows[k % 5]));
  }
  if (id === "guard") {
    // the signature changes lanes, its company takes the other ones
    const rows = order().sort((a, b) => Number((memo.rows || []).includes(a)) - Number((memo.rows || []).includes(b)));
    const leads = all.filter((z) => z.id === themeId).length;
    memo.rows = rows.slice(0, Math.min(3, leads));
    const others = rows.length > memo.rows.length ? rows.slice(memo.rows.length) : rows;
    let a = 0, b = 0;
    return all.map((z) => String(z.id === themeId ? rows[a++ % Math.max(1, leads > 3 ? 5 : memo.rows.length)] : others[b++ % others.length]));
  }
  return null;
}
