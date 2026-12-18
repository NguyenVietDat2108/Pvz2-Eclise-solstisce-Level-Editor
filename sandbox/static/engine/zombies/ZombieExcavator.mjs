/**
 * ZombieExcavator.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieExcavator.
 * RTTI Inheritance: ZombieExcavator -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24057c8 (212 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy, lostcity_excavator, iz_excavator, pharaoh_dot_template, beghouled_cowboy_template, lostcity_excavator_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieExcavatorProps {
  constructor(init = null) {
    this.CatchArcDegrees = 120.0; // +0x234
    this.PreferredDistanceToThrowPlant = 3; // +0x238
    this.ShovelAttackRectOffsetX = -30; // +0x23c
    this.ShovelRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 }; // +0x240
    this.PlantsShovelableWhileInvincible = { ListType: "excludelist", List: [] }; // +0x250
    this.PlantsToBashInsteadOfShovel = { ListType: "excludelist", List: [] }; // +0x278
    this.ProjectileClassesToNeverBlock = { ListType: "excludelist", List: [] }; // +0x2a0
    if (init && typeof init === "object") {
      Object.assign(this, init);
    }
  }
}

export class ZombieExcavator extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24057c8",
    virtualSlotCount: 212,
    rttiChain: [
      "ZombieExcavator",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "beghouled_cowboy",
      "lostcity_excavator",
      "iz_excavator",
      "pharaoh_dot_template",
      "beghouled_cowboy_template",
      "lostcity_excavator_template",
    ],
    referencedClipsAndEvents: ["Shovel", "use_shovel", "onShovelCompleted"],
  });

  constructor(...args) {
    super(...args);
    this.i32_7c = 13; // +0x7c (armor type 13 = Shovel)
    this.m_helmDamageIndex = 0; // +0x448 (i32_448)
    this.m_plantGroupToShovel = null; // +0x450 (RtWeakPtr<PlantGroup>)
  }

  // sub_ba0d40 @ 0xba0d40: dynamic_cast<ZombieExcavatorProps*>(this->m_props)
  resolveDynamicCastZombieExcavatorProps(board = null, zPropsOverride = null) {
    if (zPropsOverride && typeof zPropsOverride === "object") {
      return zPropsOverride;
    }
    if (this.m_props && typeof this.m_props === "object") {
      return this.m_props;
    }
    const obbObj = this.obb && this.obb.props && this.obb.props.objdata;
    if (obbObj && typeof obbObj === "object") {
      return obbObj;
    }
    if (board && typeof board._h4_getZombieMeta === "function") {
      const meta = board._h4_getZombieMeta(this);
      if (meta && meta.props) return meta.props;
    }
    if (!this._defaultExcavatorProps) {
      this._defaultExcavatorProps = new ZombieExcavatorProps();
    }
    return this._defaultExcavatorProps;
  }

  // sub_7ca164 @ 0x7ca164: copy-construct DamageInfo payload before setting flag bit 4
  clonePlantStateSnapshot(damageInfo) {
    if (damageInfo && typeof damageInfo === "object") {
      return {
        ...damageInfo,
        flags: Number(damageInfo.flags ?? 0),
        hasBit33: Boolean(damageInfo.hasBit33 || damageInfo.bypassShovelFlag),
      };
    }
    return {
      damage: Number(damageInfo ?? 0),
      flags: 0,
      hasBit33: false,
    };
  }

  // sub_c43b90 @ 0xc43b90: base Zombie::vfunc_35 damage application
  invokeBaseApplyDamage(clonedDamageInfo, arg2, arg3) {
    this._lastExcavatorDamageFlags = clonedDamageInfo.flags;
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(clonedDamageInfo, arg2, arg3);
    }
    const dmg = Math.max(0, Number(clonedDamageInfo.damage ?? 0));
    if (dmg > 0 && typeof this.hp === "number") {
      this.hp = Math.max(0, this.hp - dmg);
    }
    return dmg;
  }

  // sub_7e04c0 @ 0x7e04c0: resolve ProjectileType / class descriptor from Projectile instance
  resolveCanonicalProjectileType(proj) {
    if (!proj || typeof proj !== "object") {
      return { className: "" };
    }
    return {
      className: String(
        proj.projClassName ||
        proj.projObjClass ||
        proj.projAlias ||
        proj.className ||
        proj.type ||
        ""
      ),
    };
  }

  // sub_1363ee8 @ 0x1363ee8: evaluate StringRestrictionSet (ProjectileClassesToNeverBlock)
  resolveEeEvaluateStringRestrictionSet(restrictionSet, projClassName) {
    if (!restrictionSet || !projClassName) return false;
    const needle = String(projClassName).toLowerCase();
    const list = Array.isArray(restrictionSet)
      ? restrictionSet
      : Array.isArray(restrictionSet.List)
        ? restrictionSet.List
        : [];
    const listType = String(restrictionSet.ListType || "excludelist").toLowerCase();
    const matched = list.some((entry) => String(entry || "").toLowerCase() === needle);
    if (listType === "includelist") {
      return matched;
    }
    return list.length > 0 && matched;
  }

  // sub_c3f2e4 @ 0xc3f2e4: check if named armor ("Shovel") is currently intact on this zombie
  resolveCheckNamedArmor() {
    if (this.shovelLost) return false;
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      const hasShovel = this.armors.some((ar) => {
        const nm = String((ar && (ar.typeName || ar.name || ar.armorType || ar.id)) || "");
        return nm.toLowerCase().includes("shovel") && Number(ar.hp ?? 1) > 0;
      });
      if (hasShovel) return true;
    }
    return Number(this.i32_7c ?? 13) === 13 && !this.shovelLost;
  }

  // sub_c3e418 @ 0xc3e418: facing direction sign (-1.0 facing left, +1.0 facing right / hypnotized)
  resolveFacingDirectionSign() {
    return (this.hypnotized || this.walkingRight) ? 1.0 : -1.0;
  }

  // sub_c3e44c @ 0xc3e44c: check if ZombieCondition is active (11 = disarm/magnet, 58 = gummed/immobilized)
  hasZombieConditionFlag(condId, incomingCondId = -1) {
    if (incomingCondId === condId) return true;
    if (condId === 58) {
      return Boolean((this.gumHp || 0) > 0 || (this.activeConditions && this.activeConditions.gummed > 0));
    }
    return Boolean(this._conditions instanceof Set && this._conditions.has(condId));
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dead or dying
  isZombieDyingOrDead() {
    return Boolean(
      this.dying ||
      this.dead ||
      this.mowedDown ||
      this.bleedingOut ||
      (typeof this.hp === "number" && this.hp <= 0)
    );
  }

  // sub_c4d588 @ 0xc4d588: check if zombie locomotion/action is incapacitated (frozen, stunned, buttered)
  resolveCheckZombieLocomotion() {
    return Boolean(
      (this.freezeTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0 ||
      (this.butterTimer || 0) > 0 ||
      (this.gumHp || 0) > 0
    );
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_state = stateId;
    if (stateId === 16) {
      this.enterStateExcavatorShovel();
    } else if (stateId === 17) {
      this.enterStateExcavatorDroppingShovel();
    }
    return stateId;
  }

  // sub_c4de78 @ 0xc4de78: base Zombie::vfunc_88 attack rect calculation
  invokeBaseGetAttackRect(board) {
    if (board && typeof board._getZombieAttackRectBoard === "function") {
      return { ...board._getZombieAttackRectBoard(this) };
    }
    const ar = (this.shovelRect && !this.shovelLost && Number(this.shovelRect.mWidth) > 0)
      ? this.shovelRect
      : (this.attackRect || { mX: -10, mY: 10, mWidth: 30, mHeight: 95 });
    const bx = Number(this.m_posX ?? this.boardX ?? 200);
    const by = Number(this.m_posY ?? (222 + Number(this.row || 0) * 76));
    return {
      mX: Math.trunc(bx + Number(ar.mX ?? -10)),
      mY: Math.trunc(by + Number(ar.mY ?? 10)),
      mWidth: Number(ar.mWidth ?? 30) | 0,
      mHeight: Number(ar.mHeight ?? 95) | 0,
    };
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr handle resolves to a live object
  resolveWeakPtr(ref) {
    if (!ref) return false;
    if (Array.isArray(ref.plants)) {
      return ref.plants.some((p) => p && (typeof p.hp !== "number" || p.hp > 0));
    }
    return typeof ref.hp !== "number" || ref.hp > 0;
  }

  // sub_14d90e4 @ 0x14d90e4 & sub_14d91c8 @ 0x14d91c8: reset / assign RtWeakPtr
  createWeakPtrHandle() {
    return null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(fieldKey, newVal) {
    this[fieldKey] = newVal;
    return newVal;
  }

  // sub_ba1364 @ 0xba1364: verify all plants in PlantGroup are shovelable (not unstealable/underground/bash-only)
  resolveVerifyAllPlants(board, plantGroupOrPlant, zProps = null, tpFw = null) {
    if (!this.resolveWeakPtr(plantGroupOrPlant)) return false;
    const props = this.resolveDynamicCastZombieExcavatorProps(board, zProps);
    const plants = Array.isArray(plantGroupOrPlant.plants)
      ? plantGroupOrPlant.plants
      : [plantGroupOrPlant];
    for (let i = 0; i < plants.length; i++) {
      const p = plants[i];
      if (!p || (typeof p.hp === "number" && p.hp <= 0) || p.isPad || p.isMint || p._relocation) {
        return false;
      }
      if (p.invulnerable) {
        const allowInv = props.PlantsShovelableWhileInvincible;
        if (!allowInv || !this.resolveEeEvaluateStringRestrictionSet(allowInv, p.id || p.typeName)) {
          return false;
        }
      }
      const bashSet = props.PlantsToBashInsteadOfShovel;
      if (bashSet && board && typeof board._h4_evalRestrictionSet === "function") {
        if (board._h4_evalRestrictionSet(bashSet, [p.id, p.typeName])) return false;
      } else if (bashSet && this.resolveEeEvaluateStringRestrictionSet(bashSet, p.id || p.typeName)) {
        return false;
      }
      const fw = tpFw || p.frameworkChain || [];
      if (
        Array.isArray(fw) &&
        (fw.includes("PlantSpikeweed") || fw.includes("PlantSpikerock") || fw.includes("PlantGoldLeaf"))
      ) {
        return false;
      }
    }
    return true;
  }

  // sub_ba17e8 @ 0xba17e8: scan ShovelRect for shovelable PlantGroup and enter state 16 (ZS_EXCAVATOR_Shovel)
  resolveScanShovelRectShovelable(board = null, candidatePlant = null, zProps = null, tpFw = null) {
    if (this.hasZombieConditionFlag(58) || this.resolveCheckZombieLocomotion()) return 0;
    if (!this.resolveCheckNamedArmor() && Number(this.i32_7c ?? 0) !== 13) return 0;
    const target = candidatePlant || this.m_plantGroupToShovel;
    if (!target || !this.resolveVerifyAllPlants(board, target, zProps, tpFw)) {
      return 0;
    }
    this.assignWeakPtr("m_plantGroupToShovel", target);
    this.transitionZombieState(16, 0);
    return 1;
  }

  // sub_ba1c70 @ 0xba1c70: relocate/toss shoveled PlantGroup backward by PreferredDistanceToThrowPlant
  resolveRelocateTossShoveled(board, plantGroup) {
    const b = this.getActiveBoard(board);
    if (b) {
      b._hasExcavatorShoveledPlant = 1; // board + 0x52a = 1
    }
    const props = this.resolveDynamicCastZombieExcavatorProps(b);
    const tossDist = Math.max(1, Number(props.PreferredDistanceToThrowPlant ?? 3) | 0);
    const primary = Array.isArray(plantGroup && plantGroup.plants) ? plantGroup.plants[0] : plantGroup;
    if (b && primary && typeof b._h4_shovelCellPlantsArc === "function") {
      return b._h4_shovelCellPlantsArc(this, Number(primary.col ?? 0), Number(primary.row ?? this.row ?? 0), tossDist);
    }
    if (primary && typeof primary.col === "number") {
      primary.col += tossDist;
      return true;
    }
    return false;
  }

  // sub_c5082c @ 0xc5082c: base Zombie::vfunc_127 eating update
  invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    return super.updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // sub_c4fbb0 @ 0xc4fbb0: base Zombie::vfunc_170 PopAnim event handler
  invokeBaseOnPopAnimEvent(boardOrClip, eventOrCmd, frameIdx) {
    return super.onPopAnimEvent(boardOrClip, eventOrCmd, frameIdx);
  }

  // sub_14d90fc @ 0x14d90fc & sub_6fdddc @ 0x6fdddc: build reflected RMethod callback delegate ("onShovelCompleted")
  wrapWeakPtr() {
    return this;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: targetRef, method: String(methodName || "onShovelCompleted") };
  }

  // sub_ba2704 @ 0xba2704: play "shovel_attack" clip on ZombieAnimRig with completion delegate
  resolvePlayShovelAttack(rig, callbackDelegate) {
    if (rig) {
      rig._activeClip = "shovel_attack";
      rig._clipCallback = callbackDelegate ? callbackDelegate.method : "onShovelCompleted";
    }
    return true;
  }

  // sub_ba2a88 @ 0xba2a88: play "drop_shovel" clip on ZombieAnimRig with completion delegate
  resolvePlayDropShovel(rig, callbackDelegate) {
    if (rig) {
      rig._activeClip = "drop_shovel";
      rig._clipCallback = callbackDelegate ? callbackDelegate.method : "onShovelCompleted";
    }
    return true;
  }

  // Reflected RMethod onShovelCompleted @ 0xba2c78: returns alive Excavator to walk state 1
  _onShovelCompleted() {
    if (!this.isZombieDyingOrDead()) {
      return this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_35 @ 0xba11e0
  // Clones incoming DamageInfo (sub_7ca164), sets damage flag bit 4 when bit 33 is clear, and calls Zombie::vfunc_35 (0xc43b90).
  applyDamage(damageInfo, arg2 = null, arg3 = null) {
    const cloned = this.clonePlantStateSnapshot(damageInfo);
    if (!cloned.hasBit33) {
      cloned.flags = (cloned.flags | 4) >>> 0;
    }
    return this.invokeBaseApplyDamage(cloned, arg2, arg3);
  }

  // vfunc_43 @ 0xba0f08
  // Evaluates ProjectileClassesToNeverBlock (sub_7e04c0, sub_1363ee8), checks intact Shovel armor (sub_c3f2e4 / i32_7c == 13),
  // and compares incoming projectile trajectory angle against CatchArcDegrees * 0.017453292 * 0.5 (sub_c3e418, sub_ba0d40).
  canBeHitByProjectile(boardOrProj, pr = null, pDmgFlags = null, zProps = null) {
    const isLiveBoardCall = Boolean(boardOrProj && pr && typeof pr === "object");
    const board = isLiveBoardCall ? boardOrProj : null;
    const proj = isLiveBoardCall ? pr : boardOrProj;
    const props = this.resolveDynamicCastZombieExcavatorProps(board, zProps);
    const projType = this.resolveCanonicalProjectileType(proj);
    if (this.resolveEeEvaluateStringRestrictionSet(props.ProjectileClassesToNeverBlock, projType.className)) {
      this._lastShovelBlockedProjectile = false;
      return isLiveBoardCall ? "skip" : 0;
    }

    let blockedByShovel = false;
    const hasShovel = this.resolveCheckNamedArmor() || Number(this.i32_7c ?? 0) === 13;
    if (hasShovel && proj && !proj.lob && !proj.pierce) {
      const flagsArr = Array.isArray(pDmgFlags) ? pDmgFlags : (Array.isArray(proj.damageFlags) ? proj.damageFlags : []);
      const hasShooterFlag = flagsArr.length === 0 || flagsArr.some((f) => String(f || "").toLowerCase() === "shooter");
      if (hasShooterFlag) {
        const facing = this.resolveFacingDirectionSign();
        const vx = Number(proj.vx ?? proj.velX ?? 0);
        const vy = Number(proj.vy ?? proj.velY ?? 0);
        const comingFromFront = (vx > 0.0) !== (facing > 0.0);
        if (comingFromFront) {
          const absVx = Math.abs(vx);
          const angleRad = absVx >= 0.001 ? Math.atan(Math.abs(vy) / absVx) : 1.5707964;
          const halfCatchRad = Number(props.CatchArcDegrees ?? 120.0) * 0.017453292 * 0.5;
          blockedByShovel = angleRad < halfCatchRad;
        }
      }
    }

    this._lastShovelBlockedProjectile = blockedByShovel;
    if (!isLiveBoardCall && proj && typeof proj.applyDamage === "function") {
      proj.m_blockedByExcavatorShovel = blockedByShovel ? 1 : 0;
      proj.applyDamage(this);
    }
    return isLiveBoardCall ? "allow" : 1;
  }

  // vfunc_71 @ 0xba0c34
  // If condition 11 is active (sub_c3e44c) and Excavator is not dying (!sub_c3e204), transitions to walk state 1 (sub_c3d428).
  onConditionApplied(boardOrCond, condEnumVal = -1) {
    const condId = typeof boardOrCond === "number" ? boardOrCond : Number(condEnumVal ?? -1);
    if (this.hasZombieConditionFlag(11, condId) && !this.isZombieDyingOrDead()) {
      this.transitionZombieState(1, 0);
    }
    return true;
  }

  // vfunc_88 @ 0xba24c4
  // Computes base Zombie::vfunc_88 rect (0xc4de78) and adds ShovelAttackRectOffsetX (+0x23c) while Shovel armor is intact.
  getAttackRect(board = null) {
    const rect = this.invokeBaseGetAttackRect(board);
    const alreadyOffsetByBoard = Boolean(
      board &&
      typeof board._getZombieAttackRectBoard === "function" &&
      this.isExcavator &&
      !this.shovelLost &&
      this.shovelRect &&
      Number(this.shovelRect.mWidth) > 0
    );
    if (!alreadyOffsetByBoard && (this.resolveCheckNamedArmor() || Number(this.i32_7c ?? 0) === 13)) {
      const props = this.resolveDynamicCastZombieExcavatorProps(board);
      rect.mX = (Number(rect.mX ?? 0) + Number(props.ShovelAttackRectOffsetX ?? -30)) | 0;
    }
    return rect;
  }

  // vfunc_103 @ 0xba22e0
  canTargetPlantHeight() {
    return 1;
  }

  // vfunc_115 @ 0xba2388
  // When dropped armor matches "Shovel" and zombie is alive (!sub_c3e204), clears rig->u8_2a8 = 0 and enters state 17 (sub_c3d428).
  onArmorDropped(_board, armorOrName = null) {
    const rawName = typeof armorOrName === "string"
      ? armorOrName
      : String((armorOrName && (armorOrName.name || armorOrName.typeName || armorOrName.armorType || armorOrName.id)) || "");
    if ((rawName === "Shovel" || rawName.toLowerCase() === "shovel") && !this.isZombieDyingOrDead()) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
      if (rig) {
        rig.u8_2a8 = 0;
      }
      this.shovelLost = true;
      this.i32_7c = 0;
      return this.transitionZombieState(17, 0);
    }
    return 0;
  }

  // vfunc_124 @ 0xba177c
  // Checks incapacitation (sub_c4d588 / cond 58 via sub_c3e44c), scans for shovelable plants (sub_ba17e8),
  // enters eat state 2 (sub_c3d428) if non-shovelable eat target is in front, and delegates locomotion to super.updateWalking.
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (this.resolveCheckZombieLocomotion() && !this.hasZombieConditionFlag(58)) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const candidate = (walkCtx && walkCtx.targetPlant) || null;
    if (!this.resolveScanShovelRectShovelable(board, candidate, zProps)) {
      const hasFrontEatTarget = typeof this.hasEatTargetInFront === "function"
        ? this.hasEatTargetInFront(board)
        : Boolean(candidate);
      if (hasFrontEatTarget && (!board || !Array.isArray(board.zombies))) {
        this.transitionZombieState(2, 0);
      }
    }
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xba1a30
  // Attempts to shovel target plant via sub_ba17e8; if not shovelable (or delegated to live windup), calls Zombie::vfunc_127 (0xc5082c).
  updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    const startedShovel = this.resolveScanShovelRectShovelable(board, targetPlant, zProps, tpFw);
    if (startedShovel && (!board || typeof board._h4_shovelCellPlantsArc !== "function")) {
      return 1;
    }
    return this.invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // vfunc_169 @ 0xba235c
  // Resets m_helmDamageIndex = 0, syncs shovel rig state via vfunc_210(), and sets Board excavator-present flag (sub_ce4d8c + 0x529 = 1).
  setupFromProps(board = null, _zProps = null) {
    this.m_helmDamageIndex = 0;
    this.vfunc_210();
    const b = this.getActiveBoard(board);
    if (b) {
      b._hasExcavatorZombie = 1;
    }
    return b;
  }

  // vfunc_170 @ 0xba2cb4
  // On "use_shovel" PopAnim event while alive (!sub_c3e204), validates m_plantGroupToShovel (sub_5d8abc, sub_ba1364),
  // flings plants backward via sub_ba1c70, and clears handle (sub_14d90e4, sub_14d91c8); otherwise delegates to Zombie::vfunc_170 (0xc4fbb0).
  onPopAnimEvent(boardOrClip, eventOrCmd, frameIdx = 0) {
    const isLiveBoardCall = Boolean(boardOrClip && typeof boardOrClip === "object");
    const board = isLiveBoardCall ? boardOrClip : null;
    const evtName = String(eventOrCmd ?? "");
    if (evtName === "use_shovel" && !this.isZombieDyingOrDead()) {
      if (this.resolveWeakPtr(this.m_plantGroupToShovel) && this.resolveVerifyAllPlants(board, this.m_plantGroupToShovel)) {
        this.resolveRelocateTossShoveled(board, this.m_plantGroupToShovel);
        const nullPtr = this.createWeakPtrHandle();
        this.assignWeakPtr("m_plantGroupToShovel", nullPtr);
        return 1;
      }
    }
    return this.invokeBaseOnPopAnimEvent(boardOrClip, eventOrCmd, frameIdx);
  }

  // vfunc_177 @ 0xba22a8
  // Updates m_helmDamageIndex (+0x448) from Zombie::vfunc_53 (updateCustomArmorState) and refreshes rig via vfunc_210().
  vfunc_177() {
    const dmgIdx = typeof this.updateCustomArmorState === "function"
      ? Number(this.updateCustomArmorState() ?? 0)
      : 0;
    this.m_helmDamageIndex = dmgIdx | 0;
    return this.vfunc_210();
  }

  // vfunc_186 @ 0xba2410
  // Delegates armor reset/hit callback to vfunc_211().
  getArmorHitSound() {
    return this.vfunc_211();
  }

  // vfunc_187 @ 0xba2424
  // Drops shovel armor particle when armorType == 13, enters state 17 (ZS_EXCAVATOR_Dropping_Shovel) if alive (!sub_c3e204), and refreshes rig.
  dropArmorParticle(armorType = 13) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    let droppedParticle = 0;
    if (Number(armorType) === 13) {
      if (rig && typeof rig.setArmorVisible === "function") {
        rig.setArmorVisible(0);
      }
      this.shovelLost = true;
      this.i32_7c = 0;
      droppedParticle = 1;
      if (!this.isZombieDyingOrDead()) {
        this.transitionZombieState(17, 0);
      }
    }
    if (rig && typeof rig.refreshArmorLayers === "function") {
      rig.refreshArmorLayers();
    }
    return droppedParticle;
  }

  // vfunc_204 @ 0xba25b4
  // State 16 (ZS_EXCAVATOR_Shovel) enter: binds "onShovelCompleted" callback (sub_14d90fc, sub_6fdddc) and plays "shovel_attack" (sub_ba2704).
  enterStateExcavatorShovel() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    const selfHandle = this.wrapWeakPtr();
    const cb = this.bindAnimCallbackDelegate(selfHandle, "onShovelCompleted");
    return this.resolvePlayShovelAttack(rig, cb);
  }

  // vfunc_205 @ 0xba28ec
  // State 16 (ZS_EXCAVATOR_Shovel) update: if incapacitated (sub_c4d588) while alive (!sub_c3e204), aborts to walk state 1 (sub_c3d428).
  updateStateExcavatorShovel() {
    if (this.resolveCheckZombieLocomotion() && !this.isZombieDyingOrDead()) {
      return this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_206 @ 0xba2934
  exitStateExcavatorShovel() {}

  // vfunc_207 @ 0xba2938
  // State 17 (ZS_EXCAVATOR_Dropping_Shovel) enter: binds "onShovelCompleted" (sub_14d90fc, sub_6fdddc) and plays "drop_shovel" (sub_ba2a88).
  enterStateExcavatorDroppingShovel() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    const selfHandle = this.wrapWeakPtr();
    const cb = this.bindAnimCallbackDelegate(selfHandle, "onShovelCompleted");
    return this.resolvePlayDropShovel(rig, cb);
  }

  // vfunc_208 @ 0xba2c70
  updateStateExcavatorDroppingShovel() {}

  // vfunc_209 @ 0xba2c74
  exitStateExcavatorDroppingShovel() {}

  // vfunc_210 @ 0xba22e8
  // Syncs shovel armor type 13 visibility and m_helmDamageIndex (+0x448) onto ZombieAnimRig.
  vfunc_210() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    const hasShovelArmor = Number(this.i32_7c ?? 13) === 13 && !this.shovelLost;
    if (rig) {
      rig._activeArmorType = hasShovelArmor ? 13 : 0;
      rig._helmDamageIndex = hasShovelArmor ? (this.m_helmDamageIndex | 0) : 0;
    }
    this._shovelArmorVisible = hasShovelArmor;
    return rig;
  }

  // vfunc_211 @ 0xba241c
  // Resets m_helmDamageIndex (+0x448) to 0.
  vfunc_211() {
    this.m_helmDamageIndex = 0;
  }
}

RtClassRegistry.registerOopClass("ZombieExcavator", ZombieExcavator, "Zombie", ZombieExcavator.binaryMetadata);
export default ZombieExcavator;
