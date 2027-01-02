import assert from "node:assert/strict";
import test from "node:test";
import {describeDeckTier} from "../bot/deck_semantics.mjs";
import {teacherDeckDescriptor,planComplementaryBooks} from "../bot/picker.mjs";

// Exact supplied T1 profiles: normal attack, not PF or fictional stat buffs.
// POWERS SnapdragonNormalAttackLvl1: BoardAreaForDamage 165x220 BU.
// Bonk native slot 75 splits normal RectTriggerRange 260 into two 130-BU half rects.
const profiles={
 bonkchoy:{cost:150,cooldown:3,hp:400,fwChain:["PlantBonkchoy"],damage:15,fireInterval:.33,primaryAction:{Type:"special",TriggerType:"rect",RectTriggerRange:{mX:-130,mY:-60,mWidth:260,mHeight:70}}},
 snapdragon:{cost:400,cooldown:15,hp:300,fwChain:["PlantSnapdragon"],damage:95,fireInterval:4.2,primaryAction:{Type:"projectile"},linearBurstNormal:{GridAreaForAnimation:{mX:0,mY:-1,mWidth:2,mHeight:3},BoardAreaForDamage:{mX:0,mY:-125,mWidth:165,mHeight:220}}},
 peashooter:{cost:100,cooldown:3,hp:300,fwChain:["PlantPeashooter"],damage:20,fireInterval:1,primaryAction:{Type:"projectile"}}
};
const sim={
 plantMap:new Map(Object.entries(profiles).map(([id,p])=>[id,{id,tiers:[{tier:1,cost:p.cost,cooldown:p.cooldown,hp:p.hp}]}])),
 _h2_resolvePlantTierProfile(rec,tier){return tier===1?{...profiles[rec.id],tier}:null;}
};
const descriptors=Object.keys(profiles).map(id=>teacherDeckDescriptor(sim,id,1));
const ctx={slots:2,wallet:9900,maxSun:Infinity,maxLost:Infinity,maxPlants:99,open:45,sun:50,sky:true,protect:[],noSunPlants:true};
test("teacher uses physical normal reach while existing schema5 descriptor stays unchanged",()=>{
 const b=descriptors.find(x=>x.id==="bonkchoy"),s=descriptors.find(x=>x.id==="snapdragon");
 assert.equal(b.traits.teacherFootprint.frontTiles,130/64);
 assert.equal(b.traits.teacherFootprint.backTiles,130/64);
 assert.equal(b.traits.teacherFootprint.rowsTall,1);
 assert.equal(s.traits.teacherFootprint.frontTiles,165/64);
 assert.equal(s.traits.teacherFootprint.backTiles,0);
 assert.equal(s.traits.teacherFootprint.rowsTall,220/76);
 assert.ok(b.traits.teacherFootprint.short&&s.traits.teacherFootprint.short);
 assert.ok(s.roles.includes("area_attack")&&s.roles.includes("melee_attack"));
 assert.ok(!s.roles.includes("ranged_attack")&&!s.roles.includes("lane_attack"));
 const original=describeDeckTier(sim,"snapdragon",1);
 assert.equal(original.traits.rangeTiles,null);
 assert.ok(original.roles.includes("ranged_attack")&&original.roles.includes("lane_attack"));
 assert.equal(original.traits.teacherFootprint,undefined);
});
test("ordinary two-slot deck finds distinct reach; forced/tiny pool remains legal",()=>{
 const books=planComplementaryBooks(descriptors,ctx);
 assert.ok(books.length);
 assert.ok(books[0].deck.includes("peashooter"),JSON.stringify(books[0]));
 assert.ok(!(books[0].deck.includes("bonkchoy")&&books[0].deck.includes("snapdragon")));
 const restricted=planComplementaryBooks(descriptors.filter(d=>d.id!=="peashooter"),ctx);
 assert.ok(restricted.some(x=>x.deck.includes("bonkchoy")&&x.deck.includes("snapdragon")));
 const authored=planComplementaryBooks(descriptors,{...ctx,slots:3},["bonkchoy","snapdragon"]);
 assert.ok(authored.some(x=>x.deck.includes("bonkchoy")&&x.deck.includes("snapdragon")));
});
test("Snapdragon normal build places in short-range combat position",()=>{
 const books=planComplementaryBooks(descriptors.filter(d=>d.id==="snapdragon"),{...ctx,slots:1});
 assert.ok(books.length);
 assert.equal(books[0].semantic.descriptorRoles[0].reachClass,"short");
 assert.ok(books[0].build.some(b=>b.id==="snapdragon"&&b.cols.every(c=>c>=3)));
});
