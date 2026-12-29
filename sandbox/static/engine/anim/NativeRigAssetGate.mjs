// In the APK, animation definitions exist before actor rig callbacks
// can select labels or consume gameplay MT words. The web editor fetches
// definitions asynchronously. Resolve the reachable *authored* actor
// graph (including Snowie commands inside nested PAMs) before advancing
// battle clocks. Atlas pixels and unrelated preview/art assets are not
// prerequisites; genuinely unavailable definitions are diagnostic.
import {parseSnowieActionArgs} from "../core/SnowieActionEventSubsystem.mjs";

const generations=new WeakMap();
const namespaces={zombietypes:"zombie",planttypes:"plant",griditemtypes:"grid",projectiletypes:"projectile",
  creaturetypes:"creature",collectabletypes:"collectable",effectobjecttypes:"effect"};
const scriptKinds={spawn_zombie:"zombie",spawn_plant:"plant",spawn_grid:"grid",spawn_griditem:"grid",
  spawn_projectile:"projectile",spawn_creature:"creature",spawn_collectable:"collectable"};
const namedFieldKinds={zombietype:"zombie",zombieid:"zombie",planttype:"plant",plantid:"plant",griditemtype:"grid",gridtype:"grid",
  projectiletype:"projectile",projectileid:"projectile",creaturetype:"creature",collectabletype:"collectable",effectobjecttype:"effect"};

function dictionaryGet(dict,key){
  if(dict?.get)return dict.get(key);
  if(!dict||typeof dict!=="object")return undefined;
  return dict[key]??Object.entries(dict).find(([k])=>k.toLowerCase()===key)?.[1];
}
function actorRecord(board,kind,id){
  if(kind==="zombie"||kind==="plant"||kind==="grid")return board[kind+"Map"]?.get(id);
  if(kind==="projectile")return dictionaryGet(board.projectileCatalog??board.catalog?.projectiles,id)??board.engineProjectilesMap?.get(id);
  if(kind==="creature"||kind==="collectable"||kind==="effect")return dictionaryGet(board[kind+"Map"]??board.catalog?.[kind+"s"],id);
  return undefined;
}
function cacheKey(board,kind,id){
  const original=kind==="popanim"?String(id).toUpperCase():String(id).toLowerCase();
  const resolved=kind==="zombie"?String(board.zombieMap?.get(original)?.assetId||original).toLowerCase():original;
  return kind+":"+resolved;
}
function typedRef(val){
  const m=/^RTID\(([^@)]+)@([^()]+)\)$/i.exec(String(val||""));
  if(!m)return null;
  const namespace=m[2].toLowerCase(),kind=namespaces[namespace];
  return {id:m[1],kind,namespace};
}
function scanScript(command,raw,add){
  const name=String(command||"").toLowerCase(),kind=scriptKinds[name];
  if(!kind&&name!=="transform")return;
  const args=parseSnowieActionArgs(raw);
  if(name==="transform"){
    const a=args.get("TransformArgs");
    if(!Array.isArray(a)||a.length<2)return;
    const k=String(a[0]).toLowerCase();
    if(["zombie","plant","grid","griditem","projectile","creature","collectable"].includes(k))add(k==="griditem"?"grid":k,a[1]);
  }else if(typeof args.get("Type")==="string")add(kind,args.get("Type"));
}
function scanDescriptor(board,root,add,knownWave=false){
  const seen=new WeakSet(),aux=new Set();
  function visit(v,key){
    if(typeof v==="string"){
      const ref=typedRef(v);
      if(ref){
        if(ref.kind)add(ref.kind,ref.id);
        else if(ref.namespace==="currentlevel"){
          for(const k of ["zombie","plant","grid","projectile"])if(actorRecord(board,k,ref.id.toLowerCase()))add(k,ref.id);
        }else if(ref.namespace==="zombieactions"||ref.namespace==="zombieactiondefinitions"||ref.namespace==="propertysheets"){
          const low=ref.id.toLowerCase(),k=ref.namespace+":"+low;
          if(!aux.has(k)){
            aux.add(k);
            // Adapted local definitions are included; only follow a
            // genuinely resolved authored record, not an inferred type.
            const record=dictionaryGet(board._levelZombieActions,low)??dictionaryGet(board.catalog?.zombieActions,low);
            if(record)visit(record,"");
          }
        }
        return;
      }
      const low=v.toLowerCase(),k=namedFieldKinds[String(key).toLowerCase()];
      if(k&&actorRecord(board,k,low))add(k,v);
      // Some editor wave actions carry a plain zombie alias instead of
      // an RTID. This is the existing recognized wave representation.
      if(knownWave&&board.zombieMap?.has(low))add("zombie",v);
      // A declared projectile/effect PAM can itself have action commands.
      if(/^POPANIM_/i.test(v)&&/^(?:AttachedPAM|ImpactPAM|EndingPAM|SpawnPAM|EffectPAM|popanimId)$/i.test(key))add("popanim",v);
      return;
    }
    if(!v||typeof v!=="object"||seen.has(v))return;
    if(!Array.isArray(v)&&Object.getPrototypeOf(v)!==Object.prototype&&Object.getPrototypeOf(v)!==null)return;
    seen.add(v);
    if(typeof (v.ActionType??v.actionType)==="string")scanScript(v.ActionType??v.actionType,v.ActionArgs??v.actionArgs,add);
    for(const [k,x] of Object.entries(v)){
      if(/^RTID\(/i.test(k))visit(k,"");
      visit(x,Array.isArray(v)?key:k);
    }
  }
  visit(root,"");
}
function scanPam(pam,add){
  const raw=pam?.nativeSpritePlayback?.defs;
  if(Array.isArray(raw)){
    for(const d of raw)for(const row of Object.values(d.commands||{}))
      for(const [cmd,arg] of row)scanScript(cmd,arg,add);
  }else if(pam?.frameCommands){
    for(const row of Object.values(pam.frameCommands))for(const [cmd,arg] of row)scanScript(cmd,arg,add);
  }else{
    for(const clip of Object.values(pam?.clips||{}))for(const e of clip.events||[]){
      if(Array.isArray(e))scanScript(e[2],e[3],add);
      else scanScript(e.cmd,e.arg,add);
    }
  }
}

export function nativeRigAssetsReady(board){
  if(!board?._pamCache||typeof board._getPam!=="function")return true;
  const generation=board._loopGeneration;
  let state=generations.get(board);
  if(!state||state.generation!==generation||state.waves!==board.runtimeWaves||state.zombies!==board.zombieMap||state.grids!==board.gridMap){
    state={generation,waves:board.runtimeWaves,zombies:board.zombieMap,grids:board.gridMap,known:new Map(),settled:new Map(),records:new WeakSet()};
    generations.set(board,state);
    const add=(kind,id)=>addRef(board,state,kind,id);
    scanDescriptor(board,board.runtimeWaves,add,true);
    scanDescriptor(board,board.state?.waveConfig?.escalation,add,true);
  }
  const add=(kind,id)=>addRef(board,state,kind,id);
  for(const p of board.seedPackets||[])if(p?.id&&board.plantMap?.has(String(p.id).toLowerCase()))add("plant",p.id);
  for(const p of board.plants||[])if(p?.hp>0)add("plant",p.id);
  for(const z of board.zombies||[])if(z?.hp>0||z?.dying||z?.bleedingOut)add("zombie",z.id||z.assetId);
  for(const z of board.dyingZombies||[])add("zombie",z?.id||z?.assetId);
  for(const g of board.gridItems||[])if(g?.hp>0)add("grid",g.id);
  const pending=new Set(),missing=new Set();
  // Map iteration visits newly discovered references in the same pass.
  // Scan each distinct actor descriptor even if it shares another actor's
  // PAM asset. The definition is fetched only once per cache key.
  for(const [key,{kind,id}] of state.known){
    if(state.settled.has(key)){
      const reason=state.settled.get(key);if(reason)missing.add(reason);
      continue;
    }
    const rec=actorRecord(board,kind,String(id).toLowerCase());
    if(rec&&typeof rec==="object"&&!state.records.has(rec)){
      state.records.add(rec);
      scanDescriptor(board,rec,add);
    }
    const cache=cacheKey(board,kind,id),pam=board._getPam(kind,id,true);
    if(pam){
      scanPam(pam,add);
      state.settled.set(key,null);
      continue;
    }
    const cached=board._pamCache.get(cache);
    if(cached?.loading)pending.add(cache);
    else if(cached&&!cached.ok){missing.add(cache);state.settled.set(key,cache);}
  }
  board.nativeRigAssetStatus={pending:[...pending],missing:[...missing]};
  return pending.size===0;
}
function addRef(board,state,kind,id){
  if(!id||!kind)return;
  let v=kind==="popanim"?String(id).toUpperCase():String(id).toLowerCase();
  const rec=actorRecord(board,kind,v);
  if(rec?.id&&kind!=="popanim")v=String(rec.id).toLowerCase();
  const key=kind+":"+v;
  if(!state.known.has(key))state.known.set(key,{kind,id:v});
}
