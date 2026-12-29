import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import {pickNativeGridZombieType} from "./GridItemTent.mjs";

function sample(board,range, fallback) {
  if(typeof range==="number")return nativeLinearFloatRange(board,range,range);
  const min=Number(range?.Min??fallback),max=Number(range?.Max??min);
  return nativeLinearFloatRange(board,min,max);
}
// Native state setter sub_9ceef4: state2 & state4 set now+2;
// state3 chooses InitialPause and initializes both spawn/last-spawn
// timestamps to the same value (0x9cf394/398).
export function setNativeCabinetState(g,state,props=g.props||{},age=Number(g.timer||0),board=g.m_board) {
  if(g.m_cabinetState===state)return;
  g.m_cabinetState=state;
  if(state===2||state===4)g._cabinetStateDeadline=age+2;
  if(state===3)g._cabinetSpawnDeadline=g._cabinetLastSpawnAt=Math.fround(age+sample(board,props.InitialPause,3));
}
export function setNativeCabinetJam(g,active,props=g.props||{},age=Number(g.timer||0),board=g.m_board) {
  g.m_jamActive=Boolean(active);
  if(active&&(g.m_cabinetState===1||g.m_cabinetState===4))setNativeCabinetState(g,2,props,age,board);
  if(!active&&(g.m_cabinetState===2||g.m_cabinetState===3))setNativeCabinetState(g,4,props,age,board);
}
export function stepNativeArcadeCabinet(board,g,props,age=Number(g.timer||0)) {
  if(!Number.isInteger(g.m_cabinetState))g.m_cabinetState=1;
  // GridItemJammable callback v75/v76 reflects the actual stage JamStyle.
  // No implicit jam solely because an Arcade zombie happens to be alive.
  const jam=String(board.activeJam||"");
  const active=Boolean(jam&&jam!=="none"&&jam!=="jam_none"&&jam===String(props.JamStyle||""));
  if(g.m_jamActive!==active)setNativeCabinetJam(g,active,props,age,board);
  g._arcadeActive=g.m_cabinetState===2||g.m_cabinetState===3;
  switch(g.m_cabinetState) {
    case 2:
      if(age>=g._cabinetStateDeadline)setNativeCabinetState(g,3,props,age,board);
      break;
    case 3:
      // 9cf968..9cf99c: deadline, grid col<=8, Board state query
      // ab5ab4 (not setup/cutscene/outro); movement is not an extra veto.
      if(age>=g._cabinetSpawnDeadline&&g.col<=8&&board.mode==="battle"&&board.battlePhase==="playing") {
        const type=pickNativeGridZombieType(props.ZombieTypesToSpawn,board);
        const bx=Number(g.posX??g.boardX??(232+64*g.col))+Number(props.ZombieSpawnPointOffset??-50);
        if(type) {
          board.spawnZombie?.(type,g.row,board._boardToScreenX(bx),false);
          board._playSfx?.("Play_Zomb_Eighties_8Bit_Spawn");
        }
        // 9cfe44/48 stores last spawn now and next deadline now+sampled delay.
        g._cabinetLastSpawnAt=age;
        g._cabinetSpawnDeadline=Math.fround(age+sample(board,props.TimeBetweenSpawns,5));
      }
      break;
    case 4:
      if(age>=g._cabinetStateDeadline)setNativeCabinetState(g,1,props,age,board);
      break;
  }
  // CanMove sub_9cffd8: state2 always locks; state3 locks until elapsed
  // strictly exceeds configured pause after actual spawn (not initial pause).
  const lock=g.m_cabinetState===2?(g._cabinetStateDeadline-age):
    g.m_cabinetState===3&&g._cabinetLastSpawnAt!==g._cabinetSpawnDeadline?
    Number(props.TimeAfterZombieCreationWhereCabinetDoesNotMove??2)-(age-g._cabinetLastSpawnAt):-1;
  g._spawnLockTimer=g._noPushTimer=lock>=0?Math.max(lock,Number.MIN_VALUE):0;
}
