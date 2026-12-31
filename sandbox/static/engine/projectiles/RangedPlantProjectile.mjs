/**
 * RangedPlantProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so RangedPlantProjectile.
 * RTTI Inheritance: RangedPlantProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7ba0 (53 virtual slots)
 * Bound Solstice Entities: PuffSporeDefault, PuffSporePFDefault, SeashroomDefault, SeashroomPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

// vfunc_37 (0x970bc0): the plant that fires it gives it the width of its first action's trigger rectangle (PlantFramework
// vfunc_75(0), 0x7c9038: "rect" as written, "rect_grid" x 64) as m_projectileRange, in board units. Both the normal spore and the
// Plant Food one are of this class, so Plant Food reaches no further. No other trigger type is used with it in the mod: -1, no limit.
export function rangedShotReach(actions) {
  const a = actions?.[0], w = Number(a?.RectTriggerRange?.mWidth), type = String(a?.TriggerType ?? "").toLowerCase();
  if (!Number.isFinite(w)) return -1;
  return type === "rect" ? Math.trunc(w) : type === "rect_grid" ? Math.trunc(w) << 6 : -1;
}
export function startRangedShot(pr, plant) {
  pr.m_projectileRange = rangedShotReach(plant?.actions);
  pr.m_traveledDistance = 0;
  pr._rangeFromX = null;
}
// vfunc_40 (0x970c54) adds the X way of every step, vfunc_38 (0x970c94) removes the shot once that is the range or more. The engine asks
// after the step's hits (0xc9e554), so it is asked here before the next step begins.
export function rangedShotSpent(pr) {
  if (pr.projClassName !== "RangedPlantProjectile" || !(pr.m_projectileRange >= 0)) return false;
  if (pr._rangeFromX !== null) pr.m_traveledDistance += (pr.x - pr._rangeFromX) / syncSharedViewport().BOARD_TO_PX;
  pr._rangeFromX = pr.x;
  return pr.m_traveledDistance >= pr.m_projectileRange;
}
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class RangedPlantProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7ba0",
    virtualSlotCount: 53,
    rttiChain: ["RangedPlantProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PuffSporeDefault","PuffSporePFDefault","SeashroomDefault","SeashroomPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "RangedPlantProjectile" });
  }
}
