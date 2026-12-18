/**
 * PlantEnforcemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnforcemint.
 * RTTI Inheritance: PlantEnforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2472be8 (127 virtual slots)
 * Bound Solstice Entities: enforcemint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantEnforcemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472be8",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnforcemint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["enforcemint"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0x800; // +0x10: Enforce-mint family bitmask (0x800)
    this.i32_2c = 0x7f7fffff; // +0x2c: pulse timer sentinel (FLT_MAX)
  }

  _resolveEnforcemintProps(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_f64410 @ 0xf64410: evaluate EnforcemintProps::CannotBeShrunk (+0x208, sub_1365c88) against zombie
  cannotbeshrunk(board, props, zombie) {
    if (!zombie) return true;
    const b = board || (this.m_plant && this.m_plant.m_board);
    const restr = props && props.CannotBeShrunk;
    if (restr && b && typeof b._h2_evalListSpec === "function") {
      const allowed = b._h2_evalListSpec(restr, [zombie.id, zombie.typeName], zombie.classChain);
      if (!allowed) return true;
    }
    if (typeof zombie.canBeShrunk === "function" && !zombie.canBeShrunk()) return true;
    return false;
  }

  // sub_7c7d94 @ 0x7c7d94: MT19937 uniform Fisher-Yates shuffle (sub_5ff2b8) in-place
  resolveMTUniformFisher(arr) {
    for (let i = arr.length - 1; i > 0; i--) {
      // MT19937 uniform [0..i] index roll (sub_7c7d94 -> sub_5ff2b8)
      const j = Math.floor(Math.random() * (i + 1));
      if (j !== i) {
        const tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
      }
    }
    return arr;
  }

  // sub_f640b8 @ 0xf640b8: filter active zombies (excluding dying sub_c3e258, CannotBeShrunk sub_f64410,
  // and already-shrunken Condition 44 sub_c3e44c), shuffle via sub_7c7d94, and cap at NumShrinkTargets (+0x1fc).
  resolveShuffleCapAt(board, numShrinkTargets, props) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const maxTargets = Math.max(0, Math.trunc(Number(numShrinkTargets ?? 4)));
    if (maxTargets <= 0) return [];

    const candidates = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      if (z.shrunk || z.shrunken) continue; // Condition 44 (sub_c3e44c)
      if (this.cannotbeshrunk(b, props, z)) continue;
      candidates.push(z);
    }
    this.resolveMTUniformFisher(candidates);
    return candidates.slice(0, Math.min(candidates.length, maxTargets));
  }

  // sub_f63e58 @ 0xf63e58: select up to NumShrinkTargets (+0x1fc) via sub_f640b8 and apply
  // ZombieCondition 43 (shrinking, sub_c40cc0) for ShrinkTime (+0x200, default 1.5s).
  resolveShrinkTimeDefault(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this._resolveEnforcemintProps(b);
    const numTargets = Math.max(0, Math.trunc(Number(props.NumShrinkTargets ?? 4)));
    const shrinkTime = Math.max(0.1, Number(props.ShrinkTime ?? 1.5));
    const chosen = this.resolveShuffleCapAt(b, numTargets, props);

    const shrinkCond = b && typeof b._h2_condName === "function" ? (b._h2_condName(43) || "shrinking") : "shrinking";
    for (let i = 0; i < chosen.length; i++) {
      const z = chosen[i];
      if (b && typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, shrinkCond, shrinkTime);
      } else {
        z.shrinkingTimer = shrinkTime;
        z.shrunk = true;
      }
    }
    return chosen.length;
  }

  // vfunc_7 @ 0xf63e18
  // Sets Enforce-mint family mask +0x10 = 0x800, registers family index 10 via PlantEmpowermint::vfunc_124,
  // and resets +0x2c = 0x7f7fffff (FLT_MAX).
  initPlantFramework(board, prof = null, tierProps = null) {
    this.i32_10 = 0x800;
    let res = 10;
    if (typeof this.vfunc_124 === "function") {
      res = this.vfunc_124(10);
    } else if (this.m_plant) {
      this.m_plant.empowermintFamilyIndex = 10;
      this.m_plant.empowermintFamilyMask = 0x800;
    }
    this.i32_2c = 0x7f7fffff;
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
    return res;
  }

  // vfunc_123 @ 0xf63e54
  // Triggers Enforce-mint zombie shrink pulse (tail-call to sub_f63e58).
  vfunc_123(board) {
    return this.resolveShrinkTimeDefault(board);
  }
}

RtClassRegistry.registerOopClass("PlantEnforcemint", PlantEnforcemint, "PlantEmpowermint", PlantEnforcemint.binaryMetadata);
export default PlantEnforcemint;
