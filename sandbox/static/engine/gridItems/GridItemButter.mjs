/**
 * GridItemButter.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemButter.
 * RTTI Inheritance: GridItemButter -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24445b0 (68 virtual slots)
 * Bound Solstice Entities: butter, plantfoodbutter
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemButter extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24445b0",
    virtualSlotCount: 68,
    rttiChain: ["GridItemButter", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["butter", "plantfoodbutter"],
    referencedClipsAndEvents: ["linkedEffect", "Play_Splat"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_29 @ 0x1009aa4
  updateEntity(board, dt) {
    const res = super.updateEntity(board, dt);
    if (Math.trunc(this.i32_144 ?? 3) === 3) {
      const now = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
      const startTime = Number(this.f32_140 ?? 0);
      const lifetime = Number(this.f32_150 ?? this.duration ?? 8.0);
      if (now - startTime > lifetime) {
        this._transitionButterState(4, board);
      }
      if (this._checkAndButterZombiesInCell(board)) {
        return this._transitionButterState(4, board);
      }
    }
    return res;
  }

  // vfunc_44 @ 0x100a2c0
  getRenderOrder() {
    const posX = Number(this.f32_18 ?? this.posX ?? 200.0);
    const posY = Number(this.f32_1c ?? this.posY ?? 160.0);
    const row = Math.floor((posY - 160.0) / 76.0);
    const col = Math.floor((posX - 200.0) * 0.015625);
    return this.computeRowLayerRenderOrder(400010, row, col);
  }

  // vfunc_47 @ 0x1027bc0
  vfunc_47() {}

  // vfunc_50 @ 0x1027bc8
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_57 @ 0x10094a0
  onRemovedAudioCleanup(board) {
    if (Math.trunc(this.i32_144 ?? 0) === 4) {
      return this;
    }
    return this._transitionButterState(4, board);
  }

  // vfunc_61 @ 0x10094b8
  updateGridItemSpecial(board) {
    const props = this._resolveButterProps();
    const linkedPam = props?.LinkedEffectPam ?? props?.linkedEffectPam ?? "";
    if (linkedPam) {
      const slot = this._getOrCreateNamedEffectAttachment("linkedEffect");
      const popAnimDef = this.playEffectPopAnimClip(linkedPam);
      this._attachPopAnimEffectToSlot(slot, popAnimDef, board);
      const posX = Number(this.f32_18 ?? this.posX ?? 200.0);
      const colOffset = Math.trunc(props?.LinkedEffectLayerOffset ?? 0) + Math.floor((posX - 200.0) * 0.015625);
      slot.renderLayerOffset = colOffset;
      this.u8_130 = 1;
    }
    return this.playGridItemDefaultAnim();
  }

  _resolveButterProps() {
    const raw = this.m_props || this.props || {};
    return Object.assign({ _rtClass: "GridItemButterProps" }, raw);
  }

  // sub_1008ad0 @ 0x1008ad0
  _transitionButterState(nextState, board) {
    const state = Math.trunc(nextState);
    if (state === 1) {
      this.i32_144 = 1;
    } else if (state === 2) {
      this.i32_144 = 3;
      this.f32_140 = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
    } else if (state === 4) {
      this.i32_144 = 4;
      this.destroyed = true;
    } else {
      this.i32_144 = state;
    }
    return this.i32_144;
  }

  // sub_1009b58 @ 0x1009b58
  _checkAndButterZombiesInCell(board) {
    const col = Math.trunc(this.i32_120 ?? this.col ?? 0);
    const row = Math.trunc(this.i32_124 ?? this.row ?? 0);
    const props = this._resolveButterProps();
    const zombies = Array.isArray(board?.zombies) ? board.zombies : [];
    let splatted = false;
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.dead || z.dying || z.hypnotized) continue;
      if (typeof z.isKindOf === "function" && z.isKindOf("ZombieZombossMech")) continue;
      const zRow = Math.trunc(z.row ?? Math.floor(((z.y ?? 160) - 160) / 76));
      const zCol = Math.trunc(z.col ?? Math.floor(((z.x ?? 200) - 200) * 0.015625));
      if (zRow !== row || zCol !== col) continue;
      if (z.buttered && z.buttered > 0) continue;
      const butterDur = Number(this.f32_154 ?? props?.ButterDuration ?? 8.0);
      const dmg = Number(props?.Damage ?? 0);
      if (dmg > 0 && typeof z.applyDamage === "function") {
        z.applyDamage({ amount: dmg, instigator: this }, board);
      }
      z.buttered = Math.max(Number(z.buttered ?? 0), butterDur);
      this.vfunc_47();
      if (typeof this.playSoundEvent === "function") {
        this.playSoundEvent("Play_Splat", 0.0);
      } else if (board && typeof board._playSfx === "function") {
        board._playSfx("Play_Splat");
      }
      splatted = true;
    }
    return splatted;
  }

  // sub_6622f0 @ 0x6622f0
  _getOrCreateNamedEffectAttachment(slotName) {
    if (!this._namedEffectSlots) {
      this._namedEffectSlots = Object.create(null);
    }
    const key = String(slotName);
    if (!this._namedEffectSlots[key]) {
      this._namedEffectSlots[key] = { name: key, effect: null, renderLayerOffset: 0 };
    }
    return this._namedEffectSlots[key];
  }

  // sub_6614f0 @ 0x6614f0
  _attachPopAnimEffectToSlot(slot, popAnimDef, board) {
    if (!slot) return null;
    slot.effect = {
      definition: popAnimDef,
      owner: this,
      board: board || null,
      centered: true,
    };
    return slot.effect;
  }

  getTargetPriorityScore() {
    return 400010;
  }
}

RtClassRegistry.registerOopClass("GridItemButter", GridItemButter, "GridItemAnimation", GridItemButter.binaryMetadata);
export default GridItemButter;
