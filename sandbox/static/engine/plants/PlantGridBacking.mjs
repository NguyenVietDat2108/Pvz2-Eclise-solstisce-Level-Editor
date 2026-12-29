import { removePlantDirect } from "./NativePlantRemoval.mjs";

/** True only for a Plant proxy whose native entity is a GridItem.
 * PlantLilyPad::vfunc_7 (0xdecfa0) creates GridItemLilyPad, synchronizes
 * its HP and removes the temporary Plant (0xded168). The simulator
 * retains that Plant as a rendering/planting proxy rather than inserting
 * a second entity in gridItems. Do not exempt arbitrary ground plants.
 */
export function isGridBackedPlant(plant) {
  return Boolean(plant && Array.isArray(plant.frameworkChain)
    && plant.frameworkChain.includes("PlantLilyPad")
    && plant._linkedGridPad?.gridClass === "GridItemLilyPad");
}

/** Snowie PlantPlaceableGridItem and PlantFlowerPot replace the temporary
 * Plant with a real GridItem and remove the Plant (PVZ2 sub_8aeb28).
 * The temporary actor must not persist in the Plant group; checked spawn
 * only tests the GridItem override and can fail without retaining the Plant.
 */
export function convertPlantToGridItem(board, plant, gridType) {
  if (!board || !plant || plant._convertedToGridItem) return null;
  const i = board.plants.indexOf(plant);
  if (i < 0) return null;
  plant._convertedToGridItem = true;
  // Snowie calls generic RtObject removal instead of Plant::Die. This is
  // conversion, not a death event for the temporary Plant shell.
  removePlantDirect(board,plant,{countLoss:false,graveyard:false});
  return typeof gridType === "string" && gridType
    ? board.spawnGridItemChecked(gridType, plant.col, plant.row)
    : null;
}
