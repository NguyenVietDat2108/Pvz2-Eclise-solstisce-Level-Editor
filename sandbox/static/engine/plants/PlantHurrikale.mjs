/**
 * PlantHurrikale.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHurrikale.
 * RTTI Inheritance: PlantHurrikale -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24650e8 (121 virtual slots)
 * Bound Solstice Entities: hurrikale
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHurrikale extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24650e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHurrikale","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hurrikale"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Hurrikale_Attack","use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_blownZombies = [];
    this.m_blowStartTime = 3.4028235e38;
    this.m_isBlowing = false;
    this.m_isAnimating = false;
  }

  // sub_eeaac4 (0xeeaac4): resolve HurrikaleProps
  resolveResolveHurrikaleProps(board, pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      FlyingZombieBlowingSpeed: Number(raw.FlyingZombieBlowingSpeed ?? 100.0),
      FlyingZombieUpAccelerationFactor: Number(raw.FlyingZombieUpAccelerationFactor ?? 0.0),
      GroundZombieBlowingSpeed: Number(raw.GroundZombieBlowingSpeed ?? 1.0),
      BlowDuration: Number(raw.BlowDuration ?? 1.0),
      ChillDuration: Number(raw.ChillDuration ?? 3.0),
      WindGiveHelpLimit: Number(raw.WindGiveHelpLimit ?? 0),
    };
  }

  // sub_127323c (0x127323c): check if plant is active on board
  isOwningPlantOnBoard(board) {
    const p = this.m_plant;
    if (!p) return false;
    if (board && Array.isArray(board.plants)) return board.plants.includes(p);
    return typeof p.col === "number" && typeof p.row === "number";
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr target handle for RMethod callback binding
  wrapWeakPtr(target) {
    return target;
  }

  // sub_6fdddc (0x6fdddc): bind reflected RMethod callback delegate ("onAnimStoppedCallback")
  bindAnimCallbackDelegate(owner, callbackName = "onAnimStoppedCallback") {
    return { owner: this.wrapWeakPtr(owner), callbackName };
  }

  // sub_127c360 (0x127c360): Plant::ClearAttachedEffects when attached effect count (+0x134) >= 1
  resolveAttachOrPlay(plant) {
    if (plant && Array.isArray(plant._attachedEffects) && plant._attachedEffects.length >= 1) {
      plant._attachedEffects.length = 0;
      return 1;
    }
    return 0;
  }

  // sub_10b0608 (0x10b0608): BoardEntity::PlaySound
  playSoundEvent(board, eventName) {
    if (board && typeof board._playSfx === "function" && eventName) {
      board._playSfx(eventName);
    }
  }

  // sub_1273244 (0x1273244): Plant::Die / remove Hurrikale once blowing & animation complete
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return 0;
    p.hp = 0;
    if (board && Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_eeb294 (0xeeb294): start Hurrikale lane wind push & chill on "use_action"
  resolveStartHurrikaleLane(board) {
    const curTime = Number((board && board.simTime) || 0);
    this.m_blowStartTime = curTime;
    this.m_isBlowing = true;
    this.m_blownZombies = [];
    this.resolveBlowFlyingZombies(board, 1 / 60);
    return 1;
  }

  // sub_eeac20 (0xeeac20): blow flying zombies offscreen and push/chill ground zombies in lane toward right edge
  resolveBlowFlyingZombies(board, dt = 1 / 60) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const { LAWN_X, CELL_W, COLS, BOARD_TO_PX } = getApkShared();
    const hProps = this.resolveResolveHurrikaleProps(board);
    const maxRightX = LAWN_X + (COLS - 0.15) * CELL_W;
    for (let i = board.zombies.length - 1; i >= 0; i--) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.row !== p.row) continue;
      if (!this.m_blownZombies.includes(z)) {
        this.m_blownZombies.push(z);
      }
      if (hProps.ChillDuration > 0) {
        z.chillTimer = Math.max(z.chillTimer || 0, hProps.ChillDuration);
      }
      if (z.flying) {
        z.x += Math.max(240, hProps.FlyingZombieBlowingSpeed * BOARD_TO_PX) * dt;
        if (z.x > LAWN_X + (COLS + 1.0) * CELL_W) {
          if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(z);
          board.zombies.splice(i, 1);
        }
      } else {
        z.eating = false;
        z.x = Math.min(maxRightX, z.x + Math.max(180, hProps.GroundZombieBlowingSpeed * 260) * dt);
      }
    }
    return this.m_blownZombies.length;
  }

  // vfunc_7 @ 0xeea7f4
  initPlantFramework(board, _prof, tierProps) {
    this.m_blownZombies = [];
    this.m_blowStartTime = 3.4028235e38;
    this.m_isBlowing = false;
    this.m_isAnimating = false;
    if (tierProps === null && this.isOwningPlantOnBoard(board)) {
      this.m_isAnimating = true;
      const delegate = this.bindAnimCallbackDelegate(this.m_plant, "onAnimStoppedCallback");
      const rig = this.m_plant && typeof this.m_plant.ensureAnimRig === "function" ? this.m_plant.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") {
        rig.playAnim("special", "once");
        rig._onStoppedCallback = delegate.callbackName;
      }
      this.playSoundEvent(board, "Play_Plant_Hurrikale_Attack");
      return 1;
    }
    return 0;
  }

  // vfunc_36 @ 0xeea9ec
  updatePlantAbility(board, dt, pProps, _chillRate) {
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate runs its native 60FPS Hurrikale gale & chill push
      return false;
    }
    if (this.m_isBlowing) {
      const hProps = this.resolveResolveHurrikaleProps(board, pProps);
      const curTime = Number((board && board.simTime) || 0);
      if (curTime - this.m_blowStartTime < hProps.BlowDuration) {
        return this.resolveBlowFlyingZombies(board, 1 / 60);
      }
      this.m_isBlowing = false;
      this.m_blowStartTime = 3.4028235e38;
      if (!this.m_isAnimating) {
        return this.destroyOwningPlant(board);
      }
    }
    return false;
  }

  // vfunc_60 @ 0x101c384
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101c38c
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x101c394
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xeeb228
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") === "use_action") {
      this.resolveStartHurrikaleLane(board);
      return 1;
    }
    return 0;
  }

  // vfunc_87 @ 0x101c398
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xeeb104
  syncPlantAnimRigClips(board) {
    const p = this.m_plant;
    this.m_isAnimating = false;
    if (p) {
      p._hurrikaleHidden = true;
      this.resolveAttachOrPlay(p);
    }
    if (!this.m_isAnimating && !this.m_isBlowing) {
      return this.destroyOwningPlant(board);
    }
    return 0;
  }

  // vfunc_115 @ 0xeeb214
  vfunc_115() {
    const p = this.m_plant;
    return !(p && p._hurrikaleHidden);
  }
}

RtClassRegistry.registerOopClass("PlantHurrikale", PlantHurrikale, "PlantFramework", PlantHurrikale.binaryMetadata);
export default PlantHurrikale;
