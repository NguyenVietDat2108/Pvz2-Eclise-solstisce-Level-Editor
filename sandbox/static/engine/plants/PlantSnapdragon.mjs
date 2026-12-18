/**
 * PlantSnapdragon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnapdragon.
 * RTTI Inheritance: PlantSnapdragon -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245c008 (121 virtual slots)
 * Bound Solstice Entities: snapdragon, coldsnapdragon, iceweed
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class SnapdragonProps {
  constructor() {
    this.ProjectilePAM = ""; // +0x1c8
  }
}

export class PlantSnapdragon extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c008",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnapdragon", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["snapdragon", "coldsnapdragon", "iceweed"],
    referencedClipsAndEvents: [
      "BreathBurst",
      "WarmingRadius",
      "Play_SnapDragon",
      "Play_SnapDragon_PF",
      "use_action",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_breathBurst = null; // +0x10
    this.m_warmingRadius = null; // +0x18
  }

  // Helper sub_b9285c @ 0xb9285c: obtain ComponentMgr for plant entity
  resolveObjectWeakPtr(plant) {
    return { ownerPlant: plant || this.m_plant };
  }

  // Helper sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation with default null Sexy_Delegate0s
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    const p = this.m_plant;
    if (p) {
      p.m_pfDelegates = { onStart: null, onLoop: null, onEnd: null };
      p.m_isPlantFoodActive = true;
      if (!(Number(p.pfTimer) > 0)) {
        p.pfTimer = Math.max(1.0, Number(p.pfDuration || 2.7));
        p.pfElapsed = 0;
      }
    }
    return true;
  }

  // Helper sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown on m_plant
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    const p = this.m_plant;
    if (p) {
      p.m_isPlantFoodActive = false;
      p.m_pfDelegates = null;
      p.pfTimer = 0;
      p.pfAnimClip = null;
    }
    return true;
  }

  // Helper sub_eac7c4 @ 0xeac7c4: create and attach ComponentLinearBurst ("BreathBurst")
  resolveCreateAttachComponentLinearBurst(_compMgr, plant, name) {
    return {
      name: String(name || "BreathBurst"),
      owner: plant,
      powerProps: null,
      isPfMode: false,
      active: true,
    };
  }

  // Helper sub_e7231c @ 0xe7231c: create and attach ComponentWarmingRadius ("WarmingRadius")
  resolveCreateAttachComponentWarmingRadius(_compMgr, plant, name) {
    return {
      name: String(name || "WarmingRadius"),
      owner: plant,
      powerProps: null,
      active: true,
    };
  }

  // Helper sub_14d90fc @ 0x14d90fc / sub_14d91c8 @ 0x14d91c8 / sub_5d8abc @ 0x5d8abc
  wrapWeakPtr(val) {
    return val || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(fieldName, val) {
    this[fieldName] = val || null;
    return this[fieldName];
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ptr) {
    return !!(ptr && ptr.active !== false);
  }

  // Helper sub_cb813c @ 0xcb813c / sub_cb8138 @ 0xcb8138: lookup PowerPropertySheet entry by power type & PF flag
  resolveLookupPowerPropertySheetEntry(plant, powerType, isPf) {
    const prof = plant && plant.prof;
    if (powerType === 6) {
      return isPf ? (prof?.linearBurstPf || { type: "PowerPropsLinearBurst", isPf: true }) : (prof?.linearBurstNormal || { type: "PowerPropsLinearBurst", isPf: false });
    }
    if (powerType === 2) {
      return { type: "PowerPropsWarmingRadius", isPf: !!isPf };
    }
    return null;
  }

  // sub_cb8138 @ 0xcb8138
  resolveInternalStateHelper(plant, powerType, isPf) {
    return this.resolveLookupPowerPropertySheetEntry(plant, powerType, isPf);
  }

  // Helper sub_13bbb0c @ 0x13bbb0c / sub_13bc5a4 @ 0x13bc5a4: RTTI descriptors for WarmingRadius / LinearBurst power props
  getPowerPropertySheet() {
    return "PowerPropsWarmingRadius";
  }

  // sub_13bc5a4 @ 0x13bc5a4
  getPowerPropertySheetSecondary() {
    return "PowerPropsLinearBurst";
  }

  // Helper sub_77d090 @ 0x77d090: bind PowerPropsWarmingRadius onto ComponentWarmingRadius
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(warmingComp, powerProps) {
    if (warmingComp) {
      warmingComp.powerProps = powerProps;
    }
    return warmingComp;
  }

  // Helper sub_761f0c @ 0x761f0c: bind PowerPropsLinearBurst onto ComponentLinearBurst
  bindPowerPropsLinearBurstComponentLinearBurst(burstComp, powerProps, resetNextBurstTime) {
    if (burstComp) {
      burstComp.powerProps = powerProps;
      if (resetNextBurstTime) {
        burstComp.nextBurstTime = 3.4028235e38;
      }
    }
    return burstComp;
  }

  // Helper sub_10b0608 @ 0x10b0608: play spatial Wwise audio event
  playSoundEvent(plant, eventName, delay = 0.0) {
    const evt = String(eventName || "");
    const board = plant && plant.board;
    if (evt && board && typeof board._playSfx === "function" && delay <= 0.0) {
      board._playSfx(evt, plant.col ?? 4);
      return true;
    }
    return false;
  }

  // Helper sub_7629d8 @ 0x7629d8: query enemy zombies inside 3x2 / 3x3 BreathBurst grid cells
  queryEnemyZombiesInside(burstComp, board = null) {
    const p = this.m_plant;
    const activeBoard = board || (p && p.board) || null;
    if (!burstComp || !p || !activeBoard || !Array.isArray(activeBoard.zombies)) return [];
    return activeBoard.zombies.filter((z) => z && !z.dead && !z.hypnotized && Math.abs((z.row ?? 0) - (p.row ?? 0)) <= 1 && (z.col ?? 9) >= (p.col ?? 0) && (z.col ?? 0) <= (p.col ?? 0) + 2);
  }

  // Helper sub_76292c @ 0x76292c: query destructible / frozen grid items inside BreathBurst cells
  queryDestructibleFrozenGrid(burstComp, board = null) {
    const p = this.m_plant;
    const activeBoard = board || (p && p.board) || null;
    if (!burstComp || !p || !activeBoard || !Array.isArray(activeBoard.gridItems)) return [];
    return activeBoard.gridItems.filter((g) => g && !g.dead && g.destructible && Math.abs((g.row ?? 0) - (p.row ?? 0)) <= 1 && (g.col ?? 9) >= (p.col ?? 0) && (g.col ?? 0) <= (p.col ?? 0) + 2);
  }

  // Helper sub_ead6b4 @ 0xead6b4: spawn Snapdragon Plant Food fireball explosion PAM at plant rig anchor (layer 414000)
  resolveSpawnSnapdragonPlant() {
    const p = this.m_plant;
    const props = (p && (p.m_propertySheet || p.tierProps)) || null;
    const pamId = String(props?.ProjectilePAM || props?.PlantfoodExplosionPAM || "");
    if (!pamId || !p) return null;
    return {
      pam: pamId,
      clip: "plantfood",
      sortOrder: 414000,
      x: Number(p.m_posX ?? p.x ?? 0),
      y: Number(p.m_posY ?? p.y ?? 0),
    };
  }

  // Helper sub_76204c @ 0x76204c: trigger ComponentLinearBurst flame wave across target grid cells
  triggerComponentLinearBurstFlameWave(burstComp) {
    if (burstComp) {
      burstComp.triggeredCount = (burstComp.triggeredCount || 0) + 1;
    }
    return true;
  }

  // vfunc_7 @ 0xeac308
  initPlantFramework() {
    const mgr = this.resolveObjectWeakPtr(this.m_plant);
    const burst = this.resolveCreateAttachComponentLinearBurst(mgr, this.m_plant, "BreathBurst");
    this.assignWeakPtr("m_breathBurst", this.wrapWeakPtr(burst));

    const warming = this.resolveCreateAttachComponentWarmingRadius(mgr, this.m_plant, "WarmingRadius");
    this.assignWeakPtr("m_warmingRadius", this.wrapWeakPtr(warming));

    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const warmProps = this.resolveLookupPowerPropertySheetEntry(this.m_plant, 2, 0);
      if (this.resolveWeakPtr(warmProps) && warmProps.type === this.getPowerPropertySheet()) {
        this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, warmProps);
      }
    }
    return this.resetAttackAndReloadState();
  }

  // vfunc_18 @ 0xeadc50
  onPlantDying(board = null) {
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (!isPf) {
      const now = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
      if (this.m_plant) {
        this.m_plant.m_nextAttackTime = now + 0.7;
      }
      this.playSoundEvent(this.m_plant, "Play_SnapDragon", 0.0);
    }
    return null;
  }

  // vfunc_33 @ 0xeadd60
  updatePlantExpiration(board = null) {
    const zombies = this.queryEnemyZombiesInside(this.m_breathBurst, board);
    const gridItems = this.queryDestructibleFrozenGrid(this.m_breathBurst, board);
    if (zombies.length === 0 && gridItems.length === 0) {
      return false;
    }
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (isPf) {
      return false;
    }
    if (typeof this.triggerAttackAnim === "function") {
      this.triggerAttackAnim();
    }
    return true;
  }

  // vfunc_40 @ 0xeaccd8
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xeacce0
  activatePlantFood(board, ctx) {
    if (ctx) {
      const { LAWN_Y, CELL_H, PLANT_CELL_Y } = getApkShared();
      const { p, pam, rigApi, prof, tierProps, cx } = ctx;
      if (!(prof && prof.linearBurstPf)) {
        return this.invokeBaseActivatePlantFood(board, ctx);
      }
      const pfDurSn = (rigApi && pam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood", 2.70)
        : 2.70;
      let pfUseActSec = 0.8333;
      if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
        const evsSn = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
        const actEv = evsSn.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
        if (actEv && Number(actEv.timeSec) > 0) pfUseActSec = Number(actEv.timeSec);
      }
      p.pfTimer = pfDurSn;
      p.pfElapsed = 0;
      const exPamSn = String(tierProps.PlantfoodExplosionPAM || "POPANIM_EFFECTS_SNAPDRAGON_PLANTFOOD_FIREBALLS");
      board._getPam("popanim", exPamSn);
      board.pendingAmbushActions.push({
        rem: pfUseActSec,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          // PlantSnapdragon sub_ead6b4 (use_action while in PlantFood): PlantfoodExplosionPAM placed in plant's PAM frame
          const exPamObj = board._getPam("popanim", exPamSn);
          const plantAnc = (pam && Array.isArray(pam.anchor)) ? [pam.anchor[0], pam.anchor[1]] : null;
          if (plantAnc) {
            const exClip = (exPamObj && rigApi && rigApi.hasClip && rigApi.hasClip(exPamObj, "plantfood")) ? "plantfood" : "animation";
            board.splats.push({
              pam: exPamSn,
              clip: exClip,
              x: p.worldX ?? cx,
              y: LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H,
              scale: Number(p.baseScale || 1.0),
              pamAnchor: plantAnc,
              pamAnchorInPamUnits: true,
              elapsed: 0,
              clampToEnd: true,
              dur: exPamObj && rigApi && rigApi.getClipDuration ? rigApi.getClipDuration(exPamObj, exClip, 35.0 / 24.0) : 35.0 / 24.0,
              _fixedDuration: true,
            });
          }
          board._h2_triggerLinearBurst(p, prof, prof.linearBurstPf, true);
        },
      });
      return true;
    }

    this.invokeBaseActivatePlantFood(board, ctx);
    this.playSoundEvent(this.m_plant, "Play_SnapDragon_PF", 0.0);
    const burstPfProps = this.resolveInternalStateHelper(this.m_plant, 6, 1);
    const checkedBurst = burstPfProps && burstPfProps.type === this.getPowerPropertySheetSecondary() ? burstPfProps : null;
    this.bindPowerPropsLinearBurstComponentLinearBurst(this.m_breathBurst, checkedBurst || burstPfProps, 1);

    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const warmPfProps = this.resolveLookupPowerPropertySheetEntry(this.m_plant, 2, 1);
      if (this.resolveWeakPtr(warmPfProps) && warmPfProps.type === this.getPowerPropertySheet()) {
        this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, warmPfProps);
      }
    }
    return true;
  }

  // vfunc_42 @ 0xead16c
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    const burstNormProps = this.resolveInternalStateHelper(this.m_plant, 6, 0);
    const checkedBurst = burstNormProps && burstNormProps.type === this.getPowerPropertySheetSecondary() ? burstNormProps : null;
    this.bindPowerPropsLinearBurstComponentLinearBurst(this.m_breathBurst, checkedBurst || burstNormProps, 1);

    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const warmNormProps = this.resolveLookupPowerPropertySheetEntry(this.m_plant, 2, 0);
      if (this.resolveWeakPtr(warmNormProps) && warmNormProps.type === this.getPowerPropertySheet()) {
        this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, warmNormProps);
      }
    }
    return true;
  }

  // vfunc_86 @ 0xead590
  onPlantAnimEvent(eventName = "") {
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (isPf) {
      this.resolveSpawnSnapdragonPlant();
    }
    this.triggerComponentLinearBurstFlameWave(this.m_breathBurst);
    return 1;
  }

  // vfunc_116 @ 0xeac880
  resetAttackAndReloadState() {
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    const pfBit = isPf ? 1 : 0;

    if (this.resolveWeakPtr(this.m_breathBurst)) {
      const burstProps = this.resolveInternalStateHelper(this.m_plant, 6, pfBit);
      const checkedBurst = burstProps && burstProps.type === this.getPowerPropertySheetSecondary() ? burstProps : null;
      this.bindPowerPropsLinearBurstComponentLinearBurst(this.m_breathBurst, checkedBurst || burstProps, 0);
    }
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const warmProps = this.resolveLookupPowerPropertySheetEntry(this.m_plant, 2, pfBit);
      if (this.resolveWeakPtr(warmProps) && warmProps.type === this.getPowerPropertySheet()) {
        this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, warmProps);
      }
    }
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { p, prof } = ctx;
    const lbNorm = prof && prof.linearBurstNormal;
    if (lbNorm) {
      board._h2_triggerLinearBurst(p, prof, lbNorm, false);
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantSnapdragon", PlantSnapdragon, "PlantFramework", PlantSnapdragon.binaryMetadata);
export default PlantSnapdragon;
