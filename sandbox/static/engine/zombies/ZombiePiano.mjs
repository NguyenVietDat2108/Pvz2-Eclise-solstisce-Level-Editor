/**
 * ZombiePiano.mjs
 * Pure ES6 implementation of libPVZ2.so + libSnowie.so ZombiePiano.
 * RTTI Inheritance: ZombiePiano -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23df668 (204 virtual slots; slot 197 patched by libSnowie sub_c2d14 @ 0xc2d14 -> libSnowie sub_c2dec @ 0xc2dec)
 * Bound Solstice Entities: piano, feastivus_piano, piano_template
 */
import { Zombie } from "./Zombie.mjs";

// libSnowie sub_c337c @ 0xc337c & sub_c386c @ 0xc386c (ZombiePianoProps::DanceZombies at +0x268 = 616):
// Default vector<string> initialized by sub_c337c when DanceZombies is omitted in OBB ZombiePianoProps.
const DEFAULT_DANCE_ZOMBIES = Object.freeze([
  "cowboy",
  "cowboy_armor1",
  "cowboy_armor2",
  "cowboy_armor4",
]);

function resolvePianoDanceZombieList(props) {
  if (props && Array.isArray(props.DanceZombies)) {
    return props.DanceZombies.map((s) => String(s || "").trim()).filter((s) => s.length >= 0);
  }
  return [...DEFAULT_DANCE_ZOMBIES];
}

export class ZombiePiano extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23df668",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombiePiano",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "piano",
      "feastivus_piano",
      "piano_template",
    ],
    referencedClipsAndEvents: [
      "ZombiePianoProps",
      "ZombiePianoSubsystem",
      "POPANIM_ZOMBIE_ZOMBIE_PIANO",
      "POPANIM_ZOMBIE_ZOMBIE_PIANO_HOLIDAY",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePiano" });
    this.m_suppressDestroyAudio = false; // u8_448 (+0x448)
    this.m_danceTypesRegistered = false; // u8_449 (+0x449, added by libSnowie sub_9ee44 @ 0x9ee44, size 1104 = 0x450)
    this.m_registeredDanceTypes = [];
    this.m_pianoRigPlayState = 0;        // ZombieAnimRig_Piano i32_298 (+0x298)
    this.m_pianoSubRigTime = 0;
    this.m_pianoSubRigDying = false;
    this.m_pianoSubRigWarping = false;
    this._pianoAddedToBoard = false;
    this._pianoWalking = false;
    this._pianoShrunkHandled = false;
    this._playedPianistDeathSfx = false;
    this._playedPianoDestroySfx = false;
    this._pianoEnteredDieState = false;
  }

  cppResolvePianoProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return zProps;
    }
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || this.rawProps || {};
  }

  cppGetPanColumn() {
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 200);
    const cellW = Math.max(1, Number(L.CELL_W ?? 64));
    return ((Number(this.x) || lawnX) - lawnX) / cellW;
  }

  // ZombiePiano::vfunc_9 @ 0xaed0b0
  onAddedToBoard(board = null) {
    // 0xaed0b0: calls Zombie::vfunc_9 (0xc3d1ec), sets u8_448 = 0, and registers this ZombiePiano
    // with ZombiePianoSubsystem (sub_c1ae54 @ 0xc1ae54 -> sub_aab864 @ 0xaab864 -> vfunc_15 -> 0xc1d1fc,
    // hooked in libSnowie.so by libSnowie sub_8018c @ 0x8018c which appends ZombiePianoProps::DanceZombies
    // at +0x268..+0x270 into global list g_pianoDanceZombieTypes and sets u8_449 = 1).
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.m_suppressDestroyAudio = false;
    this._pianoAddedToBoard = true;
    this.m_registeredInPianoSubsystem = true;
    if (!this.m_danceTypesRegistered) {
      const props = this.cppResolvePianoProps(board);
      this.m_registeredDanceTypes = resolvePianoDanceZombieList(props);
      this.m_danceTypesRegistered = true;
    }
    return this;
  }

  // ZombiePiano::vfunc_12 @ 0xaed2dc
  onRemovedFromBoardForGameObject(board = null) {
    // 0xaed2dc: calls Zombie::vfunc_12 (0xc40854); if u8_448 == 0, triggers piano destroy audio via sub_a38d18
    // (with callback helpers sub_9dbce4 / sub_9dbedc / sub_9dbdb8 hooked by libSnowie sub_9d714 / sub_9d540 / sub_9d268).
    const b = board || this.m_board || null;
    this.m_registeredInPianoSubsystem = false;
    // only street zombies stay quiet (u8_448); the hidden pianos post it like the others
    if (this.m_suppressDestroyAudio || this._playedPianoDestroySfx) {
      return this;
    }
    this._playedPianoDestroySfx = true;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Piano_Music_Destroy", this.cppGetPanColumn());
    }
    return this;
  }

  // ZombiePiano::vfunc_27 @ 0xaed548
  drawBody(graphics = null) {
    // 0xaed548: when in state 6 (ZS_Ash) or state 5 (ZS_Electrocute) (sub_c3e43c @ 0xc3e43c), renders the
    // secondary piano PopAnimRig directly via sub_70c7f4 (0x70c7f4); otherwise delegates to Zombie::vfunc_27 (0xc4e098).
    if (this.ashDeath || this.zapDeath || this.m_pianoSubRigDying) {
      return graphics;
    }
    return graphics;
  }

  // ZombiePiano::vfunc_29 (0xaed1a0) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0);
  // the class part below is already run once per frame by the old runtime, on both engines.
  vfunc_29(dt) {
    return super.updateEntity(dt);
  }

  // ZombiePiano::vfunc_29 @ 0xaed1a0
  updateObject(board = null, dt = 1 / 60, spdFactor = 1.0, zProps = null) {
    // 0xaed1a0: runs Zombie::vfunc_29 (0xc3d7a0) and advances secondary piano PopAnimRig via sub_70ca04 (0x70ca04).
    const b = board || this.m_board || null;
    if (!this._pianoAddedToBoard) {
      this.onAddedToBoard(b);
      this.startAmbientLoopAudio();
    }
    this.m_pianoSubRigTime = (this.m_pianoSubRigTime || 0) + dt;

    // Detect shrinking condition (43/44) applied through ZombieRuntime._applyZombieCondition -> vfunc_71 (0xaed1c8)
    if (this.shrunk && !this._pianoShrunkHandled) {
      this._pianoShrunkHandled = true;
      this.onConditionApplied(b, 43, this.shrinkTimer || 999);
    }

    // Track warpingin (13) / warpingout (41) conditions -> vfunc_71 (0xaed1c8) & vfunc_72 (0xaed2b4)
    const ac = this.activeConditions;
    let warpRem = 0;
    if (ac instanceof Map) {
      warpRem = Math.max(Number(ac.get("warpingin") || 0), Number(ac.get("warpingout") || 0));
    } else if (ac && typeof ac === "object") {
      warpRem = Math.max(Number(ac.warpingin || 0), Number(ac.warpingout || 0));
    }
    if (warpRem > 0) {
      if (!this.m_pianoSubRigWarping) {
        this.onConditionApplied(b, 13, warpRem);
      }
    } else if (this.m_pianoSubRigWarping) {
      this.onConditionRemoved(b, 13);
    }

    // Walk state hooks (vfunc_123 / vfunc_124 / vfunc_125)
    const immobilized = (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0;
    const alive = this.hp > 0 && !this.bleedingOut && !this.dying;
    if (alive && !immobilized) {
      if (!this._pianoWalking) {
        this.enterStateWalk(b);
      }
      this.updateStateWalk(b, dt, spdFactor, zProps);
    } else if (this._pianoWalking) {
      this.exitStateWalk(b);
    }
    return false;
  }

  // ZombiePiano::vfunc_71 @ 0xaed1c8
  onConditionApplied(board = null, condEnumVal = -1, _dur = 0) {
    if (typeof board === "number") [board, condEnumVal] = [this.m_board, board]; // slot 71 passes the id first
    // 0xaed1c8: cond 13 (warpingin) or 41 (warpingout) -> sub_70cb04 (0x70cb04) hides piano sub-rig;
    // cond 43 (shrinking) -> plays shrunk pianist audio via AudioMgr (sub_a38d18 @ 0xa38d18).
    const c = Number(condEnumVal);
    const b = board || this.m_board || null;
    if (c === 13 || c === 41) {
      this.m_pianoSubRigWarping = true;
      return true;
    }
    if ((c === 43 || c === 44) && !this._playedPlayerShrunkSfx) {
      this._playedPlayerShrunkSfx = true;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_Piano_Player_Shrunk", this.cppGetPanColumn());
      }
    }
    return true;
  }

  // ZombiePiano::vfunc_72 @ 0xaed2b4
  onConditionRemoved(_board = null, condEnumVal = -1) {
    if (typeof _board === "number") condEnumVal = _board; // slot 72 passes the id first
    // 0xaed2b4: cond 41 (warpingout) or 13 (warpingin) -> sub_70cbd4 (0x70cbd4) restores piano sub-rig visibility.
    const c = Number(condEnumVal);
    if (c === 13 || c === 41) {
      this.m_pianoSubRigWarping = false;
    }
    return true;
  }

  // ZombiePiano::vfunc_103 @ 0xaedbe0
  canTargetPlantHeight() {
    // 0xaedbe0: returns 1 (true) so ZombiePiano collides with ground-height plants such as Spikeweed/Spikerock.
    return true;
  }

  // ZombiePiano::vfunc_123 @ 0xaed690
  enterStateWalk(_board = null) {
    // 0xaed690: clears flag bit 0 at +0x170 (sub_c4c7b8 @ 0xc4c7b8) and invokes ZombieAnimRig_Piano::vfunc_33 (0x70bf38)
    // to loop the "play" animation clip (i32_298 = 1).
    this._pianoWalking = true;
    this.m_pianoRigPlayState = 1;
    return true;
  }

  // ZombiePiano::vfunc_124 @ 0xaed770
  updateStateWalk(board = null, _dt = 1 / 60, spdFactor = 1.0, zProps = null) {
    // 0xaed770: runs Zombie::vfunc_124 (0xc506b4) and advances horizontal position at speed * 64.0f BU/s
    // scaled by condition speed multiplier (sub_c3e418 @ 0xc3e418).
    const props = this.cppResolvePianoProps(board, zProps);
    const baseCellsPerSec = Number(props.Speed ?? 0.1);
    this.m_lastComputedBoardSpeed = baseCellsPerSec * 64.0 * Math.max(0, Number(spdFactor ?? 1.0));
    return this.m_lastComputedBoardSpeed;
  }

  // ZombiePiano::vfunc_125 @ 0xaed89c
  exitStateWalk(_board = null) {
    // 0xaed89c: 1-instruction ret when leaving ZS_Walk.
    this._pianoWalking = false;
  }

  // ZombiePiano::vfunc_127 @ 0xaed8a0
  updateStateEat(board = null, targetPlant = null, zProps = null) {
    // 0xaed8a0: checks target plant against ZombiePianoProps::PlantsWhichBreakPianoOnCollision (+568, sub_1364888 @ 0x1364888;
    // OBB list: ["spikeweed", "spikerock", "cactus", "iceweed"]). If matched, kills ZombiePiano (sub_c3e730 @ 0xc3e730 -> vfunc_197)
    // and notifies the plant (sub_12796dc @ 0x12796dc); otherwise crushes plant with damage flag 0x80000 (vfunc_193).
    const b = board || this.m_board || null;
    const props = this.cppResolvePianoProps(b, zProps);
    if (!targetPlant || !this.canTargetPlantHeight()) {
      return false;
    }
    const crushFlag = this.isHoldingJuggleProjectiles();
    const breakSpec = props.PlantsWhichBreakPianoOnCollision || null;
    const cpm = b && typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(targetPlant) : null;
    const cpFw = (cpm && cpm.frameworkChain) || [];
    const breaksPiano = Boolean(
      (breakSpec && b && typeof b._h4_evalRestrictionSet === "function" && b._h4_evalRestrictionSet(breakSpec, [targetPlant.id])) ||
      (b && typeof b._h4_hasExact === "function" && (b._h4_hasExact(cpFw, "PlantSpikeweed") || b._h4_hasExact(cpFw, "PlantCactus")))
    );
    if (breaksPiano) {
      if (this._pianoWalking) {
        this.exitStateWalk(b);
      }
      this.stopAmbientLoopAudio();
      this.enterStateDieForZombie(b);
      this.onDeathCleanup(b);
      this.onRemovedFromBoardForGameObject(b);
      return true;
    }
    return crushFlag === 0x80000;
  }

  // ZombiePiano::vfunc_138 @ 0xaed3e8
  enterStateAsh(_board = null) {
    // 0xaed3e8: plays SoundOnAsh (+504, sub_10b0608), triggers secondary piano sub-rig "die" clip via sub_70c488 (0x70c488)
    // when prior state != 5 (ZS_Electrocute), and invokes Zombie::vfunc_173 (0xc5274c, hooked in libSnowie by libSnowie sub_9b2cc @ 0x9b2cc).
    if (!this.zapDeath) {
      this.m_pianoSubRigDying = true;
    }
    return this;
  }

  // ZombiePiano::vfunc_139 @ 0xaed50c
  updateStateAsh(_board = null) {
    // 0xaed50c: checks sub_70c5b4 (0x70c5b4) for piano sub-rig "die" completion before calling Zombie::vfunc_139 (0xc52978).
    return !this.m_pianoSubRigDying;
  }

  // ZombiePiano::vfunc_168 @ 0xaedbe8
  getWalkSpeed(_board = null) {
    // 0xaedbe8: runs Zombie::vfunc_168 (0xc3d644) and sets u8_448 = 1 (suppresses death/destroy SFX on level-end cleanup).
    this.m_suppressDestroyAudio = true;
    return Number((this.rawProps && this.rawProps.Speed) ?? 0.1);
  }

  // ZombiePiano::vfunc_172 @ 0xaed3b0
  playElectrocuteEffect(_board = null) {
    // 0xaed3b0: hides main pianist rig (sub_9e08ec @ 0x9e08ec), plays "die" on piano sub-rig (sub_70c488 @ 0x70c488),
    // and delegates to Zombie::vfunc_172 (0xc51fb0).
    this.m_pianoSubRigDying = true;
    return this;
  }

  // ZombiePiano::vfunc_174 @ 0xaed668
  startAmbientLoopAudio() {
    // 0xaed668: sets ZombieAnimRig_Piano i32_298 = 2 (sub_70c69c @ 0x70c69c).
    this.m_pianoRigPlayState = 2;
  }

  // ZombiePiano::vfunc_175 @ 0xaed67c
  stopAmbientLoopAudio() {
    // 0xaed67c: sets ZombieAnimRig_Piano i32_298 = 1 (sub_70c6a8 @ 0x70c6a8).
    this.m_pianoRigPlayState = 1;
  }

  // ZombiePiano::vfunc_185 @ 0xaedc10
  onDeathCleanup(board = null) {
    board = this.cppBoardArg(board);
    // 0xaedc10: if u8_448 == 0, triggers pianist death vocal via AudioMgr (sub_a38d18 @ 0xa38d18).
    const b = board || this.m_board || null;
    if (this._pianoWalking) {
      this.exitStateWalk(b);
    }
    if (this.m_suppressDestroyAudio || this.isUnderDancerPiano || this._playedPianistDeathSfx) {
      return this;
    }
    this._playedPianistDeathSfx = true;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_WildWest_Pianist_Death", this.cppGetPanColumn());
    }
    return this;
  }

  // ZombiePiano::vfunc_193 @ 0xaed198
  isHoldingJuggleProjectiles() {
    // 0xaed198: returns 0x80000 (524288 crush damage bitflag).
    return 0x80000;
  }

  // Patched slot 197 replacing Zombie::vfunc_197 @ 0xc51a40 via libSnowie sub_c2d14 @ 0xc2d14 -> libSnowie sub_c2dec @ 0xc2dec
  enterStateDieForZombie(board = null) {
    board = this.cppBoardArg(board);
    // Replaced in libSnowie.so by vtable patch libSnowie sub_c2dec @ 0xc2dec (installed via libSnowie sub_c2d14 @ 0xc2d14 on ZombiePiano slot 197,
    // paired with ZombiePianoProps patches 0xdb6454 -> libSnowie sub_c30e8 @ 0xc30e8 and 0xdb64f0 -> libSnowie sub_c30ec @ 0xc30ec):
    // 1) If u8_449 (+0x449, set by libSnowie sub_8018c @ 0x8018c when registering DanceZombies) != 0, iterates ZombiePianoProps::DanceZombies
    //    (+0x268..+0x270, default ["cowboy","cowboy_armor1","cowboy_armor2","cowboy_armor4"] via sub_c337c @ 0xc337c & sub_c386c @ 0xc386c)
    //    and removes one matching entry per string from the global ZombiePianoSubsystem dance list (g_pianoDanceZombieTypes).
    // 2) Tail-calls orig Zombie::vfunc_197 @ 0xc51a40 (sub_c40910 @ 0xc40910, sub_c40ba8 @ 0xc40ba8, rig->vfunc_37 die anim or sub_8aeb28 @ 0x8aeb28).
    if (this._pianoEnteredDieState) return this;
    this._pianoEnteredDieState = true;
    const b = board || this.m_board || null;
    if (this.m_danceTypesRegistered) {
      const props = this.cppResolvePianoProps(b);
      const toRemove = resolvePianoDanceZombieList(props);
      if (Array.isArray(this.m_registeredDanceTypes) && this.m_registeredDanceTypes.length > 0) {
        for (let i = 0; i < toRemove.length; i++) {
          const idx = this.m_registeredDanceTypes.indexOf(toRemove[i]);
          if (idx !== -1) {
            this.m_registeredDanceTypes.splice(idx, 1);
          }
        }
      }
      this.m_danceTypesRegistered = false;
    }
    if (this._pianoWalking) {
      this.exitStateWalk(b);
    }
    return this;
  }
}

Promise.resolve().then(() => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  const methods = {};
  for (const k of Object.getOwnPropertyNames(ZombiePiano.prototype)) {
    if (k !== "constructor" && typeof ZombiePiano.prototype[k] === "function") {
      methods[k] = ZombiePiano.prototype[k];
    }
  }
  Reg.defineVirtualMethods("ZombiePiano", "Zombie", methods);
});
