/** Native signed plant cold accumulator 0x9a1078 and DamageInfo
 * temperature decoder 0xa51df0. Stage changes reset to midpoint. */
export function frostUnitsFromDamageFlags(mask) {
  for(const [bit,amount] of [[29,-10],[30,-25],[31,-100],[25,10],[26,25],[27,100],[28,350]]) {
    if(Math.floor(Number(mask||0)/(2**bit))%2===1)return amount;
  }
  return 0;
}
export function setNativeFrostStage(p,stage) {
  stage=Math.max(0,Math.min(3,Math.trunc(Number(stage)||0)));
  p.frostStage=stage;
  p._nativeFrostUnits=stage*100+(stage===0?0:50);
  p.thawProgress=0;
  return stage;
}
export function applyNativeFrostUnits(p,amount) {
  const stage=Math.max(0,Math.min(3,Math.trunc(Number(p.frostStage)||0)));
  let v=Number(p._nativeFrostUnits);
  if(!Number.isFinite(v)||Math.trunc(v/100)!==stage)v=stage===0?0:stage*100+50;
  const n=Math.trunc(Number(amount)||0);
  const rem=Math.trunc(v-stage*100)+n;
  let crossed=false;
  if(n>0) {
    if(rem>=100){v=Math.min(3,stage+Math.trunc(rem/100))*100+50;crossed=true;}
    else v=Math.min(350,Math.fround(v+n));
  } else {
    if(rem<=0){v=Math.max(0,stage-Math.trunc((100-rem)/100))*100+50;crossed=true;}
    else v=Math.max(50,Math.fround(v+n));
  }
  p._nativeFrostUnits=v;
  p.frostStage=Math.trunc(v/100);
  if(crossed)p.thawProgress=0;
  return p.frostStage;
}
export function applyNativePlantTemperature(board,p,amount) {
  if(!p||!amount)return p?.frostStage||0;
  if(amount>0&&(board._isFrostImmunePlant?.(p.id)||board.frostExcludeSet?.has(String(p.id).toLowerCase())))return p.frostStage||0;
  const stage=applyNativeFrostUnits(p,amount);
  if(stage===3) {
    const ice=board._h2_ensureGridIndex?.()?.plantIceBlockMeta;
    if(ice&&!board.gridItems.some(g=>g.col===p.col&&g.row===p.row&&String(g.id).toLowerCase()===ice.lowId))
      board.spawnGridItem(ice.id,p.col,p.row);
  }
  return stage;
}
