/**
 * GridItemSpeaker.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSpeaker.
 * RTTI Inheritance: GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431560 (73 virtual slots)
 * Bound Solstice Entities: speaker
 * libSnowie OVERRIDES: helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540; helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268;
 * inherited vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38.
 */
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { damageSpeakerAdjacentPlants,startNativeBossSpeakerDrop } from "./GridSpeakerRuntime.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function resolveSnowieSpeakerEvent(board, owner, rawEventName) {
  // libSnowie sub_9d540 @ 0x9d540 (replaces sub_9dbedc) and libSnowie sub_9d268 @ 0x9d268 (replaces sub_9dbdb8):
  // checks ActionEventSubSystem remapping table before forwarding to orig_pvz2_0x9dbedc / orig_pvz2_0x9dbdb8.
  const sub = board && board.actionEventSubSystem;
  if (sub && typeof sub.remapEvent === "function") {
    return sub.remapEvent(owner, rawEventName);
  }
  return rawEventName;
}

function getSpeakerProps(instance, board) {
  // sub_d9a2c0 resolves GridItemSpeakerProps (Hitpoints 900, SonicDamageAmount 10, CanBeMowed false)
  const gidx = board && typeof board._h2_ensureGridIndex === "function"
    ? board._h2_ensureGridIndex()
    : null;
  const gm = gidx && gidx.byId ? gidx.byId.get(String(instance.id || "speaker").toLowerCase()) : null;
  return instance.props || (gm && gm.props) || {};
}

export class GridItemSpeaker extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431560",
    virtualSlotCount: 73,
    rttiChain: ["GridItemSpeaker", "GridItemBreakableTarget", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["speaker"],
    referencedClipsAndEvents: ["hit_ground", "onAnimEnded"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSpeaker" });
    this.m_speakerState = 0; // i32_15c
    this.m_pendingSpeakerState = -1; // i32_160
    this.m_dropElapsed = 0; // f32_180
    this.m_flags28 = 0; // i32_28
    this.m_damagePhaseMode = 2; // i32_24
  }

  // Updates board handle (+296 via sub_13f6218), chains to BoardEntity::vfunc_11 (0x628bf4),
  // and unregisters animation delegate via sub_9dbc20.
  // GridItemSpeaker::vfunc_11 @ 0xd9a41c
  onRemovingFromBoard(board) {
    this._removedFromBoard = true;
    this._delegateRegistered = false;
    if (typeof super.onRemovingFromBoard === "function") {
      return super.onRemovingFromBoard(board);
    }
    return undefined;
  }

  // Calls ModularRealObject::vfunc_12 (0x7befe8) and clears ground effect component (sub_13ef0ac).
  // GridItemSpeaker::vfunc_12 @ 0xd9a85c
  onRemovedFromBoardForGameObject(board) {
    this._groundEffectCleared = true;
    if (typeof super.onRemovedFromBoardForGameObject === "function") {
      return super.onRemovedFromBoardForGameObject(board);
    }
    return undefined;
  }

  // State 0 drop progression: accumulates m_dropElapsed (f32_180), activates ground effect at >= 0.15s,
  // transitions to state 2 at >= 1.0s; triggers queued m_pendingSpeakerState (i32_160) when in state 2.
  // GridItemSpeaker::vfunc_29 @ 0xd9a880
  updateObject(board, dt) {
    const step = Number(dt || 0);
    if (this.m_speakerState === 0) {
      this.m_dropElapsed += step;
      if (this.m_dropElapsed >= 0.15) {
        this._groundEffectActive = true;
      }
      if (this.m_dropElapsed >= 1.0) {
        this._groundEffectActive = false;
        this.playSpeakerStateAnimation(2, board);
      }
    }
    if(this.m_speakerState===1){
      this._speakerDropElapsed=Number(this._speakerDropElapsed??0)+step;
      const t=this._speakerDropElapsed,pam=this._speakerDropPam,api=globalThis.SolsticeAnimRig;
      this._nativeHazardPose={clip:"drop",time:t,oneShot:true};
      if(pam)board?._h5_stepPamPlaySampleEvents?.(this,pam,"drop",t,this.worldX);
      else if(!this._speakerDropSound&&t>=5/30){this._speakerDropSound=true;board?._playSfx?.("Play_Zomb_Zomboss_Eighties_SpeakerLand",this.col);}
      if(!this._landedImpactTriggered&&t>=this._speakerDropHitSec)this.onSpeakerLandedImpact("hit_ground",board);
      if(t>=this._speakerDropStopSec){this._nativeHazardPose=null;this.playSpeakerStateAnimation(2,board);}
    }
    if (this.m_pendingSpeakerState !== -1 && this.m_speakerState === 2) {
      const next = this.m_pendingSpeakerState;
      this.m_pendingSpeakerState = -1;
      this.playSpeakerStateAnimation(next, board);
    }
    if (typeof super.updateObject === "function") {
      return super.updateObject(board, dt);
    }
    return undefined;
  }

  // Always returns true (1): speaker is a crushable/active obstacle.
  // GridItemSpeaker::vfunc_52 @ 0xd9d864
  isCrushableOrActiveObstacle() {
    return true;
  }

  // Chains to GridItem::vfunc_55 (0x806e14) and pushes planting restriction reason code 22.
  // GridItemSpeaker::vfunc_55 @ 0xd9ac74
  evaluatePlantingRestrictions(_board, _plantId, restrictionList) {
    if (Array.isArray(restrictionList)) {
      restrictionList.push(22);
    }
    return false;
  }

  // Initializes HP from props (sub_d9a2c0), sets i32_24 = 2, i32_28 |= 4, enters state 0 ("idle"),
  // registers animation delegate (sub_9dbc20), resets f32_180 = 0 and i32_160 = -1.
  // GridItemSpeaker::vfunc_61 @ 0xd9a128
  setupAnimRig(board) {
    const b = this.m_board || board;
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(b);
    }
    const props = getSpeakerProps(this, b);
    const maxHp = Number(props.Hitpoints ?? 900);
    this.m_maxHp = maxHp;
    this.m_hp = maxHp;
    this.m_damagePhaseMode = 2;
    this.m_flags28 |= 4;
    this.m_dropElapsed = 0;
    this.m_pendingSpeakerState = -1;
    this._delegateRegistered = true;
    this.playSpeakerStateAnimation(0, b);
    return maxHp;
  }

  // Calls sub_d9a698 with position (f32_1c - f32_20, f32_20) and entity id (i32_18) to emit destruction effects.
  // GridItemSpeaker::vfunc_63 @ 0xd9a5e8
  onDestroyed(board) {
    const b = this.m_board || board;
    this._destroyedHandled = true;
    if (b && typeof b.playSound === "function") {
      const evt = resolveSnowieSpeakerEvent(b, this, "onAnimEnded");
      b.playSound(evt);
    }
    return true;
  }

  // Native 0xd9ac18 explicitly enters v72 state1 and clears flag2.
  // Actual POPANIM_EFFECTS_80S_SPEAKER drop starts0, sound5,
  // hit_ground8, STOP21 (all at 30fps). State0 is a distinct setup path.
  startNativeBossDrop(board){startNativeBossSpeakerDrop(board,this);}

  // v71 @0xd9b928: resolve PlantGroup at this grid cell, then
  // 0x1336b30(group,0x1000000000,0) iterates all members with height>=0,
  // directly calls Plant::Die 0x1273244. NOT camera shake or DamageInfo.
  onSpeakerLandedImpact(eventName,board){
    if(eventName!=="hit_ground"||this._landedImpactTriggered)return false;
    const b=this.m_board||board;
    this._landedImpactTriggered=true;
    for(const p of [...(b?.plants??[])]){
      if(p&&p.hp>0&&p.col===this.col&&p.row===this.row&&!isGridBackedPlant(p))removePlantDirect(b,p,{flags:2**36});
    }
    return true;
  }

  // State machine switch (0..4): 0 -> "idle" (loop), 1 -> "drop", 2 -> "idle", 3 -> "idle2", 4 -> "blast" (sub_d9b5bc).
  // Remaps event strings via libSnowie sub_9d540 / sub_9d268 when firing "onAnimEnded".
  // GridItemSpeaker::vfunc_72 @ 0xd9ace8
  playSpeakerStateAnimation(state, board) {
    const b = this.m_board || board;
    const s = Number(state ?? 0);
    this.m_speakerState = s;
    const endEvt = resolveSnowieSpeakerEvent(b, this, "onAnimEnded");
    switch (s) {
      case 0:
        this.m_flags28 = (this.m_flags28 | 1) & ~4;
        this._currentSpeakerClip = "idle";
        break;
      case 1:
        this.m_flags28 &= ~1;
        this._currentSpeakerClip = "drop";
        this._speakerOnAnimEnded = endEvt;
        break;
      case 2:
        this.m_flags28 &= ~1;
        this._currentSpeakerClip = "idle";
        break;
      case 3:
        this._currentSpeakerClip = "idle2";
        this._speakerOnAnimEnded = endEvt;
        break;
      case 4:
        this._currentSpeakerClip = "blast";
        this._speakerOnAnimEnded = endEvt;
        if(b) {
          damageSpeakerAdjacentPlants(b,this,this.props);
          this._speakerBlastTimer=6/30;
          b._playSfx?.("Play_Zomb_Zomboss_Eighties_SpeakerCabinet_Kick",this.col);
        }
        break;
      default:
        break;
    }
    return this._currentSpeakerClip;
  }
}
