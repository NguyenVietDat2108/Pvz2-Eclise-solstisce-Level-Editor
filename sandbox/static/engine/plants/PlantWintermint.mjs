/**
 * PlantWintermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWintermint.
 * RTTI Inheritance: PlantWintermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470aa8 (127 virtual slots)
 * Bound Solstice Entities: wintermint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantWintermint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470aa8",
    virtualSlotCount: 127,
    rttiChain: ["PlantWintermint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wintermint"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_mintFamily = 16; // +0x10: Winter-mint chill/ice family enum = 16
    this.m_mintState = 10; // +0x28: 10=entry, 11=active, 12=exit
    this.m_expireTime = 3.4028235e38; // +0x2c: 0x7f7fffff (FLT_MAX)
  }

  // sub_f5d840 @ 0xf5d840: resolve WintermintProps property sheet (+0x1fc ChillDuration, default 5.0)
  resolveResolveWintermintPropsProperty(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      ChillDuration: Math.max(0.5, Number(tierProps.ChillDuration ?? 5.0)),
    };
  }

  // sub_f5d5f4 @ 0xf5d5f4: query all active enemy Zombie targets (vfunc_20(2, 0x800), sub_c36fe4)
  // and apply chill condition 0 for WintermintProps.ChillDuration seconds (sub_c40cc0).
  findWintermintTargetZombie(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    const props = this.resolveResolveWintermintPropsProperty(b);
    let chilledCount = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      if (typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, "chill", props.ChillDuration);
      } else {
        z.chillTimer = Math.max(Number(z.chillTimer || 0), props.ChillDuration);
      }
      chilledCount++;
    }
    return chilledCount;
  }

  // vfunc_7 @ 0xf5d5b4
  // Sets family ID 16 (+0x10), transitions mint state -> 10 via inherited PlantEmpowermint::vfunc_124, and sets m_expireTime = FLT_MAX.
  initPlantFramework(board, _prof = null, _tierProps = null) {
    this.m_mintFamily = 16;
    this.m_mintState = 10;
    const res = typeof super.vfunc_124 === "function" ? super.vfunc_124(10, board) : 10;
    this.m_expireTime = 3.4028235e38;
    return res;
  }

  // vfunc_123 @ 0xf5d5f0
  // Board-wide chill wave on Winter-mint deployment -> tail-calls sub_f5d5f4 (0xf5d5f4).
  vfunc_123(board) {
    return this.findWintermintTargetZombie(board);
  }
}

RtClassRegistry.registerOopClass("PlantWintermint", PlantWintermint, "PlantEmpowermint", PlantWintermint.binaryMetadata);
export default PlantWintermint;
