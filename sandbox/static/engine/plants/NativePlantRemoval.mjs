import { writeNativePlantBodyHp } from "./PlantDamageHooks.mjs";

function runVerifiedDeathHook(board,plant,flags){
  const fw=plant.m_framework||plant.framework;
  if(!fw)return;
  const has=name=>plant.frameworkChain?.includes(name)||plant.plantFramework===name;
  if(has("PlantSolarSage"))fw.stopPlantLoopingAudio?.(Math.floor(flags/(2**38))%2,board);
  // PlantBrambleBush's v31 (0x100ecec) also lets its trapped zombies go
  else if(has("PlantElectricCurrant")||has("PlantGraveBuster")||has("PlantHolonut")||has("PlantBrambleBush"))fw.stopPlantLoopingAudio?.(board);
}

/** Native Plant::Die sub_1273244. Logical removal is synchronous: guard
 * +c3, set death flags +b0, zero HP +a4, dispatch v31 for verified classes,
 * notify on-board listeners, invalidate the actor
 * through sub_8aeb28. Rendering/deallocation must not keep a live cell.
 * A per-board event ledger lets the objective pass see losses even when a
 * plant was created and removed within the same snapshot interval.
 */
export function removePlantDirect(board,plant,{flags=0,countLoss=true,graveyard=true,onDeath=null}={}) {
  if(!board||!plant||plant._nativePlantRemoval||!board.plants.includes(plant))return false;
  if(plant._nativeEscapeSwap)plant.m_framework?.cppCancelNativeSwap?.(board);
  if(plant._nativeEscapeSwapOwner)plant._nativeEscapeSwapOwner.m_framework?.cppCancelNativeSwap?.(board);
  const rec={plant,flags:Number(flags)||0,countLoss:Boolean(countLoss),graveyard:Boolean(graveyard)};
  plant._nativePlantRemoval={flags:rec.flags,countLoss:rec.countLoss,graveyard:rec.graveyard};
  writeNativePlantBodyHp(plant,0);plant.isDead=true;
  // Existing framework wrappers have different JS signatures for v31.
  // Explicit caller dispatch wins; invalidate-only actors (e.g. FanPull's
  // TangleKelp 0xada358 -> 0x8aeb28) never perform Plant::Die.
  if(typeof onDeath==="function")onDeath(plant,rec.flags);
  else if(rec.countLoss)runVerifiedDeathHook(board,plant,rec.flags);
  if(!countLoss)plant._notALoss=true;
  const idx=board.plants.indexOf(plant);
  if(idx>=0)board.plants.splice(idx,1);
  if(board.aimingArtilleryPlant===plant)board.aimingArtilleryPlant=null;
  if(!Array.isArray(board._nativePlantRemovalEvents))board._nativePlantRemovalEvents=[];
  board._nativePlantRemovalEvents.push(rec);
  return true;
}
