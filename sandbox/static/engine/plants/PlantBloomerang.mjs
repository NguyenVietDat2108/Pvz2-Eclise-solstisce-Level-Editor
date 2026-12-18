/**
 * PlantBloomerang.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBloomerang.
 * RTTI Inheritance: PlantBloomerang -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244caf8 (121 virtual slots)
 * Bound Solstice Entities: bloomerang, bloomerang_2, bloomerang_3, iz_bloomerang
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantBloomerang extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244caf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBloomerang", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bloomerang", "bloomerang_2", "bloomerang_3", "iz_bloomerang"],
    referencedClipsAndEvents: ["Play_Plant_Bloomerange_Attack", "Play_Plant_Bloomerange_Nitro_LP_End"],
  });

  constructor(plant) {
    super(plant);
    this.m_nextPlantfoodRoundTime = 0.0;
    this.m_plantfoodRounds = 0;
    this.m_preventReturnAnimation = false;
    this.m_plantfoodSoundActive = false;
    this.m_plantfoodBoomerangs = [];
  }

  // Helper sub_e28244 (0xe28244): resolves BloomerangProps for this plant
  resolveResolvesBloomerangPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      PlantFoodProjectileCount: Number(tierProps.PlantFoodProjectileCount ?? 5),
      BoomerangHitCount: Number(tierProps.BoomerangHitCount ?? 3),
      BoomerangStunsZombies: Boolean(tierProps.BoomerangStunsZombies ?? false),
      BoomerangSlowdownRadius: Number(tierProps.BoomerangSlowdownRadius ?? 150.0),
      BoomerangMinSpeedPercentage: Number(tierProps.BoomerangMinSpeedPercentage ?? 0.1),
      BoomerangPauseDuration: Number(tierProps.BoomerangPauseDuration ?? 0.25),
    };
  }

  // Helper sub_e27f9c (0xe27f9c): spawns one directional boomerang with sinusoidal jitter & MT19937 uniform U(0.7, 1.3) speed scale
  resolveSpawnsOneDirectional(board, dirVec, offsetVec, isPlantfood = true) {
    const p = this.m_plant || this;
    const props = this.resolveResolvesBloomerangPropsThis(board);
    const [dxSign, dySign] = dirVec;
    const [offX, offY] = offsetVec;
    if (board && typeof board._bloomerangPfShotCounter !== "number") {
      board._bloomerangPfShotCounter = 0;
    }
    const shotIdx = board ? (board._bloomerangPfShotCounter++) : this.m_plantfoodRounds;
    const sJit = isPlantfood ? Math.sin(shotIdx * 10.0) : 0.0;
    // MT19937 uniform speed scale U(0.7, 1.3)
    const spdScale = isPlantfood ? (0.7 + Math.random() * 0.6) : 1.0;
    const baseSpd = Number((p.projectileSpec && p.projectileSpec.speed) || 400.0) * spdScale;
    const proj = {
      alive: true,
      owner: p,
      x: Number(p.m_x ?? p.worldX ?? 0) + offX + 15.0 * sJit * dySign,
      y: Number(p.m_y ?? p.worldY ?? 0) + offY + 10.0 * sJit * dxSign,
      z: 32.0 + 15.0 * sJit * dxSign,
      vx: dxSign * baseSpd,
      vy: dySign * baseSpd,
      maxRange: 800.0,
      originX: Number(p.m_x ?? p.worldX ?? 0),
      originY: Number(p.m_y ?? p.worldY ?? 0),
      hitCountMax: props.BoomerangHitCount,
      stunsZombies: props.BoomerangStunsZombies,
      pauseDuration: props.BoomerangPauseDuration,
      slowdownRadius: props.BoomerangSlowdownRadius,
      minSpeedPercentage: props.BoomerangMinSpeedPercentage,
    };
    return proj;
  }

  // Helper sub_1276144 (0x1276144): Plant::SpawnProjectile for weapon index
  firePlantProjectileAt(plant, target, weaponIndex, speedMag, board = null) {
    if (board && typeof board._makeProjectileFromPlant === "function" && plant && plant.projectileSpec) {
      return board._makeProjectileFromPlant(
        plant,
        Number(plant.worldX || 0),
        Number(plant.worldY || 0),
        Number(plant.row || 0),
        speedMag,
        weaponIndex,
        1.0,
        plant.projectileSpec,
        target
      );
    }
    return {
      x: Number((plant && (plant.m_x ?? plant.worldX)) ?? 0),
      y: Number((plant && (plant.m_y ?? plant.worldY)) ?? 0),
      vx: speedMag,
      vy: 0.0,
      vz: 0.0,
    };
  }

  // Helper sub_7c71e0 (0x7c71e0): base PlantFramework::vfunc_33 updatePlantExpiration
  invokeBaseUpdatePlantExpiration(board = null, plant = null) {
    if (typeof super.updatePlantExpiration === "function") {
      return Boolean(super.updatePlantExpiration(board));
    }
    return Boolean(plant && plant.attackActive);
  }

  // Helper sub_10b0608 (0x10b0608): plays spatial sound event for plant
  playSoundEvent(board, plant, sfxEvent) {
    if (board && typeof board._playSound === "function") {
      board._playSound(sfxEvent, plant);
    } else if (plant) {
      plant._lastAudioEvent = sfxEvent;
    }
    return sfxEvent;
  }

  // Helper sub_5d8abc (0x5d8abc): checks whether RtWeakPtr boomerang handle is still alive on board
  resolveWeakPtr(b, board = null) {
    return Boolean(b && b.alive !== false && !b.dead && (!board || !Array.isArray(board.projectiles) || board.projectiles.includes(b)));
  }

  // Helper sub_ce4d8c (0xce4d8c): resolves active Board instance
  getActiveBoard(board = null) {
    const p = this.m_plant || this;
    return board || (p && p.m_board) || null;
  }

  // Helper sub_14d90ec (0x14d90ec) & sub_103473c (0x103473c): wraps projectile weak handle and appends to m_plantfoodBoomerangs
  copyWeakPtrHandle(proj) {
    return proj;
  }

  // sub_103473c @ 0x103473c
  appendBloomerangEntry(projHandle) {
    this.m_plantfoodBoomerangs.push(projHandle);
    return projHandle;
  }

  // Helper sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood(board = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // Helper sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 Plant Food end
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return null;
  }

  // vfunc_7 @ 0xe27de4
  initPlantFramework(board = null) {
    this.m_preventReturnAnimation = false;
    this.m_plantfoodSoundActive = false;
  }

  // vfunc_18 @ 0xe27ec4
  onPlantDying(target = null, weaponIndex = 0, board = null) {
    const p = this.m_plant || this;
    this.m_preventReturnAnimation = false;
    p.m_activeWeaponIndex = 0;
    // Spawns normal boomerang via Plant::SpawnProjectile sub_1276144 and copies BloomerangProps from sub_e28244
    const props = this.resolveResolvesBloomerangPropsThis(board);
    const vx = Number((p.projectileSpec && p.projectileSpec.speed) || p.projSpeed || 400.0);
    const vy = 0.0;
    const vz = 0.0;
    const speedMag = Math.sqrt(vx * vx + vy * vy + vz * vz);
    const proj = this.firePlantProjectileAt(p, target, weaponIndex, speedMag, board);
    p.m_activeWeaponIndex = -1;
    if (proj) {
      proj.originX = Number(p.m_x ?? p.worldX ?? 0);
      proj.originY = Number(p.m_y ?? p.worldY ?? 0);
      proj.maxRange = 800.0;
      proj.returnSpeed = speedMag;
      proj.hitCountMax = props.BoomerangHitCount;
      proj.stunsZombies = props.BoomerangStunsZombies;
      proj.pauseDuration = props.BoomerangPauseDuration;
      proj.slowdownRadius = props.BoomerangSlowdownRadius;
      proj.minSpeedPercentage = props.BoomerangMinSpeedPercentage;
    }
    return proj;
  }

  // vfunc_33 @ 0xe27dec
  updatePlantExpiration(board = null) {
    const p = this.m_plant || this;
    // Delegates to PlantFramework_vfunc_33_0x7c71e0 and plays attack audio via sub_10b0608
    const triggered = this.invokeBaseUpdatePlantExpiration(board, p);
    if (triggered) {
      this.playSoundEvent(board, p, "Play_Plant_Bloomerange_Attack");
      this.m_preventReturnAnimation = true;
    }
    return triggered;
  }

  // vfunc_36 @ 0xe286c8
  updatePlantAbility(board = null, dt = undefined) {
    const p = this.m_plant || this;
    if (this.m_plantfoodSoundActive) {
      const pfActive = (typeof this.isPlantFoodActive === "function")
        ? Boolean(this.isPlantFoodActive())
        : Boolean(p && p.pfTimer > 0);
      if (!pfActive) {
        // Checks live weak handles in m_plantfoodBoomerangs via sub_5d8abc
        const anyBoomerangAlive = Array.isArray(this.m_plantfoodBoomerangs) && this.m_plantfoodBoomerangs.some(
          (b) => this.resolveWeakPtr(b, board)
        );
        if (!anyBoomerangAlive) {
          this.playSoundEvent(board, p, "Play_Plant_Bloomerange_Nitro_LP_End");
          this.m_plantfoodSoundActive = false;
          this.m_plantfoodBoomerangs.length = 0;
        }
      }
    }
    if (dt !== undefined) return false;
    return this.m_plantfoodSoundActive;
  }

  // vfunc_38 @ 0xe283e0
  fireAttack(board = null, ctx = null) {
    if (ctx && typeof super.vfunc_38_FireAttack === "function") {
      return super.vfunc_38_FireAttack(board, ctx);
    }
    const p = this.m_plant || this;
    const curTime = Number((board && board.elapsedTime) ?? (p && p.pfElapsed) ?? 0);
    if (this.m_nextPlantfoodRoundTime <= curTime) {
      const props = this.resolveResolvesBloomerangPropsThis(board);
      if (this.m_plantfoodRounds < props.PlantFoodProjectileCount) {
        // Cardinal directions & spawn offsets resolved against Board sub_ce4d8c and pushed via sub_14d90ec / sub_103473c
        const dirs = [
          [1.0, 0.0],
          [0.0, -1.0],
          [-1.0, 0.0],
          [0.0, 1.0],
        ];
        const offsets = [
          [10.0, 0.0],
          [0.0, -20.0],
          [-40.0, 0.0],
          [0.0, 20.0],
        ];
        const bInst = this.getActiveBoard(board);
        for (let di = 0; di < 4; di++) {
          const proj = this.resolveSpawnsOneDirectional(bInst, dirs[di], offsets[di], true);
          this.appendBloomerangEntry(this.copyWeakPtrHandle(proj));
        }
        this.m_plantfoodRounds += 1;
        this.m_nextPlantfoodRoundTime = curTime + 0.07;
      }
    }
    return this.m_plantfoodRounds;
  }

  // vfunc_40 @ 0xe28358
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe28360
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || this;
    const curTime = Number((board && board.elapsedTime) ?? 0);
    this.m_plantfoodRounds = 0;
    this.m_preventReturnAnimation = true;
    this.m_plantfoodSoundActive = true;
    this.m_nextPlantfoodRoundTime = curTime + 0.7;
    // Delegates base PlantFramework_vfunc_41_0x7c8834
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board);
    }

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { pam, rigApi, prof, tierProps } = ctx;
    const waveCount = Math.max(1, Math.round(Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodProjectileCount) ?? (tierProps && tierProps.PlantFoodProjectileCount) ?? 40)));
    const bSpec = p.projectileSpec;
    const baseSpd = Math.max(240, ((bSpec && bSpec.speed) ? bSpec.speed * BOARD_TO_PX : p.projSpeed) || 400 * BOARD_TO_PX);
    const slowRadPx = Number((tierProps && tierProps.BoomerangSlowdownRadius) ?? 75) * BOARD_TO_PX;
    const pauseDur = Number((tierProps && tierProps.BoomerangPauseDuration) ?? 0.25);
    const minSpdPct = Number((tierProps && tierProps.BoomerangMinSpeedPercentage) ?? 0.1);
    const hasOnOffBl = Boolean(pam && pam.clips && (pam.clips.plantfoodON || pam.clips.plantfood_on) && (pam.clips.plantfoodOFF || pam.clips.plantfood_off));
    const onClipBl = (pam && pam.clips && pam.clips.plantfoodON) ? "plantfoodON" : "plantfood_on";
    const offClipBl = (pam && pam.clips && pam.clips.plantfoodOFF) ? "plantfoodOFF" : "plantfood_off";
    const onDurBl = (hasOnOffBl && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, onClipBl, 18.0 / 30.0) : 0;
    const offDurBl = (hasOnOffBl && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, offClipBl, 11.0 / 30.0) : 0;
    const startDelay = 0.7;
    const totalBlDur = Math.max(1.8, startDelay + waveCount * 0.07 + Math.max(0.35, offDurBl));
    p.pfTimer = totalBlDur;
    p.pfElapsed = 0;
    if (hasOnOffBl) {
      const midClipBl = (pam && pam.clips && pam.clips.plantfood_idle) ? "plantfood_idle" : "plantfood";
      p._threePhasePfSeq = { onClip: onClipBl, midClip: midClipBl, offClip: offClipBl, onDur: onDurBl, offDur: offDurBl };
    }
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    const bpxY = CELL_H / 76.0;
    const blFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const blFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
    const pfSpecBase = Object.assign({}, bSpec || {}, {
      _isW6bPfBoomerang: true,
      _pfSlowRadPx: slowRadPx,
      _pfPauseDur: pauseDur,
      _pfMinSpdPct: minSpdPct,
      _pfOriginX: blFootX,
      _pfOriginY: blFootY,
    });
    const cardinals = [
      [1, 0, 10, 0],
      [0, -1, 0, -20],
      [-1, 0, -40, 0],
      [0, 1, 0, 20],
    ];
    if (typeof board._bloomerangPfShotCounter !== "number") board._bloomerangPfShotCounter = 0;
    for (let r = 0; r < waveCount; r++) {
      for (let di = 0; di < 4; di++) {
        const [dxSign, dySign, baseOffX, baseOffY] = cardinals[di];
        // MT19937 uniform speed scale U(0.7, 1.3)
        const spdScale = 0.7 + Math.random() * 0.6;
        const shotSpd = baseSpd * spdScale;
        const sJit = Math.sin(board._bloomerangPfShotCounter * 10.0);
        board._bloomerangPfShotCounter++;
        const depthBu = 10.0 * sJit * dxSign;
        const liftBu = 32.0 + 15.0 * sJit * dxSign;
        const sideBu = 15.0 * sJit * dySign;
        p.pendingBurstQueue.push({
          delay: startDelay + r * 0.07,
          dx: (baseOffX + sideBu) * BOARD_TO_PX,
          dy: (-liftBu + baseOffY + depthBu) * bpxY,
          groundDy: (baseOffY + depthBu) * bpxY,
          zHeightPx: liftBu * bpxY,
          row: p.row,
          vx: dxSign * shotSpd,
          vy: dySign * shotSpd,
          customSpec: pfSpecBase,
          multiRowDiag: true,
        });
      }
    }
    return true;
  }

  // vfunc_42 @ 0xe286a4
  onPlantFoodEnded(board = null) {
    // Delegates PlantFramework_vfunc_42_0x7c8cc4 and clears m_preventReturnAnimation
    const res = this.invokeBaseOnPlantFoodEnded(board);
    this.m_preventReturnAnimation = false;
    return res;
  }
}

RtClassRegistry.registerOopClass("PlantBloomerang", PlantBloomerang, "PlantFramework", PlantBloomerang.binaryMetadata);
export default PlantBloomerang;
