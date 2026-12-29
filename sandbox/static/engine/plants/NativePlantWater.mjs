import { getGridMeta } from "../core/UpdateCaches.mjs";
const f=Math.fround;
// Snowie 0x82890 replaces Plant v18 (0x127b7f0) for CanSink=true
// with Guacodile framework v66 (0xdf9110): not on a Lily Pad grid.
// This is a render/submersion query, NOT the rising tide's death check.
export function nativeExtraPlantCanSink(board,p){
 if(!(p?.extraProps?.CanSink??p?.extraProps?.canSink))return false;
 if((board.plants??[]).some(q=>q!==p&&q.isPad&&q.hp>0&&q.col===p.col&&q.row===p.row))return false;
 return !(board.gridItems??[]).some(g=>{
   if(!g||g.hp<=0||g.col!==p.col||g.row!==p.row)return false;
   const m=getGridMeta(board,g);
   return String(g.id).toLowerCase()==="lilypad"||m?.isLilyPad||m?.gridClass==="GridItemLilyPad"||m?.classChain?.includes("GridItemLilyPad");
 });
}
// RealObject v19 (0x10b0540) gates on v18 + water region, v32 (0x10b0454)
// computes depth*percent*collision rect height. Tide region v16 (0x80d9a8)
// uses board +0x70 dropoff and easing curve5 (smoothstep); Snowie
// 0x877e8 substitutes authored SinkDistance for framework v67.
export function nativeExtraPlantTideLowering(board,p,footX,pxPerBU){
 if(!nativeExtraPlantCanSink(board,p)||!Number.isFinite(board._tideSeaEdgeX)||p.isPad||p.relocating)return 0;
 const delta=f((footX-board._tideSeaEdgeX)/pxPerBU);
 if(!(delta>0))return 0;
 const sheet=(board.catalog?.propertySheets??[]).find(e=>e?.id==="DefaultBoardProps")?.obb?.objdata??{};
 const drop=f(sheet.MaxTideDropoffDistance??300);
 const u=Math.abs(drop)<f(.001)?1:f(delta/drop);
 const depth=u<=0?0:u>=1?1:f(f(f(3*u)*u)-f(f(f(2*u)*u)*u));
 const pct=f(p.extraProps.SinkDistance??p.extraProps.sinkDistance??0);
 const h=board._getPlantCollisionRectBoard(p).mHeight;
 return f(f(depth*f(pct*h))*pxPerBU);
}
