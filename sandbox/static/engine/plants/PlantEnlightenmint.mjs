/**
 * PlantEnlightenmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnlightenmint.
 * RTTI Inheritance: PlantEnlightenmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470f68 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantEnlightenmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470f68",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnlightenmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PowerPropsSunProducer", "sun_large", "sun", "sun_medium", "sun_small"],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 32; // +0x10: Enlighten-mint family bitmask (1 << 5)
    this.f32_2c = 3.4028235e38; // +0x2c: Empower-mint active expiration timestamp (0x7f7fffff)
  }

  // sub_f5e0a0 @ 0xf5e0a0: resolve PowerPropsSunProducer (index 1 via sub_cb7fa0 / sub_13bb40c) and burst-spawn sun
  // orbs via SunProducer (sub_a431cc, sub_a4329c: 75="sun_large", 50="sun", 25="sun_medium", 5="sun_small")
  resolveSunLargeSun(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    let remainingSun = Math.max(0, Math.trunc(Number((tierProps && (tierProps.ImmediateSunProduced ?? tierProps.SunProduced)) || 50)));
    let spawnedOrbs = 0;
    if (b && p && typeof b._spawnSunOrb === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const fx = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
      const fy = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
      while (remainingSun > 0) {
        let val = 5;
        let orbType = "sun_small";
        if (remainingSun >= 100) {
          val = 50;
          orbType = "sun";
        } else if (remainingSun >= 75) {
          val = 75;
          orbType = "sun_large";
        } else if (remainingSun >= 50) {
          val = 50;
          orbType = "sun";
        } else if (remainingSun >= 25) {
          val = 25;
          orbType = "sun_medium";
        }
        b._spawnSunOrb(fx, fy - 24, val, orbType, false);
        remainingSun -= val;
        spawnedOrbs++;
      }
    }
    return spawnedOrbs;
  }

  // vfunc_7 @ 0xf5e060
  // Sets Enlighten-mint family mask (32), enters Empower-mint intro state 10 (vfunc_124), and initializes +0x2c to FLT_MAX.
  initPlantFramework(board, prof = null, tierProps = null) {
    this.i32_10 = 32;
    let res = 0;
    if (typeof this.vfunc_124 === "function") {
      res = this.vfunc_124(10);
    }
    this.f32_2c = 3.4028235e38;
    return res;
  }

  // vfunc_123 @ 0xf5e09c
  // Placement trigger: delegates directly to sub_f5e0a0 to burst-produce Enlighten-mint sun orbs.
  vfunc_123(board) {
    return this.resolveSunLargeSun(board);
  }
}

RtClassRegistry.registerOopClass("PlantEnlightenmint", PlantEnlightenmint, "PlantEmpowermint", PlantEnlightenmint.binaryMetadata);
export default PlantEnlightenmint;
