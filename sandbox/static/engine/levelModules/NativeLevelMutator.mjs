import { nativeLibcRandModulo } from "../core/NativeLibcRandom.mjs";

function refParts(ref){
 const m=/^RTID\(([^@)]+)@([^)]*)\)$/.exec(String(ref??""));
 return m?{alias:m[1],domain:m[2]}:{alias:String(ref??""),domain:""};
}
export function lookupNativeMutatorRecord(collection,alias){
 const a=String(alias);
 if(Array.isArray(collection))return collection.find(e=>e?.id===a||e?.aliases?.includes(a)||e?.obb?.aliases?.includes(a))??null;
 return collection?.[a]??null;
}
const data=e=>e?.obb?.objdata??e?.objdata??null;

// 0x12e2474..0x12e2604 scans in table order; explicit LevelVersion
// negative is wildcard. Missing LevelVersion defaults -1 (native ctor).
// 0x60c4b4 chooses exactly one GridMaps entry, even one-entry vectors
// consume libc rand; Modules are a separate full vector, never random.
export function selectNativeMutatorTables(board,mutator,level,version,resolveTable){
 const result={normalModules:[],bonusModules:[],mainModules:[],gridSelections:[]};
 if(!Number.isInteger(level)||level<0||!Number.isInteger(version))return result;
 for(const ref of data(mutator)?.MutatorTables??[]){
   const p=refParts(ref),tab=data(resolveTable(p));
   const row=tab?.Tables?.find(t=>Number(t.Level)===level&&(Number(t.LevelVersion??-1)<0||Number(t.LevelVersion)===version));
   if(!row)continue;
   const grids=row.GridMaps??[];
   if(grids.length)result.gridSelections.push(grids[nativeLibcRandModulo(board,grids.length)]);
   const mode=row.ModuleType??"normal",refs=row.Modules??[];
   if(mode==="normal"||mode===0)result.normalModules.push(...refs);
   else if(mode==="bonuschallenge"||mode===1)result.bonusModules.push(...refs);
   else if(mode==="mainchallenge"||mode===2)result.mainModules.push(...refs);
 }
 return result;
}

// Difficulty/version are host Rift-run data, not ordinary LevelNumber.
// Do not infer them from the level filename or assign an arbitrary default.
// Keep the level-generation random choice stable across editor redraws and
// battle-view regeneration. A different explicit generation token rerolls.
const cache=new WeakMap();
export function nativeResolvedLevelMutators(board,rawState,levelDef,localByAlias){
 const ctx=typeof board.hooks?.nativeMutatorContext==="function"?board.hooks.nativeMutatorContext(rawState):rawState.nativeMutatorContext;
 const ref=levelDef?.objdata?.LevelMutator;
 if(!ref||!Number.isInteger(ctx?.level)||!Number.isInteger(ctx?.version))return null;
 let m=cache.get(board);if(!m){m=new WeakMap();cache.set(board,m);}
 const key=JSON.stringify([ref,ctx.level,ctx.version,ctx.generation??0]);
 const old=m.get(rawState);if(old?.key===key)return old.result;
 const p=refParts(ref);
 const mut=p.domain==="CurrentLevel"||p.domain==="."?localByAlias.get(p.alias):
   lookupNativeMutatorRecord(board.catalog?.levelMutatorModules,p.alias)??lookupNativeMutatorRecord(board.catalog?.levelModules,p.alias);
 if(!mut)return null;
 const result=selectNativeMutatorTables(board,mut,ctx.level,ctx.version,p=>p.domain==="CurrentLevel"||p.domain==="."?localByAlias.get(p.alias):lookupNativeMutatorRecord(board.catalog?.levelMutatorTables,p.alias));
 m.set(rawState,{key,result});return result;
}
