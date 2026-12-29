/* Objective workshop: the kinds of objective the game has, what each one counts, and how it is stored.
 * Texts are [Vietnamese, English].  "goal" = has to be reached before the level ends; "limit" = fails at once when
 * broken; "note" = text only.  Counting rules come from reading libPVZ2.so 1.0.2. */
// icon: a picture of the game, a key of game_icons.mjs or an IMAGE_ id
const UI = "IMAGE_UI_HUD_INGAME_CHALLENGE_";

export const KINDS = [
  {
    id: "defeat", type: "goal", cls: "DefeatZombiesOfTypeChallengeProps", icon: `${UI}ZOMBIE_HEAD`, target: "zombie",
    name: ["Hạ đủ số zombie mình chọn", "Defeat zombies you pick"],
    short: ["Chọn 1 hay nhiều loại zombie, hoặc đếm mọi con. Viết lời tuỳ ý.", "Pick one or more zombies, or count them all. Write any text."],
    unit: ["con", "zombies"], textField: "Description", holder: "{NUMBER}", dflt: { count: 10 }, step: 1, quick: [5, 10, 20, 30, 50],
    counts: [["Zombie bị cây hoặc Plant Food hạ", "Zombies killed by plants or Plant Food"]],
    ignores: [
      ["Zombie bị xe cắt cỏ cán", "Zombies run over by a lawn mower"],
      ["Zombie bị thôi miên, đứng về phe cây", "Hypnotised zombies on your side"],
      ["Zombie tự nổ hoặc bị đồng bọn hạ", "Zombies that blow themselves up or are killed by other zombies"],
    ],
  },
  {
    id: "destroy", type: "goal", cls: "DestroyGridItemsChallengeProps", icon: `${UI}GENERAL_PROGRESS`, target: "grid",
    name: ["Phá đủ số vật cản trên sân", "Destroy objects on the lawn"],
    short: ["Bia mộ, lá súng, ván lướt, bình, máy game... mất đi là tính.", "Graves, lily pads, surfboards, vases... every one that goes counts."],
    unit: ["cái", "objects"], textField: "ChallengeDescription", holder: "{GRID_ITEMS}", dflt: { count: 10 }, step: 1, quick: [3, 5, 10, 15, 25],
    counts: [["Vật cản biến mất vì bất cứ lý do gì: bị bắn, bị xẻng, bị zombie ăn", "The object is gone for any reason: shot, shovelled or eaten"]],
    ignores: [["Vật cản có tên khác hẳn. Game so theo tên, nên chọn \"gravestone\" là tính mọi bia có chữ này trong tên", "Objects with another name. The game compares names, so \"gravestone\" counts every grave with that word in its name"]],
  },
  {
    id: "score", type: "goal", cls: "StarChallengeTargetScoreProps", icon: "star",
    name: ["Đạt đủ điểm", "Reach a score"],
    short: ["Hạ zombie ra điểm, hạ trên ô điểm thì nhân lên. Viết lời tuỳ ý.", "Zombies give points, more on score tiles. Write any text."],
    unit: ["điểm", "points"], textField: "Description", holder: "{NUMBER}", dflt: { count: 10000 }, step: 500, quick: [5000, 10000, 15000, 20000, 25000],
    counts: [["Điểm từ zombie bị hạ, nhân 2, 3, 5 nếu hạ trên ô điểm", "Points from defeated zombies, x2, x3 or x5 on score tiles"]],
    ignores: [["Màn không có phần tính điểm thì điểm luôn là 0. Xưởng tự gắn phần này giúp", "Without the scoring part the score stays 0. The workshop adds it for you"]],
  },
  {
    id: "combo", type: "goal", cls: "StarChallengeKillZombiesInTimeProps", icon: "combo",
    name: ["Hạ nhiều zombie trong vài giây", "Defeat many zombies within seconds"],
    short: ["Chỉ cần làm được một lần trong cả màn.", "Doing it once in the level is enough."],
    unit: ["con", "zombies"], seconds: true, dflt: { count: 10, seconds: 5 }, step: 1, quick: [5, 10, 15, 20],
    fixed: (d) => `Defeat ${d.count} zombies in ${d.seconds} seconds`,
    counts: [["Mọi con zombie chết trong khoảng thời gian đó, chết kiểu gì cũng tính", "Any zombie that dies in that time, however it dies"]], ignores: [],
  },
  {
    id: "sunProduced", type: "goal", cls: "StarChallengeSunProducedProps", icon: `${UI}SUN_PRODUCED_ICON`,
    name: ["Làm ra đủ Sun", "Produce enough sun"], short: ["Cộng dồn Sun làm ra trong cả màn.", "Adds up all the sun made in the level."],
    unit: ["Sun", "sun"], dflt: { count: 4000 }, step: 250, quick: [2000, 3000, 4000, 6000, 8000],
    fixed: (d) => `Produce at least ${d.count} sun`,
    counts: [["Sun do cây làm ra", "Sun made by plants"]], ignores: [["Sun có sẵn lúc vào màn", "The sun you start with"]],
  },
  {
    id: "condition", type: "goal", cls: "ApplyZombieConditionsChallengeProps", icon: `${UI}APPLY_CONDITION_ICON`, target: "condition",
    name: ["Gây trạng thái cho zombie", "Put effects on zombies"],
    short: ["Làm chậm, đầu độc, đóng băng... đủ số lần.", "Slow, poison, freeze... enough times."],
    unit: ["lần", "times"], dflt: { count: 50 }, step: 5, quick: [30, 50, 100, 150],
    fixed: (d) => `Affect ${d.count} zombies with ${d.conds.join(", ") || "status effects"}`,
    counts: [["Mỗi lần một con dính trạng thái đã chọn. Không chọn gì thì trạng thái nào cũng tính", "Each time a zombie gets a picked effect. With none picked, any effect counts"]],
    ignores: [["Choáng trên con đang bị hất tung", "Stun on a zombie that is being tossed"]],
  },
  {
    id: "sunHoldout", type: "goal", cls: "StarChallengeSpendSunHoldoutProps", icon: `${UI}SUN_TIMER_ICON`,
    name: ["Nhịn tiêu Sun một lúc", "Hold off spending sun"],
    short: ["Bất cứ lúc nào trong màn, không tiêu Sun liền đủ số giây này.", "At any point, go this many seconds in a row without spending sun."],
    unit: ["giây", "seconds"], dflt: { count: 60 }, step: 5, quick: [30, 60, 90],
    fixed: (d) => `Don't spend sun for ${d.count} seconds`,
    counts: [["Số giây liền không tiêu Sun. Tiêu một lần là đếm lại từ 0", "Seconds in a row without spending. One purchase starts it again from 0"]], ignores: [],
  },
  {
    id: "family", type: "goal", exp: true, cls: "StarChallengeFamilyPlantsProps", icon: `${UI}PLANT_COUNT_ICON`, target: "family",
    name: ["Trồng đủ cây cùng một họ", "Plant one family of plants"],
    short: ["Ví dụ trồng 10 cây họ Ailmint. Mod chưa màn nào dùng.", "For example 10 Ailmint plants. No level of the mod uses it yet."],
    unit: ["cây", "plants"], dflt: { count: 8 }, step: 1, quick: [5, 8, 10, 15],
    fixed: (d) => `Plant ${d.count} ${d.family || "family"} plants`,
    counts: [["Mỗi lần trồng một cây thuộc họ đã chọn", "Every time a plant of that family is planted"]], ignores: [],
  },
  {
    id: "fullrow", type: "goal", exp: true, cls: "PlantFullRowChallengeProps", icon: `${UI}PLANT_COUNT_ICON`,
    name: ["Trồng kín một hàng", "Fill a row with plants"],
    short: ["Có một hàng nào đó đủ số cây cùng lúc. Mod chưa màn nào dùng.", "One row holds this many plants at once. No level of the mod uses it yet."],
    unit: ["cây trong một hàng", "plants in one row"], dflt: { count: 7 }, step: 1, max: 9, quick: [5, 7, 9],
    fixed: (d) => `Have ${d.count} plants in one row`,
    counts: [["Hàng đang có nhiều cây nhất", "The row with the most plants right now"]], ignores: [],
  },
  {
    id: "sunUsed", type: "limit", cls: "StarChallengeSunUsedProps", icon: `${UI}SUN_SPENT_ICON`,
    name: ["Tiêu không quá số Sun", "Spend at most this much sun"], short: ["Tiêu lố là thua ngay.", "Going over loses at once."],
    unit: ["Sun", "sun"], dflt: { count: 3000 }, step: 250, zero: true, quick: [1000, 2000, 3000, 5000], fixed: (d) => `Spend no more than ${d.count} sun`,
    counts: [["Tổng Sun đã tiêu từ đầu màn", "All sun spent since the start"]], ignores: [],
  },
  {
    id: "plantsLost", type: "limit", cls: "StarChallengePlantsLostProps", icon: `${UI}PLANT_LOST_ICON`,
    name: ["Mất không quá số cây", "Lose at most this many plants"], short: ["Để 0 nghĩa là không được mất cây nào.", "0 means no plant may be lost."],
    unit: ["cây", "plants"], dflt: { count: 5 }, step: 1, zero: true, quick: [0, 2, 5, 10],
    fixed: (d) => (d.count === 0 ? "Don't lose any plants" : `Lose no more than ${d.count} plants`),
    counts: [["Cây bị ăn, bị đập hoặc bị phá", "Plants eaten, smashed or destroyed"]], ignores: [],
  },
  {
    id: "simultaneous", type: "limit", cls: "StarChallengeSimultaneousPlantsProps", icon: `${UI}PLANT_COUNT_ICON`,
    name: ["Trên sân không quá số cây", "At most this many plants on the lawn"], short: ["Tính số cây có mặt cùng lúc.", "Counts the plants standing at the same time."],
    unit: ["cây", "plants"], dflt: { count: 15 }, step: 1, quick: [5, 10, 15, 20], fixed: (d) => `Never have more than ${d.count} plants`,
    counts: [["Cây đang có trên sân, kể cả cây đặt sẵn", "Plants on the lawn, pre-placed ones too"]], ignores: [],
  },
  {
    id: "timer", type: "goal", cls: "StarChallengeLevelTimerProperties", icon: `${UI}SUN_TIMER_ICON`,
    name: ["Sống sót đến hết giờ", "Survive until time runs out"], short: ["Hết giờ là thắng màn.", "The level is won when the time is up."],
    unit: ["giây", "seconds"], dflt: { count: 300 }, step: 10, quick: [180, 240, 300, 360, 420], fixed: (d) => `Survive for ${d.count % 60 === 0 ? d.count / 60 : (d.count / 60).toFixed(1)} minutes!`,
    counts: [["Thời gian từ lúc trận bắt đầu", "Time since the battle started"]], ignores: [],
  },
  {
    id: "flowers", type: "limit", cls: "StarChallengeZombieDistanceProps", icon: "flowers", column: true,
    name: ["Không cho zombie giẫm vạch hoa", "Keep zombies off the flower line"], short: ["Đặt vạch hoa ở cột nào tuỳ ý.", "Put the line on any column."],
    unit: ["cột", "columns"], dflt: { count: 2.5 }, step: 0.5, max: 9, quick: [2.5, 4.5, 5], fixed: () => "Never let the zombies trample the flowers",
    counts: [["Zombie đi qua vạch là thua", "A zombie crossing the line loses the level"]], ignores: [],
  },
  {
    id: "saveMowers", type: "limit", cls: "StarChallengeSaveMowersProps", icon: "saveMowers", flag: true, retired: true,
    name: ["Không mất xe cắt cỏ nào", "Don't lose any lawn mower"], short: ["Xe chạy một lần là thua.", "One mower going off loses the level."],
    dflt: {}, fixed: () => "Don't lose any lawn mowers", counts: [["Xe cắt cỏ tự chạy", "A mower being triggered"]], ignores: [],
  },
  {
    id: "noPF", type: "limit", cls: "StarChallengePlantFoodNonuseProps", icon: "noPF", flag: true, retired: true,
    name: ["Không dùng Plant Food", "Don't use Plant Food"], short: ["Dùng một lần là thua.", "Using it once loses the level."],
    dflt: {}, fixed: () => "Don't use any Plant Food", counts: [["Plant Food cho cây ăn", "Plant Food given to a plant"]], ignores: [],
  },
  {
    id: "note", type: "note", cls: "StarChallengeBeatTheLevelProps", icon: "note", textOnly: true,
    name: ["Chỉ hiện lời dẫn", "Text only"],
    short: ["Không đếm gì. Thắng màn là đạt. Dùng để dặn người chơi.", "Counts nothing, done when the level is won. Use it for a hint or story."],
    textField: "Description", titleField: "DescriptiveName", dflt: { text: "" }, counts: [], ignores: [],
  },
];

/* retired = read and kept in a level that has it, never offered. "Keep the mowers" and "no Plant Food" ask nothing a good
 * defence does not already do (user, 2026-12-29), and no ECLISE level uses them: of the mod's 1513 level files none has
 * StarChallengePlantFoodNonuseProps and only MODERN16, a leftover vanilla level, refers to SaveMowers@LevelModules. */
export const OFFERED = KINDS.filter((k) => !k.retired);
export const KIND = Object.fromEntries(KINDS.map((k) => [k.id, k]));
export const KIND_BY_CLASS = Object.fromEntries(KINDS.map((k) => [k.cls, k]));

/* first object of a class lives in flat keys of state.challenges (level_codec GROUPS): rawKey -> viewKey */
export const FLAT = {
  defeat: { NumZombiesToKill: "defeatZombieCount", TypesToKill: "defeatTypesToKill", Description: "defeatZombieDesc" },
  destroy: { GridItemsToDestroy: "destroyGridCount", GridItemType: "destroyGridType", ChallengeDescription: "destroyGridDesc" },
  score: { TargetScore: "targetScore", Description: "targetScoreDesc", DescriptionFailure: "targetScoreFailDesc", DescriptiveName: "targetScoreName" },
  combo: { ZombiesToKill: "killCount", Time: "killTime" },
  sunProduced: { TargetSun: "sunProduced" },
  condition: { NumZombieConditionsToApply: "zombieConditionsCount", ConditionToInflict: "zombieConditionsList", IncludeBurnedToAsh: "zombieConditionsAsh", IncludeElectrified: "zombieConditionsElectric" },
  sunHoldout: { HoldoutSeconds: "sunHoldoutSeconds" },
  sunUsed: { MaximumSun: "maxSunUsed" },
  plantsLost: { MaximumPlantsLost: "maxPlantsLost" },
  simultaneous: { MaximumPlants: "maxSimultaneousPlants" },
  timer: { TimeLimit: "levelTimer" },
  flowers: { TargetDistance: "zombieDistance" },
  note: { Description: "beatDescription", DescriptiveName: "beatTitle" },
};
export const FLAT_FLAG = { saveMowers: "saveMowersChallenge", noPF: "noPlantfood" };

const COUNT_FIELD = {
  defeat: "NumZombiesToKill", destroy: "GridItemsToDestroy", score: "TargetScore", combo: "ZombiesToKill", sunProduced: "TargetSun",
  condition: "NumZombieConditionsToApply", sunHoldout: "HoldoutSeconds", family: "PlantCount", fullrow: "NumPlantsInRowNeeded",
  sunUsed: "MaximumSun", plantsLost: "MaximumPlantsLost", simultaneous: "MaximumPlants", timer: "TimeLimit", flowers: "TargetDistance",
};

export function newDraft(kindId) {
  const k = KIND[kindId];
  return Object.assign({ kind: kindId, count: 1, seconds: 5, targets: [], exclude: false, text: "", title: "", failText: "", conds: [], ash: false, electric: false, family: "" }, k ? k.dflt : {});
}

/** raw objdata -> draft */
export function fieldsToDraft(kindId, f) {
  const d = newDraft(kindId);
  const src = f || {};
  const cf = COUNT_FIELD[kindId];
  if (cf) d.count = src[cf] ?? 0;
  const k = KIND[kindId];
  if (k.textField) d.text = src[k.textField] ?? "";
  if (k.titleField) d.title = src[k.titleField] ?? "";
  if (kindId === "defeat") {
    const t = src.TypesToKill;
    d.targets = Array.isArray(t) ? t.slice() : t && Array.isArray(t.List) ? t.List.slice() : typeof t === "string" && t ? [t] : [];
    d.exclude = String((t && t.ListType) || "").toLowerCase() === "excludelist";
  } else if (kindId === "destroy") d.targets = src.GridItemType ? [src.GridItemType] : [];
  else if (kindId === "combo") d.seconds = src.Time ?? 0;
  else if (kindId === "condition") {
    d.conds = Array.isArray(src.ConditionToInflict) ? src.ConditionToInflict.slice() : [];
    d.ash = Boolean(src.IncludeBurnedToAsh);
    d.electric = Boolean(src.IncludeElectrified);
  } else if (kindId === "family") d.family = src.FamilyName ?? "";
  else if (kindId === "score") d.failText = src.DescriptionFailure ?? "";
  return d;
}

/** draft -> raw objdata (null = leave the field out) */
export function draftToFields(d) {
  const k = KIND[d.kind];
  const f = {};
  const cf = COUNT_FIELD[d.kind];
  if (cf) f[cf] = Number(d.count) || 0;
  if (k.textField) f[k.textField] = d.text ? d.text : null;
  if (k.titleField) f[k.titleField] = d.title ? d.title : null;
  if (d.kind === "defeat") f.TypesToKill = { List: d.targets.slice(), ListType: d.exclude ? "excludelist" : "includelist" };
  else if (d.kind === "destroy") f.GridItemType = d.targets[0] || "";
  else if (d.kind === "combo") f.Time = Number(d.seconds) || 0;
  else if (d.kind === "condition") {
    f.ConditionToInflict = d.conds.length ? d.conds.slice() : null;
    f.IncludeBurnedToAsh = d.ash ? true : null;
    f.IncludeElectrified = d.electric ? true : null;
  } else if (d.kind === "family") f.FamilyName = d.family || "";
  else if (d.kind === "score") {
    // the mod's 19 score levels name these two texts
    f.DescriptiveName = "[STARCHALLENGE_TARGET_SCORE_NAME]";
    f.DescriptionFailure = d.failText || "[STARCHALLENGE_TARGET_SCORE_FAILURE]";
  }
  return f;
}
