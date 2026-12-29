// PlantSprout.mjs
// Pure ES6 implementation of libPVZ2.so PlantSprout.
// RTTI Inheritance: PlantSprout -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2454ed8 (121 virtual slots)
// Bound Solstice Entities: powerlily, sprout, sprout_grabbag, iz_sprout_atk1..5, iz_sprout_mul1..2, iz_sprout_sta1..3, iz_sprout_ice1, iz_sprout_wal1..3, iz_sprout_tor1, iz_sprout_mel1..3

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { nativePamStopSpan } from "../gridItems/GridTriggerTileRuntime.mjs";
import { removePlantDirect } from "./NativePlantRemoval.mjs";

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
  // e68afc and e68db0 own nested vectors; keep signed int weights unchanged.
  const raw=Array.isArray(self.m_plant?._nativeSproutWeights)?self.m_plant._nativeSproutWeights:tierProps?.PlantWeights;
  self.m_plantWeights=Array.isArray(raw)?structuredClone(raw):[];
  return self.m_plantWeights;
}
// Plant draw 1275488..1275564: normalize f32 elapsed from stored end
// minus duration, clamp and curve enum2 -> 7ca658 (u*u).
export function nativeSproutScale(board,p) {
  const f=Math.fround,end=p._nativeSproutScalingEndTime,dur=p._nativeSproutScalingDuration;
  if(!Number.isFinite(end)||!Number.isFinite(dur)||dur<=0)return 1;
  const now=f(board.time??0),u=f(f(now-f(end-dur))/dur);
  if(now>=end){delete p._nativeSproutScalingEndTime;return 1;}
  return u<=0?0:u>=1?1:f(u*u);
}

export function setNativeSproutWeights(p,weights) {
  p._nativeSproutWeights=structuredClone(Array.isArray(weights)?weights:[]);
  if(p.m_framework) p.m_framework.m_plantWeights=structuredClone(p._nativeSproutWeights);
}
export function pickNativeSproutType(board,p,weights) {
  // e68f78 indexes exactly plant+bc column; e69050 inserts strings/weights
  // into 5c8888 (merges duplicate keys), e690a8 uses 5c8bd0 global int RNG.
  const bucket=weights?.[p.col];
  if(!Array.isArray(bucket))return "";
  const entries=new Map();
  for(const e of bucket) {
    const name=String(e?.PlantTypeName??"");
    entries.set(name,((entries.get(name)??0)+(Number(e?.Weight??0)|0))|0);
  }
  const total=[...entries.values()].reduce((sum,w)=>(sum+w)|0,0);
  if(total<=0)return ""; // invalid/empty native distribution
  const roll=nativeIntRange(board,0,total-1);let sum=0;
  for(const [name,w] of entries)if(roll<(sum=(sum+w)|0))return name;
  return "";
}
function cppGetSproutTransitionDuration(board,p){
  const pam=board?._getPam?.("plant",p.id);
  const start=pam?.labels?.find(([,name])=>name==="transition")?.[0];
  // 0xe693f8 requests authored clip/finish callback. Never substitute a
  // made-up duration when a custom asset or metadata is unavailable.
  if(Number.isInteger(start)&&pam?.stopFrames?.some(f=>f>=start))return nativePamStopSpan(pam,"transition");
  // Actual supplied stock PlantTypes sprout uses this PAM; verified
  // main fps30, label transition110, STOP126 (16 frame intervals).
  const popAnim=board?.plantMap?.get(String(p.id).toLowerCase())?.obb?.type?.objdata?.PopAnim;
  if(String(popAnim??"").toUpperCase()==="POPANIM_ZEN_GARDEN_PLANT_ANIMATIONS_SPROUT")return 16/30;
  return null;
}

function cppCompleteSproutGermination(self, board, p, tierProps) {
  // 0xe69470: transition completion callback — spawns weighted target plant (sub_9bb46c) and removes sprout
  if (!board || !p || !Array.isArray(board.plants)) return 0;
  const spawnType = pickNativeSproutType(board,p,self.m_plantWeights);
  const sCol = p.col;
  const sRow = p.row;
  const sTier = p.tier || 1;
  removePlantDirect(board,p,{countLoss:false,graveyard:false});
  if (spawnType && board.plantMap && board.plantMap.has(String(spawnType).toLowerCase()) && typeof board.spawnPlant === "function") {
    const prevSup = board._suppressNextPlantingFx;
    board._suppressNextPlantingFx = true;
    try {
      const before=new Set(board.plants);
      if(board.spawnPlant(spawnType,sCol,sRow,sTier,false,false,false,false,false)) {
        const next=board.plants.find(q=>!before.has(q)&&q.col===sCol&&q.row===sRow);
        // e696d8 calls 1271aa4(.5): actor scaling duration and end time.
        if(next){next._nativeSproutScalingDuration=.5;next._nativeSproutScalingEndTime=Math.fround(Math.fround(board.time)+.5);}
      }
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
    const germSec = Math.fround(Number(tierProps.TimeToGerminate??0));
    if(this.i32_18===10) {
      const deadline=Math.fround(Math.fround(this.f32_10)+germSec);
      p.sproutGermTimer=Math.max(0,deadline-Math.fround(curT));
      if(Math.fround(curT)>deadline) {this.i32_18=11;p.sproutGermTimer=0;}
      return 1; // e69320 exits; starts state11 on the following update
    }
    if(this.i32_18===11) {
      if(!this.u8_14) {
        this.u8_14=1;p._sproutTransitionElapsed=0;p._ccSkipBlendOnce=true;
        this.m_transitionDur=cppGetSproutTransitionDuration(board,p);
        this._sproutClipStartTime=curT;
        return 1;
      }
      if(this.m_transitionDur===null)this.m_transitionDur=cppGetSproutTransitionDuration(board,p);
      p._sproutTransitionElapsed=Math.max(0,curT-this._sproutClipStartTime);
      if(this.m_transitionDur!==null&&p._sproutTransitionElapsed>=this.m_transitionDur) {
        cppCompleteSproutGermination(this,board,p,tierProps);
        this.i32_18=12;
      }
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
