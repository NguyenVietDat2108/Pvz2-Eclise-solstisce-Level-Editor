/**
 * GridItemSpeaker.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSpeaker.
 * RTTI Inheritance: GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431560 (73 virtual slots)
 * Bound Solstice Entities: speaker
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";

export class GridItemSpeaker extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431560",
    virtualSlotCount: 73,
    rttiChain: [
      "GridItemSpeaker",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["speaker"],
    referencedClipsAndEvents: ["hit_ground", "onAnimEnded", "POPANIM_EFFECTS_80S_SPEAKER"],
  });

  constructor(...args) {
    super(...args);
    this.i32_24 = 2; // +0x24: zombie team alignment
    this.i32_15c = 0; // +0x15c: speaker state (0=rising, 1=dropping, 2=idle, 3=idle2, 4=blast)
    this.i32_160 = -1; // +0x160: queued speaker state
    this.f32_180 = 0.0; // +0x180: rising elapsed timer
    this.m_groundDirtEffect = null;
  }

  // vfunc_11 @ 0xd9a41c
  onRemovingFromBoard(board) {
    const clonedProps = this.rebindLevelScaledSpeakerProps();
    if (clonedProps) {
      this.assignWeakPtr(this, clonedProps);
    }
    const res = super.onRemovingFromBoard ? super.onRemovingFromBoard(board) : undefined;
    const rig = typeof this.getAnimRig === "function" ? this.getAnimRig() : this.m_animRig;
    this.bindSpeakerFrameEventListener(rig, "̥|");
    return res;
  }

  // vfunc_12 @ 0xd9a85c
  onRemovedFromBoard(board) {
    const res = super.onRemovedFromBoard ? super.onRemovedFromBoard(board) : undefined;
    this.releaseGroundDirtEffectHandle();
    return res;
  }

  // vfunc_29 @ 0xd9a880
  updateEntity(dt = 1 / 60) {
    const step = Number.isFinite(dt) && dt > 0 ? dt : 1 / 60;
    if (this.i32_15c === 0) {
      this.f32_180 += step;
      if (this.f32_180 >= 0.15 && !this.m_groundDirtEffect) {
        this.attachGroundDirtEffect(3);
      }
      const progress = Math.max(0.0, Math.min(1.0, this.f32_180));
      const eased = this.evaluateEasingCurve(0.0, 1.0, progress, 4);
      this.updateSpeakerRiseElevation(eased);
      if (this.f32_180 >= 1.0) {
        this.clearActiveGroundDirtEffect();
        this.vfunc_72(2);
      }
    }
    if (this.i32_160 !== -1 && this.i32_15c === 2) {
      const nextState = this.i32_160;
      this.i32_160 = -1;
      this.vfunc_72(nextState);
    }
    return super.updateEntity ? super.updateEntity(step) : undefined;
  }

  // vfunc_52 @ 0xd9d864
  isCrushableOrActiveObstacle() {
    return true;
  }

  // vfunc_55 @ 0xd9ac74
  evaluatePlantingRestrictions(outList, plantId) {
    const baseRes = super.evaluatePlantingRestrictions
      ? super.evaluatePlantingRestrictions(outList, plantId)
      : false;
    if (Array.isArray(outList)) {
      this.appendEntityListItem(outList, 22);
      return outList;
    }
    return Boolean(baseRes) && false;
  }

  // vfunc_61 @ 0xd9a128
  updateGridItemSpecial(board, dt, idx, gm, gProps, giIndex) {
    const res = super.updateGridItemSpecial
      ? super.updateGridItemSpecial(board, dt, idx, gm, gProps, giIndex)
      : false;
    const props = this.resolveSpeakerProps("GridItemSpeakerProps", gProps);
    this.i32_24 = 2;
    const hitpoints = Number(props?.Hitpoints ?? props?.MaxHP ?? 1000);
    if (Number.isFinite(hitpoints) && hitpoints > 0) {
      this.m_health = hitpoints;
      this.hp = hitpoints;
    }
    this.f32_180 = 0.0;
    this.i32_160 = -1;
    this.vfunc_72(0);
    const rig = typeof this.getAnimRig === "function" ? this.getAnimRig() : this.m_animRig;
    this.bindSpeakerFrameEventListener(rig, "̥|");
    return res;
  }

  // vfunc_63 @ 0xd9a5e8
  onDestroyed(_board, _gm, _opts) {
    return this.spawnSpeakerDestructionPopAnim();
  }

  // vfunc_71 @ 0xd9b928
  vfunc_71(_sender, _animName, eventName) {
    if (eventName !== "hit_ground") {
      return false;
    }
    const board = this.m_board || this.board || null;
    const plantingMgr = this.getBoardPlantingManager(board);
    const plantGroup = this.findPlantGroupAtSpeakerCell(plantingMgr, board);
    if (plantGroup) {
      this.crushSpeakerCellPlantGroup(plantGroup, board);
    }
    return true;
  }

  // vfunc_72 @ 0xd9ace8
  vfunc_72(nextState) {
    const state = nextState | 0;
    this.i32_15c = state;
    const rig = typeof this.getAnimRig === "function" ? this.getAnimRig() : this.m_animRig;
    const weakSelf = this.wrapWeakPtr(this);
    if (state === 0 || state === 2) {
      this.playAnimRigClipOnce(rig, "idle");
      this.m_currentClip = "idle";
    } else if (state === 1) {
      const delegate = this.bindAnimCallbackDelegate("onAnimEnded", weakSelf);
      this.playSpeakerCallbackRigClip(rig, "drop", delegate);
    } else if (state === 3) {
      const delegate = this.bindAnimCallbackDelegate("onAnimEnded", weakSelf);
      this.playSpeakerCallbackRigClip(rig, "idle2", delegate);
    } else if (state === 4) {
      const delegate = this.bindAnimCallbackDelegate("onAnimEnded", weakSelf);
      this.playSpeakerCallbackRigClip(rig, "blast", delegate);
      this.applySpeakerShockwaveBlast();
    }
    return state;
  }

  resolveSpeakerProps(_rtClassName, fallbackProps = null) {
    return (
      (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) ||
      fallbackProps ||
      this.m_props ||
      {}
    );
  }

  // sub_13f6218 @ 0x13f6218
  rebindLevelScaledSpeakerProps() {
    const props = this.resolveSpeakerProps("GridItemSpeakerProps");
    return props ? { ...props } : null;
  }

  // sub_9dbc20 @ 0x9dbc20
  bindSpeakerFrameEventListener(rig, dispatchSignature) {
    if (rig && typeof rig === "object") {
      rig.m_frameEventSignature = dispatchSignature;
      rig.m_frameEventOwner = this;
    }
    return Boolean(rig);
  }

  // sub_13eef00 @ 0x13eef00
  attachGroundDirtEffect(effectKind) {
    this.m_groundDirtEffect = { kind: effectKind | 0, active: true };
    return this.m_groundDirtEffect;
  }

  // sub_13ef074 @ 0x13ef074
  clearActiveGroundDirtEffect() {
    if (this.m_groundDirtEffect) {
      this.m_groundDirtEffect.active = false;
    }
    return true;
  }

  // sub_13ef0ac @ 0x13ef0ac
  releaseGroundDirtEffectHandle() {
    this.m_groundDirtEffect = null;
    return true;
  }

  // sub_d9a9d0 @ 0xd9a9d0
  updateSpeakerRiseElevation(progress) {
    const clamped = Math.max(0.0, Math.min(1.0, Number(progress) || 0.0));
    this.m_riseOffset = (1.0 - clamped) * 48.0;
    this.m_position.z = -this.m_riseOffset;
    return this.m_position.z;
  }

  // sub_d9a698 @ 0xd9a698
  spawnSpeakerDestructionPopAnim() {
    const effectId = "POPANIM_EFFECTS_80S_SPEAKER";
    const px = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 0);
    const py = (Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? 0)) - (this.m_position?.z ?? 0);
    const board = this.m_board || this.board || null;
    if (board && typeof board.spawnEffect === "function") {
      return board.spawnEffect(effectId, px, py);
    }
    this.m_lastDestructionEffect = { effectId, x: px, y: py };
    return this.m_lastDestructionEffect;
  }

  // sub_9b9c18 @ 0x9b9c18
  findPlantGroupAtSpeakerCell(plantingMgr, board) {
    const col = this.col ?? 0;
    const row = this.row ?? 0;
    if (plantingMgr && typeof plantingMgr.getPlantGroupAt === "function") {
      return plantingMgr.getPlantGroupAt(col, row);
    }
    const targetBoard = board || this.m_board || this.board || null;
    if (targetBoard && Array.isArray(targetBoard.plants)) {
      const matches = targetBoard.plants.filter((p) => p && p.col === col && p.row === row && p.hp > 0);
      return matches.length > 0 ? matches : null;
    }
    return null;
  }

  // sub_1336b30 @ 0x1336b30
  crushSpeakerCellPlantGroup(plantGroup, _board) {
    if (Array.isArray(plantGroup)) {
      for (let i = 0; i < plantGroup.length; i++) {
        const plant = plantGroup[i];
        if (plant) {
          plant.hp = 0;
          plant.dead = true;
        }
      }
      return plantGroup.length;
    }
    if (plantGroup && typeof plantGroup.destroyAllPlants === "function") {
      plantGroup.destroyAllPlants();
      return 1;
    }
    return 0;
  }

  // sub_9dbdb8 @ 0x9dbdb8
  playSpeakerCallbackRigClip(rig, clipName, delegate) {
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  // sub_d9b5bc @ 0xd9b5bc
  applySpeakerShockwaveBlast() {
    const board = this.m_board || this.board || null;
    if (!board || !Array.isArray(board.plants)) {
      return 0;
    }
    const props = this.resolveSpeakerProps("GridItemSpeakerProps");
    const shockDamage = Number(props?.ShockwaveDamage ?? props?.BlastDamage ?? 100);
    const { CELL_W = 64, CELL_H = 76 } = getApkShared() || {};
    const radiusX = Number(props?.ShockwaveRadiusX ?? 1.75 * CELL_W);
    const radiusY = Number(props?.ShockwaveRadiusY ?? 1.5 * CELL_H);
    const myCol = this.col ?? 0;
    const myRow = this.row ?? 0;
    let hitCount = 0;
    for (let i = 0; i < board.plants.length; i++) {
      const plant = board.plants[i];
      if (!plant || plant.hp <= 0) continue;
      const pid = String(plant.id || plant.typeName || "").toLowerCase();
      if (pid === "phatbeet") continue;
      const dx = Math.abs((plant.col ?? 0) - myCol) * CELL_W;
      const dy = Math.abs((plant.row ?? 0) - myRow) * CELL_H;
      if (dx <= radiusX && dy <= radiusY) {
        plant.hp = Math.max(0, plant.hp - shockDamage);
        hitCount++;
      }
    }
    return hitCount;
  }

  onAnimEnded() {
    if (this.i32_15c !== 2) {
      this.vfunc_72(2);
    }
  }
}

RtClassRegistry.registerOopClass(
  "GridItemSpeaker",
  GridItemSpeaker,
  "GridItemBreakableTarget",
  GridItemSpeaker.binaryMetadata
);
export default GridItemSpeaker;
