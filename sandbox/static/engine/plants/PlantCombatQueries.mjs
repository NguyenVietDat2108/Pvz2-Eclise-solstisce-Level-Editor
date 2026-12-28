/**
 * Native board-space PlantAction and ComponentLinearBurst target geometry.
 * PlantFramework::vfunc_75 (0x7c9038), TriggerType::rect (3): add int
 * RectTriggerRange.mX/mY to RealObject::m_position and FCVTZS to integers,
 * copying width/height unchanged. Board target queries intersect vfunc_20
 * rectangles with sub_86f68c; screen-space margins are not part of the query.
 */
import { gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";

export function plantRelativeBoardRect(board, plant, localRect, footX = null) {
  const screenX = footX ?? plant.worldX;
  const positionX = screenX != null ? board._screenToBoardX(screenX) : gridToBoardX(Number(plant.col || 0));
  const row = plant.cartRef && typeof plant.cartRef.rowPos === "number" ? plant.cartRef.rowPos : Number(plant.row || 0);
  const positionY = gridToBoardY(row);
  return {
    mX: Math.trunc(positionX + Number(localRect?.mX ?? 0)),
    mY: Math.trunc(positionY + Number(localRect?.mY ?? 0)),
    mWidth: Math.trunc(Number(localRect?.mWidth ?? 0)),
    mHeight: Math.trunc(Number(localRect?.mHeight ?? 0)),
  };
}

export function plantRectOverlapsZombie(board, rect, zombie) {
  return board._rectsOverlapStrictBoard(rect, board._getZombieCollisionRectBoard(zombie));
}

// GridItem::vfunc_20 (0x806550), including grid-item subtype overrides.
export function plantRectOverlapsGridItem(board, rect, gridItem) {
  const hitRect = typeof gridItem.getCollisionRect === "function"
    ? gridItem.getCollisionRect(board)
    : gridItem.vfunc_20_GetCollisionRect?.(board);
  return Boolean(hitRect && board._rectsOverlapStrictBoard(rect, hitRect));
}

// sub_c56a54 (0xc56a54), query mask 0x200.
export function plantTargetingXThreshold(board) {
  const sheet = (board.catalog?.propertySheets || []).find(e => e?.id === "DefaultBoardProps");
  return Number(sheet?.obb?.objdata?.PlantTargetingXThreshold ?? 820);
}

// PlantAction offsets +0x20 and +0x28 populate Plant+136/+140, as shown
// in native Plant.processChilibeanStepVariant20; native action cooldown
// reset (sub_12714fc) samples that initial range when its initial flag is set.
// Return null when the action does not explicitly provide the verified bounds.
export function sampleInitialProjectileCooldown(action) {
  if (!action || action.Type !== "projectile" || action.SecondaryAction) return null;
  if (["instant", "manual"].includes(String(action.TriggerType || "").toLowerCase())) return null;
  const lo = action.InitialMinCooldownTime;
  const hi = action.CooldownTimeMax;
  if (typeof lo !== "number" || typeof hi !== "number" || !Number.isFinite(lo) || !Number.isFinite(hi) || lo < 0 || hi < lo) return null;
  return lo + Math.random() * (hi - lo);
}
