/**
 * GridItemBackpack.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBackpack.
 * RTTI Inheritance: GridItemBackpack -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407938 (70 virtual slots)
 * Bound Solstice Entities: backpack
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

const FLOAT_MAX_SENTINEL = 3.4028235e38;

export class GridItemBackpack extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407938",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemBackpack",
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["backpack"],
    referencedClipsAndEvents: ["BackpackAnimRig", "onDestroyAnimCompleted"],
  });

  constructor(...args) {
    super(...args);
    this.u8_170 = 0; // +0x170: destroy animation started flag
    this.f32_174 = FLOAT_MAX_SENTINEL; // +0x174: drop bounce start timestamp
    this.f32_178 = 0.0; // +0x178: bounce offset X
    this.f32_17c = 0.0; // +0x17c: bounce offset Y
    this.f32_180 = 0.0; // +0x180: bounce offset Z
    this.f32_184 = 0.0; // +0x184: bounce velocity X
    this.f32_188 = 0.0; // +0x188: bounce velocity Y
    this.f32_18c = 0.0; // +0x18c: bounce velocity Z
    this.f32_190 = 0.0; // +0x190: bounce gravity Z
    this.i32_198 = 0; // +0x198: remaining bounce count
    this.i32_16c = 0; // +0x16c: current damage stage index
  }

  // vfunc_29 @ 0xbaa350
  updateEntity(dt = 1 / 60) {
    const now = this.getCurrentBoardTime();
    if (now > this.f32_174 + 0.5) {
      this.f32_178 = 0.0;
      this.f32_17c = 0.0;
      this.f32_180 = 0.0;
      this.f32_184 = 0.0;
      this.f32_188 = 0.0;
      this.f32_18c = 0.0;
      this.f32_190 = 0.0;
      this.i32_198 = 0;
    } else {
      this.updateBackpackDropKinematics(dt);
    }
    return super.updateEntity(dt);
  }

  // vfunc_56 @ 0xbaa574
  startDestroyAnim() {
    if (!this.u8_170) {
      const rig = this.getMainPopAnimRig();
      const rigClassName = "BackpackAnimRig";
      const weakSelf = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate("onDestroyAnimCompleted", weakSelf);
      this.playBackpackDestroyRigClip(rig, delegate, rigClassName);
      this.u8_170 = 1;
    }
    return true;
  }

  // vfunc_61 @ 0xba9f28
  updateGridItemSpecial(board, dt, idx, gm, gProps, giIndex) {
    const res = super.updateGridItemSpecial
      ? super.updateGridItemSpecial(board, dt, idx, gm, gProps, giIndex)
      : false;
    this.initializeGravestoneSpawnState(3);
    this.u8_170 = 0;
    this.f32_174 = FLOAT_MAX_SENTINEL;
    this.f32_178 = 0.0;
    this.f32_17c = 0.0;
    this.f32_180 = 0.0;
    this.f32_184 = 0.0;
    this.f32_188 = 0.0;
    this.f32_18c = 0.0;
    this.f32_190 = 0.0;
    this.i32_198 = 0;
    const rig = this.getMainPopAnimRig();
    this.syncBackpackDamageStageRig(rig, "BackpackAnimRig");
    return res;
  }

  // vfunc_62 @ 0xbaa3ec
  onDamaged(damageInfo) {
    const snapshot = this.clonePlantStateSnapshot(damageInfo || {});
    const flags = Number(snapshot?.flags ?? damageInfo?.flags ?? 0);
    if (this.u8_170 !== 0 || (flags & 128) !== 0 || this.vfunc_69()) {
      return super.onDamaged ? super.onDamaged(damageInfo) : this;
    }
    return this;
  }

  // vfunc_66 @ 0xbaa310
  getMainPopAnimRig() {
    const sheet = this.resolveGravestonePropertySheet();
    if (this.m_animRig) return this.m_animRig;
    if (sheet && sheet.animRig) return sheet.animRig;
    return typeof this.getAnimRig === "function" ? this.getAnimRig() : null;
  }

  // vfunc_68 @ 0xbaa1f0
  vfunc_68() {
    return 21;
  }

  // vfunc_69 @ 0xbaa9bc
  vfunc_69() {
    if (!this.canAdvanceBackpackDamageStage()) {
      return false;
    }
    const props = this.resolveBackpackProps("GridItemBackpackProps");
    const maxStages = Number(props?.DamageStages ?? props?.MaxDamageStage ?? 3);
    const nextStage = (this.i32_16c | 0) + 1;
    this.i32_16c = Math.min(maxStages, nextStage);
    return nextStage >= maxStages;
  }

  getCurrentBoardTime() {
    const board = this.m_board || this.board || null;
    if (board && Number.isFinite(board.m_boardTime)) return board.m_boardTime;
    if (board && Number.isFinite(board.time)) return board.time;
    return Number.isFinite(this.m_age) ? this.m_age : 0.0;
  }

  resolveBackpackProps(_rtClassName) {
    return (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) || this.m_props || {};
  }

  // sub_baa1f8 @ 0xbaa1f8
  updateBackpackDropKinematics(dt = 1 / 60) {
    if ((this.i32_198 | 0) <= 0 && this.f32_180 <= 0 && this.f32_18c === 0) {
      return;
    }
    const step = Number.isFinite(dt) && dt > 0 ? dt : 1 / 60;
    this.f32_178 += this.f32_184 * step;
    this.f32_17c += this.f32_188 * step;
    this.f32_18c += this.f32_190 * step;
    this.f32_180 += this.f32_18c * step;
    if (this.f32_180 <= 0.0) {
      this.f32_180 = 0.0;
      if ((this.i32_198 | 0) > 0) {
        this.i32_198 = (this.i32_198 | 0) - 1;
        this.f32_18c = Math.abs(this.f32_18c) * 0.45;
        this.f32_184 *= 0.5;
        this.f32_188 *= 0.5;
      } else {
        this.f32_18c = 0.0;
      }
    }
    this.m_position.x = (Number.isFinite(this.posX) ? this.posX : this.m_position.x) + this.f32_178;
    this.m_position.y = (Number.isFinite(this.posY) ? this.posY : this.m_position.y) + this.f32_17c;
    this.m_position.z = this.f32_180;
  }

  // sub_baa7d4 @ 0xbaa7d4
  playBackpackDestroyRigClip(rig, delegate, _expectedRigClass) {
    if (rig && typeof rig === "object") {
      rig.u8_24a = 1;
      if (typeof rig.play === "function") {
        rig.play("animation3", { loop: false, callback: delegate });
      }
    }
    this.m_currentClip = "animation3";
    return true;
  }

  // sub_1266de4 @ 0x1266de4
  initializeGravestoneSpawnState(spawnStateCode) {
    this.m_gravestoneSpawnState = spawnStateCode | 0;
    return this.m_gravestoneSpawnState;
  }

  // sub_baa0c8 @ 0xbaa0c8
  syncBackpackDamageStageRig(rig, _expectedRigClass) {
    const stage = Math.max(0, this.i32_16c | 0);
    const clipName = stage <= 0 ? "idle" : `damage${stage}`;
    if (rig && typeof rig === "object") {
      rig.m_damageStage = stage;
      if (typeof rig.play === "function") {
        rig.play(clipName, { loop: true });
      }
    }
    return stage;
  }

  // sub_8050d4 @ 0x8050d4
  resolveGravestonePropertySheet() {
    return (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) || this.m_props || {};
  }

  // sub_147d6e4 @ 0x147d6e4
  canAdvanceBackpackDamageStage() {
    return this.u8_170 === 0;
  }

  onDestroyAnimCompleted() {
    this.m_dead = true;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemBackpack",
  GridItemBackpack,
  "GridItemGravestone",
  GridItemBackpack.binaryMetadata
);
export default GridItemBackpack;
