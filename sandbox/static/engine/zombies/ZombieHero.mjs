/**
 * ZombieHero.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieHero.
 * RTTI Inheritance: ZombieHero -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f8058 (207 virtual slots)
 * Bound Solstice Entities: cleopatra_modern, cleopatra, iz_hoarder, cleopatra_modern_template, cleopatra_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieHeroProps {
  constructor(raw = null) {
    const src = (raw && typeof raw === "object") ? raw : {};
    this.HeroBehavior = src.HeroBehavior ?? "none";
    this.HeroBehaviorProps = src.HeroBehaviorProps ?? null;
  }
}

export class ZombieHero extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8058",
    virtualSlotCount: 207,
    rttiChain: ["ZombieHero","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["cleopatra_modern","cleopatra","iz_hoarder","cleopatra_modern_template","cleopatra_template"],
    referencedClipsAndEvents: ["onBehaviorAnimFinished"],
  });

  static ZombieHeroBehavior = Object.freeze({
    none: 0,
    spawn: 1,
  });

  static ZombieSpawnPattern = Object.freeze({
    blocker: 0,
    vertical: 1,
    horizontal: 2,
    square: 3,
    diamond: 4,
  });

  constructor(...args) {
    super(...args);
    this.m_behavior = 0; // ZombieHeroBehavior::none
    this.m_behaviorProps = null;
    this.m_beamsIn = false;
    this.m_beamsOut = false;
    this.m_nextBehaviorTime = 3.4028235e38;
    this.m_behaviorTriggerCount = 0;
  }

  // helper @ 0xb62cec — resolve ZombieHeroProps (+0x440 / 1088, RTTI check sub_db1884)
  resolveZombieHeroPropsRTTICheck(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return new ZombieHeroProps(zProps);
    }
    const raw = (this.obb && this.obb.props && this.obb.props.objdata)
      || (board && typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(this)?.props)
      || this.m_props
      || null;
    return new ZombieHeroProps(raw);
  }

  // helper @ 0xdb0b40 — resolve ZombieHeroBehaviorProps / ZombieHeroSpawnerProps (+0x450 / 1104)
  resolveZombieHeroBehaviorPropsZombieHeroSpawnerProps(board = null) {
    if (this._r4HeroSpawner && typeof this._r4HeroSpawner === "object") {
      return this._r4HeroSpawner;
    }
    const ref = this.m_behaviorProps || this.heroBehaviorPropsRef || null;
    if (ref && typeof ref === "object" && ("TriggerAtTime" in ref || "TriggerMax" in ref || "SpawnPattern" in ref)) {
      this._r4HeroSpawner = ref;
      return ref;
    }
    if (ref && board && typeof board._r4_resolveHeroSpawnerProps === "function") {
      this._r4HeroSpawner = board._r4_resolveHeroSpawnerProps(ref);
      return this._r4HeroSpawner;
    }
    return null;
  }

  // helper @ 0xc3e204 — check whether zombie is dying or dead
  isZombieDyingOrDead() {
    if (this.dead || this.dying) return true;
    if (typeof this.hp === "number" && this.hp <= 0) return true;
    return false;
  }

  // helper @ 0xc3d428 — transition Zombie state machine (state 16 = ZS_Hero_CustomBehavior, state 1 = walk)
  transitionZombieState(nextStateId, force = 0, board = null) {
    const prevState = this.m_state;
    if (!force && prevState === nextStateId) return prevState;
    if (prevState === 16 && nextStateId !== 16) {
      this.exitStateHeroCustomBehavior(board);
    }
    this.m_state = nextStateId;
    if (nextStateId === 16) {
      this.enterStateHeroCustomBehavior(board);
    }
    return nextStateId;
  }

  // helper @ 0xb62fa0 — spawn POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT at (-97, -131) playing "animation"
  spawnPOPANIMEFFECTSZOMBIE(board = null) {
    const wx = (typeof this.x === "number" ? this.x : 744.0) - 97.0;
    const wy = (typeof this.y === "number" ? this.y : 222.0) - 131.0;
    const pamId = "POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT";
    const clipName = "animation";
    if (board && typeof board._spawnPamEffect === "function") {
      return board._spawnPamEffect(pamId, wx, wy, {
        clip: clipName,
        layer: (typeof this.renderLayer === "number" ? this.renderLayer : 0) + 1,
      });
    }
    this._lastBeamFx = { pamId, clip: clipName, x: wx, y: wy };
    return this._lastBeamFx;
  }

  // helper @ 0xb6336c — execute ZombieHeroSpawnerProps pattern summon (blocker/vertical/horizontal/square/diamond)
  executeZombieHeroSpawnerPropsPatternSummon(board = null) {
    const sp = this.resolveZombieHeroBehaviorPropsZombieHeroSpawnerProps(board);
    if (!sp) return [];
    if (board && typeof board._r4_executeHeroPatternSpawn === "function") {
      board._r4_executeHeroPatternSpawn(this, sp.ZombieSpawnType, sp.SpawnPattern);
      return true;
    }
    // sub_14a4210 (MT19937 uniform float in [5.0, 10.0]) + sub_9b18d8 grid clamping (0..8, 0..4) + sub_c4cbac spawn
    const randJitter = () => 5.0 + Math.random() * (10.0 - 5.0); // MT19937 uniform Min=5.0 Max=10.0
    const patRaw = sp.SpawnPattern ?? 0;
    const pat = typeof patRaw === "number"
      ? patRaw
      : (ZombieHero.ZombieSpawnPattern[String(patRaw).toLowerCase()] ?? 0);
    const offsets = [];
    if (pat === 0) {
      offsets.push({ dx: -64.0, dy: 0.0 });
    } else if (pat === 1) {
      offsets.push({ dx: -64.0 + randJitter(), dy: -76.0 });
      offsets.push({ dx: -64.0 + randJitter(), dy: 0.0 });
      offsets.push({ dx: -64.0 + randJitter(), dy: 76.0 });
    } else if (pat === 2) {
      offsets.push({ dx: -64.0 + randJitter(), dy: 0.0 });
      offsets.push({ dx: 64.0 + randJitter(), dy: 0.0 });
    } else if (pat === 3) {
      offsets.push({ dx: -64.0 + randJitter(), dy: -76.0 });
      offsets.push({ dx: 64.0 + randJitter(), dy: -76.0 });
      offsets.push({ dx: -64.0 + randJitter(), dy: 76.0 });
      offsets.push({ dx: 64.0 + randJitter(), dy: 76.0 });
    } else if (pat === 4) {
      offsets.push({ dx: -64.0 + randJitter(), dy: 0.0 });
      offsets.push({ dx: 64.0 + randJitter(), dy: 0.0 });
      offsets.push({ dx: 0.0, dy: -76.0 });
      offsets.push({ dx: 0.0, dy: 76.0 });
    }
    const baseX = typeof this.x === "number" ? this.x : 600.0;
    const baseY = typeof this.y === "number" ? this.y : 222.0;
    const spawned = [];
    for (let i = 0; i < offsets.length; i++) {
      const ny = baseY + offsets[i].dy;
      const rawRow = ny > 0.0 ? Math.floor((Math.min(ny, 600.0) - 160.0) / 76.0) : -3;
      const row = Math.max(0, Math.min(4, rawRow));
      const nx = Math.max(20.0, Math.min(800.0, baseX + offsets[i].dx));
      spawned.push({ type: sp.ZombieSpawnType || null, x: nx, y: row * 76 + 222, row });
    }
    this._lastHeroPatternSpawn = spawned;
    return spawned;
  }

  // Zombie::vfunc_29 @ 0xc3d7a0: base updateEntity/UpdateSpecial
  invokeBaseUpdateEntity(board, dt, spdFactor, zProps) {
    if (board && typeof dt === "number" && typeof super.vfunc_29_UpdateSpecial === "function") {
      return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
    }
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board);
    }
    return false;
  }

  // Zombie::vfunc_49 @ 0xc3d1f0: base onSpawned
  invokeBaseOnSpawned(board) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board);
    }
    return this;
  }

  // sub_8aeb28 @ 0x8aeb28: GameObject::Kill / mark removed from board
  releaseEffectHandle() {
    this.dead = true;
    this.removed = true;
    this.hp = 0;
    return true;
  }

  // Zombie::vfunc_74 @ 0xc485ac: base executeDeath
  invokeBaseExecuteDeath(damageInfo, board) {
    if (typeof super.executeDeath === "function") {
      return super.executeDeath(damageInfo, board);
    }
    this.dead = true;
    return true;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_6fdddc @ 0x6fdddc: bind delegate callback on target
  bindAnimCallbackDelegate(delegateObj, target, callbackName) {
    const ref = { ptr: null };
    this.wrapWeakPtr(ref, target);
    if (delegateObj && typeof delegateObj === "object") {
      delegateObj.target = ref.ptr;
      delegateObj.callbackName = String(callbackName ?? "");
    }
    return delegateObj;
  }

  // sub_b6468c @ 0xb6468c: trigger taunt animation clip with completion callback
  resolveTriggerTauntAnimation(callbackName, board) {
    this._behaviorAnimCallback = callbackName;
    if (this.animRig && typeof this.animRig.playTaunt === "function") {
      this.animRig.playTaunt(callbackName, () => this.onBehaviorAnimFinished(board));
    } else {
      this._pendingTauntClip = "taunt";
    }
    return callbackName;
  }

  // Direct RMethod @ 0xb6486c — callback bound on taunt completion to return to walking state
  onBehaviorAnimFinished(board = null) {
    return this.transitionZombieState(1, 0, board);
  }

  // vfunc_29 @ 0xb631b0
  updateEntity(board = null, dt = 0, spdFactor = 1.0, zProps = null) {
    const { LAWN_X, CELL_W } = getApkShared();
    // Preserve live 60FPS Cleopatra / Hero pattern spawner when invoked by sandbox (board, dt, spdFactor, zProps)
    if (board && typeof dt === "number" && arguments.length >= 3) {
      const z = this;
      if (spdFactor <= 0 || z.hypnotized) return false;
      if (z.heroBehavior === "spawn" || z.m_behavior === 1) {
        if (!z._r4HeroSpawner && (z.heroBehaviorPropsRef || z.m_behaviorProps)) {
          z._r4HeroSpawner = this.resolveZombieHeroBehaviorPropsZombieHeroSpawnerProps(board);
        }
        const sp = z._r4HeroSpawner;
        if (sp && z.x <= LAWN_X + 8.85 * CELL_W && !this.isZombieDyingOrDead()) {
          const trigMax = Math.max(1, Number(sp.TriggerMax ?? 1));
          z._r4HeroTriggersDone = z._r4HeroTriggersDone || 0;
          if (z._r4HeroTriggersDone < trigMax) {
            const trigAtHp = Number(sp.TriggerAtHP || 0);
            const trigAtTime = Number(sp.TriggerAtTime ?? 5.0);
            const trigIv = Number(sp.TriggerInterval ?? 0);
            if (typeof z._r4HeroTimer !== "number") {
              z._r4HeroTimer = Math.max(0.25, trigAtTime);
            }
            z._r4HeroTimer -= dt * spdFactor;
            const hpHit = trigAtHp > 0 && z.hp <= trigAtHp && !z._r4HeroHpTriggered;
            const timeHit = (trigAtTime > 0 || trigIv > 0) && z._r4HeroTimer <= 0;
            if (hpHit || timeHit) {
              if (hpHit) z._r4HeroHpTriggered = true;
              z._r4HeroTriggersDone++;
              this.m_behaviorTriggerCount = z._r4HeroTriggersDone;
              z._r4HeroTimer = trigIv > 0 ? trigIv : 999999;
              this.transitionZombieState(16, 0, board);
              return true;
            }
          }
        }
      }
      return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
    }

    // Native C++ vfunc_29 path: Zombie_vfunc_29_0xc3d7a0 + sub_db0b40 TriggerAtHP/m_nextBehaviorTime check
    this.invokeBaseUpdateEntity(board);
    const behaviorProps = this.resolveZombieHeroBehaviorPropsZombieHeroSpawnerProps(board);
    const curTime = Number(board?.time ?? board?.m_curTime ?? 0);
    if (this.m_behaviorTriggerCount === 0 && behaviorProps) {
      const trigAtHp = Number(behaviorProps.TriggerAtHP || 0);
      if (trigAtHp !== 0 && typeof this.hp === "number" && this.hp < trigAtHp) {
        this.m_nextBehaviorTime = curTime;
      }
    }
    if (this.m_nextBehaviorTime <= curTime && !this.isZombieDyingOrDead()) {
      this.transitionZombieState(16, 0, board);
    }
    return false;
  }

  // vfunc_49 @ 0xb62e28
  onSpawned(board = null) {
    this.invokeBaseOnSpawned(board);
    const behaviorProps = this.resolveZombieHeroBehaviorPropsZombieHeroSpawnerProps(board);
    const curTime = Number(board?.time ?? board?.m_curTime ?? 0);
    const trigAtTime = Number(behaviorProps?.TriggerAtTime ?? 0);
    if (trigAtTime !== 0) {
      this.m_nextBehaviorTime = curTime + trigAtTime;
    }
    if (this.m_beamsIn) {
      this.x = 744.0; // 0x443a0000
      return this.spawnPOPANIMEFFECTSZOMBIE(board);
    }
    return this;
  }

  // vfunc_74 @ 0xb644e0
  executeDeath(damageInfo = null, board = null) {
    if (this.m_beamsOut) {
      this.spawnPOPANIMEFFECTSZOMBIE(board);
      return this.releaseEffectHandle();
    }
    return this.invokeBaseExecuteDeath(damageInfo, board);
  }

  // vfunc_169 @ 0xb62ca0
  setupFromProps(board = null, zProps = null) {
    const props = this.resolveZombieHeroPropsRTTICheck(board, zProps);
    const behRaw = props.HeroBehavior;
    if (typeof behRaw === "number") {
      this.m_behavior = behRaw | 0;
      this.heroBehavior = this.m_behavior === 1 ? "spawn" : "none";
    } else {
      const bStr = String(behRaw ?? "none").toLowerCase();
      this.heroBehavior = bStr;
      this.m_behavior = ZombieHero.ZombieHeroBehavior[bStr] ?? 0;
    }
    this.m_behaviorProps = props.HeroBehaviorProps ?? this.heroBehaviorPropsRef ?? null;
    if (this.m_behaviorProps && !this.heroBehaviorPropsRef) {
      this.heroBehaviorPropsRef = this.m_behaviorProps;
    }
    this.m_beamsIn = false;
    this.m_beamsOut = false;
    this.m_nextBehaviorTime = 3.4028235e38;
    this.m_behaviorTriggerCount = 0;
    return this;
  }

  // vfunc_176 @ 0xb644d0
  onHypnotized(board = null) {
    if (this.m_beamsOut) {
      return this.spawnPOPANIMEFFECTSZOMBIE(board);
    }
    return this;
  }

  // vfunc_204 @ 0xb64520
  enterStateHeroCustomBehavior(board = null) {
    this.m_behaviorTriggerCount = (this.m_behaviorTriggerCount | 0) + 1;
    // sub_14d90fc + sub_6fdddc + sub_b6468c: bind "onBehaviorAnimFinished" callback on rig taunt clip (slot +0x138)
    const callbackName = "onBehaviorAnimFinished";
    const delegate = { target: null, callbackName: "" };
    this.bindAnimCallbackDelegate(delegate, this, callbackName);
    this._behaviorAnimDelegate = delegate;
    this.resolveTriggerTauntAnimation(callbackName, board);
    if (this.m_behavior === 1 || this.heroBehavior === "spawn") {
      return this.executeZombieHeroSpawnerPropsPatternSummon(board);
    }
    return this;
  }

  // vfunc_205 @ 0xb64878
  updateStateHeroCustomBehavior() {}

  // vfunc_206 @ 0xb6487c
  exitStateHeroCustomBehavior(board = null) {
    const behaviorProps = this.resolveZombieHeroBehaviorPropsZombieHeroSpawnerProps(board);
    const trigMax = Number(behaviorProps?.TriggerMax ?? 0) | 0;
    if (trigMax !== 0 && this.m_behaviorTriggerCount >= trigMax) {
      this.m_nextBehaviorTime = 3.4028235e38;
      return this;
    }
    const curTime = Number(board?.time ?? board?.m_curTime ?? 0);
    const trigInterval = Number(behaviorProps?.TriggerInterval ?? 0);
    this.m_nextBehaviorTime = curTime + trigInterval;
    return this;
  }
}

RtClassRegistry.registerOopClass("ZombieHero", ZombieHero, "Zombie", ZombieHero.binaryMetadata);
export default ZombieHero;
