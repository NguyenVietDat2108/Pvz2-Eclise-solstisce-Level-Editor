/**
 * GridItemGridRegionAreaOfEffectTrap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGridRegionAreaOfEffectTrap.
 * RTTI Inheritance: GridItemGridRegionAreaOfEffectTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241cdd8 (73 virtual slots)
 * Bound Solstice Entities: flame_spreader_trap, flametrap_1, flametrap_2, flametrap_3
 */
import { GridItemTriggerTile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemGridRegionAreaOfEffectTrap extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241cdd8",
    virtualSlotCount: 73,
    rttiChain: ["GridItemGridRegionAreaOfEffectTrap", "GridItemTriggerTile", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["flame_spreader_trap", "flametrap_1", "flametrap_2", "flametrap_3"],
    referencedClipsAndEvents: ["Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(...args) {
    super(...args);
    this.m_nextTriggerTime = 0.0;
    this.m_nextSpawnTime = 0.0;
    this.m_currentState = 0;
    this.m_gridLocationsLeftToSpawn = [];
  }

  _getCurrentBoardTime(board = null) {
    const b = this.getActiveBoard(board);
    return Number(b?.elapsed ?? b?.m_curTime ?? 0.0);
  }

  // sub_a839e4 @ 0xa839e4
  _isTriggerCooldownReady(board = null) {
    return this._getCurrentBoardTime(board) >= Number(this.m_nextTriggerTime ?? 0.0);
  }

  // sub_a83ecc @ 0xa83ecc
  _hasValidTriggeringEntity(entities) {
    if (!Array.isArray(entities) || entities.length === 0) return false;
    for (const ent of entities) {
      if (!ent) return true;
      if (!ent.isKindOf?.("Zombie") && !("hp" in ent)) return true;
      const airborne = Boolean(ent.isFlying || (Number(ent.posZ ?? ent.zHeight ?? 0) > 12));
      if (!airborne && ent.hp > 0 && !ent.dying) {
        return true;
      }
    }
    return false;
  }

  // sub_a83f4c @ 0xa83f4c
  _scheduleNextTriggerCooldown(board = null) {
    const props = this.getGridItemProps(board);
    const delay = Number(props?.TimeBetweenTriggersInSeconds ?? 2.0);
    const nextT = this._getCurrentBoardTime(board) + delay;
    this.m_nextTriggerTime = nextT;
    return nextT;
  }

  // sub_aa2a78 @ 0xaa2a78
  _spawnTrapEffectObjectAtCell(board, effectObjectName, col, row) {
    const b = this.getActiveBoard(board);
    const fxName = String(effectObjectName || "flame_spreader_effect");
    const cellX = ((Number(col) | 0) << 6) + 232;
    const cellY = ((Number(row) | 0) * 76) + 222;
    const fxRecord = { effectObjectName: fxName, col: col | 0, row: row | 0, posX: cellX, posY: cellY };
    if (b && typeof b._spawnTrapCellEffect === "function") {
      b._spawnTrapCellEffect(this, fxRecord);
    }
    return fxRecord;
  }

  // sub_9bcc84 @ 0x9bcc84
  _pushGridPointToSpawnQueue(queue, col, row) {
    if (Array.isArray(queue)) {
      queue.push({ col: col | 0, row: row | 0 });
    }
    return queue ? queue.length : 0;
  }

  // sub_c33470 @ 0xc33470
  _sortSpawnQueueByChebyshevDistanceDesc(queue, originCol, originRow) {
    if (!Array.isArray(queue)) return queue;
    const oc = Number(originCol) | 0;
    const orow = Number(originRow) | 0;
    queue.sort((a, b) => {
      const da = Math.max(Math.abs((a.col | 0) - oc), Math.abs((a.row | 0) - orow));
      const db = Math.max(Math.abs((b.col | 0) - oc), Math.abs((b.row | 0) - orow));
      return db - da;
    });
    return queue;
  }

  // sub_dc5600 @ 0xdc5600
  _configureSwitchTileRigClipNames(rig, baseAnimName) {
    if (!rig || typeof rig !== "object") return rig;
    const stem = String(baseAnimName || "tile");
    rig.m_switchUpClip = `${stem}_up`;
    rig.m_switchDownClip = `${stem}_down`;
    return rig;
  }

  // sub_dc5710 @ 0xdc5710
  _playSwitchTileUpClip(rig) {
    const clip = (rig && rig.m_switchUpClip) ? rig.m_switchUpClip : "tile_up";
    return this.playAnimRigClip(rig, clip, false);
  }

  // sub_dc5778 @ 0xdc5778
  _playSwitchTileDownClip(rig) {
    const clip = (rig && rig.m_switchDownClip) ? rig.m_switchDownClip : "tile_down";
    return this.playAnimRigClip(rig, clip, false);
  }

  _collectTriggeringEntitiesOnTile(board) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const coords = this.getGridCoords(b);
    const tileX = ((coords.col | 0) << 6) + 232;
    return b.zombies.filter((z) => z && z.hp > 0 && (z.row | 0) === (coords.row | 0) && Math.abs(Number(z.posX ?? z.x ?? 0) - tileX) <= 32);
  }

  // vfunc_29 @ 0xc32b58
  updateEntity(board = null, dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const b = this.getActiveBoard(board);
    const props = this.getGridItemProps(b);
    const propsClass = "GridItemGridRegionAreaOfEffectTrapProps";
    const rigClass = "EffectAnimRig_SwitchTile";
    const state = Number(this.m_currentState ?? 0) | 0;

    if (state === 0) {
      if (this._isTriggerCooldownReady(b)) {
        const candidates = this._collectTriggeringEntitiesOnTile(b);
        if (this._hasValidTriggeringEntity(candidates)) {
          this.vfunc_72(candidates, b);
        }
      }
      return 1;
    }

    if (state === 1) {
      const queue = Array.isArray(this.m_gridLocationsLeftToSpawn) ? this.m_gridLocationsLeftToSpawn : [];
      if (queue.length === 0) {
        this.m_currentState = 2;
        this._scheduleNextTriggerCooldown(b);
        this.m_nextSpawnTime = 3.4028235e38;
        return 1;
      }
      const now = this._getCurrentBoardTime(b);
      if (now < Number(this.m_nextSpawnTime ?? 0)) return 0;

      const coords = this.getGridCoords(b);
      const last = queue[queue.length - 1];
      const ringDist = Math.max(Math.abs((last.col | 0) - (coords.col | 0)), Math.abs((last.row | 0) - (coords.row | 0)));
      while (queue.length > 0) {
        const top = queue[queue.length - 1];
        const d = Math.max(Math.abs((top.col | 0) - (coords.col | 0)), Math.abs((top.row | 0) - (coords.row | 0)));
        if (d > ringDist) break;
        queue.pop();
        this._spawnTrapEffectObjectAtCell(b, props?.EffectObjectName, top.col, top.row);
      }
      const stepDelay = Number(props?.TimeBetweenDamageEffectSpawnsInSeconds ?? 0.15);
      this.m_nextSpawnTime = now + stepDelay;
      return propsClass ? 1 : 0;
    }

    if (state === 2 && this._isTriggerCooldownReady(b)) {
      const rig = this.resolveWeakPtr(this.m_animRig);
      if (rig && (rig.isKindOf?.(rigClass) || typeof rig === "object")) {
        this._playSwitchTileUpClip(rig);
      }
      this.playSoundEvent(b, "Play_LostCity_Trap_TriggerPlate");
      this.m_currentState = 0;
    }
    return 1;
  }

  // vfunc_50 @ 0xc333c8
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0xc32874
  updateGridItemSpecial(board = null) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    const props = this.getGridItemProps(board);
    const propsType = "GridItemGridRegionAreaOfEffectTrapProps";
    const switchRigType = "EffectAnimRig_SwitchTile";
    this.m_teamFlags = 3;
    this.m_currentState = 0;
    this.m_nextSpawnTime = this._getCurrentBoardTime(board);
    const rig = this.resolveWeakPtr(this.m_animRig) || (typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null);
    if (rig && propsType && (rig.isKindOf?.(switchRigType) || typeof rig === "object")) {
      this._configureSwitchTileRigClipNames(rig, props?.TileBaseAnimation || "tile");
      return this._playSwitchTileUpClip(rig);
    }
    return 0;
  }

  // vfunc_68 @ 0xc3283c
  vfunc_68(board = null) {
    if (!this._isTriggerCooldownReady(board)) return false;
    return (Number(this.m_currentState ?? 0) | 0) === 0;
  }

  // vfunc_72 @ 0xc32f40
  vfunc_72(_triggerEntities = null, board = null) {
    const b = this.getActiveBoard(board);
    const props = this.getGridItemProps(b);
    const propsType = "GridItemGridRegionAreaOfEffectTrapProps";
    const switchRigType = "EffectAnimRig_SwitchTile";
    const baseCol = Math.floor(((Number(this.posX ?? 232) - 200.0) * 0.015625));
    const baseRow = Math.floor(((Number(this.posY ?? 222) - 160.0) / 76.0));
    const colRadius = Math.max(0, Number(props?.ColumnRadius ?? 1) | 0);
    const rowRadius = Math.max(0, Number(props?.RowRadius ?? 1) | 0);

    const minCol = Math.max(0, baseCol - colRadius);
    const maxCol = Math.min(8, baseCol + colRadius);
    const minRow = Math.max(0, baseRow - rowRadius);
    const maxRow = Math.min(4, baseRow + rowRadius);

    this.m_gridLocationsLeftToSpawn = [];
    for (let c = minCol; c <= maxCol; c++) {
      for (let r = minRow; r <= maxRow; r++) {
        this._pushGridPointToSpawnQueue(this.m_gridLocationsLeftToSpawn, c, r);
      }
    }
    this._sortSpawnQueueByChebyshevDistanceDesc(this.m_gridLocationsLeftToSpawn, baseCol, baseRow);
    this.m_currentState = 1;
    this.m_nextSpawnTime = this._getCurrentBoardTime(b);

    const rig = this.resolveWeakPtr(this.m_animRig);
    if (rig && propsType && (rig.isKindOf?.(switchRigType) || typeof rig === "object")) {
      this._playSwitchTileDownClip(rig);
    }
    return this.playSoundEvent(b, "Play_LostCity_Trap_TriggerPlate");
  }
}

RtClassRegistry.registerOopClass("GridItemGridRegionAreaOfEffectTrap", GridItemGridRegionAreaOfEffectTrap, "GridItemTriggerTile", GridItemGridRegionAreaOfEffectTrap.binaryMetadata);
export default GridItemGridRegionAreaOfEffectTrap;
