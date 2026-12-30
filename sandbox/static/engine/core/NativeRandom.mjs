/**
 * The native global MT19937 (libPVZ2 0x14ceebc, initialized at 0x5a4ea0
 * from random_device). Native uses a rolling twist, not JS Math.random:
 * 0x14cee00 updates one of 624 words in place, tempers, returns uint32.
 *
 * The old Sexy MTRand entry 0x1557e50 is distinct: it reads/advances the
 * same index, twists the whole array when index >=624, and masks bit31.
 * Snowie's Chance calls it through 0x1557f98 on the global object.
 */
const N=624,M=397,A=0x9908b0df;
const originalRandom=Math.random;
const f=Math.fround;
function temper(x) {
  x=(x^(x>>>11))>>>0;
  x=(x^((x<<7)&0x9d2c5680))>>>0;
  x=(x^((x<<15)&0xefc60000))>>>0;
  return (x^(x>>>18))>>>0;
}
export class NativeMt19937 {
  constructor(seed,{legacy=false}={}) {
    this.words=new Uint32Array(N);
    // Global 0x5a4ea0 accepts zero; separate legacy ctor 0x1557d34
    // substitutes 4357 for zero and initializes its cursor to 624.
    this.seed=(Number(seed)>>>0)|| (legacy?4357:0);
    this.words[0]=this.seed;
    for(let i=1;i<N;i++) {
      const prev=this.words[i-1];
      this.words[i]=(Math.imul(0x6c078965,prev^(prev>>>30))+i)>>>0;
    }
    this.index=legacy?N:0;
    this.drawCount=0;
  }
  _twistAt(i) {
    const j=(i+1)%N;
    const y=((this.words[i]&0x80000000)|(this.words[j]&0x7fffffff))>>>0;
    this.words[i]=(this.words[(i+M)%N]^(y>>>1)^((y&1)?A:0))>>>0;
    return this.words[i];
  }
  uint32() {
    // The old entry leaves the shared cursor at 624 after the last word. There
    // 0x14cee00 writes over the cursor cell itself (state +0x1380) and reads
    // words[random]: a wild address, so there is no native result to copy.
    // The cursor wraps here: throwing stopped every board step until the next
    // old draw.
    const i=this.index>=N?0:this.index;
    const x=this._twistAt(i);
    this.index=(i+1)%N;
    this.drawCount++;
    return temper(x);
  }
  legacy31() {
    if(this.index>=N){for(let i=0;i<N;i++)this._twistAt(i);this.index=0;}
    this.drawCount++;
    return temper(this.words[this.index++])&0x7fffffff;
  }
  snapshot(){return {words:Array.from(this.words),index:this.index,seed:this.seed,drawCount:this.drawCount};}
  static fromSnapshot(s) {
    if(!s||!Array.isArray(s.words)||s.words.length!==N||s.words.some(x=>!Number.isInteger(x)||x<0||x>0xffffffff)||
      !Number.isInteger(s.index)||s.index<0||s.index>N)throw new TypeError("Invalid native RNG snapshot");
    const r=new NativeMt19937(s.seed??0);
    r.words.set(s.words);r.index=s.index;r.drawCount=Number(s.drawCount??0);
    return r;
  }
}
const streams=new WeakMap();
let globalStream;
function entropySeed(){
  try { if(globalThis.crypto?.getRandomValues)return globalThis.crypto.getRandomValues(new Uint32Array(1))[0]; }catch{}
  return Math.floor(originalRandom()*0x100000000)>>>0;
}
/** One live stream per Board. Level restart does not reset native global
 * state. Explicit seed/snapshot is for native reproduction or regression. */
export function setNativeRandomSeed(board,seed) {
  if(!board||typeof board!=="object")throw new TypeError("Board required");
  const r=new NativeMt19937(seed);
  streams.set(board,r); board._nativeRandomExact=true; return r;
}
export function setNativeRandomSnapshot(board,snapshot) {
  if(!board||typeof board!=="object")throw new TypeError("Board required");
  const r=NativeMt19937.fromSnapshot(snapshot);
  streams.set(board,r); board._nativeRandomExact=true; return r;
}
export function nativeRandomStream(board) {
  if(!board||typeof board!=="object")return globalStream??=new NativeMt19937(entropySeed());
  let r=streams.get(board);
  if(!r){r=new NativeMt19937(board.hooks?.nativeRandomSeed??entropySeed());streams.set(board,r);}
  return r;
}
// Explicit unit override is for harnesses which already inject Math.random.
// A replay Board with a seed/snapshot always uses its own recorded stream.
function unitOverride(board,randomOverride) {
  if(typeof randomOverride==="function")return randomOverride;
  if(typeof board?._nativeRandomUnit==="function")return ()=>board._nativeRandomUnit();
  if(board?.hooks?.nativeRandomSeed!==undefined||board?._nativeRandomExact)return null;
  return Math.random!==originalRandom?Math.random:null;
}
export function nativeRandom32(board,randomOverride) {
  if(typeof board?._nativeRandomUint32==="function")return board._nativeRandomUint32()>>>0;
  const over=unitOverride(board,randomOverride);
  if(over)return Math.floor(Math.max(0,Math.min(1-2**-32,Number(over())))*0x100000000)>>>0;
  try{return nativeRandomStream(board).uint32();}
  catch(error){
    if(board&&typeof board==="object")board._nativeRandomFault={message:error.message,state:nativeRandomStream(board).snapshot()};
    throw error;
  }
}
export function nativeRandom31(board,randomOverride) {
  if(typeof board?._snowieRandom31==="function")return board._snowieRandom31()&0x7fffffff;
  const over=unitOverride(board,randomOverride);
  if(over)return Math.floor(Math.max(0,Math.min(1-2**-31,Number(over())))*0x80000000)&0x7fffffff;
  return nativeRandomStream(board).legacy31();
}
/** 0x14a4210 samples even equal endpoints, sorts signed delta from zero,
 * converts uint32 to f32, multiplies by literal 2^-32; all adds/muls f32. */
export function nativeFloatRange(board,min,max,randomOverride) {
  const lo=f(min),hi=f(max),delta=f(hi-lo),lower=Math.min(0,delta),upper=Math.max(0,delta);
  const u=f(f(nativeRandom32(board,randomOverride))*2**-32);
  return f(lo+f(lower+f(f(upper-lower)*u)));
}
/** Inlined cooldown draws, e.g. 0x12715ec/0x1270694: preserve
 * endpoint order, unlike the general 0x14a4210 helper. */
export function nativeLinearFloatRange(board,min,max,randomOverride) {
  const lo=f(min),delta=f(f(max)-lo),u=f(f(nativeRandom32(board,randomOverride))*2**-32);
  return f(lo+f(delta*u));
}
/** 0x15580a8 legacy float, double division by literal 2147483647.0. */
export function nativeLegacyFloatRange(board,min,max,randomOverride) {
  const lo=f(min);
  return f(lo+f((nativeRandom31(board,randomOverride)/2147483647)*f(f(max)-lo)));
}
/** 0x14a4318 -> libc++ uniform_int_distribution 0x5ccfd0.
 * i32 inclusive bounds. Single-value range consumes no draw; use the
 * low ceil(log2(count)) independent bits and reject outside the bound. */
export function nativeIntRange(board,min,max,randomOverride) {
  const lo=Number(min)|0,hi=Number(max)|0;
  if(hi<lo)throw new RangeError("Native integer range reversed");
  const count=hi-lo+1;
  if(count===1)return lo;
  // The existing headless unit-interval override is a test harness,
  // not a simulated raw MT word. Map it directly to the requested
  // index; exact raw-word injection uses _nativeRandomUint32.
  const over=unitOverride(board,randomOverride);
  if(over&&typeof board?._nativeRandomUint32!=="function")return lo+Math.min(count-1,Math.max(0,Math.floor(Number(over())*count)));
  const bits=Math.ceil(Math.log2(count));
  const mask=bits===32?0xffffffff:(2**bits-1);
  let v;
  do{v=(nativeRandom32(board,randomOverride)&mask)>>>0;}while(v>=count);
  return lo+v;
}
/** 0x1557f98 computes uint64 remainder of the 31-bit draw. */
export function nativeLegacyModulo(board,n,randomOverride) {
  const d=Number(n)>>>0;
  if(!d)throw new RangeError("Native zero modulus");
  return nativeRandom31(board,randomOverride)%d;
}

/** Distinct libc++ std::random_shuffle stream. libPVZ2 b043cc invokes
 * __rs_get / __rs_default::operator() (PLT 531480/532ca0), not 14ceebc.
 * libc++_shared 49d44..49d88 seeds its process-static rolling MT with
 * 5489, 49c68..49d24 advances it. Model independent live Board sessions
 * without letting shuffle consume the gameplay or legacy MT words.
 */
const shuffleStreams=new WeakMap();
let globalShuffleStream;
export function nativeShuffleStream(board) {
  if(!board||typeof board!=="object")return globalShuffleStream??=new NativeMt19937(5489);
  let stream=shuffleStreams.get(board);
  if(!stream){stream=new NativeMt19937(5489);shuffleStreams.set(board,stream);}
  return stream;
}
export function setNativeShuffleSnapshot(board,snapshot) {
  if(!board||typeof board!=="object")throw new TypeError("Board required");
  const stream=NativeMt19937.fromSnapshot(snapshot);
  shuffleStreams.set(board,stream);return stream;
}
export function nativeShuffle(board,items) {
  // b04428..b04460 draws [0,last-current] from 5ff2b8's unsigned
  // 64-bit independent_bits_engine (for small vectors: low ceil(log2 n)
  // bits; reject >= count), swaps current with current+draw, then advances.
  for(let i=0;i<items.length-1;i++) {
    const count=items.length-i,mask=(2**Math.ceil(Math.log2(count))-1)>>>0;
    let off;
    do {
      const word=typeof board?._nativeShuffleUint32==="function"
        ?board._nativeShuffleUint32()>>>0:nativeShuffleStream(board).uint32();
      off=(word&mask)>>>0;
    }while(off>=count);
    if(off!==0)[items[i],items[i+off]]=[items[i+off],items[i]];
  }
  return items;
}
