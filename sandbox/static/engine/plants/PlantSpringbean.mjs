/**
 * PlantSpringbean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpringbean.
 * RTTI Inheritance: PlantSpringbean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245c808 (121 virtual slots)
 * Bound Solstice Entities: springbean
 */
import { RtClassRegistry, PropertySheetBase } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class SpringbeanProps extends PropertySheetBase {
  constructor() {
    super();
    this.KnockbackTime = 1.0;
    this.KnockbackHeight = 50.0;
    this.KnockbackOffset = 96.0;
    this.AttackRecoveryTime = 1.1;
    this.RectZombieProximity = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }
}

export class PlantSpringbean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c808",
    virtualSlotCount: 121,
    rttiChain: ["PlantSpringbean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["springbean"],
    referencedClipsAndEvents: ["plantfood_impact", "Play_Plant_SpringBean_Impact_Nitro"],
  });

  constructor(plant) {
    super(plant);
    this.m_playingAnim = -1; // +0x10
    this.m_state = 10; // m_plant + 0x9c
  }

  // sub_eb21d0 @ 0xeb21d0: transition Spring Bean state (10..16) and update playing clip token
  resolveTransitionSpringBean(nextState, board = null) {
    const p = this.m_plant;
    const prev = (p && typeof p._sbState === "number") ? p._sbState : this.m_state;
    const st = Number(nextState);
    this.m_state = st;
    if (p) p._sbState = st;
    if (prev === 16 && st === 10 && board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_SpringBean_Nitro_End");
    }
    const clipByState = {
      10: "idle",
      11: "attack",
      12: "idle3",
      13: "attack2",
      14: "recover",
      15: "recover2",
      16: "plantfood",
    };
    this._activeClipName = clipByState[st] || "idle";
    return st;
  }

  // sub_eb2c28 @ 0xeb2c28: check RectZombieProximity for approaching target zombies
  resolveCheckRectZombieProximityApproaching(board, pProps) {
    const p = this.m_plant;
    if (!board || !p) return false;
    if (typeof board._h4_hasSpringbeanTriggerTarget === "function") {
      return Boolean(board._h4_hasSpringbeanTriggerTarget(p, pProps));
    }
    return false;
  }

  // sub_5d8abc @ 0x5d8abc: check if direct contact bounce target handle is non-null
  resolveWeakPtr(targets) {
    return Array.isArray(targets) ? targets.length > 0 : Boolean(targets);
  }

  // sub_9dcbe8 @ 0x9dcbe8: check whether current one-shot rig animation token has finished
  hasclipfinished(remSec) {
    return !(Number(remSec) > 0);
  }

  // sub_eb3138 @ 0xeb3138: apply Spring Bean knockback / water-toss bounce to target zombie
  resolveApplySpringBean(board, zombie, pProps = null, isPlantFood = false) {
    const p = this.m_plant;
    if (!board || !p || !zombie) return false;
    if (typeof board._h4_bounceZombieWithSpringbean === "function") {
      board._h4_bounceZombieWithSpringbean(p, zombie, pProps || {}, isPlantFood);
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xeb21b8
  initPlantFramework(board) {
    this.m_state = 0;
    this.m_playingAnim = -1;
    return this.resolveTransitionSpringBean(10, board);
  }

  // vfunc_36 @ 0xeb2eb8
  // Drives Spring Bean 7-state machine (10..16) via sub_eb21d0, sub_eb2c28, sub_5d8abc, sub_9dcbe8, and sub_eb3138.
  // Idle clip selection rolls MT19937 uniform weight {Min, Max} (10/15 "idle" vs 5/15 "idle2").
  updatePlantAbility(board, dt, pProps, chillRate) {
    const p = this.m_plant;
    if (!p || !board || (p.pfTimer || 0) > 0) return false;
    const pamSb = board._getPam("plant", p.id);
    const rigSb = window.SolsticeAnimRig;
    if (typeof p._sbState !== "number" || p._sbState < 10 || p._sbState > 16) {
      this.resolveTransitionSpringBean(10, board);
      p._sbPhaseElapsed = 0;
      p._sbPhaseRem = 0;
      // MT19937 uniform idle variant weight roll (10/15 idle, 5/15 idle2)
      p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
      p._sbIdleElapsed = 0;
    }
    if (p._sbState === 16) {
      this.resolveTransitionSpringBean(10, board);
      p._sbPhaseElapsed = 0;
      p._sbPhaseRem = 0;
      p.reloadTimer = 0;
    }
    const stepDt = dt * (chillRate ?? 1.0);
    if (p._sbState === 10) {
      p.reloadTimer = 0;
      const idleDurSb = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, p._sbIdleClip || "idle", 1.3333) : 1.3333;
      p._sbIdleElapsed = (p._sbIdleElapsed || 0) + stepDt;
      if (p._sbIdleElapsed >= idleDurSb) {
        p._sbIdleElapsed -= idleDurSb;
        p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
      }
      if (this.resolveCheckRectZombieProximityApproaching(board, pProps)) {
        const crouchDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "attack", 1.0) : 1.0;
        this.resolveTransitionSpringBean(11, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = crouchDur;
      }
    } else if (p._sbState === 11) {
      p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
      p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
      if (this.hasclipfinished(p._sbPhaseRem)) {
        this.resolveTransitionSpringBean(12, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = 0;
      }
    }
    if (p._sbState === 12) {
      p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
      const contactList = typeof board._h4_findSpringbeanContactZombies === "function"
        ? board._h4_findSpringbeanContactZombies(p)
        : [];
      if (this.resolveWeakPtr(contactList)) {
        const bounceClipDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "attack2", 2.1667) : 2.1667;
        let fireEvtSb = 0.10;
        if (rigSb && pamSb && typeof rigSb.getClipCommandEvents === "function") {
          const evsSb = rigSb.getClipCommandEvents(pamSb, "attack2", p) || [];
          const actEvSb = evsSb.find((e) => e && (String(e.cmd || "").toLowerCase() === "use_action" || String(e.cmd || "").toLowerCase() === "use_special"));
          if (actEvSb && Number(actEvSb.timeSec) >= 0 && Number(actEvSb.timeSec) <= 0.45) fireEvtSb = Number(actEvSb.timeSec);
        }
        this.resolveTransitionSpringBean(13, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = bounceClipDur;
        p._sbBounceEvtSec = fireEvtSb;
        p._sbInvulnSec = Math.max(0.32, fireEvtSb + 0.18);
        if (fireEvtSb <= 0.02) {
          p._sbBounceFired = true;
          for (let ci = 0; ci < contactList.length; ci++) {
            this.resolveApplySpringBean(board, contactList[ci], pProps, false);
          }
        } else {
          p._sbBounceFired = false;
        }
      } else if (!this.resolveCheckRectZombieProximityApproaching(board, pProps)) {
        const standUpDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "recover2", 0.8333) : 0.8333;
        this.resolveTransitionSpringBean(15, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = standUpDur;
      }
    } else if (p._sbState === 13) {
      p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
      p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
      if (!p._sbBounceFired && p._sbPhaseElapsed >= (p._sbBounceEvtSec || 0)) {
        p._sbBounceFired = true;
        const contactNow = typeof board._h4_findSpringbeanContactZombies === "function"
          ? board._h4_findSpringbeanContactZombies(p)
          : [];
        for (let ci = 0; ci < contactNow.length; ci++) {
          this.resolveApplySpringBean(board, contactNow[ci], pProps, false);
        }
      }
      if (this.hasclipfinished(p._sbPhaseRem)) {
        const pcatSb = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
        const profSb = (pcatSb && typeof board._h2_resolvePlantTierProfile === "function") ? board._h2_resolvePlantTierProfile(pcatSb, p.tier || 1) : null;
        const sleepDur = Math.max(0.5, Number((profSb && profSb.suffixStats && profSb.suffixStats.AttackRecoveryTime) ?? p.restCooldown ?? (pProps && pProps.AttackRecoveryTime) ?? 12.0));
        this.resolveTransitionSpringBean(14, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = sleepDur;
        p.reloadTimer = sleepDur;
      }
    } else if (p._sbState === 14) {
      p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
      p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
      p.reloadTimer = Math.max(0, p._sbPhaseRem);
      if (p._sbPhaseRem <= 0) {
        p.reloadTimer = 0;
        const wakeDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "recover2", 0.8333) : 0.8333;
        this.resolveTransitionSpringBean(15, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = wakeDur;
      }
    } else if (p._sbState === 15) {
      p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
      p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
      if (this.hasclipfinished(p._sbPhaseRem)) {
        this.resolveTransitionSpringBean(10, board);
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = 0;
        p._sbIdleElapsed = 0;
        p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
      }
    }
    this.m_state = p._sbState;
    return true;
  }

  // vfunc_40 @ 0xeb3848
  isInstantOrSingleUsePlant() {
    const st = (this.m_plant && typeof this.m_plant._sbState === "number") ? this.m_plant._sbState : this.m_state;
    return st !== 13;
  }

  // PlantFramework::vfunc_41 @ 0x7c8834: base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4: base Plant Food ended handler
  invokeBaseOnPlantFoodEnded(board) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_1273244 @ 0x1273244: kill plant entity with death reason flags
  destroyOwningPlant(board, reasonFlags = 0) {
    const p = this.m_plant;
    if (!p) return false;
    p._deathReasonFlags = reasonFlags;
    p.dead = true;
    p.hp = 0;
    if (board && typeof board._removePlant === "function") {
      board._removePlant(p);
    }
    return true;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_86f180 @ 0x86f180: query board zombies array
  invokeGetZombiesAlongFenceBeam(board) {
    return (board && Array.isArray(board.zombies)) ? board.zombies.slice() : [];
  }

  // sub_c3e8cc @ 0xc3e8cc: check zombie is grounded (not flying/spawned flying)
  resolveCheckZombieGrounded(zombie) {
    return Boolean(zombie && !zombie.flying && !zombie.isSpawnedFlying);
  }

  // sub_10b0608 @ 0x10b0608: play Wwise audio event
  playSoundEvent(board, eventName) {
    this._lastPfImpactEvent = eventName;
    if (board && typeof board._playSfx === "function") {
      board._playSfx(eventName);
    }
    return eventName;
  }

  // vfunc_41 @ 0xeb385c
  // Calls PlantFramework_vfunc_41_0x7c8834 (0x7c8834) and enters PF state 16 via sub_eb21d0
  activatePlantFood(board, ctx) {
    this.resolveTransitionSpringBean(16, board);
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { p, pam, rigApi, tierProps } = ctx;
    const pfDurSb = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 3.1667)
      : 3.1667;
    let pfImpactSec = 1.9333;
    if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
      const evsSb = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
      const impEv = evsSb.find((e) => e && String(e.cmd || "").toLowerCase() === "plantfood_impact");
      if (impEv && Number(impEv.timeSec) > 0) pfImpactSec = Number(impEv.timeSec);
    }
    p.reloadTimer = 0;
    p._sbState = 16;
    p._sbPhaseElapsed = 0;
    p._sbPhaseRem = pfDurSb;
    p.pfTimer = pfDurSb;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: pfImpactSec,
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        board.shakeTimer = Math.max(board.shakeTimer || 0, 0.28);
        const zSnapshot = board.zombies.slice();
        for (let zi = 0; zi < zSnapshot.length; zi++) {
          const z = zSnapshot[zi];
          const validSb = typeof board._h4_isValidSpringbeanTarget === "function"
            ? board._h4_isValidSpringbeanTarget(p, z, true)
            : Boolean(z && z.hp > 0 && z.canBePlantTossedStrong !== false && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && !z.flying && !z.isSpawnedFlying && !(z.isStiltwalker && !z.stiltsLost));
          if (!validSb) continue;
          this.resolveApplySpringBean(board, z, tierProps, true);
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xeb3884
  // Calls PlantFramework_vfunc_42_0x7c8cc4 (0x7c8cc4) and returns to idle state 10 via sub_eb21d0
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.resolveTransitionSpringBean(10, board);
  }

  // vfunc_57 @ 0xeb3840
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_72 @ 0xeb2e78
  vfunc_72() {}

  // vfunc_73 @ 0xeb2e6c
  vfunc_73() {}

  // vfunc_76 @ 0xeb2e84
  canFireWeaponAction() {
    const st = (this.m_plant && typeof this.m_plant._sbState === "number") ? this.m_plant._sbState : this.m_state;
    return st !== 11 && st !== 12;
  }

  // vfunc_80 @ 0xeb2e9c
  getFrameworkHeight(board) {
    const st = (this.m_plant && typeof this.m_plant._sbState === "number") ? this.m_plant._sbState : this.m_state;
    const isCrouched = st === 11 || st === 12;
    if (board) {
      return isCrouched ? "low" : "normal";
    }
    return isCrouched ? 1 : 2;
  }

  // vfunc_81 @ 0xeb3830
  // Kills plant via sub_1273244 (death reason 0x1000000000) when incapacitated
  isPlantIncapacitated() {
    const p = this.m_plant;
    if (p) {
      p._incapacitatedKillFlag = true;
      if (p.hp <= 0) this.destroyOwningPlant(p.m_board || null, 0x1000000000);
    }
    return Boolean(p && p.hp <= 0);
  }

  // vfunc_86 @ 0xeb3624
  // Handles "plantfood_impact" in state 16: queries board zombies (sub_ce4d8c, sub_86f180), checks grounded sub_c3e8cc & vfunc_97,
  // bounces each via sub_eb3138, and plays "Play_Plant_SpringBean_Impact_Nitro" (sub_10b0608)
  onPlantAnimEvent(board, cmdName, pProps) {
    const ev = typeof board === "string" ? board : cmdName;
    const b = this.getActiveBoard(board && typeof board === "object" ? board : null);
    const p = this.m_plant;
    const st = (p && typeof p._sbState === "number") ? p._sbState : this.m_state;
    if (st !== 16 || ev !== "plantfood_impact") return false;
    const zSnapshot = this.invokeGetZombiesAlongFenceBeam(b);
    for (let i = 0; i < zSnapshot.length; i++) {
      const z = zSnapshot[i];
      if (!z || z.hp <= 0 || z.hypnotized || !this.resolveCheckZombieGrounded(z)) continue;
      if (this.canTriggerAbilityNow(z)) {
        this.resolveApplySpringBean(b, z, pProps, true);
      }
    }
    this.playSoundEvent(b, "Play_Plant_SpringBean_Impact_Nitro");
    return true;
  }

  // vfunc_87 @ 0xeb360c
  isPlantUntargetableLow() {
    const st = (this.m_plant && typeof this.m_plant._sbState === "number") ? this.m_plant._sbState : this.m_state;
    return (st | 1) === 13;
  }

  // vfunc_89 @ 0x1019a1c
  vfunc_89() {
    return true;
  }

  // vfunc_110 @ 0xeb2e1c
  canTriggerAbilityNow(zombie) {
    if (!zombie || zombie.hp <= 0 || zombie.flying || zombie.isSpawnedFlying) {
      return false;
    }
    if (typeof zombie.canBePlantTossed === "function") {
      return Boolean(zombie.canBePlantTossed(0));
    }
    return zombie.canBePlantTossedStrong !== false;
  }
}

RtClassRegistry.registerOopClass("SpringbeanProps", SpringbeanProps, "PropertySheetBase", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSpringbean", PlantSpringbean, "PlantFramework", PlantSpringbean.binaryMetadata);
export default PlantSpringbean;
