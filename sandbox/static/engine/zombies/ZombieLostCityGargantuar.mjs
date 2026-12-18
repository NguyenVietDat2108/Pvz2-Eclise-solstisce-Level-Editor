/**
 * ZombieLostCityGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityGargantuar.
 * RTTI Inheritance: ZombieLostCityGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2406458 (212 virtual slots)
 * Bound Solstice Entities: lostcity_gargantuar, lostcity_gargantuar_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

const TORCH_FIRE_LAYERS = Object.freeze([
  "torch_end_lit",
  "torch_fire_frame_01",
  "torch_fire_fire_frame_01",
  "torch_fire_frame_02",
  "torch_fire_frame_03",
  "torch_fire_frame_04",
]);

export class ZombieLostCityGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2406458",
    virtualSlotCount: 212,
    rttiChain: [
      "ZombieLostCityGargantuar",
      "ZombieGargantuar",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_gargantuar", "lostcity_gargantuar_template"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_torchLit = true; // rig +0x298
  }

  // Helper sub_ba3d04 @ 0xba3d04: toggle flaming torch layers on ZombieLostCityGargantuarAnimRig (+0x298)
  resolveToggleFlamingTorch(rig, litFlag) {
    const lit = !!(Number(litFlag) & 1);
    if (this.m_torchLit === lit) return false;
    this.m_torchLit = lit;
    this._torchExtinguished = !lit;
    if (rig && typeof rig.setLayerVisible === "function") {
      for (const layerName of TORCH_FIRE_LAYERS) {
        rig.setLayerVisible(layerName, lit);
      }
    }
    return true;
  }

  // Helper sub_c49068 @ 0xc49068: check if zombie death-cleanup bit ((flags_170 & 4) == 0) allows torch relight
  isDrowningOrOutOfBounds() {
    return !this.dead && !this._deathCleanupDone;
  }

  // vfunc_71 @ 0xba3c04
  onConditionApplied(boardOrCond, maybeCond, _dur, cLow) {
    const cond = typeof boardOrCond === "number" ? boardOrCond : Number(maybeCond);
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    if ((cond >= 0 && cond <= 1) || cLow === "chill" || cLow === "freeze") {
      this.resolveToggleFlamingTorch(rig, 0);
      this.unsubscribeAllMessages(); this.syncGargantuarLayerVisibility(null);
    }
    if (cond === 43 || cond === 44 || cLow === "shrinking" || cLow === "shrunken") {
      const props = this.getGargantuarProps();
      const pairs = Array.isArray(props?.HealthThresholdToImpAmmoLayers) ? props.HealthThresholdToImpAmmoLayers : [];
      for (const pair of pairs) {
        const layers = pair && Array.isArray(pair.Layers || pair.m_layers) ? (pair.Layers || pair.m_layers) : [];
        this.setGargantuarImpLayersVisible(rig, layers, false);
      }
      this.impThrown = true;
    }
    return true;
  }

  // vfunc_171 @ 0xba4068
  onElementalDamageApplied() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    return this.resolveToggleFlamingTorch(rig, 0);
  }

  // vfunc_184 @ 0xba3f58
  onDeath(dmgInfo = null) {
    if (this.isDrowningOrOutOfBounds()) {
      const amount = Number(dmgInfo?.damage ?? dmgInfo?.amount ?? 0);
      const isFire = !!(dmgInfo && (dmgInfo.isFire || ((Number(dmgInfo.flagsHigh ?? 0) & 2) !== 0) || ((Number(dmgInfo.flags ?? 0) & 0x200) !== 0)));
      if (amount > 0.0 && isFire) {
        const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
        return this.resolveToggleFlamingTorch(rig, 1);
      }
    }
    return false;
  }

  // vfunc_185 @ 0xba3fac
  onDeathCleanup(dmgInfo = null) {
    const flags = Number(dmgInfo?.flags ?? 0);
    if ((flags & 0x840) === 0 && !dmgInfo?.noLootDrop) {
      this.executeInstantZombieKill(dmgInfo);
    }
    this.unsubscribeAllMessages(); this.syncGargantuarLayerVisibility(null);
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    return this.resolveToggleFlamingTorch(rig, 0);
  }
}

RtClassRegistry.registerOopClass("ZombieLostCityGargantuar", ZombieLostCityGargantuar, "ZombieGargantuar", ZombieLostCityGargantuar.binaryMetadata);
export default ZombieLostCityGargantuar;
