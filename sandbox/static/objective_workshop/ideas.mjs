/* Objective ideas for the level that is open: the challenges of challenges.mjs whose numbers already bite on its waves.
 * Nothing is offered as filler.  A goal that winning reaches by itself ("defeat 5 of X" when every zombie has to die
 * anyway) or that a copied number would make harmless is no idea at all, so the list may be empty.
 * Waves and lawn are never changed here; "Build a level" is the place where a challenge shapes them. */
import { KIND } from "./kinds.js";
import { addObjective, clone, levelStats, listObjectives } from "./level.js";
import { L, P } from "./lang.js";
import { CHALLENGES, challengeOf, factsOfStats, readChallenge } from "./challenges.mjs";

const objectsOf = (c) => (c.state && c.state.source && c.state.source.objects) || [];
const closed = (c) => listObjectives(c.state).some((o) => o.kind === "timer") || objectsOf(c).some((o) => /VaseBreaker|Zomboss|Beghouled|IZombie|Bowling|LastStandTimer/.test(o.objclass || ""));
const noSun = (c) => Boolean(c.noSun) || (c.state.seedBank || {}).mode === "conveyor" || objectsOf(c).some((o) => /LastStandMinigame|ConveyorSeedBank/.test(o.objclass || ""));
/** spawns whose number the file does not fix (graves, portals, dynamic pools) do not count towards a goal */
function sure(c) {
  const unsure = (a) => /GridItemSpawner|Portals|ZombieHeroSpawner|Hamster/.test(a.objclass || "") || (a.fields && a.fields.DynamicZombies !== undefined);
  const state = { ...c.state, waves: (c.state.waves || []).map((w) => ({ ...w, actions: (w.actions || []).filter((a) => a && !unsure(a)) })) };
  return { ...c, state, noSun: noSun(c), stats: levelStats(state, {}, c.idx) };
}
/** what the player reads on a card, line by line: [[label, text]] */
export const linesOf = (it) => [
  [L("Cái bẫy", "The trap"), P(it.trap)], it.foe ? [L("Thứ phá bạn", "What fights back"), P(it.foe)] : null,
  [L("Phép tính", "The sum"), P(it.sum)], it.net && it.net.length ? [L("Đã bỏ", "Taken away"), it.net.map(P).join(", ")] : null,
].filter(Boolean);
/** a card for the pages */
export const cardOf = (hit) => ({ ...hit, title: P(hit.title), icon: hit.icon || KIND[hit.drafts[0].kind].icon });

export function ideasFor(c, offset = 0) {
  if (closed(c)) return [];
  const safe = sure(c), facts = factsOfStats(safe), used = new Set(listObjectives(c.state).map((o) => o.kind));
  const name = (id) => c.zName(id) || id;
  const list = CHALLENGES.map((ch) => readChallenge(ch, facts, name)).filter((it) => it && !it.drafts.some((d) => used.has(d.kind))).map(cardOf);
  const from = list.length > 3 ? offset % list.length : 0;
  return [...list.slice(from), ...list.slice(0, from)].slice(0, 3);
}
/** still true for this level?  The numbers may have been adjusted by hand */
export function validateIdea(c, it) {
  if (!it || !it.drafts || !it.drafts.length || closed(c) || !challengeOf(it.id)) return false;
  const used = new Set(listObjectives(c.state).map((o) => o.kind));
  if (it.drafts.some((d) => used.has(d.kind) || !(Number(d.count) >= (KIND[d.kind].zero ? 0 : 0.5)))) return false;
  return Boolean(readChallenge(challengeOf(it.id), factsOfStats(sure(c))));
}
export function applyIdea(c, it, state = c.state) {
  if (!validateIdea(c, it)) throw Error(L("Mục tiêu không còn khớp màn. Hãy tạo lại ý tưởng.", "This objective no longer fits the level. Refresh ideas."));
  for (const d of clone(it.drafts)) addObjective(state, d);
}
