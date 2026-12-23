// PlantSprout.mjs
// Pure ES6 implementation of libPVZ2.so PlantSprout.
// RTTI Inheritance: PlantSprout -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2454ed8 (121 virtual slots)
// Bound Solstice Entities: powerlily, sprout, sprout_grabbag, iz_sprout_atk1..5, iz_sprout_mul1..2, iz_sprout_sta1..3, iz_sprout_ice1, iz_sprout_wal1..3, iz_sprout_tor1, iz_sprout_mel1..3

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveSproutPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetSproutBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0.0;
}

function cppResolveSproutProps(board, p, prof = null, tierProps = null) {
  // sub_e68dcc (0xe68dcc): dynamic_cast<SproutProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppLoadSproutPlantWeights(self, tierProps) {
  // sub_e68afc (0xe68afc): copies SproutProps::PlantWeights (+456) column weight buckets into m_plantWeights (ptr_20..ptr_28)
  const raw = tierProps && Array.isArray(tierProps.PlantWeights) ? tierProps.PlantWeights : [];
  self.m_plantWeights = raw.map((colBucket) => {
    if (Array.isArray(colBucket)) {
      return colBucket.map((entry) => ({
        PlantTypeName: entry && entry.PlantTypeName ? String(entry.PlantTypeName) : "",
        Weight: Math.max(0, Number((entry && entry.Weight) ?? 0)),
      }));
    }
    if (colBucket && typeof colBucket === "object" && colBucket.PlantTypeName) {
      return [{
        PlantTypeName: String(colBucket.PlantTypeName),
        Weight: Math.max(1, Number(colBucket.Weight ?? 1)),
      }];
    }
    return [];
  });
  return self.m_plantWeights;
}

function cppPickWeightedSproutPlant(self, p, tierProps) {
  // 0xe69470 -> sub_68a56c: selects target PlantTypeName from column-indexed weighted list
  const weights = (Array.isArray(self.m_plantWeights) && self.m_plantWeights.length)
    ? self.m_plantWeights
    : cppLoadSproutPlantWeights(self, tierProps);
  if (!weights.length) return "";
  const colIdx = Math.min(Math.max(0, Math.round(Number((p && p.col) ?? 0))), weights.length - 1);
  const bucket = weights[colIdx];
  if (!Array.isArray(bucket) || !bucket.length) return "";

  let totalWeight = 0.0;
  for (let i = 0; i < bucket.length; i++) {
    const w = Number(bucket[i] && bucket[i].Weight);
    if (w > 0) totalWeight += w;
  }
  if (totalWeight <= 0) {
    return (bucket[0] && bucket[0].PlantTypeName) ? String(bucket[0].PlantTypeName) : "";
  }
  // MT19937 uniform [0, totalWeight) weighted germination roll in sub_68a56c / 0xe69470 ({Min: 0, Max: totalWeight})
  let roll = Math.random() * totalWeight;
  for (let i = 0; i < bucket.length; i++) {
    const entry = bucket[i];
    const w = Number(entry && entry.Weight);
    if (w <= 0) continue;
    roll -= w;
    if (roll <= 0) {
      return entry.PlantTypeName ? String(entry.PlantTypeName) : "";
    }
  }
  const last = bucket[bucket.length - 1];
  return (last && last.PlantTypeName) ? String(last.PlantTypeName) : "";
}

function cppGetSproutTransitionDuration(board, p) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && pam.clips && pam.clips.transition) {
    if (rig && typeof rig.getClipDuration === "function") {
      return rig.getClipDuration(pam, "transition", 17.0 / 30.0);
    }
    return 17.0 / 30.0;
  }
  return 0.0;
}

function cppCompleteSproutGermination(self, board, p, tierProps) {
  // 0xe69470: transition completion callback — spawns weighted target plant (sub_9bb46c) and removes sprout
  if (!board || !p || !Array.isArray(board.plants)) return 0;
  const spawnType = p._sproutSpawnType || cppPickWeightedSproutPlant(self, p, tierProps);
  const sCol = p.col;
  const sRow = p.row;
  const sTier = p.tier || 1;
  const pIdx = board.plants.indexOf(p);
  p._notALoss = true; // germinates
  if (pIdx !== -1) {
    board.plants.splice(pIdx, 1);
  }
  if (spawnType && board.plantMap && board.plantMap.has(String(spawnType).toLowerCase()) && typeof board.spawnPlant === "function") {
    const prevSup = board._suppressNextPlantingFx;
    board._suppressNextPlantingFx = true;
    try {
      board.spawnPlant(spawnType, sCol, sRow, sTier, false, false, false, false, false);
    } finally {
      board._suppressNextPlantingFx = prevSup;
    }
    return 1;
  }
  return 0;
}

export class PlantSprout extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2454ed8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSprout", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "powerlily",
      "sprout",
      "sprout_grabbag",
      "iz_sprout_atk1",
      "iz_sprout_atk2",
      "iz_sprout_atk3",
      "iz_sprout_atk4",
      "iz_sprout_atk5",
      "iz_sprout_mul1",
      "iz_sprout_mul2",
      "iz_sprout_sta1",
      "iz_sprout_sta2",
      "iz_sprout_sta3",
      "iz_sprout_ice1",
      "iz_sprout_wal1",
      "iz_sprout_wal2",
      "iz_sprout_wal3",
      "iz_sprout_tor1",
      "iz_sprout_mel1",
      "iz_sprout_mel2",
      "iz_sprout_mel3",
    ],
    referencedClipsAndEvents: ["transition"],
  });

  constructor(plantEntity, className = "PlantSprout") {
    super(plantEntity, className);
    this.f32_10 = 0.0;
    this.u8_14 = 0;
    this.i32_18 = 10;
    this.m_plantWeights = [];
    this.m_germinateElapsed = 0.0;
    this.m_transitionDur = 0.0;
    this._lastStepBoardTime = -1;
  }

  // PlantSprout::vfunc_7 @ 0xe689d4
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe689d4: plays idle (sub_9dbedc), sets u8_14 = 0, i32_18 = 10, f32_10 = TimeMgr::m_curTime, loads PlantWeights (sub_e68afc)
    const p = cppResolveSproutPlant(this);
    const { tierProps: props } = cppResolveSproutProps(board, p, prof, tierProps);
    this.u8_14 = 0;
    this.i32_18 = 10;
    this.f32_10 = cppGetSproutBoardTime(board);
    this.m_germinateElapsed = 0.0;
    this.m_transitionDur = 0.0;
    this._lastStepBoardTime = -1;
    cppLoadSproutPlantWeights(this, props);

    if (p) {
      delete p._sproutTransitionElapsed;
      p._sproutSpawnType = "";
      const germSec = Number(props.TimeToGerminate ?? 0.0);
      const hpVal = Number(props.Hitpoints ?? p.maxHp ?? p.hp ?? 1);
      if (germSec > 0 && hpVal < 100000) {
        p.sproutGermTimer = germSec;
      }
    }
    return 1;
  }

  // PlantSprout::vfunc_36 @ 0xe69294
  updatePlantAbility(board = null, dt = 1 / 60, pProps = null, _chillRate = 1.0) {
    // 0xe69294: checks TimeMgr::m_curTime > TimeToGerminate (+0x1c4) + f32_10 in state 10 -> state 11; plays "transition" (sub_e69360 -> 0xe69470) once when u8_14 == 0
    const p = cppResolveSproutPlant(this);
    if (!board || !p) return 0;
    const curT = cppGetSproutBoardTime(board);
    if (this._lastStepBoardTime === curT && curT > 0) return 1;
    this._lastStepBoardTime = curT;

    const { tierProps } = cppResolveSproutProps(board, p, null, pProps);
    const hpVal = Number(tierProps.Hitpoints ?? p.maxHp ?? p.hp ?? 1);
    const germSec = Number(tierProps.TimeToGerminate ?? 0.0);
    if (germSec <= 0 || hpVal >= 100000) {
      return 0;
    }

    const stepDt = Math.max(0.0, Number(dt || 0));
    if (this.i32_18 === 10) {
      this.m_germinateElapsed += stepDt;
      p.sproutGermTimer = Math.max(0.0, germSec - this.m_germinateElapsed);
      if (curT > this.f32_10 + germSec || this.m_germinateElapsed >= germSec) {
        p.sproutGermTimer = 0.0;
        this.i32_18 = 11;
      }
    }

    if (this.i32_18 === 11) {
      if (this.u8_14 === 0) {
        this.u8_14 = 1;
        p._sproutSpawnType = cppPickWeightedSproutPlant(this, p, tierProps);
        const transDur = cppGetSproutTransitionDuration(board, p);
        if (transDur > 0) {
          this.m_transitionDur = transDur;
          p._sproutTransitionElapsed = 0.0;
          p._ccSkipBlendOnce = true;
          p.invulnerable = true;
          return 1;
        }
        cppCompleteSproutGermination(this, board, p, tierProps);
        return 1;
      }
      if (typeof p._sproutTransitionElapsed === "number") {
        p._sproutTransitionElapsed += stepDt;
        const targetDur = this.m_transitionDur > 0 ? this.m_transitionDur : cppGetSproutTransitionDuration(board, p);
        if (p._sproutTransitionElapsed + 1e-6 >= Math.max(15.0 / 30.0, targetDur)) {
          cppCompleteSproutGermination(this, board, p, tierProps);
        }
      }
      return 1;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSprout } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
