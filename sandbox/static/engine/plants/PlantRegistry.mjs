/**
 * PlantRegistry.mjs
 * Live Pure ES6 class registry binding all 187 PvZ2 / ECLISE Solstice
 * PlantFramework RTTI classes directly into SexyRtObject's RtClassRegistry.
 */
import { HollyBarrierLeaf } from "./HollyBarrierLeaf.mjs";
import { PlantAilmint } from "./PlantAilmint.mjs";
import { PlantAkee } from "./PlantAkee.mjs";
import { PlantAloe } from "./PlantAloe.mjs";
import { PlantAppeasemint } from "./PlantAppeasemint.mjs";
import { PlantAppleMortar } from "./PlantAppleMortar.mjs";
import { PlantArmamint } from "./PlantArmamint.mjs";
import { PlantArmamintPeashooter } from "./PlantArmamintPeashooter.mjs";
import { PlantBanana } from "./PlantBanana.mjs";
import { PlantBlastberry } from "./PlantBlastberry.mjs";
import { PlantBlockoli } from "./PlantBlockoli.mjs";
import { PlantBloomerang } from "./PlantBloomerang.mjs";
import { PlantBloomingHearts } from "./PlantBloomingHearts.mjs";
import { PlantBlover } from "./PlantBlover.mjs";
import { PlantBoingsetta } from "./PlantBoingsetta.mjs";
import { PlantBombardmint } from "./PlantBombardmint.mjs";
import { PlantBombegranate } from "./PlantBombegranate.mjs";
import { PlantBonkchoy } from "./PlantBonkchoy.mjs";
import { PlantBoomFlower } from "./PlantBoomFlower.mjs";
import { PlantBowlingBulb } from "./PlantBowlingBulb.mjs";
import { PlantBrambleBush } from "./PlantBrambleBush.mjs";
import { PlantBurnade } from "./PlantBurnade.mjs";
import { PlantButtercup } from "./PlantButtercup.mjs";
import { PlantCabbagepult } from "./PlantCabbagepult.mjs";
import { PlantCactus } from "./PlantCactus.mjs";
import { PlantCaulipower } from "./PlantCaulipower.mjs";
import { PlantCeleryStalker } from "./PlantCeleryStalker.mjs";
import { PlantChardGuard } from "./PlantChardGuard.mjs";
import { PlantCherryBomb } from "./PlantCherryBomb.mjs";
import { PlantChilibean } from "./PlantChilibean.mjs";
import { PlantChomper } from "./PlantChomper.mjs";
import { PlantCitron } from "./PlantCitron.mjs";
import { PlantCoconutCannon } from "./PlantCoconutCannon.mjs";
import { PlantConcealmint } from "./PlantConcealmint.mjs";
import { PlantContainmint } from "./PlantContainmint.mjs";
import { PlantCrimsonpea } from "./PlantCrimsonpea.mjs";
import { PlantDandelion } from "./PlantDandelion.mjs";
import { PlantDartichoke } from "./PlantDartichoke.mjs";
import { PlantDraftodil } from "./PlantDraftodil.mjs";
import { PlantDusklobber } from "./PlantDusklobber.mjs";
import { PlantEMPea } from "./PlantEMPea.mjs";
import { PlantElectricBlueberry } from "./PlantElectricBlueberry.mjs";
import { PlantElectricCurrant } from "./PlantElectricCurrant.mjs";
import { PlantElectricPeashooter } from "./PlantElectricPeashooter.mjs";
import { PlantElectricitea } from "./PlantElectricitea.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { PlantEnchantmint } from "./PlantEnchantmint.mjs";
import { PlantEndurian } from "./PlantEndurian.mjs";
import { PlantEnforcemint } from "./PlantEnforcemint.mjs";
import { PlantEnlightenmint } from "./PlantEnlightenmint.mjs";
import { PlantEscapeRoot } from "./PlantEscapeRoot.mjs";
import { PlantExplodeONut } from "./PlantExplodeONut.mjs";
import { PlantExplodeOVine } from "./PlantExplodeOVine.mjs";
import { PlantFilamint } from "./PlantFilamint.mjs";
import { PlantFirePeashooter } from "./PlantFirePeashooter.mjs";
import { PlantFlowerPot } from "./PlantFlowerPot.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { PlantFumeshroom } from "./PlantFumeshroom.mjs";
import { PlantGarlic } from "./PlantGarlic.mjs";
import { PlantGhostPepper } from "./PlantGhostPepper.mjs";
import { PlantGloomVine } from "./PlantGloomVine.mjs";
import { PlantGoldLeaf } from "./PlantGoldLeaf.mjs";
import { PlantGoldbloom } from "./PlantGoldbloom.mjs";
import { PlantGorse } from "./PlantGorse.mjs";
import { PlantGrapeshot } from "./PlantGrapeshot.mjs";
import { PlantGraveBuster } from "./PlantGraveBuster.mjs";
import { PlantGrimrose } from "./PlantGrimrose.mjs";
import { PlantGuacodile } from "./PlantGuacodile.mjs";
import { PlantGumnut } from "./PlantGumnut.mjs";
import { PlantHeadbutterLettuce } from "./PlantHeadbutterLettuce.mjs";
import { PlantHeathSeeker } from "./PlantHeathSeeker.mjs";
import { PlantHocusCrocus } from "./PlantHocusCrocus.mjs";
import { PlantHollyKnight } from "./PlantHollyKnight.mjs";
import { PlantHolonut } from "./PlantHolonut.mjs";
import { PlantHomingThistle } from "./PlantHomingThistle.mjs";
import { PlantHotDate } from "./PlantHotDate.mjs";
import { PlantHotPotato } from "./PlantHotPotato.mjs";
import { PlantHurrikale } from "./PlantHurrikale.mjs";
import { PlantHypnoShroom } from "./PlantHypnoShroom.mjs";
import { PlantIceBloom } from "./PlantIceBloom.mjs";
import { PlantIceburg } from "./PlantIceburg.mjs";
import { PlantIceweed } from "./PlantIceweed.mjs";
import { PlantImitater } from "./PlantImitater.mjs";
import { PlantImpPear } from "./PlantImpPear.mjs";
import { PlantInferno } from "./PlantInferno.mjs";
import { PlantIntensiveCarrot } from "./PlantIntensiveCarrot.mjs";
import { PlantJackOLantern } from "./PlantJackOLantern.mjs";
import { PlantJalapeno } from "./PlantJalapeno.mjs";
import { PlantKernelpult } from "./PlantKernelpult.mjs";
import { PlantKiwiBeast } from "./PlantKiwiBeast.mjs";
import { PlantLaserBean } from "./PlantLaserBean.mjs";
import { PlantLavaGuava } from "./PlantLavaGuava.mjs";
import { PlantLightningReed } from "./PlantLightningReed.mjs";
import { PlantLilyPad } from "./PlantLilyPad.mjs";
import { PlantMagnetShroom } from "./PlantMagnetShroom.mjs";
import { PlantMagnifyingGrass } from "./PlantMagnifyingGrass.mjs";
import { PlantMarigold } from "./PlantMarigold.mjs";
import { PlantMelonpult } from "./PlantMelonpult.mjs";
import { PlantMiniPeashooter } from "./PlantMiniPeashooter.mjs";
import { PlantMissileToe } from "./PlantMissileToe.mjs";
import { PlantMoonFlower } from "./PlantMoonFlower.mjs";
import { PlantMurkadamia } from "./PlantMurkadamia.mjs";
import { PlantNightshade } from "./PlantNightshade.mjs";
import { PlantNoctarine } from "./PlantNoctarine.mjs";
import { PlantNoctarineCloud } from "./PlantNoctarineCloud.mjs";
import { PlantOlivePit } from "./PlantOlivePit.mjs";
import { PlantParsnip } from "./PlantParsnip.mjs";
import { PlantPeanut } from "./PlantPeanut.mjs";
import { PlantPeapod } from "./PlantPeapod.mjs";
import { PlantPeashooter } from "./PlantPeashooter.mjs";
import { PlantPeppermint } from "./PlantPeppermint.mjs";
import { PlantPepperpult } from "./PlantPepperpult.mjs";
import { PlantPerfumeShroom } from "./PlantPerfumeShroom.mjs";
import { PlantPhatBeet } from "./PlantPhatBeet.mjs";
import { PlantPlaceableDino } from "./PlantPlaceableDino.mjs";
import { PlantPlaceableGridItem } from "./PlantPlaceableGridItem.mjs";
import { PlantPlaceableZombie } from "./PlantPlaceableZombie.mjs";
import { PlantPlantern } from "./PlantPlantern.mjs";
import { PlantPoisonPeashooter } from "./PlantPoisonPeashooter.mjs";
import { PlantPokra } from "./PlantPokra.mjs";
import { PlantPotatomine } from "./PlantPotatomine.mjs";
import { PlantPowerLily } from "./PlantPowerLily.mjs";
import { PlantPowerPlant } from "./PlantPowerPlant.mjs";
import { PlantPowerVine } from "./PlantPowerVine.mjs";
import { PlantPrimalPeashooter } from "./PlantPrimalPeashooter.mjs";
import { PlantPrimalWallnut } from "./PlantPrimalWallnut.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantPuffball } from "./PlantPuffball.mjs";
import { PlantPuffshroom } from "./PlantPuffshroom.mjs";
import { PlantPumpkin } from "./PlantPumpkin.mjs";
import { PlantPvine } from "./PlantPvine.mjs";
import { PlantPyreVine } from "./PlantPyreVine.mjs";
import { PlantRedStinger } from "./PlantRedStinger.mjs";
import { PlantReincarnation } from "./PlantReincarnation.mjs";
import { PlantReinforcemint } from "./PlantReinforcemint.mjs";
import { PlantRepeater } from "./PlantRepeater.mjs";
import { PlantSapfling } from "./PlantSapfling.mjs";
import { PlantShadowPeashooter } from "./PlantShadowPeashooter.mjs";
import { PlantShadowShroom } from "./PlantShadowShroom.mjs";
import { PlantShineVine } from "./PlantShineVine.mjs";
import { PlantShrinkingViolet } from "./PlantShrinkingViolet.mjs";
import { PlantSkyshooter } from "./PlantSkyshooter.mjs";
import { PlantSnapPea } from "./PlantSnapPea.mjs";
import { PlantSnapdragon } from "./PlantSnapdragon.mjs";
import { PlantSnowPea } from "./PlantSnowPea.mjs";
import { PlantSolarSage } from "./PlantSolarSage.mjs";
import { PlantSolarTomato } from "./PlantSolarTomato.mjs";
import { PlantSpearmint } from "./PlantSpearmint.mjs";
import { PlantSpikerock } from "./PlantSpikerock.mjs";
import { PlantSpikeweed } from "./PlantSpikeweed.mjs";
import { PlantSplitpea } from "./PlantSplitpea.mjs";
import { PlantSporeshroom } from "./PlantSporeshroom.mjs";
import { PlantSpringbean } from "./PlantSpringbean.mjs";
import { PlantSprout } from "./PlantSprout.mjs";
import { PlantSquash } from "./PlantSquash.mjs";
import { PlantStallia } from "./PlantStallia.mjs";
import { PlantStarFruit } from "./PlantStarFruit.mjs";
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";
import { PlantStickybombRice } from "./PlantStickybombRice.mjs";
import { PlantStrawburst } from "./PlantStrawburst.mjs";
import { PlantStunion } from "./PlantStunion.mjs";
import { PlantSunBean } from "./PlantSunBean.mjs";
import { PlantSunGun } from "./PlantSunGun.mjs";
import { PlantSunflower } from "./PlantSunflower.mjs";
import { PlantSunpod } from "./PlantSunpod.mjs";
import { PlantSunshroom } from "./PlantSunshroom.mjs";
import { PlantSweetPotato } from "./PlantSweetPotato.mjs";
import { PlantTallnut } from "./PlantTallnut.mjs";
import { PlantTangleKelp } from "./PlantTangleKelp.mjs";
import { PlantTeleportatoMine } from "./PlantTeleportatoMine.mjs";
import { PlantThreepeater } from "./PlantThreepeater.mjs";
import { PlantThymeWarp } from "./PlantThymeWarp.mjs";
import { PlantTigerGrass } from "./PlantTigerGrass.mjs";
import { PlantToadstool } from "./PlantToadstool.mjs";
import { PlantTorchwood } from "./PlantTorchwood.mjs";
import { PlantTumbleweed } from "./PlantTumbleweed.mjs";
import { PlantTurkeypult } from "./PlantTurkeypult.mjs";
import { PlantTwinSunflower } from "./PlantTwinSunflower.mjs";
import { PlantUltomato } from "./PlantUltomato.mjs";
import { PlantUmbrellaLeaf } from "./PlantUmbrellaLeaf.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";
import { PlantWasabiWhip } from "./PlantWasabiWhip.mjs";
import { PlantWinterMelon } from "./PlantWinterMelon.mjs";
import { PlantWintermint } from "./PlantWintermint.mjs";
import { PlantWitchHazel } from "./PlantWitchHazel.mjs";
import { PlantXShot } from "./PlantXShot.mjs";
import { PlantZoybeanPod } from "./PlantZoybeanPod.mjs";

export {
  BlueberryZapCloud,
  HollyBarrierLeaf,
  PlantAilmint,
  PlantAkee,
  PlantAloe,
  PlantAppeasemint,
  PlantAppleMortar,
  PlantArmamint,
  PlantArmamintPeashooter,
  PlantBanana,
  PlantBlastberry,
  PlantBlockoli,
  PlantBloomerang,
  PlantBloomingHearts,
  PlantBlover,
  PlantBoingsetta,
  PlantBombardmint,
  PlantBombegranate,
  PlantBonkchoy,
  PlantBoomFlower,
  PlantBowlingBulb,
  PlantBrambleBush,
  PlantBurnade,
  PlantButtercup,
  PlantCabbagepult,
  PlantCactus,
  PlantCaulipower,
  PlantCeleryStalker,
  PlantChardGuard,
  PlantCherryBomb,
  PlantChilibean,
  PlantChomper,
  PlantCitron,
  PlantCoconutCannon,
  PlantConcealmint,
  PlantContainmint,
  PlantCrimsonpea,
  PlantDandelion,
  PlantDartichoke,
  PlantDraftodil,
  PlantDusklobber,
  PlantEMPea,
  PlantElectricBlueberry,
  PlantElectricCurrant,
  PlantElectricPeashooter,
  PlantElectricitea,
  PlantEmpowermint,
  PlantEnchantmint,
  PlantEndurian,
  PlantEnforcemint,
  PlantEnlightenmint,
  PlantEscapeRoot,
  PlantExplodeONut,
  PlantExplodeOVine,
  PlantFilamint,
  PlantFirePeashooter,
  PlantFlowerPot,
  PlantFramework,
  PlantFumeshroom,
  PlantGarlic,
  PlantGhostPepper,
  PlantGloomVine,
  PlantGoldLeaf,
  PlantGoldbloom,
  PlantGorse,
  PlantGrapeshot,
  PlantGraveBuster,
  PlantGrimrose,
  PlantGuacodile,
  PlantGumnut,
  PlantHeadbutterLettuce,
  PlantHeathSeeker,
  PlantHocusCrocus,
  PlantHollyKnight,
  PlantHolonut,
  PlantHomingThistle,
  PlantHotDate,
  PlantHotPotato,
  PlantHurrikale,
  PlantHypnoShroom,
  PlantIceBloom,
  PlantIceburg,
  PlantIceweed,
  PlantImitater,
  PlantImpPear,
  PlantInferno,
  PlantIntensiveCarrot,
  PlantJackOLantern,
  PlantJalapeno,
  PlantKernelpult,
  PlantKiwiBeast,
  PlantLaserBean,
  PlantLavaGuava,
  PlantLightningReed,
  PlantLilyPad,
  PlantMagnetShroom,
  PlantMagnifyingGrass,
  PlantMarigold,
  PlantMelonpult,
  PlantMiniPeashooter,
  PlantMissileToe,
  PlantMoonFlower,
  PlantMurkadamia,
  PlantNightshade,
  PlantNoctarine,
  PlantNoctarineCloud,
  PlantOlivePit,
  PlantParsnip,
  PlantPeanut,
  PlantPeapod,
  PlantPeashooter,
  PlantPeppermint,
  PlantPepperpult,
  PlantPerfumeShroom,
  PlantPhatBeet,
  PlantPlaceableDino,
  PlantPlaceableGridItem,
  PlantPlaceableZombie,
  PlantPlantern,
  PlantPoisonPeashooter,
  PlantPokra,
  PlantPotatomine,
  PlantPowerLily,
  PlantPowerPlant,
  PlantPowerVine,
  PlantPrimalPeashooter,
  PlantPrimalWallnut,
  PlantPropertySheet,
  PlantPuffball,
  PlantPuffshroom,
  PlantPumpkin,
  PlantPvine,
  PlantPyreVine,
  PlantRedStinger,
  PlantReincarnation,
  PlantReinforcemint,
  PlantRepeater,
  PlantSapfling,
  PlantShadowPeashooter,
  PlantShadowShroom,
  PlantShineVine,
  PlantShrinkingViolet,
  PlantSkyshooter,
  PlantSnapPea,
  PlantSnapdragon,
  PlantSnowPea,
  PlantSolarSage,
  PlantSolarTomato,
  PlantSpearmint,
  PlantSpikerock,
  PlantSpikeweed,
  PlantSplitpea,
  PlantSporeshroom,
  PlantSpringbean,
  PlantSprout,
  PlantSquash,
  PlantStallia,
  PlantStarFruit,
  PlantStatefulFramework,
  PlantStickybombRice,
  PlantStrawburst,
  PlantStunion,
  PlantSunBean,
  PlantSunGun,
  PlantSunflower,
  PlantSunpod,
  PlantSunshroom,
  PlantSweetPotato,
  PlantTallnut,
  PlantTangleKelp,
  PlantTeleportatoMine,
  PlantThreepeater,
  PlantThymeWarp,
  PlantTigerGrass,
  PlantToadstool,
  PlantTorchwood,
  PlantTumbleweed,
  PlantTurkeypult,
  PlantTwinSunflower,
  PlantUltomato,
  PlantUmbrellaLeaf,
  PlantWallnut,
  PlantWasabiWhip,
  PlantWinterMelon,
  PlantWintermint,
  PlantWitchHazel,
  PlantXShot,
  PlantZoybeanPod
};

export const CLASS_REGISTRY = Object.freeze({
  BlueberryZapCloud,
  HollyBarrierLeaf,
  PlantAilmint,
  PlantAkee,
  PlantAloe,
  PlantAppeasemint,
  PlantAppleMortar,
  PlantArmamint,
  PlantArmamintPeashooter,
  PlantBanana,
  PlantBlastberry,
  PlantBlockoli,
  PlantBloomerang,
  PlantBloomingHearts,
  PlantBlover,
  PlantBoingsetta,
  PlantBombardmint,
  PlantBombegranate,
  PlantBonkchoy,
  PlantBoomFlower,
  PlantBowlingBulb,
  PlantBrambleBush,
  PlantBurnade,
  PlantButtercup,
  PlantCabbagepult,
  PlantCactus,
  PlantCaulipower,
  PlantCeleryStalker,
  PlantChardGuard,
  PlantCherryBomb,
  PlantChilibean,
  PlantChomper,
  PlantCitron,
  PlantCoconutCannon,
  PlantConcealmint,
  PlantContainmint,
  PlantCrimsonpea,
  PlantDandelion,
  PlantDartichoke,
  PlantDraftodil,
  PlantDusklobber,
  PlantEMPea,
  PlantElectricBlueberry,
  PlantElectricCurrant,
  PlantElectricPeashooter,
  PlantElectricitea,
  PlantEmpowermint,
  PlantEnchantmint,
  PlantEndurian,
  PlantEnforcemint,
  PlantEnlightenmint,
  PlantEscapeRoot,
  PlantExplodeONut,
  PlantExplodeOVine,
  PlantFilamint,
  PlantFirePeashooter,
  PlantFlowerPot,
  PlantFramework,
  PlantFumeshroom,
  PlantGarlic,
  PlantGhostPepper,
  PlantGloomVine,
  PlantGoldLeaf,
  PlantGoldbloom,
  PlantGorse,
  PlantGrapeshot,
  PlantGraveBuster,
  PlantGrimrose,
  PlantGuacodile,
  PlantGumnut,
  PlantHeadbutterLettuce,
  PlantHeathSeeker,
  PlantHocusCrocus,
  PlantHollyKnight,
  PlantHolonut,
  PlantHomingThistle,
  PlantHotDate,
  PlantHotPotato,
  PlantHurrikale,
  PlantHypnoShroom,
  PlantIceBloom,
  PlantIceburg,
  PlantIceweed,
  PlantImitater,
  PlantImpPear,
  PlantInferno,
  PlantIntensiveCarrot,
  PlantJackOLantern,
  PlantJalapeno,
  PlantKernelpult,
  PlantKiwiBeast,
  PlantLaserBean,
  PlantLavaGuava,
  PlantLightningReed,
  PlantLilyPad,
  PlantMagnetShroom,
  PlantMagnifyingGrass,
  PlantMarigold,
  PlantMelonpult,
  PlantMiniPeashooter,
  PlantMissileToe,
  PlantMoonFlower,
  PlantMurkadamia,
  PlantNightshade,
  PlantNoctarine,
  PlantNoctarineCloud,
  PlantOlivePit,
  PlantParsnip,
  PlantPeanut,
  PlantPeapod,
  PlantPeashooter,
  PlantPeppermint,
  PlantPepperpult,
  PlantPerfumeShroom,
  PlantPhatBeet,
  PlantPlaceableDino,
  PlantPlaceableGridItem,
  PlantPlaceableZombie,
  PlantPlantern,
  PlantPoisonPeashooter,
  PlantPokra,
  PlantPotatomine,
  PlantPowerLily,
  PlantPowerPlant,
  PlantPowerVine,
  PlantPrimalPeashooter,
  PlantPrimalWallnut,
  PlantPropertySheet,
  PlantPuffball,
  PlantPuffshroom,
  PlantPumpkin,
  PlantPvine,
  PlantPyreVine,
  PlantRedStinger,
  PlantReincarnation,
  PlantReinforcemint,
  PlantRepeater,
  PlantSapfling,
  PlantShadowPeashooter,
  PlantShadowShroom,
  PlantShineVine,
  PlantShrinkingViolet,
  PlantSkyshooter,
  PlantSnapPea,
  PlantSnapdragon,
  PlantSnowPea,
  PlantSolarSage,
  PlantSolarTomato,
  PlantSpearmint,
  PlantSpikerock,
  PlantSpikeweed,
  PlantSplitpea,
  PlantSporeshroom,
  PlantSpringbean,
  PlantSprout,
  PlantSquash,
  PlantStallia,
  PlantStarFruit,
  PlantStatefulFramework,
  PlantStickybombRice,
  PlantStrawburst,
  PlantStunion,
  PlantSunBean,
  PlantSunGun,
  PlantSunflower,
  PlantSunpod,
  PlantSunshroom,
  PlantSweetPotato,
  PlantTallnut,
  PlantTangleKelp,
  PlantTeleportatoMine,
  PlantThreepeater,
  PlantThymeWarp,
  PlantTigerGrass,
  PlantToadstool,
  PlantTorchwood,
  PlantTumbleweed,
  PlantTurkeypult,
  PlantTwinSunflower,
  PlantUltomato,
  PlantUmbrellaLeaf,
  PlantWallnut,
  PlantWasabiWhip,
  PlantWinterMelon,
  PlantWintermint,
  PlantWitchHazel,
  PlantXShot,
  PlantZoybeanPod
});

export function resolvePlantFrameworkClass(frameworkName) {
  return RtClassRegistry_resolve(frameworkName);
}

import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { BlueberryZapCloud } from "./BlueberryZapCloud.mjs";
function RtClassRegistry_resolve(frameworkName) {
  return RtClassRegistry.getConstructor(frameworkName || "PlantFramework") || PlantFramework;
}

export function createPlantFrameworkInstance(frameworkName, plantEntity) {
  const Ctor = resolvePlantFrameworkClass(frameworkName);
  if (Ctor === PlantPropertySheet) return new PlantFramework(plantEntity);
  return new Ctor(plantEntity);
}
