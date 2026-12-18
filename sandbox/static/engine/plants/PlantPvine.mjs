/**
 * PlantPvine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPvine.
 * RTTI Inheritance: PlantPvine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2482838 (121 virtual slots)
 * Bound Solstice Entities: pvine
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PvineProps extends PlantPropertySheet {
  constructor() {
    super();
    this.PlantFoodProjectileCount = 1;
    this.BoostRadius = null;
  }
}

export class PlantPvine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482838",
    virtualSlotCount: 121,
    rttiChain: ["PlantPvine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["pvine"],
    referencedClipsAndEvents: ["BoostRadius"],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfood = {
      remainingShots: 0,
      interval: 0,
      nextFireTime: 0,
    };
    this.m_boostRadius = null;
    this._auraEffect = null;
  }

  // sub_b9285c @ 0xb9285c: Plant::GetComponentRunner (+112)
  resolveObjectWeakPtr(plant) {
    if (!plant) return null;
    if (!plant.m_componentRunner) {
      plant.m_componentRunner = { components: new Map() };
    }
    return plant.m_componentRunner;
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle wrapping target
  wrapWeakPtr(target) {
    const resolved = target && target.target !== undefined ? target.target : (target || null);
    return { target: resolved, valid: Boolean(resolved) };
  }

  // sub_14d91c8 @ 0x14d91c8: reset and move-assign RtWeakPtr handle
  assignWeakPtr(srcHandle) {
    return srcHandle && srcHandle.target !== undefined ? srcHandle.target : (srcHandle || null);
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid
  resolveWeakPtr(ptr) {
    if (!ptr) return 0;
    return Boolean(ptr.target !== undefined ? ptr.target : ptr) ? 1 : 0;
  }

  // sub_1194f78 @ 0x1194f78: ComponentFamilyConditionRadius::GetRtClass()
  invokeGetRtClass() {
    return "ComponentFamilyConditionRadius";
  }

  // sub_63fa58 @ 0x63fa58: ComponentRunner::FindComponentByName
  invokeFindComponentByName(compRunner, compName) {
    if (compRunner && compRunner.components instanceof Map && compRunner.components.has(compName)) {
      return compRunner.components.get(compName);
    }
    return this.m_boostRadius;
  }

  // sub_1276144 @ 0x1276144: Plant::FireStandardProjectile
  firePlantProjectileAt(plant, arg1 = 0, arg2 = 0) {
    if (plant && typeof plant.fireProjectile === "function") {
      return plant.fireProjectile(arg1, arg2);
    }
    return 1;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_fdfe70 @ 0xfdfe70: resolve PvineProps from m_plant->m_propertySheet
  resolveResolvePvinePropsPlant() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || new PvineProps();
  }

  // sub_fdfa38 @ 0xfdfa38: attach POPANIM_EFFECTS_PVINE_EFFECT aura at (0, -10) sort offset -2000
  resolveAttachPOPANIMEFFECTS() {
    const p = this.m_plant;
    this._auraEffect = {
      pam: "POPANIM_EFFECTS_PVINE_EFFECT",
      clip: "animation",
      offsetX: 0,
      offsetY: -10,
      sortOffset: -2000,
      active: true,
    };
    if (p) p._pvineAuraEffect = this._auraEffect;
    return this._auraEffect;
  }

  // sub_fdfce8 @ 0xfdfce8: detach active P-vine aura effect
  resolveDetachActiveVine() {
    if (this._auraEffect) {
      this._auraEffect.active = false;
    }
    this._auraEffect = null;
    if (this.m_plant) this.m_plant._pvineAuraEffect = null;
    return 0;
  }

  // sub_fe0370 @ 0xfe0370: construct & attach ComponentFamilyConditionRadius ("BoostRadius")
  resolveConstructAttachComponentFamilyConditionRadius(compRunner, ownerHandle, name) {
    const comp = {
      type: this.invokeGetRtClass(),
      name,
      owner: ownerHandle && ownerHandle.target !== undefined ? ownerHandle.target : ownerHandle,
      props: null,
    };
    if (compRunner && typeof compRunner === "object") {
      if (!compRunner.components) compRunner.components = new Map();
      compRunner.components.set(name, comp);
    }
    return comp;
  }

  // sub_1195708 @ 0x1195708: configure ComponentFamilyConditionRadius props (+0x1c8 BoostRadius)
  resolveConfigureComponentFamilyConditionRadiusProps(comp, radiusProps) {
    if (!comp) return null;
    comp.props = radiusProps || null;
    return comp;
  }

  // sub_7d7c80 @ 0x7d7c80: initialize PeashooterPlantfood volley helper (+0x10)
  resolveInitializesPeashooterPlantfoodRapid(projectileCount, durationSec, curTime = 0) {
    const cnt = Math.max(1, Math.trunc(Number(projectileCount) || 1));
    const dur = Math.max(0.05, Number(durationSec) || 2.0);
    this.m_plantfood = {
      remainingShots: cnt,
      totalShots: cnt,
      duration: dur,
      interval: dur / cnt,
      nextFireTime: curTime,
    };
    return this.m_plantfood;
  }

  // sub_7d7d1c @ 0x7d7d1c: step PeashooterPlantfood volley firing (MT19937 0x14ceebc uniform [0, 1] speed scale 1.0 + u * 0.7)
  stepPeashooterPlantfoodStreamSin(board = null, curTime = null) {
    const p = this.m_plant;
    const pf = this.m_plantfood;
    if (!p || !pf || pf.remainingShots <= 0) return 0;
    const b = board || p.m_board || null;
    const now = typeof curTime === "number" ? curTime : Number((b && b.elapsed) || 0);
    let fired = 0;
    while (pf.remainingShots > 0 && now >= pf.nextFireTime) {
      pf.remainingShots -= 1;
      pf.nextFireTime += Math.max(0.01, pf.interval || 0.033);
      // MT19937 PRNG 0x14ceebc uniform float [0.0, 1.0) -> speed multiplier 1.0 + u * 0.7 (0x7d7d1c)
      const jitter = 1.0 + Math.random() * 0.7;
      p._lastPfProjSpeedScale = jitter;
      fired += 1;
    }
    return fired;
  }

  // vfunc_7 @ 0xfe014c
  initPlantFramework() {
    const p = this.m_plant;
    const compRunner = this.resolveObjectWeakPtr(p);
    const props = this.resolveResolvePvinePropsPlant();
    const ownerHandle = this.wrapWeakPtr(p);
    const boostComp = this.resolveConstructAttachComponentFamilyConditionRadius(compRunner, ownerHandle, "BoostRadius");
    this.m_boostRadius = this.assignWeakPtr(this.wrapWeakPtr(boostComp));
    this.resolveConfigureComponentFamilyConditionRadiusProps(this.m_boostRadius, props && props.BoostRadius);
    return this.resolveAttachPOPANIMEFFECTS();
  }

  // vfunc_18 @ 0xfdffcc
  onPlantDying(arg1 = 0, arg2 = 0) {
    const p = this.m_plant;
    const pfActive = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && (p.pfTimer || 0) > 0);
    if (pfActive) return 0;
    return this.firePlantProjectileAt(p, arg1, arg2);
  }

  // vfunc_38 @ 0xfe0028
  fireAttack(board = null, ctx = null) {
    getApkShared();
    if (ctx && typeof super.fireAttack === "function") {
      return super.fireAttack(board, ctx);
    }
    return this.stepPeashooterPlantfoodStreamSin(board);
  }

  // vfunc_40 @ 0xfdfe08
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xfdfe10
  activatePlantFood(board = null, ctx = null) {
    const props = this.resolveResolvePvinePropsPlant();
    const p = (ctx && ctx.p) || this.m_plant;
    const tierProps = (ctx && ctx.tierProps) || props || {};
    const pfDurPv = Math.max(0.5, Number((p && p.pfDuration) || tierProps.PlantFoodDurationSeconds || 2.0));
    const pfCntPv = Math.max(1, Math.round(Number((p && p.pfProjectileCount) || tierProps.PlantFoodProjectileCount || 60)));
    const now = Number((board && board.elapsed) || 0);
    this.resolveInitializesPeashooterPlantfoodRapid(pfCntPv, pfDurPv, now);

    if (!ctx) {
      this.invokeBaseActivatePlantFood(board, ctx);
      return true;
    }

    const { pam, rigApi } = ctx;
    const stDurPv = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 4.0 / 30.0)
      : 0;
    const lpDurPv = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 3.0 / 30.0)
      : (3.0 / 30.0);
    const enDurPv = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 21.0 / 30.0)
      : 0;
    if (stDurPv > 0 && enDurPv > 0) {
      p._pfClipSeq = [
        { clip: "plantfood_start", dur: stDurPv, loop: false },
        { clip: "plantfood_loop", dur: pfDurPv, loop: true, oneLoopDur: lpDurPv },
        { clip: "plantfood_end", dur: enDurPv, loop: false },
      ];
      p.pfTimer = stDurPv + pfDurPv + enDurPv;
    } else {
      p.pfTimer = pfDurPv;
      p.pfAnimClip = (pam && pam.clips && pam.clips.plantfood_loop) ? "plantfood_loop" : "plantfood";
    }
    p.pfElapsed = 0;
    p.pfDurationActual = pfDurPv;
    p.pfProjectileCount = pfCntPv;
    p.pfStreamRem = pfCntPv;
    p.pfStreamDur = pfDurPv;
    p.pfStreamTimer = -stDurPv;
    return true;
  }

  // vfunc_92 @ 0xfe042c
  onShadowOrNetworkPowered() {
    return this.resolveDetachActiveVine();
  }

  // vfunc_93 @ 0xfe0434
  onShadowOrNetworkDepowered() {
    return this.resolveAttachPOPANIMEFFECTS();
  }

  // vfunc_116 @ 0xfe043c
  resetAttackAndReloadState() {
    const p = this.m_plant;
    const compRunner = this.resolveObjectWeakPtr(p);
    const comp = this.invokeFindComponentByName(compRunner, "BoostRadius");
    const wantClass = this.invokeGetRtClass();
    if (!this.resolveWeakPtr(comp) || (comp.type && comp.type !== wantClass)) return 0;
    const props = this.resolveResolvePvinePropsPlant();
    this.resolveConfigureComponentFamilyConditionRadiusProps(comp, props && props.BoostRadius);
    return 1;
  }
}

RtClassRegistry.registerOopClass("PvineProps", PvineProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantPvine", PlantPvine, "PlantFramework", PlantPvine.binaryMetadata);
export default PlantPvine;
