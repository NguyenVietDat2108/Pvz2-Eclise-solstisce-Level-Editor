/**
 * ZombieImpPorter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieImpPorter.
 * RTTI Inheritance: ZombieImpPorter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2406bf8 (207 virtual slots)
 * Bound Solstice Entities: lostcity_impporter, lostcity_impporter_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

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
      "tent_intro",
      "pack_drop",
      "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_IMP_ASH",
      "onSpawnTentAnimCompleted",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_ba55dc @ 0xba55dc: check if a GridItemGoldTile lies at (m_position.x + TentTargetingOffsetX, m_position.y - m_position.z)
  resolveCheckGridItemGoldTileLies(board, zProps = null) {
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.gridItems) || this.hypnotized || this._pitchedTent || this.impPorterPitchState) {
      return false;
    }
    const props = zProps || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    const tentOffX = Number(props.TentTargetingOffsetX ?? 0.0);
    const probeCol = Math.floor((this.posX + tentOffX - 200.0) / 64.0);
    const probeRow = Math.floor((this.posY - this.posZ - 160.0) / 76.0);
    if (probeCol < 0 || probeCol > 8 || probeRow < 0 || probeRow > 4) return false;
    return b.gridItems.some((g) => {
      if (!g || g.col !== probeCol || g.row !== probeRow) return false;
      return g.gridClass === "GridItemGoldTile" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile"));
    });
  }

  // sub_ba525c @ 0xba525c: crush plants on target GoldTile cell and spawn Lost City tent grid item
  resolveCrushPlantsTarget(board, col, row) {
    const b = board || this.m_board || null;
    if (!b || this.hypnotized) return null;
    const clampedCol = Math.max(0, Math.min(8, Number(col || 0)));
    const clampedRow = Math.max(0, Math.min(4, Number(row || 0)));
    if (Array.isArray(b.plants)) {
      for (let i = b.plants.length - 1; i >= 0; i--) {
        const p = b.plants[i];
        if (p && p.col === clampedCol && p.row === clampedRow) {
          b.plants.splice(i, 1);
        }
      }
    }
    this._pitchedTent = true;
    if (typeof b._spawnGridItem === "function") {
      return b._spawnGridItem("lostcity_tent", clampedCol, clampedRow);
    }
    return { gridClass: "GridItemTent", col: clampedCol, row: clampedRow };
  }

  // sub_ba5898 @ 0xba5898: drop heavy backpack onto (m_position.x + 40.0 BU) or spawn POPANIM_EFFECTS_LOSTCITY_PACK_BACKPACK poof
  resolveDropHeavyBackpack(board) {
    const b = board || this.m_board || null;
    const dropCol = Math.max(0, Math.min(8, Math.floor((this.posX + 40.0 - 200.0) / 64.0)));
    const dropRow = Math.max(0, Math.min(4, Math.floor((this.posY - this.posZ - 160.0) / 76.0)));
    if (b && !this.hypnotized && typeof b._spawnGridItem === "function") {
      return b._spawnGridItem("lostcity_backpack", dropCol, dropRow);
    }
    return { pam: "POPANIM_EFFECTS_LOSTCITY_PACK_BACKPACK", clip: "animation3", col: dropCol, row: dropRow };
  }

  // sub_ba6020 @ 0xba6020: play tent-pitching animation on ZombieAnimRig with completion callback
  resolvePlayTentPitching(callbackName) {
    this._tentSpawnCallback = callbackName;
    return true;
  }

  // RMethod onSpawnTentAnimCompleted @ 0xba6210: finish tent-pitching state
  onSpawnTentAnimCompleted() {
    this._pitchedTent = true;
    this.m_state = 1;
    return true;
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine to newState
  transitionZombieState(newState, _flags = 0) {
    this.m_state = Number(newState) | 0;
    return this.m_state;
  }

  // sub_c506b4 @ 0xc506b4: base Zombie::vfunc_124 UpdateWalking
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_10b035c @ 0x10b035c: convert 600p board position (posX, posY) to grid cell {col, row}
  getGridCoords(posX = this.posX, posY = this.posY) {
    return {
      col: Math.max(0, Math.floor((Number(posX || 0) - 200.0) * 0.015625)),
      row: Math.floor((Number(posY || 0) - 160.0) / 76.0),
    };
  }

  // sub_c4bbb4 @ 0xc4bbb4: lock or unlock stationary actor movement flag
  updateSpikeweedInternal(locked) {
    this.isStationaryActor = Boolean(locked);
    return this.isStationaryActor;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle reference
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_6fdddc @ 0x6fdddc: bind anim-completion callback descriptor
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: this.wrapWeakPtr(targetRef), method: String(methodName || "") };
  }

  // vfunc_124 @ 0xba559c — UpdateWalking
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    if (dt === undefined && this.resolveCheckGridItemGoldTileLies(b, zProps)) {
      this.transitionZombieState(16, 0);
      this.enterStateIPSpawnTent();
      return true;
    }
    return this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xba5da4 — OnPopAnimEvent ("tent_intro", "pack_drop")
  onPopAnimEvent(board, eventName) {
    const b = board || this.m_board || null;
    if (eventName === "tent_intro") {
      const cell = this.getGridCoords(this.posX, this.posY);
      return this.resolveCrushPlantsTarget(b, cell.col, cell.row);
    }
    if (eventName === "pack_drop") {
      return this.resolveDropHeavyBackpack(b);
    }
    return false;
  }

  // vfunc_189 @ 0xc0c648 — GetShockEffectPam
  getShockEffectPam(sret = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK";
    if (sret && typeof sret === "object") sret.value = pamName;
    return pamName;
  }

  // vfunc_190 @ 0xc0c698 — GetAshEffectPam
  getAshEffectPam(sret = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_IMP_ASH";
    if (sret && typeof sret === "object") sret.value = pamName;
    return pamName;
  }

  // vfunc_200 @ 0xc0c6f0 — IsImpOrSmallClass (returns constant 1)
  isImpOrSmallClass() {
    return true;
  }

  // vfunc_204 @ 0xba5ea8 — EnterStateIPSpawnTent (state 16 ZS_IP_SpawnTent)
  // Locks movement via sub_c4bbb4(this, 1), binds callback "onSpawnTentAnimCompleted" (sub_14d90fc, sub_6fdddc),
  // and starts tent spawn animation via sub_ba6020.
  enterStateIPSpawnTent() {
    this.m_state = 16;
    this.updateSpikeweedInternal(true);
    const cb = this.bindAnimCallbackDelegate(this, "onSpawnTentAnimCompleted");
    return this.resolvePlayTentPitching(cb.method);
  }

  // vfunc_205 @ 0xba6208 — UpdateStateIPSpawnTent (4-byte empty return)
  updateStateIPSpawnTent() {}

  // vfunc_206 @ 0xba620c — ExitStateIPSpawnTent (4-byte empty return)
  exitStateIPSpawnTent() {}

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    if (
      z.isImpPorter &&
      !z._pitchedTent &&
      !z.impPorterPitchState &&
      !z.hypnotized &&
      !z.shrunk &&
      !(typeof board._isZombieOffGround === "function" && board._isZombieOffGround(z)) &&
      Array.isArray(board.gridItems)
    ) {
      const tentOffBoard = Number(zProps.TentTargetingOffsetX ?? 35);
      const curRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const gIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
      let matchedGoldCol = -1;
      for (let gi = 0; gi < board.gridItems.length; gi++) {
        const g = board.gridItems[gi];
        if (!g || g.row !== curRow || g.col < 0 || g.col >= COLS) continue;
        const gm = (gIdx && gIdx.byId) ? gIdx.byId.get(String(g.id || "").toLowerCase()) : null;
        const isGold = Boolean((gm && gm.isGoldTile) || g.gridClass === "GridItemGoldTile" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile")));
        if (!isGold) continue;
        const zBoardXImp = typeof board._screenToBoardX === "function"
          ? board._screenToBoardX(z.x)
          : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
        const goldMaxBoardX = 200.0 + (g.col + 1) * 64.0 - tentOffBoard;
        const goldMinBoardX = 200.0 + g.col * 64.0 - 4.0;
        if (zBoardXImp <= goldMaxBoardX && zBoardXImp >= goldMinBoardX) {
          const hasBlockingItem = board.gridItems.some((og) => {
            if (!og || og === g || og.col !== g.col || og.row !== curRow) return false;
            const ogm = (gIdx && gIdx.byId) ? gIdx.byId.get(String(og.id || "").toLowerCase()) : null;
            const och = (ogm && ogm.classChain) || og.classChain || [];
            return Boolean(
              (ogm && (ogm.isTent || ogm.isGravestone || ogm.isArcadeCabinet || ogm.isCrater)) ||
              och.includes("GridItemTent") ||
              och.includes("GridItemBackpack") ||
              och.includes("GridItemSurfboard") ||
              och.includes("GridItemGravestone")
            );
          });
          if (!hasBlockingItem) {
            matchedGoldCol = g.col;
            break;
          }
        }
      }
      if (matchedGoldCol >= 0) {
        z.eating = false;
        z._gsActive = false;
        z.smashTimer = 0;
        z.impPorterPitchState = {
          col: matchedGoldCol,
          row: curRow,
          elapsed: 0,
          tentEvtSec: 26.0 / 30.0,
          dur: 66.0 / 30.0,
          tentSpawned: false,
          landSfxPlayed: false,
        };
        return true;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieImpPorter", ZombieImpPorter, "Zombie", ZombieImpPorter.binaryMetadata);
export default ZombieImpPorter;
