/**
 * PlantCactus.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCactus.
 * RTTI Inheritance: PlantCactus -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2467368 (121 virtual slots)
 * Bound Solstice Entities: cactus, crystallshroom_old, unused_48, custom_peashooter, custom_peashooter2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantCactus extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467368",
    virtualSlotCount: 121,
    rttiChain: ["PlantCactus","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["cactus","crystallshroom_old","unused_48","custom_peashooter","custom_peashooter2"],
    referencedClipsAndEvents: ["Play_Plant_Cactus_Plantfood_Stop","PlantAnimRig_Cactus","onAnimStoppedCallback","plantfood"],
  });

  constructor(plant) {
    super(plant);
    this.m_lastSpikeTime = 0.0;
    this.m_hasBeenPlantfooded = false;
  }

  // sub_f061d0 (0xf061d0): resolve CactusProps (DuckAndCoverRange, StayDuckedRange, SpikeRange, SpikeDamage, SpikeCooldown, PFSpikeDamage, PFSpikeCooldown, ZombiesWhichDoNotCauseCower)
  resolveResolveCactusPropsDuckAndCoverRange(board, pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      DuckAndCoverRange: raw.DuckAndCoverRange || { mX: -60, mY: 0, mWidth: 105, mHeight: 76 },
      StayDuckedRange: raw.StayDuckedRange || raw.DuckAndCoverRange || { mX: -60, mY: 0, mWidth: 105, mHeight: 76 },
      SpikeRange: raw.SpikeRange || raw.StayDuckedRange || { mX: -40, mY: 0, mWidth: 85, mHeight: 76 },
      SpikeDamage: Number(raw.SpikeDamage ?? 10),
      SpikeCooldown: Number(raw.SpikeCooldown ?? 0.5),
      PFSpikeDamage: Number(raw.PFSpikeDamage ?? 25),
      PFSpikeCooldown: Number(raw.PFSpikeCooldown ?? 0.25),
      ZombiesWhichDoNotCauseCower: raw.ZombiesWhichDoNotCauseCower || null,
    };
  }

  // sub_12718f0 (0x12718f0): check if plant is incapacitated / stunned / unable to act
  isincapacitated() {
    const p = this.m_plant;
    if (!p) return true;
    return Boolean(p.hp <= 0 || p.asleep || (p.stunTimer && p.stunTimer > 0) || (p.frostStage && p.frostStage >= 3));
  }

  // sub_c36fe4 (0xc36fe4) / sub_c3e204 (0xc3e204) / sub_c3e430 (0xc3e430): zombie RTTI, dead/dying check, flying/untargetable check
  isZombieEntityInstance(ent) {
    return Boolean(ent && (typeof ent.isKindOf === "function" ? ent.isKindOf("Zombie") : typeof ent.hp === "number"));
  }

  // sub_c3e204 @ 0xc3e204
  isZombieDyingOrDead(z) {
    return Boolean(!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano);
  }

  // sub_c3e430 @ 0xc3e430
  updateCactusInternal(z) {
    return Boolean(!z || z.flying || z.hypnotized);
  }

  // sub_86efa4 (0x86efa4): query board entities overlapping rect around plant
  resolveEfaQueryBoard(board, rectSpec) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return [];
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const footX = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    const rW = Number((rectSpec && rectSpec.mWidth) ?? 0);
    if (rW <= 0) return [];
    const minX = footX + Number((rectSpec && rectSpec.mX) ?? -60) * BOARD_TO_PX;
    const maxX = minX + rW * BOARD_TO_PX;
    return board.zombies.filter((z) => z && z.row === p.row && z.x >= minX && z.x <= maxX);
  }

  // sub_f06d54 (0xf06d54): evaluate whether any cower-causing ground zombie is inside DuckAndCoverRange / StayDuckedRange
  resolveEvaluateWhetherAny(board, cProps = null) {
    const p = this.m_plant;
    if (!board || !p) return false;
    const props = cProps || this.resolveResolveCactusPropsDuckAndCoverRange(board);
    const st = typeof p.m_state === "number" ? p.m_state : (p.cactusDucked ? 11 : 4);
    const isDucked = Boolean(p.cactusDucked || p.hiding || ((st & ~1) === 10));
    const rect = isDucked ? (props.StayDuckedRange || props.DuckAndCoverRange) : props.DuckAndCoverRange;
    const hits = this.resolveEfaQueryBoard(board, rect);
    const noCower = props.ZombiesWhichDoNotCauseCower;
    for (let i = 0; i < hits.length; i++) {
      const z = hits[i];
      if (!this.isZombieEntityInstance(z) || this.isZombieDyingOrDead(z) || this.updateCactusInternal(z)) continue;
      if (noCower && typeof board._h2_evalListSpec === "function" && board._h2_evalListSpec(noCower, [z.id, z.typeName], z.classChain)) {
        continue;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Cactus clip helpers: sub_f07118 (down), sub_f06c38 (spike/hide_attack), sub_f08bf8 (hide_idle), sub_f06f14 (up), sub_f0761c (up->pf), sub_f07808 (plantfood)
  _resolveCactusRig() {
    const p = this.m_plant;
    if (!p) return null;
    const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
    if (rig && typeof rig.rtDynamicCast === "function") {
      return rig.rtDynamicCast("PlantAnimRig_Cactus") || rig;
    }
    return rig || { rigClass: "PlantAnimRig_Cactus" };
  }

  // sub_1276144 (0x1276144): Plant::CreateProjectile(plant, target, weaponIndex)
  firePlantProjectileAt(board, target, weaponIndex = 0) {
    const p = this.m_plant;
    if (p && board && typeof board._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const spec = weaponIndex === 1 ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec;
      const sx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
      const sy = Number(LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? (p.row || 0)) + PLANT_CELL_Y) * CELL_H);
      const pr = board._makeProjectileFromPlant(p, sx, sy, p.row || 0, 400, 0, 1.0, spec, target);
      if (pr && Array.isArray(board.projectiles)) board.projectiles.push(pr);
      return pr;
    }
    return weaponIndex;
  }

  // sub_a38d18 (0xa38d18): AudioMgr::PostEvent
  invokePostEvent(board, eventName) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_7c71e0 (0x7c71e0): base PlantFramework::vfunc_33 (updatePlantExpiration)
  invokeBaseUpdatePlantExpiration(board) {
    return typeof super.updatePlantExpiration === "function" ? super.updatePlantExpiration(board) : 1;
  }

  // sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr target handle for RMethod callback binding
  wrapWeakPtr(target) {
    return target;
  }

  // sub_6fdddc (0x6fdddc): bind reflected RMethod callback delegate ("onAnimStoppedCallback")
  bindAnimCallbackDelegate(owner, callbackName = "onAnimStoppedCallback") {
    return { target: this.wrapWeakPtr(owner), method: callbackName };
  }

  _bindStoppedCallback(callbackName = "onAnimStoppedCallback") {
    return this.bindAnimCallbackDelegate(this, callbackName);
  }

  // sub_f07118 @ 0xf07118
  bindOnCowerContinued(rig) {
    this._bindStoppedCallback("onAnimStoppedCallback");
    if (rig && typeof rig.playAnim === "function") rig.playAnim("down", "once");
  }

  // sub_f06c38 @ 0xf06c38
  playFunctionClip(rig) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("hiding_idle", "loop");
  }

  // sub_f08bf8 @ 0xf08bf8
  playFunctionClipSecondary(rig) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("hiding_idle", "loop");
  }

  // sub_f06f14 @ 0xf06f14
  bindOnCowerEnded(rig) {
    this._bindStoppedCallback("onAnimStoppedCallback");
    if (rig && typeof rig.playAnim === "function") rig.playAnim("up", "once");
  }

  // sub_f0761c @ 0xf0761c
  playFunctionClipTertiary(rig, cb) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("up", "once");
    return cb;
  }

  // sub_f07808 @ 0xf07808
  playFunctionClipQuaternary(rig, cb) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("plantfood", "once");
    return cb;
  }

  // vfunc_7 @ 0xf06134
  initPlantFramework(_board, _prof, _tierProps) {
    this.m_lastSpikeTime = 0.0;
    this.m_hasBeenPlantfooded = false;
    if (this.m_plant) {
      this.m_plant.cactusSpikeTimer = 0;
      this.m_plant.cactusPfBoosted = false;
    }
  }

  // vfunc_18 @ 0xf07d08
  onPlantDying(board, target = null) {
    const p = this.m_plant;
    if (!p || p.pfTimer > 0) return 0;
    const boosted = Boolean(this.m_hasBeenPlantfooded || p.cactusPfBoosted);
    const actIdx = boosted ? 1 : 0;
    p.m_weaponIndex = actIdx;
    return this.firePlantProjectileAt(board, target, actIdx);
  }

  // vfunc_30 @ 0xf06400
  onPlantConditionChanged(board) {
    const p = this.m_plant;
    if (this.m_hasBeenPlantfooded || (p && p.cactusPfBoosted)) {
      this.invokePostEvent(board, "Play_Plant_Cactus_Plantfood_Stop");
      return true;
    }
    return false;
  }

  // vfunc_33 @ 0xf064cc
  updatePlantExpiration(board) {
    const p = this.m_plant;
    const st = p && typeof p.m_state === "number" ? p.m_state : 4;
    if ((p && (p.cactusDucked || p.hiding)) || ((st & ~1) === 10)) {
      return 0;
    }
    return this.invokeBaseUpdatePlantExpiration(board);
  }

  // vfunc_36 @ 0xf064f0
  updatePlantAbility(board, dt, pProps, _chillRate) {
    const p = this.m_plant;
    if (!p) return false;
    if (p.cactusPfBoosted) this.m_hasBeenPlantfooded = true;
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate + vfunc_20_Update drive live 60FPS shooting & duck spikes
      return false;
    }
    if (this.isincapacitated()) return false;
    const cProps = this.resolveResolveCactusPropsDuckAndCoverRange(board, pProps);
    const rig = this._resolveCactusRig();
    const st = typeof p.m_state === "number" ? p.m_state : 4;
    if (st === 5) return false;
    const curTime = Number((board && board.simTime) || 0);
    if (st === 10) {
      const spikeTargets = this.resolveEfaQueryBoard(board, cProps.SpikeRange).filter(
        (z) => this.isZombieEntityInstance(z) && !this.isZombieDyingOrDead(z) && !this.updateCactusInternal(z)
      );
      if (spikeTargets.length > 0) {
        this.playFunctionClip(rig);
        p.m_state = 11;
      } else if (!this.resolveEvaluateWhetherAny(board, cProps)) {
        this.bindOnCowerEnded(rig);
        p.m_state = 4;
        p.cactusDucked = false;
        p.hiding = false;
      }
      return false;
    }
    if (st === 11) {
      const spikeTargets = this.resolveEfaQueryBoard(board, cProps.SpikeRange).filter(
        (z) => this.isZombieEntityInstance(z) && !this.isZombieDyingOrDead(z) && !this.updateCactusInternal(z)
      );
      if (spikeTargets.length > 0) {
        const cd = this.m_hasBeenPlantfooded ? cProps.PFSpikeCooldown : cProps.SpikeCooldown;
        const dmg = this.m_hasBeenPlantfooded ? cProps.PFSpikeDamage : cProps.SpikeDamage;
        if (this.m_lastSpikeTime + cd <= curTime) {
          for (let i = 0; i < spikeTargets.length; i++) {
            if (board && typeof board._damageZombie === "function") {
              board._damageZombie(spikeTargets[i], dmg, true, [], false, { damageFlags: ["bypass_shield"] });
            }
          }
          this.m_lastSpikeTime = curTime;
        }
      } else if (this.resolveEvaluateWhetherAny(board, cProps)) {
        this.playFunctionClipSecondary(rig);
        p.m_state = 10;
      } else {
        this.bindOnCowerEnded(rig);
        p.m_state = 4;
        p.cactusDucked = false;
        p.hiding = false;
      }
      return false;
    }
    if (this.resolveEvaluateWhetherAny(board, cProps)) {
      this.bindOnCowerContinued(rig);
      p.m_state = 10;
      p.cactusDucked = true;
      p.hiding = true;
    }
    return false;
  }

  // vfunc_40 @ 0xf0730c
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    return !(this.m_hasBeenPlantfooded || (p && p.cactusPfBoosted));
  }

  // vfunc_41 @ 0xf0731c
  activatePlantFood(board, ctx) {
    if (!ctx) this.invokeBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    const rig = this._resolveCactusRig();
    const cb = this._bindStoppedCallback("onAnimStoppedCallback");
    if (p) {
      p.m_state = 5;
    }
    if (board && this.resolveEvaluateWhetherAny(board)) {
      this.playFunctionClipTertiary(rig, cb);
    } else {
      this.playFunctionClipQuaternary(rig, cb);
      this.m_hasBeenPlantfooded = true;
    }
    if (ctx && p) {
      const { pam, rigApi } = ctx;
      p.hp = Math.max(p.hp, p.maxHp || 300);
      p.cactusPfBoosted = true;
      p.pfArmor = true;
      this.m_hasBeenPlantfooded = true;
      const pfDurCac = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood", 26.0 / 30.0)
        : (26.0 / 30.0);
      p._pfClipSeq = [{ clip: "plantfood", dur: pfDurCac, loop: false }];
      p.pfTimer = pfDurCac;
      p.pfElapsed = 0;
    }
    return true;
  }

  // vfunc_72 @ 0x101d378
  vfunc_72() {}

  // vfunc_80 @ 0xf063e4
  getFrameworkHeight(_board) {
    const p = this.m_plant;
    const st = p && typeof p.m_state === "number" ? p.m_state : 4;
    const isDucked = Boolean((p && (p.cactusDucked || p.hiding)) || ((st & ~1) === 10));
    return isDucked ? "ground" : "normal";
  }

  // vfunc_96 @ 0xf07a08
  syncPlantAnimRigClips(board, clipName = "") {
    const p = this.m_plant;
    const cName = String(clipName || "");
    const rig = this._resolveCactusRig();
    if (cName === "up") {
      if (p && (p.pfTimer > 0 || p.m_state === 5)) {
        const cb = this._bindStoppedCallback("onAnimStoppedCallback");
        this.playFunctionClipQuaternary(rig, cb);
        this.m_hasBeenPlantfooded = true;
        p.cactusPfBoosted = true;
      }
      return true;
    }
    if (cName === "plantfood") {
      this.invokeBaseOnPlantFoodEnded(board);
      if (board && this.resolveEvaluateWhetherAny(board)) {
        this.bindOnCowerContinued(rig);
        if (p) {
          p.m_state = 10;
          p.cactusDucked = true;
          p.hiding = true;
        }
      } else if (p) {
        p.m_state = 4;
        p.cactusDucked = false;
        p.hiding = false;
      }
      return true;
    }
    return false;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { BOARD_TO_PX } = getApkShared();
    const { p, prof, tierProps, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantCactus")) {
      const noCower = tierProps.ZombiesWhichDoNotCauseCower || null;
      const duckRect = p.cactusDucked ? (tierProps.StayDuckedRange || tierProps.DuckAndCoverRange) : tierProps.DuckAndCoverRange;
      const duckW = Number((duckRect && duckRect.mWidth) ?? 105);
      if (duckRect && duckW <= 0) {
        p.cactusDucked = false;
        p.hiding = false;
      } else {
        const dMinX = footX + Number((duckRect && duckRect.mX) ?? -60) * BOARD_TO_PX;
        const dMaxX = dMinX + duckW * BOARD_TO_PX;
        const nearGroundZ = board.zombies.filter((z) => {
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0 || z.row !== p.row) return false;
          if (z.x < dMinX || z.x > dMaxX) return false;
          if (noCower && board._h2_evalListSpec(noCower, [z.id, z.typeName], z.classChain)) return false;
          return true;
        });
        p.cactusDucked = nearGroundZ.length > 0;
        p.hiding = p.cactusDucked;
        p.m_state = p.cactusDucked ? 11 : 4;
        if (p.cactusPfBoosted) this.m_hasBeenPlantfooded = true;
        const spkDmg = Number(p.cactusPfBoosted ? ((prof && prof.suffixStats.PFSpikeDamage) ?? tierProps.PFSpikeDamage ?? 25) : ((prof && prof.suffixStats.SpikeDamage) ?? tierProps.SpikeDamage ?? 0));
        if (p.cactusDucked && spkDmg > 0) {
          p.cactusSpikeTimer = (p.cactusSpikeTimer || 0) - dt;
          if (p.cactusSpikeTimer <= 0) {
            p.cactusSpikeTimer = Math.max(0.2, Number(p.cactusPfBoosted ? (tierProps.PFSpikeCooldown || 0.25) : (tierProps.SpikeCooldown || 0.5)));
            for (let zi = 0; zi < nearGroundZ.length; zi++) {
              board._damageZombie(nearGroundZ[zi], spkDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            }
          }
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantCactus", PlantCactus, "PlantFramework", PlantCactus.binaryMetadata);
export default PlantCactus;
