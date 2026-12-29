/**
 * LostPlants.mjs
 * IntensiveCarrotRevivalSubsystem (0xe42424): the grid of plants lost on the lawn that Intensive Carrot can bring back,
 * and the grey pictures of them shown while the carrot's packet is held.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";

// Plants that end with the die flag 0x8 ("used up", calls to 0x1273244): the subsystem does not record those.
const USED_UP = new Set([
  "PlantBlover", "PlantBombegranate", "PlantBrambleBush", "PlantBurnade", "PlantCherryBomb", "PlantEMPea",
  "PlantEmpowermint", "PlantEscapeRoot", "PlantGhostPepper", "PlantGoldLeaf", "PlantGoldbloom", "PlantGrapeshot",
  "PlantGraveBuster", "PlantGrimrose", "PlantGumnut", "PlantHeathSeeker", "PlantHotPotato", "PlantHurrikale",
  "PlantIceburg", "PlantIntensiveCarrot", "PlantJalapeno", "PlantLavaGuava", "PlantMarigold", "PlantNoctarine",
  "PlantPotatomine", "PlantPowerLily", "PlantPowerPlant", "PlantPuffball", "PlantPuffshroom", "PlantShadowPeashooter",
  "PlantShrinkingViolet", "PlantSolarSage", "PlantSolarTomato", "PlantSquash", "PlantStallia", "PlantStrawburst",
  "PlantStunion", "PlantSunGun", "PlantTangleKelp", "PlantTeleportatoMine", "PlantThymeWarp", "PlantUltomato",
]);

const at = (rec, col, row) => Boolean(rec) && rec.col === col && rec.row === row;

const frameworkOf = (p) => p.plantFramework || (p.frameworkChain || [])[0] || "";

function canComeBack(sim, p) {
  const pcat = sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase());
  if (!pcat || typeof sim._w6b_isEligibleForCarrotRevival !== "function") return false;
  const prof = sim._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  return Boolean(prof && sim._w6b_isEligibleForCarrotRevival(pcat, prof, prof.fwChain, prof.tierProps));
}

/**
 * A plant left the board. sub_e42c24 (0xe42c24, sent by the die path 0x1273244) stores its type for the cell unless one of
 * the die flags 0xe8 is set: 0x8 used up, 0x20 drowned by the tide, 0x40 shovelled, 0x80 stolen by a parrot
 * (`p._diesForGood` marks the last three). Each cell keeps only the last plant.
 */
export function recordLostPlant(sim, p) {
  const lost = sim.deadPlantGraveyard;
  if (!Array.isArray(lost)) return;
  const ownAt = lost.findIndex((rec) => at(rec, p.col, p.row) && rec.id === p.id);
  const nativeFlags=p._nativePlantRemoval?.flags;
  // sub_127c344 loads Plant+0xb4, the fifth byte of the 64-bit
  // death flags at +0xb0. Its 0xe8 mask is bits 35/37/38/39.
  // sub_e42c24 simply ignores such deaths (no revival record).
  if(typeof nativeFlags==="number" && (Math.floor(nativeFlags/2**32)&0xe8))return;
  if (p._diesForGood) {
    if (ownAt !== -1) lost.splice(ownAt, 1);
    return;
  }
  // a hit that kills records the plant itself, so a used-up kind without a record used itself up
  if (nativeFlags===undefined && ownAt === -1 && USED_UP.has(frameworkOf(p))) return;
  if (!canComeBack(sim, p)) return;
  for (let i = lost.length - 1; i >= 0; i--) if (at(lost[i], p.col, p.row)) lost.splice(i, 1);
  lost.push({ col: p.col, row: p.row, id: p.id, tier: p.tier || 1 });
}

function heldCarrot(sim) {
  if (sim.mode !== "battle") return null;
  let id = null;
  if (sim.selectedSeedIdx >= 0) {
    const pkt = sim.seedPackets && sim.seedPackets[sim.selectedSeedIdx];
    id = pkt && (pkt.imitaterOf || pkt.id);
  } else if (sim.godSandbox && sim.hooks && sim.hooks.getActiveBrush) {
    const br = sim.hooks.getActiveBrush();
    id = br && br.kind === "plant" ? br.id : null;
  }
  const pcat = id && sim.plantMap && sim.plantMap.get(String(id).toLowerCase());
  return pcat && (pcat.frameworkChain || [pcat.plantFramework]).includes("PlantIntensiveCarrot") ? pcat : null;
}

/**
 * Holding the carrot's packet shows the lost plant of every cell where the carrot can be planted (sub_e42c94 ->
 * sub_e43c24, test sub_e43dc8): the plant's own art in its idle animation with the rig's Saturation at 0
 * (sub_e43fd0: 0x9e0900(0.0)), render order 413000 + row * 16000. It goes away with the packet (sub_e443fc).
 */
export function drawRevivablePlants(sim, ctx, row) {
  if (!Array.isArray(sim.deadPlantGraveyard) || !sim.deadPlantGraveyard.length || !heldCarrot(sim)) return;
  const { COLS, CELL_W, CELL_H, LAWN_X, LAWN_Y } = syncSharedViewport();
  const { PLANT_CELL_Y } = window.PvZ2ApkShared;
  const rigApi = window.SolsticeAnimRig;
  for (let col = 0; col < COLS; col++) {
    const found = sim._w6b_findRevivableDeadRecord(col, row);
    if (!found) continue;
    const id = found.rec.id;
    const pcat = sim.plantMap.get(String(id).toLowerCase());
    const pam = sim._getPam("plant", id);
    const props = (pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
    const scale = Number(props.BaseScale || 1.0);
    const x = LAWN_X + (col + 0.5) * CELL_W;
    const y = LAWN_Y + (row + PLANT_CELL_Y) * CELL_H;
    const art = props.ArtCenter;
    const anchor = pam && !pam.rawAnchor && art && Math.abs(Number(art.x)) < 2000 && Math.abs(Number(art.y)) < 2000
      ? [Number(art.x) * 2.0, Number(art.y) * 2.0]
      : null;
    const clip = rigApi && pam ? rigApi.resolvePreviewIdleClip(pcat, pam) : "idle";
    const look = {
      id,
      _isPreviewGhost: true,
      animRigClass: pcat.animRigClass,
      hp: 300,
      maxHp: 300,
      heads: 1,
      costumeTag: (sim.plantCostumes && sim.plantCostumes[String(id).toLowerCase()]) || 0,
    };
    const layers = rigApi && pam ? rigApi.buildPlantLayerFilter(look, pam) : null;
    if (sim._drawPamRig(ctx, pam, clip, sim.animTime, x, y, scale, 1.0, layers, 1.0, anchor, 0, "SATURATION_0")) continue;
    const img = sim._getImg(`/api/asset/plant/${id}.png`);
    if (!img) continue;
    ctx.save();
    ctx.filter = "grayscale(1)";
    ctx.drawImage(img, x - 32 * scale, y - 52 * scale, 64 * scale, 54 * scale);
    ctx.restore();
  }
}
