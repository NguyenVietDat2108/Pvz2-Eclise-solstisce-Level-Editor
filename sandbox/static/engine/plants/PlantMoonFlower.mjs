/**
 * PlantMoonFlower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMoonFlower.
 * RTTI Inheritance: PlantMoonFlower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243c850 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class MoonFlowerProps {
  constructor() {
    this.BoostRadius = { Radius: 1.5 };
    this.SunPerNeighbor = 25;
    this.MaxSunProduction = 100;
    this.ShadowBoostable = true;
  }
}

export class PlantMoonFlower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243c850",
    virtualSlotCount: 121,
    rttiChain: ["PlantMoonFlower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "BoostRadius",
      "MoonFlowerPoweredTilesSubsystem",
      "PlantAnimRig_MoonFlower",
      "moonflowershield",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_boostRadius = null;
    this.m_shield = null;
    this.m_moonflowerSystem = null;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(handle = null) {
    return Boolean(handle && !handle.destroyed && (handle.hp === undefined || handle.hp > 0));
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotName = "m_shield", value = null) {
    this[slotName] = value;
    return value;
  }

  // sub_e8ab10 @ 0xe8ab10
  getMoonFlowerProps() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    return {
      BoostRadius: sheet?.BoostRadius || { Radius: 1.5 },
      SunPerNeighbor: Number(sheet?.SunPerNeighbor ?? 25),
      MaxSunProduction: Number(sheet?.MaxSunProduction ?? 100),
      ShadowBoostable: Boolean(sheet?.ShadowBoostable ?? true),
    };
  }

  // sub_163a068 @ 0x163a068
  allocateLookUpRtClass() {
    return "MoonFlowerPoweredTilesSubsystem";
  }

  // sub_d84eec @ 0xd84eec
  invokeGetRtClass() {
    return "Subsystem";
  }

  // sub_e88724 @ 0xe88724
  invokeRegisterRtClassFields() {
    return { poweredTiles: new Set(), moonflowers: new Set() };
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard() {
    return this.m_plant?.m_board || null;
  }

  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board = null, subsysName = "") {
    const state = this.invokeRegisterRtClassFields();
    if (!board) return state;
    board._subsystems = board._subsystems || {};
    if (!board._subsystems[subsysName]) {
      board._subsystems[subsysName] = state;
    }
    return board._subsystems[subsysName];
  }

  // sub_aab660 @ 0xaab660
  lookupMoonflowerSubsystem(board = null, subsysName = "") {
    return board?._subsystems?.[subsysName] || this.m_moonflowerSystem || null;
  }

  // sub_b9285c @ 0xb9285c
  resolveObjectWeakPtr() {
    return this.m_plant?.m_componentMgr || {};
  }

  // sub_e8ac6c @ 0xe8ac6c
  updateConcealmintInternal(compMgr = null, owner = null, tag = "BoostRadius") {
    return { compMgr, owner, tag, destroyed: false, radius: Number(this.getMoonFlowerProps().BoostRadius?.Radius ?? 1.5) };
  }

  // sub_8af6e8 @ 0x8af6e8
  updateConcealmintInternalSecondary(comp = null, radiusProps = null) {
    if (comp) comp.radius = Number(radiusProps?.Radius ?? 1.5);
    return comp;
  }

  // sub_127323c @ 0x127323c
  isOwningPlantOnBoard(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.m_onBoard ?? true));
  }

  // sub_e88cdc @ 0xe88cdc
  updateGloomVineInternal(subsys = null, plant = null) {
    if (subsys && subsys.moonflowers) {
      subsys.moonflowers.add(plant || this.m_plant);
    }
    return 1;
  }

  // sub_e88f48 @ 0xe88f48
  unregisterMoonflowerFromSubsystem(subsys = null, plant = null) {
    if (subsys && subsys.moonflowers) {
      subsys.moonflowers.delete(plant || this.m_plant);
    }
    return 1;
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(entity = null) {
    if (entity) entity.destroyed = true;
    return 0;
  }

  // sub_12718f0 @ 0x12718f0
  isincapacitated(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.incapacitated || p.frozen || p.stunned));
  }

  // sub_e8bb9c @ 0xe8bb9c
  findMoonFlowerTargetPlant() {
    const board = this.getActiveBoard();
    const p = this.m_plant;
    if (!board || !Array.isArray(board.plants) || !p) return 0;
    const col = Number(p.m_col ?? p.col ?? 0);
    const row = Number(p.m_row ?? p.row ?? 0);
    let friends = 0;
    for (const other of board.plants) {
      if (!other || other.hp <= 0) continue;
      const dc = Math.abs(Number(other.m_col ?? other.col ?? 0) - col);
      const dr = Math.abs(Number(other.m_row ?? other.row ?? 0) - row);
      if (dc <= 1 && dr <= 1 && (other === p || other.isShadowPlant)) {
        friends++;
      }
    }
    return friends;
  }

  // sub_e8af24 @ 0xe8af24
  updateMoonFlowerInternal() {
    return this.findMoonFlowerTargetPlant();
  }

  // sub_e8b044 @ 0xe8b044
  updateMoonFlowerInternalSecondary(rig = null, friendCount = 0) {
    if (rig && typeof rig === "object") {
      rig.m_glowLevel = Math.min(4, Math.max(0, friendCount));
    }
    return friendCount;
  }

  // sub_9dbce4 @ 0x9dbce4
  playAnimRigClip(rig = null, clipName = "idle") {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = clipName;
    }
    return 1;
  }

  // sub_a43808 @ 0xa43808
  readMoonflowerSunReadyState(plant = null) {
    return Number(plant?.m_sunReady ?? 0);
  }

  // sub_12714fc @ 0x12714fc
  resolveFcRollMT(plant = null, isInitial = 0) {
    if (plant) {
      plant.m_nextActionTime = Number(plant.m_boardTime ?? 0) + (isInitial ? 7.0 : 24.0);
    }
    return plant?.m_nextActionTime ?? 0;
  }

  // sub_1329c14 @ 0x1329c14
  updateMoonFlowerInternalTertiary(shield = null) {
    if (!shield) return false;
    return Number(shield.hp ?? 0) >= Number(shield.maxHp ?? 1);
  }

  // sub_1274648 @ 0x1274648
  updateAloeInternal(plant = null) {
    if (plant) {
      plant._immediateSunTriggered = true;
    }
    return 1;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return super.activatePlantFood(board, ctx);
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return super.onPlantFoodEnded(board);
  }

  // sub_10b035c @ 0x10b035c
  getGridCoords(plant = null) {
    return {
      col: Number(plant?.m_col ?? plant?.col ?? 0),
      row: Number(plant?.m_row ?? plant?.row ?? 0),
    };
  }

  // sub_aa230c @ 0xaa230c
  spawnMoonflowerShieldDescriptor(board = null, shieldId = "moonflowershield", cell = null) {
    return {
      id: shieldId,
      col: Number(cell?.col ?? 0),
      row: Number(cell?.row ?? 0),
      hp: 1500,
      maxHp: 1500,
      destroyed: false,
      vfunc_68() {
        this.hp = this.maxHp;
      },
    };
  }

  // sub_e8b8a0 @ 0xe8b8a0
  updateMoonFlowerInternalQuaternary() {
    const props = this.getMoonFlowerProps();
    const friends = Math.max(1, this.findMoonFlowerTargetPlant());
    const totalSun = Math.min(props.MaxSunProduction, friends * props.SunPerNeighbor);
    return { totalSun, destroyed: false };
  }

  // sub_a431cc @ 0xa431cc
  resolveInternalStateHelper(sunSheet = null) {
    return { sunAmount: Number(sunSheet?.totalSun ?? 25) };
  }

  // sub_a4329c @ 0xa4329c
  resolveUniformHorizontalVertical(producer = null, plant = null) {
    if (plant) {
      plant._lastProducedSun = producer.sunAmount;
    }
    return producer.sunAmount;
  }

  // sub_8ae3f4 @ 0x8ae3f4
  invokeBaseDestructInPlace(tempSheet = null) {
    if (tempSheet) tempSheet.destroyed = true;
    return 0;
  }

  // sub_14d5764 @ 0x14d5764
  updateMoonFlowerInternalPhaseFive(fmt = "", val = 0) {
    return String(fmt).replace("%d", String(Math.trunc(val)));
  }

  // sub_60fb50 @ 0x60fb50
  updateMoonFlowerInternalPhaseSix(base = "", extra = "") {
    return `${base}${extra}`;
  }

  // sub_e88f48 @ 0xe88f48: unregister MoonFlower from MoonFlowerPoweredTilesSubsystem when incapacitated/removed
  unregisterFromPoweredTilesSubsystem(subsys, plant) {
    if (subsys && subsys.poweredPlants instanceof Set) subsys.poweredPlants.delete(plant);
    return 0;
  }

  // sub_a43808 @ 0xa43808: query pending sun production count on Plant
  getPendingSunProductionCount(plant) {
    return Number((plant && plant.m_pendingSunCount) || 0);
  }

  // sub_aab660 @ 0xaab660: lookup MoonFlowerPoweredTilesSubsystem from Board
  lookupMoonFlowerSubsystem(board, rtClassName) {
    return board && typeof board.getSubsystem === "function" ? board.getSubsystem(rtClassName) : { name: rtClassName };
  }

  // vfunc_7 @ 0xe8a7b8
  initPlantFramework(board = null) {
    const props = this.getMoonFlowerProps();
    const subsysName = this.allocateLookUpRtClass();
    this.invokeGetRtClass();
    const b = board || this.getActiveBoard();
    const subsys = this.resolveBoardSubsystem(b, subsysName);
    this.assignWeakPtr("m_moonflowerSystem", this.wrapWeakPtr(subsys));
    const compMgr = this.resolveObjectWeakPtr();
    const radiusComp = this.updateConcealmintInternal(compMgr, this.m_plant, "BoostRadius");
    this.updateConcealmintInternalSecondary(radiusComp, props.BoostRadius);
    this.assignWeakPtr("m_boostRadius", this.wrapWeakPtr(radiusComp));
    if (!this.isOwningPlantOnBoard(this.m_plant)) this.unregisterFromPoweredTilesSubsystem(subsys, this.m_plant);
    if (this.isOwningPlantOnBoard(this.m_plant)) {
      this.updateGloomVineInternal(subsys, this.m_plant);
    } else {
      this.unregisterMoonflowerFromSubsystem(subsys, this.m_plant);
    }
    return 1;
  }

  // vfunc_31 @ 0xe8b64c
  stopPlantLoopingAudio(board = null) {
    if (this.resolveWeakPtr(this.m_shield)) {
      this.releaseEffectHandle(this.m_shield);
      this.m_shield = null;
    }
    return 0;
  }

  // vfunc_36 @ 0xe8ad28
  updatePlantAbility(board = null, dt = 0) {
    const friends = this.updateMoonFlowerInternal();
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_MoonFlower" };
    rig.rigClass = "PlantAnimRig_MoonFlower";
    this.updateMoonFlowerInternalSecondary(rig, friends);
    if (this.getPendingSunProductionCount(this.m_plant) > 0) {
      this.playAnimRigClip(rig, "produce_sun");
      this.resolveFcRollMT(this.m_plant, 0);
    }
    return friends;
  }

  // vfunc_40 @ 0xe8bf6c
  isInstantOrSingleUsePlant() {
    if (this.resolveWeakPtr(this.m_shield) && this.updateMoonFlowerInternalTertiary(this.m_shield)) {
      return 0;
    }
    return 1;
  }

  // vfunc_41 @ 0xe8c048
  activatePlantFood(board = null, ctx = null) {
    this.updateAloeInternal(this.m_plant);
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0xe8c070
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.resolveWeakPtr(this.m_shield)) {
      this.m_shield.vfunc_68?.();
    } else {
      const b = board || this.getActiveBoard();
      const cell = this.getGridCoords(this.m_plant);
      const shield = this.spawnMoonflowerShieldDescriptor(b, "moonflowershield", cell);
      this.assignWeakPtr("m_shield", this.wrapWeakPtr(shield));
    }
    return 1;
  }

  // vfunc_69 @ 0xe8b718
  vfunc_69(actionDef = null, board = null) {
    const dynSheet = this.updateMoonFlowerInternalQuaternary();
    const producer = this.resolveInternalStateHelper(dynSheet);
    const produced = this.resolveUniformHorizontalVertical(producer, this.m_plant);
    this.invokeBaseDestructInPlace(dynSheet);
    return produced;
  }

  // vfunc_70 @ 0xe8bf54
  vfunc_70() {
    const props = this.getMoonFlowerProps();
    return Number(props.BoostRadius?.Radius ?? 1.5);
  }

  // vfunc_92 @ 0xe8b49c
  onShadowOrNetworkPowered() {
    if (this.resolveWeakPtr(this.m_moonflowerSystem)) {
      return this.updateGloomVineInternal(this.m_moonflowerSystem, this.m_plant);
    }
    return 0;
  }

  // vfunc_93 @ 0xe8b56c
  onShadowOrNetworkDepowered() {
    if (this.resolveWeakPtr(this.m_moonflowerSystem) && !this.isOwningPlantOnBoard(this.m_plant)) {
      return this.unregisterFromPoweredTilesSubsystem(this.m_moonflowerSystem, this.m_plant);
    }
    return 0;
  }

  // vfunc_102 @ 0xe8b288
  onBoardGridChanged() {
    if (!this.resolveWeakPtr(this.m_moonflowerSystem)) return 0;
    if (this.isincapacitated(this.m_plant)) {
      return this.unregisterFromPoweredTilesSubsystem(this.m_moonflowerSystem, this.m_plant);
    }
    return this.updateGloomVineInternal(this.m_moonflowerSystem, this.m_plant);
  }

  // vfunc_103 @ 0xe8b38c
  refreshNeighborLinks() {
    const b = this.getActiveBoard();
    const subsys = this.lookupMoonFlowerSubsystem(b, "MoonFlowerPoweredTilesSubsystem");
    if (!this.resolveWeakPtr(subsys)) return 0;
    if (this.isincapacitated(this.m_plant)) {
      return this.unregisterFromPoweredTilesSubsystem(subsys, this.m_plant);
    }
    return this.updateGloomVineInternal(subsys, this.m_plant);
  }

  // vfunc_118 @ 0xe8bdf4
  getDebugOverlayText() {
    const props = this.getMoonFlowerProps();
    const friends = this.findMoonFlowerTargetPlant();
    const boost = Math.min(props.MaxSunProduction, friends * props.SunPerNeighbor);
    const s1 = this.updateMoonFlowerInternalPhaseFive(`
SunBoost %d`, boost);
    const s2 = this.updateMoonFlowerInternalPhaseFive(`
SunFriends %d`, friends);
    return this.updateMoonFlowerInternalPhaseSix(s1, s2);
  }
}

RtClassRegistry.registerOopClass("PlantMoonFlower", PlantMoonFlower, "PlantFramework", PlantMoonFlower.binaryMetadata);
export default PlantMoonFlower;
