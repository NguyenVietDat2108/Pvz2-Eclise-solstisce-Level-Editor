/**
 * PlantChomper.mjs
 * Pure ES6 C++ core port of libPVZ2.so PlantChomper.
 * RTTI Inheritance: PlantChomper -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: chomper, custom_chomper
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CHOMPER_BOARD_LEFT_X = 200.0;
const CHOMPER_CELL_W_BU = 64.0;
const CHOMPER_PLANT_OFFSET_X_BU = 232.0;
const CHOMPER_BURP_MAX_BOARD_X = 776.0;
const CHOMPER_FLT_MAX = 3.402823466e38;

const CHOMPER_DEFAULT_CLIP_FRAMES = Object.freeze({
  idle: 60,
  idle2: 60,
  idle3: 71,
  idle4: 92,
  bite: 22,
  bite_end: 24,
  special: 59,
  special_idle: 28,
  special_end: 95,
  plantfood_on: 30,
  plantfood: 29,
  plantfood_off: 59,
  plantfood_burp: 31,
  plantfood_burp_end: 21,
});

const CHOMPER_FALLBACK_CLIP_EVENTS = Object.freeze({
  bite_end: [[0, "swallow", ""]],
  special: [[1, "swallow", ""]],
  plantfood_off: [[4, "swallow", ""]],
});

function cppGetPlantEntity(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppEnsureChomperState(fw) {
  if (!fw) return;
  if (typeof fw.m_state !== "number") fw.m_state = 4;
  if (typeof fw.m_chewDeadline !== "number") fw.m_chewDeadline = CHOMPER_FLT_MAX;
  if (typeof fw.m_hadSuctionTargets !== "boolean") fw.m_hadSuctionTargets = false;
  if (typeof fw.m_gobbleCount !== "number") fw.m_gobbleCount = 0;
  if (typeof fw.m_pfGobbleCount !== "number") fw.m_pfGobbleCount = 0;
  if (typeof fw.m_actionCooldown !== "number") fw.m_actionCooldown = 0.0;
  if (typeof fw.m_phaseElapsed !== "number") fw.m_phaseElapsed = 0.0;
  if (typeof fw.m_phaseRem !== "number") fw.m_phaseRem = 0.0;
  if (typeof fw.m_chewRem !== "number") fw.m_chewRem = 0.0;
  if (typeof fw.m_clipDur !== "number") fw.m_clipDur = 2.0;
  if (typeof fw.m_activeClip !== "string" || !fw.m_activeClip) fw.m_activeClip = "idle";
  if (typeof fw.m_activeClipLoop !== "boolean") fw.m_activeClipLoop = true;
  if (!Array.isArray(fw.m_suctionTargets)) fw.m_suctionTargets = [];
  if (!(fw.m_firedClipEvents instanceof Set)) fw.m_firedClipEvents = new Set();
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const bpxX = Number((shared && shared.BOARD_TO_PX) ?? (cellW / CHOMPER_CELL_W_BU));
  return { lawnX, cellW, bpxX };
}

function cppResolveChomperProfile(fw, board) {
  const p = cppGetPlantEntity(fw);
  if (!p) {
    return { prof: null, tierProps: {}, suffixStats: {}, floatStats: {} };
  }
  const pcat =
    p.plantCat ||
    (board && board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase())) ||
    null;
  const prof =
    pcat && board && typeof board._h2_resolvePlantTierProfile === "function"
      ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
      : null;
  const tierProps = (prof && prof.tierProps) || (p.profile && p.profile.rawProps) || {};
  const suffixStats = (prof && prof.suffixStats) || {};
  const floatStats = (prof && prof.floatStats) || {};
  return { prof, tierProps, suffixStats, floatStats };
}

function cppResolveScreenMetrics(_board, p) {
  const { lawnX, cellW, bpxX } = cppGetLayoutMetrics();
  const footX = p && p.worldX != null ? Number(p.worldX) : lawnX + (Number((p && p.col) || 0) + 0.5) * cellW;
  return { lawnX, cellW, bpxX, footX };
}

function cppBoardXOfPlant(board, p) {
  if (!p) return CHOMPER_PLANT_OFFSET_X_BU;
  if (p.worldX != null && board && typeof board._screenToBoardX === "function") {
    return Number(board._screenToBoardX(p.worldX));
  }
  const { lawnX, cellW, footX } = cppResolveScreenMetrics(board, p);
  return CHOMPER_BOARD_LEFT_X + ((footX - lawnX) / Math.max(1, cellW)) * CHOMPER_CELL_W_BU;
}

function cppBoardXOfZombie(board, z) {
  if (!z) return 0;
  if (board && typeof board._screenToBoardX === "function" && typeof z.x === "number") {
    return Number(board._screenToBoardX(z.x));
  }
  if (typeof z.x === "number" && Number.isFinite(z.x)) {
    const { lawnX, cellW } = cppGetLayoutMetrics();
    return CHOMPER_BOARD_LEFT_X + ((z.x - lawnX) / Math.max(1, cellW)) * CHOMPER_CELL_W_BU;
  }
  if (typeof z.boardX === "number" && Number.isFinite(z.boardX)) {
    return z.boardX;
  }
  return 0;
}

function cppSetZombieBoardX(board, z, targetBoardX) {
  if (!z) return;
  const { lawnX, cellW } = cppResolveScreenMetrics(board, null);
  const clampedBx = Number(targetBoardX);
  if (typeof z.boardX === "number") {
    z.boardX = clampedBx;
  }
  z.x = lawnX + ((clampedBx - CHOMPER_BOARD_LEFT_X) / CHOMPER_CELL_W_BU) * cellW;
}

function cppResolveActionTriggerRangeBu(p) {
  const actRect = (p && Array.isArray(p.actions) && p.actions[0] && p.actions[0].RectTriggerRange) || null;
  const minDxBu = actRect ? Number(actRect.mX ?? -30) : -30.0;
  const widthBu = actRect ? Number(actRect.mWidth ?? 130) : 130.0;
  const maxDxBu = Math.max(40.0, minDxBu + widthBu);
  return { minDxBu, maxDxBu };
}

function cppResolveChewProps(fw, board, explicitProps = null) {
  const p = cppGetPlantEntity(fw);
  const { tierProps, suffixStats, floatStats } = cppResolveChomperProfile(fw, board);
  const merged = explicitProps && typeof explicitProps === "object" ? explicitProps : tierProps;
  const chewSec = Math.max(
    0.5,
    Number(
      suffixStats.ChewTimeSeconds ??
        floatStats.Chomper_ChewTimeSeconds ??
        floatStats.ChewTimeSeconds ??
        merged.Chomper_ChewTimeSeconds ??
        merged.ChewTimeSeconds ??
        (p && p.chewDuration) ??
        22.0
    )
  );
  const chewDamage = Math.max(
    1,
    Number(suffixStats.ChewDamage ?? floatStats.ChewDamage ?? merged.ChewDamage ?? 200)
  );
  const pfChewDamage = Math.max(
    1,
    Number(suffixStats.PFChewDamage ?? floatStats.PFChewDamage ?? merged.PFChewDamage ?? 1200)
  );
  const maxPfTargets = Math.max(
    1,
    Math.trunc(Number(suffixStats.NumberOfPlantfoodTargets ?? merged.NumberOfPlantfoodTargets ?? 8))
  );
  const burpTimeSec = Math.max(
    0.1,
    Number(suffixStats.BurpingTimeSeconds ?? merged.BurpingTimeSeconds ?? 1.5)
  );
  const suctionSpeedTiles = Math.max(
    0.5,
    Number(suffixStats.SuctionSpeed ?? merged.SuctionSpeed ?? 4.0)
  );
  const burpSpeedTiles = Math.max(
    0.5,
    Number(suffixStats.BurpingSpeed ?? merged.BurpingSpeed ?? 2.0)
  );
  const gobbleCapacity = Math.max(
    1,
    Math.trunc(Number(suffixStats.GobbleCapacity ?? merged.GobbleCapacity ?? 1))
  );
  const cooldownSec = Math.max(
    0.05,
    Number(
      (p && p.actions && p.actions[0] && (p.actions[0].CooldownTimeMin ?? p.actions[0].CooldownTimeMax)) ??
        0.3
    )
  );
  return {
    chewSec,
    chewDamage,
    pfChewDamage,
    maxPfTargets,
    burpTimeSec,
    suctionSpeedBu: suctionSpeedTiles * CHOMPER_CELL_W_BU,
    burpSpeedBu: burpSpeedTiles * CHOMPER_CELL_W_BU,
    gobbleCapacity,
    cooldownSec,
  };
}

function cppIsZombieChewExcluded(fw, board, z) {
  const p = cppGetPlantEntity(fw);
  if (!z) return true;
  if (board && typeof board._w6b_isZombieInChewExclude === "function") {
    return Boolean(board._w6b_isZombieInChewExclude(z, p && p.chewExclude));
  }
  if (z.isGarg || z.isBoss || z.isZombossMech || z.isGeneralActor || z.unswallowable) {
    return true;
  }
  const { tierProps } = cppResolveChomperProfile(fw, board);
  const excl = (p && p.chewExclude) || tierProps.ZombieChewExcludelist;
  if (Array.isArray(excl) && excl.length > 0) {
    const zType = String(z.typeName || z.id || "").toLowerCase();
    for (let i = 0; i < excl.length; i++) {
      if (String(excl[i] || "").toLowerCase() === zType) return true;
    }
  }
  return false;
}

function cppPickWeightedIdleClip() {
  // sub_14ceebc (0x14ceebc) & PlantAnimRig_Chomper (0xedb3b4): weighted idle roll 49/47/3/1 over total weight 100
  const roll = Math.random() * 100.0;
  if (roll < 49.0) return "idle";
  if (roll < 96.0) return "idle2";
  if (roll < 99.0) return "idle3";
  return "idle4";
}

function cppResolveClipDuration(board, p, clipName) {
  const defFrames = CHOMPER_DEFAULT_CLIP_FRAMES[clipName] || 30;
  const fallbackSec = defFrames / 30.0;
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && rigApi && typeof rigApi.getClipDuration === "function") {
    const dur = Number(rigApi.getClipDuration(pam, clipName, fallbackSec));
    if (Number.isFinite(dur) && dur > 0.03) return dur;
  }
  if (pam && pam.clips && pam.clips[clipName]) {
    const c = pam.clips[clipName];
    const fc = Number(c.frameCount || 0);
    const fps = Number(c.fps || pam.fps || 30);
    if (fc > 0 && fps > 0) return fc / fps;
  }
  return fallbackSec;
}

function cppResolveClipEvents(board, p, clipName) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  if (pam && pam.clips && pam.clips[clipName] && Array.isArray(pam.clips[clipName].events)) {
    const clipObj = pam.clips[clipName];
    const fps = Math.max(1, Number(clipObj.fps || pam.fps || 30));
    return clipObj.events.map((ev) => {
      if (ev.length >= 4 && typeof ev[2] === "string") {
        const fIdx = Number(ev[0] || 0);
        const tSec = typeof ev[1] === "number" ? ev[1] : fIdx / fps;
        return { frame: fIdx, tSec, cmd: String(ev[2] || ""), arg: String(ev[3] || "") };
      }
      const tSec = Number(ev[0] || 0);
      return { frame: Math.round(tSec * fps), tSec, cmd: String(ev[1] || ""), arg: String(ev[2] || "") };
    });
  }
  const fb = CHOMPER_FALLBACK_CLIP_EVENTS[clipName] || [];
  return fb.map((ev) => ({
    frame: Number(ev[0] || 0),
    tSec: Number(ev[0] || 0) / 30.0,
    cmd: String(ev[1] || ""),
    arg: String(ev[2] || ""),
  }));
}

function cppDispatchClipEvents(fw, board, pProps, clipName, prevTimeSec, nextTimeSec, isLoop, clipDurSec) {
  cppEnsureChomperState(fw);
  const p = cppGetPlantEntity(fw);
  if (!fw || !p || !clipName) return;
  const evList = cppResolveClipEvents(board, p, clipName);
  if (!evList.length) return;

  const fireWindow = (winStart, winEnd) => {
    for (let i = 0; i < evList.length; i++) {
      const ev = evList[i];
      const key = `${clipName}:${ev.frame}:${ev.cmd}:${ev.arg}`;
      if (fw.m_firedClipEvents.has(key)) continue;
      if (ev.tSec + 1e-5 >= winStart && ev.tSec - 1e-5 <= winEnd) {
        fw.m_firedClipEvents.add(key);
        if (ev.cmd === "PlaySample") {
          if (ev.arg && board && typeof board._playSfx === "function") {
            board._playSfx(ev.arg);
          }
        } else if (ev.cmd) {
          fw.onPlantAnimEvent(board, ev.cmd, pProps);
        }
      }
    }
  };

  if (isLoop && clipDurSec > 0.04 && nextTimeSec >= clipDurSec) {
    fireWindow(prevTimeSec, clipDurSec);
    fw.m_firedClipEvents.clear();
    const wrapped = nextTimeSec % clipDurSec;
    fireWindow(0.0, wrapped);
  } else {
    fireWindow(prevTimeSec, nextTimeSec);
  }
}

function cppSyncPopAnimRigFields(fw) {
  cppEnsureChomperState(fw);
  const p = cppGetPlantEntity(fw);
  if (!p) return;
  // Prevent legacy BoardUpdate shooter loop (line 10141) from firing duplicate Chomper bite
  p.fireTimer = Math.max(Number(p.fireTimer || 0), 9999.0);
  const st = fw.m_state;
  if (st >= 15 && st <= 19) {
    p._chomperState = null;
    p.chewTimer = 0;
    p.burpTimer = 0;
    p._pfClipSeq = null;
    p.pfAnimClip = fw.m_activeClip;
    p.pfAnimTime = fw.m_phaseElapsed;
    p.pfTimer = Math.max(Number(p.pfTimer || 0), Math.max(0.5, Number(fw.m_phaseRem || 0.5) + 0.5));
    return;
  }
  p.pfAnimClip = null;
  p.pfAnimTime = undefined;
  p._pfClipSeq = null;
  if (st === 10 || st === 11 || st === 12) {
    p._chomperState = { phase: fw.m_activeClip, elapsed: fw.m_phaseElapsed };
    p.chewTimer = 0;
    p.burpTimer = 0;
  } else if (st === 13) {
    p._chomperState = null;
    p.burpTimer = 0;
    p.chewTimer = Math.max(0.02, fw.m_chewRem);
  } else if (st === 14) {
    p._chomperState = null;
    p.chewTimer = 0;
    p.burpTimer = Math.max(0.02, fw.m_phaseRem);
    p.burpElapsed = fw.m_phaseElapsed;
  } else {
    p._chomperState = null;
    p.chewTimer = 0;
    p.burpTimer = 0;
    p.burpElapsed = 0;
  }
}

function cppHoldSuctionTargetFreeze(fw, board, z, stopBx) {
  if (!z || z.hp <= 0 || z.isDead) return;
  // sub_eda568 (0xeda568) -> sub_c420d0: hold pulled target frozen at stop offset during suction & plantfood_off
  z.stunTimer = Math.max(Number(z.stunTimer || 0), 0.12);
  z.eating = false;
  if (typeof stopBx === "number") {
    const curBx = cppBoardXOfZombie(board, z);
    if (curBx < stopBx) {
      cppSetZombieBoardX(board, z, stopBx);
    }
  }
}

function cppEnterChomperState(fw, board, nextState, pProps = null) {
  cppEnsureChomperState(fw);
  const p = cppGetPlantEntity(fw);
  const props = cppResolveChewProps(fw, board, pProps);
  fw.m_state = nextState;
  fw.m_phaseElapsed = 0.0;
  fw.m_firedClipEvents.clear();

  if (nextState === 4) {
    fw.m_activeClip = cppPickWeightedIdleClip();
    fw.m_activeClipLoop = true;
    fw.m_clipDur = cppResolveClipDuration(board, p, fw.m_activeClip);
    fw.m_phaseRem = fw.m_clipDur;
    fw.m_chewRem = 0.0;
    fw.m_chewDeadline = CHOMPER_FLT_MAX;
    if (p) {
      p.chomperPfState = null;
    }
  } else if (nextState === 10) {
    fw.m_activeClip = "bite";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "bite");
    fw.m_phaseRem = fw.m_clipDur;
  } else if (nextState === 11) {
    fw.m_activeClip = "bite_end";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "bite_end");
    fw.m_phaseRem = fw.m_clipDur;
  } else if (nextState === 12) {
    fw.m_activeClip = "special";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "special");
    fw.m_phaseRem = fw.m_clipDur;
  } else if (nextState === 13) {
    fw.m_activeClip = "special_idle";
    fw.m_activeClipLoop = true;
    fw.m_clipDur = cppResolveClipDuration(board, p, "special_idle");
    fw.m_chewRem = props.chewSec;
    fw.m_phaseRem = props.chewSec;
  } else if (nextState === 14) {
    fw.m_activeClip = "special_end";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "special_end");
    fw.m_phaseRem = fw.m_clipDur;
    fw.m_chewRem = 0.0;
  } else if (nextState === 15) {
    fw.m_activeClip = "plantfood_on";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "plantfood_on");
    fw.m_phaseRem = fw.m_clipDur;
    fw.m_suctionTargets = [];
    fw.m_hadSuctionTargets = false;
    fw.m_pfGobbleCount = 0;
    fw.m_gobbleCount = 0;
  } else if (nextState === 16) {
    fw.m_activeClip = "plantfood";
    fw.m_activeClipLoop = true;
    fw.m_clipDur = cppResolveClipDuration(board, p, "plantfood");
    cppAcquirePlantFoodSuctionTargets(fw, board, props);
    fw.m_phaseRem = fw.m_hadSuctionTargets ? 3.5 : fw.m_clipDur;
  } else if (nextState === 17) {
    fw.m_activeClip = "plantfood_off";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "plantfood_off");
    fw.m_phaseRem = fw.m_clipDur;
  } else if (nextState === 18) {
    fw.m_activeClip = "plantfood_burp";
    fw.m_activeClipLoop = true;
    fw.m_clipDur = cppResolveClipDuration(board, p, "plantfood_burp");
    fw.m_phaseRem = props.burpTimeSec;
  } else if (nextState === 19) {
    fw.m_activeClip = "plantfood_burp_end";
    fw.m_activeClipLoop = false;
    fw.m_clipDur = cppResolveClipDuration(board, p, "plantfood_burp_end");
    fw.m_phaseRem = fw.m_clipDur;
  }

  if (p && p.m_animRig && typeof p.m_animRig.play === "function") {
    p.m_animRig.play(fw.m_activeClip, fw.m_activeClipLoop);
  }
  cppDispatchClipEvents(fw, board, pProps, fw.m_activeClip, 0.0, 0.0, false, fw.m_clipDur);
  cppSyncPopAnimRigFields(fw);
  return nextState;
}

function cppFindNormalBiteZombie(fw, board) {
  const p = cppGetPlantEntity(fw);
  if (!p || !board || !Array.isArray(board.zombies)) return null;
  const pBx = cppBoardXOfPlant(board, p);
  const { minDxBu, maxDxBu } = cppResolveActionTriggerRangeBu(p);
  const minBx = pBx + minDxBu;
  const maxBx = pBx + maxDxBu;
  let best = null;
  let bestBx = Infinity;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row) continue;
    if (!fw.canTriggerAbilityNow(z)) continue;
    const zBx = cppBoardXOfZombie(board, z);
    if (zBx < minBx || zBx > maxBx) continue;
    if (zBx < bestBx) {
      bestBx = zBx;
      best = z;
    }
  }
  return best;
}

function cppSwallowSingleZombie(board, z) {
  if (!board || !z || !Array.isArray(board.zombies)) return false;
  if (typeof board._dropZombieLootAndScoreOnce === "function") {
    board._dropZombieLootAndScoreOnce(z);
  }
  const idx = board.zombies.indexOf(z);
  if (idx !== -1) {
    board.zombies.splice(idx, 1);
    return true;
  }
  z.hp = 0;
  z.isDead = true;
  return true;
}

function cppDamageSingleZombie(board, z, dmgAmount, isPf) {
  if (!board || !z) return;
  const flags = isPf ? ["bypass_shield", "plantfood_effect"] : ["bypass_shield"];
  if (typeof board._damageZombie === "function") {
    board._damageZombie(z, dmgAmount, true, [], false, { damageFlags: flags });
  } else {
    z.hp = Math.max(0, Number(z.hp || 0) - dmgAmount);
  }
}

function cppDamageObstacleGridItem(board, g, dmgAmount) {
  if (!board || !g) return;
  g.hp = Number(g.hp || 0) - dmgAmount;
  if (g.hp <= 0) {
    const gi = Array.isArray(board.gridItems) ? board.gridItems.indexOf(g) : -1;
    if (gi !== -1) {
      if (typeof board._h4_destroyGridItemWithEffects === "function") {
        board._h4_destroyGridItemWithEffects(gi, false);
      } else {
        board.gridItems.splice(gi, 1);
      }
    }
  }
}

function cppResolveNormalBiteImpact(fw, board, pProps) {
  const props = cppResolveChewProps(fw, board, pProps);
  const zVictim = cppFindNormalBiteZombie(fw, board);
  if (zVictim) {
    if (cppIsZombieChewExcluded(fw, board, zVictim)) {
      cppDamageSingleZombie(board, zVictim, props.chewDamage, false);
      cppEnterChomperState(fw, board, 11, pProps);
      return;
    }
    cppSwallowSingleZombie(board, zVictim);
    fw.m_gobbleCount = Number(fw.m_gobbleCount || 0) + 1;
    if (fw.m_gobbleCount < props.gobbleCapacity) {
      cppEnterChomperState(fw, board, 11, pProps);
    } else {
      fw.m_gobbleCount = 0;
      cppEnterChomperState(fw, board, 12, pProps);
    }
    return;
  }

  const gVictim = fw.executeWeaponActions(board, 0);
  if (gVictim) {
    cppDamageObstacleGridItem(board, gVictim, props.chewDamage);
  }
  cppEnterChomperState(fw, board, 11, pProps);
}

function cppAcquirePlantFoodSuctionTargets(fw, board, props) {
  cppEnsureChomperState(fw);
  const p = cppGetPlantEntity(fw);
  fw.m_suctionTargets = [];
  if (!p || !board || !Array.isArray(board.zombies)) return;
  const pBx = cppBoardXOfPlant(board, p);
  const minBx = pBx - 30.0;
  const candidates = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row) continue;
    if (!fw.canTriggerAbilityNow(z)) continue;
    const zBx = cppBoardXOfZombie(board, z);
    if (zBx < minBx) continue;
    candidates.push({ z, zBx });
  }
  candidates.sort((a, b) => a.zBx - b.zBx);
  const cap = Math.min(props.maxPfTargets, candidates.length);
  for (let i = 0; i < cap; i++) {
    fw.m_suctionTargets.push(candidates[i].z);
  }
  if (fw.m_suctionTargets.length > 0) {
    fw.m_hadSuctionTargets = true;
  }

  const frontObstacle = fw.executeWeaponActions(board, 0);
  if (frontObstacle) {
    cppDamageObstacleGridItem(board, frontObstacle, props.pfChewDamage);
  }
}

function cppStepPlantFoodSuction(fw, board, stepDt, pProps) {
  cppEnsureChomperState(fw);
  const p = cppGetPlantEntity(fw);
  if (!p || !board) return true;
  const props = cppResolveChewProps(fw, board, pProps);
  if (fw.m_suctionTargets.length === 0) {
    cppAcquirePlantFoodSuctionTargets(fw, board, props);
  }
  if (fw.m_suctionTargets.length === 0) {
    return fw.m_phaseElapsed >= fw.m_clipDur - 1e-5;
  }

  const pBx = cppBoardXOfPlant(board, p);
  let unresolvedCount = 0;
  const nextList = [];
  for (let i = 0; i < fw.m_suctionTargets.length; i++) {
    const z = fw.m_suctionTargets[i];
    if (!z || z.hp <= 0 || z.isDead || !board.zombies.includes(z)) continue;
    const excluded = cppIsZombieChewExcluded(fw, board, z);
    const stopBx = pBx + (excluded ? 50.0 : 20.0);
    cppHoldSuctionTargetFreeze(fw, board, z, null);
    const curBx = cppBoardXOfZombie(board, z);
    const pulledBx = curBx > stopBx ? Math.max(stopBx, curBx - props.suctionSpeedBu * stepDt) : curBx;
    if (pulledBx !== curBx) {
      cppSetZombieBoardX(board, z, pulledBx);
    }
    if (!excluded) {
      if (pulledBx <= stopBx + 5.0) {
        cppSwallowSingleZombie(board, z);
        fw.m_pfGobbleCount = Number(fw.m_pfGobbleCount || 0) + 1;
      } else {
        unresolvedCount++;
        nextList.push(z);
      }
    } else {
      nextList.push(z);
      if (pulledBx > stopBx + 5.0) {
        unresolvedCount++;
      }
    }
  }
  fw.m_suctionTargets = nextList;
  const minLoopHold = Math.min(0.25, fw.m_clipDur * 0.5);
  return (unresolvedCount === 0 && fw.m_phaseElapsed >= minLoopHold) || fw.m_phaseRem <= 0;
}

function cppStepPlantFoodBurp(fw, board, stepDt, pProps) {
  cppEnsureChomperState(fw);
  const p = cppGetPlantEntity(fw);
  if (!p || !board || !Array.isArray(board.zombies) || !(stepDt > 0)) return;
  const props = cppResolveChewProps(fw, board, pProps);
  const pBx = cppBoardXOfPlant(board, p);
  const minBx = pBx - 30.0;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row) continue;
    if (!fw.canTriggerAbilityNow(z)) continue;
    if (z.isZombossMech || (z.isStiltwalker && !z.stiltsLost)) continue;
    const curBx = cppBoardXOfZombie(board, z);
    if (curBx < minBx) continue;
    const pushedBx = Math.min(CHOMPER_BURP_MAX_BOARD_X, curBx + props.burpSpeedBu * stepDt);
    if (pushedBx > curBx) {
      cppSetZombieBoardX(board, z, pushedBx);
    }
  }
}

export class PlantChomper extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24631a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantChomper", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["chomper", "custom_chomper"],
    referencedClipsAndEvents: ["PlantAnimRig_Chomper", "ChomperBite InstantKill", "swallow"],
  });

  constructor(plantEntity, className = "PlantChomper") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    cppEnsureChomperState(this);
  }

  // PlantChomper::vfunc_7 @ 0xed7e7c
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    cppEnsureChomperState(this);
    this._cppInited = true;
    this.m_chewDeadline = CHOMPER_FLT_MAX;
    this.m_hadSuctionTargets = false;
    this.m_gobbleCount = 0;
    this.m_pfGobbleCount = 0;
    this.m_actionCooldown = 0.0;
    this.m_suctionTargets = [];
    cppEnterChomperState(this, board, 4, tierProps);
  }

  // PlantChomper::vfunc_24 @ 0xed9000
  executeWeaponActions(board = null, _actionIndex = 0) {
    cppEnsureChomperState(this);
    const p = cppGetPlantEntity(this);
    if (!p || !board || !Array.isArray(board.gridItems)) return null;
    const pBx = cppBoardXOfPlant(board, p);
    const { minDxBu, maxDxBu } = cppResolveActionTriggerRangeBu(p);
    const minBx = pBx + minDxBu;
    const maxBx = pBx + maxDxBu;
    const { lawnX, cellW } = cppResolveScreenMetrics(board, p);
    let bestItem = null;
    let bestBx = Infinity;
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || g.row !== p.row || g.isDead) continue;
      const biteable =
        typeof board._h4_isBiteableObstacleGridItem === "function"
          ? Boolean(board._h4_isBiteableObstacleGridItem(g))
          : Boolean((g.destructible && g.hasDirectHitRect !== false) && g.hp > 0);
      if (!biteable) continue;
      const gWorldX = g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      const gBx =
        typeof board._screenToBoardX === "function"
          ? Number(board._screenToBoardX(gWorldX))
          : CHOMPER_BOARD_LEFT_X + ((gWorldX - lawnX) / Math.max(1, cellW)) * CHOMPER_CELL_W_BU;
      if (gBx < minBx || gBx > maxBx) continue;
      if (gBx < bestBx) {
        bestBx = gBx;
        bestItem = g;
      }
    }
    return bestItem;
  }

  // PlantChomper::vfunc_36 @ 0xed916c
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    cppEnsureChomperState(this);
    const p = cppGetPlantEntity(this);
    if (!p || !board) return false;
    if (!this._cppInited) {
      this.initPlantFramework(board, null, pProps);
    }
    const inPf = !this.isAttackCooldownReady();
    const rate = inPf ? 1.0 : Math.max(0.0, Number(chillRate ?? 1.0));
    const stepDt = Math.max(0.0, Number(dt || 0)) * rate;

    if (this.m_state === 4) {
      const prevIdle = this.m_phaseElapsed;
      const nextIdle = prevIdle + stepDt;
      cppDispatchClipEvents(this, board, pProps, this.m_activeClip, prevIdle, nextIdle, true, this.m_clipDur);
      this.m_phaseElapsed = this.m_clipDur > 0.04 ? nextIdle % this.m_clipDur : 0.0;
      this.m_actionCooldown = Math.max(0.0, Number(this.m_actionCooldown || 0) - stepDt);
      if (this.m_actionCooldown <= 0.0 && this.canTriggerAbilityNow()) {
        const zCand = cppFindNormalBiteZombie(this, board);
        const gCand = zCand ? null : this.executeWeaponActions(board, 0);
        if (zCand || gCand) {
          this.removePlantEntity(board);
        } else {
          this.m_actionCooldown = 0.05;
        }
      }
      cppSyncPopAnimRigFields(this);
      return true;
    }

    const prevElapsed = this.m_phaseElapsed;
    const nextElapsed = prevElapsed + stepDt;
    this.m_phaseElapsed = nextElapsed;
    this.m_phaseRem = Math.max(0.0, Number(this.m_phaseRem || 0) - stepDt);
    cppDispatchClipEvents(
      this,
      board,
      pProps,
      this.m_activeClip,
      prevElapsed,
      nextElapsed,
      this.m_activeClipLoop,
      this.m_clipDur
    );

    if (this.m_state === 10) {
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        cppResolveNormalBiteImpact(this, board, pProps);
      }
    } else if (this.m_state === 11) {
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        const props = cppResolveChewProps(this, board, pProps);
        this.m_actionCooldown = props.cooldownSec;
        cppEnterChomperState(this, board, 4, pProps);
      }
    } else if (this.m_state === 12) {
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        cppEnterChomperState(this, board, 13, pProps);
      }
    } else if (this.m_state === 13) {
      this.m_chewRem = Math.max(0.0, Number(this.m_chewRem || 0) - stepDt);
      if (this.m_chewRem <= 1e-5) {
        cppEnterChomperState(this, board, 14, pProps);
      }
    } else if (this.m_state === 14) {
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        const props = cppResolveChewProps(this, board, pProps);
        this.m_actionCooldown = props.cooldownSec;
        cppEnterChomperState(this, board, 4, pProps);
      }
    } else if (this.m_state === 15) {
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        cppEnterChomperState(this, board, 16, pProps);
      }
    } else if (this.m_state === 16) {
      const doneSuction = cppStepPlantFoodSuction(this, board, stepDt, pProps);
      if (doneSuction) {
        cppEnterChomperState(this, board, 17, pProps);
      }
    } else if (this.m_state === 17) {
      const pBx17 = cppBoardXOfPlant(board, p);
      for (let i = 0; i < this.m_suctionTargets.length; i++) {
        const z17 = this.m_suctionTargets[i];
        if (z17 && z17.hp > 0 && !z17.isDead && board.zombies.includes(z17)) {
          cppHoldSuctionTargetFreeze(this, board, z17, pBx17 + 50.0);
        }
      }
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        if (!this.m_hadSuctionTargets) {
          cppEnterChomperState(this, board, 4, pProps);
          this.onPlantFoodEnded(board);
        } else {
          cppEnterChomperState(this, board, 18, pProps);
        }
      }
    } else if (this.m_state === 18) {
      cppStepPlantFoodBurp(this, board, stepDt, pProps);
      if (this.m_phaseRem <= 1e-5) {
        cppEnterChomperState(this, board, 19, pProps);
      }
    } else if (this.m_state === 19) {
      if (this.m_phaseElapsed >= this.m_clipDur - 1e-5) {
        cppEnterChomperState(this, board, 4, pProps);
        this.onPlantFoodEnded(board);
      }
    }

    cppSyncPopAnimRigFields(this);
    return true;
  }

  // PlantChomper::vfunc_37 @ 0xeda2a4
  isAttackCooldownReady() {
    cppEnsureChomperState(this);
    return ((this.m_state - 15) >>> 0) > 4 ? 1 : 0;
  }

  // PlantChomper::vfunc_40 @ 0x101b174
  isInstantOrSingleUsePlant() {
    cppEnsureChomperState(this);
    return 1;
  }

  // PlantChomper::vfunc_41 @ 0xeda204
  activatePlantFood(board = null, ctx = {}) {
    cppEnsureChomperState(this);
    if (!this.isInstantOrSingleUsePlant()) return 0;
    const p = (ctx && ctx.p) || cppGetPlantEntity(this);
    if (!p) return 0;
    this.m_plant = p;
    this._cppInited = true;
    const tierProps = (ctx && ctx.tierProps) || null;
    p.pendingShotTimer = -1;
    p.chomperPfState = null;
    p.pfElapsed = 0;
    p.pfTimer = 8.0;
    p._pfActive = true;
    cppEnterChomperState(this, board, 15, tierProps);
    return 1;
  }

  // PlantChomper::vfunc_42 @ 0xeda25c
  onPlantFoodEnded(board = null) {
    cppEnsureChomperState(this);
    const p = cppGetPlantEntity(this);
    if (!p) return 0;
    p._pfActive = false;
    p.pfTimer = 0;
    p.pfElapsed = 0;
    p.pfAnimClip = null;
    p.pfAnimTime = undefined;
    p._pfClipSeq = null;
    p.chomperPfState = null;
    this.m_suctionTargets = [];
    this.m_hadSuctionTargets = false;
    if (this.m_state >= 15 && this.m_state <= 19) {
      cppEnterChomperState(this, board, 4, null);
    }
    cppSyncPopAnimRigFields(this);
    return 1;
  }

  // PlantChomper::vfunc_59 @ 0xed8fe4
  removePlantEntity(board = null) {
    cppEnsureChomperState(this);
    if (this.m_state === 4) {
      return cppEnterChomperState(this, board, 10, null);
    }
    return this.m_state;
  }

  // PlantChomper::vfunc_86 @ 0xeda2bc
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    cppEnsureChomperState(this);
    if (this.m_state !== 17) {
      return 0;
    }
    if (String(eventName || "") === "swallow") {
      const props = cppResolveChewProps(this, board, pProps);
      for (let i = 0; i < this.m_suctionTargets.length; i++) {
        const z = this.m_suctionTargets[i];
        if (!z || z.hp <= 0 || z.isDead) continue;
        if (board && Array.isArray(board.zombies) && !board.zombies.includes(z)) continue;
        cppDamageSingleZombie(board, z, props.pfChewDamage, true);
      }
    }
    return 1;
  }

  // PlantChomper::vfunc_110 @ 0xed8fa8
  canTriggerAbilityNow(target = null) {
    cppEnsureChomperState(this);
    if (target && typeof target === "object") {
      if (target.hp <= 0 || target.isDead || target.bleedingOut || target.mowedDown) {
        return 0;
      }
      if (
        target.flying ||
        target.isFlying ||
        target.hypnotized ||
        target.isHypnotized ||
        target.isUnderDancerPiano ||
        target._thymeWarp ||
        target._citronTossed
      ) {
        return 0;
      }
      return 1;
    }
    return this.m_state === 4 ? 1 : 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantChomper } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
} else if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
