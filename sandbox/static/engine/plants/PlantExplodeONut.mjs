/**
 * PlantExplodeONut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantExplodeONut.
 * RTTI Inheritance: PlantExplodeONut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246b2c8 (121 virtual slots)
 * Bound Solstice Entities: explodeonut, concealmint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

export class PlantExplodeONut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b2c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantExplodeONut", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["explodeonut", "concealmint"],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "Play_Plant_ExplodeONut_Blink",
      "Play_Plant_ExplodeONut_Blink_Reset",
      "POPANIM_EFFECTS_EXPLODEONUT_BLINK",
      "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK",
      "animation",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_explodeRadius = null; // +0x18: RtWeakPtr<ComponentDamageRadius>
    this.i32_20 = 0; // +0x20: m_currentBeepCount (0..8)
    this.m_plantArmor = null; // +0x10: inherited PlantWallnut armor shield component
    this._hasDetonated = false;
  }

  // sub_b9285c @ 0xb9285c: resolve Board instance from Plant entity (+0x70)
  resolveObjectWeakPtr(board = null) {
    const p = this.m_plant;
    return board || (p && p.m_board) || this.m_board || null;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dstRef, srcRef) {
    const val = srcRef ? srcRef.ptr : null;
    if (srcRef) srcRef.ptr = null;
    if (dstRef) dstRef.ptr = val;
    return val;
  }

  // sub_13bc0bc @ 0x13bc0bc: PowerPropsDamageRadius RTTI descriptor lookup
  resolveBcBcResolve() {
    return "PowerPropsDamageRadius";
  }

  // sub_cb7fa0 @ 0xcb7fa0: action PowerPropsDamageRadius accessor wrapper
  resolveActionPowerPropsDamageRadiusAccessor(actionObj) {
    return (actionObj && typeof actionObj === "object") ? actionObj : {};
  }

  // sub_e209cc @ 0xe209cc: PlantWallnut::initPlantFramework (vfunc_7)
  invokeBaseInitPlantFramework(board = null, prof = null, tierProps = null) {
    if (typeof super.vfunc_7_Init === "function") {
      return super.vfunc_7_Init(board, prof, tierProps);
    }
    if (typeof super.initPlantFramework === "function") {
      return super.initPlantFramework(board, prof, tierProps);
    }
    return 0;
  }

  // sub_e211ec @ 0xe211ec: PlantWallnut::isPlantIncapacitated (vfunc_81)
  invokeBaseIsPlantIncapacitated(smashSource = null, board = null) {
    const p = this.m_plant;
    if (p && p.pfArmor && (p.pfArmorHp || 0) > 0) {
      p.pfArmorHp = 0;
      p.pfArmor = false;
      p.pfHelmet = false;
      return 1;
    }
    if (p && smashSource) p.hp = 0;
    return typeof super.isPlantIncapacitated === "function" ? super.isPlantIncapacitated(smashSource, board) : 0;
  }

  // sub_105cef0 @ 0x105cef0: resolve PopAnim effect asset descriptor
  playEffectPopAnimClip(pamName) {
    return { pam: String(pamName || ""), valid: Boolean(pamName) };
  }

  // sub_6622f0 @ 0x6622f0: find or create named overlay effect slot on plant
  updateAloeInternal(plant, slotName) {
    if (!plant) return null;
    if (!plant._overlaySlots) plant._overlaySlots = {};
    if (!plant._overlaySlots[slotName]) {
      plant._overlaySlots[slotName] = { slot: slotName, pam: "", clip: "", loopMode: 0, offsetX: 0.0, offsetY: 0.0, active: false };
    }
    return plant._overlaySlots[slotName];
  }

  // sub_6614f0 @ 0x6614f0: bind PopAnim effect asset onto overlay slot
  updateAloeInternalSecondary(slotObj, assetDesc, offsetX = 0.0, offsetY = 0.0) {
    if (!slotObj) return null;
    slotObj.pam = assetDesc ? assetDesc.pam : "";
    slotObj.offsetX = Number(offsetX || 0.0);
    slotObj.offsetY = Number(offsetY || 0.0);
    return slotObj;
  }

  // sub_661c00 @ 0x661c00: play looping clip on bound overlay slot
  playLoopingClipOn(slotObj, clipName = "animation", loopMode = 2) {
    if (!slotObj) return null;
    slotObj.clip = String(clipName || "animation");
    slotObj.loopMode = loopMode | 0;
    slotObj.active = true;
    return slotObj;
  }

  // sub_6611a4 @ 0x6611a4: clear/detach overlay effect slot
  clearDetachOverlayEffect(slotObj) {
    if (!slotObj) return null;
    slotObj.active = false;
    slotObj.pam = "";
    return slotObj;
  }

  // sub_e22fa4 @ 0xe22fa4: construct and attach ComponentDamageRadius ("ExplodeRadius") to Board
  resolveConstructAttachComponentDamageRadius(board, ownerPlant, componentName = "ExplodeRadius") {
    const comp = {
      name: String(componentName || "ExplodeRadius"),
      owner: ownerPlant || this.m_plant || null,
      damageProps: null,
      tierDamage: 0,
      cooldownUntil: 0,
    };
    if (ownerPlant) {
      ownerPlant._explodeRadiusComponent = comp;
    }
    if (board && board._activeDamageRadiusComponents instanceof Set) {
      board._activeDamageRadiusComponents.add(comp);
    }
    return comp;
  }

  // sub_cfb730 @ 0xcfb730: copy PowerPropsDamageRadius (+0x40) from action slot 5 (sub_cb7fa0, sub_13bc0bc) into ComponentDamageRadius (+0x178)
  resolveCopyPowerPropsDamageRadiusAction(comp, radiusProps) {
    if (!comp) return null;
    comp.damageProps = radiusProps ? { ...radiusProps } : {};
    return comp;
  }

  // sub_64be3c @ 0x64be3c: evaluate TieredExplosions level override damage on Plant
  resolveBeQueryTieredExplosions(plant, tierProps = null) {
    const p = plant || this.m_plant;
    const props = tierProps || (p && p.tierProps) || {};
    const act5 = p && Array.isArray(p.actions) ? (p.actions[5] || p.actions[0] || null) : null;
    return Math.max(
      0,
      Math.trunc(
        Number(
          (p && (p.explodeDamage ?? p.dmg)) ??
            (act5 && (act5.BaseDamage ?? act5.Damage)) ??
            props.ExplosionDamage ??
            1800,
        ),
      ),
    );
  }

  // sub_12714b0 @ 0x12714b0: query effective max plant hitpoints (max(m_maxHealth +0xa8, PlantFramework::vfunc_29))
  queryEffectiveMaxPlant(plant = null, pProps = null) {
    const p = plant || this.m_plant;
    const baseMax = Number((p && p.maxHp) ?? (pProps && pProps.Hitpoints) ?? 3000);
    return Math.max(1, Math.trunc(baseMax));
  }

  // sub_a38d18 @ 0xa38d18: dispatch Wwise audio event on AudioMgr singleton (0x256a180)
  invokePostEvent(board, eventName) {
    const b = this.resolveObjectWeakPtr(board);
    if (b && typeof b._playSfx === "function" && eventName) {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_143b36c @ 0x143b36c: return true when PlantWallnut PF armor shield (+0x18) > 0.0f
  isactive(armorState = null) {
    const p = this.m_plant;
    const sh = armorState
      ? Number(armorState.hp ?? 0)
      : Number((p && p.pfArmor && p.pfArmorHp) || (this.m_plantArmor && this.m_plantArmor.hp) || 0);
    return sh > 0.0;
  }

  // sub_143b230 @ 0x143b230: absorb incoming damage against PF armor shield (+0x18), returning residual damage spec
  invokeAbsorbDamage(armorState, damageInfo) {
    const p = this.m_plant;
    const incoming = Math.max(0, Number((damageInfo && (damageInfo.amount ?? damageInfo.damage)) ?? damageInfo ?? 0));
    const outSpec = {
      source: (damageInfo && damageInfo.source) || null,
      amount: incoming,
      flags: (damageInfo && damageInfo.flags) || 0,
    };
    const curShield = armorState
      ? Number(armorState.hp ?? 0)
      : Number((p && p.pfArmor && p.pfArmorHp) || 0);
    if (curShield > 0.0) {
      if (incoming <= curShield) {
        const rem = curShield - incoming;
        if (armorState) armorState.hp = rem;
        if (p && p.pfArmor) p.pfArmorHp = rem;
        outSpec.amount = 0;
      } else {
        const overflow = incoming - curShield;
        if (armorState) armorState.hp = 0;
        if (p) {
          p.pfArmorHp = 0;
          p.pfArmor = false;
        }
        outSpec.amount = overflow;
      }
    }
    return outSpec;
  }

  // sub_f2ee58 @ 0xf2ee58: trigger ExplodeRadius ComponentDamageRadius (sub_cfb434) and spawn
  // POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK (sub_105cef0) at (x - 145, y - 200) scale 1.5 playing "animation"
  resolveAtScalePlaying(board = null) {
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    const comp = this.m_explodeRadius || (p && p._explodeRadiusComponent) || null;
    const expDmg = Number((comp && comp.tierDamage) || (p && p.explodeDamage) || 1800);
    if (p) {
      p._lastExplosionFx = {
        pam: "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK",
        clip: "animation",
        scale: 1.5,
        offsetX: -145.0,
        offsetY: -200.0,
        renderOrder: 300000,
      };
    }
    if (b && p && !this._hasDetonated && typeof b._executeInstantPlant === "function") {
      this._hasDetonated = true;
      b._executeInstantPlant({ ...p, dmg: expDmg, explodeDamage: expDmg });
    }
    return true;
  }

  // vfunc_7 @ 0xf2e7f0
  // Calls PlantWallnut_vfunc_7_0xe209cc, attaches "ExplodeRadius" ComponentDamageRadius (sub_b9285c, sub_e22fa4,
  // sub_14d90fc, sub_14d91c8), copies PowerPropsDamageRadius action[5] (sub_cb7fa0, sub_13bc0bc, sub_cfb730),
  // resolves TieredExplosions damage (sub_64be3c), and zeroes m_currentBeepCount (+0x20).
  initPlantFramework(board = null, prof = null, tierProps = null) {
    this.invokeBaseInitPlantFramework(board, prof, tierProps);
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    const comp = this.resolveConstructAttachComponentDamageRadius(b, p, "ExplodeRadius");
    const compWeak = this.wrapWeakPtr(comp);
    const radRef = { ptr: this.m_explodeRadius };
    this.m_explodeRadius = this.assignWeakPtr(radRef, compWeak);
    const actList = (p && Array.isArray(p.actions) && p.actions) || (tierProps && Array.isArray(tierProps.Actions) && tierProps.Actions) || [];
    const propsType = this.resolveBcBcResolve();
    const powerPropsDamageRadius = this.resolveActionPowerPropsDamageRadiusAccessor(actList[5] || actList[0] || (tierProps && tierProps.ExplodeRadius) || {});
    if (propsType) this.resolveCopyPowerPropsDamageRadiusAction(this.m_explodeRadius, powerPropsDamageRadius);
    const tierDmg = this.resolveBeQueryTieredExplosions(p, tierProps);
    this.m_explodeRadius.tierDamage = tierDmg;
    this.i32_20 = 0;
    this._hasDetonated = false;
    this.m_plantArmor = { hp: Number((p && p.pfArmorHp) || 0) };
    return tierDmg;
  }

  // vfunc_36 @ 0xf2f0f8
  // When in the final degrade stage (+0x104 == +0x100), steps 1/8th health thresholds (fv1_2 * 0.125f vs 8.0f - i32_20)
  // via sub_12714b0 and plays "Play_Plant_ExplodeONut_Blink" via sub_a38d18. Returns false so BoardUpdate continues normal plant tick.
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    if (!p || !(p.hp > 0)) return false;
    const maxHp = this.queryEffectiveMaxPlant(p, pProps);
    const totalStages = Math.max(1, Math.trunc(Number(p.numDamageStages ?? (pProps && pProps.DamageStages) ?? 3)));
    const stageSpan = maxHp / totalStages;
    const curStage = typeof p.damageStage === "number"
      ? p.damageStage
      : Math.min(totalStages, Math.max(1, totalStages - Math.floor(Math.max(0, p.hp - 1) / Math.max(1, stageSpan))));
    if (curStage === totalStages) {
      const stepUnit = Math.max(1e-3, stageSpan * 0.125);
      const ratioEighths = p.hp / stepUnit;
      if (ratioEighths < 8.0 - this.i32_20) {
        this.i32_20 = (this.i32_20 | 0) + 1;
        this.invokePostEvent(board, "Play_Plant_ExplodeONut_Blink");
      }
    }
    return false;
  }

  // vfunc_56 @ 0xf2f244
  // On degrade stage transition: if entering final stage (+0x104 == +0x100), resets i32_20 = 0, plays
  // "Play_Plant_ExplodeONut_Blink_Reset" (sub_a38d18), resolves "blink" effect slot (sub_6622f0), binds
  // "POPANIM_EFFECTS_EXPLODEONUT_BLINK" (sub_105cef0, sub_6614f0) at (0, -30) looping "animation" (sub_661c00);
  // otherwise clears the "blink" overlay slot (sub_6611a4).
  vfunc_56(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const maxHp = this.queryEffectiveMaxPlant(p, p.tierProps || null);
    const totalStages = Math.max(1, Math.trunc(Number(p.numDamageStages ?? 3)));
    const stageSpan = maxHp / totalStages;
    const curStage = typeof p.damageStage === "number"
      ? p.damageStage
      : Math.min(totalStages, Math.max(1, totalStages - Math.floor(Math.max(0, p.hp - 1) / Math.max(1, stageSpan))));
    if (curStage === totalStages) {
      this.i32_20 = 0;
      this.invokePostEvent(board, "Play_Plant_ExplodeONut_Blink_Reset");
      const slot = this.updateAloeInternal(p, "blink");
      const asset = this.playEffectPopAnimClip("POPANIM_EFFECTS_EXPLODEONUT_BLINK");
      this.updateAloeInternalSecondary(slot, asset, 0.0, -30.0);
      this.playLoopingClipOn(slot, "animation", 2);
      p._explodeONutBlinkOverlay = slot;
    } else if (p._explodeONutBlinkOverlay) {
      this.clearDetachOverlayEffect(p._explodeONutBlinkOverlay);
      p._explodeONutBlinkOverlay = null;
    }
    return 0;
  }

  // vfunc_77 @ 0xf2ebd0
  // Routes incoming damage through PlantWallnut PF armor shield (sub_143b36c, sub_143b230);
  // detonates via sub_f2ee58 whenever the PF armor shield breaks or remaining body HP <= residual damage!
  getWeaponSpawnOffset(damageInfo = null, board = null) {
    const p = this.m_plant;
    const armor = this.m_plantArmor || { hp: Number((p && p.pfArmorHp) || 0) };
    const hadArmor = this.isactive(armor);
    const outSpec = this.invokeAbsorbDamage(armor, damageInfo);
    const stillHasArmor = this.isactive(armor);
    const curHp = Number((p && p.hp) ?? 0);
    if ((hadArmor && !stillHasArmor) || curHp <= outSpec.amount) {
      this.resolveAtScalePlaying(board);
    }
    return outSpec;
  }

  // vfunc_81 @ 0xf2f218
  // On Gargantuar/heavy crush: triggers sub_f2ee58 explosion first, then delegates to PlantWallnut_vfunc_81_0xe211ec
  // (consumes PF armor shield via sub_143b3ac, or destroys plant via sub_1273244 if unshielded).
  isPlantIncapacitated(smashSource = null, board = null) {
    this.resolveAtScalePlaying(board);
    return this.invokeBaseIsPlantIncapacitated(smashSource, board);
  }
}

RtClassRegistry.registerOopClass("PlantExplodeONut", PlantExplodeONut, "PlantWallnut", PlantExplodeONut.binaryMetadata);
export default PlantExplodeONut;
