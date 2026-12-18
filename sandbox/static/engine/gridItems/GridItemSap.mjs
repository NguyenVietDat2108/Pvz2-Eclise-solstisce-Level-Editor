/**
 * GridItemSap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSap.
 * RTTI Inheritance: GridItemSap -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e8b0 (68 virtual slots)
 * Bound Solstice Entities: sap, plantfoodsap
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemSap extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e8b0",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemSap",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["sap", "plantfoodsap"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(...args) {
    super(...args);
    this.u8_130 = 0;
    this.f32_140 = 0.0;
    this.i32_144 = 0;
    this.f32_148 = 0.0;
  }

  // vfunc_29 @ 0xee940c
  updateEntity(dt) {
    super.updateEntity(dt);
    if ((this.i32_144 | 0) === 3) {
      const board = this.getActiveBoard();
      const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
      const props = this._resolveSapProps();
      const lifetime = Number(props?.Lifetime ?? props?.Duration ?? props?.f32_100 ?? 7.0);
      if (curTime - Number(this.f32_140 ?? 0.0) > lifetime) {
        this._transitionSapVisualState(4);
      }
    }
    return this._applySapSlowToCellZombies();
  }

  // vfunc_44 @ 0xee9b58
  getRenderOrder() {
    const posX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 200.0);
    const posY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 160.0);
    const gridRow = Math.floor((posY - 160.0) / 76.0) | 0;
    const gridCol = Math.floor((posX - 200.0) * 0.015625) | 0;
    return this.computeRowLayerRenderOrder(400010, gridRow, gridCol);
  }

  // vfunc_47 @ 0x101c230
  vfunc_47() {}

  // vfunc_50 @ 0x101c238
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_57 @ 0xee8dbc
  onRemovedAudioCleanup() {
    if ((this.i32_144 | 0) === 4) {
      return this;
    }
    return this._transitionSapVisualState(4);
  }

  // vfunc_61 @ 0xee8dd4
  updateGridItemSpecial() {
    const props = this._resolveSapProps();
    const linkedPamId = props?.LinkedPopAnim ?? props?.LinkedEffect ?? null;
    if (linkedPamId) {
      const moduleSlot = this._acquireLinkedEffectComponent("linkedEffect");
      const popAnimHandle = this.playEffectPopAnimClip(linkedPamId);
      this._bindLinkedPopAnimEffect(moduleSlot, popAnimHandle);
      const posX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 200.0);
      const colOffset = Math.floor((posX - 200.0) * 0.015625) | 0;
      if (moduleSlot) {
        moduleSlot.renderOffset = (Number(props?.LinkedRenderOffset ?? 0) | 0) + colOffset;
      }
      this.u8_130 = 1;
    }
    this.playGridItemDefaultAnim();
    const res = this._transitionSapVisualState(1);
    const board = this.getActiveBoard();
    this.f32_140 = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    return res;
  }

  // --- Local C++-Grounded Semantic Helpers ---

  _resolveSapProps() {
    if (typeof this.isKindOf === "function") {
      this.isKindOf("GridItemSapProps");
    }
    return this.m_props || this.props || {};
  }

  // sub_6622f0 @ 0x6622f0
  _acquireLinkedEffectComponent(componentName) {
    if (!this.m_components) {
      this.m_components = Object.create(null);
    }
    if (!this.m_components[componentName]) {
      this.m_components[componentName] = { name: componentName, effect: null, renderOffset: 0 };
    }
    return this.m_components[componentName];
  }

  // sub_6614f0 @ 0x6614f0
  _bindLinkedPopAnimEffect(componentSlot, popAnimAsset) {
    if (componentSlot) {
      componentSlot.effect = popAnimAsset || { active: true };
    }
    return componentSlot;
  }

  // sub_ee84e0 @ 0xee84e0
  _transitionSapVisualState(nextState) {
    const state = nextState | 0;
    this.i32_144 = state;
    let clipName = "idle";
    if (state === 1) {
      clipName = "spawn";
    } else if (state === 2 || state === 3) {
      clipName = "idle";
    } else if (state === 4) {
      clipName = "fade";
    }
    this.m_activeClip = clipName;
    if (this.u8_130 && this.m_components?.linkedEffect?.effect) {
      this.m_components.linkedEffect.effect.clip = clipName;
    }
    return this.i32_144;
  }

  // sub_ee94b0 @ 0xee94b0
  _applySapSlowToCellZombies() {
    const board = this.getActiveBoard();
    const props = this._resolveSapProps();
    const sapDuration = Number(props?.SapConditionDuration ?? props?.f32_104 ?? 0.25);
    const excludedTypes = Array.isArray(props?.ZombieTypeExclusions) ? props.ZombieTypeExclusions : [];
    const col = Number(this.i32_120 ?? this.m_gridX ?? this.col ?? 0) | 0;
    const row = Number(this.i32_124 ?? this.m_gridY ?? this.row ?? 0) | 0;
    const zombies = Array.isArray(board?.zombies) ? board.zombies : [];
    const selfTeam = Number(this.i32_24 ?? 1) | 0;
    let affected = 0;
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z) continue;
      const zTeam = Number(z.i32_24 ?? 2) | 0;
      const opposes = ((selfTeam & 2) !== 0 && (zTeam & 1) !== 0) || ((selfTeam & 1) !== 0 && (zTeam & 2) !== 0);
      if (!opposes) continue;
      const zCol = Math.floor(((Number(z.f32_18 ?? z.x ?? 200.0)) - 200.0) * 0.015625) | 0;
      const zRow = Math.floor(((Number(z.f32_1c ?? z.y ?? 160.0)) - 160.0) / 76.0) | 0;
      if (zCol !== col || zRow !== row) continue;
      const zTypeName = String(z.typeName ?? z.id ?? "");
      if (excludedTypes.includes(zTypeName)) continue;
      if (typeof z.applyZombieCondition === "function") {
        z.applyZombieCondition(32, this, sapDuration, 0.0);
      }
      affected++;
    }
    return affected;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemSap",
  GridItemSap,
  "GridItemAnimation",
  GridItemSap.binaryMetadata
);
export default GridItemSap;
