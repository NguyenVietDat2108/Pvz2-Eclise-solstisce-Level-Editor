// In the APK, the animation definition is loaded before the rig can
// choose a label; the web editor fetches it asynchronously. Avoid
// running extra gameplay/MT draws while a known simulation asset is
// still arriving. Atlas pixels and unrelated/presentation assets are
// NOT prerequisites. A genuinely missing definition is diagnostic,
// not a reason to freeze the level forever.
const generations=new WeakMap();
function waveTypes(board){
  const ids=new Set(),seen=new WeakSet();
  function visit(v){
    if(typeof v==="string"){
      const raw=/^RTID\(([^@)]+)@ZombieTypes\)$/i.exec(v)?.[1]??v;
      const id=raw.toLowerCase();
      if(board.zombieMap?.has(id))ids.add(id);
      return;
    }
    if(!v||typeof v!=="object"||seen.has(v))return;
    if(!Array.isArray(v)&&Object.getPrototypeOf(v)!==Object.prototype)return;
    seen.add(v);
    for(const x of Object.values(v))visit(x);
  }
  visit(board.runtimeWaves);visit(board.state?.waveConfig?.escalation);
  return ids;
}
export function nativeRigAssetsReady(board){
  if(!board?._pamCache||typeof board._getPam!=="function")return true;
  const generation=board._loopGeneration;
  let state=generations.get(board);
  if(!state||state.generation!==generation||state.waves!==board.runtimeWaves){
    state={generation,waves:board.runtimeWaves,zombieIds:waveTypes(board),settled:new Map()};
    generations.set(board,state);
  }
  const pending=new Set(),missing=new Set();
  function request(kind,id){
    if(!id)return;
    const original=String(id).toLowerCase();
    const resolved=kind==="zombie"?String(board.zombieMap?.get(original)?.assetId||original).toLowerCase():original;
    const key=kind+":"+resolved;
    const pam=board._getPam(kind,original);
    if(pam)return;
    const cached=board._pamCache.get(key);
    if(cached?.loading)pending.add(key);
    else if(cached&&!cached.ok)missing.add(key);
  }
  // Already resolved scheduled definitions remain cached for this
  // generation. Avoid scanning their full asset set eight times per
  // rendered frame while still recording the actual missing ones.
  for(const id of state.zombieIds){
    if(state.settled.has(id)){
      const reason=state.settled.get(id);if(reason)missing.add(reason);
      continue;
    }
    const resolved=String(board.zombieMap?.get(id)?.assetId||id).toLowerCase(),key="zombie:"+resolved;
    request("zombie",id);
    const cached=board._pamCache.get(key);
    if(cached&&!cached.loading)state.settled.set(id,cached.ok?null:key);
  }
  for(const p of board.seedPackets||[])if(p?.id&&board.plantMap?.has(String(p.id).toLowerCase()))request("plant",p.id);
  for(const p of board.plants||[])if(p?.hp>0)request("plant",p.id);
  for(const z of board.zombies||[])if(z?.hp>0||z?.dying||z?.bleedingOut)request("zombie",z.assetId||z.id);
  for(const z of board.dyingZombies||[])request("zombie",z?.assetId||z?.id);
  for(const g of board.gridItems||[])if(g?.hp>0)request("grid",g.id);
  board.nativeRigAssetStatus={pending:[...pending],missing:[...missing]};
  return pending.size===0;
}
