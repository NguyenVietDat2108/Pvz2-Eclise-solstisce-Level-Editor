/**
 * ZombossDarkWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkWalkActionHandler.
 * RTTI Inheritance: ZombossDarkWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e37c8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";

export class ZombossDarkWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e37c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkWalkActionHandler", "ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "Play_Zomb_DarkAges_Zomboss_FS"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_nextStepTime = 3.4028235e38;
  }

  // sub_6fc278 @ 0x6fc278: ZombossWalkActionHandler::vfunc_16 base startAction
  invokeBaseStartAction(board = null, mech = null, ...rest) {
    if (typeof super.startAction === "function") {
      return super.startAction(board, mech, ...rest);
    }
    return 1;
  }

  // sub_6fc814 @ 0x6fc814: ZombossWalkActionHandler::vfunc_17 base updateAction
  invokeBaseUpdateAction(board = null, mech = null, ...rest) {
    if (typeof super.updateAction === "function") {
      return super.updateAction(board, mech, ...rest);
    }
    return 0;
  }

  // sub_abb580 @ 0xabb580: Board::ShakeBoard(board, xMag, yMag, duration)
  applyGasAuraModifier(board, xMag, yMag, duration) {
    if (board && typeof board._shakeBoard === "function") {
      board._shakeBoard(xMag, yMag, duration);
      return 1;
    }
    return 0;
  }

  // sub_a38d18 @ 0xa38d18: AudioMgr::PostGlobalEvent
  invokePostEvent(board, soundName) {
    if (board && typeof board._playSound === "function") {
      board._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning ZombieZombossMech from action handler owner handle
  getOwnerZombie(zOverride = null) {
    const owner = zOverride || this.m_zombie || this.m_owner || null;
    if (!owner) return null;
    const rttiName = "ZombieZombossMech";
    if (Array.isArray(owner.classChain) && !owner.classChain.includes(rttiName) && !owner.isZombossMech) {
      return owner;
    }
    return owner;
  }

  // vfunc_16 @ 0xb04fb8
  startAction(board = null, z = null, ...rest) {
    const mech = this.getOwnerZombie(z);
    this.invokeBaseStartAction(board, mech || z, ...rest);
    const curTime = Number((mech && mech.m_curTime) ?? (board && board.elapsed) ?? 0);
    this.m_nextStepTime = curTime + 0.45;
    return 1;
  }

  // vfunc_17 @ 0xb0506c
  updateAction(board = null, z = null, ...rest) {
    const mech = this.getOwnerZombie(z);
    const res = this.invokeBaseUpdateAction(board, mech || z, ...rest);
    const b = board || (mech && mech.m_board) || null;
    const curTime = Number((mech && mech.m_curTime) ?? (b && b.elapsed) ?? 0);
    if (this.m_nextStepTime < curTime) {
      this.m_nextStepTime = curTime + 0.9;
      this.applyGasAuraModifier(b, 0, -10, 0.15);
      this.invokePostEvent(b, "Play_Zomb_DarkAges_Zomboss_FS");
    }
    return res;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const { def, oc, advancePhase } = ctx;
    const stopCol = def.getField("StopAtColumn");
    if (typeof stopCol === "number" && Number.isFinite(stopCol)) {
      const stopX = LAWN_X + (clamp(stopCol, 0, COLS - 1) + 0.5) * CELL_W;
      if (z.x > stopX) z.x = stopX;
    } else if (def.getField("WalkBackwards")) {
      z.x = Math.min(LAWN_X + (COLS - 0.5) * CELL_W, z.x + CELL_W);
    }
    // MT19937 uniform [0.0, 1.0) WalkVerticalChance check
    if ((oc === "ZombossWalkActionDefinition" || oc === "ZombossDarkWalkActionDefinition" || oc === "ZombossDinoWalkActionDefinition") && Math.random() < Number(def.getField("WalkVerticalChance") ?? 0.65)) {
      z.row = clamp(z.row + (Math.random() < 0.5 ? -1 : 1), 0, ROWS - 1);
      z.visualRow = z.row;
    }
    advancePhase();
    actState.cooldown = 4.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossDarkWalkActionHandler", ZombossDarkWalkActionHandler, "ZombossWalkActionHandler", ZombossDarkWalkActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossDarkWalkActionDefinition", "ZombossWalkActionDefinition", {
  createActionHandler() {
    return new ZombossDarkWalkActionHandler(this);
  },
});
export default ZombossDarkWalkActionHandler;
