/**
 * ZombieLostCityJane.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityJane.
 * RTTI Inheritance: ZombieLostCityJane -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d68a8 (204 virtual slots)
 * Bound Solstice Entities: lostcity_jane, iz_jane, lostcity_jane_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieLostCityJane extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d68a8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieLostCityJane", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lostcity_jane", "iz_jane", "lostcity_jane_template"],
    referencedClipsAndEvents: [
      "Play_Zomb_LostCity_Jane_Impact_Bounce",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_bac79c (0xbac79c): resolve ZombieLostCityJaneProps (+0x234 ProjectileBounceHeight, +0x238 ProjectileBounceTime, +0x23c ProjectileBounceDistance, +0x240 BounceableProjectiles)
  resolveResolveZombieLostCityJanePropsProjectileBounceHeight(zProps = null) {
    const p = zProps || this.props || {};
    return {
      ProjectileBounceHeight: Number(p.ProjectileBounceHeight ?? 600),
      ProjectileBounceTime: Math.max(0.05, Number(p.ProjectileBounceTime ?? 1.3)),
      ProjectileBounceDistance: Number(p.ProjectileBounceDistance ?? 800),
      BounceableProjectiles: Array.isArray(p.BounceableProjectiles) ? p.BounceableProjectiles : [],
    };
  }

  // sub_5ab660 (0x5ab660): RtWeakPtr/alias equality match against BounceableProjectiles
  resolveAbTestRtWeakPtr(prAlias, bounceList) {
    if (!prAlias || !Array.isArray(bounceList)) return false;
    return bounceList.some((rt) => {
      const s = String(rt || "");
      const m = s.match(/RTID\(([^@)]+)/i);
      return (m ? m[1] : s).trim().toLowerCase() === prAlias;
    });
  }

  // sub_628a1c (0x628a1c): BoardEntity::vfunc_43 base fallback
  invokeBaseCanBeHitByProjectile(boardOrProj, pr, pDmgFlags, zProps) {
    return typeof super.canBeHitByProjectile === "function"
      ? super.canBeHitByProjectile(boardOrProj, pr, pDmgFlags, zProps)
      : true;
  }

  // sub_c9f150 (0xc9f150): clear projectile target & record Jane in hitSet
  resolveClearProjectileTarget(proj) {
    if (proj.hitSet && typeof proj.hitSet.add === "function") proj.hitSet.add(this);
    proj.target = null;
    return proj;
  }

  // sub_6d0dc0 (0x6d0dc0): compute parabolic bounce acceleration & peak height
  updateSpikeweedInternal(bApexBu, bT) {
    const bAcc = bApexBu / Math.max(0.01, bT * 0.5 - bT * bT * 0.125);
    return (bAcc * bT * 0.5) * (bAcc * bT * 0.5) / (2 * bAcc);
  }

  // sub_ca2d50 (0xca2d50): Projectile::BounceTo trajectory rewrite
  updateKernelpultInternal(proj, bDistPx, bT, bPeakBu, BOARD_TO_PX, endY) {
    const curY = (proj.y ?? 0) - (proj.zHeight || 0);
    proj.lob = true;
    proj.startX = proj.x ?? 0;
    proj.y = curY;
    proj.startY = curY;
    proj.zHeight = 0;
    proj.dzDt = 0;
    proj.lobEndX = (proj.x ?? 0) + bDistPx;
    proj.lobEndY = endY;
    proj.flightTime = bT;
    proj.peakH = bPeakBu * BOARD_TO_PX;
    proj.age = 0;
    proj.vx = bDistPx / bT;
    proj.vy = (endY - curY) / bT;
    return proj;
  }

  // sub_a38d18 (0xa38d18): AudioMgr::Play event helper
  invokePostEvent(board, sfxName, colPos) {
    if (board && typeof board._playSfx === "function") board._playSfx(sfxName, colPos);
    return sfxName;
  }

  // ZombieLostCityJane::vfunc_43 — resolves ZombieLostCityJaneProps (0xbac79c), matches BounceableProjectiles via RtWeakPtr equality (0x5ab660),
  // clears target (0xc9f150), scales distance/height (0x6d0dc0), arcs projectile via Projectile::BounceTo (0xca2d50), plays Play_Zomb_LostCity_Jane_Impact_Bounce (0xa38d18),
  // or falls back to BoardEntity::vfunc_43 (0x628a1c)
  // vfunc_43 @ 0xbac558
  canBeHitByProjectile(boardOrProj, pr = null, pDmgFlags = undefined, zProps = null) {
    // When invoked as BoardUpdate.mjs pre-AABB gate (board, pr, pDmgFlags, zProps), allow AABB test to run so bounce fires at exact parasol contact.
    if (Array.isArray(pDmgFlags)) {
      return "allow";
    }
    const proj = pr || boardOrProj;
    const board = pr ? boardOrProj : null;
    if (!proj) return true;
    const props = this.resolveResolveZombieLostCityJanePropsProjectileBounceHeight(zProps);
    const prAlias = String(proj.projAlias || proj.typeName || "").toLowerCase();
    const isBounceable = this.resolveAbTestRtWeakPtr(prAlias, props.BounceableProjectiles);
    if (!isBounceable || this.hypnotized) {
      return this.invokeBaseCanBeHitByProjectile(boardOrProj, pr, pDmgFlags, zProps);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    this.resolveClearProjectileTarget(proj);
    const bT = props.ProjectileBounceTime;
    const bDistPx = props.ProjectileBounceDistance * BOARD_TO_PX;
    const bPeakBu = this.updateSpikeweedInternal(props.ProjectileBounceHeight, bT);
    const endY = LAWN_Y + ((this.row ?? 0) + PLANT_CELL_Y) * CELL_H;
    this.updateKernelpultInternal(proj, bDistPx, bT, bPeakBu, BOARD_TO_PX, endY);
    this.invokePostEvent(board, "Play_Zomb_LostCity_Jane_Impact_Bounce", ((this.x ?? LAWN_X) - LAWN_X) / CELL_W);
    return true;
  }

  // vfunc_189 @ 0xc0cf94
  getShockEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK";
  }

  // vfunc_190 @ 0xc0cfec
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombieLostCityJane", ZombieLostCityJane, "Zombie", ZombieLostCityJane.binaryMetadata);
export default ZombieLostCityJane;
