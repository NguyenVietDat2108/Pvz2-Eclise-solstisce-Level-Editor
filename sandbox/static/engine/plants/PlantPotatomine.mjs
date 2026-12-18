/**
 * PlantPotatomine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPotatomine.
 * RTTI Inheritance: PlantPotatomine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2439cf8 (124 virtual slots)
 * Bound Solstice Entities: potatomine, primalpotatomine, unused_45, custom_potatomine, custom_primalpotatomine
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PotatomineProps {
  constructor() {
    this.TimeUntilArmed = 14.0;
    this.DuplicationInformation = {
      NumberOfDuplicates: 2,
      PlantingRanges: [],
    };
    this.ExplodeRadius = null;
  }
}

export class PlantPotatomine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439cf8",
    virtualSlotCount: 124,
    rttiChain: ["PlantPotatomine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "potatomine",
      "primalpotatomine",
      "unused_45",
      "custom_potatomine",
      "custom_primalpotatomine",
    ],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "PlantAnimRig_PotatoMine",
      "Play_Dirt_Rise",
      "primalpotatomine",
      "bash_potato",
      "use_action",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_explodeRadius = null;
    this.m_PFSpawnedMines = [];
    this.m_canUpdateArmingTime = true;
  }

  // sub_127323c @ 0x127323c
  isOwningPlantOnBoard(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.m_onBoard ?? true));
  }

  // sub_e229f4 @ 0xe229f4
  getPotatomineProps() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    return {
      TimeUntilArmed: Number(sheet?.TimeUntilArmed ?? 14.0),
      DuplicationInformation: sheet?.DuplicationInformation || { NumberOfDuplicates: 2, PlantingRanges: [] },
      ExplodeRadius: sheet?.ExplodeRadius || null,
    };
  }

  // sub_b9285c @ 0xb9285c
  resolveObjectWeakPtr() {
    return this.m_plant?.m_componentMgr || {};
  }

  // sub_e22fa4 @ 0xe22fa4
  createExplodeRadiusComponent(compMgr = null, owner = null, tag = "ExplodeRadius") {
    return {
      compMgr,
      owner,
      tag,
      tier: 0,
      exploded: false,
      props: null,
    };
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotName = "m_explodeRadius", value = null) {
    this[slotName] = value;
    return value;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle() {
    return null;
  }

  // sub_cb7fa0 @ 0xcb7fa0
  resolveInternalStateHelper(sheet = null, powerType = 5) {
    if (powerType === 3) {
      return sheet?.DuplicationInformation || sheet?.PowerPropsDuplicator || null;
    }
    return sheet?.ExplodeRadius || sheet?.PowerPropsDamageRadius || null;
  }

  // sub_13bc0bc @ 0x13bc0bc
  resolveBcBcResolve() {
    return "PowerPropsDamageRadius";
  }

  // sub_cfb730 @ 0xcfb730
  bindExplodeRadiusComponentProps(radiusComp = null, radiusProps = null) {
    if (radiusComp) {
      radiusComp.props = radiusProps;
    }
    return radiusComp;
  }

  // sub_64be3c @ 0x64be3c
  resolveBeQueryTieredExplosions(plant = null) {
    return Number(plant?.m_plantTier ?? plant?.tier ?? 0);
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant = null, soundName = "") {
    if (plant && soundName) {
      plant._lastSoundEvent = soundName;
    }
    return 0;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(handle = null) {
    return Boolean(handle && (handle.hp === undefined || handle.hp > 0));
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(rig = null) {
    return Boolean(rig?.m_isPlaying);
  }

  // sub_e2383c @ 0xe2383c
  playPotatoMineAudio() {
    this.playSoundEvent(this.m_plant, "Play_Potato_Mine");
    if (this.m_explodeRadius) {
      this.m_explodeRadius.exploded = true;
    }
    if (this.m_plant) {
      this.m_plant.m_dyingReason = 0x800000000;
      this.m_plant.destroyed = true;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return super.onPlantFoodEnded(board);
  }

  // sub_8a52f4 @ 0x8a52f4
  invokeGetInstance() {
    return "AchievementMgr";
  }

  // sub_8a8538 @ 0x8a8538
  invokeReportAchievement(mgr = null, achId = "bash_potato", pct = 100.0) {
    if (this.m_plant) {
      this.m_plant._lastAchievement = { mgr, achId, pct };
    }
    return 1;
  }

  // sub_8a8674 @ 0x8a8674
  invokeFlushAchievements() {
    return 1;
  }

  // sub_7c8e18 @ 0x7c8e18
  invokeBaseIsPlantIncapacitated() {
    return super.isPlantIncapacitated ? super.isPlantIncapacitated() : 0;
  }

  // sub_5fe728 @ 0x5fe728
  updateChilibeanInternal(duplicatable = null) {
    const dupProps = duplicatable.vfunc_122();
    return {
      owner: duplicatable,
      numberOfDuplicates: Math.max(0, Number(dupProps?.NumberOfDuplicates ?? 2)),
      plantingRanges: Array.isArray(dupProps?.PlantingRanges) ? dupProps.PlantingRanges : [],
      spawned: [],
    };
  }

  // sub_5fe788 @ 0x5fe788
  appendChilibeanEntry(dupCtx = null, board = null) {
    if (!dupCtx) return 0;
    const baseCol = Number(this.m_plant?.m_col ?? this.m_plant?.col ?? 1);
    const baseRow = Number(this.m_plant?.m_row ?? this.m_plant?.row ?? 2);
    for (let i = 0; i < dupCtx.numberOfDuplicates; i++) {
      const targetCell = {
        col: Math.max(0, Math.min(8, baseCol + 1 + (i % 5))),
        row: (baseRow + i + 1) % 5,
      };
      this.vfunc_121(targetCell, board);
      dupCtx.spawned.push(targetCell);
    }
    return dupCtx.spawned.length;
  }

  // sub_5ac5a0 @ 0x5ac5a0
  updateChilibeanInternalSecondary(dupCtx = null) {
    if (dupCtx) dupCtx.cleaned = true;
    return 0;
  }

  // sub_e23224 @ 0xe23224
  playPlantPotatoNitroAudio() {
    this.playSoundEvent(this.m_plant, "Play_Plant_Potato_Nitro_End");
    if (this.m_plant) {
      this.m_plant.m_state = 10;
    }
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_PotatoMine" };
    rig.m_currentClip = "armed";
    return 1;
  }

  // sub_9b9a50 @ 0x9b9a50
  updateAloeInternal() {
    return "BoardPlanting";
  }

  // sub_9bb1e0 @ 0x9bb1e0
  playPlantanimrigChilibeanClip(plantingMgr = null, col = 0, row = 0, plantType = "potatomine") {
    return {
      m_type: plantType,
      m_col: col,
      m_row: row,
      m_state: 11,
      m_animRig: { rigClass: "PlantAnimRig_PotatoMine", m_currentClip: "idle" },
    };
  }

  // sub_e23074 @ 0xe23074
  playPlantfoodClip(spawnedMine = null, targetCell = null) {
    if (spawnedMine) {
      spawnedMine.m_state = 13;
      spawnedMine.m_col = Number(targetCell?.col ?? spawnedMine.m_col);
      spawnedMine.m_row = Number(targetCell?.row ?? spawnedMine.m_row);
      spawnedMine.m_isFlying = true;
      if (spawnedMine.m_animRig) {
        spawnedMine.m_animRig.m_currentClip = "plantfood";
      }
    }
    return spawnedMine;
  }

  // sub_14d90ec @ 0x14d90ec
  copyWeakPtrHandle(arr = null, item = null) {
    if (Array.isArray(arr)) arr.push(item);
    return item;
  }

  // sub_63d010 @ 0x63d010
  appendChilibeanEntrySecondary(arr = null, item = null) {
    if (Array.isArray(arr)) arr.push(item);
    return item;
  }

  // sub_13bca90 @ 0x13bca90
  getPowerPropertySheet() {
    return "PowerPropsDuplicator";
  }

  // sub_1028ba4 @ 0x1028ba4
  updateChilibeanInternalTertiary(ranges = null) {
    return Array.isArray(ranges) ? ranges.map((r) => Object.assign({}, r)) : [];
  }

  // vfunc_7 @ 0xe22b50
  initPlantFramework(board = null) {
    const p = this.m_plant;
    if (p) p.m_state = 0;
    if (this.isOwningPlantOnBoard(p)) {
      const props = this.getPotatomineProps();
      const curTime = Number(board?.m_curTime ?? p?.m_boardTime ?? 0);
      if (p) p.m_armEndTime = curTime + props.TimeUntilArmed;
    } else if (p) {
      p.m_state = 11;
    }
    const compMgr = this.resolveObjectWeakPtr();
    const radiusComp = this.allocatePlantRadiusComponent(compMgr, p, "ExplodeRadius");
    this.assignWeakPtr("m_explodeRadius", this.wrapWeakPtr(radiusComp));
    const sheet = p?.m_propertySheet || p?.tierProps || null;
    const dmgProps = this.resolveInternalStateHelper(sheet, 5);
    this.resolveBcBcResolve();
    this.bindExplodeRadiusComponentProps(radiusComp, dmgProps);
    radiusComp.tier = this.resolveBeQueryTieredExplosions(p);
    this.m_canUpdateArmingTime = true;
    return radiusComp.tier;
  }

  // vfunc_36 @ 0xe233e8
  updatePlantAbility(board = null, dt = 0) {
    if (this.isPerformingPlantFood?.()) {
      return 1;
    }
    const p = this.m_plant;
    const curTime = Number(board?.m_curTime ?? p?.m_boardTime ?? 0);
    if (this.m_canUpdateArmingTime && Boolean(p?.m_tierUpdated)) {
      const props = this.getPotatomineProps();
      p.m_armEndTime = curTime + props.TimeUntilArmed;
      this.m_canUpdateArmingTime = false;
    }
    const state = Number(p?.m_state ?? 0);
    const rig = p?.m_animRig || { rigClass: "PlantAnimRig_PotatoMine" };
    if (state === 0) {
      if (curTime > Number(p?.m_armEndTime ?? 14.0)) {
        rig.rigClass = "PlantAnimRig_PotatoMine";
        rig.m_currentClip = "rise";
        rig.m_isPlaying = true;
        rig.vfunc_68?.(this.createWeakPtrHandle());
        if (p) p.m_state = 10;
        this.playSoundEvent(p, "Play_Dirt_Rise");
      }
      return 0;
    }
    if (state === 10) {
      if (!this.isAnimRigPlaying(rig)) {
        if (p) p.m_state = 11;
        rig.vfunc_33?.();
        this.m_canUpdateArmingTime = false;
      }
      return 0;
    }
    if (state === 11) {
      if (p?.m_isFlying) return 0;
      const zTarget = this.vfunc_22?.(Number(p?.m_row ?? 0), 0, 0) ?? null;
      const gTarget = this.vfunc_24?.(Number(p?.m_col ?? 0), 0) ?? null;
      if (this.resolveWeakPtr(zTarget) || this.resolveWeakPtr(gTarget)) {
        rig.m_currentClip = "mashed";
        rig.m_isPlaying = true;
        rig.vfunc_34?.(this.createWeakPtrHandle());
        if (p) p.m_state = 12;
      }
      return 0;
    }
    if (state === 12) {
      if (!this.isAnimRigPlaying(rig)) {
        return this.playPotatoMineAudio();
      }
    }
    return 0;
  }

  // vfunc_40 @ 0xe23b78
  isInstantOrSingleUsePlant() {
    return Number(this.m_plant?.m_state ?? 0) !== 12 ? 1 : 0;
  }

  // vfunc_42 @ 0xe242fc
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_state = 11;
    }
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_PotatoMine" };
    rig.rigClass = "PlantAnimRig_PotatoMine";
    rig.m_inPlantFood = false;
    return 1;
  }

  // vfunc_57 @ 0x1013ae0
  getRenderSortOffset() {
    return 5;
  }

  // vfunc_60 @ 0xe23ae4
  canBeTargetedByZombieEat() {
    return (~Number(this.isPlantUntargetableLow())) & 1;
  }

  // vfunc_73 @ 0xe23060
  vfunc_73() {}

  // vfunc_76 @ 0xe23068
  canFireWeaponAction() {
    return this.m_plant?.m_isFlying ? 1 : 0;
  }

  // vfunc_78 @ 0xe23ce0
  vfunc_78(killCount = 0) {
    const typeName = String(this.vfunc_123() || "");
    if (typeName === "primalpotatomine" && Number(killCount) >= 7) {
      const mgr = this.invokeGetInstance();
      this.invokeReportAchievement(mgr, "bash_potato", 100.0);
      return this.invokeFlushAchievements();
    }
    return 0;
  }

  // vfunc_81 @ 0xe2396c
  isPlantIncapacitated() {
    const p = this.m_plant;
    const state = Number(p?.m_state ?? 0);
    if (state === 0 || state === 10) {
      return this.invokeBaseIsPlantIncapacitated();
    }
    if (state === 11 && !p?.m_isFlying) {
      const rig = p?.m_animRig || null;
      rig?.vfunc_34?.(this.createWeakPtrHandle());
      if (p) p.m_state = 12;
    }
    return 0;
  }

  // vfunc_85 @ 0xe23b1c
  onWeaponProjectileSpawned(target = null, count = 0) {
    if (Number(count) >= 1 && Number(this.m_plant?.m_state ?? 0) === 11) {
      this.playPotatoMineAudio();
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xe23b8c
  onPlantAnimEvent(eventName = "", board = null) {
    if (String(eventName) === "use_action") {
      const dupCtx = this.updateChilibeanInternal(this);
      this.appendChilibeanEntry(dupCtx, board);
      this.updateChilibeanInternalSecondary(dupCtx);
      return 1;
    }
    return 0;
  }

  // vfunc_87 @ 0xe23b08
  isPlantUntargetableLow() {
    return Number(this.m_plant?.m_state ?? 0) === 12 ? 1 : 0;
  }

  // vfunc_93 @ 0xe23210
  onShadowOrNetworkDepowered() {
    if (Number(this.m_plant?.m_launchReason ?? 0) !== 0) {
      return this;
    }
    return this.playPlantPotatoNitroAudio();
  }

  // vfunc_109 @ 0x1013ae8
  abortPlantFoodToNormal() {}

  // vfunc_110 @ 0xe23aa0
  canTriggerAbilityNow(targetFw = null) {
    if (Number(targetFw?.canFireWeaponAction?.() ?? 0) & 1) {
      return 0;
    }
    const flags = Number(targetFw?.m_flags173 ?? 0);
    return (flags & 2) === 0 ? 1 : 0;
  }

  // vfunc_121 @ 0xe23f00
  vfunc_121(targetCell = null, board = null) {
    const plantingMgr = this.updateAloeInternal();
    const startCol = Number(this.m_plant?.m_col ?? this.m_plant?.col ?? 0);
    const startRow = Number(this.m_plant?.m_row ?? this.m_plant?.row ?? 0);
    const mine = this.playPlantanimrigChilibeanClip(plantingMgr, startCol, startRow, this.vfunc_123());
    this.playPlantfoodClip(mine, targetCell);
    if (this.m_PFSpawnedMines.length < 8) {
      this.copyWeakPtrHandle(this.m_PFSpawnedMines, mine);
    } else {
      this.appendChilibeanEntrySecondary(this.m_PFSpawnedMines, mine);
    }
    return mine;
  }

  // vfunc_122 @ 0xe24134
  vfunc_122() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    const rawDup = this.resolveInternalStateHelper(sheet, 3);
    const typeTag = this.getPowerPropertySheet();
    return {
      typeTag,
      NumberOfDuplicates: Number(rawDup?.NumberOfDuplicates ?? 2),
      PlantingRanges: this.updateChilibeanInternalTertiary(rawDup?.PlantingRanges),
    };
  }

  // vfunc_123 @ 0xe240a4
  vfunc_123() {
    return this.m_plant?.m_type ?? this.m_plant?.id ?? "potatomine";
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    return super.vfunc_41_ActivatePlantFood(board, ctx);
  }
}

RtClassRegistry.registerOopClass("PlantPotatomine", PlantPotatomine, "PlantFramework", PlantPotatomine.binaryMetadata);
export default PlantPotatomine;
