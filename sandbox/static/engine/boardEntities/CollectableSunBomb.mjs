/**
 * CollectableSunBomb.mjs
 * libPVZ2.so CollectableSunBomb. Ported from Solstice_64Bit.apk libPVZ2.so.
 * RTTI Inheritance: CollectableSunBomb -> CollectableSun -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c96b0 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CollectableSun } from "./CollectableSun.mjs";

const SUN_BOMB_BEAM_SHEET = "POPANIM_EFFECTS_SUN_BOMB_BEAM";
const SUN_BOMB_DEFUSE_SOUND = "Play_Zomb_Future_SunBomb_Defuse";
const SUN_BOMB_BEAM_LAYER = 900000;

function updateSunBombBeamPosition(bomb) {
  // sub_a80818: keeps beam effect synced at (x - 97, y - 105) with clip box (x - 300, y - z, 600, z + 100)
  if (!bomb._beamEffect) return;
  const x = Number(bomb.x ?? 0);
  const y = Number(bomb.y ?? 0);
  const z = Number(bomb.z ?? 0);
  bomb._beamEffect.x = x - 97;
  bomb._beamEffect.y = y - 105;
  bomb._beamEffect.clipRect = { x: x - 300, y: y - z, w: 600, h: z + 100 };
}

function defuseSunBomb(bomb) {
  // sub_a80078: clears armed flag (i32_1c8 = 0), plays transition -> normalSunIdle, defuse SFX, beam animation3
  bomb._sunBombArmed = false;
  bomb._sunBombAnimQueue = ["transition", "normalSunIdle"];
  if (typeof bomb.playSound === "function") {
    bomb.playSound(SUN_BOMB_DEFUSE_SOUND);
  }
  if (bomb._beamEffect) {
    bomb._beamEffect.clip = "animation3";
    bomb._beamEffect.onDone = "onBeamAnimDone_Destroy";
  }
  return true;
}

export class CollectableSunBomb extends CollectableSun {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c96b0",
    virtualSlotCount: 65,
    rttiChain: ["CollectableSunBomb", "CollectableSun", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableSunBomb::vfunc_29 @ 0xa807f4
  updateObject(dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(dt);
    }
    updateSunBombBeamPosition(this);
    return dt;
  }

  // CollectableSunBomb::vfunc_53 @ 0xa7f8bc
  onCollectableSpawnedHook() {
    // sub_a7f8c0: sets armed flag (i32_1c8 = 1), spawns POPANIM_EFFECTS_SUN_BOMB_BEAM on layer 900000
    this._sunBombArmed = true;
    this._sunBombDefused = false;
    this._sunBombAnimQueue = ["animation"];
    this._beamEffect = {
      sheet: SUN_BOMB_BEAM_SHEET,
      layer: SUN_BOMB_BEAM_LAYER,
      clips: ["animation", "animation2"],
      x: Number(this.x ?? 0) - 97,
      y: Number(this.y ?? 0) - 105,
    };
    return this._beamEffect;
  }

  // CollectableSunBomb::vfunc_56 @ 0xa805d0
  spawnCollectablePrizeTwinkle() {
    if (typeof super.spawnCollectablePrizeTwinkle === "function") {
      super.spawnCollectablePrizeTwinkle();
    }
    if (!this.collected && this._sunBombArmed) {
      return defuseSunBomb(this);
    }
    return false;
  }
}
