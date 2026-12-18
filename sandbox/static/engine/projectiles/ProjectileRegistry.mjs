/**
 * ProjectileRegistry.mjs
 * Live Pure ES6 class registry binding all 75 PvZ2 / ECLISE Solstice
 * Projectile RTTI classes directly into SexyRtObject's RtClassRegistry.
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { AkeeProjectile } from "./AkeeProjectile.mjs";
import { AppeasemintChildProjectile } from "./AppeasemintChildProjectile.mjs";
import { AppeasemintProjectile } from "./AppeasemintProjectile.mjs";
import { AppleMortarProjectile } from "./AppleMortarProjectile.mjs";
import { BlastberryMainProjectile } from "./BlastberryMainProjectile.mjs";
import { BlastberrySecondaryProjectile } from "./BlastberrySecondaryProjectile.mjs";
import { BloomerangProjectile } from "./BloomerangProjectile.mjs";
import { BloomingHeartsProjectile } from "./BloomingHeartsProjectile.mjs";
import { BoomFlowerPlantfoodProjectile } from "./BoomFlowerPlantfoodProjectile.mjs";
import { BoomFlowerProjectile } from "./BoomFlowerProjectile.mjs";
import { BoulderProjectile } from "./BoulderProjectile.mjs";
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";
import { BowlingBulbProjectile } from "./BowlingBulbProjectile.mjs";
import { ButtercupProjectile } from "./ButtercupProjectile.mjs";
import { CactusProjectile } from "./CactusProjectile.mjs";
import { CaulipowerProjectile } from "./CaulipowerProjectile.mjs";
import { CoconutCannonProjectile } from "./CoconutCannonProjectile.mjs";
import { DandelionProjectile } from "./DandelionProjectile.mjs";
import { DartichokeLeaf } from "./DartichokeLeaf.mjs";
import { DusklobberPlantfoodProjectile } from "./DusklobberPlantfoodProjectile.mjs";
import { DusklobberPlantfoodProjectileBomb } from "./DusklobberPlantfoodProjectileBomb.mjs";
import { DusklobberProjectile } from "./DusklobberProjectile.mjs";
import { ElectricPeaPlantfoodProjectile } from "./ElectricPeaPlantfoodProjectile.mjs";
import { ElectricPeaPlantfoodSubProjectile } from "./ElectricPeaPlantfoodSubProjectile.mjs";
import { ElectricPeaProjectile } from "./ElectricPeaProjectile.mjs";
import { FishHookProjectile } from "./FishHookProjectile.mjs";
import { GiantPlasmaProjectile } from "./GiantPlasmaProjectile.mjs";
import { GrapeshotProjectile } from "./GrapeshotProjectile.mjs";
import { GuacodileProjectile } from "./GuacodileProjectile.mjs";
import { GumnutPlantfoodProjectile } from "./GumnutPlantfoodProjectile.mjs";
import { HeathSeekerProjectile } from "./HeathSeekerProjectile.mjs";
import { HelpdeskLaptopProjectile } from "./HelpdeskLaptopProjectile.mjs";
import { HollyKnightLeaf } from "./HollyKnightLeaf.mjs";
import { HomingThistleLeaf } from "./HomingThistleLeaf.mjs";
import { HunterSnowballProjectile } from "./HunterSnowballProjectile.mjs";
import { IceweedPFProjectile } from "./IceweedPFProjectile.mjs";
import { InfernoPFProjectile } from "./InfernoPFProjectile.mjs";
import { InfernoProjectile } from "./InfernoProjectile.mjs";
import { ParsnipProjectile } from "./ParsnipProjectile.mjs";
import { PennyPerkShockwaveProjectile } from "./PennyPerkShockwaveProjectile.mjs";
import { PepperpultPlantfoodProjectile } from "./PepperpultPlantfoodProjectile.mjs";
import { PepperpultProjectile } from "./PepperpultProjectile.mjs";
import { PlantDraftodilProjectile } from "./PlantDraftodilProjectile.mjs";
import { PlantPoisonPeashooterPlantFoodProjectile } from "./PlantPoisonPeashooterPlantFoodProjectile.mjs";
import { PlantPoisonPeashooterProjectile } from "./PlantPoisonPeashooterProjectile.mjs";
import { PlantShadowPeashooterBomb } from "./PlantShadowPeashooterBomb.mjs";
import { PokraProjectile } from "./PokraProjectile.mjs";
import { PowerDrinkProjectile } from "./PowerDrinkProjectile.mjs";
import { PrimalPeashooterProjectile } from "./PrimalPeashooterProjectile.mjs";
import { Projectile } from "./Projectile.mjs";
import { RangedPlantProjectile } from "./RangedPlantProjectile.mjs";
import { ReincarnationPuffProjectile } from "./ReincarnationPuffProjectile.mjs";
import { RomanBallistaProjectile } from "./RomanBallistaProjectile.mjs";
import { SandbagProjectile } from "./SandbagProjectile.mjs";
import { SapflingProjectile } from "./SapflingProjectile.mjs";
import { SauceProjectile } from "./SauceProjectile.mjs";
import { ShockWaveProjectile } from "./ShockWaveProjectile.mjs";
import { SnapPeaMedusaProjectile } from "./SnapPeaMedusaProjectile.mjs";
import { SnowPeaFreezingProjectile } from "./SnowPeaFreezingProjectile.mjs";
import { SnowPeaProjectile } from "./SnowPeaProjectile.mjs";
import { SnowballProjectile } from "./SnowballProjectile.mjs";
import { SnowieProjectile } from "./SnowieProjectile.mjs";
import { SpeakerProjectile } from "./SpeakerProjectile.mjs";
import { SporeshroomProjectile } from "./SporeshroomProjectile.mjs";
import { SquidProjectile } from "./SquidProjectile.mjs";
import { StickybombRiceProjectile } from "./StickybombRiceProjectile.mjs";
import { StrawburstProjectile } from "./StrawburstProjectile.mjs";
import { StunionGasProjectile } from "./StunionGasProjectile.mjs";
import { ThreepeaterProjectile } from "./ThreepeaterProjectile.mjs";
import { TigerGrassProjectile } from "./TigerGrassProjectile.mjs";
import { TombraiserProjectile } from "./TombraiserProjectile.mjs";
import { TumbleweedProjectile } from "./TumbleweedProjectile.mjs";
import { TurkeypultProjectile } from "./TurkeypultProjectile.mjs";
import { XShotProjectile } from "./XShotProjectile.mjs";
import { ZombieParticleProjectile } from "./ZombieParticleProjectile.mjs";

export {
  AkeeProjectile,
  AppeasemintChildProjectile,
  AppeasemintProjectile,
  AppleMortarProjectile,
  BlastberryMainProjectile,
  BlastberrySecondaryProjectile,
  BloomerangProjectile,
  BloomingHeartsProjectile,
  BoomFlowerPlantfoodProjectile,
  BoomFlowerProjectile,
  BoulderProjectile,
  BouncingAndRollingProjectile,
  BowlingBulbProjectile,
  ButtercupProjectile,
  CactusProjectile,
  CaulipowerProjectile,
  CoconutCannonProjectile,
  DandelionProjectile,
  DartichokeLeaf,
  DusklobberPlantfoodProjectile,
  DusklobberPlantfoodProjectileBomb,
  DusklobberProjectile,
  ElectricPeaPlantfoodProjectile,
  ElectricPeaPlantfoodSubProjectile,
  ElectricPeaProjectile,
  FishHookProjectile,
  GiantPlasmaProjectile,
  GrapeshotProjectile,
  GuacodileProjectile,
  GumnutPlantfoodProjectile,
  HeathSeekerProjectile,
  HelpdeskLaptopProjectile,
  HollyKnightLeaf,
  HomingThistleLeaf,
  HunterSnowballProjectile,
  IceweedPFProjectile,
  InfernoPFProjectile,
  InfernoProjectile,
  ParsnipProjectile,
  PennyPerkShockwaveProjectile,
  PepperpultPlantfoodProjectile,
  PepperpultProjectile,
  PlantDraftodilProjectile,
  PlantPoisonPeashooterPlantFoodProjectile,
  PlantPoisonPeashooterProjectile,
  PlantShadowPeashooterBomb,
  PokraProjectile,
  PowerDrinkProjectile,
  PrimalPeashooterProjectile,
  Projectile,
  RangedPlantProjectile,
  ReincarnationPuffProjectile,
  RomanBallistaProjectile,
  SandbagProjectile,
  SapflingProjectile,
  SauceProjectile,
  ShockWaveProjectile,
  SnapPeaMedusaProjectile,
  SnowPeaFreezingProjectile,
  SnowPeaProjectile,
  SnowballProjectile,
  SnowieProjectile,
  SpeakerProjectile,
  SporeshroomProjectile,
  SquidProjectile,
  StickybombRiceProjectile,
  StrawburstProjectile,
  StunionGasProjectile,
  ThreepeaterProjectile,
  TigerGrassProjectile,
  TombraiserProjectile,
  TumbleweedProjectile,
  TurkeypultProjectile,
  XShotProjectile,
  ZombieParticleProjectile
};

export const CLASS_REGISTRY = Object.freeze({
  AkeeProjectile,
  AppeasemintChildProjectile,
  AppeasemintProjectile,
  AppleMortarProjectile,
  BlastberryMainProjectile,
  BlastberrySecondaryProjectile,
  BloomerangProjectile,
  BloomingHeartsProjectile,
  BoomFlowerPlantfoodProjectile,
  BoomFlowerProjectile,
  BoulderProjectile,
  BouncingAndRollingProjectile,
  BowlingBulbProjectile,
  ButtercupProjectile,
  CactusProjectile,
  CaulipowerProjectile,
  CoconutCannonProjectile,
  DandelionProjectile,
  DartichokeLeaf,
  DusklobberPlantfoodProjectile,
  DusklobberPlantfoodProjectileBomb,
  DusklobberProjectile,
  ElectricPeaPlantfoodProjectile,
  ElectricPeaPlantfoodSubProjectile,
  ElectricPeaProjectile,
  FishHookProjectile,
  GiantPlasmaProjectile,
  GrapeshotProjectile,
  GuacodileProjectile,
  GumnutPlantfoodProjectile,
  HeathSeekerProjectile,
  HelpdeskLaptopProjectile,
  HollyKnightLeaf,
  HomingThistleLeaf,
  HunterSnowballProjectile,
  IceweedPFProjectile,
  InfernoPFProjectile,
  InfernoProjectile,
  ParsnipProjectile,
  PennyPerkShockwaveProjectile,
  PepperpultPlantfoodProjectile,
  PepperpultProjectile,
  PlantDraftodilProjectile,
  PlantPoisonPeashooterPlantFoodProjectile,
  PlantPoisonPeashooterProjectile,
  PlantShadowPeashooterBomb,
  PokraProjectile,
  PowerDrinkProjectile,
  PrimalPeashooterProjectile,
  Projectile,
  RangedPlantProjectile,
  ReincarnationPuffProjectile,
  RomanBallistaProjectile,
  SandbagProjectile,
  SapflingProjectile,
  SauceProjectile,
  ShockWaveProjectile,
  SnapPeaMedusaProjectile,
  SnowPeaFreezingProjectile,
  SnowPeaProjectile,
  SnowballProjectile,
  SnowieProjectile,
  SpeakerProjectile,
  SporeshroomProjectile,
  SquidProjectile,
  StickybombRiceProjectile,
  StrawburstProjectile,
  StunionGasProjectile,
  ThreepeaterProjectile,
  TigerGrassProjectile,
  TombraiserProjectile,
  TumbleweedProjectile,
  TurkeypultProjectile,
  XShotProjectile,
  ZombieParticleProjectile
});

export function resolveProjectileClass(projectileClassName) {
  return RtClassRegistry.getConstructor(projectileClassName || "Projectile") || Projectile;
}

export function createProjectileInstance(projectileSpec, board = null) {
  const className = (projectileSpec && (projectileSpec.className || projectileSpec.projClassName)) || "Projectile";
  const Ctor = resolveProjectileClass(className);
  const inst = Object.assign(new Ctor(), projectileSpec || {});
  return RtClassRegistry.promoteEntity(inst, "Projectile", board);
}
