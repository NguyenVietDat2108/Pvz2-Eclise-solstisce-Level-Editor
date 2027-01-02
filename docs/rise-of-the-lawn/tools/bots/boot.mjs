import fs from "node:fs";
const R="/home/claude/pvz2-eclise-solstisce-level-editor/sandbox";
const L=await import(R+"/tests/_live_boot.mjs");
globalThis.window.SolsticeSchemaInspector??={getSchema:()=>({classes:{}})};
export const {Board,stepBoard,element,LAWN_X,CELL_W}=L;
export const catalog=JSON.parse(fs.readFileSync("/home/claude/catalog.json","utf8"));
export const load=p=>JSON.parse(fs.readFileSync(p,"utf8"));
export function board(statePath,opt={}){
  const b=new Board(element(),catalog); const st=load(statePath);
  b.mode="battle"; b.resetWithState(st); return b;
}
export function play(statePath){
  const b=board(statePath);
  b._nativeBattleStartTime=Math.fround(b.animTime||0); b.battlePhase="playing"; b.streetPreviewZombies=[]; b.paused=false;
  b.cameraX=b.battleCamX;
  return b;
}
