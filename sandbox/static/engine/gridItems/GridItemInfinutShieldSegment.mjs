/**
 * GridItemInfinutShieldSegment.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemInfinutShieldSegment.
 * RTTI Inheritance: GridItemInfinutShieldSegment -> GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249f780 (71 virtual slots)
 * Bound Solstice Entities: holoshield, moonflowershield
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemLinkedPlantShield } from "./GridItemLinkedPlantShield.mjs";

export class GridItemInfinutShieldSegment extends GridItemLinkedPlantShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249f780",
    virtualSlotCount: 71,
    rttiChain: [
      "GridItemInfinutShieldSegment",
      "GridItemLinkedPlantShield",
      "GridItemPlantShield",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["holoshield", "moonflowershield"],
    referencedClipsAndEvents: [
      "plantfood_shieldIdle",
      "plantfood_shieldIdle_damage1",
      "plantfood_shieldIdle_damage2",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_188 = 0;
  }

  // vfunc_14 @ 0x1168940
  serializeEntityState(renderQueue) {
    super.serializeEntityState(renderQueue);
    this.getActiveBoard();
    const row = Number(this.i32_124 ?? this.m_gridY ?? this.row ?? 0) | 0;
    const renderOrder = this.computeRowLayerRenderOrder(400001, row, 0);
    return this._enqueueShieldRenderDelegate(renderQueue, renderOrder, "L1\\");
  }

  // vfunc_61 @ 0x1168a68
  updateGridItemSpecial(arg1, arg2, arg3) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(arg1, arg2, arg3);
    }
    this.i32_188 = 0;
    return this._syncInfinutShieldDamageStage();
  }

  // vfunc_62 @ 0x1168e1c
  onDamaged(damageInfo, arg2, arg3) {
    const instigator = damageInfo?.instigator ?? damageInfo?.source ?? null;
    if (instigator) {
      const teamFlags = Number(instigator.i32_24 ?? instigator.m_teamFlags ?? 0) | 0;
      if ((teamFlags & 1) !== 0) {
        return this;
      }
    }
    if (typeof super.onDamaged === "function") {
      super.onDamaged(damageInfo, arg2, arg3);
    }
    return this._syncInfinutShieldDamageStage();
  }

  // vfunc_68 @ 0x1168df8
  vfunc_68() {
    this._restoreShieldBreakableHealth();
    return this._syncInfinutShieldDamageStage();
  }

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_135a5cc @ 0x135a5cc
  _enqueueShieldRenderDelegate(renderQueue, renderOrder, layerTag) {
    const entry = {
      renderOrder: renderOrder | 0,
      layerTag,
      entity: this,
    };
    if (renderQueue && Array.isArray(renderQueue.entries)) {
      renderQueue.entries.push(entry);
    }
    return entry;
  }

  // sub_1329c00 @ 0x1329c00
  _restoreShieldBreakableHealth() {
    const maxHp = Number(this.f32_11c ?? this.i32_11c ?? this.maxHp ?? 2000);
    this.f32_118 = maxHp;
    this.i32_118 = maxHp | 0;
    this.hp = maxHp;
    return maxHp;
  }

  // sub_1168a90 @ 0x1168a90
  _syncInfinutShieldDamageStage() {
    const curHp = Number(this.f32_118 ?? this.hp ?? 0);
    const maxHp = Number(this.f32_11c ?? this.maxHp ?? 1);
    if (!(maxHp > 0)) {
      return 0;
    }
    const pct = Math.trunc((curHp * 100.0) / maxHp);
    let nextStage = 1;
    let clipName = "plantfood_shieldIdle";
    if (pct <= 32) {
      nextStage = 3;
      clipName = "plantfood_shieldIdle_damage2";
    } else if (pct <= 65) {
      nextStage = 2;
      clipName = "plantfood_shieldIdle_damage1";
    }
    if ((this.i32_188 | 0) !== nextStage) {
      this.i32_188 = nextStage;
      this.m_activeClip = clipName;
      if (this.m_animRig && typeof this.m_animRig.play === "function") {
        this.m_animRig.play(clipName, 0);
      }
    }
    return this.i32_188;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemInfinutShieldSegment",
  GridItemInfinutShieldSegment,
  "GridItemLinkedPlantShield",
  GridItemInfinutShieldSegment.binaryMetadata
);
export default GridItemInfinutShieldSegment;
