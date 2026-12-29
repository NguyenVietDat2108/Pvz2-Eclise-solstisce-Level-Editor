/**
 * GridItemButter.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemButter.
 * RTTI Inheritance: GridItemButter -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: butter, plantfoodbutter
 * libSnowie overrides:
 *   - helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (state 1 "onButterSplatFinished" & state 4 "onButterSplatFaded")
 *   - helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (linkedEffect clip updates)
 *   - helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540 (state 3 active loop)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { gridTeamBits } from "./GridItemEffects.mjs";

function getButterProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}
function state(item,n) {
  // sub1008ad0 accepts 2 but stores state3 (1009034), animation2 loop.
  item.butterState=n===2?3:n;
  item._butterStateAt=Number(item.timer||0);
  item.activeClip=n===1?"animation":n===4?"animation3":"animation2";
}
function condition(board,z,id) {
  return Boolean(board._r4_hasZombieConditionEnum?.(z,id));
}
// Native predicate 1009cf4: opposing team, restricted type, death/flag
// checks, slot76, conditions freeze/stun/hypnotized, no Zomboss mech.
export function butterGridAllowsZombie(board,item,z,props=getButterProps(item)) {
  if(!z||z.hp<=0||z.bleedingOut||z.mowedDown||z.isDead)return false;
  const a=gridTeamBits(item,"griditem",1),b=gridTeamBits(z,"zombie");
  if(!(((a&2)&&(b&1))||((a&1)&&(b&2))))return false;
  if(props.ZombiesExcludeList&&!board._h2_evalGridRestriction?.(props.ZombiesExcludeList,z.id||z.typeName,z.classChain))return false;
  const st=z.cppState?.();
  if(Number.isInteger(st)&&st>=3&&st<=14&&((0x83f>>(st-3))&1))return false;
  if(z.cppFlagByte?.(0x173,1)||z.cppFlagByte?.(0x171,4)||z.isZombieInBleedOutState?.())return false;
  if(condition(board,z,1)||condition(board,z,2)||condition(board,z,23)||z.freezeTimer>0||z.stunTimer>0||z.hypnotized)return false;
  if(z.isZombossMech||z.classChain?.includes("ZombieZombossMech"))return false;
  return true;
}

// Mask2 query 86f2ec -> 86f180 -> predicate 86eb90 uses BoardEntity
// footprint (628308), not pixel radius nor collision rectangle.
export function butterGridContainsZombie(board,item,z) {
  const x=Number(z.posX??z.boardX??board._screenToBoardX?.(z.x));
  const y=Number(z.posY??z.boardY??(222+76*z.row));
  const col=Math.floor((x-200)/64),row=Math.floor((y-160)/76);
  const ext=z.getGridExtents?.()||{mX:1,mY:1};
  return item.col>=col&&item.col<col+Number(ext.mX??1)&&item.row<=row&&item.row>row-Number(ext.mY??1);
}

// 1009dd0 constructs DamageInfo with grid actor, saved amount/flags,
// Buttercup family tags. Every ZConditions entry receives saved duration
// and resistancePiercing from v47 (1027bc0 ldr s0,[x0,#0x148]).
export function damageButterGridZombie(board,item,z,props=getButterProps(item)) {
  const tags=item._butterSourceTags||[];
  const opts={attacker:item,sourceTags:tags,resistancePiercing:Number(item.butterResistancePiercing||0),damageFlags:item.butterDamageFlags||0};
  board._damageZombie?.(z,Number(item.butterDamage||0),false,[],false,opts);
  for(const c of props.ZConditions||[]) {
    if(c?.Condition&&c.Condition!=="none")board._applyZombieCondition?.(z,c.Condition,Number(item.butterConditionDuration||0),opts);
  }
}

// 10089f4 stores exact lifetime/damage/duration, optional weak-target
// application, and resets creation time; 100733c refreshes through state2,
// 1007400 starts state1. Caller sets fresh-only flags/resistance first.
export function configureButterGridItem(board,item,{damage=0,lifetime=0,conditionDuration=0,resistancePiercing=0,
    damageFlags=0,teamFlags=undefined,source=null,targetZombie=null,refresh=false}={}) {
  if(!item)return null;
  if(!refresh) {
    if(Number.isFinite(teamFlags))item.teamFlags=teamFlags;
    item.butterResistancePiercing=Number(resistancePiercing);
    item.butterDamageFlags=damageFlags;
  }
  item.butterDamage=Number(damage);
  item.butterLifetime=Number(lifetime);
  item.butterConditionDuration=Number(conditionDuration);
  item._butterCreatedAge=Number(item.timer||0);
  const buttercupType=board.plantMap?.get("buttercup");
  item._butterSourceTags=buttercupType?.families||source?.families||source?.sourceTags||item._butterSourceTags||[];
  if(targetZombie&&butterGridAllowsZombie(board,item,targetZombie))damageButterGridZombie(board,item,targetZombie);
  state(item,refresh?2:1);
  return item;
}
function clipSpan(board,item,clip,frames) {
  const pam=item.popAnim&&board._getPam?.("popanim",item.popAnim);
  const start=pam?.labels?.find(([,label])=>label===clip)?.[0];
  if(Number.isInteger(start)&&pam?.stopFrames?.some(f=>f>=start))return nativePamStopSpan(pam,clip,frames);
  // Only known stock BUTTERCUP_BUTTER carries the verified compact STOP
  // metadata; unknown custom PAM must load before its callback deadline.
  return String(item.popAnim||"").toUpperCase()==="POPANIM_EFFECTS_BUTTERCUP_BUTTER" ? frames/30 : Infinity;
}
export function butterGridPose(item,board) {
  const s=item.butterState||0;
  if(!s)return null;
  return {clip:item.activeClip||"animation2",time:Math.max(0,Number(item.timer||0)-Number(item._butterStateAt||0)),oneShot:s!==3};
}

// slot29 1009aa4: only state3 runs expiry + contact. Even the frame
// where lifetime expires still runs sub1009b58 once. All eligible
// distinct targets in the returned vector receive damage/conditions.
export function stepNativeButterGridItem(board,item,props=getButterProps(item)) {
  const age=Number(item.timer||0);
  if(item.butterState===1&&age-Number(item._butterStateAt||0)>=clipSpan(board,item,"animation",12))state(item,2);
  if(item.butterState===4) {
    if(age-Number(item._butterStateAt||0)>=clipSpan(board,item,"animation3",29)) {
      item.onRemovingFromBoard?.(board);
      item.unregisterFromBoardManager?.(board);
      const index=board.gridItems.indexOf(item);
      if(index>=0)board.gridItems.splice(index,1);
    }
    return;
  }
  if(item.butterState!==3)return;
  if(age-Number(item._butterCreatedAge||0)>Number(item.butterLifetime||0))state(item,4);
  let hit=false;
  for(const z of [...(board.zombies||[])]) {
    if(!butterGridContainsZombie(board,item,z)||condition(board,z,3)||z.butterTimer>0||
      !butterGridAllowsZombie(board,item,z,props))continue;
    damageButterGridZombie(board,item,z,props);
    board._playSfx?.("Play_Splat",item.col);
    hit=true;
  }
  if(hit)state(item,4);
}

export class GridItemButter extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24445b0",
    virtualSlotCount: 68,
    rttiChain: ["GridItemButter","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["butter","plantfoodbutter"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemButter" });
    this.butterState = 0;
    this.butterLifetime = 0;
    this.butterDamage = 0;
    this.butterConditionDuration = 0;
    this._hasLinkedEffect = false;
  }

  // GridItemButter::vfunc_29 @ 0x1009aa4
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    stepNativeButterGridItem(board,this);

  }

  // GridItemButter::vfunc_44 @ 0x100a2c0
  getRenderOrder() {
    // Mirrors sub_abb938(400010, floor((y - 160) / 76), floor((x - 200) * 0.015625))
    const rowIdx = Number(this.row ?? Math.floor(((this.boardY || 160) - 160) / 76));
    const colIdx = Number(this.col ?? Math.floor(((this.boardX || 200) - 200) * 0.015625));
    return 400010 + (5 - rowIdx) * -16000 + colIdx;
  }

  // GridItemButter::vfunc_47 @ 0x1027bc0 returns +0x148 float.
  onEntityTriggeredHazard() { return Number(this.butterResistancePiercing||0); }

  // GridItemButter::vfunc_50 @ 0x1027bc8
  isDestroyableObstacle() {
    return false;
  }

  // GridItemButter::vfunc_57 @ 0x10094a0
  onRemovedAudioCleanup(board) {
    if (this.butterState !== 4) state(this,4);
  }

  // GridItemButter::vfunc_61 @ 0x10094b8
  setupAnimRig(board) {
    const props = getButterProps(this);
    if (props.LinkedEffect) {
      this._hasLinkedEffect = true;
      this.linkedEffect = props.LinkedEffect;
    }
    this.popAnimName = props.PopAnim || "POPANIM_EFFECTS_BUTTERCUP_BUTTER";
    this.butterState=0;
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    return true;
  }
}
