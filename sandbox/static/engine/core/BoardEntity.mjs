/**
 * BoardEntity.mjs
 * Base gameplay entity hierarchy: Sexy::RtObject -> GameObject -> RealObject -> BoardEntity.
 * Stores canonical 600p Board Space coordinates (m_position = {x, y, z}) and projects cleanly
 * to 1366x768 Viewport Screen Space on demand.
 */
import {
  VIEWPORT_SPACE,
  boardToColumn,
  boardToRow,
  boardToScreenX,
  boardToScreenY,
  gridToBoardX,
  gridToBoardY,
} from "./BoardCoordinates.mjs";
import { RtObject } from "./RtReflection.mjs";

let nextEntityRuntimeUid = 1;

export class BoardEntity extends RtObject {
  constructor(className, { col = 0, row = 0, boardX = null, boardY = null, boardZ = 0 } = {}) {
    super(className);
    this.uid = nextEntityRuntimeUid++;
    this.col = Number.isFinite(col) ? col : 0;
    this.row = Number.isFinite(row) ? row : 0;

    this.boardX = Number.isFinite(boardX) ? boardX : gridToBoardX(this.col);
    this.boardY = Number.isFinite(boardY) ? boardY : gridToBoardY(this.row);
    this.boardZ = Number.isFinite(boardZ) ? boardZ : 0;

    this.hp = 100;
    this.maxHp = 100;
    this.isDead = false;
    this.invincible = false;

    this.scale = 1.0;
    this.alpha = 1.0;
    this.animClock = 0;
    this.hitFlashTimer = 0;

    this._rigPlayLoop = true;
    this._rigPlayOneShot = false;
  }

  get x() {
    return boardToScreenX(this.boardX, VIEWPORT_SPACE.LAWN_X);
  }

  set x(screenX) {
    this.boardX = 200.0 + ((screenX - VIEWPORT_SPACE.LAWN_X) / VIEWPORT_SPACE.CELL_W) * 64.0;
    this.col = Math.max(0, Math.min(8, boardToColumn(this.boardX)));
  }

  get y() {
    return boardToScreenY(this.boardY - this.boardZ, VIEWPORT_SPACE.LAWN_Y);
  }

  get zHeightBoard() {
    return this.boardZ;
  }

  set zHeightBoard(nextZ) {
    this.boardZ = Number(nextZ) || 0;
  }

  setBoardPosition(boardX, boardY, boardZ = this.boardZ) {
    this.boardX = boardX;
    this.boardY = boardY;
    this.boardZ = boardZ;
    this.col = boardToColumn(boardX);
    this.row = Math.max(0, Math.min(4, boardToRow(boardY)));
  }

  stepCommonTimers(dt) {
    this.animClock += dt;
    if (this.hitFlashTimer > 0) {
      this.hitFlashTimer = Math.max(0, this.hitFlashTimer - dt);
    }
  }

  getHitRect600p() {
    return {
      mX: Math.trunc(this.boardX - 24),
      mY: Math.trunc(this.boardY - this.boardZ - 64),
      mWidth: 48,
      mHeight: 64,
    };
  }
}
