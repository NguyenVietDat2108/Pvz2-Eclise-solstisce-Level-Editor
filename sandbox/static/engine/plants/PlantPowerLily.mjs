/**
 * PlantPowerLily.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerLily.
 * RTTI Inheritance: PlantPowerLily -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24624a8 (121 virtual slots)
 * Bound Solstice Entities: powerlily_actual
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPowerLily extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24624a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPowerLily", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["powerlily_actual"],
    referencedClipsAndEvents: [
      "plantfood",
      "PlantAnimRig_PowerLily",
      "onAnimStoppedCallback",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_spawningPlantFood = false;
    this.m_spawnedPlantFood = false;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard() {
    return this.m_plant?.m_board || null;
  }

  // sub_aa4180 @ 0xaa4180
  resolveInternalStateHelper(board = null, collectableType = "plantfood", pos = null) {
    const item = {
      type: collectableType,
      x: Number(pos?.x ?? this.m_plant?.m_x ?? 0),
      y: Number(pos?.y ?? this.m_plant?.m_z ?? 0),
    };
    if (board && Array.isArray(board.collectables)) {
      board.collectables.push(item);
    }
    return item;
  }

  // sub_ab5ab4 @ 0xab5ab4
  resolveInternalStateHelperCheck(board = null) {
    const state = Number(board?.m_boardState ?? 5);
    if (state <= 11 && ((1 << state) & 3200) !== 0) return 1;
    return state === 13 ? 1 : 0;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "onAnimStoppedCallback") {
    return { target: ref, callbackName };
  }

  // sub_ed51c4 @ 0xed51c4
  playObjectClip(rig = null, callback = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = "animation";
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_12714fc @ 0x12714fc
  resolveFcRollMT(plant = null, isInitial = 0) {
    if (plant) {
      plant.m_nextActionTime = Number(plant.m_boardTime ?? 0) + (isInitial ? 0.5 : 1.5);
    }
    return plant?.m_nextActionTime ?? 0;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return super.activatePlantFood(board, ctx);
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return super.onPlantFoodEnded(board);
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant = null, dyingReason = 0x800000000, flag = 0) {
    if (plant) {
      plant.m_dyingReason = dyingReason;
      plant.destroyed = true;
    }
    return flag;
  }

  // vfunc_7 @ 0xed4f50
  initPlantFramework() {
    this.m_spawningPlantFood = false;
    this.m_spawnedPlantFood = false;
  }

  // vfunc_9 @ 0xed4f58
  onPlantAddedToBoard() {
    if (this.m_plant) {
      this.m_plant.m_initialCooldownRange = this.m_plant.m_cooldownRange ?? 0.5;
    }
  }

  // vfunc_16 @ 0xed53e4
  setupPlantAnimRig(board = null) {
    const b = board || this.getActiveBoard();
    const actions = this.m_plant?.m_propertySheet?.Actions || this.m_plant?.actions || [{ Type: 3, SpawnOffset: { x: 0, y: 0 } }];
    let spawned = 0;
    for (const act of actions) {
      if (Number(act?.Type ?? 3) === 3) {
        const pos = {
          x: Number(this.m_plant?.m_x ?? 0) + Number(act?.SpawnOffset?.x ?? 0),
          y: Number(this.m_plant?.m_z ?? 0) - Number(act?.SpawnOffset?.y ?? 0),
        };
        this.resolveInternalStateHelper(b, "plantfood", pos);
        spawned++;
      }
    }
    this.m_spawnedPlantFood = true;
    return spawned;
  }

  // vfunc_36 @ 0xed4f68
  updatePlantAbility(board = null, dt = 0) {
    const p = this.m_plant;
    const state = Number(p?.m_state ?? 4);
    const curTime = Number(board?.m_curTime ?? p?.m_boardTime ?? 0);
    if (state === 4 && !this.m_spawningPlantFood && curTime > Number(p?.m_nextActionTime ?? 0)) {
      const b = board || this.getActiveBoard();
      if (!this.resolveInternalStateHelperCheck(b)) {
        this.m_spawningPlantFood = true;
        const rig = p?.m_animRig || { rigClass: "PlantAnimRig_PowerLily" };
        rig.rigClass = "PlantAnimRig_PowerLily";
        const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
        this.playObjectClip(rig, cb);
      }
      return this.resolveFcRollMT(p, 0);
    }
    return 0;
  }

  // vfunc_40 @ 0xed5764
  isInstantOrSingleUsePlant() {
    return this.m_spawningPlantFood ? 0 : 1;
  }

  // vfunc_41 @ 0xed5774
  activatePlantFood(board = null, ctx = null) {
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0xed5778
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.destroyOwningPlant(this.m_plant, 0x800000000, 0);
  }

  // vfunc_60 @ 0x101af24
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101af2c
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_69 @ 0xed5688
  vfunc_69(actionDef = null, board = null) {
    const b = board || this.getActiveBoard();
    const pos = {
      x: Number(this.m_plant?.m_x ?? 0) + Number(actionDef?.SpawnOffset?.x ?? 0),
      y: Number(this.m_plant?.m_z ?? 0) - Number(actionDef?.SpawnOffset?.y ?? 0),
    };
    const orb = this.resolveInternalStateHelper(b, "plantfood", pos);
    this.m_spawnedPlantFood = true;
    return orb;
  }

  // vfunc_76 @ 0xed53d4
  canFireWeaponAction() {
    return this.m_spawnedPlantFood ? 0 : 1;
  }

  // vfunc_81 @ 0x101af34
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x101af38
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xed57a4
  syncPlantAnimRigClips(clipName = "") {
    return this.destroyOwningPlant(this.m_plant, 0x800000000, 0);
  }
}

RtClassRegistry.registerOopClass("PlantPowerLily", PlantPowerLily, "PlantFramework", PlantPowerLily.binaryMetadata);
export default PlantPowerLily;
