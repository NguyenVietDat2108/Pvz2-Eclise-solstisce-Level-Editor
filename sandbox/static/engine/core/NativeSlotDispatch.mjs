/** Primary vtable ownership from the verified ARM64 ELF, separate from
 * semantic JS names. The map records raw address/owner and resolved Snowie
 * detours. It does not certify that a complex implementation is ported.
 */
import { NATIVE_SLOT_OWNERSHIP, NATIVE_SLOT_COUNTS } from "./generated/native_slot_ownership.mjs";
import { SLOT_NAMES } from "./generated/slot_names.mjs";
export { NATIVE_SLOT_COUNTS };
const ownMaps = new Map();
function ownMap(name) {
  if (!ownMaps.has(name)) ownMaps.set(name,new Map((NATIVE_SLOT_OWNERSHIP[name]?.[3]||[]).map(r=>[r[0],r])));
  return ownMaps.get(name);
}
export function nativeSlotInfo(className, slot) {
  const initial=NATIVE_SLOT_OWNERSHIP[className];
  if (!initial || !Number.isInteger(slot) || slot<0 || slot>=initial[1]) return null;
  for (let n=className;n;n=NATIVE_SLOT_OWNERSHIP[n]?.[0]) {
    const own=ownMap(n).get(slot);
    if (own) return { className, slot, owner:n, address:own[1], kind:own[2]||"code", value:own[3], inherited:n!==className };
  }
  return null;
}
function classNameFor(target) {
  const names=[target?.constructor?._rtClassName,target?.rtClassName,target?.classChain?.[0],target?.constructor?.binaryMetadata?.rttiChain?.[0],target?.constructor?.name];
  return names.find(n=>NATIVE_SLOT_OWNERSHIP[n]) || names.find(n=>typeof n==="string") || null;
}
// Report real owner versus nearest local implementation. An inherited JS
// method is only an address match when the native entry is also inherited.
// An address match is NOT itself proof of the function body or Snowie hook.
export function describeNativeSlotBinding(target,slot) {
  const className=typeof target==="string"?target:classNameFor(target);
  const native=nativeSlotInfo(className,slot);
  if (typeof target==="string") return native;
  let jsOwner=null, method=null;
  for(let p=target;p;p=Object.getPrototypeOf(p)) {
    const f=Object.getOwnPropertyDescriptor(p,"vfunc_"+slot)?.value;
    if(typeof f==="function") {jsOwner=classNameFor(p);method=f;break;}
  }
  const implementation=nativeSlotInfo(jsOwner,slot);
  const status=!native?"unknown-native":!method?"unbound":
    implementation?.address===native.address && implementation?.kind===native.kind && implementation?.value===native.value?"address-match":"different-owner";
  return {native,jsOwner,status,method};
}
function slotName(name,slot) {
  for(let n=name;n;n=NATIVE_SLOT_OWNERSHIP[n]?.[0]) {
    const label=SLOT_NAMES[n]?.[slot];if(label)return label;
  }
  return null;
}
function def(proto,key,value) {
  Object.defineProperty(proto,key,{value,configurable:true,writable:true,enumerable:false});
}
// Bind only RAW integer-return leaf overrides of gameplay entities which
// have no own numbered implementation. Inherited approximations cannot
// replace a distinct constant native override. Keep a handwritten port
// and query names already implemented on the specific class intact.
// RET/thunks, float/aggregate returns, and hooked code are intentionally NOT
// synthesized. A later handwritten port can replace the generated method.
export function installNativeConstantsOnPrototype(ctor,className) {
  if(!ctor?.prototype)return 0;
  const record=NATIVE_SLOT_OWNERSHIP[className];
  if(!record?.[2])return 0;
  const proto=ctor.prototype;let n=0;
  for(const [slot,_addr,kind,value] of record[3]) {
    if(slot<7 || kind!=="int")continue;
    const numeric="vfunc_"+slot;
    if(!Object.hasOwn(proto,numeric)) { const f=function nativeConstantSlot(){return value;};def(proto,numeric,f);n++; }
    else continue; // actual handwritten port remains owner
    const semantic=slotName(className,slot);
    // Legacy names are also used as class-identification markers. Do not
    // publish a generic predicate merely because the old name registry
    // labelled an unrelated vtable slot. Only two separately traced live
    // PlantFramework query aliases are needed here; all other raw bindings
    // remain numbered, so legacy semantic dispatch cannot misclassify actors.
    if((slot===40 && semantic==="isInstantOrSingleUsePlant" || slot===87 && semantic==="isPlantUntargetableLow") && !Object.hasOwn(proto,semantic)) {
      const asBool=(value===0||value===1)&&/^(can|is|has|allows|should|supports|blocks|uses|ignores|will|requires|accepts)/.test(semantic);
      def(proto,semantic,asBool?function nativeConstantPredicate(){return Boolean(value);}:proto[numeric]);
    }
  }
  return n;
}
export function installVerifiedNativeConstants(registry) {
  let total=0;
  for(const name of Object.keys(NATIVE_SLOT_OWNERSHIP)) {
    if(!NATIVE_SLOT_OWNERSHIP[name][2])continue;
    total+=installNativeConstantsOnPrototype(registry.getConstructor(name),name);
  }
  return total;
}
