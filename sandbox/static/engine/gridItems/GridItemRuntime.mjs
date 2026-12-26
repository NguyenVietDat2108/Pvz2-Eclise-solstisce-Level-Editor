/* APK GridItem, GridItemRailcart & PowerTile Subsystem (engine/gridItems/GridItem.mjs) */
import { spawnLawnCollectable } from "../collectables/LawnCoins.mjs";
let _installGridItemRuntime_done = false;
export function installGridItemRuntime() {
  if (_installGridItemRuntime_done) return;
  _installGridItemRuntime_done = true;

  const { COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;

  // effectobject_trapfire = EffectObject_DamageOverTime with PROPERTYSHEETS.json EffectObjectTrapFire.
  // The effect sits at the tile's ground point (232 + col*64, 222 + row*76) minus PopAnimRenderOffset
  // (0x12f94a8); DamageArea {80, 60, 20, 60} is measured from that corner, so from the ground point it is -16, -56.
  const TRAP_FIRE = {
    pam: "POPANIM_EFFECTS_ZOMBOSS_LOSTCITY_FIRE",
    offset: [96, 116],
    area: { dx: 80 - 96, dy: 60 - 116, w: 20, h: 60 },
    rampUp: 20.0 / 30.0,   // "idle", 20 frames
    loop: 2.0,             // "idle2" repeated for DurationInSeconds
    rampDown: 20.0 / 30.0, // "idle3", 20 frames
    dps: 1200,
    flags: ["fire", "ash_death", "hits_shield_and_body"],
    startSfx: "Play_LostCity_Trap_Flame_Start",
    stopSfx: "Play_LostCity_Trap_Flame_Stop",
  };
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }



  // Binary-extracted GridItem RTTI hierarchy & virtual slot overrides from gridItems_decompiled.json
  (function registerBinaryCompiledGridItemVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg) return;
    // GridItem::vfunc_20 @ 0x806550, GridItem::vfunc_50 @ 0x76e760, GridItem::vfunc_55 @ 0x806e14
    Reg.defineVirtualMethods("GridItem", "BoardEntity", {
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getCollisionRect === "function") this.getCollisionRect(board);
        if (typeof this.getEntityHeightClass === "function") this.heightClass = this.getEntityHeightClass(board);
        if (typeof this.getBoardEntityTypeMask === "function") this.entityTypeMask = this.getBoardEntityTypeMask();
        if (typeof this.getEntityTypeName === "function") this.typeName = this.getEntityTypeName();
        if (typeof this.isDestroyableObstacle === "function") this.destroyableObstacle = this.isDestroyableObstacle();
        if (typeof this.hasHitpoints === "function") this.hasHpFlag = this.hasHitpoints();
        if (typeof this.hasBoardCollision === "function") this.boardCollisionFlag = this.hasBoardCollision();
        if (typeof this.isCrushableOrActiveObstacle === "function") this.crushableObstacleFlag = this.isCrushableOrActiveObstacle();
        if (typeof this.isPlantTeamBreakableGridItem === "function") this.plantTeamBreakableFlag = this.isPlantTeamBreakableGridItem();
        if (typeof this.isActiveZombieSpawnerGridItem === "function") this.zombieSpawnerFlag = this.isActiveZombieSpawnerGridItem();
      },
      evaluatePlantingRestrictions(board, plantId, plantChain) {
        const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(this) : null;
        const props = (gm && gm.props) || this.props || {};
        if (props.PlantingRestrictions && board && typeof board._h2_evalGridRestriction === "function") {
          return board._h2_evalGridRestriction(props.PlantingRestrictions, plantId, plantChain);
        }
        return true;
      },
    });
    Reg.ensureRegisteredClass("GridItemAnimation", "GridItem");
    Reg.ensureRegisteredClass("GridItemPropertySheet", "PropertySheetBase");
    Reg.ensureRegisteredClass("GridItemAnimationProps", "GridItemPropertySheet");
    // GridItemGravestone::vfunc_42 @ 0x804e68, GridItemGravestone::vfunc_44 @ 0x1267bd4, GridItemGravestone::vfunc_55 @ 0x1267098
    Reg.defineVirtualMethods("GridItemGravestone", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getCollisionRect === "function") this.getCollisionRect(board);
        if (typeof this.hasBoardCollision === "function") this.boardCollisionFlag = this.hasBoardCollision();
        if (typeof this.getGridExtents === "function") this.gridExtents = this.getGridExtents();
        if (typeof this.blocksPlantPlacement === "function") this.blocksPlantFlag = this.blocksPlantPlacement();
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
        if (typeof this.isDestroyableObstacle === "function") this.destroyableObstacle = this.isDestroyableObstacle();
        if (typeof this.isCrushableOrActiveObstacle === "function") this.crushableObstacleFlag = this.isCrushableOrActiveObstacle();
        if (typeof this.getAnimationGridExtents === "function") this.animExtents = this.getAnimationGridExtents();
        // Keep numeric this.animOffset (phase offset in seconds) untouched; cache SexyVector2 render offset separately!
        if (typeof this.getPopAnimRenderOffset === "function") this._cachedPopAnimRenderOffset = this.getPopAnimRenderOffset(board);
        if (typeof this.getPlantingRestrictionReason === "function") this.restrictionReason = this.getPlantingRestrictionReason();
        if (typeof this.canBeEatenByGravebuster === "function") this.eatableByGravebuster = this.canBeEatenByGravebuster();
      },
      blocksPlantPlacement() { return true; },
      getTargetPriorityScore() { return 401000; },
      evaluatePlantingRestrictions(_board, plantId) {
        return String(plantId || "").toLowerCase() === "gravebuster";
      },
    });
    Reg.defineVirtualMethods("GridItemBackpack", "GridItemGravestone", {
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getPopAnimRenderOffset === "function") this._cachedPopAnimRenderOffset = this.getPopAnimRenderOffset(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemGravestonePropertySheet", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("GridItemBackpackProps", "GridItemGravestonePropertySheet");
    Reg.defineVirtualMethods("GridItemBreakableTarget", "GridItemAnimation", {
      getTargetPriorityScore() { return 401000; },
    });
    Reg.ensureRegisteredClass("GridItemBoardEntityConditionTarget", "GridItemBreakableTarget");
    Reg.ensureRegisteredClass("GridItemBreakableTargetProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("GridItemBoardEntityConditionTargetProps", "GridItemBreakableTargetProps");
    Reg.defineVirtualMethods("GridItemBombegranateSeeds", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemBombegranateSeedsProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("GridItemBoostTile", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemBoostTileProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemButter", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemButterProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemCrater", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.isDestroyableObstacle === "function") this.destroyableObstacle = this.isDestroyableObstacle();
      },
    });
    Reg.ensureRegisteredClass("GridItemCraterProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemCraterTimed", "GridItemCrater", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemCraterTimedProps", "GridItemCraterProps");
    Reg.defineVirtualMethods("GridItemDestroyable", "GridItemGravestone", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemDestroyableProps", "GridItemGravestonePropertySheet");
    Reg.defineVirtualMethods("GridItemDusklobberFlower", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemDusklobberFlowerProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("GridItemJammable", "GridItemBoardEntityConditionTarget");
    Reg.defineVirtualMethods("GridItemEightiesArcadeCabinet", "GridItemJammable", {
      isCrushableOrActiveObstacle() { return true; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemEightiesArcadeCabinetProps", "GridItemBreakableTargetProps");
    Reg.defineVirtualMethods("GridItemEntityTargeting", "GridItemBreakableTarget", {
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemEntityTargetingProps", "GridItemBreakableTargetProps");
    Reg.ensureRegisteredClass("GridItemGoldTile", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemGoldTileProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("GridItemGravestonePlantOnDestruction", "GridItemGravestone");
    Reg.defineVirtualMethods("GridItemGravestonePlantOnDestruction", "GridItemGravestone", {
      onDestroyed(board) {
        const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(this) : null;
        const props = (gm && gm.props) || this.props || {};
        const plantType = props.PlantTypeToSpawn || "";
        if (!plantType) return undefined;
        const col = this.col != null ? (this.col | 0) : 0;
        const row = this.row != null ? (this.row | 0) : 0;
        if (board && typeof board.spawnPlant === "function") return board.spawnPlant(plantType, col, row);
        if (board && typeof board._h4_spawnPlant === "function") return board._h4_spawnPlant(plantType, col, row);
        return undefined;
      },
    });
    Reg.ensureRegisteredClass("GridItemGravestonePlantOnDestructionPropertySheet", "GridItemGravestonePropertySheet");
    Reg.ensureRegisteredClass("GridItemGravestonePlantfoodOnDestruction", "GridItemGravestone");
    Reg.ensureRegisteredClass("GridItemGravestoneShortcut", "GridItemGravestone");
    Reg.ensureRegisteredClass("GridItemGravestoneSunOnDestruction", "GridItemGravestone");
    Reg.ensureRegisteredClass("GridItemGravestoneSunOnDestructionPropertySheet", "GridItemGravestonePropertySheet");
    Reg.ensureRegisteredClass("GridItemGravestoneZombieOnDestruction", "GridItemGravestone");
    Reg.ensureRegisteredClass("GridItemGravestoneZombieTimeSpawner", "GridItemGravestone");
    Reg.ensureRegisteredClass("GridItemGravestoneZombieTimeSpawnerPropertySheet", "GridItemGravestonePropertySheet");
    Reg.ensureRegisteredClass("GridItemTriggerTile", "GridItemAnimation");
    Reg.defineVirtualMethods("GridItemGridRegionAreaOfEffectTrap", "GridItemTriggerTile", {
      isDestroyableObstacle() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemTriggerTileProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("GridItemGridRegionAreaOfEffectTrapProps", "GridItemTriggerTileProps");
    Reg.ensureRegisteredClass("GridItemHealerStaffProps", "GridItemEntityTargetingProps");
    Reg.ensureRegisteredClass("GridItemPlantShield", "GridItemBreakableTarget");
    Reg.ensureRegisteredClass("GridItemLinkedPlantShield", "GridItemPlantShield");
    Reg.defineVirtualMethods("GridItemInfinutShieldSegment", "GridItemLinkedPlantShield", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.initBreakableTargetHealth === "function") this.initBreakableTargetHealth(board);
      },
    });
    Reg.defineVirtualMethods("GridItemLava", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemLavaProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemLilyPad", "GridItemAnimation", {
      getTargetPriorityScore() { return 400009; },
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemLilyPadProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemOil", "GridItemAnimation", {
      getTargetPriorityScore() { return 400010; },
      isDestroyableObstacle() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
      onRemoved(board) {
        if (typeof this.onRemovedAudioCleanup === "function") this.onRemovedAudioCleanup(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemOilProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemPlank", "GridItem", {
      onSpawned(_board) {
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.defineVirtualMethods("GridItemPlantConditionTarget", "GridItemBoardEntityConditionTarget", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemPowerTile", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemPowerTileProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemProjectileTrap", "GridItemTriggerTile", {
      isDestroyableObstacle() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        this.i32_144 = 1;
        this.f32_140 = Number((board && (board.time ?? board.m_curTime)) || 0);
      },
    });
    Reg.ensureRegisteredClass("GridItemProjectileTrapProps", "GridItemTriggerTileProps");
    Reg.defineVirtualMethods("GridItemProtectorShield", "GridItem", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.setPosition === "function") this.setPosition(this.pos || { x: this.worldX || 0, y: this.worldY || 0, z: 0 }, board);
        if (typeof this.isEnergyShieldEntity === "function") this.isEnergyShield = this.isEnergyShieldEntity();
      },
    });
    Reg.ensureRegisteredClass("GridItemProtectorShieldProps", "GridItemPropertySheet");
    Reg.defineVirtualMethods("GridItemProtectorShieldSegment", "GridItem", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.setPosition === "function") this.setPosition(this.pos || { x: this.worldX || 0, y: this.worldY || 0, z: 0 }, board);
        if (typeof this.hasBoardCollision === "function") this.hasCollision = this.hasBoardCollision();
        if (typeof this.isEnergyShieldEntity === "function") this.isEnergyShield = this.isEnergyShieldEntity();
      },
    });
    Reg.defineVirtualMethods("GridItemRailcart", "GridItem", {
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
        if (typeof this.getCollisionRect === "function") this.getCollisionRect(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemRailcartPropertySheet", "GridItemPropertySheet");
    Reg.defineVirtualMethods("GridItemSap", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemSapProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemScoreTile", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getGridExtents === "function") this.gridExtents = this.getGridExtents();
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemScoreTileProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemSliderTile", "GridItemTriggerTile", {
      blocksPlantPlacement() { return true; },
      evaluatePlantingRestrictions() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemSliderTileProps", "GridItemTriggerTileProps");
    Reg.defineVirtualMethods("GridItemSpeaker", "GridItemBreakableTarget", {
      isCrushableOrActiveObstacle() { return true; },
      evaluatePlantingRestrictions() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.playSpeakerStateAnimation === "function") this.playSpeakerStateAnimation(0, board);
      },
    });
    Reg.ensureRegisteredClass("GridItemSpeakerProps", "GridItemBreakableTargetProps");
    Reg.defineVirtualMethods("GridItemSpeakerZomboss", "GridItemSpeaker", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.playSpeakerStateAnimation === "function") this.playSpeakerStateAnimation(2, board);
      },
    });
    Reg.ensureRegisteredClass("GridItemSpeakerZombossProps", "GridItemSpeakerProps");
    Reg.defineVirtualMethods("GridItemSurfboard", "GridItemGravestone", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("GridItemSurfboardProps", "GridItemGravestonePropertySheet");
    Reg.defineVirtualMethods("GridItemTent", "GridItemGravestone", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this._renderOrder = this.getRenderOrder();
        if (typeof this.isActiveZombieSpawnerGridItem === "function") this._isActiveSpawner = this.isActiveZombieSpawnerGridItem();
      },
    });
    Reg.ensureRegisteredClass("GridItemTentProps", "GridItemGravestonePropertySheet");
    Reg.ensureRegisteredClass("GridItemType", "ObjectTypeDescriptor");
    Reg.defineVirtualMethods("GridItemVase", "GridItem", {
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.getGroundBaselineOrVisible === "function") this.vaseVisible = this.getGroundBaselineOrVisible();
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemVaseProps", "GridItemPropertySheet");
    Reg.defineVirtualMethods("GridItemWhackPuddle", "GridItemAnimation", {
      evaluatePlantingRestrictions() { return false; },
      onSpawned(board) {
        if (typeof this.initObject === "function") this.initObject(board);
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.defineVirtualMethods("GridItemWisp", "GridItemAnimation", {
      isDestroyableObstacle() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
      },
    });
    Reg.ensureRegisteredClass("GridItemWispProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemZombieConditionTarget", "GridItemBoardEntityConditionTarget", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.defineVirtualMethods("GridItemZombiePortal", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
        if (typeof this.isActiveZombieSpawnerGridItem === "function") this.zombieSpawnerFlag = this.isActiveZombieSpawnerGridItem();
        if (typeof this.getAnimationGridExtents === "function") this.animExtents = this.getAnimationGridExtents();
        // Keep numeric this.animOffset (phase offset in seconds) untouched; cache SexyVector2 render offset separately!
        if (typeof this.getPopAnimRenderOffset === "function") this._cachedPopAnimRenderOffset = this.getPopAnimRenderOffset(board);
        if (typeof this.getPopAnimRenderScale === "function") this.animScale = this.getPopAnimRenderScale();
      },
    });
    Reg.ensureRegisteredClass("GridItemZombiePortalProps", "GridItemAnimationProps");
    Reg.defineVirtualMethods("GridItemZombiePotion", "GridItemAnimation", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.defineVirtualMethods("GridItem_HealerStaff", "GridItemEntityTargeting", {
      blocksPlantPlacement() { return true; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.blocksPlantPlacement === "function") this._blocksPlant = this.blocksPlantPlacement();
      },
    });
    Reg.defineVirtualMethods("PoisonGridItem", "GridItemAnimation", {
      isDestroyableObstacle() { return false; },
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("PoisonGridItemProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("SaucedPlantConditionTargetProps", "GridItemBoardEntityConditionTargetProps");
    Reg.defineVirtualMethods("Sauced_GridItemPlantConditionTarget", "GridItemPlantConditionTarget", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
      },
    });
    Reg.ensureRegisteredClass("ZombiePotionProps", "GridItemAnimationProps");
    Reg.ensureRegisteredClass("ZombossIceAgeGlacierBlock", "GridItemBreakableTarget");
    Reg.ensureRegisteredClass("GridItemBoardRegion", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemFlowerPot", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemPortal", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemPuddle", "GridItemAnimation");
    Reg.ensureRegisteredClass("GridItemSacrificeTile", "GridItemAnimation");
  })();

  // ==========================================================================
  // 1:1 libPVZ2.so C++ GridItem Subclass VTable Definitions on RtClassRegistry
  // ==========================================================================
  (function registerCppGridItemVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg || typeof Reg.defineVirtualMethods !== "function") return;

    // GridItemGravestoneZombieTimeSpawner (0x143d2fc): initial wait (10..12s), repeat wait (5..7s), self-destruct (90s)
    // GridItemGravestoneZombieTimeSpawner::vfunc_29 (0x143d74c) + GravestoneAnimRig_ZombieTimeSpawner::vfunc_28 (0x143f278):
    // idle -> midpoint rattle (40f) -> opening (26f) on first spawn -> open loop
    Reg.defineVirtualMethods("GridItemGravestoneZombieTimeSpawner", "GridItemGravestone", {
      onSpawned(board) {
        if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
        if (typeof this.updateObject === "function") this.updateObject(board, 0);
        if (typeof this.onDamaged === "function") this.onDamaged({ amount: 0, flags: 0 }, board);
      },
      vfunc_61_Update(board, dt, _idx, _gm, gProps, giIndex) {
        const cx = this.worldX != null ? this.worldX : (LAWN_X + (this.col + 0.5) * CELL_W);
        if (typeof this._timeSpawnerRem !== "number") {
          const initWait = Math.max(0.2, board._r4_sampleGridRange([gProps.MinInitialSpawnWaitSeconds ?? 10, gProps.MaxInitialSpawnWaitSeconds ?? 12], 10));
          this._timeSpawnerRem = initWait;
          this._timeSpawnerRattleRem = Math.max(0.15, initWait * 0.5 + board._r4_sampleGridRange([-0.5, 0.5], 0));
        }
        if (typeof this._timeSpawnerSelfDestructRem !== "number") {
          const sdMin = Number(gProps.MinSelfDestructWaitSeconds ?? 90);
          const sdMax = Number(gProps.MaxSelfDestructWaitSeconds ?? sdMin);
          this._timeSpawnerSelfDestructRem = sdMin > 0 ? board._r4_sampleGridRange([sdMin, sdMax], 90) : 99999999;
        }
        if ((this._spawnerRattleTimer || 0) > 0) {
          this._spawnerRattleElapsed = (this._spawnerRattleElapsed || 0) + dt;
          this._spawnerRattleTimer = Math.max(0, this._spawnerRattleTimer - dt);
        }
        if ((this._spawnerOpeningTimer || 0) > 0) {
          this._spawnerOpeningElapsed = (this._spawnerOpeningElapsed || 0) + dt;
          this._spawnerOpeningTimer = Math.max(0, this._spawnerOpeningTimer - dt);
        }
        if (!this._spawnerOpened && typeof this._timeSpawnerRattleRem === "number") {
          this._timeSpawnerRattleRem -= dt;
          if (this._timeSpawnerRattleRem <= 0) {
            if ((this._spawnerRattleTimer || 0) <= 0 && this._timeSpawnerRem > 0.45) {
              this._spawnerRattleTimer = 40.0 / 30.0;
              this._spawnerRattleElapsed = 0;
            }
            this._timeSpawnerRattleRem = this._timeSpawnerRem > 1.2
              ? Math.max(0.6, this._timeSpawnerRem * 0.5 + board._r4_sampleGridRange([-0.5, 0.5], 0))
              : 999999;
          }
        }
        this._timeSpawnerRem -= dt;
        if (this._timeSpawnerRem <= 0) {
          if (!this._spawnerOpened) {
            this._spawnerOpened = true;
            this._spawnerRattleTimer = 0;
            this._spawnerOpeningTimer = 26.0 / 30.0;
            this._spawnerOpeningElapsed = 0;
          }
          this._timeSpawnerRem = Math.max(0.25, board._r4_sampleGridRange([gProps.MinSpawnWaitSeconds ?? 5, gProps.MaxSpawnWaitSeconds ?? 7], 6));
          this._spawnerAnimPhase = "open";
          const zTypeSp = String(gProps.ZombieTypeName || this.zombieTypeName || "");
          if (zTypeSp && board.zombieMap && board.zombieMap.has(zTypeSp.toLowerCase())) {
            if (typeof board._spawnRisingZombie === "function") {
              board._spawnRisingZombie(zTypeSp, this.col, this.row, null);
            } else {
              const sz = board.spawnZombie(zTypeSp, this.row, cx, false);
              if (sz) sz.riseTimer = 0.35;
            }
          }
        }
        this._timeSpawnerSelfDestructRem -= dt;
        if (this._timeSpawnerSelfDestructRem <= 0) {
          board._destroyGridItemAt(giIndex, null);
          return true;
        }
        return false;
      },
    });

    // GridItemGravestoneShortcut (0xac0e80): warps ground enemy zombies leftwards to a paired shortcut grave (or -2 cols)
    Reg.defineVirtualMethods("GridItemGravestoneShortcut", "GridItemGravestone", {
      vfunc_61_Update(board, dt, idx) {
        if (!Array.isArray(board.zombies)) return false;
        const cx = this.worldX != null ? this.worldX : (LAWN_X + (this.col + 0.5) * CELL_W);
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const z = board.zombies[zi];
          if (!z || z.hp <= 0 || z.flying || z.hypnotized || z.isStationaryActor) continue;
          if ((z._shortcutWarpCd || 0) > 0) {
            z._shortcutWarpCd = Math.max(0, z._shortcutWarpCd - dt);
            continue;
          }
          if (z.row === this.row && Math.abs(z.x - cx) < 22) {
            const exits = board.gridItems.filter((og) => {
              if (!og || og === this || og.hp <= 0 || og.col >= this.col) return false;
              const ogm = idx.byId.get(String(og.id || "").toLowerCase());
              return Boolean((ogm && ogm.isGraveShortcut) || (typeof og.isKindOf === "function" && og.isKindOf("GridItemGravestoneShortcut")));
            });
            const sameRowExit = exits.find((og) => og.row === this.row);
            const pickExit = sameRowExit || exits.sort((a, b) => a.col - b.col)[0] || null;
            const dstCol = pickExit ? pickExit.col : Math.max(0, this.col - 2);
            const dstRow = pickExit ? pickExit.row : this.row;
            if (dstCol < this.col) {
              z._shortcutWarpCd = 1.5;
              z.x = LAWN_X + (dstCol + 0.35) * CELL_W;
              z.row = dstRow;
              z.visualRow = dstRow;
              z._gsActive = false;
            }
          }
        }
        return false;
      },
    });

    // GridItemWhackPuddle: slides stepping ground zombies 1 lane up/down
    Reg.defineVirtualMethods("GridItemWhackPuddle", "GridItem", {
      vfunc_61_Update(board) {
        if (!Array.isArray(board.zombies)) return false;
        const cx = this.worldX != null ? this.worldX : (LAWN_X + (this.col + 0.5) * CELL_W);
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const z = board.zombies[zi];
          if (!z || z.hp <= 0 || z.flying || (z.slideCooldown || 0) > 0) continue;
          if (z.row === this.row && Math.abs(z.x - cx) < 22) {
            const pickDir = z.row <= 0 ? "down" : (z.row >= ROWS - 1 ? "up" : ((this.col + this.row) % 2 === 0 ? "down" : "up"));
            board._slideZombieOnSliderTile(z, this, { Direction: pickDir, SlideDuration: 0.75, SlideZombieLaneChangeCooldown: 0.25 });
          }
        }
        return false;
      },
    });

    // GridItemFutureClone: duplicates a newly planted non-instant plant onto a random open cell
    Reg.defineVirtualMethods("GridItemFutureClone", "GridItem", {
      vfunc_61_Update(board) {
        if (!Array.isArray(board.plants) || typeof board._duplicatePlantToRandomOpenCells !== "function") return false;
        const srcP = board.plants.find((p) => p && p.hp > 0 && p.col === this.col && p.row === this.row && !p.isPad && !(p.instantFuse > 0) && !p._futureCloneTriggered && !p._isDuplicatedCopy);
        if (srcP) {
          srcP._futureCloneTriggered = true;
          board._duplicatePlantToRandomOpenCells(srcP, { NumberOfDuplicates: 1 });
        }
        return false;
      },
    });

    // GridItemFutureShift: relocates a newly planted non-instant plant 1 adjacent open cell
    Reg.defineVirtualMethods("GridItemFutureShift", "GridItem", {
      vfunc_61_Update(board) {
        if (!Array.isArray(board.plants) || typeof board._h4_startPlantRelocation !== "function") return false;
        const srcP = board.plants.find((p) => p && p.hp > 0 && p.col === this.col && p.row === this.row && !p.isPad && !(p.instantFuse > 0) && !p._futureShiftTriggered && !p._relocation);
        if (srcP) {
          srcP._futureShiftTriggered = true;
          const candDirs = [[0, -1], [0, 1], [1, 0], [-1, 0]];
          for (let di = 0; di < candDirs.length; di++) {
            const nc = srcP.col + candDirs[di][0];
            const nr = srcP.row + candDirs[di][1];
            if (nc >= 0 && nc < COLS && nr >= 0 && nr < ROWS && !board.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === nc && op.row === nr)) {
              board._h4_startPlantRelocation(srcP, nc, nr, { dir: candDirs[di][0] || 1, forceArc: false, dur: 0.40 });
              break;
            }
          }
        }
        return false;
      },
    });
  })();

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.GridItem, "apk_classes/gridItems/GridItem.js", {
    _h2_gridHasExact(arr, val) {
      if (!Array.isArray(arr)) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === val) return true;
      }
      return false;
    },

    _r4_parseGridRtid(raw) {
      if (typeof raw !== "string" || !raw.startsWith("RTID(") || !raw.endsWith(")")) return null;
      const inner = raw.slice(5, -1);
      const atIdx = inner.lastIndexOf("@");
      if (atIdx < 0) return null;
      return {
        alias: inner.slice(0, atIdx),
        domain: inner.slice(atIdx + 1),
      };
    },

    _r4_sampleGridRange(vr, fallback = 0) {
      if (typeof vr === "number" && Number.isFinite(vr)) return vr;
      if (Array.isArray(vr) && vr.length >= 2) {
        const lo = Number(vr[0] ?? fallback);
        const hi = Number(vr[1] ?? lo);
        return hi > lo ? (lo + Math.random() * (hi - lo)) : lo;
      }
      if (vr && Object(vr) === vr) {
        const lo = Number(vr.Min ?? vr.min ?? fallback);
        const hi = Number(vr.Max ?? vr.max ?? lo);
        return hi > lo ? (lo + Math.random() * (hi - lo)) : lo;
      }
      const n = Number(vr);
      return Number.isFinite(n) ? n : fallback;
    },

    _h2_evalGridRestriction(spec, candidateId, candidateChain = null) {
      if (!spec || !Array.isArray(spec.List)) return false;
      const targetLow = String(candidateId || "").toLowerCase();
      const chainLow = Array.isArray(candidateChain)
        ? new Set(candidateChain.map((c) => String(c || "").toLowerCase()))
        : null;
      let found = false;
      for (let i = 0; i < spec.List.length; i++) {
        const entryLow = String(spec.List[i] || "").toLowerCase();
        if (!entryLow) continue;
        if (entryLow === targetLow || (chainLow && chainLow.has(entryLow))) {
          found = true;
          break;
        }
      }
      const listType = String(spec.ListType || "includelist").toLowerCase();
      return listType === "excludelist" ? !found : found;
    },

    _r4_buildGridMetaRecord(g, classDefs, fallbackPopByClass, localObjsByAlias, gridByClassProto, ruleStepDelay) {
      if (!g || !g.id) return null;
      const lowId = String(g.id).toLowerCase();
      const typeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
      const rawGridCls = String(g.gridClass || typeOd.GridItemClass || "");
      const peer = gridByClassProto.get(rawGridCls) || null;
      let chain = Array.isArray(g.classChain) && g.classChain.length ? g.classChain : null;
      if (!chain) {
        chain = peer && Array.isArray(peer.classChain) ? peer.classChain : (rawGridCls ? [rawGridCls, "GridItem"] : ["GridItem"]);
      }

      let localPropsObj = null;
      const pRef = this._r4_parseGridRtid(typeOd.Properties || g.properties || "");
      if (pRef && (pRef.domain === "CurrentLevel" || pRef.domain === ".")) {
        localPropsObj = localObjsByAlias.get(pRef.alias) || localObjsByAlias.get(pRef.alias.toLowerCase()) || null;
      }

      const propsCls = String((localPropsObj && localPropsObj.objclass) || g.propsClass || (peer && peer.propsClass) || "GridItemPropertySheet");
      const baseDefs = classDefs[propsCls] || classDefs.GridItemPropertySheet || {};
      const peerRawProps = (!g.obb || !g.obb.props) && peer && peer.obb && peer.obb.props && peer.obb.props.objdata
        ? peer.obb.props.objdata
        : {};
      const catRawProps = (g.obb && g.obb.props && g.obb.props.objdata) || {};
      const locRawProps = (localPropsObj && localPropsObj.objdata) || {};
      const mergedProps = Object.assign({}, baseDefs, peerRawProps, catRawProps, locRawProps);

      const isGravestone = this._h2_gridHasExact(chain, "GridItemGravestone");
      const isBreakableTarget = this._h2_gridHasExact(chain, "GridItemBreakableTarget");
      const isDestroyable = this._h2_gridHasExact(chain, "GridItemDestroyable") || this._h2_gridHasExact(chain, "GridItemSurfboard") || this._h2_gridHasExact(chain, "GridItemBackpack");
      const isSauceTarget = this._h2_gridHasExact(chain, "Sauced_GridItemPlantConditionTarget");
      const isPlantCondTarget = this._h2_gridHasExact(chain, "GridItemPlantConditionTarget") || isSauceTarget;
      const isZombieCondTarget = this._h2_gridHasExact(chain, "GridItemZombieConditionTarget") || this._h2_gridHasExact(chain, "ZombossIceAgeGlacierBlock");
      const isArcadeCabinet = this._h2_gridHasExact(chain, "GridItemEightiesArcadeCabinet");
      const isWisp = this._h2_gridHasExact(chain, "GridItemWisp");
      const phases = mergedProps.DamagePhases && Array.isArray(mergedProps.DamagePhases.Phases)
        ? mergedProps.DamagePhases.Phases
        : [];
      const isFreezeEncase = isPlantCondTarget && phases.length > 0;
      const isOctoTarget = isPlantCondTarget && !isFreezeEncase && !isSauceTarget && !(mergedProps.EvaporateTimeSeconds > 0);
      const isVase = this._h2_gridHasExact(chain, "GridItemVase");
      const isPotion = this._h2_gridHasExact(chain, "GridItemZombiePotion");
      const isPortal = this._h2_gridHasExact(chain, "GridItemZombiePortal");
      const isTent = this._h2_gridHasExact(chain, "GridItemTent");
      const isCrater = this._h2_gridHasExact(chain, "GridItemCrater") || this._h2_gridHasExact(chain, "GridItemCraterTimed");
      const isPowerTile = this._h2_gridHasExact(chain, "GridItemPowerTile");
      const isGoldTile = this._h2_gridHasExact(chain, "GridItemGoldTile");
      const isBoostTile = this._h2_gridHasExact(chain, "GridItemBoostTile");
      const isScoreTile = this._h2_gridHasExact(chain, "GridItemScoreTile");
      const isSlider = this._h2_gridHasExact(chain, "GridItemSliderTile");
      const isProjectileTrap = this._h2_gridHasExact(chain, "GridItemProjectileTrap");
      const isAoeTrap = this._h2_gridHasExact(chain, "GridItemGridRegionAreaOfEffectTrap");
      const isTriggerTrap = this._h2_gridHasExact(chain, "GridItemTriggerTile") || isProjectileTrap || isAoeTrap;
      const isHealerStaff = this._h2_gridHasExact(chain, "GridItem_HealerStaff");
      const isEntityTargeting = this._h2_gridHasExact(chain, "GridItemEntityTargeting");
      const isRailcart = this._h2_gridHasExact(chain, "GridItemRailcart");
      const isSap = this._h2_gridHasExact(chain, "GridItemSap");
      const isLava = this._h2_gridHasExact(chain, "GridItemLava");
      const isLilyPad = this._h2_gridHasExact(chain, "GridItemLilyPad");
      const isSeeds = this._h2_gridHasExact(chain, "GridItemBombegranateSeeds");
      const isButter = this._h2_gridHasExact(chain, "GridItemButter");
      const isPoisonTile = this._h2_gridHasExact(chain, "PoisonGridItem");
      const isOil = this._h2_gridHasExact(chain, "GridItemOil");
      const isDusklobberFlower = this._h2_gridHasExact(chain, "GridItemDusklobberFlower");
      const isSpeaker = this._h2_gridHasExact(chain, "GridItemSpeaker") || this._h2_gridHasExact(chain, "GridItemSpeakerZomboss");
      const isSacrificeTile = this._h2_gridHasExact(chain, "GridItemSacrificeTile");
      const isGraveZombieOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestoneZombieOnDestruction");
      const isGravePlantOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestonePlantOnDestruction");
      const isGraveSunOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestoneSunOnDestruction");
      const isGravePfOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestonePlantfoodOnDestruction");
      const isGraveTimeSpawner = this._h2_gridHasExact(chain, "GridItemGravestoneZombieTimeSpawner");
      const isGraveShortcut = this._h2_gridHasExact(chain, "GridItemGravestoneShortcut");
      const isWhackPuddle = this._h2_gridHasExact(chain, "GridItemWhackPuddle");
      const isFutureClone = this._h2_gridHasExact(chain, "GridItemFutureClone");
      const isFutureShift = this._h2_gridHasExact(chain, "GridItemFutureShift");
      const isPlantBacked = Boolean(this.plantMap && this.plantMap.has(lowId)) && !isLilyPad;

      let rawHp = localPropsObj && typeof locRawProps.Hitpoints === "number"
        ? locRawProps.Hitpoints
        : (typeof g.hp === "number" ? g.hp : Number(mergedProps.Hitpoints ?? 1000));
      if (isPlantBacked && this.plantMap) {
        const pBacking = this.plantMap.get(lowId);
        if (pBacking && typeof pBacking.hp === "number" && catRawProps.Hitpoints === undefined && locRawProps.Hitpoints === undefined) {
          rawHp = pBacking.hp;
        }
      }
      const isIndestructibleHighHp = rawHp >= 5000000;
      const isScriptMarker = isIndestructibleHighHp && !isPortal;
      const destructible = !isIndestructibleHighHp && (
        isPlantBacked ||
        isGravestone ||
        isBreakableTarget ||
        isDestroyable ||
        isArcadeCabinet ||
        isHealerStaff ||
        isEntityTargeting ||
        isTent ||
        isSpeaker ||
        isPlantCondTarget ||
        isZombieCondTarget ||
        isSeeds
      );

      const popAnim = String(
        locRawProps.PopAnim ||
        locRawProps.PopAnimNormal ||
        g.popAnim ||
        mergedProps.PopAnim ||
        mergedProps.PopAnimNormal ||
        mergedProps.PopAnimPlant ||
        mergedProps.PopAnimGargantuar ||
        fallbackPopByClass.get(rawGridCls) ||
        ""
      );
      const popAnimIdleAnim = String(locRawProps.PopAnimIdleAnim || g.popAnimIdleAnim || mergedProps.PopAnimIdleAnim || "");
      const rawTileClass = locRawProps.TileClass !== undefined
        ? locRawProps.TileClass
        : (g.tileClass !== undefined ? g.tileClass : mergedProps.TileClass);
      const resolvedTileClass = (typeof rawTileClass === "string" && rawTileClass !== "-1") ? rawTileClass : "";
      const resolvedPropDelay = typeof g.linkedTilePropagationDelay === "number"
        ? g.linkedTilePropagationDelay
        : typeof mergedProps.LinkedTilePropagationDelay === "number"
          ? mergedProps.LinkedTilePropagationDelay
          : ruleStepDelay;

      const resolvedObb = localPropsObj
        ? { type: (g.obb && g.obb.type) || null, props: localPropsObj }
        : (g.obb || null);

      return {
        id: g.id,
        lowId,
        name: g.name || g.id,
        gridClass: rawGridCls,
        classChain: chain,
        propsClass: propsCls,
        propsClassChain: Array.isArray(g.propsClassChain) ? g.propsClassChain : [propsCls, "GridItemPropertySheet"],
        obb: resolvedObb,
        props: mergedProps,
        hp: rawHp > 0 ? rawHp : 700,
        popAnim: popAnim || (isArcadeCabinet ? "POPANIM_EFFECTS_80S_ARCADE_CABINET" : ""),
        popAnimIdleAnim,
        popAnimRenderOffset: mergedProps.PopAnimRenderOffset || (isArcadeCabinet ? { x: 105, y: 115 } : (isSpeaker ? { x: 97, y: 123 } : null)),
        animRigClass: String(locRawProps.PopAnimRigClass || g.popAnimRigClass || g.animRigClass || mergedProps.PopAnimRigClass || mergedProps.AnimRigClass || (peer && (peer.popAnimRigClass || peer.animRigClass)) || ""),
        damageStateCount: typeof mergedProps.DamageStateCount === "number" ? mergedProps.DamageStateCount : 0,
        damagePhases: phases.length > 0 ? phases : null,
        damageLayerRoot: typeof mergedProps.DamageLayerRoot === "string" ? mergedProps.DamageLayerRoot : null,
        overrideUndamagedLayer: typeof mergedProps.OverrideUndamagedLayer === "string" ? mergedProps.OverrideUndamagedLayer : null,
        portalWorld: String(g.portalWorld || mergedProps.World || ""),
        invisibleOnLawn: isScriptMarker,
        destructible,
        // GridItem::vfunc_21: plants cannot aim at a portal
        hasDirectHitRect: !isPortal &&
          (64 + Math.trunc(Number((mergedProps && mergedProps.HitRectOffsetWidth) || 0))) > 0 &&
          Math.trunc(Number((mergedProps && mergedProps.HitRectOffsetX) || 0)) > -1000 &&
          lowId !== "gravestone_tutorial",
        isGravestone,
        isBreakableTarget,
        isDestroyable,
        isPlantCondTarget,
        isZombieCondTarget,
        isArcadeCabinet,
        isFreezeEncase,
        isOctoTarget,
        isSauceTarget,
        isWisp,
        isVase,
        isPotion,
        isPortal,
        isTent,
        isCrater,
        isPowerTile,
        isGoldTile,
        isBoostTile,
        isScoreTile,
        isSlider,
        isProjectileTrap,
        isAoeTrap,
        isTriggerTrap,
        isHealerStaff,
        isEntityTargeting,
        isRailcart,
        isSap,
        isLava,
        isLilyPad,
        isSeeds,
        isButter,
        isPoisonTile,
        isOil,
        isDusklobberFlower,
        isSpeaker,
        isSacrificeTile,
        isGraveZombieOnDestruction,
        isGravePlantOnDestruction,
        isGraveSunOnDestruction,
        isGravePfOnDestruction,
        isGraveTimeSpawner,
        isGraveShortcut,
        isWhackPuddle,
        isFutureClone,
        isFutureShift,
        isPlantBacked,
        tileClass: resolvedTileClass,
        linkedTilePropagationDelay: isPowerTile ? resolvedPropDelay : null,
        tileColor: g.tileColor || mergedProps.TileColor || null,
      };
    },

    _h2_ensureGridIndex() {
      const cat = this.catalog || {};
      const stateSourceRef = this.state && this.state.source ? this.state.source : null;
      if (this._h2GridIdx && this._h2GridIdx.catRef === cat && this._h2GridIdx.sourceRef === stateSourceRef) {
        return this._h2GridIdx;
      }
      const classDefs = cat.classDefaults || {};
      const gList = Array.isArray(cat.gridItems) ? cat.gridItems : [];
      const byId = new Map();
      const localObjsByAlias = new Map();
      const localGridTypes = [];
      if (stateSourceRef && Array.isArray(stateSourceRef.objects)) {
        for (let i = 0; i < stateSourceRef.objects.length; i++) {
          const obj = stateSourceRef.objects[i];
          if (!obj || Object(obj) !== obj) continue;
          if (Array.isArray(obj.aliases)) {
            for (let j = 0; j < obj.aliases.length; j++) {
              const al = obj.aliases[j];
              if (typeof al === "string" && al && !localObjsByAlias.has(al)) {
                localObjsByAlias.set(al, obj);
                localObjsByAlias.set(al.toLowerCase(), obj);
              }
            }
          }
          if (obj.objclass === "GridItemType" && obj.objdata) {
            localGridTypes.push(obj);
          }
        }
      }

      let defaultRailcartId = "";
      let plantIceBlockMeta = null;
      let defaultZombieIceBlockMeta = null;
      let altZombiePresentBlockMeta = null;
      let arcadeCabinetMeta = null;
      let goldTileMeta = null;
      let seedsMeta = null;
      let speakerZombossMeta = null;
      const powerTilesOrdered = [];
      const powerTileByClass = new Map();
      const fallbackPopByClass = new Map();
      const gridByClassProto = new Map();
      const sRules = cat.solsticeRules || {};
      const ruleStepDelay = typeof sRules.powerTileStepDelay === "number" ? sRules.powerTileStepDelay : 1.5;

      for (let i = 0; i < gList.length; i++) {
        const g = gList[i];
        if (!g) continue;
        const gc = String(g.gridClass || "");
        if (gc && (!gridByClassProto.has(gc) || (!gridByClassProto.get(gc).obb?.props && g.obb?.props))) {
          gridByClassProto.set(gc, g);
        }
        if (gc && g.popAnim && !fallbackPopByClass.has(gc)) {
          fallbackPopByClass.set(gc, String(g.popAnim));
        }
      }

      for (let i = 0; i < gList.length; i++) {
        const g = gList[i];
        const meta = this._r4_buildGridMetaRecord(g, classDefs, fallbackPopByClass, localObjsByAlias, gridByClassProto, ruleStepDelay);
        if (!meta) continue;
        // first declaration wins: spend_100..1000 name the lawn statue first, then the off-lawn sun meter
        if (!byId.has(meta.lowId)) byId.set(meta.lowId, meta);
        if (g.obb && g.obb.type && Array.isArray(g.obb.type.aliases)) {
          for (let j = 0; j < g.obb.type.aliases.length; j++) {
            const alLow = String(g.obb.type.aliases[j] || "").toLowerCase();
            if (alLow && !byId.has(alLow)) byId.set(alLow, meta);
          }
        }

        const phases = meta.props.DamagePhases && Array.isArray(meta.props.DamagePhases.Phases)
          ? meta.props.DamagePhases.Phases
          : [];
        if (meta.isRailcart && !defaultRailcartId) defaultRailcartId = meta.id;
        if (meta.isFreezeEncase && !plantIceBlockMeta) plantIceBlockMeta = meta;
        if (meta.isGoldTile && !goldTileMeta) goldTileMeta = meta;
        if (meta.isSeeds && !seedsMeta) seedsMeta = meta;
        if (this._h2_gridHasExact(meta.classChain, "GridItemSpeakerZomboss") && !speakerZombossMeta) {
          speakerZombossMeta = meta;
        }
        if (meta.isPowerTile) {
          powerTilesOrdered.push(meta);
          if (meta.tileClass && !powerTileByClass.has(meta.tileClass.toLowerCase())) {
            powerTileByClass.set(meta.tileClass.toLowerCase(), meta);
          }
        }
        if (meta.isZombieCondTarget) {
          const scaleObj = meta.props.PopAnimRenderScale;
          const isScaledDown = Boolean(scaleObj && typeof scaleObj.x === "number" && scaleObj.x < 0.99);
          if (isScaledDown && !altZombiePresentBlockMeta) {
            altZombiePresentBlockMeta = meta;
          } else if (!isScaledDown && phases.length >= 6 && !defaultZombieIceBlockMeta) {
            defaultZombieIceBlockMeta = meta;
          }
        }
        if (meta.isArcadeCabinet && !arcadeCabinetMeta) {
          arcadeCabinetMeta = meta;
        }
      }

      for (let i = 0; i < localGridTypes.length; i++) {
        const lt = localGridTypes[i];
        const td = lt.objdata || {};
        const primaryId = String(td.TypeName || (Array.isArray(lt.aliases) && lt.aliases[0]) || "");
        if (!primaryId) continue;
        const synth = {
          id: primaryId,
          name: primaryId,
          gridClass: String(td.GridItemClass || ""),
          properties: String(td.Properties || ""),
          obb: { type: lt, props: null },
        };
        const meta = this._r4_buildGridMetaRecord(synth, classDefs, fallbackPopByClass, localObjsByAlias, gridByClassProto, ruleStepDelay);
        if (!meta) continue;
        byId.set(meta.lowId, meta);
        if (Array.isArray(lt.aliases)) {
          for (let j = 0; j < lt.aliases.length; j++) {
            const alLow = String(lt.aliases[j] || "").toLowerCase();
            if (alLow) byId.set(alLow, meta);
          }
        }
      }

      if (this._h4Caches && this._h4Caches.gridMetaMap instanceof Map) {
        for (const [k, meta] of byId.entries()) {
          this._h4Caches.gridMetaMap.set(k, meta);
        }
      }

      const pushableIdSet = new Set();
      let pushBlockingSpec = null;
      let relocationDuration = 0.5;
      const zActions = cat.zombieActions || {};
      const zActKeys = Object.keys(zActions);
      for (let i = 0; i < zActKeys.length; i++) {
        const rec = zActions[zActKeys[i]];
        if (!rec || rec.objclass !== "ZombiePushGridItemActionDefinition") continue;
        const od = (rec.obb && rec.obb.objdata) || {};
        if (od.PushableGridItems && Array.isArray(od.PushableGridItems.List)) {
          for (let j = 0; j < od.PushableGridItems.List.length; j++) {
            const pid = String(od.PushableGridItems.List[j] || "").toLowerCase();
            if (pid) pushableIdSet.add(pid);
          }
        }
        if (!pushBlockingSpec && od.PushBlockingGridItems && Array.isArray(od.PushBlockingGridItems.List)) {
          pushBlockingSpec = od.PushBlockingGridItems;
        }
        if (typeof od.RelocationDuration === "number" && od.RelocationDuration > 0) {
          relocationDuration = od.RelocationDuration;
        }
      }

      let railGlobalProps = null;
      const unrefGrid = cat.unreferencedRecords && cat.unreferencedRecords["GRIDITEMPROPS.json"];
      if (Array.isArray(unrefGrid)) {
        for (let i = 0; i < unrefGrid.length; i++) {
          const rec = unrefGrid[i];
          if (rec && rec.objclass === "GridItemRailcartGlobalProperties") {
            railGlobalProps = (rec.obb && rec.obb.objdata) || null;
            break;
          }
        }
      }

      const idx = {
        catRef: cat,
        sourceRef: stateSourceRef,
        byId,
        localObjsByAlias,
        defaultRailcartId,
        plantIceBlockMeta,
        defaultZombieIceBlockMeta,
        altZombiePresentBlockMeta,
        arcadeCabinetMeta,
        speakerZombossMeta,
        goldTileMeta,
        seedsMeta,
        powerTilesOrdered,
        powerTileByClass,
        pushableIdSet,
        pushBlockingSpec,
        relocationDuration,
        railGlobalProps,
      };
      this._h2GridIdx = idx;
      return idx;
    },

    // GridItemSliderTile (sub_10b2108 -> sub_da0fa8; vfunc_70 skips "iceage_weasel"): the zombie changes lane over
    // SlideDuration (props +0x130, default 1.0 s) and then waits SlideZombieLaneChangeCooldown (+0x134, 0.1 s). A slide
    // that starts while the tile is idle or playing active_end restarts it (time -> +0x148, state 1 = active_start)
    _slideZombieOnSliderTile(z, g, props) {
      if (!z || !g) return false;
      if (String(z.typeName || z.id || "").toLowerCase() === "iceage_weasel") return false;
      const sp = props || {};
      const dir = String(sp.Direction || "").toLowerCase();
      const toRow = dir === "up" ? z.row - 1 : (dir === "down" ? z.row + 1 : z.row);
      if (toRow === z.row || toRow < 0 || toRow >= ROWS) return false;
      const fromVis = typeof z.visualRow === "number" ? z.visualRow : z.row;
      // GridItemSliderTile::vfunc_70 (0x10b2d50) & ZombieLaneChangingSubsystem::sub_da1cfc (0xda1cfc) ease type 4 (cubic in-out), user-confirmed 2026-12-15 brisk 0.45s slide
      const slideDur = Math.max(0.05, Number(sp.SlideDuration ?? 0.45));
      z.row = toRow;
      z._laneShift = { fromRow: fromVis, toRow, elapsed: 0, dur: slideDur, easeInOut: true };
      z.slideCooldown = slideDur + Math.max(0, Number(sp.SlideZombieLaneChangeCooldown ?? 0.1));
      const now = Number(this.time || 0);
      if (typeof g._sliderActiveAt !== "number" || now - g._sliderActiveAt >= 0.9) {
        g._sliderActiveAt = now;
      }
      return true;
    },

    _rebuildRailState(rails, carts, railcartType, preservePositions = false) {
      const idx = this._h2_ensureGridIndex();
      this.rails = rails || [];
      let fallbackRc = idx.defaultRailcartId;
      if (this.stageId && this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId]) {
        const stMod = this.catalog.levelModules[this.stageId];
        const stOd = (stMod.obb && stMod.obb.objdata) || {};
        if (stOd.RailcartDefaultTypeName) fallbackRc = String(stOd.RailcartDefaultTypeName);
      }
      this.railcartType = String(railcartType || fallbackRc || "").toLowerCase();
      this.railMask = Array.from({ length: COLS }, () => Array(ROWS).fill(false));
      for (const rl of this.rails) {
        const col = clamp(Number(rl.col ?? rl.Column ?? 0), 0, COLS - 1);
        const r0 = clamp(Math.min(Number(rl.rowStart ?? rl.RowStart ?? 0), Number(rl.rowEnd ?? rl.RowEnd ?? 0)), 0, ROWS - 1);
        const r1 = clamp(Math.max(Number(rl.rowStart ?? rl.RowStart ?? 0), Number(rl.rowEnd ?? rl.RowEnd ?? 0)), 0, ROWS - 1);
        for (let rr = r0; rr <= r1; rr++) {
          this.railMask[col][rr] = true;
        }
      }
      const prevMap = preservePositions && this.carts
        ? new Map(this.carts.map((ct, cIdx) => [`${ct.col}:${cIdx}`, ct]))
        : null;
      this.carts = (carts || []).map((c, cIdx) => {
        const col = clamp(Number(c.col ?? c.Column ?? 0), 0, COLS - 1);
        const row = clamp(Number(c.row ?? c.Row ?? 0), 0, ROWS - 1);
        const old = prevMap && prevMap.get(`${col}:${cIdx}`);
        const rowPos = old && typeof old.rowPos === "number" ? old.rowPos : row;
        return { col, row: Math.round(rowPos), rowPos, targetRow: Math.round(rowPos) };
      });
    },

    _getRailSegmentBounds(col, row, excludeCart = null) {
      if (!this.railMask || !this.railMask[col] || !this.railMask[col][row]) return null;
      let segStart = row;
      let segEnd = row;
      while (segStart > 0 && this.railMask[col][segStart - 1]) segStart--;
      while (segEnd < ROWS - 1 && this.railMask[col][segEnd + 1]) segEnd++;
      if (this.carts) {
        for (const oc of this.carts) {
          if (oc === excludeCart || oc.col !== col) continue;
          const orow = Math.round(oc.rowPos ?? oc.row);
          if (orow < row && orow >= segStart) segStart = orow + 1;
          else if (orow > row && orow <= segEnd) segEnd = orow - 1;
        }
      }
      return { segStart, segEnd };
    },

    _getCartAt(col, row) {
      if (!this.carts) return null;
      return this.carts.find((ct) => ct.col === col && Math.round(ct.rowPos ?? ct.row) === row) || null;
    },

    _hitMinecartWorld(wx, wy) {
      if (!this.carts || !this.carts.length) return null;
      for (let i = this.carts.length - 1; i >= 0; i--) {
        const ct = this.carts[i];
        const cx = LAWN_X + (ct.col + 0.5) * CELL_W;
        const cy = LAWN_Y + ((ct.rowPos ?? ct.row) + 0.5) * CELL_H;
        if (Math.abs(wx - cx) <= 46 && Math.abs(wy - cy) <= 58) return ct;
      }
      return null;
    },

    _syncCartMountedPlants(ct) {
      if (!ct) return;
      const snapRow = clamp(Math.round(ct.rowPos ?? ct.row), 0, ROWS - 1);
      ct.row = snapRow;
      for (const p of this.plants) {
        if (p.cartRef !== ct) continue;
        p.row = snapRow;
        // leaving the zapped cell takes the plant out of the Wizard's remembered cell group for good, even if the cart
        // comes back (see _revertWizardSheepPlant)
        if (p.sheepedBy && p._sheepCast && !p._sheepByGridItem && snapRow !== p._sheepCast.cell) p._sheepCartedAway = true;
      }
    },

    // GridItemRailcart drag (sub_d3cff8 -> sub_d3d620 -> sub_d3dc68): the cart does not move while a plant of its cell
    // blocks it: PlantFramework::vfunc_64 (sub_127185c; only Bramble Bush 0x10117e4, Fume-shroom 0xe11450, Squash
    // 0xecfa20 and Teleportato Mine 0x100003c override it), or the type is in GRIDITEMPROPS.json
    // RailcartGlobalProperties StationaryPlants, or in StationaryPlantfoodedPlants while plant-fooded (sub_1271f48).
    // A Wizard's sheep is not a lock. The level editor has no locks.
    _isCartLockedByPlant(ct) {
      if (!ct || this.mode === "setup") return false;
      const row = Math.round(ct.rowPos ?? ct.row);
      const gridIdx = this._h2_ensureGridIndex();
      const rail = gridIdx && gridIdx.railGlobalProps;
      return this.plants.some((p) => {
        if (!p || !(p.hp > 0) || p.col !== ct.col || p.row !== row) return false;
        const pid = String(p.id || "").toLowerCase();
        const chain = p.frameworkChain || [];
        const fooded = (p.pfTimer || 0) > 0;
        // Fume-shroom's override is only the Plant Food flag; the others read the framework's state once it is running
        if (this._h2_hasItem(chain, "PlantFumeshroom")) {
          if (fooded) return true;
        } else {
          const fw = p.m_framework;
          if (p.squashState || (fw && fw.m_state && typeof fw.isPlantTargetableByZombie === "function" && fw.isPlantTargetableByZombie())) return true;
        }
        if (!rail) return false;
        if (this._h2_evalListSpec(rail.StationaryPlants, [pid], chain)) return true;
        return fooded && this._h2_evalListSpec(rail.StationaryPlantfoodedPlants, [pid], chain);
      });
    },

    spawnGridItem(gid, col, row, extra = null) {
      const idx = this._h2_ensureGridIndex();
      const parsed = this._r4_parseGridRtid(gid);
      const rawKey = parsed ? parsed.alias : String(gid || "");
      const lowGid = rawKey.toLowerCase();
      const gm = idx.byId.get(lowGid) || {
        id: rawKey,
        lowId: lowGid,
        name: rawKey,
        gridClass: "",
        classChain: [],
        propsClass: "GridItemPropertySheet",
        propsClassChain: [],
        obb: null,
        props: {},
        hp: 700,
        popAnim: "",
        popAnimIdleAnim: "",
        portalWorld: "",
        invisibleOnLawn: false,
        destructible: false,
        hasDirectHitRect: lowGid !== "gravestone_tutorial",
        isPowerTile: false,
        tileClass: "",
        linkedTilePropagationDelay: null,
        tileColor: null,
        isPlantBacked: Boolean(this.plantMap && this.plantMap.has(lowGid)),
      };

      this._getImg(`/api/asset/grid/${gm.id}.png`);
      if (gm.isPlantBacked) {
        this._getPam("plant", gm.id);
      } else if (gm.popAnim) {
        this._getPam("popanim", gm.popAnim);
        this._getPam("grid", gm.id);
      }
      if (gm.props) {
        for (const fxKey of ["BreakEffect", "PopAnimEffect", "PopAnimDestroyed"]) {
          if (gm.props[fxKey]) this._getPam("popanim", gm.props[fxKey]);
        }
      }

      let propDelay = gm.linkedTilePropagationDelay;
      if (extra && typeof extra.linkedTilePropagationDelay === "number") {
        propDelay = extra.linkedTilePropagationDelay;
      } else if (extra && typeof extra.propagationDelay === "number") {
        propDelay = extra.propagationDelay;
      } else if (gm.isPowerTile && this.state && Array.isArray(this.state.powerTileLinks)) {
        for (let li = 0; li < this.state.powerTileLinks.length; li++) {
          const link = this.state.powerTileLinks[li];
          if (link && link.col === col && link.row === row && typeof link.delay === "number") {
            propDelay = link.delay;
            break;
          }
        }
      }
      const resolvedTileCls = (extra && typeof extra.tileClass === "string" && extra.tileClass)
        ? extra.tileClass
        : (gm.tileClass || "");

      if (gm.isSap) {
        const hasPadAtCell = Array.isArray(this.plants) && this.plants.some((p) => p && p.col === col && p.row === row && p.isPad);
        if (typeof this.tideCol === "number" && col >= this.tideCol && !hasPadAtCell) {
          return null;
        }
        const stageModSap = this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId];
        const isPirateWater = Boolean(
          stageModSap &&
          Array.isArray(stageModSap.classChain) &&
          stageModSap.classChain.includes("PirateStageProperties") &&
          col >= 5 &&
          !(this.plankRows || []).includes(row)
        );
        if (isPirateWater) return null;
      }

      const existingIdx = extra && extra.keepExisting ? -1 : this.gridItems.findIndex((g) => {
        if (g.col !== col || g.row !== row) return false;
        if (g.id === gm.id) return true;
        if (gm.isPowerTile && g.isPowerTile) return true;
        if (gm.isSap) {
          const exGm = idx.byId.get(String(g.id || "").toLowerCase());
          if (exGm && exGm.isSap) return true;
        }
        return false;
      });
      let keepSapIntroDone = false;
      if (existingIdx !== -1) {
        if (gm.isSap) {
          const exG = this.gridItems[existingIdx];
          const exGm = idx.byId.get(String((exG && exG.id) || "").toLowerCase());
          const exLife = Number((exGm && exGm.props && exGm.props.Lifetime) || 7.0);
          const exElapsed = Math.max(0, Number((exG && (exG.timer ?? exG.age)) || 0));
          const exRem = Math.max(0, exLife - exElapsed);
          const newLife = Number((gm.props && gm.props.Lifetime) || 7.0);
          if (exRem > newLife) {
            return exG;
          }
          if (exG && (exG._sapIntroDone || exElapsed >= 0.4333)) {
            keepSapIntroDone = true;
          }
        }
        this.gridItems.splice(existingIdx, 1);
      }
      const useHp = (extra && typeof extra.hp === "number" && extra.hp > 0)
        ? extra.hp
        : (gm.hp > 0 ? gm.hp : 700);
      const mergedItemProps = (extra && extra.props && Object(extra.props) === extra.props)
        ? Object.assign({}, gm.props || {}, extra.props)
        : (gm.props || {});

      const item = {
        id: gm.id,
        name: gm.name,
        gridClass: gm.gridClass,
        classChain: gm.classChain,
        propsClass: gm.propsClass,
        propsClassChain: gm.propsClassChain,
        obb: gm.obb,
        props: mergedItemProps,
        popAnim: gm.popAnim || "",
        popAnimIdleAnim: gm.popAnimIdleAnim || "",
        portalWorld: gm.portalWorld || "",
        invisibleOnLawn: !!gm.invisibleOnLawn,
        isPowerTile: !!gm.isPowerTile,
        tileClass: resolvedTileCls,
        tileGroup: resolvedTileCls,
        linkedTilePropagationDelay: gm.isPowerTile ? propDelay : null,
        tileColor: gm.tileColor || null,
        col,
        row,
        hp: useHp,
        maxHp: useHp,
        destructible: !!gm.destructible,
        hasDirectHitRect:
          gm.hasDirectHitRect !== undefined
            ? Boolean(gm.hasDirectHitRect)
            : (
                (64 + Math.trunc(Number((mergedItemProps && mergedItemProps.HitRectOffsetWidth) || 0))) > 0 &&
                Math.trunc(Number((mergedItemProps && mergedItemProps.HitRectOffsetX) || 0)) > -1000 &&
                lowGid !== "gravestone_tutorial"
              ),
        timer: 0,
        _sapIntroDone: keepSapIntroDone,
        spawnElapsed: (extra && typeof extra.spawnElapsed === "number")
          ? extra.spawnElapsed
          : (this.mode === "battle" ? 0 : 10),
        animOffset: (gm.isInfinutShield || lowGid === "holoshield") ? 0 : ((col * 0.4 + row * 0.7) % 2.0),
        ...(extra && extra.vasePlantId ? { vasePlantId: extra.vasePlantId } : {}),
        ...(extra && extra.vaseZombieId ? { vaseZombieId: extra.vaseZombieId } : {}),
        ...(extra && extra.vaseCollectableId ? { vaseCollectableId: extra.vaseCollectableId } : {}),
        ...(extra && extra.vaseColorKind ? { vaseColorKind: extra.vaseColorKind } : {}),
      };
      if (gm.isVase) {
        const vKind = (extra && extra.vaseColorKind) || "normal";
        const vasePam = vKind === "plant"
          ? String(mergedItemProps.PopAnimPlant || item.popAnim || "")
          : vKind === "garg"
            ? String(mergedItemProps.PopAnimGargantuar || mergedItemProps.PopAnimNormal || item.popAnim || "")
            : String(mergedItemProps.PopAnimNormal || item.popAnim || "");
        if (vasePam) {
          item.popAnim = vasePam;
          this._getPam("popanim", vasePam);
        }
      }
      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(item, "GridItem", this);
      }
      // A zombie portal is never damaged, by plants or zombies (confirmed in the game): its health cannot go down
      if (gm.isPortal) Object.defineProperty(item, "hp", { get: () => useHp, set: () => {}, enumerable: true, configurable: true });
      const savedNumericAnimOff = item.animOffset;
      if (typeof item.vfunc_49_Init === "function") {
        item.vfunc_49_Init(this, gm, extra);
      }
      if (typeof item.animOffset !== "number" || !Number.isFinite(item.animOffset)) {
        item.animOffset = typeof savedNumericAnimOff === "number" && Number.isFinite(savedNumericAnimOff) ? savedNumericAnimOff : 0;
      }
      if (gm.isOctoTarget || gm.isSauceTarget) this._installPlantTarget(item);
      this.gridItems.push(item);

      if (gm.isGoldTile && Number(mergedItemProps.SunGrantedOnFirstPlant || 0) > 0) {
        const alreadyHasPlant = this.plants && this.plants.some((p) => p && p.col === col && p.row === row && p.instantFuse <= 0);
        if (alreadyHasPlant && typeof this._spawnSunOrb === "function") {
          item._firstSunGranted = true;
          this._spawnSunOrb(LAWN_X + (col + 0.5) * CELL_W, LAWN_Y + (row + 0.35) * CELL_H, Number(mergedItemProps.SunGrantedOnFirstPlant), null, false);
        }
      }
      return item;
    },

    _r4_pickWeightedGridZombie(entries) {
      if (!Array.isArray(entries) || !entries.length) return "";
      let totW = 0;
      const valid = [];
      for (let i = 0; i < entries.length; i++) {
        const e = entries[i];
        if (!e) continue;
        const zName = String(e.ZombieTypeName || e.TypeName || e.id || "");
        if (!zName) continue;
        const w = Math.max(0.01, Number(e.Weight ?? 1));
        totW += w;
        valid.push({ id: zName, w });
      }
      if (!valid.length) return "";
      let roll = Math.random() * totW;
      for (let i = 0; i < valid.length; i++) {
        roll -= valid[i].w;
        if (roll <= 0) return valid[i].id;
      }
      return valid[valid.length - 1].id;
    },

    _r4_applyGridDestructionSideEffects(g, gm, opts = null) {
      if (!g || g._r4DestructionHandled) return;
      g._r4DestructionHandled = true;
      const gProps = (g && g.props) || (gm && gm.props) || {};
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      const fromStepPickup = Boolean(opts && opts.stepPickup);

      if (gm && gm.isPotion) {
        if (!fromStepPickup) {
          const destPam = gProps.PopAnimDestroyed || "";
          if (destPam) {
            this._getPam("popanim", destPam);
            this.splats.push({ pam: destPam, clip: "animation", x: gx, y: gy, scale: 0.95, elapsed: 0, dur: 0.70 });
          }
          const sfx = (opts && opts.byGarg && gProps.DestroyedSoundGargantuar)
            ? gProps.DestroyedSoundGargantuar
            : (gProps.DestroyedSound || "");
          if (sfx) this._playSfx(sfx);
        }
        return;
      }

      const groundFootY = LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H;
      const gRawPropsOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
      const gRawTypeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
      const gRenderOff = gProps.PopAnimRenderOffset || gRawPropsOd.PopAnimRenderOffset || gProps.ArtCenter || gRawPropsOd.ArtCenter || gRawTypeOd.ArtCenter || null;
      const makeSeamlessGridDeathSplat = (pamName, clipName, durSec, defOff, defScale, liftBu = 0) => {
        const effOff = (gRenderOff && Number.isFinite(Number(gRenderOff.x)) && Number.isFinite(Number(gRenderOff.y)) && Math.abs(Number(gRenderOff.x)) < 5000)
          ? gRenderOff
          : defOff;
        const gRs = gProps.PopAnimRenderScale || gRawPropsOd.PopAnimRenderScale || null;
        const rsY = (gRs && Number.isFinite(Number(gRs.y)) && Number(gRs.y) > 0) ? Number(gRs.y) : 1.0;
        return {
          pam: pamName,
          clip: clipName,
          x: gx,
          y: effOff ? groundFootY : (LAWN_Y + (g.row + 0.78) * CELL_H),
          scale: (defScale != null ? defScale : ((CELL_H / 152.0) / 0.78)) * rsY,
          pamAnchor: effOff ? [Number(effOff.x) * 2.0, (Number(effOff.y) + liftBu) * 2.0] : null,
          pamAnchorInPamUnits: Boolean(effOff),
          elapsed: 0,
          dur: durSec,
          _fixedDuration: true,
        };
      };

      const spawnerPamId = String(g.popAnim || (gm && gm.popAnim) || "");
      const spawnerPamObj = spawnerPamId ? this._getPam("popanim", spawnerPamId) : null;
      if (gm && gm.isGraveTimeSpawner && spawnerPamObj && spawnerPamObj.clips && (spawnerPamObj.clips.open_die || spawnerPamObj.clips.closed_die)) {
        const spDieClip = (g._spawnerOpened && spawnerPamObj.clips.open_die) ? "open_die" : (spawnerPamObj.clips.closed_die ? "closed_die" : "open_die");
        const spDieMeta = spawnerPamObj.clips[spDieClip];
        const spDieDur = (spDieMeta && spDieMeta.frameCount) ? (spDieMeta.frameCount / Math.max(1, Number(spDieMeta.fps || spawnerPamObj.fps || 30))) : (35.0 / 30.0);
        this.splats.push({
          pam: spawnerPamId,
          clip: spDieClip,
          x: gx,
          y: LAWN_Y + (g.row + 0.75) * CELL_H,
          scale: 0.84,
          pamAnchor: [196.0, 254.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: spDieDur,
          _fixedDuration: true,
        });
      }

      if (gProps.BreakEffect) {
        this._getPam("popanim", gProps.BreakEffect);
        const breakOff = String(gProps.BreakEffect).includes("80S_ARCADE_CABINET")
          ? { x: 105, y: 115 }
          : (gm && gm.isSpeaker ? { x: 97, y: 123 } : { x: 98, y: 125 });
        this.splats.push(makeSeamlessGridDeathSplat(gProps.BreakEffect, "animation", 0.95, breakOff, null));
      } else if (gm && gm.isArcadeCabinet) {
        this._getPam("popanim", "POPANIM_EFFECTS_80S_ARCADE_CABINET");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_EFFECTS_80S_ARCADE_CABINET", "death", 55.0 / 30.0, { x: 105, y: 115 }, null));
      } else if (gm && gm.isSpeaker) {
        this._getPam("popanim", "POPANIM_EFFECTS_80S_SPEAKER");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_EFFECTS_80S_SPEAKER", "death", 50.0 / 30.0, { x: 97, y: 123 }, null));
      } else if (g && /^spend_\d+$/i.test(String(g.id || "")) && String(g.popAnim || (gm && gm.popAnim) || "").toUpperCase() === "POPANIM_SUNOBJECTIVE_METER") {
        this._getPam("popanim", "POPANIM_SUNOBJECTIVE_METER");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_SUNOBJECTIVE_METER", "completion", 84.0 / 30.0, null, 0.95));
      }
      if (gProps.BreakEffectSound) {
        this._playSfx(gProps.BreakEffectSound);
      } else if (gm && gm.isSpeaker) {
        this._playSfx("Play_Zomb_Zomboss_Eighties_SpeakerExplosion", g.col);
      }

      if (gm && gm.isGraveZombieOnDestruction) {
        let zid = String(gProps.ZombieTypeName || g.zombieTypeName || "");
        if (!zid && typeof this._h3_pickStageEntityId === "function") {
          zid = this._h3_pickStageEntityId("basic");
        }
        if (zid && this.zombieMap && this.zombieMap.has(zid.toLowerCase())) {
          if (typeof this._spawnRisingZombie === "function") {
            this._spawnRisingZombie(zid, g.col, g.row, null);
          } else {
            this.spawnZombie(zid, g.row, gx, false);
          }
        }
      } else if (gm && gm.isVase) {
        this._w6c_spawnVaseContents(g, gx, gy);
      }
    },

    _w6c_spawnVaseContents(g, gx, gy) {
      if (!g) return null;
      if (g.vasePlantId && this.plantMap && this.plantMap.has(String(g.vasePlantId).toLowerCase())) {
        const pid = String(g.vasePlantId);
        const drop = typeof this._spawnSeedPacketCollectable === "function"
          ? this._spawnSeedPacketCollectable(gx, gy, pid, 1)
          : null;
        let pkt = null;
        if (typeof this._makePacketEntry === "function" && Array.isArray(this.seedPackets)) {
          pkt = {
            ...this._makePacketEntry(pid, 1, true, null, false),
            cost: 0,
            startingCooldown: 0,
            cooldownMax: 0,
            cooldownRem: 0,
            consumableDrop: true,
            fromVase: true,
            vaseDropRef: drop,
          };
          if (drop) {
            drop.vasePacketRef = pkt;
            drop.life = 999999;
          }
          this.seedPackets.push(pkt);
          this.maxSeedSlots = Math.max(this.maxSeedSlots || 7, this.seedPackets.length);
        }
        return { kind: "plant", id: pid, drop, packet: pkt };
      }
      if (g.vaseCollectableId) {
        const cid = String(g.vaseCollectableId).toLowerCase();
        const cIdx = typeof this._h2_ensureCollectableIndex === "function" ? this._h2_ensureCollectableIndex() : null;
        const cRec = cIdx && cIdx.byId ? cIdx.byId.get(cid) : null;
        if (cRec && cRec.objclass === "CollectablePlantfoodType" && typeof this._spawnPfDrop === "function") {
          this._spawnPfDrop(gx, gy - 8);
        } else if (cRec && (/^Collectable(Coin|Gem|MoneyBag)Type$/.test(cRec.objclass) || cRec.collectableClass === "CollectableSprout")) {
          // VaseBreaker (0xa32560): tossed from the ground point of the vase
          spawnLawnCollectable(this, cRec.id, { x: 232 + g.col * 64, y: 222 + g.row * 76, z: 0 });
        } else if (typeof this._spawnSunOrb === "function") {
          const sv = (cRec && cRec.sunValue > 0) ? cRec.sunValue : 50;
          this._spawnSunOrb(gx, gy, sv, gy + 16, false, { produced: false });
        }
        return { kind: "collectable", id: g.vaseCollectableId };
      }
      const vz = g.vaseZombieId || (typeof this._h3_pickStageEntityId === "function" ? this._h3_pickStageEntityId("basic") : "");
      if (vz && this.zombieMap && this.zombieMap.has(String(vz).toLowerCase())) {
        const spawned = this.spawnZombie(vz, g.row, gx, false);
        return { kind: "zombie", id: vz, zombie: spawned };
      }
      return null;
    },

    _w6c_smashVaseAt(col, row) {
      if (!Array.isArray(this.gridItems) || !this.gridItems.length) return null;
      const idx = this._h2_ensureGridIndex();
      let foundIdx = -1;
      let gm = null;
      for (let i = 0; i < this.gridItems.length; i++) {
        const cand = this.gridItems[i];
        if (!cand || cand.col !== col || cand.row !== row) continue;
        const candMeta = idx.byId.get(String(cand.id || "").toLowerCase()) || null;
        if ((candMeta && candMeta.isVase) || (Array.isArray(cand.classChain) && cand.classChain.includes("GridItemVase"))) {
          foundIdx = i;
          gm = candMeta;
          break;
        }
      }
      if (foundIdx < 0) return null;
      const g = this.gridItems[foundIdx];
      g._r4DestructionHandled = true;
      g.m_vaseFlags = (Number(g.m_vaseFlags || 0) | 4);
      if (typeof g.unregisterFromBoardManager === "function") g.unregisterFromBoardManager(this);
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      const k = String(g.id || "").toLowerCase();
      this.destroyedGridByType[k] = (this.destroyedGridByType[k] || 0) + 1;
      this.gridItems.splice(foundIdx, 1);
      this._playSfx("Play_UI_MiniGames_VaseBreak");
      this.explosions.push({ x: gx, y: gy, t: 0.30, scale: 0.55 });
      const res = this._w6c_spawnVaseContents(g, gx, gy);
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return res;
    },

    // planttarget_squid / planttarget_sauce are GridItemPlantConditionTargets: bound to the plant they cover
    // (_wrappedPlant, kept out of serialization) and, as GridItemBreakableTargets, a lethal hit starts their death
    // animation instead of removing them (vfunc_35 0x132a720 caps the damage at HP - 1 and calls sub_132a920)
    _installPlantTarget(g) {
      let hp = g.hp;
      Object.defineProperty(g, "hp", {
        enumerable: true,
        configurable: true,
        get: () => hp,
        set: (v) => { hp = (v <= 0 && this._beginGridDeathAnim(g)) ? 1 : v; },
      });
      Object.defineProperty(g, "_wrappedPlant", { writable: true, enumerable: false, configurable: true, value: null });
    },

    // sub_132a920 (0x132a920): the target stays on the board at 1 HP, is no longer targetable (vfunc_50 reads u8_155)
    // and is destroyed when the death clip ends, so the plant it holds stays hidden and silent until then
    _beginGridDeathAnim(g) {
      if (!g) return false;
      if (g._dying) return true;
      const gm = this._h2_ensureGridIndex().byId.get(String(g.id || "").toLowerCase());
      if (!gm || !(gm.isOctoTarget || gm.isSauceTarget)) return false;
      const props = g.props && Object.keys(g.props).length ? g.props : gm.props || {};
      const pam = g.popAnim ? this._getPam("popanim", g.popAnim) : null;
      const clip = String(props.PopAnimDeathAnim || "");
      const meta = pam && pam.clips && pam.clips[clip];
      if (!meta) return false;
      const frames = Number(meta.frameCount || (meta.end - meta.start + 1) || 1);
      g._dying = { clip, elapsed: 0, dur: frames / Math.max(1, Number(meta.fps || pam.fps || 30)) };
      g.destructible = false;
      g.hasDirectHitRect = false;
      // a Hot Potato squash is dropped here so the sushi is visible. This follows the user's description of the game;
      // no reset of +0x14c was found in the listing
      delete g._meltScaleY;
      g.hp = 1;
      return true;
    },

    _destroyGridItemAt(giIdx, opts = null) {
      const g = this.gridItems[giIdx];
      if (!g) return;
      if (!(opts && opts.deathAnimDone) && this._beginGridDeathAnim(g)) return;
      if (typeof g.unregisterFromBoardManager === "function") g.unregisterFromBoardManager(this);
      const idx = this._h2_ensureGridIndex();
      const gm = idx.byId.get(String(g.id || "").toLowerCase()) || null;
      if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
        this._shatterIceBlockItem(giIdx, Boolean(opts && opts.fromWarmThaw));
        return;
      }
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      const gProps = (g && g.props) || (gm && gm.props) || {};

      // C++ class cores (?engine=cpp): the grid item class's vfunc_63 (destroyed) replaces the drops below
      const cppGridCore = Boolean(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof g.vfunc_63 === "function");
      if (cppGridCore) g.vfunc_63(this);
      if (cppGridCore) {
        // drops done by the class core
      } else if (gm && gm.isGraveSunOnDestruction && typeof this._spawnSunOrb === "function") {
        let remSun = Math.max(50, Number(gProps.AmountToSpawn || 100));
        let orbK = 0;
        while (remSun > 0 && orbK < 12) {
          const sv = remSun >= 75 && remSun % 50 !== 0 ? 75 : remSun >= 50 ? 50 : remSun;
          remSun -= sv;
          this._spawnSunOrb(gx + ((orbK % 3) - 1) * 18, gy, sv, null, false);
          orbK++;
        }
      } else if (gm && gm.isGravePfOnDestruction && typeof this._spawnPfDrop === "function") {
        this._spawnPfDrop(gx, gy - 8);
      } else if (gm && gm.isGravePlantOnDestruction && gProps.PlantTypeToSpawn) {
        const pType = String(gProps.PlantTypeToSpawn);
        if (this.plantMap && this.plantMap.has(pType.toLowerCase()) && typeof this.spawnPlant === "function") {
          this.spawnPlant(pType, g.col, g.row, 1, false, false, false, false);
        }
      }

      const gPamDestroy = this._getPam("grid", g.id) || (g.popAnim ? this._getPam("popanim", g.popAnim) : null);
      if (gPamDestroy && gPamDestroy.clips && g.popAnim) {
        const deathAnimProp = String(gProps.PopAnimDeathAnim || "").trim();
        let dClip = "";
        if (deathAnimProp && gPamDestroy.clips[deathAnimProp]) {
          dClip = deathAnimProp;
        } else if (String(g.popAnim).toUpperCase() === "POPANIM_GRAVESTONES_DARK_SPAWNER") {
          const wantSpDie = g._spawnerOpened ? "open_die" : "closed_die";
          if (gPamDestroy.clips[wantSpDie]) dClip = wantSpDie;
        }
        // the octopus and the sauce already played their death clip on the item (_beginGridDeathAnim)
        if (dClip && !(gm && (gm.isOctoTarget || gm.isSauceTarget))) {
          const dcMeta = gPamDestroy.clips[dClip];
          const dcDur = (dcMeta && dcMeta.frameCount && dcMeta.fps) ? (dcMeta.frameCount / dcMeta.fps) : 2.0;
          const offG = gProps.PopAnimRenderOffset || null;
          const splatObj = {
            pam: g.popAnim,
            clip: dClip,
            x: gx,
            y: LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H,
            scale: gm && gm.isOctoTarget ? 0.96 : ((CELL_H / 152.0) / 0.5),
            elapsed: 0,
            dur: dcDur,
            _fixedDuration: true,
          };
          if (offG && Number.isFinite(Number(offG.x)) && Number.isFinite(Number(offG.y)) && Math.abs(Number(offG.x)) < 5000) {
            splatObj.pamAnchor = [Number(offG.x) * 2.0, Number(offG.y) * 2.0];
            splatObj.pamAnchorInPamUnits = true;
          }
          if (String(g.popAnim).toUpperCase() === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE" && typeof this._playSfx === "function") {
            this._playSfx("Play_Zomb_Beach_Octo_Die", g.col);
          }
          this.splats.push(splatObj);
        }
      }
      this._r4_applyGridDestructionSideEffects(g, gm, opts);
      g._r4RecordedDestroy = true;
      const k = String(g.id || "").toLowerCase();
      this.destroyedGridByType[k] = (this.destroyedGridByType[k] || 0) + 1;
      this.gridItems.splice(giIdx, 1);
    },

    _recordDestroyedGridItem(gid) {
      const k = String(gid || "").toLowerCase();
      this.destroyedGridByType[k] = (this.destroyedGridByType[k] || 0) + 1;
      if (Array.isArray(this.gridItems)) {
        const idx = this._h2_ensureGridIndex();
        const dyingGi = this.gridItems.find((g) => g && !g._r4DestructionHandled && String(g.id || "").toLowerCase() === k && (g.hp <= 0 || idx.byId.get(k)?.isGraveZombieOnDestruction || idx.byId.get(k)?.isVase || idx.byId.get(k)?.isPotion));
        if (dyingGi) {
          this._r4_applyGridDestructionSideEffects(dyingGi, idx.byId.get(k) || null, null);
        }
      }
    },

    _r4_fireGridTrapProjectile(g, gm, gProps) {
      const projRaw = gProps.ProjectileTypeToSpawn || gProps.BombProjectile || "";
      if (!projRaw || typeof this._h3_resolveProjectileDef !== "function") return false;
      const projDef = this._h3_resolveProjectileDef(projRaw);
      if (!projDef) return false;
      const off = gProps.ProjectileFireOriginOffset || { x: 0, y: 0, z: 32 };
      // GridItemProjectileTrap::vfunc_72 (0x12a3424): a locked axis is the trap tile's own position plus
      // ProjectileFireOriginOffset, an unlocked axis takes the offset as a board coordinate. The props constructor
      // (sub_12a25c0 0x12a25c0) locks both axes when the level writes no PositioningFlags.
      const writtenFlags = Array.isArray(gProps.PositioningFlags);
      const posFlags = writtenFlags
        ? new Set(gProps.PositioningFlags.map((f) => String(f || "").toLowerCase()))
        : new Set(["lockx", "locky"]);
      const bpxY = CELL_H / 76.0;
      const baseCellX = LAWN_X + (g.col + 0.5) * CELL_W;
      const baseCellY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
      // GridItemProjectileTrap::vfunc_72 (0x12a3424): a "lockx"/"locky" axis is the trap tile's own position plus
      // ProjectileFireOriginOffset; an axis that is NOT locked uses the offset as an absolute board coordinate.
      // boulder_trap_falling_forward = lockx, offset {32, 190, 300}: the boulder drops at the top of the trap's
      // column (board y 190) and rolls down through every lane of that column.
      const tileLeftX = LAWN_X + g.col * CELL_W;
      const tileTopY = LAWN_Y + g.row * CELL_H;
      // (an unlocked axis left at 0 would sit off the lawn, so that case keeps the trap tile's own centre)
      const offX = Number(off.x || 0);
      const offY = Number(off.y || 0);
      // a grid item stands at (col * 64 + 232, row * 76 + 222), the centre of its tile (GridItemAnimation::Draw 0x76e288)
      // UNVERIFIED: with PositioningFlags written (the boulder's lockx) the preview keeps measuring from the tile's
      // left edge, which centres the boulder on its column; the formula above would put it 32 board units right.
      const sx = !writtenFlags
        ? baseCellX + offX * BOARD_TO_PX
        : posFlags.has("lockx")
          ? tileLeftX + Number(off.x ?? 32) * BOARD_TO_PX
          : (offX !== 0 ? LAWN_X + (offX - 200.0) * BOARD_TO_PX : baseCellX);
      const groundSy = !writtenFlags
        ? LAWN_Y + (g.row * 76.0 + 62.0 + offY) * bpxY
        : posFlags.has("locky")
          ? (offY !== 0 ? tileTopY + offY * bpxY : baseCellY)
          : (offY !== 0 ? LAWN_Y + (offY - 160.0) * bpxY : baseCellY);
      const zPx = Math.max(0, Number(off.z ?? 24) * bpxY);
      const sy = groundSy - zPx;

      const initVel = projDef.getField("InitialVelocity") || [];
      const initAcc = projDef.getField("InitialAcceleration") || [];
      const vxBoard = this._r4_sampleGridRange(initVel[0], 0);
      const vyBoard = this._r4_sampleGridRange(initVel[1], 0);
      const vzBoard = this._r4_sampleGridRange(initVel[2], 0);
      const azBoard = this._r4_sampleGridRange(initAcc[2], 0);
      const baseDmg = Number(projDef.getField("BaseDamage") ?? 0);
      const splashDmg = Number(projDef.getField("SplashDamage") ?? 0);
      const splashRad = Number(projDef.getField("SplashRadius") ?? 0);
      const dmgFlags = (projDef.getField("DamageFlags") || []).map((f) => String(f).toLowerCase());
      const colFlags = (projDef.getField("CollisionFlags") || []).map((f) => String(f).toLowerCase());
      const colFlagSet = new Set(colFlags);
      const attPam = String(projDef.getField("AttachedPAM") || "");
      const renderImg = String(projDef.getField("RenderImage") || "");
      const impactPam = String(projDef.getField("ImpactPAM") || "");
      const impactClipsRaw = projDef.getField("ImpactPAMAnimationToPlay");
      const impactClips = Array.isArray(impactClipsRaw) ? [...impactClipsRaw] : [];
      const impactClip = impactClips.length > 0
        ? (impactClips[Math.floor(Math.random() * impactClips.length)] || "animation")
        : "animation";
      if (attPam) this._getPam("popanim", attPam);
      if (renderImg) this._getImg(`/api/asset/sprite/${renderImg}.png`);
      if (impactPam) this._getPam("popanim", impactPam);
      // the trap's projectile looks like any other one of its type: AttachedPAMAnimationToPlay, InitialScale, RenderColor
      const lookSpec = typeof this._h2_buildProjectileSpec === "function"
        ? this._h2_buildProjectileSpec(String(projRaw))
        : null;
      const attClips = lookSpec && Array.isArray(lookSpec.clips) ? lookSpec.clips : [];
      const attClip = attClips.length > 0 ? attClips[Math.floor(Math.random() * attClips.length)] : "animation";
      const attScale = lookSpec && !lookSpec.invisibleProj
        ? lookSpec.scaleMin + Math.random() * (lookSpec.scaleMax - lookSpec.scaleMin)
        : 1.0;

      const rawConds = Array.isArray(projDef.getField("Conditions")) ? projDef.getField("Conditions") : [];
      const condSpecs = [];
      const condNames = [];
      for (let ci = 0; ci < rawConds.length; ci++) {
        const rc = rawConds[ci];
        const cn = rc && (rc.Condition || rc.condition);
        if (!cn || String(cn).toLowerCase() === "none") continue;
        const durVal = this._r4_sampleGridRange(rc.Duration ?? rc.duration, 3.0);
        condSpecs.push({ cond: String(cn), min: durVal, max: durVal, minDur: durVal, maxDur: durVal, dur: durVal });
        condNames.push(String(cn));
      }

      const targetsPlants = colFlagSet.has("everything") || colFlagSet.has("plants") || colFlagSet.has("normal_plants") || colFlagSet.has("tall_plants");
      const targetsZombies = colFlagSet.has("everything") || colFlagSet.has("all_zombies") || colFlagSet.has("ground_zombies") || colFlagSet.has("off_ground_zombies");
      const rawColRect = projDef.getField("CollisionRect") || null;
      const isStationaryZoneProj = Boolean(
        vxBoard === 0 &&
        vyBoard === 0 &&
        (projDef.getField("LootAwardOnHits") || (rawColRect && Number(rawColRect.mWidth || 0) >= 60) || String(projDef.alias || "").toLowerCase().startsWith("iz"))
      );
      const hasVerticalDrop = zPx > 0 && (vzBoard < 0 || azBoard < 0);
      // a SnowieProjectile with a LifeTime waits where it is and runs its EntitiesToSpawn when the time is up
      const lifeTime = Number(projDef.getField("LifeTime") ?? projDef.getField("Lifetime") ?? 0);
      const isBeacon = lifeTime > 0 && Array.isArray(projDef.getField("EntitiesToSpawn"));
      const effVx = (vxBoard === 0 && vyBoard === 0 && !hasVerticalDrop && !isStationaryZoneProj && !isBeacon && !projDef.getField("RollingVelocity"))
        ? (300 * BOARD_TO_PX)
        : (vxBoard * BOARD_TO_PX);

      const parsedAlias = typeof this._h4_parseRtidAlias === "function"
        ? this._h4_parseRtidAlias(String(projRaw))
        : String(projRaw);

      this.projectiles.push({
        projAlias: projDef.alias || parsedAlias,
        projClassName: String(projDef.getField("ClassName") || ""),
        projObjClass: String(projDef.objclass || ""),
        x: sx,
        startX: sx,
        y: sy,
        startY: sy,
        groundY: groundSy,
        zHeight: zPx,
        zHeightPx: zPx,
        vz: vzBoard * bpxY,
        az: azBoard * bpxY,
        dzDt: 0,
        lobEndX: sx,
        lobEndY: groundSy,
        flightTime: 0,
        peakH: 0,
        row: g.row,
        visualRow: g.row,
        multiRowDiag: Math.abs(vyBoard) > 1,
        vx: effVx,
        vy: vyBoard * bpxY,
        dmg: baseDmg,
        splash: splashDmg,
        splashRadius: splashRad,
        rawSplashR: splashRad,
        bounces: 0,
        pierce: projDef.getField("Pierces") === true || projDef.getField("DiesOnImpact") === false,
        lob: false,
        enemyShot: targetsPlants && !targetsZombies,
        dualTeamShot: targetsPlants && targetsZombies,
        trapShot: true,
        ...(lifeTime > 0 ? { maxLifetime: lifeTime } : {}),
        _hasExplicitCFlags: true,
        collisionRectBoard: rawColRect,
        lootAwardOnHits: String(projDef.getField("LootAwardOnHits") || ""),
        hitsUntilFirstAward: Number(projDef.getField("HitsUntilFirstAward") ?? -1),
        damageFlags: dmgFlags,
        collisionFlags: colFlags,
        entitiesToSpawn: Array.isArray(projDef.getField("EntitiesToSpawn")) ? projDef.getField("EntitiesToSpawn") : null,
        ignoreList: Array.isArray(projDef.getField("IgnoreList")) ? projDef.getField("IgnoreList") : null,
        noPeaFallback: true,
        conds: condNames,
        condSpecs,
        pamId: attPam,
        clipName: attClip,
        pamAnchor: (lookSpec && lookSpec.pamAnchor) || null,
        effectOffset: (lookSpec && lookSpec.effectOffset) || null,
        renderTint: (lookSpec && lookSpec.renderTint) || null,
        renderAlpha: lookSpec && typeof lookSpec.renderAlpha === "number" ? lookSpec.renderAlpha : 1.0,
        renderImg,
        impactPam,
        impactClip,
        impactClips,
        scale: attScale,
        age: 0,
        rot: 0,
        spin: 0,
        hitSet: new Set(),
      });
      return true;
    },

    // GridItemProjectileTrap::vfunc_29/72 (0x12a3268 / 0x12a3424): "*_down" while on cooldown, reset to "*_up" with
    // the plate click. The cooldown is TimeBetweenTriggersInSeconds with no floor (never below one frame here).
    _r4_stepProjectileTrap(g, gm, gProps, dt) {
      const prevCd = g._trapCooldown || 0;
      g._trapCooldown = Math.max(0, prevCd - dt);
      if (prevCd > 0 && g._trapCooldown <= 0 && !this._r4_hasTriggeringEntityOnTile(g, gProps)) {
        this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
      }
      if (g._trapCooldown <= 0 && this._r4_hasTriggeringEntityOnTile(g, gProps)) {
        g._trapCooldown = Math.max(1 / 60, Number(gProps.TimeBetweenTriggersInSeconds ?? 7.5));
        this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
        this._r4_fireGridTrapProjectile(g, gm, gProps);
      }
    },

    _r4_hasTriggeringEntityOnTile(g, gProps) {
      // The props constructor (sub_a83154 0xa83154) leaves TriggerRect zero and TriggeringEntityTypes a single 0, whose
      // mask (vfunc_70 0xa83fc0) matches nothing: a tile only senses what its data names.
      const types = new Set((Array.isArray(gProps.TriggeringEntityTypes) ? gProps.TriggeringEntityTypes : [])
        .map((t) => String(t || "").toLowerCase()));
      // GridItemTriggerTile::vfunc_71 (0xa84114): TriggerRect is measured from the tile's position, board units.
      // vfunc_70 only searches the tile's own row; flying zombies are skipped (vfunc_29 0xa83d78).
      const rect = gProps.TriggerRect || { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      const left = g.col * 64.0 + 232.0 + Number(rect.mX || 0);
      const right = left + Number(rect.mWidth || 0);
      const overlaps = (x0, w) => right > x0 && left < x0 + w;

      if (types.has("plant") && Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const p = this.plants[i];
          // a plant's rect is its own cell
          if (p && p.row === g.row && p.hp > 0 && !p.isPad && overlaps(200.0 + p.col * 64.0, 64.0)) return true;
        }
      }
      if (types.has("zombie") && Array.isArray(this.zombies)) {
        for (let i = 0; i < this.zombies.length; i++) {
          const z = this.zombies[i];
          if (!z || !(z.hp > 0) || z.flying || z.row !== g.row) continue;
          // Zombie::vfunc_20 (0xc4d9ac): HitRect centred on the zombie, shifted by mX (mirrored when it walks right)
          const hr = z.hitRect;
          const w = hr ? Number(hr.mWidth || 0) : 1;
          const x0 = this._screenToBoardX(z.x) - Math.floor(w / 2) + (z.walkingRight ? -1 : 1) * Number((hr && hr.mX) || 0);
          if (overlaps(x0, w)) return true;
        }
      }
      if (types.has("griditem") && Array.isArray(this.gridItems)) {
        for (let i = 0; i < this.gridItems.length; i++) {
          const og = this.gridItems[i];
          if (og && og !== g && og.col === g.col && og.row === g.row && this._isPushableBlock(og)) return true;
        }
      }
      return false;
    },

    // One effectobject_trapfire on a tile: "idle" once, "idle2" for DurationInSeconds, "idle3" once.
    // Start sound when it appears, Stop sound when "idle3" ends (vfunc_23 0x8f3be8).
    _spawnTrapFire(col, row) {
      if (!Array.isArray(this.trapFires)) this.trapFires = [];
      this.trapFires.push({ col, row, t: 0 });
      this._playSfx(TRAP_FIRE.startSfx, col);
      if (!Array.isArray(this.splats)) return;
      this._getPam("popanim", TRAP_FIRE.pam);
      this.splats.push({
        pam: TRAP_FIRE.pam,
        clip: "idle",
        clipSeq: [
          { clip: "idle", dur: TRAP_FIRE.rampUp },
          { clip: "idle2", dur: TRAP_FIRE.loop, loop: true },
          { clip: "idle3", dur: TRAP_FIRE.rampDown },
        ],
        x: LAWN_X + (col + 0.5) * CELL_W,
        y: LAWN_Y + (row + 62.0 / 76.0) * CELL_H,
        pamAnchor: TRAP_FIRE.offset,
        scale: (CELL_H / 152.0) / 0.78,
        elapsed: 0,
        dur: TRAP_FIRE.rampUp + TRAP_FIRE.loop + TRAP_FIRE.rampDown,
        _fixedDuration: true,
      });
    },

    // The timed loop step is advanced without the clip callback (0x1232cb4 calls sub_12329d0 directly), so the
    // effect stays in its damaging state until "idle3" has finished: it burns from the end of "idle" to the end.
    _updateTrapFires(dt) {
      const list = this.trapFires;
      if (!Array.isArray(list) || !list.length) return;
      const end = TRAP_FIRE.rampUp + TRAP_FIRE.loop + TRAP_FIRE.rampDown;
      for (let i = list.length - 1; i >= 0; i--) {
        const f = list[i];
        const burn = Math.min(f.t + dt, end) - Math.max(f.t, TRAP_FIRE.rampUp);
        f.t += dt;
        if (burn > 0) this._burnTrapFireTile(f.col, f.row, TRAP_FIRE.dps * burn);
        if (f.t >= end) {
          this._playSfx(TRAP_FIRE.stopSfx, f.col);
          list.splice(i, 1);
        }
      }
    },

    // Whatever is in that lane and overlaps the strip burns, except flying zombies
    // (EffectObject_DamageOverTime::vfunc_18 0x8f359c skips them through sub_c3e430).
    _burnTrapFireTile(col, row, dmg) {
      const a = TRAP_FIRE.area;
      const x = 232.0 + col * 64.0 + a.dx;
      const y = 222.0 + row * 76.0 + a.dy;
      const inFire = (r) => r.mX < x + a.w && r.mX + r.mWidth > x && r.mY < y + a.h && r.mY + r.mHeight > y;
      const zombies = Array.isArray(this.zombies) ? this.zombies : [];
      for (let zi = zombies.length - 1; zi >= 0; zi--) {
        const z = zombies[zi];
        if (!z || z.row !== row || z.hp <= 0 || z.flying || z.mowedDown || z.bleedingOut) continue;
        if (inFire(this._getZombieCollisionRectBoard(z))) {
          this._damageZombie(z, dmg, false, [], true, { damageFlags: TRAP_FIRE.flags });
        }
      }
      const plants = Array.isArray(this.plants) ? this.plants : [];
      for (let pi = plants.length - 1; pi >= 0; pi--) {
        const p = plants[pi];
        if (!p || p.row !== row || p.hp <= 0 || p.invulnerable || p.isMint || p.instantFuse > 0) continue;
        if (inFire(this._getPlantCollisionRectBoard(p))) this._damagePlantFromEat(null, p, dmg);
      }
      const items = Array.isArray(this.gridItems) ? this.gridItems : [];
      for (let gi = items.length - 1; gi >= 0; gi--) {
        const og = items[gi];
        if (!og || og.row !== row || !og.destructible || !(og.hp > 0)) continue;
        if (!inFire({ mX: 200.0 + og.col * 64.0, mY: 160.0 + og.row * 76.0, mWidth: 64, mHeight: 76 })) continue;
        og.hp -= dmg;
        if (og.hp <= 0) this._destroyGridItemAt(gi);
      }
    },

    _updateGridItems(dt) {
      if (dt > 0) this._updateTrapFires(dt); // flames outlive their trap
      if (!(dt > 0) || !Array.isArray(this.gridItems) || !this.gridItems.length) return;
      const idx = this._h2_ensureGridIndex();
      const simStandalone = !(typeof this.time === "number" && this._r4AutoFrameTime === this.time);

      for (let i = this.gridItems.length - 1; i >= 0; i--) {
        const g = this.gridItems[i];
        if (!g || g._dying) continue; // dying targets are stepped by stepMinecartsAndGridItems
        const gm = idx.byId.get(String(g.id || "").toLowerCase()) || null;
        const gProps = (g && g.props && Object.keys(g.props).length ? g.props : (gm && gm.props)) || {};
        const cx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
        const cy = LAWN_Y + (g.row + 0.5) * CELL_H;

        if (simStandalone) {
          g.timer = (g.timer || 0) + dt;
          g.spawnElapsed = (g.spawnElapsed || 0) + dt;
          if ((g.goldPulseTimer || 0) > 0) {
            g.goldPulseTimer = Math.max(0, g.goldPulseTimer - dt);
          }
          if ((g._speakerBlastTimer || 0) > 0) {
            g._speakerBlastTimer = Math.max(0, g._speakerBlastTimer - dt);
          }
        }
        // GridItemSpeakerZomboss::vfunc_72 (0xd9c228) & vfunc_71 (0xd9cb10): 101f (3.367s) "flash" telegraph -> "blast" (7f) + sonic ray
        if ((g._speakerFlashTimer || 0) > 0) {
          g._speakerFlashElapsed = (g._speakerFlashElapsed || 0) + dt;
          g._speakerFlashTimer = Math.max(0, g._speakerFlashTimer - dt);
          if (g._speakerFlashTimer <= 0 && g.hp > 0) {
            g._speakerBlastTimer = 7.0 / 30.0;
            const sonicDmg = Math.max(400, Number(gProps.SonicDamageAmount || 25) * 40);
            const sxSpk = LAWN_X + (g.col + 0.25) * CELL_W;
            const sySpk = LAWN_Y + (g.row + (62.0 - 20.0) / 76.0) * CELL_H;
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
            this.projectiles.push({
              x: sxSpk, startX: sxSpk, y: sySpk, startY: sySpk, zHeight: 0, dzDt: 0,
              row: g.row,
              vx: -450.0 * BOARD_TO_PX,
              vy: 0,
              dmg: sonicDmg,
              splash: 0,
              bounces: 0,
              pierce: true,
              lob: false,
              enemyShot: true,
              eightiesSonicWave: true,
              speakerRay: true,
              authoredLeft: true,
              pamAnchor: [201.0, 194.0],
              pamAnchorInPamUnits: true,
              ownerZombie: g._speakerOwnerZombie || null,
              noPeaFallback: true,
              conds: [],
              pamId: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
              clipName: "animation",
              renderImg: "",
              impactPam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
              impactClip: "animation",
              scale: 1.0,
              age: 0,
              rot: 0,
              spin: 0,
              hitSet: new Set(),
            });
          }
        }
        if (g._noPushTimer > 0) {
          g._noPushTimer = Math.max(0, g._noPushTimer - dt);
        }
        if (g._spawnLockTimer > 0) {
          g._spawnLockTimer = Math.max(0, g._spawnLockTimer - dt);
        }

        // 1. GridItemZombiePotion step-on pickup with EffectStacks, PopAnimEffect & EffectSound
        if (gm && gm.isPotion && Array.isArray(this.zombies)) {
          let pickedBy = null;
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.flying || z.hypnotized) continue;
            if (z.row === g.row && Math.abs(z.x - cx) < 22) {
              pickedBy = z;
              break;
            }
          }
          if (pickedBy) {
            const stacks = Array.isArray(gProps.EffectStacks) ? gProps.EffectStacks : [];
            if (stacks.length > 0) {
              if (!pickedBy._r4PotionStageByKey) pickedBy._r4PotionStageByKey = {};
              const famKey = String(stacks[0] || g.id || "").toLowerCase();
              const prevStage = typeof pickedBy._r4PotionStageByKey[famKey] === "number"
                ? pickedBy._r4PotionStageByKey[famKey]
                : -1;
              const candStage = prevStage + 1;
              const maxStage = stacks.length - 1;
              const nextStage = candStage < maxStage ? candStage : maxStage;
              pickedBy._r4PotionStageByKey[famKey] = nextStage;
              pickedBy._potionStackIdx = nextStage;
              const condStr = String(stacks[nextStage] || "");
              if (condStr && condStr !== "none") {
                if (!pickedBy.speedCondTimers) pickedBy.speedCondTimers = {};
                pickedBy.speedCondTimers[condStr] = 999999;
                if (typeof this._applyZombieCondition === "function") {
                  this._applyZombieCondition(pickedBy, condStr, 999999);
                }
              }
            }
            if (gProps.PopAnimEffect) {
              this._getPam("popanim", gProps.PopAnimEffect);
              this.splats.push({ pam: gProps.PopAnimEffect, clip: "animation", x: cx, y: cy - 18, scale: 0.95, elapsed: 0, dur: 0.75 });
            }
            if (gProps.EffectSound) {
              this._playSfx(gProps.EffectSound);
            }
            this._r4_applyGridDestructionSideEffects(g, gm, { stepPickup: true });
            this._recordDestroyedGridItem(g.id);
            this.gridItems.splice(i, 1);
            continue;
          }
        }

        // 1b. GridItemGoldTile periodic sun production while occupied by a non-instant plant (0x9fa198)
        // GridItemGoldTile::vfunc_61 (0x9f9984) & vfunc_49 (0x9fa1f4): single authoritative GoldTile sun timer
        if (gm && gm.isGoldTile) {
          if (typeof g.updateObject === "function") {
            g.updateObject(this, dt);
          }
        }

        // 2. GridItemSliderTile standalone support (when _updateGridItems is invoked directly; ignores flying & ZombieWeasel @ 0x10b2048)
        if (simStandalone && gm && gm.isSlider && Array.isArray(this.zombies)) {
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (!z || z.hp <= 0 || z.flying || (z.slideCooldown || 0) > 0) continue;
            if (z.row === g.row && Math.abs(z.x - cx) < 20) {
              this._slideZombieOnSliderTile(z, g, gProps);
            }
          }
        }

        // 3. GridItemEightiesArcadeCabinet zombie spawning + post-spawn push lock
        if (gm && gm.isArcadeCabinet && !g.sliding) {
          // GridItemEightiesArcadeCabinet::vfunc_61 (0x9ced3c): cabinet spawns only while matching jam is active or an Arcade pusher is alive
          const reqJam = String(gProps.JamStyle || "");
          const curJam = String(this.activeJam || "");
          const hasActiveJam = Boolean(curJam && curJam !== "none" && curJam !== "jam_none");
          const jamAllows = (!reqJam && hasActiveJam) || (hasActiveJam
            ? (curJam === reqJam || curJam === "jam_all")
            : (Array.isArray(this.zombies) && this.zombies.some((z) => z && z.hp > 0 && z.isArcade)));
          g._arcadeActive = Boolean(jamAllows);
          // GridItemEightiesArcadeCabinet::vfunc_78 (0x9cffc0): returns 0 while the GridItem column (+0x120, x = col*64 + 200)
          // is > 8, so a cabinet still off the right lawn edge (vfunc_49 spawn cols 10+) does not spawn zombies yet
          const cabinetOnLawn = Number(g.col) <= 8;
          if (jamAllows && cabinetOnLawn) {
            if (typeof g._cabinetSpawnRem !== "number") {
              g._cabinetSpawnRem = this._r4_sampleGridRange(gProps.InitialPause, 3.5);
            }
            g._cabinetSpawnRem -= dt;
            if (g._cabinetSpawnRem <= 0) {
              g._cabinetSpawnRem = Math.max(1.5, this._r4_sampleGridRange(gProps.TimeBetweenSpawns, 5.5));
              const zName = this._r4_pickWeightedGridZombie(gProps.ZombieTypesToSpawn);
              if (zName && this.zombieMap && this.zombieMap.has(zName.toLowerCase())) {
                const offPx = Number(gProps.ZombieSpawnPointOffset ?? -50) * BOARD_TO_PX;
                const sx = clamp(cx + offPx, LAWN_X + 18, LAWN_X + COLS * CELL_W + 24);
                const sz = this.spawnZombie(zName, g.row, sx, false);
                if (sz) sz.riseTimer = 0.35;
                this._playSfx("Play_Zomb_Eighties_8Bit_Spawn"); // sub_9cfaf8 (0x9cfaf8)
                g._noPushTimer = Math.max(0, Number(gProps.TimeAfterZombieCreationWhereCabinetDoesNotMove ?? 2.0));
                // GRIDITEMPROPS.json GridItemEightiesArcadeCabinet TimeAfterZombieCreationWhereCabinetDoesNotMove: the cabinet
                // stays where it is; its pusher waits behind it instead of walking through
                g._spawnLockTimer = g._noPushTimer;
              }
            }
          }
        }

        // 4. GridItemTent / GridItemImpPorterTentProps periodic tent zombie spawns & spawner protection
        if (gm && (gm.isTent || this._h2_gridHasExact(gm.classChain || [], "GridItemTent") || gm.propsClass === "GridItemImpPorterTentProps")) {
          if (typeof g._tentSpawnRem !== "number") {
            g._tentSpawnRem = this._r4_sampleGridRange(gProps.TimeBetweenSpawns, 9.5);
          }
          g._tentSpawnRem -= dt;
          const maxTentSpawns = Number(gProps.ZombiesToSpawn || gProps.MaxSpawnedZombies || 0);
          if (g._tentSpawnRem <= 0 && (maxTentSpawns <= 0 || (g._tentSpawnedCount || 0) < maxTentSpawns)) {
            g._tentSpawnRem = Math.max(3.0, this._r4_sampleGridRange(gProps.TimeBetweenSpawns, 9.5));
            let zName = this._r4_pickWeightedGridZombie(gProps.ZombieTypesToSpawn);
            if (!zName && typeof this._h3_pickZombieByCppClass === "function") {
              zName = this._h3_pickZombieByCppClass("ZombieLostCityBasic");
            }
            if (zName && this.zombieMap && this.zombieMap.has(zName.toLowerCase())) {
              const offPx = Number(gProps.ZombieSpawnPointOffset ?? -80) * BOARD_TO_PX;
              const sz = this.spawnZombie(zName, g.row, clamp(cx + offPx, LAWN_X + 18, LAWN_X + COLS * CELL_W - 10), false);
              if (sz) {
                // GridItemTent (0xba7c00 -> sub_b97010): ZombieLostCityBasic enters ZS_LCB_Tent (sub_b9711c)
                // for the full 41-frame (41/30 s = 1.367 s) "tent" clip until onTentPlayed (0xb97368).
                const szPam = this._getPam("zombie", sz.id);
                if (typeof sz.cppEnterTentSpawn === "function" && (!szPam || (szPam.clips && szPam.clips.tent))) {
                  sz.cppEnterTentSpawn(this, szPam);
                  if (!Array.isArray(g._activeTentSpawns)) g._activeTentSpawns = [];
                  g._activeTentSpawns.push(sz);
                } else if (szPam && szPam.clips && szPam.clips.tent) {
                  const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
                  sz._tentExitTimer =
                    api && typeof api.getClipDuration === "function"
                      ? api.getClipDuration(szPam, "tent", 41.0 / 30.0)
                      : 41.0 / 30.0;
                  sz._tentExitElapsed = 0;
                } else {
                  sz.riseTimer = 0.25;
                }
                g._tentSpawnedCount = (g._tentSpawnedCount || 0) + 1;
              }
            }
          }
          if (Array.isArray(g._activeTentSpawns) && g._activeTentSpawns.length > 0) {
            g._activeTentSpawns = g._activeTentSpawns.filter(
              (tz) => tz && typeof tz.cppStepTentSpawn === "function" && tz.cppStepTentSpawn(this)
            );
          }
        }

        // 5. GridItemProjectileTrap
        if (gm && gm.isProjectileTrap) this._r4_stepProjectileTrap(g, gm, gProps, dt);

        // 6. GridItemGridRegionAreaOfEffectTrap (Lost City fire spreader tile): "*_down" while on cooldown, reset to "*_up"
        if (gm && gm.isAoeTrap) {
          this._getPam("popanim", TRAP_FIRE.pam); // preload: the flames only live a few seconds
          const prevAoeCd = g._trapCooldown || 0;
          g._trapCooldown = Math.max(0, prevAoeCd - dt);
          if (prevAoeCd > 0 && g._trapCooldown <= 0 && !this._r4_hasTriggeringEntityOnTile(g, gProps)) {
            this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
          }
          if (g._trapCooldown <= 0 && this._r4_hasTriggeringEntityOnTile(g, gProps)) {
            g._trapCooldown = Math.max(0.5, Number(gProps.TimeBetweenTriggersInSeconds ?? 6.0));
            this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
            const colRad = Math.max(0, Number(gProps.ColumnRadius ?? 9));
            const rowRad = Math.max(0, Number(gProps.RowRadius ?? 0));
            const stepDelay = Math.max(0, Number(gProps.TimeBetweenDamageEffectSpawnsInSeconds ?? 0.16));
            for (let c = Math.max(0, g.col - colRad); c <= Math.min(COLS - 1, g.col + colRad); c++) {
              for (let r = Math.max(0, g.row - rowRad); r <= Math.min(ROWS - 1, g.row + rowRad); r++) {
                // vfunc_29: every step takes all remaining tiles at the smallest Chebyshev distance from the trap
                const ring = Math.max(Math.abs(c - g.col), Math.abs(r - g.row));
                if (ring === 0 || stepDelay <= 0 || !Array.isArray(this.pendingAmbushActions)) this._spawnTrapFire(c, r);
                else this.pendingAmbushActions.push({ rem: ring * stepDelay, fn: () => this._spawnTrapFire(c, r) });
              }
            }
          }
        }

        // 7. GridItem_HealerStaff & GridItemEntityTargeting periodic area healing / damage / conditions
        if (gm && (gm.isHealerStaff || gm.isEntityTargeting)) {
          if (gProps.Regenerates && g.hp > 0 && g.hp < g.maxHp) {
            const regenRate = Math.max(10, Number(gProps.HealthRegenRate || 50));
            const nextHpVal = g.hp + regenRate * dt;
            g.hp = Math.min(g.maxHp, nextHpVal);
          }
          if (g._staffHealTimer > 0) g._staffHealTimer = Math.max(0, g._staffHealTimer - dt);
          const actList = Array.isArray(gProps.Actions) ? gProps.Actions : [];
          // GRIDITEMPROPS.json ProtectionRuneProps SecondsBetweenEffects (0): preserve explicit 0s continuous frame tick via ??
          if (!Array.isArray(g._entityActionTimers)) {
            g._entityActionTimers = actList.map((a) => Math.max(0, Number((a && a.SecondsBetweenEffects) ?? 2.0)));
          }
          for (let ai = 0; ai < actList.length; ai++) {
            const act = actList[ai];
            if (!act) continue;
            g._entityActionTimers[ai] = (g._entityActionTimers[ai] ?? 0) - dt;
            if (g._entityActionTimers[ai] > 0) continue;
            g._entityActionTimers[ai] = Math.max(0, Number(act.SecondsBetweenEffects ?? 2.0));

            const actType = String(act.Type || "damage").toLowerCase();
            const areaType = String(act.TargetArea || "rect").toLowerCase();
            const rangeSq = Math.max(0.5, Number(act.RangeInGridSquares ?? 1.5));
            // GridItemAction::Damage defaults to 0.0f in the binary ctor (compiled_editor_schema GridItemAction.Damage);
            // a condition-only action (e.g. the Sheep Amulet's PConditions "sheeped") must not hurt anything.
            const amt = Math.max(0, Number(act.Damage ?? 0));
            const entitiesSet = new Set((act.EntitiesToAffect || ["zombie"]).map((e) => String(e).toLowerCase()));
            const teamsSet = new Set((act.TeamsToAffect || gProps.Teams || ["everything"]).map((t) => String(t).toLowerCase()));
            const hitPam = act.HitPopAnim || "";
            if (hitPam) this._getPam("popanim", hitPam);

            const inRange = (wx, row) => {
              const dCol = Math.abs((wx - cx) / CELL_W);
              const dRow = Math.abs(row - g.row);
              if (areaType === "board") return true;
              if (areaType === "lane") return dRow === 0 && dCol <= rangeSq;
              if (areaType === "circle") return Math.hypot(dCol, dRow) <= rangeSq;
              return dCol <= rangeSq && dRow <= Math.ceil(rangeSq);
            };

            if (entitiesSet.has("zombie") && (teamsSet.has("zombies") || teamsSet.has("everything")) && Array.isArray(this.zombies)) {
              for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                const z = this.zombies[zi];
                if (!z || z.hp <= 0 || z.bleedingOut) continue;
                if (!teamsSet.has("everything") && z.hypnotized) continue;
                if (!inRange(z.x, z.row)) continue;
                if (actType === "healing") {
                  if (gProps.UnhealableZombies && !this._h2_evalGridRestriction(gProps.UnhealableZombies, z.id, z.classChain)) continue;
                  if (z.hp < z.maxHp) {
                    const healedVal = z.hp + amt;
                    z.hp = Math.min(z.maxHp, healedVal);
                    g._staffHealTimer = 45.0 / 30.0;
                    if (hitPam) {
                      this.splats.push({ pam: hitPam, clip: act.HitAnimStartName || "animation", x: z.x, y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 28, scale: 0.9, elapsed: 0, dur: 0.75 });
                    }
                  }
                } else if (amt > 0) {
                  this._damageZombie(z, amt, false, []);
                }
                if (Array.isArray(act.ZConditions) && typeof this._applyZombieCondition === "function") {
                  for (let ci = 0; ci < act.ZConditions.length; ci++) {
                    const zc = act.ZConditions[ci];
                    if (zc && zc.Condition && zc.Condition !== "none") {
                      this._applyZombieCondition(z, zc.Condition, this._r4_sampleGridRange(zc.Duration, 3.0));
                    }
                  }
                }
              }
            }
            if (entitiesSet.has("plant") && (teamsSet.has("plants") || teamsSet.has("everything")) && Array.isArray(this.plants)) {
              for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                const p = this.plants[pi];
                if (!p || p.hp <= 0) continue;
                const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
                if (!inRange(px, p.row)) continue;
                if (actType === "healing") {
                  const healedPlantHp = p.hp + amt;
                  p.hp = Math.min(p.maxHp || p.hp, healedPlantHp);
                } else if (amt > 0 && typeof this._damagePlantFromEat === "function") {
                  this._damagePlantFromEat(null, p, amt);
                }
                // GridItemEntityTargeting::vfunc_75 (0xa1bcac) applies the whole GridItemAction, PConditions included.
                // PlantConditions enum: sheeped = 2, groupsheeped = 22 -> plant turns into a passive sheep (Sheep Amulet).
                if (Array.isArray(act.PConditions) && p.hp > 0) {
                  for (let ci = 0; ci < act.PConditions.length; ci++) {
                    const pc = act.PConditions[ci];
                    const pcName = String((pc && pc.Condition) || "").toLowerCase();
                    if (pcName !== "sheeped" && pcName !== "groupsheeped") continue;
                    if (p.sheepedBy && p.sheepedBy !== g) continue;
                    const pcDur = Number(this._r4_sampleGridRange(pc.Duration, 0));
                    if (p.sheepedBy !== g) {
                      const sheepPam = /SHEEP/i.test(String(act.HitPopAnim || "")) ? act.HitPopAnim : "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING";
                      this._getPam("popanim", sheepPam);
                      p.sheepedBy = g;
                      p._sheepByGridItem = true;
                      p._sheepElapsed = 0;
                      p._sheepPam = sheepPam;
                      p._sheepOffset = { mX: 0, mY: 20 };
                      p.pendingShotTimer = -1;
                    }
                    // Duration <= 0 keeps the plant sheeped for as long as the amulet stands; otherwise refresh the timer.
                    p._sheepUntil = pcDur > 0 ? (Number(this.time || 0) + pcDur) : undefined;
                  }
                }
              }
            }
          }
        }

        // 8. GridItemBoostTile: delegate to GridItemBoostTile.updateObject (vfunc_29 @ 0x127eea4)
        if (gm && gm.isBoostTile) {
          if (typeof g.updateObject === "function") {
            g.updateObject(this, dt);
          }
          const boostLimit = Number(gProps.BoostLimit || 0);
          if (boostLimit > 0 && g._boostCount >= boostLimit && g.boostState !== 1) {
            this.gridItems.splice(i, 1);
            continue;
          }
        }

        // 9. GridItemButter, PoisonGridItem & GridItemOil zombie contact hazards
        if (gm && gm.isButter && Array.isArray(this.zombies)) {
          const hitZ = this.zombies.find((z) => {
            if (!z || z.hp <= 0 || z.flying || z.hypnotized || z.row !== g.row || Math.abs(z.x - cx) > 22) return false;
            if (gProps.ZombiesExcludeList) {
              return this._h2_evalGridRestriction(gProps.ZombiesExcludeList, z.id, z.classChain);
            }
            return true;
          });
          if (hitZ && typeof this._applyZombieCondition === "function") {
            if (typeof g.onEntityTriggeredHazard === "function") {
              g.onEntityTriggeredHazard(hitZ, this);
            }
            const zConds = Array.isArray(gProps.ZConditions) && gProps.ZConditions.length
              ? gProps.ZConditions
              : [{ Condition: (this._h3_zIndex && this._h3_zIndex.condValueToName && this._h3_zIndex.condValueToName.get(3)) || "", Duration: 4.0 }];
            for (let ci = 0; ci < zConds.length; ci++) {
              const cSpec = zConds[ci];
              const cId = cSpec && cSpec.Condition ? cSpec.Condition : "";
              if (cId && cId !== "none") {
                this._applyZombieCondition(hitZ, cId, this._r4_sampleGridRange(cSpec.Duration, 4.0));
              }
            }
            if (typeof g.onRemovedAudioCleanup === "function") {
              g.onRemovedAudioCleanup(this);
            }
            this.gridItems.splice(i, 1);
            continue;
          }
        } else if (gm && gm.isPoisonTile && Array.isArray(this.zombies)) {
          const poisonCondName = (this._h3_zIndex && this._h3_zIndex.condValueToName && this._h3_zIndex.condValueToName.get(45)) || "poisoned";
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (z && z.hp > 0 && !z.flying && !z.hypnotized && z.row === g.row && Math.abs(z.x - cx) < CELL_W * 0.48) {
              if (typeof this._applyZombieCondition === "function") {
                this._applyZombieCondition(z, poisonCondName, 4.0);
              }
            }
          }
        } else if (gm && gm.isOil && Array.isArray(this.zombies)) {
          const sapCondName = (this._h3_zIndex && this._h3_zIndex.condValueToName && this._h3_zIndex.condValueToName.get(32)) || "sapped";
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (z && z.hp > 0 && !z.flying && !z.hypnotized && z.row === g.row && Math.abs(z.x - cx) < CELL_W * 0.48) {
              if (typeof this._applyZombieCondition === "function") {
                this._applyZombieCondition(z, sapCondName, Math.max(0.35, Number(gProps.OilTime || 0.5)));
              }
            }
          }
        }

        // 10. GridItemDusklobberFlower timed detonation before expiry
        if (gm && gm.isDusklobberFlower && !g._detonated) {
          const lifeLim = Number(gProps.Lifetime || 5.0);
          if (lifeLim > 0 && (g.timer || 0) + dt >= lifeLim) {
            g._detonated = true;
            this.explosions.push({ x: cx, y: cy, t: 0.45, scale: 0.85 });
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (z && z.hp > 0 && !z.hypnotized && Math.abs(z.row - g.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.35) {
                this._damageZombie(z, 350, true, []);
              }
            }
          }
        }

        // 10b. Sauced_GridItemPlantConditionTarget (planttarget_sauce): EvaporateTimeSeconds (8s) timed expiry -> animation3 splat
        if (gm && gm.isSauceTarget) {
          const evapSec = Math.max(1.0, Number(gProps.EvaporateTimeSeconds ?? gProps.Lifetime ?? 8.0));
          if ((g.timer || 0) >= evapSec) {
            this._destroyGridItemAt(i, null);
            continue;
          }
        }

        // 10c. GridItemWisp (POPANIM_EFFECTS_JACKOLANTERN_WISP): periodic fire tick + fade on Lifetime expiry
        if (gm && gm.isWisp) {
          const wispLife = Math.max(2.0, Number(gProps.Lifetime ?? 8.0));
          g._wispTickRem = (typeof g._wispTickRem === "number" ? g._wispTickRem : 0.5) - dt;
          if (g._wispTickRem <= 0 && Array.isArray(this.zombies)) {
            g._wispTickRem = Math.max(0.25, Number(gProps.DamageInterval ?? 0.5));
            const wispDmg = Math.max(15, Number(gProps.Damage ?? 40));
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (z && z.hp > 0 && !z.hypnotized && z.row === g.row && Math.abs(z.x - cx) <= CELL_W * 0.65) {
                this._damageZombie(z, wispDmg, false, [], true, { damageFlags: ["fire"] });
              }
            }
          }
          if ((g.timer || 0) >= wispLife) {
            this._getPam("popanim", "POPANIM_EFFECTS_JACKOLANTERN_WISP");
            this.splats.push({ pam: "POPANIM_EFFECTS_JACKOLANTERN_WISP", clip: "fade", x: cx, y: cy, scale: 0.95, elapsed: 0, dur: 30.0 / 30.0 });
            this.gridItems.splice(i, 1);
            continue;
          }
        }

        // 11. GridItemSacrificeTile: tracks sacrificial plant sun accumulation on tile
        if (gm && gm.isSacrificeTile && Array.isArray(this.plants)) {
          const onPlant = this.plants.find((p) => p && p.col === g.col && p.row === g.row && !p.isPad && p.hp > 0 && p.cost > 0);
          if (onPlant && !onPlant._sacrificedOnTile) {
            onPlant._sacrificedOnTile = true;
            g.sacrificedSun = (g.sacrificedSun || 0) + Number(onPlant.cost || 50);
          }
        }

        // Polymorphic C++ GridItem::vfunc_61_Update dispatch for subclass GridItems (TimeSpawner, Shortcut, WhackPuddle, FutureClone, FutureShift)
        if (typeof g.vfunc_61_Update !== "function" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
          window.PvZ2Apk.RtClassRegistry.promoteEntity(g, "GridItem", this);
        }
        if (typeof g.vfunc_61_Update === "function" && g.vfunc_61_Update(this, dt, idx, gm, gProps, i)) {
          continue;
        }
      }
    },

    _isPushableBlock(g) {
      if (!g || !g.id) return false;
      if (g._noPushTimer > 0) return false;
      const idx = this._h2_ensureGridIndex();
      const lowId = String(g.id).toLowerCase();
      if (idx.pushableIdSet.size > 0 && idx.pushableIdSet.has(lowId)) {
        return true;
      }
      const gm = idx.byId.get(lowId);
      if (!gm) return false;
      return gm.isFreezeEncase || gm.isZombieCondTarget || gm.isArcadeCabinet;
    },

    _spawnTroglobiteBlockAt(z, col, exactCol = false) {
      const idx = this._h2_ensureGridIndex();
      const zChain = (z && Array.isArray(z.classChain)) ? z.classChain : [];
      const zProps = (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
      // ZOMBIEPROPERTIES.json ZombieEightiesArcadeProps ArcadeType: check explicit z.iceBlockType (@CurrentLevel arcadecabinet_1..5) first
      let targetMeta = idx.defaultZombieIceBlockMeta;
      const explicitBlockMeta = (z && z.iceBlockType) ? idx.byId.get(String(z.iceBlockType).toLowerCase()) : null;
      if (explicitBlockMeta) {
        targetMeta = explicitBlockMeta;
      } else if (this._h2_gridHasExact(zChain, "ZombieEightiesArcade") && idx.arcadeCabinetMeta) {
        targetMeta = idx.arcadeCabinetMeta;
      } else if (this._h2_gridHasExact(zChain, "ZombieRomanMedusa")) {
        for (const cand of idx.byId.values()) {
          if (cand && cand.isZombieCondTarget && idx.pushableIdSet.has(cand.lowId) && cand !== idx.defaultZombieIceBlockMeta && cand !== idx.altZombiePresentBlockMeta) {
            targetMeta = cand;
            break;
          }
        }
      } else if (zProps.ConditionToApply && idx.altZombiePresentBlockMeta) {
        targetMeta = idx.altZombiePresentBlockMeta;
      }
      if (!targetMeta) return null;

      const impType = String((z && z.impType) || zProps.ImpType || "");
      const maxFrontCol = z ? Math.floor((z.x - LAWN_X) / CELL_W) : col;
      // exactCol: ZombieWithPushingAction::vfunc_49 (0xce9da8) spawn columns i + 10 lie off the right lawn edge
      const clampedCol = exactCol ? Math.max(0, Math.floor(col)) : clamp(Math.min(col, maxFrontCol), 0, COLS - 1);
      const bx = LAWN_X + (clampedCol + 0.5) * CELL_W;
      const useHp = targetMeta.hp > 0 ? targetMeta.hp : 900;
      if (targetMeta.popAnim) this._getPam("popanim", targetMeta.popAnim);
      this._getImg(`/api/asset/grid/${targetMeta.id}.png`);

      const blk = {
        id: targetMeta.id,
        name: targetMeta.name,
        gridClass: targetMeta.gridClass,
        classChain: targetMeta.classChain,
        propsClass: targetMeta.propsClass,
        propsClassChain: targetMeta.propsClassChain,
        obb: targetMeta.obb,
        props: targetMeta.props || {},
        popAnim: targetMeta.popAnim || "",
        popAnimIdleAnim: targetMeta.popAnimIdleAnim || "",
        col: clampedCol,
        row: z ? z.row : 0,
        worldX: bx,
        impType,
        hp: useHp,
        maxHp: useHp,
        destructible: true,
        sliding: false,
        slideElapsed: 0,
        slideDur: idx.relocationDuration,
        timer: 0,
        animOffset: Math.random() * 1.5,
      };
      this.gridItems.push(blk);
      return blk;
    },

    // ZombieWithPushingAction props Actions: this zombie's own ZombiePushGridItemActionDefinition fields
    // (ZOMBIEACTIONS.json ZombiePushGridItemAction / ZombiePushBirthdayPresentAction / ZombieEightiesArcadePushAction)
    _pushActionFields(z) {
      const zm = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(z) : null;
      const acts = (zm && Array.isArray(zm.resolvedActions)) ? zm.resolvedActions : [];
      for (let i = 0; i < acts.length; i++) {
        if (acts[i] && acts[i].objclass === "ZombiePushGridItemActionDefinition") return acts[i].fields || null;
      }
      return null;
    },

    // sub_1366428 (0x1366428): PushableGridItems / PushBlockingGridItems filters compare the grid item type name only
    _pushTypeListPasses(spec, g) {
      return Boolean(spec && g && this._h2_evalGridRestriction(spec, g.id));
    },

    _pushGridItemsAt(fields, spec, col, row) {
      const out = [];
      for (let i = 0; i < this.gridItems.length; i++) {
        const g = this.gridItems[i];
        if (g && g.row === row && g.col === col && this._pushTypeListPasses(spec, g)) out.push(g);
      }
      return out;
    },

    // ZombiePushGridItemActionDefinition sub_ceadcc (0xceadcc): the PushableGridItems grid item in the zombie's row whose
    // GridItem::vfunc_20 rect (0x806550: x = col * 64 + 200 + HitRectOffsetX (props +0x2c), w = 64 + HitRectOffsetWidth
    // (props +0x30), y = row * 76 + 159, h = 76) overlaps PushRectangle placed at x = position.x - mWidth + mX,
    // y = position.y - z - mHeight + mY (sub_86f68c 0x86f68c: strict overlap). The query only covers the zombie's row
    // and that row's block rect always overlaps vertically, so only x is tested.
    _pushFindBlockInRect(z, fields) {
      const pr = fields && fields.PushRectangle;
      if (!z || !pr || !Array.isArray(this.gridItems)) return null;
      const idx = this._h2_ensureGridIndex();
      const rw = Number(pr.mWidth) || 0;
      const rx = Math.trunc(this._screenToBoardX(z.x) - rw + (Number(pr.mX) || 0));
      let best = null;
      let bestX = -Infinity;
      for (let i = 0; i < this.gridItems.length; i++) {
        const g = this.gridItems[i];
        if (!g || g.row !== z.row || !this._pushTypeListPasses(fields.PushableGridItems, g)) continue;
        const gm = idx.byId.get(String(g.id || "").toLowerCase());
        const gp = (g.props && Object.keys(g.props).length) ? g.props : ((gm && gm.props) || {});
        const ex = g.col * 64 + 200 + (Number(gp.HitRectOffsetX) || 0);
        const ew = 64 + (Number(gp.HitRectOffsetWidth) || 0);
        if (!(rx + rw > ex && rx < ex + ew)) continue;
        // UNVERIFIED: the order of the C++ grid query (sub_86f340) is not traced; with two overlaps the block nearest the
        // pusher is taken (the pusher reaches the rightmost block of a chain first)
        if (ex > bestX) {
          best = g;
          bestX = ex;
        }
      }
      return best;
    },

    // ZombiePushGridItemActionDefinition sub_ceb11c (0xceb11c): can the chain that starts at blk move one cell left?
    _pushCanPushChain(z, fields, blk) {
      // sub_c3e44c(zombie, 43 shrinking / 44 shrunken): the sandbox keeps both as z.shrunk
      if (!blk || !fields || (z && z.shrunk)) return false;
      const chain = [];
      let cur = blk;
      while (cur) {
        // GridItemBoardEntityConditionTarget::vfunc_69 (0x133ebb4): a block still relocating (vfunc_74 0x133f2d4 false)
        // cannot be pushed
        if (cur.sliding) return false;
        chain.push(cur);
        // the next cell is floor((position.x - 200) / 64) - 1, the cell left of the block
        const next = this._pushGridItemsAt(fields, fields.PushableGridItems, cur.col - 1, cur.row)[0] || null;
        if (!next || chain.includes(next)) break;
        cur = next;
      }
      const last = chain[chain.length - 1];
      return !this._pushCellBlocked(fields, last.col - 1, last.row);
    },

    // sub_ceb4d0 (0xceb4d0): the cell left of the chain's last block stops the push when it lies off the lawn's left edge
    // (column < 0) or holds a grid item that passes PushBlockingGridItems (an excludelist: every other grid item blocks)
    _pushCellBlocked(fields, col, row) {
      if (col < 0) return true;
      if (this._pushGridItemsAt(fields, fields.PushBlockingGridItems, col, row).length > 0) return true;
      // UNVERIFIED: sub_ceb4d0 also blocks on a plant whose PlantFramework::vfunc_89 (0x7ca090) is false (vfunc_87
      // overrides: Cherry Bomb, Blover, EMPea ... and plant +0x128) and on ground type 5 (board +0x200); not ported
      return false;
    },

    // ZombiePushGriditemActionHandler sub_cec19c (0xcec19c), run on the push clip's use_action after sub_ceb11c passed:
    // the block and every PushableGridItems block chained to its left relocate one cell left over RelocationDuration
    // (GridItemBoardEntityConditionTarget::vfunc_71 0x133ec00). Plants in the destination cells are squashed by the
    // sliding-block update (BoardUpdate, NotSquashedPlants).
    _pushChainFrom(z, fields, blk) {
      const idx = this._h2_ensureGridIndex();
      const chain = [];
      let cur = blk;
      while (cur && !chain.includes(cur)) {
        chain.push(cur);
        cur = this._pushGridItemsAt(fields, fields.PushableGridItems, cur.col - 1, cur.row)[0] || null;
      }
      const relocDur = Number(fields && fields.RelocationDuration) > 0 ? Number(fields.RelocationDuration) : idx.relocationDuration;
      for (let k = chain.length - 1; k >= 0; k--) {
        const b = chain[k];
        if (this.gridItems.indexOf(b) === -1) continue;
        const prevCol = b.col;
        const destCol = prevCol - 1;
        b.sliding = true;
        b.slideElapsed = 0;
        b.slideDur = relocDur;
        b.slideStartX = b.worldX != null ? b.worldX : (LAWN_X + (prevCol + 0.5) * CELL_W);
        b.prevCol = prevCol;
        b.col = destCol;
        b.slideEndX = LAWN_X + (destCol + 0.5) * CELL_W;
        b.pusherRef = z;
        const bMeta = idx.byId.get(String(b.id || "").toLowerCase());
        if (bMeta && bMeta.isFreezeEncase) {
          for (const fp of this.plants) {
            if (fp.row === b.row && (fp.encasedIceRef === b || (!fp.encasedIceRef && fp.col === prevCol && this._isPlantFrozenSolid(fp)))) {
              fp.encasedIceRef = b;
              fp.col = destCol;
            }
          }
        }
      }
      // UNVERIFIED / not ported: sub_cec19c also sets board +0x528 = 1 and board +0x524 = min(column) when the pusher's
      // type name is "iceage_troglobite" (reader not traced)
    },

    _shatterIceBlockItem(giIdx, fromWarmThaw = false, meltedToPuddle = false) {
      const g = this.gridItems[giIdx];
      if (!g) return;
      const idx = this._h2_ensureGridIndex();
      const gm = idx.byId.get(String(g.id || "").toLowerCase());
      const gProps = (g && g.props) || (gm && gm.props) || {};
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      if (!meltedToPuddle) {
        if (gProps.BreakEffect) {
          this._getPam("popanim", gProps.BreakEffect);
          const breakAnc = String(gProps.BreakEffect).includes("80S_ARCADE_CABINET") ? [210.0, 230.0] : [198.0, 230.0];
          this.splats.push({
            pam: gProps.BreakEffect,
            clip: "animation",
            pamAnchor: breakAnc,
            pamAnchorInPamUnits: true,
            x: gx,
            y: LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H,
            scale: (CELL_H / 152.0) / 0.78,
            elapsed: 0,
            dur: 0.85,
          });
        }
        if (gProps.BreakEffectSound) {
          this._playSfx(gProps.BreakEffectSound);
        }
      }
      this._recordDestroyedGridItem(g.id);
      const trappedZombieId = g.impType || g.zombieType || null;
      if (gm && gm.isZombieCondTarget && trappedZombieId) {
        this.spawnZombie(trappedZombieId, g.row, gx, false);
      } else if (gm && gm.isFreezeEncase) {
        for (const tp of this.plants) {
          if (tp.encasedIceRef === g || (tp.col === g.col && tp.row === g.row)) {
            tp.encasedIceRef = null;
            tp.frostStage = fromWarmThaw ? 2 : 0;
            tp.thawProgress = 0;
          }
        }
      }
      this.gridItems.splice(giIdx, 1);
    },
  });
}
export default installGridItemRuntime;
