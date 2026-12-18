/**
 * PlantGrapeshot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGrapeshot.
 * RTTI Inheritance: PlantGrapeshot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2468f08 (121 virtual slots)
 * Bound Solstice Entities: grapeshot
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGrapeshot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468f08",
    virtualSlotCount: 121,
    rttiChain: ["PlantGrapeshot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["grapeshot"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion"],
  });

  constructor(plant) {
    super(plant);
    this._detonationArmed = false;
  }

  // sub_127323c @ 0x127323c: check Plant active/on-board flag (m_plant + 0xc0)
  isOwningPlantOnBoard() {
    const p = this.m_plant;
    return Boolean(p && !p.dead && p.hp > 0);
  }

  // sub_9dc500 @ 0x9dc500: check PlantAnimRig active animation playing flag (+0x20 -> +0xb2)
  isAnimRigPlaying() {
    const p = this.m_plant;
    if (!p) return false;
    if (typeof p.instantFuse === "number") return p.instantFuse > 0;
    return false;
  }

  // sub_10b0608 @ 0x10b0608: post Wwise audio event on AudioMgr
  playSoundEvent(board, eventName) {
    this._lastAudioEvent = eventName;
    if (board && typeof board._playSfx === "function") {
      board._playSfx(eventName);
    }
    return eventName;
  }

  // sub_f169f8 @ 0xf169f8: play "Play_Grapeshot", trigger board shake (sub_abb580), and execute AoE blast (sub_1273608)
  resolvePlayPlayGrapeshot(board) {
    this.playSoundEvent(board, "Play_Grapeshot");
    this._detonatedBlast = true;
    return true;
  }

  // sub_f16c68 @ 0xf16c68: select directional clip label for GrapeshotProjectile velocity vector (vx, vy)
  static selectGrapeshotClip(vx, vy) {
    if (Math.abs(vx) <= 1.0 && Math.abs(vy) > 1.0) {
      return vy < 0.0 ? "animation_verticle_up" : "animation_verticle_down";
    }
    return vx > 0.0 ? "animation_forward" : "animation_backward";
  }

  // sub_f16ae8 @ 0xf16ae8: spawn 8 radial GrapeshotProjectile instances across [0, 2*PI) at step PI/4 (0.7853981852531433)
  resolveSpawnRadialGrapeshotProjectile(_board) {
    const stepRad = 0.7853981852531433;
    const fullCircle = 6.2831854820251465;
    const spawned = [];
    for (let angle = 0.0; angle < fullCircle; angle += stepRad) {
      const cosA = Math.cos(angle);
      const sinA = Math.sin(angle);
      const vx = cosA * 400.0;
      const vy = sinA * 400.0;
      spawned.push({
        angle,
        vx,
        vy,
        clip: PlantGrapeshot.selectGrapeshotClip(vx, vy),
      });
    }
    this._lastRadialVolley = spawned;
    return spawned;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize/clear RtWeakPtr handle to null
  createWeakPtrHandle(ref) {
    if (ref && typeof ref === "object") ref.ptr = null;
    return null;
  }

  // sub_1273244 @ 0x1273244: kill/remove plant entity after detonation anim finishes
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return false;
    p.dead = true;
    p.hp = 0;
    this._detonationReadyToKill = true;
    if (board && typeof board._removePlant === "function") {
      board._removePlant(p);
    } else if (typeof this.removePlantEntity === "function") {
      this.removePlantEntity(board);
    }
    return true;
  }

  // vfunc_7 @ 0xf16838
  // Arms detonation animation delegate (sub_14d90e4) if active on board (sub_127323c) and triggers "Play_Reverse_Explosion" (sub_10b0608)
  initPlantFramework(board) {
    if (this.isOwningPlantOnBoard()) {
      const delegateSlot = { ptr: null };
      this.createWeakPtrHandle(delegateSlot);
      this._detonationArmed = true;
      if (this.m_plant) {
        this.m_plant._expirationTime = 3.4028235e38;
        this.m_plant._detonationDelegate = delegateSlot.ptr;
      }
      return this.playSoundEvent(board, "Play_Reverse_Explosion");
    }
    return null;
  }

  // vfunc_18 @ 0xf16abc
  onPlantDying(board) {
    this.resolvePlayPlayGrapeshot(board);
    this.resolveSpawnRadialGrapeshotProjectile(board);
    return 0;
  }

  // vfunc_36 @ 0xf169a8
  // Polls active flag (sub_127323c) and rig playing state (sub_9dc500); triggers instant death removal (sub_1273244) when anim ends
  updatePlantAbility(board, _dt, _pProps, _chillRate) {
    if (this.isOwningPlantOnBoard() && !this.isAnimRigPlaying() && !board) {
      return this.destroyOwningPlant(board);
    }
    return false;
  }

  // vfunc_57 @ 0xf16dac
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x101ddcc
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_61 @ 0x101ddd4
  canBeDamagedByZombies() {
    return false;
  }

  // vfunc_81 @ 0x101dddc
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x101dde0
  isPlantUntargetableLow() {
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantGrapeshot", PlantGrapeshot, "PlantFramework", PlantGrapeshot.binaryMetadata);
export default PlantGrapeshot;
