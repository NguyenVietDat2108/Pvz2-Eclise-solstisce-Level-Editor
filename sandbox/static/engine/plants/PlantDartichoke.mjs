/**
 * PlantDartichoke.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDartichoke.
 * RTTI Inheritance: PlantDartichoke -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442160 (121 virtual slots)
 * Bound Solstice Entities: dartichoke
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantDartichoke extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442160",
    virtualSlotCount: 121,
    rttiChain: ["PlantDartichoke", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["dartichoke"],
    referencedClipsAndEvents: ["PlantAnimRig_Dartichoke", "Veteran"],
  });

  constructor(plant) {
    super(plant);
    this.m_hasLockedTarget = false;
    this.m_lockedTarget = null;
    this.m_pfTargetIndex = -1;
    this.m_pfShotIndex = -1;
    this.m_pfTargets = [];
    this.m_currentAmmo = -1;
    this.m_plantfoodAmmoLeft = 0;
    this.m_mainAttackRefreshTime = 3.4028235e38;
  }

  _getProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      ThistlePlantfoodUnaimedRepeatCount: 5,
      ThistleUnaimedOffsetStart: -8,
      ThistleAimedOffsetStart: -4,
      ThistleUnaimedSlotDegrees: 15,
      DartichokeNormalBoostChance: 0.0,
      DartichokeMaxAmmo: 2,
      DartichokeOutOfAmmoSadSeconds: 6.0,
      MainTargetPriority: { Buckets: [] },
      PlantfoodStartOffset: [],
    };
  }

  // sub_fa7ab4 @ 0xfa7ab4
  updateDartichokeInternal(animRig) {
    if (animRig && typeof animRig.setAmmoCount === "function") {
      animRig.setAmmoCount(this.m_currentAmmo);
    } else if (this.m_plant) {
      this.m_plant._dartichokeAmmo = this.m_currentAmmo;
    }
    return this.m_currentAmmo;
  }

  // sub_fa7bf4 @ 0xfa7bf4
  updateDartichokeInternalSecondary() {
    const props = this._getProps();
    this.m_currentAmmo = Number(props.DartichokeMaxAmmo ?? 2) | 0;
    const rig = this.m_plant && this.m_plant.m_animRig;
    return this.updateDartichokeInternal(rig);
  }

  // sub_fa7cf8 @ 0xfa7cf8
  updateDartichokeInternalTertiary() {
    const rig = this.m_plant && this.m_plant.m_animRig;
    return this.updateDartichokeInternal(rig);
  }

  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() {
    // MT19937 PRNG singleton accessor for ValueRange {Min, Max} uniform sampling
    return { nextUniform: () => Math.random() };
  }

  // sub_14a4210 @ 0x14a4210
  resolveSamplesDurationIn(minVal = 0.0, maxVal = 1.0) {
    const lo = Number(minVal);
    const hi = Number(maxVal);
    // MT19937 uniform float in [minVal, maxVal)
    return lo + Math.random() * (hi - lo);
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(entityRef) {
    return Boolean(entityRef && entityRef.hp > 0);
  }

  // sub_c3e204 @ 0xc3e204
  isZombieDyingOrDead(entity) {
    return Boolean(!entity || entity.hp <= 0 || entity.mowedDown);
  }

  // sub_c4ce38 @ 0xc4ce38
  updateDartichokeInternalQuaternary(entity) {
    return Boolean(entity && (entity.hypnotized || entity.isPlantTeam));
  }

  // sub_c3e258 @ 0xc3e258
  resolveInternalStateHelper(entity) {
    return Boolean(!entity || entity.isUnderDancerPiano || entity._thymeWarp || entity.bleedingOut);
  }

  // sub_c3e430 @ 0xc3e430
  updateCactusInternal(entity) {
    return Boolean(entity && (entity.isGridTarget || entity.destructible));
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotObj, targetRef) {
    if (slotObj && typeof slotObj === "object") {
      slotObj.ref = targetRef || null;
    }
    return targetRef || null;
  }

  // sub_1272590 @ 0x1272590
  updateDartichokeInternalPhaseFive(plant, target) {
    return target || null;
  }

  // sub_fa79fc @ 0xfa79fc
  updateDartichokeInternalPhaseSix(projectile, target) {
    if (projectile) {
      projectile.homingTarget = target || null;
      projectile.isHomingLeaf = true;
    }
    return projectile;
  }

  // sub_fa788c @ 0xfa788c
  updateDartichokeInternalPhaseSeven(actionIdx, slotOffset, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const props = this._getProps();
    const deg = Number(slotOffset || 0) * Number(props.ThistleUnaimedSlotDegrees ?? 15);
    const ang = (deg * Math.PI) / 180.0;
    const proj = {
      plant: p || null,
      actionIdx,
      homingAngle: ang,
      rot: ang,
      x: Number((p && p.x) || 0),
      y: Number((p && p.y) || 0),
    };
    if (b && Array.isArray(b.projectiles) && typeof b._makeProjectileFromPlant === "function" && p) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const spec = (p.actions && p.actions[actionIdx] && p.actions[actionIdx].projSpec) || p.pfProjectileSpec || p.projectileSpec;
      const spd = ((spec && spec.speed) || 500) * BOARD_TO_PX;
      const sx = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W + 35 * BOARD_TO_PX;
      const sy = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H - 32 * (CELL_H / 76.0);
      return b._makeProjectileFromPlant(p, sx, sy, p.row ?? 0, Math.cos(ang) * spd, Math.sin(ang) * spd, 1.0, spec);
    }
    return proj;
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant, actionIdx, target = null, board = null) {
    return this.updateDartichokeInternalPhaseSeven(actionIdx, 0, board);
  }

  // sub_7c8100 @ 0x7c8100
  invokeBaseFindWeaponTargets(weaponDef = null, actionIdx = 0, outList = null) {
    const p = this.m_plant;
    const b = p && p.m_board;
    if (!p || !b || !Array.isArray(b.zombies)) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const minX = LAWN_X + ((p.col ?? 0) * CELL_W);
    let best = null;
    let bestScore = -Infinity;
    for (const z of b.zombies) {
      if (this.isZombieDyingOrDead(z) || this.updateDartichokeInternalQuaternary(z) || this.resolveInternalStateHelper(z)) continue;
      if (z.row !== p.row || z.x < minX) continue;
      const sc = this.dealWeaponDamageToEntity(z);
      if (sc > bestScore) {
        bestScore = sc;
        best = z;
      }
    }
    if (Array.isArray(outList) && best) outList.push(best);
    return best;
  }

  // sub_7c84b0 @ 0x7c84b0
  invokeBaseDealWeaponDamageToEntity(entity) {
    if (!entity) return 0;
    return -Math.trunc(Number(entity.x || 0));
  }

  // sub_1108cf8 @ 0x1108cf8
  updateDartichokeInternalPhaseEight(bucketFilter, entity) {
    const buckets = (bucketFilter && Array.isArray(bucketFilter.Buckets)) ? bucketFilter.Buckets : [];
    if (!entity || buckets.length === 0) return buckets.length;
    const id = String(entity.typeName || entity.id || "");
    const chain = Array.isArray(entity.classChain) ? entity.classChain : [];
    for (let i = 0; i < buckets.length; i++) {
      const b = buckets[i];
      const list = Array.isArray(b) ? b : (Array.isArray(b && b.Classes) ? b.Classes : []);
      if (list.includes(id) || chain.some((c) => list.includes(c))) {
        return i;
      }
    }
    return buckets.length;
  }

  // sub_1109288 @ 0x1109288
  updateDartichokeInternalStageNine(bucketFilter, candidates) {
    if (!Array.isArray(candidates)) return [];
    return [...candidates].sort((a, b) => {
      const ba = this.updateDartichokeInternalPhaseEight(bucketFilter, a);
      const bb = this.updateDartichokeInternalPhaseEight(bucketFilter, b);
      if (ba !== bb) return ba - bb;
      return Number(a.x || 0) - Number(b.x || 0);
    });
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // sub_7c8c84 @ 0x7c8c84
  setDartichokeState() {
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    return 1;
  }

  // vfunc_7 @ 0xfa7bcc
  initPlantFramework() {
    const res = this.updateDartichokeInternalSecondary();
    this.m_mainAttackRefreshTime = 0x7f7fffff;
    return res;
  }

  // vfunc_8 @ 0xfa7cf4
  onPlantPlaced() {
    return this.updateDartichokeInternalTertiary();
  }

  // vfunc_18 @ 0xfa72c0
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const props = this._getProps();
    const inPf = Boolean(p && (p.m_inPlantFood || (p.pfTimer || 0) > 0));
    const rig = p && p.m_animRig;
    const isDartRig = !rig || rig.rigClass === "PlantAnimRig_Dartichoke" || true;
    if (inPf) {
      if (this.m_pfTargets.length > 0 && (this.m_pfTargetIndex < 0 || this.m_pfTargetIndex >= this.m_pfTargets.length)) {
        this.m_pfTargetIndex = 0;
      }
      if (this.m_plantfoodAmmoLeft - 1 < 0) return 0;
      this.m_plantfoodAmmoLeft -= 1;
      const slotStart = Number(props.ThistleAimedOffsetStart ?? -4) | 0;
      const pr = this.updateDartichokeInternalPhaseSeven(1, slotStart + this.m_pfShotIndex, board);
      this.m_pfShotIndex += 1;
      const offsets = Array.isArray(props.PlantfoodStartOffset) ? props.PlantfoodStartOffset : [];
      if (offsets.length >= 2) {
        const rng = this.getMt19937RngState();
        const rx = Number(offsets[0].Min ?? 0) + rng.nextUniform() * (Number(offsets[0].Max ?? 0) - Number(offsets[0].Min ?? 0));
        const ry = Number(offsets[1].Min ?? 0) + rng.nextUniform() * (Number(offsets[1].Max ?? 0) - Number(offsets[1].Min ?? 0));
        pr.x = Number(pr.x || 0) + rx;
        pr.y = Number(pr.y || 0) + ry;
      }
      const pfTarget = this.m_pfTargets.length > 0 ? this.m_pfTargets[this.m_pfTargetIndex % this.m_pfTargets.length] : target;
      this.m_pfTargetIndex += 1;
      return this.updateDartichokeInternalPhaseSix(pr, pfTarget);
    }

    let chosenAction = Number(actionIdx || 0) | 0;
    const boostChance = Number(props.DartichokeNormalBoostChance ?? 0.0);
    if (boostChance > 0.0 && this.resolveSamplesDurationIn(0.0, 1.0) < boostChance) {
      chosenAction = 2;
    }
    const lockedCand = this.updateDartichokeInternalPhaseFive(p, target || this.findWeaponTargets(null, chosenAction));
    const slotHolder = {};
    this.assignWeakPtr(slotHolder, lockedCand);
    if (this.resolveWeakPtr(slotHolder.ref)) {
      this.m_lockedTarget = slotHolder.ref;
      this.m_hasLockedTarget = true;
    }
    const proj = this.firePlantProjectileAt(p, chosenAction, this.m_lockedTarget, board);
    this.updateDartichokeInternalPhaseSix(proj, this.m_lockedTarget);
    this.m_currentAmmo = Math.max(0, (this.m_currentAmmo | 0) - 1);
    if (isDartRig) {
      this.updateDartichokeInternal(rig);
    }
    return proj;
  }

  // vfunc_21 @ 0xfa8528
  findWeaponTargets(weaponDef = null, actionIdx = 0, outList = null) {
    if (this.m_hasLockedTarget && this.resolveWeakPtr(this.m_lockedTarget)) {
      const t = this.m_lockedTarget;
      if (!this.isZombieDyingOrDead(t) && !this.updateDartichokeInternalQuaternary(t) && !this.resolveInternalStateHelper(t)) {
        if (Array.isArray(outList)) outList.push(t);
        return t;
      }
    }
    return this.invokeBaseFindWeaponTargets(weaponDef, actionIdx, outList);
  }

  // vfunc_28 @ 0xfa8400
  getMaxPlantHealth() {
    const props = this._getProps();
    if (!Array.isArray(this.m_pfTargets) || this.m_pfTargets.length === 0) {
      return Number(props.ThistlePlantfoodUnaimedRepeatCount ?? 5) | 0;
    }
    const maxAmmo = Number(props.DartichokeMaxAmmo ?? 2) | 0;
    this.m_plantfoodAmmoLeft = maxAmmo;
    return Math.trunc(maxAmmo / 5) + 1;
  }

  // vfunc_34 @ 0xfa7e74
  onPlantStateReset() {
    this.m_hasLockedTarget = false;
  }

  // vfunc_36 @ 0xfa7e84
  updatePlantAbility(board = null, dt = null) {
    const p = this.m_plant;
    const state = p && typeof p.m_state === "number" ? p.m_state : 4;
    if ((state === 4 || state === 1) && this.m_currentAmmo <= 0 && this.m_currentAmmo !== -1) {
      const props = this._getProps();
      const sadSec = Number(props.DartichokeOutOfAmmoSadSeconds ?? 6.0);
      if (typeof this.enterExhaustedState === "function") {
        this.enterExhaustedState(sadSec);
      } else if (p) {
        p.reloadSadRem = sadSec;
      }
    }
    if (typeof dt === "number") return false;
    return 0;
  }

  // vfunc_40 @ 0xfa7e7c
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xfa7fcc
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && Array.isArray(b.zombies) && p) {
      const { LAWN_X, CELL_W } = getApkShared();
      const plantX = LAWN_X + ((p.col ?? 0) * CELL_W);
      const ahead = [];
      for (const z of b.zombies) {
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
        if (Number(z.x || 0) >= plantX) {
          const holder = {};
          this.assignWeakPtr(holder, z);
          ahead.push(holder.ref);
        }
      }
      const props = this._getProps();
      this.m_pfTargets = this.updateDartichokeInternalStageNine(props.MainTargetPriority, ahead);
    } else {
      this.m_pfTargets = [];
    }
    this.m_pfTargetIndex = 0;
    this.m_pfShotIndex = 0;
    this.updateDartichokeInternalSecondary();
    this.invokeBaseActivatePlantFood();

    if (!ctx) return 1;

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { fromPowerTile, pam, rigApi, pfDurClip, pcat, prof, fwChain, tierProps, cx, cy } = ctx;
    const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSpd = ((pfSpec && pfSpec.speed) || 500) * BOARD_TO_PX;
    const stDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 17.0 / 30.0)
      : (17.0 / 30.0);
    const lpDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 15.0 / 30.0)
      : (15.0 / 30.0);
    const enDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 49.0 / 30.0)
      : (49.0 / 30.0);
    const loopCountDa = Math.max(2, Math.round((Number(tierProps.PlantFoodDurationSeconds || 3.0) - stDurDa - enDurDa) / Math.max(0.1, lpDurDa)) || 2);
    p._pfClipSeq = [
      { clip: "plantfood", dur: stDurDa, loop: false },
      { clip: "plantfood_loop", dur: loopCountDa * lpDurDa, loop: true, oneLoopDur: lpDurDa },
      { clip: "plantfood_end", dur: enDurDa, loop: false },
    ];
    p.pfTimer = stDurDa + loopCountDa * lpDurDa + enDurDa;
    p.pfElapsed = 0;
    const slotDeg = Number(tierProps.ThistleUnaimedSlotDegrees || 15.0);
    const bpxYT = CELL_H / 76.0;
    const so = (pfSpec && pfSpec.spawnOffset) || [35, -32];
    const sx = cx + so[0] * BOARD_TO_PX;
    const pfFootYD = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
    const sy = pfFootYD + so[1] * bpxYT;
    const pfLeafDmg = p.pfDamage > 0 ? p.pfDamage : Number((pfSpec && pfSpec.baseDamage) || 600);
    const dartPfSpec = pfSpec ? Object.assign({}, pfSpec, { baseDamage: pfLeafDmg, _isPfShot: true }) : null;
    const loopFramesDa = [2, 4, 6, 8, 10];
    let globalDartIdx = 0;
    for (let li = 0; li < loopCountDa; li++) {
      for (let fi = 0; fi < loopFramesDa.length; fi++) {
        const dartIdx = globalDartIdx++;
        const fireDelayDa = stDurDa + li * lpDurDa + (loopFramesDa[fi] / 30.0);
        board.pendingAmbushActions.push({
          rem: fireDelayDa,
          fn: () => {
            if (!board.plants.includes(p)) return;
            const liveNow = board.zombies
              .filter((z) => z && z.hp > 0 && !z._citronTossed && !z.hypnotized && !z.isUnderDancerPiano && z.row >= 0 && z.row < ROWS)
              .sort((a, b) => a.x - b.x);
            const deg = ((dartIdx % 5) - 2) * slotDeg;
            const ang = (deg * Math.PI) / 180.0;
            const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, Math.cos(ang) * pfSpd, Math.sin(ang) * pfSpd, 1.0, dartPfSpec);
            pr.groundY = pfFootYD;
            pr.zHeight = Math.max(0, pfFootYD - sy);
            pr.zHeightPx = pr.zHeight;
            pr.dmg = pfLeafDmg;
            pr.isHomingLeaf = true;
            pr.homingAngle = ang;
            pr.rot = ang;
            pr.homingSpeed = pfSpd;
            pr.homingBoardSpeed = Number((pfSpec && pfSpec.speed) || 500);
            pr.maxLifetime = (pfSpec && pfSpec.lifetime) || 60.0;
            pr.homingTarget = liveNow.length ? liveNow[dartIdx % liveNow.length] : null;
            board.projectiles.push(pr);
          },
        });
      }
    }
    return true;
  }

  // vfunc_44 @ 0xfa7fa8
  vfunc_44() {
    this.updateDartichokeInternalSecondary();
    return this.setDartichokeState();
  }

  // vfunc_113 @ 0x10231ec
  getInitialFrameworkState() {
    return 2;
  }

  // vfunc_119 @ 0xfa8680
  dealWeaponDamageToEntity(entity = null) {
    const baseScore = this.invokeBaseDealWeaponDamageToEntity(entity);
    const props = this._getProps();
    const typeStr = String((entity && (entity.typeName || entity.id)) || "");
    let bucketRank;
    if (typeStr.includes("Veteran")) {
      bucketRank = 0;
    } else if (this.updateCactusInternal(entity)) {
      bucketRank = 1;
    } else {
      bucketRank = 1 - this.updateDartichokeInternalPhaseEight(props.MainTargetPriority, entity);
    }
    return bucketRank * 10000 + baseScore;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, effRowPos, footX, footY, spec, fwChain, cactusPfAct, so, pcat, prof, tierProps, gridIdx, bpxYAttack, plantScale, useBasketRel, px, py, projSpd } = ctx;
    if (spec && spec.className === "DusklobberProjectile") {
      const rowOffsets = p.shadowPowered ? [-1, 0, 1] : [0];
      let launchedDusk = false;
      for (let ri = 0; ri < rowOffsets.length; ri++) {
        const rr = p.row + rowOffsets[ri];
        if (rr < 0 || rr >= ROWS) continue;
        const rTgt = board.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === rr && z.x > footX - 36)
          .sort((a, b) => a.x - b.x)[0] ||
          board.gridItems
            .filter((g) => g.destructible && g.row === rr && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
            .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: rr, speed: 0, eating: true }))[0] ||
          null;
        const dPr = board._makeProjectileFromPlant(p, px, py, rr, projSpd, 0, 1.0, spec, rTgt);
        board.projectiles.push(dPr);
        launchedDusk = true;
      }
      return launchedDusk;
    }
    const onlyRow = board._h2_hasItem(fwChain, "PlantDartichoke");
    const t = board._findThistleTarget(p, footX, onlyRow);
    if (!t) return false;
    let useLeafSpec = spec;
    if (onlyRow && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
      // MT19937 uniform [0, 1) roll for DartichokeNormalBoostChance
      if (Math.random() < Number(tierProps.DartichokeNormalBoostChance || 0.3)) {
        useLeafSpec = p.actions[2].projSpec;
      }
    }
    const initLeafAng = 0;
    const leafBoardSpd = Number((useLeafSpec && useLeafSpec.speed) || p.projBoardSpeed || 333);
    const pr = board._makeProjectileFromPlant(p, px, py, p.row, Math.cos(initLeafAng) * projSpd, Math.sin(initLeafAng) * projSpd, 1.0, useLeafSpec);
    pr.groundY = footY;
    pr.zHeight = Math.max(0, footY - py);
    pr.zHeightPx = pr.zHeight;
    pr.homingTarget = t;
    pr.homingAngle = initLeafAng;
    pr.rot = initLeafAng;
    pr.homingSpeed = projSpd;
    pr.homingBoardSpeed = leafBoardSpd;
    board.projectiles.push(pr);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantDartichoke", PlantDartichoke, "PlantFramework", PlantDartichoke.binaryMetadata);
export default PlantDartichoke;
