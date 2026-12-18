/**
 * PlantTumbleweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTumbleweed.
 * RTTI Inheritance: PlantTumbleweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247c8e8 (121 virtual slots)
 * Bound Solstice Entities: tumbleweed, unused_47, unused_49, izp_buff, egg_raps_spawner
 */
import { RtClassRegistry, PropertySheetBase } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class TumbleweedProps extends PropertySheetBase {
  constructor() {
    super();
    this.BonusTumblersChance = 0.0;
    this.BonusTumblersAmount = 0;
    this.BonusTumblersTimeBetween = 0.0;
    this.TumbleStunChance = 0.0;
    this.TumbleStunDuration = 0.0;
    this.KnockbackDistance = 0.0;
    this.KnockbackChance = 0.0;
  }
}

export class PlantTumbleweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTumbleweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tumbleweed", "unused_47", "unused_49", "izp_buff", "egg_raps_spawner"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_tumblersToSpawn = 0; // +0x10
  }

  // sub_127323c @ 0x127323c: check whether Plant is active on board (m_plant + 0xc0)
  isOwningPlantOnBoard() {
    const p = this.m_plant;
    return Boolean(p && !p.dead && p.hp > 0);
  }

  // sub_fb0e50 @ 0xfb0e50: resolve TumbleweedProps from m_plant->m_propertySheet
  resolveResolveTumbleweedPropsPlant(board = null) {
    const p = this.m_plant;
    if (board && p && typeof board._h4_getPlantTierProps === "function") {
      const tp = board._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && p.props) || new TumbleweedProps();
  }

  // sub_fb0d40 @ 0xfb0d40: roll MT19937 sub_14ceebc uniform [0, 1] against BonusTumblersChance (+0x1c4)
  resolveRollUniformAgainst(board = null) {
    const props = this.resolveResolveTumbleweedPropsPlant(board);
    const bonusChance = Number(props.BonusTumblersChance ?? 0.0);
    const bonusAmt = Math.max(0, Number(props.BonusTumblersAmount ?? 0) | 0);
    this.m_tumblersToSpawn = 1;
    // MT19937 sub_14ceebc uniform [0.0, 1.0] roll
    if (bonusChance > 0 && Math.random() <= bonusChance) {
      this.m_tumblersToSpawn = 1 + bonusAmt;
    }
    return this.m_tumblersToSpawn;
  }

  // sub_fb0fcc @ 0xfb0fcc: spawn Tumbleweed projectile (sub_1276144), decrement m_tumblersToSpawn, schedule next or remove (sub_8aeb28)
  resolveSpawnTumbleweedProjectile(board = null) {
    const p = this.m_plant;
    const props = this.resolveResolveTumbleweedPropsPlant(board);
    const projSpec = {
      owner: p || null,
      stunChance: Number(props.TumbleStunChance ?? 0.0),
      stunDuration: Number(props.TumbleStunDuration ?? 0.0),
      knockbackDistance: Number(props.KnockbackDistance ?? 0.0),
      knockbackChance: Number(props.KnockbackChance ?? 0.0),
    };
    const prevCount = this.m_tumblersToSpawn | 0;
    this.m_tumblersToSpawn = Math.max(0, prevCount - 1);
    if (this.m_tumblersToSpawn > 0) {
      const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
      const nextAt = curTime + Number(props.BonusTumblersTimeBetween ?? 0.25);
      if (p) p._nextTumblerAt = nextAt;
    } else if (p) {
      p._tumbleweedFinished = true;
    }
    this._lastSpawnedTumbler = projSpec;
    return projSpec;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize/clear RtWeakPtr handle to null
  createWeakPtrHandle(ref) {
    if (ref && typeof ref === "object") ref.ptr = null;
    return null;
  }

  // vfunc_8 @ 0xfb0c40
  // Triggers special launch anim delegate (sub_14d90e4) if active (sub_127323c) and rolls m_tumblersToSpawn (sub_fb0d40)
  onPlantPlaced(board) {
    if (this.isOwningPlantOnBoard()) {
      const delegateSlot = { ptr: null };
      this.createWeakPtrHandle(delegateSlot);
      if (this.m_plant) {
        this.m_plant._tumbleweedState = 8;
        this.m_plant._nextTumblerAt = 3.4028235e38;
        this.m_plant._launchDelegate = delegateSlot.ptr;
      }
      return this.resolveRollUniformAgainst(board);
    }
    return 0;
  }

  // vfunc_18 @ 0xfb1124
  onPlantDying(board) {
    return this.resolveSpawnTumbleweedProjectile(board);
  }

  // vfunc_33 @ 0xfb0fac
  updatePlantExpiration(board) {
    if (typeof this.removePlantEntity === "function") {
      this.removePlantEntity(board);
    }
    return true;
  }

  // vfunc_57 @ 0xfb1128
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x1023a74
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_61 @ 0x1023a7c
  canBeDamagedByZombies() {
    return false;
  }

  // vfunc_81 @ 0x1023a84
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1023a88
  isPlantUntargetableLow() {
    return true;
  }
}

RtClassRegistry.registerOopClass("TumbleweedProps", TumbleweedProps, "PropertySheetBase", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantTumbleweed", PlantTumbleweed, "PlantFramework", PlantTumbleweed.binaryMetadata);
export default PlantTumbleweed;
