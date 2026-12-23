/* Objective workshop: finds goals nobody can finish (or that never fail) and offers one-tap repairs.
 * checkLevel() only reads; a fix's run(state) changes the state it is given. */
import { KIND } from "./kinds.js";
import { L, P } from "./lang.js";
import {
  addCrowdWave, addZombiesToWaves, basicZombie, cellsOf, ensureScoring, freeCells, gridSpawnAction, levelStats, listObjectives, low, num, placeGridItems,
  removeObjective, supplyFor, updateObjective,
} from "./level.js";

const SUN_WORDS = /sun|moon/i;
const has = (v) => v !== null && v !== undefined && v !== "";

export function describe(draft, names) {
  const effect = (id) => (names && names.effect ? names.effect(id) : id);
  if (!draft) return "";
  const k = KIND[draft.kind];
  const n = Number(draft.count).toLocaleString("en-US");
  const who = draft.targets.map((t) => names.zombie(t)).join(", ");
  switch (draft.kind) {
    case "defeat":
      if (draft.exclude) {
        return draft.targets.length ? L(`Hạ ${n} con bất kỳ, trừ ${who}`, `Defeat any ${n} zombies except ${who}`) : L(`Hạ ${n} con bất kỳ`, `Defeat any ${n} zombies`);
      }
      return draft.targets.length ? L(`Hạ ${n} con: ${who}`, `Defeat ${n}: ${who}`) : L(`Hạ ${n} con, chưa chọn loại nào`, `Defeat ${n}, no zombie picked yet`);
    case "destroy":
      return draft.targets[0] ? L(`Phá ${n} ${names.grid(draft.targets[0])}`, `Destroy ${n} ${names.grid(draft.targets[0])}`) : L(`Phá ${n} vật cản, chưa chọn loại`, `Destroy ${n} objects, none picked yet`);
    case "score": return L(`Đạt ${n} điểm`, `Score ${n} points`);
    case "combo": return L(`Hạ ${n} zombie trong ${draft.seconds} giây`, `Defeat ${n} zombies in ${draft.seconds} seconds`);
    case "sunProduced": return L(`Làm ra ${n} Sun`, `Produce ${n} sun`);
    // the plain word for an effect comes from the page, the code name stays when there is none
    case "condition": return L(`Gây ${n} lần: ${draft.conds.map(effect).join(", ") || "trạng thái bất kỳ"}`, `Inflict ${n} times: ${draft.conds.map(effect).join(", ") || "any effect"}`);
    case "sunHoldout": return L(`Nhịn tiêu Sun ${n} giây liền`, `No sun spent for ${n} seconds in a row`);
    case "family": return L(`Trồng ${n} cây họ ${draft.family || "?"}`, `Plant ${n} ${draft.family || "?"} plants`);
    case "fullrow": return L(`Một hàng có ${n} cây`, `${n} plants in one row`);
    case "sunUsed": return L(`Tiêu không quá ${n} Sun`, `Spend at most ${n} sun`);
    case "plantsLost": return Number(draft.count) === 0 ? L("Không được mất cây nào", "Lose no plants") : L(`Mất không quá ${n} cây`, `Lose at most ${n} plants`);
    case "simultaneous": return L(`Không quá ${n} cây trên sân`, `At most ${n} plants on the lawn`);
    case "timer": return L(`Xong trong ${n} giây`, `Finish within ${n} seconds`);
    case "flowers": return L(`Vạch hoa ở cột ${draft.count}`, `Flower line at column ${draft.count}`);
    default: return P(k.name);
  }
}

export function plainNames(idx, labels = {}) {
  return {
    effect: labels.effect,
    zombie: (t) => {
      const z = idx.byType.get(low(t)) || idx.zombies.get(low(t));
      return (labels.zombie && labels.zombie((z && z.id) || t)) || (z && z.name) || t;
    },
    grid: (t) => {
      const g = idx.grids.get(low(t));
      if (!g && low(t) === "gravestone") return L("bia mộ bất kỳ", "graves of any kind");
      return (labels.grid && labels.grid((g && g.id) || t)) || (g && g.name) || t;
    },
  };
}

/** problems of one goal, on the level as `state` has it */
export function checkObjective(state, entry, stats, names) {
  const out = [];
  const add = (level, title, why, fixes = []) => out.push({ level, key: entry.key, kind: entry.kind, title, why, fixes });
  const d = entry.draft;
  if (!d) {
    if (entry.fields === null) add("warn", L(`Không đọc được mục tiêu "${entry.alias || entry.objclass}"`, `Can't read objective "${entry.alias || entry.objclass}"`), L("Màn trỏ tới một mục không có trong file.", "The level points to an entry that is not in the file."));
    return out;
  }
  const setCount = (n, label) => ({ label, run: (st) => updateObjective(st, findAgain(st, entry), { ...d, count: n }) });
  const k = KIND[d.kind];
  const n = num(d.count);
  const plain = basicZombie(stats.idx);
  const looseNote = stats.loose.size
    ? L(" Màn này còn có zombie ra ngẫu nhiên nên con số thật có thể cao hơn.", " This level also spawns zombies at random, so the real number can be higher.") : "";

  if (k.type !== "note" && !k.flag && !k.zero && n <= 0) {
    add("error", L("Số cần đạt đang là 0", "The number to reach is 0"), L("Mục tiêu này xong ngay khi vào màn.", "This objective is done the moment the level starts."), [setCount(k.dflt.count, L(`Đặt thành ${k.dflt.count}`, `Set it to ${k.dflt.count}`))]);
  }

  if (d.kind === "defeat") {
    if (!d.exclude && !d.targets.length) {
      add("error", L("Chưa chọn loại zombie nào", "No zombie is picked"), L("Game sẽ không đếm con nào, nên không ai thắng được màn.", "The game would count nothing, so nobody could win."), [{
        label: L("Đếm mọi con", "Count every zombie"), run: (st) => updateObjective(st, findAgain(st, entry), { ...d, exclude: true, targets: [] }),
      }]);
    }
    for (const t of d.targets) {
      const z = stats.idx.byType.get(low(t));
      const byAlias = stats.idx.zombies.get(low(t));
      if (z && z.typeName && z.typeName !== t && low(z.typeName) === low(t)) {
        add("error", L(`Tên "${t}" sai chữ hoa, chữ thường`, `"${t}" has the wrong capital letters`), L(`Game so từng chữ. Tên đúng là "${z.typeName}".`, `The game compares letter by letter. The right name is "${z.typeName}".`), [{
          label: L("Sửa tên giúp", "Fix the name"), run: (st) => updateObjective(st, findAgain(st, entry), { ...d, targets: d.targets.map((x) => (x === t ? z.typeName : x)) }),
        }]);
      } else if (!z && byAlias && byAlias.typeName) {
        add("error", L(`Game không biết tên "${t}"`, `The game doesn't know "${t}"`), L(`Con này trong game tên là "${byAlias.typeName}".`, `This zombie's name in the game is "${byAlias.typeName}".`), [{
          label: L("Sửa tên giúp", "Fix the name"), run: (st) => updateObjective(st, findAgain(st, entry), { ...d, targets: d.targets.map((x) => (x === t ? byAlias.typeName : x)) }),
        }]);
      } else if (!z && stats.idx.byType.size) {
        add("warn", L(`Không thấy zombie tên "${t}"`, `No zombie is called "${t}"`), L("Có thể gõ nhầm tên. Mở mục tiêu và chọn lại bằng hình.", "It may be a typo. Open the objective and pick it by picture."));
      }
    }
    if (d.exclude || d.targets.length) {
      const have = supplyFor(stats, d);
      const first = d.targets[0] ? (stats.idx.byType.get(low(d.targets[0])) || { id: d.targets[0] }).id : null;
      if (have < n) {
        const fixes = [];
        if (!d.exclude && first) fixes.push({ label: L(`Thêm ${n - have} con vào các đợt`, `Add ${n - have} to the waves`), run: (st) => addZombiesToWaves(st, first, n - have) });
        if (d.exclude) fixes.push({ label: L(`Thêm ${n - have} con ${names.zombie(plain)} vào các đợt`, `Add ${n - have} ${names.zombie(plain)} to the waves`), run: (st) => addZombiesToWaves(st, plain, n - have) });
        if (have > 0) fixes.push(setCount(have, L(`Giảm còn ${have} con`, `Lower it to ${have}`)));
        add(have === 0 && !stats.loose.size ? "error" : "warn",
          have === 0 ? L("Màn chưa có con nào để hạ", "The level has none of these zombies") : L(`Màn chỉ có ${have} con, mục tiêu đòi ${n}`, `The level sends ${have}, the goal wants ${n}`),
          L(`Người chơi không thể đạt đủ số.${looseNote}`, `The player can't reach the number.${looseNote}`), fixes);
      } else if (has(state.meta && state.meta.mowers) && have - n < 5 && have > 0) {
        add("info", L("Xe cắt cỏ có thể làm hụt số", "Lawn mowers can make the number fall short"),
          L(`Màn có ${have} con, cần ${n}. Con nào bị xe cán thì không được tính, nên để dư ít nhất 5 con hoặc bỏ xe.`, `The level sends ${have} and needs ${n}. Zombies hit by a mower don't count, so leave at least 5 spare or remove the mowers.`), [
            setCount(Math.max(1, have - 5), L(`Giảm còn ${Math.max(1, have - 5)} con`, `Lower it to ${Math.max(1, have - 5)}`)),
            { label: L("Bỏ xe cắt cỏ", "Remove the mowers"), run: (st) => { st.meta.mowers = null; } },
          ]);
      }
    }
  } else if (d.kind === "destroy") {
    if (!d.targets[0]) add("error", L("Chưa chọn vật cản", "No object is picked"), L("Để trống thì game tính mọi vật cản trên sân, kể cả hố và ô đặc biệt.", "Left empty, the game counts every object on the lawn, craters and special tiles too."));
    else {
      const have = supplyFor(stats, d);
      if (have < n) {
        const id = d.targets[0] === "gravestone" ? defaultGrave(stats.idx) : d.targets[0];
        const exact = stats.idx.grids.get(low(id));
        const fixes = [];
        const free = freeCells(state, cellsOf(4, 8)).length;
        const miss = n - have;
        if (exact && miss <= free) fixes.push({ label: L(`Đặt sẵn ${miss} cái lên sân`, `Place ${miss} on the lawn`), run: (st) => placeGridItems(st, exact.id, miss, cellsOf(4, 8)) });
        if (exact) {
          fixes.push({
            label: L(`Cho ${miss} cái mọc dần theo đợt`, `Grow ${miss} during the waves`),
            run: (st) => growOverWaves(st, exact.id, miss),
          });
        }
        if (have > 0) fixes.push(setCount(have, L(`Giảm còn ${have} cái`, `Lower it to ${have}`)));
        add(have === 0 ? "error" : "warn", have === 0 ? L("Trên sân chưa có vật cản này", "This object is nowhere in the level") : L(`Màn chỉ có ${have} cái, mục tiêu đòi ${n}`, `The level has ${have}, the goal wants ${n}`),
          L("Bỏ qua nếu vật cản do cây hoặc zombie tạo ra trong trận, ví dụ lá súng hay ván lướt.", "Ignore this if plants or zombies make the object during the battle, such as lily pads or surfboards."), fixes);
      }
    }
  } else if (d.kind === "score") {
    if (!state.challenges.levelScoring) {
      add("error", L("Màn chưa bật tính điểm", "Scoring is off in this level"), L("Thiếu phần này thì điểm luôn là 0.", "Without it the score stays 0."), [{ label: L("Bật tính điểm", "Turn scoring on"), run: (st) => ensureScoring(st.challenges) }]);
    }
    const m = stats.measured;
    if (m && m.full && m.score > 0 && n > m.score * m.tile) {
      const top = Math.floor((m.score * m.tile * 0.8) / 100) * 100;
      add("warn", L(`Đo thử chỉ được cao nhất khoảng ${(m.score * m.tile).toLocaleString("en-US")} điểm`, `The measured run tops out near ${(m.score * m.tile).toLocaleString("en-US")} points`), L("Mục tiêu đang cao hơn mức đó.", "The goal is above that."), [setCount(top, L(`Giảm còn ${top.toLocaleString("en-US")}`, `Lower it to ${top.toLocaleString("en-US")}`))]);
    }
    if (stats.total === 0 && !stats.loose.size) add("warn", L("Màn chưa có zombie nào", "The level has no zombies"), L("Điểm đến từ zombie bị hạ.", "Points come from defeated zombies."), [{ label: L(`Thêm 40 con ${names.zombie(plain)}`, `Add 40 ${names.zombie(plain)}`), run: (st) => addZombiesToWaves(st, plain, 40) }]);
  } else if (d.kind === "combo") {
    if (num(d.seconds) <= 0) add("error", L("Chưa đặt số giây", "No time is set"), L("Cần ít nhất 1 giây.", "It needs at least 1 second."), [{ label: L("Đặt 5 giây", "Set 5 seconds"), run: (st) => updateObjective(st, findAgain(st, entry), { ...d, seconds: 5 }) }]);
    const crowd = { label: L(`Thêm một đợt đông ${n + 5} con`, `Add one wave with ${n + 5} zombies`), run: (st) => addCrowdWave(st, plain, n + 5) };
    if (stats.total < n && !stats.loose.size) {
      add("error", L(`Cả màn chỉ có ${stats.total} con, mục tiêu đòi ${n}`, `The level sends ${stats.total} zombies, the goal wants ${n}`), L("Không đủ zombie để làm được.", "There aren't enough zombies."), stats.total > 0 ? [crowd, setCount(Math.max(1, Math.min(stats.maxWave, stats.total)), L(`Giảm còn ${Math.max(1, stats.maxWave)} con`, `Lower it to ${Math.max(1, stats.maxWave)}`))] : [crowd]);
    } else if (stats.maxWave < n && !stats.loose.size) {
      add("warn", L(`Đợt đông nhất chỉ có ${stats.maxWave} con`, `The biggest wave has ${stats.maxWave} zombies`), L(`Cần ${n} con chết gần như cùng lúc, nên một đợt phải đông ít nhất chừng đó.`, `${n} zombies have to die at almost the same time, so one wave should hold at least that many.`), [
        crowd,
        setCount(Math.max(1, stats.maxWave), L(`Giảm còn ${Math.max(1, stats.maxWave)} con`, `Lower it to ${Math.max(1, stats.maxWave)}`)),
      ]);
    }
  } else if (d.kind === "sunProduced") {
    const conveyor = state.seedBank && state.seedBank.mode === "conveyor";
    const noSky = state.meta && (state.meta.noSunDropper || !has(state.meta.sunDropper));
    const named = [...((state.seedBank && state.seedBank.presetPlants) || []), ...((state.seedBank && state.seedBank.conveyorPlants) || []), ...((state.lawn && state.lawn.plants) || [])];
    if (conveyor && noSky && !named.some((p) => SUN_WORDS.test(String(p && p.id)))) {
      add("warn", L("Có thể không có nguồn Sun nào", "There may be no source of sun"), L("Màn băng chuyền, không có Sun rơi và không thấy cây ra Sun trong danh sách.", "Conveyor level, no falling sun and no sun plant in the list."));
    }
  } else if (d.kind === "saveMowers") {
    if (!has(state.meta && state.meta.mowers)) add("warn", L("Màn này không có xe cắt cỏ", "This level has no lawn mowers"), L("Không có xe thì mục tiêu này không bao giờ thua.", "Without mowers this objective can never fail."), [{ label: L("Bỏ mục tiêu này", "Remove this objective"), run: (st) => removeObjective(st, findAgain(st, entry)) }]);
  } else if (d.kind === "simultaneous") {
    const placed = ((state.lawn && state.lawn.plants) || []).length;
    if (placed > n) add("error", L(`Màn đặt sẵn ${placed} cây, giới hạn chỉ ${n}`, `The level places ${placed} plants, the limit is ${n}`), L("Vào màn là thua.", "The level is lost at the start."), [setCount(placed + 5, L(`Nâng lên ${placed + 5}`, `Raise it to ${placed + 5}`))]);
  } else if (d.kind === "timer") {
    const m = stats.measured;
    if (m && m.full && n < m.secs) {
      const t = Math.ceil((m.secs * 2.5) / 10) * 10;
      add("warn", L(`Đo thử, hạ thật nhanh màn vẫn dài khoảng ${m.secs} giây`, `Even with very fast kills the measured run took about ${m.secs} seconds`), L("Người chơi gần như chắc chắn hết giờ.", "The player will almost surely run out of time."), [setCount(t, L(`Nâng lên ${t} giây`, `Raise it to ${t} seconds`))]);
    }
  } else if (d.kind === "flowers") {
    if (n > 9 || n < 0) add("error", L("Vạch hoa nằm ngoài sân", "The flower line is off the lawn"), L("Sân có 9 cột, dùng số từ 0.5 đến 9.", "The lawn has 9 columns, use 0.5 to 9."), [setCount(2.5, L("Đặt ở cột 2.5", "Put it at column 2.5"))]);
  } else if (d.kind === "fullrow") {
    if (n > 9) add("error", L("Một hàng chỉ có 9 ô", "A row has 9 cells"), L("Không thể trồng nhiều hơn 9 cây trên một hàng.", "More than 9 plants don't fit."), [setCount(9, L("Giảm còn 9", "Lower it to 9"))]);
  } else if (d.kind === "family") {
    if (!d.family) add("error", L("Chưa chọn họ cây", "No plant family is picked"), L("Game sẽ không đếm cây nào.", "The game would count nothing."));
  } else if (d.kind === "note" && !d.text) {
    add("info", L("Lời dẫn đang trống", "The text is empty"), L("Người chơi sẽ không thấy gì.", "The player won't see anything."));
  }

  if (d.kind === "sunHoldout" && listObjectives(state).some((o) => o.kind === "timer" && num(o.draft.count) <= n)) {
    add("error", L("Giờ của màn ngắn hơn thời gian nhịn Sun", "The level timer is shorter than the hold-off time"), L("Người chơi hết giờ trước khi nhịn đủ.", "Time runs out before the player can hold off that long."), [
      setCount(Math.max(10, Math.floor(Math.min(...listObjectives(state).filter((o) => o.kind === "timer").map((o) => num(o.draft.count))) / 2)), L("Giảm thời gian nhịn còn một nửa giờ của màn", "Lower the hold-off to half of the timer")),
    ]);
  }
  if (k.exp) add("info", L("Loại này mod chưa màn nào dùng", "No level of the mod uses this kind yet"), L("Phần đếm có thật trong file game, nhưng hãy thử một màn nháp trong game trước khi dùng cho màn chính.", "The counting is really in the game file, but try it in a draft level first."));
  if (/[^\x00-\x7F]/.test(`${d.text}${d.title}${d.failText}`)) {
    add("info", L("Lời có chữ có dấu", "The text has accented letters"), L("Font trong game có thể thiếu vài chữ. Xem thử trong game, nếu ra ô vuông thì viết không dấu.", "The game font may miss some letters. Look at it in the game, and write without accents if you see boxes."));
  }
  if (d.text && k.holder) {
    const wrong = (d.text.match(/\{[A-Z_]+\}/g) || []).find((h) => h !== k.holder);
    if (wrong) add("warn", L(`Game không hiểu ${wrong} ở mục tiêu này`, `The game doesn't read ${wrong} here`), L(`Loại này dùng ${k.holder}.`, `This kind uses ${k.holder}.`), [{ label: L("Sửa giúp", "Fix it"), run: (st) => updateObjective(st, findAgain(st, entry), { ...d, text: d.text.replaceAll(wrong, k.holder) }) }]);
  }
  return out;
}

const defaultGrave = (idx) => {
  for (const id of ["gravestone_egypt", "gravestone_tutorial", "gravestone_dark"]) if (idx.grids.has(id)) return idx.grids.get(id).id;
  for (const [k, g] of idx.grids) if (k.startsWith("gravestone")) return g.id;
  return "gravestone_egypt";
};
export { defaultGrave };

/** adds "raise objects" events, a few per wave, from the 2nd wave on */
export function growOverWaves(state, gridId, n, cells = cellsOf(4, 8), perWave = 3) {
  if (!Array.isArray(state.waves)) state.waves = [];
  const need = Math.ceil(n / perWave);
  while (state.waves.length < Math.min(10, need + 1)) state.waves.push({ actions: [] });
  const slots = state.waves.length > 1 ? state.waves.slice(1) : state.waves;
  const use = Math.min(need, slots.length);
  let left = n;
  for (let i = 0; i < use; i++) {
    const w = slots[Math.floor((i * slots.length) / use)];
    const c = Math.ceil(left / (use - i));
    if (!Array.isArray(w.actions)) w.actions = [];
    w.actions.push(gridSpawnAction(gridId, c, cells));
    left -= c;
  }
  return n;
}

/** the same objective in a state that may have been edited since `entry` was read */
export function findAgain(state, entry) {
  const list = listObjectives(state);
  return list.find((o) => o.key === entry.key && o.objclass === entry.objclass) || entry;
}

export function checkLevel(state, catalog, idx, labels, known = null) {
  const stats = known || levelStats(state, catalog, idx);
  const names = plainNames(stats.idx, labels);
  const list = listObjectives(state);
  const issues = [];
  for (const o of list) issues.push(...checkObjective(state, o, stats, names));
  const seen = new Map();
  for (const o of list) {
    if (!o.kind || o.kind === "note") continue;
    if (seen.has(o.kind) && !["defeat", "destroy"].includes(o.kind)) {
      issues.push({ level: "info", key: o.key, kind: o.kind, title: L(`Có hai mục tiêu cùng loại "${P(KIND[o.kind].name)}"`, `Two objectives of the kind "${P(KIND[o.kind].name)}"`), why: L("Thường chỉ cần một. Nếu cố ý thì cứ để.", "One is usually enough. Leave it if you meant it."), fixes: [] });
    }
    seen.set(o.kind, true);
  }
  if (list.some((o) => o.kind && KIND[o.kind].type !== "note") && !((state.waves || []).length)) {
    issues.push({ level: "warn", key: null, title: L("Màn chưa có đợt zombie nào", "The level has no waves yet"), why: L("Thêm đợt trước khi vào trận.", "Add waves before you play."), fixes: [{ label: L(`Thêm 10 đợt, 30 con ${names.zombie(basicZombie(stats.idx))}`, `Add 10 waves, 30 ${names.zombie(basicZombie(stats.idx))}`), run: (st) => addZombiesToWaves(st, basicZombie(stats.idx), 30) }] });
  }
  const order = { error: 0, warn: 1, info: 2 };
  return issues.sort((a, b) => order[a.level] - order[b.level]);
}
