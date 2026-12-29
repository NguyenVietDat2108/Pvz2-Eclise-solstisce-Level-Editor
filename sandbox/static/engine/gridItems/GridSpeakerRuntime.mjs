import { syncSharedViewport } from "../core/ViewportState.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";

// d9cb10 -> d9cb78, literal 0x1bf3421: ZombossSpeakerShockWaveDefault.
// d9cd08..d9cd6c adds ShockWaveSpawnOffset to x,y-z and sets team mask 3.
export function launchZombossSpeakerShockWave(board,g,props=g.props||{}) {
  const alias="ZombossSpeakerShockWaveDefault";
  const spec=board._h2_buildProjectileSpec?.(alias);
  const def=board._h3_resolveProjectileDef?.(alias);
  if (!spec || !def || !board._makeProjectileFromPlant) return null;
  const {LAWN_X,LAWN_Y,CELL_H,BOARD_TO_PX,ROWS}=syncSharedViewport();
  const yScale=CELL_H/76;
  const offset=props.ShockWaveSpawnOffset||{};
  const bx=Number(g.posX??g.boardX??(232+64*g.col))+Number(offset.x??0);
  const by=Number(g.posY??g.boardY??(222+76*g.row))-Number(g.posZ??g.boardZ??0)+Number(offset.y??0);
  const sx=LAWN_X+(bx-200)*BOARD_TO_PX,sy=LAWN_Y+(by-160)*yScale;
  const row=Math.max(0,Math.min(ROWS-1,Math.floor((by-160)/76)));
  const v=def.getField("InitialVelocity")||[],a=def.getField("InitialAcceleration")||[];
  // Float range interpolation supports negative endpoint order in this sheet.
  const sample=r=>typeof r==="number"?r:(Number(r?.Min??0)+Math.random()*(Number(r?.Max??r?.Min??0)-Number(r?.Min??0)));
  const vx=sample(v[0])*BOARD_TO_PX,vy=sample(v[1])*yScale,vz=sample(v[2])*yScale;
  const pr=board._makeProjectileFromPlant(null,sx,sy,row,vx,vy,1,{...spec,_noAutoScatter:true,_groundY:sy,_zHeight:0});
  Object.assign(pr,{x:sx,startX:sx,y:sy,startY:sy,groundY:sy,zHeight:0,zHeightPx:0,
    vx,vy,vz,ax:sample(a[0])*BOARD_TO_PX,ay:sample(a[1])*yScale,az:sample(a[2])*yScale,
    _offLawnNativeActor:true,dualTeamShot:true,enemyShot:false,m_teamFlags:3,teamFlags:3,
    mirrored:false,authoredLeft:true,ownerGridItem:g});
  board.projectiles.push(pr);
  return pr;
}

// Native Speaker slot72 state4 (d9c2d0 -> d9c568 -> d9b5bc) performs
// the immediate type-mask1 plant query over the two preceding columns.
// d9b628 loads signed SonicDamageAmount, d9b70c exempts phatbeet,
// d9b71c requires positive HP, d9b72c excludes protected/PF plants.
export function damageSpeakerAdjacentPlants(board,g,props=g.props||{}) {
  const dmg=Number(props.SonicDamageAmount??0);
  const left=Math.max(0,g.col-2);
  for(const p of [...(board.plants||[])]) {
    if(!p||p.hp<=0||isGridBackedPlant(p)||p.row!==g.row||p.col<left||p.col>=g.col) continue;
    if(String(p.typeName||p.id||"").toLowerCase()==="phatbeet"||p.pfTimer>0||p.m_framework?.isPlantUntargetableLow?.()) continue;
    board._damagePlantFromEat?.(null,p,dmg);
  }
}

// Actual 30fps stock speaker PAM: flash 36..STOP136; use_action and
// PlaySample at 131, blast 137..STOP143 and kick PlaySample at 137.
export function stepZombossSpeakerFlash(board,g,props,dt) {
  const pam=g.popAnim&&board._getPam?.("popanim",g.popAnim);
  const start=pam?.labels?.find(([,n])=>n==="flash")?.[0]??36;
  const stop=pam?.stopFrames?.find(f=>f>=start)??136;
  const fps=Number(pam?.mainSpriteFps??pam?.fps??30);
  const use=Object.entries(pam?.frameCommands||{}).find(([f,cmds])=>Number(f)>=start&&Number(f)<=stop&&cmds.some(c=>c[0]==="use_action"));
  const useFrame=use?Number(use[0]):131;
  const old=Number(g._speakerFlashElapsed||0),now=old+dt;
  if(old<(useFrame-start)/fps&&now>=(useFrame-start)/fps) {
    launchZombossSpeakerShockWave(board,g,props);
    board._playSfx?.("Play_Zomb_Zomboss_Eighties_SpeakerCabinet_Flash",g.col);
  }
  g._speakerFlashElapsed=now;
  const remaining=(stop-start)/fps-now;
  g._speakerFlashTimer=Math.max(0,remaining);
  if(remaining<=0) {
    // Reflection onFlashEnded @ d9c0d0 binds d9ce48 (state2).
    // Flash does not enter blast: the projectile was already launched.
    g.playSpeakerStateAnimation?.(2,board);

  }
}
