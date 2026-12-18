/**
 * ZombieRegistry.mjs
 * Live Pure ES6 class registry binding all 132 PvZ2 / ECLISE Solstice
 * Zombie RTTI classes directly into SexyRtObject's RtClassRegistry.
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";
import { ZombieBeachFastSwimmer } from "./ZombieBeachFastSwimmer.mjs";
import { ZombieBeachFisherman } from "./ZombieBeachFisherman.mjs";
import { ZombieBeachOctopus } from "./ZombieBeachOctopus.mjs";
import { ZombieBeachSnorkel } from "./ZombieBeachSnorkel.mjs";
import { ZombieBeachSurfer } from "./ZombieBeachSurfer.mjs";
import { ZombieBigHeadAllStar } from "./ZombieBigHeadAllStar.mjs";
import { ZombieBigHeadBalloon } from "./ZombieBigHeadBalloon.mjs";
import { ZombieBigHeadBarrelRoller } from "./ZombieBigHeadBarrelRoller.mjs";
import { ZombieBigHeadBasic } from "./ZombieBigHeadBasic.mjs";
import { ZombieBigHeadGargantuar } from "./ZombieBigHeadGargantuar.mjs";
import { ZombieBigHeadImp } from "./ZombieBigHeadImp.mjs";
import { ZombieBigHeadNewspaper } from "./ZombieBigHeadNewspaper.mjs";
import { ZombieBigHeadSuperfan } from "./ZombieBigHeadSuperfan.mjs";
import { ZombieBull } from "./ZombieBull.mjs";
import { ZombieBullVeteran } from "./ZombieBullVeteran.mjs";
import { ZombieBungee } from "./ZombieBungee.mjs";
import { ZombieCakeTank } from "./ZombieCakeTank.mjs";
import { ZombieCamel } from "./ZombieCamel.mjs";
import { ZombieCamelTouch } from "./ZombieCamelTouch.mjs";
import { ZombieCarnieDove } from "./ZombieCarnieDove.mjs";
import { ZombieCarnieFireBreather } from "./ZombieCarnieFireBreather.mjs";
import { ZombieCarnieGrinderhead } from "./ZombieCarnieGrinderhead.mjs";
import { ZombieCarnieImpTwins } from "./ZombieCarnieImpTwins.mjs";
import { ZombieCarnieMagician } from "./ZombieCarnieMagician.mjs";
import { ZombieCarnieMonkey } from "./ZombieCarnieMonkey.mjs";
import { ZombieChicken } from "./ZombieChicken.mjs";
import { ZombieChickenFarmer } from "./ZombieChickenFarmer.mjs";
import { ZombieCowboyBasic } from "./ZombieCowboyBasic.mjs";
import { ZombieCrystalSkull } from "./ZombieCrystalSkull.mjs";
import { ZombieDarkJuggler } from "./ZombieDarkJuggler.mjs";
import { ZombieDarkKing } from "./ZombieDarkKing.mjs";
import { ZombieDarkWizard } from "./ZombieDarkWizard.mjs";
import { ZombieDinoBasic } from "./ZombieDinoBasic.mjs";
import { ZombieDinoBully } from "./ZombieDinoBully.mjs";
import { ZombieDinoBullyVeteran } from "./ZombieDinoBullyVeteran.mjs";
import { ZombieDisco } from "./ZombieDisco.mjs";
import { ZombieEighties8BitBasic } from "./ZombieEighties8BitBasic.mjs";
import { ZombieEightiesArcade } from "./ZombieEightiesArcade.mjs";
import { ZombieEightiesBasic } from "./ZombieEightiesBasic.mjs";
import { ZombieEightiesBoombox } from "./ZombieEightiesBoombox.mjs";
import { ZombieEightiesBreakDancer } from "./ZombieEightiesBreakDancer.mjs";
import { ZombieEightiesGargantuar } from "./ZombieEightiesGargantuar.mjs";
import { ZombieEightiesGlitter } from "./ZombieEightiesGlitter.mjs";
import { ZombieEightiesMC } from "./ZombieEightiesMC.mjs";
import { ZombieEightiesPunk } from "./ZombieEightiesPunk.mjs";
import { ZombieExcavator } from "./ZombieExcavator.mjs";
import { ZombieExplorer } from "./ZombieExplorer.mjs";
import { ZombieFutureImp } from "./ZombieFutureImp.mjs";
import { ZombieFutureJetpack } from "./ZombieFutureJetpack.mjs";
import { ZombieFutureProtector } from "./ZombieFutureProtector.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { ZombieGargantuarMech } from "./ZombieGargantuarMech.mjs";
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { ZombieGeneralCaesar } from "./ZombieGeneralCaesar.mjs";
import { ZombieGeneralTreadmill } from "./ZombieGeneralTreadmill.mjs";
import { ZombieGeneralZmech } from "./ZombieGeneralZmech.mjs";
import { ZombieGum } from "./ZombieGum.mjs";
import { ZombieHamsterBall } from "./ZombieHamsterBall.mjs";
import { ZombieHero } from "./ZombieHero.mjs";
import { ZombieIceAgeDodo } from "./ZombieIceAgeDodo.mjs";
import { ZombieIceAgeHunter } from "./ZombieIceAgeHunter.mjs";
import { ZombieIceAgeTroglobite } from "./ZombieIceAgeTroglobite.mjs";
import { ZombieImp } from "./ZombieImp.mjs";
import { ZombieImpPorter } from "./ZombieImpPorter.mjs";
import { ZombieLNYDragonWall } from "./ZombieLNYDragonWall.mjs";
import { ZombieLostCityBasic } from "./ZombieLostCityBasic.mjs";
import { ZombieLostCityBug } from "./ZombieLostCityBug.mjs";
import { ZombieLostCityGargantuar } from "./ZombieLostCityGargantuar.mjs";
import { ZombieLostCityJane } from "./ZombieLostCityJane.mjs";
import { ZombieLostCityLostPilot } from "./ZombieLostCityLostPilot.mjs";
import { ZombieLostCityRelicHunter } from "./ZombieLostCityRelicHunter.mjs";
import { ZombieMech } from "./ZombieMech.mjs";
import { ZombieMechDisco } from "./ZombieMechDisco.mjs";
import { ZombieMechFootball } from "./ZombieMechFootball.mjs";
import { ZombieModernAllStar } from "./ZombieModernAllStar.mjs";
import { ZombieModernBalloon } from "./ZombieModernBalloon.mjs";
import { ZombieModernNewspaper } from "./ZombieModernNewspaper.mjs";
import { ZombieModernSuperfanImp } from "./ZombieModernSuperfanImp.mjs";
import { ZombiePet } from "./ZombiePet.mjs";
import { ZombiePharaoh } from "./ZombiePharaoh.mjs";
import { ZombiePiano } from "./ZombiePiano.mjs";
import { ZombiePirateBarrel } from "./ZombiePirateBarrel.mjs";
import { ZombiePirateBarrelPusher } from "./ZombiePirateBarrelPusher.mjs";
import { ZombiePirateCannon } from "./ZombiePirateCannon.mjs";
import { ZombiePirateCaptain } from "./ZombiePirateCaptain.mjs";
import { ZombiePirateParrot } from "./ZombiePirateParrot.mjs";
import { ZombiePirateSeagull } from "./ZombiePirateSeagull.mjs";
import { ZombiePoleVaulter } from "./ZombiePoleVaulter.mjs";
import { ZombiePoncho } from "./ZombiePoncho.mjs";
import { ZombieProspector } from "./ZombieProspector.mjs";
import { ZombiePrototype } from "./ZombiePrototype.mjs";
import { ZombieRa } from "./ZombieRa.mjs";
import { ZombieRomanBallista } from "./ZombieRomanBallista.mjs";
import { ZombieRomanHealer } from "./ZombieRomanHealer.mjs";
import { ZombieRomanImp } from "./ZombieRomanImp.mjs";
import { ZombieRomanMedusa } from "./ZombieRomanMedusa.mjs";
import { ZombieRomanShield } from "./ZombieRomanShield.mjs";
import { ZombieRomanTopShield } from "./ZombieRomanTopShield.mjs";
import { ZombieSolarSageEnlightened } from "./ZombieSolarSageEnlightened.mjs";
import { ZombieStatue } from "./ZombieStatue.mjs";
import { ZombieStiltWalker } from "./ZombieStiltWalker.mjs";
import { ZombieSwashbuckler } from "./ZombieSwashbuckler.mjs";
import { ZombieTigerGrassTiger } from "./ZombieTigerGrassTiger.mjs";
import { ZombieTombRaiser } from "./ZombieTombRaiser.mjs";
import { ZombieTreasureYeti } from "./ZombieTreasureYeti.mjs";
import { ZombieTurkeypultBasic } from "./ZombieTurkeypultBasic.mjs";
import { ZombieWeasel } from "./ZombieWeasel.mjs";
import { ZombieWeaselHoarder } from "./ZombieWeaselHoarder.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZombieWithPushingAction } from "./ZombieWithPushingAction.mjs";
import { ZombieZCorpConsultant } from "./ZombieZCorpConsultant.mjs";
import { ZombieZCorpGargantuar } from "./ZombieZCorpGargantuar.mjs";
import { ZombieZCorpHelpdesk } from "./ZombieZCorpHelpdesk.mjs";
import { ZombieZCorpImp } from "./ZombieZCorpImp.mjs";
import { ZombieZcorpRacer } from "./ZombieZcorpRacer.mjs";
import { ZombieZcorpRacerZombie } from "./ZombieZcorpRacerZombie.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { ZombieZombossMech_Beach } from "./ZombieZombossMech_Beach.mjs";
import { ZombieZombossMech_Cowboy } from "./ZombieZombossMech_Cowboy.mjs";
import { ZombieZombossMech_Dark } from "./ZombieZombossMech_Dark.mjs";
import { ZombieZombossMech_Dino } from "./ZombieZombossMech_Dino.mjs";
import { ZombieZombossMech_Egypt } from "./ZombieZombossMech_Egypt.mjs";
import { ZombieZombossMech_Eighties } from "./ZombieZombossMech_Eighties.mjs";
import { ZombieZombossMech_Future } from "./ZombieZombossMech_Future.mjs";
import { ZombieZombossMech_IceAge } from "./ZombieZombossMech_IceAge.mjs";
import { ZombieZombossMech_LostCity } from "./ZombieZombossMech_LostCity.mjs";
import { ZombieZombossMech_Pirate } from "./ZombieZombossMech_Pirate.mjs";
import { ZombieZombotany } from "./ZombieZombotany.mjs";
import { ZombieZoybeanPodBasic } from "./ZombieZoybeanPodBasic.mjs";
import { ZombieZoybeanPodGargantuar } from "./ZombieZoybeanPodGargantuar.mjs";

export {
  Zombie,
  ZombieBasic,
  ZombieBeachFastSwimmer,
  ZombieBeachFisherman,
  ZombieBeachOctopus,
  ZombieBeachSnorkel,
  ZombieBeachSurfer,
  ZombieBigHeadAllStar,
  ZombieBigHeadBalloon,
  ZombieBigHeadBarrelRoller,
  ZombieBigHeadBasic,
  ZombieBigHeadGargantuar,
  ZombieBigHeadImp,
  ZombieBigHeadNewspaper,
  ZombieBigHeadSuperfan,
  ZombieBull,
  ZombieBullVeteran,
  ZombieBungee,
  ZombieCakeTank,
  ZombieCamel,
  ZombieCamelTouch,
  ZombieCarnieDove,
  ZombieCarnieFireBreather,
  ZombieCarnieGrinderhead,
  ZombieCarnieImpTwins,
  ZombieCarnieMagician,
  ZombieCarnieMonkey,
  ZombieChicken,
  ZombieChickenFarmer,
  ZombieCowboyBasic,
  ZombieCrystalSkull,
  ZombieDarkJuggler,
  ZombieDarkKing,
  ZombieDarkWizard,
  ZombieDinoBasic,
  ZombieDinoBully,
  ZombieDinoBullyVeteran,
  ZombieDisco,
  ZombieEighties8BitBasic,
  ZombieEightiesArcade,
  ZombieEightiesBasic,
  ZombieEightiesBoombox,
  ZombieEightiesBreakDancer,
  ZombieEightiesGargantuar,
  ZombieEightiesGlitter,
  ZombieEightiesMC,
  ZombieEightiesPunk,
  ZombieExcavator,
  ZombieExplorer,
  ZombieFutureImp,
  ZombieFutureJetpack,
  ZombieFutureProtector,
  ZombieGargantuar,
  ZombieGargantuarMech,
  ZombieGeneralBase,
  ZombieGeneralCaesar,
  ZombieGeneralTreadmill,
  ZombieGeneralZmech,
  ZombieGum,
  ZombieHamsterBall,
  ZombieHero,
  ZombieIceAgeDodo,
  ZombieIceAgeHunter,
  ZombieIceAgeTroglobite,
  ZombieImp,
  ZombieImpPorter,
  ZombieLNYDragonWall,
  ZombieLostCityBasic,
  ZombieLostCityBug,
  ZombieLostCityGargantuar,
  ZombieLostCityJane,
  ZombieLostCityLostPilot,
  ZombieLostCityRelicHunter,
  ZombieMech,
  ZombieMechDisco,
  ZombieMechFootball,
  ZombieModernAllStar,
  ZombieModernBalloon,
  ZombieModernNewspaper,
  ZombieModernSuperfanImp,
  ZombiePet,
  ZombiePharaoh,
  ZombiePiano,
  ZombiePirateBarrel,
  ZombiePirateBarrelPusher,
  ZombiePirateCannon,
  ZombiePirateCaptain,
  ZombiePirateParrot,
  ZombiePirateSeagull,
  ZombiePoleVaulter,
  ZombiePoncho,
  ZombieProspector,
  ZombiePrototype,
  ZombieRa,
  ZombieRomanBallista,
  ZombieRomanHealer,
  ZombieRomanImp,
  ZombieRomanMedusa,
  ZombieRomanShield,
  ZombieRomanTopShield,
  ZombieSolarSageEnlightened,
  ZombieStatue,
  ZombieStiltWalker,
  ZombieSwashbuckler,
  ZombieTigerGrassTiger,
  ZombieTombRaiser,
  ZombieTreasureYeti,
  ZombieTurkeypultBasic,
  ZombieWeasel,
  ZombieWeaselHoarder,
  ZombieWithActions,
  ZombieWithPushingAction,
  ZombieZCorpConsultant,
  ZombieZCorpGargantuar,
  ZombieZCorpHelpdesk,
  ZombieZCorpImp,
  ZombieZcorpRacer,
  ZombieZcorpRacerZombie,
  ZombieZombossMech,
  ZombieZombossMech_Beach,
  ZombieZombossMech_Cowboy,
  ZombieZombossMech_Dark,
  ZombieZombossMech_Dino,
  ZombieZombossMech_Egypt,
  ZombieZombossMech_Eighties,
  ZombieZombossMech_Future,
  ZombieZombossMech_IceAge,
  ZombieZombossMech_LostCity,
  ZombieZombossMech_Pirate,
  ZombieZombotany,
  ZombieZoybeanPodBasic,
  ZombieZoybeanPodGargantuar
};

export const CLASS_REGISTRY = Object.freeze({
  Zombie,
  ZombieBasic,
  ZombieBeachFastSwimmer,
  ZombieBeachFisherman,
  ZombieBeachOctopus,
  ZombieBeachSnorkel,
  ZombieBeachSurfer,
  ZombieBigHeadAllStar,
  ZombieBigHeadBalloon,
  ZombieBigHeadBarrelRoller,
  ZombieBigHeadBasic,
  ZombieBigHeadGargantuar,
  ZombieBigHeadImp,
  ZombieBigHeadNewspaper,
  ZombieBigHeadSuperfan,
  ZombieBull,
  ZombieBullVeteran,
  ZombieBungee,
  ZombieCakeTank,
  ZombieCamel,
  ZombieCamelTouch,
  ZombieCarnieDove,
  ZombieCarnieFireBreather,
  ZombieCarnieGrinderhead,
  ZombieCarnieImpTwins,
  ZombieCarnieMagician,
  ZombieCarnieMonkey,
  ZombieChicken,
  ZombieChickenFarmer,
  ZombieCowboyBasic,
  ZombieCrystalSkull,
  ZombieDarkJuggler,
  ZombieDarkKing,
  ZombieDarkWizard,
  ZombieDinoBasic,
  ZombieDinoBully,
  ZombieDinoBullyVeteran,
  ZombieDisco,
  ZombieEighties8BitBasic,
  ZombieEightiesArcade,
  ZombieEightiesBasic,
  ZombieEightiesBoombox,
  ZombieEightiesBreakDancer,
  ZombieEightiesGargantuar,
  ZombieEightiesGlitter,
  ZombieEightiesMC,
  ZombieEightiesPunk,
  ZombieExcavator,
  ZombieExplorer,
  ZombieFutureImp,
  ZombieFutureJetpack,
  ZombieFutureProtector,
  ZombieGargantuar,
  ZombieGargantuarMech,
  ZombieGeneralBase,
  ZombieGeneralCaesar,
  ZombieGeneralTreadmill,
  ZombieGeneralZmech,
  ZombieGum,
  ZombieHamsterBall,
  ZombieHero,
  ZombieIceAgeDodo,
  ZombieIceAgeHunter,
  ZombieIceAgeTroglobite,
  ZombieImp,
  ZombieImpPorter,
  ZombieLNYDragonWall,
  ZombieLostCityBasic,
  ZombieLostCityBug,
  ZombieLostCityGargantuar,
  ZombieLostCityJane,
  ZombieLostCityLostPilot,
  ZombieLostCityRelicHunter,
  ZombieMech,
  ZombieMechDisco,
  ZombieMechFootball,
  ZombieModernAllStar,
  ZombieModernBalloon,
  ZombieModernNewspaper,
  ZombieModernSuperfanImp,
  ZombiePet,
  ZombiePharaoh,
  ZombiePiano,
  ZombiePirateBarrel,
  ZombiePirateBarrelPusher,
  ZombiePirateCannon,
  ZombiePirateCaptain,
  ZombiePirateParrot,
  ZombiePirateSeagull,
  ZombiePoleVaulter,
  ZombiePoncho,
  ZombieProspector,
  ZombiePrototype,
  ZombieRa,
  ZombieRomanBallista,
  ZombieRomanHealer,
  ZombieRomanImp,
  ZombieRomanMedusa,
  ZombieRomanShield,
  ZombieRomanTopShield,
  ZombieSolarSageEnlightened,
  ZombieStatue,
  ZombieStiltWalker,
  ZombieSwashbuckler,
  ZombieTigerGrassTiger,
  ZombieTombRaiser,
  ZombieTreasureYeti,
  ZombieTurkeypultBasic,
  ZombieWeasel,
  ZombieWeaselHoarder,
  ZombieWithActions,
  ZombieWithPushingAction,
  ZombieZCorpConsultant,
  ZombieZCorpGargantuar,
  ZombieZCorpHelpdesk,
  ZombieZCorpImp,
  ZombieZcorpRacer,
  ZombieZcorpRacerZombie,
  ZombieZombossMech,
  ZombieZombossMech_Beach,
  ZombieZombossMech_Cowboy,
  ZombieZombossMech_Dark,
  ZombieZombossMech_Dino,
  ZombieZombossMech_Egypt,
  ZombieZombossMech_Eighties,
  ZombieZombossMech_Future,
  ZombieZombossMech_IceAge,
  ZombieZombossMech_LostCity,
  ZombieZombossMech_Pirate,
  ZombieZombotany,
  ZombieZoybeanPodBasic,
  ZombieZoybeanPodGargantuar
});

export function resolveZombieClass(zombieClassName) {
  return RtClassRegistry.getConstructor(zombieClassName || "Zombie") || Zombie;
}

export function createZombieInstance(catalogRecord, board = null) {
  const className = (catalogRecord && catalogRecord.zombieClass) || "Zombie";
  const Ctor = resolveZombieClass(className);
  const inst = Object.assign(new Ctor(), catalogRecord || {});
  return RtClassRegistry.promoteEntity(inst, "Zombie", board);
}
