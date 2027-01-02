import {noteNativePlantGroupBirth} from "./NativePlantGroupRegistry.mjs";
// PlantEscapeRoot.mjs
// Pure ES6 implementation of libPVZ2.so PlantEscapeRoot.
// RTTI Inheritance: PlantEscapeRoot -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x246a268 (121 virtual slots)
// Bound Solstice Entities: escaperoot, escaperoot_sos

import { installCppCores } from "../core/CppCores.mjs";
import { nativeIntRange, nativeShuffle } from "../core/NativeRandom.mjs";
import { plantConditionTracker, PLANT_CONDITION_MAX_TIME } from "./PlantConditionTracker.mjs";
import { nativeRigStopSeconds } from "../anim/NativeRigVariants.mjs";
import { circleIntersectsRectBoard } from "../core/Collision2D.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { findCellObstacle } from "./PlantPotatomine.mjs";

function cppResolveEscapeRootEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetEscapeRootLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY };
}

function cppResolveEscapeRootProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

// f1eec4 constructs a weighted string table with 5c8888 (duplicate
// keys REPLACE the earlier signed i32 weight, preserving position).
// 5c8bd0 selects a native inclusive integer [0,total-1] via 5ccfd0
// and compares strict cumulative upper bounds; a 1-cell bucket draws none.
export function nativeEscapeRootMorph(board,props) {
 const table=new Map();
 for(const entry of props?.ExplodingPlantWeights??[])
  table.set(String(entry?.PlantTypeName??""),Number(entry?.Weight??0)|0);
 let total=0;
 for(const weight of table.values())total=(total+weight)|0;
 // Native empty result maps visual enum0 (potatomine) in f21d44.
 if(total<=0)return "potatomine";
 const draw=nativeIntRange(board,0,total-1);
 let cumulative=0;
 for(const [name,weight] of table){
  cumulative=(cumulative+weight)|0;
  if(draw<cumulative)return name.toLowerCase()||"potatomine";
 }
 return "potatomine";
}

// f1dd44/f1e468: native touch gate checks suspended cache,
// condition10, PF byte128, condition13, cooldown and state12, not armed.
export function nativeEscapeRootCanSelect(board,p){
 if(!p||p.hp<=0||p._nativeEscapeSwap||p._nativeEscapeSwapOwner||p.m_state===12||
  p.pfTimer>0||p.isInPlantFoodState||p._relocation)return false;
 const conditions=plantConditionTracker(board,p);
 return !conditions?.suspended&&!conditions?.has(10)&&!conditions?.has(13)&&
  Number(board.time??0)>=Number(p.swapCooldownUntil??0);
}
// EffectObject_TargetPlant f2ae04 is a COSTUME layer mirror, not
// a clone of the target Plant art. 14a148c checks LoDCostumes;
// f210c8: radius query kind6, maximum survivors, column inner / row outer,
// tie vector shuffled by b043cc only for >=2, zero count returns source.
export function selectNativeEscapeRootPfCell(board,p,radius,phase=0){
  const cells=[];let best=0;
  for(let row=0;row<5;row++)for(let col=0;col<9;col++){
    if(!board.canPlacePlant?.(p.id,col,row,p.tier??1))continue;
    const cx=232+64*col,cy=198+76*row;
    const intersects=rect=>rect&&circleIntersectsRectBoard(cx,cy,radius*64,rect.mX,rect.mY,rect.mWidth,rect.mHeight);
    let n=0;
    for(const z of board.zombies??[]){
      if(!(z?.hp>0)||z.hypnotized||z.bleedingOut||z.mowedDown||
        (Number(z._cppFlags170??0)&0x40000)||z._untargetableByPlants||
        [31,34,60].some(c=>z.cppHasCondition?.(c)))continue;
      if(!phase&&Math.floor((Number(z.posY??(222+76*z.row))-160)/76)!==row)continue;
      if(intersects(board._getZombieCollisionRectBoard?.(z)))n++;
    }
    for(const g of board.gridItems??[]){
      if(!g||g.removed||g._removed||((g.teamFlags??2)&1)||
        !(g.isCrushableOrActiveObstacle?.()??(g.destructible&&g.hp>0)))continue;
      if(!phase&&(g.col!==col||g.row!==row))continue;
      if(intersects(g.getCollisionRect?.(board)??g.vfunc_20_GetCollisionRect?.(board)))n++;
    }
    if(n>best){best=n;cells.length=0;}
    if(n===best&&n>0)cells.push({col,row});
  }
  if(!best)return {col:p.col,row:p.row};
  if(cells.length>1)nativeShuffle(board,cells);
  return cells[0];
}

function nativeEscapeRootDamageSpec(board,p){
 const cat=board.plantMap?.get(String(p.id).toLowerCase());
 const tier=cat?.tiers?.find(e=>Number(e?.tier)===Number(p.tier??1));
 return tier?.powerStats?.EscapeRoot_PotatoMineDamage?.obb?.objdata?.DamageRadius??
   board._h2_resolvePlantTierProfile?.(cat,p.tier??1)?.dmgRadiusNormal;
}

// 14a10ac resolves the equipped canonical "escaperoot" costume.
// Owner rig +400 customizable entries expose the matching group
// layer-name set to 9db8d0. Actual CostumeProps IDs 218/219 and
// ESCAPEROOT.PAM custom_01/custom_02 names verified.
export function nativeEscapeEffectCostume(board){
 const value=board?.plantCostumes?.escaperoot;
 if(value===218||value==="218"||value==="custom_01")return "custom_01";
 if(value===219||value==="219"||value==="custom_02")return "custom_02";
 return 0;
}
function nativeEscapeOverlay(board,owner,clip){
 return {owner,clip,t:0,costumeTag:nativeEscapeEffectCostume(board)};
}
function eraseEscapeOverlay(target){
 if(!target)return;
 delete target._nativeEscapeOverlay;delete target._nativeEscapeHoudini;
}
function escapeBuried(p){
 return p.isBurrowed??(!p.armed&&(p._erArmState?["arming","plant","buried"].includes(p._erArmState.phase):p.m_animRig?._isBurrowed??true));
}
// Native vfunc_24 grid contact uses the actual 1x1 grid footprint
// (0x7c8610 -> 86f180/86eb90 -> v52). The stock Eclise action
// rect is disabled, so touching a Protector shield segment is not a
// zombie body hit and must not invoke the special Garg smash path.
export function nativeEscapeRootContactGeometry(board,p){
  if(!board||!p)return null;
  const grid=findCellObstacle(board,p);
  const action=(Array.isArray(p.actions)&&p.actions[0])||null,rr=action?.RectTriggerRange;
  let zombie=null,rect=null;
  if(rr&&Number(rr.mWidth)>0&&Number(rr.mHeight)>0&&Math.abs(Number(rr.mX))<100000&&
    typeof board._rectsOverlapStrictBoard==="function"&&typeof board._getZombieCollisionRectBoard==="function"){
    rect={mX:Math.trunc(232+64*Number(p.col||0)+Number(rr.mX)),
      mY:Math.trunc(222+76*Number(p.row||0)+Number(rr.mY??-40)),
      mWidth:Math.trunc(Number(rr.mWidth)),mHeight:Math.trunc(Number(rr.mHeight))};
    zombie=(board.zombies||[]).find(z=>z&&z.hp>0&&!z.bleedingOut&&!z.mowedDown&&!z.hypnotized&&!z.flying&&!z.ignorePlantCollision&&z.row===p.row&&board._rectsOverlapStrictBoard(rect,board._getZombieCollisionRectBoard(z)))||null;
  }
  return zombie||grid?{zombie,grid,rect}:null;
}
function escapeRootUnwrapStop(board,p){
  const pam=board._getPam?.("plant",p.id),stop=nativeRigStopSeconds(pam,"unwrap");
  if(Number.isFinite(stop)&&stop>=0)return stop;
  // User-supplied ESCAPEROOT.PAM: main 30 fps, unwrap label AND STOP
  // frame300. No artificial delay. Unknown custom asset waits for real STOP.
  const stock=["escaperoot","escaperoot_sos"].includes(String(p.id).toLowerCase())||
    String(p.popAnim??p.obb?.type?.objdata?.PopAnim??"").toUpperCase()==="POPANIM_PLANT_ESCAPEROOT";
  return stock&&!pam?.clips?0:null;
}

export class PlantEscapeRoot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246a268",
    virtualSlotCount: 121,
    rttiChain: ["PlantEscapeRoot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["escaperoot", "escaperoot_sos"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantEscapeRoot") {
    super(plantEntity, className);
    this.m_morphTypeName = "potatomine";
    this.m_pfSpawnedCount = 0;
    this.m_swapTarget = null;
    this.m_touchListenerActive = false;
  }

  // PlantEscapeRoot::vfunc_7 @ 0xf1d5c8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf1d5c8 -> sub_f1da38 (EscapeRootProps), sub_127323c (isNotPreplaced), sub_e22fa4 ("ExplodeRadius")
    if (typeof this.onPlantBoardReady !== "function") {
      this.onPlantBoardReady = (...args) => PlantEscapeRoot.prototype.onPlantBoardReady.apply(this, args);
    }
    const p = cppResolveEscapeRootEntity(this);
    const props = cppResolveEscapeRootProps(board, p, prof, tierProps);
    this.m_morphTypeName = "potatomine";
    this.m_pfSpawnedCount = 0;
    this.m_swapTarget = null;
    this._inWeaponProjSmash = false;
    if (p) {
      if (p.isPreplaced || p.armed) {
        p.m_state = 11;
      } else {
        p.m_state = 0;
        const armSec = Math.max(0.05, Number(props.TimeUntilArmed ?? 0.1));
        if (!p._erArmState) {
          p._erArmState = { phase: "arming", elapsed: 0, armDur: armSec };
        }
      }
      if (!p._cppEscapeRootSmashHooked) {
        const self = this;
        let smashFlagVal = Boolean(p._detonatedOnSmash);
        Object.defineProperty(p, "_cppEscapeRootSmashHooked", {
          value: true,
          configurable: true,
          enumerable: false,
          writable: true,
        });
        Object.defineProperty(p, "_detonatedOnSmash", {
          configurable: true,
          enumerable: true,
          get() {
            return smashFlagVal;
          },
          set(v) {
            const nextVal = Boolean(v);
            const prevVal = smashFlagVal;
            smashFlagVal = nextVal;
            if (nextVal && !prevVal && !self._inWeaponProjSmash && p.armed) {
              // ZombieGargantuar smash path: route through isPlantIncapacitated (0xf1f538) -> onWeaponProjectileSpawned (0xf1f6d0)
              const b = board || p.m_board || null;
              if (self.isPlantIncapacitated(b)) {
                self.onWeaponProjectileSpawned(true, 1, b, true);
              }
            }
          },
        });
      }
    }
    return 0;
  }

  // PlantEscapeRoot::vfunc_27 @ 0xf205e8
  onPlantBoardReady(board = null) {
    // 0xf205e8 -> PlantFramework_vfunc_27_0x7c8760: finalizes board placement and activates swap listener
    this.onAttackCycleStart(board);
    return 1;
  }

  // f1fb8c/f1fcfc: condition13 locks both actors indefinitely; f1fe80
  // plays burrow, start_wrap f20630 queues unwrap_quick. User-supplied
  // original PAM: burrow296 marker297; plant_active_burrow87 marker89;
  // unwrap_quick301 STOP302; recover106 STOP140.
  cppBeginNativeSwap(board,target,props={}) {
    const p=cppResolveEscapeRootEntity(this),f=Math.fround;
    if(!nativeEscapeRootCanSelect(board,p)||!target||p===target||this.m_swapTarget||
      plantConditionTracker(board,target).has(13))return false;
    if([1,2,14,15,16,20,21,22,23,24].some(id=>plantConditionTracker(board,target).has(id))||
      p._relocation||target._relocation)return false;
    const pam=board._getPam?.("plant",p.id),api=globalThis.SolsticeAnimRig;
    const known=["escaperoot","escaperoot_sos"].includes(String(p.id).toLowerCase())||
      String(p.popAnim??p.obb?.type?.objdata?.PopAnim??"").toUpperCase()==="POPANIM_PLANT_ESCAPEROOT";
    const burrow=escapeBuried(p)?"plant_active_burrow":"burrow";
    const fallback=known?(burrow==="burrow"?1:2)/30:NaN;
    const marker=api?.getClipEventTime?.(pam,burrow,["start_wrap"],fallback)??fallback;
    const stop=(clip,frames)=>api?.getClipDuration?.(pam,clip,known?frames/30:NaN,{oneShot:true})??(known?frames/30:NaN);
    const unwrapSec=stop("unwrap_quick",1),recoverSec=stop("recover",34),
      targetWrapSec=stop("wrap",1),targetBurrowSec=stop("burrow",1),targetRevealSec=stop("unwrap_quick2",1);
    if(![marker,unwrapSec,recoverSec,targetWrapSec,targetBurrowSec,targetRevealSec].every(x=>Number.isFinite(x)&&x>=0))return false;
    plantConditionTracker(board,p).apply(13,PLANT_CONDITION_MAX_TIME);
    plantConditionTracker(board,target).apply(13,PLANT_CONDITION_MAX_TIME);
    this.m_swapTarget=target;target._nativeEscapeSwapOwner=p;
    p.swapCooldownUntil=f(f(board.time??0)+f(Number(props.SwapCooldownTime??0)));
    p._nativeEscapeSwap={phase:"burrow",clip:burrow,elapsed:0,duration:f(marker),
      unwrapSec:f(unwrapSec),recoverSec:f(recoverSec),targetWrapSec:f(targetWrapSec),
      targetBurrowSec:f(targetBurrowSec),targetRevealSec:f(targetRevealSec),
      initialState:p.m_state,initialArmed:p.armed,target};
    delete p._erSelectElapsed;return true;
  }

  // 0xf207e0 and 0xf23784 create the EffectObject of one swap, so a root only
  // steps and ends its own effect. A plant moved again while the first root
  // still plays "recover" already carries the effect of the second root.
  cppCancelNativeSwap(board) {
    const p=cppResolveEscapeRootEntity(this),swap=p?._nativeEscapeSwap,target=this.m_swapTarget??swap?.target;
    for(const e of [target,swap?.revealTarget])if(e&&e._nativeEscapeOverlay===swap?.overlay)eraseEscapeOverlay(e);
    if(target){
      plantConditionTracker(board,target).clear(13);
      if(target._nativeEscapeSwapOwner===p)delete target._nativeEscapeSwapOwner;
    }
    this.m_swapTarget=null;
    if(p){
      plantConditionTracker(board,p).clear(13);delete p._nativeEscapeSwap;
      if(p.hp>0){
        if(swap?.phase==="recover"){p.m_state=11;p.armed=true;p._erArmState=null;p.armTimer=0;p.isBurrowed=false;if(p.m_animRig)p.m_animRig._isBurrowed=false;}
        else if(swap)p.m_state=swap.initialState;
      }
    }
  }

  // f225c0 unwrap_quick STOP -> f23128 swaps grid cells, clears
  // target condition13, starts root recover (state10). f22958 clears
  // the root flag on its recover STOP.
  cppStepNativeSwap(board,dt) {
    const p=cppResolveEscapeRootEntity(this),swap=p?._nativeEscapeSwap,f=Math.fround;
    if(!swap)return false;
    if(!board.plants.includes(p)||p.hp<=0){this.cppCancelNativeSwap(board);return false;}
    let remaining=f(dt);
    for(let i=0;i<6;i++){
      swap.elapsed=f(swap.elapsed+remaining);
      if(swap.phase==="target-wrap"||swap.phase==="target-burrow"){if(swap.overlay)swap.overlay.t=Math.min(swap.elapsed,swap.duration);}
      if(swap.phase==="recover"&&swap.overlay&&swap.revealTarget?._nativeEscapeOverlay===swap.overlay){
        if(swap.elapsed>=swap.targetRevealSec)eraseEscapeOverlay(swap.revealTarget);
        else swap.overlay.t=swap.elapsed;
      }
      if(swap.elapsed<swap.duration)return true;
      remaining=f(Math.max(0,swap.elapsed-swap.duration));
      if(swap.phase==="burrow"){
        if(!board.plants.includes(swap.target)||swap.target.hp<=0){this.cppCancelNativeSwap(board);return true;}
        // f207e0 creates the target EffectObject. Its v23 f2b748
        // wrap STOP plays burrow; f2b5b4 houdini hides the target;
        // its own start_wrap calls f20b1c to start ROOT unwrap_quick.
        swap.clipElapsed=swap.duration;
        swap.phase="target-wrap";swap.elapsed=0;swap.duration=swap.targetWrapSec;
        delete swap.target._nativeEscapeHoudini;
        swap.overlay=swap.target._nativeEscapeOverlay=nativeEscapeOverlay(board,p,"wrap");
      }else if(swap.phase==="target-wrap"){
        if(!board.plants.includes(swap.target)||swap.target.hp<=0){this.cppCancelNativeSwap(board);return true;}
        swap.phase="target-burrow";swap.elapsed=0;swap.duration=swap.targetBurrowSec;
        Object.assign(swap.overlay,{clip:"burrow",t:0});
        swap.target._nativeEscapeHoudini=true;
      }else if(swap.phase==="target-burrow"){
        if(!board.plants.includes(swap.target)||swap.target.hp<=0){this.cppCancelNativeSwap(board);return true;}
        delete swap.clipElapsed;
        swap.phase="unwrap";swap.clip="unwrap_quick";swap.elapsed=0;swap.duration=swap.unwrapSec;
      }else if(swap.phase==="unwrap"){
        const target=swap.target,t=plantConditionTracker(board,target);
        if(!board.plants.includes(target)||target.hp<=0||p._relocation||target._relocation||
          [1,2,16,20,21,22,24].some(id=>t.has(id))){this.cppCancelNativeSwap(board);return true;}
        const src={col:p.col,row:p.row,cart:p.cartRef??board._getCartAt?.(p.col,p.row)??null};
        const dst={col:target.col,row:target.row,cart:target.cartRef??board._getCartAt?.(target.col,target.row)??null};
        Object.assign(p,{col:dst.col,row:dst.row,cartRef:dst.cart,m_state:10});
        Object.assign(target,{col:src.col,row:src.row,cartRef:src.cart});
        // f2337c/f233e0 each call 12716ec; both occupied groups retain
        // their original registry identity through deferred deletion.
        noteNativePlantGroupBirth(board,p);noteNativePlantGroupBirth(board,target);
        delete p.worldX;delete target.worldX;
        t.clear(13);delete target._nativeEscapeSwapOwner;this.m_swapTarget=null;swap.target=null;
        // f23784/f237cc second effect plays unwrap_quick2 at the moved
        // plant cell, then f2b918/f2b928 restores visibility and kills it.
        swap.revealTarget=target;
        swap.overlay=target._nativeEscapeOverlay=nativeEscapeOverlay(board,p,"unwrap_quick2");
        p._erArmState=null;p.armTimer=0;p.isBurrowed=false;
        if(p.m_animRig)p.m_animRig._isBurrowed=false;
        swap.phase="recover";swap.clip="recover";swap.elapsed=0;swap.duration=swap.recoverSec;
      }else {this.cppCancelNativeSwap(board);return true;}
    }
    return true;
  }

  // PlantEscapeRoot::vfunc_30 @ 0xf1e048 clears pending target flag13.
  onPlantConditionChanged(board = null) {
    if(this.m_swapTarget||cppResolveEscapeRootEntity(this)?._nativeEscapeSwap){
      this.cppCancelNativeSwap(board);return 1;
    }
    return 0;
  }

  // PlantEscapeRoot::vfunc_36 @ 0xf1e8c8
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0, plantIdx = -1) {
    // 0xf1e8c8: state 0 arming -> state 10 recover + Play_Dirt_Rise -> state 11 armed idle_above -> state 12 morph detonate
    const p = cppResolveEscapeRootEntity(this);
    if (!board || !p) return 0;
    if ((p.pfTimer || 0) > 0) return 0;
    if(p._nativeEscapePfRecovery){
      const rec=p._nativeEscapePfRecovery;rec.elapsed+=dt;
      if(rec.elapsed+1e-7>=rec.duration){delete p._nativeEscapePfRecovery;this.syncPlantAnimRigClips("recover",board);}
      return 0;
    }
    const props = cppResolveEscapeRootProps(board, p, null, tierProps);

    p._erSortOffset = this.getRenderSortOffset();
    const _cdReady = this.isAttackCooldownReady();
    const _canFire = this.canFireWeaponAction();
    const _canEat = this.canBeTargetedByZombieEat();
    void _cdReady;
    void _canFire;
    void _canEat;

    if (!p.armed) {
      if (p._erArmState) {
        const stEr = p._erArmState;
        stEr.elapsed += dt * chillRate;
        p.armTimer = Math.max(0, Number(p.armTimer || 0) - dt * chillRate);
        if (stEr.phase === "arming" || stEr.phase === "plant" || stEr.phase === "buried") {
          p.m_state = 0;
          const armTargetSec = Math.max(0.05, Number(stEr.armDur ?? stEr.buriedDur ?? props.TimeUntilArmed ?? 0.1));
          if (stEr.elapsed >= armTargetSec) {
            stEr.phase = "emerge";
            stEr.elapsed = 0;
            p.m_state = 10;
            p._ccSkipBlendOnce = true;
            if (typeof board._playSfx === "function") {
              board._playSfx("Play_Dirt_Rise");
            }
          }
        } else {
          p.m_state = 10;
          if (stEr.elapsed >= 35.0 / 30.0) {
            p._erArmState = null;
            p.armTimer = 0;
            p.armed = true;
            this.syncPlantAnimRigClips("recover", board);
            p._ccSkipBlendOnce = true;
          }
        }
        return 1;
      }
      p.armTimer = Number(p.armTimer || 0) - dt * chillRate;
      if (p.armTimer <= 0) {
        p.armed = true;
        p.m_state = 11;
        p._ccSkipBlendOnce = true;
      }
      return 1;
    }

    // f1e8c8 state12: wait for rig playback completion (9dc500)
    // and only then call f1f21c. The stock unwrap is a single STOP
    // frame, so this is a subsequent update even though its duration is 0.
    if(p.m_state===12){
      const pending=p._nativeEscapeRootMorph;
      if(!pending)return 2;
      if(pending.duration===null)pending.duration=escapeRootUnwrapStop(board,p);
      if(pending.duration===null)return 2;
      pending.elapsed=Math.fround(pending.elapsed+dt*chillRate);
      if(pending.elapsed+1e-7<pending.duration)return 2;
      delete p._nativeEscapeRootMorph;
      this.onAttackCycleComplete(board);
      board._detonatePotatoMine?.(p,plantIdx);
      return 2;
    }
    p.m_state=11;
    // 1279f70: explicit condition13 lock prevents arm-contact target scan.
    if(plantConditionTracker(board,p)?.has(13))return 2;
    if(nativeEscapeRootContactGeometry(board,p)&&typeof board._detonatePotatoMine==="function"){
      this.m_morphTypeName=nativeEscapeRootMorph(board,props);
      p._erMorphType=this.m_morphTypeName;
      p.m_state=12;
      p._nativeEscapeRootMorph={elapsed:0,duration:escapeRootUnwrapStop(board,p)};
      p._ccSkipBlendOnce=true;
      return 2;
    }
    return 0;
  }

  // PlantEscapeRoot::vfunc_37 @ 0x101e488
  isAttackCooldownReady() {
    // 0x101e488: mov w0, #0; ret
    return 0;
  }

  // PlantEscapeRoot::vfunc_40 @ 0xf2061c
  isInstantOrSingleUsePlant() {
    // 0xf2061c: returns (m_plant->m_state != 12)
    const p = cppResolveEscapeRootEntity(this);
    return p && p.m_state === 12 ? 0 : 1;
  }

  // PlantEscapeRoot::vfunc_42 @ 0xf20f80
  onPlantFoodEnded(board = null) {
    // 0xf20f80 -> PlantFramework_vfunc_42_0x7c8cc4 & sub_f1ecb4: transitions back through state 10 (recover) into armed state 11
    const p = cppResolveEscapeRootEntity(this);
    if (p) {
      p.armed = true;
      p.armTimer = 0;
      p._erArmState = null;
      p.m_state = 10;
      this.syncPlantAnimRigClips("recover", board);
    }
    return 1;
  }

  // PlantEscapeRoot::vfunc_57 @ 0x101e490
  getRenderSortOffset() {
    // 0x101e490: mov w0, #5; ret
    return 5;
  }

  // PlantEscapeRoot::vfunc_60 @ 0xf1f698
  canBeTargetedByZombieEat() {
    // 0xf1f698: returns (~this->isPlantUntargetableLow() & 1)
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // PlantEscapeRoot::vfunc_76 @ 0xf1e460
  canFireWeaponAction() {
    // 0xf1e460: mov w0, #0; ret
    return 0;
  }

  // PlantEscapeRoot::vfunc_81 @ 0xf1f538
  isPlantIncapacitated(_board = null) {
    // 0xf1f538: unarmed states (0, 10) take normal crush death; armed state (11) transitions to state 12 morph detonation
    const p = cppResolveEscapeRootEntity(this);
    if (!p || !p.armed || p.m_state === 0 || p.m_state === 10) {
      return 0;
    }
    if (this.m_swapTarget) {
      return 0;
    }
    p.m_state = 12;
    return 1;
  }

  // PlantEscapeRoot::vfunc_85 @ 0xf1f6d0
  onWeaponProjectileSpawned(_attacker = null, damageCount = 1, board = null, deferBoardDetonate = false) {
    // 0xf1f6d0 -> sub_f1eec4 & sub_f1f21c: on smash damage >= 1 while armed (state 11), rolls morph and detonates immediately
    const p = cppResolveEscapeRootEntity(this);
    if (!p || Number(damageCount) < 1) return 0;
    if (p.armed && p.m_state !== 0 && p.m_state !== 10) {
      const props = cppResolveEscapeRootProps(board, p, null, null);
      this._inWeaponProjSmash = true;
      try {
        this.m_morphTypeName = nativeEscapeRootMorph(board,props);
        p._erMorphType = this.m_morphTypeName;
        p._detonatedOnSmash = true;
        p.m_state = 12;
        if (!deferBoardDetonate) {
          p.hp = 0;
        }
        this.onAttackCycleComplete(board);
        if (!deferBoardDetonate && board && typeof board._detonatePotatoMine === "function") {
          board._detonatePotatoMine(p);
        }
      } finally {
        this._inWeaponProjSmash = false;
      }
      return 1;
    }
    return 0;
  }

  // PlantEscapeRoot::vfunc_86 @ 0xf20630
  onPlantAnimEvent(eventName = "", board = null, tierProps = null) {
    if (String(eventName || "") !== "start_wrap") return 0;
    const p=cppResolveEscapeRootEntity(this);
    if(!p?._nativeEscapePF||!board?.plants?.includes(p))return 0;
    this.cppNativeEscapePfNext(board,p);
    return 1;
  }

  // f20630 -> f21694 / f21864 -> recover STOP -> unwrap STOP
  // -> f22008 -> f223f8. One target per completed cycle, never a batch.
  cppBeginNativeEscapePf(board,props,entry){
    const p=cppResolveEscapeRootEntity(this),pam=board._getPam?.("plant",p.id),
      rig=globalThis.SolsticeAnimRig;
    const spec=nativeEscapeRootDamageSpec(board,p);
    if(!spec||!Number.isFinite(Number(spec.RadiusInGridSquareWidths)))return false;
    const count=Math.max(1,Math.trunc(Number(props.PlantfoodAttackCount??4)));
    const mark=rig?.getClipEventTime?.(pam,entry,["start_wrap"],entry==="pf_burrow"?1/30:2/30)??(entry==="pf_burrow"?1/30:2/30);
    const stop=(clip,frames)=>nativeRigStopSeconds(pam,clip)??frames/30;
    const recover=stop("recover",34),unwrap=stop("unwrap",0);
    this.m_pfSpawnedCount=0;
    p._nativeEscapePF={phase:"entry",remaining:mark,recover,unwrap,count,spec,props,cell:null,elapsed:0};
    p.pfAnimClip=entry;p.pfAnimTime=0;p.pfElapsed=0;p._pfClipSeq=null;
    p.pfTimer=mark+(recover+unwrap)*count;
    return true;
  }

  cppNativeEscapePfNext(board,p){
    const st=p._nativeEscapePF;
    this.m_pfSpawnedCount++;
    st.cell=selectNativeEscapeRootPfCell(board,p,Number(st.spec.RadiusInGridSquareWidths),0);
    st.own=st.cell.col===p.col&&st.cell.row===p.row;
    st.remaining=st.recover;st.phase="recover";st.elapsed=0;
    p.pfAnimClip=st.own?"recover":"burrow_idle";p.pfAnimTime=0;
    if(!st.own&&Array.isArray(board.splats)){
      const {lawnX,lawnY,cellW,cellH,plantCellY}=cppGetEscapeRootLayout();
      st.effect={plantPamId:p.id,clip:"recover",costumeTag:nativeEscapeEffectCostume(board),
        x:lawnX+(st.cell.col+.5)*cellW,y:lawnY+(st.cell.row+plantCellY)*cellH,pamAnchor:[100,115],
        scale:1,elapsed:0,dur:st.recover,_fixedDuration:true,_isOneShotSplat:true,_nativeEscapePfOwner:p};
      board.splats.push(st.effect);
    }
  }

  cppStepPlantFood(board,dt){
    const p=cppResolveEscapeRootEntity(this),st=p?._nativeEscapePF;
    if(!st||!board.plants.includes(p)||!(p.hp>0))return;
    let left=Math.max(0,dt);
    // Zero-duration unwrap has the authored STOP on its first frame.
    for(let i=0;i<2*st.count+4;i++){
      const used=Math.min(left,st.remaining);st.remaining-=used;left-=used;st.elapsed+=used;
      p.pfAnimTime=st.own||st.phase==="entry"||st.phase==="final"?st.elapsed:(p.pfAnimTime??0)+used;
      if(st.effect)st.effect.elapsed=st.elapsed;
      if(st.remaining>1e-7)return;
      if(st.phase==="entry"){this.onPlantAnimEvent("start_wrap",board,st.props);}
      else if(st.phase==="recover"){
        st.phase="unwrap";st.remaining=st.unwrap;st.elapsed=0;
        if(st.own){p._erMorphType="potatomine";p.pfAnimClip="unwrap";p.pfAnimTime=0;}
        else if(st.effect){st.effect.clip="unwrap";st.effect.elapsed=0;st.effect.dur=st.unwrap;st.effect._erMorphType="potatomine";}
      }else if(st.phase==="unwrap"){
        board._detonatePotatoMine?.({...p,col:st.cell.col,row:st.cell.row,_nativeEscapePfBlastSpec:st.spec},-1);
        if(st.effect){const i=board.splats.indexOf(st.effect);if(i>=0)board.splats.splice(i,1);}
        st.effect=null;delete p._erMorphType;
        if(this.m_pfSpawnedCount<st.count)this.cppNativeEscapePfNext(board,p);
        else{
          delete p._nativeEscapePF;this.m_pfSpawnedCount=0;p.pfTimer=0;
          this.onPlantFoodEnded(board);
          p.m_state=10;p._nativeEscapePfRecovery={elapsed:Math.min(left,st.recover),duration:st.recover};
          return;
        }
      }else{
        delete p._nativeEscapePF;this.m_pfSpawnedCount=0;p.pfTimer=0;
        this.onPlantFoodEnded(board);return;
      }
      if(left<=0&&st.remaining>0)return;
    }
  }

  // PlantEscapeRoot::vfunc_87 @ 0xf1f6bc
  isPlantUntargetableLow() {
    // 0xf1f6bc: returns (m_plant->m_state == 12)
    const p = cppResolveEscapeRootEntity(this);
    return p && p.m_state === 12 ? 1 : 0;
  }

  // PlantEscapeRoot::vfunc_96 @ 0xf225c0
  syncPlantAnimRigClips(clipName = "", _board = null) {
    // 0xf225c0: handles PopAnim completion callbacks for "recover", "unwrap", and "unwrap_quick"
    const p = cppResolveEscapeRootEntity(this);
    if (!p) return 0;
    const key = String(clipName || "");
    if (key === "recover") {
      p.m_state = 11;
      return 1;
    }
    if (key === "unwrap") {
      p.m_state = 13;
      return 1;
    }
    if (key === "unwrap_quick") {
      this.m_swapTarget = null;
      p.m_state = 11;
      return 1;
    }
    return 0;
  }

  // PlantEscapeRoot::vfunc_104 @ 0xf23cc8 = !condition13 ONLY.
  // PlantGroup callers invoke this on each member, not a touch gate.
  canPlantSwapWithTarget(_unused=null,board=null) {
    const p=cppResolveEscapeRootEntity(this);
    return p&&!plantConditionTracker(board,p).has(13)?1:0;
  }

  // Source touch path f1dd44/f1f73c (distinct from v104).
  cppCanSwapEscapeTarget(targetPlant=null,board=null,tierProps=null){
    const p=cppResolveEscapeRootEntity(this);
    if(!nativeEscapeRootCanSelect(board,p))return 0;
    if(targetPlant){
      const targetTracker=plantConditionTracker(board,targetPlant);
      if(targetPlant.pfTimer>0||targetPlant.isInPlantFoodState||targetPlant._relocation||
        [1,2,13,14,15,16,20,21,22,23,24].some(id=>targetTracker.has(id)))return 0;
      if (
        targetPlant === p ||
        Number(targetPlant.hp || 0) <= 0 ||
        targetPlant.endangered ||
        targetPlant.isPad ||
        targetPlant.isVine ||
        targetPlant.isArmorPlant ||
        targetPlant.isMint ||
        targetPlant.isInstant ||
        targetPlant.invulnerable ||
        Number(targetPlant.frostStage || 0) >= 3 ||
        targetPlant.sheepedBy ||
        // The mod's firefly jar: the game lets Escape Root move it, which its developer calls a bug to be fixed in the
        // next update (user, 2026-12-23), so here the jar stays put.
        String(targetPlant.id || "").toLowerCase() === "firefly_jar"
      ) {
        return 0;
      }
      const props = cppResolveEscapeRootProps(board, p, null, tierProps);
      if (
        props.UnswappablePlants &&
        board &&
        typeof board._h2_evalListSpec === "function" &&
        board._h2_evalListSpec(props.UnswappablePlants, [targetPlant.id], targetPlant.frameworkChain || [])
      ) {
        return 0;
      }
    }
    return 1;
  }

  // PlantEscapeRoot::vfunc_107 @ 0xf1dbb0
  onAttackCycleStart(_board = null) {
    // 0xf1dbb0 -> sub_a9adb0 & sub_96c4d8: registers interactive touch & cursor swap delegates
    this.m_touchListenerActive = true;
    return 1;
  }

  // PlantEscapeRoot::vfunc_108 @ 0xf1e000
  onAttackCycleComplete(_board = null) {
    // 0xf1e000 -> sub_ab20e8 & sub_96cad4: unregisters interactive touch & cursor swap delegates
    this.m_touchListenerActive = false;
    return 1;
  }

  // PlantEscapeRoot::vfunc_110 @ 0xf1f670
  canTriggerAbilityNow(targetObj = null) {
    // 0xf1f670: returns (~targetObj->canFireWeaponAction() & 1)
    if (!targetObj) return 0;
    if (typeof targetObj.canFireWeaponAction === "function" && targetObj.canFireWeaponAction()) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantEscapeRoot } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
