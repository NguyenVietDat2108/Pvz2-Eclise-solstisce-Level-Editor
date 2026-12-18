/**
 * ZombieImpPorter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieImpPorter.
 * RTTI Inheritance: ZombieImpPorter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: lostcity_impporter, lostcity_impporter_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

// sub_ba4d0c (0xba4d0c): StateMachineTableBuilder state 16 ("ZS_IP_SpawnTent")
const ZS_IP_SPAWN_TENT = 16;

// sub_ba5898 (0xba5898): backpack drop X offset (+40.0f BU from m_position.x)
const PACK_DROP_OFFSET_X_BU = 40.0;

// ZOMBIEPROPERTIES.json ZombieImpPorter TentTargetingOffsetX = 35 (+0x234 on ZombieImpPorterProps, sub_ba490c / 0xba490c)
const DEFAULT_TENT_TARGETING_OFFSET_X_BU = 35.0;

export class ZombieImpPorter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2406bf8",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieImpPorter",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_impporter", "lostcity_impporter_template"],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "die",
      "land",
      "particles",
      "tent_intro",
      "pack_drop",
      "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_IMP_ASH",
      "POPANIM_EFFECTS_LOSTCITY_PACK_BACKPACK",
      "animation3",
      "pack_poof",
      "onSpawnTentAnimCompleted",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieImpPorter",
    });
  }

  // ZombieImpPorter::vfunc_124 @ 0xba559c
  updateStateWalk(boardArg = null, zPropsArg = null) {
    const board = boardArg || this.m_board || null;
    const zProps = zPropsArg || (typeof this.cppProps === "function" ? this.cppProps() : this.rawProps) || {};
    this.cppEnsureStateTable();
    // Calls sub_ba55dc(this) (0xba55dc); on true enters state 16 ("ZS_IP_SpawnTent") via sub_c3d428(this, 16, 0)
    const matchedCol = this.cppCanPitchTentHere(board, zProps);
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (matchedCol >= 0) {
      if (cppOn && typeof this.cppSetState === "function") {
        this.cppSetState(ZS_IP_SPAWN_TENT, false);
        return true;
      }
      this.enterStatePitchTent(board);
      return matchedCol;
    }
    // Falls back to base walk update (0xc506b4) when sub_ba55dc returns 0
    return cppOn ? false : -1;
  }

  // ZombieImpPorter::vfunc_170 @ 0xba5da4
  onPopAnimEvent(arg0 = null, arg1 = "", _arg2 = 0) {
    const board = (arg0 && typeof arg0 === "object") ? arg0 : (this.m_board || null);
    const eventName = typeof arg0 === "string" ? arg0 : (typeof arg1 === "string" ? arg1 : "");
    // "tent_intro" at land f26 (0xba5da4) -> sub_10b035c GetGridCoords (clamped >= 0) -> sub_ba525c (0xba525c)
    if (eventName === "tent_intro") {
      const coords = this.cppGetClampedSelfGridCoords(board);
      return this.cppSpawnTentAtCell(board, coords.col, coords.row);
    }
    // "pack_drop" at die f16 (0xba5da4) -> sub_ba5898 (0xba5898)
    if (eventName === "pack_drop") {
      const plan = this.cppComputePackDropPlan(board, { isAshDeath: false, isZapDeath: false });
      if (!board) return null;
      if (!plan.shouldDrop || !plan.canSpawnGridItem) {
        // sub_ba5898 (0xba5898) -> sub_7bf03c (0x7bf03c): "pack_poof" POPANIM_EFFECTS_LOSTCITY_PACK_BACKPACK "animation3" at y=-25.0f, layer 401000
        if (typeof board._getPam === "function") {
          board._getPam("popanim", "POPANIM_EFFECTS_LOSTCITY_PACK_BACKPACK");
        }
        return null;
      }
      // sub_1337020 (0x1337020) -> sub_127b810 (0x127b810) / sub_12796dc (0x12796dc) + sub_80cf74 (0x80cf74)
      if (Array.isArray(board.plants)) {
        for (let pi = board.plants.length - 1; pi >= 0; pi--) {
          const p = board.plants[pi];
          if (!p || p.col !== plan.col || p.row !== plan.row || !(p.hp > 0)) continue;
          if (typeof board._pushOrCrushPlantForGridObstacle === "function") {
            board._pushOrCrushPlantForGridObstacle(p, plan.col, plan.row);
          } else if (typeof board._killPlant === "function") {
            board._killPlant(p);
          } else {
            p.hp = 0;
            p.isDead = true;
            board.plants.splice(pi, 1);
          }
        }
      }
      this.cppDestroyLilyPadAtCell(board, plan.col, plan.row);
      return this.cppSpawnGridItemById(board, "backpack", plan.col, plan.row);
    }
    return null;
  }

  // ZombieImpPorter::vfunc_189 @ 0xc0c648
  getElectrocuteEffectPam() {
    // Returns "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK" (0xc0c648)
    return "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK";
  }

  // ZombieImpPorter::vfunc_190 @ 0xc0c698
  getAshEffectPam() {
    // Returns "POPANIM_EFFECTS_ZOMBIE_IMP_ASH" (0xc0c698)
    return "POPANIM_EFFECTS_ZOMBIE_IMP_ASH";
  }

  // ZombieImpPorter::vfunc_200 @ 0xc0c6f0
  isImpClass() {
    // Returns 1 / true (0xc0c6f0), matching ZOMBIEPROPERTIES.json ZombieImpPorter Size = "imp"
    return true;
  }

  // ZombieImpPorter::vfunc_204 @ 0xba5ea8
  enterStatePitchTent(boardArg = null) {
    const board = (boardArg && typeof boardArg === "object") ? boardArg : (this.m_board || null);
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    // Calls sub_c4bbb4(this, 1), then sub_ba6020 (0xba6020) plays "land" with "onSpawnTentAnimCompleted" (0xba5538)
    this._enteredPitchTent = true;
    this.eating = false;
    this._gsActive = false;
    this.smashTimer = 0;
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("land", "once", () => {
        this.cppOnSpawnTentAnimCompleted();
      });
    }
    return true;
  }

  // ZombieImpPorter::vfunc_205 @ 0xba6208
  updateStatePitchTent(_boardArg = null) {
    // 1-instruction ret (0xba6208); zombie remains stationary (exit walk 0xc50714 cleared moving flag)
    return;
  }

  // ZombieImpPorter::vfunc_206 @ 0xba620c
  exitStatePitchTent(_boardArg = null) {
    // 1-instruction ret (0xba620c) on leaving ZS_IP_SpawnTent
    this._enteredPitchTent = false;
    return;
  }

  // Resolves POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_PACK for cppAdvanceAnim
  cppPam() {
    const b = this.m_board;
    if (!b || typeof b._getPam !== "function") return null;
    const pamKey = typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.popAnim || this.assetId || this.id);
    return b._getPam("zombie", pamKey) || b._getPam("zombie", this.assetId || this.id) || null;
  }

  // sub_ba4d0c (0xba4d0c): registers state 16 ("ZS_IP_SpawnTent") -> (enter: 204, update: 205, exit: 206)
  cppEnsureStateTable() {
    const chain = typeof this.cppChain === "function"
      ? this.cppChain()
      : ZombieImpPorter.binaryMetadata.rttiChain;
    const table = stateTableForChain(chain);
    if (table && !table.has(ZS_IP_SPAWN_TENT)) {
      table.set(ZS_IP_SPAWN_TENT, {
        id: ZS_IP_SPAWN_TENT,
        name: "ZS_IP_SpawnTent",
        enter: 204,
        update: 205,
        exit: 206,
      });
    }
    return table;
  }

  // RealObject::m_position (+0x18, +0x1c, +0x20) in 600p Board Space (sub_9b1718 / 0x9b1718)
  cppGetBoardPosition600p(board) {
    let posX = typeof this.posX === "number" ? this.posX : NaN;
    if (!Number.isFinite(posX)) {
      if (board && typeof board._screenToBoardX === "function" && typeof this.x === "number") {
        posX = board._screenToBoardX(this.x);
      } else if (board && typeof this.x === "number" && typeof board.LAWN_X === "number" && typeof board.CELL_W === "number") {
        posX = 200.0 + ((this.x - board.LAWN_X) / board.CELL_W) * 64.0;
      } else {
        posX = 232.0 + Number(this.col || 0) * 64.0;
      }
    }
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = typeof this.posY === "number" && Number.isFinite(this.posY)
      ? this.posY
      : (222.0 + visRow * 76.0);
    const posZ = typeof this.posZ === "number" && Number.isFinite(this.posZ)
      ? this.posZ
      : Number(this.zHeightBoard || 0);
    return { posX, posY, posZ };
  }

  // sub_10b035c (0x10b035c) + 0xba5da4 (local_0 & ~(local_0 >> 31) clamps negative col to 0)
  cppGetClampedSelfGridCoords(board) {
    const { posX, posY, posZ } = this.cppGetBoardPosition600p(board);
    const rawCol = Math.floor((posX - 200.0) / 64.0);
    const rawRow = Math.floor(((posY - posZ) - 160.0) / 76.0);
    return {
      col: rawCol < 0 ? 0 : rawCol,
      row: rawRow,
    };
  }

  // sub_aa2d10 (0xaa2d10): GravestoneSubSystem::CanSpawnGridItemAt(col, row, disallowPlants=1, 0)
  cppCanSpawnGridItemAt(board, col, row) {
    if (!Number.isInteger(col) || !Number.isInteger(row)) return false;
    if (col < 0 || col > 8 || row < 0 || row > 4) return false;
    if (!board) return false;
    if (typeof board.isWaterCell === "function" && board.isWaterCell(col, row)) return false;
    if (typeof board._isWaterCell === "function" && board._isWaterCell(col, row)) return false;
    if (!Array.isArray(board.gridItems)) return true;
    const gIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    for (let i = 0; i < board.gridItems.length; i++) {
      const og = board.gridItems[i];
      if (!og || og.isDead || og.hp <= 0 || og.col !== col || og.row !== row) continue;
      const ogm = (gIdx && gIdx.byId) ? gIdx.byId.get(String(og.id || "").toLowerCase()) : null;
      const och = (ogm && ogm.classChain) || og.classChain || [];
      if (och.includes("GridItemGoldTile") || (ogm && ogm.isGoldTile) || og.gridClass === "GridItemGoldTile") {
        continue;
      }
      if (och.includes("GridItemLilyPad") || og.gridClass === "GridItemLilyPad") {
        continue;
      }
      if (typeof og.blocksPlantPlacement === "function" && og.blocksPlantPlacement(ogm)) {
        return false;
      }
      if (
        (ogm && (ogm.isTent || ogm.isGravestone || ogm.isArcadeCabinet || ogm.isCrater || ogm.isFreezeEncase || ogm.isOctoTarget || ogm.isVase)) ||
        och.includes("GridItemTent") ||
        och.includes("GridItemBackpack") ||
        och.includes("GridItemSurfboard") ||
        och.includes("GridItemGravestone") ||
        och.includes("GridItemArcadeCabinet") ||
        och.includes("GridItemCrater")
      ) {
        return false;
      }
    }
    return true;
  }

  // sub_ba55dc (0xba55dc) + sub_ba573c (0xba573c) + sub_9f8970 (0x9f8970):
  // Checks GridItemGoldTile at sub_9b1718(posX + TentTargetingOffsetX, posY - posZ), sub_aa2d10(..., 1, 0), and hostile zombie team bit ((u8_24 >> 1) & 1)
  cppCanPitchTentHere(board, zProps = {}) {
    if (!board || !Array.isArray(board.gridItems)) return -1;
    if (this._pitchedTent || this.impPorterPitchState) return -1;
    if (this.hypnotized || this.isHypnotized || this.isAlliedZomboid) return -1;
    if (this.shrunk || this.isShrunk) return -1;
    if (typeof board._isZombieOffGround === "function" && board._isZombieOffGround(this)) return -1;

    // sub_ba573c (0xba573c): ZombieImpPorterProps +0x234 TentTargetingOffsetX (ZOMBIEPROPERTIES.json ZombieImpPorter TentTargetingOffsetX = 35)
    const tentOffBoard = Number(zProps.TentTargetingOffsetX ?? DEFAULT_TENT_TARGETING_OFFSET_X_BU);
    const { posX, posY, posZ } = this.cppGetBoardPosition600p(board);
    const targetCol = Math.floor(((posX + tentOffBoard) - 200.0) / 64.0);
    const targetRow = Math.floor(((posY - posZ) - 160.0) / 76.0);
    if (targetCol < 0 || targetCol > 8 || targetRow < 0 || targetRow > 4) return -1;

    const gIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    let hasGoldTile = false;
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || g.isDead || g.col !== targetCol || g.row !== targetRow) continue;
      const gm = (gIdx && gIdx.byId) ? gIdx.byId.get(String(g.id || "").toLowerCase()) : null;
      const isGold = Boolean(
        (gm && gm.isGoldTile) ||
        g.gridClass === "GridItemGoldTile" ||
        (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile"))
      );
      if (isGold) {
        hasGoldTile = true;
        break;
      }
    }
    if (!hasGoldTile) return -1;
    if (!this.cppCanSpawnGridItemAt(board, targetCol, targetRow)) return -1;
    return targetCol;
  }

  // sub_80cf74 (0x80cf74) + sub_dedb94 (0xdedb94): destroys any GridItemLilyPad on (col, row)
  cppDestroyLilyPadAtCell(board, col, row) {
    if (!board || !Array.isArray(board.gridItems)) return;
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || g.col !== col || g.row !== row) continue;
      const isLily = g.gridClass === "GridItemLilyPad" ||
        (Array.isArray(g.classChain) && g.classChain.includes("GridItemLilyPad")) ||
        String(g.id || "").toLowerCase() === "lilypad";
      if (isLily) {
        if (typeof board._destroyGridItem === "function") {
          board._destroyGridItem(g);
        } else {
          g.isDead = true;
          board.gridItems.splice(gi, 1);
        }
      }
    }
  }

  // sub_aa230c (0xaa230c): GravestoneSubSystem::SpawnGridItem(typeName, col, row)
  cppSpawnGridItemById(board, gridId, col, row) {
    if (!board) return null;
    if (typeof board._spawnGridItem === "function") return board._spawnGridItem(gridId, col, row);
    if (typeof board.spawnGridItem === "function") return board.spawnGridItem(gridId, col, row);
    if (typeof board._h2_spawnGridItem === "function") return board._h2_spawnGridItem(gridId, col, row);
    if (typeof board.addGridItem === "function") return board.addGridItem(gridId, col, row);
    return null;
  }

  // sub_ba525c (0xba525c): spawns "tent" on (col, row) after crushing plants (sub_1336b30 / 0x1336b30) and LilyPad (sub_80cf74 / 0x80cf74)
  cppSpawnTentAtCell(board, col, row) {
    if (!board) return null;
    if (this.hypnotized || this.isHypnotized || this.isAlliedZomboid) return null;
    if (!this.cppCanSpawnGridItemAt(board, col, row)) return null;

    // sub_1336b30 (0x1336b30) -> sub_1273244 (0x1273244): destroys all plants in PlantGroup at (col, row) with height >= 0
    if (Array.isArray(board.plants)) {
      for (let pi = board.plants.length - 1; pi >= 0; pi--) {
        const p = board.plants[pi];
        if (!p || p.col !== col || p.row !== row || !(p.hp > 0)) continue;
        if (typeof board._killPlant === "function") {
          board._killPlant(p);
        } else if (typeof board._removePlant === "function") {
          board._removePlant(p);
        } else {
          p.hp = 0;
          p.isDead = true;
          board.plants.splice(pi, 1);
        }
      }
    }
    this.cppDestroyLilyPadAtCell(board, col, row);

    const spawnedTent = this.cppSpawnGridItemById(board, "tent", col, row);
    this._pitchedTent = true;
    return spawnedTent;
  }

  // sub_ba5538 (0xba5538) ("onSpawnTentAnimCompleted" registered in sub_ba4f9c / 0xba4f9c):
  // Ensures tent spawned via sub_ba525c fallback, exits state 16, and removes zombie from board without death loot/backpack
  cppOnSpawnTentAnimCompleted() {
    const board = this.m_board || null;
    if (board && !this._pitchedTent) {
      const coords = this.cppGetClampedSelfGridCoords(board);
      this.cppSpawnTentAtCell(board, coords.col, coords.row);
    }
    if (typeof this.cppSetState === "function" && typeof this.cppState === "function" && this.cppState() === ZS_IP_SPAWN_TENT) {
      this.cppSetState(ZOMBIE_STATE.WALK, false);
    } else {
      this.exitStatePitchTent(board);
    }
    if (typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
    this._pitchedTent = true;
    this.isDead = true;
    if (board && Array.isArray(board.zombies)) {
      const idx = board.zombies.indexOf(this);
      if (idx >= 0) {
        board.zombies.splice(idx, 1);
      }
    }
  }

  // sub_ba5898 (0xba5898): computes exact "pack_drop" (+40.0f BU, rightward cell-center snap, sub_aa2d10 & team check)
  cppComputePackDropPlan(board, { isAshDeath = false, isZapDeath = false } = {}) {
    const { posX, posY, posZ } = this.cppGetBoardPosition600p(board);
    // s8 = this->f32_18 + 40.0f; sub_9b1718(..., s8, posY - posZ)
    const packX = posX + PACK_DROP_OFFSET_X_BU;
    let col = Math.floor((packX - 200.0) / 64.0);
    const row = Math.floor(((posY - posZ) - 160.0) / 76.0);
    // sub_ba5898 lines 1858-1886: cellCenterX = (0 <= col <= 8 && 0 <= row <= 4) ? (col * 64 + 232) : 0; if (cellCenterX - packX < 0) { col += 1; deltaX += 64; }
    const cellCenterX = (col >= 0 && col <= 8 && row >= 0 && row <= 4)
      ? (col * 64.0 + 232.0)
      : 0.0;
    let deltaX = cellCenterX - packX;
    if (deltaX < 0.0) {
      col += 1;
      deltaX += 64.0;
    }
    const inBounds = col >= 0 && col <= 8 && row >= 0 && row <= 4;
    const isHostileZombieTeam = !(this.hypnotized || this.isHypnotized || this.isAlliedZomboid);
    const eligible = Boolean(
      inBounds &&
      isHostileZombieTeam &&
      !this._pitchedTent &&
      !this._abortedPitchOnGoldTile &&
      !this._suppressDeathSpawns &&
      !isAshDeath &&
      !isZapDeath &&
      !this.shrunk &&
      !this.isShrunk &&
      !this.mowedDown
    );
    const canSpawnGridItem = eligible ? this.cppCanSpawnGridItemAt(board, col, row) : false;
    return {
      shouldDrop: eligible,
      canSpawnGridItem,
      inBounds,
      col,
      row,
      deltaX,
    };
  }
}
