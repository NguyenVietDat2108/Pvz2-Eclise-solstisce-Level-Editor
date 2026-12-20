// PlantMelonpult.mjs
// Pure ES6 implementation of libPVZ2.so PlantMelonpult.
// RTTI Inheritance: PlantMelonpult -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2448508 (124 virtual slots)
// Bound Solstice Entities: melonpult, custom_melonpult

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// PlantMelonpult::vfunc_122 (0xe078dc) -> sub_10b0608(m_plant, "Play_Plant_MelonPult_Attack", 0.0f)
const MELONPULT_NORMAL_LAUNCH_SFX = "Play_Plant_MelonPult_Attack";
// PlantMelonpult::vfunc_123 (0xe07990) -> sub_10b0608(m_plant, "Play_Plant_MelonPult_Nitro", 0.0f)
const MELONPULT_PF_LAUNCH_SFX = "Play_Plant_MelonPult_Nitro";
// POPANIM_PLANT_MELONPULT clip "plantfood" (87f @ 30fps) use_action frames 30, 46, 56, 65
const MELONPULT_PF_FALLBACK_TIMES = Object.freeze([30.0 / 30.0, 46.0 / 30.0, 56.0 / 30.0, 65.0 / 30.0]);

function cppResolvePlantEntity(self, ctx = null) {
  return (ctx && ctx.p) || (self && (self.m_plant || self.plant)) || null;
}

function cppResolveBoard(board, self, p, ctx = null) {
  return board || (ctx && ctx.board) || (p && p.m_board) || (self && self._boardRef) || null;
}

function cppGetLayoutMetrics(board = null) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((board && board.cols) ?? (shared && shared.COLS) ?? 9);
  const rows = Number((board && board.rows) ?? (shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppResolveMelonProfile(board, p, ctx = null) {
  if (ctx && ctx.prof && typeof ctx.prof === "object") {
    return ctx.prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  if (p && p.profile && typeof p.profile === "object") {
    return p.profile;
  }
  return null;
}

function cppResolveMelonpultProps(board, p, prof = null, tierPropsHint = null) {
  // sub_e077c8 (0xe077c8) -> sub_6166ac (0x6166ac) / sub_61688c (0x61688c):
  // resolves Plant::m_propertySheet and dynamic-casts to MelonpultProps (+0x1c4..+0x1d0).
  if (tierPropsHint && typeof tierPropsHint === "object" && Object.keys(tierPropsHint).length > 0) {
    return tierPropsHint;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppIsZombieDeadOrDying(z) {
  // sub_c3e204 (0xc3e204): true when zombie is dead, bleeding out, or mowed down
  return Boolean(!z || Number(z.hp ?? 0) <= 0 || z.bleedingOut || z.mowedDown || z.isDead || z.isDying);
}

function cppIsZombieExcludedForSpecial(z, p, board, maxX) {
  // sub_c56b90 (0xc56b90) with filter mask 525 (0x20d): excludes dead/dying, hypnotized/friendly, or untargetable zombies
  if (cppIsZombieDeadOrDying(z)) return true;
  if (z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) return true;
  const rows = Number((board && board.rows) ?? 5);
  if (z.row < 0 || z.row >= rows || z.x > maxX) return true;
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return true;
  }
  return false;
}

function cppCollectAliveBoardZombies(board, p, maxX) {
  // sub_aa1398 (0xaa1398): iterates table 67 (Zombies) and counts/collects alive targets (!sub_c3e204)
  if (!board || !Array.isArray(board.zombies)) return [];
  const out = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!cppIsZombieExcludedForSpecial(z, p, board, maxX)) {
      out.push(z);
    }
  }
  return out;
}

function cppCollectTargetableGridItems(board) {
  // sub_aa1594 (0xaa1594): iterates table 73 (GridItems) and counts/collects targetable destructible items
  if (!board || !Array.isArray(board.gridItems)) return [];
  const out = [];
  for (let i = 0; i < board.gridItems.length; i++) {
    const g = board.gridItems[i];
    if (g && (g.destructible && g.hasDirectHitRect !== false) && Number(g.hp ?? 0) > 0) {
      out.push(g);
    }
  }
  return out;
}

function cppResolveVineDamageMultiplier(board, p) {
  if (!board || !p || p.isVine || !Array.isArray(board.plants)) return 1.0;
  const pvineHost = board.plants.find(
    (vp) => vp && vp.isVine && vp.col === p.col && vp.row === p.row && Array.isArray(vp.frameworkChain) && vp.frameworkChain.includes("PlantPvine")
  );
  if (pvineHost && board.plantMap) {
    const pvCat = board.plantMap.get(String(pvineHost.id || "").toLowerCase());
    const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
    return Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
  }
  return 1.0;
}

export class PlantMelonpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448508",
    virtualSlotCount: 124,
    rttiChain: ["PlantMelonpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["melonpult", "custom_melonpult"],
    referencedClipsAndEvents: [
      "onPlantfoodLoopedCallback",
      MELONPULT_NORMAL_LAUNCH_SFX,
      MELONPULT_PF_LAUNCH_SFX,
    ],
  });

  constructor(plantEntity, className = "PlantMelonpult") {
    super(plantEntity, className);
    // sub_e06ef4 (0xe06ef4): m_targetedBoardEntities (+0x10) & m_timesSpecialFired (+0x28)
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
    this._pfActive = false;
    this._boardRef = null;
  }

  // PlantMelonpult::vfunc_7 @ 0xe071d8
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe071d8: resets m_timesSpecialFired (this->i32_28 = 0) on initialization
    this._boardRef = board || this._boardRef || null;
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
    this._pfActive = false;
  }

  // PlantMelonpult::vfunc_16 @ 0xe07c74
  setupPlantAnimRig(board = null, ctx = null) {
    // 0xe07c74: Plant Food "use_action" mortar volley handler.
    // On volley 0 (m_timesSpecialFired == 0), plays "Play_Plant_MelonPult_Nitro" via getMelonPlantFoodLaunchSound (0xe07990).
    // Counts alive zombies (sub_aa1398 @ 0xaa1398) + destructible grid items (sub_aa1594 @ 0xaa1594) minus already-targeted
    // entities, divides by remaining volleys (4 - m_timesSpecialFired), launches MegaMelonDefault (Actions[1]) with PF flag 0x1000
    // and computeMelonSplashDamage(..., 1) (0xe07a44), or launches 1 random forward-tile fallback via sub_14cee00 (0x14cee00).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (!p || !b) return 0;
    this._boardRef = b;

    if (!Array.isArray(this.m_targetedBoardEntities)) {
      this.m_targetedBoardEntities = [];
    }
    if (this.m_timesSpecialFired === 0) {
      this.getMelonPlantFoodLaunchSound(b);
    }

    const prof = cppResolveMelonProfile(b, p, ctx);
    const props = cppResolveMelonpultProps(b, p, prof, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics(b);
    const maxTargetX = lawnX + (cols + 0.5) * cellW;

    const pfAct = (prof && Array.isArray(prof.actions) && prof.actions[1]) || (Array.isArray(p.actions) && p.actions[1]) || null;
    const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!basePfSpec || typeof b._makeProjectileFromPlant !== "function" || !Array.isArray(b.projectiles)) {
      this.m_timesSpecialFired += 1;
      return 0;
    }

    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? -10), Number(pfAct.SpawnOffset.y ?? -60)]
      : ((basePfSpec && basePfSpec.spawnOffset) || [-10, -60]);
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const sx = footX + pfSo[0] * boardToPx;
    const startZPx = Math.max(0, -pfSo[1]) * bpxY;

    const pfDmg = Number(
      (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
      p.pfDamage ??
      basePfSpec.baseDamage ??
      200
    );
    const pfSplash = Number(
      (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
      (pfAct && (pfAct.SplashDamagePF ?? pfAct.SplashDamage)) ??
      basePfSpec.splashDamage ??
      p.splash ??
      50
    );
    const splashRad = Number(basePfSpec.splashRadius || 2.1);

    const aliveZombies = cppCollectAliveBoardZombies(b, p, maxTargetX);
    const aliveGrids = cppCollectTargetableGridItems(b);
    const beforeTargetedCount = this.m_targetedBoardEntities.length;
    const remVolleys = Math.max(1, 4 - Math.trunc(Number(this.m_timesSpecialFired || 0)));
    const remUntargeted = Math.max(0, (aliveZombies.length + aliveGrids.length) - beforeTargetedCount);
    const volleyQuota = Math.floor(remUntargeted / remVolleys);

    const spawnMegaMelon = (targetEntity, targetBoardZ) => {
      const shotSpec = Object.assign({}, basePfSpec, {
        baseDamage: pfDmg,
        splashDamage: pfSplash,
        _zHeight: startZPx,
        _overrideTargetZ: targetBoardZ,
        _isPfShot: true,
      });
      const pr = b._makeProjectileFromPlant(p, sx, footY, targetEntity.row, 300, 0, 1.0, shotSpec, targetEntity);
      if (!pr) return null;
      pr.dmg = pfDmg;
      pr.splash = pfSplash;
      pr.splashRadius = splashRad;
      pr.rawSplashR = splashRad;
      pr.splashRadiusTiles = splashRad;
      pr.shakeBoardOnSplash = false;
      pr.isPfShot = true;
      this.computeMelonSplashDamage(pr, { targetObj: targetEntity, targetBoardZ, row: targetEntity.row }, 1, { board: b, p, prof, props });
      b.projectiles.push(pr);
      return pr;
    };

    let spawnedInLoops = 0;
    for (let zi = 0; zi < aliveZombies.length && spawnedInLoops < volleyQuota; zi++) {
      const z = aliveZombies[zi];
      if (this.m_targetedBoardEntities.includes(z)) continue;
      // 0xe07c74: local_10 = 0x42480000 (50.0f BU target z-height)
      spawnMegaMelon(z, 50.0);
      this.m_targetedBoardEntities.push(z);
      spawnedInLoops += 1;
    }

    for (let gi = 0; gi < aliveGrids.length && spawnedInLoops < volleyQuota; gi++) {
      const g = aliveGrids[gi];
      if (this.m_targetedBoardEntities.includes(g)) continue;
      const gridTarget = {
        isGridTarget: true,
        ref: g,
        x: g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW),
        row: Number(g.row || 0),
        speed: 0,
        eating: true,
      };
      spawnMegaMelon(gridTarget, 50.0);
      this.m_targetedBoardEntities.push(g);
      spawnedInLoops += 1;
    }

    let totalSpawned = spawnedInLoops;
    if (beforeTargetedCount === this.m_targetedBoardEntities.length) {
      // 0xe07c74 (loc_e0832c) -> sub_14cee00 (0x14cee00): when no new entity was targeted in this volley,
      // picks a random forward grid column in [plant.col, cols - 1] and random row in [0, rows - 1].
      const plantCol = Math.max(0, Math.min(cols - 1, Math.trunc(Number(p.col || 0))));
      const colSpan = Math.max(1, cols - plantCol);
      // 0xe07c74 -> sub_14cee00 (0x14cee00): uniform random forward column offset in [0, cols - plant.col - 1]
      const randCol = plantCol + Math.floor(Math.random() * colSpan);
      // 0xe07c74 -> sub_14cee00 (0x14cee00): uniform random row index in [0, rows - 1]
      const randRow = Math.floor(Math.random() * Math.max(1, rows));
      const fallbackTarget = {
        isGridTarget: true,
        x: lawnX + (randCol + 0.5) * cellW,
        row: randRow,
        speed: 0,
        eating: true,
      };
      spawnMegaMelon(fallbackTarget, 0.0);
      totalSpawned += 1;
    }

    this.m_timesSpecialFired = Math.trunc(Number(this.m_timesSpecialFired || 0)) + 1;
    return totalSpawned;
  }

  // PlantMelonpult::vfunc_18 @ 0xe074b4
  onPlantDying(board = null, target = null, actionIndex = 0, ctx = null) {
    // 0xe074b4: checks PlantFramework::vfunc_39 (0x7c9e38); while Plant Food is active, delegates to setupPlantAnimRig
    // (0xe07c74) and returns 0. Otherwise spawns MelonDefault (Actions[0]) via sub_1276144 (0x1276144), resolves lane
    // target (clamping predicted X >= plant.x + 32.0f BU, or plant.x + 600.0f BU fallback), plays "Play_Plant_MelonPult_Attack"
    // via getMelonNormalLaunchSound (0xe078dc), and computes lobbed arc via computeMelonSplashDamage (0xe07a44).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (!p || !b) return 0;
    this._boardRef = b;

    if (this._pfActive || Number(p.pfTimer || 0) > 0) {
      this.setupPlantAnimRig(b, ctx);
      return 0;
    }

    const prof = cppResolveMelonProfile(b, p, ctx);
    const props = cppResolveMelonpultProps(b, p, prof, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, cols, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics(b);
    const footX = (ctx && typeof ctx.footX === "number")
      ? ctx.footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = (ctx && typeof ctx.footY === "number")
      ? ctx.footY
      : (lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0));

    let tgt = target || null;
    const maxTargetX = lawnX + (cols + 0.5) * cellW;
    if (!tgt && Array.isArray(b.zombies)) {
      const minAimX = footX - 36.0;
      tgt = b.zombies
        .filter((z) => !cppIsZombieExcludedForSpecial(z, p, b, maxTargetX) && z.row === p.row && z.x > minAimX)
        .sort((a, z2) => a.x - z2.x)[0] || null;
    }
    if (!tgt && Array.isArray(b.gridItems)) {
      const gi = b.gridItems
        .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && g.row === p.row && (g.worldX ?? (lawnX + (g.col + 0.5) * cellW)) >= footX)
        .sort((a, g2) => (a.worldX ?? (lawnX + (a.col + 0.5) * cellW)) - (g2.worldX ?? (lawnX + (g2.col + 0.5) * cellW)))[0];
      if (gi) {
        tgt = {
          isGridTarget: true,
          ref: gi,
          x: gi.worldX ?? (lawnX + (gi.col + 0.5) * cellW),
          row: p.row,
          speed: 0,
          eating: true,
        };
      }
    }
    if (!tgt) {
      // 0xe074b4: fallback target position (m_plant->m_position.x + 600.0f, m_plant->m_position.y, 0.0f)
      tgt = {
        isGridTarget: true,
        x: Math.min(lawnX + cols * cellW - 12.0, footX + 600.0 * boardToPx),
        row: p.row,
        speed: 0,
        eating: true,
      };
    }

    const actIdx = Math.max(0, Math.trunc(Number(actionIndex || 0)));
    const actObj = (Array.isArray(p.actions) && p.actions[actIdx]) || (Array.isArray(p.actions) && p.actions[0]) || null;
    const baseSpec = (ctx && ctx.spec) || (actObj && actObj.projSpec) || p.projectileSpec;
    if (!baseSpec || typeof b._makeProjectileFromPlant !== "function" || !Array.isArray(b.projectiles)) {
      return 0;
    }

    const so = (actObj && actObj.SpawnOffset)
      ? [Number(actObj.SpawnOffset.x ?? 15), Number(actObj.SpawnOffset.y ?? -95)]
      : ((baseSpec && baseSpec.spawnOffset) || [15, -95]);
    const plantScale = Number(p.plantDrawScale || p.baseScale || 1.0);
    const usePx = (ctx && typeof ctx.px === "number") ? ctx.px : (footX + so[0] * plantScale * boardToPx);
    const usePy = (ctx && typeof ctx.py === "number") ? ctx.py : (footY + so[1] * plantScale * bpxY);
    const startZPx = Math.max(0, -so[1] * plantScale) * bpxY;
    const baseSpd = Number((ctx && ctx.projSpd) || (baseSpec.speed ? baseSpec.speed * boardToPx : 300.0 * boardToPx));
    const vineDmgMult = cppResolveVineDamageMultiplier(b, p);

    const normalDmg = Number(
      (prof && prof.floatStats && prof.floatStats.ActionDamage) ??
      (p.dmg > 0 ? p.dmg : (baseSpec.baseDamage ?? 80))
    );
    const normalSplash = Number(
      (prof && prof.floatStats && prof.floatStats.ActionSplashDamage) ??
      (typeof p.splash === "number" ? p.splash : (baseSpec.splashDamage ?? 40))
    );

    const shotSpec = Object.assign({}, baseSpec, {
      baseDamage: normalDmg,
      splashDamage: normalSplash,
      _zHeight: startZPx,
    });
    const pr = b._makeProjectileFromPlant(p, usePx, usePy, p.row, baseSpd, 0, vineDmgMult, shotSpec, tgt);
    if (!pr) return 0;

    this.getMelonNormalLaunchSound(b);
    this.computeMelonSplashDamage(pr, { targetObj: tgt, targetBoardZ: null, minTargetX: footX + 32.0 * boardToPx, row: p.row }, actIdx, {
      board: b,
      p,
      prof,
      props,
    });
    b.projectiles.push(pr);
    return pr;
  }

  // PlantMelonpult::vfunc_40 @ 0xe071e0
  isInstantOrSingleUsePlant() {
    // 0xe071e0: returns constant 1 (PlantMelonpult accepts Plant Food activation)
    return 1;
  }

  // PlantMelonpult::vfunc_41 @ 0xe071e8
  activatePlantFood(board = null, ctx = null) {
    // 0xe071e8: clears m_targetedBoardEntities (+0x10..+0x18), resets m_timesSpecialFired (+0x28 = 0), binds RMethod
    // "onPlantfoodLoopedCallback" (sub_68c408 @ 0x68c408 -> sub_1279d28 @ 0x1279d28 -> triggerBurstOrElectricArc @ 0xe07468),
    // and starts POPANIM_PLANT_MELONPULT "plantfood" (PlantFoodPlayCount = 1) via sub_1277aec (0x1277aec).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;
    this._boardRef = b;

    const prof = cppResolveMelonProfile(b, p, ctx);
    const props = cppResolveMelonpultProps(b, p, prof, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
    this._pfActive = true;

    const playCount = Math.max(1, Math.round(Number(props.PlantFoodPlayCount ?? 1)));
    const oneLoopDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 87.0 / 30.0)
      : (87.0 / 30.0);
    const totalPfDur = oneLoopDur * playCount;

    const rawCmdEvts = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
      ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
          .filter((e) => {
            const cmdL = String((e && e.cmd) || "").toLowerCase();
            return cmdL === "use_action" || cmdL === "use_special";
          })
          .map((e) => Math.max(0, Number(e.timeSec || 0)))
          .sort((a, t2) => a - t2)
      : [];
    const dedupTimes = [];
    for (let i = 0; i < rawCmdEvts.length; i++) {
      if (dedupTimes.length === 0 || Math.abs(rawCmdEvts[i] - dedupTimes[dedupTimes.length - 1]) > 0.03) {
        dedupTimes.push(rawCmdEvts[i]);
      }
    }
    const volleyTimes = dedupTimes.length > 0 ? dedupTimes : MELONPULT_PF_FALLBACK_TIMES;

    p._pfClipSeq = [{ clip: "plantfood", dur: totalPfDur, loop: playCount > 1, oneLoopDur }];
    p.pfTimer = totalPfDur;
    p.pfElapsed = 0;

    if (Array.isArray(b.pendingAmbushActions)) {
      for (let loopIdx = 0; loopIdx < playCount; loopIdx++) {
        const loopBase = loopIdx * oneLoopDur;
        for (let vi = 0; vi < volleyTimes.length; vi++) {
          const fireDelay = Math.max(0.02, loopBase + volleyTimes[vi]);
          b.pendingAmbushActions.push({
            rem: fireDelay,
            fn: () => {
              if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
              this.onPlantDying(b, null, 1, { p, prof, tierProps: props, board: b });
            },
          });
        }
        const loopEndDelay = Math.max(0.05, (loopIdx + 1) * oneLoopDur - 0.02);
        b.pendingAmbushActions.push({
          rem: loopEndDelay,
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            // sub_1279d28 (0x1279d28): onPlantfoodLoopedCallback -> triggerBurstOrElectricArc (0xe07468)
            this.triggerBurstOrElectricArc();
            if (loopIdx + 1 >= playCount) {
              this._pfActive = false;
            }
          },
        });
      }
    }
    return true;
  }

  // PlantMelonpult::vfunc_99 @ 0xe07468
  triggerBurstOrElectricArc() {
    // 0xe07468: invoked via onPlantfoodLoopedCallback (sub_1279d28 @ 0x1279d28); clears m_targetedBoardEntities
    // (this->ptr_18 = this->ptr_10) and resets m_timesSpecialFired (this->i32_28 = 0).
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
    return 0;
  }

  // PlantMelonpult::vfunc_121 @ 0xe07a44
  computeMelonSplashDamage(proj = null, targetInfo = null, isPlantFood = 0, ctx = null) {
    // 0xe07a44: resolves MelonpultProps via sub_e077c8 (0xe077c8); when isPlantFood == 1, adds MT19937 uniform [0, 0.1 * LobHeight]
    // and [0, 0.1 * TimeOfFlight] via sub_14ceebc (0x14ceebc) onto PlantfoodProjectileLobHeight (+0x1d0 = 500) and
    // PlantfoodProjectileTimeOfFlight (+0x1cc = 2.0); otherwise uses NormalProjectileLobHeight (+0x1c8 = 500) and
    // NormalProjectileTimeOfFlight (+0x1c4 = 1.5), then solves parabolic arc kinematics via sub_ca2d50 (0xca2d50).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(null, this, p, ctx);
    const prof = cppResolveMelonProfile(b, p, ctx);
    const props = (ctx && ctx.props) || cppResolveMelonpultProps(b, p, prof, ctx && ctx.tierProps);

    let lobHeight = Number(props.NormalProjectileLobHeight ?? 500.0);
    let timeOfFlight = Math.max(0.25, Number(props.NormalProjectileTimeOfFlight ?? 1.5));
    const isPf = Number(isPlantFood) === 1;

    if (isPf) {
      const pfBaseH = Number(props.PlantfoodProjectileLobHeight ?? 500.0);
      const pfBaseT = Number(props.PlantfoodProjectileTimeOfFlight ?? 2.0);
      // 0xe07a44 -> sub_14ceebc (0x14ceebc) & PLANTPROPERTIES.json MelonpultDefault PlantfoodProjectileLobHeight: MT19937 uniform in [0, 0.1 * pfBaseH]
      const lobDelta = Math.max(0.0, pfBaseH * 0.1) * Math.random();
      // 0xe07a44 -> sub_14ceebc (0x14ceebc) & PLANTPROPERTIES.json MelonpultDefault PlantfoodProjectileTimeOfFlight: MT19937 uniform in [0, 0.1 * pfBaseT]
      const tofDelta = Math.max(0.0, pfBaseT * 0.1) * Math.random();
      lobHeight = pfBaseH + lobDelta;
      timeOfFlight = Math.max(0.25, pfBaseT + tofDelta);
    }

    if (!proj) return null;

    const launchProps = {
      lobHeight,
      lobHeightVar: 0.0,
      timeOfFlight,
      timeOfFlightVar: 0.0,
      fireOnlyForward: !isPf,
      _isHighMortarPf: isPf,
    };
    proj._melonLobLaunchProps = launchProps;

    if (b && p && typeof b._h2_initTrue3DLobTrajectory === "function") {
      const tgtObj = (targetInfo && targetInfo.targetObj) || targetInfo || null;
      const ovrZ = (targetInfo && targetInfo.targetBoardZ !== undefined) ? targetInfo.targetBoardZ : null;
      const rowHint = (targetInfo && typeof targetInfo.row === "number") ? targetInfo.row : p.row;
      b._h2_initTrue3DLobTrajectory(proj, p, launchProps, tgtObj, ovrZ, rowHint);
      if (!isPf && targetInfo && typeof targetInfo.minTargetX === "number" && proj.lobEndX < targetInfo.minTargetX) {
        // 0xe076c8 (0xe074b4): clamps normal predicted target X to at least m_plant->m_position.x + 32.0f BU
        proj.lobEndX = targetInfo.minTargetX;
        proj.vx = (proj.lobEndX - proj.x) / Math.max(0.2, proj.flightTime || timeOfFlight);
      }
    }
    return proj;
  }

  // PlantMelonpult::vfunc_122 @ 0xe078dc
  getMelonNormalLaunchSound(board = null) {
    // 0xe078dc: plays "Play_Plant_MelonPult_Attack" on this->m_plant via sub_10b0608 (0x10b0608)
    const p = cppResolvePlantEntity(this);
    const b = cppResolveBoard(board, this, p);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(MELONPULT_NORMAL_LAUNCH_SFX, p ? p.col : undefined);
    }
    return MELONPULT_NORMAL_LAUNCH_SFX;
  }

  // PlantMelonpult::vfunc_123 @ 0xe07990
  getMelonPlantFoodLaunchSound(board = null) {
    // 0xe07990: plays "Play_Plant_MelonPult_Nitro" on this->m_plant via sub_10b0608 (0x10b0608)
    const p = cppResolvePlantEntity(this);
    const b = cppResolveBoard(board, this, p);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(MELONPULT_PF_LAUNCH_SFX, p ? p.col : undefined);
    }
    return MELONPULT_PF_LAUNCH_SFX;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantMelonpult } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
