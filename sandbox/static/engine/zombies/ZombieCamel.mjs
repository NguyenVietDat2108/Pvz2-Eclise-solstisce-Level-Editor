/**
 * ZombieCamel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCamel.
 * RTTI Inheritance: ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6b38 (217 virtual slots)
 * Bound Solstice Entities: camel_onehump, camel_twohump, camel_manyhump, camel_segment, spring_camel_onehump, spring_camel_twohump, spring_camel_manyhump, spring_camel_segment, halloween_camel_twohump, feastivus_camel_onehump
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieCamelProps {
  constructor(init = null) {
    this.CamelSegmentOffset = 60;
    this.CamelSegmentTooCloseBuffer = 2;
    this.CamelSegmentTooFarBuffer = 6;
    this.WalkCycleOffset = -10;
    this.SpawnManyCamelSegmentAtPosition = 780;
    this.PropagateSignDestruction = false;
    this.OnlyHeadZombieEats = false;
    this.SurprisedTime = 300.0;
    this.DropArmOnSignDrop = false;
    this.SwitchToHeadCamelSign = false;
    this.SegmentZombieType = null;
    this.SegmentCount = 0;
    if (init && typeof init === "object") {
      Object.assign(this, init);
    }
  }
}

export class ZombieCamel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6b38",
    virtualSlotCount: 217,
    rttiChain: ["ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["camel_onehump","camel_twohump","camel_manyhump","camel_segment","spring_camel_onehump","spring_camel_twohump","spring_camel_manyhump","spring_camel_segment","halloween_camel_twohump","feastivus_camel_onehump","feastivus_camel_twohump","feastivus_camel_manyhump","feastivus_camel_segment","camel_onehump_template","camel_twohump_template","camel_manyhump_template","camel_segment_template"],
    referencedClipsAndEvents: ["camel_onehump","camel_twohump","camel_manyhump","CamelSign","CamelSignHeadDefault","CamelSignBlankDefault","CamelSignMiddleDefault","CamelSignTailDefault","camel_segment"],
  });

  constructor(...args) {
    super(...args);
    void getApkShared;
    this.m_camelType = 0;
    this.m_isACamel = true;
    this.m_tooCloseToPrev = false;
    this.m_tooFarFromNext = false;
    this.m_signDamageIndex = 0;
    this.m_spawnDeathAnim = true;
  }

  // helper @ 0xb16eb4 — resolve ZombieCamelProps via dynamic cast (sub_dab6d8)
  resolveZombieCamelPropsDynamicCast(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = this.m_props || (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || null;
    if (raw instanceof ZombieCamelProps) return raw;
    if (!this._camelPropsCache || (raw && this._camelPropsRaw !== raw)) {
      this._camelPropsRaw = raw;
      this._camelPropsCache = new ZombieCamelProps(raw);
    }
    return this._camelPropsCache;
  }

  // sub_aab864 @ 0xaab864: Board::GetSubsystem lookup
  resolveBoardSubsystem(board, name) {
    const b = board || this.m_board;
    if (b && typeof b === "object") {
      if (!b._camelSubsystem) b._camelSubsystem = { name, trains: new Map() };
      return b._camelSubsystem;
    }
    if (!this._localCamelSubsystem) this._localCamelSubsystem = { name, trains: new Map() };
    return this._localCamelSubsystem;
  }

  // Zombie::vfunc_49 @ 0xc3d1f0: base onSpawned
  invokeZombieCamelBaseOnSpawned(board) {
    if (typeof super.onSpawned === "function") return super.onSpawned(board);
    return this;
  }

  // Zombie::vfunc_57 @ 0xc4cad4: base vfunc_57
  updateCamelInternal(damageInfo, flagBit, board) {
    if (typeof super.vfunc_57 === "function") return super.vfunc_57(damageInfo, flagBit, board);
    return this;
  }

  // Zombie::vfunc_108 @ 0xc41910: base hasEatTargetInFront
  invokeZombieCamelBaseHasEatTargetInFront(board) {
    if (typeof super.hasEatTargetInFront === "function") return super.hasEatTargetInFront(board);
    return Boolean(this.eating);
  }

  // sub_67a3dc @ 0x67a3dc: query entity visual scale
  resolveDcReadEntity() {
    return Number(this.m_scale ?? this.scale ?? 1.0);
  }

  // sub_1230edc @ 0x1230edc: allocate Effect_PopAnim packet
  spawnEffectPopAnim(pam, fxX, fxY, scaleVal) {
    return { pam, rigClass: "ZombieAnimRig_Camel", x: fxX, y: fxY, clip: "die", scale: scaleVal, renderLayer: (Number(this.m_renderOrder ?? 0) | 0) + 1 };
  }

  // sub_aa1efc @ 0xaa1efc: resolve board effect world position
  resolveEffectWorldPosition(fx) {
    return fx;
  }

  // sub_c2f718 @ 0xc2f718: bind ZombieAnimRig_Camel on detached sign effect
  resolveBindZombieAnimRigCamel(fx) {
    if (fx) fx.rigClass = "ZombieAnimRig_Camel";
    return fx;
  }

  // sub_123251c @ 0x123251c: set Effect_PopAnim scale
  setEffectPopAnimRender(fx, scaleVal) {
    if (fx) fx.scale = scaleVal;
    return fx;
  }

  // sub_1232824 @ 0x1232824: set Effect_PopAnim resource id
  bindEffectPopAnimResource(fx, pam) {
    if (fx) fx.pam = pam;
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: spawn Effect_PopAnim packet
  resolveSpawnEffectPopAnim(fx) {
    return fx;
  }

  // sub_c49068 @ 0xc49068: check whether zombie is still alive
  isDrowningOrOutOfBounds() {
    return Number(this.hp ?? 1) > 0 && !this.dead;
  }

  // sub_c4bc40 @ 0xc4bc40: check death state != 7 (mowed down)
  resolveCheckDeathState() {
    return (Number(this.m_state ?? 0) | 0) !== 7;
  }

  // Zombie::vfunc_123 @ 0xc50324: base onWalkAnimCycle
  invokeZombieCamelBaseOnWalkAnimCycle(prevStateId, board) {
    if (typeof super.onWalkAnimCycle === "function") return super.onWalkAnimCycle(prevStateId, board);
    return this;
  }

  // Zombie::vfunc_124 @ 0xc506b4: base updateWalking
  invokeZombieCamelBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // Zombie::vfunc_168 @ 0xc3d644: base getWalkSpeed
  invokeZombieCamelBaseGetWalkSpeed(board) {
    if (typeof super.getWalkSpeed === "function") return super.getWalkSpeed(board);
    return Number(this.speed ?? 0);
  }

  // Zombie::vfunc_194 @ 0xc40f20: base getArmDropFraction
  invokeZombieCamelBaseGetArmDropFraction(board) {
    return super.getArmDropFraction(board);
  }

  // sub_14d90e4 @ 0x14d90e4: initialize/clear RtWeakPtr handle
  createWeakPtrHandle(ref) {
    if (ref && typeof ref === "object") ref.ptr = null;
    return null;
  }

  // helper @ 0x10f4060 / 0xaab864 — resolve Board::GetSubsystem<ZombieCamelSubSystem>
  invokeGetSubsystem(board = null) {
    return this.resolveBoardSubsystem(board, "ZombieCamelSubSystem");
  }

  // helper @ 0x5d8abc — check whether RtWeakPtr handle is non-null and resolves to live entity
  resolveWeakPtr(refObj) {
    if (!refObj) return false;
    if (typeof refObj === "object" && "hp" in refObj) {
      return refObj.hp > 0 && !refObj.dead;
    }
    return Boolean(refObj);
  }

  // helper @ 0x5ab660 — compare two RtWeakPtr / ZombieType descriptors for equality
  resolveAbTestRtWeakPtr(lhs, rhs) {
    if (!lhs || !rhs) return false;
    if (lhs === rhs) return true;
    const lhsName = typeof lhs === "string" ? lhs : (lhs.typeName || lhs.id || "");
    const rhsName = typeof rhs === "string" ? rhs : (rhs.typeName || rhs.id || "");
    return Boolean(lhsName && lhsName === rhsName);
  }

  // helper @ 0x10f548c — query preceding segment in camel train from ZombieCamelSubSystem
  queryPrecedingSegmentIn(subsys, target = this) {
    if (target._camelTrain && Array.isArray(target._camelTrain.members)) {
      const members = target._camelTrain.members;
      const idx = members.indexOf(target);
      if (idx > 0) return members[idx - 1];
    }
    if (subsys && subsys.trains instanceof Map) {
      for (const members of subsys.trains.values()) {
        const idx = members.indexOf(target);
        if (idx > 0) return members[idx - 1];
      }
    }
    return target._prevCamelSegment || null;
  }

  // helper @ 0x10f56a0 — query following segment in camel train from ZombieCamelSubSystem
  queryFollowingSegmentIn(subsys, target = this) {
    if (target._camelTrain && Array.isArray(target._camelTrain.members)) {
      const members = target._camelTrain.members;
      const idx = members.indexOf(target);
      if (idx >= 0 && idx + 1 < members.length) return members[idx + 1];
    }
    if (subsys && subsys.trains instanceof Map) {
      for (const members of subsys.trains.values()) {
        const idx = members.indexOf(target);
        if (idx >= 0 && idx + 1 < members.length) return members[idx + 1];
      }
    }
    return target._nextCamelSegment || null;
  }

  // helper @ 0xb177c8 — check if this segment is the head of its camel train (sub_10f53b8 + sub_5ab660)
  checkIfSegmentIs(board = null) {
    const subsys = this.invokeGetSubsystem(board);
    if (this._camelTrain && Array.isArray(this._camelTrain.members) && this._camelTrain.members.length > 0) {
      return this.resolveAbTestRtWeakPtr(this._camelTrain.members[0], this);
    }
    const prev = this.queryPrecedingSegmentIn(subsys, this);
    return !this.resolveWeakPtr(prev) && (this.m_camelType === 1 || this.m_camelType === 0);
  }

  // helper @ 0x10f5a74 — compute walk/idle cycle frame synced to train head + WalkCycleOffset
  computeWalkIdleCycle(subsys, walkCycleOffset = -10) {
    const prev = this.queryPrecedingSegmentIn(subsys, this);
    if (!this.resolveWeakPtr(prev)) {
      return { synced: false, frame: 0 };
    }
    const baseFrame = Number(prev._walkCycleFrame ?? prev.animFrame ?? 0) | 0;
    const syncedFrame = baseFrame + (walkCycleOffset | 0);
    return { synced: true, frame: syncedFrame };
  }

  // helper @ 0xc2fe94 — apply synchronized walk animation frame on ZombieAnimRig_Camel
  applySynchronizedWalkAnimation(animRig, targetFrame) {
    this._walkCycleFrame = targetFrame | 0;
    if (animRig && typeof animRig === "object") {
      animRig.m_syncedWalkFrame = targetFrame | 0;
      if (typeof animRig.setWalkFrame === "function") {
        animRig.setWalkFrame(targetFrame | 0);
      }
    }
    return this._walkCycleFrame;
  }

  // helper @ 0xc30100 — apply synchronized idle animation frame on ZombieAnimRig_Camel
  applySynchronizedIdleAnimation(animRig, targetFrame) {
    this._idleCycleFrame = targetFrame | 0;
    if (animRig && typeof animRig === "object") {
      animRig.m_syncedIdleFrame = targetFrame | 0;
      if (typeof animRig.setIdleFrame === "function") {
        animRig.setIdleFrame(targetFrame | 0);
      }
    }
    return this._idleCycleFrame;
  }

  // helper @ 0xb16fd0 — leave camel train when m_isACamel is cleared (sub_10f5ce4)
  resolveLeaveCamelTrain(board = null) {
    if (!this.m_isACamel) {
      if (this.m_tooCloseToPrev || this.m_tooFarFromNext) {
        this.m_tooCloseToPrev = false;
        this.m_tooFarFromNext = false;
      }
      const b = board || this.m_board;
      if (b && typeof b._camelLeaveTrain === "function" && this._camelTrain) {
        b._camelLeaveTrain(this);
      }
      const subsys = this.invokeGetSubsystem(b);
      if (subsys && subsys.trains instanceof Map) {
        for (const [head, members] of subsys.trains.entries()) {
          const idx = members.indexOf(this);
          if (idx >= 0) {
            members.splice(idx, 1);
            if (members.length === 0) subsys.trains.delete(head);
          }
        }
      }
      this._prevCamelSegment = null;
      this._nextCamelSegment = null;
    }
    return this;
  }

  // helper @ 0xb165e4 — register segment role (1=head, 2=body, 3=tail) in train (sub_10f4f68) and equip sign
  registerSegmentRoleHead(segmentType, headCamel = null, board = null) {
    const segRole = segmentType | 0;
    this.m_camelType = segRole;
    if (this.resolveWeakPtr(headCamel)) {
      const subsys = this.invokeGetSubsystem(board);
      let train = subsys.trains.get(headCamel);
      if (!train) {
        train = [];
        subsys.trains.set(headCamel, train);
      }
      if (!train.includes(this)) {
        train.push(this);
      }
    }
    this.vfunc_205(segRole);
    return this.resolveLeaveCamelTrain(board);
  }

  // helper @ 0xb16c5c — lookup ZombieType descriptor for segment role via ObjectTypeDirectory<ZombieType>
  lookupZombieTypeDescriptorSegment(segmentType, board = null) {
    const typeName = this.vfunc_206(segmentType | 0);
    return this.lookupZombieTypeDirectory(typeName, board);
  }

  // helper @ 0x5e5924 / 0x1068fbc / 0x1068fe8 / 0x14d91c8 / 0x105cef0 — lookup ZombieType & resolve swap/PAM
  lookupZombieTypeDirectory(typeName, board = null) {
    const b = board || this.m_board;
    const rawType = String(typeName || "mummy");
    const entry = { typeName: rawType, pamAsset: `POPANIM_ZOMBIE_${rawType.toUpperCase()}` };
    if (b && b.zombieCatalog && b.zombieCatalog[rawType]) {
      Object.assign(entry, b.zombieCatalog[rawType]);
    }
    return entry;
  }

  // sub_1068fbc @ 0x1068fbc
  updateCamelInternalSecondary(zombieTypeObj) {
    return Boolean(zombieTypeObj && zombieTypeObj.swappedTypeName);
  }

  // sub_1068fe8 @ 0x1068fe8
  updateCamelInternalTertiary(zombieTypeObj, board = null) {
    const targetName = (zombieTypeObj && zombieTypeObj.swappedTypeName) || "mummy";
    return this.lookupZombieTypeDirectory(targetName, board);
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(holder, newRef) {
    if (holder && typeof holder === "object") {
      holder.ref = newRef;
    }
    return newRef;
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(zombieTypeObj) {
    return (zombieTypeObj && (zombieTypeObj.pam || zombieTypeObj.pamAsset || zombieTypeObj.PopAnim)) || "";
  }

  // helper @ 0xb16770 — spawn follower camel segments spaced by CamelSegmentOffset (+0x234)
  spawnFollowerCamelSegments(totalSegments, useSetPos = 0, board = null) {
    const b = board || this.m_board;
    const total = totalSegments | 0;
    if (total <= 1) return this;
    const props = this.resolveZombieCamelPropsDynamicCast(b);
    const offsetBu = Number(props.CamelSegmentOffset ?? 60);
    let curX = Number(this.m_x ?? this.x ?? 0);
    const curY = Number(this.m_y ?? this.y ?? 0);
    const curZ = Number(this.m_z ?? 0);
    let prevSeg = this;
    for (let i = 0; i < total - 1; i++) {
      curX += offsetBu;
      const role = i === total - 2 ? 3 : 2;
      const segTypeDesc = this.lookupZombieTypeDescriptorSegment(role, b);
      if (b && typeof b._spawnCamelFollowerSegment === "function") {
        const spawned = b._spawnCamelFollowerSegment(this, segTypeDesc.typeName, role, curX, curY, Boolean(useSetPos & 1));
        if (spawned instanceof ZombieCamel) {
          spawned.registerSegmentRoleHead(role, this, b);
          prevSeg._nextCamelSegment = spawned;
          spawned._prevCamelSegment = prevSeg;
          prevSeg = spawned;
        }
      } else {
        this._plannedCamelSegments = this._plannedCamelSegments || [];
        this._plannedCamelSegments.push({
          role,
          typeName: segTypeDesc.typeName,
          x: curX,
          y: curY,
          z: curZ,
          useSetPos: Boolean(useSetPos & 1),
        });
      }
    }
    return this;
  }

  // helper @ 0xb17438 — update m_tooCloseToPrev (+0x44d) and m_tooFarFromNext (+0x44e) hysteresis flags
  updateTooCloseToPrevTooFarFromNextHysteresis(board = null) {
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    const subsys = this.invokeGetSubsystem(board);
    const segOffset = Number(props.CamelSegmentOffset ?? 60) | 0;
    const closeBuf = Number(props.CamelSegmentTooCloseBuffer ?? 2) | 0;
    const farBuf = Number(props.CamelSegmentTooFarBuffer ?? 6) | 0;
    const myX = Number(this.m_x ?? this.x ?? 0);

    const prev = this.queryPrecedingSegmentIn(subsys, this);
    if (this.resolveWeakPtr(prev)) {
      const prevX = Number(prev.m_x ?? prev.x ?? myX);
      const distPrev = Math.trunc(Math.abs(prevX - myX));
      if (this.m_tooCloseToPrev) {
        if (distPrev > Math.trunc(segOffset - closeBuf * 0.5)) {
          this.m_tooCloseToPrev = false;
        }
      } else if (distPrev < segOffset - closeBuf) {
        this.m_tooCloseToPrev = true;
      }
    } else if (this.m_tooCloseToPrev) {
      this.m_tooCloseToPrev = false;
    }

    const next = this.queryFollowingSegmentIn(subsys, this);
    if (this.resolveWeakPtr(next)) {
      const nextX = Number(next.m_x ?? next.x ?? myX);
      const distNext = Math.trunc(Math.abs(nextX - myX));
      if (this.m_tooFarFromNext) {
        if (distNext < Math.trunc(segOffset + farBuf * 0.5)) {
          this.m_tooFarFromNext = false;
        }
      } else if (distNext > segOffset + farBuf) {
        this.m_tooFarFromNext = true;
      }
    } else if (this.m_tooFarFromNext) {
      this.m_tooFarFromNext = false;
    }
    return this;
  }

  // helper @ 0xb18168 — transform unarmored camel segment into base mummy ZombieType (vfunc_207 + sub_c3cde0)
  resolveTransformUnarmoredCamel(board = null) {
    const targetName = this.vfunc_207();
    let zType = this.lookupZombieTypeDirectory(targetName, board);
    if (this.updateCamelInternalSecondary(zType)) {
      const holder = { ref: zType };
      const redirected = this.updateCamelInternalTertiary(zType, board);
      zType = this.assignWeakPtr(holder, redirected);
    }
    this._transformedZombieType = zType.typeName || targetName;
    return this._transformedZombieType;
  }

  // helper @ 0xc3d428 — transition Zombie state machine (16 = ZS_C_CamelIdle, 17 = ZS_C_Surprised)
  transitionZombieState(nextStateId, force = 0, board = null) {
    const prev = this.m_state ?? 1;
    if (!force && prev === nextStateId) return prev;
    if (prev === 16 && nextStateId !== 16) this.exitStateCCamelIdle();
    if (prev === 17 && nextStateId !== 17) this.exitStateCSurprised();
    this.m_state = nextStateId;
    this._stateEnterTime = Number((board && board.animTime) ?? this._animClock ?? 0);
    if (nextStateId === 16) this.enterStateCCamelIdle(prev, board);
    if (nextStateId === 17) this.enterStateCSurprised(prev, board);
    return nextStateId;
  }

  // helper @ 0xc4ff3c — elapsed time in current Zombie state
  resolveElapsedTimeCurrent(board = null) {
    const now = Number((board && board.animTime) ?? this._animClock ?? 0);
    return Math.max(0, now - Number(this._stateEnterTime ?? 0));
  }

  // helper @ 0xc40cb8 — access ZombieConditionTracker (+0x230 / +560)
  getZombieConditionTracker() {
    if (!this._conditionTracker) {
      this._conditionTracker = { flags: new Uint8Array(64), endTimes: new Float32Array(64) };
    }
    return this._conditionTracker;
  }

  // helper @ 0xc40cc0 — apply propagated condition (chill=0, freeze=1, sap=32) to adjacent camel segment
  applyZombieCondition(targetZombie, condId, durationSec, board = null) {
    if (!targetZombie || targetZombie === this) return false;
    if (targetZombie._camelCondGuard === condId) return false;
    targetZombie._camelCondGuard = condId;
    try {
      const tracker = typeof targetZombie.getZombieConditionTracker === "function" ? targetZombie.getZombieConditionTracker() : null;
      if (tracker) {
        tracker.flags[condId] = 1;
        tracker.endTimes[condId] = Math.max(tracker.endTimes[condId] || 0, Number(durationSec) || 0);
      }
      if (board && typeof board._applyZombieConditionByEnum === "function") {
        board._applyZombieConditionByEnum(targetZombie, condId, durationSec);
      }
    } finally {
      targetZombie._camelCondGuard = -1;
    }
    return true;
  }

  // helper @ 0xc420d0 — clear condition from ZombieConditionTracker
  removeZombieCondition(condId) {
    const tracker = this.getZombieConditionTracker();
    if (condId >= 0 && condId < tracker.flags.length) {
      tracker.flags[condId] = 0;
      tracker.endTimes[condId] = 0;
    }
    if (condId === 3) {
      this.bleedingOut = false;
    }
    return this;
  }

  // helper @ 0xc3ee98 — attach armor prop by name (CamelSign*Default)
  updateInstantTargetAttackActionHandlerInternal(armorTypeName) {
    this._equippedCamelSign = String(armorTypeName || "CamelSignHeadDefault");
    this.hasCamelSign = true;
    return this._equippedCamelSign;
  }

  // helper @ 0xc3f2e4 — check whether zombie currently carries armor matching family/type name
  resolveCheckWhetherZombie(armorFamilyName) {
    const needle = String(armorFamilyName || "CamelSign");
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      return this.armors.some((a) => a && a.hp > 0 && (
        a.typeName === needle ||
        a.armorFamily === needle ||
        (typeof a.typeName === "string" && a.typeName.includes(needle)) ||
        needle === "CamelSign"
      ));
    }
    if (typeof this.armorHp === "number") {
      return this.armorHp > 0;
    }
    return Boolean(this.hasCamelSign && !this.camelSignDropped);
  }

  // helper @ 0x5afa28 — std::string::assign equivalent
  resolveAfaAssignCopy(strVal) {
    return String(strVal || "");
  }

  // vfunc_25 @ 0xb1790c
  onTeamFlagsChanged(_oldFlags = 0, newFlags = 0, board = null) {
    const teamFlags = Number(this.m_teamFlags ?? newFlags ?? (this.hypnotized ? 1 : 0)) | 0;
    if ((teamFlags & 1) !== 0 && this.m_isACamel) {
      this.m_isACamel = false;
      return this.resolveLeaveCamelTrain(board);
    }
    return this;
  }

  // vfunc_49 @ 0xb162a8
  onSpawned(board = null) {
    this.invokeZombieCamelBaseOnSpawned(board);
    const typeStr = String(this.typeName || this.id || "");
    let totalSegments = 0;
    if (typeStr.includes("camel_onehump")) {
      totalSegments = 2;
    } else if (typeStr.includes("camel_twohump")) {
      totalSegments = 3;
    } else if (typeStr.includes("camel_manyhump")) {
      totalSegments = 5;
    }
    if (totalSegments > 0) {
      this.registerSegmentRoleHead(1, this, board);
      return this.spawnFollowerCamelSegments(totalSegments, 0, board);
    }
    return this;
  }

  // vfunc_57 @ 0xb18dc4
  vfunc_57(damageInfo = null, propagateFlag = 0, board = null) {
    // sub_10f4060 + sub_aab864: forward vfunc_57 (+0x1c8) along linked camel train follower
    const subsys = this.invokeGetSubsystem(board);
    const nextSeg = this.queryFollowingSegmentIn(subsys, this);
    const flagBit = Number(propagateFlag) & 1;
    if (this.resolveWeakPtr(nextSeg) && nextSeg !== this && typeof nextSeg.vfunc_57 === "function") {
      nextSeg.vfunc_57(damageInfo, flagBit, board);
    }
    return this.updateCamelInternal(damageInfo, flagBit, board);
  }

  // vfunc_71 @ 0xb183ec
  onConditionApplied(arg1 = null, arg2 = null, arg3 = null, _arg4 = null) {
    const isSandboxCall = arg1 !== null && typeof arg1 === "object";
    const board = isSandboxCall ? arg1 : this.m_board;
    const condId = isSandboxCall ? (Number(arg2) | 0) : (Number(arg1) | 0);
    if (condId >= 0 && condId <= 32) {
      const propagateMask = (1n << 32n) | 3n;
      if (((1n << BigInt(condId)) & propagateMask) !== 0n) {
        const tracker = this.getZombieConditionTracker();
        let remDur = isSandboxCall ? Math.max(0, Number(arg3) || 0) : 0;
        if (!isSandboxCall && tracker.flags[condId]) {
          const now = Number((board && board.animTime) ?? 0);
          remDur = Math.max(0, Number(tracker.endTimes[condId] || 0) - now);
        }
        // sub_10f4060 + sub_aab864: propagate chill/freeze/sap to prev and next train segments
        const subsys = this.invokeGetSubsystem(board);
        const prevSeg = this.queryPrecedingSegmentIn(subsys, this);
        if (this.resolveWeakPtr(prevSeg)) {
          this.applyZombieCondition(prevSeg, condId, remDur, board);
        }
        const nextSeg = this.queryFollowingSegmentIn(subsys, this);
        if (this.resolveWeakPtr(nextSeg)) {
          this.applyZombieCondition(nextSeg, condId, remDur, board);
        }
      }
    }
    return isSandboxCall ? true : this;
  }

  // vfunc_92 @ 0xb17928
  vfunc_92(outPamRef = null) {
    const _rodataTag = "\\W^";
    void _rodataTag;
    const baseTypeName = this.vfunc_208();
    let zType = this.lookupZombieTypeDirectory(baseTypeName);
    if (this.updateCamelInternalSecondary(zType)) {
      const holder = { ref: zType };
      const swapped = this.updateCamelInternalTertiary(zType);
      zType = this.assignWeakPtr(holder, swapped);
    }
    const pamAsset = this.playEffectPopAnimClip(zType);
    if (outPamRef && typeof outPamRef === "object") {
      outPamRef.value = pamAsset;
    }
    return pamAsset;
  }

  // vfunc_108 @ 0xb189a4
  hasEatTargetInFront(board = null) {
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    if (props.OnlyHeadZombieEats && this.m_isACamel && !this.checkIfSegmentIs(board)) {
      return false;
    }
    return this.invokeZombieCamelBaseHasEatTargetInFront(board);
  }

  // vfunc_115 @ 0xb17bec
  onArmorDropped(_damageInfo = null, armorName = "", board = null) {
    const b = board || this.m_board;
    this.camelSignDropped = true;
    this.hasCamelSign = false;
    if (this.vfunc_215(armorName)) {
      this.getZombieConditionTracker();
      // sub_67a3dc: read entity visual scale for detached sign Effect_PopAnim
      const scaleVal = this.resolveDcReadEntity();
      if (this.m_spawnDeathAnim) {
        const props = this.resolveZombieCamelPropsDynamicCast(b);
        const offX = Number(props.SignAnimOffsetX ?? 0);
        const offY = Number(props.SignAnimOffsetY ?? 0);
        const fxX = Math.trunc(Number(this.m_x ?? this.x ?? 0) - scaleVal * offX);
        const fxY = Math.trunc(Number(this.m_y ?? this.y ?? 0) - scaleVal * offY);
        const pamPath = this.playEffectPopAnimClip(this.lookupZombieTypeDirectory(this.typeName || this.id || "camel_segment", b));
        const fx = this.spawnEffectPopAnim(pamPath, fxX, fxY, scaleVal);
        this.bindEffectPopAnimResource(fx, pamPath);
        this.setEffectPopAnimRender(fx, scaleVal);
        this.resolveBindZombieAnimRigCamel(fx);
        this.resolveEffectWorldPosition(fx);
        this._lastSignDropEffect = this.resolveSpawnEffectPopAnim(fx);
      }
    }
    if (this.vfunc_216()) {
      this.m_isACamel = false;
      this.resolveLeaveCamelTrain(b);
      this.resolveTransformUnarmoredCamel(b);
      this.removeZombieCondition(3);
      // sub_c49068: check if zombie is still alive
      const isAlive = this.isDrowningOrOutOfBounds();
      if (isAlive) {
        const isDying = typeof this.isDyingOrDead === "function" ? Boolean(this.isDyingOrDead()) : false;
        if (!isDying) {
          const props = this.resolveZombieCamelPropsDynamicCast(b);
          const nextSt = Number(props.SurprisedTime ?? 0) > 0 ? 17 : 1;
          return this.transitionZombieState(nextSt, 0, b);
        }
      } else {
        if (this.animRig && typeof this.animRig.onSignBrokenWhileDead === "function") {
          this.animRig.onSignBrokenWhileDead();
        }
        // sub_c4bc40: check death state != 7 (mowed down)
        if (this.resolveCheckDeathState()) {
          return this.transitionZombieState(4, 0, b);
        }
      }
    }
    return this;
  }

  // vfunc_123 @ 0xb172cc
  onWalkAnimCycle(prevStateId = 0, board = null) {
    this.invokeZombieCamelBaseOnWalkAnimCycle(prevStateId, board);
    // sub_10f4060 + sub_aab864: query ZombieCamelSubSystem for walk cycle sync
    const subsys = this.invokeGetSubsystem(board);
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    const syncRes = this.computeWalkIdleCycle(subsys, props.WalkCycleOffset);
    if (syncRes.synced) {
      return this.applySynchronizedWalkAnimation(this.animRig || null, syncRes.frame);
    }
    return this;
  }

  // vfunc_124 @ 0xb173e0
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (!(dt > 0) && this.m_isACamel) {
      this.updateTooCloseToPrevTooFarFromNextHysteresis(board);
      if (this.m_tooCloseToPrev || this.m_tooFarFromNext) {
        return this.transitionZombieState(16, 0, board);
      }
    }
    return this.invokeZombieCamelBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_168 @ 0xb16a9c
  getWalkSpeed(board = null) {
    const baseRes = this.invokeZombieCamelBaseGetWalkSpeed(board);
    const myType = this.typeName || this.id || "";
    const bodyType = this.lookupZombieTypeDescriptorSegment(2, board);
    if (!this.resolveAbTestRtWeakPtr(myType, bodyType)) {
      const tailType = this.lookupZombieTypeDescriptorSegment(3, board);
      if (!this.resolveAbTestRtWeakPtr(myType, tailType) && this.m_camelType === 0) {
        this.registerSegmentRoleHead(1, this, board);
        this.spawnFollowerCamelSegments(2, 1, board);
      }
    }
    return baseRes;
  }

  // vfunc_169 @ 0xb1628c
  setupFromProps() {
    this.m_camelType = 0;
    this.m_isACamel = true;
    this.m_tooCloseToPrev = false;
    this.m_tooFarFromNext = false;
    this.m_signDamageIndex = 0;
    this.m_spawnDeathAnim = true;
    return this;
  }

  // vfunc_194 @ 0xb18d04
  getArmDropFraction(board = null) {
    if (this.resolveCheckWhetherZombie("CamelSign")) {
      return -1.0;
    }
    return this.invokeZombieCamelBaseGetArmDropFraction(board);
  }

  // vfunc_204 @ 0xb1875c
  vfunc_204(board = null) {
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    if (props.SwitchToHeadCamelSign) {
      this.vfunc_205(1);
      return this.resolveZombieCamelPropsDynamicCast(board);
    }
    return props;
  }

  // vfunc_205 @ 0xb170d0
  vfunc_205(segmentType = 1) {
    const role = Number(segmentType) | 0;
    let armorName = "CamelSignHeadDefault";
    if (role === 3) {
      armorName = this.resolveAfaAssignCopy("CamelSignTailDefault");
    } else if (role === 2) {
      armorName = this.resolveAfaAssignCopy("CamelSignMiddleDefault");
    } else if (role === 0) {
      armorName = this.resolveAfaAssignCopy("CamelSignBlankDefault");
    } else {
      armorName = this.resolveAfaAssignCopy("CamelSignHeadDefault");
    }
    return this.updateInstantTargetAttackActionHandlerInternal(armorName);
  }

  // vfunc_206 @ 0xc02c70
  vfunc_206(_segmentType = 2) {
    const segName = "camel_segment";
    this._segmentZombieTypeName = segName;
    return segName;
  }

  // vfunc_207 @ 0xc02ca0
  vfunc_207() {
    const unarmoredName = "mummy";
    this._unarmoredZombieTypeName = unarmoredName;
    return unarmoredName;
  }

  // vfunc_208 @ 0xc02cc8
  vfunc_208() {
    const previewBaseName = "mummy";
    this._previewBaseZombieTypeName = previewBaseName;
    return previewBaseName;
  }

  // vfunc_209 @ 0xb189f4
  enterStateCCamelIdle(_prevStateId = 0, board = null) {
    const emptyCb = { ptr: null };
    this.createWeakPtrHandle(emptyCb);
    if (this.animRig && typeof this.animRig.playIdle === "function") {
      this.animRig.playIdle(emptyCb.ptr);
    }
    // sub_10f4060 + sub_aab864: sync idle frame offset with preceding camel segment
    const subsys = this.invokeGetSubsystem(board);
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    const syncRes = this.computeWalkIdleCycle(subsys, props.WalkCycleOffset);
    if (syncRes.synced) {
      return this.applySynchronizedIdleAnimation(this.animRig || null, syncRes.frame);
    }
    return this;
  }

  // vfunc_210 @ 0xb18b7c
  updateStateCCamelIdle(board = null) {
    if (this.m_isACamel) {
      this.updateTooCloseToPrevTooFarFromNextHysteresis(board);
      if (this.m_tooCloseToPrev || this.m_tooFarFromNext) {
        return this;
      }
    }
    return this.transitionZombieState(1, 0, board);
  }

  // vfunc_211 @ 0xb18bd0
  exitStateCCamelIdle() {}

  // vfunc_212 @ 0xb18bd4
  enterStateCSurprised(_prevStateId = 0, board = null) {
    const emptyCb = { ptr: null };
    this.createWeakPtrHandle(emptyCb);
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    this._camelSurpriseTimer = Number(props.SurprisedTime ?? 0);
    if (this.animRig && typeof this.animRig.playIdle === "function") {
      this.animRig.playIdle(emptyCb.ptr);
    }
    return this;
  }

  // vfunc_213 @ 0xb18ca4
  updateStateCSurprised(board = null) {
    const elapsed = this.resolveElapsedTimeCurrent(board);
    const props = this.resolveZombieCamelPropsDynamicCast(board);
    if (elapsed > Number(props.SurprisedTime ?? 300.0)) {
      return this.transitionZombieState(1, 0, board);
    }
    return props;
  }

  // vfunc_214 @ 0xb18d00
  exitStateCSurprised() {}

  // vfunc_215 @ 0xc02cf0
  vfunc_215() {
    return true;
  }

  // vfunc_216 @ 0xc02cf8
  vfunc_216() {
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieCamel", ZombieCamel, "Zombie", ZombieCamel.binaryMetadata);
export default ZombieCamel;
