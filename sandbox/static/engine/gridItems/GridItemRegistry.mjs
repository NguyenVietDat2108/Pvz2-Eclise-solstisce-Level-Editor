/**
 * GridItemRegistry.mjs
 * Static ES6 class registry mapping every GridItem RTTI class name from
 * libPVZ2.so and libSnowie.so to its concrete ES6 class constructor (60 classes).
 */
import { GridItem } from "./GridItem.mjs";
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { GridItemBackpack } from "./GridItemBackpack.mjs";
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";
import { GridItemBoardRegion } from "./GridItemBoardRegion.mjs";
import { GridItemBombegranateSeeds } from "./GridItemBombegranateSeeds.mjs";
import { GridItemBoostTile } from "./GridItemBoostTile.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { GridItemButter } from "./GridItemButter.mjs";
import { GridItemCrater } from "./GridItemCrater.mjs";
import { GridItemCraterTimed } from "./GridItemCraterTimed.mjs";
import { GridItemDestroyable } from "./GridItemDestroyable.mjs";
import { GridItemDusklobberFlower } from "./GridItemDusklobberFlower.mjs";
import { GridItemEightiesArcadeCabinet } from "./GridItemEightiesArcadeCabinet.mjs";
import { GridItemEntityTargeting } from "./GridItemEntityTargeting.mjs";
import { GridItemFlowerPot } from "./GridItemFlowerPot.mjs";
import { GridItemGoldTile } from "./GridItemGoldTile.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { GridItemGravestonePlantOnDestruction } from "./GridItemGravestonePlantOnDestruction.mjs";
import { GridItemGravestonePlantfoodOnDestruction } from "./GridItemGravestonePlantfoodOnDestruction.mjs";
import { GridItemGravestoneShortcut } from "./GridItemGravestoneShortcut.mjs";
import { GridItemGravestoneSunOnDestruction } from "./GridItemGravestoneSunOnDestruction.mjs";
import { GridItemGravestoneZombieOnDestruction } from "./GridItemGravestoneZombieOnDestruction.mjs";
import { GridItemGravestoneZombieTimeSpawner } from "./GridItemGravestoneZombieTimeSpawner.mjs";
import { GridItemGridRegionAreaOfEffectTrap } from "./GridItemGridRegionAreaOfEffectTrap.mjs";
import { GridItemInfinutShieldSegment } from "./GridItemInfinutShieldSegment.mjs";
import { GridItemJammable } from "./GridItemJammable.mjs";
import { GridItemLava } from "./GridItemLava.mjs";
import { GridItemLilyPad } from "./GridItemLilyPad.mjs";
import { GridItemLinkedPlantShield } from "./GridItemLinkedPlantShield.mjs";
import { GridItemOil } from "./GridItemOil.mjs";
import { GridItemPlank } from "./GridItemPlank.mjs";
import { GridItemPlantConditionTarget } from "./GridItemPlantConditionTarget.mjs";
import { GridItemPlantShield } from "./GridItemPlantShield.mjs";
import { GridItemPortal } from "./GridItemPortal.mjs";
import { GridItemPowerTile } from "./GridItemPowerTile.mjs";
import { GridItemProjectileTrap } from "./GridItemProjectileTrap.mjs";
import { GridItemProtectorShield } from "./GridItemProtectorShield.mjs";
import { GridItemProtectorShieldSegment } from "./GridItemProtectorShieldSegment.mjs";
import { GridItemPuddle } from "./GridItemPuddle.mjs";
import { GridItemRailcart } from "./GridItemRailcart.mjs";
import { GridItemSacrificeTile } from "./GridItemSacrificeTile.mjs";
import { GridItemSap } from "./GridItemSap.mjs";
import { GridItemScoreTile } from "./GridItemScoreTile.mjs";
import { GridItemSliderTile } from "./GridItemSliderTile.mjs";
import { GridItemSpeaker } from "./GridItemSpeaker.mjs";
import { GridItemSpeakerZomboss } from "./GridItemSpeakerZomboss.mjs";
import { GridItemSurfboard } from "./GridItemSurfboard.mjs";
import { GridItemTent } from "./GridItemTent.mjs";
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { GridItemVase } from "./GridItemVase.mjs";
import { GridItemWhackPuddle } from "./GridItemWhackPuddle.mjs";
import { GridItemWisp } from "./GridItemWisp.mjs";
import { GridItemZombieConditionTarget } from "./GridItemZombieConditionTarget.mjs";
import { GridItemZombiePortal } from "./GridItemZombiePortal.mjs";
import { GridItemZombiePotion } from "./GridItemZombiePotion.mjs";
import { GridItem_HealerStaff } from "./GridItem_HealerStaff.mjs";
import { PoisonGridItem } from "./PoisonGridItem.mjs";
import { Sauced_GridItemPlantConditionTarget } from "./Sauced_GridItemPlantConditionTarget.mjs";
import { ZombossIceAgeGlacierBlock } from "./ZombossIceAgeGlacierBlock.mjs";

export const CLASS_REGISTRY = Object.freeze({
  GridItem,
  GridItemAnimation,
  GridItemBackpack,
  GridItemBoardEntityConditionTarget,
  GridItemBoardRegion,
  GridItemBombegranateSeeds,
  GridItemBoostTile,
  GridItemBreakableTarget,
  GridItemButter,
  GridItemCrater,
  GridItemCraterTimed,
  GridItemDestroyable,
  GridItemDusklobberFlower,
  GridItemEightiesArcadeCabinet,
  GridItemEntityTargeting,
  GridItemFlowerPot,
  GridItemGoldTile,
  GridItemGravestone,
  GridItemGravestonePlantOnDestruction,
  GridItemGravestonePlantfoodOnDestruction,
  GridItemGravestoneShortcut,
  GridItemGravestoneSunOnDestruction,
  GridItemGravestoneZombieOnDestruction,
  GridItemGravestoneZombieTimeSpawner,
  GridItemGridRegionAreaOfEffectTrap,
  GridItemInfinutShieldSegment,
  GridItemJammable,
  GridItemLava,
  GridItemLilyPad,
  GridItemLinkedPlantShield,
  GridItemOil,
  GridItemPlank,
  GridItemPlantConditionTarget,
  GridItemPlantShield,
  GridItemPortal,
  GridItemPowerTile,
  GridItemProjectileTrap,
  GridItemProtectorShield,
  GridItemProtectorShieldSegment,
  GridItemPuddle,
  GridItemRailcart,
  GridItemSacrificeTile,
  GridItemSap,
  GridItemScoreTile,
  GridItemSliderTile,
  GridItemSpeaker,
  GridItemSpeakerZomboss,
  GridItemSurfboard,
  GridItemTent,
  GridItemTriggerTile,
  GridItemVase,
  GridItemWhackPuddle,
  GridItemWisp,
  GridItemZombieConditionTarget,
  GridItemZombiePortal,
  GridItemZombiePotion,
  GridItem_HealerStaff,
  PoisonGridItem,
  Sauced_GridItemPlantConditionTarget,
  ZombossIceAgeGlacierBlock,
});

const LOWERCASE_GRID_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolveGridItemClass(gridClassName) {
  if (!gridClassName) return GridItem;
  return (
    CLASS_REGISTRY[gridClassName] ||
    LOWERCASE_GRID_LOOKUP.get(String(gridClassName).toLowerCase()) ||
    GridItem
  );
}

export function createGridItemInstance(catalogRecord, options = {}) {
  const className = (catalogRecord && catalogRecord.gridClass) || "GridItem";
  const Ctor = resolveGridItemClass(className);
  return new Ctor(catalogRecord, options);
}
