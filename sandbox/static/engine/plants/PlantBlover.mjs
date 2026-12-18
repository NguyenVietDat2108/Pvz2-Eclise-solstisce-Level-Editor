/**
 * PlantBlover.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlover.
 * RTTI Inheritance: PlantBlover -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2450af8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantBlover extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450af8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlover", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "Play_Plant_Blover_Attack"],
  });

  constructor(plant) {
    super(plant);
    this.m_isBlowing = false;
    this.m_blownZombies = [];
  }

  // sub_127323c @ 0x127323c
  isOwningPlantOnBoard(plant) {
    if (!plant) return 0;
    return plant.m_isOnBoard !== false ? 1 : 0;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(plant) {
    return plant || null;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakTarget, callbackName) {
    return { target: weakTarget, callback: callbackName };
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, sfxName, delaySec = 0.0, board = null) {
    const b = board || (plant && plant.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      if (delaySec > 0 && Array.isArray(b.pendingAmbushActions)) {
        b.pendingAmbushActions.push({ rem: delaySec, fn: () => b._playSfx(sfxName) });
      } else {
        b._playSfx(sfxName);
      }
      return 1;
    }
    return 0;
  }

  // sub_e48048 @ 0xe48048
  getBloverProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      WindAccel: 100.0,
      UpPercent: 0.0,
      WindGiveHelpLimit: 0,
    };
  }

  // sub_10b035c @ 0x10b035c
  getGridCoords(plant) {
    if (!plant) return { col: 0, row: 0 };
    if (typeof plant.col === "number" && typeof plant.row === "number") {
      return { col: plant.col, row: plant.row };
    }
    const col = Math.floor(((Number(plant.m_x || 200) - 200.0) * 0.015625));
    const row = Math.floor(((Number(plant.m_y || 160) - 160.0) / 76.0));
    return { col, row };
  }

  // sub_127c0a4 @ 0x127c0a4
  findBloverTargetPlant(plant, helpType, rectSpec, limitCount, board = null) {
    let rem = Number(limitCount) | 0;
    if (rem < 1) return 0;
    const b = board || (plant && plant.m_board) || null;
    if (!b || !Array.isArray(b.plants)) return rem;
    for (const op of b.plants) {
      if (!op || op === plant || op.hp <= 0 || (op.frostStage || 0) >= 3) continue;
      if (rectSpec && (op.col < rectSpec.x || op.col >= rectSpec.x + rectSpec.w || op.row < rectSpec.y || op.row >= rectSpec.y + rectSpec.h)) {
        continue;
      }
      const fw = op.m_framework;
      if (fw && typeof fw.onReceiveWindHelp === "function") {
        if (fw.onReceiveWindHelp(helpType, b)) {
          rem -= 1;
          if (rem <= 0) return 0;
        }
      }
    }
    return rem;
  }

  // sub_e4816c @ 0xe4816c
  findBloverTargetZombie(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!b || !Array.isArray(b.zombies)) return 0;
    const props = this.getBloverProps();
    const windAccel = Number(props.WindAccel ?? 100.0);
    const upPercent = Number(props.UpPercent ?? 0.0);
    if (windAccel <= 0) return 0;
    let blownCount = 0;
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.hypnotized || z._blownAway) continue;
      const isBlowable = Boolean(z.flying || z.isAirborne || z.isSwinging || z.isJumping);
      if (!isBlowable) continue;
      z._blownAway = true;
      z.blowVx = windAccel;
      z.blowVy = windAccel * upPercent;
      if (!this.m_blownZombies.includes(z)) {
        this.m_blownZombies.push(z);
      }
      blownCount += 1;
    }
    return blownCount;
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant, deathFlags, killer = null) {
    if (!plant) return 0;
    plant.m_dying = true;
    plant.m_deathFlags = deathFlags;
    plant.hp = 0;
    return 1;
  }

  // vfunc_7 @ 0xe47d58
  initPlantFramework(board = null) {
    this.m_isBlowing = false;
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const b = board || (p && p.m_board) || null;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    p.m_nextActionTime = curTime + 0.7;
    const weakRef = this.wrapWeakPtr(p);
    const delegate = this.bindAnimCallbackDelegate(weakRef, "onAnimStoppedCallback");
    if (p.m_animRig && typeof p.m_animRig.playPlantAction === "function") {
      p.m_animRig.playPlantAction(delegate);
    }
    return this.playSoundEvent(p, "Play_Plant_Blover_Attack", 0.0, b);
  }

  // vfunc_16 @ 0xe47f94
  setupPlantAnimRig(board = null) {
    this.m_isBlowing = true;
    const p = this.m_plant;
    const props = this.getBloverProps();
    const cell = this.getGridCoords(p);
    const limit = Number(props.WindGiveHelpLimit || 0) | 0;
    const remAfterRow = this.findBloverTargetPlant(p, 0, { x: 0, y: cell.row, w: 9, h: 1 }, limit, board);
    return this.findBloverTargetPlant(p, 0, { x: 0, y: 0, w: 9, h: 5 }, remAfterRow, board);
  }

  // vfunc_36 @ 0xe4815c
  updatePlantAbility(board = null, dt = null) {
    if (this.m_isBlowing) {
      this.findBloverTargetZombie(board);
    }
    if (typeof dt === "number") return false;
    return 0;
  }

  // vfunc_60 @ 0x1014f08
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x1014f10
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x1014f18
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xe487fc
  onPlantAnimEvent() {
    return 0;
  }

  // vfunc_87 @ 0x1014f1c
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe487ec
  syncPlantAnimRigClips() {
    return this.destroyOwningPlant(this.m_plant, 0x800000000, 0);
  }
}

RtClassRegistry.registerOopClass("PlantBlover", PlantBlover, "PlantFramework", PlantBlover.binaryMetadata);
export default PlantBlover;
