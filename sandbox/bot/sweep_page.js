const versionReply=await fetch("/api/bot/version",{cache:"no-store"});
if(!versionReply.ok||(await versionReply.json()).engine!==ARGS.engine) throw new Error("Engine changed since run was scheduled");
// One attempt per page: failures cannot silently consume zero tries. Search and evaluation
// differ only in candidate choice, never in world rules or the simulation step.
const T0=performance.now.bind(performance),started=T0();
const st=await attemptLevel(ARGS.level,ARGS.seed), fingerprint=await fingerprintState(st);
if (ARGS.expectFingerprint && ARGS.expectFingerprint!==fingerprint) throw new Error("Level changed since candidate was selected");
const I=probe.info().lawn,geo={LX:I.LAWN_X,CW:I.CELL_W,LY:I.LAWN_Y,CH:I.CELL_H};
let g=ARGS.plan;
try {
  if (!g) await seededAttempt(s, (ARGS.seed ^ 0x23cd73ac)>>>0, async()=>{
    s.accountUpgrades=accountFor(st.meta?.name);s.setMode("edit",st);s.setMode("battle",st);
    const belt=s.seedMode==="conveyor",books=belt?[]:pickDecks(s,st,ARGS.mode,ARGS.profile).books,legal=belt?[]:legalFor(s,st,[],ARGS.profile);
    const BD={hold:1,wallCol:6,slack:8,plain:0,jal:1100,keep:1,near:1.5,guns:34,early:34,spare:2,pen:4,wall:[6,5,7],flowerCols:[0,1,2],petWall:600};
    const hist=(ARGS.best||[]).filter(x=>x.fingerprint===fingerprint&&(x.profile||DEFAULT_BOT_PROFILE)===(ARGS.profile||DEFAULT_BOT_PROFILE)&&x.plan&&(x.outcome==="win"||x.outcome==="lose"));
    if (!g && ARGS.phase==="eval") { // Zero-shot baseline, no mutation on a held-out level.
      g=belt?{belt:BD}:books.length?{raw:books[0]}:null;
    }
    if (!g && ARGS.phase==="search") {
      const k=hist.length;
      if (k>=3) {
        const from=hist[Math.floor(Math.random()**1.8*Math.min(4,hist.length))];
        if (from.plan.raw && from.outcome==="lose" && Math.random()<0.5) {
          const loss=from.result||{},kind=headache([loss.blame])[0]?.kind;
          const early=(loss.wave+1)/Math.max(1,loss.waves)<0.4;
          const cure=kind&&cures(kind,from.plan.raw,legal,{early})[0];
          const b=cure&&treat(from.plan.raw,cure,{slots:s.maxSeedSlots,planted:loss.planted,keep:s.seedPackets.filter(p=>p.locked).map(p=>p.id)});
          if (b) g={raw:b};
        }
        if (!g) g=mutate(from.plan,legal,s.maxSeedSlots,s.seedPackets.filter(p=>p.locked).map(p=>p.id),{sun:from.result?.sun||0});
      } else if (belt) g={belt:k?mutate({belt:BD},[],7).belt:BD};
      else if (books.length) { const b=JSON.parse(JSON.stringify(books[k%books.length])); if (!b.auto) b.auto=k?anyAuto():{sec:16,want:12,owe:0,calm:0,slack:12,layers:2,nearMax:5,safe:2.5};g={raw:b}; }
    }
    if(g)g=assignPlanTiers(g,s,st,ARGS.profile);
  });
  if (!g) throw new Error("no candidate plan");
  if (!certifiablePlan(g,ARGS.mode,ARGS.profile)) throw new Error("Privileged or malformed profile plan cannot be a certified attempt");
  if(resolveBotProfile(ARGS.profile).id!==DEFAULT_BOT_PROFILE) await seededAttempt(s,(ARGS.seed ^ 0x23cd73ac)>>>0,async()=>{
    s.accountUpgrades=accountFor(st.meta?.name);s.setMode("edit",st);s.setMode("battle",st);
    if(!certifiablePlan(g,ARGS.mode,ARGS.profile,s,st))throw Error("Deck or requested tier is illegal for selected profile and level");
  });
  const r=await seededAttempt(s,ARGS.seed,async(realNow)=>{
    const playStarted=realNow();
    let br=0;
    return play(s,st,geo,toBook(g),{...ruleOptions(ARGS.mode,ARGS.profile),max:900,until:()=>realNow()-playStarted>ARGS.secs*1000,frame:async t=>{
      if(t<br)return;br=t+0.5;await new Promise(r=>setTimeout(r,1));
    }});
  });
  return attemptRecord(ARGS,fingerprint,g,await attemptObjectives(s,st,{...r,profileVerified:!r.err}),T0()-started,attemptLevelSource(st));
} catch(e) {
  return attemptRecord(ARGS,fingerprint,g,{end:"error",err:1,message:String(e.stack||e).slice(0,2000)},T0()-started,attemptLevelSource(st));
}
