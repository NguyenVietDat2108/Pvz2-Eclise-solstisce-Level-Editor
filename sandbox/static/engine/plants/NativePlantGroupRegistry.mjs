// PlantGroupSubsystem 12a7390/12a7438: lazy per-cell group birth.
// Native range query mask32 walks bucket47; 14edb24 inserts the
// new live node at linked-list FRONT; 14e9910 iterates next (+8).
const records=new WeakMap();
const key=p=>p.col+":"+p.row;
function actualPlant(p){
 return !!p&&p.hp>0&&!p.removed&&!p._relocation?.flingOffBoard&&String(p.id??"").toLowerCase()!=="lilypad"&&
    !p.frameworkChain?.includes("PlantLilyPad");
}
function stateFor(board){
 let state=records.get(board);
 if(!state||state.plantsRef!==board.plants){
  state={plantsRef:board.plants,clock:0,groups:new Map()};
  records.set(board,state);
 }
 return state;
}
// Called at the actual Plant spawn, before array layer order can
// be mistaken for native group registry order.
export function noteNativePlantGroupBirth(board,p){
 if(!board||!actualPlant(p))return;
 const state=stateFor(board),k=key(p);
 if(!state.groups.has(k))state.groups.set(k,++state.clock);
}
// Reconcile older relocation/direct-removal adapters that mutate
// the array instead of using PlantGroupSubsystem directly.
export function nativePlantGroupRegistryOrder(board){
 const state=stateFor(board),active=new Set();
 for(const p of board.plants??[])if(actualPlant(p)){
  const k=key(p);active.add(k);
  if(!state.groups.has(k))state.groups.set(k,++state.clock);
 }
 for(const k of state.groups.keys())if(!active.has(k))state.groups.delete(k);
 return state.groups;
}
