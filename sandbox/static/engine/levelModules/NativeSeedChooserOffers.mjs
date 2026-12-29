import { nativeLibcRandModulo } from "../core/NativeLibcRandom.mjs";

// 0x642464..0x6424ec gathers strings from product records after entitlement
// and the SeedChooser filter delegate; category at record+0x40 is 0..2.
// 0x642614 picks one string per nonempty vector using libc modulo and
// 0x642778..0x6428e8 erases the FIRST matching value in each later category.
// The original market service catalogue, ownership and live promotions are
// not part of the level editor data. An explicit provider supplies these;
// it never grants ownership, purchases anything, or changes selectable seeds.
export function selectNativeSeedChooserOffers(board,provider){
 if(!provider||provider.storeAvailable===false)return [];
 if(!Array.isArray(provider.categories)||typeof provider.eligible!=="function")return null;
 const pools=Array.from({length:3},(_,i)=>(provider.categories[i]??[])
  .filter(entry=>provider.eligible(entry,i))
  .map(entry=>typeof entry==="string"?entry:entry.id)
  .filter(id=>typeof id==="string"));
 const chosen=[];
 for(let i=0;i<3;i++){
  if(!pools[i].length)continue;
  const id=pools[i][nativeLibcRandModulo(board,pools[i].length)];
  chosen.push(id);
  for(let j=i+1;j<3;j++){const at=pools[j].indexOf(id);if(at!==-1)pools[j].splice(at,1);}
 }
 return chosen;
}

export function refreshNativeSeedChooserOffers(board,state,pool){
 const get=board.hooks?.nativeSeedChooserOfferProvider;
 // No account data by default. Do not consume the process libc stream
 // based on hypothetical product eligibility.
 if(typeof get!=="function"){board._nativeChooserOfferChoices=null;return null;}
 const out=selectNativeSeedChooserOffers(board,get(state,pool));
 board._nativeChooserOfferChoices=out;
 return out;
}
