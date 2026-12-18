/**
 * PlantBombegranate.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBombegranate.
 * RTTI Inheritance: PlantBombegranate -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246bde8 (122 virtual slots)
 * Bound Solstice Entities: bombegranate
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantBombegranate extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246bde8",
    virtualSlotCount: 122,
    rttiChain: ["PlantBombegranate", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bombegranate"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion", "use_action", "̥|"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_127323c @ 0x127323c: Plant::IsOnBoard (+0xc0)
  isOwningPlantOnBoard(plant) {
    if (!plant) return 0;
    return Boolean(plant.onBoard ?? (plant.col !== undefined && plant.row !== undefined)) ? 1 : 0;
  }

  // sub_14d90e4 @ 0x14d90e4: null-initialize RtWeakPtr slot
  createWeakPtrHandle() {
    return { target: null, valid: false };
  }

  // sub_9dbc20 @ 0x9dbc20: copy PopAnim command delegate descriptor onto rig (+0x110..0x130)
  resolveDbcCopyPopAnim(rig, commandFn, descriptorTag) {
    if (!rig) return null;
    rig._commandDelegate = commandFn;
    rig._commandDescriptorTag = descriptorTag;
    return commandFn;
  }

  // sub_10b0608 @ 0x10b0608: post positional plant audio event via AudioMgr
  playSoundEvent(plant, soundName, board = null) {
    if (plant) plant._entrySound = soundName;
    const b = board || (plant && plant.m_board) || null;
    if (b && typeof b._playSound === "function") {
      b._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_9dc500 @ 0x9dc500: PopAnimRig::IsPlaying
  isAnimRigPlaying(rig, plant = null) {
    if (rig && typeof rig.isPlaying === "function") {
      return Boolean(rig.isPlaying());
    }
    return Boolean(plant ? (plant.animPlaying ?? true) : false);
  }

  // sub_1273244 @ 0x1273244: Plant::Die / remove spent instant plant from board
  destroyOwningPlant(plant, reasonFlags, board = null) {
    if (!plant) return 0;
    plant.dead = true;
    plant.hp = 0;
    plant.destroyReason = reasonFlags;
    const b = board || plant.m_board || null;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_f31d70 @ 0xf31d70: trigger board shake (0xabb580: 3, -4, 0.0) and area explosion damage (0x1275ad4 flags 6)
  resolveTriggerBoardShake(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    if (typeof b._shakeBoard === "function") {
      b._shakeBoard(3, -4, 0.0);
    }
    const dmg = Number((p.actions && p.actions[0] && p.actions[0].Damage) ?? p.dmg ?? 1800);
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut) continue;
        const zCol = (z.x - LAWN_X) / CELL_W;
        if (Math.abs(z.row - p.row) <= 1 && Math.abs(zCol - (p.col + 0.5)) <= 1.65) {
          if (typeof b._damageZombie === "function") {
            b._damageZombie(z, dmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
          }
        }
      }
    }
    return 1;
  }

  // sub_f31f00 @ 0xf31f00: spawn "bombegranateseeds" GridItemBombegranateSeeds across 3x3 cells [row-1..row+1] x [col-1..col+1]
  resolveSpawnBombegranateseedsGridItemBombegranateSeeds(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const { COLS, ROWS } = getApkShared();
    const maxCols = Number(COLS || 9);
    const maxRows = Number(ROWS || 5);
    const seedId = "bombegranateseeds";
    const seedDmg = Number(p.seedDamage ?? (p.dmg ? p.dmg * 0.25 : 450));
    const seedHp = Number(p.maxHp ?? 300);
    let spawned = 0;
    for (let dr = -1; dr <= 1; dr++) {
      const tr = (p.row | 0) + dr;
      if (tr < 0 || tr >= maxRows) continue;
      for (let dc = -1; dc <= 1; dc++) {
        const tc = (p.col | 0) + dc;
        if (tc < 0 || tc >= maxCols) continue;
        if (Array.isArray(b.gridItems)) {
          const exists = b.gridItems.some((g) => g && g.row === tr && g.col === tc && String(g.id || "").toLowerCase() === seedId);
          if (exists) continue;
          if (typeof b._spawnGridItem === "function") {
            const g = b._spawnGridItem(seedId, tc, tr);
            if (g) {
              g.damage = seedDmg;
              g.hp = seedHp;
              spawned++;
            }
          }
        }
      }
    }
    return spawned;
  }

  // vfunc_7 @ 0xf31b40
  initPlantFramework(board = null) {
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const rig = p.m_animRig || null;
    const nullCb = this.createWeakPtrHandle();
    const delegateTag = "̥|";
    if (rig) {
      rig._onAnimStopped = nullCb.target;
      if (rig.m_state !== 14) rig.m_state = 14;
      this.resolveDbcCopyPopAnim(rig, (evt) => this.vfunc_121(evt, board), delegateTag);
    }
    p.f32_c8 = 3.4028235e38;
    this.playSoundEvent(p, "Play_Reverse_Explosion", board);
    return 1;
  }

  // vfunc_36 @ 0xf324a8
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const rig = p.m_animRig || null;
    if (!this.isAnimRigPlaying(rig, p)) {
      return this.destroyOwningPlant(p, 0x800000000, board);
    }
    return 0;
  }

  // vfunc_57 @ 0xf32588
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x101eaa0
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101eaa8
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x101eab0
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x101eab4
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_121 @ 0xf31d00
  vfunc_121(eventName, board = null) {
    const name = typeof eventName === "string" ? eventName : String(eventName || "");
    if (name === "use_action") {
      this.resolveTriggerBoardShake(board);
      return this.resolveSpawnBombegranateseedsGridItemBombegranateSeeds(board);
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("PlantBombegranate", PlantBombegranate, "PlantFramework", PlantBombegranate.binaryMetadata);
export default PlantBombegranate;
