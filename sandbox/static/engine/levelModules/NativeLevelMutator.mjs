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
 const result={normalModules:[],bonusModules:[],mainModules:[],gridSelections:[],mainEntries:[]};
 if(!Number.isInteger(level)||level<0||!Number.isInteger(version))return result;
 for(const ref of data(mutator)?.MutatorTables??[]){
   const p=refParts(ref),tab=data(resolveTable(p));
   const row=tab?.Tables?.find(t=>Number(t.Level)===level&&(Number(t.LevelVersion??-1)<0||Number(t.LevelVersion)===version));
   if(!row)continue;
   const grids=row.GridMaps??[];
   if(grids.length){
     const grid=grids[nativeLibcRandModulo(board,grids.length)];
     result.gridSelections.push(grid);
     result.mainEntries.push({kind:"grid",grid});
   }
   const mode=row.ModuleType??"normal",refs=row.Modules??[];
   if(mode==="normal"||mode===0)result.normalModules.push(...refs);
   else if(mode==="bonuschallenge"||mode===1)result.bonusModules.push(...refs);
   else if(mode==="mainchallenge"||mode===2){
     result.mainModules.push(...refs);
     result.mainEntries.push(...refs.map(ref=>({kind:"module",ref})));
   }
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


// 0x60c6e0, 0x60d494: create a native challenge property sheet from
// the selected 0x38-byte Grid descriptor. Grid is a *BoardGridMaps*
// resource alias, never a hard-coded rectangle derived from its name.
function mutatorContext(board,state){return typeof board.hooks?.nativeMutatorContext==="function"?board.hooks.nativeMutatorContext(state):state.nativeMutatorContext;}
function resolveModule(board,ref,localByAlias){
 const p=refParts(ref);
 return p.domain==="CurrentLevel"||p.domain==="."?localByAlias.get(p.alias):
   lookupNativeMutatorRecord(p.domain==="LevelMutatorModules"?board.catalog?.levelMutatorModules:board.catalog?.levelModules,p.alias);
}
function recordClass(record){return record?.obb?.objclass??record?.objclass??"";}
function baseChallenge(record){
 return ["BaseChallengeModuleProperties","StarChallengeModuleProperties","BonusChallengeModuleProperties"].includes(recordClass(record))||
  record?.classChain?.includes("BaseChallengeModuleProperties");
}
function mapValues(board,ctx,alias){
 const supplied=board.hooks?.nativeMutatorGridMap?.(alias,ctx)??lookupNativeMutatorRecord(ctx?.boardGridMaps,alias)??lookupNativeMutatorRecord(board.catalog?.boardGridMaps,alias);
 const values=data(supplied)?.Values??supplied?.Values??(Array.isArray(supplied)?supplied:null);
 return Array.isArray(values)&&values.length===5&&values.every(row=>Array.isArray(row)&&row.length===9&&row.every(Number.isInteger))?values:null;
}

// 0x60d17c/0x60ce64 reuses the first matching Base/Bonus challenge
// property sheet or allocates one with an empty first difficulty vector.
// 0x60c6e0 / 0x60ccb4 / 0x60cb04 append to that vector and set +b0
// ChallengesAlwaysAvailable. Bonus requires a PerkHandler on the level
// (0x636970) AND profile perk progress below limit (0x62fc18).
export function materializeNativeMutatorChallenges(board,rawState,levelDef,localByAlias,selection){
 if(!selection)return null;
 const ctx=mutatorContext(board,rawState)??{};
 const existing=(levelDef?.objdata?.Modules??[]).map(ref=>({ref,record:resolveModule(board,ref,localByAlias)}));
 const result={main:null,bonus:null,gridOperations:[],diagnostics:[]};
 function group(kind){
   const found=existing.find(e=>kind==="main"?baseChallenge(e.record):recordClass(e.record)==="BonusChallengeModuleProperties"||e.record?.classChain?.includes("BonusChallengeModuleProperties"));
   const source=data(found?.record)??{}, challenges=Array.isArray(source.Challenges)?source.Challenges.map(v=>Array.isArray(v)?v.slice():v):[];
   if(!Array.isArray(challenges[0]))challenges.unshift([]);
   return {ref:found?.ref??null,objclass:found?recordClass(found.record):kind==="main"?"BaseChallengeModuleProperties":"BonusChallengeModuleProperties",objdata:{...source,Challenges:challenges,ChallengesAlwaysAvailable:true},children:[]};
 }
 function appendModule(g,ref){
   g.objdata.Challenges[0].push(ref);
   const record=resolveModule(board,ref,localByAlias);
   g.children.push({ref,record:record?.obb??record??null});
   if(!record)result.diagnostics.push({kind:"missing-challenge-module",ref});
 }
 for(const entry of selection.mainEntries??[]){
   const g=result.main??=group("main");
   if(entry.kind==="module"){appendModule(g,entry.ref);continue;}
   const descriptor=entry.grid??{},alias=String(descriptor.Grid??""),type=descriptor.Type;
   const isMold=type==="mold"||type===1,isGrid=type==="griditems"||type===2;
   if(!isMold&&!isGrid)continue; // native 60d74c does not allocate other types
   const ref="RTID(__NativeMutatorGrid_"+result.gridOperations.length+"@CurrentLevel)";
   const object={objclass:isMold?"MoldColonyChallengeProps":"GridItemPlacementModuleProps",objdata:{Locations:"RTID("+alias+"@BoardGridMaps)",...(isGrid?{Type:String(descriptor.Subtype??"")}:{})},nativeGenerated:true};
   g.objdata.Challenges[0].push(ref);g.children.push({ref,record:object});
   const values=mapValues(board,ctx,alias);
   result.gridOperations.push({kind:isMold?"mold":"griditems",alias,subtype:String(descriptor.Subtype??""),values});
   if(!values)result.diagnostics.push({kind:"missing-board-grid-map",alias});
 }
 if(selection.bonusModules?.length){
   const perkHandler=existing.some(e=>recordClass(e.record)==="PerkHandlerModuleProperties"||e.record?.classChain?.includes("PerkHandlerModuleProperties"));
   // 0x62f340 resolves the active profile event's progression sheet, copies
   // its ordered rewards vector (0x62eda8), and reads the FINAL threshold
   // at entry +0x1c. Neither maximum nor sorted order. Missing/empty is -1.
   // Only use the authored sheet selected by the supplied event context.
   const progression=ctx.perkProgression;
   const rewards=progression===null?[]:data(progression)?.PerkProgressionRewards??progression?.PerkProgressionRewards;
   const derivedLimit=Array.isArray(rewards)?(rewards.length?rewards.at(-1)?.Threshold:-1):undefined;
   const progress=ctx.perkProgress,limit=Number.isInteger(ctx.perkLimit)?ctx.perkLimit:derivedLimit;
   if(perkHandler&&Number.isInteger(progress)&&Number.isInteger(limit)&&progress<limit){
     const g=result.bonus=group("bonus");for(const ref of selection.bonusModules)appendModule(g,ref);
   } else if(perkHandler&&(!Number.isInteger(progress)||!Number.isInteger(limit)))result.diagnostics.push({kind:"missing-perk-progress-context"});
 }
 return result;
}

// BoardGridMap iterator 0xa763b0: 5 rows, 9 columns, nonzero values
// dispatch once per cell. GridItemPlacementModule callback 0x9c7530
// queries existing grid items at the cell (aa20dc) and only spawns the
// requested type if the list is empty. Preserve existing placements.
export function applyNativeMutatorGridMaps(lawn,materialized){
 if(!materialized)return;
 for(const op of materialized.gridOperations){
   if(!op.values)continue;
   if(op.kind==="mold"){
     const mold=Array.isArray(lawn.mold)?lawn.mold:lawn.mold=Array.from({length:5},()=>Array(9).fill(0));
     for(let r=0;r<5;r++)for(let c=0;c<9;c++)if(op.values[r][c]!==0){
       const row=mold[r]??(mold[r]=Array(9).fill(0));row[c]=op.values[r][c];
     }
   }else if(op.subtype){
     const grids=Array.isArray(lawn.gridItems)?lawn.gridItems:lawn.gridItems=[];
     for(let r=0;r<5;r++)for(let c=0;c<9;c++)if(op.values[r][c]!==0&&!grids.some(g=>g&&Number(g.row)===r&&Number(g.col)===c))
       grids.push({id:op.subtype,row:r,col:c,readOnly:true,nativeMutator:true});
   }
 }
}
