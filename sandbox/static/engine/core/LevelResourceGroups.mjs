/**
 * LevelResourceGroups.mjs
 * The resource groups a level loads: LevelDefinition.ResourceGroupNames and those of its stage (StageModuleProperties).
 * Art and sound banks outside them are not in memory in the game, so what needs them stays unseen or unheard.
 */
export function levelLoadsGroup(sim, group) {
  const stage = (sim._h3_getStageModuleObjdata && sim._h3_getStageModuleObjdata()) || {};
  if (!Array.isArray(stage.ResourceGroupNames)) return true; // the stage's list is unknown: nothing to hold back
  if (stage.ResourceGroupNames.includes(group)) return true;
  const objs = (sim.state && sim.state.source && sim.state.source.objects) || [];
  const def = objs.find((o) => o && o.objclass === "LevelDefinition");
  return Boolean(def && def.objdata && Array.isArray(def.objdata.ResourceGroupNames) && def.objdata.ResourceGroupNames.includes(group));
}
