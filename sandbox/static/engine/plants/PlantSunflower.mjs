// PlantSunflower.mjs
// Pure ES6 implementation of libPVZ2.so PlantSunflower.
// RTTI Inheritance: PlantSunflower -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: sunflower, primalsunflower, moonflower, blastberry, unused_43, family_placeholder

import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { nativePlantLaunchInterval } from "./PlantConditionTracker.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSunActionBounds(p, pProps) {
  // p.actions carries the tier's PLANTLEVELS overrides (sunflower ActionCooldownMin/Max 24 / 24 / 34);
  // the props sheet's Actions are the base values, so they only serve as a fallback
  const actions = (p && Array.isArray(p.actions) && p.actions.length && p.actions)
    || (pProps && Array.isArray(pProps.Actions) && pProps.Actions)
    || (p && p.profile && Array.isArray(p.profile.actions) && p.profile.actions)
    || [];
  const sunAction = actions.find((act) => act && String(act.Type || "").toLowerCase() === "sun") || actions[0] || {};
  const minRaw = Number(sunAction.CooldownTimeMin ?? (p && p.sunInterval) ?? 23.0);
  const maxRaw = Number(sunAction.CooldownTimeMax ?? Math.max(minRaw, Number((p && p.sunInterval) ?? 25.0)));
  const minCd = Number.isFinite(minRaw) && minRaw > 0 ? minRaw : 23.0;
  const maxCd = Number.isFinite(maxRaw) && maxRaw >= minCd ? maxRaw : minCd;
  const spawnOffset = sunAction.SpawnOffset || { x: 0, y: -52 };
  return { minCd, maxCd, spawnOffset, sunAction };
}

function cppSampleNextSunCooldown(board, p, minCd, maxCd) {
  // sub_12714fc (0x12714fc) -> sub_14ceebc: MT19937 uniform sample in [CooldownTimeMin, CooldownTimeMax] (SunflowerDefault Actions)
  return nativePlantLaunchInterval(board,p,nativeLinearFloatRange(board,minCd,maxCd));
}

function cppResolveSunProducerAmount(board, p, pProps) {
  // PlantSunflower::vfunc_69 (0xe1fae4) -> PowerPropsSunProducer (0x13bb40c)
  if (p && typeof p.sunAmount === "number" && p.sunAmount > 0) {
    return p.sunAmount;
  }
  const powersList = pProps && pProps.Powers && Array.isArray(pProps.Powers.List) ? pProps.Powers.List : [];
  const sunNode = powersList.find((item) => item && item.Type === "SunProducer");
  const propsName = String((sunNode && sunNode.Props) || "");
  const m = /(\d+)$/.exec(propsName);
  if (m) return Number(m[1]);
  return 50;
}

export function cppEmitSplitSunOrbs(board, p, totalVal, spawnOffset) {
  // sub_a431cc (0xa431cc) + sub_a4329c (0xa4329c): broadcast SunProducer modifier and greedy-split into sun orbs
  if (!board || !p) return 0;
  let finalSun = Math.max(0, Math.round(Number(totalVal) || 0));
  if (!p.isVine && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower && typeof window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus === "function") {
    finalSun += Number(window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus(board, p) || 0);
  }
  if (finalSun < 1) return 0;

  const chunks = [];
  let rem = finalSun;
  while (rem > 0) {
    if (rem >= 100) {
      chunks.push(50);
      rem -= 50;
    } else if (rem >= 75) {
      chunks.push(75);
      rem -= 75;
    } else if (rem >= 50) {
      chunks.push(50);
      rem -= 50;
    } else if (rem >= 25) {
      chunks.push(25);
      rem -= 25;
    } else {
      chunks.push(Math.min(rem, 5));
      rem -= 5;
    }
  }

  const L = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  if (L && typeof board._spawnSunOrb === "function") {
    const footX = L.LAWN_X + (Number(p.col || 0) + 0.5) * L.CELL_W;
    const rowPos = Number((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row ?? 0);
    const footY = L.LAWN_Y + (rowPos + (L.PLANT_CELL_Y || 0.78)) * L.CELL_H;
    const boardToPx = Number(L.BOARD_TO_PX || (L.CELL_W / 64.0));
    const offX = Number((spawnOffset && spawnOffset.x) || 0);
    const offY = Number((spawnOffset && spawnOffset.y) ?? -52);
    const sx = footX + offX * boardToPx;
    const sy = footY + offY * boardToPx;
    const minY = L.LAWN_Y + 34;
    const maxY = L.LAWN_Y + (L.ROWS || 5) * L.CELL_H - 10;
    for (let i = 0; i < chunks.length; i++) {
      // sub_a4329c (0xa4329c) -> sub_14ceebc: MT19937 horizontal spread [-40, 40] and vertical velocity [170, 340]
      const randSpread = (Math.random() * 80.0) - 40.0;
      // sub_a4329c (0xa4329c) -> sub_14ceebc: MT19937 landing depth jitter and arc velocity
      const randVy = 135.0 + Math.random() * 20.0;
      const landY = Math.max(minY, Math.min(maxY, footY - 2));
      board._spawnSunOrb(sx, sy, chunks[i], null, false, {
        landY,
        vx: randSpread * boardToPx * 0.6,
        vy: -randVy,
        gravity: 640,
      });
    }
    return chunks.length;
  }

  if (typeof board.spawnSunCollectable === "function") {
    for (let i = 0; i < chunks.length; i++) {
      board.spawnSunCollectable(Number(p.boardX || 264), Number(p.boardY || 222) - 36, chunks[i], true);
    }
  }
  return chunks.length;
}

export class PlantSunflower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439920",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunflower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sunflower", "primalsunflower", "moonflower", "blastberry", "unused_43", "family_placeholder"],
    referencedClipsAndEvents: ["PlantAnimRig_Sunflower"],
  });

  constructor(plantEntity, className = "PlantSunflower") {
    super(plantEntity, className);
    // +0x10: m_plantFoodSunsToSpawn (0xe1f7f4 / 0xe0a600)
    this.m_plantFoodSunsToSpawn = 0;
    // +0x14: m_resetToInitial (0xe1f7f4 / 0xe0a600)
    this.m_resetToInitial = true;
    this.m_pfActive = false;
  }

  // PlantSunflower::vfunc_7 @ 0xe0a600
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xe0a600..0xe0a610: sets i32_10 (m_plantFoodSunsToSpawn) = 0 and u8_14 (m_resetToInitial) = 1.
    this.m_plantFoodSunsToSpawn = 0;
    this.m_resetToInitial = true;
    this.m_pfActive = false;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._cppAddedToBoard = false;
    }
  }

  // PlantSunflower::vfunc_9 @ 0xe1fac0
  onPlantAddedToBoard(board = null, pProps = null) {
    // 0xe1fac0..0xe1fae4: computes initial sun cooldown bounds [0.125 * CooldownTimeMax, 0.5 * CooldownTimeMax]
    // into plant+0x88..+0x8c and schedules next action timestamp via sub_12714fc (0x12714fc) with u8_14.
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const tierProps = pProps || (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    const { minCd, maxCd } = cppResolveSunActionBounds(p, tierProps);
    const initMin = 0.125 * maxCd;
    const initMax = 0.5 * maxCd;
    p.initialSunCooldownMin = initMin;
    p.initialSunCooldownMax = initMax;
    const useInitial = this.m_resetToInitial !== false;
    const timerSec = useInitial
      ? cppSampleNextSunCooldown(board, p, initMin, initMax)
      : cppSampleNextSunCooldown(board, p, minCd, maxCd);
    p.sunTimer = timerSec;
    p.m_plantState = 4;
    p._cppAddedToBoard = true;
    return timerSec;
  }

  // PlantSunflower::vfunc_16 @ 0xe1fcc8
  setupPlantAnimRig(board = null, pProps = null) {
    // 0xe1fcc8..0xe1fdd8: decrements m_plantFoodSunsToSpawn (i32_10); while remaining >= 0,
    // dispatches vtable[69] (+0x228 -> produceScheduledSunOutput @ 0xe1fae4) with primary action.
    const curCount = Number(this.m_plantFoodSunsToSpawn || 0);
    const nextCount = curCount - 1;
    if (nextCount >= 0) {
      this.m_plantFoodSunsToSpawn = nextCount;
      return this.produceScheduledSunOutput(board, pProps);
    }
    return 0;
  }

  // PlantSunflower::vfunc_36 @ 0xe0b55c
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0, caches = null) {
    // 0xe0b55c..0xe0b688: clears m_resetToInitial (u8_14 = 0); when plant is in active state 4 and
    // TimeMgr::m_curTime exceeds next action timestamp (+0xd0), triggers PlantAnimRig_Sunflower::vfunc_68 (0xe20280 -> "special" @ 0x1012dc4)
    // when sub_a43808 (0xa43808) passes and schedules next full cooldown via sub_12714fc (0x12714fc, arg1=0).
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return false;
    const tierProps = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    if (!p._cppAddedToBoard) {
      this.onPlantAddedToBoard(board, tierProps);
    }
    if (this.m_resetToInitial) {
      this.m_resetToInitial = false;
    }

    if (this.m_pfActive && (p.pfTimer || 0) <= 0) {
      this.onPlantFoodEnded(board);
    }

    const { minCd, maxCd } = cppResolveSunActionBounds(p, tierProps);

    if (!p._pendingSunEmit && (p.growAnimTimer || 0) <= 0 && (p.pfTimer || 0) <= 0 && (p.m_plantState === undefined || p.m_plantState === 4)) {
      const curTimer = typeof p.sunTimer === "number" ? p.sunTimer : cppSampleNextSunCooldown(board, p, 0.125 * maxCd, 0.5 * maxCd);
      p.sunTimer = curTimer - (p._nativeSunTimerResetAt===board.time?0:dt);
      if (p.sunTimer < 0) {
        p.sunTimer = cppSampleNextSunCooldown(board, p, minCd, maxCd);
        if (typeof board._triggerPlantAttackAnim === "function") {
          board._triggerPlantAttackAnim(p, 1.8, "special");
        }
        const sPam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
        const sRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const actualClip = p.attackClipKey || "special";
        const actionCmds = (caches && caches.plantActionCmds) || ["use_action", "use_special"];
        const evtTime = sRig && sPam && typeof sRig.getClipEventTime === "function"
          ? sRig.getClipEventTime(sPam, actualClip, actionCmds, 0.65)
          : 0.65;
        const maxEvt = Math.max(0.1, Number(p.attackAnimTimer || 1.5) - 0.05);
        p._pendingSunEmit = true;
        p._pendingSunEventTime = Math.max(0.05, Math.min(evtTime, maxEvt));
      }
    }

    if (p._pendingSunEmit && ((p.attackAnimElapsed || 0) >= (p._pendingSunEventTime || 0) || (p.attackAnimTimer || 0) <= 0)) {
      p._pendingSunEmit = false;
      this.produceScheduledSunOutput(board, tierProps);
    }
    return true;
  }

  // PlantSunflower::vfunc_40 @ 0xe1fdd8
  isInstantOrSingleUsePlant() {
    // 0xe1fdd8..0xe1fde0: returns 1 (PlantSunflower accepts Plant Food activation).
    return true;
  }

  // PlantSunflower::vfunc_41 @ 0xe0ba5c
  activatePlantFood(board = null, prof = null, _cx = 0, _cy = 0) {
    // 0xe0ba5c..0xe0baa0: calls PlantFramework::vfunc_41 (0x7c8834), casts props to SunflowerProps via sub_e1fde0 (0xe1fde0),
    // adds PlantFoodSunCount (+0x1c4) to m_plantFoodSunsToSpawn (i32_10), and sets plant state (+0x9c) = 5.
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return false;
    const tierProps = (prof && prof.tierProps)
      || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
      || {};
    const propsClass = String((prof && prof.propsClass) || p.propsClass || "SunflowerProps");
    const pfSunCount = propsClass === "PlantCoinDispenserProps"
      ? 0
      : Math.max(0, Math.round(Number(tierProps.PlantFoodSunCount ?? 6)));

    this.m_plantFoodSunsToSpawn = Number(this.m_plantFoodSunsToSpawn || 0) + pfSunCount;
    this.m_pfActive = true;
    p.m_plantState = 5;
    p._pendingSunEmit = false;

    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const getDur = (clipName, fallback) => (
      rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function"
        ? rigApi.getClipDuration(pam, clipName, fallback)
        : fallback
    );

    const playCount = Math.max(1, Math.round(Number(tierProps.PlantFoodPlayCount || 2)));
    const seq = [];
    if (pam && pam.clips && pam.clips.plantfood_on) {
      seq.push({ clip: "plantfood_on", dur: getDur("plantfood_on", 0.35), loop: false });
    }
    const loopClip = pam && pam.clips && pam.clips.plantfood ? "plantfood" : "special";
    const loopDur = getDur(loopClip, 1.0);
    for (let c = 0; c < playCount; c++) {
      seq.push({ clip: loopClip, dur: loopDur, loop: false });
    }
    if (pam && pam.clips && pam.clips.plantfood_off) {
      seq.push({ clip: "plantfood_off", dur: getDur("plantfood_off", 0.35), loop: false });
    }

    let totalDur = 0;
    for (let i = 0; i < seq.length; i++) totalDur += Math.max(0.05, Number(seq[i].dur || 0.5));
    p._pfClipSeq = seq;
    p.pfTimer = Math.max(0.5, totalDur);
    p.pfElapsed = 0;

    if (pfSunCount > 0 && Array.isArray(board.pendingAmbushActions)) {
      const startAt = Math.min(0.25, p.pfTimer * 0.2);
      const span = Math.max(0.15, p.pfTimer * 0.65);
      const step = pfSunCount > 1 ? span / pfSunCount : 0;
      for (let k = 0; k < pfSunCount; k++) {
        board.pendingAmbushActions.push({
          rem: Math.max(0.02, startAt + k * step),
          fn: () => {
            if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
            this.setupPlantAnimRig(board, tierProps);
          },
        });
      }
    }
    return true;
  }

  // PlantSunflower::vfunc_42 @ 0xe1ff3c
  onPlantFoodEnded(_board = null) {
    // 0xe1ff3c..0xe1ff68: calls PlantFramework::vfunc_42 (0x7c8cc4) and sets plant state (+0x9c) = 4.
    this.m_pfActive = false;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.m_plantState = 4;
    }
    return true;
  }

  // PlantSunflower::vfunc_69 @ 0xe1fae4
  produceScheduledSunOutput(board = null, pProps = null) {
    // 0xe1fae4..0xe1fcc8: resolves PowerPropsSunProducer (0x13bb40c) from property sheet Powers (+176),
    // dispatches SunProducer modifier event via sub_a431cc (0xa431cc), and spawns split sun orbs via sub_a4329c (0xa4329c).
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return 0;
    const tierProps = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    const { spawnOffset } = cppResolveSunActionBounds(p, tierProps);
    const sunAmount = cppResolveSunProducerAmount(board, p, tierProps);
    return cppEmitSplitSunOrbs(board, p, sunAmount, spawnOffset);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const Reg = window.PvZ2Apk.RtClassRegistry;
    installCppCores(Reg, [{ classes: { PlantSunflower } }]);
    const ownMethods = {};
    for (const key of Object.getOwnPropertyNames(PlantSunflower.prototype)) {
      if (key === "constructor") continue;
      const fn = PlantSunflower.prototype[key];
      if (typeof fn === "function") ownMethods[key] = fn;
    }
    Reg.defineVirtualMethods("PlantSunflower", "PlantFramework", ownMethods);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
