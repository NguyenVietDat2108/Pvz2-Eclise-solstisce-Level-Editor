/**
 * PlantMurkadamia.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMurkadamia.
 * RTTI Inheritance: PlantMurkadamia -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247e1c8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantMurkadamia extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247e1c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantMurkadamia", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantAnimRig_Murkadamia", "Play_Chomp_Soft"],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfoodShield = null;
    this.m_murkShield = null;
    this.m_shadowBoosted = false;
    this.m_isReflectingAnim = false;
    this.m_lastDamageReflectedTime = 3.4028235e38;
    this.m_tentacleEffect = null;
  }

  // sub_fbefb8 @ 0xfbefb8
  getMurkadamiaProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      MurkRegenerationDelay: 3.0,
      MurkRegenerationDPS: 5.0,
      MurkArmorMax: 1000.0,
      MurkArmorInitial: 5000.0,
      MurkReflectionDamage: 0.5,
      MurkDamageAnimThreshold: 0.5,
      MurkUnboostedLayers: [],
      MurkBoostedLayers: [],
      BoostAnimLayers: {},
    };
  }

  // sub_143a874 @ 0x143a874
  allocateShieldEntityRecord() {
    return "Shield";
  }

  // sub_143b604 @ 0x143b604
  updateMurkadamiaInternal() {
    return "RegeneratingShield";
  }

  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(shieldType, layerCode = 65, active = 1) {
    return {
      shieldType,
      layerCode,
      active: Boolean(active),
      hp: 0.0,
      maxHp: 0.0,
      regenDelay: 0.0,
      regenDps: 0.0,
      cooldownRem: 0.0,
      rigOwner: null,
    };
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(refObj) {
    return refObj || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotName, val) {
    this[slotName] = val;
    return val;
  }

  // sub_cb7fa0 @ 0xcb7fa0
  resolveInternalStateHelper(props, powerType = 4) {
    const powers = (props && Array.isArray(props.Powers)) ? props.Powers : [];
    return powers.find((pw) => pw && (pw.type === powerType || pw.objclass === "PowerPropsPlantfoodArmor")) || {
      ArmorAmount: Number((props && props.PlantfoodArmor) ?? 4000.0),
    };
  }

  // sub_13bb7c8 @ 0x13bb7c8
  resolveBbResolveShieldHitpoints() {
    return "PowerPropsPlantfoodArmor";
  }

  // sub_143b094 @ 0x143b094
  bindShieldOwnerProps(shield, maxArmor) {
    if (shield) {
      shield.maxHp = Math.max(0.0, Number(maxArmor || 0.0));
    }
    return shield;
  }

  // sub_143b0a0 @ 0x143b0a0
  resolveAttachPlantAnimRigBlockoli(shield, rigRef) {
    if (shield) {
      shield.rigOwner = rigRef || null;
    }
    return shield;
  }

  // sub_143bac8 @ 0x143bac8
  updateMurkadamiaInternalSecondary(shield, initialHp, maxHp, regenDelay, regenDps) {
    if (shield) {
      shield.maxHp = Math.max(0.0, Number(maxHp || 0.0));
      shield.hp = Math.min(shield.maxHp, Math.max(0.0, Number(initialHp || 0.0)));
      shield.regenDelay = Math.max(0.0, Number(regenDelay || 0.0));
      shield.regenDps = Math.max(0.0, Number(regenDps || 0.0));
    }
    return shield;
  }

  // sub_fbf118 @ 0xfbf118
  updateMurkadamiaInternalTertiary() {
    const props = this.getMurkadamiaProps();
    const layers = this.m_shadowBoosted
      ? (Array.isArray(props.MurkBoostedLayers) ? props.MurkBoostedLayers : [])
      : (Array.isArray(props.MurkUnboostedLayers) ? props.MurkUnboostedLayers : []);
    if (this.m_plant) {
      this.m_plant._murkActiveLayers = layers;
    }
    return layers;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, sfxName, delaySec = 0.0, board = null) {
    const b = board || (plant && plant.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(sfxName);
      return 1;
    }
    return 0;
  }

  // sub_fbf274 @ 0xfbf274
  updateMurkadamiaInternalQuaternary() {
    if (this.m_tentacleEffect) {
      this.m_tentacleEffect.expired = true;
      this.m_tentacleEffect = null;
    }
    return 0;
  }

  // sub_143bad8 @ 0x143bad8
  updateMurkadamiaInternalPhaseFive(murkShield, dt = 1.0 / 60.0) {
    if (!murkShield || !this.m_shadowBoosted) return 0;
    if (murkShield.cooldownRem > 0.0) {
      murkShield.cooldownRem = Math.max(0.0, murkShield.cooldownRem - dt);
      return 0;
    }
    if (murkShield.hp < murkShield.maxHp && murkShield.regenDps > 0.0) {
      murkShield.hp = Math.min(murkShield.maxHp, murkShield.hp + murkShield.regenDps * dt);
      return 1;
    }
    return 0;
  }

  // sub_fbf340 @ 0xfbf340
  updateMurkadamiaInternalPhaseSix() {
    const p = this.m_plant;
    if (!p) return 0;
    const murkHp = this.m_murkShield ? Number(this.m_murkShield.hp || 0.0) : 0.0;
    const murkMax = this.m_murkShield ? Math.max(1.0, Number(this.m_murkShield.maxHp || 1.0)) : 1.0;
    p._murkJellyStage = murkHp <= 0.0 ? 0 : (murkHp / murkMax >= 0.5 ? 2 : 1);
    return p._murkJellyStage;
  }

  // sub_127bbdc @ 0x127bbdc
  updateDusklobberInternal(plant) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.shadowPowered || p.m_shadowBoosted)) ? 1 : 0;
  }

  // sub_fc0ca4 @ 0xfc0ca4
  updateMurkadamiaInternalPhaseSeven() {
    const props = this.getMurkadamiaProps();
    if (this.m_murkShield && this.m_murkShield.hp <= 0.0) {
      const initHp = Math.min(Number(props.MurkArmorMax ?? 1000.0), Number(props.MurkArmorInitial ?? 500.0));
      this.m_murkShield.hp = Math.max(0.0, initHp);
    }
    return 1;
  }

  // sub_fc1050 @ 0xfc1050
  updateMurkadamiaInternalPhaseEight() {
    if (this.m_murkShield) {
      this.m_murkShield.hp = 0.0;
    }
    this.updateMurkadamiaInternalQuaternary();
    return 0;
  }

  // sub_9dbedc @ 0x9dbedc
  invokePlayLooping(animRig, isReflecting) {
    this.m_isReflectingAnim = Boolean(isReflecting);
    if (animRig && typeof animRig.setReflecting === "function") {
      animRig.setReflecting(this.m_isReflectingAnim);
    }
    return this.m_isReflectingAnim ? 1 : 0;
  }

  // sub_143b414 @ 0x143b414
  isdamaged(shield) {
    if (!shield) return 0;
    return Number(shield.hp || 0.0) < Number(shield.maxHp || 0.0) ? 1 : 0;
  }

  // sub_1274648 @ 0x1274648
  updateAloeInternal(plant) {
    const p = plant || this.m_plant;
    if (p && typeof p.maxHp === "number" && p.maxHp > 0) {
      p.hp = p.maxHp;
    }
    return 1;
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

  // sub_143b36c @ 0x143b36c
  isactive(shield) {
    return Boolean(shield && Number(shield.hp || 0.0) > 0.0);
  }

  // sub_143b230 @ 0x143b230
  invokeAbsorbDamage(shield, dmgInfo) {
    const incoming = Number((dmgInfo && dmgInfo.damage) || 0.0);
    const out = Object.assign({}, dmgInfo || {}, { damage: incoming });
    if (!shield || Number(shield.hp || 0.0) <= 0.0 || incoming <= 0.0) {
      return out;
    }
    const absorbed = Math.min(Number(shield.hp), incoming);
    shield.hp = Math.max(0.0, Number(shield.hp) - absorbed);
    if (typeof shield.regenDelay === "number" && shield.regenDelay > 0.0) {
      shield.cooldownRem = shield.regenDelay;
    }
    out.damage = Math.max(0.0, incoming - absorbed);
    return out;
  }

  // sub_fbf7d8 @ 0xfbf7d8
  applyMurkadamiaDamage(attacker, absorbedDamage) {
    if (!attacker || absorbedDamage <= 0.0) return 0;
    const props = this.getMurkadamiaProps();
    const reflRatio = Number(props.MurkReflectionDamage ?? 0.5);
    const reflected = absorbedDamage * reflRatio;
    const p = this.m_plant;
    const b = p && p.m_board;
    this.m_lastDamageReflectedTime = Number((b && b.elapsedTime) || 0.0);
    if (b && typeof b._damageZombie === "function") {
      b._damageZombie(attacker, reflected, true, [], false, { damageFlags: ["bypass_shield"] });
    } else if (typeof attacker.hp === "number") {
      attacker.hp = Math.max(0, attacker.hp - reflected);
    }
    return reflected;
  }

  // sub_c45914 @ 0xc45914
  updateMurkadamiaInternalStageNine(dstInfo, srcInfo) {
    if (!dstInfo || !srcInfo) return srcInfo;
    Object.assign(dstInfo, srcInfo);
    return dstInfo;
  }

  // sub_143b3ac @ 0x143b3ac
  invokeHandleIncapacitateCheck(shield, smashInfo) {
    if (!this.isactive(shield)) return 0;
    const cost = Number((smashInfo && smashInfo.damage) || shield.hp);
    shield.hp = Math.max(0.0, Number(shield.hp) - cost);
    return 1;
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant, deathFlags, killer = null) {
    if (!plant) return 0;
    plant.m_dying = true;
    plant.m_deathFlags = deathFlags;
    plant.hp = 0;
    return 1;
  }

  // sub_143b3e0 @ 0x143b3e0
  updateMurkadamiaInternalStageTen(shield, queryArg) {
    return this.isactive(shield) ? 1 : 0;
  }

  // sub_14d5764 @ 0x14d5764
  updateMoonFlowerInternal(fmt, val) {
    return String(fmt).replace("%.2f", Number(val || 0.0).toFixed(2));
  }

  // sub_60fb50 @ 0x60fb50
  updateMoonFlowerInternalSecondary(outContainer, formattedStr) {
    if (outContainer && typeof outContainer === "object") {
      outContainer.text = formattedStr;
    }
    return formattedStr;
  }

  // vfunc_7 @ 0xfbe988
  initPlantFramework() {
    const props = this.getMurkadamiaProps();
    const p = this.m_plant;
    const rig = (p && p.m_animRig) || { rigClass: "PlantAnimRig_Murkadamia" };
    const rigRef = this.wrapWeakPtr(rig);

    const pfShield = this.resolveAeCcRegister(this.allocateShieldEntityRecord(), 65, 1);
    this.assignWeakPtr("m_plantfoodShield", this.wrapWeakPtr(pfShield));
    const pfPower = this.resolveInternalStateHelper(props, 4);
    const pfClassTag = this.resolveBbResolveShieldHitpoints();
    const pfMax = pfClassTag ? Number(pfPower.ArmorAmount ?? 4000.0) : 4000.0;
    this.bindShieldOwnerProps(this.m_plantfoodShield, pfMax);
    this.resolveAttachPlantAnimRigBlockoli(this.m_plantfoodShield, rigRef);

    const murkShield = this.resolveAeCcRegister(this.updateMurkadamiaInternal(), 66, 1);
    this.assignWeakPtr("m_murkShield", this.wrapWeakPtr(murkShield));
    this.updateMurkadamiaInternalSecondary(
      this.m_murkShield,
      0.0,
      Number(props.MurkArmorMax ?? 1000.0),
      Number(props.MurkRegenerationDelay ?? 3.0),
      Number(props.MurkRegenerationDPS ?? 5.0)
    );
    this.resolveAttachPlantAnimRigBlockoli(this.m_murkShield, rigRef);

    this.m_lastDamageReflectedTime = 3.4028235e38;
    return this.updateMurkadamiaInternalTertiary();
  }

  // vfunc_15 @ 0xfc0150
  playBeingEatenSound(board = null) {
    return this.playSoundEvent(this.m_plant, "Play_Chomp_Soft", 0.0, board);
  }

  // vfunc_30 @ 0xfbf270
  onPlantConditionChanged() {
    return this.updateMurkadamiaInternalQuaternary();
  }

  // vfunc_36 @ 0xfc1198
  updatePlantAbility(board = null, dt = null) {
    const stepDt = typeof dt === "number" ? dt : (1.0 / 60.0);
    this.updateMurkadamiaInternalPhaseFive(this.m_murkShield, stepDt);
    this.updateMurkadamiaInternalPhaseSix();

    const p = this.m_plant;
    const boostedNow = Boolean(this.updateDusklobberInternal(p));
    if (this.m_shadowBoosted !== boostedNow) {
      this.m_shadowBoosted = boostedNow;
      if (boostedNow) {
        this.updateMurkadamiaInternalPhaseSeven();
      } else {
        this.updateMurkadamiaInternalPhaseEight();
      }
      this.updateMurkadamiaInternalTertiary();
    }

    if (this.m_lastDamageReflectedTime < 3.4028235e38) {
      const b = board || (p && p.m_board) || null;
      const now = Number((b && b.elapsedTime) || 0.0);
      const rig = (p && p.m_animRig) || { rigClass: "PlantAnimRig_Murkadamia" };
      if (now - this.m_lastDamageReflectedTime < 0.5) {
        this.invokePlayLooping(rig, true);
      } else {
        this.invokePlayLooping(rig, false);
        this.m_lastDamageReflectedTime = 3.4028235e38;
      }
    }

    if (typeof dt === "number") return false;
    return 0;
  }

  // vfunc_40 @ 0xfbf9fc
  isInstantOrSingleUsePlant() {
    if (this.isdamaged(this.m_plantfoodShield)) {
      return 1;
    }
    if (this.updateDusklobberInternal(this.m_plant) && this.isdamaged(this.m_murkShield)) {
      return 1;
    }
    return 0;
  }

  // vfunc_41 @ 0xfbfb44
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant;
    this.updateAloeInternal(p);
    if (p) p.m_state = 5;
    this.invokeBaseActivatePlantFood();
    if (this.m_plantfoodShield && this.isdamaged(this.m_plantfoodShield)) {
      this.m_plantfoodShield.hp = this.m_plantfoodShield.maxHp;
    }
    if (this.updateDusklobberInternal(p) && this.m_murkShield && this.isdamaged(this.m_murkShield)) {
      this.m_murkShield.hp = this.m_murkShield.maxHp;
    }
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return 1;
  }

  // vfunc_42 @ 0xfbfd78
  onPlantFoodEnded() {
    const res = this.invokeBaseOnPlantFoodEnded();
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    return res;
  }

  // vfunc_49 @ 0xfbfda4
  hasPlantArmorShield() {
    return this.isactive(this.m_plantfoodShield) ? 1 : 0;
  }

  // vfunc_50 @ 0xfbfe68
  getPlantArmorShieldStats(outCur = null, outMax = null) {
    const hp = this.m_plantfoodShield ? Math.trunc(Number(this.m_plantfoodShield.hp || 0)) : 0;
    const maxHp = this.m_plantfoodShield ? Math.trunc(Number(this.m_plantfoodShield.maxHp || 0)) : 0;
    if (outCur && typeof outCur === "object") outCur.value = hp;
    if (outMax && typeof outMax === "object") outMax.value = maxHp;
    return { hp, maxHp };
  }

  // vfunc_77 @ 0xfbf520
  getWeaponSpawnOffset(dmgInfo = null, outInfo = null) {
    const origDmg = Number((dmgInfo && dmgInfo.damage) || 0.0);
    const afterMurk = this.invokeAbsorbDamage(this.m_murkShield, dmgInfo || { damage: 0.0 });
    if (origDmg > afterMurk.damage) {
      const contactFlags = Number((dmgInfo && dmgInfo.contactFlags) ?? 1);
      if ((contactFlags & 5) !== 0) {
        this.applyMurkadamiaDamage(dmgInfo && dmgInfo.attacker, origDmg - afterMurk.damage);
      }
    }
    const afterPf = this.invokeAbsorbDamage(this.m_plantfoodShield, afterMurk);
    if (outInfo && typeof outInfo === "object") {
      return this.updateMurkadamiaInternalStageNine(outInfo, afterPf);
    }
    return this.updateMurkadamiaInternalStageNine(afterMurk, afterPf);
  }

  // vfunc_81 @ 0xfbffa8
  isPlantIncapacitated(smashInfo = null) {
    if (!this.invokeHandleIncapacitateCheck(this.m_plantfoodShield, smashInfo)) {
      return this.destroyOwningPlant(this.m_plant, 0x1000000000, 0);
    }
    return 1;
  }

  // vfunc_83 @ 0xfc0084
  isPlantPerformingSpecial(queryArg = null) {
    return this.updateMurkadamiaInternalStageTen(this.m_plantfoodShield, queryArg) ? 1 : 0;
  }

  // vfunc_118 @ 0xfc15d0
  getDebugOverlayText(outStr = null) {
    const hp = this.m_murkShield ? Number(this.m_murkShield.hp || 0.0) : 0.0;
    if (hp > 0.0) {
      const text = this.updateMoonFlowerInternal(`
MurkShield %.2f`, hp);
      return this.updateMoonFlowerInternalSecondary(outStr, text);
    }
    return "";
  }
}

RtClassRegistry.registerOopClass("PlantMurkadamia", PlantMurkadamia, "PlantFramework", PlantMurkadamia.binaryMetadata);
export default PlantMurkadamia;
