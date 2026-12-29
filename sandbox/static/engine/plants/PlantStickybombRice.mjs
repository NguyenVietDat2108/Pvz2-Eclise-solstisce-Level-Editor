import {nativeGridRegistryOrder} from "../gridItems/NativeGridRegistry.mjs";
// PlantStickybombRice.mjs
// Pure ES6 implementation of libPVZ2.so PlantStickybombRice.
// RTTI Inheritance: PlantStickybombRice -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2480138 (121 virtual slots)
// Bound Solstice Entities: stickybombrice

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { configureNativeLob,nativeZombieLobPoint } from "../projectiles/NativeLobLaunch.mjs";
import { gridToBoardX,gridToBoardY,boardToColumn,boardToRow } from "../core/BoardCoordinates.mjs";
import { nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";
import { plantTargetingXThreshold } from "./PlantCombatQueries.mjs";

function cppGetStickybombPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveStickybombProfile(board, p, prof) {
  if (prof && typeof prof === "object") {
    return prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppResolveStickybombProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const res = board._h4_getPlantTierProps(p);
    if (res && typeof res === "object") {
      return res;
    }
  }
  const prof = cppResolveStickybombProfile(board, p, null);
  return (prof && prof.tierProps) || {};
}

function cppZombieHasMaxStickybombStage(z) {
  // sub_fcf018 (0xfcf018): returns true when zombie already carries an active "stickybomb" StickybombBomb with stage > 2 (3 stacks)
  if (!z || !Array.isArray(z._stickyBombs)) {
    return false;
  }
  let activeStacks = 0;
  for (let i = 0; i < z._stickyBombs.length; i++) {
    const sb = z._stickyBombs[i];
    if (sb && !sb.detonated) {
      activeStacks += Number(sb.stacks || 1);
      if (activeStacks >= 3) {
        return true;
      }
    }
  }
  return false;
}

function cppIsValidStickybombZombie(board, p, z) {
  // sub_fcea08 (0xfcea08): excludes hypnotized (cond 13), dying/untargetable, off-board (sub_c4d520 @ 0xc4d520),
  // zombies with max stickybomb stage (sub_fcf018 @ 0xfcf018), and checks Zombie::vfunc_93
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) {
    return false;
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(shared.LAWN_X ?? 457.0);
  const cellW = Number(shared.CELL_W ?? 98.304);
  const cols = Number(shared.COLS ?? 9);
  const rows = Number(shared.ROWS ?? 5);
  const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
  if (zRow < 0 || zRow >= rows) {
    return false;
  }
  if (z.x < lawnX - 24 || z.x > lawnX + cols * cellW + 32) {
    return false;
  }
  if (cppZombieHasMaxStickybombStage(z)) {
    return false;
  }
  return true;
}

// 8728a4: older native pointer-vector quicksort. For <=30 items
// insertion-sort (strict less) preserves equal keys. Larger vectors
// partition on the median of first, midpoint and last (five samples
// when >=1000); equal pairs may exchange during partition. No random or
// entity-id tie breaker. Comparator 87133c itself is strict lexicographic.
export function nativeStickyCandidateSort(a,less){
  const swap=(i,j)=>{const t=a[i];a[i]=a[j];a[j]=t;};
  const ordered=(indices)=>{
    let n=0;
    for(let i=1;i<indices.length;i++)for(let j=i;j>0&&less(a[indices[j]],a[indices[j-1]]);j--){
      swap(indices[j],indices[j-1]);n++;
    }
    return n;
  };
  function insert(first,last,limit=Infinity){
    if(last-first<2)return true;
    ordered(Array.from({length:Math.min(last-first,3)},(_,i)=>first+i));
    let n=0;
    for(let i=first+3;i<last;i++){
      if(!less(a[i],a[i-1]))continue;
      const v=a[i];let j=i;
      while(j>first&&less(v,a[j-1])){a[j]=a[j-1];j--;}
      a[j]=v;
      if(++n===limit)return i+1===last;
    }
    return true;
  }
  function sort(first,last){
    while(last-first>1){
      const n=last-first;
      if(n<=5){ordered(Array.from({length:n},(_,i)=>first+i));return;}
      if(n<=30){insert(first,last);return;}
      let m=first+Math.floor(n/2),end=last-1;
      const q=Math.floor(n/4);
      let swaps=ordered(n>=1000?[first,first+q,m,m+q,end]:[first,m,end]);
      let i=first,j=end;
      if(!less(a[i],a[m])){
        // Find a strictly lesser guard before first; if none, the
        // pivot is minimal and a special equal-key partition applies.
        while(j>i+1&&!less(a[--j],a[m])){}
        if(j>i&&!less(a[j],a[m])||j===i){
          ++i;j=end;
          if(!less(a[first],a[j])){
            while(i!==j&&!less(a[first],a[i]))++i;
            if(i===j)return;
            swap(i,j);++i;
          }
          if(i===j)return;
          for(;;){
            while(!less(a[first],a[i]))++i;
            do{--j;}while(less(a[first],a[j]));
            if(i>=j)break;
            swap(i,j);++i;
          }
          first=i;continue;
        }
        swap(i,j);swaps++;
      }
      ++i;
      if(i<j){
        for(;;){
          while(less(a[i],a[m]))++i;
          do{--j;}while(!less(a[j],a[m]));
          if(i>j)break;
          swap(i,j);swaps++;if(i===m)m=j;++i;
        }
      }
      if(i!==m&&less(a[m],a[i])){swap(i,m);swaps++;}
      if(swaps===0){
        const left=insert(first,i,8),right=insert(i+1,last,8);
        if(right){if(left)return;last=i;continue;}
        if(left){first=i+1;continue;}
      }
      if(i-first<last-i){sort(first,i);first=i+1;}
      else{sort(i+1,last);last=i;}
    }
  }
  sort(0,a.length);return a;
}

function cppQueryThreeLaneTargets(self, board) {
  // fce8e8 -> 870e68 sorts query rectangle 0 independently,
  // appends it, then sorts/appends rectangle 1. The closest behind
  // never outranks a valid front target, even with smaller distance.
  const p=cppGetStickybombPlant(self);if(!p||!board)return [];
  const col=boardToColumn(p.worldX!=null?board._screenToBoardX(p.worldX):gridToBoardX(p.col));
  const row=boardToRow(gridToBoardY(p.cartRef?.rowPos??p.row));
  const front=[],back=[];
  for(const z of board.zombies||[]){
    if(!z)continue;
    const x=Number(z.posX??z.boardX??board._screenToBoardX(z.x)),y=Number(z.posY??z.boardY??gridToBoardY(z.visualRow??z.row));
    const c=boardToColumn(x),r=boardToRow(y);
    if(r<row-1||r>row+1)continue;
    if(c>=col&&c<col+99)front.push({z,c,r});
    if(c>=0&&c<col-1)back.push({z,c,r});
  }
  const less=(a,b)=>{
    const dx=Math.abs(a.c-col)-Math.abs(b.c-col);
    return dx===0?Math.abs(a.r-row)<Math.abs(b.r-row):dx<0;
  };
  nativeStickyCandidateSort(front,less);nativeStickyCandidateSort(back,less);
  return [...front,...back].filter(({z,c})=>{
    // fcea08 runs after 871820 chooses the next sorted entry.
    const st=Number(z.cppState?.()??z.m_cppState??(z.bleedingOut?3:1));
    if((z.isZombieInBleedOutState?.()??false)||(st>=3&&st<15&&(0x83f>>>(st-3)&1))||((st|1)===11&&!(z.hp>0)))return false;
    if(c<0||c>=10||(z.cppTeamFlags?.()??(z.hypnotized?1:2))&1||z.cppFlagByte?.(0x173,1)||z.cppZombieFlag?.(6)||cppZombieHasMaxStickybombStage(z))return false;
    return !board._h2_isZombieAllowedForPlant||board._h2_isZombieAllowedForPlant(z,p);
  }).map(q=>q.z);
}

function cppSpawnStickybombProjectile(board,p,tgt,prof,props,isPf) {
  // fcee70 normal obtains zombie v90/grid v58 forecast at base time;
  // fcf4c0 PF passes target's actual position. Both allocate via
  // 1276144, then fcf214 samples height first and time second.
  if(!tgt)return false;
  const index=isPf?1:0,a=p.actions?.[index],spec=a?.projSpec??(isPf?p.pfProjectileSpec:p.projectileSpec);
  if(!a||!spec)return false;
  const actor=tgt.gridRef??tgt,grid=Boolean(tgt.isGridTarget),f=Math.fround;
  let dst;
  if(isPf)dst={x:Number(actor.posX??actor.boardX??(grid?gridToBoardX(actor.col):board._screenToBoardX(actor.x))),y:Number(actor.posY??actor.boardY??gridToBoardY(actor.row)),z:Number(actor.posZ??actor.boardZ??0)};
  else if(grid){
    const r=actor.getCollisionRect?.(board);if(!r)return false;
    const y=Number(actor.posY??actor.boardY??gridToBoardY(actor.row));
    dst={x:r.mX+Math.trunc(r.mWidth/2),y,z:f(y-f(r.mY+f(r.mHeight*f(.33333298563957214))))};
  }else dst=nativeZombieLobPoint(board,actor,Number(props.ProjectileTimeOfFlight??1.2));
  if(!dst)return false;
  const so=a.SpawnOffset??{},scale=f(Number(p.baseScale??1));
  const start={x:f((p.worldX!=null?board._screenToBoardX(p.worldX):gridToBoardX(p.col))+f(Number(so.x??0)*scale)),y:gridToBoardY(p.cartRef?.rowPos??p.row),z:f(-Number(so.y??0)*scale)};
  const alias=a._projAlias??board._h2_parseRtidAlias?.(String(a.Projectile??""))??spec.projAlias;
  const damage=Math.trunc(f(nativePlantDamageMultiplier(board,p)*f(Number(a.Damage??0)))),splash=Math.trunc(Number(a.SplashDamage??0)),stun=f(Number(a.StunDuration??0));
  p._nativeActionIndex=index;
  const pr=spawnNativeProjectileFromSheet(board,alias,start,p,{spec,amount:damage!==0?damage:undefined,splash:splash!==0?splash:undefined,stun:stun!==0?stun:undefined,velocityMagnitude:a.XVelocityOverride??0});
  if(!pr)return false;
  start.x=board._screenToBoardX(pr.x);start.y=board._screenToBoardY(pr.groundY);
  // fcf5d0: H variance 1.0 (not .15), T variance .15 (not 1.0).
  const ok=configureNativeLob(board,pr,start,dst,{LobHeight:Number(props.ProjectileLobHeight??500),TimeOfFlight:Number(props.ProjectileTimeOfFlight??1.2),LobHeightVariance:isPf?1:.1,TimeOfFlightVariance:isPf?.15:.1});
  if(!ok){board.projectiles.splice(board.projectiles.indexOf(pr),1);return false;}
  pr.lobTargetZ=actor;
  // fcf484 normal and fcf65c PF copy four authored fields from the
  // respective props blocks into projectile+174..183 at launch time.
  // Never choose based on the plant's later state when the rice lands.
  const prefix=isPf?"PlantfoodCreatedBomb":"CreatedBomb",stats=prof?.suffixStats??{};
  const field=(name,def)=>f(Number(stats[prefix+name]??props[prefix+name]??def));
  pr.nativeStickybombPayload={timer:field("Timer",isPf?3:1.25),radius:field("ExplodeRadius",1.5),damage:field("BaseDamage",isPf?120:40),propagation:field("PropagationMultiplier",.15)};
  if(isPf){pr.damageFlags??=[];if(!pr.damageFlags.includes("plantfood_effect"))pr.damageFlags.push("plantfood_effect");pr.isPfShot=true;pr.stunDur=stun;p._nativeActionIndex=-1;}
  return true;
}

export class PlantStickybombRice extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2480138",
    virtualSlotCount: 121,
    rttiChain: ["PlantStickybombRice", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stickybombrice"],
    referencedClipsAndEvents: ["plantfood_start"],
  });

  constructor(plantEntity, className = "PlantStickybombRice") {
    super(plantEntity, className);
  }

  // PlantStickybombRice::vfunc_16 @ 0xfcf6d4
  setupPlantAnimRig(board, prof, tierProps) {
    const p = cppGetStickybombPlant(this);
    if (!p || !board || !Array.isArray(board.zombies)) {
      return 0;
    }
    const resolvedProf = cppResolveStickybombProfile(board, p, prof);
    const props = cppResolveStickybombProps(board, p, tierProps);
    let spawned = 0;
    // fcf6fc v20(2,0): opposing eligible zombies then targetable
    // grids (bit0=0, so unlike AppleMortar PF no column restriction).
    const team=Number(p.m_teamFlags??p.teamFlags??1),opp=t=>!!((team&1&&t&2)||(team&2&&t&1));
    const snapshot=board.zombies.filter(z=>cppIsValidStickybombZombie(board,p,z)&&opp(z.cppTeamFlags?.()??(z.hypnotized?1:2))&&board._screenToBoardX(z.x)<=plantTargetingXThreshold(board)&&![31,34,60].some(c=>z.cppHasCondition?.(c)));
    for(const z of snapshot)if(cppSpawnStickybombProjectile(board,p,z,resolvedProf,props,true))spawned++;
    for(const g of nativeGridRegistryOrder(board)){
      if(g&&(g.isCrushableOrActiveObstacle?.()??g.destructible)&&opp(Number(g.m_teamFlags??g.teamFlags??2))&&cppSpawnStickybombProjectile(board,p,{isGridTarget:true,gridRef:g},resolvedProf,props,true))spawned++;
    }

    return spawned;
  }

  // PlantStickybombRice::vfunc_18 @ 0xfceb9c
  onPlantDying(board, _actionIdx, prof, tierProps) {
    const p = cppGetStickybombPlant(this);
    if (!p || !board) {
      return false;
    }
    if ((p.pfTimer || 0) > 0) {
      return this.setupPlantAnimRig(board, prof, tierProps) > 0;
    }
    const resolvedProf = cppResolveStickybombProfile(board, p, prof);
    const props = cppResolveStickybombProps(board, p, tierProps);
    const projCount = Math.max(0, Math.trunc(Number(props.ProjectileCount ?? 1)));

    // fcec04 builds a fresh list on firing; the attack-animation
    // direction hint is not a target lock in the native framework.
    p._stickybombLockedTarget=null;
    const ordered=cppQueryThreeLaneTargets(this,board);
    if (ordered.length === 0) {
      return false;
    }
    let firedAny = false;
    const limit = Math.min(projCount, ordered.length);
    for (let k = 0; k < limit; k++) {
      if (cppSpawnStickybombProjectile(board, p, ordered[k], resolvedProf, props, false)) {
        firedAny = true;
      }
    }
    return firedAny;
  }

  // PlantStickybombRice::vfunc_33 @ 0xfce678
  updatePlantExpiration(board) {
    const p = cppGetStickybombPlant(this);
    if (!p || !board) {
      return false;
    }
    const cands = cppQueryThreeLaneTargets(this, board);
    const first = cands.length > 0 ? cands[0] : null;
    if (!first) {
      p._stickybombLockedTarget = null;
      return false;
    }
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(shared.LAWN_X ?? 457.0);
    const cellW = Number(shared.CELL_W ?? 98.304);
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    // sub_fce7a4 (0xfce7a4): forward "attack" when target.x >= plant.x, backward "attack2" when target.x < plant.x
    p._stickybombLockedTarget = first;
    p._stickybombDesiredClip = first.x >= footX ? "attack" : "attack2";
    return true;
  }

  // PlantStickybombRice::vfunc_40 @ 0xfce670
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantStickybombRice::vfunc_75 @ 0xfceb60
  getWeaponActionTriggerRect(actionIdx, _board) {
    const p = cppGetStickybombPlant(this);
    const row = p ? Number(p.row || 0) : 0;
    const col = p ? Number(p.col || 0) : 0;
    const rect = {
      mX: Math.trunc(200 + col * 64),
      mY: Math.trunc(160 + row * 76),
      mWidth: Math.trunc((9 - col) * 64),
      mHeight: 76,
    };
    if (Number(actionIdx || 0) === 0) {
      rect.mY -= 76;
      rect.mHeight = 228;
    }
    return rect;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantStickybombRice } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
