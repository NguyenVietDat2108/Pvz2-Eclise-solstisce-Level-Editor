/**
 * ZombieBeachSnorkel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachSnorkel.
 * RTTI Inheritance: ZombieBeachSnorkel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cbff0 (210 virtual slots)
 * Bound Solstice Entities: beach_snorkel, beach_snorkel_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const FLT_MAX = 3.4028235e38;

export class ZombieBeachSnorkelProps {
  constructor(init = null) {
    this.TargetByIncludelist = { ListType: "excludelist", List: [] };
    this.DamageWhileSubmerged = { ListType: "excludelist", List: [] };
    this.DamageWhileSubmergedPlantfoodOnly = { ListType: "excludelist", List: [] };
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class ZombieBeachSnorkel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cbff0",
    virtualSlotCount: 210,
    rttiChain: [
      "ZombieBeachSnorkel",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["beach_snorkel", "beach_snorkel_template"],
    referencedClipsAndEvents: ["onSubmergeAnimFinished", "Play_Zomb_Beach_Snorkel_Change_Lanes"],
  });

  constructor(...args) {
    super(...args);
    this.m_isSubmerged = false;
    this._diveStartY = 0.0;
    this._diveEndY = 0.0;
    this._diveTransitionStartTime = FLT_MAX;
    this._currentDiveOffsetY = 0.0;
  }

  // sub_ace8a4 @ 0xace8a4: resolve ZombieBeachSnorkelProps from m_propertySheet
  resolveResolveZombieBeachSnorkelPropsPropertySheet(zProps = null) {
    return zProps || this.props || (this.obb && this.obb.props && this.obb.props.objdata) || new ZombieBeachSnorkelProps();
  }

  // sub_c4f7a0 @ 0xc4f7a0: check if zombie is grounded (z <= 0), not flying, and standing in deep water (sub_10b0428)
  resolveCheckZombieGrounded(board = null) {
    const b = board || this.m_board;
    if (!b || this.flying) return false;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    if (typeof b.tideCol !== "number" || b.tideCol >= COLS) return false;
    return Number(this.x || 0) >= LAWN_X + b.tideCol * CELL_W + 14;
  }

  // sub_acd9c4 @ 0xacd9c4: snap ZombieAnimRig_BeachSnorkel vertical offset immediately to -33.0 (submerged) or 0.0 (surfaced)
  resolveSnapZombieAnimRigBeachSnorkel(isSubmerged) {
    const targetY = isSubmerged ? -33.0 : 0.0;
    this._diveStartY = targetY;
    this._diveEndY = targetY;
    this._currentDiveOffsetY = targetY;
    this._diveTransitionStartTime = 0.0;
    return targetY;
  }

  // sub_acdd58 @ 0xacdd58: start 0.0 -> -33.0 submerge transition with completion delegate
  resolveStartSubmergeTransition(board, callbackName) {
    const b = board || this.m_board;
    this._diveStartY = 0.0;
    this._diveEndY = -33.0;
    this._diveTransitionStartTime = Number((b && b.simTime) || 0);
    this._submergeCallback = callbackName;
    return true;
  }

  // sub_ace170 @ 0xace170: start -33.0 -> 0.0 emerge transition
  resolveStartEmergeTransition(board) {
    const b = board || this.m_board;
    this._diveStartY = -33.0;
    this._diveEndY = 0.0;
    this._diveTransitionStartTime = Number((b && b.simTime) || 0);
    return true;
  }

  // sub_ca2844 @ 0xca2844: check whether projectile has vertical gravity acceleration (lobbed projectile, +0xa4 != 0)
  resolveCheckWhetherProjectile(pr) {
    if (!pr) return false;
    return Boolean(pr.isLobbed || Number(pr.gravity || pr.az || 0) !== 0);
  }

  // sub_ace620 @ 0xace620: evaluate whether plant/damage flags can hit Snorkel while submerged
  // (damageFlags & 0x1400000, DamageWhileSubmerged, or PlantFood flag 0x1000 + DamageWhileSubmergedPlantfoodOnly via 0x1364c00)
  resolveDamageWhileSubmergedOrPlantFood(board, sourcePlantId, isPfEffect, hasHitsSubmergedFlag, zProps = null) {
    if (hasHitsSubmergedFlag) return true;
    if (!sourcePlantId) return false;
    const b = board || this.m_board;
    const props = this.resolveResolveZombieBeachSnorkelPropsPropertySheet(zProps);
    const evalSet = (spec) => {
      if (!spec) return false;
      if (b && typeof b._h4_evalRestrictionSet === "function") {
        return Boolean(b._h4_evalRestrictionSet(spec, [sourcePlantId]));
      }
      const list = Array.isArray(spec.List) ? spec.List.map((s) => String(s).toLowerCase()) : [];
      const inList = list.includes(String(sourcePlantId).toLowerCase());
      return String(spec.ListType || "").toLowerCase() === "includelist" ? inList : !inList;
    };
    if (props.DamageWhileSubmerged && evalSet(props.DamageWhileSubmerged)) return true;
    if (props.TargetByIncludelist && evalSet(props.TargetByIncludelist)) return true;
    if (isPfEffect && props.DamageWhileSubmergedPlantfoodOnly && evalSet(props.DamageWhileSubmergedPlantfoodOnly)) {
      return true;
    }
    return false;
  }

  // Reflected RMethod onSubmergeAnimFinished @ 0xace01c
  onSubmergeAnimFinished() {
    this.m_isSubmerged = true;
    this._currentDiveOffsetY = -33.0;
    return true;
  }

  // sub_7ca638 @ 0x7ca638: cubic ease-out interpolation factor for dive transition (power=3)
  resolveCaPopCapEasing(t, power = 3) {
    return 1.0 - Math.pow(1.0 - Number(t || 0), Number(power || 3));
  }

  // sub_10b0454 @ 0x10b0454: RealObject::vfunc_32 base transform/draw sync
  resolveRealObjectTransformDraw(renderCtx = null, board = null) {
    if (typeof super.vfunc_32 === "function") return super.vfunc_32(renderCtx, board);
    return true;
  }

  // sub_c40cb8 @ 0xc40cb8: resolve ZombieAnimRig_BeachSnorkel transform node
  getZombieConditionTracker() {
    return this.m_animRig || this;
  }

  // sub_67a3dc @ 0x67a3dc: apply vertical Y offset onto rig transform
  resolveDcReadEntity(rig, offsetY) {
    if (rig && typeof rig === "object") rig._diveOffsetY = Number(offsetY || 0);
    return offsetY;
  }

  // sub_126b964 @ 0x126b964: extract owning Plant entity/id from DamageInfo or projectile
  resolveExtractOwningPlant(source) {
    if (!source) return null;
    return source.attacker || source.sourcePlant || source.ownerPlant || source;
  }

  // sub_c43b90 @ 0xc43b90: Zombie::vfunc_35 base damage application
  invokeBaseApplyDamage(damageInfo, board = null) {
    if (typeof super.applyDamage === "function") return super.applyDamage(damageInfo, board);
    return 1;
  }

  // sub_7eb048 @ 0x7eb048: resolve projectile owner handle
  resolveEbResolveProjectile(pr) {
    return pr ? (pr.ownerPlant || pr.sourcePlant || pr.sourcePlantId || pr.plantId || null) : null;
  }

  // sub_628a1c @ 0x628a1c: BoardEntity::vfunc_43 base projectile hit eligibility check
  invokeBaseCanBeHitByProjectile(pr) {
    if (typeof super.canBeHitByProjectile === "function") return super.canBeHitByProjectile(pr);
    return 1;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn setup
  invokeBaseOnSpawned(board = null, ...rest) {
    if (typeof super.onSpawned === "function") return super.onSpawned(board, ...rest);
    return true;
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr resolves to a live entity
  resolveWeakPtr(entity) {
    return Boolean(entity && Number(entity.hp ?? 1) > 0);
  }

  // sub_1364c00 @ 0x1364c00: evaluate string restriction set (TargetByIncludelist / DamageWhileSubmerged)
  evaluateRestrictionSetTargetByIncludelist(board, spec, entityId) {
    if (!spec || !entityId) return false;
    if (board && typeof board._h4_evalRestrictionSet === "function") {
      return Boolean(board._h4_evalRestrictionSet(spec, [entityId]));
    }
    const list = Array.isArray(spec.List) ? spec.List.map((s) => String(s).toLowerCase()) : [];
    const inList = list.includes(String(entityId).toLowerCase());
    return String(spec.ListType || "").toLowerCase() === "includelist" ? inList : !inList;
  }

  // sub_c5677c @ 0xc5677c: Zombie::vfunc_93 base immunity check
  invokeBaseIsImmuneToPlantEffect(plantEntity = null, board = null) {
    if (typeof super.isImmuneToPlantEffect === "function") return super.isImmuneToPlantEffect(plantEntity, board);
    return 1;
  }

  // sub_c3d428 @ 0xc3d428: Zombie state transition helper
  transitionZombieState(nextState) {
    this._zombieState = Number(nextState);
    return this._zombieState;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base lane walking update
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c3d644 @ 0xc3d644: Zombie::vfunc_168 base walk speed accessor
  invokeBaseGetWalkSpeed(board = null) {
    if (typeof super.getWalkSpeed === "function") return super.getWalkSpeed(board);
    return Number(this.speed || 0.22);
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target || this;
  }

  // sub_6fdddc @ 0x6fdddc: build Sexy::Delegate1<const std::string&> completion callback
  bindAnimCallbackDelegate(target, methodName) {
    const weak = this.wrapWeakPtr(target);
    return { target: weak, methodName: String(methodName || "") };
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default-init / reset helper
  createWeakPtrHandle() {
    return null;
  }

  // sub_10b0608 @ 0x10b0608: dispatch Wwise audio event via AudioMgr
  playSoundEvent(board, eventName) {
    if (board && eventName && typeof board._playSfx === "function") {
      board._playSfx(eventName);
      return true;
    }
    return false;
  }

  // vfunc_32 @ 0xacea94
  // Interpolates submerge/emerge vertical rig offset over 0.5s with cubic curve (sub_7ca638(3)),
  // then executes RealObject_vfunc_32_0x10b0454 and rig transform sync (0xc40cb8 / 0x67a3dc).
  vfunc_32(renderCtx = null, board = null) {
    const b = board || this.m_board;
    if (this._diveTransitionStartTime < FLT_MAX) {
      const now = Number((b && b.simTime) || 0);
      const t = (now - this._diveTransitionStartTime) / 0.5;
      if (t > 0.0 && t < 1.0) {
        const eased = this.resolveCaPopCapEasing(t, 3);
        this._currentDiveOffsetY = this._diveStartY + eased * (this._diveEndY - this._diveStartY);
      } else if (t >= 1.0) {
        this._currentDiveOffsetY = this._diveEndY;
      }
    }
    this.resolveRealObjectTransformDraw(renderCtx, b);
    const rig = this.getZombieConditionTracker();
    this.resolveDcReadEntity(rig, this._currentDiveOffsetY);
    return this._currentDiveOffsetY;
  }

  // vfunc_35 @ 0xace58c
  // Filters incoming Plant damage (0x126b964) through sub_ace620 while submerged before routing to Zombie_vfunc_35_0xc43b90.
  applyDamage(damageInfo, board = null) {
    if (this.m_isSubmerged && damageInfo && typeof damageInfo === "object") {
      const attacker = this.resolveExtractOwningPlant(damageInfo);
      const ownerId = String((attacker && attacker.id) || damageInfo.sourcePlantId || "");
      const flags = damageInfo.damageFlags || [];
      const hitsSub = Array.isArray(flags) ? flags.includes("hits_submerged") : Boolean(Number(damageInfo.flags || 0) & 0x1400000);
      const isPf = Array.isArray(flags) ? flags.includes("plantfood_effect") : Boolean(Number(damageInfo.flags || 0) & 0x1000);
      if (ownerId && !this.resolveDamageWhileSubmergedOrPlantFood(board, ownerId, isPf, hitsSub)) {
        return 0;
      }
    }
    return this.invokeBaseApplyDamage(damageInfo, board);
  }

  // vfunc_43 @ 0xace9b8
  // Evaluates projectile collision eligibility while submerged (0x7eb048 owner Plant 0x126b964, sub_ace620,
  // BoardEntity_vfunc_43_0x628a1c, sub_ca2844) and preserves 60FPS "skip"/"allow" gate for BoardUpdate.
  canBeHitByProjectile(board, pr = null, pDmgFlags = null, zProps = null) {
    if (pr !== null || pDmgFlags !== null || zProps !== null) {
      const { LAWN_X, CELL_W, COLS } = getApkShared();
      const props = this.resolveResolveZombieBeachSnorkelPropsPropertySheet(zProps);
      if (!this.eating && !board._h4_hasCI(pDmgFlags, "hits_submerged") && board.tideCol < COLS && this.x >= LAWN_X + board.tideCol * CELL_W + 14) {
        const owner = this.resolveExtractOwningPlant(this.resolveEbResolveProjectile(pr) || pr);
        const ownerId = String((owner && typeof owner === "object" ? owner.id : owner) || (pr && (pr.sourcePlantId || pr.plantId)) || "");
        const isPfProj = Boolean((pr && pr.isPfShot) || board._h4_hasCI(pDmgFlags, "plantfood_effect") || (pr && pr.ownerPlant && (pr.ownerPlant.pfTimer || 0) > 0));
        const okSubmerged = this.resolveDamageWhileSubmergedOrPlantFood(board, ownerId, isPfProj, false, props);
        if (!okSubmerged && !this.resolveCheckWhetherProjectile(pr)) return "skip";
        if (!okSubmerged) return "skip";
      }
      return "allow";
    }
    const singleProj = board;
    if (!this.m_isSubmerged) return this.invokeBaseCanBeHitByProjectile(singleProj);
    if (!singleProj) return 0;
    const ownerId = String(singleProj.sourcePlantId || singleProj.plantId || "");
    if (ownerId) {
      return this.resolveDamageWhileSubmergedOrPlantFood(this.m_board, ownerId, Boolean(singleProj.isPfShot), false) ? 1 : 0;
    }
    return this.resolveCheckWhetherProjectile(singleProj) ? 0 : 1;
  }

  // vfunc_49 @ 0xacd988
  // Runs Zombie_vfunc_49_0xc3d1f0, checks initial water submergence (sub_c4f7a0), and snaps rig depth (sub_acd9c4).
  onSpawned(board = null, ...rest) {
    this.invokeBaseOnSpawned(board, ...rest);
    this.m_isSubmerged = this.resolveCheckZombieGrounded(board);
    this.resolveSnapZombieAnimRigBeachSnorkel(this.m_isSubmerged);
    return this.m_isSubmerged;
  }

  // vfunc_93 @ 0xace7b0
  // Checks TargetByIncludelist (0x1364c00 via sub_ace8a4) for valid plant weak handle (0x5d8abc) while submerged,
  // delegating to Zombie_vfunc_93_0xc5677c when surfaced.
  isImmuneToPlantEffect(plantEntity = null, board = null) {
    if (this.resolveWeakPtr(plantEntity) && this.m_isSubmerged) {
      const props = this.resolveResolveZombieBeachSnorkelPropsPropertySheet();
      const plantId = String(plantEntity.id || plantEntity.typeName || "");
      const b = board || this.m_board;
      if (props.TargetByIncludelist) {
        return this.evaluateRestrictionSetTargetByIncludelist(b, props.TargetByIncludelist, plantId) ? 1 : 0;
      }
    }
    return this.invokeBaseIsImmuneToPlantEffect(plantEntity, board);
  }

  // vfunc_124 @ 0xacdb90
  // Evaluates deep-water submergence (sub_c4f7a0) to trigger state 16 (submerge) or state 17 (emerge) via sub_c3d428,
  // and delegates standard walking locomotion to super.updateWalking (0xc506b4).
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const inWater = this.resolveCheckZombieGrounded(b);
    const hasFrontEatTarget = Boolean((walkCtx && walkCtx.targetPlant) || this.eating);
    if (inWater && !this.m_isSubmerged && !hasFrontEatTarget) {
      this.transitionZombieState(16);
      this.m_isSubmerged = true;
    } else if ((!inWater && this.m_isSubmerged) || (inWater && this.m_isSubmerged && hasFrontEatTarget)) {
      this.transitionZombieState(17);
      this.m_isSubmerged = false;
    }
    return this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_168 @ 0xacdb54
  // Runs Zombie_vfunc_168_0xc3d644, refreshes m_isSubmerged via sub_c4f7a0, and updates rig depth via sub_acd9c4.
  getWalkSpeed(board = null) {
    this.m_isSubmerged = this.resolveCheckZombieGrounded(board);
    this.resolveSnapZombieAnimRigBeachSnorkel(this.m_isSubmerged);
    return this.invokeBaseGetWalkSpeed(board);
  }

  // vfunc_204 @ 0xacdc0c
  // Starts Snorkel submerge transition (sub_acdd58) bound to "onSubmergeAnimFinished" callback (0x14d90fc / 0x6fdddc).
  enterStateSnorkelSubmerge(board = null) {
    const del = this.bindAnimCallbackDelegate(this, "onSubmergeAnimFinished");
    return this.resolveStartSubmergeTransition(board, del.methodName);
  }

  // vfunc_205 @ 0xace004
  // Enters walk state once m_isSubmerged (+0x448) has been set by onSubmergeAnimFinished.
  updateStateSnorkelSubmerge() {
    if (this.m_isSubmerged) {
      this._zombieState = 1;
      return true;
    }
    return false;
  }

  // vfunc_206 @ 0xace028
  exitStateSnorkelSubmerge() {}

  // vfunc_207 @ 0xace02c
  // Starts Snorkel emerge transition (0x14d90e4 / sub_ace170), plays "Play_Zomb_Beach_Snorkel_Change_Lanes" (0x10b0608),
  // and clears m_isSubmerged = false.
  enterStateSnorkelEmerge(board = null) {
    const b = board || this.m_board;
    this.createWeakPtrHandle();
    this.resolveStartEmergeTransition(b);
    this.playSoundEvent(b, "Play_Zomb_Beach_Snorkel_Change_Lanes");
    this.m_isSubmerged = false;
    return true;
  }

  // vfunc_208 @ 0xace41c
  // Waits 0.5s for emerge transition to finish, then transitions to eat state 2 (sub_c3d428) if a target is in front, else walk.
  updateStateSnorkelEmerge(board = null, hasTargetInFront = false) {
    const b = board || this.m_board;
    if (this._diveTransitionStartTime !== FLT_MAX) {
      const now = Number((b && b.simTime) || 0);
      if (now - this._diveTransitionStartTime < 0.5) {
        return false;
      }
    }
    if (hasTargetInFront || this.eating) {
      return this.transitionZombieState(2);
    }
    return this.transitionZombieState(1);
  }

  // vfunc_209 @ 0xace588
  exitStateSnorkelEmerge() {}
}

RtClassRegistry.registerOopClass("ZombieBeachSnorkel", ZombieBeachSnorkel, "Zombie", ZombieBeachSnorkel.binaryMetadata);
export default ZombieBeachSnorkel;
