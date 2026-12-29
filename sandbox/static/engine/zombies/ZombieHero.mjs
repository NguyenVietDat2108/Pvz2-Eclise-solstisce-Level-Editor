/**
 * ZombieHero.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieHero.
 * RTTI Inheritance: ZombieHero -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f8058 (207 virtual slots)
 * Bound Solstice Entities: cleopatra_modern, cleopatra, iz_hoarder, cleopatra_modern_template, cleopatra_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const HERO_STATE_WALK = 1; // sub_c370f4 (0xc370f4): base walk state
const HERO_STATE_CUSTOM_BEHAVIOR = 16; // sub_b623ac (0xb623ac): ZS_Hero_CustomBehavior
const HERO_BEHAVIOR_NONE = 0; // sub_db19a4 (0xdb19a4): ZombieHeroBehavior "none"
const HERO_BEHAVIOR_SPAWN = 1; // sub_db19a4 (0xdb19a4): ZombieHeroBehavior "spawn"
const HERO_BEAM_IN_BOARD_X = 744.0; // ZombieHero::vfunc_49 (0xb62e28): 0x443a0000 = 744.0f
const FLT_MAX_32 = 3.4028235e38; // ZombieHero::vfunc_169 (0xb62ca0) & vfunc_206 (0xb6487c)

export class ZombieHero extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8058",
    virtualSlotCount: 207,
    rttiChain: ["ZombieHero", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cleopatra_modern", "cleopatra", "iz_hoarder", "cleopatra_modern_template", "cleopatra_template"],
    referencedClipsAndEvents: ["onBehaviorAnimFinished"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieHero" });
  }

  // sub_b62cec (0xb62cec): resolve ZombieHeroProps sheet
  cppResolveHeroProps(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) return zm.props;
    }
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return this.rawProps || {};
  }

  // sub_db0b40 (0xdb0b40) & sub_db10ac (0xdb10ac): resolve ZombieHeroBehaviorProps / ZombieHeroSpawnerProps
  cppResolveBehaviorProps(board = null) {
    if (this.m_behaviorProps && typeof this.m_behaviorProps === "object") {
      return this.m_behaviorProps;
    }
    const b = board || this.m_board;
    const heroProps = this.cppResolveHeroProps(b);
    const ref = String(this.heroBehaviorPropsRef || heroProps.HeroBehaviorProps || "");
    if (this._r4HeroSpawner && typeof this._r4HeroSpawner === "object") {
      this.m_behaviorProps = this._r4HeroSpawner;
      return this.m_behaviorProps;
    }
    if (ref && b && typeof b._r4_resolveHeroSpawnerProps === "function") {
      const resolved = b._r4_resolveHeroSpawnerProps(ref);
      if (resolved && typeof resolved === "object") {
        this._r4HeroSpawner = resolved;
        this.m_behaviorProps = resolved;
        return resolved;
      }
    }
    return null;
  }

  // sub_b623ac (0xb623ac): dispatch ZS_Hero_CustomBehavior (state 16 -> slots 204/205/206) alongside base Zombie states
  cppSetState(id, force = false) {
    const cur = this.cppState();
    if (cur === id && !force) return false;
    if (cur === HERO_STATE_CUSTOM_BEHAVIOR) {
      this.exitStateHeroCustomBehavior(id);
    }
    if (cur !== id) {
      super.cppSetState(id, force);
    } else {
      this.m_cppStateTime = 0;
    }
    this.m_cppState = id;
    if (id === HERO_STATE_CUSTOM_BEHAVIOR) {
      this.enterStateHeroCustomBehavior(cur);
    }
    return true;
  }

  // sub_b62fa0 (0xb62fa0): spawn POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT clip "animation" at offset (-97, -131)
  cppPlayBeamEffect(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.splats)) return null;
    const beamPam = "POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT";
    if (typeof b._getPam === "function") b._getPam("popanim", beamPam);
    const maxRows = Number(b.ROWS || 5);
    const heroRow = Math.max(0, Math.min(maxRows - 1, Math.round(Number(this.visualRow ?? this.row ?? 2))));
    const lawnY = Number(b.LAWN_Y || 184);
    const cellH = Number(b.CELL_H || 97.6);
    const splat = {
      pam: beamPam,
      clip: "animation",
      x: Number(this.x || 0),
      y: lawnY + (heroRow + 0.78) * cellH - 24,
      scale: 1.0,
      elapsed: 0,
      dur: 0.95,
    };
    b.splats.push(splat);
    return splat;
  }

  // sub_b6440c (0xb6440c): reflected RMethod "onBehaviorAnimFinished" invoked when one-shot taunt clip finishes
  cppOnBehaviorAnimFinished() {
    if (this._cppAnim) {
      this.cppStopAnim();
    }
    this.smashTimer = 0;
    this.smashClip = "";
    if (this.cppState() === HERO_STATE_CUSTOM_BEHAVIOR) {
      this.cppSetState(HERO_STATE_WALK, false);
    }
    return this;
  }

  // sub_b6336c (0xb6336c): spawn ZombieSpawnType across the 5 ZombieSpawnPattern geometries (sub_db11c8) with row clamp [0,4] (sub_9b18d8)
  cppSpawnPatternZombies(board = null, spawnAliasOverride = null, patternOverride = null) {
    const b = board || this.m_board;
    if (!b || typeof b.spawnZombie !== "function") return 0;
    const sp = this.cppResolveBehaviorProps(b) || {};
    const spawnAlias = String(spawnAliasOverride ?? sp.ZombieSpawnType ?? "").trim();
    if (!spawnAlias) return 0;

    const rawPat = String(patternOverride ?? sp.SpawnPattern ?? "diamond").trim().toLowerCase();
    // sub_14a4210 (0x14a4210): uniform float RNG in [5.0f, 10.0f] rolled per offset coordinate
    const rollJitter = () => 5.0 + Math.random() * 5.0;
    let offsets = [];
    if (rawPat === "blocker" || rawPat === "0") {
      // sub_b6336c (0xb6336c) case 0: single blocker 1 cell ahead with zero jitter
      offsets = [[-64.0, 0.0]];
    } else if (rawPat === "vertical" || rawPat === "1") {
      // sub_b6336c (0xb6336c) case 1: 3-row vertical column 1 cell ahead
      offsets = [
        [-64.0 + rollJitter(), -76.0],
        [-64.0 + rollJitter(), 0.0],
        [-64.0 + rollJitter(), 76.0],
      ];
    } else if (rawPat === "horizontal" || rawPat === "2") {
      // sub_b6336c (0xb6336c) case 2: 2 horizontal neighbors ahead and behind on same row
      offsets = [
        [-64.0 + rollJitter(), 0.0],
        [64.0 + rollJitter(), 0.0],
      ];
    } else if (rawPat === "square" || rawPat === "3") {
      // sub_b6336c (0xb6336c) case 3: 4 diagonal corners
      offsets = [
        [-64.0 + rollJitter(), -76.0],
        [64.0 + rollJitter(), -76.0],
        [-64.0 + rollJitter(), 76.0],
        [64.0 + rollJitter(), 76.0],
      ];
    } else if (rawPat === "diamond" || rawPat === "4") {
      // sub_b6336c (0xb6336c) case 4: 4-point diamond (horizontal +/-64 + jitter, vertical +/-76 at dx=0)
      offsets = [
        [-64.0 + rollJitter(), 0.0],
        [64.0 + rollJitter(), 0.0],
        [0.0, -76.0],
        [0.0, 76.0],
      ];
    }

    const lawnX = Number(b.LAWN_X || 457);
    const cellW = Number(b.CELL_W || 98.304);
    const maxRows = Number(b.ROWS || 5);
    const heroBoardX = typeof b._screenToBoardX === "function"
      ? Number(b._screenToBoardX(this.x))
      : 200.0 + ((Number(this.x || lawnX) - lawnX) / cellW) * 64.0;
    const heroRowFloat = Number(this.visualRow ?? this.row ?? 2);
    const heroBoardY = 222.0 + heroRowFloat * 76.0;

    let spawnedCount = 0;
    for (let i = 0; i < offsets.length; i++) {
      const dxBoard = offsets[i][0];
      const dyBoard = offsets[i][1];
      const targetBoardY = heroBoardY + dyBoard;
      const rowFloat = targetBoardY > 0.0 ? (Math.min(targetBoardY, 600.0) - 160.0) / 76.0 : -2.1052632;
      // sub_9b18d8 (0x9b18d8): clamp grid row index to [0, 4] instead of dropping out-of-bounds spawns
      const dstRow = Math.max(0, Math.min(maxRows - 1, Math.floor(rowFloat)));
      const targetBoardX = heroBoardX + dxBoard;
      const clampedBoardX = targetBoardX > 20.0 ? Math.min(targetBoardX, 800.0) : 20.0;
      const dstScreenX = typeof b._h4_boardToScreenX === "function"
        ? Number(b._h4_boardToScreenX(clampedBoardX))
        : lawnX + ((clampedBoardX - 200.0) / 64.0) * cellW;
      // sub_aae9f0 (0xaae9f0) & sub_c4cbac (0xc4cbac): spawn zombie and enter state 10 (ZS_RiseFromStorm)
      const sz = b.spawnZombie(spawnAlias, dstRow, dstScreenX, false);
      if (sz) {
        sz.hypnotized = false;
        sz.walkingRight = false;
        sz.riseTimer = 0.45;
        spawnedCount++;
      }
    }
    return spawnedCount;
  }

  // ZombieHero::vfunc_29 (0xb631b0) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieHero::vfunc_29 @ 0xb631b0
  updateObject(dt = 0, board = null, _spdFactor = 1) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._heroPropsReady) {
      this._heroPropsReady = true;
      this.setupFromProps(b);
    }
    if (!(Number(this.hp || 0) > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() === HERO_STATE_CUSTOM_BEHAVIOR) {
        this.cppOnBehaviorAnimFinished();
      }
      return false;
    }

    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (!cppOn && this.cppState() === HERO_STATE_CUSTOM_BEHAVIOR && !(Number(this.smashTimer || 0) > 0)) {
      this.cppOnBehaviorAnimFinished();
    }

    const curTime = b && typeof b.time === "number" ? b.time : this.cppTime();
    const behProps = this.cppResolveBehaviorProps(b);
    if (this.m_behaviorTriggerCount === 0 && behProps) {
      const trigAtHp = Number(behProps.TriggerAtHP || 0);
      if (trigAtHp !== 0 && Number(this.hp || 0) < trigAtHp) {
        this.m_nextTriggerTime = curTime;
      }
    }

    let enteredNow = false;
    if (Number(this.m_nextTriggerTime ?? FLT_MAX_32) <= curTime) {
      if (this.cppState() !== HERO_STATE_CUSTOM_BEHAVIOR) {
        this.cppSetState(HERO_STATE_CUSTOM_BEHAVIOR, false);
        enteredNow = true;
      }
    }

    if (this.cppState() === HERO_STATE_CUSTOM_BEHAVIOR) {
      this.updateStateHeroCustomBehavior();
    }
    return enteredNow;
  }

  // ZombieHero::vfunc_49 @ 0xb62e28
  onSpawned(board = null) {
    const b = board || this.m_board;
    const curTime = b && typeof b.time === "number" ? b.time : this.cppTime();
    const behProps = this.cppResolveBehaviorProps(b);
    if (behProps) {
      const trigAtTime = Number(behProps.TriggerAtTime || 0);
      if (trigAtTime !== 0) {
        this.m_nextTriggerTime = curTime + trigAtTime;
      }
    }
    if (this.m_beamsIn) {
      const lawnX = Number((b && b.LAWN_X) || 457);
      const cellW = Number((b && b.CELL_W) || 98.304);
      this.x = b && typeof b._h4_boardToScreenX === "function"
        ? Number(b._h4_boardToScreenX(HERO_BEAM_IN_BOARD_X))
        : lawnX + ((HERO_BEAM_IN_BOARD_X - 200.0) / 64.0) * cellW;
      this.cppPlayBeamEffect(b);
    }
    return this;
  }

  // ZombieHero::vfunc_74 @ 0xb644e0
  executeDeath(board = null) {
    board = this.cppBoardArg(board);
    const b = board || this.m_board;
    if (this.m_beamsOut) {
      this.cppPlayBeamEffect(b);
      this.hp = 0;
      this.bleedingOut = false;
      if (b && Array.isArray(b.zombies)) {
        const idx = b.zombies.indexOf(this);
        if (idx !== -1) b.zombies.splice(idx, 1);
      }
      return this;
    }
    if (b && this.hp > 0 && typeof b._damageZombie === "function") {
      b._damageZombie(this, (this.hp || 0) + (this.armorHp || 0) + 99999, true, [], false, {
        damageFlags: ["bypass_shield"],
      });
    }
    return this;
  }

  // ZombieHero::vfunc_169 @ 0xb62ca0
  setupFromProps(board = null) {
    const b = board || this.m_board;
    this._heroPropsReady = true;
    const props = this.cppResolveHeroProps(b);
    const rawBeh = String(props.HeroBehavior ?? this.heroBehavior ?? "none").trim().toLowerCase();
    this.m_behavior = rawBeh === "spawn" || rawBeh === "1" ? HERO_BEHAVIOR_SPAWN : HERO_BEHAVIOR_NONE;
    this.m_behaviorProps = null;
    this.cppResolveBehaviorProps(b);
    this.m_beamsIn = false;
    this.m_beamsOut = false;
    this.m_nextTriggerTime = FLT_MAX_32;
    this.m_behaviorTriggerCount = 0;
    this.m_cppState = HERO_STATE_WALK;
    this.onSpawned(b);
    return this;
  }

  // ZombieHero::vfunc_176 @ 0xb644d0
  onHypnotized(board = null) {
    const b = board || this.m_board;
    if (this.m_beamsOut) {
      return this.cppPlayBeamEffect(b);
    }
    return this;
  }

  // ZombieHero::vfunc_204 @ 0xb64520
  enterStateHeroCustomBehavior() {
    const b = this.m_board;
    this.m_behaviorTriggerCount = (this.m_behaviorTriggerCount || 0) + 1;
    this._r4HeroTriggersDone = this.m_behaviorTriggerCount;

    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    // sub_b6468c (0xb6468c): play full one-shot "taunt" clip with completion callback "onBehaviorAnimFinished"
    const heroClip = (rigApi && zpam && typeof rigApi.firstExistingClip === "function" && rigApi.firstExistingClip(zpam, ["taunt"])) || "taunt";
    const fullDur = rigApi && zpam && typeof rigApi.getClipDuration === "function"
      ? Math.max(0.1, Number(rigApi.getClipDuration(zpam, heroClip, 2.1)))
      : 2.1;

    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn) {
      this.cppPlayAnim(heroClip, "once", () => {
        this.cppOnBehaviorAnimFinished();
      });
    } else {
      this.smashClip = heroClip;
      this.smashTimer = fullDur;
      this.smashElapsed = 0;
    }

    if (this.m_behavior === HERO_BEHAVIOR_SPAWN) {
      this.cppSpawnPatternZombies(b);
    }
    return this;
  }

  // ZombieHero::vfunc_205 @ 0xb64878
  updateStateHeroCustomBehavior() {}

  // ZombieHero::vfunc_206 @ 0xb6487c
  exitStateHeroCustomBehavior() {
    const b = this.m_board;
    const behProps = this.cppResolveBehaviorProps(b);
    const trigMax = behProps ? Math.trunc(Number(behProps.TriggerMax || 0)) : 0;
    if (trigMax !== 0 && this.m_behaviorTriggerCount >= trigMax) {
      this.m_nextTriggerTime = FLT_MAX_32;
      return this;
    }
    const curTime = b && typeof b.time === "number" ? b.time : this.cppTime();
    const trigIv = behProps ? Number(behProps.TriggerInterval || 0) : 0;
    this.m_nextTriggerTime = curTime + trigIv;
    return this;
  }
}
