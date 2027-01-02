import assert from "node:assert/strict";
import test from "node:test";
import {describeDeckTier} from "../bot/deck_semantics.mjs";
import {planComplementaryBooks,pickDecks} from "../bot/picker.mjs";

// Resolved-profile shape and Kernel/Sunflower tier values follow the mod
// PLANTLEVELS-derived descriptor fixture. This tests picker decisions, not battles.
const recs={
 kernelpult:{cost:100,cooldown:10,hp:300,fwChain:["PlantKernelpult"],damage:10,fireInterval:2.75,primaryAction:{Type:"projectile"},tierProps:{ButterChance:.5},butterDuration:4},
 peashooter:{cost:100,cooldown:3,hp:300,fwChain:["PlantPeashooter"],damage:20,fireInterval:1,primaryAction:{Type:"projectile"}},
 cabbagepult:{cost:100,cooldown:3,hp:300,fwChain:["PlantCabbagepult"],damage:20,fireInterval:1,primaryAction:{Type:"projectile"}},
 sunflower:{cost:100,cooldown:12,hp:300,fwChain:["PlantSunflower"],damage:0,sunAmount:50,sunInterval:24,primaryAction:{Type:"sun"}},
 wallnut:{cost:50,cooldown:10,hp:3000,fwChain:["PlantWallnut"],damage:0,primaryAction:{}},
 potatomine:{cost:25,cooldown:20,hp:300,fwChain:["PlantPotatoMine"],damage:1800,primaryAction:{Type:"explode"},explodeRadius:1},
 repeater:{cost:200,cooldown:7,hp:300,fwChain:["PlantRepeater"],damage:40,fireInterval:1,primaryAction:{Type:"projectile"}}
};
const sim={
 plantMap:new Map(Object.entries(recs).map(([id,p])=>[id,{id,tiers:[{tier:1,cost:p.cost,cooldown:p.cooldown,hp:p.hp}]}])),
 _h2_resolvePlantTierProfile(rec,tier){return tier===1?{...recs[rec.id],tier}:null;},
 _makePacketEntry(id){return recs[id]?{id,cost:recs[id].cost}:null;},
 _buildChooserPool(){this._chooserRawPool=Object.keys(recs).map(id=>({id}));},
 _getPam(){},_getImg(){},maxSeedSlots:5,maxSunCurrency:9900,tideCol:9,seedMode:"chooser",seedPackets:[],gridItems:[],zombieMap:new Map()
};
const descriptors=Object.keys(recs).map(id=>describeDeckTier(sim,id,1));
const ctx={slots:5,wallet:9900,maxSun:Infinity,maxLost:Infinity,maxPlants:99,open:45,sun:50,sky:true,protect:[]};
test("actual descriptor Kernel control complements stronger sustained damage",()=>{
 const books=planComplementaryBooks(descriptors,ctx);
 assert.ok(books.length>1);
 assert.equal(books[0].semantic.control,"kernelpult");
 assert.notEqual(books[0].semantic.primary,"kernelpult");
 assert.ok(books[0].deck.includes(books[0].semantic.primary));
 assert.ok(books[0].deck.includes("sunflower"));
 for(const b of books){assert.equal(new Set(b.deck).size,b.deck.length);assert.ok(b.deck.length<=ctx.slots);}
});
test("gift and no-sun last-stand preserved, strict tier choices do not erase gifts",()=>{
 const books=planComplementaryBooks(descriptors,{...ctx,stand:true,noSunPlants:true},["wallnut"]);
 assert.ok(books.length);for(const b of books){assert.ok(b.deck.includes("wallnut"));assert.ok(!b.deck.includes("sunflower"));assert.ok(!Object.hasOwn(b.tiers,"wallnut"));}
});
test("budget and unavailable tier evidence not invented",()=>{
 const unknown={id:"unknown",tier:1,metrics:{cost:null},roles:["ranged_attack"],traits:{exactProfileKnown:false}};
 const books=planComplementaryBooks([...descriptors,unknown],{...ctx,wallet:150,maxSun:150});
 assert.ok(books.length);for(const b of books){assert.ok(!b.deck.includes("unknown"));assert.ok(!b.deck.includes("repeater"));}
});
test("human chooser ignores authored future waves and keeps tier/role legality",()=>{
 globalThis.readIntent=(state)=>{assert.ok(state.waves.every(w=>!w.actions.length));return {maxSun:Infinity,maxLost:Infinity,maxPlants:99,protect:[],line:0,air:0,rear:0,sunGoal:0};};
 const a={meta:{name:"4-1"},seedBank:{mode:"chooser"},challenges:{},waves:[{actions:[{zombies:[{id:"future_gargantuar",count:99}]}]}]};
 const b={...a,waves:[{actions:[{zombies:[{id:"mummy",count:1}]}]}]};
 const bookA=pickDecks(sim,a,"player").books;
 const bookB=pickDecks(sim,b,"player").books;
 assert.ok(bookA[0].semantic);assert.deepEqual(bookA,bookB);
 assert.ok(bookA.every(x=>x.deck.every(id=>recs[id])));
});

test("same-function attackers are legal fallback variants, not globally forbidden",()=>{
 const books=planComplementaryBooks(descriptors,{...ctx,slots:7});
 assert.ok(books.some(b=>b.deck.includes("peashooter")&&b.deck.includes("cabbagepult")));
});

test("expensive Melon carry offers instant cover instead of forcing Bonkchoy; persistent variants remain legal",()=>{
 // T1 costs, recharge, damage and Melon / Potato Mine timings from the
 // owner's PLANTLEVELS. Nominal Bonk interval is a fixture assumption, not an
 // asserted native DPS measurement. Fixture tests selection, not game wins.
 const rows={
  melonpult:{cost:650,cooldown:15,hp:300,fwChain:["PlantMelonpult"],damage:180,fireInterval:4.2,primaryAction:{Type:"projectile"},splash:100},
  bonkchoy:{cost:150,cooldown:3,hp:300,fwChain:["PlantBonkchoy"],damage:15,fireInterval:.5,primaryAction:{Type:"projectile"}},
  potatomine:{cost:25,cooldown:20,hp:300,fwChain:["PlantPotatoMine"],damage:1800,armTime:14,primaryAction:{Type:"explode"},explodeRadius:1.5,tierProps:{IsConsumable:true}},
  squash:{cost:100,cooldown:25,hp:300,fwChain:["PlantSquash"],damage:1800,primaryAction:{Type:"explode"},explodeRadius:.6,tierProps:{IsConsumable:true}},
  jalapeno:{cost:125,cooldown:70,hp:300,fwChain:["PlantJalapeno"],damage:3000,primaryAction:{Type:"explode",Burns:true},tierProps:{IsConsumable:true}},
  kernelpult:recs.kernelpult,sunflower:recs.sunflower,wallnut:recs.wallnut
 };
 const board={plantMap:new Map(Object.entries(rows).map(([id,p])=>[id,{id,tiers:[{tier:1,cost:p.cost,cooldown:p.cooldown,hp:p.hp}]}])),_h2_resolvePlantTierProfile(r){return {...rows[r.id],tier:1};}};
 const ds=Object.keys(rows).map(id=>describeDeckTier(board,id,1));
 assert.equal(ds.find(d=>d.id==="potatomine").traits.armTime,14);
 const books=planComplementaryBooks(ds,{...ctx,slots:6,preview:[{hp:200,armorHp:0}],sun:50});
 const melon=books.filter(b=>b.semantic.primary==="melonpult");
 assert.ok(melon.length,"expensive carry remains candidate");
 assert.equal(books[0].semantic.openingKind,"none","default does not impose a response slot");
 assert.equal(books[0].semantic.early,null);assert.equal(books[0].rescue,null);
 const noOpener=melon.find(b=>b.semantic.openingKind==="none"&&!b.deck.includes("bonkchoy"));
 assert.ok(noOpener,JSON.stringify(books.map(b=>[b.name,b.deck,b.semantic.openingKind])));
 assert.equal(noOpener.semantic.early,null);assert.equal(noOpener.rescue,null);
 const instant=melon.find(b=>b.semantic.openingKind==="instant-response"&&!b.deck.includes("bonkchoy"));
 assert.ok(instant,JSON.stringify(books.map(b=>[b.name,b.deck,b.semantic.early])));
 assert.ok(["potatomine","squash","jalapeno"].includes(instant.semantic.early));
 assert.ok(instant.deck.includes("sunflower")&&instant.deck.includes("melonpult"));
 assert.ok(!instant.build.some(p=>p.id===instant.semantic.early),"consumable not forced onto fixed board layout");
 assert.notEqual(instant.rescue,instant.semantic.early);
 // A restrictive plant-loss objective excludes consumables from opening;
 // persistent/control complement still exists instead of forcing instant.
 const constrained=planComplementaryBooks(ds,{...ctx,slots:5,preview:[{hp:200}],maxLost:4});
 assert.ok(constrained.length&&constrained.every(b=>b.semantic.openingKind!=="instant-response"));
});

test("confirmed preview height miss lowers carry priority; unknown remains eligible and no card is banned",()=>{
 const ds=descriptors.map(d=>({...d}));
 const pea=ds.find(d=>d.id==="peashooter"),cabbage=ds.find(d=>d.id==="cabbagepult"),rep=ds.find(d=>d.id==="repeater");
 // Explicit fixture compatibility observations; not hidden spawns.
 pea.previewCompatibility=[{status:"blocked",reason:"dry-fixed-height-interval"}];rep.previewCompatibility=pea.previewCompatibility;
 cabbage.previewCompatibility=[{status:"unknown"}];
 const books=planComplementaryBooks(ds,{...ctx,slots:7});
 assert.ok(books.length);assert.ok(!["peashooter","repeater"].includes(books[0].semantic.primary));
 assert.ok(books.some(b=>b.deck.includes("peashooter")),"legal alternative is not masked or banned");
});
