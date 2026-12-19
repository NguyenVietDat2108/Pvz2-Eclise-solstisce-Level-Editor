/**
 * LightningCloud.mjs
 * libPVZ2.so LightningCloud. Ported own C++ vtable slots (vfunc_9, vfunc_53, vfunc_54, vfunc_55, vfunc_56).
 * RTTI Inheritance: LightningCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c5890 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CloudBase } from "./CloudBase.mjs";

const NITRO_STORM_SOUND = "Play_Plant_LightningReed_Nitro_Storm";
const CLOUD_ATTACK_POPANIM = "POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK";

function playCloudClipViaSnowieHook(entity, clipName, loop) {
  // Helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (inline hook)
  // Routes cloud PopAnim clip playback through the Solstice override.
  entity.currentClip = clipName;
  entity.currentClipLoop = Boolean(loop);
  if (entity.animRig && typeof entity.animRig.playClip === "function") {
    entity.animRig.playClip(clipName, Boolean(loop));
  }
}

function playCloudSound(board, eventName) {
  if (board && typeof board.playSound === "function") {
    board.playSound(eventName);
  }
}

export class LightningCloud extends CloudBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c5890",
    virtualSlotCount: 58,
    rttiChain: ["LightningCloud", "CloudBase", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // LightningCloud::vfunc_9 @ 0xa491e0
  onAddedToBoard() {
    // Sets up cloud rig and plays spawn clip with "onPlantFinished" callback via libSnowie sub_9d268
    super.onAddedToBoard?.();
    this.cloudState = "spawning";
    this.onClipCompleteEvent = "onPlantFinished";
    this.animClip = CLOUD_ATTACK_POPANIM;
    playCloudClipViaSnowieHook(this, "plant", false);
  }

  // LightningCloud::vfunc_53 @ 0xa49610
  updateCloudActive(dt = 1 / 60) {
    // Advances cloud lifetime (+0xd8) and transitions to die clip ("onDieFinished") via libSnowie sub_9d268
    this.lifetime = Number(this.lifetime ?? 0) - Number(dt);
    if (this.lifetime <= 0 && !this.dying) {
      this.dying = true;
      this.onClipCompleteEvent = "onDieFinished";
      playCloudClipViaSnowieHook(this, "die", false);
      return false;
    }
    return true;
  }

  // LightningCloud::vfunc_54 @ 0xa49550
  executeCloudAttackPhase() {
    // Plays "Play_Plant_LightningReed_Nitro_Storm" sound cue and fires bolt attack phase
    playCloudSound(this.board, NITRO_STORM_SOUND);
    this.attackCooldown = Math.max(0, Number(this.attackCooldown ?? 0));
    this.lastSoundPlayed = NITRO_STORM_SOUND;
  }

  // LightningCloud::vfunc_55 @ 0xa49bcc
  beginCloudAttackAnim() {
    // Spawns POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK effect at offset (-95, -130)
    this.attackEffectAsset = CLOUD_ATTACK_POPANIM;
    this.attackEffectOffsetX = -95.0;
    this.attackEffectOffsetY = -130.0;
    this.attackEffectClip = "A";
    playCloudClipViaSnowieHook(this, "attack", false);
  }

  // LightningCloud::vfunc_56 @ 0xa4a1c0
  getCloudTargetQueryMask() {
    // Target query mask for lightning reed plantfood cloud (zombies)
    return 0x1;
  }
}
