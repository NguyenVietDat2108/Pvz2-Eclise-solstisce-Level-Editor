// PlantCaulipower.mjs
// Pure ES6 implementation of libPVZ2.so PlantCaulipower.
// RTTI Inheritance: PlantCaulipower -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x246e318 (121 virtual slots)
// Bound Solstice Entities: caulipower

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { plantTargetingXThreshold } from "./PlantCombatQueries.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { gridToBoardX,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsureTrackedPfTargets(self) {
  if (!Array.isArray(self._trackedPfTargets)) {
    self._trackedPfTargets = [];
  }
  return self._trackedPfTargets;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY, bpxY };
}

function cppResolveCaulipowerProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppIsChiliBeanDoomedVictim(z) {
  // sub_9b237c (0x9b237c) & sub_9b44fc (0x9b44fc): PlantChilibeanSubSystem active flatulence victim check
  return Boolean(z && (z._chiliBeanVictim || Number(z._chiliBeanStunTimer || 0) > 0 || Number(z._flatulenceTimer || 0) > 0));
}

function cppCannotBeHypnotized(board, p, z, props) {
  // sub_f48ba8 (0xf48ba8): checks RestrictionSet CannotBeHypnotized (+504 via sub_1365c88 @ 0x1365c88)
  // and Zombie::vfunc_99() (can-be-hypnotized capability)
  if (!z) return true;
  if (typeof z.canBeHypnotized==="function"&&!z.canBeHypnotized())return true;
  const noHypno = props && props.CannotBeHypnotized ? props.CannotBeHypnotized : null;
  if (noHypno && board && typeof board._h2_evalListSpec === "function") {
    if (!board._h2_evalListSpec(noHypno, [z.id, z.typeName], z.classChain)) {
      return true;
    }
  } else if (noHypno && Array.isArray(noHypno.List)) {
    const lowId = String(z.id || "").toLowerCase();
    const lowType = String(z.typeName || "").toLowerCase();
    const chain = Array.isArray(z.classChain) ? z.classChain : [];
    const hit = noHypno.List.some((entry) => {
      const e = String(entry || "");
      const eLow = e.toLowerCase();
      return (eLow && (eLow === lowId || eLow === lowType)) || chain.includes(e);
    });
    const isExclude = String(noHypno.ListType || "excludelist").toLowerCase() === "excludelist";
    if (isExclude ? hit : !hit) {
      return true;
    }
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return true;
  }
  return false;
}

// 7c8bd0 sets Plant state 9 and starts an anim rig; it does not
// sample or write the weapon timestamp. Common native launch timer owns
// the initial pair and the PF-end re-arm.
function cppResetAttackCooldown(board,p,prof,props,isPostPlantFood){
  if(!p)return 0;p._cauliFrameworkState=9;
  if(prof&&typeof prof.healPct==="number"&&typeof p.healPct!=="number")p.healPct=prof.healPct;
  board?._getPam?.("popanim","POPANIM_EFFECTS_CAULIPOWER_PROJECTILE");
  board?._getPam?.("popanim","POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT");
  return p.fireTimer;
}

export function nativeCaulipowerCandidate(board,p,z,props){
  if(!z||!board?.zombies?.includes(z))return false;
  const team=Number(p?.m_teamFlags??p?.teamFlags??1),zt=Number(z.cppTeamFlags?.()??(z.hypnotized?1:2));
  if(!((team&1&&zt&2)||(team&2&&zt&1))||zt&1)return false;
  const st=Number(z.cppState?.()??z.m_cppState??0);
  if(st>=3&&st<15&&((0x83f>>>(st-3))&1))return false;
  if((st|1)===11&&!(z.hp>0))return false;
  if(board._screenToBoardX(z.x)>plantTargetingXThreshold(board)||[31,34,60].some(c=>z.cppHasCondition?.(c)))return false;
  if(cppIsChiliBeanDoomedVictim(z)||cppCannotBeHypnotized(board,p,z,props))return false;
  return true;
}

function cppSelectWeightedZombieTarget(self, board, prof, tierProps) {
  // sub_f47378 (0xf47378): builds 3 zombie buckets using weights from sub_f47160 (0xf47160):
  //   bucket 0 = basic zombies (+0xea IsBasicZombie, WeightTargetNormalZombie @ +488 = 1000)
  //   bucket 1 = ZombieGargantuar (sub_b304a8 @ 0xb304a8, WeightTargetGargantuarZombie @ +492 = 0)
  //   bucket 2 = other zombies (WeightTargetOtherZombie @ +496 = 1)
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || !Array.isArray(b.zombies)) return null;

  const pcat = b.plantMap ? b.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const useProf = prof || (pcat && typeof b._h2_resolvePlantTierProfile === "function"
    ? b._h2_resolvePlantTierProfile(pcat, p.tier || 1)
    : null);
  const props = cppResolveCaulipowerProps(b, p, useProf, tierProps);
  const tracked = cppEnsureTrackedPfTargets(self);
  const buckets=[[],[],[]];
  for(const z of b.zombies){
    if(!nativeCaulipowerCandidate(b,p,z,props)||tracked.includes(z))continue;

    let bucketIdx = 2;
    if (typeof b._h2_classifyZombieTargetGroup === "function") {
      const grp = b._h2_classifyZombieTargetGroup(z);
      bucketIdx = grp === "normal" ? 0 : (grp === "garg" ? 1 : 2);
    } else if (z.isGarg || (Array.isArray(z.classChain) && z.classChain.includes("ZombieGargantuar"))) {
      bucketIdx = 1;
    } else if (z.isBasicZombie) {
      bucketIdx = 0;
    }
    buckets[bucketIdx].push(z);
  }

  // sub_f47160 (0xf47160): [WeightTargetNormalZombie, WeightTargetGargantuarZombie, WeightTargetOtherZombie]
  const w0 = Math.max(0, Math.trunc(Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetNormalZombie) ?? props.WeightTargetNormalZombie ?? 1000)));
  const w1 = Math.max(0, Math.trunc(Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetGargantuarZombie) ?? props.WeightTargetGargantuarZombie ?? 0)));
  const w2 = Math.max(0, Math.trunc(Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetOtherZombie) ?? props.WeightTargetOtherZombie ?? 1)));
  const rawWeights = [w0, w1, w2];

  const activeBuckets = [];
  let totalWeight = 0;
  for (let bi = 0; bi < 3; bi++) {
    if (buckets[bi].length > 0 && rawWeights[bi] > 0) {
      activeBuckets.push({ bucketIdx: bi, weight: rawWeights[bi] });
      totalWeight += rawWeights[bi];
    }
  }
  // f478fc..f47ae4 retains populated categories and uses total
  // weight for an inclusive integer distribution. Zero total is not a
  // valid authored distribution; never fabricate a fallback victim.
  if(activeBuckets.length===0||totalWeight<=0)return null;

  // 0xf47b10..0xf47b60: sub_14ceebc (0x14ceebc) + sub_5ccfd0 (0x5ccfd0) uniform_int_distribution(0, totalWeight - 1)
  const weightRoll = nativeIntRange(b,0,totalWeight-1);
  let chosenBucketIdx = activeBuckets[0].bucketIdx;
  let accum = 0;
  for (let k = 0; k < activeBuckets.length; k++) {
    accum += activeBuckets[k].weight;
    if (weightRoll < accum) {
      chosenBucketIdx = activeBuckets[k].bucketIdx;
      break;
    }
  }
  const chosenList = buckets[chosenBucketIdx];
  // 0xf47b78..0xf47b94: sub_14ceebc (0x14ceebc) + sub_5ccfd0 (0x5ccfd0) uniform_int_distribution(0, chosenList.length - 1)
  const itemIdx = nativeIntRange(b,0,chosenList.length-1);
  return chosenList[itemIdx] || chosenList[0] || null;
}

export class PlantCaulipower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e318",
    virtualSlotCount: 121,
    rttiChain: ["PlantCaulipower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["caulipower"],
    referencedClipsAndEvents: ["PlantAnimRig_Caulipower", "CaulipowerProjectile"],
  });

  constructor(plantEntity, className = "PlantCaulipower") {
    super(plantEntity, className);
    this._trackedPfTargets = [];
  }

  // PlantCaulipower::vfunc_7 @ 0xf47010
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf47010: binds m_plant weak pointer onto PlantAnimRig_Caulipower (+1064) via Plant_GetAnimRig (0x783f8c)
    // and initializes action cooldown via PlantFramework::vfunc_48 (0x7c8bd0).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    cppEnsureTrackedPfTargets(this).length = 0;
    if (p) {
      if (typeof p.ensureAnimRig === "function") {
        const rig = p.ensureAnimRig();
        if (rig) {
          rig.m_caulipowerPlant = p;
        }
      }
      p._cppFootprintFlags = this.getMultiTileFootprint();
      p._cppInitialState = this.getInitialFrameworkState();
      const props = cppResolveCaulipowerProps(b, p, prof, tierProps);
      cppResetAttackCooldown(b, p, prof, props, false);
    }
    return 0;
  }

  // PlantCaulipower::vfunc_18 @ 0xf4882c
  onPlantDying(board = null, targetZombie = null, actionIdx = 0, ctx = null) {
    // 0xf4882c: weapon projectile spawn hook; returns 0 when Plant Food is active (PlantFramework::vfunc_39 @ 0x7c9e38),
    // else spawns CaulipowerProjectile via sub_1276144 (0x1276144), binds target (+376 via sub_f489ec @ 0xf489ec),
    // applies CaulipowerProjectileProps spawn offset (0, -60) via sub_f48af4 (0xf48af4 -> sub_ca1d38 @ 0xca1d38),
    // and copies HealsOnHypnosis (+0x1e0 -> +0x171) and HypnotismHealPercentage (+0x1e4 -> +0x174).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return null;
    if (Number(p.pfTimer || 0) > 0) {
      return null;
    }
    if (this.canFireWeaponAction() || this.blocksPlantFoodActivation()) {
      return null;
    }
    const prof = (ctx && ctx.prof) || null;
    const tierProps = (ctx && ctx.tierProps) || null;
    const props = cppResolveCaulipowerProps(b, p, prof, tierProps);

    // f488fc allocates the indexed sheet even if the passed weak
    // target is null. f48970 binds that weak target (v40 re-acquires
    // next update if needed), f48af4 shifts native X/Y, not height.
    const pickZ=targetZombie??p._lockedCauliTarget??null;p._lockedCauliTarget=null;
    const a=p.actions?.[actionIdx],spec=a?.projSpec??p.projectileSpec;if(!a||!spec)return null;
    const f=Math.fround,sc=f(Number(p.baseScale??1)),so=a.SpawnOffset??{};
    const start={x:f((p.worldX!=null?b._screenToBoardX(p.worldX):gridToBoardX(p.col))+f(Number(so.x??0)*sc)),y:gridToBoardY(p.cartRef?.rowPos??p.row),z:f(-Number(so.y??0)*sc)};
    const alias=a._projAlias??b._h2_parseRtidAlias?.(String(a.Projectile??""))??spec.projAlias;
    const dmg=Math.trunc(f(nativePlantDamageMultiplier(b,p)*f(Number(a.Damage??0)))),splash=Math.trunc(Number(a.SplashDamage??0));
    p._nativeActionIndex=actionIdx;
    const prCp=spawnNativeProjectileFromSheet(b,alias,start,p,{spec,amount:dmg!==0?dmg:undefined,splash:splash!==0?splash:undefined,velocityMagnitude:a.XVelocityOverride??0});
    if(!prCp)return null;
    const {boardToPx,bpxY}=cppGetLayoutMetrics(),off=spec.initialPositionOffset??{x:0,y:-60};
    prCp.x+=Number(off.x??0)*boardToPx;prCp.startX=prCp.x;
    prCp.groundY+=Number(off.y??0)*bpxY;prCp.y=prCp.groundY-prCp.zHeight;prCp.startY=prCp.y;
    prCp.hypno=true;prCp.multiRowDiag=true;prCp._caulipowerTarget=pickZ;
    prCp.u8_171=Number(props.HealsOnHypnosis!==false);
    prCp.f32_174=Number(props.HypnotismHealPercentage??0);prCp._caulipowerHealPct=prCp.f32_174;

    return prCp;
  }

  // PlantCaulipower::vfunc_21 @ 0xf48ba4
  findWeaponTargets(board = null, prof = null, tierProps = null) {
    // 0xf48ba4: tail-calls sub_f47378(this) weighted 3-bucket zombie target selector
    return cppSelectWeightedZombieTarget(this, board, prof, tierProps);
  }

  // PlantCaulipower::vfunc_40 @ 0xf472dc
  isInstantOrSingleUsePlant(board = null) {
    // 0xf472dc: queries sub_f47378(this) and returns 1 iff a valid target zombie exists on the board, else 0
    return this.findWeaponTargets(board, null, null) !== null ? 1 : 0;
  }

  // PlantCaulipower::vfunc_42 @ 0xf47f20
  onPlantFoodEnded(board = null) {
    // 0xf47f20: calls base PlantFramework::vfunc_42 (0x7c8cc4) and resets attack cooldown via PlantFramework::vfunc_48 (0x7c8bd0)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    cppEnsureTrackedPfTargets(this).length = 0;
    if (!p) return 0;
    p.pfTimer = 0;
    p.pfAnimClip = null;
    p.pfAnimTime = undefined;
    p._cauliPfSeq = null;
    const props = cppResolveCaulipowerProps(b, p, null, null);
    return cppResetAttackCooldown(b, p, null, props, true);
  }

  // PlantCaulipower::vfunc_58 @ 0xf472d4
  blocksPlantFoodActivation() {
    // 0xf472d4: returns constant 0 (no action DamageFlags override)
    return 0;
  }

  // PlantCaulipower::vfunc_76 @ 0x101f6e0
  canFireWeaponAction() {
    // 0x101f6e0: returns constant 0
    return 0;
  }

  // PlantCaulipower::vfunc_112 @ 0xf48824
  getMultiTileFootprint() {
    // 0xf48824: returns 21474836480 ((1 << 32) | (1 << 34), floating/hover placement over water waves and plankless gaps)
    return 21474836480;
  }

  // PlantCaulipower::vfunc_113 @ 0x101f6e8
  getInitialFrameworkState() {
    // 0x101f6e8: returns constant 2
    return 2;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCaulipower } }]);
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
