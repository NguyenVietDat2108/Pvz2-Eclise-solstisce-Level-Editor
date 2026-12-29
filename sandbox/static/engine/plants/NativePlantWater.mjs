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

// Snowie WaterProps lookup 0x7f8c0 requests RTID(WaterProps@PropertySheets).
// Missing sheet/omitted members have constructor zeros/false, not a LibProps
// toggle or an invented amplitude. 0x854ec Plant Draw and 0x85664 GridItem
// offset hook use TimeMgr+0x24 PLUS Board+0x120 (battle-start timestamp:
// Board ctor a9a870 clears, aab118 copies the current time).
export function nativeWaterProperties(board){
 const entry=(board?.catalog?.propertySheets??[]).find(e=>e?.id==="WaterProps"||e?.obb?.aliases?.includes("WaterProps"));
 return entry?.obb?.objdata??entry?.objdata??null;
}
export function nativeWaterBobAmplitudeAt(board,col,row,props=nativeWaterProperties(board)){
 if(!props?.BobbingEnabled)return 0;
 const speed=f(Number(props.BobbingSpeed??0)),amp=f(Number(props.BobbingAmplitude??0));
 const now=f(Number(board.animTime??board.time??0));
 const start=f(Number(board._nativeBattleStartTime??0));
 const phase=f(speed*f(f(f(now+start)+f(f(col)*f(.31)))+f(f(row)*f(.77))));
 const frac=f(phase-Math.floor(phase));
 // Native curve14 0x7ca7d4: .5*(1+sinf(f(2pi*frac))); retain the
 // subsequent intermediate f32 steps of hook, including .5 cancellation.
 const ease=f(f(f(Math.sin(f(frac*f(2*Math.PI))))+1)*.5);
 const halfWave=f(ease-.5);
 return f(amp*f(halfWave+halfWave));
}
function nativeWaterRegionAt(board,entity,col,row){
 // Native helper ae93c -> aade34 queries region type2 at the position.
 // The sandbox represents its TideWater region by a fractional tideCol.
 if(Number.isFinite(board?.tideCol)){
  const x=entity?.worldX!=null&&typeof board._screenToBoardX==="function"?
    Number(board._screenToBoardX(entity.worldX)):232+64*Number(col);
  return x>=200+64*board.tideCol&&board.tideCol<Number(board.COLS??9);
 }
 return typeof board?.isWaterCell==="function"&&board.isWaterCell(col,row);
}
// Plant draw hook modifies position.y temporarily and restores it after draw.
// Native missing ExtraProps record allows bob; present CanBob=false denies.
export function nativePlantWaterBobBU(board,p){
 if((p?.extraProps?.CanBob??p?.extraProps?.canBob)===false)return 0;
 const props=nativeWaterProperties(board);if(!props?.BobbingEnabled)return 0;
 const x=p.worldX!=null&&typeof board._screenToBoardX==="function"?Number(board._screenToBoardX(p.worldX)):232+64*Number(p.col??0);
 const col=Math.floor(f(f(x-200)*f(1/64)));
 const row=Math.floor(Number(p._relocRowPos??p.cartRef?.rowPos??p.row??0)+(62/76));
 if(!nativeWaterRegionAt(board,p,col,row))return 0;
 return nativeWaterBobAmplitudeAt(board,col,row,props);
}
// GridItemAnimation offset hook RTTI check specifically GridItemLilyPad
// (85694 -> dedbfc -> slot4). No general gravestone bob. Hook subtracts
// the same wave from PopAnimRenderOffset.y, hence the render moves down.
export function nativeLilyPadWaterBobBU(board,g){
 const props=nativeWaterProperties(board);if(!props?.BobbingEnabled)return 0;
 const m=getGridMeta(board,g);
 if(!(String(g?.id).toLowerCase()==="lilypad"||g?.className==="GridItemLilyPad"||g?.gridClass==="GridItemLilyPad"||
     m?.isLilyPad||m?.gridClass==="GridItemLilyPad"||m?.classChain?.includes("GridItemLilyPad")))return 0;
 const col=Number(g.m_gridCol??g.col??0),row=Number(g.m_gridRow??g.row??0);
 if(!nativeWaterRegionAt(board,g,col,row))return 0;
 return nativeWaterBobAmplitudeAt(board,col,row,props);
}
