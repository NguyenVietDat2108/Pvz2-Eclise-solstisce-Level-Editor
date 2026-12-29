/**
 * Native Board terrain map (+0x200, indexed col * 5 + row), independent
 * of board regions (tide) and MoldColonyChallenge's event listener.
 *
 * Writers: Board init 0xaa99a8..0xaa9a34 -> 1; PirateStage missing plank
 * 0x11ddb70..0x11ddb7c -> 3 and 0x11ddc5c..0x11ddc6c restores 1;
 * RailcartModule 0x108568c..0x10856b4 -> 5. Tutorial callbacks
 * 0x790cc0, 0x7cda14, 0x86aed8, 0x118ea78 write 2 on disabled rows.
 * Board native save replay 0xaa06d0..0xaa0730 restores all 45 numeric values.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { hasExact } from "../core/RtidHelpers.mjs";

export const BoardGroundType = Object.freeze({
  NONE: 0, LAWN: 1, TUTORIAL_DISABLED: 2, PIRATE_GAP: 3, RAIL: 5,
});

export function cellInNativeBoard(sim, col, row) {
  const { COLS, ROWS } = syncSharedViewport();
  return Number.isInteger(col) && Number.isInteger(row)
    && col >= 0 && col < Number(sim?.COLS ?? COLS)
    && row >= 0 && row < Number(sim?.ROWS ?? ROWS);
}

export function isStagePiratePlankGap(sim, col, row) {
  if (col < 5) return false;
  const stage=sim?.m_stageModule;
  // Native PirateStage v23 0x11ddcb0: ship deck or enabled plank row.
  if (stage?.isKindOf?.("PirateStage")) return !stage.hasWalkableStageGroundAtCell?.(col,row,sim);
  const stg=sim?.catalog?.levelModules?.[sim.stageId];
  const isPirate=Boolean(sim?.stageInfo?.isPirateStage
    || hasExact(stg?.classChain || [], "PirateStageProperties")
    || Array.isArray(sim?.state?.lawn?.plankRows));
  return isPirate && !(sim?.plankRows || []).includes(row);
}

// The editor represents live native writers by its existing rail/plank
// state. Native-save and tutorial adapters may supply an explicit col-major
// enum matrix; do not assign unknown meanings to values 0/4.
export function boardGroundType(sim,col,row) {
  if (!cellInNativeBoard(sim,col,row)) return BoardGroundType.NONE;
  const exact=sim?.nativeGroundTypes?.[col]?.[row];
  if (Number.isInteger(exact)) return exact;
  if (sim?.railMask?.[col]?.[row]) return BoardGroundType.RAIL;
  if (isStagePiratePlankGap(sim,col,row)) return BoardGroundType.PIRATE_GAP;
  return BoardGroundType.LAWN;
}

// BoardRegionTideWater ctor assigns region flag 2 (0x80cdd0).
// sub_80c594 computes int-truncated left boundary using native f32.
// Board queries the cell center (0xaa3074; 0xaa2da8), and sub_aad2c0
// is inclusive left / exclusive right. This differs from col>=tideCol
// during a partial-column tide movement.
// Native 0x80c594 builds region {x: truncated boundary,
// y: BoardRect.y-200, width: BoardRect.width+400, height: BoardRect.height+400}.
// Literal int32 pair at 0x1bab9e0 = {-200,400}. sub_aad2c0 reads
// x/y only, inclusive left/top, exclusive right/bottom; no z subtraction.
export function isTideRegionAtPoint(sim,x,y,_z=0) {
  if(!Number.isFinite(sim?.tideCol)||!Number.isFinite(x)||!Number.isFinite(y))return false;
  const {COLS,ROWS}=syncSharedViewport();
  const cols=Number(sim?.COLS??COLS),rows=Number(sim?.ROWS??ROWS);
  // Board init uses 99 when no TideModule/Beach region is present;
  // native TideModule clamps its actual level to 0..columns.
  if(sim.tideCol<0||sim.tideCol>cols)return false;
  const level=Math.fround(cols-sim.tideCol);
  const boundary=Math.trunc(Math.fround(200+cols*64+Math.fround(-64*level)));
  return x>=boundary&&x<boundary+cols*64+400&&y>=160-200&&y<160+rows*76+200;
}
export function isTideRegionAtCell(sim,col,row) {
  return cellInNativeBoard(sim,col,row)&&isTideRegionAtPoint(sim,232+col*64,222+row*76);
}

// Native OlivePit sub_fb7f48/0xfb800c and Sapfling use the
// same board enum exclusion (0 or 3) and independent tide flag.
export function gridGroundEffectAllowed(sim,col,row) {
  const terrain=boardGroundType(sim,col,row);
  return terrain!==BoardGroundType.NONE && terrain!==BoardGroundType.PIRATE_GAP
    && !isTideRegionAtCell(sim,col,row);
}

/** Board::sub_ab0740 checks row range and Board+188[row] != 0.
 * aa99a4 initializes all five flags to 1; native save aa0560 restores
 * independent flags. Tutorial callbacks 790cc4/7cda18/86aedc/118ea7c
 * atomically pair row flag 0 with enum2 on every column of that row. */
export function nativeBoardRowActive(sim,row){
  const {COLS,ROWS}=syncSharedViewport();
  if(!Number.isInteger(row)||row<0||row>=Number(sim?.ROWS??ROWS))return false;
  const saved=sim?.nativeRowFlags?.[row];if(Number.isInteger(saved))return saved!==0;
  const cols=Number(sim?.COLS??COLS);
  return !Array.from({length:cols},(_,col)=>boardGroundType(sim,col,row)).every(v=>v===BoardGroundType.TUTORIAL_DISABLED);
}
