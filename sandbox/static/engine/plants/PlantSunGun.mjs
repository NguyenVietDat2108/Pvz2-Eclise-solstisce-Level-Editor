/**
 * PlantSunGun.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunGun.
 * RTTI Inheritance: PlantSunGun -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24552c8 (122 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSunGun extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24552c8",
    virtualSlotCount: 122,
    rttiChain: ["PlantSunGun", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "throw_object",
      "plantfood_on",
      "plantfood_collection",
      "plantfood",
      "plantfood_off",
      "onAnimStoppedCallback",
    ],
  });

  constructor(plant) {
    super(plant);
    this.SunGunState = 0; // +0x10 (0=plantfood_on, 1=plantfood_collection, 2=plantfood, 3=plantfood_off)
    this.m_sunsClaimed = 0; // +0x14
    this.m_sunCurrencyClaimed = 0; // +0x18
    this.m_sunCurrencyCollected = 0; // +0x1c
    this.m_pulledEntities = []; // +0x20..+0x28
  }

  // sub_61f25c @ 0x61f25c: resolve SunGunProps property sheet (+0x1c4 AngleVarianceInDegrees, default 45.0)
  resolveSunGunPropsAngleVarianceInDegreesDefault(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      AngleVarianceInDegrees: Number(tierProps.AngleVarianceInDegrees ?? 45.0),
    };
  }

  // sub_14a4210 @ 0x14a4210: MT19937 sub_14ceebc uniform float sample in [minVal, maxVal]
  resolveSamplesDurationIn(minVal, maxVal) {
    const lo = Math.min(minVal, maxVal);
    const hi = Math.max(minVal, maxVal);
    // MT19937 uniform [Min..Max]
    return lo + (hi - lo) * Math.random();
  }

  // sub_108aae8 @ 0x108aae8: resolve ZombieRaSubSystem descriptor key
  resolveAaeResolveZombieRaSubSystem() {
    return "ZombieRaSubSystem";
  }

  // sub_aab864 @ 0xaab864: locate or create subsystem on Board
  resolveBoardSubsystem(board, key = "ZombieRaSubSystem") {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b) return null;
    if (!Array.isArray(b._zombieRaCollectors)) {
      b._zombieRaCollectors = [];
    }
    if (this.m_plant && !b._zombieRaCollectors.includes(this.m_plant)) {
      b._zombieRaCollectors.push(this.m_plant);
    }
    return { key, collectors: b._zombieRaCollectors };
  }

  // sub_aae5b4 @ 0xaae5b4: spawn projectile on Board
  invokeAddProjectileByType(board, p, cx, cy, row, vx, vy, spec) {
    if (board && typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
      const pr = board._makeProjectileFromPlant(p, cx, cy, row, vx, vy, 1.0, spec);
      if (pr) board.projectiles.push(pr);
      return pr;
    }
    return null;
  }

  // sub_14d90fc @ 0x14d90fc: wrap RtWeakPtr handle for delegate binding
  wrapWeakPtr(target) {
    return target;
  }

  // sub_6fdddc @ 0x6fdddc: build onAnimStoppedCallback delegate descriptor
  bindAnimCallbackDelegate(owner, callbackName = "onAnimStoppedCallback") {
    return { owner: this.wrapWeakPtr(owner), callbackName };
  }

  // sub_e6ada0 @ 0xe6ada0: enter "plantfood_on" state clip
  resolveEnterPlantfoodState() {
    return this._playSunGunStateClip("plantfood_on");
  }

  // sub_e6afac @ 0xe6afac: enter "plantfood_collection" state clip
  resolveEnterPlantfoodCollection() {
    return this._playSunGunStateClip("plantfood_collection");
  }

  // sub_e6b1b8 @ 0xe6b1b8: enter "plantfood" state clip
  resolveEnterPlantfoodStateCheck() {
    return this._playSunGunStateClip("plantfood");
  }

  // sub_e6b3bc @ 0xe6b3bc: enter "plantfood_off" state clip
  resolveEnterPlantfoodOff() {
    return this._playSunGunStateClip("plantfood_off");
  }

  _registerWithRaSubSystem(board) {
    return this.resolveBoardSubsystem(board, this.resolveAaeResolveZombieRaSubSystem());
  }

  // sub_1273244 @ 0x1273244: destroy ephemeral SunGun entity once "plantfood_off" finishes
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return false;
    p._sunGunExpired = true;
    if (board && Array.isArray(board.plants)) {
      p.hp = 0;
    }
    return true;
  }

  // sub_9dc500 @ 0x9dc500: query whether PlantAnimRig is actively playing its current one-shot clip
  isAnimRigPlaying() {
    if (!this.m_plant || typeof this.m_plant.ensureAnimRig !== "function") return true;
    const rig = this.m_plant.ensureAnimRig();
    return Boolean(rig.m_curClip && !rig.m_animDone);
  }

  // sub_e6ada0 @ 0xe6ada0 ("plantfood_on"), sub_e6afac @ 0xe6afac ("plantfood_collection"),
  // sub_e6b1b8 @ 0xe6b1b8 ("plantfood"), sub_e6b3bc @ 0xe6b3bc ("plantfood_off"):
  // bind "onAnimStoppedCallback" delegate (sub_14d90fc / sub_6fdddc) and start clip on PlantAnimRig
  _playSunGunStateClip(clipName) {
    if (!this.m_plant || typeof this.m_plant.ensureAnimRig !== "function") return false;
    const rig = this.m_plant.ensureAnimRig();
    const delegate = this.bindAnimCallbackDelegate(this.m_plant, "onAnimStoppedCallback");
    rig.playAnim(clipName, "once", 0, false);
    rig._onStoppedCallback = delegate.callbackName;
    return true;
  }

  // vfunc_7 @ 0xe69dc8
  // Clears claimed/collected sun counters, registers with ZombieRaSubSystem (sub_108aae8, sub_aab864), and enters state 0.
  initPlantFramework(board, _prof = null, _tierProps = null) {
    this.m_sunsClaimed = 0;
    this.m_sunCurrencyClaimed = 0;
    this.m_sunCurrencyCollected = 0;
    this._registerWithRaSubSystem(board);
    this.SunGunState = 0;
    return this.vfunc_121(0, 1, board);
  }

  // vfunc_36 @ 0xe69ee0
  // Steps vfunc_121(SunGunState, 2); returns false when ticked by BoardUpdate so standard loop continues.
  updatePlantAbility(board, dt = undefined) {
    this.vfunc_121(this.SunGunState, 2, board);
    return dt === undefined ? this.SunGunState : false;
  }

  // vfunc_40 @ 0x10160e0
  isInstantOrSingleUsePlant() {
    return 0;
  }

  // vfunc_60 @ 0x10160e8
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x10160f0
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x10160f8
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xe6a2dc
  // On "throw_object", fires one 500 BU/s sun projectile per 50 collected sun currency (sub_aae5b4)
  // spread across [-AngleVarianceInDegrees, +AngleVarianceInDegrees] (sub_61f25c, sub_14a4210 MT19937 uniform).
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") !== "throw_object") return 0;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || this.m_sunCurrencyCollected < 1) return 0;
    const props = this.resolveSunGunPropsAngleVarianceInDegreesDefault(b);
    const maxRad = (props.AngleVarianceInDegrees * 3.1415927) / 180.0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 24;
    let pool = (this.m_sunCurrencyCollected | 0) + 50;
    while (pool > 50) {
      const ang = this.resolveSamplesDurationIn(-maxRad, maxRad);
      const vx = Math.cos(ang) * 500.0;
      const vy = Math.sin(ang) * -500.0;
      this.invokeAddProjectileByType(b, p, cx, cy, p.row, vx * BOARD_TO_PX, vy * (CELL_H / 76.0), p.projectileSpec || null);
      pool -= 50;
    }
    return 0;
  }

  // vfunc_87 @ 0x10160fc
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe69f2c
  // Advances SunGunState across "plantfood_on" -> 1, "plantfood_collection" -> 2, "plantfood" -> 3, and destroys on "plantfood_off" (sub_1273244).
  syncPlantAnimRigClips(clipName, board = null) {
    const c = String(clipName || "");
    const transitionTo = (nextSt) => {
      if (this.SunGunState !== -1) {
        this.vfunc_121(this.SunGunState, 3, board);
      }
      this.SunGunState = nextSt;
      return this.vfunc_121(nextSt, 1, board);
    };
    if (c === "plantfood_on") return transitionTo(1);
    if (c === "plantfood_collection") return transitionTo(2);
    if (c === "plantfood") return transitionTo(3);
    if (c === "plantfood_off") return this.destroyOwningPlant(board);
    return false;
  }

  // vfunc_121 @ 0xe6a790
  // 4-state SunGun animation & lifecycle state machine:
  //   0 -> sub_e6ada0 ("plantfood_on"), 1 -> sub_e6afac ("plantfood_collection"),
  //   2 -> sub_e6b1b8 ("plantfood"),    3 -> sub_e6b3bc ("plantfood_off") -> sub_1273244 destroy.
  //   Uses sub_14d90fc / sub_6fdddc ("onAnimStoppedCallback") and sub_9dc500 clip-running checks.
  vfunc_121(state, phase, board = null) {
    const st = Number(state);
    const ph = Number(phase);
    if (st === 0) {
      if (ph === 1) return this.resolveEnterPlantfoodState();
      if (ph === 2 && !this.isAnimRigPlaying()) {
        this.SunGunState = 1;
        return this.vfunc_121(1, 1, board);
      }
      return false;
    }
    if (st === 1) {
      if (ph === 1) return this.resolveEnterPlantfoodCollection();
      if (ph === 2 && !this.isAnimRigPlaying()) {
        this.SunGunState = 2;
        return this.vfunc_121(2, 1, board);
      }
      return false;
    }
    if (st === 2) {
      if (ph === 1) return this.resolveEnterPlantfoodStateCheck();
      if (ph === 2 && !this.isAnimRigPlaying()) {
        this.SunGunState = 3;
        return this.vfunc_121(3, 1, board);
      }
      return false;
    }
    if (st === 3) {
      if (ph === 1) return this.resolveEnterPlantfoodOff();
      if (ph === 2 && !this.isAnimRigPlaying()) {
        return this.destroyOwningPlant(board);
      }
      return false;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSunGun", PlantSunGun, "PlantFramework", PlantSunGun.binaryMetadata);
export default PlantSunGun;
