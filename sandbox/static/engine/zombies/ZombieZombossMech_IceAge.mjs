/**
 * ZombieZombossMech_IceAge.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_IceAge.
 * RTTI Inheritance: ZombieZombossMech_IceAge -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402d48 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_iceage, zombossmech_iceage2, zombossmech_iceage_battlez, zombossmech_iceage_battlez2, zombossmech_iceage_battlez3, zombossmech_iceage_rift, zombossmech_modern_iceage
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMechIceAgeProps {
  constructor(init = null) {
    this.GlacierArmorHealth = 4000.0; // +0x308
    this.HelmLostAction = null; // +0x2f8 (760)
    this.CoverUpAction = null; // +0x300 (768)
    this.Stages = []; // +0x2a0
    this.StageHealthCounts = []; // +0x2d8
    this.IceblockDestroyPopAnim = ""; // +0x240 (576)
    this.IceblockDestroyAnim = "animation"; // +0x288 (648)
    if (init && typeof init === "object") {
      Object.assign(this, init);
    }
  }
}

export class ZombieZombossMech_IceAge extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402d48",
    virtualSlotCount: 253,
    rttiChain: [
      "ZombieZombossMech_IceAge",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_iceage",
      "zombossmech_iceage2",
      "zombossmech_iceage_battlez",
      "zombossmech_iceage_battlez2",
      "zombossmech_iceage_battlez3",
      "zombossmech_iceage_rift",
      "zombossmech_modern_iceage",
    ],
    referencedClipsAndEvents: [
      "animation",
      "zomboss_crust_helm_1",
      "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP",
      "zomboss_crust_helm_3",
      "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM",
      "animation2",
      "zomboss_crust_helm_2",
      "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE",
      "animation3",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_7c = 0; // +0x7c (armor type 12 = Glacier shell)
    this.f32_80 = 0.0; // +0x80 (current armor HP)
    this.f32_1a0 = 0.0; // +0x1a0 (max armor HP)
    this.i32_170 = 0; // +0x170 (Zombie status bitmask)
    this.i32_448 = 0; // +0x448 (pending stage transition target state)
    this.i32_450 = 0; // +0x450
    this.i32_488 = 0; // +0x488 (current stage index)
    this._attachedEffects = new Map();
    this._iceblocks = []; // +0x530 (1328)
    this._iceAgeStrings = []; // +0x490..0x498
    this._iceAgeBuffers = []; // +0x4a8..0x4b0
  }

  // sub_abb938 @ 0xabb938: compute board render sort order (baseLayer + row * 16000 + subOffset)
  resolveComputeBoardRender(baseLayer, rowIdx, subOffset) {
    return ((Number(baseLayer) | 0) + (Number(rowIdx) | 0) * 16000 + (Number(subOffset) | 0)) | 0;
  }

  // sub_ade46c @ 0xade46c: base ZombieZombossMech::vfunc_49 onSpawned initialization
  invokeZombossMechOnSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board, zSpec, fromStreet, customX, specOverrides);
    }
    return undefined;
  }

  // sub_10b035c @ 0x10b035c: resolve mech grid cell coordinates { col, row }
  getGridCoords() {
    return {
      col: Number(this.col ?? 7) | 0,
      row: Number(this.row ?? 2) | 0,
    };
  }

  // sub_b90588 @ 0xb90588: dynamic_cast<ZombieZombossMechIceAgeProps*>(this->m_props)
  resolveDynamicCastZombieZombossMechIceAgeProps() {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    const obbObj = this.obb && this.obb.props && this.obb.props.objdata;
    if (obbObj && typeof obbObj === "object") return obbObj;
    if (!this._defaultIceAgeMechProps) {
      this._defaultIceAgeMechProps = new ZombieZombossMechIceAgeProps();
    }
    return this._defaultIceAgeMechProps;
  }

  // sub_af41d0 @ 0xaf41d0: resolve base ZombieZombossMechProps
  resolveResolveBaseZombieZombossMechProps() {
    return this.resolveDynamicCastZombieZombossMechIceAgeProps();
  }

  // sub_7bf03c @ 0x7bf03c: attach named PopAnim overlay onto ModularRealObject attachment slot
  updateZombossMechEightiesInternal(slotName, pamId, initialClip, offsetXY, renderOrderOffset, loopMode = 0) {
    const attachment = {
      slotName: String(slotName),
      pamId: String(pamId),
      activeClip: String(initialClip),
      offsetX: Number(offsetXY.x ?? 0),
      offsetY: Number(offsetXY.y ?? 0),
      renderOrderOffset: Number(renderOrderOffset) | 0,
      loopMode: Number(loopMode) | 0,
      damageTier: 0,
      sequence: [],
    };
    this._attachedEffects.set(attachment.slotName, attachment);
    this._lastAttachedSlot = attachment;
    return attachment;
  }

  // sub_7beff0 @ 0x7beff0: lookup attached PopAnim overlay by slot name
  lookupAttachedPopAnimOverlay(slotName) {
    return this._attachedEffects.get(String(slotName)) || null;
  }

  // sub_7bf5ec @ 0x7bf5ec: remove existing PopAnim attachment slot before re-attaching
  resolveBfEcRemove(slotName) {
    this._attachedEffects.delete(String(slotName));
    return 1;
  }

  // sub_7bf424 @ 0x7bf424: detach and release PopAnim attachment handle on mech teardown
  resolveBfDetachRelease(slotName) {
    const existing = this._attachedEffects.get(String(slotName));
    this._attachedEffects.delete(String(slotName));
    return existing ? 1 : 0;
  }

  // sub_661b1c @ 0x661b1c: retrieve Effect_PopAnim instance from last/active attachment slot
  updateZombossMechEightiesInternalSecondary(slotObj = null) {
    return slotObj || this._lastAttachedSlot || null;
  }

  // sub_661dc8 @ 0x661dc8: play PopAnim clip on attachment slot with play mode (2 = one-shot)
  resolveDcPlayPopAnim(attachment, clipName, playMode = 2) {
    if (attachment) {
      attachment.activeClip = String(clipName);
      attachment.playMode = Number(playMode) | 0;
    }
    return attachment;
  }

  // sub_1230928 @ 0x1230928, sub_1230b0c @ 0x1230b0c, sub_1232950 @ 0x1232950: build & submit PopAnim clip sequence
  updateZombossMechInternal(seqList, clipName, flags = 0) {
    seqList.push({ clip: String(clipName), flags, duration: 0 });
    return seqList;
  }

  // sub_1230b0c @ 0x1230b0c
  appendZombossMechIceAgeEntry(seqList, clipName, flags = 0, duration = 3.4028235e38) {
    seqList.push({ clip: String(clipName), flags, duration });
    return seqList;
  }

  // sub_1232950 @ 0x1232950
  updateZombossMechInternalSecondary(effectPopAnim, seqList) {
    if (effectPopAnim) {
      effectPopAnim.sequence = seqList.slice();
    }
    return effectPopAnim;
  }

  // sub_c3c270 @ 0xc3c270: assign armor type (12), current/max armor HP, and invoke vfunc_177()
  resolveAssignArmorType(armorType, armorHp) {
    const hp = Math.max(0.0, Number(armorHp || 0));
    this.i32_7c = Number(armorType) | 0;
    this.f32_80 = hp;
    this.f32_1a0 = hp;
    return this.vfunc_177();
  }

  // sub_c4c844 @ 0xc4c844: toggle armored glacier status bit (bit 24 = 16777216) on i32_170
  resolveToggleArmoredGlacier(enabled) {
    const bit24 = 16777216;
    if (Number(enabled) & 1) {
      this.i32_170 = (this.i32_170 | bit24) | 0;
    } else {
      this.i32_170 = (this.i32_170 & ~bit24) | 0;
    }
    this._glacierShellActive = Boolean(Number(enabled) & 1);
  }

  // sub_b5ccd0 @ 0xb5ccd0: base ZombieZombossMech::vfunc_71 condition applied handler
  invokeBaseOnConditionApplied(board, condEnumVal, dur, cLow, opts) {
    if (typeof super.onConditionApplied === "function") {
      return super.onConditionApplied(board, condEnumVal, dur, cLow, opts);
    }
    return true;
  }

  // sub_b90968 @ 0xb90968: sync 6-stage glacier damage layer visibility & tint on zomboss_crust_helm_2 (sub_b910ec)
  resolveSyncStageGlacier() {
    if (Number(this.i32_7c) === 12) {
      const midSlot = this.lookupAttachedPopAnimOverlay("zomboss_crust_helm_2");
      const fx = this.updateZombossMechEightiesInternalSecondary(midSlot);
      const props = this.resolveDynamicCastZombieZombossMechIceAgeProps();
      const maxHp = Math.max(1.0, Number(props.GlacierArmorHealth ?? this.f32_1a0 ?? 4000.0));
      const curHp = Math.max(0.0, Number(this.f32_80 ?? maxHp));
      const tier = Math.min(5, Math.max(0, 5 - Math.trunc(curHp / (maxHp / 6.0))));
      if (fx) {
        fx.damageTier = tier;
        fx.chilledTint = Boolean((this.chillTimer || 0) > 0 || (this.freezeTimer || 0) > 0);
      }
      this._glacierDamageTier = tier;
    }
    return this;
  }

  // sub_b90a30 @ 0xb90a30: spawn one-shot glacier fogging explosion overlay at [113, -80]
  resolveSpawnOneShot() {
    const baseOrder = this.getRenderOrder();
    const cell = this.getGridCoords();
    const fogSort = this.resolveComputeBoardRender(401000, cell.row - 1, 1 - cell.col);
    this._lastGlacierFogTransition = {
      offsetX: 113.0,
      offsetY: -80.0,
      renderOrderOffset: (fogSort - baseOrder) | 0,
      clip: "animation",
    };
    return this._lastGlacierFogTransition;
  }

  // sub_b5ee28 @ 0xb5ee28: shatter active Zomboss glacier iceblocks on helm break
  resolveShatterActiveZomboss() {
    const list = Array.isArray(this._iceblocks) ? this._iceblocks.slice() : [];
    this._iceblocks.length = 0;
    for (let i = 0; i < list.length; i++) {
      const blk = list[i];
      if (blk && !blk._destroyed) {
        blk._destroyed = true;
      }
    }
    return list.length;
  }

  // sub_b90d04 @ 0xb90d04: instantiate & enqueue ZombossHelmLostActionHandler
  resolveInstantiateEnqueueZombossHelmLostActionHandler(actionDef) {
    const handler = { handlerClass: "ZombossHelmLostActionHandler", actionDef: actionDef || null };
    if (!Array.isArray(this._queuedActionHandlers)) this._queuedActionHandlers = [];
    this._queuedActionHandlers.push(handler);
    return handler;
  }

  // sub_b90f38 @ 0xb90f38: instantiate & enqueue ZombossCoverUpActionHandler
  resolveInstantiateEnqueueZombossCoverUpActionHandler(actionDef) {
    const handler = { handlerClass: "ZombossCoverUpActionHandler", actionDef: actionDef || null };
    if (!Array.isArray(this._queuedActionHandlers)) this._queuedActionHandlers = [];
    this._queuedActionHandlers.push(handler);
    return handler;
  }

  // sub_b90e94 @ 0xb90e94: enqueue CoverUpAction from ZombieZombossMechIceAgeProps (+0x300) and enter state 16
  resolveEnqueueCoverUpActionZombieZombossMechIceAgeProps() {
    const props = this.resolveDynamicCastZombieZombossMechIceAgeProps();
    this.resolveInstantiateEnqueueZombossCoverUpActionHandler(props.CoverUpAction || null);
    return this.transitionZombieState(16, 0);
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_state = stateId;
    return stateId;
  }

  // sub_107bd00 @ 0x107bd00: store pending Zomboss target state at +0x448
  queueNextZombieActionState(nextState) {
    this.i32_448 = Number(nextState) | 0;
  }

  // sub_a4db80 @ 0xa4db80: read grid cell coordinates { col, row } from iceblock entity (+144)
  resolveReadTargetGrid(iceblockEntity) {
    if (iceblockEntity && typeof iceblockEntity === "object") {
      return {
        col: Number(iceblockEntity.col ?? 0) | 0,
        row: Number(iceblockEntity.row ?? 0) | 0,
      };
    }
    return { col: 0, row: 0 };
  }

  // sub_9b9a50 @ 0x9b9a50, sub_9b9c18 @ 0x9b9c18, sub_1337020 @ 0x1337020: lookup & destroy PlantGroup at iceblock cell
  ensureBoardPlantingSingletonGrid() {
    return this.m_board || null;
  }

  // sub_9b9c18 @ 0x9b9c18
  resolvePlantGroupPlantsOccupying(board, cell) {
    if (!board || !Array.isArray(board.plants)) return null;
    const matches = board.plants.filter((p) => p && p.hp > 0 && p.col === cell.col && p.row === cell.row);
    return matches.length > 0 ? { plants: matches } : null;
  }

  // sub_1337020 @ 0x1337020
  destroyAllTargetablePlants(plantGroup, _flags = 0) {
    if (plantGroup && Array.isArray(plantGroup.plants)) {
      for (let i = 0; i < plantGroup.plants.length; i++) {
        plantGroup.plants[i].hp = 0;
      }
    }
    return 1;
  }

  // sub_a4e658 @ 0xa4e658: spawn iceblock shatter PopAnim at cell center (render order 412001)
  spawnMissileImpactPopAnim(iceblockEntity, pamProp, clipProp) {
    const cell = this.resolveReadTargetGrid(iceblockEntity);
    this._lastIceblockDestroyFx = {
      col: cell.col,
      row: cell.row,
      pam: String(pamProp || ""),
      clip: String(clipProp || "animation"),
      renderOrder: 412001,
    };
    return this._lastIceblockDestroyFx;
  }

  // sub_b5d574 @ 0xb5d574: base ZombieZombossMech::vfunc_225 action selection
  resolveBaseZombieZombossMechVfunc() {
    if (typeof super.vfunc_225 === "function") {
      return super.vfunc_225();
    }
    return 1;
  }

  // sub_b5b8cc @ 0xb5b8cc: stop all stage-configured Zomboss looping audio events
  updateZombossMechInternalTertiary() {
    this._stageAudioCleaned = true;
    return 1;
  }

  // sub_8aeb28 @ 0x8aeb28: despawn/remove mech entity from board
  releaseEffectHandle() {
    this._despawned = true;
    return 1;
  }

  // vfunc_16 @ 0xc0b70c
  getGroundBaselineOrVisible() {
    return 0;
  }

  // vfunc_44 @ 0xb90548
  // Computes fixed IceAge Zomboss mech render/target sort order via sub_abb938(407000, 4, 0).
  getRenderOrder() {
    return this.resolveComputeBoardRender(407000, 4, 0);
  }

  // vfunc_49 @ 0xb9030c
  // Calls ZombieZombossMech::vfunc_49 (0xade46c), attaches top & bottom glacier crust PopAnims
  // ("zomboss_crust_helm_1" -> "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP", "zomboss_crust_helm_3" -> "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM")
  // playing "animation" (sub_10b035c, sub_abb938, sub_7bf03c), and initializes glacier armor type 12 from props (sub_b90588, sub_c3c270).
  onSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    this.invokeZombossMechOnSpawned(board, zSpec, fromStreet, customX, specOverrides);
    const cell = this.getGridCoords();
    const baseOrder = this.getRenderOrder();
    this.resolveComputeBoardRender(401000, cell.row, -cell.col);
    const topOrder = this.resolveComputeBoardRender(401000, cell.row - 3, -cell.col);
    this.updateZombossMechEightiesInternal(
      "zomboss_crust_helm_1",
      "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP",
      "animation",
      { x: 94.0, y: -228.0 },
      topOrder - baseOrder,
      0
    );
    const botOrder = this.resolveComputeBoardRender(401000, cell.row + 1, -cell.col);
    this.updateZombossMechEightiesInternal(
      "zomboss_crust_helm_3",
      "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM",
      "animation",
      { x: 94.0, y: 12.0 },
      botOrder - baseOrder,
      0
    );
    const props = this.resolveDynamicCastZombieZombossMechIceAgeProps();
    const glacierHp = Number(props.GlacierArmorHealth ?? 4000.0);
    return this.resolveAssignArmorType(12, glacierHp);
  }

  // vfunc_71 @ 0xb910c4
  // Calls ZombieZombossMech::vfunc_71 (0xb5ccd0) and refreshes glacier damage/chill visuals via sub_b90968.
  onConditionApplied(board, condEnumVal, dur, cLow, opts) {
    const res = this.invokeBaseOnConditionApplied(board, condEnumVal, dur, cLow, opts);
    this.resolveSyncStageGlacier();
    return res !== false;
  }

  // vfunc_72 @ 0xb910e8
  // Refreshes glacier damage/chill visuals via sub_b90968 when a condition expires or is removed.
  onConditionRemoved(_board = null, _condEnumVal = -1) {
    return this.resolveSyncStageGlacier();
  }

  // vfunc_177 @ 0xb906e0
  // When glacier armor (i32_7c == 12) is active, attaches "zomboss_crust_helm_2" -> "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE"
  // at [80, -114] with sequence ["animation2", "animation"], syncs damage layers (sub_b90968), spawns fogging FX (sub_b90a30), and sets armored bit (sub_c4c844).
  vfunc_177() {
    if (Number(this.i32_7c) === 12) {
      const cell = this.getGridCoords();
      const baseOrder = this.getRenderOrder();
      const seq = [];
      this.updateZombossMechInternal(seq, "animation2", 0);
      this.appendZombossMechIceAgeEntry(seq, "animation", 0, 3.4028235e38);
      this.resolveBfEcRemove("zomboss_crust_helm_2");
      const midOrder = this.resolveComputeBoardRender(401000, cell.row - 1, -cell.col);
      const slot = this.updateZombossMechEightiesInternal(
        "zomboss_crust_helm_2",
        "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE",
        "animation2",
        { x: 80.0, y: -114.0 },
        midOrder - baseOrder,
        0
      );
      const fx = this.updateZombossMechEightiesInternalSecondary(slot);
      this.updateZombossMechInternalSecondary(fx, seq);
      this.resolveSyncStageGlacier();
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
      if (rig) {
        rig.u8_298 = 1;
      }
      this.resolveSpawnOneShot();
      this.resolveToggleArmoredGlacier(1);
    }
    return this;
  }

  // vfunc_186 @ 0xb90e90
  // Updates 6-tier glacier armor damage visuals on hit via sub_b90968.
  getArmorHitSound() {
    return this.resolveSyncStageGlacier();
  }

  // vfunc_187 @ 0xb90b58
  // On glacier shell break: plays "animation3" on "zomboss_crust_helm_2" (sub_7beff0, sub_661dc8), shatters iceblocks (sub_b5ee28),
  // queues ZombossHelmLostActionHandler (sub_b90588, sub_b90d04), enters state 16 (sub_c3d428), clears armored bit (sub_c4c844), and triggers fogging (sub_b90a30).
  dropArmorParticle() {
    const midSlot = this.lookupAttachedPopAnimOverlay("zomboss_crust_helm_2");
    this.resolveDcPlayPopAnim(midSlot, "animation3", 2);
    this.i32_450 = 0;
    this.resolveShatterActiveZomboss();
    const props = this.resolveDynamicCastZombieZombossMechIceAgeProps();
    this.resolveInstantiateEnqueueZombossHelmLostActionHandler(props.HelmLostAction || null);
    this.transitionZombieState(16, 0);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    if (rig) {
      rig.u8_298 = 0;
    }
    this.resolveToggleArmoredGlacier(0);
    this.resolveSpawnOneShot();
    return 0;
  }

  // vfunc_219 @ 0xb913b4
  // Stage transition handler: when nextState != 24, resolves current stage definition (sub_af41d0), queues ZombossCoverUpActionHandler
  // (sub_b90f38), records pending state (sub_107bd00), and enters action-queue state 16 (sub_c3d428).
  vfunc_219(nextState = 0) {
    const targetState = Number(nextState) | 0;
    if (targetState !== 24) {
      const props = this.resolveResolveBaseZombieZombossMechProps();
      const stages = Array.isArray(props.Stages) ? props.Stages : [];
      let stageIdx = Math.max(0, Number(this.i32_488) | 0);
      if (Array.isArray(props.StageHealthCounts) && props.StageHealthCounts.length > 0) {
        let rem = stageIdx;
        let mapped = stages.length > 0 ? stages.length - 1 : 0;
        for (let i = 0; i < props.StageHealthCounts.length; i++) {
          rem -= Number(props.StageHealthCounts[i] || 0) | 0;
          if (rem < 0) {
            mapped = i;
            break;
          }
        }
        stageIdx = mapped;
      }
      const stageDef = stages[stageIdx] || null;
      this.resolveInstantiateEnqueueZombossCoverUpActionHandler(stageDef ? stageDef.CoverUpAction : props.CoverUpAction);
    }
    this.queueNextZombieActionState(targetState);
    return this.transitionZombieState(16, 0);
  }

  // vfunc_222 @ 0xb904a0
  // Destroys any PlantGroup occupying an iceblock's cell (sub_a4db80, sub_9b9a50, sub_9b9c18, sub_1337020)
  // and spawns the configured iceblock destruction PopAnim from Zomboss props (sub_af41d0, sub_a4e658).
  vfunc_222(iceblockEntity = null) {
    const cell = this.resolveReadTargetGrid(iceblockEntity);
    const board = this.ensureBoardPlantingSingletonGrid();
    const plantGroup = this.resolvePlantGroupPlantsOccupying(board, cell);
    if (plantGroup) {
      this.destroyAllTargetablePlants(plantGroup, 0);
    }
    const props = this.resolveResolveBaseZombieZombossMechProps();
    return this.spawnMissileImpactPopAnim(iceblockEntity, props.IceblockDestroyPopAnim, props.IceblockDestroyAnim);
  }

  // vfunc_225 @ 0xb914dc
  // Selects next mech action: while glacier armor is intact (i32_7c != 0), delegates to ZombieZombossMech::vfunc_225 (0xb5d574);
  // once unarmored, queues CoverUpAction to rebuild glacier shell via sub_b90e94.
  vfunc_225() {
    if (Number(this.i32_7c) !== 0) {
      return this.resolveBaseZombieZombossMechVfunc();
    }
    return this.resolveEnqueueCoverUpActionZombieZombossMechIceAgeProps();
  }

  // vfunc_227 @ 0xb9069c
  // Detaches top & bottom glacier crust overlays ("zomboss_crust_helm_1", "zomboss_crust_helm_3") via sub_7bf424,
  // cleans up stage looping audio (sub_b5b8cc), and despawns mech (sub_8aeb28).
  vfunc_227() {
    this.resolveBfDetachRelease("zomboss_crust_helm_1");
    this.resolveBfDetachRelease("zomboss_crust_helm_3");
    this.updateZombossMechInternalTertiary();
    return this.releaseEffectHandle();
  }

  // vfunc_230 @ 0xc0b714
  // Clears IceAge mech internal string list (+0x490..0x498) and buffer vector (+0x4a8..0x4b0).
  vfunc_230() {
    this._iceAgeStrings.length = 0;
    this._iceAgeBuffers.length = 0;
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_IceAge", ZombieZombossMech_IceAge, "ZombieZombossMech", ZombieZombossMech_IceAge.binaryMetadata);
export default ZombieZombossMech_IceAge;
