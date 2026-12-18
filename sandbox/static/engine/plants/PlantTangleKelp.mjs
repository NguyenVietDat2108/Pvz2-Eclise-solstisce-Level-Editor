/**
 * PlantTangleKelp.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTangleKelp.
 * RTTI Inheritance: PlantTangleKelp -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24453e8 (121 virtual slots)
 * Bound Solstice Entities: tanglekelp
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantTangleKelp extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24453e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTangleKelp","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["tanglekelp"],
    referencedClipsAndEvents: ["attack_submerge","onAnimStoppedCallback","attack_emerge","PlantTangleKelpTentacle","Tangle Swallow"],
  });

  constructor(plant) {
    super(plant);
    this.m_targettedZombie = null;
    this.m_numberOfZombiesAttacked = 0;
  }

  // sub_df0cb8 (0xdf0cb8): resolve TangleKelpProps
  resolveResolveTangleKelpProps(board, pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      MinPlantfoodWaterKills: Number(raw.MinPlantfoodWaterKills ?? 3),
      MaxPlantfoodWaterKills: Number(raw.MaxPlantfoodWaterKills ?? 5),
      MaxNormalWaterKills: Math.max(1, Number(raw.MaxNormalWaterKills ?? 1)),
      SlapDamage: Number(raw.SlapDamage ?? 200.0),
      ZombieDrownExcludeList: Array.isArray(raw.ZombieDrownExcludeList) ? raw.ZombieDrownExcludeList : [],
    };
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr<Zombie>::IsValid
  resolveWeakPtr(z) {
    return Boolean(z && z.hp > 0);
  }

  // sub_c3e204 (0xc3e204) / sub_c3e8cc (0xc3e8cc): zombie dead/dying check and in-water / swimmable check
  isZombieDyingOrDead(z) {
    return Boolean(!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano);
  }

  // sub_c3e8cc @ 0xc3e8cc
  resolveInternalStateHelper(z) {
    return Boolean(z && !z.flying);
  }

  // sub_aade34 (0xaade34): check whether Tangle Kelp's tile is water (Beach tide)
  resolveCheckWhetherTangle(board) {
    const p = this.m_plant;
    if (!board || !p) return true;
    if (typeof board._isWaterTile === "function") {
      return Boolean(board._isWaterTile(p.col, p.row));
    }
    return true;
  }

  // sub_1273244 (0x1273244): Plant::Die / consume Tangle Kelp after max normal kills or dry land
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return 0;
    p.hp = 0;
    if (board && Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_df0ad0 (0xdf0ad0) / sub_c463d4 (0xc463d4): check ZombieDrownExcludeList or "Tangle Swallow" immunity (Gargantuar / Zomboss)
  resolveCheckZombieDrownExcludeListTangle(tkProps, z) {
    if (!z) return true;
    const zType = String(z.typeName || z.id || "").toLowerCase();
    return tkProps.ZombieDrownExcludeList.some((s) => String(s || "").toLowerCase() === zType);
  }

  // sub_c463d4 @ 0xc463d4
  updateTangleKelpInternal(z, reason = "Tangle Swallow") {
    return Boolean(reason === "Tangle Swallow" && z && (z.isGarg || z.isZombossMech || z.isGeneralActor));
  }

  // sub_df1760 (0xdf1760) & sub_df1870 (0xdf1870): PlantTangleKelpTentacle slap damage vs full underwater drown kill
  resolvePlantTangleKelpTentacleSlapDamage(board, tentacle, z, slapDamage) {
    tentacle.mode = "slap";
    if (board && z && typeof board._damageZombie === "function") {
      board._damageZombie(z, slapDamage, true, [], false, { damageFlags: ["bypass_shield"] });
    }
    return tentacle;
  }

  // sub_df1870 @ 0xdf1870
  findTangleKelpTargetZombie(board, tentacle, z) {
    tentacle.mode = "drown";
    if (board && z) {
      z._kelpGrabbedBy = null;
      if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(z);
      const idx = Array.isArray(board.zombies) ? board.zombies.indexOf(z) : -1;
      if (idx !== -1) board.zombies.splice(idx, 1);
    }
    return tentacle;
  }

  // sub_7c9588 (0x7c9588): base PlantFramework::vfunc_14 (cleanupPlantEffects)
  invokeBaseCleanupPlantEffects(board) {
    return typeof super.cleanupPlantEffects === "function" ? super.cleanupPlantEffects(board) : 0;
  }

  // sub_5c70e8 (0x5c70e8): PlantAnimRig::BindWaterBobFloatDelegates
  bindTwoPhaseDelegate(rig) {
    if (rig) rig._waterBobDelegateBound = true;
    return 1;
  }

  // sub_14d90e4 (0x14d90e4): initialize null RtWeakPtr slot
  createWeakPtrHandle(val = null) {
    return val;
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr handle
  wrapWeakPtr(target) {
    return target;
  }

  // sub_14d91c8 (0x14d91c8): assign RtWeakPtr handle
  assignWeakPtr(_slot, val) {
    return val;
  }

  // sub_6fdddc (0x6fdddc): bind reflected RMethod callback delegate ("onAnimStoppedCallback")
  bindAnimCallbackDelegate(owner, callbackName = "onAnimStoppedCallback") {
    return { owner: this.wrapWeakPtr(owner), callbackName };
  }

  // sub_9dbdb8 (0x9dbdb8): PlantAnimRig::PlayOneShotWithCallback
  playSinglePopAnimMarker(rig, clipName, delegate) {
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clipName, "once");
      if (delegate && delegate.callbackName) rig._onStoppedCallback = delegate.callbackName;
    }
    return 1;
  }

  // sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_163a068 (0x163a068): RtClass::AllocateClassDescriptor
  allocateLookUpRtClass(className) {
    return className;
  }

  // sub_1230edc (0x1230edc): Effect_PopAnim::GetRtClass parent descriptor
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_df2d70 (0xdf2d70): PlantTangleKelpTentacle::RegisterRtClassFields
  invokeRegisterRtClassFields(className, parentClass) {
    return { className, parentClass };
  }

  // sub_aa1efc (0xaa1efc): Board::SpawnEntity(PlantTangleKelpTentacle)
  resolveEffectWorldPosition(_board, classDesc, owner, target) {
    return { className: (classDesc && classDesc.className) || "PlantTangleKelpTentacle", owner, target };
  }

  // sub_df08b8 (0xdf08b8): transition Tangle Kelp to attack_emerge (state 12) with onAnimStoppedCallback
  resolveTransitionTangleKelp(nextState = 12) {
    const p = this.m_plant;
    if (p) {
      p.m_state = nextState;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") rig.playAnim("attack_emerge", "once");
    }
    return nextState;
  }

  // vfunc_7 @ 0xdf0870
  initPlantFramework(_board, _prof, _tierProps) {
    const p = this.m_plant;
    if (p && p.m_state !== 10) {
      p.m_state = 10;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") rig.playAnim("idle", "loop");
    }
    this.m_numberOfZombiesAttacked = 0;
    return 1;
  }

  // vfunc_14 @ 0xdf1d30
  cleanupPlantEffects(board) {
    this.invokeBaseCleanupPlantEffects(board);
    const p = this.m_plant;
    const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
    return this.bindTwoPhaseDelegate(rig);
  }

  // vfunc_36 @ 0xdf0ee8
  updatePlantAbility(board, dt, pProps, _chillRate) {
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate runs its native 60FPS Tangle Kelp grab & drown sequence
      return false;
    }
    const p = this.m_plant;
    if (!p) return false;
    if ((p.m_state ?? 10) === 10 && board && Array.isArray(board.zombies)) {
      const { LAWN_X, CELL_W } = getApkShared();
      const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
      const tgt = board.zombies.find((z) => this.canTriggerAbilityNow(z) && z.row === p.row && Math.abs(z.x - cx) <= CELL_W * 0.85) || null;
      if (this.resolveWeakPtr(tgt)) {
        this.m_targettedZombie = tgt;
        p.m_state = 11;
        const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
        const delegate = this.bindAnimCallbackDelegate(p, "onAnimStoppedCallback");
        this.playSinglePopAnimMarker(rig, "attack_submerge", delegate);
      }
    }
    if (!p.onLilyPad && !this.resolveCheckWhetherTangle(board)) {
      this.destroyOwningPlant(board);
    }
    return false;
  }

  // vfunc_40 @ 0xdf25b4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xdf11a8
  activatePlantFood(board, ctx) {
    if (!ctx) this.invokeBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    if (p && p.m_state !== 5) p.m_state = 5;
    this.m_numberOfZombiesAttacked = 0;
    if (!ctx || !p) return true;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y } = getApkShared();
    const { pam, rigApi, tierProps } = ctx;
    if (p._kelpAttackState) {
      if (p._kelpAttackState.target) p._kelpAttackState.target._kelpGrabbedBy = null;
      delete p.worldX;
      p._kelpAttackState = null;
    }
    p.hp = p.maxHp;
    const onDurTk = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 60.0 / 30.0)
      : (60.0 / 30.0);
    const midDurTk = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 63.0 / 30.0)
      : (63.0 / 30.0);
    const offDurTk = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 20.0 / 30.0)
      : (20.0 / 30.0);
    const grabAtTk = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action"], 46.0 / 30.0)
      : (46.0 / 30.0);
    const atkDurTk = (rigApi && pam && pam.clips && pam.clips.attack && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "attack", 74.0 / 30.0)
      : (74.0 / 30.0);
    const atkActionTk = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 40.0 / 30.0)
      : (40.0 / 30.0);
    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDurTk, loop: false },
      { clip: "plantfood", dur: midDurTk, loop: true, oneLoopDur: midDurTk },
      { clip: "plantfood_off", dur: offDurTk, loop: false },
    ];
    p.pfTimer = onDurTk + midDurTk + offDurTk;
    p.pfElapsed = 0;
    const maxKillsTk = Math.max(1, Number(tierProps.MaxPlantfoodWaterKills ?? tierProps.MinPlantfoodWaterKills ?? 6));
    const tkDmg = Math.max(600, Number((p.actions && p.actions[0] && p.actions[0].Damage) || p.dmg || 1800));
    board._getPam("popanim", "POPANIM_EFFECTS_WATER_SPLASH");
    board._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
    const eruptStartTk = Math.max(0.06, grabAtTk - atkActionTk);
    board.pendingAmbushActions.push({
      rem: eruptStartTk,
      fn: () => {
        if (!board.plants.includes(p)) return;
        const candsTk = board.zombies
          .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.35) * CELL_W)
          .sort((a, b) => a.x - b.x)
          .slice(0, maxKillsTk);
        for (let ki = 0; ki < candsTk.length; ki++) {
          const kz = candsTk[ki];
          const lockX = kz.x;
          const kzPlantY = LAWN_Y + (kz.row + PLANT_CELL_Y) * CELL_H;
          const kzFootY = LAWN_Y + (kz.row + ZOMBIE_CELL_Y) * CELL_H;
          if (!kz.isGarg && !kz.isZombossMech && !kz.isGeneralActor) {
            kz.eating = false;
            kz.stunTimer = Math.max(kz.stunTimer || 0, atkActionTk + 0.15);
          }
          board.splats.push({
            plantPamId: "tanglekelp",
            costumeTag: p.costumeTag || 0,
            clip: "attack",
            x: lockX,
            y: kzPlantY,
            scale: 1.0,
            elapsed: 0,
            dur: atkDurTk,
            _fixedDuration: true,
          });
          board.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_DROWNING",
            clip: "animation",
            x: lockX,
            y: kzFootY,
            scale: 0.94,
            elapsed: 0,
            dur: 68.0 / 30.0,
            _fixedDuration: true,
          });
          board.pendingAmbushActions.push({
            rem: Math.max(0.05, grabAtTk - eruptStartTk),
            fn: () => {
              if (!kz || kz.hp <= 0 || !board.zombies.includes(kz)) return;
              board.splats.push({
                pam: "POPANIM_EFFECTS_WATER_SPLASH",
                clip: "water_splash_01",
                x: kz.x,
                y: kzFootY + 4,
                scale: 0.95,
                elapsed: 0,
                dur: 0.65,
              });
              if (kz.isGarg || kz.isZombossMech || kz.isGeneralActor) {
                board._damageZombie(kz, tkDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
              } else {
                kz._kelpGrabbedBy = null;
                board._dropZombieLootAndScoreOnce(kz);
                const ziTk = board.zombies.indexOf(kz);
                if (ziTk !== -1) board.zombies.splice(ziTk, 1);
              }
            },
          });
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xdf11e4
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    const p = this.m_plant;
    if (p && p.m_state !== 10) {
      p.m_state = 10;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") rig.playAnim("idle", "loop");
    }
    return 1;
  }

  // vfunc_61 @ 0xdf25bc
  canBeDamagedByZombies() {
    const p = this.m_plant;
    const st = p && typeof p.m_state === "number" ? p.m_state : 10;
    return st !== 11 && st !== 12;
  }

  // vfunc_76 @ 0x10120a4
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_96 @ 0xdf1234
  syncPlantAnimRigClips(board, clipName = "") {
    const cName = String(clipName || "");
    const p = this.m_plant;
    if (cName === "attack_emerge") {
      if (p && p.m_state !== 10) {
        p.m_state = 10;
        const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
        if (rig && typeof rig.playAnim === "function") rig.playAnim("idle", "loop");
      }
      return 1;
    }
    if (cName === "attack_submerge") {
      let tgt = this.m_targettedZombie;
      this.m_targettedZombie = this.assignWeakPtr(this.m_targettedZombie, this.createWeakPtrHandle(null));
      if (!tgt || !this.canTriggerAbilityNow(tgt)) {
        tgt = (board && Array.isArray(board.zombies) && p)
          ? board.zombies.find((z) => this.canTriggerAbilityNow(z) && z.row === p.row) || null
          : null;
      }
      if (tgt) {
        const tentacleCls = this.invokeRegisterRtClassFields(this.allocateLookUpRtClass("PlantTangleKelpTentacle"), this.spawnEffectPopAnim());
        const tentacle = this.resolveEffectWorldPosition(board, tentacleCls, p, tgt);
        const tkProps = this.resolveResolveTangleKelpProps(board);
        if (this.resolveCheckZombieDrownExcludeListTangle(tkProps, tgt) || this.updateTangleKelpInternal(tgt, "Tangle Swallow")) {
          this.resolvePlantTangleKelpTentacleSlapDamage(board, tentacle, tgt, tkProps.SlapDamage);
        } else {
          this.findTangleKelpTargetZombie(board, tentacle, tgt);
        }
        this.m_numberOfZombiesAttacked += 1;
        if (this.m_numberOfZombiesAttacked >= tkProps.MaxNormalWaterKills) {
          return this.destroyOwningPlant(board);
        }
      }
      return this.resolveTransitionTangleKelp(12);
    }
    return 0;
  }

  // vfunc_110 @ 0xdf0dcc
  canTriggerAbilityNow(targetZombie) {
    if (this.isZombieDyingOrDead(targetZombie) || !this.resolveInternalStateHelper(targetZombie)) return false;
    if (targetZombie.hypnotized) return false;
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantTangleKelp", PlantTangleKelp, "PlantFramework", PlantTangleKelp.binaryMetadata);
export default PlantTangleKelp;
