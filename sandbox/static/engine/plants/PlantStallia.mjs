/**
 * PlantStallia.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStallia.
 * RTTI Inheritance: PlantStallia -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2458bf8 (121 virtual slots)
 * Bound Solstice Entities: stallia, custom_stallia
 */
import { SexyRtObject, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantStallia extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458bf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantStallia", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stallia", "custom_stallia"],
    referencedClipsAndEvents: [
      "Play_IcebergLettuce_Freeze_PF",
      "POPANIM_EFFECTS_STALLIA_PF_EFFECT",
      "animation",
      "freeze",
      "StalliaProps",
    ],
  });

  constructor(plant) {
    super(plant);
    this.u8_10 = 0; // +0x10: m_exploded
  }

  _getPlantState() {
    const p = this.m_plant;
    if (p && typeof p.m_state === "number") return p.m_state | 0;
    return 4;
  }

  _setPlantState(nextState) {
    if (this.m_plant) {
      this.m_plant.m_state = nextState | 0;
    }
  }

  // sub_ce4d8c @ 0xce4d8c: obtain active Board instance
  getActiveBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  // sub_5d8abc @ 0x5d8abc: test whether RtWeakPtr target handle is valid
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && Number(ref.hp ?? 1) > 0);
  }

  // sub_9dc500 @ 0x9dc500: return true while PlantAnimRig special clip is still playing
  isAnimRigPlaying() {
    const p = this.m_plant;
    if (!p) return false;
    if (p.m_animRig && typeof p.m_animRig.isPlaying === "function") {
      return Boolean(p.m_animRig.isPlaying());
    }
    return Boolean(p._stalliaAnimPlaying);
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null/target RtWeakPtr handle
  createWeakPtrHandle(entity = null) {
    return entity || null;
  }

  // sub_e855cc @ 0xe855cc: transition Stallia to state 2 (exploding puff) and play special puff clip on PlantAnimRig
  resolveTransitionStalliaState() {
    this._setPlantState(2);
    const p = this.m_plant;
    if (p) {
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
      const nullDelegate = this.createWeakPtrHandle(null);
      if (rig && typeof rig.playSpecial === "function") {
        rig.playSpecial(nullDelegate);
      }
    }
    return 1;
  }

  // sub_1273244 @ 0x1273244: despawn Stallia after puff animation finishes
  destroyOwningPlant(plant, _flags = 0, board = null) {
    if (!plant) return 0;
    const b = this.getActiveBoard(board);
    plant.hp = 0;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RtClass descriptor / type check
  isZombieEntityInstance(entity) {
    if (!entity) return false;
    if (typeof entity.isType === "function") return Boolean(entity.isType("Zombie"));
    return Boolean(entity.isZombie || typeof entity.row === "number");
  }

  // sub_7ca164 @ 0x7ca164: base PlantFramework::vfunc_77 damage passthrough
  clonePlantStateSnapshot(dmgInfo) {
    return dmgInfo || { amount: 0, flags: 0 };
  }

  // sub_7c8e18 @ 0x7c8e18: base PlantFramework::vfunc_81 crush handler
  invokeBaseIsPlantIncapacitated(crusher, board = null) {
    if (typeof super.isPlantIncapacitated === "function") {
      return super.isPlantIncapacitated(crusher, board);
    }
    return this.destroyOwningPlant(this.m_plant, 0, board);
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood() {
    this._setPlantState(5);
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 Plant Food end handler
  invokeBaseOnPlantFoodEnded() {
    this._setPlantState(4);
    return 1;
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise sound event
  playSoundEvent(soundEvent, board = null) {
    const b = this.getActiveBoard(board);
    if (b && soundEvent && typeof b._playSfx === "function") {
      const col = this.m_plant && typeof this.m_plant.col === "number" ? this.m_plant.col : 4;
      b._playSfx(soundEvent, col);
    }
    return 1;
  }

  // sub_153bb9c / sub_153bc20 / sub_1077370 / sub_1077780: screen-fade overlay tint during Stallia Plant Food
  resolveBbCopyRGBA() { return { r: 170, g: 110, b: 220, a: 96 }; }
  // sub_153bc20 @ 0x153bc20
  resolveBcPackColor(color) { return color; }
  // sub_1077370 @ 0x1077370
  updateIceburgInternal(board) { return { board, type: "Effect_ScreenFade" }; }
  // sub_1077780 @ 0x1077780
  updateIceburgInternalSecondary(fadeFx, color, fadeIn = 0.2, fadeOut = 0.6) {
    if (fadeFx) {
      fadeFx.color = color;
      fadeFx.fadeIn = fadeIn;
      fadeFx.fadeOut = fadeOut;
    }
    return 1;
  }

  // sub_105cef0 / sub_1230edc / sub_aa1efc / sub_123251c / sub_ac4898 / sub_ac5370 / sub_1232824 / sub_12325f8:
  // Effect_PopAnim ("POPANIM_EFFECTS_STALLIA_PF_EFFECT") spawn & playback pipeline
  playEffectPopAnimClip(pamId, board = null) {
    const b = this.getActiveBoard(board);
    return (b && typeof b._getPam === "function") ? (b._getPam("popanim", pamId) || pamId) : pamId;
  }
  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim(layer = 600000) { return { type: "Effect_PopAnim", layer }; }
  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(board, fxDesc) { return { ...fxDesc, board }; }
  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(fx, pamHandle) { if (fx) fx.pam = pamHandle; return fx; }
  // sub_ac4898 @ 0xac4898
  updateStalliaInternal(fx, x, y) { if (fx) { fx.x = x; fx.y = y; } return fx; }
  // sub_ac5370 @ 0xac5370
  updateSnowPeaInternal(fx, layer) { if (fx) fx.layer = layer; return fx; }
  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(fx, scale) { if (fx) fx.scale = scale; return fx; }
  // sub_12325f8 @ 0x12325f8
  updateStalliaInternalSecondary(fx, clipName) { if (fx) fx.clip = clipName; return fx; }

  // sub_e86074 @ 0xe86074: build DamageInfo payload configured with condition 35 (stalled) and StalliaProps duration
  resolveBuildDamageInfoPayload(isPlantFood = 0) {
    const props = this._resolveStalliaProps();
    const duration = isPlantFood
      ? Number(props.PlantfoodStallDuration ?? 15.0)
      : Number(props.StallDuration ?? 10.0);
    const p = this.m_plant;
    const actIdx = isPlantFood ? 1 : 0;
    const act = (p && Array.isArray(p.actions) && p.actions[actIdx]) || null;
    const damage = Number((act && (isPlantFood ? (act.DamagePF ?? act.Damage) : act.Damage)) || 0);
    return {
      isPlantFood: Boolean(isPlantFood),
      conditionId: 35,
      stallDuration: duration,
      damage,
      flags: isPlantFood ? 4096 : 0,
    };
  }

  _resolveStalliaProps() {
    const p = this.m_plant;
    const raw = (p && (p.m_propertySheet || p.props || p.tierProps)) || null;
    if (raw instanceof StalliaProps) return raw;
    return new StalliaProps(raw || {}, "StalliaProps");
  }

  // sub_7c96b0 @ 0x7c96b0: apply full-board Plant Food stall/damage payload
  executeMeleeRectAction(payload, board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    const condTok = (typeof b._h2_condName === "function" && (b._h2_condName(35) || b._h2_condName(0))) || "stalled";
    let hit = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      if (payload.damage > 0 && typeof b._damageZombie === "function") {
        b._damageZombie(z, payload.damage, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
      }
      if (typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, condTok, payload.stallDuration);
      }
      hit++;
    }
    return hit;
  }

  // sub_7c9958 @ 0x7c9958: apply 3x3 area stall payload around Stallia
  applyAreaStallPayload(payload, board = null) {
    const zombies = this.resolveEeQueryZombies(board);
    const b = this.getActiveBoard(board);
    const condTok = (b && typeof b._h2_condName === "function" && (b._h2_condName(35) || b._h2_condName(0))) || "stalled";
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (payload.damage > 0 && b && typeof b._damageZombie === "function") {
        b._damageZombie(z, payload.damage, true, [], false, {});
      }
      if (b && typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, condTok, payload.stallDuration);
      } else {
        z.stalledTimer = Math.max(Number(z.stalledTimer || 0), payload.stallDuration);
      }
    }
    return zombies.length;
  }

  // sub_86ee00 @ 0x86ee00: query zombies inside 3x3 Stallia trigger area
  resolveEeQueryZombies(board = null) {
    const b = this.getActiveBoard(board);
    const p = this.m_plant;
    if (!b || !p || !Array.isArray(b.zombies)) return [];
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = Number(LAWN_X ?? 200) + (Number(p.col ?? 0) + 0.5) * Number(CELL_W ?? 64);
    const halfW = 1.5 * Number(CELL_W ?? 64);
    const out = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      if (Math.abs(Number(z.row ?? 0) - Number(p.row ?? 0)) > 1) continue;
      const zx = Number(z.x ?? z.posX ?? 0);
      if (zx >= cx - halfW && zx <= cx + halfW) {
        out.push(z);
      }
    }
    return out;
  }

  // sub_c4d588 @ 0xc4d588: return true when zombie is immune to knockback/displacement
  resolveReturnTrueWhen(zombie) {
    return Boolean(!zombie || zombie.knockbackImmune || zombie.immobile);
  }

  // sub_69e624 / sub_aab864 / sub_69f640 / sub_96c98c: ZombieThrowSubsystem knockback dispatch
  resolveZombieTossSubsystemRTTIDescriptor() { return "ZombieThrowSubsystem"; }
  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board, subsystemName) { return { board, subsystemName }; }
  // sub_69f640 @ 0x69f640
  invokeApplyTossArc(zombieRef, distPx, arcHeight = 0.0, duration = 0.25) {
    return { zombieRef, distPx, arcHeight, duration };
  }
  // sub_96c98c @ 0x96c98c
  syncGargantuarLayerVisibility(_throwSub, spec) {
    const z = spec && spec.zombieRef;
    if (z && Number(spec.distPx) > 0) {
      if (typeof z.x === "number") z.x += Number(spec.distPx);
      if (typeof z.posX === "number") z.posX += Number(spec.distPx);
    }
    return 1;
  }

  // sub_c3e44c @ 0xc3e44c: test whether Zombie currently carries conditionId
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie) return false;
    if (typeof zombie.hasCondition === "function") return Boolean(zombie.hasCondition(condId));
    if (condId === 1) return Number(zombie.chillTimer || 0) > 0;
    if (condId === 3) return Number(zombie.freezeTimer || 0) > 0;
    if (condId === 0) return Number(zombie.butterTimer || 0) > 0;
    return false;
  }

  // vfunc_7 @ 0xe854c8 — InitPlantFramework
  initPlantFramework() {
    this.u8_10 = 0;
    return 1;
  }

  // vfunc_36 @ 0xe854d0 — UpdatePlantAbility
  updatePlantAbility(board = null) {
    const state = this._getPlantState();
    if (state === 4) {
      const candidates = this.resolveEeQueryZombies(board);
      const firstValid = candidates.find((z) => this.resolveWeakPtr(z) && this.canTriggerAbilityNow(z));
      if (firstValid) {
        this.resolveTransitionStalliaState();
        return 1;
      }
      return 0;
    }
    if (state === 2 && !this.isAnimRigPlaying()) {
      return this.destroyOwningPlant(this.m_plant, 0, board);
    }
    return 0;
  }

  // vfunc_40 @ 0xe86398 — IsInstantOrSingleUsePlant
  isInstantOrSingleUsePlant() {
    return this._getPlantState() === 4 ? 1 : 0;
  }

  // vfunc_41 @ 0xe863ac — ActivatePlantFood
  activatePlantFood(board = null, ctx = null) {
    const b = this.getActiveBoard(board);
    this.invokeBaseActivatePlantFood();
    this.playSoundEvent("Play_IcebergLettuce_Freeze_PF", b);
    const fadeColor = this.resolveBcPackColor(this.resolveBbCopyRGBA());
    this.updateIceburgInternalSecondary(this.updateIceburgInternal(b), fadeColor, 0.2, 0.6);

    const pamHandle = this.playEffectPopAnimClip("POPANIM_EFFECTS_STALLIA_PF_EFFECT", b);
    const fx = this.resolveEffectWorldPosition(b, this.spawnEffectPopAnim(600000));
    this.setEffectPopAnimRender(fx, pamHandle);
    this.updateStalliaInternal(fx, 480.0, 320.0);
    this.updateSnowPeaInternal(fx, 600000);
    this.bindEffectPopAnimResource(fx, 1.0);
    this.updateStalliaInternalSecondary(fx, "animation");

    if (ctx && b) {
      const { LAWN_Y, CELL_H, PLANT_CELL_Y } = getApkShared();
      const { p, pam, rigApi, prof, tierProps, cx } = ctx;
      const pfDurSt = (rigApi && pam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood", 1.30)
        : 1.30;
      let pfFreezeSec = 0.40;
      if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
        const evsSt = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
        const frEv = evsSt.find((e) => e && String(e.cmd || "").toLowerCase() === "freeze");
        if (frEv && Number(frEv.timeSec) > 0) pfFreezeSec = Number(frEv.timeSec);
      }
      p.pfTimer = pfDurSt;
      p.pfElapsed = 0;
      const bpxYSt = CELL_H / 76.0;
      const stFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
      const stFxPam = b._getPam("popanim", "POPANIM_EFFECTS_STALLIA_PF_EFFECT");
      const stFxDur = (rigApi && stFxPam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(stFxPam, "animation", 1.3333)
        : 1.3333;
      b.splats.push({
        pam: "POPANIM_EFFECTS_STALLIA_PF_EFFECT",
        clip: "animation",
        x: cx,
        y: stFootY - 50.0 * bpxYSt,
        scale: 1.0,
        elapsed: 0,
        dur: stFxDur,
      });
      const stallCondSt = b._h2_condName(35) || b._h2_condName(0);
      const stallDurSt = Math.max(
        5.0,
        Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodStallDuration) ?? (tierProps && tierProps.PlantfoodStallDuration) ?? 30.0)
      );
      const pfActSt = (p.actions && p.actions[1]) || null;
      const pfDmgSt = Number((pfActSt && (pfActSt.DamagePF ?? pfActSt.Damage)) || 0);
      b.pendingAmbushActions.push({
        rem: pfFreezeSec,
        fn: () => {
          if (!b._h2_hasItem(b.plants, p)) return;
          for (let zi = 0; zi < b.zombies.length; zi++) {
            const sz = b.zombies[zi];
            if (!sz || sz.hp <= 0 || sz.bleedingOut || sz.mowedDown || sz.hypnotized || sz.isUnderDancerPiano) continue;
            if (pfDmgSt > 0) b._damageZombie(sz, pfDmgSt, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
            if (stallCondSt) b._applyZombieCondition(sz, stallCondSt, stallDurSt);
          }
        },
      });
      return true;
    }
    return 1;
  }

  // vfunc_42 @ 0xe86738 — OnPlantFoodEnded
  onPlantFoodEnded() {
    return this.invokeBaseOnPlantFoodEnded();
  }

  // vfunc_57 @ 0xe85894 — GetRenderSortOffset
  getRenderSortOffset() {
    return 7;
  }

  // vfunc_76 @ 0xe85884 — CanFireWeaponAction
  canFireWeaponAction() {
    return this.u8_10 === 0 ? 1 : 0;
  }

  // vfunc_77 @ 0xe86764 — ModifyIncomingDamage / GetWeaponSpawnOffset
  getWeaponSpawnOffset(dmgInfo = null) {
    const out = this.clonePlantStateSnapshot(dmgInfo);
    if (dmgInfo && (Number(dmgInfo.flags ?? 1) & 1) !== 0 && this.isZombieEntityInstance(dmgInfo.attacker)) {
      if (this._getPlantState() !== 2) {
        this.resolveTransitionStalliaState();
      }
      out.amount = 0;
    }
    return out;
  }

  // vfunc_81 @ 0xe856d0 — IsPlantIncapacitated (OnPlantCrushed)
  isPlantIncapacitated(crusher = null, board = null) {
    if (this._getPlantState() === 4 && this.isZombieEntityInstance(crusher)) {
      this._setPlantState(2);
      const nullDelegate = this.createWeakPtrHandle(null);
      if (this.m_plant && this.m_plant.m_animRig && typeof this.m_plant.m_animRig.playSpecial === "function") {
        this.m_plant.m_animRig.playSpecial(nullDelegate);
      }
      return 1;
    }
    return this.invokeBaseIsPlantIncapacitated(crusher, board);
  }

  // vfunc_83 @ 0xe85818 — IsPlantPerformingSpecial
  isPlantPerformingSpecial() {
    return 0;
  }

  // vfunc_85 @ 0xe85820 — OnWeaponProjectileSpawned (TryInterceptCrush)
  onWeaponProjectileSpawned(crusher = null, crushType = 0) {
    if (crusher && Number(crushType) >= 1 && this._getPlantState() === 4) {
      this.isPlantIncapacitated(crusher);
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xe8591c — OnPlantAnimEvent
  onPlantAnimEvent(eventName, board = null) {
    if (String(eventName || "") !== "freeze") return 0;
    this.u8_10 = 1;
    const state = this._getPlantState();
    const b = this.getActiveBoard(board);

    if (state === 5) {
      const pfPayload = this.resolveBuildDamageInfoPayload(1);
      return this.executeMeleeRectAction(pfPayload, b);
    }

    if (state === 2) {
      const normalPayload = this.resolveBuildDamageInfoPayload(0);
      this.applyAreaStallPayload(normalPayload, b);
      const props = this._resolveStalliaProps();
      const knockbackTiles = Number(props.Knockback ?? 0.0);
      if (knockbackTiles > 0.0) {
        const { BOARD_TO_PX } = getApkShared();
        const distBu = knockbackTiles * 64.0;
        const distPx = distBu * Number(BOARD_TO_PX ?? 1.0);
        const throwSub = this.resolveBoardSubsystem(b, this.resolveZombieTossSubsystemRTTIDescriptor());
        const targets = this.resolveEeQueryZombies(b);
        for (let i = 0; i < targets.length; i++) {
          const z = targets[i];
          if (this.resolveReturnTrueWhen(z)) continue;
          const zRef = this.createWeakPtrHandle(z);
          const spec = this.invokeApplyTossArc(zRef, distPx, 0.0, 0.25);
          this.syncGargantuarLayerVisibility(throwSub, spec);
        }
      }
      return 1;
    }
    return 0;
  }

  // vfunc_87 @ 0xe85870 — IsPlantUntargetableLow
  isPlantUntargetableLow() {
    return this._getPlantState() === 2 ? 1 : 0;
  }

  // vfunc_110 @ 0xe8589c — CanTriggerAbilityNow
  canTriggerAbilityNow(targetZombie = null) {
    if (!targetZombie) return 0;
    if (typeof targetZombie.isUntargetable === "function" && targetZombie.isUntargetable()) return 0;
    if (
      this.hasZombieConditionFlag(targetZombie, 1) &&
      this.hasZombieConditionFlag(targetZombie, 3) &&
      this.hasZombieConditionFlag(targetZombie, 0)
    ) {
      return 0;
    }
    if (typeof targetZombie.isDyingOrDead === "function" && targetZombie.isDyingOrDead()) return 0;
    return Number(targetZombie.hp ?? 1) > 0 ? 1 : 0;
  }
}

export class StalliaProps extends SexyRtObject {
  constructor(objdata = {}, classTag = "StalliaProps") {
    super();
    this._classTag = classTag;
    this.Knockback = Number(objdata.Knockback ?? 0.0); // +0x1c4
    this.StallDuration = Number(objdata.StallDuration ?? 10.0); // +0x1c8
    this.PlantfoodStallDuration = Number(objdata.PlantfoodStallDuration ?? 15.0); // +0x1cc
  }
}

RtClassRegistry.registerOopClass("StalliaProps", StalliaProps, "PlantPropertySheet");
RtClassRegistry.registerOopClass("PlantStallia", PlantStallia, "PlantFramework", PlantStallia.binaryMetadata);
export default PlantStallia;
