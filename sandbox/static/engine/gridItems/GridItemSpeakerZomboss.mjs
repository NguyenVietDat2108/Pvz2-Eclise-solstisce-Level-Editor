/**
 * GridItemSpeakerZomboss.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSpeakerZomboss.
 * RTTI Inheritance: GridItemSpeakerZomboss -> GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431948 (73 virtual slots)
 * Bound Solstice Entities: speaker_zomboss
 */
import { damageSpeakerAdjacentPlants, launchZombossSpeakerShockWave } from "./GridSpeakerRuntime.mjs";
import { GridItemSpeaker } from "./GridItemSpeaker.mjs";

// libSnowie sub_9d268 (0x9d268) / sub_9d540 (0x9d540):
// ActionEventSubSystem string-key remap before forwarding to orig_pvz2_0x9dbdb8 / orig_pvz2_0x9dbedc.
function remapActionEvent(entity, eventName) {
  const sys = entity && entity.m_board && entity.m_board._actionEventSubSystem;
  if (sys && typeof sys.remapEventName === "function") {
    return sys.remapEventName(entity.className || "GridItemSpeakerZomboss", eventName);
  }
  return eventName;
}

export class GridItemSpeakerZomboss extends GridItemSpeaker {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431948",
    virtualSlotCount: 73,
    rttiChain: [
      "GridItemSpeakerZomboss",
      "GridItemSpeaker",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["speaker_zomboss"],
    referencedClipsAndEvents: ["hit_ground", "use_action", "onAnimEnded", "onFlashEnded"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSpeakerZomboss" });
    this.m_speakerState = 0; // +0x15c
    this.m_pendingPostDropBlast = false; // +0x184
  }

  // GridItemSpeakerZomboss::vfunc_29 @ 0xd9ce58
  updateObject(board, dt) {
    // 0xd9ce58: if (u8_184 != 0 && i32_15c == 2) transition to state 5 (flash) and clear pending flag.
    if (this.m_pendingPostDropBlast && this.m_speakerState === 2) {
      this.playSpeakerStateAnimation(5, board);
      this.m_pendingPostDropBlast = false;
    }
    super.updateObject(board,dt);
    return this.m_speakerState;
  }

  // GridItemSpeakerZomboss::vfunc_61 @ 0xd9c214
  setupAnimRig(board) {
    // 0xd9c214: clears u8_184 (+0x184) and delegates to GridItemSpeaker::vfunc_61 (0xd9a128).
    // libSnowie sub_9d268 (0x9d268) & sub_9d540 (0x9d540): event-name resolution for speaker callbacks.
    this.m_pendingPostDropBlast = false;
    this.m_speakerState = 0;
    const mapped = remapActionEvent(this, "hit_ground");
    this._lastSetupEvent = mapped;
    if (typeof super.setupAnimRig === "function") {
      return super.setupAnimRig(board);
    }
    return true;
  }

  // GridItemSpeakerZomboss::vfunc_71 @ 0xd9cb10
  onSpeakerLandedImpact(board, eventName = "use_action") {
    // 0xd9cb10: matches "use_action" (10 bytes), resolved through libSnowie sub_9d268 (0x9d268) / sub_9d540 (0x9d540).
    const resolved = remapActionEvent(this, eventName);
    if (resolved === "use_action") {
      return Boolean(launchZombossSpeakerShockWave(board,this,this.props));
    }
    return false;
  }

  // GridItemSpeakerZomboss::vfunc_72 @ 0xd9c228
  playSpeakerStateAnimation(state, board) {
    // 0xd9c228: switch on state (0..5), stores i32_15c (+0x15c); callbacks "onAnimEnded" / "onFlashEnded"
    // routed via libSnowie sub_9d268 (0x9d268) / sub_9d540 (0x9d540).
    const s = Math.trunc(Number(state) || 0);
    this.m_speakerState = s;
    // Jump table @ 0x1bf32f8: state2 idle, 3 idle2, 4 blast+scan,
    // 5 flash (onFlashEnded). State0 idle is the separate falling state.
    const stateClip = {0:"idle",1:"idle",2:"idle",3:"idle2",4:"blast",5:"flash"}[s]||"idle";
    this._speakerClip=stateClip;
    this._speakerEvent=remapActionEvent(this,s===5?"onFlashEnded":"onAnimEnded");
    if(board&&this.m_board==null)this.m_board=board;
    if(s===4&&board) {
      damageSpeakerAdjacentPlants(board,this,this.props);
      this._speakerBlastTimer=6/30;
      board._playSfx?.("Play_Zomb_Zomboss_Eighties_SpeakerCabinet_Kick",this.col);
    }
    if(s===5&&board) {
      this._speakerFlashTimer=100/30;
      this._speakerFlashElapsed=0;
    }

    return stateClip;
  }
}
