/**
 * PlantCoconutCannon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCoconutCannon.
 * RTTI Inheritance: PlantCoconutCannon -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245ce88 (121 virtual slots)
 * Bound Solstice Entities: coconutcannon, goldleaf, jackolantern
 */
import { RtClassRegistry, SexyRtObject } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class CoconutCannonProps extends SexyRtObject {
  constructor() {
    super();
    this.MinimumSpeedScaleWhilePushing = 0.3; // +0x1c4
    this.NumPushedZombiesForMinSpeed = 5; // +0x1c8
    this.ExplodeAtXPosition = 750.0; // +0x1cc
  }
}

export class PlantCoconutCannon extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ce88",
    virtualSlotCount: 121,
    rttiChain: ["PlantCoconutCannon", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["coconutcannon", "goldleaf", "jackolantern"],
    referencedClipsAndEvents: ["Play_CoconutCannon_PF_Fire"],
  });

  constructor(plant) {
    super(plant);
    this.m_hitRowBelow = false; // +0x10
    this.m_needsTouchInitialization = true; // +0x11 (u8_11)
  }

  // sub_eb6924 @ 0xeb6924: resolves PlantPropertySheet recharge cooldown duration for CoconutCannon
  resolveResolvesPlantPropertySheetRecharge() {
    const p = this.m_plant;
    const props = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
    const actions = (p && p.actions) || props.Actions || [];
    const act0 = actions[0] || {};
    const cd = Number(
      p?.reloadDuration ??
      act0.CooldownTimeMin ??
      act0.CooldownTimeMax ??
      props.Cooldown ??
      15.0
    );
    return Math.max(0.1, cd);
  }

  // sub_7ca638 @ 0x7ca638: PopCap easing curve evaluator (case 1 -> quadratic s0 * s0, case 4 -> smoothstep 3s^2 - 2s^3)
  resolveCaPopCapEasing(curveId, t) {
    const s0 = Math.max(0.0, Math.min(1.0, Number(t) || 0.0));
    switch (curveId) {
      case 1:
        return s0;
      case 2:
        return s0 * s0;
      case 3:
        return s0 + s0 - s0 * s0;
      case 5:
        return 3.0 * s0 * s0 - 2.0 * s0 * s0 * s0;
      default:
        return s0;
    }
  }

  // sub_153bc90 @ 0x153bc90: initialize white RGBA color tint (255,255,255,255)
  resolveBcInitializeWhite() {
    return { r: 255, g: 255, b: 255, a: 255 };
  }

  // sub_153bb8c @ 0x153bb8c: initialize RGBA color tint from gray byte
  resolveBbInitializeRGBA(gray = 255) {
    const g = Math.max(0, Math.min(255, Math.round(Number(gray) || 255)));
    return { r: g, g, b: g, a: 255 };
  }

  // sub_9e06dc @ 0x9e06dc: apply RGBA color tint onto plant/PopAnim rig
  resolveDcApplyRGBA(color) {
    const p = this.m_plant;
    if (!p) return 0;
    const g = Math.max(0, Math.min(255, Math.round(Number(color?.r ?? 255))));
    p._cannonTintGray = g;
    return g;
  }

  // sub_7c9588 @ 0x7c9588: PlantFramework::vfunc_14 base rig delegate setup
  invokeBaseCleanupPlantEffects(animRig) {
    if (typeof super.cleanupPlantEffects === "function") {
      return super.cleanupPlantEffects(animRig);
    }
    return 0;
  }

  // sub_5c70e8 @ 0x5c70e8: bind two delegate descriptors onto anim rig
  bindTwoPhaseDelegate(rig, delegateA = true, delegateB = true) {
    if (!rig || typeof rig !== "object") return rig;
    rig._cannonDelegateA = Boolean(delegateA);
    rig._cannonDelegateB = Boolean(delegateB);
    return rig;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return 0;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr play sound event on board
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return 1;
    }
    return 0;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food end
  invokeBaseOnPlantFoodEnded(board) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_96c3ec @ 0x96c3ec: register event bus listener
  resolveEcRegisterEvent() {
    this._busSubscribed = true;
    return 1;
  }

  // sub_a9adb0 @ 0xa9adb0: register board touch input listener
  invokeRegisterTouchListener(board) {
    if (board && this.m_needsTouchInitialization) {
      this._touchListenerRegistered = true;
      return 1;
    }
    return 0;
  }

  // sub_96cad4 @ 0x96cad4: unregister event bus listener
  invokeUnsubscribe() {
    this._busSubscribed = false;
    return 0;
  }

  // sub_ab20e8 @ 0xab20e8: unregister board touch input listener
  invokeUnregisterTouchListener(board) {
    if (board && this.m_needsTouchInitialization) {
      this._touchListenerRegistered = false;
      this.m_needsTouchInitialization = false;
      return 1;
    }
    return 0;
  }

  _applyRigTint(presetOrGray) {
    const color = presetOrGray === "white"
      ? this.resolveBcInitializeWhite()
      : this.resolveBbInitializeRGBA(presetOrGray);
    return this.resolveDcApplyRGBA(color);
  }

  // sub_9dc500 @ 0x9dc500: checks PlantAnimRig->m_popAnim->m_isPlaying (+0x20 -> +0xb2)
  isAnimRigPlaying() {
    const p = this.m_plant;
    const rig = p && p.animRig;
    if (rig && rig.m_popAnim) return Boolean(rig.m_popAnim.m_isPlaying);
    return Boolean(p && (p.attackAnimTimer > 0 || p.recoverAnimTimer > 0));
  }

  // sub_eb5aa8 @ 0xeb5aa8: transitions Plant state (+0x9c) across 1 (ready), 11 (cooldown recharge), 12 (recover clip)
  resolveTransitionsPlantState(nextState, curTime = 0) {
    const p = this.m_plant;
    if (!p) return 0;
    const prev = Number(p.m_state ?? 0);
    if (prev === nextState) return 0;
    p.m_state = nextState;
    const rig = p.animRig || null;
    if (nextState === 1) {
      if (rig && typeof rig.vfunc_33 === "function") rig.vfunc_33();
      this._applyRigTint("white");
      p.reloadTimer = 0;
    } else if (nextState === 11) {
      // Plays "recover" / sleeping state and arms recharge deadline at +0xcc
      const cd = this.resolveResolvesPlantPropertySheetRecharge();
      p.m_rechargeEndTime = Number(curTime) + cd;
      p.reloadDuration = cd;
      p.reloadTimer = cd;
      p.reloadElapsed = 0;
    } else if (nextState === 12) {
      // sub_eb6b08 @ 0xeb6b08: plays armed wake-up clip before returning to state 1
      p.recoverAnimTimer = 0.5;
    }
    return nextState;
  }

  // vfunc_7 @ 0xeb5a18
  initPlantFramework(_board) {
    const p = this.m_plant;
    if (!p) return 0;
    // Sets initial state +0x9c = 1 (armed ready), resets anim rig vfunc_33, and sets white tint (sub_153bc90 + sub_9e06dc)
    if (p.m_state !== 1) {
      p.m_state = 1;
      if (p.animRig && typeof p.animRig.vfunc_33 === "function") {
        p.animRig.vfunc_33();
      }
      this._applyRigTint("white");
    }
    return 1;
  }

  // vfunc_14 @ 0xeb5df4
  cleanupPlantEffects(animRig) {
    this.invokeBaseCleanupPlantEffects(animRig);
    const rig = animRig || (this.m_plant && this.m_plant.animRig);
    if (rig) {
      this.bindTwoPhaseDelegate(rig, true, true);
    }
    return 1;
  }

  // vfunc_36 @ 0xeb6540
  updatePlantAbility(board, dt = 1 / 60) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.board || this.m_board;
    const curTime = Number(b?.elapsedTime ?? p._simTime ?? 0) + Number(dt || 0);
    p._simTime = curTime;
    const st = Number(p.m_state ?? 1);

    if (st === 10) {
      // State 10: firing clip active; once finished (!sub_9dc500), enter state 11 recharge (_sub_eb5aa8)
      if (!this.isAnimRigPlaying()) {
        return this.resolveTransitionsPlantState(11, curTime);
      }
      return 0;
    }

    if (st === 12) {
      // State 12: recover clip active; once finished (!sub_9dc500), return to armed state 1
      if (typeof p.recoverAnimTimer === "number" && p.recoverAnimTimer > 0) {
        p.recoverAnimTimer = Math.max(0, p.recoverAnimTimer - Number(dt || 0));
      }
      if (!this.isAnimRigPlaying()) {
        if (p.m_state !== 1) {
          p.m_state = 1;
          if (p.animRig && typeof p.animRig.vfunc_33 === "function") p.animRig.vfunc_33();
          this._applyRigTint("white");
        }
      }
      return 0;
    }

    if (st === 11) {
      const endTime = Number(p.m_rechargeEndTime ?? 0);
      if (curTime > endTime) {
        this._applyRigTint("white"); // sub_153bc90 + sub_9e06dc
        return this.resolveTransitionsPlantState(12, curTime);
      }
      // Compute recharge pulse flash: fv19_2 = (1 - rem / total)^4, cos((2 * fv19_2 * pi * 20) + pi)
      const totalCd = Math.max(0.1, this.resolveResolvesPlantPropertySheetRecharge());
      const frac = Math.max(0.0, Math.min(1.0, 1.0 - (endTime - curTime) / totalCd));
      const f2 = frac * frac;
      const f4 = f2 * f2;
      const wave = (Math.cos((f4 + f4) * 3.1415927 * 20.0 + 3.1415927) + 1.0) * 0.5;
      let gray = 102;
      if (wave >= 1.0) {
        gray = 255;
      } else if (wave > 0.0) {
        const eased = this.resolveCaPopCapEasing(1, wave);
        gray = Math.trunc((eased * 0.6 + 0.4) * 255.0);
      }
      // sub_153bb8c + sub_9e06dc
      this._applyRigTint(gray);
    }
    return 0;
  }

  // vfunc_40 @ 0xeb6f3c
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xeb6f44
  activatePlantFood(board, ctx) {
    // PlantFramework_vfunc_41_0x7c8834 + sub_10b0608("Play_CoconutCannon_PF_Fire")
    const b = board || this.m_board;
    if (ctx) {
      const { p } = ctx;
      p.reloadTimer = 0;
      p.reloadElapsed = 0;
      p.m_state = 5;
      this.playSoundEvent(b, "Play_CoconutCannon_PF_Fire");
      b._fireCoconutCannon(p, true);
      return true;
    }
    this.invokeBaseActivatePlantFood(b, ctx);
    this.playSoundEvent(b, "Play_CoconutCannon_PF_Fire");
    if (this.m_plant && this.m_plant.m_state !== 5) {
      this.m_plant.m_state = 5;
    }
    return true;
  }

  // vfunc_42 @ 0xeb7020
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
    const curTime = Number(b?.elapsedTime ?? this.m_plant?._simTime ?? 0);
    return this.resolveTransitionsPlantState(11, curTime);
  }

  // vfunc_107 @ 0xeb5380
  onAttackCycleStart(board) {
    const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
    this.resolveEcRegisterEvent();
    this.invokeRegisterTouchListener(b);
    return 1;
  }

  // vfunc_108 @ 0xeb5974
  onAttackCycleComplete(board) {
    const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
    this.invokeUnsubscribe();
    this.invokeUnregisterTouchListener(b);
    return 0;
  }

  // vfunc_116 @ 0xeb684c
  resetAttackAndReloadState(board) {
    const p = this.m_plant;
    if (!p || p.m_state !== 11) return 0;
    const b = board || p.board || this.m_board;
    const curTime = Number(b?.elapsedTime ?? p._simTime ?? 0);
    const cd = this.resolveResolvesPlantPropertySheetRecharge();
    const s8 = Number(p.m_rechargeEndTime ?? 0);
    if (s8 - curTime > cd) {
      p.m_rechargeEndTime = curTime + cd;
    }
    return cd;
  }
}

RtClassRegistry.registerOopClass("CoconutCannonProps", CoconutCannonProps, "PlantPropertySheet", null);
RtClassRegistry.registerOopClass("PlantCoconutCannon", PlantCoconutCannon, "PlantFramework", PlantCoconutCannon.binaryMetadata);
export default PlantCoconutCannon;
