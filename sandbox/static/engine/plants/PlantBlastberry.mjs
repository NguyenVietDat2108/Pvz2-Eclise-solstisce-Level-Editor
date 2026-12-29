/**
 * PlantBlastberry.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlastberry.
 * RTTI Inheritance: PlantBlastberry -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2478ea8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import {nativeGridRegistryOrder} from "../gridItems/NativeGridRegistry.mjs";
import { nativeShuffle,nativeLegacyModulo } from "../core/NativeRandom.mjs";
import { fireNativeIndexedPlantAction } from "../projectiles/NativeProjectileSpawn.mjs";
import {nativePlantGroundPoint,configureNativeLob} from "../projectiles/NativeLobLaunch.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

// f8e960 allocates indexed action1 before f8e66c, using target
// entity's actual XYZ rather than a predicted collision rect for PF.
export function nativeBlastberryPFVolley(board,p,props,prior=[]){
  const f=Math.fround,at=nativePlantGroundPoint(board,p);
  const count=Math.max(1,Math.trunc(Number(props.PlantfoodProjectilesToFire??1)));
  const opp=e=>Number(e.m_teamFlags??e.teamFlags??e.cppTeamFlags?.()??(e.hypnotized?1:2))&2;
  const rowOf=e=>Math.floor((Number(e.posY??e.boardY??(222+76*e.row))-160)/76);
  const point=e=>({x:f(Number(e.posX??e.boardX??board._screenToBoardX(e.x??e.worldX))),
    y:f(Number(e.posY??e.boardY??222+76*e.row)),z:f(Number(e.posZ??e.boardZ??0))});
  const launched=[];
  function launch(target,e){
    const shot=fireNativeIndexedPlantAction(board,p,1,at);
    if(!shot)return;
    shot.damageFlags=Array.from(new Set([...(shot.damageFlags??[]),"plantfood_effect"]));
    shot.isPfShot=true;shot.sourceTags=Array.from(p.families??[]);shot.resistancePiercing=Number(p.masteryResistancePiercing??props.MasteryResistancePiercing??0);shot.m_mainTargetPoint={...target};shot.lobTargetZ=e??null;
    shot.m_numChildProjectiles=Number(props.PFChildProjectileNum);
    shot.m_childDamage=Number(props.PFChildDamage);shot.m_childSplashRadius=Number(props.PFChildSplashRadius);
    const start={x:f(board._screenToBoardX(shot.x)),y:f(board._screenToBoardY(shot.groundY??shot.y)),z:f(Number(shot.zHeight??0)/(globalThis.PvZ2ApkShared.CELL_H/76))};
    configureNativeLob(board,shot,start,target,{LobHeight:props.ProjectileLobHeight,LobHeightVariance:1,
      TimeOfFlight:props.ProjectileTimeOfFlight,TimeOfFlightVariance:f(.15)});
    launched.push(shot);
  }
  // f8eef8 -> 7c7838 shuffles the eligible entity vector BEFORE
  // the subclass same-row v25/f8eacc filter, then grid manager
  // candidates in its own order. 7c7d94 uses libc++ shuffle stream.
  let need=count;
  function pass(){
    const list=nativeShuffle(board,board.zombies.filter(z=>z&&z.hp>0&&!z.bleedingOut&&!z.mowedDown&&opp(z)&&
      (!board._h2_isZombieAllowedForPlant||board._h2_isZombieAllowedForPlant(z,p))));
    const candidates=[...list,...nativeGridRegistryOrder(board).filter(g=>g?.destructible&&g.hp>0&&opp(g))];
    // Selection vector is assembled before any projectile constructors.
    const chosen=[];
    for(const e of candidates){
      if(chosen.length>=need)break;
      if(rowOf(e)!==p.row||prior.includes(e)||chosen.includes(e))continue;
      chosen.push(e);
    }
    for(const e of chosen){prior.push(e);launch(point(e),e);need--;}
  }
  pass();
  if(need>0){prior.length=0;pass();}
  // f8eca4 -> 7c7eac chooses forward column in [plantCol, cols)
  // and random row, rejects rows other than own f8eab8. All tile
  // points allocated before each constructor consumes gameplay RNG.
  const tiles=[],cols=Number(globalThis.PvZ2ApkShared.COLS),rows=Number(globalThis.PvZ2ApkShared.ROWS);
  if(cols>p.col&&rows>p.row&&p.row>=0){
    for(let attempts=0;tiles.length<need&&attempts<100000;attempts++){
      const c=p.col+nativeLegacyModulo(board,cols-p.col),r=nativeLegacyModulo(board,rows);
      if(r===p.row)tiles.push({x:232+64*c,y:222+76*r,z:0});
    }
    if(tiles.length<need)(board._nativeInvalidShotQueries??=new Set()).add("BlastberryPF:nonterminatingTileQuery");
  }
  for(const t of tiles)launch(t,null);
  p._nativeActionIndex=-1;
  return launched;
}
export class PlantBlastberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478ea8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlastberry","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plantEntity, className = "PlantBlastberry") {
    super(plantEntity, className);
  }
}
