const versionReply=await fetch("/api/bot/version",{cache:"no-store"});
if(!versionReply.ok||(await versionReply.json()).engine!==ARGS.engine) throw new Error("Engine changed since run was scheduled");
// Film exactly one specific seed and retain its outcome, including defeats. No win selection.
const st=await attemptLevel(ARGS.level,ARGS.seed),fp=await fingerprintState(st);
if(fp!==ARGS.expectFingerprint) throw new Error("level changed since evaluation");
const T0=performance.now.bind(performance),started=T0(),I=probe.info().lawn,geo={LX:I.LAWN_X,CW:I.CELL_W,LY:I.LAWN_Y,CH:I.CELL_H};
const cv=s.canvas||document.querySelector("canvas"),F=makeFilmer(cv),SP=2.5;
let ns=0,nb=0; const visualRandom=attemptRng(ARGS.seed ^ 0x67A42F2B);
try{
 if (!certifiablePlan(ARGS.plan,ARGS.mode,ARGS.profile)) throw new Error("Privileged or malformed profile plan cannot be a certified attempt");
 if(resolveBotProfile(ARGS.profile).id!==DEFAULT_BOT_PROFILE)await seededAttempt(s,(ARGS.seed ^ 0x23cd73ac)>>>0,async()=>{
   s.accountUpgrades=accountFor(st.meta?.name);s.setMode("edit",st);s.setMode("battle",st);
   if(!certifiablePlan(ARGS.plan,ARGS.mode,ARGS.profile,s,st))throw Error("Deck or requested tier is illegal for selected profile and level");
 });
 const r=await seededAttempt(s,ARGS.seed,async realNow=>{const playStarted=realNow();return play(s,st,geo,toBook(ARGS.plan),{
   ...ruleOptions(ARGS.mode,ARGS.profile),max:900,until:()=>realNow()-playStarted>ARGS.secs*1000,
   frame:async t=>{if(t<ns)return;ns=t+SP/30;
     s.levelTitleElapsed=null;s.seedBankSlide=s.hudSlide=s.seedBankSlideTarget=s.hudSlideTarget=1;
     const gameRandom=Math.random; try { Math.random=visualRandom; s.render();F.add(); } finally { Math.random=gameRandom; } if(F.busy()||t>nb){nb=t+1;do await new Promise(r=>setTimeout(r,2));while(F.busy());}
   }
 });});
 const record=attemptRecord(ARGS,fp,ARGS.plan,await attemptObjectives(s,st,{...r,profileVerified:!r.err}),T0()-started,attemptLevelSource(st));
 const u8=await F.finish();
 const u=await new Promise(res=>{const f=new FileReader();f.onload=()=>res(f.result);f.readAsDataURL(new Blob([u8]));});
 return {...record,speed:SP,frames:F.frames(),data:u.split(",")[1]};
}catch(e){F.close();return attemptRecord(ARGS,fp,ARGS.plan,{end:"error",err:1,message:String(e.stack||e)},T0()-started,attemptLevelSource(st));}
