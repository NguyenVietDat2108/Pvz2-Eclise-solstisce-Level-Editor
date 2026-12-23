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
    // Checks team hostility (Projectile::vfunc_22 & Zombie::vfunc_21 / 0xc4d594),
    // resolves ZombieLostCityJaneProps via sub_bac79c (0xbac79c), matches the incoming projectile's
    // sheet against BounceableProjectiles (sub_5ab660 / 0x5ab660), and either deflects the projectile
    // off the parasol (sub_c9f150 / 0xc9f150 + sub_ca2d50 / 0xca2d50 + "Play_Zomb_LostCity_Jane_Impact_Bounce")
    // or delegates to BoardEntity::vfunc_43 (0x628a1c) so non-bounceable projectiles hit normally.
    const hasBoardArg = prArg !== null && typeof prArg === "object";
    const board = hasBoardArg ? boardOrProj : (this.m_board || (boardOrProj && boardOrProj.m_board) || null);
    const pr = hasBoardArg ? prArg : boardOrProj;
    if (!pr || typeof pr !== "object") {
      return "allow";
    }
    // an already bounced shot has collision flags 0: Zombie::vfunc_21(0) is false, nothing left to do
    if (pr._parasolBounce) {
      return hasBoardArg ? "skip" : true;
    }

    // Projectile::vfunc_22 -> Zombie::vfunc_21 (0xc4d594): same-team projectiles do not hit or bounce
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

    // The engine collides only once the shot's rect overlaps her HitRect (125 BU tall); the sandbox 2D lob
    // test is x-only, so a shot still above the parasol has not touched it yet
    if (!pr._true3DLob && pr.lob && ctx && ctx.hitRect && board && typeof board._screenToBoardY === "function") {
      const shot = ctx.shotRect || {};
      const bottom = board._screenToBoardY(Number(pr.y || 0) - Number(pr.zHeight || 0))
        + Number(shot.mY ?? -10) + Number(shot.mHeight ?? 20);
      if (bottom < ctx.hitRect.mY) return "above";
    }

    // sub_c9f150 (0xc9f150) writes the shot's cached collision flags (+0x118) to 0. The collision pass at
    // 0xc9e850 returns at once for them, and the ground impact (vfunc_36) sits inside that pass, so from the
    // next step on the shot hits nothing, never splashes and never lands.
    if (pr.hitSet && typeof pr.hitSet.add === "function") {
      pr.hitSet.add(this);
    }

    // sub_ca2d50 (0xca2d50) throws it at (current x + ProjectileBounceDistance, same y and z):
    //   az = -(ProjectileBounceHeight - z0) / (T/2 - T^2/8), vz = -az*T/2, vx = distance / T
    // Projectile::vfunc_40 keeps integrating that with no ground stop, so it falls out of the screen.
    const bT = Math.max(0.05, Number(zProps.ProjectileBounceTime ?? 0.9));
    const bDistBu = Number(zProps.ProjectileBounceDistance ?? 160);
    const bHeight = Number(zProps.ProjectileBounceHeight ?? 120);
    const cellW = (ctx && ctx.CELL_W) || (board && board.CELL_W) || 98.304;
    const cellH = (ctx && ctx.CELL_H) || (board && board.CELL_H) || 116.736;
    const lawnX = (ctx && ctx.LAWN_X) ?? (board && board.LAWN_X) ?? 457;
    const drawY = Number(pr.y || 0) - (pr.lob ? Number(pr.zHeight || 0) : 0);
    const groundY = typeof pr.groundY === "number" ? pr.groundY : Number(pr.y || 0);
    const z0 = (groundY - drawY) / (cellH / 76.0);
    const az = -(bHeight - z0) / Math.max(0.01, bT * 0.5 - bT * bT * 0.125);
    pr._parasolBounce = { t: 0, started: false, groundY, z: z0, vx: bDistBu / bT, vz: -az * bT * 0.5, az };

    // sub_a38d18 (0xa38d18): AudioMgr play "Play_Zomb_LostCity_Jane_Impact_Bounce"
    if (board && typeof board._playSfx === "function") {
      const panCol = typeof this.x === "number" ? (this.x - lawnX) / cellW : Number(this.col || 0);
      board._playSfx("Play_Zomb_LostCity_Jane_Impact_Bounce", panCol);
    }
    return hasBoardArg ? "bounced" : true;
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
