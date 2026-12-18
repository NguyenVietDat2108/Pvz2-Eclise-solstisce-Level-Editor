/**
 * PlantCherryBomb.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCherryBomb.
 * RTTI Inheritance: PlantCherryBomb -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245e508 (121 virtual slots)
 * Bound Solstice Entities: cherry_bomb
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantCherryBomb extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245e508",
    virtualSlotCount: 121,
    rttiChain: ["PlantCherryBomb", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["cherry_bomb"],
    referencedClipsAndEvents: [
      "Play_Reverse_Explosion",
      "Play_CherryBomb",
      "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
      "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_fuseArmorHp = 0;
    this.m_exploded = false;
  }

  // sub_127323c @ 0x127323c: check Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant, board = null) {
    const p = plant || this.m_plant;
    if (!p) return false;
    if (p.isPreview || p.isAlmanacPreview || p.isZenGarden) return false;
    const b = board || p.m_board;
    return !b || b.mode !== "zen_garden";
  }

  // sub_9dc500 @ 0x9dc500: check PlantAnimRig::IsPlaying (+0x20 -> +0xb2)
  isAnimRigPlaying(plant) {
    const p = plant || this.m_plant;
    if (!p) return false;
    if (typeof p.instantFuse === "number") {
      return p.instantFuse > 0;
    }
    const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
    return Boolean(rig && rig.m_isPlaying);
  }

  // sub_ebb0ec @ 0xebb0ec: play "Play_CherryBomb" (sub_10b0608), spawn POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP (z=500000)
  // and POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR (z=300000) at 1.5x scale, shake board (sub_abb580), and detonate (sub_1273608).
  resolveDetonate(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || this.m_exploded || p._cherryDetonated) return 0;
    this.m_exploded = true;
    p._cherryDetonated = true;

    if (b && typeof b._triggerInstantPlant === "function") {
      b._triggerInstantPlant(p);
      return 1;
    }

    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_CherryBomb");
    }
    if (b && Array.isArray(b.splats)) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
      const footY = LAWN_Y + (Number(p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
      b.splats.push(
        {
          pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR",
          clip: "explosion",
          x: cx,
          y: footY,
          scale: 1.5,
          zOrder: 300000,
          elapsed: 0,
          dur: 3.75,
        },
        {
          pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
          clip: "explosion",
          x: cx,
          y: footY,
          scale: 1.5,
          zOrder: 500000,
          elapsed: 0,
          dur: 3.75,
        },
      );
    }
    return 1;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default null initializer
  createWeakPtrHandle(outRef = null) {
    const ref = outRef && typeof outRef === "object" ? outRef : { handle: 0 };
    ref.handle = 0;
    return ref;
  }

  // vfunc_7 @ 0xebaf34
  // Checks sub_127323c(m_plant), triggers PlantAnimRig::PlaySpecial (vfunc_34 with null callback sub_14d90e4),
  // sets fuse health (+0xc8 = FLT_MAX), and plays "Play_Reverse_Explosion" via sub_10b0608.
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!this.isOwningPlantOnBoard(p, b)) return 0;
    this.m_exploded = false;
    this.m_fuseArmorHp = 3.402823466e38; // 0x7f7fffff
    if (p) {
      p.invulnerable = true;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
      if (rig) {
        rig.m_specialState = 14;
        rig.m_callback = this.createWeakPtrHandle();
      }
    }
    if (b && b.mode === "battle" && p && !p._cherryReverseSfxPlayed) {
      p._cherryReverseSfxPlayed = true;
      this.playSoundEvent("Play_Reverse_Explosion", b);
    }
    return 1;
  }

  // vfunc_36 @ 0xebb0a4
  // Checks sub_127323c(m_plant) and PlantAnimRig::IsPlaying (sub_9dc500); once swell clip completes, executes sub_ebb0ec.
  updatePlantAbility(board = null, _dt = 0, _pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !this.isOwningPlantOnBoard(p, b)) return false;
    // While instantFuse / animRig swell animation is still playing (sub_9dc500 == true), defer detonation
    if (this.isAnimRigPlaying(p)) {
      return false;
    }
    if (typeof p.instantFuse === "number" && p.instantFuse <= 0 && !this.m_exploded && !p._cherryDetonated) {
      return Boolean(this.resolveDetonate(b));
    }
    return false;
  }

  // vfunc_57 @ 0xebb5bc
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x101a080
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101a088
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x101a090
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x101a094
  isPlantUntargetableLow() {
    return 1;
  }
}

RtClassRegistry.registerOopClass("PlantCherryBomb", PlantCherryBomb, "PlantFramework", PlantCherryBomb.binaryMetadata);
export default PlantCherryBomb;
