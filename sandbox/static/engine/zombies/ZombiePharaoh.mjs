/**
 * ZombiePharaoh.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePharaoh.
 * RTTI Inheritance: ZombiePharaoh -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e8a28 (207 virtual slots)
 * Bound Solstice Entities: pharaoh, iz_pharaoh, beghouled_beach_armor1, birthday_pharaoh, beghouled_beach_armor1_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

// StateMachineTableBuilder registration in sub_b1e588 (0xb1e588): state 16 = "ZS_Pharaoh_BustingOut"
// (enter slot 204 @ 0xb1f114, update slot 205 @ 0xb1f5c8, exit slot 206 @ 0xb1f5c4).
const PHARAOH_STATE_WALK = 1;
const PHARAOH_STATE_EAT = 2;
const PHARAOH_STATE_BUSTING_OUT = 16;

function playZombieBoardSfx(board, zombie, eventName) {
  if (!board || typeof board._playSfx !== "function" || !eventName) return;
  const lawnX = typeof board.LAWN_X === "number" ? board.LAWN_X : 457;
  const cellW = typeof board.CELL_W === "number" && board.CELL_W > 0 ? board.CELL_W : 98.304;
  const col = typeof zombie.x === "number" ? (zombie.x - lawnX) / cellW : Number(zombie.col || 0);
  board._playSfx(eventName, col);
}

function isZombieAttacker(source) {
  // ZombiePharaoh::vfunc_186 (0xb1ef20): sub_c36fe4() -> attacker->isKindOf(Zombie)
  if (!source || typeof source !== "object") return false;
  if (typeof source.isKindOf === "function" && source.isKindOf("Zombie")) return true;
  if (Array.isArray(source.classChain) && source.classChain.includes("Zombie")) return true;
  return Boolean(source.zombieClass);
}

function findSarcophagusArmor(zombie) {
  if (!zombie || !Array.isArray(zombie.armors)) return null;
  for (let i = 0; i < zombie.armors.length; i++) {
    const ar = zombie.armors[i];
    if (ar && (String(ar.armorType || "") === "Sarcophagus" || !ar.helm)) return ar;
  }
  return null;
}

function computeSarcophagusDamageIndex(zombie, armor) {
  // Zombie::vfunc_53 (0xc41108) & ARMORTYPES.json SarcophagusDefault / IZSarcophagusDefault ArmorLayerHealth = [0.5]
  const ar = armor || findSarcophagusArmor(zombie);
  if (!ar) return zombie && zombie.sarcophagusBroken ? 2 : 0;
  const maxHp = Number(ar.maxHp || ar.baseHealth || 450.0);
  if (ar.broken || !(ar.hp > 0) || !(maxHp > 0)) return 2;
  const thresholds = Array.isArray(ar.layerHealth) && ar.layerHealth.length ? ar.layerHealth : [0.5];
  const ratio = ar.hp / maxHp;
  let stage = 0;
  for (let i = 0; i < thresholds.length; i++) {
    if (ratio <= Number(thresholds[i])) stage += 1;
  }
  return stage;
}

function installSarcophagusArmorObserver(zombie, board) {
  if (!zombie || !Array.isArray(zombie.armors)) return;
  for (let i = 0; i < zombie.armors.length; i++) {
    const ar = zombie.armors[i];
    if (!ar || ar._pharaohHpObserved || ar.helm) continue;
    let curHp = Number(ar.hp);
    if (!Number.isFinite(curHp)) continue;
    let dispatching = false;
    Object.defineProperty(ar, "_pharaohHpObserved", {
      value: true,
      writable: true,
      enumerable: false,
      configurable: true,
    });
    Object.defineProperty(ar, "hp", {
      enumerable: true,
      configurable: true,
      get() {
        return curHp;
      },
      set(nextVal) {
        const prevHp = curHp;
        curHp = Number(nextVal);
        if (!dispatching && curHp < prevHp && typeof zombie.getArmorImpactSound === "function") {
          dispatching = true;
          try {
            const activeBoard = zombie.m_board || board || null;
            zombie.getArmorImpactSound(activeBoard, zombie._lastDamageSource || null, ar, { runtimeHandledSfx: true });
          } finally {
            dispatching = false;
          }
        }
      },
    });
  }
}

function registerPharaohAmbientLoop(board) {
  // ZombiePharaoh::vfunc_7 (0xb1ed3c) -> sub_1097460 (ZombieAmbientAudioSubsystem) -> sub_aab864 -> sub_10982d0 (0x10982d0)
  // Deduplicates by delegate identity and pushes { playEvent, stopEvent, rtpcName } via sub_1098910 (0x1098910) / sub_10986ac (0x10986ac).
  if (!board || typeof board !== "object") return null;
  if (!board._zombieAmbientAudioSubsystem) {
    Object.defineProperty(board, "_zombieAmbientAudioSubsystem", {
      value: { rtClass: "ZombieAmbientAudioSubsystem", entries: [] },
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  const subsys = board._zombieAmbientAudioSubsystem;
  const entries = Array.isArray(subsys.entries) ? subsys.entries : (subsys.entries = []);
  const playEvent = "Play_Zomb_Egypt_Sarcophagus_Mommy";
  const stopEvent = "Stop_Zomb_Egypt_Sarcophagus_Mommy";
  for (let i = 0; i < entries.length; i++) {
    const existing = entries[i];
    if (
      existing &&
      existing.ownerClass === "ZombiePharaoh" &&
      existing.playEvent === playEvent &&
      existing.stopEvent === stopEvent
    ) {
      return existing;
    }
  }
  const entry = {
    ownerClass: "ZombiePharaoh",
    playEvent,
    stopEvent,
    rtpcName: "",
    isPlaying: false,
  };
  entries.push(entry);
  return entry;
}

function canEnterBustingOutState(zombie, board) {
  if (!zombie || !(zombie.hp > 0) || zombie.bleedingOut || zombie.dyingHeadless) return false;
  if (board && Array.isArray(board.zombies) && !board.zombies.includes(zombie)) return false;
  return true;
}

function transitionPharaohState(zombie, board, nextState, force = false) {
  // sub_c3d428 (0xc3d428): state transition helper for ZS_Pharaoh_BustingOut (state 16, sub_b1e588 @ 0xb1e588)
  const curState = typeof zombie.m_pharaohState === "number"
    ? zombie.m_pharaohState
    : (zombie.eating ? PHARAOH_STATE_EAT : PHARAOH_STATE_WALK);
  if (curState === nextState && !force) return false;
  if (curState === PHARAOH_STATE_BUSTING_OUT && typeof zombie.exitStateBreakSarcophagus === "function") {
    zombie.exitStateBreakSarcophagus(board, nextState);
  }
  zombie.m_pharaohState = nextState;
  zombie.m_state = nextState;
  zombie.m_stateElapsed = 0;
  if (nextState === PHARAOH_STATE_BUSTING_OUT && typeof zombie.enterStateBreakSarcophagus === "function") {
    zombie.enterStateBreakSarcophagus(board);
  }
  return true;
}

function installBustingOutStepObserver(zombie, board, breakDur) {
  // Mirrors StandaloneEffect ("break_power") per-frame advance and Sexy::Delegate1 "onBustingOutAnimDone"
  // (ZombiePharaoh::vfunc_204 @ 0xb1f114 -> sub_731c28 @ 0x731c28 -> sub_7329bc @ 0x7329bc -> sub_ac4644 @ 0xac4644),
  // as well as sub_c3d428 (0xc3d428) immediate state exit (ZombiePharaoh::vfunc_206 @ 0xb1f5c4) if smashTimer is
  // cleared early by bleed-out / fatal damage before break_power finishes.
  let elapsed = 0;
  let curTimer = Number(zombie.smashTimer) > 0 ? Number(zombie.smashTimer) : breakDur;
  let stepping = false;
  const finishBustingOut = () => {
    if (zombie.m_pharaohState !== PHARAOH_STATE_BUSTING_OUT) return;
    if (zombie.m_bustingOutEffect) {
      zombie.m_bustingOutEffect.done = true;
    }
    Object.defineProperty(zombie, "smashElapsed", {
      value: elapsed,
      writable: true,
      enumerable: true,
      configurable: true,
    });
    Object.defineProperty(zombie, "smashTimer", {
      value: curTimer,
      writable: true,
      enumerable: true,
      configurable: true,
    });
    const activeBoard = zombie.m_board || board || null;
    const resumeState = zombie.eating ? PHARAOH_STATE_EAT : PHARAOH_STATE_WALK;
    transitionPharaohState(zombie, activeBoard, resumeState, false);
  };
  Object.defineProperty(zombie, "smashTimer", {
    enumerable: true,
    configurable: true,
    get() {
      return curTimer;
    },
    set(nextTimer) {
      curTimer = Number(nextTimer) || 0;
      if (stepping || zombie.m_pharaohState !== PHARAOH_STATE_BUSTING_OUT) return;
      if (!(curTimer > 0) || !(zombie.hp > 0) || zombie.bleedingOut || zombie.dyingHeadless) {
        stepping = true;
        try {
          finishBustingOut();
        } finally {
          stepping = false;
        }
      }
    },
  });
  Object.defineProperty(zombie, "smashElapsed", {
    enumerable: true,
    configurable: true,
    get() {
      return elapsed;
    },
    set(nextVal) {
      const numVal = Number(nextVal) || 0;
      const dt = Math.max(0, numVal - elapsed);
      elapsed = numVal;
      if (stepping || zombie.m_pharaohState !== PHARAOH_STATE_BUSTING_OUT) return;
      stepping = true;
      try {
        const activeBoard = zombie.m_board || board || null;
        if (dt > 0 && typeof zombie.updateStateBreakSarcophagus === "function") {
          zombie.updateStateBreakSarcophagus(activeBoard, dt);
        }
        if (zombie.m_bustingOutEffect) {
          zombie.m_bustingOutEffect.elapsed = elapsed;
        }
        if (
          !(zombie.hp > 0) ||
          zombie.bleedingOut ||
          zombie.dyingHeadless ||
          (breakDur > 0 && elapsed >= breakDur - 1e-5)
        ) {
          finishBustingOut();
        }
      } finally {
        stepping = false;
      }
    },
  });
}

export class ZombiePharaoh extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e8a28",
    virtualSlotCount: 207,
    rttiChain: ["ZombiePharaoh","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pharaoh","iz_pharaoh","beghouled_beach_armor1","birthday_pharaoh","beghouled_beach_armor1_template"],
    referencedClipsAndEvents: ["Play_Zomb_Egypt_Sarcophagus_Mommy","Stop_Zomb_Egypt_Sarcophagus_Mommy","Play_Zomb_Egypt_Pharaoh_Impact_Hit","Play_Zomb_Egypt_Pharaoh_Impact_Break","Play_CamelPanel_Break","break_power","onBustingOutAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePharaoh" });
    this.m_helmDamageIndex = 0;
    this.m_hasSarcophagusShield = true;
    this.m_bustingOutEffect = null;
    this.m_pharaohState = PHARAOH_STATE_WALK;
  }

  // ZombiePharaoh::vfunc_7 @ 0xb1ed3c
  initObject(board) {
    // Calls Zombie::vfunc_7 (0xc3c6d8) and registers Play_Zomb_Egypt_Sarcophagus_Mommy / Stop_Zomb_Egypt_Sarcophagus_Mommy
    // on ZombieAmbientAudioSubsystem (0x1097460, 0xaab864, sub_10982d0 @ 0x10982d0).
    // UNVERIFIED: ZombieAmbientAudioSubsystem update tick (0x1097670) and the unlifted Sexy::Delegate1wRet<bool, Zombie const*>
    // predicate in 0xb1ed3c are not in b10_pack.txt, so loop registration does not guess playback trigger timing.
    const activeBoard = board || this.m_board || null;
    this.m_helmDamageIndex = typeof this.m_helmDamageIndex === "number" ? this.m_helmDamageIndex : 0;
    this.m_hasSarcophagusShield = !this.sarcophagusBroken;
    this.m_bustingOutEffect = this.m_bustingOutEffect || null;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      // ZombieAnimRig_Sarcophagus::vfunc_21 (0xd24b74): u8_298 (m_hasShield) = 1, i32_29c = 0
      rig.m_hasShield = !this.sarcophagusBroken;
      rig.m_helmDamageIndex = this.m_helmDamageIndex;
    }
    installSarcophagusArmorObserver(this, activeBoard);
    return registerPharaohAmbientLoop(activeBoard);
  }

  // ZombiePharaoh::vfunc_115 @ 0xb1f108
  onArmorDropped(board, _armor) {
    // sub_c3d428(this, 16, 0): enters state 16 (ZS_Pharaoh_BustingOut) when the Pharaoh survives sarcophagus loss.
    const activeBoard = board || this.m_board || null;
    if (!canEnterBustingOutState(this, activeBoard)) return false;
    return transitionPharaohState(this, activeBoard, PHARAOH_STATE_BUSTING_OUT, false);
  }

  // ZombiePharaoh::vfunc_169 @ 0xb1ef1c
  setupFromProps(_board, _props) {
    // 4-byte single-instruction return (0xb1ef1c) overriding Zombie::vfunc_169 (0xc3d644).
    return;
  }

  // ZombiePharaoh::vfunc_186 @ 0xb1ef20
  getArmorImpactSound(board, damageSource = null, armor = null, opts = null) {
    board = this.cppBoardArg(board);
    // Skips Play_Zomb_Egypt_Pharaoh_Impact_Hit when attacker isKindOf(Zombie) (sub_c36fe4 @ 0xc36fe4);
    // otherwise plays Play_Zomb_Egypt_Pharaoh_Impact_Hit (sub_10b0608 @ 0x10b0608, i32_68 |= 2) and syncs
    // m_helmDamageIndex (+0x448, Zombie::vfunc_53 @ 0xc41108) into ZombieAnimRig_Sarcophagus (+0x29c, sub_d24ccc @ 0xd24ccc).
    const activeBoard = board || this.m_board || null;
    if (!isZombieAttacker(damageSource)) {
      this.m_impactSoundFlags = (Number(this.m_impactSoundFlags) || 0) | 2;
      const suppressSfx = Boolean(opts && (opts.runtimeHandledSfx || opts.noSound));
      if (!suppressSfx && activeBoard && typeof activeBoard._playSfx === "function") {
        playZombieBoardSfx(activeBoard, this, "Play_Zomb_Egypt_Pharaoh_Impact_Hit");
      }
    }
    const targetArmor = armor || findSarcophagusArmor(this);
    const dmgIdx = computeSarcophagusDamageIndex(this, targetArmor);
    if (dmgIdx !== this.m_helmDamageIndex) {
      this.m_helmDamageIndex = dmgIdx;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig) {
        rig.m_helmDamageIndex = dmgIdx;
      }
      if (targetArmor && activeBoard && typeof activeBoard._h3_syncArmorDamageLayer === "function") {
        activeBoard._h3_syncArmorDamageLayer(targetArmor);
      }
    }
    return dmgIdx;
  }

  // ZombiePharaoh::vfunc_187 @ 0xb1f040
  spawnDroppedArmorParticle(board, _armor = null, opts = null) {
    board = this.cppBoardArg(board);
    // Enters state 16 via sub_c3d428(this, 16, 0), plays Play_Zomb_Egypt_Pharaoh_Impact_Break (sub_10b0608 @ 0x10b0608), and returns 0.
    const activeBoard = board || this.m_board || null;
    if (canEnterBustingOutState(this, activeBoard)) {
      transitionPharaohState(this, activeBoard, PHARAOH_STATE_BUSTING_OUT, false);
    }
    const suppressSfx = Boolean(opts && (opts.runtimePlayedBreakSfx || opts.noSound));
    if (!suppressSfx && activeBoard && typeof activeBoard._playSfx === "function") {
      playZombieBoardSfx(activeBoard, this, "Play_Zomb_Egypt_Pharaoh_Impact_Break");
    }
    return 0;
  }

  // ZombiePharaoh::vfunc_204 @ 0xb1f114
  enterStateBreakSarcophagus(board) {
    board = this.cppBoardArg(board);
    // State 16 (ZS_Pharaoh_BustingOut, sub_b1e588 @ 0xb1e588):
    // Plays Play_CamelPanel_Break (sub_10b0608 @ 0x10b0608), spawns Effect_PopAnim (0x1230edc, sub_aa1efc @ 0xaa1efc)
    // playing "break_power" (sub_123251c @ 0x123251c, sub_1232824 @ 0x1232824) with "onBustingOutAnimDone"
    // callback (sub_731c28 @ 0x731c28, sub_ac4644 @ 0xac4644), and runs ZombieAnimRig_Sarcophagus::vfunc_67 (0xd24a88)
    // to clear m_hasShield (u8_298 = 0, i32_24c = 7) before walk_norm / eat_norm / idle_norm at RunSpeed (0.5).
    const activeBoard = board || this.m_board || null;
    this.m_pharaohState = PHARAOH_STATE_BUSTING_OUT;
    this.sarcophagusBroken = true;
    this.m_hasSarcophagusShield = false;
    this._gsActive = false;
    // ZOMBIEPROPERTIES.json ZombiePharaohDefault / ZombieIZPharaohDefault (ZombieSarcophagusProps): RunSpeed = 0.5
    const props = typeof this.cppProps === "function" ? this.cppProps() : null;
    const propRunSpeed = Number((props && props.RunSpeed) ?? this.sarcophagusRunSpeed ?? (this.rawProps && this.rawProps.RunSpeed) ?? 0.5);
    if (Number.isFinite(propRunSpeed) && propRunSpeed > 0) {
      this.speed = propRunSpeed;
    }
    if (activeBoard && typeof activeBoard._playSfx === "function") {
      playZombieBoardSfx(activeBoard, this, "Play_CamelPanel_Break");
    }
    const pam = activeBoard && typeof activeBoard._getPam === "function"
      ? activeBoard._getPam("zombie", this.assetId || this.id)
      : null;
    const animApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const hasBreakClip = !pam || Boolean(animApi && typeof animApi.hasClip === "function" && animApi.hasClip(pam, "break_power"));
    const breakDur = (pam && animApi && typeof animApi.getClipDuration === "function")
      ? animApi.getClipDuration(pam, "break_power", 55.0 / 30.0)
      : (55.0 / 30.0);
    this.m_bustingOutEffect = {
      popAnim: this.popAnim || "POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH",
      clip: "break_power",
      callbackName: "onBustingOutAnimDone",
      duration: breakDur,
      elapsed: 0,
      done: false,
    };
    if (hasBreakClip) {
      this.eating = false;
      this.smashClip = "break_power";
      this.smashClipOffset = 0;
      this.smashTimer = breakDur;
      installBustingOutStepObserver(this, activeBoard, breakDur);
    } else {
      // POPANIM_ZOMBIE_ZOMBIE_CUSTOM_PHARAOH_DT (beach_armor4) has no "break_power" clip: complete onBustingOutAnimDone
      // (sub_ac4644 @ 0xac4644) immediately via sub_c3d428 (0xc3d428) -> exitStateBreakSarcophagus (0xb1f5c4) so
      // m_pharaohState never lingers at 16 with smashTimer == 0.
      this.m_bustingOutEffect.done = true;
      const resumeState = this.eating ? PHARAOH_STATE_EAT : PHARAOH_STATE_WALK;
      transitionPharaohState(this, activeBoard, resumeState, false);
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_hasShield = false;
      rig.m_sarcophagusRigState = 7;
    }
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && hasBreakClip && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("break_power", "once", () => {
        transitionPharaohState(this, activeBoard, this.eating ? PHARAOH_STATE_EAT : PHARAOH_STATE_WALK, false);
      });
    }
    return hasBreakClip ? 1 : 0;
  }

  // ZombiePharaoh::vfunc_205 @ 0xb1f5c8
  updateStateBreakSarcophagus(_board, _dt) {
    // 4-byte single-instruction return (0xb1f5c8): Pharaoh remains stationary in state 16 until break_power finishes.
    return;
  }

  // ZombiePharaoh::vfunc_206 @ 0xb1f5c4
  exitStateBreakSarcophagus(_board, _nextState) {
    // 4-byte single-instruction return (0xb1f5c4) on leaving state 16 (ZS_Pharaoh_BustingOut).
    return;
  }
}
