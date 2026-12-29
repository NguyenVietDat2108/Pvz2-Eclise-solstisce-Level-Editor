import assert from "node:assert/strict";
import test from "node:test";
import { PamClipEvaluator } from "../static/engine/pam/PamClipEvaluator.mjs";
import { applyNativeRootBlend, copyNativeRootFrame } from "../static/engine/pam/NativeRootBlend.mjs";

const white=[255,255,255,255];
const pose=(m,c=white)=>[...m,...c];
const shift=(x,y=0)=>[1,0,0,1,x,y];
const draw=(img,x,rootPath,alpha=1)=>[img,1,0,0,1,x,0,alpha,0,0,0,null,img,rootPath];
function fixture(){
  return {
    fps:30, layers:["same","new"], images:[0,1,2,3,4].map(i=>({id:"fixture"+i,atlas:"fixture",aw:20,ah:20})),
    drawCallLayout:["image","a","b","c","d","tx","ty","alpha","chain","additive","sprite","tint","object","nativeRootPath"],
    clips:{walk:{start:0,end:0,frameCount:1},attack:{start:1,end:1,frameCount:1}},
    frames:[[draw(0,10,0),draw(1,99,1)],[draw(2,80,2,0),draw(3,80,3),draw(4,10,-1)]],
    nativeRootBlend:{
      // Source has duplicate definition name "same": native multimap lower_bound yields first.
      roots:[[[4,0,0],[5,0,1]],[[6,0,2],[7,1,3]]],
      poses:[pose(shift(10),[255,100,10,255]),pose(shift(99)),
        pose([0,0,0,0,80,20],[0,200,200,0]),pose(shift(80)),
        pose(shift(7,3),[128,128,128,128]),pose(shift(2,1),[128,128,128,128])],
      paths:[[4],[5],[6,4,5],[7]],
      imageMatrices:[0,1,2,3,4].map(()=>shift(0))
    }
  };
}
test("native PlayBlend uses root resource name even when its leaf changes; singular transparent target is recoverable",()=>{
  const p=fixture(),ev=new PamClipEvaluator();
  const source=ev.evaluate(p,"walk",0,null,null,{forceOneShot:true});
  const target=ev.evaluate(p,"attack",0,null,null,{forceOneShot:true});
  assert.equal(target.length,3,"zero-alpha target kept until root blend is evaluated");
  const blended=applyNativeRootBlend(p,target,source.nativeRoots,.5);
  assert.equal(blended[0][0],2,"new image drawn, not old source image");
  assert.deepEqual(blended[0].slice(1,7),[.5,0,0,.5,49.5,12]);
  // Root (128,150,105,128), multiply by 128/255 twice with truncation.
  assert.equal(blended[0][11],"#20251a");
  assert.equal(blended[0][7],32/255);
  assert.deepEqual(blended[1].slice(1,7),shift(80),"unmatched root uses target immediately");
  assert.equal(blended[2][5],10,"direct main-timeline image is not blended");
  assert.equal(blended.nativeRoots[0].matrix[4],45,"first duplicate resource matched");
  assert.deepEqual(blended.nativeRoots[0].color,[128,150,105,128]);
});

test("interrupted root blend captures already blended root, not flattened child draw call",()=>{
  const p=fixture(),ev=new PamClipEvaluator();
  const source=ev.evaluate(p,"walk",0), target=ev.evaluate(p,"attack",0);
  const mid=applyNativeRootBlend(p,target,source.nativeRoots,.5);
  const frozen=copyNativeRootFrame(mid.nativeRoots);
  const next=applyNativeRootBlend(p,source,frozen,.5);
  assert.equal(next.nativeRoots[0].matrix[4],27.5);
  assert.deepEqual(next[0].slice(1,7),[.75,0,0,.75,27.5,5]);
  assert.equal(next.nativeRoots[1].matrix[4],72,"both target instances of duplicate name inherit the same first source root");
});

test("native snapshot sees root even when leaf is hidden or absent",()=>{
  const ev=new PamClipEvaluator(),p=fixture();
  const source=ev.evaluate(p,"walk",0,()=>false);
  assert.equal(source.length,0);
  assert.equal(source.nativeRoots.length,2);
  const target=ev.evaluate(p,"attack",0);
  const blended=applyNativeRootBlend(p,target,source.nativeRoots,0);
  assert.equal(blended.nativeRoots[0].matrix[4],10);
  assert.equal(blended[0][5],19);
});

test("live Board renderer uses root blend for a replacement leaf instead of matching old images",async()=>{
  const noop=()=>{},transforms=[];
  const ctx=new Proxy({},{
    get:(t,k)=>k==="measureText"?()=>({width:20}):k==="setTransform"?(...args)=>transforms.push(args):t[k]??noop,
    set:(t,k,v)=>{t[k]=v;return true;}
  });
  const el=()=>({width:1366,height:768,style:{},classList:{add:noop,remove:noop,toggle:noop,contains:()=>false},
    getContext:()=>ctx,addEventListener:noop,removeEventListener:noop,appendChild:noop,remove:noop,
    getBoundingClientRect:()=>({left:0,top:0,width:1366,height:768}),querySelectorAll:()=>[],querySelector:()=>null,setAttribute:noop,getAttribute:()=>null});
  Object.assign(globalThis,{window:globalThis,self:globalThis,addEventListener:noop,
    document:{createElement:el,getElementById:()=>null,querySelector:()=>null,querySelectorAll:()=>[],addEventListener:noop,removeEventListener:noop,body:el(),documentElement:el()},
    Image:class{addEventListener(){}},Audio:class{addEventListener(){}play(){return Promise.resolve();}pause(){}},
    fetch:async()=>({ok:false,status:404,json:async()=>({}),text:async()=>"{}"})});
  for(const [k,v] of Object.entries({location:{search:"",href:"http://localhost/"},navigator:{userAgent:"test"},
    requestAnimationFrame:()=>1,cancelAnimationFrame:noop,localStorage:{getItem:()=>null,setItem:noop,removeItem:noop}}))
    Object.defineProperty(globalThis,k,{value:v,configurable:true,writable:true});
  await import("../static/engine/SolsticeBootstrap.mjs");
  const {Board,PAM_SCALE}=globalThis.PvZ2ApkShared;
  const b=new Board(el(),{});b.mode="battle";b.battlePhase="playing";b._getImg=()=>({naturalWidth:20,naturalHeight:20});
  const pam=fixture(),entity={_rigPlayOneShot:true};
  const src=new PamClipEvaluator().evaluate(pam,"walk",0);
  const rig=globalThis.SolsticeAnimRig;
  const resolve=rig._resolveBlendState, tint=rig.getTintedSubSprite;
  // Real BoardRender draw path with a deterministic explicit native blend state.
  rig._resolveBlendState=()=>({blendSrcPoses:src,weight:.5});
  rig.getTintedSubSprite=()=>null;
  try{
    transforms.length=0;
    assert.equal(b._drawPamRig(ctx,pam,"attack",0,0,0,1,1,null,1,[0,0],0,null,entity),true);
    assert.ok(transforms.some(x=>Math.abs(x[0]-.5*PAM_SCALE)<1e-7&&Math.abs(x[4]-49.5*PAM_SCALE)<1e-7));
  }finally{rig._resolveBlendState=resolve;rig.getTintedSubSprite=tint;}
  // Actual native death blend uses time since terminal gameplay entry,
  // not wall time of previous render; 8x jumping a frame cannot consume
  // the duration before the animation starts.
  const d={clip:"attack",blend:.5,sourceClip:"walk",sourceElapsed:0,sourceRoots:src.nativeRoots};
  Object.defineProperty(d,"pam",{value:pam,enumerable:false});
  const dying={_isDyingZombie:true,_nativeDeathVariant:d,elapsed:.05};
  const blend=rig._resolveBlendState(dying,pam,"attack",.05,99,1);
  assert.ok(Math.abs(blend.weight-.1)<1e-7);
  assert.equal(blend.blendSrcPoses.nativeRoots[0].matrix[4],10);
  dying.elapsed=.5;
  assert.equal(rig._resolveBlendState(dying,pam,"attack",.5,100,2),null);
});
