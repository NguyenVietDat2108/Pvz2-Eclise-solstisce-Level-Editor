import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
// PlantJalapeno.mjs
// Pure ES6 implementation of libPVZ2.so PlantJalapeno.
// RTTI Inheritance: PlantJalapeno -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2460298 (121 virtual slots)
// Bound Solstice Entities: jalapeno, jalapeno_t3

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const JALAPENO_PROPAGATION_STEP_SEC = 0.075;
const JALAPENO_ATTACK_FUSE_SEC = 20.0 / 30.0;
const FLT_MAX_ACTION_COOLDOWN = 3.4028235e38;

function cppResolveJalapenoPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetJalapenoLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const cols = Number((board && board.cols) ?? (shared && shared.COLS) ?? 9);
  return { lawnX, lawnY, cellW, cellH, plantCellY, cols };
}

function cppEmitJalapenoFireSplatAtCol(board, row, col) {
  // sub_ec680c (0xec680c) + sub_db838c (0xdb838c): spawns EffectAnimRig_JalapenoFireSquare
  // with POPANIM_EFFECTS_JALAPENO_FIRE (idle 20f -> idle2 40f -> idle3 20f, anchor offset -98, -120).
  if (!board || !Array.isArray(board.splats)) return;
  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetJalapenoLayout(board);
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
  }
  board.splats.push({
    pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
    clip: "idle",
    clipSeq: [
      { clip: "idle", dur: 20.0 / 30.0 },
      { clip: "idle2", dur: 40.0 / 30.0 },
      { clip: "idle3", dur: 20.0 / 30.0 },
    ],
    x: lawnX + (col + 0.5) * cellW,
    y: lawnY + (row + plantCellY) * cellH,
    scale: 0.98,
    elapsed: 0,
    dur: 80.0 / 30.0,
    _fixedDuration: true,
  });
}

function cppScheduleJalapenoFireTile(board, p, col, delaySec) {
  if (!board || !p) return;
  const row = Number(p.row || 0);
  // sub_db8c6c (0xdb8c6c): schedules square fire start time at TimeMgr::m_curTime + 0.075f * |col - plantCol|
  if (delaySec <= 1e-6 || !Array.isArray(board.pendingAmbushActions)) {
    cppEmitJalapenoFireSplatAtCol(board, row, col);
  } else {
    board.pendingAmbushActions.push({
      rem: delaySec,
      fn: () => cppEmitJalapenoFireSplatAtCol(board, row, col),
    });
  }
}

function cppBuildJalapenoDamageFlags(board, p) {
  // sub_1272260 (0x1272260) + PlantJalapeno::vfunc_36 (0xec6cc0):
  // Explosion Burns=true ("fire", "ash_death", "hits_shield_and_body") ORed with 0x100 ("no_death_spawns").
  const flags = Array.isArray(p.actionDamageFlags) ? [...p.actionDamageFlags] : [];
  const ensureFlag = (f) => {
    const has = board && typeof board._h2_hasItemCI === "function"
      ? board._h2_hasItemCI(flags, f)
      : flags.some((x) => String(x || "").toLowerCase() === f.toLowerCase());
    if (!has) flags.push(f);
  };
  ensureFlag("fire");
  ensureFlag("ash_death");
  ensureFlag("hits_shield_and_body");
  ensureFlag("no_death_spawns");
  return flags;
}

function cppApplyJalapenoWaveRange(self, board, p, minCol, maxCol) {
  // PlantJalapeno::vfunc_36 (0xec6cc0) -> sub_86f180 (0x86f180): queries entities in
  // [max(-1, plantCol - step) .. min(gridCols + 1, plantCol + step)] on plantRow in 600p Board Space,
  // skipping any entity already recorded in m_damagedEntities (ptr_18..ptr_20).
  if (!board || !p) return;
  const { lawnX, cellW, cols } = cppGetJalapenoLayout(board);
  const loCol = Math.max(-1, minCol);
  const hiCol = Math.min(cols + 1, maxCol);
  const minX = lawnX + loCol * cellW;
  const maxX = lawnX + (hiCol + 1.0) * cellW;
  const minBoardX = 200 + loCol * 64;
  const maxBoardX = 200 + (hiCol + 1) * 64;
  const gridIdx = board.gridItemIndex || (board.catalog && board.catalog.gridItemIndex) || null;

  if (Array.isArray(board.gridItems)) {
    for (let c = Math.max(0, loCol); c <= Math.min(cols - 1, hiCol); c++) {
      const iceIdx = board.gridItems.findIndex((g) => {
        if (!g || g.col !== c || g.row !== p.row) return false;
        const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget));
      });
      if (iceIdx !== -1 && typeof board._shatterIceBlockItem === "function") {
        board._shatterIceBlockItem(iceIdx, true);
      }
    }
  }

  const rowDmg = nativePlantActionDamage(board,p,p.dmg ?? (p.profile && p.profile.damage) ?? 1800);
  const jFlags = cppBuildJalapenoDamageFlags(board, p);
  const bypassShieldOnly = false;
  const hasBoardRectHelper = typeof board._getZombieCollisionRectBoard === "function";

  if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
    const zSnap = board.zombies.slice();
    for (let zi = 0; zi < zSnap.length; zi++) {
      const z = zSnap[zi];
      if (!z || self.m_damagedEntities.has(z)) continue;
      // sub_c56b90 (0xc56b90, mask 0x400): same-row enemy zombies within expanded wave GridRect
      if (z.row !== p.row || z.hypnotized || z.isUnderDancerPiano) continue;
      if (hasBoardRectHelper) {
        const zRectB = board._getZombieCollisionRectBoard(z);
        if (zRectB && typeof zRectB.mX === "number" && typeof zRectB.mWidth === "number") {
          if ((zRectB.mX + zRectB.mWidth) <= minBoardX || zRectB.mX >= maxBoardX) continue;
        } else {
          const zx = Number(z.x ?? (lawnX + 4.5 * cellW));
          if (zx < minX - 16.0 || zx > maxX + 16.0) continue;
        }
      } else {
        const zx = Number(z.x ?? (lawnX + 4.5 * cellW));
        if (zx < minX - 16.0 || zx > maxX + 16.0) continue;
      }
      self.m_damagedEntities.add(z);
      board._damageZombie(z, rowDmg, bypassShieldOnly, [], true, { damageFlags: jFlags, explosion: true });
    }
  }

  // GridItem::vfunc_52 (0xec6f6c): damage destructible non-plant GridItems in the lane wave range
  if (Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || self.m_damagedEntities.has(g) || !g.destructible || g.hp <= 0 || g.row !== p.row || g._linkedShieldPool) {
        continue;
      }
      const gCol = typeof g.col === "number" ? g.col : Math.floor(((g.worldX ?? lawnX) - lawnX) / cellW);
      if (gCol < loCol || gCol > hiCol) continue;
      const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
      if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
      const lowGid = String(g.id || "").toLowerCase();
      if (lowGid === "holoshield" || lowGid === "moonflowershield") continue;
      self.m_damagedEntities.add(g);
      g.hp -= rowDmg;
      if (g.hp <= 0) {
        if (typeof board._h4_destroyGridItemWithEffects === "function") {
          board._h4_destroyGridItemWithEffects(gi, true);
        } else if (typeof board._destroyGridItemAt === "function") {
          board._destroyGridItemAt(gi, { fromWarmThaw: true });
        }
      }
    }
  }
}

export class PlantJalapeno extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460298",
    virtualSlotCount: 121,
    rttiChain: ["PlantJalapeno", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["jalapeno", "jalapeno_t3"],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "Play_Plant_Jalepeno_Attack"],
  });

  constructor(plantEntity, className = "PlantJalapeno") {
    super(plantEntity, className);
    this.m_explodedAtTime = Infinity;
    this.m_lastExplosionPropagationDistance = -1;
    this.m_damagedEntities = new Set();
    this.m_fuseDurSec = JALAPENO_ATTACK_FUSE_SEC;
    this.m_fuseElapsedSec = 0.0;
    this.m_fuseStoppedFired = false;
  }

  // PlantJalapeno::vfunc_7 @ 0xec6608
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xec6608: checks sub_127323c(m_plant), binds "onAnimStoppedCallback" via PlantAnimRig::vfunc_34 (0x5c5d50),
    // plays "Play_Plant_Jalepeno_Attack" via sub_10b0608 (0x10b0608), and initializes m_explodedAtTime = FLT_MAX (0x7f7fffff).
    const p = cppResolveJalapenoPlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_explodedAtTime = Infinity;
    this.m_lastExplosionPropagationDistance = -1;
    this.m_fuseElapsedSec = 0.0;
    this.m_fuseStoppedFired = false;
    if (this.m_damagedEntities instanceof Set) {
      this.m_damagedEntities.clear();
    } else {
      this.m_damagedEntities = new Set();
    }

    const eatTargetable = Boolean(this.canBeTargetedByZombieEat());
    const zombieDamageable = Boolean(this.canBeDamagedByZombies());
    const untargetableLow = Boolean(this.isPlantUntargetableLow());
    this.isPlantIncapacitated();

    if (p) {
      const pam = b && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
      const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const fuseDur = (rig && pam && pam.clips && pam.clips.attack && typeof rig.getClipDuration === "function")
        ? rig.getClipDuration(pam, "attack", JALAPENO_ATTACK_FUSE_SEC)
        : JALAPENO_ATTACK_FUSE_SEC;
      this.m_fuseDurSec = Math.max(0.2, Number(fuseDur || JALAPENO_ATTACK_FUSE_SEC));
      // Manage full 20-frame "attack" fuse + onAnimStoppedCallback + 0.075s/col outward propagation in updatePlantAbility
      p.instantFuse = 0;
      p.instantElapsed = 0;
      p.attackClipKey = "attack";
      p.attackAnimElapsed = 0;
      p.attackAnimTimer = this.m_fuseDurSec + 0.05;
      p.fireTimer = FLT_MAX_ACTION_COOLDOWN;
      p.fireInterval = FLT_MAX_ACTION_COOLDOWN;
      p.canShovel = false;
      p.canPlantfood = false;
      p._cppJalapenoPropagating = false;
      p.invulnerable = Boolean(!zombieDamageable || !eatTargetable || untargetableLow);
      p.untargetable = Boolean(untargetableLow || !eatTargetable);
      p.invulnerableToZombies = !zombieDamageable;
    }

    if (b && !b._suppressNextPlantingFx && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Jalepeno_Attack");
    }
    return 1;
  }

  // PlantJalapeno::vfunc_36 @ 0xec6cc0
  updatePlantAbility(board = null, dt = 0, _pProps = null, _chillRate = 1.0) {
    // 0xec6cc0: steps 20-frame "attack" fuse until PlantAnimRig onAnimStoppedCallback (slot 96 @ 0xec6808),
    // then once TimeMgr::m_curTime >= m_explodedAtTime (f32_10), advances outward wave distance
    // floor((m_curTime - m_explodedAtTime) / 0.075f), damages newly reached lane zombies and GridItems once,
    // and removes m_plant via sub_1273244 (0x1273244) once (plantCol - dist <= -2 && plantCol + dist > gridCols + 1).
    const p = cppResolveJalapenoPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const eatTargetable = Boolean(this.canBeTargetedByZombieEat());
    const zombieDamageable = Boolean(this.canBeDamagedByZombies());
    const untargetableLow = Boolean(this.isPlantUntargetableLow());
    this.isPlantIncapacitated();
    p.invulnerable = Boolean(!zombieDamageable || !eatTargetable || untargetableLow);
    p.untargetable = Boolean(untargetableLow || !eatTargetable);

    if (!Number.isFinite(this.m_explodedAtTime)) {
      const stepDt = Math.max(0.0, Number(dt || 0.0));
      this.m_fuseElapsedSec += stepDt;
      if (!this.m_fuseStoppedFired && this.m_fuseElapsedSec + 1e-6 < this.m_fuseDurSec) {
        p.attackClipKey = "attack";
        p.attackAnimElapsed = this.m_fuseElapsedSec;
        p.attackAnimTimer = Math.max(0.05, this.m_fuseDurSec - this.m_fuseElapsedSec + 0.05);
        return true;
      }
      if (!this.m_fuseStoppedFired) {
        this.m_fuseStoppedFired = true;
        p.attackAnimTimer = 0;
        p.attackClipKey = "";
        this.syncPlantAnimRigClips(b, p, null);
        return true;
      }
      return false;
    }

    const curTime = Number(b.time || 0.0);
    if (curTime + 1e-7 < this.m_explodedAtTime) {
      return true;
    }

    const { cols } = cppGetJalapenoLayout(b);
    const maxBound = cols + 1;
    const pCol = Math.trunc(Number(p.col || 0));
    const targetDist = Math.trunc(Math.max(0.0, curTime - this.m_explodedAtTime) / JALAPENO_PROPAGATION_STEP_SEC);

    while (this.m_lastExplosionPropagationDistance < targetDist) {
      const nextStep = this.m_lastExplosionPropagationDistance + 1;
      this.m_lastExplosionPropagationDistance = nextStep;
      cppApplyJalapenoWaveRange(this, b, p, pCol - nextStep, pCol + nextStep);
    }

    if ((pCol - this.m_lastExplosionPropagationDistance) <= -2 && (pCol + this.m_lastExplosionPropagationDistance) > maxBound) {
      p._cppJalapenoPropagating = false;
      if (Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
    }
    return true;
  }

  // PlantJalapeno::vfunc_60 @ 0x101a9dc
  canBeTargetedByZombieEat() {
    // 0x101a9dc: returns 0 (zombies cannot target Jalapeno for eating)
    return 0;
  }

  // PlantJalapeno::vfunc_61 @ 0x101a9e4
  canBeDamagedByZombies() {
    // 0x101a9e4: returns 0 (zombies cannot damage Jalapeno)
    return 0;
  }

  // PlantJalapeno::vfunc_81 @ 0x101a9ec
  isPlantIncapacitated() {
    // 0x101a9ec: single RET no-op override
    return;
  }

  // PlantJalapeno::vfunc_87 @ 0x101a9f0
  isPlantUntargetableLow() {
    // 0x101a9f0: returns 1 (untargetable during fuse and row explosion)
    return 1;
  }

  // PlantJalapeno::vfunc_96 @ 0xec6808
  syncPlantAnimRigClips(board = null, plantArg = null, _prof = null) {
    // 0xec6808 -> sub_ec680c (0xec680c): onAnimStoppedCallback after 20-frame "attack" fuse; spawns
    // POPANIM_EFFECTS_JALAPENO_FIRE outward left and right at 0.075s per column (sub_db8c6c @ 0xdb8c6c),
    // records m_explodedAtTime = TimeMgr::m_curTime, hides m_plant, resets m_lastExplosionPropagationDistance = -1,
    // and clears m_damagedEntities.
    const p = plantArg || cppResolveJalapenoPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    if (Number.isFinite(this.m_explodedAtTime)) return 1;

    const { cols } = cppGetJalapenoLayout(b);
    const pCol = Math.trunc(Number(p.col || 0));

    if (pCol >= 0) {
      let delayLeft = 0.0;
      for (let c = pCol; c >= 0; c--) {
        cppScheduleJalapenoFireTile(b, p, c, delayLeft);
        delayLeft += JALAPENO_PROPAGATION_STEP_SEC;
      }
    }
    if (pCol + 1 < cols) {
      let delayRight = JALAPENO_PROPAGATION_STEP_SEC;
      for (let c = pCol + 1; c < cols; c++) {
        cppScheduleJalapenoFireTile(b, p, c, delayRight);
        delayRight += JALAPENO_PROPAGATION_STEP_SEC;
      }
    }

    this.m_fuseStoppedFired = true;
    this.m_explodedAtTime = Number(b.time || 0.0);
    this.m_lastExplosionPropagationDistance = -1;
    if (this.m_damagedEntities instanceof Set) {
      this.m_damagedEntities.clear();
    } else {
      this.m_damagedEntities = new Set();
    }

    p._cppJalapenoPropagating = true;
    p.instantFuse = 0;
    p.attackAnimTimer = 0;
    p.attackClipKey = "";
    p.squashAlpha = 0;
    p.hideArtOffscreen = true;
    p.invulnerable = Boolean(!this.canBeDamagedByZombies() || !this.canBeTargetedByZombieEat() || this.isPlantUntargetableLow());
    p.untargetable = Boolean(this.isPlantUntargetableLow() || !this.canBeTargetedByZombieEat());
    p.invulnerableToZombies = !this.canBeDamagedByZombies();

    this.updatePlantAbility(b, 0, null, 1.0);
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantJalapeno } }]);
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
