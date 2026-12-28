/**
 * ZombieSwashbuckler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSwashbuckler.
 * RTTI Inheritance: ZombieSwashbuckler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409238 (213 virtual slots; 22 own virtual slots)
 * Bound Solstice Entities: swashbuckler, swashbuckler_endless, feastivus_swashbuckler, swashbuckler_template, swashbuckler_endless_template
 * Subclass Entities (ZombieLostCityRelicHunter): lostcity_relichunter, lostcity_relichunter_template
 */
import { computeZombieBox600p } from "../core/BoardCoordinates.mjs";
import {
  BOARD_SPACE,
  DamageFlags,
  DamageInfo,
  Zombie,
  ZombieCondition,
  gridToBoardX,
  gridToBoardY,
} from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

// Untargetable plant type names in slot 93 (0xbd35ac) while m_swinging (u8_449 != 0),
// including 8-byte inline literal "blockoli".
const SWINGING_IMMUNE_PLANTS = new Set([
  "squash",
  "toadstool",
  "homingthistle",
  "caulipower",
  "electricpeashooter",
  "torchwood",
  "tigergrass",
  "blockoli",
]);

// ZombieSwashbuckler state table registered in sub_bd1680 (0xbd1680)
const STATE_SB_INTRO = 16; // ZS_SB_Intro
const STATE_SB_SWING_SUCCEED = 17; // ZS_SB_SwingSucceed
const STATE_SB_SWING_FAIL = 18; // ZS_SB_SwingFail

export class ZombieSwashbuckler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409238",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieSwashbuckler",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "swashbuckler",
      "swashbuckler_endless",
      "feastivus_swashbuckler",
      "swashbuckler_template",
      "swashbuckler_endless_template",
    ],
    referencedClipsAndEvents: [
      "squash",
      "toadstool",
      "homingthistle",
      "caulipower",
      "electricpeashooter",
      "torchwood",
      "tigergrass",
      "swing back",
      "swing success",
      "swing failure",
      "onSwingIntroAnimDone",
      "Play_Swashbucklers_Swing",
      "onSwingSucceedAnimDone",
      "onSwingFailAnimDone",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieSwashbuckler",
    });
    this.setupFromProps();
  }

  // sub_bd3c20 (0xbd3c20): queries ZombieAnimRig_RelicHunter::vfunc_67 (waist bone 600p offset, 0xbb07d8) minus ArtCenter (+0xe4/+0xe8)
  cppComputeSwingWaistOffsetBoard() {
    const board = this.m_board;
    const props = typeof this.cppProps === "function" ? this.cppProps() : (this.rawProps || {});
    const artCenter = (props && props.ArtCenter) || this.artCenter || { x: 100, y: 130 };
    if (board && typeof board._sampleZombieSwingOffsetBoard === "function") {
      const sampled = board._sampleZombieSwingOffsetBoard(this);
      if (sampled && Number.isFinite(sampled.dx)) {
        return {
          dx: Number(sampled.dx) || 0,
          dy: Number(sampled.dy) || 0,
        };
      }
    }
    if (this.swingState && Number.isFinite(this.swingState.landingX) && board && Number(board.CELL_W) > 0) {
      const dxBu = ((Number(this.x) - Number(this.swingState.landingX)) / Number(board.CELL_W)) * 64.0;
      const dyBu = -(Number(this.zHeightBoard) || 0);
      return { dx: dxBu, dy: dyBu };
    }
    void artCenter;
    return { dx: 0, dy: 0 };
  }

  // Syncs mid-swing immobilizing condition immunity & deferred shrink with live runtime timers (0xbd3e6c)
  cppSyncSwingingConditions() {
    if (!this.isSwingingOnRope()) return;
    if ((Number(this.freezeTimer) || 0) > 0) {
      this.onConditionApplied(2);
    }
    if ((Number(this.butterTimer) || 0) > 0) {
      this.onConditionApplied(3);
    }
    if ((Number(this.stunTimer) || 0) > 0) {
      this.onConditionApplied(56);
    }
    const shrunkActive = Boolean(
      this.shrunk ||
        this.isShrunk ||
        (typeof this.cppHasCondition === "function" &&
          (this.cppHasCondition(43) || this.cppHasCondition(44)))
    );
    if (shrunkActive) {
      this.onConditionApplied(44);
    }
  }

  // RMethod callback "onSwingIntroAnimDone" bound by slot 204 (0xbd26e0)
  cppOnSwingIntroAnimDone() {
    const nextState = this.m_doomedToFail ? STATE_SB_SWING_FAIL : STATE_SB_SWING_SUCCEED;
    this.cppSetState(nextState);
  }

  // RMethod callback "onSwingSucceedAnimDone" bound by slot 207 (0xbd2af8)
  cppOnSwingSucceedAnimDone() {
    const board = this.m_board;
    this.m_swinging = false;
    this.zHeightBoard = 0;
    this.boardZ = 0;
    if (Number.isFinite(this.m_swingLandingX)) {
      this.x = this.m_swingLandingX;
    }
    if (this.swingState) {
      this.swingState = null;
    }
    this.cppStopAnim();
    if (this.m_shrinkOnLanding) {
      this.m_shrinkOnLanding = false;
      if (board && typeof board._applyZombieCondition === "function") {
        board._applyZombieCondition(this, "shrunk", 999999);
      } else if (this.conditions && typeof this.conditions.applyCondition === "function") {
        this.conditions.applyCondition(ZombieCondition.SHRUNK, 999999);
      }
    }
    if (this.m_deathOnLanding) {
      this.m_deathOnLanding = false;
      this.hp = 0;
      this.cppSetState(ZOMBIE_STATE.BLEEDING_OUT);
      return;
    }
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // RMethod callback "onSwingFailAnimDone" bound by slot 210 (0xbd3050)
  cppOnSwingFailAnimDone() {
    const board = this.m_board;
    this.m_swinging = false;
    this.zHeightBoard = 0;
    this.boardZ = 0;
    this.cppStopAnim();
    this.hp = 0;
    this.isDead = true;
    if (board && Array.isArray(board.zombies)) {
      const idx = board.zombies.indexOf(this);
      if (idx >= 0) board.zombies.splice(idx, 1);
    }
  }

  // ZombieSwashbuckler::vfunc_16 @ 0xbd3ee4
  getGroundBaselineOrVisible() {
    // Returns true only when Zombie::vfunc_16 (0xc4f718) is true and m_swinging (u8_449) == 0.
    const swinging = this.isSwingingOnRope();
    const aliveVisible = !this.isDead && !(this.hp <= 0 && !swinging);
    return Boolean(aliveVisible && !swinging);
  }

  // ZombieSwashbuckler::vfunc_20 @ 0xbd3b74
  getCollisionRect() {
    // Shifts base Zombie::vfunc_20 (0xc4d9ac) collision box by sub_bd3c20 waist offset while m_swinging != 0;
    // on the ground it is the base box at the zombie's current position.
    const board = this.m_board;
    const swinging = this.isSwingingOnRope();
    if (!swinging && board && typeof board._baseGetZombieCollisionRectBoard === "function") {
      return board._baseGetZombieCollisionRectBoard(this);
    }
    const props = typeof this.cppProps === "function" ? this.cppProps() : (this.rawProps || {});
    const spec = (props && props.HitRect) || this.hitRectSpec || { mX: 5, mY: 10, mWidth: 20, mHeight: 95 };
    const anchorScreenX =
      swinging && Number.isFinite(this.m_swingLandingX) ? this.m_swingLandingX : this.x;
    const posX =
      board && typeof board._screenToBoardX === "function" && Number.isFinite(anchorScreenX)
        ? board._screenToBoardX(anchorScreenX)
        : Number(this.boardX) || gridToBoardX(this.col || 4);
    const posY = gridToBoardY(Number(this.row) || 0);
    const facingRight = Boolean(this.walkingRight || this.hypnotized);
    const shrinkScale = this.shrunk || this.isShrunk ? 0.5 : 1.0;
    const rect = computeZombieBox600p(posX, posY, 0, spec, facingRight, shrinkScale, 0, 0);
    if (swinging) {
      const off = this.cppComputeSwingWaistOffsetBoard();
      rect.mX = Math.trunc(rect.mX + off.dx);
      rect.mY = Math.trunc(rect.mY + off.dy);
    }
    return rect;
  }

  // ZombieSwashbuckler::vfunc_49 @ 0xbd2300
  onSpawned(boardArg, _zSpec, fromStreet, _customX, specOverrides) {
    // Picks landing column in [MinLandingColumn, MaxLandingColumn] (sub_14a4318), evaluates PirateStage plankless
    // FallIntoDrinkChance (0x11db640, 0x11ddc8c, +0x238), sets position (col*64+232, row*76+222), enters state 16.
    if (boardArg && typeof boardArg === "object") {
      Object.defineProperty(this, "m_board", {
        value: boardArg,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    const board = this.m_board;
    const rowIdx = Number.isFinite(Number(this.row))
      ? Math.trunc(Number(this.row))
      : Math.floor(((Number(this.boardY) || 222) - 160.0) / 76.0);
    // Direct lawn-tile placement (fromStreet === false without an active RaidingParty / street rope swing):
    // ZombieSwashbuckler::vfunc_169 (0xbd22f4) clears i32_448 = 0 (u8_449 = m_swinging = 0) so tile-placed zombies walk in ZS_Walk.
    const wantsRopeSwing =
      fromStreet !== false ||
      Boolean(this.swingState) ||
      Boolean(specOverrides && (specOverrides.forceRopeSwing || typeof specOverrides.swingBackCycles === "number"));
    if (!wantsRopeSwing) {
      this.m_swinging = false;
      this.m_doomedToFail = false;
      this.boardY = rowIdx * 76.0 + 222.0;
      if (board && Number.isFinite(Number(this.x))) {
        const lawnX = Number(board.LAWN_X || 457);
        const cellW = Number(board.CELL_W || 98.304);
        this.boardX = 200.0 + ((Number(this.x) - lawnX) / cellW) * 64.0;
        this.col = Math.floor((this.boardX - 200.0) / 64.0);
      }
      return false;
    }
    const props = typeof this.cppProps === "function" ? this.cppProps() : (this.rawProps || {});
    const isRelic = Array.isArray(this.classChain)
      ? this.classChain.includes("ZombieLostCityRelicHunter")
      : this.zombieClass === "ZombieLostCityRelicHunter";
    const minCol = Math.trunc(Number(props.MinLandingColumn ?? (isRelic ? 3 : 4)));
    const maxCol = Math.max(minCol, Math.trunc(Number(props.MaxLandingColumn ?? (isRelic ? 5 : 4))));
    // sub_14a4318 (0x14a4318): uniform integer roll across ZOMBIEPROPERTIES.json [MinLandingColumn, MaxLandingColumn]
    const span = maxCol - minCol + 1;
    let colPick = span > 1 ? minCol + Math.floor(Math.random() * span) : minCol;
    if (board && this.swingState && Number.isFinite(this.swingState.landingX)) {
      const lawnX = Number(board.LAWN_X || 457);
      const cellW = Number(board.CELL_W || 98.304);
      colPick = Math.round((this.swingState.landingX - lawnX) / cellW - 0.5);
    }

    let targetBoardX = (colPick << 6) + 232.0; // col * 64 + 232 (0xbd2300)
    const targetBoardY = rowIdx * 76.0 + 222.0; // row * 76 + 222 (0xbd2300)

    // PirateStage (0x11db640) plankless row check (sub_11ddc8c) & FallIntoDrinkChance (+0x238 at 0xbd2514)
    const fallChance = Number(props.FallIntoDrinkChance ?? 0);
    const isPirateStage = Boolean(
      board && typeof board.stagePrefix === "string" && /pirate/i.test(board.stagePrefix)
    );
    const rowHasPlank = Boolean(
      board && Array.isArray(board.piratePlankRows) && board.piratePlankRows.includes(rowIdx)
    );
    if (isPirateStage && !rowHasPlank && fallChance > 0) {
      // MT19937 roll against ZOMBIEPROPERTIES.json FallIntoDrinkChance (0xbd2514)
      if (Math.random() < fallChance) {
        this.m_doomedToFail = true;
        targetBoardX += 25.0; // +25.0f BU water drop shift
      }
    }

    this.col = colPick;
    this.boardX = targetBoardX;
    this.boardY = targetBoardY;

    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (board) {
      const preservedLandX =
        this.swingState && Number.isFinite(this.swingState.landingX)
          ? this.swingState.landingX
          : null;
      const landScreenX =
        preservedLandX !== null
          ? preservedLandX
          : typeof board._h4_boardToScreenX === "function"
            ? board._h4_boardToScreenX(targetBoardX)
            : Number(board.LAWN_X || 0) + (colPick + 0.5) * Number(board.CELL_W || 98.304);
      this.m_swingLandingX = landScreenX;

      if (cppOn) {
        this.swingState = null;
        this.x = landScreenX;
        this.cppSetState(STATE_SB_INTRO, true);
        return true;
      }

      if (!this.swingState) {
        this.m_swinging = true;
        if (typeof board._initSwashbucklerSwingState === "function") {
          board._initSwashbucklerSwingState(this, landScreenX, 1);
        } else {
          this.x = landScreenX;
          this.swingTimer = 2.2;
          this.swingElapsed = 0;
        }
      } else {
        this.m_swinging = true;
      }
      if (!this._playedSwashSwingCue && typeof board._playSfx === "function") {
        this._playedSwashSwingCue = true;
        board._playSfx("Play_Swashbucklers_Swing"); // slot 204 (0xbd26e0)
      }
      return true;
    }

    this.cppSetState(STATE_SB_INTRO, true);
    return true;
  }

  // ZombieSwashbuckler::vfunc_71 @ 0xbd3e6c
  onConditionApplied(cond) {
    // Strips freeze (2), butter (3), and stun (56) while swinging; defers shrink (43/44) to m_shrinkOnLanding (u8_44b).
    if (!this.isSwingingOnRope()) return this;
    const c = Number(cond);
    const board = this.m_board;
    if (c === 2 || c === 56 || c === 3) {
      // sub_c420d0 (0xc420d0): clear immobilizing condition while swinging on rope
      if (c === 2) {
        this.freezeTimer = 0;
        if (this.speedCondTimers) this.speedCondTimers.freeze = 0;
      } else if (c === 3) {
        this.butterTimer = 0;
        if (this.speedCondTimers) this.speedCondTimers.butter = 0;
      } else if (c === 56) {
        this.stunTimer = 0;
        if (this.speedCondTimers) this.speedCondTimers.stun = 0;
      }
      if (board && typeof board._r4_clearZombieConditionEnum === "function") {
        board._r4_clearZombieConditionEnum(this, c);
      }
      return this;
    }
    if (c === 43 || c === 44) {
      // Defer Shrinking Violet (43/44) until rope release / landing (u8_44b = 1)
      this.shrunk = false;
      if (board && typeof board._r4_clearZombieConditionEnum === "function") {
        board._r4_clearZombieConditionEnum(this, 43);
        board._r4_clearZombieConditionEnum(this, 44);
      }
      if (this.conditions && typeof this.conditions.removeCondition === "function") {
        this.conditions.removeCondition(ZombieCondition.SHRUNK);
      }
      this.m_shrinkOnLanding = true;
    }
    return this;
  }

  // ZombieSwashbuckler::vfunc_74 @ 0xbd351c
  executeDeath(damageInfo) {
    // Handles mid-swing lethal damage: instant removal on bit 1 (flags & 2 -> sub_8aeb28), otherwise drops arm/head
    // (sub_c47944 / sub_c47e24 -> "Play_limbs_pop") and defers death until landing (m_deathOnLanding = true).
    const flags = Number((damageInfo && damageInfo.flags) ?? damageInfo ?? 0);
    const board = this.m_board;
    if (this.isSwingingOnRope()) {
      if ((flags & 2) !== 0) {
        // Instantly fatal bit 1 -> sub_8aeb28 immediate board removal
        this.isDead = true;
        if (board && Array.isArray(board.zombies)) {
          const idx = board.zombies.indexOf(this);
          if (idx >= 0) board.zombies.splice(idx, 1);
        }
        return true;
      }
      if (!this.armDropped) {
        this.armDropped = true;
        if (board && typeof board._playSfx === "function") board._playSfx("Play_limbs_pop"); // sub_c47944
      }
      if (!this.headDropped) {
        this.headDropped = true;
        if (board && typeof board._playSfx === "function") board._playSfx("Play_limbs_pop"); // sub_c47e24
        this.m_deathOnLanding = true;
        this.m_deathOnLandingFlags = flags;
      }
      return true;
    }
    this.enterDeathSequence("normal", board, false);
    return true;
  }

  // ZombieSwashbuckler::vfunc_78 @ 0xc0d430
  isSwingingOnRope() {
    // Returns u8_449 (m_swinging).
    if (this.swingState) {
      this.m_swinging = true;
    } else if (
      !(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) &&
      this.m_swinging &&
      !this.swingState
    ) {
      this.m_swinging = false;
    }
    return Boolean(this.m_swinging);
  }

  // ZombieSwashbuckler::vfunc_88 @ 0xbd3d60
  getAttackRect() {
    // Shifts base Zombie::vfunc_88 (0xc4de78) attack rect by sub_bd3c20 waist offset while m_swinging != 0;
    // on the ground it is the base rect at the zombie's current position.
    const board = this.m_board;
    const swinging = this.isSwingingOnRope();
    if (!swinging && board && typeof board._baseGetZombieAttackRectBoard === "function") {
      return board._baseGetZombieAttackRectBoard(this);
    }
    const props = typeof this.cppProps === "function" ? this.cppProps() : (this.rawProps || {});
    const spec = (props && props.AttackRect) || this.attackRectSpec || { mX: 5, mY: 0, mWidth: 10, mHeight: 60 };
    const anchorScreenX =
      swinging && Number.isFinite(this.m_swingLandingX) ? this.m_swingLandingX : this.x;
    const posX =
      board && typeof board._screenToBoardX === "function" && Number.isFinite(anchorScreenX)
        ? board._screenToBoardX(anchorScreenX)
        : Number(this.boardX) || gridToBoardX(this.col || 4);
    const posY = gridToBoardY(Number(this.row) || 0);
    const facingRight = Boolean(this.walkingRight || this.hypnotized);
    const shrinkScale = this.shrunk || this.isShrunk ? 0.5 : 1.0;
    const rect = computeZombieBox600p(posX, posY, 0, spec, facingRight, shrinkScale, 0, 0);
    if (swinging) {
      const off = this.cppComputeSwingWaistOffsetBoard();
      rect.mX = Math.trunc(rect.mX + off.dx);
      rect.mY = Math.trunc(rect.mY + off.dy);
    }
    return rect;
  }

  // ZombieSwashbuckler::vfunc_90 @ 0xbd3e0c
  crushPlant() {
    // Slot 90 (0xbd3e0c) returns Zombie::vfunc_90 (0xc4d6e0) 3D center shifted by sub_bd3c20 while swinging.
    const board = this.m_board;
    const swinging = this.isSwingingOnRope();
    const anchorScreenX =
      swinging && Number.isFinite(this.m_swingLandingX) ? this.m_swingLandingX : this.x;
    let bx =
      board && typeof board._screenToBoardX === "function" && Number.isFinite(anchorScreenX)
        ? board._screenToBoardX(anchorScreenX)
        : Number(this.boardX) || gridToBoardX(this.col || 4);
    const by = gridToBoardY(Number(this.row) || 0);
    let bz = Number(this.zHeightBoard ?? this.boardZ ?? 0);
    if (swinging) {
      const off = this.cppComputeSwingWaistOffsetBoard();
      bx += off.dx;
      bz -= off.dy;
    }
    return { x: bx, y: by, z: bz };
  }

  // ZombieSwashbuckler::vfunc_93 @ 0xbd35ac
  isImmuneToPlantEffect(plantOrId) {
    // Returns 0 (false, cannot be targeted) for the 8 excluded ground/homing plants while m_swinging != 0, else 1 (true).
    if (this.isSwingingOnRope()) {
      const rawName =
        typeof plantOrId === "string"
          ? plantOrId
          : (plantOrId && (plantOrId.typeName || plantOrId.id)) || "";
      const norm = String(rawName).toLowerCase();
      if (SWINGING_IMMUNE_PLANTS.has(norm)) {
        return false;
      }
    }
    return true;
  }

  // ZombieSwashbuckler::vfunc_97 @ 0xbd3b44
  canBePlantTossed(tossKind) {
    // Blocks weak plant toss (arg1 == 1) while m_swinging != 0; otherwise delegates to Zombie::vfunc_97 (0xc4d2ec).
    if (Number(tossKind) === 1 && this.isSwingingOnRope()) {
      return false;
    }
    const props = typeof this.cppProps === "function" ? this.cppProps() : (this.rawProps || {});
    if (Number(tossKind) === 1) {
      return props.CanBePlantTossedWeak !== false && this.canBePlantTossedWeak !== false;
    }
    return props.CanBePlantTossedStrong !== false && this.canBePlantTossedStrong !== false;
  }

  // ZombieSwashbuckler::vfunc_108 @ 0xbd3b60
  hasEatTargetInFront() {
    // Returns false (0) while swinging on rope so the zombie cannot chew plants beneath the swing arc.
    if (this.isSwingingOnRope()) {
      return false;
    }
    return Boolean(this.eating || this.isEating || (typeof this.cppEatTarget === "function" && this.cppEatTarget()));
  }

  // ZombieSwashbuckler::vfunc_129 @ 0xbd34d4
  enterStateBleedingOut() {
    // Drops head via sub_c47e24 ("Play_limbs_pop") and sets m_deathOnLanding = true if bleeding out starts mid-swing.
    const board = this.m_board;
    if (this.isSwingingOnRope()) {
      if (!this.headDropped) {
        this.headDropped = true;
        if (board && typeof board._playSfx === "function") {
          board._playSfx("Play_limbs_pop"); // sub_c47e24 (0xc47e24)
        }
      }
      this.m_deathOnLanding = true;
      return true;
    }
    this.bleedingOut = true;
    return false;
  }

  // ZombieSwashbuckler::vfunc_169 @ 0xbd22f4
  setupFromProps() {
    // Clears ptr_450 (m_deathOnLandingFlags = 0) and packed 4-byte flags at +0x448 (m_doomedToFail..m_shrinkOnLanding).
    // When invoked on frame 1 by Zombie.cppStep for a street-spawned Relic Hunter, dispatches onSpawned (0xbd2300).
    this.m_deathOnLandingFlags = 0;
    this.m_doomedToFail = false;
    this.m_swinging = false;
    this.m_deathOnLanding = false;
    this.m_shrinkOnLanding = false;
    this._playedSwashSwingCue = false;
    if (
      this._relicHunterAutoSwing &&
      typeof window !== "undefined" &&
      window.PvZ2Apk &&
      window.PvZ2Apk.cppCoresOn
    ) {
      this._relicHunterAutoSwing = false;
      this.onSpawned();
    }
  }

  // ZombieSwashbuckler::vfunc_204 @ 0xbd26e0
  enterStateIntro() {
    // Sets m_swinging = true, plays "swing back" (sub_bd28c8) -> onSwingIntroAnimDone, and fires "Play_Swashbucklers_Swing".
    const board = this.m_board;
    this.m_swinging = true;
    this.cppPlayAnim("swing back", "once", this.cppOnSwingIntroAnimDone);
    if (board && typeof board._playSfx === "function") {
      this._playedSwashSwingCue = true;
      board._playSfx("Play_Swashbucklers_Swing");
    }
  }

  // ZombieSwashbuckler::vfunc_205 @ 0xbd2ac4
  updateStateIntro() {
    // Clears entity movement flag bit 2 (i32_68 &= ~4) and keeps rope-swing collision/condition state synced.
    this.m_entityFlags = (Number(this.m_entityFlags) || 0) & ~4;
    this.cppSyncSwingingConditions();
    this.getGroundBaselineOrVisible();
    this.getCollisionRect();
    this.getAttackRect();
    this.hasEatTargetInFront();
  }

  // ZombieSwashbuckler::vfunc_206 @ 0xbd2af4
  exitStateIntro() {
    // Empty exit delegate for ZS_SB_Intro.
  }

  // ZombieSwashbuckler::vfunc_207 @ 0xbd2af8
  enterStateSwingSucceed() {
    // Plays "swing success" (sub_bd2c44, 66 frames = 2.20s) -> onSwingSucceedAnimDone.
    this.cppPlayAnim("swing success", "once", this.cppOnSwingSucceedAnimDone);
  }

  // ZombieSwashbuckler::vfunc_208 @ 0xbd2e40
  updateStateSwingSucceed() {
    // Clears entity movement flag bit 2 (i32_68 &= ~4) during "swing success" landing descent.
    this.m_entityFlags = (Number(this.m_entityFlags) || 0) & ~4;
    this.cppSyncSwingingConditions();
    this.getGroundBaselineOrVisible();
    this.getCollisionRect();
    this.getAttackRect();
    this.hasEatTargetInFront();
  }

  // ZombieSwashbuckler::vfunc_209 @ 0xbd304c
  exitStateSwingSucceed() {
    // Empty exit delegate for ZS_SB_SwingSucceed.
  }

  // ZombieSwashbuckler::vfunc_210 @ 0xbd3050
  enterStateSwingFail() {
    // Plays "swing failure" (sub_bd31a4, 64 frames = 2.133s) -> onSwingFailAnimDone.
    this.cppPlayAnim("swing failure", "once", this.cppOnSwingFailAnimDone);
  }

  // ZombieSwashbuckler::vfunc_211 @ 0xbd33a0
  updateStateSwingFail() {
    // Clears entity movement flag bit 2 (i32_68 &= ~4) during "swing failure" water plunge.
    this.m_entityFlags = (Number(this.m_entityFlags) || 0) & ~4;
  }

  // ZombieSwashbuckler::vfunc_212 @ 0xbd34d0
  exitStateSwingFail() {
    // Empty exit delegate for ZS_SB_SwingFail.
  }
}

export { BOARD_SPACE, DamageFlags, DamageInfo, Zombie, ZombieCondition, gridToBoardX, gridToBoardY };
