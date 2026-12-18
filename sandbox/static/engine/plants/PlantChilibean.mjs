/**
 * PlantChilibean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChilibean.
 * RTTI Inheritance: PlantChilibean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438388 (124 virtual slots)
 * Bound Solstice Entities: chilibean
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ChilibeanProps {
  constructor() {
    this.DuplicationInformation = {
      NumberOfDuplicates: 3,
      PlantingRanges: [],
    };
  }
}

export class PlantChilibean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438388",
    virtualSlotCount: 124,
    rttiChain: ["PlantChilibean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["chilibean"],
    referencedClipsAndEvents: [
      "Play_ChiliBean_PF",
      "ChiliFlatulence Stun Absolute",
      "use_action",
      "Play_Plant_ChiliBean_Nitro_End",
      "PlantAnimRig_Chilibean",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_PFSpawnedBeans = [];
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant = null, soundName = "") {
    if (plant && soundName) {
      plant._lastSoundEvent = soundName;
    }
    return 0;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return super.activatePlantFood(board, ctx);
  }

  // sub_c36fe4 @ 0xc36fe4
  isZombieEntityInstance(attacker = null) {
    return attacker && (attacker.isZombie || attacker.m_zombieType || typeof attacker.hp === "number") ? attacker : null;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard() {
    return this.m_plant?.m_board || null;
  }

  // sub_9b237c @ 0x9b237c
  updateChilibeanInternal() {
    return "PlantChilibeanSubSystem";
  }

  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board = null, subsysName = "") {
    if (!board) return { name: subsysName, entries: [] };
    board._subsystems = board._subsystems || {};
    if (!board._subsystems[subsysName]) {
      board._subsystems[subsysName] = { name: subsysName, entries: [] };
    }
    return board._subsystems[subsysName];
  }

  // sub_9b429c @ 0x9b429c
  updateChilibeanInternalSecondary(subsys = null, zombie = null) {
    return Boolean(zombie && !zombie.isZombossMech && !zombie.chiliDead);
  }

  // sub_c4677c @ 0xc4677c
  updateChilibeanInternalTertiary(zombie = null, conditionName = "") {
    const immunities = zombie?.immunities || zombie?.m_conditionImmunities || [];
    return Array.isArray(immunities) && immunities.includes(conditionName);
  }

  // sub_9b4978 @ 0x9b4978
  appendChilibeanEntry(subsys = null, zombie = null, plant = null) {
    if (zombie) {
      zombie.chiliPendingDeath = true;
      zombie.chiliSource = plant;
    }
    if (subsys && Array.isArray(subsys.entries)) {
      subsys.entries.push({ zombie, plant });
    }
    return 1;
  }

  // sub_7ca164 @ 0x7ca164
  clonePlantStateSnapshot(outInfo = null, damageInfo = null) {
    if (outInfo && damageInfo && typeof outInfo === "object") {
      Object.assign(outInfo, damageInfo);
      return outInfo;
    }
    return damageInfo;
  }

  // sub_5fe728 @ 0x5fe728
  updateChilibeanInternalQuaternary(duplicatable = null) {
    const dupProps = duplicatable.vfunc_123();
    return {
      owner: duplicatable,
      numberOfDuplicates: Math.max(0, Number(dupProps?.NumberOfDuplicates ?? 3)),
      plantingRanges: Array.isArray(dupProps?.PlantingRanges) ? dupProps.PlantingRanges : [],
      spawnedCells: [],
    };
  }

  // sub_5fe788 @ 0x5fe788
  appendChilibeanEntrySecondary(dupCtx = null, board = null) {
    if (!dupCtx) return 0;
    const baseCol = Number(this.m_plant?.m_col ?? this.m_plant?.col ?? 2);
    const baseRow = Number(this.m_plant?.m_row ?? this.m_plant?.row ?? 2);
    for (let i = 0; i < dupCtx.numberOfDuplicates; i++) {
      const targetCell = {
        col: Math.max(0, Math.min(8, baseCol + 1 + (i % 4))),
        row: (baseRow + i) % 5,
      };
      this.vfunc_121(targetCell, board);
      dupCtx.spawnedCells.push(targetCell);
    }
    return dupCtx.spawnedCells.length;
  }

  // sub_5ac5a0 @ 0x5ac5a0
  updateChilibeanInternalPhaseFive(dupCtx = null) {
    if (dupCtx) dupCtx.cleaned = true;
    return 0;
  }

  // sub_e03154 @ 0xe03154
  bindOnLandingFinished(rig = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = "plantfood4";
    }
    return 1;
  }

  // sub_9b9a50 @ 0x9b9a50
  updateAloeInternal() {
    return "BoardPlanting";
  }

  // sub_9bb1e0 @ 0x9bb1e0
  playPlantanimrigChilibeanClip(plantingMgr = null, col = 0, row = 0, plantType = "chilibean") {
    return {
      m_type: plantType,
      m_col: col,
      m_row: row,
      m_animRig: { rigClass: "PlantAnimRig_Chilibean", m_currentClip: "idle" },
    };
  }

  // sub_e02df0 @ 0xe02df0
  playChilibeanAnimClip(spawnedPlant = null, targetCell = null) {
    if (spawnedPlant) {
      spawnedPlant.m_col = Number(targetCell?.col ?? spawnedPlant.m_col);
      spawnedPlant.m_row = Number(targetCell?.row ?? spawnedPlant.m_row);
      spawnedPlant.m_isFlying = true;
      if (spawnedPlant.m_animRig) {
        spawnedPlant.m_animRig.m_currentClip = "plantfood3";
      }
    }
    return spawnedPlant;
  }

  // sub_14d90ec @ 0x14d90ec
  copyWeakPtrHandle(arr = null, item = null) {
    if (Array.isArray(arr)) arr.push(item);
    return item;
  }

  // sub_63d010 @ 0x63d010
  appendChilibeanEntryTertiary(arr = null, item = null) {
    if (Array.isArray(arr)) arr.push(item);
    return item;
  }

  // sub_cb7fa0 @ 0xcb7fa0
  resolveInternalStateHelper(sheet = null) {
    return sheet?.DuplicationInformation || sheet?.PowerPropsDuplicator || null;
  }

  // sub_13bca90 @ 0x13bca90
  getPowerPropertySheet() {
    return "PowerPropsDuplicator";
  }

  // sub_1028ba4 @ 0x1028ba4
  updateChilibeanInternalPhaseSix(ranges = null) {
    return Array.isArray(ranges) ? ranges.map((r) => Object.assign({}, r)) : [];
  }

  // vfunc_7 @ 0xe02b7c
  initPlantFramework() {}

  // vfunc_40 @ 0xe036f4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe036fc
  activatePlantFood(board = null, ctx = null) {
    this.playSoundEvent(this.m_plant, "Play_ChiliBean_PF");
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_57 @ 0xe02b80
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_77 @ 0xe02b88
  getWeaponSpawnOffset(damageInfo = null, outInfo = null) {
    const isBite = Boolean(damageInfo && ((Number(damageInfo.flags ?? 1) & 1) !== 0));
    const dmg = Number(damageInfo?.damage ?? 0);
    const curHp = Number(this.m_plant?.m_hp ?? this.m_plant?.hp ?? 300);
    if (isBite && curHp - dmg <= 0) {
      const zombie = this.isZombieEntityInstance(damageInfo?.attacker);
      if (zombie) {
        const board = this.getActiveBoard();
        const subsysType = this.updateChilibeanInternal();
        const subsys = this.resolveBoardSubsystem(board, subsysType);
        if (this.updateChilibeanInternalSecondary(subsys, zombie) && !this.updateChilibeanInternalTertiary(zombie, "ChiliFlatulence Stun Absolute")) {
          this.appendChilibeanEntry(subsys, zombie, this.m_plant);
        }
      }
    }
    return this.clonePlantStateSnapshot(outInfo, damageInfo);
  }

  // vfunc_86 @ 0xe037ac
  onPlantAnimEvent(eventName = "", board = null) {
    const inPf = Boolean(this.isPerformingPlantFood?.() || this.m_plant?.m_inPlantFood);
    if (inPf && String(eventName) === "use_action") {
      const dupCtx = this.updateChilibeanInternalQuaternary(this);
      this.appendChilibeanEntrySecondary(dupCtx, board);
      this.updateChilibeanInternalPhaseFive(dupCtx);
      return 1;
    }
    return 0;
  }

  // vfunc_93 @ 0xe03018
  onShadowOrNetworkDepowered(board = null) {
    this.playSoundEvent(this.m_plant, "Play_Plant_ChiliBean_Nitro_End");
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_Chilibean" };
    return this.bindOnLandingFinished(rig);
  }

  // vfunc_109 @ 0x1012890
  abortPlantFoodToNormal() {}

  // vfunc_121 @ 0xe032f8
  vfunc_121(targetCell = null, board = null) {
    const plantingMgr = this.updateAloeInternal();
    const startCol = Number(this.m_plant?.m_col ?? this.m_plant?.col ?? 0);
    const startRow = Number(this.m_plant?.m_row ?? this.m_plant?.row ?? 0);
    const bean = this.playPlantanimrigChilibeanClip(plantingMgr, startCol, startRow, this.vfunc_122());
    this.playChilibeanAnimClip(bean, targetCell);
    if (this.m_PFSpawnedBeans.length < 8) {
      this.copyWeakPtrHandle(this.m_PFSpawnedBeans, bean);
    } else {
      this.appendChilibeanEntryTertiary(this.m_PFSpawnedBeans, bean);
    }
    return bean;
  }

  // vfunc_122 @ 0xe0349c
  vfunc_122() {
    return this.m_plant?.m_type ?? this.m_plant?.id ?? "chilibean";
  }

  // vfunc_123 @ 0xe0352c
  vfunc_123() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    const rawDup = this.resolveInternalStateHelper(sheet);
    const typeTag = this.getPowerPropertySheet();
    return {
      typeTag,
      NumberOfDuplicates: Number(rawDup?.NumberOfDuplicates ?? 3),
      PlantingRanges: this.updateChilibeanInternalPhaseSix(rawDup?.PlantingRanges),
    };
  }
}

RtClassRegistry.registerOopClass("PlantChilibean", PlantChilibean, "PlantFramework", PlantChilibean.binaryMetadata);
export default PlantChilibean;
