/**
 * ZombieCarnieDove.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieDove.
 * RTTI Inheritance: ZombieCarnieDove -> ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418548 (223 virtual slots)
 * Bound Solstice Entities: parrotrousle_parrot, carnie_dove
 */
import { ZombiePirateParrot } from "./ZombiePirateParrot.mjs";

export class ZombieCarnieDove extends ZombiePirateParrot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418548",
    virtualSlotCount: 223,
    rttiChain: ["ZombieCarnieDove", "ZombiePirateParrot", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["parrotrousle_parrot", "carnie_dove"],
    referencedClipsAndEvents: ["POPANIM_ZOMBIE_CHICKEN", "feather_burst", "Play_Bird_Explo"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieDove" });
  }

  // ZombieCarnieDove::vfunc_185 @ 0xbf8db8
  onDeathCleanup(board = null) {
    board = this.cppBoardArg(board);
    // 0xbf8db8: forwards directly to ZombieCarnieDove::vfunc_222(1) @ 0xbf8dc8
    return this.burstParrotIntoFeathers(true, board);
  }

  // ZombieCarnieDove::vfunc_222 @ 0xbf8dc8
  burstParrotIntoFeathers(playSound = true, board = null) {
    // 0xbf8dc8: resolves ZombieCarnieMagicianDoveProps via sub_bf9030 (0xbf9030 -> sub_db5b28 @ 0xdb5b28),
    // spawns standalone Effect_PopAnim ("POPANIM_ZOMBIE_CHICKEN", clip "feather_burst") at
    // (m_position.xy - ArtCenter.xy + FeatherEffectSpawnOffset.xy), renderLayer = vfunc_44() + 1,
    // and plays Wwise event "Play_Bird_Explo" via sub_10b0608 (0x10b0608).
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (this._doveFeatherBurstDone) {
      return this._featherBurstEffect || true;
    }
    this._doveFeatherBurstDone = true;

    const zm = (b && typeof b._h4_getZombieMeta === "function") ? b._h4_getZombieMeta(this) : null;
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null)
      || (zm && zm.props)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || {};

    const artCenter = props.ArtCenter || { x: 55, y: 90 };
    const featherOffset = props.FeatherEffectSpawnOffset || { x: 0, y: 0 };
    const artX = Number.isFinite(Number(artCenter.x)) ? Number(artCenter.x) : 55.0;
    const artY = Number.isFinite(Number(artCenter.y)) ? Number(artCenter.y) : 90.0;
    const offX = Number.isFinite(Number(featherOffset.x)) ? Number(featherOffset.x) : 0.0;
    const offY = Number.isFinite(Number(featherOffset.y)) ? Number(featherOffset.y) : 0.0;

    const boardPosX = typeof this.cppBoardX === "function" ? Number(this.cppBoardX(b) || 0) : Number(this.posX || 0);
    const boardPosY = typeof this.cppBoardY === "function" ? Number(this.cppBoardY() || 0) : Number(this.posY || 0);
    const fxBoardX = (boardPosX - artX) + offX;
    const fxBoardY = (boardPosY - artY) + offY;
    // 0xbf9004: vfunc_44() (ZombiePirateParrot::getRenderOrder @ 0xbcea50) + 1
    const baseLayer = typeof this.getRenderOrder === "function" ? Number(this.getRenderOrder() || 0) : 0;

    this._featherBurstEffect = {
      pam: "POPANIM_ZOMBIE_CHICKEN",
      clip: "feather_burst",
      boardX: fxBoardX,
      boardY: fxBoardY,
      renderOrder: baseLayer + 1,
    };

    // ZombieParrotrousleParrotDefault sets FeatherEffectSpawnOffset = {x: 99999, y: 99999} (offscreen),
    // whereas ZombieCarnieDoveDefault sets FeatherEffectSpawnOffset = {x: -35, y: -60}.
    if (b && Array.isArray(b.splats) && Math.abs(offX) < 10000 && Math.abs(offY) < 10000) {
      const pamObj = typeof b._getPam === "function" ? b._getPam("popanim", "POPANIM_ZOMBIE_CHICKEN") : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const dur = (rigApi && pamObj && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pamObj, "feather_burst", 1.2)
        : 1.2;
      const cellW = Number(b.CELL_W) > 0 ? Number(b.CELL_W) : 98.304;
      const cellH = Number(b.CELL_H) > 0 ? Number(b.CELL_H) : 116.736;
      const lawnY = Number(b.LAWN_Y) > 0 ? Number(b.LAWN_Y) : 180.0;
      const zCellY = Number.isFinite(Number(b.ZOMBIE_CELL_Y)) ? Number(b.ZOMBIE_CELL_Y) : 0.82;
      const rowPos = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
      const zElevPx = typeof this.launchLiftY === "number"
        ? this.launchLiftY
        : (Number(this.zHeightBoard || 0) * (cellH / 76.0));
      const sx = Number(this.x || 0) + offX * (cellW / 64.0);
      const sy = (lawnY + (rowPos + zCellY) * cellH - zElevPx) + offY * (cellH / 76.0);
      b.splats.push({
        pam: "POPANIM_ZOMBIE_CHICKEN",
        clip: "feather_burst",
        x: sx,
        y: sy,
        scale: (this.shrunk ? 0.5 : 1.0) * Number(this.artScale || 1.0),
        renderOrder: baseLayer + 1,
        elapsed: 0,
        dur,
      });
    }

    // 0xbf8dc8 always plays "Play_Bird_Explo" via sub_10b0608(this, "Play_Bird_Explo", 0.0f)
    if (playSound !== false && b && typeof b._playSfx === "function") {
      b._playSfx("Play_Bird_Explo");
    }
    return this._featherBurstEffect;
  }
}
