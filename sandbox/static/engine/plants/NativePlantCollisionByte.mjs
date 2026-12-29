// Plant+0x129 is a *single* mutable byte, never source ref-counted.
// ctor 126e1e4 zero; ProtectPlants 827460, Joust a64d34/a64bfc,
// FishHook group 1339368 and release d53b64, Stunion e78b1c,
// GhostPepper edc32c, edc51c, edd954, edd9b8 write it directly.
export function nativePlantCollisionPassThrough(p){return !!p?._nativeCollisionByte129;}
export function setNativePlantCollisionPassThrough(p,value){
 if(p)p._nativeCollisionByte129=Boolean(value);
}
