/**
 * PlantEnchantmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnchantmint.
 * RTTI Inheritance: PlantEnchantmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2472268 (127 virtual slots)
 * Bound Solstice Entities: enchantmint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantEnchantmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472268",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnchantmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["enchantmint"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0x200; // +0x10: Enchant-mint plant family bitmask (512)
    this.i32_2c = 0x7f7fffff; // +0x2c: FLT_MAX timer sentinel
  }

  // sub_f627ec @ 0xf627ec: resolve EnchantmintProps property sheet (+0x1fc..+0x208)
  resolveResolveEnchantmintPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props =
      (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) ||
      (b && p && typeof b._getPlantProps === "function" ? b._getPlantProps(p) : null) ||
      {};
    return {
      NumHypnotizeTargets: Math.max(0, Math.trunc(Number(props.NumHypnotizeTargets ?? 3))),
      HealsOnHypnosis: Boolean(props.HealsOnHypnosis ?? false),
      HypnotismHealPercentage: Number(props.HypnotismHealPercentage ?? 1.0),
      CannotBeHypnotized: props.CannotBeHypnotized || { ListType: "excludelist", List: [] },
    };
  }

  // sub_f62948 @ 0xf62948: return true when zombie is excluded from hypnosis by CannotBeHypnotized (+0x208, sub_1365c88) or !zombie->vfunc_99()
  resolveReturnTrueWhen(board, zombie, props) {
    if (!zombie || zombie.hp <= 0 || zombie.bleedingOut || zombie.mowedDown) return true;
    const restrict = props && props.CannotBeHypnotized;
    if (restrict && Array.isArray(restrict.List) && restrict.List.length > 0) {
      const zType = String(zombie.typeName || zombie.id || "").toLowerCase();
      const inList = restrict.List.some((entry) => String(entry || "").toLowerCase() === zType);
      const isInclude = String(restrict.ListType || "excludelist").toLowerCase() === "includelist";
      const restricted = isInclude ? !inList : inList;
      if (restricted) return true;
    }
    if (typeof zombie.vfunc_99 === "function") {
      return !zombie.vfunc_99(board);
    }
    if (zombie.cannotBeHypnotized || zombie.isBoss || zombie.isZomboss) return true;
    return false;
  }

  // sub_7c7d94 @ 0x7c7d94: MT19937 uniform Fisher-Yates shuffle (sub_5ff2b8) over candidate array
  resolveMTUniformFisher(arr) {
    for (let i = 0; i < arr.length - 1; i++) {
      // MT19937 uniform [0..remaining] offset swap (sub_5ff2b8)
      const offset = Math.floor(Math.random() * (arr.length - i));
      if (offset !== 0) {
        const tmp = arr[i];
        arr[i] = arr[i + offset];
        arr[i + offset] = tmp;
      }
    }
    return arr;
  }

  // sub_f624a8 @ 0xf624a8: collect unhypnotized eligible zombies via vfunc_20(2, 0x800), shuffle via sub_7c7d94, and take up to maxTargets
  resolveCollectUnhypnotizedEligible(board, maxTargets, props) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies) || maxTargets <= 0) return [];
    const candidates = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hypnotized) continue; // sub_c3e258
      if (this.resolveReturnTrueWhen(b, z, props)) continue;
      candidates.push(z);
    }
    this.resolveMTUniformFisher(candidates);
    const takeCount = Math.min(candidates.length, maxTargets);
    return candidates.slice(0, takeCount);
  }

  // sub_c41d3c @ 0xc41d3c: apply hypnotize condition 58 (sub_c4bc48) and optional hypnosis heal + poison purge (45..49)
  resolveApplyHypnotizeCondition(board, zombie, healsOnHypnosis, healPct) {
    if (!zombie || zombie.hp <= 0) return false;
    if (board && typeof board._hypnotizeZombie === "function") {
      board._hypnotizeZombie(zombie, this.m_plant);
    } else {
      zombie.hypnotized = true;
    }
    if (healsOnHypnosis) {
      const maxHp = Number(zombie.maxHp ?? zombie.hp ?? 0);
      const targetHp = Math.trunc(maxHp * Number(healPct ?? 1.0));
      if (zombie.hp < targetHp) {
        zombie.hp = targetHp;
      }
      zombie.poisonTimer = 0;
      zombie.poisonDps = 0;
    }
    return true;
  }

  // sub_f62244 @ 0xf62244: resolve EnchantmintProps (sub_f627ec), select NumHypnotizeTargets (sub_f624a8), and hypnotize each (sub_c41d3c)
  resolveResolveEnchantmintPropsSelect(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveEnchantmintPropsProperty(b);
    const targets = this.resolveCollectUnhypnotizedEligible(b, props.NumHypnotizeTargets, props);
    let count = 0;
    for (let i = 0; i < targets.length; i++) {
      if (this.resolveApplyHypnotizeCondition(b, targets[i], props.HealsOnHypnosis, props.HypnotismHealPercentage)) {
        count++;
      }
    }
    return count;
  }

  // vfunc_7 @ 0xf62204 — PlantFramework::initPlantFramework
  // Initializes Enchant-mint family mask (+0x10 = 0x200), enters mint state 10 via vfunc_124(10), and sets +0x2c = FLT_MAX.
  initPlantFramework(board = null) {
    this.i32_10 = 0x200;
    if (this.m_plant) {
      this.m_plant.mintFamilyMask = 0x200;
    }
    const res = typeof this.vfunc_124 === "function" ? this.vfunc_124(10, board) : 10;
    this.i32_2c = 0x7f7fffff;
    return res;
  }

  // vfunc_123 @ 0xf62240 — PlantEmpowermint::onEmpowermintBoardEffect
  // Executes Enchant-mint multi-target zombie hypnosis via sub_f62244.
  vfunc_123(board = null) {
    return this.resolveResolveEnchantmintPropsSelect(board);
  }
}

RtClassRegistry.registerOopClass("PlantEnchantmint", PlantEnchantmint, "PlantEmpowermint", PlantEnchantmint.binaryMetadata);
export default PlantEnchantmint;
