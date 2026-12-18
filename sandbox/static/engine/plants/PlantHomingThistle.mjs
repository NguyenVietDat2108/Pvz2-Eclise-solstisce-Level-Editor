/**
 * PlantHomingThistle.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHomingThistle.
 * RTTI Inheritance: PlantHomingThistle -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243e080 (121 virtual slots)
 * Bound Solstice Entities: homingthistle, dusklobber
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class HomingThistleProps {
  constructor(init = null) {
    this.ThistlePlantfoodMinTargets = 10;
    this.ThistlePlantfoodUnaimedRepeatCount = 5;
    this.ThistleUnaimedOffsetStart = -8;
    this.ThistleAimedOffsetStart = -4;
    this.ThistleUnaimedSlotDegrees = 15;
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class PlantHomingThistle extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e080",
    virtualSlotCount: 121,
    rttiChain: ["PlantHomingThistle", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["homingthistle", "dusklobber"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this._hasLockedTarget = false;
    this._lockedTarget = null;
    this.m_pfTargetIndex = -1;
    this.m_pfShotIndex = -1;
    this.m_pfTargets = [];
  }

  _resolveThistleProps(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || new HomingThistleProps();
  }

  // sub_ee05e8 @ 0xee05e8: bind target zombie weak pointer onto HomingThistleProjectile
  resolveBindTargetZombie(projectile, targetZombie) {
    if (!projectile) return null;
    projectile.homingTarget = targetZombie || null;
    projectile.isHomingLeaf = true;
    return projectile;
  }

  // sub_ee0478 @ 0xee0478: spawn angled PlantFood homing leaf projectile at degOffset * ThistleUnaimedSlotDegrees
  resolveSpawnAngledPlantFood(board, slotOffsetIndex, targetZombie = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return null;
    const props = this._resolveThistleProps(b);
    const slotDeg = Number(props.ThistleUnaimedSlotDegrees ?? 15.0);
    const ang = (Number(slotOffsetIndex || 0) * slotDeg * Math.PI) / 180.0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const pfAct = (p.actions && p.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec || typeof b._makeProjectileFromPlant !== "function") return null;
    const spdBoard = Number(pfSpec.speed || 500);
    const pfSpd = spdBoard * BOARD_TO_PX;
    const cx = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
    const footY = LAWN_Y + (Number(p.row || 0) + PLANT_CELL_Y) * CELL_H;
    const pr = b._makeProjectileFromPlant(
      p,
      cx,
      footY - 25 * (CELL_H / 76.0),
      p.row,
      Math.cos(ang) * pfSpd,
      Math.sin(ang) * pfSpd,
      1.0,
      pfSpec
    );
    pr.groundY = footY;
    pr.homingAngle = ang;
    pr.rot = ang;
    pr.homingSpeed = pfSpd;
    pr.homingBoardSpeed = spdBoard;
    this.resolveBindTargetZombie(pr, targetZombie);
    if (Array.isArray(b.projectiles)) b.projectiles.push(pr);
    return pr;
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr resolves to a live board zombie
  resolveWeakPtr(board, entity) {
    if (!entity || Number(entity.hp ?? 0) <= 0) return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && Array.isArray(b.zombies)) return b.zombies.includes(entity);
    return true;
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is in a terminal dead/dying state
  isZombieDyingOrDead(z) {
    return !z || Number(z.hp ?? 0) <= 0 || Boolean(z.dying || z.mowedDown || z.flickedOff || z.bleedingOut);
  }

  // sub_c3e258 @ 0xc3e258: check if zombie is hypnotized or allied
  resolveCheckZombieHypnotized(z) {
    return Boolean(z && (z.hypnotized || z.isAlliedZomboid));
  }

  // sub_c4ce38 @ 0xc4ce38: check if zombie is untargetable (e.g. under dancer piano)
  updateDartichokeInternal(z) {
    return Boolean(z && z.isUnderDancerPiano);
  }

  // sub_7c8100 @ 0x7c8100: PlantFramework::vfunc_21 base weapon target acquisition
  invokeBaseFindWeaponTargets(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._findThistleTarget === "function") {
      const { LAWN_X, CELL_W } = getApkShared();
      const footX = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
      return b._findThistleTarget(p, footX, false);
    }
    return null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(target) {
    this._lockedTarget = target || null;
    this._hasLockedTarget = Boolean(target);
    return this._lockedTarget;
  }

  // sub_1272590 @ 0x1272590: resolve active weapon target via findWeaponTargets
  updateDartichokeInternalSecondary(board) {
    return this.findWeaponTargets(board);
  }

  // sub_1276144 @ 0x1276144: query plant vfunc_79 SFX name and dispatch sub_10b0608 if non-empty
  firePlantProjectileAt(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const sfx = typeof this.spawnWeaponProjectile === "function" ? this.spawnWeaponProjectile() : "";
    if (sfx && b && typeof b._playSfx === "function") {
      b._playSfx(sfx);
      return true;
    }
    return false;
  }

  // sub_7c7d94 @ 0x7c7d94: MT19937 uniform Fisher-Yates shuffle
  resolveMTUniformFisher(list) {
    const out = Array.isArray(list) ? list.slice() : [];
    for (let i = out.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = out[i];
      out[i] = out[j];
      out[j] = tmp;
    }
    return out;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation flag setup
  invokeBaseActivatePlantFood(board) {
    const p = this.m_plant;
    if (p) p._isPlantFoodActive = true;
    if (typeof super.activatePlantFood === "function") return super.activatePlantFood(board);
    return true;
  }

  // vfunc_18 @ 0xee019c
  // Spawns angled PF homing leaf (sub_ee0478) stepping m_pfTargetIndex/m_pfShotIndex across m_pfTargets (0x5d8abc),
  // or normal homing thistle projectile (0x1276144) acquiring board target (0x1272590 / 0x14d91c8) and binding sub_ee05e8.
  onPlantDying(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this._resolveThistleProps(b);
    const inPf = Boolean(p && Number(p.pfTimer || 0) > 0);
    if (inPf) {
      if (this.m_pfTargets.length > 0) {
        const idx = Math.max(0, this.m_pfTargetIndex) % this.m_pfTargets.length;
        const rawTgt = this.m_pfTargets[idx] || null;
        const tgt = this.resolveWeakPtr(b, rawTgt) ? rawTgt : null;
        this.m_pfTargetIndex = (idx + 1) % this.m_pfTargets.length;
        const shotSlot = Number(props.ThistleAimedOffsetStart ?? -4) + (Math.max(0, this.m_pfShotIndex) % 8);
        this.m_pfShotIndex = (Math.max(0, this.m_pfShotIndex) + 1) % 8;
        return this.resolveSpawnAngledPlantFood(b, shotSlot, tgt);
      }
      const unaimedSlot = Number(props.ThistleUnaimedOffsetStart ?? -8) + Math.max(0, this.m_pfShotIndex);
      this.m_pfShotIndex = Math.max(0, this.m_pfShotIndex) + 1;
      return this.resolveSpawnAngledPlantFood(b, unaimedSlot, null);
    }
    const target = this.updateDartichokeInternalSecondary(b);
    if (!target) {
      this.assignWeakPtr(null);
      return null;
    }
    this.assignWeakPtr(target);
    this.firePlantProjectileAt(b);
    return this.resolveBindTargetZombie({ target }, target);
  }

  // vfunc_21 @ 0xee08c4
  // Returns cached locked target if still alive and targetable (0x5d8abc, !0xc3e204, !0xc3e258, !0xc4ce38),
  // otherwise delegates to PlantFramework_vfunc_21_0x7c8100 target acquisition.
  findWeaponTargets(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const cached = this._lockedTarget;
    if (
      this._hasLockedTarget &&
      this.resolveWeakPtr(b, cached) &&
      !this.isZombieDyingOrDead(cached) &&
      !this.resolveCheckZombieHypnotized(cached) &&
      !this.updateDartichokeInternal(cached)
    ) {
      return cached;
    }
    this._hasLockedTarget = false;
    this._lockedTarget = null;
    const found = this.invokeBaseFindWeaponTargets(b);
    if (found) {
      this._hasLockedTarget = true;
      this._lockedTarget = found;
    }
    return found;
  }

  // vfunc_28 @ 0xee0794
  // Computes PlantFood loop repeat count: max(ThistlePlantfoodMinTargets, m_pfTargets.size()) / 5 + 1,
  // or ThistlePlantfoodUnaimedRepeatCount when m_pfTargets is empty.
  getMaxPlantHealth(board) {
    const props = this._resolveThistleProps(board);
    const numTargets = Array.isArray(this.m_pfTargets) ? this.m_pfTargets.length : 0;
    if (numTargets === 0) {
      return Math.max(1, Number(props.ThistlePlantfoodUnaimedRepeatCount ?? 5));
    }
    const minTargets = Math.max(1, Number(props.ThistlePlantfoodMinTargets ?? 10));
    const effectiveCount = Math.max(minTargets, numTargets);
    return Math.trunc(effectiveCount / 5) + 1;
  }

  // vfunc_34 @ 0xee06a0
  // Clears cached target-lock state (+0x10 = 0) on weapon state reset.
  onPlantStateReset() {
    this._hasLockedTarget = false;
    this._lockedTarget = null;
    return 0;
  }

  // vfunc_40 @ 0xee06a8
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xee06b0
  // Shuffles board zombie targets into m_pfTargets via sub_7c7d94 (MT19937 uniform shuffle),
  // runs PlantFramework_vfunc_41_0x7c8834 initialization, and fires the 60FPS PF homing volley when ctx is provided.
  activatePlantFood(board, ctx = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const liveTargets = (b && Array.isArray(b.zombies))
      ? b.zombies.filter(
          (z) =>
            z &&
            z.hp > 0 &&
            !z._citronTossed &&
            !z.hypnotized &&
            !z.bleedingOut &&
            !z.mowedDown &&
            !z.isUnderDancerPiano &&
            z.row >= 0 &&
            z.row < ROWS &&
            z.x <= LAWN_X + (COLS + 0.5) * CELL_W
        )
      : [];
    // MT19937 uniform Fisher-Yates shuffle (sub_7c7d94)
    this.m_pfTargets = this.resolveMTUniformFisher(liveTargets);
    this.invokeBaseActivatePlantFood(b);
    this.m_pfTargetIndex = 0;
    this.m_pfShotIndex = 0;
    if (!ctx) {
      return true;
    }
    const { p, pam, rigApi, tierProps, cx } = ctx;
    const pfActT = (p.actions && p.actions[1]) || null;
    const pfSpec = (pfActT && pfActT.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSpd = ((pfSpec && pfSpec.speed) || 500) * BOARD_TO_PX;
    const numTargetsT = liveTargets.length;
    const loopCountT = numTargetsT === 0 ? 0 : (Math.floor(numTargetsT / 5) + 1);
    const slotDeg = Number(tierProps.ThistleUnaimedSlotDegrees || 15.0);
    const startDurT = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 25.0 / 30.0) : (25.0 / 30.0);
    const oneLoopDurT = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 8.0 / 30.0) : (8.0 / 30.0);
    const endDurT = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 28.0 / 30.0) : (28.0 / 30.0);
    const bpxYT = CELL_H / 76.0;
    const so = (pfActT && pfActT.SpawnOffset)
      ? [Number(pfActT.SpawnOffset.x ?? 35), Number(pfActT.SpawnOffset.y ?? -25)]
      : ((pfSpec && pfSpec.spawnOffset) || [35, -25]);
    const sx = cx + so[0] * BOARD_TO_PX;
    const sy = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H + so[1] * bpxYT;
    const pfLeafDmg = Number((pfActT && (pfActT.DamagePF ?? pfActT.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 600)));
    p.pfTimer = startDurT + loopCountT * oneLoopDurT + endDurT;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.thistlePfState = {
      startDur: startDurT,
      oneLoopDur: oneLoopDurT,
      loopTotalDur: loopCountT * oneLoopDurT,
      endDur: endDurT,
      elapsed: 0,
    };
    const leafCustomSpec = pfSpec ? Object.assign({}, pfSpec, { baseDamage: pfLeafDmg, _isPfShot: true }) : null;
    for (let li = 0; li < loopCountT; li++) {
      for (let si = 0; si < 4; si++) {
        const globalIdx = li * 4 + si;
        const idxInCycle = globalIdx % 8;
        const deg = (-4 + idxInCycle) * slotDeg;
        const ang = (deg * Math.PI) / 180.0;
        const fireDelayT = startDurT + li * oneLoopDurT + (si * 2.0) / 30.0;
        const lockedTgt = liveTargets[globalIdx % liveTargets.length] || null;
        board.pendingAmbushActions.push({
          rem: fireDelayT,
          fn: () => {
            if (!board._h2_hasItem(board.plants, p) || !leafCustomSpec) return;
            const chosenTgt = (lockedTgt && lockedTgt.hp > 0 && !lockedTgt._citronTossed && !lockedTgt.hypnotized && board._h2_hasItem(board.zombies, lockedTgt))
              ? lockedTgt
              : board._findThistleTarget(p, sx, false);
            const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, Math.cos(ang) * pfSpd, Math.sin(ang) * pfSpd, 1.0, leafCustomSpec);
            const pfFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
            pr.groundY = pfFootY;
            pr.zHeight = Math.max(0, pfFootY - sy);
            pr.zHeightPx = pr.zHeight;
            pr.dmg = pfLeafDmg;
            pr.isHomingLeaf = true;
            pr.homingAngle = ang;
            pr.rot = ang;
            pr.homingSpeed = pfSpd;
            pr.homingBoardSpeed = Number((pfSpec && pfSpec.speed) || 500);
            pr.maxLifetime = (pfSpec && pfSpec.lifetime) || 60.0;
            pr.homingTarget = chosenTgt;
            board.projectiles.push(pr);
          },
        });
      }
    }
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, CELL_W, ROWS } = getApkShared();
    const { p, footX, footY, spec, fwChain, tierProps, px, py, projSpd } = ctx;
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

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantHomingThistle") && p.thistlePfState) {
      const stTh = p.thistlePfState;
      stTh.elapsed += dt;
      if (stTh.elapsed < stTh.startDur) {
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = stTh.elapsed;
      } else if (stTh.elapsed < stTh.startDur + stTh.loopTotalDur) {
        p.pfAnimClip = "plantfood_loop";
        p.pfAnimTime = (stTh.elapsed - stTh.startDur) % Math.max(0.05, stTh.oneLoopDur);
      } else if (stTh.elapsed < stTh.startDur + stTh.loopTotalDur + stTh.endDur) {
        p.pfAnimClip = "plantfood_end";
        p.pfAnimTime = stTh.elapsed - (stTh.startDur + stTh.loopTotalDur);
      } else {
        p.thistlePfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantHomingThistle", PlantHomingThistle, "PlantFramework", PlantHomingThistle.binaryMetadata);
export default PlantHomingThistle;
