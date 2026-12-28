/**
 * ZombieBeachSurfer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachSurfer.
 * RTTI Inheritance: ZombieBeachSurfer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: beach_surfer, iz_surfer, beach_surfer_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

export class ZombieBeachSurfer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cc6c0",
    virtualSlotCount: 213,
    rttiChain: ["ZombieBeachSurfer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_surfer","iz_surfer","beach_surfer_template"],
    referencedClipsAndEvents: ["Surfboard","SurfboardSurfing","use_action","Play_SurferZombie_ImpactBoard","surf_idle","surf_transition","slam","walk_board","walk","die_board","die","surf_die","onSlamAnimCompleted","onSurfToWalkAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachSurfer" });
  }

  // sub_c3e43c (0xc3e43c): true when Surfer is in state 16 (ZS_Surfer_Surfing)
  cppIsSurfingState() {
    if (typeof this.m_cppState === "number" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.m_cppState === 16;
    }
    return Boolean(this._isSurfingWater);
  }

  // sub_c3e43c (0xc3e43c): true when Surfer is in state 17 (ZS_Surfer_SlamBoard)
  cppIsSlammingState() {
    if (typeof this.m_cppState === "number" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.m_cppState === 17;
    }
    return this.smashClip === "slam" && (this.smashTimer || 0) > 0;
  }

  // sub_c3e43c (0xc3e43c): true when Surfer is in state 18 (ZS_Surfer_SurfingToWalking)
  cppIsSurfTransitionState() {
    if (typeof this.m_cppState === "number" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.m_cppState === 18;
    }
    return this.smashClip === "surf_transition" && (this.smashTimer || 0) > 0;
  }

  // sub_c3f2e4 (0xc3f2e4): checks whether unbroken "Surfboard" armor (or shieldType 10) is currently carried
  cppHasSurfboard() {
    if (this.droppedSurfboard || this.surfboardLost) return false;
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      const hasSurfAr = this.armors.some(
        (ar) => ar && !ar.broken && String(ar.type || "") === "Surfboard" && Number(ar.hp || 0) > 0
      );
      return hasSurfAr;
    }
    return Boolean(this.hasBoard !== false);
  }

  // sub_c3fd1c (0xc3fd1c) & sub_c3ff70 (0xc3ff70): remaining HP of non-passdamage "Surfboard" armor
  cppGetSurfboardArmorHp() {
    if (this.droppedSurfboard || this.surfboardLost) return 0;
    if (Array.isArray(this.armors)) {
      let sum = 0;
      for (const ar of this.armors) {
        if (ar && !ar.broken && !ar.passdamage && Number(ar.hp || 0) > 0) {
          sum += Number(ar.hp || 0);
        }
      }
      return sum;
    }
    return 700;
  }

  // sub_ad1444 (0xad1444) & sub_ad0a98 (0xad0a98): syncs surf_board1_damage1..5 & surf_board2_damage1..5 stage (1..5, or 0 when dropped)
  cppSyncSurfboardDamageLayers() {
    if (!this.cppHasSurfboard()) {
      this._surferBoardDamageStage = 0;
      return 0;
    }
    let stage = 1;
    if (Array.isArray(this.armors)) {
      const surfAr = this.armors.find((ar) => ar && !ar.broken && String(ar.type || "") === "Surfboard");
      if (surfAr && surfAr.maxHp > 0) {
        const ratio = Math.max(0, Number(surfAr.hp || 0)) / Number(surfAr.maxHp);
        const thresholds = Array.isArray(surfAr.layerHealth) && surfAr.layerHealth.length
          ? surfAr.layerHealth
          : [0.8, 0.6, 0.4, 0.2];
        stage = 1;
        for (let i = 0; i < thresholds.length; i++) {
          if (ratio <= Number(thresholds[i])) stage = i + 2;
        }
      }
    }
    this._surferBoardDamageStage = stage;
    return stage;
  }

  // Helper reproducing base target lookup (0xc41910): finds front targetable plant, GridItemPlantShield, or enemy zombie in attack rect
  cppFindTargetInAttackRect(board = null) {
    const b = board || this.m_board;
    if (!b) return null;
    const atk = this.getAttackRect(b);
    if (!atk || typeof b._rectsOverlapStrictBoard !== "function") return null;
    const row = Number(this.row);
    if (this.hypnotized || this.walkingRight) {
      if (Array.isArray(b.zombies)) {
        for (const oz of b.zombies) {
          if (!oz || oz === this || !(oz.hp > 0) || oz.hypnotized || oz.walkingRight || oz.row !== row) continue;
          const hz = typeof b._getZombieHitRectBoard === "function" ? b._getZombieHitRectBoard(oz) : null;
          if (hz && b._rectsOverlapStrictBoard(atk, hz)) return oz;
        }
      }
      return null;
    }
    if (Array.isArray(b.gridItems)) {
      for (const gi of b.gridItems) {
        if (!gi || !(gi.hp > 0) || gi.row !== row) continue;
        if (gi.id === "holoshield" || gi.isHoloShield) {
          const gBox = { mX: 200 + gi.col * 64 + 6, mY: 160 + gi.row * 76, mWidth: 52, mHeight: 76 };
          if (b._rectsOverlapStrictBoard(atk, gBox)) return gi;
        }
      }
    }
    if (Array.isArray(b.plants) && typeof b._getPlantCollisionRectBoard === "function") {
      let best = null;
      let bestCol = -999;
      for (const p of b.plants) {
        if (!p || !(p.hp > 0) || p.row !== row) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        if (p.isUnderground || p.id === "spikeweed" || p.id === "spikerock" || (Array.isArray(p.frameworkChain) && p.frameworkChain.includes("PlantGoldLeaf"))) continue;
        const pRect = b._getPlantCollisionRectBoard(p);
        if (pRect && b._rectsOverlapStrictBoard(atk, pRect)) {
          if (p.col >= bestCol) {
            bestCol = p.col;
            best = p;
          }
        }
      }
      return best;
    }
    return null;
  }

  // sub_ad0bf8 (0xad0bf8) -> sub_ad1690 (0xad1690), sub_ad1e14 (0xad1e14), sub_ad20ec (0xad20ec), sub_ad2534 (0xad2534), sub_80cf74 (0x80cf74)
  cppDropOrSlamSurfboard(isDeathDrop = false, remainingBoardHp = 700, board = null) {
    const b = board || this.m_board;
    let maxBoardHp = 700;
    if (Array.isArray(this.armors)) {
      for (const ar of this.armors) {
        if (!ar) continue;
        if (String(ar.type || "") === "Surfboard" && Number(ar.maxHp || 0) > 0) {
          maxBoardHp = Number(ar.maxHp);
        }
        // sub_c3faec (0xc3faec): destroy both "Surfboard" and "SurfboardSurfing" armors
        if (String(ar.type || "") === "Surfboard" || String(ar.type || "") === "SurfboardSurfing") {
          ar.hp = 0;
          ar.broken = true;
        }
      }
    }
    // sub_c3c270 (0xc3c270) & sub_ad0a98 (0xad0a98): clear shield state and hide surfboard rig layers
    this.droppedSurfboard = true;
    this.hasBoard = false;
    this._isSurfingWater = false;
    this.armorHp = 0;
    this.cppSyncSurfboardDamageLayers();

    if (!b) return null;
    const cols = Number(b.COLS || 9);
    const lawnX = Number(b.LAWN_X || 457);
    const cellW = Number(b.CELL_W || 98.304);
    const curCol = Math.max(0, Math.min(cols - 1, Math.floor((this.x - lawnX) / cellW)));
    let targetCol = Math.max(0, curCol - 1);
    let targetRow = Number(this.row || 0);

    // sub_ad0bf8 looks again where the surfer stands: a slam the wind moved forgets the plant it started on
    const slamTarget = (this._blownMidAction ? null : this._surferSlamTarget) || this.cppFindTargetInAttackRect(b);
    if (slamTarget && typeof slamTarget.col === "number") {
      targetCol = Math.max(0, Math.min(cols - 1, Number(slamTarget.col)));
      if (typeof slamTarget.row === "number") targetRow = Number(slamTarget.row);
    }
    this._surferSlamTarget = null;

    // sub_ad1690 (0xad1690): Condition 44 (Shrinking Violet) shatters board into POPANIM_EFFECTS_SURF_BOARD_PARTICLES ("animation5")
    if (this.shrunk || this.cppHasCondition(44)) {
      if (typeof b._shatterSurfboardAt === "function") b._shatterSurfboardAt(targetCol, targetRow);
      return null;
    }

    const props = this.cppProps();
    const cellPlants = Array.isArray(b.plants)
      ? b.plants.filter((p) => p && p.hp > 0 && p.col === targetCol && p.row === targetRow)
      : [];

    // sub_ad1e14 (0xad1e14): BlocksSurfboard (props + 616) prevents crushing and shatters board
    if (props && props.BlocksSurfboard && Array.isArray(props.BlocksSurfboard.List) && props.BlocksSurfboard.List.length > 0) {
      for (const p of cellPlants) {
        if (typeof b._h4_evalRestrictionSet === "function" && b._h4_evalRestrictionSet(props.BlocksSurfboard, [p.id, p.typeName])) {
          if (typeof b._shatterSurfboardAt === "function") b._shatterSurfboardAt(targetCol, targetRow);
          return null;
        }
      }
    }

    // sub_ad1690 (0xad1690): hypnotized Surfer crushes opposing zombie target if present
    if ((this.hypnotized || this.cppHasCondition(23)) && slamTarget && Array.isArray(b.zombies) && b.zombies.includes(slamTarget)) {
      if (typeof b._damageZombie === "function") b._damageZombie(slamTarget, 4500, true, ["crush"]);
    } else {
      // sub_ad1690 (0xad1690): BreaksSurfboard (props + 576) crushes that plant and shatters the surfboard
      let brokeBoard = false;
      if (props && props.BreaksSurfboard && Array.isArray(props.BreaksSurfboard.List) && props.BreaksSurfboard.List.length > 0) {
        for (const p of cellPlants) {
          if (typeof b._h4_evalRestrictionSet === "function" && b._h4_evalRestrictionSet(props.BreaksSurfboard, [p.id, p.typeName])) {
            if (typeof b._squishPlant === "function") b._squishPlant(p, this, 4500);
            else p.hp = 0;
            brokeBoard = true;
          }
        }
      }
      if (brokeBoard) {
        if (typeof b._shatterSurfboardAt === "function") b._shatterSurfboardAt(targetCol, targetRow);
        return null;
      }

      // Crush plants and GridItemLilyPad (sub_80cf74 @ 0x80cf74) on the slammed cell
      if (!isDeathDrop) {
        for (let i = b.plants.length - 1; i >= 0; i--) {
          const p = b.plants[i];
          if (!p || p.col !== targetCol || p.row !== targetRow) continue;
          if (p.isUnderground || p.id === "spikeweed" || p.id === "spikerock" || (Array.isArray(p.frameworkChain) && p.frameworkChain.includes("PlantGoldLeaf"))) continue;
          if (typeof b._squishPlant === "function") {
            b._squishPlant(p, this, 4500);
          } else {
            p.hp = 0;
            b.plants.splice(i, 1);
          }
        }
        if (Array.isArray(b.gridItems)) {
          for (let i = b.gridItems.length - 1; i >= 0; i--) {
            const gi = b.gridItems[i];
            if (gi && gi.col === targetCol && gi.row === targetRow && /lilypad/i.test(String(gi.id || ""))) {
              b.gridItems.splice(i, 1);
            }
          }
        }
      }
    }

    // sub_aa2d10 (0xaa2d10) & sub_aa230c (0xaa230c): spawn "surfboard" GridItem on valid dry-land tile, else shatter
    const inWaterTile = typeof b.tideCol === "number" && b.tideCol < cols && targetCol >= b.tideCol;
    const occupiedByShield = Array.isArray(b.gridItems) && b.gridItems.some(
      (g) => g && g.hp > 0 && g.col === targetCol && g.row === targetRow && (g.id === "holoshield" || g.isHoloShield || g.id === "surfboard")
    );
    if (inWaterTile || occupiedByShield || typeof b.spawnGridItem !== "function") {
      if (typeof b._shatterSurfboardAt === "function") b._shatterSurfboardAt(targetCol, targetRow);
      return null;
    }

    const spawnedBoard = b.spawnGridItem("surfboard", targetCol, targetRow);
    if (spawnedBoard) {
      // sub_ad0bf8 (0xad0bf8) & sub_ad2534 (0xad2534): preserve remaining surfboard HP and damage stage ("animation" vs "animation2")
      spawnedBoard.maxHp = Math.max(1, maxBoardHp);
      spawnedBoard.hp = Math.max(1, Number(remainingBoardHp) || maxBoardHp);
      spawnedBoard._introAnim = isDeathDrop ? "animation" : "animation2";
    }
    return spawnedBoard;
  }

  // RMethod callback onSlamAnimCompleted (0xad0290, registered by 0xad327c)
  cppOnSlamAnimCompleted() {
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // RMethod callback onSurfToWalkAnimCompleted (0xad0290, registered by 0xad368c)
  cppOnSurfToWalkAnimCompleted() {
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // ZombieBeachSurfer::vfunc_16 @ 0xad1620
  getGroundBaselineOrVisible(_board = null) {
    const baseVisible = !(this.isDead || this.hidden);
    return Boolean(baseVisible && !this.cppIsSurfingState());
  }

  // ZombieBeachSurfer::vfunc_18 @ 0xad3240
  getShadowGroundY(_board = null) {
    if (this.cppIsSurfingState()) return 0;
    return 1;
  }

  // ZombieBeachSurfer::vfunc_49 @ 0xad0874
  onSpawned(board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    // sub_aade34 (0xaade34): enter ZS_Surfer_Surfing (state 16) when spawned in open water
    if (b && typeof b.tideCol === "number" && b.tideCol < Number(b.COLS || 9)) {
      const waterX = Number(b.LAWN_X || 457) + b.tideCol * Number(b.CELL_W || 98.304) + 14;
      if (!this.droppedSurfboard && this.x >= waterX) {
        this._isSurfingWater = true;
        if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          this.cppSetState(16);
        }
      }
    }
    return this.cppSyncSurfboardDamageLayers();
  }

  // ZombieBeachSurfer::vfunc_71 @ 0xad2b94
  onConditionApplied(_board = null, condEnumVal = 0) {
    // Condition 3 (butter): cleared via sub_c420d0 (0xc420d0) when carrying "Surfboard" AND NOT surfing in state 16
    if (Number(condEnumVal) === 3) {
      if (this.cppHasSurfboard() && !this.cppIsSurfingState()) {
        this.butterTimer = 0;
        return false;
      }
    }
    return true;
  }

  // ZombieBeachSurfer::vfunc_88 @ 0xad2e04
  getAttackRect(board = null) {
    const b = board || this.m_board;
    const baseRect = (b && typeof b._baseGetZombieAttackRectBoard === "function")
      ? b._baseGetZombieAttackRectBoard(this)
      : { mX: 0, mY: 0, mWidth: 10, mHeight: 60 };
    if (!baseRect) return baseRect;
    // If carrying "Surfboard" (sub_c3f2e4 @ 0xc3f2e4), add SurfboardAttackRectOffsetX (props + 0x238, 0 in OBB)
    if (this.cppHasSurfboard()) {
      const props = this.cppProps();
      const extraX = Number(props.SurfboardAttackRectOffsetX || 0);
      if (extraX !== 0) {
        const sign = (this.walkingRight || this.hypnotized) ? -1 : 1;
        return { ...baseRect, mX: Math.trunc(baseRect.mX + sign * extraX) };
      }
    }
    return baseRect;
  }

  // ZombieBeachSurfer::vfunc_114 @ 0xad11b8
  onArmorDamaged(damageFlagsOrInfo = null, _board = null) {
    // Sets DamageFlags |= 4 (BYPASS_SHIELD) unless not surfing AND direct-shield flag (+0x12 bit 6) is present
    const isSurfing = this.cppIsSurfingState();
    let hasDirectShieldBit = false;
    if (damageFlagsOrInfo instanceof Set) {
      hasDirectShieldBit = damageFlagsOrInfo.has("direct_shield");
    } else if (Array.isArray(damageFlagsOrInfo)) {
      hasDirectShieldBit = damageFlagsOrInfo.some((f) => String(f || "").toLowerCase() === "direct_shield");
    } else if (damageFlagsOrInfo && typeof damageFlagsOrInfo === "object") {
      const rawFlags = Number(damageFlagsOrInfo.flags || 0);
      hasDirectShieldBit = (rawFlags & (1 << 22)) !== 0;
      if (isSurfing || !hasDirectShieldBit) {
        damageFlagsOrInfo.flags = Math.floor(rawFlags / DamageFlags.BYPASS_SHIELD) % 2 === 1 ? rawFlags : rawFlags + DamageFlags.BYPASS_SHIELD;
      }
    }
    return Boolean(isSurfing || !hasDirectShieldBit);
  }

  // ZombieBeachSurfer::vfunc_115 @ 0xad1078
  onArmorDropped(board = null, _armor = null) {
    if (this.cppIsSurfingState()) {
      this._surferDropBoardOnDie = false;
      return false;
    }
    const remHp = this.cppGetSurfboardArmorHp();
    if (remHp > 0 && this.cppHasSurfboard()) {
      const b = board || this.m_board;
      if (this.hp <= 0 && b && !this._isDyingZombie) {
        this._surferDropBoardOnDie = true;
        this._surferRemainingBoardHp = remHp;
        return true;
      }
      this.cppDropOrSlamSurfboard(true, remHp, b);
      return true;
    }
    this.droppedSurfboard = true;
    this.hasBoard = false;
    this.cppSyncSurfboardDamageLayers();
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && this.cppState() === ZOMBIE_STATE.WALK) {
      this.cppSetState(ZOMBIE_STATE.WALK, true);
    }
    return false;
  }

  // ZombieBeachSurfer::vfunc_117 @ 0xad3a34
  canDropHead() {
    if (this.cppIsSurfingState()) return false;
    if (this.cppIsSurfTransitionState()) return false;
    return true;
  }

  // ZombieBeachSurfer::vfunc_124 @ 0xad2c88
  updateStateWalk(board = null) {
    const b = board || this.m_board;
    if (this.cppHasSurfboard()) {
      const target = this.cppFindTargetInAttackRect(b);
      this._surferSlamTarget = target || null;
      if (target) {
        if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          return this.cppSetState(17);
        }
        return true;
      }
    }
    return false;
  }

  // ZombieBeachSurfer::vfunc_168 @ 0xad09d0
  getWalkSpeed(_board = null) {
    this.cppSyncSurfboardDamageLayers();
    const props = this.cppProps();
    const baseSpeed = Number(this.speed || props.Speed || 0.18);
    if (this.cppIsSurfingState() && this.cppHasSurfboard()) {
      return baseSpeed * Math.max(1, Number(props.SurfSpeedMultiplier || 3));
    }
    return baseSpeed;
  }

  // ZombieBeachSurfer::vfunc_170 @ 0xad3604
  onPopAnimEvent(cmd = "", arg = "", _frame = 0) {
    const evName = String(cmd || arg || "");
    if (this.cppIsSlammingState() && evName === "use_action") {
      const remHp = Math.max(1, this.cppGetSurfboardArmorHp() || 700);
      return this.cppDropOrSlamSurfboard(false, remHp, this.m_board);
    }
    return null;
  }

  // ZombieBeachSurfer::vfunc_186 @ 0xad1310
  getArmorImpactSound(attacker = null, _board = null) {
    this.cppSyncSurfboardDamageLayers();
    if (attacker && attacker.isZombie) return "";
    if (this.cppHasSurfboard() && Array.isArray(this.armors)) {
      const surfAr = this.armors.find((ar) => ar && !ar.broken && String(ar.type || "") === "Surfboard");
      return String((surfAr && surfAr.impactSoundEvent) || "");
    }
    return "";
  }

  // ZombieBeachSurfer::vfunc_187 @ 0xad0a14
  spawnDroppedArmorParticle(shieldType = 10, remainingHp = 0, board = null) {
    if (Number(shieldType) !== 10 || this.cppIsSurfingState()) return 0;
    if (Number(remainingHp) > 0) {
      this.cppDropOrSlamSurfboard(true, Number(remainingHp), board || this.m_board);
    } else {
      this.droppedSurfboard = true;
      this.hasBoard = false;
      this.cppSyncSurfboardDamageLayers();
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && this.cppState() === ZOMBIE_STATE.WALK) {
        this.cppSetState(ZOMBIE_STATE.WALK, true);
      }
    }
    return 0;
  }

  // ZombieBeachSurfer::vfunc_188 @ 0xad12ac
  spawnDroppedLimb(damageFlagsOrInfo = null, board = null) {
    const bypass = this.onArmorDamaged(damageFlagsOrInfo, board);
    return !bypass;
  }

  // ZombieBeachSurfer::vfunc_195 @ 0xad117c
  getHeadDropFraction() {
    if (this.cppIsSurfingState()) return 1;
    return 0;
  }

  // ZombieBeachSurfer::vfunc_204 @ 0xad2f00
  enterStateSurferSurfing(_prevState = 1) {
    this._isSurfingWater = true;
    this._surferRigState = 6;
    this.cppPlayAnim("surf_idle", "loop");
  }

  // ZombieBeachSurfer::vfunc_205 @ 0xad3098
  updateStateSurferSurfing(board = null, dt = 1 / 60, spdFactor = 1) {
    const b = board || this.m_board;
    if (!b) return;
    const props = this.cppProps();
    const baseSpeed = Number(this.speed || props.Speed || 0.18);
    const surfMul = Math.max(1, Number(props.SurfSpeedMultiplier || 3));
    const cellW = Number(b.CELL_W || 98.304);
    const dir = (this.walkingRight || this.hypnotized) ? 1 : -1;
    this.x += dir * baseSpeed * cellW * surfMul * spdFactor * dt;

    const target = this.cppFindTargetInAttackRect(b);
    const hitHoloShield = Boolean(target && (target.id === "holoshield" || target.isHoloShield));
    const cols = Number(b.COLS || 9);
    const inOpenWater = typeof b.tideCol === "number" && b.tideCol < cols
      && this.x >= Number(b.LAWN_X || 457) + b.tideCol * cellW + 14;
    if (hitHoloShield || !inOpenWater) {
      this._isSurfingWater = false;
      this.cppSetState(18);
    }
  }

  // ZombieBeachSurfer::vfunc_206 @ 0xad323c
  exitStateSurferSurfing(_nextState = 18) {
    this.cppStopAnim();
  }

  // ZombieBeachSurfer::vfunc_207 @ 0xad327c
  enterStateSurferSlamBoard(_prevState = 1) {
    this.eating = false;
    this._surferRigState = 7;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Beach_Surfer_Board_Slam_Start");
    }
    this.cppPlayAnim("slam", "once", () => this.cppOnSlamAnimCompleted());
  }

  // ZombieBeachSurfer::vfunc_208 @ 0xad35fc
  updateStateSurferSlamBoard() {}

  // ZombieBeachSurfer::vfunc_209 @ 0xad3600
  exitStateSurferSlamBoard(_nextState = 1) {
    this.cppStopAnim();
  }

  // ZombieBeachSurfer::vfunc_210 @ 0xad368c
  enterStateSurferSurfingToWalking(_prevState = 16) {
    this._isSurfingWater = false;
    this._surferRigState = 8;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Beach_Surfer_Surf_Transition_Start");
    }
    this.cppPlayAnim("surf_transition", "once", () => this.cppOnSurfToWalkAnimCompleted());
  }

  // ZombieBeachSurfer::vfunc_211 @ 0xad3a2c
  updateStateSurferSurfingToWalking() {}

  // ZombieBeachSurfer::vfunc_212 @ 0xad3a30
  exitStateSurferSurfingToWalking(_nextState = 1) {
    this.cppStopAnim();
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.hasBoard && plantTarget) {
      this.hasBoard = false;
      this.startSyncedWindupAction("slam", 0.9667, () => {
        if (!plantTarget.isDead) {
          plantTarget.takeDamage(4500, board);
        }
        if (!board.isWaterCell(plantTarget.col, plantTarget.row)) {
          board.spawnGridItem("surfboard", plantTarget.col, plantTarget.row);
        }
        board._playSfx("Play_SurferZombie_ImpactBoard");
      });
      return true;
    }
    return false;
  }
}
