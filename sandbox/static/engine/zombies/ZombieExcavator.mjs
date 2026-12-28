/**
 * ZombieExcavator.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieExcavator.
 * RTTI Inheritance: ZombieExcavator -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24057c8 (212 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy, lostcity_excavator, iz_excavator, pharaoh_dot_template, beghouled_cowboy_template, lostcity_excavator_template
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { Zombie, DamageFlags } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const ZS_EXCAVATOR_SHOVEL = 16; // sub_b9fb1c (0xb9fb1c): ZS_EXCAVATOR_Shovel -> slots 204/205/206
const ZS_EXCAVATOR_DROPPING_SHOVEL = 17; // sub_b9fb1c (0xb9fb1c): ZS_EXCAVATOR_Dropping_Shovel -> slots 207/208/209
const SHOVEL_ARMOR_KIND = 13; // slot 187 (0xba2424) & slot 210 (0xba22e8): i32_7c == 13 ("Shovel")
const ZCOND_HYPNOTIZED = 11; // slot 71 (0xba0c34): sub_c3e44c(this, 11)
const ZCOND_NO_SHOVEL_ATTACK = 58; // slot 124 (0xba177c) & sub_ba17e8 (0xba17e8): sub_c3e44c(this, 58)
const DEG_TO_RAD_F32 = 0.017453292; // slot 43 (0xba0f08): CatchArcDegrees * 0.017453292f * 0.5f
const HALF_PI_F32 = 1.5707964; // slot 43 (0xba0f08): vertical projectile fallback angle when |vx| < 0.001f

export class ZombieExcavator extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24057c8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieExcavator", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "beghouled_cowboy",
      "lostcity_excavator",
      "iz_excavator",
      "pharaoh_dot_template",
      "beghouled_cowboy_template",
      "lostcity_excavator_template",
    ],
    referencedClipsAndEvents: [
      "Shovel",
      "shovel_attack",
      "drop_shovel",
      "use_shovel",
      "onShovelCompleted",
      "eat_shovel",
      "eat",
      "walk",
      "walk_no_shovel",
      "idle",
      "idle_no_shovel",
      "die_shovel",
      "die",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieExcavator" });
    this._excavatorDamageStage = 0; // +0x448 (i32_448)
    this._excavatorShovelTarget = null; // +1104 RtWeakPtr<PlantGroup>
  }

  // sub_c3f2e4(this, "Shovel") || this->i32_7c == 13
  cppHasShovel() {
    if (this.shovelLost) return false;
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      const shovelAr = this.armors.find((ar) => ar && String(ar.type || "").toLowerCase() === "shovel");
      if (shovelAr) {
        return !shovelAr.broken && (Boolean(shovelAr.invincible) || Number(shovelAr.hp || 0) > 0);
      }
    }
    const props = this.cppProps();
    return Boolean(this.shovelRect || props.ShovelRect);
  }

  // sub_1363ee8 / sub_1364888: RestrictionSet evaluation supporting includelist and excludelist
  cppEvalRestrictionSet(spec, names, board = null, fwChain = null) {
    if (!spec) return false;
    if (Array.isArray(spec)) {
      const low = spec.map((x) => String(x || "").toLowerCase());
      return names.some((n) => n && low.includes(String(n).toLowerCase()));
    }
    if (typeof spec === "object" && Array.isArray(spec.List)) {
      if (board && typeof board._h4_evalRestrictionSet === "function") {
        return Boolean(board._h4_evalRestrictionSet(spec, names, fwChain || []));
      }
      const listLow = spec.List.map((x) => String(x || "").toLowerCase());
      const inList = names.some((n) => n && listLow.includes(String(n).toLowerCase()));
      const isExclude = String(spec.ListType || "includelist").toLowerCase() === "excludelist";
      return isExclude ? !inList : inList;
    }
    return false;
  }

  // sub_ba1af8 @ 0xba1af8: computes 600p Board-Space ShovelRect (+0x240..+0x24c)
  cppGetShovelRect(board = null) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const sr = this.shovelRect || props.ShovelRect || null;
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.boardX || 0);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = 222.0 + visRow * 76.0;
    const posZ = Number(this.zHeightBoard || 0);
    if (!sr) return { mX: Math.trunc(posX), mY: Math.trunc(posY), mWidth: 0, mHeight: 0 };
    const rawW = Number(sr.mWidth ?? 0) | 0;
    const rawH = Number(sr.mHeight ?? 0) | 0;
    const rawMx = Number(sr.mX ?? 0);
    const rawMy = Number(sr.mY ?? 0);
    if (rawW <= 0 || rawH <= 0) {
      return { mX: Math.trunc(posX), mY: Math.trunc(posY), mWidth: 0, mHeight: 0 };
    }
    const halfW = (rawW >= 0 ? rawW : rawW + 1) >> 1;
    const facing = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
    const mX = Math.trunc((posX - halfW) + facing * rawMx);
    const mY = Math.trunc(((posY - posZ) - rawH) + rawMy);
    return { mX, mY, mWidth: rawW, mHeight: rawH };
  }

  // sub_ba1364 @ 0xba1364: checks if target plant can be shoveled rather than bashed
  cppCanShovelPlant(plant, board = null) {
    const b = board || this.m_board;
    if (!plant || !(plant.hp > 0) || plant.isPad || plant.isMint || plant.relocating || plant._relocation || (plant.instantFuse || 0) > 0) {
      return false;
    }
    if (b && typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(plant)) {
      return false;
    }
    const pm = b && typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(plant) : null;
    const fw = (pm && pm.frameworkChain) || plant.frameworkChain || [];
    if (fw.includes("PlantSpikeweed") || fw.includes("PlantSpikerock") || fw.includes("PlantGoldLeaf")) {
      return false;
    }
    const props = this.cppProps();
    const names = [plant.id, plant.typeName].filter(Boolean);
    // sub_ba1364 (0xba14d4): invincible plants are only shovelable if matched by PlantsShovelableWhileInvincible (+592)
    if (plant.invulnerable) {
      if (!this.cppEvalRestrictionSet(props.PlantsShovelableWhileInvincible, names, b, fw)) {
        return false;
      }
    }
    // sub_ba1364 (0xba16cc): plants matching PlantsToBashInsteadOfShovel (+632) are bashed, not shoveled
    if (this.cppEvalRestrictionSet(props.PlantsToBashInsteadOfShovel, names, b, fw)) {
      return false;
    }
    return true;
  }

  // sub_c41a24(this, floor((y - 160) / 76), &shovelRect): finds frontmost plant on row overlapping ShovelRect
  cppFindShovelTargetInRect(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants) || this.hypnotized) return null;
    const sRect = this.cppGetShovelRect(b);
    if (sRect.mWidth <= 0 || sRect.mHeight <= 0) return null;
    const zRow = Number(this.row || 0);
    let best = null;
    let bestX = this.walkingRight ? Infinity : -Infinity;
    for (const p of b.plants) {
      if (!p || !(p.hp > 0) || p.row !== zRow || p.isPad || p.isMint || p.relocating || p._relocation) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p, true)) continue;   // ducked plants too
      const pRect = typeof b._getPlantCollisionRectBoard === "function"
        ? b._getPlantCollisionRectBoard(p)
        : { mX: 207 + p.col * 64, mY: 168 + p.row * 76, mWidth: 51, mHeight: 64 };
      const overlaps = typeof b._rectsOverlapStrictBoard === "function"
        ? b._rectsOverlapStrictBoard(sRect, pRect)
        : ((sRect.mX + sRect.mWidth) > pRect.mX && sRect.mX < (pRect.mX + pRect.mWidth) && (sRect.mY + sRect.mHeight) > pRect.mY && sRect.mY < (pRect.mY + pRect.mHeight));
      if (!overlaps) continue;
      const px = 232.0 + Number(p.col || 0) * 64.0;
      if (!this.walkingRight ? (px > bestX) : (px < bestX)) {
        bestX = px;
        best = p;
      }
    }
    return best;
  }

  // sub_ba17e8 @ 0xba17e8: tries to transition from walk/eat into state 16 (ZS_EXCAVATOR_Shovel)
  cppTryStartShovel() {
    if (this.cppHasCondition(ZCOND_NO_SHOVEL_ATTACK) || this.hypnotized || this.launchArc) {
      return false;
    }
    if (!this.cppHasShovel()) {
      return false;
    }
    const b = this.m_board;
    const cand = this.cppFindShovelTargetInRect(b);
    if (!cand || !this.cppCanShovelPlant(cand, b)) {
      return false;
    }
    this._excavatorShovelTarget = cand;
    this.cppSetState(ZS_EXCAVATOR_SHOVEL);
    return true;
  }

  // sub_ba1c70 @ 0xba1c70: relocates shoveled cell plants by PreferredDistanceToThrowPlant; the move itself (including
  // Potato Mines flying in state 13 or going off when flung) is in shovelCellPlantsArc
  cppExecuteShovelFling(targetPlant, board = null, startColOverride = null, tossDistOverride = null) {
    const b = board || this.m_board;
    if (!b || !this.cppHasShovel()) return false;
    const props = this.cppProps();
    const startCol = typeof startColOverride === "number"
      ? startColOverride
      : (targetPlant && typeof targetPlant.col === "number" ? targetPlant.col : -1);
    if (startCol < 0) return false;
    const tossDist = Math.max(1, Number(tossDistOverride ?? props.PreferredDistanceToThrowPlant ?? 3));
    b._excavatorHasFlungPlant = true; // *(uint8_t*)(board + 0x52a) = 1
    let moved = false;
    if (typeof b._h4_shovelCellPlantsArc === "function") {
      moved = Boolean(b._h4_shovelCellPlantsArc(this, startCol, this.row, tossDist));
    }
    // sub_ba1c70 (0xba1c70 -> sub_9e83f4 @ 0x9e83f4): PlantRelocator plays "Play_Zomb_Future_Football_Mvmt_Fling"
    if (moved && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Future_Football_Mvmt_Fling");
    }
    return moved;
  }

  // "onShovelCompleted" delegate callback for slots 204 & 207 -> transitions back to ZS_Walk (state 1)
  cppOnShovelCompleted() {
    this._excavatorShovelTarget = null;
    this.cppStopAnim();
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // Default runtime bridge for BoardUpdate.mjs line 18408 when cppCoresOn is false
  cppStartDefaultShovelWindup(targetPlant, zProps, tpFw, board) {
    if (!this.canTargetPlantHeight() || !this.cppHasShovel() || !targetPlant) return false;
    if (!this._excavatorPropsSetup) {
      this._excavatorPropsSetup = true;
      this.m_board = board;
      this.setupFromProps();
    }
    if (!this.cppCanShovelPlant(targetPlant, board)) return false;
    const tossDist = Math.max(1, Number((zProps && zProps.PreferredDistanceToThrowPlant) ?? 3));
    const exPam = board._getPam("zombie", typeof board._zombiePamId === "function" ? board._zombiePamId(this) : (this.assetId || this.id));
    const exRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const shClip = (exRig && exPam && exRig.firstExistingClip(exPam, ["shovel_attack", "shovel", "smash"])) || "shovel_attack";
    const fullDur = (exRig && exPam && exRig.getClipDuration) ? exRig.getClipDuration(exPam, shClip, 84.0 / 30.0) : (84.0 / 30.0);
    const rawEvt = (exRig && exPam && exRig.getClipEventTime) ? exRig.getClipEventTime(exPam, shClip, ["use_shovel", "use_action"], 55.0 / 30.0) : (55.0 / 30.0);
    const fireSec = rawEvt > 0.05 ? rawEvt : (55.0 / 30.0);
    this._excavatorShovelTarget = targetPlant;
    this.eating = false;
    this._gsActive = false;
    this.smashClip = shClip;
    this.smashTimer = Math.max(fireSec + 0.35, fullDur);
    this.smashElapsed = 0;
    this._pendingWindupAction = {
      kind: "excavator_shovel",
      fireSec,
      fired: false,
      targetPlant,
      startCol: targetPlant.col,
      tossDist,
    };
    return true;
  }

  // ZombieExcavator::vfunc_71 (0xba0c34): condition 11 (tossed) sends it back to ZS_Walk (state 1), and vfunc_205
  // (0xba28ec) does the same from the shovel state, so the plant it was about to dig stays where it is. The default
  // runtime's windup has no state machine of its own, so a toss has to drop it here.
  cppCancelShovelOnToss() {
    const pwa = this._pendingWindupAction;
    if (!pwa || pwa.kind !== "excavator_shovel") return false;
    this._pendingWindupAction = null;
    this._excavatorShovelTarget = null;
    this.smashClip = "";
    this.smashTimer = 0;
    this.smashElapsed = 0;
    return true;
  }

  // ZombieExcavator::vfunc_35 @ 0xba11e0
  applyDamage(damageOrFlagSet, board = null) {
    this.initDamageVisualStage();
    if (damageOrFlagSet && typeof damageOrFlagSet.has === "function") {
      if (!damageOrFlagSet.has("shooter") && !damageOrFlagSet.has("magnet")) {
        this.getArmorImpactSound();
        if (!damageOrFlagSet.has("hits_shield_and_body")) {
          damageOrFlagSet.add("bypass_shield");
          return true;
        }
      }
      return false;
    }
    if (damageOrFlagSet && typeof damageOrFlagSet === "object") {
      const flags = Number(damageOrFlagSet.flags || 0);
      const shooterBit = Number(DamageFlags.SHOOTER || 0);
      if (!shooterBit || (flags & shooterBit) === 0) {
        damageOrFlagSet.flags = unionDamageFlags(flags, DamageFlags.BYPASS_SHIELD);
      }
      if (typeof super.takeDamage === "function" && board) {
        return super.takeDamage(damageOrFlagSet, board);
      }
    }
    return damageOrFlagSet;
  }

  // ZombieExcavator::vfunc_43 @ 0xba0f08
  canBeHitByProjectile(proj, pDmgFlags = [], zProps = null, board = null) {
    const b = board || this.m_board;
    const props = zProps || this.cppProps();
    const projNames = [
      proj && proj.projClassName,
      proj && proj.projAlias,
      proj && proj.projObjClass ? String(proj.projObjClass).replace(/Props$/i, "") : "",
    ].filter(Boolean);
    // 0xba0f54: sub_1363ee8(props + 672, projRtClass) -> ProjectileClassesToNeverBlock
    if (this.cppEvalRestrictionSet(props.ProjectileClassesToNeverBlock, projNames, b)) {
      return { handled: false, blocked: false, bypassShield: false };
    }
    const hasFlag = (name) => Array.isArray(pDmgFlags) && pDmgFlags.some((f) => String(f || "").toLowerCase() === name);
    const hasShooterOrMagnet = (!Array.isArray(pDmgFlags) || pDmgFlags.length === 0)
      ? Boolean(proj && !proj.lob && !proj.pierce)
      : (hasFlag("shooter") || hasFlag("magnet"));
    if (this.cppHasShovel() && !(proj && proj.lob) && !(proj && proj.pierce) && !hasFlag("bypass_shield") && hasShooterOrMagnet) {
      const vx = Number((proj && proj.vx) || 0);
      const vy = Number((proj && proj.vy) || 0);
      const facingRight = Boolean(this.walkingRight || this.hypnotized);
      const fromFront = !facingRight ? (vx > 0) : (vx < 0);
      if (fromFront) {
        const absVx = Math.abs(vx);
        const absVy = Math.abs(vy);
        const angRad = absVx >= 0.001 ? Math.atan(absVy / absVx) : HALF_PI_F32;
        const halfArcRad = Number(props.CatchArcDegrees ?? 120) * DEG_TO_RAD_F32 * 0.5;
        if (angRad < halfArcRad) {
          this.getArmorImpactSound();
          return { handled: true, blocked: true, bypassShield: false };
        }
      }
    }
    return { handled: true, blocked: false, bypassShield: true };
  }

  // ZombieExcavator::vfunc_71 @ 0xba0c34
  onConditionApplied(condOrBoard = null) {
    const isHypno = Boolean(this.hypnotized) || condOrBoard === ZCOND_HYPNOTIZED || String(condOrBoard || "").toLowerCase() === "hypnotized" || this.cppHasCondition(ZCOND_HYPNOTIZED);
    if (isHypno && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this._excavatorShovelTarget = null;
      this._pendingWindupAction = null;
      if (this.smashClip === "shovel_attack" || this.smashClip === "drop_shovel") {
        this.smashClip = "";
        this.smashTimer = 0;
        this.smashElapsed = 0;
      }
      if (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieExcavator")) {
        this.cppStopAnim();
        this.cppSetState(ZOMBIE_STATE.WALK);
      }
    }
  }

  // ZombieExcavator::vfunc_88 @ 0xba24c4
  getAttackRect(board = null) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const hasShovel = this.cppHasShovel();
    const isCppCore = typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieExcavator");
    const bashAll = this.cppEvalRestrictionSet(props.PlantsToBashInsteadOfShovel, ["__probe_plant__"], b);
    // In default runtime, BoardUpdate queries _getZombieAttackRectBoard once for both shovel detection and eating
    if (!isCppCore && hasShovel && !bashAll) {
      const sr = this.cppGetShovelRect(b);
      if (sr.mWidth > 0 && sr.mHeight > 0) {
        const extraX = Number(this.shovelAttackRectOffsetX ?? props.ShovelAttackRectOffsetX ?? 0) | 0;
        const facing = (this.walkingRight || this.hypnotized) ? -1 : 1;
        return { mX: sr.mX + facing * extraX, mY: sr.mY, mWidth: sr.mWidth, mHeight: sr.mHeight };
      }
    }
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.boardX || 0);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = 222.0 + visRow * 76.0;
    const posZ = Number(this.zHeightBoard || 0);
    const ar = this.attackRect || props.AttackRect || { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
    const rawW = ar.mWidth !== undefined ? (Number(ar.mWidth) | 0) : 0;
    const rawH = ar.mHeight !== undefined ? (Number(ar.mHeight) | 0) : 0;
    const rawMx = ar.mX !== undefined ? Number(ar.mX) : 0;
    const rawMy = ar.mY !== undefined ? Number(ar.mY) : 0;
    const shovelOffX = hasShovel ? (Number(this.shovelAttackRectOffsetX ?? props.ShovelAttackRectOffsetX ?? 0) | 0) : 0;
    if (Math.abs(rawMx) >= 50000 || rawW < 0 || rawH < 0) {
      return { mX: Math.trunc(posX + rawMx), mY: Math.trunc(posY + rawMy), mWidth: 0, mHeight: 0 };
    }
    const facing = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
    const halfW = (rawW >= 0 ? rawW : rawW + 1) >> 1;
    const mX = Math.trunc((posX - halfW) + facing * rawMx) + shovelOffX;
    const mY = Math.trunc(((posY - posZ) - rawH) + rawMy);
    // Point-probe AttackRect (e.g. lostcity_excavator {-15, 6, 0, 0}) intersects plant AABBs in Sexy::TRect::Intersects (sub_86f68c)
    const isPointProbe = rawW === 0 && rawH === 0 && (rawMx !== 0 || rawMy !== 0);
    return {
      mX,
      mY,
      mWidth: isPointProbe ? 1 : rawW,
      mHeight: isPointProbe ? 1 : rawH,
    };
  }

  // ZombieExcavator::vfunc_103 @ 0xba22e0
  canTargetPlantHeight() {
    return true;
  }

  // ZombieExcavator::vfunc_115 @ 0xba2388
  onArmorDropped(board = null, armorOrType = "Shovel") {
    const b = board || this.m_board;
    const typeName = typeof armorOrType === "string"
      ? armorOrType
      : String((armorOrType && (armorOrType.type || armorOrType.ArmorType)) || "");
    if (typeName.toLowerCase() !== "shovel") return;
    this.shovelLost = true;
    this._gsActive = false;
    this._excavatorShovelTarget = null;
    this._pendingWindupAction = null;
    this.syncShovelRigVisualState();
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      if (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieExcavator")) {
        this.eating = false;
        this.cppSetState(ZS_EXCAVATOR_DROPPING_SHOVEL);
      } else if (b) {
        const exPam = typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
        const exRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        if (exPam && exRig && exRig.hasClip && exRig.hasClip(exPam, "drop_shovel")) {
          this.eating = false;
          this.smashClip = "drop_shovel";
          this.smashClipOffset = 0;
          this.smashTimer = exRig.getClipDuration(exPam, "drop_shovel", 24.0 / 30.0);
          this.smashElapsed = 0;
        }
      }
    }
  }

  // ZombieExcavator::vfunc_124 @ 0xba177c
  updateStateWalk() {
    if (this.launchArc && !this.cppHasCondition(ZCOND_NO_SHOVEL_ATTACK)) {
      return;
    }
    if (this.cppTryStartShovel()) {
      return;
    }
    if (this.cppEatTarget()) {
      this.cppSetState(ZOMBIE_STATE.EAT);
    }
  }

  // ZombieExcavator::vfunc_127 @ 0xba1a30
  updateStateEat() {
    if (this.cppTryStartShovel()) {
      return;
    }
  }

  // ZombieExcavator::vfunc_169 @ 0xba235c
  setupFromProps() {
    this._excavatorDamageStage = 0;
    this.syncShovelRigVisualState();
    if (this.m_board) {
      this.m_board._hasExcavatorOnBoard = true; // *(uint8_t*)(board + 0x529) = 1
    }
  }

  // ZombieExcavator::vfunc_170 @ 0xba2cb4
  onPopAnimEvent(cmd, arg = "", frame = 0) {
    if (cmd === "use_shovel") {
      if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless && this.cppHasShovel()) {
        const b = this.m_board;
        const pwa = this._pendingWindupAction;
        const target = this._excavatorShovelTarget || (pwa && pwa.targetPlant) || null;
        const startCol = (pwa && typeof pwa.startCol === "number")
          ? pwa.startCol
          : (target && typeof target.col === "number" ? target.col : -1);
        const tossDist = pwa && typeof pwa.tossDist === "number" ? pwa.tossDist : null;
        if (target && this.cppCanShovelPlant(target, b)) {
          this.cppExecuteShovelFling(target, b, startCol, tossDist);
        } else if (pwa && startCol >= 0) {
          this.cppExecuteShovelFling(null, b, startCol, tossDist);
        }
        this._excavatorShovelTarget = null;
      }
      return;
    }
    if (typeof super.onPopAnimEvent === "function") {
      super.onPopAnimEvent(cmd, arg, frame);
    }
  }

  // ZombieExcavator::vfunc_177 @ 0xba22a8
  initDamageVisualStage() {
    const maxHp = Math.max(1, Number(this.maxHp || 350));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    const ratio = curHp / maxHp;
    this._excavatorDamageStage = ratio <= (1 / 3) ? 2 : ratio <= (2 / 3) ? 1 : 0;
    return this.syncShovelRigVisualState();
  }

  // ZombieExcavator::vfunc_186 @ 0xba2410
  getArmorImpactSound() {
    return this.clearExcavatorTossCount();
  }

  // ZombieExcavator::vfunc_187 @ 0xba2424
  spawnDroppedArmorParticle(armorKind = SHOVEL_ARMOR_KIND, board = null, opts = null) {
    const b = board || this.m_board;
    if (Number(armorKind) === SHOVEL_ARMOR_KIND) {
      this.shovelLost = true;
      if (this.m_animRig) {
        this.m_animRig.hasShovel = false;
      }
      if (b && typeof b._spawnZombiePartDrop === "function") {
        b._spawnZombiePartDrop(this, "armor", 0, opts);
      }
      this.onArmorDropped(b, "Shovel");
      return true;
    }
    this.syncShovelRigVisualState();
    return false;
  }

  // ZombieExcavator::vfunc_204 @ 0xba25b4
  enterStateShovel() {
    this.eating = false;
    this._gsActive = false;
    this.cppPlayAnim("shovel_attack", "once", this.cppOnShovelCompleted);
  }

  // ZombieExcavator::vfunc_205 @ 0xba28ec
  updateStateShovel() {
    if ((this.launchArc || this.hypnotized) && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this._excavatorShovelTarget = null;
      this.cppStopAnim();
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieExcavator::vfunc_206 @ 0xba2934
  exitStateShovel() {
    this._excavatorShovelTarget = null;
  }

  // ZombieExcavator::vfunc_207 @ 0xba2938
  enterStateDroppingShovel() {
    this.eating = false;
    this._gsActive = false;
    this.cppPlayAnim("drop_shovel", "once", this.cppOnShovelCompleted);
  }

  // ZombieExcavator::vfunc_208 @ 0xba2c70
  updateStateDroppingShovel() {}

  // ZombieExcavator::vfunc_209 @ 0xba2c74
  exitStateDroppingShovel() {}

  // ZombieExcavator::vfunc_210 @ 0xba22e8
  syncShovelRigVisualState() {
    const hasShovel = this.cppHasShovel();
    this.shovelLost = !hasShovel;
    if (this.m_animRig) {
      this.m_animRig.hasShovel = hasShovel;
      this.m_animRig.armorDamageStage = hasShovel ? (this._excavatorDamageStage | 0) : 0;
    }
  }

  // ZombieExcavator::vfunc_211 @ 0xba241c
  clearExcavatorTossCount() {
    this._excavatorDamageStage = 0;
  }
}
