/**
 * BoardEntityRegistry.mjs
 * The boardAndCore C++ classes with own vtable slots (mowers, dinosaurs, collectables, particles, effects, stages:
 * 63 classes including WestStage, IceAgeStage, and libSnowie BeachNightStage) -> their ES6 modules;
 * installCppCores copies the ported slot methods onto the live classes.
 */
import { AnimatePuffballBurst } from "./AnimatePuffballBurst.mjs";
import { PlantGroup } from "./PlantGroup.mjs";
import { BeachNightStage } from "./BeachNightStage.mjs";
import { BeachStage } from "./BeachStage.mjs";
import { BlueberryZapCloud } from "./BlueberryZapCloud.mjs";
import { CarnivalStage } from "./CarnivalStage.mjs";
import { CloudBase } from "./CloudBase.mjs";
import { Collectable } from "./Collectable.mjs";
import { CollectableCoin } from "./CollectableCoin.mjs";
import { CollectableCoinFake } from "./CollectableCoinFake.mjs";
import { CollectableGem } from "./CollectableGem.mjs";
import { CollectableLawnMower } from "./CollectableLawnMower.mjs";
import { CollectableMint } from "./CollectableMint.mjs";
import { CollectablePlantfood } from "./CollectablePlantfood.mjs";
import { CollectablePowerup } from "./CollectablePowerup.mjs";
import { CollectablePresent } from "./CollectablePresent.mjs";
import { CollectableSeasonCrown } from "./CollectableSeasonCrown.mjs";
import { CollectableSeedPacket } from "./CollectableSeedPacket.mjs";
import { CollectableSeedPacketPlantable } from "./CollectableSeedPacketPlantable.mjs";
import { CollectableSeedPacketXP } from "./CollectableSeedPacketXP.mjs";
import { CollectableSprout } from "./CollectableSprout.mjs";
import { CollectableSun } from "./CollectableSun.mjs";
import { CollectableSunBomb } from "./CollectableSunBomb.mjs";
import { CollectableTicket } from "./CollectableTicket.mjs";
import { CollectableWorldKey } from "./CollectableWorldKey.mjs";
import { Creature } from "./Creature.mjs";
import { DarkStage } from "./DarkStage.mjs";
import { DinoStage } from "./DinoStage.mjs";
import { Dinosaur } from "./Dinosaur.mjs";
import { DinosaurAnkylosaurus } from "./DinosaurAnkylosaurus.mjs";
import { DinosaurPterodactyl } from "./DinosaurPterodactyl.mjs";
import { DinosaurRaptor } from "./DinosaurRaptor.mjs";
import { DinosaurStegosaurus } from "./DinosaurStegosaurus.mjs";
import { DinosaurTyrannosaurus } from "./DinosaurTyrannosaurus.mjs";
import { EgyptStage } from "./EgyptStage.mjs";
import { EightiesStage } from "./EightiesStage.mjs";
import { ElectricBoltEffect } from "./ElectricBoltEffect.mjs";
import { FlyingFireball } from "./FlyingFireball.mjs";
import { FrontLawnStage } from "./FrontLawnStage.mjs";
import { FutureStage } from "./FutureStage.mjs";
import { GridSquareCoveringFlame } from "./GridSquareCoveringFlame.mjs";
import { GridSquareElectricCurrantFencePiece } from "./GridSquareElectricCurrantFencePiece.mjs";
import { GridSquareElectricCurrantGlowPiece } from "./GridSquareElectricCurrantGlowPiece.mjs";
import { GridSquareFlamethrower } from "./GridSquareFlamethrower.mjs";
import { GridSquareLaser } from "./GridSquareLaser.mjs";
import { GridSquareMoonFlowerGlow } from "./GridSquareMoonFlowerGlow.mjs";
import { HeroesStage } from "./HeroesStage.mjs";
import { HighTideSign } from "./HighTideSign.mjs";
import { IceAgeStage } from "./IceAgeStage.mjs";
import { JoustStage } from "./JoustStage.mjs";
import { LawnMower } from "./LawnMower.mjs";
import { LightningBolt } from "./LightningBolt.mjs";
import { LightningCloud } from "./LightningCloud.mjs";
import { LostCityStage } from "./LostCityStage.mjs";
import { LunarStage } from "./LunarStage.mjs";
import { ModernStage } from "./ModernStage.mjs";
import { PirateStage } from "./PirateStage.mjs";
import { RayEntity } from "./RayEntity.mjs";
import { SharkMinion } from "./SharkMinion.mjs";
import { StageModule } from "./StageModule.mjs";
import { StickybombBomb } from "./StickybombBomb.mjs";
import { WestStage } from "./WestStage.mjs";
import { ZombieParticle } from "./ZombieParticle.mjs";
import { ZombossRocket } from "./ZombossRocket.mjs";

export const CLASS_REGISTRY = Object.freeze({
  AnimatePuffballBurst,
  PlantGroup,
  BeachNightStage,
  BeachStage,
  BlueberryZapCloud,
  CarnivalStage,
  CloudBase,
  Collectable,
  CollectableCoin,
  CollectableCoinFake,
  CollectableGem,
  CollectableLawnMower,
  CollectableMint,
  CollectablePlantfood,
  CollectablePowerup,
  CollectablePresent,
  CollectableSeasonCrown,
  CollectableSeedPacket,
  CollectableSeedPacketPlantable,
  CollectableSeedPacketXP,
  CollectableSprout,
  CollectableSun,
  CollectableSunBomb,
  CollectableTicket,
  CollectableWorldKey,
  Creature,
  DarkStage,
  DinoStage,
  Dinosaur,
  DinosaurAnkylosaurus,
  DinosaurPterodactyl,
  DinosaurRaptor,
  DinosaurStegosaurus,
  DinosaurTyrannosaurus,
  EgyptStage,
  EightiesStage,
  ElectricBoltEffect,
  FlyingFireball,
  FrontLawnStage,
  FutureStage,
  GridSquareCoveringFlame,
  GridSquareElectricCurrantFencePiece,
  GridSquareElectricCurrantGlowPiece,
  GridSquareFlamethrower,
  GridSquareLaser,
  GridSquareMoonFlowerGlow,
  HeroesStage,
  HighTideSign,
  IceAgeStage,
  JoustStage,
  LawnMower,
  LightningBolt,
  LightningCloud,
  LostCityStage,
  LunarStage,
  ModernStage,
  PirateStage,
  RayEntity,
  SharkMinion,
  StageModule,
  StickybombBomb,
  WestStage,
  ZombieParticle,
  ZombossRocket,
});
