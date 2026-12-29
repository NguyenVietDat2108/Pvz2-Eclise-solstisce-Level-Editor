/** Native Plant::Die sub_1273244. Logical removal is synchronous: guard
 * +c3, set death flags +b0, zero HP +a4, dispatch v31 (caller owns any
 * class-specific hook), notify on-board listeners, invalidate the actor
 * through sub_8aeb28. Rendering/deallocation must not keep a live cell.
 * A per-board event ledger lets the objective pass see losses even when a
 * plant was created and removed within the same snapshot interval.
 */
export function removePlantDirect(board,plant,{flags=0,countLoss=true,graveyard=true,onDeath=null}={}) {
  if(!board||!plant||plant._nativePlantRemoval||!board.plants.includes(plant))return false;
  const rec={plant,flags:Number(flags)||0,countLoss:Boolean(countLoss),graveyard:Boolean(graveyard)};
  plant._nativePlantRemoval={flags:rec.flags,countLoss:rec.countLoss,graveyard:rec.graveyard};
  plant.hp=0;plant.isDead=true;
  // Existing framework wrappers have different JS signatures for v31.
  // A traced caller can supply its actual death callback, rather than call
  // a misleading semantic alias with fabricated arguments.
  if(typeof onDeath==="function")onDeath(plant,rec.flags);
  if(!countLoss)plant._notALoss=true;
  const idx=board.plants.indexOf(plant);
  if(idx>=0)board.plants.splice(idx,1);
  if(board.aimingArtilleryPlant===plant)board.aimingArtilleryPlant=null;
  if(!Array.isArray(board._nativePlantRemovalEvents))board._nativePlantRemovalEvents=[];
  board._nativePlantRemovalEvents.push(rec);
  return true;
}
