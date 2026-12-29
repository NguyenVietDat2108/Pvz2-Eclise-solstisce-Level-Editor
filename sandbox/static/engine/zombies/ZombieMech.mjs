/**
 * ZombieMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMech.
 * RTTI Inheritance: ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f0948 (207 virtual slots)
 * Bound Solstice Entities: mech_cone, eighties_8bit, eighties_8bit_armor1, eighties_8bit_armor2, mech_cone_veteran, pharaoh_template, mech_cone_template, eighties_8bit_template, eighties_8bit_armor1_template, eighties_8bit_armor2_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_MECH_EMP_STUN = 16; // sub_b4d0a4 (0xb4d0a4): ZS_MECH_EMPeachStun
const FLT_MAX_SENTINEL = 3.4028235e38; // 0x7f7fffff sentinel written in ZombieMech::vfunc_205 (0xb4db80)

export class ZombieMech extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f0948",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieMech",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "mech_cone",
      "eighties_8bit",
      "eighties_8bit_armor1",
      "eighties_8bit_armor2",
      "mech_cone_veteran",
      "pharaoh_template",
      "mech_cone_template",
      "eighties_8bit_template",
      "eighties_8bit_armor1_template",
      "eighties_8bit_armor2_template",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_EMPEACH_DAMAGE",
      "stun_start",
      "onStunStartEnd",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieMech" });
    this.m_stunDuration = 0.0;        // f32_448 (+0x448)
    this.m_stunDamageEffect = null;   // RtWeakPtr<Effect_PopAnim> (+0x450 / this + 1104)
    this.m_damageState = 0;           // i32_458 (+0x458)
    this.m_empVariant = 0;            // i32_45c (+0x45c)
    this._mechStateId = ZOMBIE_STATE.WALK;
    this._mechEmpElapsed = 0.0;
    this._mechStunEndTriggered = false;
    this._mechSpawnSynced = false;
  }

  // sub_b4d748 (0xb4d748): resolves ZombieMechProps from +0x440 (this + 1088)
  cppResolveMechProps(board = null, zProps = null) {
    const merged = {};
    if (typeof this.cppProps === "function") {
      Object.assign(merged, this.cppProps() || {});
    }
    const b = board || this.m_board || null;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) Object.assign(merged, zm.props);
    }
    if (this.obb && this.obb.props && this.obb.props.objdata) {
      Object.assign(merged, this.obb.props.objdata);
    }
    if (this.rawProps) Object.assign(merged, this.rawProps);
    if (this.extraProps) Object.assign(merged, this.extraProps);
    if (zProps && typeof zProps === "object") Object.assign(merged, zProps);
    return merged;
  }

  cppGetMechPanColumn(board = null) {
    const b = board || this.m_board || null;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number((b && b.LAWN_X) ?? L.LAWN_X ?? 457);
    const cellW = Math.max(1, Number((b && b.CELL_W) ?? L.CELL_W ?? 98.304));
    return ((Number(this.x) || lawnX) - lawnX) / cellW;
  }

  cppDestroyStunDamageEffect(board = null) {
    // Cleans up Effect_PopAnim ("POPANIM_EFFECTS_EMPEACH_DAMAGE") referenced at this + 1104 (0xb47bcc / 0xb4dbe8)
    const fx = this.m_stunDamageEffect;
    this.m_stunDamageEffect = null;
    if (!fx) return;
    fx.done = true;
    const b = board || this.m_board || null;
    if (b && Array.isArray(b.splats)) {
      const idx = b.splats.indexOf(fx);
      if (idx !== -1) b.splats.splice(idx, 1);
    }
  }

  // ZombieMech::vfunc_12 @ 0xb47bcc
  onRemovedFromBoardForGameObject(board = null) {
    // 0xb47bcc: destroys attached m_stunDamageEffect (this + 1104, sub_8aeb28 @ 0x8aeb28), resets weak ptr,
    // and delegates to Zombie::vfunc_12 (0xc40854).
    this.cppDestroyStunDamageEffect(board);
    this._mechStateId = ZOMBIE_STATE.IDLE;
    if (typeof super.onRemovedFromBoardForGameObject === "function") {
      return super.onRemovedFromBoardForGameObject(board);
    }
    return true;
  }

  // An EMP recorded only as a condition or timer enters state 16 (ZS_MECH_EMPeachStun) through vfunc_69 (0xb47784)
  cppSyncEmpStun(board = null) {
    const conds = this.activeConditions;
    const rawEmpea = conds instanceof Map ? conds.get("empea") : (conds && conds.empea);
    const empeaCondSec = typeof rawEmpea === "number"
      ? rawEmpea
      : Number((rawEmpea && (rawEmpea.rem ?? rawEmpea.timer ?? rawEmpea.dur)) || 0);
    const activeEmpSec = Math.max(Number(this.empStunTimer || 0), empeaCondSec);
    if (activeEmpSec > 0 && this._mechStateId !== STATE_MECH_EMP_STUN && this.hp > 0 && !this.bleedingOut) {
      this.onHitByEmp(activeEmpSec, 0, board);
    }
  }

  // Damage band of ZombieMech::vfunc_29 (0xb47498): NumDamageStates (+0x268) against the current and maximum hitpoints
  cppSyncMechDamageState(props) {
    const numDamageStates = Math.max(0, Math.trunc(Number(props.NumDamageStates ?? 0)));
    if (numDamageStates > 0) {
      const maxHpInt = Math.max(numDamageStates + 1, Math.trunc(Number(this.maxHp ?? props.Hitpoints ?? 1000)));
      const bandStep = Math.max(1, Math.trunc(maxHpInt / (numDamageStates + 1)));
      const curHpInt = Math.max(0, Math.trunc(Number(this.hp ?? maxHpInt)));
      const rawStage = numDamageStates - Math.trunc(curHpInt / bandStep);
      const clampedStage = Math.max(0, Math.min(numDamageStates, rawStage));
      if (clampedStage !== this.m_damageState) {
        this.m_damageState = clampedStage;
        this.damageStage = clampedStage;
      }
    }
    return this.m_damageState;
  }

  // ZombieMech::vfunc_29 @ 0xb47498 as Zombie.cppStep dispatches it. The native slot takes no argument besides `this`
  // (vfunc_29(this) -> Zombie::vfunc_29 0xc3d7a0); the core passes only its scaled time step, never a board.
  // updateObject below is the (board, dt, ...) bridge the old runtime already ticks once per frame, so the EMP state
  // clock is left to it (ConditionsSystem) and must not advance here a second time.
  vfunc_29(dt) {
    super.updateEntity(dt);
    this.cppSyncEmpStun(this.m_board);
    return this.cppSyncMechDamageState(this.cppResolveMechProps(this.m_board));
  }

  // ZombieMech::vfunc_29 @ 0xb47498
  updateObject(board = null, dt = 1 / 60, _spdFactor = 1.0, zProps = null) {
    // 0xb47498: runs Zombie::vfunc_29 (0xc3d7a0), resolves ZombieMechProps (sub_b4d748 @ 0xb4d748),
    // computes NumDamageStates (+0x268) band = clamp(NumDamageStates - int(curHp) / (int(maxHp) / (NumDamageStates + 1)), 0, NumDamageStates),
    // and invokes ZombieAnimRig_Mech::vfunc_67 on band transitions.
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppResolveMechProps(b, zProps);
    if (!this._mechSpawnSynced) {
      this._mechSpawnSynced = true;
      this.onSpawned(b, props);
    }

    this.cppSyncEmpStun(b);

    if (this._mechStateId === STATE_MECH_EMP_STUN) {
      this.onEMPStun();
      this.updateStateMechEMPeachStun(b, dt);
    }

    this.cppSyncMechDamageState(props);

    if (this.m_stunDamageEffect && b) {
      const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const lawnY = Number(b.LAWN_Y ?? L.LAWN_Y ?? 150);
      const cellH = Number(b.CELL_H ?? L.CELL_H ?? 117);
      const zCellY = Number(L.ZOMBIE_CELL_Y ?? 0.82);
      const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
      this.m_stunDamageEffect.x = this.x;
      this.m_stunDamageEffect.y = lawnY + (visRow + zCellY) * cellH - 25.0 * (cellH / 76.0);
    }
    return this.m_damageState;
  }

  // ZombieMech::vfunc_49 @ 0xb4d6d4
  onSpawned(board = null, _zProps = null) {
    // 0xb4d6d4: delegates to Zombie::vfunc_49 (0xc3d1f0) and resets m_damageState (i32_458 = 0).
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.m_damageState = 0;
    if (typeof super.onSpawned === "function") {
      super.onSpawned(board);
    }
    return this;
  }

  // ZombieMech::vfunc_69 @ 0xb47784
  onHitByEmp(stunDuration = 5.0, empVariant = 0, board = null) {
    // 0xb47784 (invoked from PlantEMPea::vfunc_86 @ 0xe4c568 -> sub_e4c5d4 @ 0xe4c5d4):
    // stores m_stunDuration (f32_448 = farg0) and m_empVariant (i32_45c = int32_t(arg1)),
    // then transitions to state 16 ZS_MECH_EMPeachStun via sub_c3d428(this, 16, 0).
    const b = board || this.m_board || null;
    this.m_stunDuration = Math.max(0.05, Number(stunDuration) || 5.0);
    this.m_empVariant = Math.max(0, Math.min(1, Math.trunc(Number(empVariant) || 0)));
    if (this._mechStateId === STATE_MECH_EMP_STUN) {
      this._mechEmpElapsed = 0.0;
      this._mechStunEndTriggered = false;
      return true;
    }
    return this.enterStateMechEMPeachStun(b);
  }

  // ZombieMech::vfunc_70 @ 0xb4d6f8
  onEMPStun() {
    // 0xb4d6f8: returns true (1) if current state (sub_c4bc40 @ 0xc4bc40) == 16 (ZS_MECH_EMPeachStun),
    // or if condition 2 (freeze, sub_c3e44c @ 0xc3e44c) or condition 56 (icetrap/iceblock) is active.
    if (this._mechStateId === STATE_MECH_EMP_STUN) {
      return true;
    }
    const conds = this.activeConditions || {};
    if ((this.freezeTimer || 0) > 0 || conds.freeze > 0 || conds.frozen > 0) {
      return true;
    }
    if ((this.iceBlockTimer || 0) > 0 || conds.iceblock > 0 || conds.icetrap > 0) {
      return true;
    }
    if (typeof this.cppHasCondition === "function" && (this.cppHasCondition(2) || this.cppHasCondition(56))) {
      return true;
    }
    return false;
  }

  // ZombieMech::vfunc_191 @ 0xc05aec
  getSpawnedImpType() {
    // 0xc05aec: returns 0 (standard ZombieMech does not carry or throw an Imp).
    return 0;
  }

  // ZombieMech::vfunc_192 @ 0xc05af4
  isGroundedForShadow() {
    // 0xc05af4: returns 0 (false).
    return false;
  }

  // ZombieMech::vfunc_193 @ 0xb4dcf4
  isHoldingJuggleProjectiles() {
    // 0xb4dcf4: returns capability bitmask 0x40000 (1 << 18).
    return 0x40000;
  }

  // ZombieMech::vfunc_204 @ 0xb4d85c
  enterStateMechEMPeachStun(board = null) {
    board = this.cppBoardArg(board);
    // 0xb4d85c: plays "stun_start" -> "onStunStartEnd" (sub_11c9410 @ 0x11c9410, PopAnimRig::Play @ 0x9dbedc -> libSnowie sub_9d540 @ 0x9d540, rig state +0x24c = 6),
    // attaches Effect_PopAnim "POPANIM_EFFECTS_EMPEACH_DAMAGE" at offset (0.0f, 1.0f, 25.0f) (sub_ac4898 @ 0xac4898),
    // stores weak ptr at this + 1104, and plays ZombieMechProps::SoundOnDeactivate (+568) via sub_10b0608 (0x10b0608).
    const b = board || this.m_board || null;
    const props = this.cppResolveMechProps(b);
    const wasLegacyEmpAudioPlayed = Boolean(this._empDeactivated);
    this._empDeactivated = false;
    this._mechStateId = STATE_MECH_EMP_STUN;
    this._mechEmpElapsed = 0.0;
    this._mechStunEndTriggered = false;
    this.eating = false;
    this._gsActive = false;
    this.smashClip = null;
    this.smashTimer = 0;
    this.smashElapsed = 0;

    this.cppDestroyStunDamageEffect(b);
    if (b) {
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_DAMAGE");
      }
      if (Array.isArray(b.splats)) {
        const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
        const lawnY = Number(b.LAWN_Y ?? L.LAWN_Y ?? 150);
        const cellH = Number(b.CELL_H ?? L.CELL_H ?? 117);
        const zCellY = Number(L.ZOMBIE_CELL_Y ?? 0.82);
        const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
        const stunDurTotal = Math.max(1.0, Number(this.m_stunDuration || 5.0)) + (48.0 / 30.0);
        const fx = {
          pam: "POPANIM_EFFECTS_EMPEACH_DAMAGE",
          clip: "animation",
          x: this.x,
          y: lawnY + (visRow + zCellY) * cellH - 25.0 * (cellH / 76.0),
          scale: 1.0,
          elapsed: 0,
          dur: stunDurTotal,
        };
        b.splats.push(fx);
        this.m_stunDamageEffect = fx;
      }
      const sfxDeactivate = String(props.SoundOnDeactivate || this.soundOnDeactivate || "");
      if (!wasLegacyEmpAudioPlayed && sfxDeactivate && typeof b._playSfx === "function") {
        b._playSfx(sfxDeactivate, this.cppGetMechPanColumn(b));
      }
    }
    return true;
  }

  // ZombieMech::vfunc_205 @ 0xb4db80
  updateStateMechEMPeachStun(board = null, dt = 1 / 60) {
    // 0xb4db80: checks state elapsed time (sub_c4ff3c @ 0xc4ff3c) > m_stunDuration (f32_448);
    // triggers "stun_end" via sub_11c9c04 (0x11c9c04) and latches f32_448 = FLT_MAX (0x7f7fffff);
    // once rig stun animation completes (sub_9dc500 @ 0x9dc500 == 0), transitions out via Zombie::vfunc_62 (0xc41d24).
    const b = board || this.m_board || null;
    const stepDt = Number(dt) > 0 ? Number(dt) : (1.0 / 60.0);
    this._mechEmpElapsed += stepDt;
    if (this._mechEmpElapsed > this.m_stunDuration) {
      this.m_stunDuration = FLT_MAX_SENTINEL;
      this._mechStunEndTriggered = true;
    }
    if (this._mechStunEndTriggered) {
      const stillStunned = (Number(this.stunTimer || 0) > 0) || (Number(this._stunEndRem || 0) > 0);
      if (!stillStunned) {
        this.exitStateMechEMPeachStun(b);
        return false;
      }
    }
    return true;
  }

  // ZombieMech::vfunc_206 @ 0xb4dbe8
  exitStateMechEMPeachStun(board = null) {
    board = this.cppBoardArg(board);
    // 0xb4dbe8: destroys m_stunDamageEffect at this + 1104 (sub_8aeb28 @ 0x8aeb28), resets weak ptr,
    // and plays ZombieMechProps::SoundOnActivate (+592) via sub_10b0608 (0x10b0608).
    const b = board || this.m_board || null;
    const props = this.cppResolveMechProps(b);
    this.cppDestroyStunDamageEffect(b);
    this._empDeactivated = false;
    this._mechStateId = ZOMBIE_STATE.WALK;
    this._mechEmpElapsed = 0.0;
    this._mechStunEndTriggered = false;
    this.m_stunDuration = 0.0;
    if (b && !(this.hp <= 0 || this.bleedingOut || this.dying)) {
      const sfxActivate = String(props.SoundOnActivate || this.soundOnActivate || "");
      if (sfxActivate && typeof b._playSfx === "function") {
        b._playSfx(sfxActivate, this.cppGetMechPanColumn(b));
      }
    }
    return true;
  }
}
