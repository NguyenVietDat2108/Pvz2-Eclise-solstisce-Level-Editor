/**
 * ZombieBeachFisherman.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachFisherman.
 * RTTI Inheritance: ZombieBeachFisherman -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8e78 (222 virtual slots)
 * Bound Solstice Entities: beach_fisherman, beach_fisherman_land, beach_fisherman_deadend4, beach_fisherman_template, beach_fisherman_land_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const FISHERMAN_STATE = Object.freeze({
  INTRO: 16,
  IDLE: 17,
  CAST: 18,
  WAIT: 19,
  REEL: 20,
  ATTACK_ADJACENT: 21,
});

// sub_ac6320 (0xac6320): StateMachineTableBuilder registration for ZombieBeachFisherman states 16..21
const FISHERMAN_STATE_DISPATCH = Object.freeze({
  16: {
    enter: "enterStateFishermanFishermanIntro",
    update: "updateStateFishermanFishermanIntro",
    exit: "exitStateFishermanFishermanIntro",
  },
  17: {
    enter: "enterStateFishermanFishermanIdle",
    update: "updateStateFishermanFishermanIdle",
    exit: "exitStateFishermanFishermanIdle",
  },
  18: {
    enter: "enterStateFishermanFishermanCast",
    update: "updateStateFishermanFishermanCast",
    exit: "exitStateFishermanFishermanCast",
  },
  19: {
    enter: "enterStateFishermanFishermanWait",
    update: "updateStateFishermanFishermanWait",
    exit: "exitStateFishermanFishermanWait",
  },
  20: {
    enter: "enterStateFishermanFishermanReel",
    update: "updateStateFishermanFishermanReel",
    exit: "exitStateFishermanFishermanReel",
  },
  21: {
    enter: "enterStateFishermanFishermanAttackAdjacent",
    update: "updateStateFishermanFishermanAttackAdjacent",
    exit: "exitStateFishermanFishermanAttackAdjacent",
  },
});

// ZombieBeachFisherman::vfunc_170 (0xacac98), "use_action" of a "die" clip: FISHERMAN_BUBBLES "animation" (68 frames
// at 30 fps) at 1:1 board scale, centered (sub_12325f8) on m_position, in the front layer of its row (sub_628444)
export function spawnFishermanBubbles(board, z) {
  if (!board || !Array.isArray(board.splats)) return;
  const pam = "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES";
  board._getPam?.("popanim", pam);
  const cellH = Number(board.CELL_H || 96.0);
  const row = Number(z.row || 0);
  board.splats.push({
    pam, clip: "animation", layerRow: row,
    x: Number(z.x || 0),
    y: Number(board.LAWN_Y || 185) + (row + 62.0 / 76.0) * cellH,
    scale: (cellH / 152.0) / Number(board.PAM_SCALE || 0.78),
    pamAnchor: [195, 195], pamAnchorInPamUnits: true, // half of its 390x390 stage
    elapsed: 0, dur: 68.0 / 30.0,
  });
}

export class ZombieBeachFisherman extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8e78",
    virtualSlotCount: 222,
    rttiChain: ["ZombieBeachFisherman", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_fisherman", "beach_fisherman_land", "beach_fisherman_deadend4", "beach_fisherman_template", "beach_fisherman_land_template"],
    referencedClipsAndEvents: [
      "hit_ground",
      "use_action",
      "die",
      "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES",
      "animation",
      "electrocute",
      "onIntroCompleted",
      "onCastCompleted",
      "cast_loop",
      "zombie_fishingpole_hook",
      "onHookReeledIn",
      "onAttackCompleted",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachFisherman" });
  }

  // sub_c419d4 (0xc419d4) / condition 23: true when Fisherman is hypnotized or turned to plant team
  cppIsFishermanHypnotized() {
    return Boolean(
      this.hypnotized ||
      this.walkingRight ||
      (this.activeConditions && Number(this.activeConditions.hypnotized || 0) > 0) ||
      this.cppHasCondition(23)
    );
  }

  // sub_c3d428 (0xc3d428) + sub_ac6320 (0xac6320): transitions across ZombieBeachFisherman states 16..21
  cppSetState(id, force = false) {
    const cur = this.cppState();
    if (cur === id) {
      if (!force) return false;
      const e = FISHERMAN_STATE_DISPATCH[cur];
      if (e && typeof this[e.exit] === "function") this[e.exit](cur);
      this.m_cppStateTime = 0;
      if (e && typeof this[e.enter] === "function") this[e.enter](cur);
      return true;
    }
    const oldE = FISHERMAN_STATE_DISPATCH[cur];
    if (oldE && typeof this[oldE.exit] === "function") this[oldE.exit](id);
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    const newE = FISHERMAN_STATE_DISPATCH[id];
    if (newE && typeof this[newE.enter] === "function") this[newE.enter](cur);
    return true;
  }

  // Steps ZombieBeachFisherman's 6-state machine under ?engine=cpp
  cppStep(dt, spdFactor, board) {
    if (!this.cppHasCore()) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppInited || this.cppState() < ZOMBIE_STATE.FIRST_CLASS_STATE) {
      this._cppInited = true;
      this.setupFromProps();
      this.onSpawned(board, false, this.x);
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      this.cppDestroyActiveHook();
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    const e = FISHERMAN_STATE_DISPATCH[this.cppState()];
    if (e && typeof this[e.update] === "function") this[e.update]();
    this.cppSyncVisualClipFields();
    return this.cppOwnsFrame();
  }

  // sub_ac77e0 (0xac77e0): resolves ZombieBeachFishermanProps from board metadata or catalog record
  cppGetFishermanProps() {
    const p = this.cppProps();
    if (p && Object.keys(p).length > 0) return p;
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  // Converts screen X to 600p C++ board X (200 + col * 64)
  cppCurrentBoardX(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_screenToBoardX === "function" && typeof this.x === "number") {
      return Number(b._h4_screenToBoardX(this.x));
    }
    if (b && typeof this.x === "number") {
      const lawnX = Number(b.LAWN_X || 457);
      const cellW = Number(b.CELL_W || 98.304);
      return 200.0 + ((this.x - lawnX) / cellW) * 64.0;
    }
    return Number(this.boardX || 744.0);
  }

  // sub_9b17d0 (0x9b17d0): converts 600p board X to clamped/grid column index
  cppCurrentGridCol(board = null) {
    const bx = this.cppCurrentBoardX(board);
    const c = Math.floor((bx - 200.0) * 0.015625);
    return Math.max(0, Math.min(8, c));
  }

  // Resolves clip duration in seconds from PopAnim (with binary frame-count fallbacks)
  cppResolveClipDuration(clip, fallbackSeconds) {
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = this.cppPam();
    if (api && pam && typeof api.getClipDuration === "function") {
      const d = Number(api.getClipDuration(pam, clip, 0));
      if (d > 0) return d;
    }
    return fallbackSeconds;
  }

  // Synchronizes C++ state clip playback to both m_animRig and default runtime visual fields
  cppStartFishermanClip(clip, mode, fallbackDur, onDone = null) {
    this.cppPlayAnim(clip, mode, onDone);
    const dur = this.cppResolveClipDuration(clip, fallbackDur);
    this._fishermanActiveClipDur = dur;
    if (mode === "loop") {
      this._introClipState = null;
      this.smashTimer = 0;
      this.smashElapsed = 0;
      this.smashClip = "";
      this.stationaryIdleClip = clip;
    } else if (clip === "intro") {
      this.smashTimer = 0;
      this.smashClip = "";
      this._introClipState = { clip: "intro", elapsed: 0, dur };
    } else {
      this._introClipState = null;
      this.smashClip = clip;
      this.smashClipOffset = 0;
      this.smashElapsed = 0;
      this.smashTimer = Math.max(0.05, dur);
    }
  }

  // Keeps default-build PopAnimRig fields aligned with _cppAnim clock each step
  cppSyncVisualClipFields() {
    const a = this._cppAnim;
    if (!a) return;
    const dur = this.cppResolveClipDuration(a.clip, this._fishermanActiveClipDur || 1.5);
    if (a.mode === "loop") {
      this._introClipState = null;
      this.smashTimer = 0;
      this.smashClip = "";
      this.stationaryIdleClip = a.clip;
    } else if (a.clip === "intro") {
      if (!this._introClipState) {
        this._introClipState = { clip: "intro", elapsed: a.t, dur };
      } else {
        this._introClipState.elapsed = a.t;
        this._introClipState.dur = dur;
      }
    } else {
      this._introClipState = null;
      this.smashClip = a.clip;
      this.smashClipOffset = 0;
      this.smashElapsed = a.t;
      this.smashTimer = a.done ? 0 : Math.max(0.02, dur - a.t);
    }
  }

  // sub_ac806c (0xac806c) + sub_5fea4c (0x5fea4c): selects an unoccupied lane 0..4 without another ZombieBeachFisherman, or -1 if full
  cppSelectUnoccupiedLane(board = null) {
    const b = board || this.m_board;
    const rows = Number((b && b.ROWS) || 5);
    const avail = [];
    for (let r = 0; r < rows; r++) avail.push(r);
    if (b && Array.isArray(b.zombies)) {
      for (const oz of b.zombies) {
        if (!oz || oz === this || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless) continue;
        const ozFish = Boolean(
          oz.isFisherman ||
          oz.zombieClass === "ZombieBeachFisherman" ||
          (Array.isArray(oz.classChain) && oz.classChain.includes("ZombieBeachFisherman"))
        );
        if (!ozFish) continue;
        const idx = avail.indexOf(Number(oz.row));
        if (idx !== -1) avail.splice(idx, 1);
      }
    }
    const curRow = Number(this.row || 0);
    if (avail.includes(curRow)) return curRow;
    if (avail.length === 0) return -1;
    // sub_5fea4c (0x5fea4c): shuffle unoccupied rows and pick first
    for (let i = avail.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = avail[i];
      avail[i] = avail[j];
      avail[j] = tmp;
    }
    return avail[0];
  }

  // sub_ac830c (0xac830c): clears landing cell (col, row) on "intro" f2 "hit_ground" event
  cppOnIntroHitGround() {
    const b = this.m_board;
    if (!b) return 0;
    const myCol = this.cppCurrentGridCol(b);
    const myRow = Number(this.row || 0);
    if (Array.isArray(b.plants)) {
      const cellPlants = b.plants.filter((p) => p && p.hp > 0 && p.col === myCol && p.row === myRow);
      let flung = false;
      for (const p of cellPlants) {
        // sub_1338440 (0x1338440): aquatic instant-trap on landing cell kills zombie; otherwise fling plant off-board
        if (/^tanglekelp$/i.test(String(p.id || ""))) {
          if (typeof b._damageZombie === "function") b._damageZombie(this, 999999, true, []);
          else this.hp = 0;
          return 0;
        }
        // sub_ac830c marks every cell to the right as taken (sub_9e8694) before it moves the stack (sub_9e8ccc), so the
        // plants fly off the lawn with "Play_Zomb_Future_Football_Mvmt_Fling"; a lily pad is destroyed with the cell
        if (!p.isPad && typeof b._h4_startPlantRelocation === "function"
          && b._h4_startPlantRelocation(p, Number(b.COLS || 9), myRow, { dir: 1, flingOffBoard: true, instigator: this })) {
          if (!flung && typeof b._playSfx === "function") b._playSfx("Play_Zomb_Future_Football_Mvmt_Fling");
          flung = true;
          continue;
        }
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
    }
    // sub_aa20dc (0xaa20dc): destroy GridItemSurfboard / GridItemLilyPad on landing cell
    if (Array.isArray(b.gridItems)) {
      for (let i = b.gridItems.length - 1; i >= 0; i--) {
        const gi = b.gridItems[i];
        if (!gi || gi.col !== myCol || gi.row !== myRow) continue;
        if (/surfboard|lilypad/i.test(String(gi.id || ""))) {
          gi.hp = 0;
          b.gridItems.splice(i, 1);
        }
      }
    }
    return 1;
  }

  // Plant::vfunc_45 (0x1279878) -> PlantFramework::vfunc_80 (0x7c9f74): the plant type's Height (props +0x108),
  // BoardEntityHeight ground 0, low 1, normal 2, tall 3
  cppPlantHeightEnum(plant, board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_plantHeightName === "function") {
      const hName = String(b._h4_plantHeightName(plant) || "").toLowerCase();
      if (hName === "ground") return 0;
      if (hName === "low") return 1;
      if (hName === "tall") return 3;
      if (hName === "normal") return 2;
    }
    if (typeof plant.plantHeight === "number") return plant.plantHeight;
    if (plant.isLowPlant) return 1;
    // without the board's height lookup (no plant props): the ground/low plants known from the OBB
    const pid = String(plant.id || "").toLowerCase();
    return /^(spikeweed|spikerock|iceweed|olivepit|goldleaf|tanglekelp|empeach|potatomine)$/.test(pid) ? 1 : 2;
  }

  // PlantGroup::vfunc_45 (0x13393d4): the tallest plant of the stack in the plant's cell
  cppPlantGroupHeight(plant, board = null) {
    const b = board || this.m_board;
    let h = this.cppPlantHeightEnum(plant, b);
    if (b && Array.isArray(b.plants)) {
      for (const op of b.plants) {
        if (!op || op === plant || !(op.hp > 0) || op.isPad || op.col !== plant.col || op.row !== plant.row) continue;
        h = Math.max(h, this.cppPlantHeightEnum(op, b));
      }
    }
    return h;
  }

  // sub_aca150 (0xaca150) + sub_13388a8 (0x13388a8): checks whether plant is hookable/relocatable in mode (0=adjacent, 1=ranged)
  cppIsPlantHookable(plant, mode = 1) {
    const b = this.m_board;
    if (!plant || !(plant.hp > 0) || plant._relocation) return false;
    if (this.cppIsFishermanHypnotized()) return false;
    if (plant.isPad || plant.isMint || plant.invulnerable || plant.isUnderground) return false;
    if (b && typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(plant)) return false;
    // user 2026-12-29: the fisherman must not take a Potato Mine. The cast already skips it (Height "low" below).
    // For the adjacent toss no filter found in libPVZ2 refuses an armed or arming mine (sub_13388a8 has no height
    // test; PlantPotatomine::vfunc_87 is true only while it explodes), so this follows the user, not the code read.
    if (mode === 0 && Array.isArray(plant.frameworkChain) && plant.frameworkChain.includes("PlantPotatomine")) return false;
    if (mode === 1) {
      // sub_aca150 (0xaca150), cast only (mode 1): a stack whose PlantGroup::vfunc_45 height is ground (0) or low (1)
      // can be hooked only when listed in AllowedLowPlants (props +0x268, empty in every OBB fisherman), so the cast
      // skips Potato Mine (PotatomineProps Height "low"), Spikeweed and the other ground/low plants. The adjacent
      // toss (mode 0) has no height check.
      const pid = String(plant.id || "").toLowerCase();
      const isLowOrFlat = this.cppPlantGroupHeight(plant, b) <= 1;
      if (isLowOrFlat) {
        const allowed = Array.isArray(this.allowedLowPlants) ? this.allowedLowPlants : [];
        const okAllowed = allowed.some((name) => String(name || "").toLowerCase() === pid);
        if (!okAllowed) return false;
      }
    }
    return true;
  }

  // Finds opposing Zombie overlapping Fisherman's AttackRect (0xc41910) when hypnotized
  cppFindEnemyZombieInAttackRect() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.zombies)) return null;
    if (!this.cppIsFishermanHypnotized()) return null;
    const myRow = Number(this.row || 0);
    const myBx = this.cppCurrentBoardX(b);
    for (const oz of b.zombies) {
      if (!oz || oz === this || !(oz.hp > 0) || oz.row !== myRow) continue;
      if (oz.hypnotized || oz.walkingRight || (oz.activeConditions && Number(oz.activeConditions.hypnotized || 0) > 0)) continue;
      const ozBx = typeof b._screenToBoardX === "function" ? b._screenToBoardX(oz.x) : 744.0;
      if (Math.abs(ozBx - myBx) <= 84.0) return oz;
    }
    return null;
  }

  // sub_ac8edc (0xac8edc): mode 0 searches adjacent cell (myCol - 1, myRow) or AttackRect zombie; mode 1 searches [myCol - MaxRange .. myCol - MinRange]
  cppFindFishermanTarget(mode = 1) {
    const b = this.m_board;
    if (!b) return null;
    const myCol = this.cppCurrentGridCol(b);
    const myRow = Number(this.row || 0);
    if (mode === 0) {
      if (!this.cppIsFishermanHypnotized() && Array.isArray(b.plants)) {
        const adjCol = myCol - 1;
        let bestAdj = null;
        let bestAdjX = Infinity;
        for (const p of b.plants) {
          if (!p || p.col !== adjCol || p.row !== myRow) continue;
          if (!this.cppIsPlantHookable(p, 0)) continue;
          const px = 200.0 + (p.col + 0.5) * 64.0;
          if (px < bestAdjX) {
            bestAdjX = px;
            bestAdj = p;
          }
        }
        if (bestAdj) return bestAdj;
      }
      return this.cppFindEnemyZombieInAttackRect();
    }

    if (this.cppIsFishermanHypnotized() || !Array.isArray(b.plants)) return null;
    const minRange = Number(this.castingAreaMinRange ?? 2);
    const maxRange = Number(this.castingAreaMaxRange ?? 7);
    const areaH = Math.max(1, Number(this.castingAreaHeight ?? 1));
    const halfH = areaH >> 1;
    const colLo = myCol - maxRange;
    const colHi = myCol - minRange;
    const rowLo = myRow - halfH;
    const rowHi = rowLo + areaH - 1;

    let best = null;
    let bestBoardX = Infinity;
    for (const p of b.plants) {
      if (!p || p.col < colLo || p.col > colHi || p.row < rowLo || p.row > rowHi) continue;
      if (!this.cppIsPlantHookable(p, 1)) continue;
      const pbx = 200.0 + (p.col + 0.5) * 64.0;
      // sub_ac8edc (0xac8edc): selects leftmost valid PlantGroup in range so hook projectile sweeps full lane up to it
      if (pbx < bestBoardX) {
        bestBoardX = pbx;
        best = p;
      }
    }
    return best;
  }

  // sub_ac8dd8 (0xac8dd8): evaluates adjacent toss (state 21) first, then ranged cast (state 18)
  cppEvaluateIdleAction() {
    const adjTarget = this.cppFindFishermanTarget(0);
    if (adjTarget) {
      this._fishermanAdjacentTarget = adjTarget;
      return this.cppSetState(FISHERMAN_STATE.ATTACK_ADJACENT);
    }
    const castTarget = this.cppFindFishermanTarget(1);
    if (castTarget) {
      // sub_ac8dd8 (0xac8dd8): cache f32_450 (target center X) and f32_454 (target center Y)
      this._fishermanTargetX = 200.0 + (castTarget.col + 0.5) * 64.0;
      this._fishermanTargetY = 160.0 + castTarget.row * 76.0 + 62.0;
      this._fishermanAimPlant = castTarget;
      return this.cppSetState(FISHERMAN_STATE.CAST);
    }
    return false;
  }

  // sub_ac94b8 (0xac94b8): spawns FishHookDefault projectile at cast f33 "use_action", hides zombie_fishingpole_hook, binds "onHookReachedTarget"
  cppSpawnCastHookProjectile() {
    const b = this.m_board;
    if (!b || this.cppIsFishermanHypnotized()) return 0;
    const myBx = this.cppCurrentBoardX(b);
    const startBx = myBx - 42.0;
    const targetBx = Number(this._fishermanTargetX ?? (startBx - 128.0));
    const castTimePerCell = Math.max(0.02, Number(this.castTimePerGridSquare ?? 0.1));
    const speedBoardPerSec = 64.0 / castTimePerCell;

    const lawnX = Number(b.LAWN_X || 457);
    const lawnY = Number(b.LAWN_Y || 185);
    const cellW = Number(b.CELL_W || 98.304);
    const cellH = Number(b.CELL_H || 96.0);
    const plantCellY = Number(b.PLANT_CELL_Y || 0.62);
    const screenX = typeof b._h4_boardToScreenX === "function"
      ? b._h4_boardToScreenX(startBx)
      : (lawnX + ((startBx - 200.0) / 64.0) * cellW);
    const screenY = lawnY + (Number(this.row || 0) + plantCellY) * cellH - 14.0;

    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK");
    }
    const hSplat = {
      pam: "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK",
      clip: "animation",
      x: screenX,
      y: screenY,
      scale: 0.95,
      elapsed: 0,
      dur: 12.0,
    };
    if (Array.isArray(b.splats)) b.splats.push(hSplat);

    this._cppHookProj = {
      type: "FishHookDefault",
      boardX: startBx,
      targetBoardX: targetBx,
      row: Number(this.row || 0),
      vxBoard: -speedBoardPerSec,
      phase: "outbound",
      latchedPlant: null,
      blocked: false,
      splat: hSplat,
      returnDuration: 0.25,
      returnElapsed: 0,
      returnStartBx: startBx,
      onReachedCallback: "onHookReachedTarget",
    };

    this.fishermanHookState = {
      _hideRodHook: true,
      hookSpawned: true,
      hookSplatRef: hSplat,
      targetPlant: null,
      phase: "cast",
      elapsed: 0,
    };
    return 1;
  }

  // Callback "onHookReachedTarget" registered by sub_ac94b8 -> sub_d527c8 (0xd527c8)
  cppOnHookReachedTarget() {
    if (!this._cppHookProj) return;
    if (this._cppHookProj.blocked) {
      this.cppDestroyActiveHook();
      if (this.cppState() === FISHERMAN_STATE.CAST) {
        this.cppSetState(FISHERMAN_STATE.IDLE);
      }
      return;
    }
    if (this.cppState() === FISHERMAN_STATE.CAST) {
      this.cppSetState(FISHERMAN_STATE.WAIT);
    }
  }

  // Steps outbound FishHookDefault projectile along Fisherman's row, colliding with frontmost holoshield or hookable plant
  cppStepOutboundHook(sdt) {
    const hook = this._cppHookProj;
    const b = this.m_board;
    if (!hook || hook.phase !== "outbound" || !b || sdt <= 0) return;

    const prevBx = hook.boardX;
    const nextBx = prevBx + hook.vxBoard * sdt;
    const myCol = this.cppCurrentGridCol(b);
    const minRange = Number(this.castingAreaMinRange ?? 2);
    const maxRange = Number(this.castingAreaMaxRange ?? 7);
    const colLo = myCol - maxRange;
    const colHi = myCol - minRange;
    const row = Number(this.row || 0);

    // Check GridItemPlantShield (Infi-nut force field / holoshield) blocking hook along path
    if (Array.isArray(b.gridItems)) {
      let frontShield = null;
      let frontShieldBx = -Infinity;
      for (const gi of b.gridItems) {
        if (!gi || !(gi.hp > 0) || gi.row !== row) continue;
        if (gi.id === "holoshield" || gi.isHoloShield) {
          const sbx = 200.0 + (gi.col + 0.5) * 64.0;
          if (sbx <= prevBx + 16.0 && sbx >= nextBx - 16.0 && sbx > frontShieldBx) {
            frontShieldBx = sbx;
            frontShield = gi;
          }
        }
      }
      if (frontShield) {
        hook.boardX = frontShieldBx;
        hook.phase = "blocked";
        hook.blocked = true;
        this.cppOnHookReachedTarget();
        return;
      }
    }

    // Collide with frontmost (rightmost) hookable plant in [colLo .. colHi] swept by hook this tick
    if (Array.isArray(b.plants)) {
      let frontPlant = null;
      let frontPlantBx = -Infinity;
      for (const p of b.plants) {
        if (!p || p.row !== row || p.col < colLo || p.col > colHi) continue;
        if (!this.cppIsPlantHookable(p, 1)) continue;
        const pbx = 200.0 + (p.col + 0.5) * 64.0;
        if (pbx <= prevBx + 24.0 && pbx >= nextBx - 8.0 && pbx > frontPlantBx) {
          frontPlantBx = pbx;
          frontPlant = p;
        }
      }
      if (frontPlant) {
        hook.boardX = frontPlantBx;
        hook.latchedPlant = frontPlant;
        hook.phase = "latched";
        if (this.fishermanHookState) {
          this.fishermanHookState.targetPlant = frontPlant;
        }
        this.cppSyncHookSplatPosition();
        this.cppOnHookReachedTarget();
        return;
      }
    }

    hook.boardX = nextBx;
    this.cppSyncHookSplatPosition();
  }

  // Updates POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK splat coordinates from hook.boardX / latched plant
  cppSyncHookSplatPosition() {
    const hook = this._cppHookProj;
    const b = this.m_board;
    if (!hook || !hook.splat || !b) return;
    const lawnX = Number(b.LAWN_X || 457);
    const lawnY = Number(b.LAWN_Y || 185);
    const cellW = Number(b.CELL_W || 98.304);
    const cellH = Number(b.CELL_H || 96.0);
    const plantCellY = Number(b.PLANT_CELL_Y || 0.62);
    if (hook.phase === "latched" && hook.latchedPlant && Array.isArray(b.plants) && b.plants.includes(hook.latchedPlant)) {
      const p = hook.latchedPlant;
      hook.splat.x = p.worldX != null ? p.worldX : (lawnX + (p.col + 0.5) * cellW);
      hook.splat.y = lawnY + (p.row + plantCellY) * cellH - 14.0;
      hook.boardX = 200.0 + ((hook.splat.x - lawnX) / cellW) * 64.0;
    } else {
      hook.splat.x = typeof b._h4_boardToScreenX === "function"
        ? b._h4_boardToScreenX(hook.boardX)
        : (lawnX + ((hook.boardX - 200.0) / 64.0) * cellW);
      hook.splat.y = lawnY + (Number(this.row || 0) + plantCellY) * cellH - 14.0;
    }
  }

  // sub_aca39c (0xaca39c) + sub_9e8ccc (0x9e8ccc) -> sub_9e8794 (0x9e8794): pulls/pushes plant stack 1 cell rightward (or flings past Fisherman's cell)
  cppRelocatePlantStack(srcCol, row, mode = 1) {
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return false;
    const cols = Number(b.COLS || 9);
    const myCol = this.cppCurrentGridCol(b);
    const myRow = Number(this.row || 0);
    // sub_aca39c (0xaca39c): sub_9e8694 marks Fisherman's own cell (myCol, myRow) as occupied/excluded!
    let destCol = srcCol + 1;
    if (row === myRow && destCol >= myCol) {
      destCol = cols;
    }

    const cellStack = b.plants.filter((op) => op && op.hp > 0 && op.col === srcCol && op.row === row && this.cppIsPlantHookable(op, mode));
    if (!cellStack.length) return false;

    const flingOff = destCol >= cols;
    if (!flingOff) {
      const blockedByObstacle = typeof b._h4_isCellBlockedByRelocObstacle === "function" && b._h4_isCellBlockedByRelocObstacle(destCol, row);
      if (blockedByObstacle) return false;
      const occupiedBySameSlot = cellStack.some((mp) =>
        b.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === destCol && op.row === row && Boolean(op.isVine) === Boolean(mp.isVine))
      );
      if (occupiedBySameSlot) {
        // sub_9e8794 (0x9e8794): attempt recursive rightward chain push if next cell is movable
        if (!this.cppRelocatePlantStack(destCol, row, mode)) {
          const stillOccupied = cellStack.some((mp) =>
            b.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === destCol && op.row === row && Boolean(op.isVine) === Boolean(mp.isVine))
          );
          if (stillOccupied) return false;
        }
      }
    }

    const hasLilyPad = typeof b._cellHasLilyPad === "function"
      ? b._cellHasLilyPad(destCol, row)
      : b.plants.some((op) => op && op.hp > 0 && op.isPad && op.col === destCol && op.row === row);
    const openWaterDest = !flingOff && typeof b.tideCol === "number" && b.tideCol < cols && destCol >= b.tideCol && !hasLilyPad;

    for (const movingP of cellStack) {
      if (flingOff) {
        // The hooked plant is dragged past the Fisherman and flung off the lawn with the normal fling arc + spin
        // (Plant::Relocate off-board, 1.5 s) instead of vanishing on the spot with no animation.
        if (typeof b._h4_startPlantRelocation === "function" && b._h4_startPlantRelocation(movingP, cols, row, {
          dir: 1,
          flingOffBoard: true,
          instigator: this,
        })) {
          continue;
        }
        const pIdx = b.plants.indexOf(movingP);
        if (pIdx !== -1) b.plants.splice(pIdx, 1);
        continue;
      }
      const mpm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(movingP) : null;
      const mFw = (mpm && mpm.frameworkChain) || [];
      const hasExact = typeof b._h4_hasExact === "function"
        ? (arr, k) => b._h4_hasExact(arr, k)
        : (arr, k) => Array.isArray(arr) && arr.includes(k);
      const isAquatic = Boolean(
        movingP.isPad ||
        hasExact(mFw, "PlantTangleKelp") ||
        hasExact(mFw, "PlantGuacodile") ||
        hasExact(mFw, "PlantLilyPad") ||
        hasExact(mFw, "PlantGhostPepper") ||
        hasExact(mFw, "PlantRotobaga") ||
        hasExact(mFw, "PlantCaulipower")
      );
      if (openWaterDest && !isAquatic && typeof b._h4_startPlantRelocation === "function" && b._h4_startPlantRelocation(movingP, destCol, row, {
        dir: 1,
        forceArc: false,
        dur: 0.50,
        flingOffBoard: false,
        instigator: this,
      })) {
        // pulled into open water: it slides there first, then sinks (Plant::Relocate drownOnLand plays the drowning clip)
        continue;
      }
      if (openWaterDest && !isAquatic) {
        if (typeof b._getPam === "function") b._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
        if (Array.isArray(b.splats)) {
          const lawnX = Number(b.LAWN_X || 457);
          const lawnY = Number(b.LAWN_Y || 185);
          const cellW = Number(b.CELL_W || 98.304);
          const cellH = Number(b.CELL_H || 96.0);
          const plantCellY = Number(b.PLANT_CELL_Y || 0.62);
          b.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_DROWNING",
            clip: "animation",
            x: lawnX + (destCol + 0.5) * cellW,
            y: lawnY + (row + plantCellY) * cellH + 6.0,
            scale: 0.95,
            elapsed: 0,
            dur: 0.85,
          });
        }
        const pIdx = b.plants.indexOf(movingP);
        if (pIdx !== -1) b.plants.splice(pIdx, 1);
      } else if (typeof b._h4_startPlantRelocation === "function") {
        b._h4_startPlantRelocation(movingP, destCol, row, {
          dir: 1,
          forceArc: false,
          dur: 0.50,
          flingOffBoard: false,
          instigator: this,
        });
      } else {
        movingP.col = destCol;
      }
    }
    return true;
  }

  // sub_acab70 (0xacab70): called at "toss" f33 "use_action" to fling adjacent plant at (myCol - 1, myRow)
  cppFlingAdjacentPlant() {
    const target = this.cppFindFishermanTarget(0);
    if (!target || !this.m_board || !Array.isArray(this.m_board.plants)) return 0;
    if (!this.m_board.plants.includes(target)) return 0;
    return this.cppRelocatePlantStack(target.col, target.row, 0) ? 1 : 0;
  }

  // Destroys active FishHookDefault projectile and restores rod hook sprite visibility
  cppDestroyActiveHook() {
    if (this._cppHookProj && this._cppHookProj.splat) {
      this._cppHookProj.splat.elapsed = (this._cppHookProj.splat.dur || 1.0) + 1.0;
    }
    this._cppHookProj = null;
    if (this.fishermanHookState) {
      if (this.fishermanHookState.hookSplatRef) {
        this.fishermanHookState.hookSplatRef.elapsed = (this.fishermanHookState.hookSplatRef.dur || 1.0) + 1.0;
      }
      this.fishermanHookState._hideRodHook = false;
      this.fishermanHookState = null;
    }
  }

  // Completion callbacks matching C++ Sexy::Delegate names
  cppOnIntroCompleted() {
    if (this.cppState() === FISHERMAN_STATE.INTRO) {
      this.cppSetState(FISHERMAN_STATE.IDLE);
    }
  }

  // "onCastCompleted" delegate (0xac9124): when "cast" ends while the hook is still flying (state 18) the rod goes
  // straight on to "cast_loop"; hooking the plant later only changes state. Holding the last cast frame until the
  // catch and then jumping to "cast_loop" was a visible hitch.
  cppOnCastCompleted() {
    if (this.cppState() !== FISHERMAN_STATE.CAST) return;
    if (!this._cppHookProj) {
      this.cppSetState(FISHERMAN_STATE.IDLE);
      return;
    }
    this.cppStartFishermanClip("cast_loop", "loop", 1.0 / 30.0, null);
  }

  cppOnHookReeledIn() {
    this.cppDestroyActiveHook();
  }

  cppOnAttackCompleted() {
    if (this.cppState() === FISHERMAN_STATE.ATTACK_ADJACENT) {
      this.cppSetState(FISHERMAN_STATE.IDLE);
    }
  }

  // Drives the full 6-state Fisherman C++ state machine in default runtime mode (when ?engine=cpp is off)
  cppDriveFishermanRuntime(dt, spdFactor, board) {
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return false;
    }
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      this.cppDestroyActiveHook();
      return false;
    }
    if (this.cppIsFishermanHypnotized() && this._cppHookProj) {
      this.cppDestroyActiveHook();
      if (this.cppState() >= FISHERMAN_STATE.CAST && this.cppState() <= FISHERMAN_STATE.REEL) {
        this.cppSetState(FISHERMAN_STATE.IDLE);
      }
    }
    if (!this._cppInited || this.cppState() < FISHERMAN_STATE.INTRO) {
      this.setupFromProps();
      this.onSpawned(board, false, this.x);
    }
    this.eating = false;
    this._gsActive = false;
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    const e = FISHERMAN_STATE_DISPATCH[this.cppState()];
    if (e && typeof this[e.update] === "function") this[e.update]();
    this.cppSyncVisualClipFields();
    return true;
  }

  // ZombieBeachFisherman::vfunc_7 @ 0xac793c
  initObject(board = null) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppGetFishermanProps();
    this.plantablePlants = Array.isArray(props.PlantablePlants) ? props.PlantablePlants.slice() : [];
    this.maxTideLoweredPercent = Number(props.MaxTideLoweredPercent ?? 0.005);
    this._fishermanObjectInitialized = true;

    // Install transparent hp death watcher so executeDeath (0xacb020) cleans up active hook on lethal damage
    if (!this._fishermanHpHooked) {
      this._fishermanHpHooked = true;
      let curHp = Number(this.hp ?? this.maxHp ?? 560);
      Object.defineProperty(this, "hp", {
        configurable: true,
        enumerable: true,
        get() {
          return curHp;
        },
        set(val) {
          const prev = curHp;
          curHp = Number(val);
          if (curHp <= 0 && prev > 0 && !this._fishermanDeathExecuted) {
            this._fishermanDeathExecuted = true;
            this.executeDeath(null);
          }
        },
      });
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_16 @ 0xac8cac
  getGroundBaselineOrVisible() {
    return 0;
  }

  // ZombieBeachFisherman::vfunc_27 @ 0xac86a4
  drawBody(graphics = null) {
    const st = this.cppState();
    const hook = this._cppHookProj;
    if ((st === FISHERMAN_STATE.CAST || st === FISHERMAN_STATE.WAIT || st === FISHERMAN_STATE.REEL) && hook) {
      const rodBx = this.cppCurrentBoardX() - 42.0;
      const rodBy = Number(this.boardY || (Number(this.row || 0) * 76.0 + 222.0)) - 82.0;
      const targetHx = Number(hook.boardX || rodBx) + 4.0;
      const targetHy = Number(this._fishermanTargetY || rodBy) + 5.0;
      const dx = rodBx - targetHx;
      const dy = rodBy - targetHy;
      this._fishermanLineGeom = {
        angle: Math.atan2(-dy, dx),
        length: Math.hypot(dx, dy),
        graphicsPresent: Boolean(graphics),
      };
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_49 @ 0xac7e6c
  onSpawned(board = null, fromStreet = false, customX = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._cppInited = true;
    this.isStationaryActor = true;
    this.skipHeadDropState = true;
    this.dropsHeadOnDeath = false;
    this.getGroundBaselineOrVisible();
    const kbFlags = this.getFlickAndKnockbackFlags();
    this.canBePlantTossedWeak = (kbFlags & 1) !== 0;
    this.canBePlantTossedStrong = (kbFlags & 2) !== 0;
    this.canBeFlicked = (kbFlags & 4) !== 0 && this._fishermanAboveWater !== false;

    const pickedRow = this.cppSelectUnoccupiedLane(b);
    if (pickedRow < 0) {
      // All 5 lanes occupied by Fishermen (0xac7e6c) -> instant self-destruction
      if (b && typeof b._damageZombie === "function") {
        b._damageZombie(this, 999999, true, []);
      } else {
        this.hp = 0;
      }
      return 0;
    }

    this.row = pickedRow;
    this.visualRow = pickedRow;
    this.boardY = pickedRow * 76.0 + 222.0;
    if (b) {
      const col85X = typeof b._h4_boardToScreenX === "function"
        ? b._h4_boardToScreenX(744.0)
        : (Number(b.LAWN_X || 457) + 8.5 * Number(b.CELL_W || 98.304));
      if (fromStreet || customX == null || !(this.x <= col85X)) {
        this.x = col85X;
        this.boardX = 744.0;
      } else {
        this.boardX = this.cppCurrentBoardX(b);
      }
    } else {
      this.boardX = 744.0;
    }
    this.col = this.cppCurrentGridCol(b);

    this.m_cppState = 0;
    this.cppSetState(FISHERMAN_STATE.INTRO, true);
    return 1;
  }

  // ZombieBeachFisherman::vfunc_74 @ 0xacb020
  executeDeath(_damageInfo = null) {
    this.cppDestroyActiveHook();
    this._fishermanAboveWater = false;
    this.getFlickAndKnockbackFlags();
    return 1;
  }

  // ZombieBeachFisherman::vfunc_107 @ 0xac7c24
  getFlickAndKnockbackFlags() {
    if (this._fishermanAboveWater !== false) {
      const props = this.cppGetFishermanProps();
      let flags = 0;
      if (props.CanBePlantTossedWeak !== false && this.canBePlantTossedWeak !== false) flags |= 1;
      if (props.CanBePlantTossedStrong !== false && this.canBePlantTossedStrong !== false) flags |= 2;
      if (props.CanBeFlicked !== false && this.canBeFlicked !== false) flags |= 4;
      return flags;
    }
    return 4;
  }

  // ZombieBeachFisherman::vfunc_169 @ 0xac77ac
  setupFromProps() {
    const props = this.cppGetFishermanProps();
    this.delayBetweenCasting = Number(props.DelayBetweenCasting ?? 3.0);
    this.delayBeforeReeling = Number(props.DelayBeforeReeling ?? 0.6);
    this.castingAreaMinRange = Number(props.CastingAreaMinRange ?? 2);
    this.castingAreaMaxRange = Number(props.CastingAreaMaxRange ?? 7);
    this.castingAreaHeight = Number(props.CastingAreaHeight ?? 1);
    this.castTimePerGridSquare = Number(props.CastTimePerGridSquare ?? 0.1);
    this.reelTimePerGridSquare = Number(props.ReelTimePerGridSquare ?? 0.1);
    this.maxTideLoweredPercent = Number(props.MaxTideLoweredPercent ?? 0.005);
    this.allowedLowPlants = Array.isArray(props.AllowedLowPlants) ? props.AllowedLowPlants.slice() : [];
    this.plantablePlants = Array.isArray(props.PlantablePlants) ? props.PlantablePlants.slice() : [];
    this._fishermanAboveWater = true;
    this._fishermanReelPending = false;
    if (this.m_board) {
      this.m_board._hasFishermanOnBoard = true;
    }
    return props;
  }

  // ZombieBeachFisherman::vfunc_170 @ 0xacac98
  onPopAnimEvent(arg1, arg2 = "", _arg3 = 0) {
    let evt = String(arg1 || "");
    let clip = (this._cppAnim && this._cppAnim.clip) || (this.m_animRig && this.m_animRig.m_curClip) || "";
    if (arg2 === "hit_ground" || arg2 === "use_action") {
      clip = String(arg1 || "");
      evt = String(arg2);
    }
    if (evt === "hit_ground") {
      return this.cppOnIntroHitGround();
    }
    if (evt === "use_action") {
      if (clip === "cast") {
        return this.cppSpawnCastHookProjectile();
      }
      if (clip === "toss") {
        return this.cppFlingAdjacentPlant();
      }
      if (clip.indexOf("die") !== -1) {
        this._fishermanAboveWater = false;
        spawnFishermanBubbles(this.m_board, this);
        return 1;
      }
    }
    return 0;
  }

  // ZombieBeachFisherman::vfunc_172 @ 0xacb12c
  playElectrocuteEffect() {
    this._electrocuteEffectOffsetY = 38.0;
    const b = this.m_board;
    if (b && Array.isArray(b.splats)) {
      for (let i = b.splats.length - 1; i >= 0; i--) {
        const sp = b.splats[i];
        if (sp && sp.pam === "POPANIM_EFFECTS_ZOMBIE_SHOCK" && !sp._fishermanOffsetApplied) {
          sp.y = Number(sp.y || 0) + 38.0;
          sp._fishermanOffsetApplied = true;
          break;
        }
      }
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_173 @ 0xacb228
  playAshDeathEffect() {
    this._ashEffectOffsetY = 38.0;
    const b = this.m_board;
    if (b && Array.isArray(b.splats)) {
      for (let i = b.splats.length - 1; i >= 0; i--) {
        const sp = b.splats[i];
        if (sp && sp.pam === "POPANIM_EFFECTS_ZOMBIE_ASH" && !sp._fishermanOffsetApplied) {
          sp.y = Number(sp.y || 0) + 38.0;
          sp._fishermanOffsetApplied = true;
          break;
        }
      }
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_204 @ 0xac7c38
  enterStateFishermanFishermanIntro() {
    this._lastHookStateTime = 0;
    this._fishermanIntroFlagsActive = true;
    const isLand = /_land/i.test(String(this.id || this.popAnim || ""));
    const fallbackIntroDur = isLand ? (93.0 / 30.0) : (49.0 / 30.0);
    this.cppStartFishermanClip("intro", "once", fallbackIntroDur, () => this.cppOnIntroCompleted());
    return 1;
  }

  // ZombieBeachFisherman::vfunc_205 @ 0xac7e00
  updateStateFishermanFishermanIntro() {
    return;
  }

  // ZombieBeachFisherman::vfunc_206 @ 0xac7e04
  exitStateFishermanFishermanIntro() {
    this._fishermanIntroFlagsActive = false;
    this._introClipState = null;
  }

  // ZombieBeachFisherman::vfunc_207 @ 0xac8cb4
  enterStateFishermanFishermanIdle() {
    this._lastHookStateTime = 0;
    this.cppStartFishermanClip("idle", "loop", 63.0 / 30.0, null);
    return 1;
  }

  // ZombieBeachFisherman::vfunc_208 @ 0xac8d84
  updateStateFishermanFishermanIdle() {
    if (this.cppIsFishermanHypnotized() && this._cppHookProj) {
      this.cppDestroyActiveHook();
    }
    const delay = Number(this.delayBetweenCasting ?? 3.0);
    if ((this.m_cppStateTime || 0) > delay) {
      return this.cppEvaluateIdleAction();
    }
    return 0;
  }

  // ZombieBeachFisherman::vfunc_209 @ 0xac8ed8
  exitStateFishermanFishermanIdle() {
    return;
  }

  // ZombieBeachFisherman::vfunc_210 @ 0xac9200
  enterStateFishermanFishermanCast() {
    this._lastHookStateTime = 0;
    this.cppStartFishermanClip("cast", "once", 38.0 / 30.0, () => this.cppOnCastCompleted());
    return 1;
  }

  // ZombieBeachFisherman::vfunc_211 @ 0xac93b0
  updateStateFishermanFishermanCast() {
    const curT = Number(this.m_cppStateTime || 0);
    const sdt = Math.max(0, curT - Number(this._lastHookStateTime || 0));
    this._lastHookStateTime = curT;

    if (this.cppIsFishermanHypnotized()) {
      this.cppDestroyActiveHook();
      return this.cppSetState(FISHERMAN_STATE.IDLE);
    }

    const hook = this._cppHookProj;
    if (hook && hook.phase === "outbound") {
      this.cppStepOutboundHook(sdt);
      if (this._cppHookProj && this._cppHookProj.phase === "outbound") {
        const myBx = this.cppCurrentBoardX();
        const aimBx = Number(this._fishermanTargetX ?? (myBx - 128.0));
        // Sign change of (f32_450 - hook.x) vs (f32_450 - this.x) stops hook at target X (0xac93b0)
        if (((aimBx - this._cppHookProj.boardX) < 0) !== ((aimBx - myBx) < 0)) {
          this._cppHookProj.boardX = aimBx;
          this._cppHookProj.phase = "stopped";
          this.cppSyncHookSplatPosition();
          this.cppOnHookReachedTarget();
        }
      }
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_212 @ 0xac94b4
  exitStateFishermanFishermanCast() {
    return;
  }

  // ZombieBeachFisherman::vfunc_213 @ 0xac9b54
  enterStateFishermanFishermanWait() {
    this._lastHookStateTime = 0;
    if (this.fishermanHookState) this.fishermanHookState.phase = "wait";
    this.cppStartFishermanClip("cast_loop", "loop", 1.0 / 30.0, null);
    return 1;
  }

  // ZombieBeachFisherman::vfunc_214 @ 0xac9c14
  updateStateFishermanFishermanWait() {
    if (this.cppIsFishermanHypnotized()) {
      this.cppDestroyActiveHook();
      return this.cppSetState(FISHERMAN_STATE.IDLE);
    }
    this.cppSyncHookSplatPosition();
    const waitDelay = Number(this.delayBeforeReeling ?? 0.6);
    if ((this.m_cppStateTime || 0) > waitDelay) {
      return this.cppSetState(FISHERMAN_STATE.REEL);
    }
    return 0;
  }

  // ZombieBeachFisherman::vfunc_215 @ 0xac9c70
  exitStateFishermanFishermanWait() {
    return;
  }

  // ZombieBeachFisherman::vfunc_216 @ 0xac9c74
  enterStateFishermanFishermanReel() {
    this._lastHookStateTime = 0;
    this._fishermanReelPending = true;
  }

  // ZombieBeachFisherman::vfunc_217 @ 0xac9c80
  updateStateFishermanFishermanReel() {
    const curT = Number(this.m_cppStateTime || 0);
    const sdt = Math.max(0, curT - Number(this._lastHookStateTime || 0));
    this._lastHookStateTime = curT;

    if (this.cppIsFishermanHypnotized()) {
      this.cppDestroyActiveHook();
      return this.cppSetState(FISHERMAN_STATE.IDLE);
    }

    if (this._fishermanReelPending) {
      this._fishermanReelPending = false;
      const hook = this._cppHookProj;
      if (!hook) {
        return this.cppSetState(FISHERMAN_STATE.IDLE);
      }
      const hookedPlant = hook.latchedPlant;
      if (hookedPlant && this.m_board && Array.isArray(this.m_board.plants) && this.m_board.plants.includes(hookedPlant)) {
        if (this.cppIsPlantHookable(hookedPlant, 1)) {
          if (this.cppRelocatePlantStack(hookedPlant.col, hookedPlant.row, 1)) {
            this.m_board._fishermanPulledPlant = true;
          }
        }
      }
      const reelDur = this.cppResolveClipDuration("reel", 44.0 / 30.0);
      const rodBx = this.cppCurrentBoardX() - 42.0;
      const distSquares = Math.max(0.5, Math.abs(rodBx - hook.boardX) / 64.0);
      const reelPerSquare = Math.max(0.02, Number(this.reelTimePerGridSquare ?? 0.1));
      hook.phase = "returning";
      hook.returnStartBx = hook.boardX;
      hook.returnTargetBx = rodBx;
      hook.returnElapsed = 0;
      hook.returnDuration = Math.max(0.08, Math.min(reelDur * 0.2, distSquares * reelPerSquare));
      if (this.fishermanHookState) this.fishermanHookState.phase = "reel";
      this.cppStartFishermanClip("reel", "once", reelDur, null);
      return 1;
    }

    if (this._cppHookProj && this._cppHookProj.phase === "returning") {
      const hook = this._cppHookProj;
      hook.returnElapsed += sdt;
      const u = Math.min(1.0, hook.returnElapsed / Math.max(0.05, hook.returnDuration));
      hook.boardX = hook.returnStartBx + (hook.returnTargetBx - hook.returnStartBx) * u;
      this.cppSyncHookSplatPosition();
      if (u >= 1.0) {
        this.cppOnHookReeledIn();
      }
    }

    const animDone = !this._cppAnim || this._cppAnim.clip !== "reel" || Boolean(this._cppAnim.done);
    if (animDone) {
      this.cppOnHookReeledIn();
      return this.cppSetState(FISHERMAN_STATE.IDLE);
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_218 @ 0xaca6a4
  exitStateFishermanFishermanReel() {
    return;
  }

  // ZombieBeachFisherman::vfunc_219 @ 0xaca808
  enterStateFishermanFishermanAttackAdjacent() {
    this._lastHookStateTime = 0;
    this.cppStartFishermanClip("toss", "once", 73.0 / 30.0, () => this.cppOnAttackCompleted());
    return 1;
  }

  // ZombieBeachFisherman::vfunc_220 @ 0xaca9b8
  updateStateFishermanFishermanAttackAdjacent() {
    const curT = Number(this.m_cppStateTime || 0);
    const sdt = Math.max(0, curT - Number(this._lastHookStateTime || 0));
    this._lastHookStateTime = curT;

    // When AttackRect returns an enemy Zombie (0xaca9b8), apply melee bite damage (sub_c511cc)
    const enemyZ = this.cppFindEnemyZombieInAttackRect();
    if (enemyZ && sdt > 0 && this.m_board) {
      const dps = Number(this.eatDps || 100.0) * (this.shrunk ? 0.5 : 1.0);
      if (typeof this.m_board._damageZombie === "function") {
        this.m_board._damageZombie(enemyZ, dps * sdt, false, []);
      } else {
        enemyZ.hp = Math.max(0, Number(enemyZ.hp || 0) - dps * sdt);
      }
    }
    return 1;
  }

  // ZombieBeachFisherman::vfunc_221 @ 0xacab6c
  exitStateFishermanFishermanAttackAdjacent() {
    return;
  }
}
