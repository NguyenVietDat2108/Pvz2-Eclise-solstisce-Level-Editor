import {play,stepBoard} from "./boot.mjs"; export {play,stepBoard};
export const E="/home/claude/pvz2-eclise-solstisce-level-editor/sandbox/static/engine/";
export const {tapOffLawnObjective}=await import(E+"board/OffLawnObjective.mjs");
export const {syncSharedViewport}=await import(E+"core/ViewportState.mjs");
export const step=(b,s,dt=1/60)=>{for(let t=0;t<s-1e-9;t+=dt)stepBoard(b,dt);};
export const tap=b=>{const S=syncSharedViewport();const s=b.offLawnShooters[0];if(!s)return false;return tapOffLawnObjective(b,S.LAWN_X+(s.hit.x+20-200)*S.BOARD_TO_PX,S.LAWN_Y+(s.hit.y+20-160)*(S.CELL_H/76));};
export const G=b=>[...(b._snowieActionEventSubsystem?.global||[])];
