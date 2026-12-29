import { syncSharedViewport } from "../core/ViewportState.mjs";

/** libPVZ2 Duplicator: sub_5fe850 enumerates rows having at least one
 * legal cell and shuffles the row vector. sub_5fe788 uses each row once,
 * then samples from that same vector with replacement for remaining
 * attempts. sub_5febac walks PlantingRanges in authored order and
 * selects one column from the first nonempty inclusive range (5fedec).
 * Native actors relocate immediately at each selection. The reservation set
 * keeps the batch planner equivalent before its caller creates the actors.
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

/** Chili/Potato v121 create a Plant at its source (9bb1e0), then immediately
 * move PlantGroup membership to the destination (1271b1c -> 9ba23c). The
 * board's array represents registered cells, so create at the destination
 * and give the actual entity its source-to-destination render relocation.
 * There is no later placement attempt, and deleting the source cannot cancel
 * the duplicate. Native relocation type 0 uses one second, 200 BU sine lift.
 */
export function launchPlantDuplicate(board,source,col,row,kind) {
  if (!board || !source) return null;
  const {LAWN_X,CELL_W,CELL_H}=syncSharedViewport();
  const existing=new Set(board.plants);
  if (!board.spawnPlant(source.id,col,row,source.tier||1,false,false,true,true,Boolean(source.isImitated))) return null;
  const clone=board.plants.find(p=>!existing.has(p)&&p.col===col&&p.row===row&&p.id===source.id);
  if (!clone) return null;
  const startRow=source.cartRef?.rowPos ?? source.row;
  const startX=source.worldX ?? LAWN_X+(source.col+0.5)*CELL_W;
  const endX=LAWN_X+(col+0.5)*CELL_W;
  clone.relocating=true; clone.worldX=startX; clone._relocRowPos=startRow;
  clone._relocLiftPx=0; clone._relocRot=0; clone.spawnAnimTimer=0;
  clone.pendingShotTimer=-1; clone.attackAnimTimer=0;
  clone._relocation={startX,endX,startRow,endRow:row,dur:1,elapsed:0,apexPx:200*(CELL_H/76),spinRad:0,duplicateKind:kind};
  clone._pfCloneLanded=false;
  const airFrames=kind==="chili"?17:(/primalpotatomine/i.test(source.id)?2:31);
  const pam=board._getPam?.("plant",clone.id), rig=globalThis.SolsticeAnimRig;
  const loopDur=pam?.clips?.plantfood3&&rig?.getClipDuration?rig.getClipDuration(pam,"plantfood3",airFrames/30):airFrames/30;
  clone._spawnCustomClip={clip:"plantfood3",dur:loopDur,timer:1,elapsed:0,loop:true};
  if(kind==="potato"&&clone.m_framework) {clone.m_framework.m_state=13;clone.armed=false;}
  return clone;
}

export function finishPlantDuplicate(board,clone,kind) {
  if (!clone || !board.plants.includes(clone)) return;
  clone._pfCloneLanded=true; clone.spawnAnimTimer=0;clone._ccSkipBlendOnce=true;
  const fw=clone.m_framework;
  // v93 e03018 / e23210, only after the relocation flag is clear.
  fw?.onShadowOrNetworkDepowered?.(board);
  if(kind==="potato") {
    clone.armed=true;clone.armTimer=0;clone._playedDirtRiseSfx=true;
    const fallback=(/primalpotatomine/i.test(clone.id)?19:10)/30;
    const pam=board._getPam?.("plant",clone.id),rig=globalThis.SolsticeAnimRig;
    const dur=pam?.clips?.plantfood2&&rig?.getClipDuration?rig.getClipDuration(pam,"plantfood2",fallback,{oneShot:true}):fallback;
    clone._spawnCustomClip={clip:"plantfood2",dur,timer:dur,elapsed:0};
    clone._potatomineRecoverTimer=dur;
  }
}
