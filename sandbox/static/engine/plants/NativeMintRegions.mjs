// libPVZ2 Plant::region callback 0x12708d0..0x1270ca0: collect
// BoardRegionPowerUp flags at the plant's position, 0x1465a98 maps flags
// to exact mint names, 0x14822b4 retains only existing raw PlantLevelStats
// aliases "<mint>_<typeName>", and 0x1466270 reconstructs the effective mask.
// A family name, a framework inheritance match, or a mint on the lawn
// does not by itself grant a stat increase.
const MINTS=Object.freeze(["filamint","peppermint","wintermint","enlightenmint",
 "reinforcemint","bombardmint","ailmint","enchantmint","containmint","enforcemint",
 "armamint","concealmint","spearmint","appeasemint"]);
const bits=Object.freeze(Object.fromEntries(MINTS.map((n,i)=>[n,1<<(i+2)])));
const indices=new WeakMap();
export function nativeMintFlag(mint) {
 if(typeof mint==="string"){
  const name=mint.replace(/^Plant/,"").toLowerCase();
  return bits[name==="enlightenment"?"enlightenmint":name]||0;
 }
 const fw=mint?.m_framework||mint?.framework;
 if(Number(fw?.i32_10)>0)return Number(fw.i32_10)|0;
 // Peppermint's port maintains its original +0x10 as m_familyId.
 if(Number(fw?.m_familyId)>0)return Number(fw.m_familyId)|0;
 const chain=mint?.frameworkChain??[];
 for(const name of [mint?.mintFramework,...chain])if(name){const mask=nativeMintFlag(name);if(mask)return mask;}
 return 0;
}
function catalogIndex(board){
 const cat=board?.catalog;
 if(!cat||typeof cat!=="object")return new Map();
 let result=indices.get(cat);if(result)return result;
 result=new Map();
 const add=rec=>{
  if(!rec)return;
  const obj=rec.obb?.objdata?rec.obb:rec;
  if(obj.objclass!=="PlantLevelStats" && rec.objclass!=="PlantLevelStats")return;
  for(const alias of obj.aliases??rec.aliases??[])if(typeof alias==="string")result.set(alias,obj.objdata??rec.objdata);
 };
 // All unreferenced LevelStats are exported by obb_catalog._unreferenced;
 // mint-prefixed sheets are generally not a plant type's main level sheet.
 for(const rec of cat.unreferencedRecords?.["PLANTLEVELS.json"]??[])add(rec);
 for(const p of cat.plants??[])add(p.obb?.levels);
 indices.set(cat,result);return result;
}
export function nativeMintRegionActive(mint){
 const fw=mint?.m_framework||mint?.framework;
 if(!fw||mint?.hp<=0||mint?.removed)return false;
 return fw.m_regionActive===true||fw.i32_28===11||fw.m_empowermintState===11;
}
export function nativeMintRegionContains(board,mint,plant) {
 const props=board?._h4_getPlantTierProps?.(mint)??mint?.props??{};
 // EmpowermintProps constructor +0x1c8 default region {0,0,10,10}.
 const rect=props.PowerUpRegion??{mX:0,mY:0,mWidth:10,mHeight:10};
 const x=Number(rect.mX??0),y=Number(rect.mY??0),w=Number(rect.mWidth??10),h=Number(rect.mHeight??10);
 const col=Number(plant?.col),row=Number(plant?.row);
 return col>=x&&col<x+w&&row>=y&&row<y+h;
}
export function nativeMintStatSheets(board,plant) {
 const sheets=[];
 if(!plant||plant.hp<=0||plant.removed)return sheets;
 let mask=0;
 for(const mint of board?.plants??[])if(mint!==plant&&nativeMintRegionActive(mint)&&nativeMintRegionContains(board,mint,plant))mask|=nativeMintFlag(mint);
 const type=String(plant.typeName??plant.id??"");
 const index=catalogIndex(board);
 for(const name of MINTS)if(mask&bits[name]){
  const alias=name+"_"+type;
  if(index.has(alias))sheets.push({name,flag:bits[name],alias,props:index.get(alias)});
 }
 return sheets;
}
export function nativeMintEffectiveMask(board,plant){
 return nativeMintStatSheets(board,plant).reduce((mask,s)=>mask|s.flag,0);
}
export function nativePlantMatchesMint(board,plant,mint){
 if(typeof mint==="object"&&(!nativeMintRegionActive(mint)||!nativeMintRegionContains(board,mint,plant)))return false;
 return !!(nativeMintEffectiveMask(board,plant)&nativeMintFlag(mint));
}
