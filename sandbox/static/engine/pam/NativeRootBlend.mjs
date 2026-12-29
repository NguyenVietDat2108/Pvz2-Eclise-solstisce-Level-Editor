// Sexy::PopAnim::PlayBlend 0x15454e4 snapshots root child SpriteInst
// transforms/colors into a name-ordered multimap (0x1548fd0); 0x1549264
// lower_bound selects the first instance of the target resource name.
// CalcObjectPos 0x1545b70 copies the authored current pose, blending only
// a matched root with float32 linear coefficients and rounded RGBA.
const f = Math.fround;
const lerp = (a,b,t,u) => f(f(f(a)*u)+f(f(b)*t));
const clamp = (x,lo,hi) => Math.max(lo,Math.min(hi,x));
const mulAdd = (a,b,c,d) => f(f(f(a)*f(b))+f(f(c)*f(d)));
export function multiplyNativePamMatrix(a,b) {
  return [
    mulAdd(a[0],b[0],a[2],b[1]), mulAdd(a[1],b[0],a[3],b[1]),
    mulAdd(a[0],b[2],a[2],b[3]), mulAdd(a[1],b[2],a[3],b[3]),
    f(mulAdd(a[0],b[4],a[2],b[5])+f(a[4])),
    f(mulAdd(a[1],b[4],a[3],b[5])+f(a[5])),
  ];
}
export function multiplyNativePamColor(a,b) {
  // Draw 0x1547128..0x1547198: multiply channels and integer divide by 255
  // at each ancestor. Multiplying the whole path then rounding is different.
  return a.map((c,i)=>Math.trunc(c*b[i]/255));
}
function tint(col) {
  return col.slice(0,3).every(v=>v===255) ? null :
    "#"+col.slice(0,3).map(v=>v.toString(16).padStart(2,"0")).join("");
}

export function nativeRootFrame(pam, absoluteFrame) {
  const data=pam?.nativeRootBlend;
  const row=data?.roots?.[absoluteFrame];
  if (!Array.isArray(row)) return null;
  return row.flatMap(([object,resource,pose])=>{
    const v=data.poses?.[pose];
    return v?.length===10 ? [{object,name:String(pam.layers?.[resource]??pam.sprites?.[resource]?.name??""),
      matrix:v.slice(0,6).map(f),color:v.slice(6,10)}] : [];
  });
}

export function copyNativeRootFrame(roots) {
  return Array.isArray(roots) ? roots.map(r=>({...r,matrix:r.matrix.slice(),color:r.color.slice()})) : null;
}

// targetPoses carries root snapshot + leaf path ids from the integer frame.
// The snapshot is not filtered by atlas availability, alpha or costume
// visibility. A different leaf below the same root still blends; unrelated
// roots using identical images never blend.
export function applyNativeRootBlend(pam, targetPoses, sourceRoots=null, weight=1) {
  const data=pam?.nativeRootBlend;
  if (!data || !Array.isArray(targetPoses?.nativeRoots)) return null;
  const t=f(clamp(Number(weight),0,1)), u=f(1-t);
  const source=new Map();
  for (const r of sourceRoots||[]) if (!source.has(r.name)) source.set(r.name,r);
  const roots=targetPoses.nativeRoots.map(r=>{
    const old=source.get(r.name);
    if (!old || t===1) return r;
    return {...r,
      matrix:r.matrix.map((v,i)=>lerp(old.matrix[i],v,t,u)),
      color:r.color.map((v,i)=>clamp(Math.trunc(f(lerp(old.color[i],v,t,u)+.5)),0,255))};
  });
  const byObject=new Map(roots.map(r=>[r.object,r]));
  const out=targetPoses.map(p=>{
    const path=Array.isArray(p[13])?p[13]:data.paths?.[p[13]];
    const root=path&&byObject.get(path[0]);
    const imageMatrix=data.imageMatrices?.[p[0]];
    if (!root || !Array.isArray(imageMatrix)) return p;
    let matrix=root.matrix,color=root.color;
    for(let i=1;i<path.length;i++){
      const v=data.poses?.[path[i]];
      if(v?.length!==10)return p;
      matrix=multiplyNativePamMatrix(matrix,v);
      color=multiplyNativePamColor(color,v.slice(6,10));
    }
    matrix=multiplyNativePamMatrix(matrix,imageMatrix);
    const result=p.slice();
    result.splice(1,6,...matrix);
    result[7]=color[3]/255;
    result[11]=tint(color);
    return result;
  });
  out.nativeRoots=roots;
  return out;
}
