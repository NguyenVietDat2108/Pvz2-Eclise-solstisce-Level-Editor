import {hasNativeScriptPlayback,stepNativeScriptPlayback} from "../anim/NativeScriptPlayback.mjs";
import { execSnowieActorAction } from "../projectiles/ProjectilePipeline.mjs";

// These are Snowie script commands, not PlantFramework attack callbacks.
// Native use_action/attack/etc. keep their existing class-owned routing.
const SCRIPT_COMMANDS=new Set(["transform","spawn_zombie","spawn_plant","spawn_grid","spawn_griditem","spawn_creature","spawn_collectable","spawn_projectile","die","destroy","play_anim","loop_anim","set_anim_prefix","remove_anim_prefix","use_action_with_index","add_state","remove_state","add_global_state","remove_global_state","set_sky_collectable","disable_sundropper","enable_sundropper"]);
const COMMAND_CLIPS=new WeakMap();

function scriptClips(pam,api){
  let clips=COMMAND_CLIPS.get(pam);
  if(clips)return clips;
  clips=new Map();
  for(const clip of Object.keys(pam.clips||{})){
    const events=api.getClipCommandEvents(pam,clip)?.filter(ev=>SCRIPT_COMMANDS.has(String(ev.cmd).toLowerCase()))||[];
    if(events.length)clips.set(clip,events);
  }
  COMMAND_CLIPS.set(pam,clips);
  return clips;
}

// Actual PACKAGES PlantType PopAnim binding. Raw 30fps dummy PAM has
// attack label at absolute frame 4; transform is on that SAME frame,
// i.e. relative frame 0, and guarded by Include. The separately present
// EGG_RAPS_SPAWNER.PAM is not the currently bound resource.
function unloadedResourceEvents(p,sim){
  const type=p.obb?.type?.objdata||sim.plantMap?.get(String(p.id).toLowerCase())?.obb?.type?.objdata;
  if(String(type?.PopAnim).toUpperCase()!=="POPANIM_ZOMBIE_ZOMBIE_DUMMY_TUMBLEWEED"||(p.instantFuse||0)<=0||String(p.attackClipKey||"attack")!=="attack")return null;
  return {clip:"attack",t:p.instantElapsed||0,events:[{timeSec:0,cmd:"transform",arg:"TransformArgs[Zombie, beghouled_armor1], Team:Zombie, Include[egg_raps_spawner]"}]};
}

// Called during simulation, before generic instant expiration; never in
// drawing. Cursor uses clip-relative command timing, not the global clock.
export function stepPlantSnowiePamEvents(sim,p,dt,initialOnly=false){
  if(!p||p.hp<=0||!sim.plants.includes(p)||sim.mode!=="battle"||(sim.battlePhase||"playing")!=="playing"||(p.frostStage||0)>=3)return false;
  const api=globalThis.SolsticeAnimRig,pam=sim._getPam?.("plant",p.id),playback=p._snowiePlantPamPlayback;
  if(playback&&hasNativeScriptPlayback(pam,playback.clip,api)){
    stepNativeScriptPlayback(sim,p,playback,pam,dt,{
      initialOnly,current:()=>p._snowiePlantPamPlayback===playback&&sim.plants.includes(p),
      position:t=>{playback.time=t;if(p.m_animRig?.m_curClip===playback.clip)p.m_animRig.m_curTime=t;},
      dispatch:(cmd,arg)=>{
        const name=String(cmd).toLowerCase();
        if(SCRIPT_COMMANDS.has(name))execSnowieActorAction(sim,p,"plant",name,arg||"");
      }
    });
    return !sim.plants.includes(p);
  }
  let clip,t,events,loop=false,duration=0;
  if(pam?.clips&&api?.getClipCommandEvents){
    const all=scriptClips(pam,api);
    if(playback){
      clip=playback.clip;loop=Boolean(playback.loop);
      const stop=api.getClipDuration(pam,clip,0,{oneShot:!loop});
      playback.elapsed=(playback.elapsed??playback.time??0)+dt;
      if(!loop)playback.elapsed=Math.min(playback.elapsed,stop);
      t=playback.elapsed;
      playback.time=loop&&stop>0?t%stop:t;
    }else{
      if(!all.size)return false;
      const sel=api.selectPlantClipAndTime(sim,p,pam);
      clip=sel.clip;t=Number(sel.t)||0;
      if((p.instantFuse||0)>0)t+=dt;
      else loop=Boolean(sel.forceLoop||/^idle|^loop|idle$|_loop$/.test(String(clip)));
    }
    events=all.get(clip)||api.getClipCommandEvents(pam,clip)?.filter(ev=>SCRIPT_COMMANDS.has(String(ev.cmd).toLowerCase()))||[];
    if(loop)duration=api.getClipDuration(pam,clip,0);
  }else{
    const exact=unloadedResourceEvents(p,sim);
    if(!exact)return false;
    ({clip,t,events}=exact);t+=dt;
  }
  let cursor=p._snowiePlantPamCursor;
  if(!cursor||cursor.clip!==clip||cursor.playback!==playback||t<cursor.t){
    // Non-script idle clocks can already include an arbitrary visual phase
    // or setup time at first observation. Do not replay historical loops.
    const initial=loop&&duration>0&&!playback?Math.max(0,Math.floor(Math.max(0,t-dt)/duration))*duration-1e-7:-1;
    cursor={clip,playback,t:initial};p._snowiePlantPamCursor=cursor;
  }
  const prev=cursor.t;
  cursor.t=t;
  // Also retain cursor when switching through clips without commands.
  if(!events.length)return false;
  const firstCycle=loop&&duration>0?Math.max(0,Math.floor(prev/duration)):0,lastCycle=loop&&duration>0?Math.floor(t/duration):0;
  for(let cycle=firstCycle;cycle<=lastCycle;cycle++)for(const ev of events){
    const when=Number(ev.timeSec||0)+cycle*duration;
    if(when<=prev||when>t+1e-7)continue;
    if(execSnowieActorAction(sim,p,"plant",String(ev.cmd).toLowerCase(),ev.arg||""))return true;
    // Script playback switches invalidate remaining events from old clip.
    if(p._snowiePlantPamPlayback!==playback)return false;
  }
  return !sim.plants.includes(p);
}
