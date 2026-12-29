import { nativePlantActionDamage,plantConditionTracker } from "./PlantConditionTracker.mjs";
import {fireNativeIndexedPlantAction} from "../projectiles/NativeProjectileSpawn.mjs";
import {nativePlantGroundPoint} from "../projectiles/NativeLobLaunch.mjs";
import {beginNativeGuacodileRush} from "../projectiles/GuacodileProjectile.mjs";
import {removePlantDirect} from "./NativePlantRemoval.mjs";
import {snowieOwnerTeam} from "../core/SnowieActionEventSubsystem.mjs";
import {beginNativeProjectileToss,nativePlantTossEligible} from "../zombies/NativeCannonToss.mjs";
import {nativeRigStopSeconds,nativeClipName} from "../anim/NativeRigVariants.mjs";
import {NativeSpritePlayback} from "../pam/NativeSpritePlayback.mjs";
import {adoptNativeRigPlayback,clearNativeRigSamples,nativePamSampleCommandAllowed} from "../anim/NativeRigSamples.mjs";
// PlantGuacodile.mjs
// Pure ES6 implementation of libPVZ2.so PlantGuacodile.
// RTTI Inheritance: PlantGuacodile -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2446698 (121 virtual slots)
// Bound Solstice Entities: guacodile, custom_guacodile

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_PF_PLAY_COUNT = 4;
const DEFAULT_PF_CLIP_DUR_SEC = 55.0 / 30.0;
const DEFAULT_PF_FIRE_EVENT_SEC = 38.0 / 30.0;


function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutConsts() {
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const cellW = Number(L.CELL_W || 82.0);
  const cellH = Number(L.CELL_H || 97.6);
  return {
    LAWN_X: Number(L.LAWN_X || 457.0),
    LAWN_Y: Number(L.LAWN_Y || 128.0),
    CELL_W: cellW,
    CELL_H: cellH,
    COLS: Number(L.COLS || 9),
    PLANT_CELL_Y: Number(L.PLANT_CELL_Y || (62.0 / 76.0)),
    BOARD_TO_PX: Number(L.BOARD_TO_PX || (cellW / 64.0)),
  };
}

function cppIsPlantIncapacitatedOrRemoving(p) {
  // sub_1271940 @ 0x1271940 (incapacitated/frozen/sheeped) + (m_plant->flags_0x28 & 4)
  if (!p || p.isDead || p.hp <= 0) return true;
  if (p.rushing || p._guacRushState || p.rushedOnce) return true;
  // 1271940 reads only tracker bytes +6 and +14(hex): icecubed
  // and groupicecubed. Caller tested actor +28 bit2 separately.
  const t=plantConditionTracker(p.m_board,p);
  return Boolean(t?.has(6)||t?.has(20)||(Number(p._plantFlags28||0)&4));
}

function cppIsPlantFoodActive(self, p) {
  // PlantFramework::vfunc_39: checks active Plant Food state
  return Boolean((self && self.m_pfActive) || (p && (p.pfTimer || 0) > 0));
}

function cppHasLilyPadAtCell(board, p, col, row) {
  // sub_80cf74 @ 0x80cf74: checks GridItemLilyPad / pad presence at grid cell (col, row)
  if (!board) return false;
  if (Array.isArray(board.plants)) {
    const hasPlantPad = board.plants.some(
      (op) => op && op !== p && op.col === col && op.row === row && Boolean(op.isPad)
    );
    if (hasPlantPad) return true;
  }
  if (Array.isArray(board.gridItems)) {
    return board.gridItems.some(
      (gi) => gi && gi.col === col && gi.row === row && String(gi.id || "").toLowerCase() === "lilypad"
    );
  }
  return false;
}

function cppIsWaterCellOnBoard(board, col) {
  // sub_aa3074 @ 0xaa3074: checks whether grid cell is in Big Wave Beach tide water
  if (!board || typeof board.tideCol !== "number") return false;
  return col >= board.tideCol;
}

function cppStartGuacodileLaneRush(self, board) {
  // sub_df8550 @ 0xdf8550 + sub_df903c @ 0xdf903c: initiates Guacodile special2 leap -> GuacodileProjectile rush
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || !self.canPlantTriggerRush()) return 0;
  if (cppIsPlantIncapacitatedOrRemoving(p) || cppIsPlantFoodActive(self, p)) {
    return 0;
  }
  // df8550 selects action 1, immediately allocates the projectile,
  // subtracts 15 BU from its X, plays special2 and invalidates the plant.
  const pr=fireNativeIndexedPlantAction(b,p,1,nativePlantGroundPoint(b,p));
  p._nativeActionIndex=-1;p.m_activeActionIndex=-1;
  if(!pr)return 0;
  pr.x-=15*cppGetLayoutConsts().BOARD_TO_PX;
  beginNativeGuacodileRush(b,pr);
  p.rushedOnce=true;
  removePlantDirect(b,p,{countLoss:false,graveyard:false});
  return 1;
}

function cppSpawnGuacodileProjectile(self,board,forcePlantFood=false,actionArg=0){
  // df8d34 uses ordinary indexed action; PF temporarily forces index1,
  // adds exactly +60 BU to allocated X and ORs damage flag bit12.
  const p=cppResolvePlantEntity(self),b=board||p?.m_board;
  if(!p||!b)return null;
  const isPf=Boolean(forcePlantFood||cppIsPlantFoodActive(self,p));
  const index=isPf?1:Math.max(0,Number(actionArg??0)|0);
  const old=p._nativeActionIndex;
  const pr=fireNativeIndexedPlantAction(b,p,index,nativePlantGroundPoint(b,p));
  p._nativeActionIndex=isPf?-1:old;
  if(!pr)return null;
  if(isPf){
    p.m_activeActionIndex=-1;
    pr.x+=60*cppGetLayoutConsts().BOARD_TO_PX;
    if(!pr.damageFlags?.includes("plantfood"))(pr.damageFlags??=[]).push("plantfood");
    pr.isPfShot=true;
  }
  return pr;
}

function nativeGuacEligible(board,p,z,query,row=-1){
  if(!z||!(z.hp>0)||z.bleedingOut||z.mowedDown||(row>=0&&z.row!==row))return false;
  const a=snowieOwnerTeam(p,"plant"),b=snowieOwnerTeam(z,"zombie");
  if(!((a&1&&b&2)||(a&2&&b&1)))return false;
  if(z.isEligibleZombieTarget?.(p)===false)return false;
  const zr=board._getZombieCollisionRectBoard?.(z);
  return !!(zr&&board._rectsOverlapStrictBoard?.(query,zr));
}

function playNativeGuacPfClip(self,board,p){
    const st=p._nativeGuacPf;if(!st)return;
    st.time=0;
    st.cursor=new NativeSpritePlayback(st.pam,st.start,(cmd,arg)=>{
      if(!board.plants?.includes(p))return false;
      if(cmd==="use_action"){self.onPlantDying(board,0,1);return;}
      if(nativePamSampleCommandAllowed(p,cmd)&&arg)board._playSfx?.(arg,p.col);
    },{board});
    adoptNativeRigPlayback(p,st.pam,st.key,st.cursor,0,st);
  }

export class PlantGuacodile extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446698",
    virtualSlotCount: 121,
    rttiChain: ["PlantGuacodile", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["guacodile", "custom_guacodile"],
    referencedClipsAndEvents: ["special2_projectile"],
  });

  constructor(plantEntity, className = "PlantGuacodile") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    this.m_pfActive = false;
    this._guacDispatchingRush = false;
  }

  // PlantGuacodile::vfunc_18 @ 0xdf8d34
  onPlantDying(board = null, _actionArg = 0, isPlantFoodOverride = 0) {
    // 0xdf8d34: weapon projectile spawn hook; spawns Actions[1] GuacodileProjectile during Plant Food
    // or Actions[0] GuacodileDefault pit during normal ranged attack (Tier 3)
    return cppSpawnGuacodileProjectile(this, board, Boolean(isPlantFoodOverride),_actionArg);
  }

  // PlantGuacodile::vfunc_34 @ 0xdf8318
  onPlantStateReset(board = null) {
    // 0xdf8318: checks !sub_1271940(m_plant), (flags_0x28 & 4) == 0, !vfunc_39(),
    // queries m_plant->vfunc_20 body collision rect on m_row via sub_86f340, and triggers lane rush sub_df8550
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const col = Number(p.col || 0);
    p._inWaterNoPad = cppIsWaterCellOnBoard(b, col) && Boolean(this.isPlantOnWaterTile(b));
    if (cppIsPlantIncapacitatedOrRemoving(p) || cppIsPlantFoodActive(this, p) || !this.canPlantTriggerRush()) {
      return 0;
    }
    if (typeof b._getPlantCollisionRectBoard !== "function" || typeof b._rectsOverlapStrictBoard !== "function") {
      return 0;
    }
    const guBodyRectB = b._getPlantCollisionRectBoard(p);
    const hitZombie=Array.isArray(b.zombies)&&b.zombies.some(z=>nativeGuacEligible(b,p,z,guBodyRectB,p.row));
    if (hitZombie) {
      return cppStartGuacodileLaneRush(this, b);
    }
    return 0;
  }

  // PlantGuacodile::vfunc_40 @ 0xdf8720
  isInstantOrSingleUsePlant() {
    // 0xdf8720: returns 1 (eligible to receive Plant Food)
    return 1;
  }

  // PlantGuacodile::vfunc_41 @ 0xdf8728
  activatePlantFood(board = null, tierProps = null, pfCtx = null) {
    // 0xdf8728: calls PlantFramework::vfunc_41 (0x7c8834, PlantFoodPlayCount = 4 plays of "plantfood"),
    // resolves GuacodileProps (sub_61ec48), queries Actions[1].RectTriggerRange via sub_86f340,
    // tosses qualifying ground zombies via ZombieTosserSubSystem (sub_69e624 / sub_69f640) to plantX + 128 BU,
    // and deals Actions[1] damage via sub_1272260
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return 0;

    const L = cppGetLayoutConsts();
    const cx = (pfCtx && typeof pfCtx.cx === "number")
      ? pfCtx.cx
      : (typeof p.worldX === "number" ? p.worldX : (L.LAWN_X + (Number(p.col || 0) + 0.5) * L.CELL_W));
    const rigApi = (pfCtx && pfCtx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pam = (pfCtx && pfCtx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const pfAct = (pfCtx && pfCtx.pfActG) || (p.actions && p.actions[1]) || null;
    const rr=pfAct?.RectTriggerRange,at=nativePlantGroundPoint(b,p);
    if(rr){
      const query={mX:Math.trunc(Math.fround(at.x+Number(rr.mX??0))),mY:Math.trunc(Math.fround(at.y+Number(rr.mY??0))),mWidth:Number(rr.mWidth??0),mHeight:Number(rr.mHeight??0)};
      const tossDmg=nativePlantActionDamage(b,p,pfAct.Damage??0);
      for(const gz of b.zombies??[]){
        if(!nativeGuacEligible(b,p,gz,query,-1))continue;
        // df8854/df8858 constants (128,0),150; df8878 1 second.
        if(nativePlantTossEligible(gz,0,false)&&!gz.cppZombieFlag?.(10))
          beginNativeProjectileToss(b,gz,0,150,1,p,{x:Math.fround(at.x+128),y:at.y,z:at.z});
        if(tossDmg!==0)b._damageZombie?.(gz,tossDmg,true,[],false,{damageFlags:pfAct.DamageFlags??[],instigator:p});
      }
    }

    const playCnt = Math.max(1, Number((tierProps && tierProps.PlantFoodPlayCount) || DEFAULT_PF_PLAY_COUNT));
    const stock=["guacodile","custom_guacodile"].includes(String(p.id).toLowerCase());
    const oneClipDur=(pam?nativeRigStopSeconds(pam,"plantfood"):null)??(stock?DEFAULT_PF_CLIP_DUR_SEC:null);
    const fireEvtSec=rigApi?.getClipEventTime?.(pam,"plantfood",["use_action"],stock?DEFAULT_PF_FIRE_EVENT_SEC:null);
    const key=nativeClipName(pam,"plantfood"),clip=key&&pam.clips[key];
    const rawPlay=pam?.nativeSpritePlayback?.version===1&&Number.isInteger(clip?.start);
    if(!(oneClipDur>0)||(!rawPlay&&fireEvtSec==null)){
      (b._nativeGuacMissingPam??=new Set()).add(String(p.id)+":plantfood");return 1;
    }

    this.m_pfActive = true;
    p._pfClipSeq = [{ clip: "plantfood", dur: playCnt * oneClipDur, loop: true, oneLoopDur: oneClipDur }];
    p.pfTimer = playCnt * oneClipDur;
    p.pfElapsed = 0;

    if(rawPlay){
      // Native Plant::1277aec drives repeated actual rig Play/STOP.
      // Deliver the launch from the real use_action command, not a second
      // detached wall-clock timer. Raw cursor remains simulation-owned.
      p._nativeGuacPf={pam,key,start:clip.start,remaining:playCnt,oneClipDur,cursor:null,time:0};
      playNativeGuacPfClip(this,b,p);
      return 1;
    }
    if (Array.isArray(b.pendingAmbushActions)) {
      for (let li = 0; li < playCnt; li++) {
        b.pendingAmbushActions.push({
          rem: li * oneClipDur + fireEvtSec,
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            this.onPlantDying(b, 0, 1);
          },
        });
      }
      b.pendingAmbushActions.push({
        rem: playCnt * oneClipDur,
        fn: () => {
          this.m_pfActive = false;
        },
      });
    }
    return 1;
  }

  cppStepPlantFood(board,dt){
    const p=cppResolvePlantEntity(this),st=p?._nativeGuacPf;
    if(!st)return false;
    if(!board.plants?.includes(p)){
      clearNativeRigSamples(p,st);delete p._nativeGuacPf;this.m_pfActive=false;return false;
    }
    const fps=Number(st.pam.fps||st.pam.mainSpriteFps||30),factor=plantConditionTracker(board,p)?.animationFactor??1;
    const frames=Math.fround(Math.fround(dt*factor)*fps),whole=Math.floor(frames);
    const advance=delta=>{
      st.cursor.advanceStep(delta,()=>false);
      if(st.cursor.done){
        if(--st.remaining<=0){
          clearNativeRigSamples(p,st);delete p._nativeGuacPf;this.m_pfActive=false;p.pfTimer=0;return false;
        }
        playNativeGuacPfClip(this,board,p);
      }
      return true;
    };
    for(let i=0;i<whole;i++)if(!advance(1))return true;
    const remainder=Math.fround(frames-whole);
    if(remainder>0&&!advance(remainder))return true;
    st.time=st.cursor.relativeSeconds;
    adoptNativeRigPlayback(p,st.pam,st.key,st.cursor,st.time,st);
    // Keep PF state live when actual condition-driven animation or
    // built-in PAM delay postpones STOP beyond the nominal duration.
    p.pfTimer=Math.max(1/(fps*256),st.remaining*st.oneClipDur-st.time);
    return true;
  }

  // PlantGuacodile::vfunc_66 @ 0xdf9110
  isPlantOnWaterTile(board = null) {
    // 0xdf9110: gets plant grid coords via sub_10b035c, checks sub_80cf74(col, row) for GridItemLilyPad,
    // and returns 1 when NO Lily Pad is present (0 when planted on a Lily Pad)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) return 1;
    return cppHasLilyPadAtCell(b, p, Number(p.col || 0), Number(p.row || 0)) ? 0 : 1;
  }

  // PlantGuacodile::vfunc_68 @ 0x10123b0
  canPlantTriggerRush() {
    // 0x10123b0: returns constant 1
    return 1;
  }

  // PlantGuacodile::vfunc_77 @ 0xdf8e24
  getWeaponSpawnOffset(board = null, damageFlags = 0) {
    // 0xdf8e24: PlantFramework::OnTakeDamage override; when (damageInfo->flags_0x11 & 1) == 0,
    // !sub_1271940(m_plant), (flags_0x28 & 4) == 0, and !vfunc_39(), calls sub_7ca164 and triggers rush sub_df8550
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    if ((Number(damageFlags || 0) & (1<<8)) === 0 && !(Number(p._plantFlags28||0)&4) && !cppIsPlantIncapacitatedOrRemoving(p) && !cppIsPlantFoodActive(this, p)) {
      return cppStartGuacodileLaneRush(this, b);
    }
    return 0;
  }

  // PlantGuacodile::vfunc_84 @ 0xdf8fe8
  canPlantPerformAttackNow(board = null) {
    // 0xdf8fe8: crush / forced rush reaction; if !sub_1271940(m_plant), (flags_0x28 & 4) == 0, and !vfunc_39(),
    // triggers lane rush sub_df8550 and returns 1
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p && b && !cppIsPlantIncapacitatedOrRemoving(p) && !cppIsPlantFoodActive(this, p)) {
      cppStartGuacodileLaneRush(this, b);
    }
    return 1;
  }

  // PlantGuacodile::vfunc_110 @ 0xdf8678
  canTriggerAbilityNow(board = null) {
    // 0xdf8678: checks sub_aa3074 (is water cell) and sub_80cf74 (has Lily Pad);
    // returns 0 when submerged in water without a Lily Pad and not in Plant Food, else returns 1
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) return 0;
    const col = Number(p.col || 0);
    const isWater = cppIsWaterCellOnBoard(b, col);
    const missingLilyPad = Boolean(this.isPlantOnWaterTile(b));
    if (isWater && missingLilyPad && !cppIsPlantFoodActive(this, p)) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGuacodile } }]);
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
