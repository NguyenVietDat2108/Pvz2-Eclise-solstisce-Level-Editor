/**
 * PlantPhatBeet.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPhatBeet.
 * RTTI Inheritance: PlantPhatBeet -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244e758 (121 virtual slots)
 * Bound Solstice Entities: phatbeet
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPhatBeet extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244e758",
    virtualSlotCount: 121,
    rttiChain: ["PlantPhatBeet", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["phatbeet"],
    referencedClipsAndEvents: ["BeetsRadius", "BeetsRadiusPlantfood"],
  });

  constructor(plant) {
    super(plant);
    this.m_attacksUntilPowerful = 0;       // +0x10
    this.m_timeOfNextAttack = 0.0;         // +0x14
    this.m_damageRadius = null;            // +0x18: "BeetsRadius" ComponentDamageRadius
    this.m_plantfoodDamageRadius = null;   // +0x20: "BeetsRadiusPlantfood" ComponentDamageRadius
  }

  // sub_e30f08 @ 0xe30f08: resolve PhatBeetProps (+0x1c4 PowerfulAttackRatioMin, +0x1c8 PowerfulAttackRatioMax)
  resolveResolvePhatBeetPropsPowerfulAttackRatioMin(pProps = null) {
    if (pProps && typeof pProps === "object") return pProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_e30db4 @ 0xe30db4: roll next m_attacksUntilPowerful via MT19937 sub_14a4318 uniform [PowerfulAttackRatioMin..PowerfulAttackRatioMax]
  resolveRollNextAttacksUntilPowerful(pProps = null) {
    const props = this.resolveResolvePhatBeetPropsPowerfulAttackRatioMin(pProps);
    const minRatio = Math.max(1, Math.round(Number(props.PowerfulAttackRatioMin ?? 4)));
    const maxRatio = Math.max(minRatio, Math.round(Number(props.PowerfulAttackRatioMax ?? 6)));
    this.m_attacksUntilPowerful = this.resolveSampleMTUniform(minRatio, maxRatio);
    return this.m_attacksUntilPowerful;
  }

  // sub_e310d0 @ 0xe310d0: configure m_damageRadius for powerful pulse ("BeetsRadius" index 1)
  resolveConfigureDamageRadiusPowerful() {
    if (this.m_damageRadius) {
      this.m_damageRadius.mode = "powerful";
      this.m_damageRadius.radiusIndex = 1;
    }
    return this.m_damageRadius;
  }

  // sub_e312fc @ 0xe312fc: configure m_damageRadius for regular pulse ("BeetsRadius" index 0)
  resolveConfigureDamageRadiusRegular() {
    if (this.m_damageRadius) {
      this.m_damageRadius.mode = "normal";
      this.m_damageRadius.radiusIndex = 0;
    }
    return this.m_damageRadius;
  }

  // sub_e31ab4 @ 0xe31ab4: check if attack timer elapsed and hostile targets exist within BeetsRadius
  resolveCheckAttackTimer(board) {
    const p = this.m_plant || null;
    if (!board || !p || !Array.isArray(board.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const pCx = LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W;
    return board.zombies.some((z) => {
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut) return false;
      const zVisR = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
      return Math.abs(zVisR - Number(p.row || 0)) <= 1.5 && Math.abs(Number(z.x || 0) - pCx) <= CELL_W * 1.65;
    });
  }

  // sub_e3176c @ 0xe3176c: enter pulse state (10) and sync attack animation
  resolveEnterPulseState(nextState) {
    const p = this.m_plant || null;
    if (p) p.m_state = nextState;
    return nextState;
  }

  // sub_e31d08 @ 0xe31d08: trigger active BeetsRadius pulse tick and decrement m_attacksUntilPowerful
  resolveTriggerActiveBeetsRadius() {
    if (this.m_attacksUntilPowerful > 0) {
      this.m_attacksUntilPowerful--;
      this.resolveConfigureDamageRadiusRegular();
    } else {
      this.resolveConfigureDamageRadiusPowerful();
      this.resolveRollNextAttacksUntilPowerful();
    }
    return this.m_attacksUntilPowerful;
  }

  // sub_b9285c @ 0xb9285c: allocate/resolve ComponentDamageRadius component by name
  resolveObjectWeakPtr(name, spec = null) {
    return { name: String(name || ""), mode: "normal", radiusIndex: 0, spec };
  }

  // sub_e22fa4 @ 0xe22fa4: bind ComponentDamageRadius owner weak reference
  resolveBindComponentDamageRadiusOwner(comp, owner) {
    if (comp && typeof comp === "object") comp.owner = owner || this.m_plant || this;
    return comp;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr handle
  assignWeakPtr(ref) {
    return this.wrapWeakPtr(ref);
  }

  // sub_cb8138 @ 0xcb8138: lookup PowerPropertySheet entry
  resolveLookupPowerPropertySheetEntry(comp) {
    return comp || null;
  }

  // sub_13bc0bc @ 0x13bc0bc: resolve PowerPropsDamageRadius property sheet
  resolveBcBcResolve(comp, spec) {
    if (comp && spec) comp.spec = spec;
    return comp;
  }

  // sub_cfb730 @ 0xcfb730: apply blast radius config onto component
  resolveApplyBlastRadius(comp, mode = "normal") {
    if (comp && typeof comp === "object") comp.mode = mode;
    return comp;
  }

  // sub_12718f0 @ 0x12718f0: check plant active/un-stunned guard
  isincapacitated(p) {
    return Boolean(p && !p.disabled && !p.stunned);
  }

  // sub_cfb430 @ 0xcfb430: poll PlantFood radius pulse active state
  trigger(comp) {
    return Boolean(comp);
  }

  // sub_14a4318 @ 0x14a4318: MT19937 uniform integer roll [min, max]
  resolveSampleMTUniform(lo, hi) {
    const a = Number(lo) | 0;
    const b = Number(hi) | 0;
    if (b <= a) return a;
    // MT19937 uniform integer range {Min, Max}
    return a + Math.floor(Math.random() * (b - a + 1));
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 ActivatePlantFood
  invokeBaseActivatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    if (p) p.m_state = 11;
    if (typeof super.activatePlantFood === "function" && ctx) {
      super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 OnPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    if (p) p.pfTimer = 0;
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_5d8abc @ 0x5d8abc: validate non-null component weak reference
  resolveWeakPtr(ref) {
    return Boolean(ref);
  }

  // vfunc_7 @ 0xe30714 — InitPlantFramework
  initPlantFramework(_board = null, prof = null, tierProps = null) {
    const ownerRef = this.assignWeakPtr(this.m_plant || this);
    this.m_damageRadius = this.resolveApplyBlastRadius(
      this.resolveBcBcResolve(this.resolveLookupPowerPropertySheetEntry(this.resolveBindComponentDamageRadiusOwner(this.resolveObjectWeakPtr("BeetsRadius"), ownerRef)), (prof && prof.dmgRadiusNormal) || null),
      "normal"
    );
    this.m_plantfoodDamageRadius = this.resolveApplyBlastRadius(
      this.resolveBcBcResolve(this.resolveLookupPowerPropertySheetEntry(this.resolveBindComponentDamageRadiusOwner(this.resolveObjectWeakPtr("BeetsRadiusPlantfood"), ownerRef)), {
        innerSpec: (prof && prof.dmgRadiusPfInner) || null,
        outerSpec: (prof && prof.dmgRadiusPfOuter) || null,
      }),
      "plantfood"
    );
    this.m_attacksUntilPowerful = 0;
    this.resolveConfigureDamageRadiusPowerful();
    this.resolveRollNextAttacksUntilPowerful(tierProps);
    return true;
  }

  // vfunc_36 @ 0xe31958 — UpdatePlantAbility
  updatePlantAbility(board = null, dt = undefined, pProps = null) {
    const p = this.m_plant || null;
    if (!this.isincapacitated(p)) return false;
    if (dt === undefined) {
      if (p.m_state === 4 && this.resolveCheckAttackTimer(board)) {
        this.resolveEnterPulseState(10);
      } else if (p.m_state === 11 && this.trigger(this.m_plantfoodDamageRadius)) {
        this.resolveRollNextAttacksUntilPowerful(pProps);
      } else if (p.m_state === 10) {
        this.resolveTriggerActiveBeetsRadius();
      }
    }
    return false;
  }

  // vfunc_40 @ 0x101439c — CanReceivePlantFood (returns constant 1)
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe31528 — ActivatePlantFood
  // Calls PlantFramework_vfunc_41_0x7c8834, configures BeetsRadiusPlantfood inner/outer blast radii via sub_cb8138,
  // sub_13bc0bc, and sub_cfb730, and fires the live 60FPS dual-ring PlantFood shockwave.
  activatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    this.invokeBaseActivatePlantFood(board, ctx);
    if (this.m_plantfoodDamageRadius) {
      this.resolveApplyBlastRadius(this.resolveBcBcResolve(this.resolveLookupPowerPropertySheetEntry(this.m_plantfoodDamageRadius), ctx && ctx.prof && ctx.prof.dmgRadiusPfInner), "plantfood");
    }
    if (!ctx) {
      return Boolean(this.m_plantfoodDamageRadius);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
    const { pam, rigApi, prof } = ctx;
    const innerSpec = prof && prof.dmgRadiusPfInner;
    const outerSpec = prof && prof.dmgRadiusPfOuter;
    const pfPam = (innerSpec && innerSpec.PopAnimEffectName) || "POPANIM_EFFECTS_PHATBEETS_PF_PULSE";
    const pfHitPam = (innerSpec && innerSpec.PopAnimHitEffectName) || "POPANIM_EFFECTS_PHATBEETS_TILE_HIT";
    const innerDmg = Number((innerSpec && innerSpec.DamageProps && innerSpec.DamageProps.BaseDamage) ?? 700);
    const outerDmg = Number((outerSpec && outerSpec.DamageProps && outerSpec.DamageProps.BaseDamage) ?? 170);
    const innerRad = Number((innerSpec && innerSpec.RadiusInGridSquareWidths) || 1.6);
    board._getPam("popanim", pfPam);
    board._getPam("popanim", pfHitPam);
    const pfTotalDurPb = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 60.0 / 30.0)
      : (60.0 / 30.0);
    const pfSlamAtPb = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "PlantFood_Impact"], 36.0 / 30.0)
      : (36.0 / 30.0);
    p.pfTimer = Math.max(p.pfTimer || 0, pfTotalDurPb);
    const pbFlags = (innerSpec && innerSpec.DamageProps && Array.isArray(innerSpec.DamageProps.DamageFlags))
      ? [...innerSpec.DamageProps.DamageFlags]
      : ["plantfood_effect"];
    if (!board._h2_hasItemCI(pbFlags, "bypass_shield")) pbFlags.push("bypass_shield");
    const firePhatPfBlast = () => {
      if (!board.plants.includes(p)) return;
      const pCxNow = LAWN_X + (p.col + 0.5) * CELL_W;
      const pCyNow = LAWN_Y + (p.row + 0.5) * CELL_H;
      board.splats.push({
        pam: pfPam,
        clip: "animation",
        x: pCxNow,
        y: pCyNow - 2,
        scale: 1.02,
        pamAnchor: [205.5, 192.0],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 30.0 / 30.0,
        _fixedDuration: true,
      });
      for (const z of board.zombies.slice()) {
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
        const zVisR = typeof z.visualRow === "number" ? z.visualRow : z.row;
        const near = Math.abs(zVisR - p.row) <= 1.25 && Math.abs(z.x - pCxNow) <= CELL_W * innerRad;
        board.splats.push({
          pam: pfHitPam,
          clip: "animation",
          x: z.x,
          y: LAWN_Y + (zVisR + ZOMBIE_CELL_Y) * CELL_H,
          scale: 1.0,
          pamAnchor: [198.5, 240.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: 27.0 / 30.0,
        });
        board._damageZombie(z, near ? innerDmg : outerDmg, true, [], false, { damageFlags: pbFlags });
      }
    };
    if (pfSlamAtPb > 0.02 && Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({ rem: pfSlamAtPb, fn: firePhatPfBlast });
    } else {
      firePhatPfBlast();
    }
    return true;
  }

  // vfunc_42 @ 0xe318f8 — OnPlantFoodEnded
  // Calls PlantFramework_vfunc_42_0x7c8cc4, restores m_state = 4, and returns anim rig to idle.
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    this.invokeBaseOnPlantFoodEnded(board);
    if (p) {
      p.m_state = 4;
      if (p.animRig && typeof p.animRig.playIdleAnim === "function") {
        p.animRig.playIdleAnim();
      }
    }
    return true;
  }

  // vfunc_78 @ 0xe30f04 — RollPowerfulAttackCounter
  // Delegates directly to sub_e30db4.
  vfunc_78(pProps = null) {
    return this.resolveRollNextAttacksUntilPowerful(pProps);
  }

  // vfunc_96 @ 0xe31930 — SyncPlantAnimRigClips (attack clip finished callback)
  // Restores m_plant state to 4 (idle) and triggers PlantAnimRig idle animation.
  syncPlantAnimRigClips() {
    const p = this.m_plant || null;
    if (p) {
      p.m_state = 4;
      if (p.animRig && typeof p.animRig.playIdleAnim === "function") {
        p.animRig.playIdleAnim();
      }
    }
    return 4;
  }

  // vfunc_116 @ 0xe30ea0 — ResetAttackAndReloadState
  // Resolves m_damageRadius via sub_5d8abc and selects normal (sub_e312fc) vs powerful (sub_e310d0) radius according to m_attacksUntilPowerful.
  resetAttackAndReloadState() {
    if (!this.resolveWeakPtr(this.m_damageRadius)) return null;
    if (this.m_attacksUntilPowerful > 0) {
      return this.resolveConfigureDamageRadiusRegular();
    }
    return this.resolveConfigureDamageRadiusPowerful();
  }
}

RtClassRegistry.registerOopClass("PlantPhatBeet", PlantPhatBeet, "PlantFramework", PlantPhatBeet.binaryMetadata);
export default PlantPhatBeet;
