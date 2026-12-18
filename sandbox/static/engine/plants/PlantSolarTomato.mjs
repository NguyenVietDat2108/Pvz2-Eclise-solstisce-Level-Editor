/**
 * PlantSolarTomato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSolarTomato.
 * RTTI Inheritance: PlantSolarTomato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24401c8 (121 virtual slots)
 * Bound Solstice Entities: solartomato
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, PLANT_CELL_Y } = getApkShared();

export class SolarTomatoProps extends PlantPropertySheet {
  constructor() {
    super();
    this.ExplosionWidth = 3;
    this.ExplosionHeight = 1;
    this.SolarFlareStunDuration = 0;
    this.SolarFlareDamage = 40;
  }
}

export class PlantSolarTomato extends PlantFramework {
  static executeFlare(board, plant, prof, stunCond) {
    const tierProps = (prof && prof.tierProps) || {};
    const suffix = (prof && prof.suffixStats) || {};
    const expW = Number(suffix.ExplosionWidth ?? tierProps.ExplosionWidth ?? 3);
    const expH = Number(suffix.ExplosionHeight ?? tierProps.ExplosionHeight ?? 1);
    const halfW = Math.max(0.4, expW * 0.5);
    const halfH = Math.max(0, Math.floor(expH * 0.5));
    const stDur = Number(suffix.SolarFlareStunDuration ?? tierProps.SolarFlareStunDuration ?? 0);
    const stDmg = Number(suffix.SolarFlareDamage ?? tierProps.SolarFlareDamage ?? plant.dmg ?? 0);
    const perZSun = Number((prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount) ?? (prof && prof.sunAmount) ?? 50);

    const cx = LAWN_X + (plant.col + 0.5) * CELL_W;
    const cy = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT");
      board._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT");
      if (stDur > 0) board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
    }
    if (Array.isArray(board.splats)) {
      const stTier = Math.max(1, Number(plant.tier || 1));
      const mainFlareClip = stTier >= 3 ? "animation_t3" : (stTier === 2 ? "animation_t2" : "animation_t1");
      board.splats.push({
        pam: "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT",
        clip: mainFlareClip,
        x: cx,
        y: cy,
        scale: 1.0,
        pamAnchor: [0.0, 0.0],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 1.15,
      });
      const colRadTiles = Math.max(0, Math.floor(expW * 0.5));
      for (let dr = -halfH; dr <= halfH; dr++) {
        for (let dc = -colRadTiles; dc <= colRadTiles; dc++) {
          if (dr === 0 && dc === 0) continue;
          const tc = plant.col + dc;
          const tr = plant.row + dr;
          if (tc < 0 || tc >= COLS || tr < 0 || tr >= ROWS) continue;
          board.splats.push({
            pam: "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT",
            clip: "animation",
            x: LAWN_X + (tc + 0.5) * CELL_W,
            y: LAWN_Y + (tr + PLANT_CELL_Y) * CELL_H,
            scale: 0.95,
            pamAnchor: [0.0, 0.0],
            pamAnchorInPamUnits: true,
            elapsed: 0,
            dur: 1.05,
          });
        }
      }
    }

    const stunTok = stunCond || (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
    const flareTok = (typeof board._h2_condName === "function" && board._h2_condName(50)) || "50";
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      const zcol = (z.x - LAWN_X) / CELL_W;
      if (Math.abs(z.row - plant.row) <= halfH && Math.abs(zcol - (plant.col + 0.5)) <= halfW) {
        const stSpecs = stDur > 0
          ? [
              { cond: stunTok, min: stDur, max: stDur, value: null },
              { cond: flareTok, min: stDur, max: stDur, value: null },
            ]
          : [];
        if (stDmg > 0) {
          board._damageZombie(z, stDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs: stSpecs });
        } else if (stDur > 0) {
          board._applyZombieCondition(z, stunTok, stDur);
          board._applyZombieCondition(z, flareTok, stDur);
        }
        if (perZSun > 0) {
          board._spawnSunOrb(z.x, LAWN_Y + (z.row + 0.35) * CELL_H, perZSun, null, false);
        }
      }
    }
  }

  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24401c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSolarTomato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["solartomato"],
    referencedClipsAndEvents: ["freeze", "use_action"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_127323c @ 0x127323c: Plant::IsOnBoard (+0xc0)
  isOwningPlantOnBoard(plant) {
    if (!plant) return 0;
    return Boolean(plant.onBoard ?? (plant.col !== undefined && plant.row !== undefined)) ? 1 : 0;
  }

  // sub_9dc500 @ 0x9dc500: PopAnimRig::IsPlaying
  isAnimRigPlaying(rig, plant = null) {
    if (rig && typeof rig.isPlaying === "function") {
      return Boolean(rig.isPlaying());
    }
    return Boolean(plant ? (plant.animPlaying ?? true) : false);
  }

  // sub_1273244 @ 0x1273244: Plant::Die / destroy spent instant plant on board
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

  // sub_f4b4c0 @ 0xf4b4c0: set PlantAnimRig active anim state to 14 (7e-323) and start entry clip
  resolveSetPlantAnimRigActive() {
    const p = this.m_plant;
    if (!p) return 0;
    const rig = p.m_animRig || null;
    if (rig) {
      rig.m_state = 14;
      if (typeof rig.play === "function") rig.play("idle", false);
    }
    return 1;
  }

  // sub_f4ae18 @ 0xf4ae18: transition state 8 -> 2, stun & damage zombies in ExplosionWidth x ExplosionHeight, drop sun
  resolveTransitionStateStun(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    p.m_state = 2;
    p.i32_9c = 2;
    const b = board || p.m_board || null;
    if (b) {
      PlantSolarTomato.executeFlare(b, p, p.prof || null, null);
    }
    return 1;
  }

  // sub_f4aff4 @ 0xf4aff4: spawn SolarTomatoMainExplosion and SolarTomatoAOEExplosion visual effects
  resolveSpawnSolarTomatoMainExplosionSolarTomatoAOEExplosion(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    p._flareFxTriggered = true;
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT");
      b._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT");
    }
    return 1;
  }

  // vfunc_7 @ 0xf4acec
  initPlantFramework() {
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    p.m_state = 8;
    p.i32_9c = 8;
    this.resolveSetPlantAnimRigActive();
    p.f32_c8 = 3.4028235e38;
    return 1;
  }

  // vfunc_36 @ 0xf4b304
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const rig = p.m_animRig || null;
    const isPlaying = this.isAnimRigPlaying(rig, p);
    const st = Number(p.i32_9c ?? p.m_state ?? 0);
    if (!isPlaying && st === 2) {
      return this.destroyOwningPlant(p, 0x800000000, board);
    }
    return 0;
  }

  // vfunc_60 @ 0x101fa78
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101fa80
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_62 @ 0x101fa88
  canBeCrushedOrPushed() {
    return 0;
  }

  // vfunc_81 @ 0x101fa90
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xf4ad44
  onPlantAnimEvent(eventName, board = null) {
    const p = this.m_plant;
    const name = typeof eventName === "string" ? eventName : String(eventName || "");
    if (name === "freeze") {
      const st = Number((p && (p.i32_9c ?? p.m_state)) ?? 8);
      if (st === 8) {
        this.resolveTransitionStateStun(board);
      }
    } else if (name === "use_action") {
      this.resolveSpawnSolarTomatoMainExplosionSolarTomatoAOEExplosion(board);
    }
    return 0;
  }

  // vfunc_87 @ 0x101fa94
  isPlantUntargetableLow() {
    return 1;
  }
}

RtClassRegistry.registerOopClass("SolarTomatoProps", SolarTomatoProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSolarTomato", PlantSolarTomato, "PlantFramework", PlantSolarTomato.binaryMetadata);
export default PlantSolarTomato;
