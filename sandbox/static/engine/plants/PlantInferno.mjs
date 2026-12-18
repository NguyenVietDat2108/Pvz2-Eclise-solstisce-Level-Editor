/**
 * PlantInferno.mjs
 * Pure ES6 implementation of libPVZ2.so PlantInferno.
 * RTTI Inheritance: PlantInferno -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2483098 (121 virtual slots)
 * Bound Solstice Entities: inferno
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantInferno extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483098",
    virtualSlotCount: 121,
    rttiChain: ["PlantInferno", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["inferno"],
    referencedClipsAndEvents: ["WarmingRadius"],
  });

  constructor(plant) {
    super(plant);
    this.m_warmingRadius = null;
  }

  // sub_b9285c @ 0xb9285c
  resolveObjectWeakPtr(plant) {
    if (!plant) return null;
    if (!plant.m_componentHost) {
      plant.m_componentHost = { owner: plant, components: {} };
    }
    return plant.m_componentHost;
  }

  // sub_e7231c @ 0xe7231c
  resolveInternalStateHelperCheck(compHost, ownerPlant, compName) {
    const comp = { name: compName, owner: ownerPlant, props: null };
    if (compHost && compHost.components) {
      compHost.components[compName] = comp;
    }
    return comp;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(refObj) {
    return refObj || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotValue) {
    this.m_warmingRadius = slotValue;
    return this.m_warmingRadius;
  }

  // sub_cb8138 @ 0xcb8138
  resolveInternalStateHelper(propsObj, powerCategory = 2, powerIndex = 0) {
    if (!propsObj) return null;
    if (Array.isArray(propsObj.Powers)) {
      return propsObj.Powers.find((pw) => pw && (pw.Type === powerCategory || pw.Index === powerIndex)) || propsObj.Powers[0] || null;
    }
    return propsObj.WarmingRadiusProps || null;
  }

  // sub_13bbb0c @ 0x13bbb0c
  getPowerPropertySheet() {
    return "PowerPropsWarmingRadius";
  }

  // sub_77d090 @ 0x77d090
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(warmingComp, warmingProps) {
    if (warmingComp) {
      warmingComp.props = warmingProps || { type: this.getPowerPropertySheet() };
    }
    return warmingComp;
  }

  // sub_fe198c @ 0xfe198c
  getInfernoProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      TornadoDuration: 3.0,
      PFTornadoDuration: 5.0,
      CycloneZombieCap: 3,
    };
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant, weaponSlot = 0, actionIdx = 0, board = null) {
    const b = board || (plant && plant.m_board) || null;
    const proj = {
      plant,
      weaponSlot,
      actionIdx,
      pierce: true,
      diesOnImpact: false,
      maxLifetime: 3.0,
      expireTime: 0.0,
      cycloneZombieCap: 3,
    };
    if (b && typeof b._makeProjectileFromPlant === "function" && Array.isArray(b.projectiles)) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const cx = LAWN_X + ((plant.col ?? 0) + 0.5) * CELL_W;
      const cy = LAWN_Y + ((plant.row ?? 0) + PLANT_CELL_Y) * CELL_H;
      const spec = (plant.actions && plant.actions[actionIdx] && plant.actions[actionIdx].projSpec) || plant.projectileSpec;
      const spd = ((spec && spec.speed) || 220) * BOARD_TO_PX;
      const liveProj = b._makeProjectileFromPlant(plant, cx + 32 * BOARD_TO_PX, cy - 16, plant.row ?? 0, spd, 0, 1.0, spec);
      liveProj.pierce = true;
      liveProj.diesOnImpact = false;
      b.projectiles.push(liveProj);
      return liveProj;
    }
    return proj;
  }

  // sub_12718f0 @ 0x12718f0
  isincapacitated(plant) {
    if (!plant) return 1;
    return Boolean(plant.isIncapacitated || (plant.frostStage || 0) >= 3 || (plant.stunTimer || 0) > 0) ? 1 : 0;
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(animRig) {
    if (!animRig) return 1;
    return animRig.isPlaying !== false ? 1 : 0;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = false;
    }
    return 1;
  }

  // vfunc_7 @ 0xfe131c
  initPlantFramework() {
    const p = this.m_plant;
    const host = this.resolveObjectWeakPtr(p);
    const comp = this.resolveInternalStateHelperCheck(host, p, "WarmingRadius");
    const weakComp = this.wrapWeakPtr(comp);
    this.assignWeakPtr(weakComp);
    const props = this.getInfernoProps();
    const powerProps = this.resolveInternalStateHelper(props, 2, 0);
    const expectedType = this.getPowerPropertySheet();
    const validWarmingProps = (powerProps && (!powerProps.type || powerProps.type === expectedType))
      ? powerProps
      : { type: expectedType };
    return this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, validWarmingProps);
  }

  // vfunc_16 @ 0xfe1704
  setupPlantAnimRig(board = null) {
    return this.onPlantDying(0, 1, board);
  }

  // vfunc_18 @ 0xfe1718
  onPlantDying(arg1 = 0, arg2 = 0, board = null) {
    void arg1;
    void arg2;
    const p = this.m_plant;
    if (!p) return null;
    const b = board || p.m_board || null;
    const props = this.getInfernoProps();
    const inPf = Boolean(p.m_inPlantFood || (p.pfTimer || 0) > 0);
    if (inPf) {
      p.m_activeActionIndex = 1;
      const proj = this.firePlantProjectileAt(p, 0, 1, b);
      const pfDur = Number((props && props.PFTornadoDuration) ?? 5.0);
      const curTime = Number((b && b.elapsedTime) || 0.0);
      proj.maxLifetime = pfDur;
      proj.expireTime = curTime + pfDur;
      proj.cycloneZombieCap = Number((props && props.CycloneZombieCap) ?? 3) | 0;
      p.m_activeActionIndex = -1;
      return proj;
    }
    const proj = this.firePlantProjectileAt(p, 0, 0, b);
    proj.maxLifetime = Number((props && props.TornadoDuration) ?? 3.0);
    return proj;
  }

  // vfunc_36 @ 0xfe1688
  updatePlantAbility(board = null, dt = null) {
    void board;
    const p = this.m_plant;
    if (p && !this.isincapacitated(p)) {
      if (p.m_state === 4 && !this.isAnimRigPlaying(p.m_animRig)) {
        if (p.m_animRig && typeof p.m_animRig.playIdle === "function") {
          p.m_animRig.playIdle();
        }
      }
    }
    if (typeof dt === "number") return false;
    return p || 0;
  }

  // vfunc_40 @ 0xfe1af0
  isInstantOrSingleUsePlant() {
    const st = this.m_plant ? this.m_plant.m_state : 0;
    return st !== 11 ? 1 : 0;
  }

  // vfunc_41 @ 0xfe1b04
  activatePlantFood(board = null, ctx = null) {
    const res = this.invokeBaseActivatePlantFood();
    const targetPlant = (ctx && ctx.p) || this.m_plant;
    if (targetPlant) {
      targetPlant.m_state = 11;
    }
    if (!ctx) return res;

    const { BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, tierProps, cx, cy } = ctx;
    const pfDurInf = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 75.0 / 30.0) : (75.0 / 30.0);
    const fireAtInf = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_special", "use_action"], 47.0 / 30.0)
      : (47.0 / 30.0);
    const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSpd = ((pfSpec && pfSpec.speed) || 260) * BOARD_TO_PX;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurInf, loop: false }];
    p.pfTimer = pfDurInf;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, fireAtInf),
      fn: () => {
        if (!board.plants.includes(p)) return;
        const ipr = board._makeProjectileFromPlant(p, cx + 32 * BOARD_TO_PX, cy - 16, p.row, pfSpd, 0, 1.0, pfSpec);
        ipr.pierce = true;
        ipr.diesOnImpact = false;
        ipr.maxLifetime = Number(tierProps.PFTornadoDuration || 3.05);
        board.projectiles.push(ipr);
      },
    });
  }

  // vfunc_42 @ 0xfe1b30
  onPlantFoodEnded() {
    const res = this.invokeBaseOnPlantFoodEnded();
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    return res;
  }

  // vfunc_96 @ 0xfe1700
  syncPlantAnimRigClips() {}
}

RtClassRegistry.registerOopClass("PlantInferno", PlantInferno, "PlantFramework", PlantInferno.binaryMetadata);
export default PlantInferno;
