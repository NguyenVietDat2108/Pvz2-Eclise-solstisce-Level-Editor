// PlantThymeWarp.mjs
// Pure ES6 implementation of libPVZ2.so PlantThymeWarp.
// RTTI Inheritance: PlantThymeWarp -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244f098 (121 virtual slots)
// Bound Solstice Entities: thymewarp

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveThymeWarpPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetThymeWarpLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  return { lawnX, lawnY, cellW, cellH, cols, rows };
}

function cppResolveThymeWarpProps(board, p, prof, tierProps) {
  // sub_e36674 (0xe36674): resolves ThymeWarpProps (TimeBeforeWarpStart +0x1c4, TimeOfWarpOut +0x1c8,
  // TimeZombieIsGone +0x1cc, TimeOfWarpIn +0x1d0, ConditionsRemovedByWarping +0x1d8..+0x1e0)
  let resolvedProf = prof;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  const tProps = (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0)
    ? tierProps
    : ((resolvedProf && resolvedProf.tierProps) || {});
  const tier = Math.max(1, Number((p && p.tier) || (resolvedProf && resolvedProf.tier) || 1));
  const fallbackRadius = tier >= 3 ? 20.0 : (tier === 2 ? 1.5 : 0.4);
  const explodeRadius = Number(
    (resolvedProf && resolvedProf.explodeRadius) ??
    (p && p.explodeRadius) ??
    fallbackRadius
  );
  return {
    resolvedProf,
    tProps,
    explodeRadius,
    timeBeforeWarpStart: Math.max(0.0, Number(tProps.TimeBeforeWarpStart ?? 0.1)),
    timeOfWarpOut: Math.max(0.2, Number(tProps.TimeOfWarpOut ?? 2.5)),
    timeZombieIsGone: Math.max(0.2, Number(tProps.TimeZombieIsGone ?? 3.0)),
    timeOfWarpIn: Math.max(0.2, Number(tProps.TimeOfWarpIn ?? 2.5)),
    conditionsRemoved: tProps.ConditionsRemovedByWarping || null,
    zombieExcludeList: tProps.ZombieExcludeList || null,
  };
}

function cppStartThymeWarpAttackAnim(self, board, p) {
  // sub_e3697c (0xe3697c): transitions m_plant->m_state (+0x9c) 4 -> 2 and plays "attack" on PlantAnimRig (0x783f8c)
  // registering "onAnimStoppedCallback" (sub_6fdddc @ 0x6fdddc -> PlantThymeWarp::vfunc_96 @ 0xe38e34)
  self.i32_state = 2;
  p._thymeWarpCppState = 2;
  p.attackClipKey = "attack";
  if (board && typeof board._getPam === "function") {
    const pam = board._getPam("plant", p.id || "thymewarp");
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "attack", 212.0 / 30.0)
      : (212.0 / 30.0);
    self.f32_clipDur = Math.max(0.5, clipDur);
    if (p._thymeWarpState) {
      p._thymeWarpState.clipDur = self.f32_clipDur;
    }
  }
}

function cppCanZombieBeWarped(board, p, z, cfg, rowSpanTw, pBoardX, halfBoardW) {
  // sub_e36f34 (0xe36f34 -> sub_86fae0 @ 0x86fae0) & sub_e37be4 (0xe37be4):
  // filters out dead, dying, hypnotized (cond 13/team), already warping (cond 41/13), excluded, or out-of-radius zombies
  if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp) {
    return false;
  }
  const zmTw = (board && typeof board._h4_getZombieMeta === "function") ? board._h4_getZombieMeta(z) : null;
  const zChainTw = (zmTw && zmTw.classChain) || z.classChain || [];
  if (cfg.zombieExcludeList && board && typeof board._h2_evalListSpec === "function") {
    if (board._h2_evalListSpec(cfg.zombieExcludeList, [z.id, z.typeName], zChainTw)) {
      return false;
    }
  }
  if (cfg.explodeRadius < 10.0) {
    const zRowNow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
    if (Math.abs(zRowNow - p.row) > rowSpanTw) return false;
    const { lawnX, cellW } = cppGetThymeWarpLayoutMetrics();
    const zHitTw = (board && typeof board._getZombieCollisionRectBoard === "function")
      ? board._getZombieCollisionRectBoard(z)
      : { mX: 200.0 + ((z.x - lawnX) / cellW) * 64.0 - 18.0, mWidth: 36.0 };
    if ((zHitTw.mX + zHitTw.mWidth) < (pBoardX - halfBoardW) || zHitTw.mX > (pBoardX + halfBoardW)) {
      return false;
    }
  }
  return true;
}

function cppBeginThymeWarpOutPhase(self, board, p, cfg) {
  // sub_e36b6c (0xe36b6c): sets m_plant->m_state = 10, collects targets via sub_e36f34 (0xe36f34),
  // and applies warp-out via sub_e37204 (0xe37204 -> sub_e37fe0, sub_e38218 -> sub_e389c0, sub_c3ed84,
  // sub_da16a4, sub_9b4bfc, sub_e14174, sub_e1429c, sub_e382f8)
  self.i32_state = 10;
  p._thymeWarpCppState = 10;
  if (p._thymeWarpState) p._thymeWarpState.triggered = true;
  if (!board || !Array.isArray(board.zombies)) return 0;

  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
    board._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
  }

  const { lawnX, cellW, rows } = cppGetThymeWarpLayoutMetrics();
  const rowSpanTw = cfg.explodeRadius >= 10.0 ? rows : Math.max(0, Math.round(cfg.explodeRadius - 0.5));
  const halfBoardW = Math.max(32.0, cfg.explodeRadius * 64.0);
  const pBoardX = 200.0 + (Number(p.col || 0) + 0.5) * 64.0;
  const rewindX = lawnX + ((744.0 - 200.0) / 64.0) * cellW;

  self.warpedZombies = [];
  for (let zi = 0; zi < board.zombies.length; zi++) {
    const z = board.zombies[zi];
    if (!cppCanZombieBeWarped(board, p, z, cfg, rowSpanTw, pBoardX, halfBoardW)) continue;

    z.eating = false;
    z.launchArc = null;
    z.zHeightBoard = 0;
    z.launchLiftY = 0;
    if (Array.isArray(z._stickyBombs) && z._stickyBombs.length > 0) {
      for (let sbi = 0; sbi < z._stickyBombs.length; sbi++) {
        const sb = z._stickyBombs[sbi];
        if (sb) {
          sb.detonated = true;
          if (sb.pendingObj) sb.pendingObj.rem = -1;
        }
      }
      z._stickyBombs = [];
    }
    if (typeof board._w6b_stripWarpAndLaneSubsystems === "function") {
      board._w6b_stripWarpAndLaneSubsystems(z, cfg.conditionsRemoved, false);
    }
    if (typeof board._h4_startThymeWarpFx === "function") {
      board._h4_startThymeWarpFx(z, "warp_out");
    }
    z._thymeWarp = {
      phase: "warp_out",
      rem: cfg.timeOfWarpOut,
      dur: cfg.timeOfWarpOut,
      warpOutDur: cfg.timeOfWarpOut,
      goneDur: cfg.timeZombieIsGone,
      warpInDur: cfg.timeOfWarpIn,
      rewindX,
      condsRemoved: cfg.conditionsRemoved,
    };
    self.warpedZombies.push(z);
  }
  return self.warpedZombies.length;
}

function cppEnterThymeWarpGonePhase(self, board, p) {
  // sub_e36ce0 (0xe36ce0 -> sub_e378b0 @ 0xe378b0): transitions state 10 -> 11 while warped zombies vanish
  self.i32_state = 11;
  p._thymeWarpCppState = 11;
  if (!board || !Array.isArray(self.warpedZombies)) return 0;
  let count = 0;
  for (let i = 0; i < self.warpedZombies.length; i++) {
    const z = self.warpedZombies[i];
    if (z && z.hp > 0 && z._thymeWarp) count++;
  }
  return count;
}

function cppFinishThymeWarpInPhase(self, board, p) {
  // sub_e36e48 (0xe36e48 -> sub_e37a08 @ 0xe37a08): transitions state 11 -> 12 as zombies relocate to right edge
  // (sub_e383f4, sub_e38650, sub_c3ec70 TimeOfWarpIn, sub_e388e4 -> sub_e389c0 "warp_in", sub_c4bbb4)
  self.i32_state = 12;
  p._thymeWarpCppState = 12;
  if (!board || !Array.isArray(self.warpedZombies)) return 0;
  let count = 0;
  for (let i = 0; i < self.warpedZombies.length; i++) {
    const z = self.warpedZombies[i];
    if (z && z.hp > 0) count++;
  }
  return count;
}

export class PlantThymeWarp extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f098",
    virtualSlotCount: 121,
    rttiChain: ["PlantThymeWarp", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["thymewarp"],
    referencedClipsAndEvents: ["attack", "use_action"],
  });

  constructor(plantEntity, className = "PlantThymeWarp") {
    super(plantEntity, className);
    this.f32_28 = 0.1;
    this.f32_2c = 2.6;
    this.f32_30 = 5.6;
    this.f32_elapsed = 0.0;
    this.f32_clipDur = 212.0 / 30.0;
    this.i32_state = 4;
    this.warpedZombies = [];
  }

  // PlantThymeWarp::vfunc_7 @ 0xe365e8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe365e8: resolves ThymeWarpProps (sub_e36674 @ 0xe36674) and computes phase timestamps from TimeMgr::m_curTime:
    // f32_28 = now + TimeBeforeWarpStart (+0x1c4), f32_2c = f32_28 + TimeOfWarpOut (+0x1c8), f32_30 = f32_2c + TimeZombieIsGone (+0x1cc)
    const p = cppResolveThymeWarpPlant(this);
    if (!p) return 0;
    const cfg = cppResolveThymeWarpProps(board, p, prof, tierProps);
    const now = Number((board && board.time) || 0.0);

    this.f32_28 = now + cfg.timeBeforeWarpStart;
    this.f32_2c = this.f32_28 + cfg.timeOfWarpOut;
    this.f32_30 = this.f32_2c + cfg.timeZombieIsGone;
    this.f32_elapsed = 0.0;
    this.i32_state = 4;
    this.warpedZombies = [];

    const pam = (board && typeof board._getPam === "function") ? board._getPam("plant", p.id || "thymewarp") : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    this.f32_clipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? Math.max(0.5, rigApi.getClipDuration(pam, "attack", 212.0 / 30.0))
      : (212.0 / 30.0);

    if (p._thymeWarpState) {
      p._thymeWarpState.startDelay = cfg.timeBeforeWarpStart;
      p._thymeWarpState.warpOutDur = cfg.timeOfWarpOut;
      p._thymeWarpState.goneDur = cfg.timeZombieIsGone;
      p._thymeWarpState.warpInDur = cfg.timeOfWarpIn;
      p._thymeWarpState.clipDur = this.f32_clipDur;
    }

    const canEat = Boolean(this.canBeTargetedByZombieEat());
    const canDmg = Boolean(this.canBeDamagedByZombies());
    const canFire = Boolean(this.canFireWeaponAction());
    const incap = Boolean(this.isPlantIncapacitated());
    const untargetLow = Boolean(this.isPlantUntargetableLow());
    if (!canEat && !canDmg && !canFire && !incap && untargetLow) {
      p.invulnerable = true;
      p.canPlantfood = false;
      p.canShovel = false;
      p.countsToPlantLoss = false;
    }
    return this.f32_30;
  }

  // PlantThymeWarp::vfunc_36 @ 0xe367d0
  updatePlantAbility(board = null, dt = 0, tierProps = null) {
    // 0xe367d0: steps 4->2 (sub_e3697c), 2->10 at f32_28 (sub_e36b6c), 10->11 at f32_2c (sub_e36ce0), 11->12 at f32_30 (sub_e36e48)
    const p = cppResolveThymeWarpPlant(this);
    if (!board || !p || Boolean(this.isPlantIncapacitated())) return 0;

    const stepDt = Math.max(0, Number(dt || 0));
    this.f32_elapsed += stepDt;
    if (p._thymeWarpState) {
      p._thymeWarpState.elapsed = this.f32_elapsed;
    }

    const cfg = cppResolveThymeWarpProps(board, p, null, tierProps);
    if (this.i32_state === 4) {
      cppStartThymeWarpAttackAnim(this, board, p);
    }

    const now = Number(board.time || 0.0);
    if ((now >= this.f32_28 || this.f32_elapsed >= cfg.timeBeforeWarpStart) && this.i32_state === 2) {
      cppBeginThymeWarpOutPhase(this, board, p, cfg);
    }
    if ((now >= this.f32_2c || this.f32_elapsed >= (cfg.timeBeforeWarpStart + cfg.timeOfWarpOut)) && this.i32_state === 10) {
      cppEnterThymeWarpGonePhase(this, board, p);
    }
    if ((now >= this.f32_30 || this.f32_elapsed >= (cfg.timeBeforeWarpStart + cfg.timeOfWarpOut + cfg.timeZombieIsGone)) && this.i32_state === 11) {
      cppFinishThymeWarpInPhase(this, board, p);
    }

    if (this.f32_elapsed >= this.f32_clipDur) {
      this.syncPlantAnimRigClips("attack", board);
    }
    return 1;
  }

  // PlantThymeWarp::vfunc_60 @ 0x1014764
  canBeTargetedByZombieEat() {
    // 0x1014764: mov w0, #0; ret
    return 0;
  }

  // PlantThymeWarp::vfunc_61 @ 0x101476c
  canBeDamagedByZombies() {
    // 0x101476c: mov w0, #0; ret
    return 0;
  }

  // PlantThymeWarp::vfunc_76 @ 0x1014774
  canFireWeaponAction() {
    // 0x1014774: mov w0, #0; ret
    return 0;
  }

  // PlantThymeWarp::vfunc_81 @ 0x101477c
  isPlantIncapacitated() {
    // 0x101477c: ret
    return;
  }

  // PlantThymeWarp::vfunc_87 @ 0x1014780
  isPlantUntargetableLow() {
    // 0x1014780: mov w0, #1; ret
    return 1;
  }

  // PlantThymeWarp::vfunc_96 @ 0xe38e34
  syncPlantAnimRigClips(animName = "attack", board = null) {
    // 0xe38e34: onAnimStoppedCallback checks memcmp(animName, "attack", 6) == 0 -> sub_1273244(m_plant, 0x800000000, 0)
    const p = cppResolveThymeWarpPlant(this);
    if (!p || String(animName || "") !== "attack") return 0;
    p.isDead = true;
    if (board && Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) {
        board.plants.splice(idx, 1);
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantThymeWarp } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
