/**
 * AnimRigRegistry.mjs
 * Every anim rig class a Solstice entity uses (plus their non-base parent rigs) -> its ES6 module (222 classes).
 * installCppCores (core/CppCores.mjs) copies the ported slot methods onto the live rig classes; PopAnimRig
 * _collectSlotClips asks the clipGetterSlots of the entity rig before the compiled slot table.
 */
import { PlantAnimRig_Aloe } from "./PlantAnimRig_Aloe.mjs";
import { PlantAnimRig_Banana } from "./PlantAnimRig_Banana.mjs";
import { PlantAnimRig_Blockoli } from "./PlantAnimRig_Blockoli.mjs";
import { PlantAnimRig_BloomingHearts } from "./PlantAnimRig_BloomingHearts.mjs";
import { PlantAnimRig_Blover } from "./PlantAnimRig_Blover.mjs";
import { PlantAnimRig_Boingsetta } from "./PlantAnimRig_Boingsetta.mjs";
import { PlantAnimRig_Bonkchoy } from "./PlantAnimRig_Bonkchoy.mjs";
import { PlantAnimRig_BowlingBulb } from "./PlantAnimRig_BowlingBulb.mjs";
import { PlantAnimRig_BrambleBush } from "./PlantAnimRig_BrambleBush.mjs";
import { PlantAnimRig_Buttercup } from "./PlantAnimRig_Buttercup.mjs";
import { PlantAnimRig_Cactus } from "./PlantAnimRig_Cactus.mjs";
import { PlantAnimRig_Caulipower } from "./PlantAnimRig_Caulipower.mjs";
import { PlantAnimRig_CeleryStalker } from "./PlantAnimRig_CeleryStalker.mjs";
import { PlantAnimRig_ChardGuard } from "./PlantAnimRig_ChardGuard.mjs";
import { PlantAnimRig_Chilibean } from "./PlantAnimRig_Chilibean.mjs";
import { PlantAnimRig_Chomper } from "./PlantAnimRig_Chomper.mjs";
import { PlantAnimRig_Citron } from "./PlantAnimRig_Citron.mjs";
import { PlantAnimRig_CoconutCannon } from "./PlantAnimRig_CoconutCannon.mjs";
import { PlantAnimRig_Dandelion } from "./PlantAnimRig_Dandelion.mjs";
import { PlantAnimRig_Dartichoke } from "./PlantAnimRig_Dartichoke.mjs";
import { PlantAnimRig_ElectricBlueberry } from "./PlantAnimRig_ElectricBlueberry.mjs";
import { PlantAnimRig_ElectricCurrant } from "./PlantAnimRig_ElectricCurrant.mjs";
import { PlantAnimRig_Electricitea } from "./PlantAnimRig_Electricitea.mjs";
import { PlantAnimRig_Empowermint } from "./PlantAnimRig_Empowermint.mjs";
import { PlantAnimRig_Endurian } from "./PlantAnimRig_Endurian.mjs";
import { PlantAnimRig_EscapeRoot } from "./PlantAnimRig_EscapeRoot.mjs";
import { PlantAnimRig_ExplodeONut } from "./PlantAnimRig_ExplodeONut.mjs";
import { PlantAnimRig_ExplodeOVine } from "./PlantAnimRig_ExplodeOVine.mjs";
import { PlantAnimRig_FirePeashooter } from "./PlantAnimRig_FirePeashooter.mjs";
import { PlantAnimRig_Fumeshroom } from "./PlantAnimRig_Fumeshroom.mjs";
import { PlantAnimRig_Garlic } from "./PlantAnimRig_Garlic.mjs";
import { PlantAnimRig_GhostPepper } from "./PlantAnimRig_GhostPepper.mjs";
import { PlantAnimRig_GraveBuster } from "./PlantAnimRig_GraveBuster.mjs";
import { PlantAnimRig_Grimrose } from "./PlantAnimRig_Grimrose.mjs";
import { PlantAnimRig_Guacodile } from "./PlantAnimRig_Guacodile.mjs";
import { PlantAnimRig_HeadbutterLettuce } from "./PlantAnimRig_HeadbutterLettuce.mjs";
import { PlantAnimRig_HollyBarrierLeaf } from "./PlantAnimRig_HollyBarrierLeaf.mjs";
import { PlantAnimRig_HollyKnight } from "./PlantAnimRig_HollyKnight.mjs";
import { PlantAnimRig_Holonut } from "./PlantAnimRig_Holonut.mjs";
import { PlantAnimRig_HomingThistle } from "./PlantAnimRig_HomingThistle.mjs";
import { PlantAnimRig_HotDate } from "./PlantAnimRig_HotDate.mjs";
import { PlantAnimRig_HotPotato } from "./PlantAnimRig_HotPotato.mjs";
import { PlantAnimRig_HypnoShroom } from "./PlantAnimRig_HypnoShroom.mjs";
import { PlantAnimRig_IceBloom } from "./PlantAnimRig_IceBloom.mjs";
import { PlantAnimRig_Imitater } from "./PlantAnimRig_Imitater.mjs";
import { PlantAnimRig_Kernelpult } from "./PlantAnimRig_Kernelpult.mjs";
import { PlantAnimRig_KiwiBeast } from "./PlantAnimRig_KiwiBeast.mjs";
import { PlantAnimRig_LaserBean } from "./PlantAnimRig_LaserBean.mjs";
import { PlantAnimRig_LavaGuava } from "./PlantAnimRig_LavaGuava.mjs";
import { PlantAnimRig_Magnetshroom } from "./PlantAnimRig_Magnetshroom.mjs";
import { PlantAnimRig_MagnifyingGrass } from "./PlantAnimRig_MagnifyingGrass.mjs";
import { PlantAnimRig_MissileToe } from "./PlantAnimRig_MissileToe.mjs";
import { PlantAnimRig_Nightshade } from "./PlantAnimRig_Nightshade.mjs";
import { PlantAnimRig_Noctarine } from "./PlantAnimRig_Noctarine.mjs";
import { PlantAnimRig_NoctarineCloud } from "./PlantAnimRig_NoctarineCloud.mjs";
import { PlantAnimRig_OlivePit } from "./PlantAnimRig_OlivePit.mjs";
import { PlantAnimRig_Parsnip } from "./PlantAnimRig_Parsnip.mjs";
import { PlantAnimRig_Peanut } from "./PlantAnimRig_Peanut.mjs";
import { PlantAnimRig_Peapod } from "./PlantAnimRig_Peapod.mjs";
import { PlantAnimRig_Pepperpult } from "./PlantAnimRig_Pepperpult.mjs";
import { PlantAnimRig_Pokra } from "./PlantAnimRig_Pokra.mjs";
import { PlantAnimRig_PotatoMine } from "./PlantAnimRig_PotatoMine.mjs";
import { PlantAnimRig_PowerLily } from "./PlantAnimRig_PowerLily.mjs";
import { PlantAnimRig_PowerVine } from "./PlantAnimRig_PowerVine.mjs";
import { PlantAnimRig_Puffshroom } from "./PlantAnimRig_Puffshroom.mjs";
import { PlantAnimRig_Pvine } from "./PlantAnimRig_Pvine.mjs";
import { PlantAnimRig_RedStinger } from "./PlantAnimRig_RedStinger.mjs";
import { PlantAnimRig_Reincarnation } from "./PlantAnimRig_Reincarnation.mjs";
import { PlantAnimRig_Sapfling } from "./PlantAnimRig_Sapfling.mjs";
import { PlantAnimRig_ShadowShroom } from "./PlantAnimRig_ShadowShroom.mjs";
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";
import { PlantAnimRig_ShineVine } from "./PlantAnimRig_ShineVine.mjs";
import { PlantAnimRig_SnapPea } from "./PlantAnimRig_SnapPea.mjs";
import { PlantAnimRig_Spikerock } from "./PlantAnimRig_Spikerock.mjs";
import { PlantAnimRig_Springbean } from "./PlantAnimRig_Springbean.mjs";
import { PlantAnimRig_Stallia } from "./PlantAnimRig_Stallia.mjs";
import { PlantAnimRig_StickybombRice } from "./PlantAnimRig_StickybombRice.mjs";
import { PlantAnimRig_Strawburst } from "./PlantAnimRig_Strawburst.mjs";
import { PlantAnimRig_Sunflower } from "./PlantAnimRig_Sunflower.mjs";
import { PlantAnimRig_Sunpod } from "./PlantAnimRig_Sunpod.mjs";
import { PlantAnimRig_Sunshroom } from "./PlantAnimRig_Sunshroom.mjs";
import { PlantAnimRig_SweetPotato } from "./PlantAnimRig_SweetPotato.mjs";
import { PlantAnimRig_Tallnut } from "./PlantAnimRig_Tallnut.mjs";
import { PlantAnimRig_TangleKelp } from "./PlantAnimRig_TangleKelp.mjs";
import { PlantAnimRig_TeleportatoMine } from "./PlantAnimRig_TeleportatoMine.mjs";
import { PlantAnimRig_TigerGrass } from "./PlantAnimRig_TigerGrass.mjs";
import { PlantAnimRig_Toadstool } from "./PlantAnimRig_Toadstool.mjs";
import { PlantAnimRig_Torchwood } from "./PlantAnimRig_Torchwood.mjs";
import { PlantAnimRig_Tumbleweed } from "./PlantAnimRig_Tumbleweed.mjs";
import { PlantAnimRig_Turkeypult } from "./PlantAnimRig_Turkeypult.mjs";
import { PlantAnimRig_Ultomato } from "./PlantAnimRig_Ultomato.mjs";
import { PlantAnimRig_Wallnut } from "./PlantAnimRig_Wallnut.mjs";
import { PlantAnimRig_WasabiWhip } from "./PlantAnimRig_WasabiWhip.mjs";
import { PlantAnimRig_WitchHazel } from "./PlantAnimRig_WitchHazel.mjs";
import { PlantAnimRig_ZoybeanPod } from "./PlantAnimRig_ZoybeanPod.mjs";
import { PlantIdleAwareAnimRig } from "./PlantIdleAwareAnimRig.mjs";
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";
import { ZombieAnimRig_BeachBasic } from "./ZombieAnimRig_BeachBasic.mjs";
import { ZombieAnimRig_BeachFisherman } from "./ZombieAnimRig_BeachFisherman.mjs";
import { ZombieAnimRig_BeachFlag } from "./ZombieAnimRig_BeachFlag.mjs";
import { ZombieAnimRig_BeachSnorkel } from "./ZombieAnimRig_BeachSnorkel.mjs";
import { ZombieAnimRig_BeachSurfer } from "./ZombieAnimRig_BeachSurfer.mjs";
import { ZombieAnimRig_Bull } from "./ZombieAnimRig_Bull.mjs";
import { ZombieAnimRig_BullRider } from "./ZombieAnimRig_BullRider.mjs";
import { ZombieAnimRig_CakeTank } from "./ZombieAnimRig_CakeTank.mjs";
import { ZombieAnimRig_Camel } from "./ZombieAnimRig_Camel.mjs";
import { ZombieAnimRig_CarnieGrinderhead } from "./ZombieAnimRig_CarnieGrinderhead.mjs";
import { ZombieAnimRig_CarnieImpTwins } from "./ZombieAnimRig_CarnieImpTwins.mjs";
import { ZombieAnimRig_Chicken } from "./ZombieAnimRig_Chicken.mjs";
import { ZombieAnimRig_ChickenFarmer } from "./ZombieAnimRig_ChickenFarmer.mjs";
import { ZombieAnimRig_ConeMech } from "./ZombieAnimRig_ConeMech.mjs";
import { ZombieAnimRig_Consultant } from "./ZombieAnimRig_Consultant.mjs";
import { ZombieAnimRig_CowboyBasic } from "./ZombieAnimRig_CowboyBasic.mjs";
import { ZombieAnimRig_CowboyFlag } from "./ZombieAnimRig_CowboyFlag.mjs";
import { ZombieAnimRig_CrystalSkull } from "./ZombieAnimRig_CrystalSkull.mjs";
import { ZombieAnimRig_DarkBasic } from "./ZombieAnimRig_DarkBasic.mjs";
import { ZombieAnimRig_DarkFlag } from "./ZombieAnimRig_DarkFlag.mjs";
import { ZombieAnimRig_DarkImp } from "./ZombieAnimRig_DarkImp.mjs";
import { ZombieAnimRig_DarkJuggler } from "./ZombieAnimRig_DarkJuggler.mjs";
import { ZombieAnimRig_DarkKing } from "./ZombieAnimRig_DarkKing.mjs";
import { ZombieAnimRig_DarkWizard } from "./ZombieAnimRig_DarkWizard.mjs";
import { ZombieAnimRig_DinoBasic } from "./ZombieAnimRig_DinoBasic.mjs";
import { ZombieAnimRig_DinoBully } from "./ZombieAnimRig_DinoBully.mjs";
import { ZombieAnimRig_DiscoMech } from "./ZombieAnimRig_DiscoMech.mjs";
import { ZombieAnimRig_Dodo } from "./ZombieAnimRig_Dodo.mjs";
import { ZombieAnimRig_Dove } from "./ZombieAnimRig_Dove.mjs";
import { ZombieAnimRig_EgyptBasic } from "./ZombieAnimRig_EgyptBasic.mjs";
import { ZombieAnimRig_EgyptFlag } from "./ZombieAnimRig_EgyptFlag.mjs";
import { ZombieAnimRig_EightiesArcade } from "./ZombieAnimRig_EightiesArcade.mjs";
import { ZombieAnimRig_EightiesBasic } from "./ZombieAnimRig_EightiesBasic.mjs";
import { ZombieAnimRig_EightiesBoombox } from "./ZombieAnimRig_EightiesBoombox.mjs";
import { ZombieAnimRig_EightiesBreakDancer } from "./ZombieAnimRig_EightiesBreakDancer.mjs";
import { ZombieAnimRig_EightiesGargantuar } from "./ZombieAnimRig_EightiesGargantuar.mjs";
import { ZombieAnimRig_EightiesGlitter } from "./ZombieAnimRig_EightiesGlitter.mjs";
import { ZombieAnimRig_EightiesMC } from "./ZombieAnimRig_EightiesMC.mjs";
import { ZombieAnimRig_EightiesPunk } from "./ZombieAnimRig_EightiesPunk.mjs";
import { ZombieAnimRig_Explorer } from "./ZombieAnimRig_Explorer.mjs";
import { ZombieAnimRig_FireBreather } from "./ZombieAnimRig_FireBreather.mjs";
import { ZombieAnimRig_FootballMech } from "./ZombieAnimRig_FootballMech.mjs";
import { ZombieAnimRig_FutureBasic } from "./ZombieAnimRig_FutureBasic.mjs";
import { ZombieAnimRig_FutureImp } from "./ZombieAnimRig_FutureImp.mjs";
import { ZombieAnimRig_FutureJetpack } from "./ZombieAnimRig_FutureJetpack.mjs";
import { ZombieAnimRig_FutureProtector } from "./ZombieAnimRig_FutureProtector.mjs";
import { ZombieAnimRig_Gargantuar } from "./ZombieAnimRig_Gargantuar.mjs";
import { ZombieAnimRig_GeneralBase } from "./ZombieAnimRig_GeneralBase.mjs";
import { ZombieAnimRig_GeneralCaesar } from "./ZombieAnimRig_GeneralCaesar.mjs";
import { ZombieAnimRig_GeneralTreadmill } from "./ZombieAnimRig_GeneralTreadmill.mjs";
import { ZombieAnimRig_GeneralZmech } from "./ZombieAnimRig_GeneralZmech.mjs";
import { ZombieAnimRig_Gum } from "./ZombieAnimRig_Gum.mjs";
import { ZombieAnimRig_HamsterBall } from "./ZombieAnimRig_HamsterBall.mjs";
import { ZombieAnimRig_Hero } from "./ZombieAnimRig_Hero.mjs";
import { ZombieAnimRig_Hunter } from "./ZombieAnimRig_Hunter.mjs";
import { ZombieAnimRig_IceAgeBasic } from "./ZombieAnimRig_IceAgeBasic.mjs";
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";
import { ZombieAnimRig_ImpPorter } from "./ZombieAnimRig_ImpPorter.mjs";
import { ZombieAnimRig_LostCityBasic } from "./ZombieAnimRig_LostCityBasic.mjs";
import { ZombieAnimRig_LostCityBug } from "./ZombieAnimRig_LostCityBug.mjs";
import { ZombieAnimRig_LostCityExcavator } from "./ZombieAnimRig_LostCityExcavator.mjs";
import { ZombieAnimRig_LostCityGargantuar } from "./ZombieAnimRig_LostCityGargantuar.mjs";
import { ZombieAnimRig_LostCityJane } from "./ZombieAnimRig_LostCityJane.mjs";
import { ZombieAnimRig_LostCityLostPilot } from "./ZombieAnimRig_LostCityLostPilot.mjs";
import { ZombieAnimRig_Mech } from "./ZombieAnimRig_Mech.mjs";
import { ZombieAnimRig_Medusa } from "./ZombieAnimRig_Medusa.mjs";
import { ZombieAnimRig_ModernAllStar } from "./ZombieAnimRig_ModernAllStar.mjs";
import { ZombieAnimRig_ModernBalloon } from "./ZombieAnimRig_ModernBalloon.mjs";
import { ZombieAnimRig_ModernSuperfanImp } from "./ZombieAnimRig_ModernSuperfanImp.mjs";
import { ZombieAnimRig_Monkey } from "./ZombieAnimRig_Monkey.mjs";
import { ZombieAnimRig_Newspaper } from "./ZombieAnimRig_Newspaper.mjs";
import { ZombieAnimRig_Octopus } from "./ZombieAnimRig_Octopus.mjs";
import { ZombieAnimRig_Parrot } from "./ZombieAnimRig_Parrot.mjs";
import { ZombieAnimRig_Piano } from "./ZombieAnimRig_Piano.mjs";
import { ZombieAnimRig_PirateBarrel } from "./ZombieAnimRig_PirateBarrel.mjs";
import { ZombieAnimRig_PirateBarrelPusher } from "./ZombieAnimRig_PirateBarrelPusher.mjs";
import { ZombieAnimRig_PirateBasic } from "./ZombieAnimRig_PirateBasic.mjs";
import { ZombieAnimRig_PirateCannon } from "./ZombieAnimRig_PirateCannon.mjs";
import { ZombieAnimRig_PirateCaptain } from "./ZombieAnimRig_PirateCaptain.mjs";
import { ZombieAnimRig_PirateFlag } from "./ZombieAnimRig_PirateFlag.mjs";
import { ZombieAnimRig_Poncho } from "./ZombieAnimRig_Poncho.mjs";
import { ZombieAnimRig_Prospector } from "./ZombieAnimRig_Prospector.mjs";
import { ZombieAnimRig_Ra } from "./ZombieAnimRig_Ra.mjs";
import { ZombieAnimRig_RelicHunter } from "./ZombieAnimRig_RelicHunter.mjs";
import { ZombieAnimRig_RomanBasic } from "./ZombieAnimRig_RomanBasic.mjs";
import { ZombieAnimRig_RomanHealer } from "./ZombieAnimRig_RomanHealer.mjs";
import { ZombieAnimRig_RomanImp } from "./ZombieAnimRig_RomanImp.mjs";
import { ZombieAnimRig_RomanShield } from "./ZombieAnimRig_RomanShield.mjs";
import { ZombieAnimRig_Sarcophagus } from "./ZombieAnimRig_Sarcophagus.mjs";
import { ZombieAnimRig_Seagull } from "./ZombieAnimRig_Seagull.mjs";
import { ZombieAnimRig_Statue } from "./ZombieAnimRig_Statue.mjs";
import { ZombieAnimRig_StiltWalker } from "./ZombieAnimRig_StiltWalker.mjs";
import { ZombieAnimRig_SummerImp } from "./ZombieAnimRig_SummerImp.mjs";
import { ZombieAnimRig_Swashbuckler } from "./ZombieAnimRig_Swashbuckler.mjs";
import { ZombieAnimRig_TigerGrassTiger } from "./ZombieAnimRig_TigerGrassTiger.mjs";
import { ZombieAnimRig_TombRaiser } from "./ZombieAnimRig_TombRaiser.mjs";
import { ZombieAnimRig_TreasureYeti } from "./ZombieAnimRig_TreasureYeti.mjs";
import { ZombieAnimRig_Troglobite } from "./ZombieAnimRig_Troglobite.mjs";
import { ZombieAnimRig_Tutorial } from "./ZombieAnimRig_Tutorial.mjs";
import { ZombieAnimRig_TutorialBirthday } from "./ZombieAnimRig_TutorialBirthday.mjs";
import { ZombieAnimRig_TutorialSpring } from "./ZombieAnimRig_TutorialSpring.mjs";
import { ZombieAnimRig_TutorialSummer } from "./ZombieAnimRig_TutorialSummer.mjs";
import { ZombieAnimRig_Weasel } from "./ZombieAnimRig_Weasel.mjs";
import { ZombieAnimRig_WeaselHoarder } from "./ZombieAnimRig_WeaselHoarder.mjs";
import { ZombieAnimRig_ZCorpBasic } from "./ZombieAnimRig_ZCorpBasic.mjs";
import { ZombieAnimRig_ZCorpFem } from "./ZombieAnimRig_ZCorpFem.mjs";
import { ZombieAnimRig_ZCorpGargantuar } from "./ZombieAnimRig_ZCorpGargantuar.mjs";
import { ZombieAnimRig_ZCorpHelpdesk } from "./ZombieAnimRig_ZCorpHelpdesk.mjs";
import { ZombieAnimRig_ZCorpImp } from "./ZombieAnimRig_ZCorpImp.mjs";
import { ZombieAnimRig_ZcorpRacerZombie } from "./ZombieAnimRig_ZcorpRacerZombie.mjs";
import { ZombieAnimRig_Zcorp_Racer } from "./ZombieAnimRig_Zcorp_Racer.mjs";
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";
import { ZombieAnimRig_ZombossMech_Beach } from "./ZombieAnimRig_ZombossMech_Beach.mjs";
import { ZombieAnimRig_ZombossMech_Circus } from "./ZombieAnimRig_ZombossMech_Circus.mjs";
import { ZombieAnimRig_ZombossMech_Cowboy } from "./ZombieAnimRig_ZombossMech_Cowboy.mjs";
import { ZombieAnimRig_ZombossMech_Dark } from "./ZombieAnimRig_ZombossMech_Dark.mjs";
import { ZombieAnimRig_ZombossMech_Dino } from "./ZombieAnimRig_ZombossMech_Dino.mjs";
import { ZombieAnimRig_ZombossMech_Eighties } from "./ZombieAnimRig_ZombossMech_Eighties.mjs";
import { ZombieAnimRig_ZombossMech_Future } from "./ZombieAnimRig_ZombossMech_Future.mjs";
import { ZombieAnimRig_ZombossMech_IceAge } from "./ZombieAnimRig_ZombossMech_IceAge.mjs";
import { ZombieAnimRig_ZombossMech_LostCity } from "./ZombieAnimRig_ZombossMech_LostCity.mjs";
import { ZombieAnimRig_ZombossMech_Pirate } from "./ZombieAnimRig_ZombossMech_Pirate.mjs";
import { ZombieAnimRig_ZoybeanPodBasic } from "./ZombieAnimRig_ZoybeanPodBasic.mjs";
import { ZombieAnimRig_ZoybeanPodGargantuar } from "./ZombieAnimRig_ZoybeanPodGargantuar.mjs";
import { ZombieWithPushingActionAnimRig } from "./ZombieWithPushingActionAnimRig.mjs";

export const CLASS_REGISTRY = Object.freeze({
  PlantAnimRig_Aloe,
  PlantAnimRig_Banana,
  PlantAnimRig_Blockoli,
  PlantAnimRig_BloomingHearts,
  PlantAnimRig_Blover,
  PlantAnimRig_Boingsetta,
  PlantAnimRig_Bonkchoy,
  PlantAnimRig_BowlingBulb,
  PlantAnimRig_BrambleBush,
  PlantAnimRig_Buttercup,
  PlantAnimRig_Cactus,
  PlantAnimRig_Caulipower,
  PlantAnimRig_CeleryStalker,
  PlantAnimRig_ChardGuard,
  PlantAnimRig_Chilibean,
  PlantAnimRig_Chomper,
  PlantAnimRig_Citron,
  PlantAnimRig_CoconutCannon,
  PlantAnimRig_Dandelion,
  PlantAnimRig_Dartichoke,
  PlantAnimRig_ElectricBlueberry,
  PlantAnimRig_ElectricCurrant,
  PlantAnimRig_Electricitea,
  PlantAnimRig_Empowermint,
  PlantAnimRig_Endurian,
  PlantAnimRig_EscapeRoot,
  PlantAnimRig_ExplodeONut,
  PlantAnimRig_ExplodeOVine,
  PlantAnimRig_FirePeashooter,
  PlantAnimRig_Fumeshroom,
  PlantAnimRig_Garlic,
  PlantAnimRig_GhostPepper,
  PlantAnimRig_GraveBuster,
  PlantAnimRig_Grimrose,
  PlantAnimRig_Guacodile,
  PlantAnimRig_HeadbutterLettuce,
  PlantAnimRig_HollyBarrierLeaf,
  PlantAnimRig_HollyKnight,
  PlantAnimRig_Holonut,
  PlantAnimRig_HomingThistle,
  PlantAnimRig_HotDate,
  PlantAnimRig_HotPotato,
  PlantAnimRig_HypnoShroom,
  PlantAnimRig_IceBloom,
  PlantAnimRig_Imitater,
  PlantAnimRig_Kernelpult,
  PlantAnimRig_KiwiBeast,
  PlantAnimRig_LaserBean,
  PlantAnimRig_LavaGuava,
  PlantAnimRig_Magnetshroom,
  PlantAnimRig_MagnifyingGrass,
  PlantAnimRig_MissileToe,
  PlantAnimRig_Nightshade,
  PlantAnimRig_Noctarine,
  PlantAnimRig_NoctarineCloud,
  PlantAnimRig_OlivePit,
  PlantAnimRig_Parsnip,
  PlantAnimRig_Peanut,
  PlantAnimRig_Peapod,
  PlantAnimRig_Pepperpult,
  PlantAnimRig_Pokra,
  PlantAnimRig_PotatoMine,
  PlantAnimRig_PowerLily,
  PlantAnimRig_PowerVine,
  PlantAnimRig_Puffshroom,
  PlantAnimRig_Pvine,
  PlantAnimRig_RedStinger,
  PlantAnimRig_Reincarnation,
  PlantAnimRig_Sapfling,
  PlantAnimRig_ShadowShroom,
  PlantAnimRig_Shielded,
  PlantAnimRig_ShineVine,
  PlantAnimRig_SnapPea,
  PlantAnimRig_Spikerock,
  PlantAnimRig_Springbean,
  PlantAnimRig_Stallia,
  PlantAnimRig_StickybombRice,
  PlantAnimRig_Strawburst,
  PlantAnimRig_Sunflower,
  PlantAnimRig_Sunpod,
  PlantAnimRig_Sunshroom,
  PlantAnimRig_SweetPotato,
  PlantAnimRig_Tallnut,
  PlantAnimRig_TangleKelp,
  PlantAnimRig_TeleportatoMine,
  PlantAnimRig_TigerGrass,
  PlantAnimRig_Toadstool,
  PlantAnimRig_Torchwood,
  PlantAnimRig_Tumbleweed,
  PlantAnimRig_Turkeypult,
  PlantAnimRig_Ultomato,
  PlantAnimRig_Wallnut,
  PlantAnimRig_WasabiWhip,
  PlantAnimRig_WitchHazel,
  PlantAnimRig_ZoybeanPod,
  PlantIdleAwareAnimRig,
  ZombieAnimRig_Basic,
  ZombieAnimRig_BeachBasic,
  ZombieAnimRig_BeachFisherman,
  ZombieAnimRig_BeachFlag,
  ZombieAnimRig_BeachSnorkel,
  ZombieAnimRig_BeachSurfer,
  ZombieAnimRig_Bull,
  ZombieAnimRig_BullRider,
  ZombieAnimRig_CakeTank,
  ZombieAnimRig_Camel,
  ZombieAnimRig_CarnieGrinderhead,
  ZombieAnimRig_CarnieImpTwins,
  ZombieAnimRig_Chicken,
  ZombieAnimRig_ChickenFarmer,
  ZombieAnimRig_ConeMech,
  ZombieAnimRig_Consultant,
  ZombieAnimRig_CowboyBasic,
  ZombieAnimRig_CowboyFlag,
  ZombieAnimRig_CrystalSkull,
  ZombieAnimRig_DarkBasic,
  ZombieAnimRig_DarkFlag,
  ZombieAnimRig_DarkImp,
  ZombieAnimRig_DarkJuggler,
  ZombieAnimRig_DarkKing,
  ZombieAnimRig_DarkWizard,
  ZombieAnimRig_DinoBasic,
  ZombieAnimRig_DinoBully,
  ZombieAnimRig_DiscoMech,
  ZombieAnimRig_Dodo,
  ZombieAnimRig_Dove,
  ZombieAnimRig_EgyptBasic,
  ZombieAnimRig_EgyptFlag,
  ZombieAnimRig_EightiesArcade,
  ZombieAnimRig_EightiesBasic,
  ZombieAnimRig_EightiesBoombox,
  ZombieAnimRig_EightiesBreakDancer,
  ZombieAnimRig_EightiesGargantuar,
  ZombieAnimRig_EightiesGlitter,
  ZombieAnimRig_EightiesMC,
  ZombieAnimRig_EightiesPunk,
  ZombieAnimRig_Explorer,
  ZombieAnimRig_FireBreather,
  ZombieAnimRig_FootballMech,
  ZombieAnimRig_FutureBasic,
  ZombieAnimRig_FutureImp,
  ZombieAnimRig_FutureJetpack,
  ZombieAnimRig_FutureProtector,
  ZombieAnimRig_Gargantuar,
  ZombieAnimRig_GeneralBase,
  ZombieAnimRig_GeneralCaesar,
  ZombieAnimRig_GeneralTreadmill,
  ZombieAnimRig_GeneralZmech,
  ZombieAnimRig_Gum,
  ZombieAnimRig_HamsterBall,
  ZombieAnimRig_Hero,
  ZombieAnimRig_Hunter,
  ZombieAnimRig_IceAgeBasic,
  ZombieAnimRig_Imp,
  ZombieAnimRig_ImpPorter,
  ZombieAnimRig_LostCityBasic,
  ZombieAnimRig_LostCityBug,
  ZombieAnimRig_LostCityExcavator,
  ZombieAnimRig_LostCityGargantuar,
  ZombieAnimRig_LostCityJane,
  ZombieAnimRig_LostCityLostPilot,
  ZombieAnimRig_Mech,
  ZombieAnimRig_Medusa,
  ZombieAnimRig_ModernAllStar,
  ZombieAnimRig_ModernBalloon,
  ZombieAnimRig_ModernSuperfanImp,
  ZombieAnimRig_Monkey,
  ZombieAnimRig_Newspaper,
  ZombieAnimRig_Octopus,
  ZombieAnimRig_Parrot,
  ZombieAnimRig_Piano,
  ZombieAnimRig_PirateBarrel,
  ZombieAnimRig_PirateBarrelPusher,
  ZombieAnimRig_PirateBasic,
  ZombieAnimRig_PirateCannon,
  ZombieAnimRig_PirateCaptain,
  ZombieAnimRig_PirateFlag,
  ZombieAnimRig_Poncho,
  ZombieAnimRig_Prospector,
  ZombieAnimRig_Ra,
  ZombieAnimRig_RelicHunter,
  ZombieAnimRig_RomanBasic,
  ZombieAnimRig_RomanHealer,
  ZombieAnimRig_RomanImp,
  ZombieAnimRig_RomanShield,
  ZombieAnimRig_Sarcophagus,
  ZombieAnimRig_Seagull,
  ZombieAnimRig_Statue,
  ZombieAnimRig_StiltWalker,
  ZombieAnimRig_SummerImp,
  ZombieAnimRig_Swashbuckler,
  ZombieAnimRig_TigerGrassTiger,
  ZombieAnimRig_TombRaiser,
  ZombieAnimRig_TreasureYeti,
  ZombieAnimRig_Troglobite,
  ZombieAnimRig_Tutorial,
  ZombieAnimRig_TutorialBirthday,
  ZombieAnimRig_TutorialSpring,
  ZombieAnimRig_TutorialSummer,
  ZombieAnimRig_Weasel,
  ZombieAnimRig_WeaselHoarder,
  ZombieAnimRig_ZCorpBasic,
  ZombieAnimRig_ZCorpFem,
  ZombieAnimRig_ZCorpGargantuar,
  ZombieAnimRig_ZCorpHelpdesk,
  ZombieAnimRig_ZCorpImp,
  ZombieAnimRig_ZcorpRacerZombie,
  ZombieAnimRig_Zcorp_Racer,
  ZombieAnimRig_ZombossMech,
  ZombieAnimRig_ZombossMech_Beach,
  ZombieAnimRig_ZombossMech_Circus,
  ZombieAnimRig_ZombossMech_Cowboy,
  ZombieAnimRig_ZombossMech_Dark,
  ZombieAnimRig_ZombossMech_Dino,
  ZombieAnimRig_ZombossMech_Eighties,
  ZombieAnimRig_ZombossMech_Future,
  ZombieAnimRig_ZombossMech_IceAge,
  ZombieAnimRig_ZombossMech_LostCity,
  ZombieAnimRig_ZombossMech_Pirate,
  ZombieAnimRig_ZoybeanPodBasic,
  ZombieAnimRig_ZoybeanPodGargantuar,
  ZombieWithPushingActionAnimRig,
});

export function resolveAnimRigModule(rigClassName) {
  return CLASS_REGISTRY[rigClassName] || null;
}
