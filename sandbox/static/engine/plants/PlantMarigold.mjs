// PlantMarigold.mjs
// Pure ES6 implementation of libPVZ2.so PlantMarigold.
// RTTI Inheritance: PlantMarigold -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24549e8 (121 virtual slots)
// Bound Solstice Entities: marigold, sunpod, sungun, enlightenmint, marigold_nocoin

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const MARIGOLD_STATE_READY = 4;
const MARIGOLD_STATE_PLANTFOOD = 5;
const MARIGOLD_STATE_SLEEP_ENTER = 10;
const MARIGOLD_STATE_SLEEPING = 11;
const DEFAULT_SILVER_COIN_VALUE = 10;

function cppResolveMarigoldPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetMarigoldLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY };
}

function cppEnsureMarigoldGameSystem(board) {
  // MarigoldGameSystem (0xe66844 / 0xe668fc / sub_aab864 @ 0xaab864):
  // m_coinCount (+0x10, reset to 0 in slot 9 @ 0x1015b5c) and m_maxCoins (+0x14).
  if (!board || typeof board !== "object") {
    return { coinCount: 0, maxCoins: 0x7fffffff };
  }
  if (!board._marigoldGameSystem || typeof board._marigoldGameSystem !== "object") {
    const cap = Number.isFinite(board._marigoldMaxCoins)
      ? Math.trunc(Number(board._marigoldMaxCoins))
      : 0x7fffffff;
    board._marigoldGameSystem = {
      coinCount: 0,
      maxCoins: cap,
    };
  } else if (Number.isFinite(board._marigoldMaxCoins)) {
    board._marigoldGameSystem.maxCoins = Math.trunc(Number(board._marigoldMaxCoins));
  }
  return board._marigoldGameSystem;
}

function cppIsBoardNonCombatPhase(board) {
  // sub_ab5ab4 (0xab5ab4): returns 1 when board state (+0xe0) is in non-combat setup/cutscene/outro bits (mask 3200 or state 13)
  if (!board) return true;
  if (board.mode && board.mode !== "battle") return true;
  if (board.battlePhase && board.battlePhase !== "playing") return true;
  return false;
}

function cppResolveMarigoldProps(board, p, prof = null, tierProps = null) {
  // sub_61ae4c (0x61ae4c): dynamic_cast<PlantCoinDispenserProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const obbProps = (p && p.obb && p.obb.props && p.obb.props.objdata)
    || (p && p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata)
    || null;
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || obbProps
    || {};
  const actions = (Array.isArray(props.Actions) && props.Actions.length > 0 && props.Actions)
    || (obbProps && Array.isArray(obbProps.Actions) && obbProps.Actions)
    || (resolvedProf && Array.isArray(resolvedProf.actions) && resolvedProf.actions)
    || (p && Array.isArray(p.actions) && p.actions)
    || [];
  const sunAct = actions.find((a) => a && String(a.Type || "").toLowerCase() === "sun") || actions[0] || {};
  const cdMin = Number(sunAct.CooldownTimeMin ?? 99999999);
  const cdMax = Math.max(cdMin, Number(sunAct.CooldownTimeMax ?? cdMin));
  const spawnOffset = (sunAct && sunAct.SpawnOffset) || { x: 0, y: -52 };
  const rawPfCoins = props.PlantFoodCoinsToSpawn !== undefined
    ? props.PlantFoodCoinsToSpawn
    : (obbProps ? obbProps.PlantFoodCoinsToSpawn : undefined);
  const pfCoins = rawPfCoins !== undefined && rawPfCoins !== null
    ? Math.max(0, Math.trunc(Number(rawPfCoins)))
    : 0;
  return {
    prof: resolvedProf,
    tierProps: props,
    sunAct,
    cdMin,
    cdMax,
    spawnOffset: {
      x: Number(spawnOffset.x ?? 0),
      y: Number(spawnOffset.y ?? -52),
    },
    pfCoins,
  };
}

function cppSampleMarigoldCooldown(resolved) {
  // sub_12714fc (0x12714fc): MT19937 uniform sample in [CooldownTimeMin, CooldownTimeMax] from PLANTPROPERTIES.json MarigoldThymeWarpDefault Actions
  const lo = Number(resolved.cdMin ?? 99999999);
  const hi = Math.max(lo, Number(resolved.cdMax ?? lo));
  if (hi <= lo) return Math.max(0.05, lo);
  return Math.max(0.05, lo + (hi - lo) * Math.random());
}

function cppResolveSilverCoinValue(board) {
  // sub_9c8fdc (0x9c8fdc): reads CollectableCoinType::CoinValue (+0x15c) -> COLLECTABLETYPES.json coin_silver CoinValue = 10
  if (board && typeof board._h2_ensureCollectableIndex === "function") {
    const idx = board._h2_ensureCollectableIndex();
    if (idx && idx.lowCoin && Number(idx.lowCoin.coinValue) > 0) {
      return Math.trunc(Number(idx.lowCoin.coinValue));
    }
  }
  return DEFAULT_SILVER_COIN_VALUE;
}

function cppSpawnMarigoldSilverCoin(board, p, spawnOffset, vxBoard = 0.0, vzBoard = 0.0) {
  // sub_aa4180 (0xaa4180) / AddCoin @ 0x102cf2c: spawns "coin_silver" at (m_plant->x + SpawnOffset.x, m_plant->z - SpawnOffset.y)
  if (!board || !p) return 0;
  const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetMarigoldLayoutMetrics();
  const bpxY = cellH / 76.0;
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH;
  const offX = Number((spawnOffset && spawnOffset.x) ?? 0) * boardToPx;
  const offY = Number((spawnOffset && spawnOffset.y) ?? -52) * bpxY;
  const driftX = Number(vxBoard || 0) * 0.25 * boardToPx;
  const liftY = Number(vzBoard || 0) * 0.12 * bpxY;
  const coinVal = cppResolveSilverCoinValue(board);
  if (typeof board._spawnLawnCoin === "function") {
    board._spawnLawnCoin(footX + offX + driftX, footY + offY - liftY, coinVal, 0, "coin_silver");
  }
  return coinVal;
}

function cppResolveMarigoldSpecialClipAndTiming(board, p) {
  // PlantAnimRig_Sunflower::vfunc_68 (0xe20280) -> slot 70 (0x1012dc4) selects "special" (or "attack" on non-Sunflower rigs sunpod/sungun)
  const pamId = (board && typeof board._plantPamId === "function") ? board._plantPamId(p) : (p && p.id);
  const pam = (board && pamId && typeof board._getPam === "function") ? board._getPam("plant", pamId) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  let clipKey = "special";
  if (pam && pam.clips) {
    if (pam.clips.special) clipKey = "special";
    else if (pam.clips.attack) clipKey = "attack";
  }
  const clipDur = (rigApi && pam && pam.clips && pam.clips[clipKey] && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, clipKey, 48.0 / 30.0)
    : (48.0 / 30.0);
  let useActionTime = clipKey === "special" ? (16.0 / 30.0) : 0.0;
  if (rigApi && pam && pam.clips && pam.clips[clipKey] && typeof rigApi.getClipEventTime === "function") {
    useActionTime = rigApi.getClipEventTime(pam, clipKey, ["use_action"], useActionTime);
  }
  return { clipKey, clipDur, useActionTime };
}

export class PlantMarigold extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24549e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantMarigold", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["marigold", "sunpod", "sungun", "enlightenmint", "marigold_nocoin"],
    referencedClipsAndEvents: ["MarigoldGameSystem", "PlantAnimRig_Sunflower", "AnimationController", "coin_silver"],
  });

  constructor(plantEntity, className = "PlantMarigold") {
    super(plantEntity, className);
  }

  // PlantMarigold::vfunc_7 @ 0xe66fb8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe66fb8: resolves MarigoldGameSystem via sub_aab864 (0xaab864) and registers plant via slot 15 (0x1015b68)
    const p = cppResolveMarigoldPlant(this);
    if (!p) return 0;
    const sys = cppEnsureMarigoldGameSystem(board);
    const resolved = cppResolveMarigoldProps(board, p, prof, tierProps);
    p._marigoldPendingProduceRem = -1;
    p._marigoldSpawnOffset = resolved.spawnOffset;
    p._marigoldActionRem = cppSampleMarigoldCooldown(resolved);
    p.sunTimer = p._marigoldActionRem;
    if (sys.coinCount >= sys.maxCoins) {
      p._marigoldState = MARIGOLD_STATE_SLEEP_ENTER;
    } else {
      p._marigoldState = MARIGOLD_STATE_READY;
      p.sleeping = false;
    }
    return 0;
  }

  // PlantMarigold::vfunc_36 @ 0xe670ec
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe670ec: handles sleep transition (10 -> 11), PF completion handoff, and scheduled coin dispense trigger
    const p = cppResolveMarigoldPlant(this);
    if (!p || !board) return false;
    if (typeof p._marigoldState !== "number") {
      this.initPlantFramework(board, null, pProps);
    }

    const effDt = Math.max(0, Number(dt) || 0) * Math.max(0, Number(chillRate ?? 1.0));

    if (p._marigoldState === MARIGOLD_STATE_PLANTFOOD) {
      if ((p.pfTimer || 0) <= 0) {
        this.onPlantFoodEnded(board);
      }
      return true;
    }
    if ((p.pfTimer || 0) > 0) {
      return true;
    }

    if (typeof p._marigoldPendingProduceRem === "number" && p._marigoldPendingProduceRem >= 0) {
      p._marigoldPendingProduceRem -= effDt;
      if (p._marigoldPendingProduceRem <= 0) {
        p._marigoldPendingProduceRem = -1;
        this.produceScheduledSunOutput(board, p._marigoldSunAction || null);
      }
    }

    if (p._marigoldState === MARIGOLD_STATE_SLEEP_ENTER) {
      // 0xe67328 -> PlantAnimRig_Sunflower::playSleep (0xe2036c): transitions state 10 -> 11 and loops sleep/sleep2
      p._marigoldState = MARIGOLD_STATE_SLEEPING;
      p.sleeping = true;
      p.hiding = true;
      return true;
    }

    if (p._marigoldState !== MARIGOLD_STATE_READY) {
      return true;
    }

    const resolved = cppResolveMarigoldProps(board, p, null, pProps);
    p._marigoldSunAction = resolved.sunAct;
    p._marigoldSpawnOffset = resolved.spawnOffset;
    if (typeof p._marigoldActionRem !== "number") {
      p._marigoldActionRem = cppSampleMarigoldCooldown(resolved);
    }
    p._marigoldActionRem -= effDt;
    p.sunTimer = p._marigoldActionRem;

    if (p._marigoldActionRem <= 0) {
      const sys = cppEnsureMarigoldGameSystem(board);
      if (!cppIsBoardNonCombatPhase(board) && sys.coinCount < sys.maxCoins) {
        const { clipKey, clipDur, useActionTime } = cppResolveMarigoldSpecialClipAndTiming(board, p);
        if (typeof board._triggerPlantAttackAnim === "function") {
          board._triggerPlantAttackAnim(p, clipDur, clipKey);
        } else {
          p.attackClipKey = clipKey;
          p.attackAnimElapsed = 0;
          p.attackAnimTimer = clipDur;
        }
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Marigold_Attack", p.col);
        }
        if (useActionTime <= 1e-4) {
          p._marigoldPendingProduceRem = -1;
          this.produceScheduledSunOutput(board, resolved.sunAct);
        } else {
          p._marigoldPendingProduceRem = useActionTime;
        }
      }
      p._marigoldActionRem = cppSampleMarigoldCooldown(resolved);
      p.sunTimer = p._marigoldActionRem;
      if (sys.coinCount >= sys.maxCoins && p._marigoldPendingProduceRem < 0) {
        p._marigoldState = MARIGOLD_STATE_SLEEP_ENTER;
      }
    }
    return true;
  }

  // PlantMarigold::vfunc_40 @ 0xe67530
  isInstantOrSingleUsePlant() {
    // 0xe67530: mov w0, #1; ret (PlantFramework CanReceivePlantFood predicate returns true)
    return 1;
  }

  // PlantMarigold::vfunc_41 @ 0xe67538
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe67538: sets m_state = 5, computes semicircular velocities, and schedules AddCoin (0xe6666c / 0x102cf2c) via sub_14456ec
    const p = cppResolveMarigoldPlant(this);
    if (!p || !board) return 0;
    const resolved = cppResolveMarigoldProps(board, p, prof, tierProps);
    p._marigoldState = MARIGOLD_STATE_PLANTFOOD;
    p._marigoldPendingProduceRem = -1;

    const pamId = (typeof board._plantPamId === "function") ? board._plantPamId(p) : p.id;
    const pam = (typeof board._getPam === "function") ? board._getPam("plant", pamId) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    let pfDur = 79.0 / 30.0;
    if (pam && pam.clips) {
      if (pam.clips.plantfood && rigApi && typeof rigApi.getClipDuration === "function") {
        pfDur = rigApi.getClipDuration(pam, "plantfood", 79.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
      } else if (pam.clips.attack && rigApi && typeof rigApi.getClipDuration === "function") {
        pfDur = rigApi.getClipDuration(pam, "attack", 79.0 / 30.0);
        p._pfClipSeq = [{ clip: "attack", dur: pfDur, loop: false }];
      }
    }
    p.pfTimer = Math.max(0.1, pfDur);
    p.pfElapsed = 0;

    const coinCount = resolved.pfCoins;
    if (coinCount >= 1 && Array.isArray(board.pendingAmbushActions)) {
      const stepDelay = (pfDur / coinCount) * 0.5;
      let delayAcc = 0.3;
      for (let k = 1; k <= coinCount; k++) {
        const theta = ((k * 3.1415927) / (coinCount + 1)) + 1.5707964;
        const vx = Math.cos(theta) * -100.0;
        const vz = Math.sin(theta) * 100.0;
        const fireRem = delayAcc;
        board.pendingAmbushActions.push({
          rem: fireRem,
          fn: () => {
            if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
            cppSpawnMarigoldSilverCoin(board, p, resolved.spawnOffset, vx, vz);
          },
        });
        delayAcc += stepDelay;
      }
    }
    return coinCount;
  }

  // PlantMarigold::vfunc_42 @ 0xe67cdc
  onPlantFoodEnded(board = null) {
    // 0xe67cdc: calls PlantFramework base PF teardown (0x7c8cc4) and Plant::Die sub_1273244(m_plant, 0x800000000, 0)
    const p = cppResolveMarigoldPlant(this);
    if (!p) return 0;
    p._marigoldState = MARIGOLD_STATE_READY;
    p.pfTimer = 0;
    p._pfClipSeq = null;
    const activeBoard = board || p.m_board || null;
    if (activeBoard && Array.isArray(activeBoard.plants)) {
      const idx = activeBoard.plants.indexOf(p);
      if (idx !== -1) {
        activeBoard.plants.splice(idx, 1);
      }
    }
    p.isDead = true;
    return 1;
  }

  // PlantMarigold::vfunc_69 @ 0xe673cc
  produceScheduledSunOutput(board = null, actionSpec = null) {
    // 0xe673cc: spawns "coin_silver" via sub_aa4180, queries CoinValue via sub_9c8fdc (+0x15c), and increments MarigoldGameSystem.m_coinCount (+0x10)
    const p = cppResolveMarigoldPlant(this);
    const activeBoard = board || (p && p.m_board) || null;
    if (!p || !activeBoard) return 0;
    const spawnOffset = (actionSpec && actionSpec.SpawnOffset)
      || p._marigoldSpawnOffset
      || cppResolveMarigoldProps(activeBoard, p).spawnOffset;
    const coinVal = cppSpawnMarigoldSilverCoin(activeBoard, p, spawnOffset, 0.0, 0.0);
    const sys = cppEnsureMarigoldGameSystem(activeBoard);
    sys.coinCount = Math.trunc(Number(sys.coinCount || 0) + coinVal);
    if (sys.coinCount >= sys.maxCoins && p._marigoldState === MARIGOLD_STATE_READY) {
      p._marigoldState = MARIGOLD_STATE_SLEEP_ENTER;
    }
    return coinVal;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantMarigold } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
