/**
 * LevelScoring.mjs
 * Points of a StarChallengeTargetScore level (LevelScoringSubsystem): the values come from the LEVELSCORINGRULES record
 * that the level's LevelScoringModuleProperties names in ScoringRulesType.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";

// what LevelScoringRules' constructor gives a value its record leaves out
const RULE_DEFAULTS = {
  GravestoneDestroyed: 200,
  ScoreValueZombieLostHelmBase: 50,
  ScoreValueZombieKillBase: 100,
  ScoreValueZombieKillPer300Health: 100,
  ScoreValueZombieKillPctPerLevel: 0.2,
  ScorePctZombieLawnmower: 1,
  ScoreValueZombieBlownOffBoardKillBase: 100,
  ScoreValueZombieBlownOffBoardKillPer300Health: 100,
  ScoreValueZombieShrunkKillBase: 100,
  ScoreValueZombieShrunkKillPer300Health: 100,
  ScoreValueZombieHypnotizedKillBase: 100,
  ScoreValueZombieHypnotizedKillPer300Health: 100,
};
const REASON = { normal: "", hypnotized: "Hypnotized", shrunk: "Shrunk", blown: "BlownOffBoard" };

function sourceObjects(sim) {
  const objs = sim.state && sim.state.source && sim.state.source.objects;
  return Array.isArray(objs) ? objs : [];
}

export function scoringRules(sim) {
  if (sim._scoringRules && sim._scoringRules.of === sim.state) return sim._scoringRules.rules;
  const mod = sourceObjects(sim).find((o) => o && o.objclass === "LevelScoringModuleProperties");
  // every level with a target score names "NoMultiplier", and so does the module an exported new objective gets
  const type = String((mod && mod.objdata && mod.objdata.ScoringRulesType) || "NoMultiplier").toLowerCase();
  const list = (sim.catalog && sim.catalog.levelScoringRules) || [];
  const rec = (Array.isArray(list) ? list : []).find((r) => {
    const od = r && r.obb && r.obb.objdata;
    return od && String(od.TypeName || "").toLowerCase() === type;
  });
  const rules = { ...RULE_DEFAULTS, ...(rec ? rec.obb.objdata : {}) };
  sim._scoringRules = { of: sim.state, rules };
  return rules;
}

// 0x6e4738: the zombie type's ScoreOverride, else base + a value for every 300 health, more under a speed potion
function basePoints(sim, z, rules, reason) {
  const override = Number(z.scoreOverride) || 0;
  if (override > 0) return override;
  const base = Number(rules[`ScoreValueZombie${REASON[reason]}KillBase`]) || 0;
  const per300 = Number(rules[`ScoreValueZombie${REASON[reason]}KillPer300Health`]) || 0;
  const has = (n) => typeof sim._r4_hasZombieConditionEnum === "function" && sim._r4_hasZombieConditionEnum(z, n);
  const potion = has(16) ? 2 : has(15) ? 1.5 : has(14) ? 1.25 : 1; // 0x679958: potionspeed3 / 2 / 1
  return potion * (Math.trunc(base) + Math.floor((Number(z.maxHp) || 0) / 300) * Math.trunc(per300));
}

// 0x6e512c, 0x6e54e0: the highest score tile among the cells 0.3 of a column to each side of the zombie
function tileMultiplier(sim, z) {
  const { LAWN_X, CELL_W } = syncSharedViewport();
  const idx = typeof sim._h2_ensureGridIndex === "function" ? sim._h2_ensureGridIndex() : null;
  if (!idx || !Array.isArray(sim.gridItems)) return 1;
  const col = (z.x - LAWN_X) / CELL_W;
  const c0 = Math.floor(col - 0.3), c1 = Math.floor(col + 0.3), row = Math.round(z.visualRow ?? z.row);
  let mult = 1;
  for (const g of sim.gridItems) {
    if (!g || g.row !== row || g.col < c0 || g.col > c1) continue;
    const gm = idx.byId.get(String(g.id || "").toLowerCase());
    if (gm && gm.isScoreTile) mult = Math.max(mult, Number((gm.props && gm.props.ScoreMultiplier) || 2));
  }
  return mult;
}

// 0x6e4d08
function addPoints(sim, z, reason, byMower) {
  const rules = scoringRules(sim);
  let pts = Math.trunc(basePoints(sim, z, rules, reason));
  if (byMower) pts *= Number(rules.ScorePctZombieLawnmower) || 0;
  const level = Math.max(1, Number(z.zombieLevel || 1));
  pts *= 1 + (level - 1) * (Number(rules.ScoreValueZombieKillPctPerLevel) || 0);
  if (pts > 0) sim.scoreTotal = (sim.scoreTotal || 0) + Math.trunc(pts * tileMultiplier(sim, z));
}

// A zombie of the zombie team left the board dead: nothing for friendly fire (0x100000), a zombie blowing itself up
// (condition 51) or one the game takes away (removed_from_board, 0x6e1b6c)
export function scoreZombieKill(sim, z) {
  const flags = z._lastDamageFlags || [];
  if (z.hypnotized || flags.includes("friendly_fire") || flags.includes("removed_from_board")) return;
  if (typeof sim._r4_hasZombieConditionEnum === "function" && sim._r4_hasZombieConditionEnum(z, 51)) return;
  const blown = z._bloverBlown || flags.includes("blown_off_board") || flags.includes("flicked_off_board");
  const reason = blown ? "blown" : (z.shrunk || flags.includes("shrunk_to_death")) ? "shrunk" : "normal";
  addPoints(sim, z, reason, Boolean(z._killedByMower || z.mowedDown || flags.includes("mower")));
}

// Points that are not a kill: a gravestone (or a grid item built on one) destroyed (event 0x1266af4 -> 0x6e2314) and a
// zombie hypnotized (event 0xc35770, sent before it changes sides)
export function stepLevelScoring(sim, ch) {
  if (!(ch.targetScore > 0) || sim.battlePhase !== "playing") return;
  let graves = 0;
  for (const [id, n] of Object.entries(sim.destroyedGridByType || {})) {
    const rec = sim.gridMap && sim.gridMap.get(id);
    if (rec && Array.isArray(rec.classChain) && rec.classChain.includes("GridItemGravestone")) graves += Number(n) || 0;
  }
  const more = graves - (sim._scoredGraves || 0);
  if (more > 0) sim.scoreTotal = (sim.scoreTotal || 0) + more * Math.trunc(Number(scoringRules(sim).GravestoneDestroyed) || 0);
  sim._scoredGraves = graves;
  for (const z of sim.zombies || []) {
    if (!z) continue;
    if (!z.hypnotized) z._foughtForZombies = true;
    else if (z._foughtForZombies) {
      z._foughtForZombies = false;
      addPoints(sim, z, "hypnotized", false);
    }
  }
}
