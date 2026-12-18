/**
 * ZombossEightiesDropSpeakerActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesDropSpeakerActionHandler.
 * RTTI Inheritance: ZombossEightiesDropSpeakerActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee248 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossEightiesDropSpeakerActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesDropSpeakerActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_targetLoc = { mX: 0, mY: 0 };
    this.m_timeToDropSpeaker = 3.4028235e38;
  }

  // sub_b39890 (0xb39890): ZombieZombossMech_Eighties::GetRtClass descriptor
  resolveZombieZombossMechEightiesGetRtClass() {
    return "ZombieZombossMech_Eighties";
  }

  // sub_1485d4c (0x1485d4c): ZombieActionHandler::GetOwnerZombie
  getOwnerZombie(zombie) {
    const owner = zombie || this.m_zombie || null;
    if (!owner) return null;
    const targetCls = this.resolveZombieZombossMechEightiesGetRtClass();
    if (typeof owner.rtDynamicCast === "function") {
      return owner.rtDynamicCast(targetCls) || owner;
    }
    return owner;
  }

  // sub_b3ef58 (0xb3ef58): resolve ZombossEightiesDropSpeakerActionDefinition
  resolveResolveZombossEightiesDropSpeakerActionDefinition(actionState = null) {
    return (actionState && actionState.def) || this.m_definition || null;
  }

  // sub_b3ba50 (0xb3ba50) & sub_b3bb58 (0xb3bb58): spawn / fade out Zomboss speaker target reticle on tile
  resolveSpawnFadeOut(mech, targetLoc, reticleDuration) {
    if (mech) {
      mech._speakerReticle = { mX: targetLoc.mX, mY: targetLoc.mY, dur: reticleDuration, active: true };
    }
    return mech && mech._speakerReticle;
  }

  // sub_b3bb58 @ 0xb3bb58
  updateZombossEightiesDropSpeakerActionHandlerInternal(mech) {
    if (mech && mech._speakerReticle) {
      mech._speakerReticle.active = false;
      mech._speakerReticle = null;
    }
  }

  // sub_10b0608 (0x10b0608): BoardEntity::PlaySound
  playSoundEvent(board, eventName) {
    if (board && typeof board._playSfx === "function" && eventName) {
      board._playSfx(eventName);
    }
  }

  // sub_b3f150 (0xb3f150): sync Zomboss phase animation speed and compute m_timeToDropSpeaker
  resolveSyncZombossPhase(board, mech, def) {
    const curTime = Number((board && board.simTime) || 0);
    const delay = Number((def && typeof def.getField === "function" && def.getField("ReticleLeadTime")) ?? 1.15);
    this.m_timeToDropSpeaker = curTime + Math.max(0.2, delay);
    if (mech && typeof mech.ensureAnimRig === "function") {
      mech.ensureAnimRig();
    }
    return this.m_timeToDropSpeaker;
  }

  // sub_aa230c (0xaa230c) & sub_d9ac18 (0xd9ac18): Board::AddGridItemAt("speaker", col, row) and enable falling speaker state
  resolveBoardAddGridItemAtSpeaker(board, col, row) {
    if (!board || typeof board.spawnGridItem !== "function") return null;
    const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    const spkMeta = gridIdx && gridIdx.speakerZombossMeta;
    const itemId = (spkMeta && spkMeta.id) || "eighties_speaker";
    return board.spawnGridItem(itemId, col, row);
  }

  // sub_d9ac18 @ 0xd9ac18
  updateZombossEightiesDropSpeakerActionHandlerInternalSecondary(speakerItem) {
    if (speakerItem && typeof speakerItem === "object") {
      speakerItem._droppedByZomboss = true;
    }
    return speakerItem;
  }

  // sub_1485fec (0x1485fec): ZombieActionHandler::SetDone
  markActionCompleted(board, mech, actionState) {
    return this.finishAction(board, mech, actionState);
  }

  // vfunc_16 @ 0xb3f034
  startAction(board, zombie, actionState) {
    super.startAction(board, zombie, actionState);
    const { COLS, ROWS, clamp } = getApkShared();
    // Bridges sub_1485d4c (0x1485d4c) + sub_b39890 (0xb39890)
    const mech = this.getOwnerZombie(zombie);
    const def = this.resolveResolveZombossEightiesDropSpeakerActionDefinition(actionState);
    const minC = clamp(Number((def && typeof def.getField === "function" && def.getField("FireMinColumn")) ?? 4), 0, COLS - 2);
    const maxC = clamp(Number((def && typeof def.getField === "function" && def.getField("FireMaxColumn")) ?? 6), minC, COLS - 2);
    // MT19937 uniform grid column {Min, Max} & uniform row {Min, Max}
    const randCol = minC + Math.floor(Math.random() * (maxC - minC + 1)); // MT19937 uniform
    const randRow = Math.floor(Math.random() * ROWS); // MT19937 uniform
    this.m_targetLoc = { mX: randCol, mY: randRow };
    const reticleDur = Number((def && typeof def.getField === "function" && def.getField("ReticleDuration")) ?? 1.2);
    this.resolveSpawnFadeOut(mech, this.m_targetLoc, reticleDur);
    this.playSoundEvent(board, "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    return this.resolveSyncZombossPhase(board, mech, def);
  }

  // vfunc_17 @ 0xb3f230
  updateAction(board, zombie, _dt, actionState) {
    // Bridges sub_1485d4c (0x1485d4c) + sub_b39890 (0xb39890)
    const mech = this.getOwnerZombie(zombie);
    const isStunned = Boolean(mech && ((mech.stunTimer && mech.stunTimer > 0) || mech.empStunTimer > 0));
    if (isStunned) {
      this.updateZombossEightiesDropSpeakerActionHandlerInternal(mech);
      return 0;
    }
    const curTime = Number((board && board.simTime) || 0);
    if (curTime >= this.m_timeToDropSpeaker) {
      const spk = this.resolveBoardAddGridItemAtSpeaker(board, this.m_targetLoc.mX, this.m_targetLoc.mY);
      this.updateZombossEightiesDropSpeakerActionHandlerInternalSecondary(spk);
      this.updateZombossEightiesDropSpeakerActionHandlerInternal(mech);
      this.m_timeToDropSpeaker = 3.4028235e38;
      this.markActionCompleted(board, mech, actionState);
      return 1;
    }
    return 0;
  }

  executeAction(board, z, actState, ctx) {
    const { COLS, ROWS, clamp } = getApkShared();
    const { def } = ctx;
    const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    const spkMeta = gridIdx && gridIdx.speakerZombossMeta;
    if (spkMeta) {
      const minC = clamp(Number(def.getField("FireMinColumn") ?? 4), 0, COLS - 2);
      const maxC = clamp(Number(def.getField("FireMaxColumn") ?? 6), minC, COLS - 2);
      const col = minC + Math.floor(Math.random() * (maxC - minC + 1)); // MT19937 uniform {Min, Max}
      const row = Math.floor(Math.random() * ROWS); // OBB ZombossEightiesDropSpeakerProps lane roll (ZombossEightiesDropSpeakerActionHandler.cpp)
      board.spawnGridItem(spkMeta.id, col, row);
    }
    if (typeof board._playSfx === "function") board._playSfx("Play_Zomb_Zomboss_Eighties_SpeakerLand");
    actState.cooldown = 9.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossEightiesDropSpeakerActionHandler", ZombossEightiesDropSpeakerActionHandler, "ZombieActionHandler", ZombossEightiesDropSpeakerActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossEightiesDropSpeakerActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossEightiesDropSpeakerActionHandler(this);
  },
});
export default ZombossEightiesDropSpeakerActionHandler;
