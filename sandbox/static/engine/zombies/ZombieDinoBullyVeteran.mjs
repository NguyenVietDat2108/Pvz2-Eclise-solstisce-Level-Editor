/**
 * ZombieDinoBullyVeteran.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBullyVeteran.
 * RTTI Inheritance: ZombieDinoBullyVeteran -> ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e4cc8 (215 virtual slots)
 * Bound Solstice Entities: dino_bully_veteran
 */
import { stateTableForChain } from "../core/CppCores.mjs";
import { ZombieDinoBully } from "./ZombieDinoBully.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";

// sub_b0bcdc @ 0xb0bcdc: registers state 18 "ZS_ZombieDinoBully_Smashing" (enter=212, update=213, exit=214)
const ZS_WALK = 1;
const ZS_ZOMBIE_DINO_BULLY_SMASHING = 18;

function isCppEngineActive() {
  return Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
}

function resolveBoard(zombie, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && Array.isArray(maybeBoard.zombies)) {
    if (zombie && !zombie.m_board) {
      Object.defineProperty(zombie, "m_board", { value: maybeBoard, writable: true, enumerable: false, configurable: true });
    }
    return maybeBoard;
  }
  return (zombie && zombie.m_board) || null;
}

// sub_b0c6b4 @ 0xb0c6b4: resolves ZombieDinoBullyVeteranProps
function resolveVeteranProps(zombie, board) {
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(zombie);
    if (zm && zm.props) return zm.props;
  }
  return (zombie && zombie.obb && zombie.obb.props && zombie.obb.props.objdata) || (zombie && zombie.rawProps) || {};
}

// sub_13357a8 @ 0x13357a8: PlantGroup::PlantsSortedByLayer outer-layer priority (vine/armor -> normal -> water/pad)
function getPlantLayerPriority(board, pl) {
  const plm = board && typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(pl) : null;
  const layer = String((plm && plm.multiPlantLayer) || pl.multiPlantLayer || "").toLowerCase();
  if (pl.isVine || pl.isArmorPlant || layer === "vine" || layer === "armor") return 3;
  if (pl.isPad || layer === "water") return 1;
  return 2;
}

function isPlantEligibleForVeteranTarget(zombie, board, p) {
  if (!p || !(p.hp > 0) || p.row !== zombie.row) return false;
  // off water a bare lily pad is a grid item only a Gargantuar can attack (GridItemLilyPad::vfunc_50 0xdef5c4)
  if (p.isPad && !(typeof board?.tideCol === "number" && p.col >= board.tideCol)) return false;
  if (board && typeof board._isPlantTargetable === "function" && !board._isPlantTargetable(p)) return false;
  if (p.invulnerable || p.isMint) return false;
  const hasExact = board && typeof board._h4_hasExact === "function"
    ? (arr, name) => board._h4_hasExact(arr, name)
    : (arr, name) => Array.isArray(arr) && arr.includes(name);
  const pm = board && typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(p) : null;
  const pFw = (pm && pm.frameworkChain) || p.frameworkChain || [];
  if (
    p._svTriggered ||
    p._iceburgTriggered ||
    p._stalliaTriggered ||
    p._stunionTriggered ||
    p._gumnutTriggered ||
    hasExact(pFw, "PlantHurrikale") ||
    hasExact(pFw, "PlantBurnade") ||
    hasExact(pFw, "PlantBrambleBush") ||
    hasExact(pFw, "PlantHotPotato") ||
    hasExact(pFw, "PlantEmpowermint") ||
    hasExact(pFw, "PlantGoldLeaf") ||
    hasExact(pFw, "PlantPowerPlant")
  ) {
    return false;
  }
  if (p.hiding && (hasExact(pFw, "PlantCeleryStalker") || hasExact(pFw, "PlantCactus"))) {
    return false;
  }
  // Per ZombieDinoBullyVeteran::vfunc_103 (0xb0c5d0): ground plants (Spikeweed / Spikerock) are valid when canTargetPlantHeight() is true
  if (!zombie.canTargetPlantHeight(board) && (hasExact(pFw, "PlantSpikeweed") || hasExact(pFw, "PlantSpikerock"))) {
    return false;
  }
  return true;
}

// Per Zombie::vfunc_108 (0xc41910) + PlantGroup (sub_133566c @ 0x133566c)
function findAttackRectPlantGroup(zombie, board, prefoundTarget, searchOnly = false) {
  if (!board || !Array.isArray(board.plants)) return null;
  let anchorPlant = null;
  if (!searchOnly && prefoundTarget && typeof prefoundTarget === "object" && prefoundTarget.hp > 0 && board.plants.includes(prefoundTarget) && isPlantEligibleForVeteranTarget(zombie, board, prefoundTarget)) {
    anchorPlant = prefoundTarget;
  } else if (!searchOnly && typeof zombie.cppEatTarget === "function") {
    const liveEat = zombie.cppEatTarget();
    if (liveEat && board.plants.includes(liveEat) && isPlantEligibleForVeteranTarget(zombie, board, liveEat)) {
      anchorPlant = liveEat;
    }
  }
  if (!anchorPlant) {
    const atk = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(zombie) : null;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = typeof board.LAWN_X === "number" ? board.LAWN_X : (shared.LAWN_X ?? 457);
    const cellW = typeof board.CELL_W === "number" ? board.CELL_W : (shared.CELL_W ?? 98.304);
    const zCol = Math.floor(((Number(zombie.x) || lawnX) - lawnX) / cellW);
    const candidates = board.plants.filter((p) => {
      if (!isPlantEligibleForVeteranTarget(zombie, board, p)) return false;
      if (Math.abs(p.col - zCol) > 2) return false;
      if (atk && typeof board._getPlantCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
        return board._rectsOverlapStrictBoard(atk, board._getPlantCollisionRectBoard(p));
      }
      const px = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
      return Math.abs((Number(zombie.x) || 0) - px) <= cellW * 0.45;
    });
    candidates.sort((a, b) => {
      const ax = a.worldX ?? (lawnX + (a.col + 0.5) * cellW);
      const bx = b.worldX ?? (b.col != null ? (lawnX + (b.col + 0.5) * cellW) : 0);
      if (a.col !== b.col) return zombie.walkingRight ? (ax - bx) : (bx - ax);
      const prio = getPlantLayerPriority(board, b) - getPlantLayerPriority(board, a);
      if (prio !== 0) return prio;
      return Math.abs((Number(zombie.x) || 0) - ax) - Math.abs((Number(zombie.x) || 0) - bx);
    });
    anchorPlant = candidates[0] || null;
  }
  if (!anchorPlant) return null;
  const targetCol = anchorPlant.col;
  const targetRow = anchorPlant.row;
  const cellPlants = board.plants
    .filter((p) => p && p.col === targetCol && p.row === targetRow && isPlantEligibleForVeteranTarget(zombie, board, p))
    .sort((a, b) => getPlantLayerPriority(board, b) - getPlantLayerPriority(board, a));
  if (!cellPlants.length) return null;
  return { col: targetCol, row: targetRow, plants: cellPlants };
}

// sub_870600 @ 0x870600 + sub_11d7814 @ 0x11d7814: checks for existing GridSquareCoveringFlame / scorched crater at (col, row)
function hasScorchedCraterAt(board, col, row) {
  if (!board || !Array.isArray(board.gridItems)) return false;
  return board.gridItems.some((g) => {
    if (!g || g.col !== col || g.row !== row) return false;
    const gid = String(g.id || g.type || "").toLowerCase();
    return gid.includes("crater") || gid.includes("scorch") || Boolean(g.blocksPlanting && g.isCrater);
  });
}

// sub_b0cc58 @ 0xb0cc58 -> sub_11d8804 @ 0x11d8804: spawns GridSquareCoveringFlame (POPANIM_EFFECTS_SCORCHED_EARTH*, CraterLifetime +0x258 = 25s)
function spawnScorchedCraterIfAbsent(board, col, row, props) {
  if (!board || hasScorchedCraterAt(board, col, row)) return 0;
  const craterLifetime = Number(props.CraterLifetime ?? 25);
  if (typeof board.spawnGridItem === "function") {
    const beforeLen = Array.isArray(board.gridItems) ? board.gridItems.length : 0;
    const created = board.spawnGridItem("crater_timed", col, row);
    const item = created || (Array.isArray(board.gridItems) && board.gridItems.length > beforeLen ? board.gridItems[board.gridItems.length - 1] : null);
    if (item && craterLifetime > 0) {
      if ("craterTimer" in item) item.craterTimer = craterLifetime;
      if ("lifetime" in item) item.lifetime = craterLifetime;
      if ("maxLifetime" in item) item.maxLifetime = craterLifetime;
      if ("remainingTime" in item) item.remainingTime = craterLifetime;
      if ("timer" in item && typeof item.timer === "number") item.timer = craterLifetime;
      if ("ttl" in item) item.ttl = craterLifetime;
    }
    return 1;
  }
  return 0;
}

function installDefaultSmashDriver(zombie, board, windupSec, recovSec) {
  zombie._rpDriverReady = false;
  zombie._rpWindupSec = windupSec;
  zombie._rpTotalSec = windupSec + recovSec;
  zombie._rpSmashElapsedVal = 0;
  if (!zombie._rpSmashAccessorInstalled) {
    zombie._rpSmashAccessorInstalled = true;
    Object.defineProperty(zombie, "smashElapsed", {
      configurable: true,
      enumerable: true,
      get() {
        return this._rpSmashElapsedVal || 0;
      },
      set(val) {
        const num = Number(val) || 0;
        this._rpSmashElapsedVal = num;
        if (!this._rpDriverReady || this._dinoSmashState !== ZS_ZOMBIE_DINO_BULLY_SMASHING || isCppEngineActive()) {
          return;
        }
        const b = resolveBoard(this, board);
        if (!this._smashEventFired && num >= this._rpWindupSec - 1e-6) {
          this._smashEventFired = true;
          this.smashClip = "smash_left";
          this.smashClipOffset = this._rpWindupSec;
          // POPANIM_ZOMBIE_ZOMBIE_DINO_ROCKPUNCHER clip smash_left frame 0 event: smash_left()
          this.onPopAnimEvent("smash_left", "", 0);
        }
        if (num >= this._rpTotalSec - 1e-4) {
          this._smashAnimDone = true;
        }
        this.updateStateZombieDinoBullySmashing(b);
      },
    });
  }
  zombie.smashElapsed = 0;
  zombie._rpDriverReady = true;
}

export class ZombieDinoBullyVeteran extends ZombieDinoBully {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e4cc8",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDinoBullyVeteran", "ZombieDinoBully", "ZombieDinoBasic", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dino_bully_veteran"],
    referencedClipsAndEvents: ["smash_left"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDinoBullyVeteran" });
  }

  // sub_b0bcdc @ 0xb0bcdc: dispatches ZS_ZombieDinoBully_Smashing (state 18: enter=212, update=213, exit=214)
  cppTransitionDinoBullyState(nextState, board = null) {
    const b = resolveBoard(this, board);
    const hasTableEntry = Boolean(stateTableForChain(this.cppChain()).get(ZS_ZOMBIE_DINO_BULLY_SMASHING));
    const prevState = typeof this.cppState === "function" ? this.cppState() : ZS_WALK;
    if (prevState === nextState) return false;
    if (!hasTableEntry && prevState === ZS_ZOMBIE_DINO_BULLY_SMASHING) {
      this.exitStateZombieDinoBullySmashing();
    }
    this.cppSetState(nextState);
    if (!hasTableEntry && nextState === ZS_ZOMBIE_DINO_BULLY_SMASHING) {
      this.enterStateZombieDinoBullySmashing(b);
    }
    return true;
  }

  cppStep(dt, spdFactor, board) {
    const owned = super.cppStep(dt, spdFactor, board);
    if (
      typeof this.cppState === "function" &&
      this.cppState() === ZS_ZOMBIE_DINO_BULLY_SMASHING &&
      !stateTableForChain(this.cppChain()).get(ZS_ZOMBIE_DINO_BULLY_SMASHING)
    ) {
      this.updateStateZombieDinoBullySmashing(board);
      return this.cppOwnsFrame();
    }
    return owned;
  }

  // ZombieDinoBullyVeteran::vfunc_103 @ 0xb0c5d0
  canTargetPlantHeight() {
    // Returns 1 so Zombie::vfunc_108 (0xc41910) includes ground-height plants (Spikeweed / Spikerock)
    return true;
  }

  // ZombieDinoBullyVeteran::vfunc_124 @ 0xb0c58c
  updateStateWalk(maybeBoard, prefoundTarget) {
    const b = resolveBoard(this, maybeBoard);
    if (isCppEngineActive()) {
      const grp = findAttackRectPlantGroup(this, b, prefoundTarget);
      if (grp) {
        this._smashAnchorPlant = grp.plants[0];
        this.cppTransitionDinoBullyState(ZS_ZOMBIE_DINO_BULLY_SMASHING, b);
        return 1;
      }
      return 0;
    }
    if (this._dinoSmashState === ZS_ZOMBIE_DINO_BULLY_SMASHING && !(this.smashTimer > 0)) {
      this._smashAnimDone = true;
      this.updateStateZombieDinoBullySmashing(b);
    }
    const grp = findAttackRectPlantGroup(this, b, prefoundTarget);
    if (grp) {
      this._smashAnchorPlant = grp.plants[0];
      this._dinoSmashState = ZS_ZOMBIE_DINO_BULLY_SMASHING;
      this.enterStateZombieDinoBullySmashing(b);
      return 1;
    }
    return 0;
  }

  // ZombieDinoBullyVeteran::vfunc_170 @ 0xb0c858
  onPopAnimEvent(eventName) {
    // 0xb0c858: checks 10-byte PopAnim event command "smash_left" (frame 0 of smash_left in POPANIM_ZOMBIE_ZOMBIE_DINO_ROCKPUNCHER)
    if (String(eventName || "") !== "smash_left") return 0;
    const b = resolveBoard(this, null);
    if (!b) return 0;
    const props = resolveVeteranProps(this, b);
    const smashDamage = Number(props.SmashDamage ?? 999999);
    // vfunc_108 at the hit: a punch the wind moved looks again from where the zombie stands (no anchor, no eat target)
    const grp = findAttackRectPlantGroup(this, b, this._smashAnchorPlant, this._blownMidAction);
    this._smashAnchorPlant = null;
    if (!grp || !grp.plants.length) return 0;

    // 0xb0c858 -> sub_1337020 (0x1337020): the whole PlantGroup of the cell is smashed, outer layer first
    smashPlantStack(b, grp.col, grp.row, (target) => {
      const hpBefore = Number(target.hp) || 0;
      if (typeof b._damagePlant === "function") {
        b._damagePlant(target, smashDamage);
      }
      if ((Number(target.hp) || 0) > hpBefore - smashDamage) {
        target.hp = hpBefore - smashDamage;
      }
      if (!(target.hp > 0) && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(target);
        if (idx >= 0) b.plants.splice(idx, 1);
      }
    });

    // 0xb0c858 -> sub_b0cc58 @ 0xb0cc58: only spawns scorched-earth crater when PlantGroup on (col, row) is now empty
    const hasRemainingPlant = Array.isArray(b.plants) && b.plants.some(
      (p) => p && p.col === grp.col && p.row === grp.row && isPlantEligibleForVeteranTarget(this, b, p)
    );
    if (!hasRemainingPlant) {
      return spawnScorchedCraterIfAbsent(b, grp.col, grp.row, props);
    }
    return 1;
  }

  // ZombieDinoBullyVeteran::vfunc_212 @ 0xb0c5d8
  enterStateZombieDinoBullySmashing(maybeBoard) {
    maybeBoard = this.cppBoardArg(maybeBoard);
    const b = resolveBoard(this, maybeBoard);
    this.m_smashAnimHandle = ((this.m_smashAnimHandle || 0) + 1) | 0;
    this._dinoSmashState = ZS_ZOMBIE_DINO_BULLY_SMASHING;
    this._smashAnimDone = false;
    this._smashEventFired = false;

    // sub_b0c6b4 @ 0xb0c6b4 -> sub_10b0608 @ 0x10b0608: plays ZombieDinoBullyVeteranProps +0x240 SoundOnSmash
    const props = resolveVeteranProps(this, b);
    const soundOnSmash = String(props.SoundOnSmash || "");
    if (b && typeof b._playSfx === "function" && soundOnSmash) {
      b._playSfx(soundOnSmash);
    }

    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const hasEatWindup = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "eat") && rigApi.hasClip(pam, "smash_left"));
    const windupSec = hasEatWindup ? rigApi.getClipDuration(pam, "eat", 26.0 / 26.0) : 0;
    const recovSec = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "smash_left", 41.0 / 26.0)
      : (41.0 / 26.0);

    // Per ZombieAnimRig::vfunc_38 (0x8dce60): plays frames 221..287 ("eat" 26f@26fps -> "smash_left" 41f@26fps) as one non-looping sequence
    if (isCppEngineActive() && typeof this.cppPlayAnim === "function") {
      const handle = this.m_smashAnimHandle;
      if (hasEatWindup) {
        this.cppPlayAnim("eat", "once", function onWindupDone() {
          if (this.m_smashAnimHandle !== handle) return;
          this.cppPlayAnim("smash_left", "once", function onSmashDone() {
            if (this.m_smashAnimHandle === handle) this._smashAnimDone = true;
          });
        });
      } else {
        this.cppPlayAnim("smash_left", "once", function onSmashDone() {
          if (this.m_smashAnimHandle === handle) this._smashAnimDone = true;
        });
      }
      return this.m_smashAnimHandle;
    }

    this.eating = false;
    this._gsActive = false;
    this.smashClip = hasEatWindup ? "eat" : "smash_left";
    this.smashClipOffset = 0;
    this.smashTimer = windupSec + recovSec;
    this._pendingWindupAction = null;
    installDefaultSmashDriver(this, b, windupSec, recovSec);
    return this.m_smashAnimHandle;
  }

  // ZombieDinoBullyVeteran::vfunc_213 @ 0xb0c810
  updateStateZombieDinoBullySmashing(maybeBoard) {
    // sub_9dcbe8(rig, this->i32_500) @ 0x9dcbe8: returns to ZS_Walk via Zombie::vfunc_62 (0xc41d24) when smash animation finishes
    if (!this._smashAnimDone) return 0;
    if (isCppEngineActive() && typeof this.cppSetState === "function") {
      this.cppTransitionDinoBullyState(ZS_WALK, maybeBoard);
      return 1;
    }
    this._rpDriverReady = false;
    this._dinoSmashState = ZS_WALK;
    this.exitStateZombieDinoBullySmashing(resolveBoard(this, maybeBoard));
    return 1;
  }

  // ZombieDinoBullyVeteran::vfunc_214 @ 0xb0c854
  exitStateZombieDinoBullySmashing() {
    // 0xb0c854: 4-byte single-instruction ret; release authoritative core anim when leaving state 18
    this._smashAnimDone = false;
    if (isCppEngineActive() && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }
}
