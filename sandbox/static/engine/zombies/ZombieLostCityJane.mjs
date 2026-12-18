/**
 * ZombieLostCityJane.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityJane.
 * RTTI Inheritance: ZombieLostCityJane -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: lostcity_jane, iz_jane, lostcity_jane_template
 */
import { Zombie } from "./Zombie.mjs";

function parseProjectileRtidAlias(rtid, board) {
  if (board && typeof board._h4_parseRtidAlias === "function") {
    return String(board._h4_parseRtidAlias(rtid) || "");
  }
  const s = String(rtid || "").trim();
  const m = /^RTID\(([^@)]+)/i.exec(s);
  return m ? m[1] : s;
}

export class ZombieLostCityJane extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d68a8",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieLostCityJane",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_jane", "iz_jane", "lostcity_jane_template"],
    referencedClipsAndEvents: [
      "Play_Zomb_LostCity_Jane_Impact_Bounce",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityJane" });
  }

  // ZombieLostCityJane::vfunc_43 @ 0xbac558
  canBeHitByProjectile(boardOrProj, prArg = null, zPropsArg = null, ctx = null) {
    // Checks team hostility (RealObject::vfunc_22 / 0x5b0644 & Zombie::vfunc_21 / 0xc4d594),
    // resolves ZombieLostCityJaneProps via sub_bac79c (0xbac79c), matches the incoming projectile's
    // sheet against BounceableProjectiles (sub_5ab660 / 0x5ab660), and either deflects the projectile
    // off the parasol (sub_c9f150 / 0xc9f150 + sub_6d0dc0 / 0x6d0dc0 + sub_ca2d50 / 0xca2d50 +
    // sub_a38d18 / 0xa38d18 "Play_Zomb_LostCity_Jane_Impact_Bounce") or delegates to
    // BoardEntity::vfunc_43 (0x628a1c) so non-bounceable projectiles hit normally.
    const hasBoardArg = prArg !== null && typeof prArg === "object";
    const board = hasBoardArg ? boardOrProj : (this.m_board || (boardOrProj && boardOrProj.m_board) || null);
    const pr = hasBoardArg ? prArg : boardOrProj;
    if (!pr || typeof pr !== "object") {
      return "allow";
    }

    // RealObject::vfunc_22 (0x5b0644) -> Zombie::vfunc_21 (0xc4d594): same-team projectiles do not hit or bounce
    const janeOnPlantTeam = Boolean(this.hypnotized || this.isAlliedZomboid || this.isHypnotized);
    const projOnZombieTeam = Boolean(pr.fromZombie || pr.zombieProjectile || pr.team === "zombie");
    const isHostileTeam = janeOnPlantTeam === projOnZombieTeam;
    if (!isHostileTeam) {
      return hasBoardArg ? "skip" : true;
    }

    // sub_bac79c (0xbac79c): rt_dynamic_cast<ZombieLostCityJaneProps>(this + 1088)
    const zProps =
      zPropsArg ||
      (typeof this.cppProps === "function" ? this.cppProps() : null) ||
      this.props ||
      this.rawProps ||
      {};

    // ZOMBIEPROPERTIES.json ZombieLostCityJaneDefault BounceableProjectiles, compared via sub_5ab660 (0x5ab660)
    const bounceList = Array.isArray(zProps.BounceableProjectiles) ? zProps.BounceableProjectiles : [];
    const prAlias = String(pr.projAlias || pr.typeName || pr.id || "").toLowerCase();
    const isBounceable =
      Boolean(prAlias) &&
      bounceList.some((rt) => parseProjectileRtidAlias(rt, board).toLowerCase() === prAlias);

    if (!isBounceable) {
      // Fallback to base BoardEntity::vfunc_43 (0x628a1c): non-bounceable projectile hits zombie normally
      return hasBoardArg ? "allow" : false;
    }

    // sub_c9f150 (0xc9f150): clear projectile target offset +0x118 to 0
    pr._target118 = 0;
    if (pr.hitSet && typeof pr.hitSet.add === "function") {
      pr.hitSet.add(this);
    }

    // ZOMBIEPROPERTIES.json ZombieLostCityJaneDefault ProjectileBounceTime / ProjectileBounceDistance / ProjectileBounceHeight
    const bT = Math.max(0.05, Number(zProps.ProjectileBounceTime ?? 0.9));
    const bDistBu = Number(zProps.ProjectileBounceDistance ?? 160);
    const bApex = Number(zProps.ProjectileBounceHeight ?? 120);

    if (pr._true3DLob && typeof pr.boardX === "number") {
      // ZombieLostCityJane::vfunc_43 (0xbac558) & sub_ca2d50 (0xca2d50): deflect 3D lobbed projectile upward off parasol canopy
      const rawZ0 = Number(pr.boardZ || 60);
      const z0 = Math.min(85, Math.max(35, rawZ0));
      pr.boardZ = z0;
      const targetPeakZ = Math.max(bApex, z0 + 75.0);
      const liftAboveMid = Math.max(45.0, targetPeakZ - 0.5 * z0);
      const acc = -(8.0 * liftAboveMid) / (bT * bT);
      pr.vxBoard = bDistBu / bT;
      pr.vyBoard = 0;
      pr.vzBoard = (0.0 - z0) / bT - 0.5 * acc * bT;
      pr.azBoard = acc;
      const cellH = (ctx && ctx.CELL_H) || (board && board.CELL_H) || 116.736;
      pr.zHeight = z0 * (cellH / 76.0);
      // sub_a38d18 (0xa38d18): AudioMgr play "Play_Zomb_LostCity_Jane_Impact_Bounce"
      const lawnX = (ctx && ctx.LAWN_X) ?? (board && board.LAWN_X) ?? 457;
      const cellW = (ctx && ctx.CELL_W) || (board && board.CELL_W) || 98.304;
      if (board && typeof board._playSfx === "function") {
        const panCol = typeof this.x === "number" ? (this.x - lawnX) / cellW : Number(this.col || 0);
        board._playSfx("Play_Zomb_LostCity_Jane_Impact_Bounce", panCol);
      }
      return hasBoardArg ? "bounced_3d" : true;
    }

    // 2D lob trajectory representation of sub_ca2d50 (0xca2d50): a = -apex / (T/2 - T^2/8), peak = vz^2 / (2|a|)
    const cellW = (ctx && ctx.CELL_W) || (board && board.CELL_W) || 98.304;
    const cellH = (ctx && ctx.CELL_H) || (board && board.CELL_H) || 116.736;
    const lawnX = (ctx && ctx.LAWN_X) ?? (board && board.LAWN_X) ?? 457;
    const lawnY = (ctx && ctx.LAWN_Y) ?? (board && board.LAWN_Y) ?? 107.36;
    const plantCellY = (ctx && ctx.PLANT_CELL_Y) ?? (52.0 / 76.0);
    const boardToPx = (ctx && ctx.BOARD_TO_PX) || (cellW / 64.0);
    const bDistPx = bDistBu * boardToPx;
    const bAcc = bApex / Math.max(0.01, bT * 0.5 - bT * bT * 0.125);
    const bPeakBu = (bAcc * bT * 0.5) * (bAcc * bT * 0.5) / (2 * bAcc);
    const curY = (pr.y || 0) - (pr.zHeight || 0);
    const endY = lawnY + (Number(this.row || 0) + plantCellY) * cellH;
    const hitImpactX = ctx && typeof ctx.hitImpactX === "number" ? ctx.hitImpactX : Number(pr.x || 0);

    pr.lob = true;
    pr.x = hitImpactX;
    pr.startX = pr.x;
    pr.y = curY;
    pr.startY = curY;
    pr.zHeight = 0;
    pr.dzDt = 0;
    pr.lobEndX = pr.x + bDistPx;
    pr.lobEndY = endY;
    pr.flightTime = bT;
    pr.peakH = bPeakBu * boardToPx;
    pr.age = 0;
    pr.vx = bDistPx / bT;
    pr.vy = (endY - curY) / bT;

    if (!ctx && board && typeof board._playSfx === "function") {
      // sub_a38d18 (0xa38d18): AudioMgr play "Play_Zomb_LostCity_Jane_Impact_Bounce"
      const panCol = typeof this.x === "number" ? (this.x - lawnX) / cellW : Number(this.col || 0);
      board._playSfx("Play_Zomb_LostCity_Jane_Impact_Bounce", panCol);
    }
    return hasBoardArg ? "bounced_2d" : true;
  }

  // ZombieLostCityJane::vfunc_189 @ 0xc0cf94
  getElectrocuteEffectPam() {
    // ZombieLostCityJane::vfunc_189 (0xc0cf94): returns "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK"
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK";
  }

  // ZombieLostCityJane::vfunc_190 @ 0xc0cfec
  getAshEffectPam() {
    // ZombieLostCityJane::vfunc_190 (0xc0cfec): returns "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH"
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH";
  }
}
