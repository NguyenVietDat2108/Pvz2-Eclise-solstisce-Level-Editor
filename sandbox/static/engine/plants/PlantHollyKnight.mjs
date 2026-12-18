/**
 * PlantHollyKnight.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHollyKnight.
 * RTTI Inheritance: PlantHollyKnight -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246fa58 (121 virtual slots)
 * Bound Solstice Entities: hollyknight
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class HollyKnightProps {
  constructor() {
    this.PlantfoodMinTargets = 3; // +0x1c4
    this.PlantfoodFireDelay = 0.25; // +0x1cc
    this.PlantfoodUnaimedRepeatCount = 1; // +0x1dc
    this.PlantfoodUnaimedOffsetStart = 0; // +0x1e0
    this.ProjectileDamage = 40.0; // +0x1e4
    this.ProjectileDamagePF = 150.0; // +0x1e8
    this.ProjectileKnockback = 64; // +0x1ec
    this.ProjectileKnockbackPF = 128; // +0x1f0
    this.BarrierLeafHitpoints = 800; // +0x1f4
    this.BarrierLeafDamage = 20.0; // +0x1f8
    this.BarrierLeafHitpointsPF = 2000; // +0x1fc
    this.BarrierLeafDamagePF = 50.0; // +0x200
    this.AttackDamage = 20.0; // +0x204
    this.StartingNumCharges = 3; // +0x208
    this.DamagePhases = { Phases: [] }; // +0x210
    this.PlantfoodUnaimedSlotDegrees = 30.0; // +0x230
  }
}

export class PlantHollyKnight extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246fa58",
    virtualSlotCount: 121,
    rttiChain: ["PlantHollyKnight", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hollyknight"],
    referencedClipsAndEvents: [
      "plantfood",
      "plantfood_loop",
      "plantfood_end",
      "POPANIM_EFFECTS_HOLLY_RETICLE",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_lastAttack = 0.0; // +0x10
    this.m_numCharges = 3; // +0x14
    this.m_damagePhase = -1; // +0x18
    this.m_hasTarget = false; // +0x1c
    this.m_target = null; // +0x20
    this.m_launcherComponent = null; // +0x28
  }

  // Helper sub_f5235c @ 0xf5235c: resolve HollyKnightProps from m_plant->m_propertySheet
  resolveResolveHollyKnightPropsPlant() {
    const p = this.m_plant;
    if (p && p.m_propertySheet && typeof p.m_propertySheet === "object") return p.m_propertySheet;
    if (p && p.tierProps && typeof p.tierProps === "object") return p.tierProps;
    if (!this._fallbackHollyProps) {
      this._fallbackHollyProps = new HollyKnightProps();
    }
    return this._fallbackHollyProps;
  }

  // Helper sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation with default null Sexy_Delegate0s
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    const p = this.m_plant;
    if (p) {
      p.m_pfDelegates = { onStart: null, onLoop: null, onEnd: null };
      p.m_isPlantFoodActive = true;
      if (!(Number(p.pfTimer) > 0)) {
        p.pfTimer = Math.max(1.0, Number(p.pfDuration || (86.0 / 30.0)));
        p.pfElapsed = 0;
      }
    }
    return true;
  }

  // Helper sub_8aeb28 @ 0x8aeb28: destroy / detach ComponentPlantLauncher object
  releaseEffectHandle(component) {
    if (component) {
      component.destroyed = true;
    }
    return true;
  }

  // Helper sub_14d91c8 @ 0x14d91c8: assign or reset RtWeakPtr reference
  assignWeakPtr(fieldName, value) {
    this[fieldName] = value || null;
    return this[fieldName];
  }

  // Helper sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr
  wrapWeakPtr(value) {
    return value || null;
  }

  // Helper sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr handle is valid
  resolveWeakPtr(ptr) {
    return !!(ptr && !ptr.destroyed && !ptr.dead);
  }

  // Helper sub_f530a4 @ 0xf530a4: update ammo leaf PopAnim layers for charge counts 1..3
  resolveUpdateAmmoLeaf(rig, charges) {
    const num = Math.max(0, Number(charges) | 0);
    if (this.m_plant) {
      this.m_plant.hollyCharges = num;
    }
    if (rig && typeof rig.setHollyAmmoCount === "function") {
      rig.setHollyAmmoCount(num);
    }
    return num;
  }

  // Helper sub_f5334c @ 0xf5334c: evaluate DamageLifetime phase (+0x210) against current plant HP
  resolveEvaluateDamageLifetimePhase() {
    const props = this.resolveResolveHollyKnightPropsPlant();
    const phases = Array.isArray(props?.DamagePhases?.Phases) ? props.DamagePhases.Phases : [];
    const curHp = Number(this.m_plant?.hp ?? 1000);
    const maxHp = Math.max(1, Number(this.m_plant?.maxHp ?? 1000));
    const ratio = curHp / maxHp;
    const phaseIdx = phases.length > 0
      ? Math.min(phases.length - 1, Math.max(0, Math.floor((1.0 - ratio) * phases.length)))
      : (ratio < 0.33 ? 2 : ratio < 0.66 ? 1 : 0);
    if (phaseIdx !== this.m_damagePhase) {
      this.m_damagePhase = phaseIdx;
    }
    return this.m_damagePhase;
  }

  // Helper sub_12718f0 @ 0x12718f0: check if plant is incapacitated or sleeping
  isincapacitated(plant) {
    return !!(plant && (plant.dead || plant.asleep || plant.stunned || plant.frozen));
  }

  // Helper sub_f524c0 @ 0xf524c0: transition Holly Knight plant state (1=idle, 10=aiming, 11=firing, 12=reload, 13=ready)
  resolveTransitionHollyKnight(nextState, curTime = 0.0) {
    const st = Number(nextState) | 0;
    const p = this.m_plant;
    if (!p) return st;
    if (st !== 11 && p.m_state === st) return st;
    p.m_state = st;
    if (st === 11) {
      p.m_stateEndTime = Number(curTime) + 0.8;
    } else if (st === 12) {
      p.m_stateEndTime = Number(curTime) + 1.2;
    }
    this.resolveUpdateAmmoLeaf(p.m_animRig || null, this.m_numCharges);
    return st;
  }

  // Helper sub_1272014 @ 0x1272014: apply close-range melee thorn damage in weapon rect
  resolveDealBarrierContact(plant, weaponIdx, damageAmount) {
    const board = plant && plant.board;
    if (!board || !Array.isArray(board.zombies)) return false;
    const dmg = Number(damageAmount) || 0;
    let hitAny = false;
    for (const z of board.zombies) {
      if (!z || z.dead || z.hypnotized || z.row !== plant.row) continue;
      if (Math.abs((z.x ?? 0) - (plant.x ?? 0)) <= 70 && weaponIdx >= 0) {
        z.hp = Math.max(0, z.hp - dmg);
        if (z.hp <= 0) z.dead = true;
        hitAny = true;
      }
    }
    return hitAny;
  }

  // Helper sub_f5377c @ 0xf5377c: spawn POPANIM_EFFECTS_HOLLY_ATTACK_FX at plant grid cell
  resolveSpawnPOPANIMEFFECTS() {
    const p = this.m_plant;
    if (!p) return null;
    const col = Number(p.col ?? 0);
    const row = Number(p.row ?? 0);
    return {
      pam: "POPANIM_EFFECTS_HOLLY_ATTACK_FX",
      clip: "animation",
      x: (col << 6) + 232,
      y: 192 + row * 76,
    };
  }

  // Helper sub_86f340 @ 0x86f340: query board zombies in lawn rect
  resolveEntityFinderBoardQuery(board) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.slice();
  }

  // Helper sub_c56b90 @ 0xc56b90: filter out untargetable / allied zombies
  resolveFilterOutUntargetable(zombie, _mask, plant) {
    if (!zombie || zombie.dead || zombie.isUnderDancerPiano) return true;
    const plantHypno = !!(plant && plant.hypnotized);
    return !!zombie.hypnotized !== plantHypno ? false : true;
  }

  // Helper sub_10b035c @ 0x10b035c: compute entity grid cell {mX, mY}
  getGridCoords(entity) {
    if (!entity) return { mX: -1, mY: -1 };
    const col = typeof entity.col === "number" ? entity.col : Math.floor(((entity.m_posX ?? entity.x ?? 200) - 200) * 0.015625);
    const row = typeof entity.row === "number" ? entity.row : 0;
    return { mX: col, mY: row };
  }

  // Helper sub_9b1718 @ 0x9b1718: convert world (x, y) to grid cell {mX, mY}
  resolveConvertWorldBoard(x, y) {
    return {
      mX: Math.max(0, Math.min(8, Math.floor((Number(x) - 200) * 0.015625))),
      mY: Math.max(0, Math.min(4, Math.floor((Number(y) - 160) / 76))),
    };
  }

  // Helper sub_8724e8 @ 0x8724e8 / sub_70a7b4 @ 0x70a7b4: push target/point into vector
  pushTargetPointVector(vec, item) {
    vec.push(item);
    return vec.length;
  }

  // sub_70a7b4 @ 0x70a7b4
  pushGridCellRecord(vec, pt) {
    vec.push(pt);
    return vec.length;
  }

  // Helper sub_14ceebc @ 0x14ceebc / sub_5ccfd0 @ 0x5ccfd0: MT19937 uniform integer roll [min, max]
  getMt19937RngState() {
    return Math.random();
  }

  // sub_5ccfd0 @ 0x5ccfd0
  resolveMTUniformDistribution(minVal, maxVal) {
    const lo = Number(minVal) | 0;
    const hi = Math.max(lo, Number(maxVal) | 0);
    // MT19937 uniform distribution {Min: lo, Max: hi}
    return lo + Math.floor(this.getMt19937RngState() * (hi - lo + 1));
  }

  // Helper sub_816414 @ 0x816414: schedule PlantLauncherSubSystem artillery launch at grid cell
  resolveSchedulePlantLauncherSubSystemArtillery(launcher, gridPt, isPf, launchTime) {
    if (launcher && Array.isArray(launcher.scheduledLaunches)) {
      launcher.scheduledLaunches.push({ gridPt, isPf: !!isPf, launchTime });
    }
    return true;
  }

  // Helper sub_1274648 @ 0x1274648: restore plant HP to full on Plant Food
  updateAloeInternal(plant) {
    if (plant && typeof plant.maxHp === "number") {
      plant.hp = plant.maxHp;
    }
    return true;
  }

  // Helper sub_7ca164 @ 0x7ca164: base PlantFramework::getWeaponSpawnOffset
  clonePlantStateSnapshot(actionIdx = 0) {
    if (typeof super.getWeaponSpawnOffset === "function") {
      return super.getWeaponSpawnOffset(actionIdx);
    }
    return { x: 0.0, y: -30.0, z: 0.0 };
  }

  // Helper sub_8157fc @ 0x8157fc / sub_8ae4cc @ 0x8ae4cc / sub_816090 @ 0x816090 / sub_5afa28 @ 0x5afa28 / sub_81660c @ 0x81660c
  updateBoomFlowerInternal() {
    return "ComponentPlantLauncher";
  }

  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(typeTag) {
    return { typeTag, reticlePam: "", scheduledLaunches: [], destroyed: false };
  }

  // sub_816090 @ 0x816090
  updateBoomFlowerInternalSecondary(launcher, plant, callbacks) {
    if (launcher) {
      launcher.ownerPlant = plant;
      launcher.callbacks = callbacks;
    }
    return launcher;
  }

  // sub_5afa28 @ 0x5afa28
  resolveAfaAssignCopy(launcher, reticlePamName) {
    if (launcher) {
      launcher.reticlePam = String(reticlePamName || "");
    }
    return launcher;
  }

  // sub_81660c @ 0x81660c
  updateBoomFlowerInternalTertiary(launcher) {
    if (launcher) {
      launcher.inputRegistered = true;
    }
    return launcher;
  }

  // vfunc_7 @ 0xf5228c
  initPlantFramework(board = null) {
    this.m_damagePhase = -1;
    this.m_lastAttack = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    const props = this.resolveResolveHollyKnightPropsPlant();
    this.m_numCharges = Number(props?.StartingNumCharges ?? 3) | 0;
    if (this.m_plant) {
      this.m_plant.hollyCharges = this.m_numCharges;
      if (this.m_plant.m_state !== 1) {
        this.m_plant.m_state = 1;
      }
    }
    return this.m_numCharges;
  }

  // vfunc_31 @ 0xf531cc
  stopPlantLoopingAudio() {
    if (this.resolveWeakPtr(this.m_launcherComponent)) {
      this.releaseEffectHandle(this.m_launcherComponent);
      this.assignWeakPtr("m_launcherComponent", null);
    }
    return null;
  }

  // vfunc_32 @ 0xf53310
  vfunc_32() {
    const props = this.resolveResolveHollyKnightPropsPlant();
    this.m_numCharges = Number(props?.StartingNumCharges ?? 3) | 0;
    this.resolveUpdateAmmoLeaf(this.m_plant?.m_animRig || null, this.m_numCharges);
    return this.resolveEvaluateDamageLifetimePhase();
  }

  // vfunc_36 @ 0xf53458
  updatePlantAbility(board, dt, _pProps, chillRate) {
    if (typeof chillRate === "number") {
      return false;
    }
    const p = this.m_plant;
    if (!p || this.isincapacitated(p)) return false;
    const now = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    const state = Number(p.m_state ?? 1);
    if (state === 11 && now > Number(p.m_stateEndTime ?? 0)) {
      this.resolveTransitionHollyKnight(12, now);
    } else if (state === 12 && now > Number(p.m_stateEndTime ?? 0)) {
      p.m_state = 13;
    }

    const props = this.resolveResolveHollyKnightPropsPlant();
    const interval = Number(props?.AttackCooldown ?? 1.5);
    if (this.m_lastAttack + interval <= now) {
      const hit = this.resolveDealBarrierContact(p, 2, Number(props?.AttackDamage ?? 20.0));
      this.m_lastAttack += interval;
      if (hit) {
        this.resolveSpawnPOPANIMEFFECTS();
      }
    }
    return false;
  }

  // vfunc_40 @ 0xf53ba8
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf53bb0
  activatePlantFood(board, ctx) {
    if (ctx) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, ZOMBIE_CELL_Y, clamp } = getApkShared();
      const { p, pam, rigApi, prof, tierProps } = ctx;
      p.reloadTimer = 0;
      p.reloadElapsed = 0;
      p.hollyCharges = p.hollyMaxCharges || 3;
      p.hollyRechargeTimer = 0;
      this.m_numCharges = p.hollyCharges;
      const pfDurHk = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood", 86.0 / 30.0)
        : (86.0 / 30.0);
      p._pfClipSeq = [{ clip: "plantfood", dur: pfDurHk, loop: false }];
      p.pfTimer = pfDurHk;
      p.pfElapsed = 0;
      const count = Math.max(1, Number((prof && prof.suffixStats.NumPlantFoodRockets) ?? tierProps.NumPlantfoodRockets ?? 2));
      const hkFireSlots = [22.0 / 30.0, 32.0 / 30.0, 41.0 / 30.0];
      const liveTargets = board.zombies.filter((z) => !z.isUnderDancerPiano && !z.hypnotized && z.hp > 0 && z.row >= 0 && z.row < ROWS);
      for (let k = 0; k < count; k++) {
        const tgt = liveTargets.length ? liveTargets[k % liveTargets.length] : null;
        const tx = tgt ? tgt.x : LAWN_X + (4.5 + (k % 3) * 1.0) * CELL_W;
        const tr = tgt ? tgt.row : clamp(p.row + (k === 0 ? 0 : (k % 2 === 1 ? -1 : 1)), 0, ROWS - 1);
        const fireAtHk = hkFireSlots[Math.min(hkFireSlots.length - 1, k)] + (k >= hkFireSlots.length ? (k - hkFireSlots.length + 1) * 0.25 : 0);
        board.pendingAmbushActions.push({
          rem: fireAtHk,
          fn: () => board._launchArtilleryStrike(p, tx, LAWN_Y + (tr + ZOMBIE_CELL_Y) * CELL_H - 18, tr, true),
        });
      }
      return true;
    }

    const props = this.resolveResolveHollyKnightPropsPlant();
    const minTargets = Math.max(1, Number(props?.PlantfoodMinTargets ?? 3) | 0);
    const fireDelay = Number(props?.PlantfoodFireDelay ?? 0.25);
    const allZombies = this.resolveEntityFinderBoardQuery(board).filter((z) => !this.resolveFilterOutUntargetable(z, 2189, this.m_plant));
    const frontTargets = [];
    const pool = allZombies.slice();
    for (let i = 0; i < minTargets && pool.length > 0; i++) {
      let best = pool[0];
      for (const cand of pool) {
        if ((cand.x ?? 0) < (best.x ?? 0)) best = cand;
      }
      this.pushTargetPointVector(frontTargets, best);
      const bestCell = this.getGridCoords(best);
      for (let j = pool.length - 1; j >= 0; j--) {
        const cCell = this.getGridCoords(pool[j]);
        if (cCell.mX === bestCell.mX && cCell.mY === bestCell.mY) {
          pool.splice(j, 1);
        }
      }
    }

    const chosenCells = [];
    const now = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    let launched = 0;
    while (launched < minTargets && frontTargets.length > 0) {
      const idx = this.resolveMTUniformDistribution(0, frontTargets.length - 1);
      const z = frontTargets.splice(idx, 1)[0];
      const cell = this.resolveConvertWorldBoard(z.x ?? 400, z.y ?? 250);
      this.resolveSchedulePlantLauncherSubSystemArtillery(this.m_launcherComponent, cell, 1, now + fireDelay * (launched + 1));
      this.pushGridCellRecord(chosenCells, cell);
      launched++;
    }
    while (launched < minTargets) {
      const fallbackCell = { mX: 4 + (launched % 3), mY: launched % 5 };
      this.resolveSchedulePlantLauncherSubSystemArtillery(this.m_launcherComponent, fallbackCell, 1, now + fireDelay * (launched + 1));
      launched++;
    }

    this.updateAloeInternal(this.m_plant);
    this.m_numCharges = Number(props?.StartingNumCharges ?? 3) | 0;
    this.resolveUpdateAmmoLeaf(this.m_plant?.m_animRig || null, this.m_numCharges);
    this.invokeBaseActivatePlantFood(board, ctx);
    return this.resolveTransitionHollyKnight(11, now);
  }

  // vfunc_77 @ 0xf53ab8
  getWeaponSpawnOffset(actionIdx = 0) {
    this.clonePlantStateSnapshot(actionIdx);
    this.resolveEvaluateDamageLifetimePhase();
    return this.clonePlantStateSnapshot(actionIdx);
  }

  // vfunc_96 @ 0xf544e0
  syncPlantAnimRigClips(clipName = "") {
    const name = String(clipName || "");
    if (name.includes("plantfood_loop")) {
      return null;
    }
    if (name.includes("plantfood_end")) {
      if (this.m_plant) {
        this.m_plant.m_state = 1;
      }
      return 1;
    }
    if (name.includes("plantfood")) {
      return this.resolveTransitionHollyKnight(11);
    }
    return null;
  }

  // vfunc_107 @ 0xf529d8
  onAttackCycleStart() {
    if (!this.resolveWeakPtr(this.m_launcherComponent)) {
      const typeTag = this.updateBoomFlowerInternal();
      const comp = this.resolveAeCcRegister(typeTag);
      const copied = this.wrapWeakPtr(comp);
      this.assignWeakPtr("m_launcherComponent", copied);
    }
    this.updateBoomFlowerInternalSecondary(this.m_launcherComponent, this.m_plant, {
      canLaunch: () => this.m_numCharges > 0,
      onAimed: () => this.resolveTransitionHollyKnight(10),
    });
    this.resolveAfaAssignCopy(this.m_launcherComponent, "POPANIM_EFFECTS_HOLLY_RETICLE");
    return this.updateBoomFlowerInternalTertiary(this.m_launcherComponent);
  }

  vfunc_38_FireAttack(_board, _ctx) {
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantHollyKnight", PlantHollyKnight, "PlantFramework", PlantHollyKnight.binaryMetadata);
export default PlantHollyKnight;
