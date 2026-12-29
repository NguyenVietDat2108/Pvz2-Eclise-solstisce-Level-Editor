// 86de30 selects live-object bucket 0x49 via 11beef0/14ea0e8.
// 14edb24 inserts at the live-list front; 14e9910 snapshots that list
// in linked order. It is NOT address sorting or grid-cell order.
const registries=new WeakMap();
function registry(board){
  let state=registries.get(board);
  if(!state){state={clock:0,ordinals:new WeakMap()};registries.set(board,state);}
  return state;
}
export function noteNativeGridBirth(board,item){
  if(!board||!item)return;
  const state=registry(board);
  if(!state.ordinals.has(item))state.ordinals.set(item,++state.clock);
}
export function nativeGridRegistryOrder(board){
  const state=registry(board);
  const items=[...new Set([...(board.gridItems??[]),...(board.offLawnItems??[]).map(e=>e.item)].filter(Boolean))];
  // Reconcile direct/editor fixture insertions. Runtime actors are noted
  // at adoption, before cross-array interleaving can be lost.
  for(const item of items)noteNativeGridBirth(board,item);
  return items.sort((a,b)=>state.ordinals.get(b)-state.ordinals.get(a));
}
