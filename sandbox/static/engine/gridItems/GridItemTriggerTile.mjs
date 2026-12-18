/**
 * GridItemTriggerTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTriggerTile ([CORE_CTOR_IN_SEXY]).
 * RTTI Inheritance: GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c9c98 (73 virtual slots)
 * Bound Solstice Entities: (base class for TrapTile,GoldTile,SliderTile,FlameTrapTile,BungeeTile)
 */
import {
  GridItemTriggerTile as _CoreGridItemTriggerTile,
  GridItemAnimation,
  RtClassRegistry,
  getApkShared,
} from "../core/SexyRtObject.mjs";

export class GridItemTriggerTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c9c98",
    virtualSlotCount: 73,
    rttiChain: [
      "GridItemTriggerTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_140 = 0.0; // +0x140: next trigger ready timestamp
  }

  // vfunc_29 @ 0xa83d78
  updateEntity(dt = 1 / 60) {
    const res = super.updateEntity ? super.updateEntity(dt) : undefined;
    if (!this.vfunc_68()) {
      return res;
    }
    const candidates = this.vfunc_70();
    const validTargets = [];
    for (let i = 0; i < candidates.length; i++) {
      const ent = candidates[i];
      if (!ent) continue;
      const zClass = this.getZombieRtClass(ent);
      if (zClass) {
        if (this.isTriggerZombieUntargetable(ent) || this.isTriggerZombieEnteringOrDying(ent)) {
          continue;
        }
      }
      validTargets.push(ent);
    }
    if (validTargets.length > 0) {
      const props = this.resolveTriggerTileProps("GridItemTriggerTileProps");
      const cooldown = Number(props?.TriggerCooldown ?? props?.Cooldown ?? 0.25);
      this.f32_140 = this.getCurrentBoardTime() + (Number.isFinite(cooldown) ? cooldown : 0.25);
      this.vfunc_72(validTargets);
    }
    return res;
  }

  // vfunc_61 @ 0xa83d10
  updateGridItemSpecial(_board, _dt, _idx, _gm, _gProps, _giIndex) {
    this.playGridItemDefaultAnim();
    this.f32_140 = this.getCurrentBoardTime();
    return false;
  }

  // vfunc_68 @ 0xa83978
  vfunc_68() {
    const now = this.getCurrentBoardTime();
    const readyAt = Number.isFinite(this.f32_140) ? this.f32_140 : 0.0;
    return now >= readyAt;
  }

  // vfunc_69 @ 0xa83a50
  vfunc_69() {
    if (!this.vfunc_68()) {
      return false;
    }
    this.vfunc_72([]);
    return true;
  }

  // vfunc_70 @ 0xa83fc0
  vfunc_70() {
    const rect = this.vfunc_71();
    const props = this.resolveTriggerTileProps("GridItemTriggerTileProps");
    const flagsList = Array.isArray(props?.TargetQueryFlags) ? props.TargetQueryFlags : [4096];
    let queryMask = 0;
    for (let i = 0; i < flagsList.length; i++) {
      queryMask |= flagsList[i] | 0;
    }
    if (queryMask === 0) queryMask = 4096;
    const { LAWN_Y = 160, CELL_H = 76 } = getApkShared() || {};
    const py = Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? LAWN_Y);
    const row = Number.isFinite(this.row) ? this.row : Math.max(0, Math.trunc((py - LAWN_Y) / CELL_H));
    const board = this.m_board || this.board || null;
    if (board && typeof board.queryEntitiesInRect === "function") {
      return board.queryEntitiesInRect(rect, queryMask, row) || [];
    }
    return this.queryEntitiesInRect(rect, queryMask, row) || [];
  }

  // vfunc_71 @ 0xa84114
  vfunc_71() {
    const props = this.resolveTriggerTileProps("GridItemTriggerTileProps");
    const { LAWN_X = 200, LAWN_Y = 160, CELL_W = 64, CELL_H = 76 } = getApkShared() || {};
    const baseX = Number.isFinite(this.posX)
      ? this.posX
      : LAWN_X + ((this.col ?? 0) + 0.5) * CELL_W;
    const baseY = Number.isFinite(this.posY)
      ? this.posY
      : LAWN_Y + ((this.row ?? 0) + 0.5) * CELL_H;
    const rectCfg = props?.TriggerRect || props?.ActivationRect || {};
    const offsetX = Number(rectCfg.mX ?? -22);
    const offsetY = Number(rectCfg.mY ?? -30);
    const mWidth = Number(rectCfg.mWidth ?? 44);
    const mHeight = Number(rectCfg.mHeight ?? 60);
    return {
      mX: Math.trunc(baseX + offsetX),
      mY: Math.trunc(baseY + offsetY),
      mWidth: Math.trunc(mWidth),
      mHeight: Math.trunc(mHeight),
    };
  }

  // vfunc_72 @ 0xa842ac
  vfunc_72(_targets) {}

  getCurrentBoardTime() {
    const board = this.m_board || this.board || null;
    if (board && Number.isFinite(board.m_boardTime)) return board.m_boardTime;
    if (board && Number.isFinite(board.time)) return board.time;
    return Number.isFinite(this.m_age) ? this.m_age : 0.0;
  }

  resolveTriggerTileProps(_rtClassName) {
    return (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) || this.m_props || {};
  }

  // sub_c3e430 @ 0xc3e430
  isTriggerZombieUntargetable(zombie) {
    if (!zombie) return true;
    const flags = zombie.u8_170 | 0;
    return Boolean(((flags >> 6) & 1) || zombie.flying || zombie.untargetable || zombie.hp <= 0);
  }

  // sub_c4d664 @ 0xc4d664
  isTriggerZombieEnteringOrDying(zombie) {
    if (!zombie) return true;
    const st = zombie.m_state ?? zombie.state;
    return st === 8 || st === "dying" || st === "dead";
  }
}

for (const key of Object.getOwnPropertyNames(GridItemTriggerTile.prototype)) {
  if (key === "constructor") continue;
  const desc = Object.getOwnPropertyDescriptor(GridItemTriggerTile.prototype, key);
  if (desc) {
    Object.defineProperty(_CoreGridItemTriggerTile.prototype, key, desc);
  }
}
_CoreGridItemTriggerTile.binaryMetadata = GridItemTriggerTile.binaryMetadata;

RtClassRegistry.registerOopClass(
  "GridItemTriggerTile",
  _CoreGridItemTriggerTile,
  "GridItemAnimation",
  GridItemTriggerTile.binaryMetadata
);
export default _CoreGridItemTriggerTile;
