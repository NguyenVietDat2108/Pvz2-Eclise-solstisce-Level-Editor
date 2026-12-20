/**
 * BlueberryZapCloud.mjs
 * libPVZ2.so BlueberryZapCloud. Ported own C++ vtable slots (vfunc_9, vfunc_27, vfunc_50, vfunc_51, vfunc_53, vfunc_54, vfunc_55, vfunc_56, vfunc_57).
 * RTTI Inheritance: BlueberryZapCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243f790 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CloudBase } from "./CloudBase.mjs";

const NITRO_STORM_SOUND = "Play_Plant_LightningReed_Nitro_Storm";
const PRIORITY_TARGETS = Object.freeze([
  "zombietarget_iceblock",
  "zombietarget_birthday_present",
  "zombietarget_stoneblock",
]);

function playBlueberryClipSub9d268(entity, clipName, loop) {
  // helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268
  entity.currentClip = clipName;
  entity.currentClipLoop = Boolean(loop);
  if (entity.animRig && typeof entity.animRig.playClip === "function") {
    entity.animRig.playClip(clipName, Boolean(loop));
  }
}

function playBlueberryClipSub9d540(entity, clipName, loop) {
  // helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
  entity.attackSubClip = clipName;
  entity.attackSubClipLoop = Boolean(loop);
  if (entity.animRig && typeof entity.animRig.playOverlayClip === "function") {
    entity.animRig.playOverlayClip(clipName, Boolean(loop));
  }
}

function playBlueberryClipSub9d714(entity, clipName, loop) {
  // helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714
  entity.strikeClip = clipName;
  entity.strikeClipLoop = Boolean(loop);
  if (entity.animRig && typeof entity.animRig.playStrikeClip === "function") {
    entity.animRig.playStrikeClip(clipName, Boolean(loop));
  }
}

function isPriorityObstacleTarget(candidate) {
  const tid = String(candidate?.typeName ?? candidate?.id ?? "");
  return PRIORITY_TARGETS.includes(tid);
}

export class BlueberryZapCloud extends CloudBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f790",
    virtualSlotCount: 58,
    rttiChain: ["BlueberryZapCloud", "CloudBase", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // BlueberryZapCloud::vfunc_9 @ 0xf0c488
  onAddedToBoard() {
    super.onAddedToBoard?.();
    this.zapTargetList = [];
    this.cloudState = "ready";
  }

  // BlueberryZapCloud::vfunc_27 @ 0xf0ce7c
  drawBody(gfx) {
    // Renders cloud shadow/body at base offset (95.0, 170.0)
    const x = Number(this.x ?? 0);
    const y = Number(this.y ?? 0);
    this.drawOffsetX = 95.0;
    this.drawOffsetY = 170.0;
    if (gfx && typeof gfx.drawCloud === "function") {
      gfx.drawCloud(this, x + this.drawOffsetX, y + this.drawOffsetY);
    }
  }

  // BlueberryZapCloud::vfunc_50 @ 0xf0d040
  canTargetEntity(entity) {
    if (!entity || entity.dead || entity.charmed) return false;
    return true;
  }

  // BlueberryZapCloud::vfunc_51 @ 0xf0d0ac
  selectBestCloudTarget(candidates = []) {
    // Prioritizes zombietarget_iceblock, zombietarget_birthday_present, zombietarget_stoneblock, then valid zombies
    let bestPriority = null;
    let bestZombie = null;
    for (const c of candidates) {
      if (!this.canTargetEntity(c)) continue;
      if (isPriorityObstacleTarget(c)) {
        if (!bestPriority || Number(c.x ?? 0) < Number(bestPriority.x ?? 0)) {
          bestPriority = c;
        }
      } else if (!bestZombie || Number(c.x ?? 0) < Number(bestZombie.x ?? 0)) {
        bestZombie = c;
      }
    }
    return bestPriority ?? bestZombie ?? null;
  }

  // BlueberryZapCloud::vfunc_53 @ 0xf0c81c
  updateCloudActive(dt = 0) {
    // Mirrors 0xf0c81c: only delegates to CloudBase::vfunc_53 (0xa48308) when active flag u8_dc != 0
    if (this.cloudActive || this.cloudState === "active" || this.u8_dc) {
      if (typeof super.updateCloudActive === "function") {
        return super.updateCloudActive(dt);
      }
    }
    return this;
  }

  // BlueberryZapCloud::vfunc_54 @ 0xf0c56c
  executeCloudAttackPhase() {
    // Plays Play_Plant_LightningReed_Nitro_Storm and routes strike animations through libSnowie sub_9d540 & sub_9d714
    if (this.board && typeof this.board.playSound === "function") {
      this.board.playSound(NITRO_STORM_SOUND);
    }
    this.lastSoundPlayed = NITRO_STORM_SOUND;
    playBlueberryClipSub9d540(this, "attack_overlay", false);
    playBlueberryClipSub9d714(this, "strike", false);
  }

  // BlueberryZapCloud::vfunc_55 @ 0xf0c82c
  beginCloudAttackAnim() {
    // Triggers attack animation with "onAttackFinished" callback via libSnowie sub_9d268
    this.onClipCompleteEvent = "onAttackFinished";
    playBlueberryClipSub9d268(this, "attack", false);
  }

  // BlueberryZapCloud::vfunc_56 @ 0x101d81c
  getCloudTargetQueryMask() {
    return 0x1;
  }

  // BlueberryZapCloud::vfunc_57 @ 0xf0cc5c
  beginCloudDissipateAnim() {
    // Triggers dissipate animation with "onDieFinished" callback via libSnowie sub_9d268
    this.onClipCompleteEvent = "onDieFinished";
    playBlueberryClipSub9d268(this, "die", false);
  }
}
