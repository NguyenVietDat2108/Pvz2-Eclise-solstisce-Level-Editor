/** ZombieChickenSubsystem native 0x697dc8 register, 0x697684 update,
 * 0x697b3c spawn. All time comparisons use strict native clock > deadlines. */
import { nativeFloatRange, nativeLinearFloatRange, nativeIntRange } from "../core/NativeRandom.mjs";
import { applySnowieSpawnTeam,snowieOwnerTeam } from "../core/SnowieActionEventSubsystem.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
const f=Math.fround;
function screenX(board,x){const S=syncSharedViewport();return board._h4_boardToScreenX?.(x)??S.LAWN_X+(x-200)*S.BOARD_TO_PX;}
function spawn(board,stream,row,x){
 const z=board.spawnZombie(stream.critterId,row,screenX(board,x),false);
 if(z){applySnowieSpawnTeam(z,stream.team,"zombie");if(stream.propagateHypnosis)board._applyZombieCondition?.(z,23,3.4028234663852886e38);}
 return z;
}
export function startNativeCritterStream(board,z,critterId,props) {
 if(z._critterStreamStarted)return false;
 z._critterStreamStarted=true;
 const pos=zombieGroundPoint(board,z),now=f(board.time??0),team=snowieOwnerTeam(z,"zombie");
 const st={critterId,baseRow:Math.floor((pos.y-160)/76),boardX:Math.trunc(pos.x),team,
   propagateHypnosis:Boolean(board._r4_hasZombieConditionEnum?.(z,23)),
   interval:f(Number(props.ChickeningInterval??.2)),variance:f(Number(props.ChickeningIntervalVariance??.1)),nextAt:now,
   endAt:f(f(now+f(Number(props.ChickeningDuration??2)))+nativeFloatRange(board,0,Number(props.ChickeningDurationVariance??1)))};
 (board._activeCritterStreams??=[]).push(st);
 // At 698150/69823c native uses untruncated source X and consumes each
 // position draw immediately before its child allocation (not both first).
 spawn(board,st,st.baseRow,f(f(pos.x+20)+nativeLinearFloatRange(board,0,30)));
 spawn(board,st,st.baseRow,f(f(pos.x-20)-nativeLinearFloatRange(board,0,30)));
 return true;
}
export function stepNativeCritterStreams(board,rows) {
 const streams=board._activeCritterStreams;if(!Array.isArray(streams))return;
 const now=f(board.time??0);
 for(let i=streams.length-1;i>=0;i--){
  const st=streams[i];if(!st||now>st.endAt){streams.splice(i,1);continue;}
  if(!(now>st.nextAt))continue;
  const row=Math.max(0,Math.min(rows-1,st.baseRow+nativeIntRange(board,0,2)-1));
  spawn(board,st,row,f(f(st.boardX+20)+nativeLinearFloatRange(board,0,30)));
  st.nextAt=f(f(now+st.interval)+nativeFloatRange(board,0,st.variance));
 }
}
