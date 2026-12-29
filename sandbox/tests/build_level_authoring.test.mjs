import test from "node:test";
import { execFileSync } from "node:child_process";
import { fileURLToPath } from "node:url";
import assert from "node:assert/strict";
import { makeContext, landingProfile, depthFactor } from "../static/objective_workshop/threat.mjs";
import { design, WORLD_KEY } from "../static/objective_workshop/designer.mjs";
import { projectDraft, latestOnly } from "../static/objective_workshop/maker_draft.mjs";
import { DATA } from "../static/objective_workshop/difficulty_data.mjs";
import { analyze } from "../static/objective_workshop/difficulty.mjs";
import { ideasFor, applyIdea, validateIdea, modSamples } from "../static/objective_workshop/ideas.mjs";
import { makeIndex, levelStats, listObjectives } from "../static/objective_workshop/level.js";
import { makerView, resetMaker, setup, maker } from "../static/objective_workshop/maker_ui.js";

const ids = ["future","future_armor1","future_armor2","future_imp","future_jetpack","future_shield","future_gargantuar"];
const catalog = {
  zombies: ids.map((id,i) => ({id, name:id, hp:190+i*130, wavePointCost:(i+1)*100, zombieClass:id.includes("gargantuar") ? "ZombieGargantuar" : "ZombieBasic", armors:id.endsWith("2") ? [{hp:1500}] : []})),
  plants: ["sunflower","peashooter","wallnut","potatomine"].map(id => ({id})), gridItems: [],
  levelModules: [{id:"FutureMowers",objclass:"LawnMowerProperties"},{id:"DefaultSunDropper",objclass:"SunDropperProperties"}]
};
const ctx = makeContext({catalog});
const opts = {group:"Far Future",pool:ids,stage:"FutureStage",mower:"FutureMowers",waves:12,flag:6,lawn:false,percentile:48,seed:17};
const buildDesign = (extra={}) => design(ctx,{...opts,...extra},catalog);

test("range contracts: inclusive storms, exclusive rain/ground/beach, and the near-house advantage", () => {
  assert.deepEqual(landingProfile("storm",{ColumnStart:0,ColumnEnd:1}).columns,[0,1]);
  for (const kind of ["ground","rain","beach"]) assert.deepEqual(landingProfile(kind,{ColumnStart:0,ColumnEnd:1}).columns,[0]);
  assert.deepEqual(landingProfile("rain",{ColumnStart:8,ColumnEnd:9}).columns,[8]);
  assert.deepEqual(landingProfile("rain",{ColumnStart:3,ColumnEnd:3}).columns,[]);
  assert.deepEqual(landingProfile("beach",{ColumnStart:3,ColumnEnd:3}).columns,[3]);
  assert.equal(landingProfile("rain",{ColumnStart:0,ColumnEnd:2}).factor,(depthFactor(0)+depthFactor(1))/2);
  assert.ok(depthFactor(0)>depthFactor(5) && depthFactor(5)>depthFactor(8));
});

test("same Imp rain, different column: same bodies and HP, higher wave threat at C1 than C6", () => {
  const d = buildDesign(), source = JSON.stringify(d.level), v = projectDraft(ctx,d);
  const i = v.controls.findIndex(w => w.ranged);
  assert.ok(i>=0);
  const set = (column) => projectDraft(ctx,d,{[i]:{counts:{future:4},column}});
  const a = set(0), b = set(5);
  assert.equal(a.controls[i].counts.future,4);
  assert.equal(a.plan[i].count,b.plan[i].count);
  assert.equal(a.report.table[i].hp,b.report.table[i].hp);
  assert.ok(a.plan[i].power>b.plan[i].power);
  assert.ok(a.plan[i].count>Object.values(a.controls[i].counts).reduce((s,v)=>s+v,0));
  assert.deepEqual(a.plan[i].zombies.find(z=>z.via==="rain").columns,[0]);
  assert.equal(JSON.stringify(d.level),source);
  assert.deepEqual(v.level,projectDraft(ctx,d).level);
  assert.equal(a.plan[i].pf,v.plan[i].pf);
  assert.deepEqual(a.plan.map(w=>w.flag),v.plan.map(w=>w.flag));
});
test("position of a preplaced zombie changes threat, but not how many arrive in a wave", () => {
  const d = buildDesign();
  function withZombie(col) {
    const doc = JSON.parse(JSON.stringify(d.level));
    doc.objects[0].objdata.Modules.push("RTID(Initial@CurrentLevel)");
    doc.objects.push({aliases:["Initial"],objclass:"InitialZombieProperties",objdata:{InitialZombiePlacements:[{GridX:col,GridY:2,TypeName:"future_imp"}]}});
    const r = analyze(ctx,doc);
    return projectDraft(ctx,{level:doc,report:r}).plan[0];
  }
  const a = withZombie(0), b = withZombie(5);
  assert.equal(a.count,b.count); assert.ok(a.power>b.power);
});
test("world candidates, exclusive event carriers, signature debut, and known seed are constraints", () => {
  for (const seed of [1,17,29]) {
    const d = buildDesign({seed,theme:"future_jetpack",exclude:["future_imp"],pool:ids.filter(id=>id!=="future_shield")});
    const v = projectDraft(ctx,d);
    assert.ok(v.plan.every(w=>w.zombies.every(z=>!["future_imp","future_shield"].includes(z.id))));
    assert.deepEqual(Object.keys(v.controls[d.themeIntro].counts),["future_jetpack"]);
    assert.equal(d.plan[d.themeIntro].events.length,0);
  }
  assert.deepEqual(buildDesign({seed:3}).level,buildDesign({seed:3}).level);
});
test("all published lengths and difficulty choices produce complete, nonempty wave schedules", () => {
  for (const [waves,flag] of [[8,8],[12,6],[20,10],[30,10]]) for (const percentile of [22,48,72,92]) {
    const d=buildDesign({waves,flag,percentile});
    const v=projectDraft(ctx,d);
    assert.equal(v.plan.length,waves);
    assert.equal(v.plan.filter(w=>w.flag).length,waves/flag);
    assert.ok(v.plan.every(w=>w.count>0 && Number.isFinite(w.power)));
  }
});
test("a resolved or failed obsolete review never replaces the current preview", async () => {
  const gate = latestOnly(), seen=[];
  let resolve, reject;
  const first = gate.run(()=>new Promise(r=>resolve=r),v=>seen.push(v),()=>seen.push("bad"));
  const next = gate.run(()=>new Promise((_,r)=>reject=r),v=>seen.push(v),()=>seen.push("bad"));
  await gate.run(async()=>"current",v=>seen.push(v),()=>seen.push("bad"));
  resolve("stale"); reject(Error("stale")); await Promise.all([first,next]);
  assert.deepEqual(seen,["current"]);
});

function element(tag, props={}, ...children) {
  return {tag, props, children:children.flat(Infinity).filter(Boolean), append(...kids){this.children.push(...kids.flat(Infinity).filter(Boolean));}};
}
function find(tree,key,value) {
  if (!tree || typeof tree!=="object") return null;
  if (tree.props?.[key]===value) return tree;
  for (const ch of tree.children || []) { const hit=find(ch,key,value); if (hit) return hit; }
  return null;
}
async function until(check) {
  for (let i=0;i<100;i++) { if (check()) return; await new Promise(r=>setTimeout(r,1)); }
  assert.ok(check(),"async authoring view did not become ready");
}
// The UI runs unchanged; only DOM drawing and the HTTP transport are replaced. When available
// the Python bridge below uses the same import/compile/validation functions as server.py.
test("Build a level: select, author, shuffle, review, then build the reviewed state once", async () => {
  const oldFetch=globalThis.fetch, oldDocument=globalThis.document;
  let view, patches=0, open={previous:true}, before, saved={}, log=[], lastCompiled;
  const idx=makeIndex({},catalog);
  globalThis.document={createElement:tag=>element(tag),getElementById:()=>saved};
  globalThis.fetch=async (url,init)=>{
    if(url==="/elm_codenames.json") return {ok:true,json:async()=>({})};
    if(url==="/api/levels/list") return {ok:true,json:async()=>({workspace:["Test.json"]})};
    const body=JSON.parse(init.body);
    log.push(url);
    const data=await codecTransport(url,body);
    if(url==="/api/levels/compile") lastCompiled=data.levelJson;
    return {ok:true,json:async()=>data};
  };
  try {
    const render=()=>{view=makerView()};
    const kit={el:element,btn:(label,onclick,cls,attrs)=>element("button",{...attrs,onclick},label),
      catalog:()=>catalog,idx:()=>idx,zGroup:()=>"Far Future",zName:id=>id,plantPic:()=>null,zombiePic:()=>null,
      state:()=>open,ctxFor:st=>({idx,state:st,stats:levelStats(st,catalog,idx),families:[],zGroup:()=>"Far Future",zName:id=>id,gName:id=>id}),
      render,names:()=>({zombie:id=>id,grid:id=>id}),change:fn=>{before=JSON.stringify(open);fn(open);patches++;},repair:()=>0,say:()=>{},goTab:()=>{}};
    const action=(key,val)=>{const e=find(view,key,val);assert.ok(e,"missing control: "+key+"="+val);return e.props;};
    setup(kit);resetMaker();maker().seed=17;render();
    action("data-world","FutureStage").onclick();
    await until(()=>maker().draft);
    let i=maker().draft.controls.findIndex(w=>w.ranged);
    action("data-id","m-wave").onchange({target:{value:i}});
    action("data-walk-count","future").onchange({target:{value:"7"}});
    action("data-id","m-land").onchange({target:{value:"0"}});
    assert.equal(maker().draft.controls[i].counts.future,7);
    assert.deepEqual(maker().plan[i].zombies.find(z=>z.via==="rain").columns,[0]);
    action("data-id","m-shuffle").onclick();
    assert.equal(maker().draft.controls[i].counts.future,7);
    // The finale always has Imp rain in this world if allowed.
    i=maker().plan.length-1;
    action("data-id","m-wave").onchange({target:{value:i}});
    action("data-id","m-land").onchange({target:{value:"5"}});
    action("data-id","m-next").onclick();
    assert.ok(action("data-id","m-build").disabled);
    await until(()=>maker().review || maker().reviewError);
    assert.ok(maker().review,"review error: "+maker().reviewError);
    assert.deepEqual(maker().review.plan[i].zombies.find(z=>z.via==="rain").columns,[5]);
    assert.equal(maker().review.plan[i].count,maker().plan[i].count);
    assert.deepEqual(open,{previous:true});
    const survive=maker().review;
    const goalIndex=maker().ideas.findIndex(it=>it.drafts.some(d=>d.kind==="defeat"||d.kind==="combo"));
    if(goalIndex>=0) {
      action("data-goal",goalIndex).onclick();
      await until(()=>maker().review || maker().reviewError);
      assert.ok(maker().review,"objective error: "+maker().reviewError);
      assert.ok(maker().review.state!==survive.state);
      action("data-goal",-1).onclick(); await until(()=>maker().review);
      assert.deepEqual(maker().review.plan,survive.plan);
    }
    action("data-id","m-name").oninput({target:{value:"Test"}});
    const preview=maker().review, requests=log.length;
    await action("data-id","m-build").onclick();
    assert.equal(log.length,requests);
    assert.equal(before,'{"previous":true}'); assert.equal(patches,1); assert.equal(saved.value,"Test_2.json");
    assert.equal(open.meta.name,"Test");
    assert.equal(open.meta.description,"Test"); assert.deepEqual(open.waves,preview.state.waves);
    assert.deepEqual(analyze(ctx,lastCompiled).table.map(w=>w.threat),preview.plan.map(w=>w.power));
  } finally { globalThis.fetch=oldFetch; globalThis.document=oldDocument; }
});

function codecTransport(url,body) {
  const code = [
    "import json, sys",
    "from level_codec import compile_level_json, import_level_json, validate_level_json",
    "payload=json.load(sys.stdin)",
    "if 'levelJson' in payload:",
    " doc=payload['levelJson']; result={'state':import_level_json(doc)}",
    "else:",
    " doc=compile_level_json(payload['state']); result={'levelJson':doc}",
    "result['validation']=validate_level_json(doc)",
    "print(json.dumps(result))",
  ].join("\n");
  return JSON.parse(execFileSync(process.env.PYTHON || "python3",["-c",code],{
    cwd:fileURLToPath(new URL("..",import.meta.url)),input:JSON.stringify(body),encoding:"utf8",maxBuffer:8*1024*1024
  }));
}

test("a specific variant survives roster selection, receives an isolated debut and returns before the finale", () => {
  const variant="future_jetpack_veteran";
  const cat={...catalog,zombies:[...catalog.zombies,{id:variant,name:"Jetpack veteran",wavePointCost:600,hp:900}]};
  const c=makeContext({catalog:cat});
  const d=design(c,{...opts,pool:[...ids,variant],theme:variant,debut:2,supportLimit:0,themeShare:"featured"},cat);
  const p=projectDraft(c,d);
  assert.equal(d.theme.id,variant); assert.equal(d.themeIntro,2);
  assert.deepEqual(p.plan[2].zombies.map(z=>z.id),[variant]);
  assert.ok(p.plan.slice(0,2).every(w=>w.zombies.every(z=>z.id!==variant)));
  assert.ok(p.plan.slice(3,-1).some(w=>w.zombies.some(z=>z.id===variant)));
  assert.ok(p.plan.at(-1).zombies.some(z=>z.id===variant));
  assert.equal(d.supports.length,0);
});
test("mod objective combinations are adapted as whole contracts without changing authored waves", async () => {
  const cat={...catalog,zombies:catalog.zombies.map(z=>({...z,typeName:z.id==="future_jetpack"?"FutureJetpackExact":z.id})),gridItems:[{id:"gravestone_future"}]};
  const st={meta:{stage:"FutureStage",mowers:"FutureMowers"},lawn:{plants:[],gridItems:Array.from({length:6},(_,i)=>({id:"gravestone_future",row:i%5,col:5+Math.floor(i/5)}))},seedBank:{mode:"chooser"},challenges:{extraObjectives:[]},
    waves:Array.from({length:5},()=>({actions:[{objclass:"SpawnZombiesJitteredWaveActionProps",zombies:[{id:"future_jetpack",count:3},{id:"future",count:5}]}]}))};
  const idx=makeIndex(st,cat), ctx={idx,state:st,stats:levelStats(st,cat,idx),zName:x=>x,gName:x=>x,percentile:48};
  const mod={name:"future-test",drafts:[{kind:"defeat",targets:["FutureJetpackExact"],count:999},{kind:"saveMowers"}]};
  const bad={name:"wrong",drafts:[{kind:"timer",count:1},{kind:"defeat",targets:["FutureJetpackExact"]}]};
  const ideas=ideasFor(ctx,[bad,mod]);
  assert.ok(ideas.length);assert.equal(ideas[0].origin,"future-test");
  assert.equal(ideas[0].drafts[0].targets[0],"FutureJetpackExact");assert.ok(ideas[0].drafts[0].count<15);
  assert.ok(ideas.every(x=>x.drafts.every(d=>d.kind!=="timer")));
  const waves=JSON.stringify(st.waves),lawn=JSON.stringify(st.lawn);
  assert.equal(validateIdea(ctx,ideas[0]),true);applyIdea(ctx,ideas[0]);
  assert.equal(JSON.stringify(st.waves),waves);assert.equal(JSON.stringify(st.lawn),lawn);
  assert.deepEqual(listObjectives(st).map(o=>o.kind).sort(),["defeat","saveMowers"]);
  assert.equal(validateIdea(ctx,ideas[0]),false);
});
test("borrow samples from actual installed level list, bounded to twelve and matching stage", async()=>{
  const seen=[];
  const modStage="UniqueTestStage";
  const samples=await modSamples(modStage,async url=>{
    seen.push(url);
    if(url==="/api/levels/list")return {json:async()=>({obb:Array.from({length:40},(_,i)=>({path:"uniqueTest"+i+".json"}))})};
    return {ok:true,json:async()=>({state:{meta:{stage:modStage},challenges:{saveMowersChallenge:true,extraObjectives:[]}}})};
  });
  assert.equal(seen.length,13);assert.equal(samples.length,12);
  assert.ok(samples.every(s=>s.drafts[0].kind==="saveMowers"));
});

test("all ten campaign-world synthetic rosters keep complete wave schedules at every supported length",()=>{
 for(const [group,key] of Object.entries(WORLD_KEY)){
  const ids=DATA.worlds[key].zombies.map(z=>z[0]);
  const cat={...catalog,zombies:ids.map((id,i)=>({id,name:id,hp:190,wavePointCost:100*(1+i%7),zombieClass:id.includes("garg")?"ZombieGargantuar":"ZombieBasic"}))};
  const c=makeContext({catalog:cat});
  for(const [waves,flag] of [[8,8],[12,6],[20,10],[30,10]]){
   const d=design(c,{...opts,group,pool:ids,waves,flag,stage:key+"Stage",percentile:72},cat);
   const p=projectDraft(c,d);
   assert.equal(p.plan.length,waves);
   assert.ok(p.plan.every(w=>w.count>0));
   if(d.theme){
    assert.ok(p.plan[d.themeIntro].zombies.some(z=>z.id===d.theme.id));
    assert.ok(p.plan.slice(0,d.themeIntro).every(w=>w.zombies.every(z=>z.id!==d.theme.id)));
    assert.ok(p.plan.at(-1).zombies.some(z=>z.id===d.theme.id));
   }
  }
 }
});

test("explicit potion target uses installed initial grid objects, never invents extra supply or a timer",()=>{
 const cat={...catalog,gridItems:[{id:"zombiepotion_speed",gridClass:"GridItemZombiePotion"},{id:"zombiepotion_1",gridClass:"GridItemZombiePotion"}]};
 const st={meta:{stage:"FutureStage",mowers:"FutureMowers"},lawn:{gridItems:[{id:"zombiepotion_speed"},{id:"zombiepotion_1"},{id:"zombiepotion_1"}]},challenges:{},waves:[{actions:[{objclass:"SpawnZombiesJitteredWaveActionProps",zombies:[{id:"future",count:10}]}]}]};
 const idx=makeIndex(st,cat),ctx={idx,state:st,stats:levelStats(st,cat,idx),zName:x=>x,gName:x=>x};
 const mod={name:"potion challenge",drafts:[{kind:"destroy",targets:["zombiepotion"],count:500}]};
 const ideas=ideasFor(ctx,[mod]);assert.equal(ideas[0].origin,mod.name);
 const d=ideas[0].drafts[0];assert.equal(d.targets[0],"zombiepotion");assert.ok(d.count>=1&&d.count<=3);
 applyIdea(ctx,ideas[0]);assert.equal(st.lawn.gridItems.length,3);assert.equal(st.waves.length,1);
});
