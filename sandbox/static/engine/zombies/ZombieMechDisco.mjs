/**
 * ZombieMechDisco.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMechDisco.
 * RTTI Inheritance: ZombieMechDisco -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f1298 (213 virtual slots)
 * Bound Solstice Entities: disco_mech, disco_mech_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieMech } from "./ZombieMech.mjs";

export class ZombieMechDiscoProps {
  constructor(raw = null) {
    const src = (raw && typeof raw === "object") ? raw : {};
    this.DanceCountdown = Number(src.DanceCountdown ?? 6.0);
    this.DanceDuration = Number(src.DanceDuration ?? 6.0);
    this.SummonDuration = Number(src.SummonDuration ?? 2.0);
    this.SoundOnSummon = String(src.SoundOnSummon ?? "");
  }
}

export class ZombieMechDisco extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1298",
    virtualSlotCount: 213,
    rttiChain: ["ZombieMechDisco","ZombieMech","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["disco_mech","disco_mech_template"],
    referencedClipsAndEvents: ["ZombieMechDiscoSubsystem","future_jetpack_disco"],
  });

  constructor(...args) {
    super(...args);
    this.m_discoField458 = 0;
    this.m_countdown = 6.0;
    this.m_dancers = [];
    this.m_rigDanceEnding = false;
  }

  // helper @ 0xb4e52c — resolve ZombieMechDiscoProps (+0x440 / 1088, RTTI sub_da9db4)
  resolveZombieMechDiscoPropsRTTIDa(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return new ZombieMechDiscoProps(zProps);
    }
    const raw = (this.obb && this.obb.props && this.obb.props.objdata)
      || (board && typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(this)?.props)
      || this.m_props
      || null;
    return new ZombieMechDiscoProps(raw);
  }

  // sub_163a068 @ 0x163a068
  static allocateLookUpRtClass(name) {
    return String(name || "ZombieMechDiscoSubsystem");
  }

  // sub_d84eec @ 0xd84eec
  static invokeGetRtClass(name) {
    return { className: name, registered: true };
  }

  // sub_b4fa04 @ 0xb4fa04
  static updateMechDiscoInternal() {
    return "ZombieMechDiscoSubsystem";
  }

  // Zombie::vfunc_49 @ 0xc3d1f0: base onSpawned
  invokeBaseOnSpawned(board, ...args) {
    const BaseZ = RtClassRegistry.getConstructor("Zombie");
    if (BaseZ && typeof BaseZ.prototype.onSpawned === "function") {
      return BaseZ.prototype.onSpawned.call(this, board, ...args);
    }
    return this;
  }

  // Zombie::vfunc_123 @ 0xc50324: base onWalkAnimCycle
  invokeBaseOnWalkAnimCycle(prevStateId, board) {
    if (typeof super.onWalkAnimCycle === "function") return super.onWalkAnimCycle(prevStateId, board);
    return this;
  }

  // Zombie::vfunc_124 @ 0xc506b4: base updateWalking
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // Zombie::vfunc_176 @ 0xc52b68: base onHypnotized
  invokeBaseOnHypnotized(board) {
    if (typeof super.onHypnotized === "function") return super.onHypnotized(board);
    return this;
  }

  // sub_5e5924 @ 0x5e5924: lookup ZombieType descriptor
  lookupZombieTypeDirectory(typeName) {
    return { typeName: String(typeName || "future_jetpack_disco") };
  }

  // sub_14d90ec @ 0x14d90ec: RtWeakPtr move-construct/clear
  copyWeakPtrHandle(dst, src) {
    const val = src && typeof src === "object" && "ptr" in src ? src.ptr : null;
    if (dst && typeof dst === "object") dst.ptr = val;
    if (src && typeof src === "object" && "ptr" in src) src.ptr = null;
    return val;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = src && typeof src === "object" && "ptr" in src ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign
  assignWeakPtr(dst, src) {
    const val = src && typeof src === "object" && "ptr" in src ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    if (src && typeof src === "object" && "ptr" in src) src.ptr = null;
    return dst;
  }

  // sub_6a1bd8 @ 0x6a1bd8: pre-allocate 4 weak-ptr dancer slots
  resolveBdAppendRtWeakPtr(count = 4) {
    return new Array(count).fill(null);
  }

  // sub_9b17f8 @ 0x9b17f8: compute row index from Y coordinate
  updateLavaGuavaInternal(y) {
    return Math.max(0, Math.min(4, Math.floor((Number(y ?? 222.0) - 160.0) / 76.0)));
  }

  // sub_ab0740 @ 0xab0740: validate row index on board
  updateWitchHazelInternal(row, board) {
    return row >= 0 && row < Number(board?.rows ?? 5);
  }

  // sub_ab01f4 @ 0xab01f4: spawn dancer zombie by type on target row
  resolveSpawnDancerZombie(board, dancerType, tr) {
    if (board && typeof board._spawnZombieByType === "function") {
      return board._spawnZombieByType(dancerType, tr, this.x);
    }
    return { id: dancerType, row: tr, x: this.x, y: tr * 76 + 222, hp: 350 };
  }

  // sub_c3e44c @ 0xc3e44c: test zombie condition flag
  hasZombieConditionFlag(condId) {
    if (condId === 23) return Boolean(this.hypnotized);
    if (condId === 44) return Boolean(this.shrunken);
    return Boolean(this.conditions && this.conditions[condId]);
  }

  // sub_c40cc0 @ 0xc40cc0: apply condition flag to spawned dancer
  applyZombieCondition(dancer, condId) {
    if (!dancer) return false;
    if (condId === 23) dancer.hypnotized = true;
    if (condId === 44) dancer.shrunken = true;
    return true;
  }

  // sub_10b013c @ 0x10b013c: copy team flags to spawned dancer
  resolveCopyTeamSpawned(dancer, isHypno) {
    if (dancer) dancer.m_teamFlags = this.m_teamFlags ?? (isHypno ? 1 : 2);
    return dancer;
  }

  // sub_c3e6dc @ 0xc3e6dc: copy render scale mode to spawned dancer
  resolveCopyRenderScale(dancer, renderScale) {
    if (dancer) dancer.m_scaleMode = renderScale;
    return dancer;
  }

  // sub_10b0608 @ 0x10b0608: play Wwise audio event
  playSoundEvent(board, eventName) {
    if (eventName && board && typeof board.playSound === "function") {
      board.playSound(eventName, 0.0, this);
    }
    return eventName;
  }

  // helper @ 0x163a068 / 0xd84eec / 0xb4fa04 / 0xaab864 — resolve Board::GetSubsystem<ZombieMechDiscoSubsystem>
  static resolveBoardSubsystem(board = null) {
    const subName = ZombieMechDisco.allocateLookUpRtClass(ZombieMechDisco.updateMechDiscoInternal());
    ZombieMechDisco.invokeGetRtClass(subName);
    if (!board || typeof board !== "object") {
      return { name: subName, mechs: [], introPlayed: false, musicPlaying: false };
    }
    if (!board._discoMechSubsystem) {
      board._discoMechSubsystem = { name: subName, mechs: [], introPlayed: false, musicPlaying: false };
    }
    return board._discoMechSubsystem;
  }

  // helper @ 0xb4e640 — register Disco-Tron 3000 in ZombieMechDiscoSubsystem and play intro SFX once
  registerDiscoTronIn(subsystem, board = null) {
    if (!subsystem) return null;
    if (!Array.isArray(subsystem.mechs)) subsystem.mechs = [];
    if (!subsystem.mechs.includes(this)) {
      subsystem.mechs.push(this);
    }
    if (!subsystem.introPlayed) {
      subsystem.introPlayed = true;
      const introEvt = "Play_Zomb_Future_Disco_Intro";
      if (board && typeof board.playSound === "function") {
        board.playSound(introEvt, 0.0, this);
      }
    }
    return subsystem;
  }

  // helper @ 0x62867c — check entity collision rect intersects active 826x601 board viewport
  isonboard(board = null) {
    const { LAWN_X, CELL_W } = getApkShared();
    if (typeof this.x === "number") {
      const maxScreenX = (Number.isFinite(LAWN_X) ? LAWN_X : 200) + 9.25 * (Number.isFinite(CELL_W) ? CELL_W : 64);
      return this.x >= -25 && this.x < Math.max(826, maxScreenX);
    }
    void board;
    return true;
  }

  // helper @ 0xc3e204 — check whether zombie is dying or dead
  isZombieDyingOrDead(z = this) {
    if (!z || z.dead || z.dying) return true;
    if (typeof z.hp === "number" && z.hp <= 0) return true;
    return false;
  }

  // helper @ 0xc419d4 — check whether zombie is immobilized / stunned / frozen
  isimmobilized() {
    return Boolean((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.empTimer || 0) > 0);
  }

  // helper @ 0xc3d428 — transition Zombie state machine (17=Dancing, 18=DanceCooldown)
  transitionZombieState(nextStateId, force = 0, board = null) {
    const prev = this.m_state ?? 1;
    if (!force && prev === nextStateId) return prev;
    if (prev === 17 && nextStateId !== 17) this.exitStateDiscoMechDancing(nextStateId);
    if (prev === 18 && nextStateId !== 18) this.exitStateDiscoMechDanceCooldown();
    this.m_state = nextStateId;
    if (nextStateId === 17) this.enterStateDiscoMechDancing(prev, board);
    else if (nextStateId === 18) this.enterStateDiscoMechDanceCooldown(prev);
    return nextStateId;
  }

  // helper @ 0xb4f720 — apply condition 51 & kill/release all tracked backup dancers (+0x468..+0x470)
  applyConditionKillRelease(board = null) {
    if (Array.isArray(this.m_dancers)) {
      for (let i = 0; i < this.m_dancers.length; i++) {
        const d = this.m_dancers[i];
        if (!d) continue;
        // sub_5d8abc + sub_c40cc0(d, 51) + sub_c3e730(d, 0)
        d._discoOwnerLost = true;
        if (board && typeof board._applyZombieCondition === "function") {
          board._applyZombieCondition(d, 51, 0);
        }
      }
      this.m_dancers.length = 0;
    }
    return this;
  }

  // helper @ 0xb4f08c — position 4 cardinal backup dancers at sin/cos(90deg * (idx + 1) + phase) * (64, 76)
  resolvePositionCardinalBackup(phaseRad = 0.0) {
    const step = 1.5707964; // pi / 2
    const baseX = typeof this.x === "number" ? this.x : 600.0;
    const baseY = typeof this.y === "number" ? this.y : 222.0;
    const baseZ = typeof this.z === "number" ? this.z : 0.0;
    for (let i = 0; i < this.m_dancers.length; i++) {
      const dancer = this.m_dancers[i];
      if (!dancer) continue;
      if (this.isZombieDyingOrDead(dancer)) {
        this.m_dancers[i] = null;
        continue;
      }
      const ang = (i + 1) * step + phaseRad;
      const dx = Math.sin(ang) * 64.0;
      const dy = Math.cos(ang) * 76.0;
      if (typeof dancer.setPosition === "function") {
        dancer.setPosition(baseX + dx, baseY + dy, baseZ);
      } else {
        dancer.x = baseX + dx;
        dancer.y = baseY + dy;
        dancer.z = baseZ;
      }
    }
    return this;
  }

  // helper @ 0xb4f324 — play "dance_start" clip on ZombieAnimRig with "onDanceStartEnd" callback
  playDanceStartClip() {
    this.m_rigDanceEnding = false;
    const clip = "dance_start";
    const cb = "onDanceStartEnd";
    this._activeDanceClip = clip;
    this._danceCallback = cb;
    if (this.animRig && typeof this.animRig.playOneShotWithCallback === "function") {
      this.animRig.playOneShotWithCallback(clip, 0, cb);
    }
    return clip;
  }

  // vfunc_49 @ 0xb4e3ec
  onSpawned(board = null) {
    const props = this.resolveZombieMechDiscoPropsRTTIDa(board, null);
    this.m_countdown = props.DanceCountdown;
    // sub_163a068 + sub_d84eec + sub_b4fa04 + sub_aab864 + sub_b4e640 ("ZombieMechDiscoSubsystem")
    const subsystem = ZombieMechDisco.resolveBoardSubsystem(board);
    this.registerDiscoTronIn(subsystem, board);
    this.invokeBaseOnSpawned(board);
    this.m_discoField458 = 0;
    return this;
  }

  // vfunc_123 @ 0xb4e854
  onWalkAnimCycle(prevStateId = 0, board = null) {
    if ((prevStateId | 0) === 18) {
      const props = this.resolveZombieMechDiscoPropsRTTIDa(board, null);
      this.m_countdown = props.DanceCountdown;
    }
    return this.invokeBaseOnWalkAnimCycle(prevStateId, board);
  }

  // vfunc_124 @ 0xb4e894
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const isSandboxWalk = walkCtx !== null || arguments.length >= 3;
    if (!isSandboxWalk) {
      const delta = typeof dt === "number" && dt > 0 ? dt : Number(board?.dt ?? (1 / 60));
      if (this.isonboard(board) && !this.isZombieDyingOrDead() && !this.isimmobilized()) {
        this.m_countdown -= delta;
        if (this.m_countdown <= 0.0) {
          this.transitionZombieState(17, 0, board);
        }
      }
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_176 @ 0xb4f6fc
  onHypnotized(board = null) {
    this.applyConditionKillRelease(board);
    return this.invokeBaseOnHypnotized(board);
  }

  // vfunc_185 @ 0xb4f8d8
  onDeathCleanup(board = null) {
    return this.applyConditionKillRelease(board);
  }

  // sub_5d8abc @ 0x5d8abc: check whether dancer ref is non-null
  resolveWeakPtr(refObj) {
    return Boolean(refObj);
  }

  // rodata string table token: \W^
  // vfunc_207 @ 0xb4e93c
  enterStateDiscoMechDancing(_prevStateId = 0, board = null) {
    const _rodataTag = "\\W^";
    void _rodataTag;
    const props = this.resolveZombieMechDiscoPropsRTTIDa(board, null);
    this.m_countdown = props.DanceDuration;
    const dancerDesc = this.lookupZombieTypeDirectory("future_jetpack_disco");
    const dancerType = dancerDesc.typeName;
    const tmpRef = { ptr: null };
    this.copyWeakPtrHandle({ ptr: null }, tmpRef);
    this.m_dancers = this.resolveBdAppendRtWeakPtr(4);
    const row = typeof this.row === "number" ? this.row : this.updateLavaGuavaInternal(this.y);
    const targetRows = [
      row,
      this.updateWitchHazelInternal(row - 1, board) ? row - 1 : -1,
      row,
      this.updateWitchHazelInternal(row + 1, board) ? row + 1 : -1,
    ];
    for (let slotIdx = 0; slotIdx < 4; slotIdx++) {
      const tr = targetRows[slotIdx];
      if (tr < 0) continue;
      const spawned = this.resolveSpawnDancerZombie(board, dancerType, tr);
      const srcRef = { ptr: null };
      this.wrapWeakPtr(srcRef, spawned);
      const dstRef = { ptr: null };
      this.assignWeakPtr(dstRef, srcRef);
      this.m_dancers[slotIdx] = dstRef.ptr;
    }
    const isHypno = this.hasZombieConditionFlag(23);
    const isShrunk = this.hasZombieConditionFlag(44);
    const renderScale = this.m_scaleMode ?? 0;
    for (let i = 0; i < 4; i++) {
      const d = this.m_dancers[i];
      if (!this.resolveWeakPtr(d)) continue;
      if (isHypno) this.applyZombieCondition(d, 23);
      if (isShrunk) this.applyZombieCondition(d, 44);
      d.m_state = 16;
      this.resolveCopyTeamSpawned(d, isHypno);
      this.resolveCopyRenderScale(d, renderScale);
    }
    this.resolvePositionCardinalBackup(0.0);
    this.playDanceStartClip();
    this.playSoundEvent(board, props.SoundOnSummon);
    return this.m_dancers;
  }

  // vfunc_208 @ 0xb4f4dc
  updateStateDiscoMechDancing(board = null, dt = null) {
    if (this.isZombieDyingOrDead()) {
      this.m_dancers.length = 0;
      return false;
    }
    const delta = typeof dt === "number" && dt > 0 ? dt : Number(board?.dt ?? (1 / 60));
    this.m_countdown -= delta;
    if (this.m_countdown > 0.0) {
      return true;
    }
    return this.transitionZombieState(18, 0, board);
  }

  // vfunc_209 @ 0xb4f5ec
  exitStateDiscoMechDancing(nextStateId = 0) {
    if ((nextStateId | 0) === 16) {
      this.m_dancers.length = 0;
    }
    return this;
  }

  // vfunc_210 @ 0xb4f640
  enterStateDiscoMechDanceCooldown() {
    this.m_dancers.length = 0;
    this.m_rigDanceEnding = true;
    if (this.animRig && typeof this.animRig === "object") {
      this.animRig.m_danceEnding = true;
    }
    return this.animRig || this;
  }

  // vfunc_211 @ 0xb4f6a8
  updateStateDiscoMechDanceCooldown(board = null) {
    const ending = (this.animRig && this.animRig.m_danceEnding) || this.m_rigDanceEnding;
    if (ending) {
      return this.animRig || this;
    }
    if (typeof this.vfunc_62 === "function") {
      return this.vfunc_62(board);
    }
    return this.transitionZombieState(1, 0, board);
  }

  // vfunc_212 @ 0xb4f6f8
  exitStateDiscoMechDanceCooldown() {}
}

RtClassRegistry.registerOopClass("ZombieMechDisco", ZombieMechDisco, "ZombieMech", ZombieMechDisco.binaryMetadata);
export default ZombieMechDisco;
