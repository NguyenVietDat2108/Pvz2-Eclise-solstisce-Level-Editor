// ZombieGum.mjs
// Pure ES6 implementation of libPVZ2.so ZombieGum (210 virtual slots).
// RTTI Inheritance: ZombieGum -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: gum

import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { clearNativeGumCondition } from "./NativeGum.mjs";

// ZombieGum states registered by sub_b7eab8 (0xb7eab8):
//   16 -> ZS_GUM_GumIntro (enter: 204 @ 0xb7f844, update: 205 @ 0xb7f93c, exit: 206 @ 0xb7f940)
//   17 -> ZS_GUM_GumDeath (enter: 207 @ 0xb7f944, update: 208 @ 0xb7fa38, exit: 209 @ 0xb7fa3c)
const ZS_GUM_INTRO = 16;
const ZS_GUM_DEATH = 17;

// ZOMBIEPROPERTIES.json ZombieGumDefault DamagePhases (ZombieGumProps +0x238 / +568):
const DEFAULT_GUM_DAMAGE_PHASES = Object.freeze([
  Object.freeze({ Layers: Object.freeze(["gum_block_damage00"]), StartAtHealthPercent: 0.67 }),
  Object.freeze({ Layers: Object.freeze(["gum_block_damage01"]), StartAtHealthPercent: 0.33 }),
  Object.freeze({ Layers: Object.freeze(["gum_block_damage02"]), StartAtHealthPercent: 0.0 }),
]);

export class ZombieGum extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d4bd0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieGum", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gum"],
    referencedClipsAndEvents: ["animation", "idle", "animation2", "Play_Plant_GumNut_Block"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGum" });
    // sub_b7f0e0 (0xb7f0e0): m_owner (+0x448 / +1096) = null, i32_450 (+0x450) = -1, u8_454 (+0x454) = 0
    this.m_owner = null;
    this.m_currentDamagePhase = -1;
    this.m_isGumDying = false;
    this.m_activeDamageLayer = "gum_block_damage00";
    this._cppGumSpawned = false;
    this._gumRemovedDone = false;
  }

  // ZombieGum::vfunc_12 @ 0xb7fa40
  onRemovedFromBoardForGameObject(board = null) {
    // 0xb7fa40: calls Zombie::vfunc_12 (0xc40854); unless board is closing (sub_ce4d8c @ 0xce4d8c -> sub_aab660 @ 0xaab660),
    // resolves m_owner (+1096, sub_5d8abc @ 0x5d8abc) and clears condition 58 (gummed) via sub_c420d0 (0xc420d0)
    if (this._gumRemovedDone) return;
    this._gumRemovedDone = true;
    this.m_isGumDying = true;
    const b = board || this.m_board;
    if (b && b._boardClosing) {
      this.m_owner = null;
      return;
    }
    const owner = this.m_owner;
    if (owner && owner._gumEntity === this) {
      owner._gumEntity = null;
    }
    if (owner && owner.hp > 0 && !owner.bleedingOut && !owner.dyingHeadless) {
      clearNativeGumCondition(b,owner);
      owner._gumSmashActive = false;
      owner.eating = false;
      owner._wasEating = false;
      owner.eatAnimTime = 0;
      if (owner.activeConditions) {
        if (b && typeof b._h3_writeActiveCondValue === "function") {
          b._h3_writeActiveCondValue(owner.activeConditions, "gummed", 0);
        } else {
          owner.activeConditions.gummed = 0;
        }
      }
      if (b && typeof b._h3_snapshotCondSync === "function") {
        b._h3_snapshotCondSync(owner);
      }
    }
    this.m_owner = null;
  }

  // ZombieGum::vfunc_16 @ 0xc09ac8
  getGroundBaselineOrVisible() {
    // 0xc09ac8: mov w0, #0; ret
    return 0;
  }

  // ZombieGum::vfunc_29 @ 0xb7f7a4
  updateObject(dt = 0, board = null) {
    // 0xb7f7a4: calls Zombie::vfunc_29 (0xc3d7a0), then checks sub_5d8abc(this + 1096) (0x5d8abc);
    // if m_owner is null/dead and sub_c4bc40(this) (0xc4bc40, current state +0xb0) == 0 (ZS_Idle),
    // transitions via sub_c3d428(this, 17, 0) (0xc3d428) to state 17 (ZS_GUM_GumDeath)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppGumSpawned) {
      this.onSpawned(b);
    }
    const hasOwner = this.cppHasValidOwner(b);
    if (hasOwner && this.m_owner) {
      if(!this._nativeGumPosition) {
        this.x = this.m_owner.x;
        if (typeof this.m_owner.row === "number") this.row = this.m_owner.row;
        if (typeof this.m_owner.visualRow === "number") this.visualRow = this.m_owner.visualRow;
      }
      // sub_b7f1dc (0xb7f1dc): if condition 58 (gummed) was cleared from live m_owner, enter ZS_GUM_GumDeath (17)
      if (!((this.m_owner.gumHp || 0) > 0) && !this.m_isGumDying && this.cppGumState() !== ZS_GUM_DEATH) {
        this.cppOnOwnerConditionRemoved(this.m_owner, 58);
        return;
      }
    }
    if (!hasOwner && this.cppGumState() === ZOMBIE_STATE.IDLE) {
      this.cppSetGumState(ZS_GUM_DEATH, false);
    }
    void dt;
  }

  // ZombieGum::vfunc_35 @ 0xb7f46c
  applyDamage(amountOrInfo = 0, board = null, _opts = null) {
    // 0xb7f46c: copies DamageInfo (sub_7ca164 @ 0x7ca164), sets DamageFlags |= 0x20000000000 (bit 41 -> instant
    // sub_8aeb28 removal on 0 HP in Zombie::vfunc_74 @ 0xc485ac with no death clip / bleedout), calls Zombie::vfunc_35
    // (0xc43b90), and when u8_454 == 0 updates DamagePhases via sub_13004bc (0x13004bc) -> sub_130059c (0x130059c)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const rawAmt = (amountOrInfo && typeof amountOrInfo === "object")
      ? Number(amountOrInfo.damage ?? amountOrInfo.amount ?? 0)
      : Number(amountOrInfo || 0);
    const dmg = Math.max(0, Number.isFinite(rawAmt) ? rawAmt : 0);
    // sub_c56a0c (0xc56a0c): +0x170 bit 5 (0x20) suppresses 0.25s white hit flash in Zombie::vfunc_35 (0xc43de8)
    this.hitFlashTimer = 0;
    // sub_c450bc (0xc45328, 0xc455ec): vtable slots 81 (0xc09ad0) & 82 (0xc09ad8) suppress arm & head drops
    if (!this.canBeFlicked()) {
      this.armDropFraction = -1;
      this.armDropped = false;
    }
    if (!this.canBeShrunk()) {
      this.skipHeadDropState = true;
      this.keepHeadOnDie = true;
      this.headDropped = false;
    }
    if (dmg > 0 && this.hp > 0) {
      this.hp = Math.max(0, Number(this.hp || 0) - dmg);
      if (this.m_owner && this.cppHasValidOwner(b)) {
        this.m_owner.gumHp = this.hp;
      }
    }
    if (!this.m_isGumDying) {
      this.cppUpdateGumDamagePhase();
    }
    if (this.hp <= 0) {
      // Zombie::vfunc_74 (0xc485ac) with flag 0x20000000000 -> sub_8aeb28 (0x8aeb28) immediate destruction
      this.cppDestroyGum(b, false);
    }
    return dmg;
  }

  // ZombieGum::vfunc_49 @ 0xb7f7f4
  onSpawned(board = null, _zSpec = null, _fromStreet = false, _customX = null, specOverrides = null) {
    // 0xb7f7f4: calls Zombie::vfunc_49 (0xc3d1f0), sub_c3d428(this, 16, 0) (0xc3d428 -> ZS_GUM_GumIntro),
    // sub_c4bbb4(this, 1) (0xc4bbb4 -> strip Plant Food & set +0x170 |= 0x400), sub_c56a0c(this, 0) (0xc56a0c ->
    // set +0x170 |= 0x20 no hit flash), and sub_8dd980 (0x8dd980 -> hide ground_swatch & ground_swatch_plane)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._cppGumSpawned = true;
    this._cppInited = true;
    this.isGumObstacle = true;
    this.isStationaryActor = true;
    this.speed = 0;
    this.baseSpeed = 0;
    this.hasPf = false;
    this.collectableType = "";
    this.noHitFlash = true;
    this.hitFlashTimer = 0;
    this.groundBaselineFlag = this.getGroundBaselineOrVisible();
    if (!this.canBeFlicked()) {
      this.armDropFraction = -1;
    }
    if (!this.canBeShrunk()) {
      this.skipHeadDropState = true;
      this.keepHeadOnDie = true;
    }
    if (specOverrides && specOverrides._gumOwner) {
      this.cppAttachToOwner(specOverrides._gumOwner, Number(specOverrides.hp || this.hp || 190), b);
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.setLayerVisible === "function") {
      rig.setLayerVisible("ground_swatch", false);
      rig.setLayerVisible("ground_swatch_plane", false);
    }
    this.cppUpdateGumDamagePhase();
    this.m_cppState = -1;
    this.cppSetGumState(ZS_GUM_INTRO, true);
  }

  // ZombieGum::vfunc_81 @ 0xc09ad0
  canBeFlicked() {
    // 0xc09ad0: mov w0, #0; ret
    return false;
  }

  // ZombieGum::vfunc_82 @ 0xc09ad8
  canBeShrunk() {
    // 0xc09ad8: mov w0, #0; ret
    return false;
  }

  // ZombieGum::vfunc_204 @ 0xb7f844
  enterStateGumIntro() {
    // 0xb7f844: Zombie_GetAnimRig (0x6de754) -> ZombieAnimRig::vfunc_38(..., "animation", 0, delegate(sub_b7f930 @ 0xb7f930));
    // POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE "animation" (36f @ 30fps = 1.200s, f1 PlaySample Play_Plant_GumNut_Block)
    // transitions on completion (0xb7f930) via sub_c3d428(this, 0, 0) (0xc3d428) to state 0 (ZS_Idle -> "idle")
    this.cppPlayAnim("animation", "once", () => {
      if (!this.m_isGumDying && this.hp > 0) {
        this.cppSetGumState(ZOMBIE_STATE.IDLE, false);
      }
    });
  }

  // ZombieGum::vfunc_205 @ 0xb7f93c
  updateStateGumIntro() {
    // 0xb7f93c: ret (no-op while one-shot "animation" plays)
  }

  // ZombieGum::vfunc_206 @ 0xb7f940
  exitStateGumIntro() {
    // 0xb7f940: ret
  }

  // ZombieGum::vfunc_207 @ 0xb7f944
  enterStateGumDeath() {
    // 0xb7f944: Zombie_GetAnimRig (0x6de754) -> ZombieAnimRig::vfunc_38(..., "animation2", 0, delegate(sub_b7fa34 @ 0xb7fa34));
    // POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE "animation2" (14f @ 30fps = 0.467s) calls sub_8aeb28(this) (0x8aeb28) on finish
    this.m_isGumDying = true;
    this.cppPlayAnim("animation2", "once", () => {
      this.cppDestroyGum(this.m_board, true);
    });
  }

  // ZombieGum::vfunc_208 @ 0xb7fa38
  updateStateGumDeath() {
    // 0xb7fa38: ret (no-op while one-shot "animation2" plays)
  }

  // ZombieGum::vfunc_209 @ 0xb7fa3c
  exitStateGumDeath() {
    // 0xb7fa3c: ret
  }

  // sub_b7f418 @ 0xb7f418: bind m_owner (+1096), team 1 (sub_10b013c @ 0x10b013c), maxHp (0xc42100) & curHp (0xc4c880)
  cppAttachToOwner(ownerZombie, gumHp, board = null, nativePoint = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const nextHp=nativePoint?Math.fround(gumHp):Math.max(1, Number(gumHp || this.hp || 190));
    this.m_owner = ownerZombie || null;
    this.hp = nextHp;
    this.maxHp = nativePoint?nextHp:Math.max(nextHp, Number(this.maxHp || nextHp));
    this.m_teamFlags=1;
    if (ownerZombie) {
      ownerZombie._gumEntity = this;
      if(nativePoint){
        this._nativeGumPosition={...nativePoint};
        this.x=b._boardToScreenX(nativePoint.x);
        this.row=Math.floor((nativePoint.y-160)/76);
        this.visualRow=(nativePoint.y-222)/76;
        this.boardX=nativePoint.x;this.boardY=nativePoint.y;
        this.zHeightBoard=nativePoint.z;
      }else{
        this.x = ownerZombie.x;
        if (typeof ownerZombie.row === "number") this.row = ownerZombie.row;
        if (typeof ownerZombie.visualRow === "number") this.visualRow = ownerZombie.visualRow;
      }
    }
    if (!this.m_isGumDying) {
      this.cppUpdateGumDamagePhase();
    }
  }

  // sub_b7f1dc @ 0xb7f1dc: Event_ZombieConditionRemoved (0xc35760) callback when condition 58 (gummed) leaves m_owner
  cppOnOwnerConditionRemoved(zombie, condId = 58) {
    if (!zombie || zombie !== this.m_owner || Number(condId) !== 58) return false;
    if (this.m_isGumDying || this.cppGumState() === ZS_GUM_DEATH) return false;
    return this.cppSetGumState(ZS_GUM_DEATH, false);
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr<Zombie> m_owner (+1096) resolves to a live board zombie
  cppHasValidOwner(board = null) {
    const owner = this.m_owner;
    if (!owner || !(owner.hp > 0) || owner.bleedingOut || owner.dyingHeadless || owner.mowedDown) {
      return false;
    }
    const b = board || this.m_board;
    if (b && Array.isArray(b.zombies) && !b.zombies.includes(owner)) {
      return false;
    }
    return true;
  }

  // sub_c4bc40 @ 0xc4bc40: read current state id (+0xb0)
  cppGumState() {
    return typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.IDLE;
  }

  // sub_c3d428 @ 0xc3d428: state transition dispatcher for ZombieGum states 0 (IDLE), 16 (GumIntro), 17 (GumDeath)
  cppSetGumState(nextState, force = false) {
    const cur = this.cppGumState();
    if (cur === nextState && !force) return false;
    if (cur === ZS_GUM_INTRO) {
      this.exitStateGumIntro();
    } else if (cur === ZS_GUM_DEATH) {
      this.exitStateGumDeath();
    }
    this.m_cppState = nextState;
    this.m_cppStateTime = 0;
    if (nextState === ZS_GUM_INTRO) {
      this.enterStateGumIntro();
    } else if (nextState === ZS_GUM_DEATH) {
      this.enterStateGumDeath();
    } else if (nextState === ZOMBIE_STATE.IDLE) {
      // Zombie::vfunc_120 (0xc4e00c): ZS_Idle loops PopAnim "idle" (7f @ 30fps = 0.233s)
      this.cppPlayAnim("idle", "loop");
    }
    return true;
  }

  // sub_b7f648 @ 0xb7f648 -> sub_13004bc @ 0x13004bc -> sub_130059c @ 0x130059c: update DamagePhases (+568) & i32_450
  cppUpdateGumDamagePhase() {
    const props = this.cppProps();
    const rawPhases = (props && props.DamagePhases && Array.isArray(props.DamagePhases.Phases))
      ? props.DamagePhases.Phases
      : ((this.statueDamagePhases && Array.isArray(this.statueDamagePhases.Phases))
        ? this.statueDamagePhases.Phases
        : DEFAULT_GUM_DAMAGE_PHASES);
    const maxHp = Math.max(1, Number(this.maxHp || this.hp || 190));
    const curHp = Math.max(0, Number(this.hp || 0));
    const ratio = curHp / maxHp;
    let bestIdx = 0;
    for (let i = 0; i < rawPhases.length; i++) {
      const thresh = Number(rawPhases[i] && rawPhases[i].StartAtHealthPercent);
      if (i === 0 || (Number.isFinite(thresh) && ratio <= thresh + 1e-6)) {
        bestIdx = i;
      }
    }
    if (bestIdx !== this.m_currentDamagePhase) {
      this.m_currentDamagePhase = bestIdx;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
      for (let i = 0; i < rawPhases.length; i++) {
        const layers = (rawPhases[i] && rawPhases[i].Layers) || [];
        const vis = i === bestIdx;
        for (let k = 0; k < layers.length; k++) {
          if (vis) this.m_activeDamageLayer = String(layers[k]);
          if (rig && typeof rig.setLayerVisible === "function") {
            rig.setLayerVisible(String(layers[k]), vis);
          }
        }
      }
    }
    return this.m_currentDamagePhase;
  }

  // Advance authoritative ZombieAnimRig PopAnim clip and step frame PlaySample events (Play_Plant_GumNut_Block @ f1)
  cppAdvanceGumAnim(dt, board = null) {
    const a = this._cppAnim;
    if (!a) return;
    const b = board || this.m_board;
    const pam = b && typeof b._getPam === "function"
      ? (b._getPam("zombie", "gum") || b._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE"))
      : this.cppPam();
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const dur = api && pam ? api.getClipDuration(pam, a.clip, 0) : (a.clip === "animation" ? 1.2 : (a.clip === "animation2" ? (14.0 / 30.0) : (7.0 / 30.0)));
    let next = a.t + dt;
    if (b && pam && typeof b._h5_stepPamPlaySampleEvents === "function") {
      b._h5_stepPamPlaySampleEvents(this, pam, a.clip, next, this.x);
    }
    let finishedCallback = null;
    if (dur > 0 && next >= dur) {
      if (a.mode === "loop") {
        next %= dur;
      } else {
        next = dur;
        if (!a.done) {
          a.done = true;
          finishedCallback = a.onDone;
        }
      }
    }
    a.t = next;
    const rig = this.m_animRig;
    if (rig && rig.m_curClip === a.clip && rig.m_authoritative) {
      rig.m_curTime = next;
    }
    if (typeof finishedCallback === "function") {
      finishedCallback.call(this);
    }
  }

  // sub_8aeb28 @ 0x8aeb28: GameObject::Die immediate removal (invoking exit delegate and onRemovedFromBoardForGameObject)
  cppDestroyGum(board = null, immediateSplice = false) {
    const b = board || this.m_board;
    this.m_isGumDying = true;
    const cur = this.cppGumState();
    if (cur === ZS_GUM_INTRO) {
      this.exitStateGumIntro();
    } else if (cur === ZS_GUM_DEATH) {
      this.exitStateGumDeath();
    }
    this.m_cppState = -1;
    this.cppStopAnim();
    this.hp = 0;
    this.bleedingOut = false;
    this.lootDropped = true;
    this._instantFatalKill = true;
    this.onRemovedFromBoardForGameObject(b);
    if (immediateSplice && b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) {
        b.zombies.splice(idx, 1);
      }
    }
  }

  // C++ core & default runtime frame step for ZombieGum
  cppStep(dt, spdFactor = 1.0, board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!(this.hp > 0) && !this.m_isGumDying) {
      this.cppDestroyGum(b, true);
      return true;
    }
    if (!this._cppGumSpawned) {
      this.onSpawned(b);
    }
    const sdt = Math.max(0, Number(dt || 0)) * (Number.isFinite(spdFactor) && spdFactor > 0 ? spdFactor : 1.0);
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.animClock = (typeof this.animClock === "number" ? this.animClock : 0) + sdt;
    this.updateObject(sdt, b);
    if (this._gumRemovedDone) return true;
    const st = this.cppGumState();
    if (st === ZS_GUM_INTRO) {
      this.updateStateGumIntro();
    } else if (st === ZS_GUM_DEATH) {
      this.updateStateGumDeath();
    }
    this.cppAdvanceGumAnim(sdt, b);
    return true;
  }

  // Entry point called unconditionally by BoardUpdate.mjs for isGumObstacle entities
  cppStepGumRuntime(board, dt, spdFactor = 1.0) {
    return this.cppStep(dt, spdFactor, board);
  }
}
