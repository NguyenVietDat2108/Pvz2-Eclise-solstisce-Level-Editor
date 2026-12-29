import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";

// d9cb10 -> d9cb78, literal 0x1bf3421: ZombossSpeakerShockWaveDefault.
// d9cd08..d9cd6c adds ShockWaveSpawnOffset to x,y-z and sets team mask 3.
export function launchZombossSpeakerShockWave(board,g,props=g.props||{}) {
  const alias="ZombossSpeakerShockWaveDefault",offset=props.ShockWaveSpawnOffset??{};
  const f=Math.fround;
  // d9cd38..d9cd54: x+offset.x, y-z+offset.y, z=0, owner=null.
  // 0xaae5b4 performs the native 16 constructor draws before team flags3
  // are assigned at d9cd6c. Never resample velocity separately.
  const bx=f(Number(g.posX??g.boardX??(232+64*g.col))+Number(offset.x??0));
  const by=f(f(Number(g.posY??g.boardY??(222+76*g.row))-Number(g.posZ??g.boardZ??0))+Number(offset.y??0));
  const pr=spawnNativeProjectileFromSheet(board,alias,{x:bx,y:by,z:0},null,{team:3});
  if(!pr)return null;
  Object.assign(pr,{dualTeamShot:true,teamFlags:3,ownerGridItem:g,_offLawnNativeActor:true});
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

// d9ac18 calls native v72 state1 and clears actor flag bit2. Expose this
// nonvirtual helper independently, since promoted live objects contain only
// generated vtable-bound methods.
export function startNativeBossSpeakerDrop(board,speaker){
  if(!speaker)return;
  speaker.m_flags28&=~4;
  speaker._speakerDropElapsed=0;speaker.spawnElapsed=0;speaker._landedImpactTriggered=false;speaker._speakerDropSound=false;
  const pam=board?._getPam?.("popanim",speaker.popAnim||"POPANIM_EFFECTS_80S_SPEAKER"),api=globalThis.SolsticeAnimRig;
  speaker._speakerDropPam=pam;
  speaker._speakerDropHitSec=api?.hasClip?.(pam,"drop")?api.getClipEventTime(pam,"drop",["hit_ground"],NaN):8/30;
  speaker._speakerDropStopSec=nativePamStopSpan(pam,"drop",21);
  speaker.playSpeakerStateAnimation?.(1,board);
  speaker._nativeHazardPose={clip:"drop",time:0,oneShot:true};
}
