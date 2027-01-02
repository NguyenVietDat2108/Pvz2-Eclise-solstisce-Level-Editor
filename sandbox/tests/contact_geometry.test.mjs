import test from "node:test";
import assert from "node:assert/strict";
import {CONTACT_ACTOR_WIDTH,CONTACT_REL_WIDTH,CONTACT_ACTOR_AXES,CONTACT_REL_AXES,strictOverlap,circleOverlap,contactActor,contactRelation,contactSource,contactRelevance} from "../bot/contact_geometry.mjs";
const rect=(mX,mY,mWidth,mHeight)=>({mX,mY,mWidth,mHeight});
const A=k=>CONTACT_ACTOR_AXES.indexOf(k),R=k=>CONTACT_REL_AXES.indexOf(k);
const pea={tier:1,fwChain:["PlantPeashooter"],tierProps:{HitRectAdjust:{mX:0,mY:0,mWidth:0,mHeight:0}},primaryAction:{Type:"projectile",SpawnOffset:{x:35,y:-32},TriggerType:"rect_grid",RectTriggerRange:{mX:0,mY:0,mWidth:1,mHeight:1}},activeProjSpec:{className:"Projectile",spawnOffset:[35,-32],collisionRect:rect(-15,-15,30,30),damageFlags:["shooter"],collisionFlags:["griditems","ground_zombies","off_ground_zombies"],initVelSpec:[{Min:320,Max:320},{Min:0,Max:0},{Min:0,Max:0}],initAccSpec:null,accY:0,accZ:0,speed:320}};
const chicken={id:"chicken",classChain:["ZombieChicken","Zombie"],hitRect:rect(0,4,20,26),attackRect:rect(10,10,50,125),row:0,col:1,x:260,zHeightBoard:0};
const imp={...chicken,id:"beach_imp",classChain:["ZombieImp","ZombieBasic","Zombie"],isImp:true,hitRect:rect(3,4,30,50),obb:{props:{objdata:{IgnoreWaterLine:false}}}};
function board(profile=pea){return {tideCol:99,COLS:9,ROWS:5,CELL_W:64,LAWN_X:200,_screenToBoardX:x=>x,_screenToBoardY:y=>y,plantMap:new Map([["pea",{id:"pea"}]]),zombieMap:new Map([["chicken",chicken],["beach_imp",imp]]),seedPackets:[{id:"pea",tier:1}],plants:[],_h2_resolvePlantTierProfile:()=>profile};}
const action={type:"plant",id:"pea",slot:0,row:0,col:0};
test("strict rect boundaries ±1 and circle tangent",()=>{
 const a=rect(0,0,10,10);
 assert.equal(strictOverlap(a,rect(9,0,3,3)),1);assert.equal(strictOverlap(a,rect(10,0,3,3)),0);assert.equal(strictOverlap(a,rect(11,0,3,3)),0);
 assert.equal(strictOverlap(a,null),-1);assert.equal(circleOverlap(0,0,10,rect(10,0,3,3)),1);assert.equal(circleOverlap(0,0,10,rect(11,0,3,3)),0);
});
test("base boxes and declared rect_grid trigger ±1; dry Pea misses Chicken",()=>{
 const s=board(),before=JSON.stringify(chicken),z=contactActor(s,Object.freeze({...chicken}),2),source=contactSource(s,action);
 assert.deepEqual(z.hitBox,rect(250,200,20,26));assert.deepEqual(source.box,rect(207,168,51,64));
 const r=contactRelation(s,action,z,{source});
 for(const k of ["declaredTriggerOverlap","projectileCategory"])assert.equal(r.vector[R(k)],1);
 assert.equal(r.vector[R("normalStraightVertical")],0);assert.equal(r.known[R("normalStraightVertical")],1);
 assert.equal(JSON.stringify(chicken),before);
 const edge=x=>contactRelation(s,action,contactActor(s,{...chicken,x},2),{source}).vector[R("declaredTriggerOverlap")];
 assert.equal(edge(305),1);assert.equal(edge(306),0);assert.equal(edge(307),0);
});
test("read-only potion rect, gravestone extents and current true3D projectile projected box",()=>{
 const s=board(),g=Object.freeze({id:"g",classChain:["GridItemZombiePotion"],row:1,col:2,destructible:true,props:{HitRectOffsetX:4,HitRectOffsetWidth:10},getCollisionRect(){throw Error("must not call mutating getter");}});
 assert.deepEqual(contactActor(s,g,3).hitBox,rect(332,235,74,76));
 const grave={classChain:["GridItemGravestone"],row:1,col:2,props:{GridExtents:{mX:2,mY:2}}};
 assert.deepEqual(contactActor(s,grave,3).hitBox,rect(328,197,128,152));
 const pr={row:0,col:2,lob:true,_true3DLob:true,boardX:300,boardY:222,boardZ:50,collisionRect:rect(-15,-15,30,30),collisionFlags:["ground"]};
 assert.deepEqual(contactActor(s,pr,8).hitBox,rect(285,157,30,30));
});
test("explicit current Imp depth, preview no position, unknown class/hidden/noncontact",()=>{
 const s=board();s.tideCol=2;s._tideSeaEdgeX=240;
 const z=contactActor(s,{...imp,x:260},2);assert.equal(z.depth,.5);
 const r=contactRelation(s,action,z);
 assert.equal(r.vector[R("sandboxImpDepthGate")],0);assert.equal(r.known[R("sandboxImpDepthGate")],1);
 const d=contactActor(s,{...chicken,hidden:true},2);assert.equal(d.actor,null);assert.equal(d.known[A("hitX")],0);
 const preview=contactActor(board(),chicken,2,{preview:true});assert.equal(preview.row,null);assert.equal(preview.known[A("row")],0);assert.equal(preview.vector[A("preview")],1);
 const deck=contactRelation(board(),{type:"deck",id:"pea",tier:1},preview);
 assert.equal(deck.known[R("dx")],0);assert.equal(deck.vector[R("normalStraightVertical")],0);assert.equal(deck.known[R("normalStraightVertical")],1);
 assert.equal(contactActor(s,{...chicken,classChain:["ZombieUntraced","Zombie"]},2).known[A("hitX")],0);
 const wait=contactRelation(s,{type:"wait"},z);assert.ok(wait.known.every(x=>x===0));assert.equal(contactRelevance(contactSource(s,{type:"wait"}),z),Infinity);
});
test("known masks distinguish signed −1 and unknown; widths fixed",()=>{
 const s=board(),o={x:232,y:222,row:0,col:0};
 const source={applicable:true,kind:"plant",origin:o,box:rect(0,0,400,400),terrain:{kind:1,tide:false},footW:1,footH:1};
 const z={kind:2,actor:{},preview:false,row:0,col:0,hitBox:rect(100,100,200,200),terrain:{kind:1,tide:false}};
 const a=contactRelation(s,action,z,{source});
 assert.equal(a.vector[R("horizontalSeparation")],-1);assert.equal(a.known[R("horizontalSeparation")],1);
 const none=contactRelation(s,action,{...z,hitBox:null},{source});assert.equal(none.vector[R("horizontalSeparation")],-1);assert.equal(none.known[R("horizontalSeparation")],0);
 assert.equal(a.vector.length,CONTACT_REL_WIDTH);assert.equal(a.known.length,CONTACT_REL_WIDTH);
 assert.equal(contactActor(s,chicken,2).vector.length,CONTACT_ACTOR_WIDTH);assert.ok(a.vector.every(Number.isFinite));
});
test("actual Chard height / Football v103, rectangle distinct from body",()=>{
 const prof={...pea,fwChain:["PlantChardGuard"]},s=board(prof);
 const live={id:"pea",row:0,col:0,hp:300,leaves:3,m_state:12,fwChain:["PlantChardGuard"]};
 s.plants=[live];
 const football={...chicken,id:"football",classChain:["ZombieMechFootball","ZombieMech","Zombie"],m_state:17,hypnotized:false,x:255};
 const z=contactActor(s,football,2);
 assert.ok(z.hitBox&&z.attackBox);
 const a={type:"pf",row:0,col:0};
 let v=contactRelation(s,a,z);
 assert.equal(v.vector[R("chardLowHeight")],1);
 assert.equal(v.vector[R("mechPushHeightEligible")],0);
 assert.equal(v.vector[R("targetAttackReady")],1);
 assert.equal(v.vector[R("chardBodyOverlap")],1);
 live.m_state=10;
 v=contactRelation(s,a,z);assert.equal(v.vector[R("mechPushHeightEligible")],1);
 live.leaves=0;v=contactRelation(s,a,z);assert.equal(v.vector[R("chardLowHeight")],0);
 assert.equal(contactRelation(s,action,z).vector[R("mechPushHeightEligible")],1);
});
test("moving Protector actual cell, collision rect and mine obstacle separate",()=>{
 const s=board({...pea,fwChain:["PlantEscapeRoot"]});
 const seg={id:"protectorshieldsegment",classChain:["GridItemProtectorShieldSegment"],row:4,col:8,m_posX:232,m_posY:222,maxHp:1000,destructible:true,teamFlags:2,m_parentShield:{m_shieldState:2,m_shieldHp:2500}};
 const g=contactActor(s,seg,3);
 assert.deepEqual([g.col,g.row],[0,0]);
 assert.deepEqual(g.hitBox,rect(200,7,32,380));
 let v=contactRelation(s,action,g);assert.equal(v.vector[R("protectorObstacle")],1);
 assert.equal(v.known[R("mineArmed")],0);
 const moved=contactActor(s,{...seg,m_posX:264},3);
 v=contactRelation(s,action,moved);assert.equal(v.vector[R("protectorObstacle")],0);
 assert.equal(g.vector[A("protectorActive")],1);
});

test("native base slot sets are separate and a live override stays unknown",()=>{
 const s=board();
 const mummy={...chicken,classChain:["ZombieBasic","Zombie"]};
 assert.ok(contactActor(s,mummy,2).hitBox);
 const explorer={...chicken,classChain:["ZombieExplorer","Zombie"]};
 const eb=contactActor(s,explorer,2);assert.ok(eb.hitBox);assert.equal(eb.attackBox,null);
 const surfer={...chicken,classChain:["ZombieBeachSurfer","Zombie"]};
 const sb=contactActor(s,surfer,2);assert.ok(sb.hitBox);assert.equal(sb.attackBox,null);
 const override={...explorer,vfunc_20_GetCollisionRect(){throw Error("override must not run");}};
 assert.equal(contactActor(s,override,2).hitBox,null);
 assert.equal(contactActor(s,override,2).attackBox,null);
 const tile={classChain:["GridItemGoldTile"],row:1,col:2,props:{}};
 assert.ok(contactActor(s,tile,3).hitBox);
 assert.equal(contactActor(s,{...tile,getCollisionRect(){throw Error("override");}},3).hitBox,null);
 const grave={classChain:["GridItemGravestonePlantOnDestruction"],row:1,col:2,props:{GridExtents:{mX:1,mY:1}}};
 assert.ok(contactActor(s,grave,3).hitBox);
});
