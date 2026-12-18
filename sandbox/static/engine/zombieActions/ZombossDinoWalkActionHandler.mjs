/**
 * ZombossDinoWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoWalkActionHandler.
 * RTTI Inheritance: ZombossDinoWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6a58 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";

export class ZombossDinoWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6a58",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoWalkActionHandler", "ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech"],
  });

  constructor(definition = null) {
    super(definition);
    this.f32_60 = 0.0; // +0x60: m_nextStepTime
    this.m_nextStepTime = 0.0;
  }

  // sub_1485d4c @ 0x1485d4c: resolve ZombieZombossMech owner
  getOwnerZombie(zombie = null) {
    const z = zombie || this.m_zombie || null;
    if (!z) return null;
    if (Array.isArray(z.classChain) && z.classChain.includes("ZombieZombossMech")) return z;
    return z;
  }

  // sub_abb580 @ 0xabb580: spawn ShakeBoard(dx=0, dy=-10, duration=0.15f) on Board::AnimationController
  applyGasAuraModifier(board, shakeX = 0, shakeY = -10, duration = 0.15) {
    if (!board) return false;
    board._screenShake = {
      dx: shakeX,
      dy: shakeY,
      dur: duration > 0 ? duration : 0.12,
      elapsed: 0,
    };
    return true;
  }

  // sub_6fc278 @ 0x6fc278: ZombossWalkActionHandler::vfunc_16 base walk start
  invokeBaseStartAction(board, mech, actionState = null) {
    if (mech && typeof this.i32_24 === "number") {
      mech.targetWalkX = (this.i32_24 << 6) + 232;
    }
    return super.startAction(board, mech, actionState);
  }

  // sub_6fc814 @ 0x6fc814: ZombossWalkActionHandler::vfunc_17 base walk tick
  invokeBaseUpdateAction(board, mech, dt = 0, actionState = null) {
    return super.updateAction(board, mech, dt, actionState);
  }

  // vfunc_16 @ 0xb12b24
  // Delegates to ZombossWalkActionHandler_vfunc_16_0x6fc278 and arms m_nextStepTime (+0x60 = mechTime + 0.45f).
  startAction(board, zombie, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    const res = this.invokeBaseStartAction(b, mech, actionState);
    const curTime = Number(mech?.m_mechElapsed ?? b?.time ?? 0);
    this.f32_60 = curTime + 0.45;
    this.m_nextStepTime = this.f32_60;
    return res;
  }

  // vfunc_17 @ 0xb12bd8
  // Delegates to ZombossWalkActionHandler_vfunc_17_0x6fc814 and fires footstep ShakeBoard (sub_abb580) every 0.9s.
  updateAction(board, zombie, dt = 0, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    const res = this.invokeBaseUpdateAction(b, mech, dt, actionState);
    if (mech && typeof dt === "number" && dt > 0 && b?.time == null) {
      mech.m_mechElapsed = Number(mech.m_mechElapsed || 0) + dt;
    }
    const curTime = Number(mech?.m_mechElapsed ?? b?.time ?? 0);
    if (this.f32_60 < curTime) {
      this.f32_60 = curTime + 0.9;
      this.m_nextStepTime = this.f32_60;
      return this.applyGasAuraModifier(b, 0, -10, 0.15);
    }
    return res;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const stopCol = def.getField("StopAtColumn");
    if (typeof stopCol === "number" && Number.isFinite(stopCol)) {
      const stopX = LAWN_X + (clamp(stopCol, 0, COLS - 1) + 0.5) * CELL_W;
      if (z.x > stopX) z.x = stopX;
    } else if (def.getField("WalkBackwards")) {
      z.x = Math.min(LAWN_X + (COLS - 0.5) * CELL_W, z.x + CELL_W);
    }
    if ((oc === "ZombossWalkActionDefinition" || oc === "ZombossDarkWalkActionDefinition" || oc === "ZombossDinoWalkActionDefinition") && Math.random() < Number(def.getField("WalkVerticalChance") ?? 0.65)) {
      z.row = clamp(z.row + (Math.random() < 0.5 ? -1 : 1), 0, ROWS - 1);
      z.visualRow = z.row;
    }
    advancePhase();
    actState.cooldown = 4.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossDinoWalkActionHandler", ZombossDinoWalkActionHandler, "ZombossWalkActionHandler", ZombossDinoWalkActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossDinoWalkActionDefinition", "ZombossWalkActionDefinition", {
  createActionHandler() {
    return new ZombossDinoWalkActionHandler(this);
  },
});
export default ZombossDinoWalkActionHandler;
