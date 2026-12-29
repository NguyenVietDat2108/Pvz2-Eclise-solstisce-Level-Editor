import {setNativePlantCollisionPassThrough} from "../plants/NativePlantCollisionByte.mjs";
/** JoustGameModule a64988/a6499c/a64994, message bus subscriptions.
 * Only this narrow LastStand plant-lock lifecycle is represented; no
 * implicit Joust scoring, PvP, league or wave-loop emulation.
 */
import { nativePlantIsLilyPad } from "../plants/NativePlantTargeting.mjs";
const states=new WeakMap();
function moduleFor(board){
 return board?.state?.runtimeModules?.find(m=>m.objclass==="JoustGameModuleProperties"||
   m.classChain?.includes("JoustGameModuleProperties"))??null;
}
export function beginNativeJoustPlantLocks(board){
 const mod=moduleFor(board);
 if(!mod)return null;
 let state=states.get(board);
 if(!state||state.stateRef!==board.state){
  for(const p of state?.m_lockedPlants??[])setNativePlantCollisionPassThrough(p,false);
  state={stateRef:board.state,m_waitingForLastStand:true,m_lockedPlants:[],lockedOnce:false};
  states.set(board,state);
 }
 // a6499c is explicitly one-shot (+27). Query a64c8c uses [0,0,9,5]
 // and mask1 (Plant entity), not a generic newly planted actor list.
 if(!state.lockedOnce){
  state.lockedOnce=true;
  for(const p of board.plants??[]){
   if(!p||p.hp<=0||p.removed||nativePlantIsLilyPad(board,p)||
     p.col<0||p.col>=9||p.row<0||p.row>=5)continue;
   setNativePlantCollisionPassThrough(p,true);
   state.m_lockedPlants.push(p);
  }
 }
 return state;
}
export function endNativeJoustPlantLocks(board){
 const state=states.get(board);
 if(!state)return;
 // a64994 clears waiting flag and a64b38 resolves weak list, clears
 // byte129 on those actors, then empties the list.
 state.m_waitingForLastStand=false;
 for(const p of state.m_lockedPlants)setNativePlantCollisionPassThrough(p,false);
 state.m_lockedPlants.length=0;
}

export function resetNativeJoustPlantLocks(board){
 endNativeJoustPlantLocks(board);states.delete(board);
}
