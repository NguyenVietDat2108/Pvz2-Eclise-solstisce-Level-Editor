/**
 * PlantNightshade.mjs
 * Pure ES6 implementation of libPVZ2.so PlantNightshade.
 * RTTI Inheritance: PlantNightshade -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2459bd8 (121 virtual slots)
 * Bound Solstice Entities: nightshade
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FLT_MAX = 3.4028235e38;

export class PlantNightshade extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2459bd8",
    virtualSlotCount: 121,
    rttiChain: ["PlantNightshade", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["nightshade"],
    referencedClipsAndEvents: ["Play_Plant_NightShade_Fire", "onAnimStoppedCallback", "use_action"],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 3; // +0x10: m_currentLeafCount
    this.f32_14 = FLT_MAX; // +0x14: m_timeToRegenLeaf
    this.u8_18 = 0; // +0x18: m_plantfooded
  }

  _getCurTime(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && typeof b.simTime === "number") return b.simTime;
    if (b && typeof b.elapsedTime === "number") return b.elapsedTime;
    if (p && typeof p.age === "number") return p.age;
    return 0.0;
  }

  // sub_e8f0b8 @ 0xe8f0b8: resolve NightshadeProps (MeleeDamage +0x1c4, PFMeleeDamage +0x1c8, LeafRespawnCooldown +0x1cc)
  resolveResolveNightshadePropsMeleeDamage() {
    const p = this.m_plant;
    const b = p && p.m_board;
    const raw = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || (p && p.props) || {};
    return {
      MeleeDamage: Number(raw.MeleeDamage ?? 100),
      PFMeleeDamage: Number(raw.PFMeleeDamage ?? 200),
      LeafRespawnCooldown: Number(raw.LeafRespawnCooldown ?? 5.0),
      TargetProps: raw.TargetProps || null,
    };
  }

  // sub_127bbdc @ 0x127bbdc: check if plant is shadow-powered (+0x198 -> +0xb / +0xc)
  updateDusklobberInternal(plant = null) {
    const p = plant || this.m_plant;
    if (!p) return 0;
    return p.shadowPowered || p.m_shadowPowered ? 1 : 0;
  }

  // sub_e8e460 @ 0xe8e460: set m_currentLeafCount (0..3) and update normal / PF leaf layer visibility
  resolveSetCurrentLeafCountUpdate(leafCount) {
    const clamped = Math.max(0, Math.min(3, leafCount | 0));
    this.i32_10 = clamped;
    const p = this.m_plant;
    if (p) {
      if (typeof p.nightshadeLeaves === "number") {
        p.nightshadeLeaves = clamped;
      }
      const isPf = this.u8_18 !== 0;
      p._nightshadeLeafVisibility = {
        normal: [clamped > 0 && !isPf, clamped > 1 && !isPf, clamped > 2 && !isPf],
        plantfood: [clamped > 0 && isPf, clamped > 1 && isPf, clamped > 2 && isPf],
      };
    }
    return clamped;
  }

  // sub_e8e598 @ 0xe8e598: sync shadow-powered and plantfooded layer groups on PlantAnimRig_Nightshade
  resolveSyncShadowPowered() {
    const p = this.m_plant;
    const powered = this.updateDusklobberInternal(p) !== 0;
    const pfActive = this.u8_18 !== 0;
    if (p) {
      p._nightshadePoweredRigState = powered ? "shadow_powered" : "normal";
      p._nightshadePfRigState = pfActive ? "plantfooded" : "normal";
    }
    return powered ? 1 : 0;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy helper
  wrapWeakPtr(entity) {
    return entity || null;
  }

  // sub_6fdddc @ 0x6fdddc: bind RMethod callback delegate by name
  bindAnimCallbackDelegate(weakOwner, callbackName) {
    return { owner: weakOwner, callbackName: String(callbackName || "") };
  }

  // sub_e8e828 @ 0xe8e828: transition Nightshade state (10=idle, 11=melee slap, 12=ranged throw)
  resolveTransitionNightshadeState(nextState) {
    const p = this.m_plant;
    const targetState = nextState | 0;
    if (!p) return 0;
    if (p._nightshadeFwState !== targetState) {
      p._nightshadeFwState = targetState;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (targetState === 10) {
        if (rig && !rig.m_authoritative) {
          rig.m_curClip = "idle";
        }
      } else if (targetState === 11) {
        const weakSelf = this.wrapWeakPtr(p);
        const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback");
        if (rig) {
          rig._onAnimStoppedDelegate = delegate;
        }
      }
    }
    return targetState;
  }

  // sub_e8f724 @ 0xe8f724: select active weapon action index (1=PF shot, 3=powered throw, 0=normal throw)
  resolveSelectActiveWeapon() {
    const p = this.m_plant;
    const isPf = Boolean((p && p.pfTimer > 0) || (typeof this.isPlantPerformingSpecial === "function" && this.isPlantPerformingSpecial()));
    if (isPf) {
      this.resolveSetCurrentLeafCountUpdate(3);
      return 1;
    }
    return this.u8_18 === 0 ? 0 : 3;
  }

  // sub_10b0608 @ 0x10b0608: play Nightshade audio cue via AudioMgr
  playSoundEvent(soundEvent, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playAudioEvent === "function") {
      b._playAudioEvent(soundEvent, p);
    }
    return soundEvent;
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileForWeaponIndex
  firePlantProjectileAt(plant, targetArg, weaponIndex, board = null) {
    if (plant) {
      plant.i32_108 = weaponIndex | 0;
    }
    const b = board || (plant && plant.m_board) || null;
    if (b && plant && Array.isArray(plant.actions)) {
      const act = plant.actions[weaponIndex] || plant.actions[0] || null;
      return act ? 1 : 0;
    }
    return targetArg ? 1 : 0;
  }

  // sub_7c71e0 @ 0x7c71e0: PlantFramework::vfunc_33 base target/attack readiness check
  invokeBaseUpdatePlantExpiration(weaponIndex, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!b || !p || !Array.isArray(b.zombies)) return 0;
    const hasLaneTarget = b.zombies.some((z) => z && !z.hypnotized && !z.bleedingOut && z.row === p.row && z.x >= p.x);
    return hasLaneTarget && weaponIndex >= 0 ? 1 : 0;
  }

  // sub_e8ec50 @ 0xe8ec50: leaf regeneration cooldown timer while shadow-powered
  resolveLeafRegenerationCooldown(board = null) {
    if (this.updateDusklobberInternal(this.m_plant)) {
      const curTime = this._getCurTime(board);
      if (this.f32_14 === FLT_MAX) {
        if (this.i32_10 < 3) {
          const nsProps = this.resolveResolveNightshadePropsMeleeDamage();
          this.f32_14 = curTime + nsProps.LeafRespawnCooldown;
        }
        return 0;
      }
      if (curTime >= this.f32_14) {
        this.f32_14 = FLT_MAX;
        if (this.i32_10 < 3) {
          return this.resolveSetCurrentLeafCountUpdate(this.i32_10 + 1);
        }
      }
      return 0;
    }
    this.f32_14 = FLT_MAX;
    return 0;
  }

  // sub_e8f214 @ 0xe8f214: query zombies in melee slap trigger rect on plant's row
  resolveQueryZombiesMelee(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!b || !p || !Array.isArray(b.zombies)) return [];
    const { CELL_W } = getApkShared();
    const footX = typeof p.x === "number" ? p.x : 0;
    return b.zombies.filter((z) => z && !z.hypnotized && !z.bleedingOut && z.row === p.row && z.x >= footX - 18 && z.x <= footX + CELL_W * 1.55);
  }

  // sub_e8fbd8 @ 0xe8fbd8: apply melee slap damage to primary target in front
  resolveApplyMeleeSlap(board = null) {
    const targets = this.resolveQueryZombiesMelee(board);
    if (!targets.length) return 0;
    const primary = targets[0];
    const nsProps = this.resolveResolveNightshadePropsMeleeDamage();
    const dmg = this.u8_18 === 0 ? nsProps.MeleeDamage : nsProps.PFMeleeDamage;
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._damageZombie === "function") {
      b._damageZombie(primary, dmg, true, [], false, { damageFlags: ["bypass_shield"] });
    }
    return 1;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 1;
  }

  // vfunc_7 @ 0xe8e41c
  initPlantFramework(board = null) {
    this.u8_18 = 0;
    this.f32_14 = FLT_MAX;
    this.resolveSetCurrentLeafCountUpdate(3);
    this.resolveSyncShadowPowered();
    return this.resolveTransitionNightshadeState(10);
  }

  // vfunc_18 @ 0xe8f888
  onPlantDying(targetArg = null, board = null) {
    const p = this.m_plant;
    const state = p && typeof p._nightshadeFwState === "number" ? p._nightshadeFwState : 10;
    const isPf = Boolean(p && p.pfTimer > 0);
    if (state !== 12 && !isPf) {
      return 0;
    }
    const weaponIdx = this.resolveSelectActiveWeapon();
    if (p) {
      p.i32_108 = weaponIdx;
    }
    this.playSoundEvent("Play_Plant_NightShade_Fire", board);
    return this.firePlantProjectileAt(p, targetArg, weaponIdx, board);
  }

  // vfunc_28 @ 0xe90008
  getMaxPlantHealth() {
    return 3;
  }

  // vfunc_33 @ 0xe8f69c
  updatePlantExpiration(board = null) {
    const p = this.m_plant;
    const state = p && typeof p._nightshadeFwState === "number" ? p._nightshadeFwState : 10;
    if (state === 11 || state === 12) {
      return 0;
    }
    const powered = this.updateDusklobberInternal(p);
    if (this.i32_10 < 1 || !powered) {
      return 0;
    }
    const weaponIdx = this.resolveSelectActiveWeapon();
    if (!this.invokeBaseUpdatePlantExpiration(weaponIdx, board)) {
      return 0;
    }
    if (p && p._nightshadeFwState !== 12) {
      p._nightshadeFwState = 12;
    }
    return 1;
  }

  // vfunc_36 @ 0xe8eb9c
  updatePlantAbility(board = null, dt = null) {
    const p = this.m_plant;
    if (p && typeof p.nightshadeLeaves === "number") {
      this.i32_10 = p.nightshadeLeaves | 0;
    }
    this.resolveLeafRegenerationCooldown(board);
    const state = p && typeof p._nightshadeFwState === "number" ? p._nightshadeFwState : 10;
    if (state === 10) {
      const targets = this.resolveQueryZombiesMelee(board);
      if (targets.length > 0 && this.i32_10 >= 1 && !this.updateDusklobberInternal(p)) {
        this.resolveTransitionNightshadeState(11);
      }
    }
    this.resolveSyncShadowPowered();
    if (typeof dt === "number" && board && Array.isArray(board.plants)) {
      return false;
    }
    return this;
  }

  // vfunc_40 @ 0x10177b0
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe8ffdc
  activatePlantFood(board = null, ctx = null) {
    this.u8_18 = 1;
    this.resolveSyncShadowPowered();
    if (ctx && ctx.p) {
      const { BOARD_TO_PX } = getApkShared();
      const { p, pam, rigApi, tierProps, cx, cy } = ctx;
      p.nightshadeLeaves = 3;
      this.i32_10 = 3;
      const pfDurNs = rigApi && pam && rigApi.getClipDuration ? rigApi.getClipDuration(pam, "plantfood", 47.0 / 30.0) : 47.0 / 30.0;
      const fireAtNs =
        rigApi && pam && rigApi.getClipEventTime
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 30.0 / 30.0)
          : 30.0 / 30.0;
      const pfActNs = (p.actions && p.actions[1]) || null;
      const pfSpec = (pfActNs && pfActNs.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      const pfDmgNs = Number(
        (tierProps && tierProps.ActionDamagePlantfood) ||
          (pfActNs && (pfActNs.DamagePF ?? pfActNs.Damage)) ||
          p.pfDamage ||
          (pfSpec && pfSpec.baseDamage) ||
          1200
      );
      const pfSpd = Number((tierProps && tierProps.ActionXVelocityPlantfood) || (pfSpec && pfSpec.speed) || 400) * BOARD_TO_PX;
      p._pfClipSeq = [{ clip: "plantfood", dur: pfDurNs, loop: false }];
      p.pfTimer = pfDurNs;
      p.pfElapsed = 0;
      for (let li = 0; li < 3; li++) {
        board.pendingAmbushActions.push({
          rem: Math.max(0.05, fireAtNs + li * 0.08),
          fn: () => {
            if (!board.plants.includes(p)) return;
            const customNs = pfSpec ? Object.assign({}, pfSpec, { baseDamage: pfDmgNs, pierces: true, _isPfShot: true }) : null;
            const lpr = board._makeProjectileFromPlant(p, cx + 24 * BOARD_TO_PX, cy - 14, p.row, pfSpd, 0, 1.0, customNs);
            lpr.dmg = pfDmgNs;
            lpr.pierce = true;
            lpr.diesOnImpact = false;
            board.projectiles.push(lpr);
          },
        });
      }
      return true;
    }
    return this.invokeBaseActivatePlantFood(board);
  }

  // vfunc_42 @ 0xe90014
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.resolveSetCurrentLeafCountUpdate(3);
    return this.resolveTransitionNightshadeState(10);
  }

  // vfunc_59 @ 0xe8f994
  removePlantEntity() {
    const p = this.m_plant;
    const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
    const weakSelf = this.wrapWeakPtr(p);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback");
    if (rig) {
      rig._onAnimStoppedDelegate = delegate;
      if (typeof rig.playExhaustedAnim === "function") {
        rig.playExhaustedAnim(delegate);
      }
    }
    return delegate;
  }

  // vfunc_86 @ 0xe8faf8
  onPlantAnimEvent(boardOrEvent = null, cmdName = null) {
    const isLiveBoardCall = Boolean(boardOrEvent && typeof boardOrEvent === "object");
    const evName = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    if (evName !== "use_action") {
      return isLiveBoardCall ? false : 0;
    }
    if (isLiveBoardCall) {
      return false;
    }
    const p = this.m_plant;
    const state = p && typeof p._nightshadeFwState === "number" ? p._nightshadeFwState : 10;
    if (state !== 12) {
      if (state !== 11 || !this.resolveApplyMeleeSlap(null)) {
        return 0;
      }
    }
    if (this.i32_10 > 0) {
      this.resolveSetCurrentLeafCountUpdate(this.i32_10 - 1);
    }
    return 1;
  }

  // vfunc_96 @ 0xe8ffbc
  syncPlantAnimRigClips() {
    const p = this.m_plant;
    const state = p && typeof p._nightshadeFwState === "number" ? p._nightshadeFwState : 10;
    if (state === 11 || state === 12) {
      return this.resolveTransitionNightshadeState(10);
    }
    return this;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { CELL_W, BOARD_TO_PX } = getApkShared();
    const { p, footX, spec, prof, tierProps, px, py } = ctx;
    if (!p.shadowPowered && (p.nightshadeLeaves || 0) <= 0) {
      const slapDmg = Number(
        (prof && prof.suffixStats.MeleeDamage) ??
          tierProps.MeleeDamage ??
          (p.actions && p.actions[2] && p.actions[2].Damage) ??
          p.dmg ??
          100
      );
      const hitList = board.zombies.filter(
        (z) => !z.hypnotized && !z.bleedingOut && z.row === p.row && z.x >= footX - 18 && z.x <= footX + CELL_W * 1.55
      );
      if (!hitList.length) return false;
      for (const tz of hitList) {
        board._damageZombie(tz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
      }
      return true;
    }
    const leafAct = p.shadowPowered
      ? (p.actions && p.actions[3] && p.actions[3].projSpec ? p.actions[3] : null) || (p.actions && p.actions[0])
      : p.actions && p.actions[0];
    const leafSpec = (leafAct && leafAct.projSpec) || spec;
    const lSpd = ((leafSpec && leafSpec.speed) || 450) * BOARD_TO_PX;
    const lpr = board._makeProjectileFromPlant(p, px, py, p.row, lSpd, 0, 1.0, leafSpec);
    if (p.shadowPowered) lpr.pierce = true;
    else p.nightshadeLeaves = Math.max(0, (p.nightshadeLeaves || 3) - 1);
    this.i32_10 = p.nightshadeLeaves | 0;
    board.projectiles.push(lpr);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantNightshade", PlantNightshade, "PlantFramework", PlantNightshade.binaryMetadata);
export default PlantNightshade;
