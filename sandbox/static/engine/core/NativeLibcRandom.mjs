/** Android bionic rand()/srand() stream, distinct from both gameplay MT
 * and libc++ random_shuffle. libPVZ2 PLT 0x5319c0 = rand@LIBC, 0x530ae0
 * = srand@LIBC; 0x1670b84 seeds epoch milliseconds (gettimeofday).
 * Android API21+ bionic delegates rand to NetBSD random TYPE_3 (31 words,
 * lag 3, Park-Miller seeding, 310 warm-up draws). Independently reproduced
 * from AOSP source and checked against Android libc's published tests:
 * https://android.googlesource.com/platform/bionic/+/master/libc/bionic/rand.cpp
 * https://android.googlesource.com/platform/bionic/+/b62888b70940f173357d50395fee5b2ebee9ddff/libc/upstream-netbsd/common/lib/libc/stdlib/random.c
 * https://android.googlesource.com/platform/bionic/+/lollipop-release/tests/stdlib_test.cpp
 * Global draw ordering across unported native callers and the original
 * process startup seed are not available, so replay accepts seed/raw draws.
 */
export class NativeBionicRand {
 constructor(seed){
  this.seed=Number(seed)>>>0;this.state=new Int32Array(31);this.state[0]=this.seed;
  for(let i=1;i<31;i++){
   const x=this.state[i-1],hi=Math.trunc(x/127773),lo=x%127773;
   let next=16807*lo-2836*hi;if(next<=0)next+=2147483647;this.state[i]=next;
  }
  this.front=3;this.rear=0;this.drawCount=0;
  for(let i=0;i<310;i++)this._advance();
 }
 _advance(){
  const sum=(this.state[this.front]+this.state[this.rear])|0;this.state[this.front]=sum;
  this.front=(this.front+1)%31;this.rear=(this.rear+1)%31;return sum>>>1;
 }
 rand(){this.drawCount++;return this._advance();}
}
const streams=new WeakMap();let standalone;
export function setNativeLibcRandomSeed(board,seed){const r=new NativeBionicRand(seed);streams.set(board,r);return r;}
export function nativeLibcRandomStream(board){
 if(!board||typeof board!=="object")return standalone??=new NativeBionicRand(Date.now());
 let r=streams.get(board);if(!r){r=new NativeBionicRand(board.hooks?.nativeLibcRandomSeed??Date.now());streams.set(board,r);}return r;
}
export function nativeLibcRandModulo(board,span){
 const n=Number(span)|0;if(n<=0)throw new RangeError("native rand modulo invalid span");
 const raw=typeof board?._nativeLibcRand31==="function"?board._nativeLibcRand31()&0x7fffffff:nativeLibcRandomStream(board).rand();
 // libc rand consumes a draw even modulo 1 (not uniform_int_distribution).
 return raw%n;
}
