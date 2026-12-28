import { syncSharedViewport } from "../core/ViewportState.mjs";

/** libPVZ2 Duplicator: sub_5fe850 enumerates rows having at least one
 * legal cell and shuffles the row vector. sub_5fe788 uses each row once,
 * then samples from that same vector with replacement for remaining
 * attempts. sub_5febac walks PlantingRanges in authored order and
 * selects one column from the first nonempty inclusive range (5fedec).
 * The native actor is placed on selection; reserve planned cells here
 * so postponed simulator landings cannot be selected twice in this call.
 */
export function planPlantDuplicates(board, plant, plantType, count, ranges) {
  if (!board || !plant || !Array.isArray(ranges) || !ranges.length) return [];
  const { COLS, ROWS } = syncSharedViewport();
  const reserved = new Set();
  const valid = (c,r) => c >= 0 && c < COLS && r >= 0 && r < ROWS
    && !(c === plant.col && r === plant.row)
    && !reserved.has(`${c}:${r}`) && board.canPlacePlant(plantType,c,r,plant.tier || 1);
  const rows = [];
  for (let r=0;r<ROWS;r++) {
    for (let c=0;c<COLS;c++) if (valid(c,r)) { rows.push(r); break; }
  }
  if (!rows.length) return [];
  for (let i=rows.length-1;i>0;i--) {
    const j=Math.floor(Math.random()*(i+1));
    [rows[i],rows[j]]=[rows[j],rows[i]];
  }
  const chosen=[];
  for (let n=0;n<Math.trunc(Number(count));n++) {
    const r=rows[n<rows.length?n:Math.floor(Math.random()*rows.length)];
    for (const range of ranges) {
      const lo=Math.max(0,Math.trunc(Number(range?.leftColumn ?? 0)));
      const hi=Math.min(COLS-1,Math.trunc(Number(range?.rightColumn ?? 0)));
      const cols=[];
      for(let c=lo;c<=hi;c++) if(valid(c,r)) cols.push(c);
      if(!cols.length) continue;
      const c=cols[Math.floor(Math.random()*cols.length)];
      chosen.push([c,r]);reserved.add(`${c}:${r}`);
      break;
    }
  }
  return chosen;
}
