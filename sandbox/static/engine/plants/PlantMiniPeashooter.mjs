/**
 * PlantMiniPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMiniPeashooter.
 * RTTI Inheritance: PlantMiniPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2475e78 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class MiniPeashooterProps {
  constructor() {
    this.MiniPeasNeededBetweenTiers = 5; // +0x1c4
    this.MaxDamageTier = 3; // +0x1c8
    this.BaseDamageMultiplier = 0.0; // +0x1cc
    this.DamageTierMultiplier = 0.5; // +0x1d0
  }
}

export class PlantMiniPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475e78",
    virtualSlotCount: 121,
    rttiChain: ["PlantMiniPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // Helper sub_f770bc @ 0xf770bc: resolve MiniPeashooterProps from m_plant->m_propertySheet
  resolveResolveMiniPeashooterPropsPlant() {
    const p = this.m_plant;
    if (p && p.m_propertySheet && typeof p.m_propertySheet === "object") return p.m_propertySheet;
    if (p && p.tierProps && typeof p.tierProps === "object") return p.tierProps;
    if (!this._fallbackMiniPeaProps) {
      this._fallbackMiniPeaProps = new MiniPeashooterProps();
    }
    return this._fallbackMiniPeaProps;
  }

  // Helper sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation with default null Sexy_Delegate0s
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    const p = this.m_plant;
    if (p) {
      p.m_pfDelegates = { onStart: null, onLoop: null, onEnd: null };
      p.m_isPlantFoodActive = true;
      if (!(Number(p.pfTimer) > 0)) {
        p.pfTimer = Math.max(1.0, Number(p.pfDuration || 2.0));
        p.pfElapsed = 0;
      }
    }
    return true;
  }

  // Helper sub_1276144 @ 0x1276144: spawn projectile from Plant weapon action
  firePlantProjectileAt(plant, target, actionIdx = 0) {
    return {
      owner: plant,
      target: target || null,
      actionIdx,
      m_damage: Number(plant?.dmg ?? 20.0),
    };
  }

  // Helper sub_9b9a50 @ 0x9b9a50: obtain PlantCountHelper / board plant directory singleton
  updateAloeInternal() {
    if (!PlantMiniPeashooter._plantQueryHelper) {
      PlantMiniPeashooter._plantQueryHelper = { initialized: true };
    }
    return PlantMiniPeashooter._plantQueryHelper;
  }

  // Helper sub_9bc3f4 @ 0x9bc3f4: count active plants of matching PlantType on board
  resolveBcCountActive(_queryHelper, plantTypeName) {
    const p = this.m_plant;
    const board = p && p.board;
    if (!board || !Array.isArray(board.plants)) return 1;
    const key = String(plantTypeName || p.id || "minipeashooter").toLowerCase();
    let count = 0;
    for (const other of board.plants) {
      if (other && !other.dead && String(other.id || other.type || "").toLowerCase() === key) {
        count++;
      }
    }
    return Math.max(1, count);
  }

  // Helper sub_f76d48 @ 0xf76d48: synchronize Plant Food burst across all active "minipeashooter" plants on board
  resolveSynchronizePlantFood(board = null) {
    this.updateAloeInternal();
    const activeBoard = board || (this.m_plant && this.m_plant.board) || null;
    if (!activeBoard || !Array.isArray(activeBoard.plants)) return 0;
    let synced = 0;
    for (const other of activeBoard.plants) {
      if (!other || other.dead || other === this.m_plant) continue;
      if (String(other.id || other.type || "").toLowerCase() === "minipeashooter") {
        other._miniPeaLinkedPf = true;
        synced++;
      }
    }
    return synced;
  }

  // vfunc_18 @ 0xf77218
  onPlantDying(target = null, actionIdx = 0) {
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (isPf) {
      return null;
    }
    const proj = this.firePlantProjectileAt(this.m_plant, target, actionIdx);
    const helper = this.updateAloeInternal();
    const typeName = this.m_plant?.id || "minipeashooter";
    const totalMiniPeas = this.resolveBcCountActive(helper, typeName);
    const props = this.resolveResolveMiniPeashooterPropsPlant();
    const neededPerTier = Math.max(1, Number(props?.MiniPeasNeededBetweenTiers ?? 5) | 0);
    const maxTier = Math.max(0, Number(props?.MaxDamageTier ?? 3) | 0);
    const baseMult = Number(props?.BaseDamageMultiplier ?? 0.0);
    const tierMult = Number(props?.DamageTierMultiplier ?? 0.5);

    let mult = 1.0;
    if (totalMiniPeas > neededPerTier * maxTier) {
      mult = tierMult * maxTier + baseMult;
    } else if (maxTier >= 1) {
      let acc = 0;
      for (let tier = 1; tier <= maxTier; tier++) {
        acc += neededPerTier;
        if (acc >= totalMiniPeas) {
          mult = tierMult * tier + baseMult;
          break;
        }
      }
    }
    proj.m_damage *= mult;
    return proj;
  }

  // vfunc_40 @ 0xf76980
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf77010
  activatePlantFood(board, ctx) {
    this.resolveSynchronizePlantFood(board);
    return this.invokeBaseActivatePlantFood(board, ctx);
  }
}

RtClassRegistry.registerOopClass("PlantMiniPeashooter", PlantMiniPeashooter, "PlantFramework", PlantMiniPeashooter.binaryMetadata);
export default PlantMiniPeashooter;
