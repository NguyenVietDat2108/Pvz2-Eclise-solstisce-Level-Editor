import { nativeFloatRange } from "../core/NativeRandom.mjs";
/**
 * ZombieChicken.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieChicken (vtable 0x23dc568, 205 virtual slots).
 * RTTI Inheritance: ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: chicken, turkey, turkey_giant, chicken_battlez, foodfight_turkey, foodfight_turkey_battlez, foodfight_turkey_boss, chicken_template
 */
import { Zombie } from "./Zombie.mjs";

export class ZombieChicken extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dc568",
    virtualSlotCount: 205,
    rttiChain: ["ZombieChicken", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chicken", "turkey", "turkey_giant", "chicken_battlez", "foodfight_turkey", "foodfight_turkey_battlez", "foodfight_turkey_boss", "chicken_template"],
    referencedClipsAndEvents: [
      "Stop_Zomb_WildWest_Chicken_Vox_Cluck",
      "Stop_Zomb_Turkey_Vox_Cluck",
      "Stop_Zomb_IceAge_Weasel_Vox",
      "chicken_bucket",
      "feather_burst",
      "Play_Bird_Explo",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieChicken" });
  }

  // ZombieChicken::vfunc_7 @ 0xae7220
  initObject(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    // sub_10982d0 (0x10982d0): register Stop_Zomb_WildWest_Chicken_Vox_Cluck, Stop_Zomb_Turkey_Vox_Cluck, Stop_Zomb_IceAge_Weasel_Vox
    this._critterAmbientStopEvents = [
      "Stop_Zomb_WildWest_Chicken_Vox_Cluck",
      "Stop_Zomb_Turkey_Vox_Cluck",
      "Stop_Zomb_IceAge_Weasel_Vox",
    ];
    this._critterInited = true;
    return this;
  }

  // ZombieChicken::vfunc_71 @ 0xae79d8
  onConditionApplied(cond) {
    // Condition 57 (petrify) triggers sub_c420d0 state refresh
    if ((Number(cond) | 0) === 57) {
      this._petrifiedConditionHandled = true;
    }
    return this;
  }

  // ZombieChicken::vfunc_84 @ 0xae806c
  getCritterReleaseFlag(board) {
    // Reads *(uint8_t*)(ZombieChickenProps + 0x250) -> AffectedBySliders (false on iceage_weasel / iz_weasel, true default on chicken)
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    if (typeof props.AffectedBySliders === "boolean") {
      return props.AffectedBySliders ? 1 : 0;
    }
    return 1;
  }

  // ZombieChicken::vfunc_123 @ 0xae7574
  enterStateWalk() {
    // sub_c4c7b8(this, 0): disable PopAnim ground_swatch root motion because GroundTrackName = "none"
    this._gsActive = false;
    this._critterWalking = true;
    return this;
  }

  // ZombieChicken::vfunc_124 @ 0xae7654
  updateStateWalk(dt = 0, spdFactor = 1.0, board = null) {
    const b = board || this.m_board;
    if (!this._critterInited) {
      this.initObject(b);
    }
    // In C++ core mode when owning walk, posX advances by Speed * speedMul * 64.0f * dt (0xae7654)
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && b && Number(dt) > 0) {
      const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
      const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
      const spd = Number(this.speed ?? props.Speed ?? 1.5);
      const cellW = Number(b.CELL_W ?? 64);
      const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;
      this._critterStepVelPx = dir * spd * cellW * Number(spdFactor || 1.0);
    }
    return this;
  }

  // ZombieChicken::vfunc_125 @ 0xae7824
  exitStateWalk() {
    this._critterWalking = false;
  }

  // ZombieChicken::vfunc_127 @ 0xae7828
  updateStateEat(board, targetPlant = null) {
    // Touching PlantHypnoShroom (sub_ec9dc0 -> sub_eca88c -> sub_c41d3c) hypnotizes critter pre-bite for 0 plant damage
    const b = board || this.m_board;
    const tgt = targetPlant || (typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null);
    if (tgt && b && !this.hypnotized && typeof b._h4_getPlantMeta === "function") {
      const pm = b._h4_getPlantMeta(tgt);
      const fw = (pm && pm.frameworkChain) || [];
      if (typeof b._h4_hasExact === "function" && b._h4_hasExact(fw, "PlantHypnoShroom")) {
        this.eating = false;
        if (typeof b._hypnotizeZombie === "function") {
          b._hypnotizeZombie(this, 1.0);
        }
        return true;
      }
    }
    return false;
  }

  // ZombieChicken::vfunc_172 @ 0xae7d7c
  playElectrocuteEffect(board) {
    // Roll sub_14ceebc() < ZombieChickenProps.BucketPercentage (+0x234): if true play chicken_bucket via vfunc_204(1), else base shock
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const bucketPct = Number(props.BucketPercentage ?? -1);
    if (nativeFloatRange(b,0,1)<Math.fround(bucketPct)) { // ZombieChicken::vfunc_172 (0xae7d7c) sub_14ceebc BucketPercentage
      return this.explodeCritterIntoFeathers(1, b);
    }
    this._critterDeathClip = "feather_burst";
    return "feather_burst";
  }

  // ZombieChicken::vfunc_173 @ 0xae7570
  playAshDeathEffect() {
    // Intentional no-op per 0xae7570; ZombieChicken::vfunc_185 triggers feather_burst on non-electrocuted death
  }

  // ZombieChicken::vfunc_185 @ 0xae7994
  onDeathCleanup(board) {
    board = this.cppBoardArg(board);
    // If not in state 5 ZS_Electrocute (!sub_c3e43c(this, 5)), call this->vfunc_204(0)
    const b = board || this.m_board;
    if (!this.zapDeath) {
      return this.explodeCritterIntoFeathers(0, b);
    }
    return this;
  }

  // ZombieChicken::vfunc_189 @ 0xae7fb8
  getElectrocuteEffectPam(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    return String(props.ElectrocutePAMName || "");
  }

  // ZombieChicken::vfunc_200 @ 0xbffc4c
  isImpClass() {
    return 1;
  }

  // ZombieChicken::vfunc_204 @ 0xae79e8
  explodeCritterIntoFeathers(useBucketVariant = 0, board = null) {
    const b = board || this.m_board;
    if ((Number(useBucketVariant) | 0) & 1) {
      this._playingChickenBucketDie = true;
      this._critterDeathClip = "chicken_bucket";
      return "chicken_bucket";
    }
    this._playingChickenBucketDie = false;
    this._critterDeathClip = "feather_burst";
    if (b && typeof b._playSfx === "function" && !this._playedBirdExplo) {
      this._playedBirdExplo = true;
      const panCol = (this.x - Number(b.LAWN_X ?? 200)) / Number(b.CELL_W ?? 64);
      b._playSfx("Play_Bird_Explo", panCol);
    }
    return "feather_burst";
  }
}
