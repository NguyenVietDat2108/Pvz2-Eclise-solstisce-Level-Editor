// Actual independent SpriteInst clocks, libPVZ2 1544de4 (reset),
// 15452b0 (Play initial commands), 1546b60 (advance old visible
// children), 1546d98 (enter frame + parent absolute continuity).
// Compiled v6 retains all authored snapshots; absent metadata remains
// the compatibility flattened player, not a guessed custom timeline.
import {multiplyNativePamMatrix,multiplyNativePamColor} from "./NativeRootBlend.mjs";
import {nativeRandom32} from "../core/NativeRandom.mjs";

const f=Math.fround, idMatrix=[1,0,0,1,0,0], white=[255,255,255,255];
const chainTables=new WeakMap();
function chainTable(pam){
  let table=chainTables.get(pam);
  if(!table){
    table=new Map();
    for(let i=0;i<(pam.chains?.length||0);i++){
      const c=pam.chains[i],n=pam.chainNames?.[i]??c.map(()=>null);
      table.set(JSON.stringify([c,n]),i);
    }
    chainTables.set(pam,table);
  }
  return table;
}
const colorTint=c=>c[0]===255&&c[1]===255&&c[2]===255?null:
  "#"+c.slice(0,3).map(v=>Math.trunc(v).toString(16).padStart(2,"0")).join("");

export class NativeSpritePlayback {
  constructor(pam,clipStart,dispatch=null,options={}){
    this.pam=pam;this.raw=pam.nativeSpritePlayback;this.blend=pam.nativeRootBlend;
    this.dispatch=dispatch;
    this.randomWord=options.randomWord??(()=>nativeRandom32(options.board));
    if(this.raw?.version!==1||!Array.isArray(this.raw.defs)||!Array.isArray(this.blend?.poses))
      throw new TypeError("No native sprite playback metadata");
    this.root=this._node(this.raw.root);
    if(!Number.isInteger(clipStart)||clipStart<0||clipStart>=this.root.def.frames.length)
      throw new RangeError("Invalid PAM play start");
    this.root.frame=f(clipStart);this.start=clipStart;this.done=false;this.cancelled=false;this.earlyTerminal=false;this.revision=0;this._drawRevision=-1;this._drawCache=[];
    this.chainTable=chainTable(pam);this.objectIds=new Map();
    this._startCommands(this.root,new Set());
  }
  _node(index){
    const def=this.raw.defs[index];
    if(!def)throw new RangeError("Invalid authored sprite resource");
    return {index,def,frame:0,cycles:0,lastParent:-1,changed:true,delay:0,children:new Map(),stops:new Set(def.stops||[])};
  }
  _objects(n){
    const ref=n.def.frames[Math.trunc(n.frame)];
    return this.raw.snapshots[ref]||[];
  }
  _child(n,o,ancestors){
    if(!o[2]||ancestors.has(o[1])||!(this.raw.defs[o[1]]?.frames.length>0))return null;
    const key=o[0]*0x100000+o[1]; // both are small whole numbers: object id, sprite index
    let child=n.children.get(key);
    if(!child)n.children.set(key,child=this._node(o[1]));
    return child;
  }
  _commands(n){
    if(!n.changed||this.cancelled)return;
    n.changed=false;
    for(const [cmd,arg] of n.def.commands?.[String(Math.trunc(n.frame))]||[]){
      const result=this.dispatch?.(cmd,arg,n.index,Math.trunc(n.frame));
      if(result===false){this.cancelled=true;break;}
      // 1545e90..1546224: after an unconsumed listener command,
      // built-in delay parses signed decimal frame count or min,max.
      // The range always consumes one rolling MT word, even when max<=min;
      // it is modulo of the raw span, not a float timer.
      if(String(cmd).toLowerCase()==="delay"&&result?.handled!==true){
        const atoi=v=>Number.parseInt(String(v).trim(),10)|0;
        const a=String(arg??"").split(",");
        let delay=atoi(a[0]);
        if(a.length>1){
          const high=atoi(a.slice(1).join(","));
          const span=(high>delay?high-delay:1)|0;
          const word=this.randomWord()>>>0;
          delay=(delay+(span>0?word%span:word))|0;
        }
        n.delay=(delay<<16)>>16; // STRH +8, LDRSH on next boundary
      }
    }
  }
  // Play command recursion does not populate lastParent; the first
  // Update performs the real native parent continuity observation.
  _startCommands(n,ancestors){
    this._commands(n);
    if(this.cancelled)return;
    const seen=ancestors;seen.add(n.index);
    for(const o of this._objects(n)){
      const child=this._child(n,o,seen);
      if(child)this._startCommands(child,seen);
      if(this.cancelled)break;
    }
    seen.delete(n.index);
  }
  _advance(n,delta,root,ancestors){
    const old=Math.trunc(n.frame);
    if(n.stops.has(old))return;
    const oldObjects=this._objects(n),nFrames=n.def.frames.length;
    if(!nFrames)return;
    let next=f(n.frame+delta);
    if(Math.trunc(next)-old>1)next=f(old+f(1.9));
    if(root){
      const [ws,wd]=n.def.workArea||[0,nFrames-1],end=ws+wd;
      if(end>=0&&end<nFrames){
        if(n.stops.has(nFrames-1)&&Math.trunc(next)>=end){
          // 1546c60..ca8: terminal main work area clamps and can
          // dispatch completion directly before old children advance.
          if(wd!==0){
            n.frame=f(end);n.changed=true;this.done=true;this.earlyTerminal=true;return;
          }
          // 1546c70 -> 1546cd0: a zero-duration main work area
          // increments its cycle counter instead of firing this delegate.
          next=f(end);n.cycles++;
        }
        if(!n.stops.has(nFrames-1)&&Math.trunc(next)>end){
          next=f(next-(wd+1));n.cycles++;
        }
      }
    }else if(Math.trunc(next)>=nFrames){
      n.cycles++;
      do{next=f(next-nFrames);}while(Math.trunc(next)>=nFrames);
    }
    n.frame=next;n.changed=Math.trunc(next)!==old;
    // 1546cf0..1546d08 decrements delay only on a changed integer
    // frame. If nonnegative, restore the old INTEGER frame and do
    // not advance its previously visible child instances.
    if(n.changed&&n.delay>0){n.delay--;n.frame=f(old);n.changed=false;return;}
    const seen=ancestors;seen.add(n.index);
    for(const o of oldObjects){
      const child=this._child(n,o,seen);
      if(child)this._advance(child,delta,false,seen);
    }
    seen.delete(n.index);
  }
  _enter(n,root,ancestors){
    this._commands(n);
    if(this.cancelled)return;
    const cur=Math.trunc(n.frame);
    if(n.stops.has(cur)){
      if(root)this.done=true;
      return;
    }
    const seen=ancestors;seen.add(n.index);
    const absolute=cur+n.cycles*n.def.frames.length;
    for(const o of this._objects(n)){
      const child=this._child(n,o,seen);
      if(!child)continue;
      if(child.lastParent!==absolute&&child.lastParent!==absolute-1){
        // 1546ee8 clears only this instance's clock and delay, not
        // every descendant. The recursive check handles descendants.
        child.frame=0;child.cycles=0;child.delay=0;child.changed=true;
      }
      this._enter(child,false,seen);
      child.lastParent=absolute;
      if(this.cancelled)break;
    }
    seen.delete(n.index);
  }
  advanceStep(delta,terminalBeforeEnter=null){
    if(this.done||this.cancelled)return;
    const d=f(Number(delta));
    if(!Number.isFinite(d)||d<0)return;
    this.revision++;
    this._advance(this.root,d,true,new Set());
    // 1546c74..ca8 calls the listener immediately at the terminal
    // work-area clamp. 1546f3c then enters the current sprite (which
    // can already be a replacement Play). Nonterminal STOP is instead
    // dispatched by 1546d98 after its frame commands.
    if(this.earlyTerminal&&terminalBeforeEnter?.()===false)return;
    this._enter(this.root,true,new Set());
  }
  advanceFrames(delta,terminalBeforeEnter=null){
    if(this.done||this.cancelled)return;
    const d=f(Number(delta));
    if(!Number.isFinite(d)||d<0)return;
    const whole=Math.floor(d),rem=f(d-whole);
    for(let i=0;i<whole&&!this.done&&!this.cancelled;i++)this.advanceStep(1,terminalBeforeEnter);
    if(!this.done&&!this.cancelled)this.advanceStep(rem,terminalBeforeEnter);
  }
  advanceSeconds(seconds,terminalBeforeEnter=null){
    const fps=f(Number(this.pam.fps||this.pam.mainSpriteFps||30));
    this.advanceFrames(f(f(Number(seconds))*fps),terminalBeforeEnter);
  }
  get absoluteFrame(){return Math.trunc(this.root.frame);}
  get relativeSeconds(){
    const n=this.root,[ws,wd]=n.def.workArea||[0,n.def.frames.length-1],end=ws+wd;
    const relative=n.cycles>0?(end-this.start+1)+(n.cycles-1)*(wd+1)+n.frame-ws:n.frame-this.start;
    return Math.max(0,relative/Number(this.pam.fps||30));
  }
  // Local translation query is independent of affine parent rotation.
  // The actual current nested sprite rather than nearest-label age is
  // used for a known sprite name.
  namedOrigin(name){
    let found=null;
    const visit=(n,x,y,ancestors)=>{
      const seen=ancestors;seen.add(n.index);
      for(const o of this._objects(n)){
        const child=this._child(n,o,seen),v=this.blend.poses[o[5]];
        if(!child||!v)continue;
        const xx=f(x+f(v[4]*.5)),yy=f(y+f(v[5]*.5));
        if(String(this.pam.layers?.[o[1]]??this.pam.sprites?.[o[1]]?.name??"")===name){found={x:xx,y:yy};break;}
        visit(child,xx,yy,seen);if(found)break;
      }
      seen.delete(n.index);
    };
    visit(this.root,0,0,new Set());return found;
  }
  drawCalls(){
    if(this._drawRevision===this.revision)return this._drawCache;
    const out=[];
    const visit=(n,matrix,color,additive,chain,names,path,identity,ancestors)=>{
      const seen=ancestors;seen.add(n.index);
      for(const o of this._objects(n)){
        const [obj,res,isSp,add,name,pose,appended]=o,v=this.blend.poses[pose];
        if(!v||v.length!==10)continue;
        const mat=multiplyNativePamMatrix(matrix,v),col=multiplyNativePamColor(color,v.slice(6,10));
        const ident=identity.concat(obj,res,appended);
        if(isSp){
          const child=this._child(n,o,seen);
          if(child)visit(child,mat,col,additive||add,chain.concat(res),names.concat(name),
            chain.length?path.concat(pose):[obj],ident,seen);
          continue;
        }
        const imageMatrix=this.blend.imageMatrices?.[res];
        if(!Array.isArray(imageMatrix))continue;
        const ch=this.chainTable.get(JSON.stringify([chain,names]));
        // Every authored structural chain was interned by the compiler.
        // Unknown metadata is not silently remapped to the wrong costume.
        if(ch===undefined)continue;
        const fm=multiplyNativePamMatrix(mat,imageMatrix);
        const key=ident.join(":");
        let oid=this.objectIds.get(key);
        if(oid===undefined)this.objectIds.set(key,oid=this.objectIds.size);
        out.push([res,...fm,col[3]/255,ch,additive||add?1:0,chain.at(-1)??-1,colorTint(col),oid,
          chain.length?path.concat(pose):-1]);
      }
      seen.delete(n.index);
    };
    visit(this.root,idMatrix,white,false,[],[],[],[],new Set());
    this._drawRevision=this.revision;this._drawCache=out;return out;
  }
}
