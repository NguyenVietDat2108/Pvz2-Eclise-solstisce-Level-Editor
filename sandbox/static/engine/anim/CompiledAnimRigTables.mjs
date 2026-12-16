/**
 * CompiledAnimRigTables.mjs
 * Extracted directly from libPVZ2.so PopAnimRig / PlantAnimRig / ZombieAnimRig / GridItemAnimRig
 * virtual method tables via Elf64Arm64Binary.mjs.
 *
 * Key virtual slots in libPVZ2.so:
 *   - PlantAnimRig:
 *       slot 21: initializeRigLayers (initial hidden layers & costume layers)
 *       slot 46: getPreviewIdleClipName (Seed Chooser / Almanac / cursor preview clip)
 *       slot 57: getPlantFoodIntroClipName (default "plantfood_on")
 *       slot 58: getPlantFoodLoopClipName (default "plantfood")
 *       slot 59: getPlantFoodOutroClipName (default "plantfood_off")
 *       slot 67: getGrowthStageClipName
 *       slot 68 / 69: applyPlantFoodArmorLayers
 *   - ZombieAnimRig:
 *       slot 21: initializeRigLayers
 *       slot 37 / 63: getDeathClipName
 *       slot 44 / 49 / 80: getDetachedLimbAndHeadLayers
 *       slot 47 / 57: registerArmorAndPropLayers
 *       slot 62 / 67: getSpecialAttackClipName
 */

export const PORTAL_WINDOW_LAYERS_BY_WORLD = Object.freeze({
  "egypt": "portal_window_egypt",
  "eighties": "portal_window_80s",
  "beach": "portal_window_beach",
  "dark": "portal_window_darkages",
  "dino": "portal_window_dino",
  "future": "portal_window_futureworld",
  "iceage": "portal_window_iceage",
  "lostcity": "portal_window_lostcity",
  "pirate": "portal_window_pirate",
  "west": "portal_window_wildwest"
});

export const PLANT_ANIM_RIG_DESCRIPTORS = Object.freeze({
  "PlantAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "PlantIdleAwareAnimRig": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "GridItemAnimRig_LilyPad": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_TangleKelp": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_BowlingBulb": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Guacodile": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Banana": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Chilibean": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Peapod": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Tallnut": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "PlantAnimRig_Sunflower": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Sunshroom": {
    "parentRig": "PlantAnimRig_Sunflower",
    "slotLiterals": {}
  },
  "PlantAnimRig_Puffshroom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Fumeshroom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Magnetshroom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Wallnut": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "PlantAnimRig_PotatoMine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_GraveBuster": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Bonkchoy": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_CeleryStalker": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Garlic": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_LaserBean": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Blover": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Citron": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_EMPea": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Holonut": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_MagnifyingGrass": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Goldbloom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ElectricCurrant": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_KiwiBeast": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Aloe": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_SunGun": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Sunpod": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HotPotato": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Pepperpult": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ChardGuard": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_RedStinger": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Endurian": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Stallia": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_MoonFlower": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Nightshade": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ShadowShroom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Dusklobber": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Grimrose": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Kernelpult": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Springbean": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_CoconutCannon": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Spikerock": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Iceweed": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_FirePeashooter": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Imitater": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HypnoShroom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Peanut": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Torchwood": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_PowerLily": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Chomper": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_GhostPepper": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HomingThistle": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_SweetPotato": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Sapfling": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_LavaGuava": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Dandelion": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Toadstool": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Strawburst": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Cactus": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ElectricBlueberry": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_JackOLantern": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_BloomingHearts": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_EscapeRoot": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_WasabiWhip": {
    "parentRig": "PlantIdleAwareAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ExplodeONut": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "GridItemAnimRig_BombegranateSeeds": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_MissileToe": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Parsnip": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_WitchHazel": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HotDate": {
    "parentRig": "PlantAnimRig_SweetPotato",
    "slotLiterals": {}
  },
  "PlantAnimRig_Caulipower": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HollyKnight": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HollyBarrierLeaf": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Empowermint": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_SnapPea": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ZoybeanPod": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Reincarnation": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Electricitea": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Blastberry": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Pokra": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_PyreVine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Pumpkin": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "PlantAnimRig_IceBloom": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Ultomato": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Dartichoke": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ShineVine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Tumbleweed": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_OlivePit": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_ExplodeOVine": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "PlantAnimRig_Murkadamia": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "PlantAnimRig_Turkeypult": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HeadbutterLettuce": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Boingsetta": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_StickybombRice": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HocusCrocus": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_GloomVine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_BoomFlower": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Pvine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_PowerVine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Noctarine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_NoctarineCloud": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_HeathSeeker": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_TigerGrass": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_TeleportatoMine": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Buttercup": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Blockoli": {
    "parentRig": "PlantAnimRig_Shielded",
    "slotLiterals": {}
  },
  "PlantAnimRig_BrambleBush": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  },
  "PlantAnimRig_Shielded": {
    "parentRig": "PlantAnimRig",
    "slotLiterals": {}
  }
});

export const ZOMBIE_ANIM_RIG_DESCRIPTORS = Object.freeze({
  "ZombieAnimRig_EgyptFlag": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FutureBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CowboyFlag": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Pirate": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Circus": {
    "parentRig": "ZombieAnimRig_ZombossMech_Pirate",
    "slotLiterals": {}
  },
  "ZombieAnimRig_PirateFlag": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Piano": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Future": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EgyptBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RomanBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FutureFlag": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Cowboy": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CamelAlmanac": {
    "parentRig": "ZombieAnimRig_Camel",
    "slotLiterals": {}
  },
  "ZombieAnimRig_BeachFisherman": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Octopus": {
    "parentRig": "ZombieAnimRig_BeachBasic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_BeachSnorkel": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_BeachSurfer": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Beach": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Bull": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Chicken": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Weasel": {
    "parentRig": "ZombieAnimRig_Chicken",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ChickenFarmer": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_WeaselHoarder": {
    "parentRig": "ZombieAnimRig_ChickenFarmer",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Poncho": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Prospector": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DarkJuggler": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DarkKing": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DarkWizard": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Dark": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DinoBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DinoBully": {
    "parentRig": "ZombieAnimRig_DinoBasic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Dino": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Explorer": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Ra": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_TombRaiser": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesArcade": {
    "parentRig": "ZombieWithPushingActionAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesBoombox": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesBreakDancer": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Gargantuar": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesGargantuar": {
    "parentRig": "ZombieAnimRig_Gargantuar",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesGlitter": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesMC": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_EightiesPunk": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_Eighties": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Imp": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FutureImp": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_SummerImp": {
    "parentRig": "ZombieAnimRig_FutureImp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FutureJetpack": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FutureProtector": {
    "parentRig": "ZombieAnimRig_Mech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DiscoMech": {
    "parentRig": "ZombieAnimRig_Mech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Hero": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_TreasureYeti": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_HamsterBall": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_GeneralBase": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_GeneralCaesar": {
    "parentRig": "ZombieAnimRig_GeneralBase",
    "slotLiterals": {}
  },
  "ZombieAnimRig_GeneralTreadmill": {
    "parentRig": "ZombieAnimRig_GeneralBase",
    "slotLiterals": {}
  },
  "ZombieAnimRig_GeneralZmech": {
    "parentRig": "ZombieAnimRig_GeneralBase",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CakeTank": {
    "parentRig": "ZombieAnimRig_GeneralBase",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZoybeanPodBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZoybeanPodGargantuar": {
    "parentRig": "ZombieAnimRig_Gargantuar",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Gum": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Statue": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_TigerGrassTiger": {
    "parentRig": "ZombieAnimRig_Chicken",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Dodo": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Hunter": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Troglobite": {
    "parentRig": "ZombieWithPushingActionAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_IceAge": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_LostCityBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_LostCityBug": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CrystalSkull": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_LostCityExcavator": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_LostCityGargantuar": {
    "parentRig": "ZombieAnimRig_Gargantuar",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ImpPorter": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_LostCityJane": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_LostCityLostPilot": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Swashbuckler": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RelicHunter": {
    "parentRig": "ZombieAnimRig_Swashbuckler",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech_LostCity": {
    "parentRig": "ZombieAnimRig_ZombossMech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ModernAllStar": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ModernBalloon": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Newspaper": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ModernSuperfanImp": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_PirateBarrel": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_PirateBarrelPusher": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_PirateCannon": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_PirateCaptain": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Parrot": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Seagull": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RomanHealer": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RomanShield": {
    "parentRig": "ZombieAnimRig_Camel",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RomanTopShield": {
    "parentRig": "ZombieAnimRig_Camel",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RomanImp": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Medusa": {
    "parentRig": "ZombieAnimRig_Troglobite",
    "slotLiterals": {}
  },
  "ZombieAnimRig_RomanBallista": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZCorpImp": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Consultant": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZCorpHelpdesk": {
    "parentRig": "ZombieAnimRig_LostCityLostPilot",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Zcorp_Racer": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZcorpRacerZombie": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CarnieImpTwins": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CarnieGrinderhead": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Monkey": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Magician": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Dove": {
    "parentRig": "ZombieAnimRig_Parrot",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FireBreather": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_StiltWalker": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Camel": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DarkImp": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieWithPushingActionAnimRig": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DarkFlag": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Sarcophagus": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_BullRider": {
    "parentRig": "ZombieAnimRig_Imp",
    "slotLiterals": {}
  },
  "ZombieAnimRig_CowboyBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_BeachBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_DarkBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_IceAgeBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Mech": {
    "parentRig": "ZombieAnimRig_Gargantuar",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ConeMech": {
    "parentRig": "ZombieAnimRig_Mech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_FootballMech": {
    "parentRig": "ZombieAnimRig_Mech",
    "slotLiterals": {}
  },
  "ZombieAnimRig_StaticArtPrototype": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZCorpBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZCorpFem": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZCorpGargantuar": {
    "parentRig": "ZombieAnimRig_Gargantuar",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Tutorial": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_TutorialSpring": {
    "parentRig": "ZombieAnimRig_Tutorial",
    "slotLiterals": {}
  },
  "ZombieAnimRig_TutorialBirthday": {
    "parentRig": "ZombieAnimRig_Tutorial",
    "slotLiterals": {}
  },
  "ZombieAnimRig_TutorialSummer": {
    "parentRig": "ZombieAnimRig_Tutorial",
    "slotLiterals": {}
  },
  "ZombieAnimRig_Basic": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_ZombossMech": {
    "parentRig": "ZombieAnimRig",
    "slotLiterals": {}
  },
  "ZombieAnimRig_BeachFlag": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  },
  "ZombieAnimRig_PirateBasic": {
    "parentRig": "ZombieAnimRig_Basic",
    "slotLiterals": {}
  }
});

export const GRID_ITEM_ANIM_RIG_DESCRIPTORS = Object.freeze({
  "EffectAnimRig_DelayReplayAnim": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_LinkedTileGlow": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "PopAnimRig_ZenGardenBee": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_LevelNode_Zomboss": {
    "parentRig": "EffectAnimRig_LevelNode",
    "slotLiterals": {}
  },
  "GridItemZombiePortal_AnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_UniversePortal": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "GridItemDestroyableAnimRig": {
    "parentRig": "GravestoneAnimRig",
    "slotLiterals": {}
  },
  "GridItemEightiesArcadeCabinetAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "PopAnimRig": {
    "parentRig": "GameObject",
    "slotLiterals": {}
  },
  "GridItemVaseAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_ZombiePortal": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "SurfboardAnimRig": {
    "parentRig": "GravestoneAnimRig",
    "slotLiterals": {}
  },
  "TentAnimRig": {
    "parentRig": "GravestoneAnimRig",
    "slotLiterals": {}
  },
  "BackpackAnimRig": {
    "parentRig": "GravestoneAnimRig",
    "slotLiterals": {}
  },
  "HealerStaffAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_LevelNode": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "DinosaurAnimRig_Ankylosaurus": {
    "parentRig": "CreatureAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_WaterSplash": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "DinosaurAnimRig_Pterodactyl": {
    "parentRig": "CreatureAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_JalapenoFireSquare": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_SwitchTile": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_StarGate": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_StunionProjectile": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_CoconutCannonball": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_Iceweed": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_FirePeashooterFireSquare": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_LavaGuavaCrackSquare": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_JackOLanternFireSquare": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_PlantFoodShine": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "GridItemSliderTileAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "DinosaurAnimRig_Tyrannosaurus": {
    "parentRig": "DinosaurAnimRig",
    "slotLiterals": {}
  },
  "DinosaurAnimRig": {
    "parentRig": "CreatureAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_LinkedTileConnect": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_LinkedTile": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "DinosaurAnimRig_Raptor": {
    "parentRig": "DinosaurAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_IslandNode": {
    "parentRig": "EffectAnimRig_DelayReplayAnim",
    "slotLiterals": {}
  },
  "CreatureAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "DinosaurAnimRig_Stegosaurus": {
    "parentRig": "CreatureAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_SpikeweedSaw": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_SpikeweedSpikes": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_ZombossHologram": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "EffectAnimRig_UniverseLock": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  },
  "GravestoneAnimRig_ZombieTimeSpawner": {
    "parentRig": "GravestoneAnimRig",
    "slotLiterals": {}
  },
  "GravestoneAnimRig": {
    "parentRig": "PopAnimRig",
    "slotLiterals": {}
  }
});

export function collectRigSlotLiterals(descriptorTable, rigClassName, slotIndex) {
  const result = [];
  const visited = new Set();
  let current = rigClassName;
  while (current && !visited.has(current)) {
    visited.add(current);
    const desc = descriptorTable[current];
    if (!desc) break;
    const list = desc.slotLiterals && desc.slotLiterals[slotIndex];
    if (Array.isArray(list)) {
      for (const item of list) {
        if (!result.includes(item)) result.push(item);
      }
    }
    current = desc.parentRig;
  }
  return result;
}
