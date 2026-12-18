/**
 * GridItemSpeakerZomboss.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSpeakerZomboss.
 * RTTI Inheritance: GridItemSpeakerZomboss -> GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431948 (73 virtual slots)
 * Bound Solstice Entities: speaker_zomboss
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { GridItemSpeaker } from "./GridItemSpeaker.mjs";

const SPEAKER_STATE_IDLE = 0;
const SPEAKER_STATE_CHARGED = 2;
const SPEAKER_STATE_BLAST = 3;
const SPEAKER_STATE_FLASH = 5;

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
    referencedClipsAndEvents: ["use_action", "onAnimEnded", "onFlashEnded"],
  });

  constructor(...args) {
    super(...args);
    this.i32_15c = this.i32_15c ?? SPEAKER_STATE_IDLE;
    this.u8_184 = this.u8_184 ?? 0;
  }

  // sub_d9cb78 @ 0xd9cb78
  _spawnZombossSpeakerShockWave() {
    const board = this.getActiveBoard?.() || this.board || null;
    const props = this.props || {};
    const offsetX = Number(props.ShockWaveOffsetX ?? -24);
    const offsetY = Number(props.ShockWaveOffsetY ?? 0);
    const spawnX = Number(this.x ?? 680) + offsetX;
    const spawnY = Number(this.y ?? 222) - Number(this.z ?? 0) + offsetY;
    const projectileType = String(props.ShockWaveProjectile ?? "ZombossSpeakerShockWaveDefault");
    if (board && typeof board.spawnProjectile === "function") {
      return board.spawnProjectile(projectileType, spawnX, spawnY, this.row ?? 0, {
        teamFlags: 3,
        instigator: this,
      });
    }
    return { projectileType, spawnX, spawnY, teamFlags: 3 };
  }

  // sub_9dbdb8 @ 0x9dbdb8
  _playSpeakerClipWithCallback(clipName, callbackDelegate) {
    this.currentClip = clipName;
    return this.playAnimRigClipOnce(clipName, callbackDelegate);
  }

  // sub_d9b5bc @ 0xd9b5bc
  _applySpeakerFrontAreaBlastDamage() {
    const board = this.getActiveBoard?.() || this.board || null;
    const props = this.props || {};
    const blastDamage = Number(props.BlastDamage ?? 400);
    const speakerCol = Number(this.col ?? this.gridX ?? 7);
    const speakerRow = Number(this.row ?? this.gridY ?? 2);
    const plants = Array.isArray(board?.plants) ? board.plants : [];
    let hitCount = 0;
    for (const plant of plants) {
      if (!plant || plant.dead || plant.hp <= 0) continue;
      if (Math.abs((plant.row ?? 0) - speakerRow) > 1) continue;
      if ((plant.col ?? 0) < speakerCol - 2 || (plant.col ?? 0) > speakerCol) continue;
      const pid = String(plant.typeName ?? plant.plantId ?? "").toLowerCase();
      if (pid === "phatbeet") continue;
      if (typeof plant.applyDamage === "function") {
        plant.applyDamage(blastDamage, this);
      } else if (typeof plant.hp === "number") {
        plant.hp = Math.max(0, plant.hp - blastDamage);
      }
      hitCount += 1;
    }
    return hitCount;
  }

  // vfunc_29 @ 0xd9ce58
  updateEntity(dt = 1 / 60) {
    if (this.u8_184 && (this.i32_15c | 0) === SPEAKER_STATE_CHARGED) {
      this.u8_184 = 0;
      this.vfunc_72(SPEAKER_STATE_FLASH);
    }
    super.updateEntity(dt);
  }

  // vfunc_61 @ 0xd9c214
  updateGridItemSpecial() {
    this.u8_184 = 0;
    super.updateGridItemSpecial();
  }

  // vfunc_71 @ 0xd9cb10
  vfunc_71(animRig = null, eventName = "") {
    if (String(eventName || "") === "use_action") {
      return this._spawnZombossSpeakerShockWave();
    }
    if (typeof super.vfunc_71 === "function") {
      return super.vfunc_71(animRig, eventName);
    }
    return null;
  }

  // vfunc_72 @ 0xd9c228
  vfunc_72(nextSpeakerState = 0) {
    const state = nextSpeakerState | 0;
    this.i32_15c = state;
    const weakSelf = this.wrapWeakPtr(this);

    if (state === SPEAKER_STATE_BLAST) {
      this._applySpeakerFrontAreaBlastDamage();
      const endDelegate = this.bindAnimCallbackDelegate("onAnimEnded", weakSelf);
      return this._playSpeakerClipWithCallback("blast", endDelegate);
    }
    if (state === SPEAKER_STATE_FLASH) {
      const flashDelegate = this.bindAnimCallbackDelegate("onFlashEnded", weakSelf);
      return this._playSpeakerClipWithCallback("flash", flashDelegate);
    }
    if (state === SPEAKER_STATE_CHARGED) {
      return this.playAnimRigClipOnce("idle2", null);
    }
    const idleDelegate = this.bindAnimCallbackDelegate("onAnimEnded", weakSelf);
    return this.playAnimRigClipOnce("idle", idleDelegate);
  }
}

RtClassRegistry.registerOopClass(
  "GridItemSpeakerZomboss",
  GridItemSpeakerZomboss,
  "GridItemSpeaker",
  GridItemSpeakerZomboss.binaryMetadata
);
export default GridItemSpeakerZomboss;
