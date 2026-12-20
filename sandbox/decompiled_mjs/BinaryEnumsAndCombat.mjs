/**
 * PopCap Reflection Enums & Lawn Grid Constants
 */
"use strict";

export const GameEnums = {
  "AddPlantSortingMethod": {
    "binary": "libPVZ2.so",
    "registerVa": "21093784",
    "values": {
      "random": 0,
      "left": 1,
      "right": 2
    }
  },
  "AdviceTextBucket": {
    "binary": "libPVZ2.so",
    "registerVa": "10225448",
    "values": {
      "none": 0,
      "tutorial": 1,
      "egypt": 2,
      "pirate": 3,
      "cowboy": 4,
      "iceage": 5,
      "lostcity": 6,
      "future": 7,
      "dark": 8,
      "eighties": 9,
      "dino": 10,
      "beach": 11,
      "modern": 12
    }
  },
  "AdviceTextSorting": {
    "binary": "libPVZ2.so",
    "registerVa": "10225448",
    "values": {
      "random": 0,
      "sequential": 1
    }
  },
  "AnchorType": {
    "binary": "libPVZ2.so",
    "registerVa": "17550032",
    "values": {
      "TopLeft": 1,
      "Top": 2,
      "TopRight": 3,
      "Left": 4,
      "Center": 5,
      "Right": 6,
      "BottomLeft": 7,
      "Bottom": 8,
      "BottomRight": 9,
      "Invalid": 0
    }
  },
  "AppTrackingStatus": {
    "binary": "libPVZ2.so",
    "registerVa": "21304644",
    "values": {
      "notdetermined": 0,
      "restricted": 1,
      "denied": 2,
      "authorized": 3
    }
  },
  "ArcadeRewardType": {
    "binary": "libPVZ2.so",
    "registerVa": "20486464",
    "values": {
      "None": 0,
      "GiftBox": 1,
      "PowerUp": 2
    }
  },
  "ArmorTypeFlags": {
    "binary": "libPVZ2.so",
    "registerVa": "7577496",
    "values": {
      "none": 0,
      "metallic": 1,
      "damageable": 2,
      "droppable": 4,
      "passdamage": 8,
      "absorboverflow": 16,
      "body": 32,
      "helm": 64,
      "invincible": 128,
      "visibleondestroy": 256
    }
  },
  "AttackPhase": {
    "binary": "libPVZ2.so",
    "registerVa": "16320512",
    "values": {
      "phaseOne": 0,
      "phaseTwo": 1,
      "phaseThree": 2,
      "phaseFour": 3
    }
  },
  "AwardType": {
    "binary": "libPVZ2.so",
    "registerVa": "6193332",
    "values": {
      "none": 0,
      "present": 1,
      "collectable": 2,
      "unlock_plant": 3,
      "unlock_plant_as_packet": 22,
      "powerup": 4,
      "upgrade": 5,
      "mapgadget": 6,
      "powerupgadget": 7,
      "firstkey": 8,
      "note": 9,
      "worldtrophy": 10,
      "coins": 11,
      "gems": 12,
      "powerupuse": 13,
      "key": 14,
      "game_feature": 15,
      "costume": 17,
      "costumegroup_lod": 16,
      "plant_boost": 21,
      "giftbox": 18,
      "worldkey": 19,
      "sprout": 20,
      "pinata": 23,
      "tutorialgems": 26,
      "plantXP": 24,
      "tickets": 27,
      "mints": 28,
      "seasonprogress": 29,
      "fuel": 30,
      "zps": 34,
      "rvplantrental": 25
    }
  },
  "BasicHelmType": {
    "binary": "libPVZ2.so",
    "registerVa": "12161428",
    "values": {
      "none": 0,
      "cone": 1,
      "bucket": 2
    }
  },
  "BeghouledGameplayState": {
    "binary": "libPVZ2.so",
    "registerVa": "19402540",
    "values": {
      "BeghouledInitializing": 0,
      "BeghouledPlaying": 1,
      "BeghouledMovingPlants": 2,
      "BeghouledFillingHoles": 3,
      "BeghouledNoMatches": 4
    }
  },
  "BeghouledPlantType": {
    "binary": "libPVZ2.so",
    "registerVa": "19402540",
    "values": {
      "BEGHOULED_Crater": -1,
      "BEGHOULED_Empty_Spot": 0,
      "BEGHOULED_Peashooter": 1,
      "BEGHOULED_Wallnut": 2,
      "BEGHOULED_Cabbagepult": 3,
      "BEGHOULED_Puffshroom": 4,
      "BEGHOULED_LightningReed": 5,
      "BEGHOULED_FirePeashooter": 6,
      "BEGHOULED_Repeater": 7,
      "BEGHOULED_Threepeater": 8,
      "BEGHOULED_Tallnut": 9,
      "BEGHOULED_Endurian": 10,
      "BEGHOULED_Pepperpult": 11,
      "BEGHOULED_Melonpult": 12,
      "BEGHOULED_Wintermelon": 13,
      "BEGHOULED_Fumeshroom": 14,
      "BEGHOULED_LaserBean": 15,
      "BEGHOULED_ElectricBlueberry": 16,
      "BEGHOULED_Iceburg": 17,
      "BEGHOULED_Stallia": 18,
      "BEGHOULED_PrimalPeashooter": 19,
      "BEGHOULED_Kernelpult": 20,
      "BEGHOULED_Akee": 21,
      "BEGHOULED_XShot": 22,
      "BEGHOULED_Starfruit": 23,
      "BEGHOULED_Snapdragon": 24,
      "BEGHOULED_ColdSnapdragon": 25,
      "BEGHOULED_SunBean": 26,
      "BEGHOULED_Hypnoshroom": 27,
      "BEGHOULED_Stunion": 28,
      "BEGHOULED_LavaGuava": 29,
      "BEGHOULED_Violet": 30,
      "BEGHOULED_Shadowshroom": 31,
      "BEGHOULED_Bloomerang": 32,
      "BEGHOULED_BonkChoy": 33,
      "BEGHOULED_Spikeweed": 34,
      "BEGHOULED_Spikerock": 35,
      "BEGHOULED_SpringBean": 36,
      "BEGHOULED_SplitPea": 37,
      "BEGHOULED_Torchwood": 38,
      "BEGHOULED_Citron": 39,
      "BEGHOULED_Infinut": 40,
      "BEGHOULED_Peanut": 41,
      "BEGHOULED_Magnetshroom": 42,
      "BEGHOULED_Chomper": 43,
      "BEGHOULED_BowlingBulb": 44,
      "BEGHOULED_HomingThistle": 45,
      "BEGHOULED_ChardGuard": 46,
      "BEGHOULED_RedStinger": 47,
      "BEGHOULED_Toadstool": 48,
      "BEGHOULED_Cactus": 49,
      "BEGHOULED_PhatBeet": 50,
      "BEGHOULED_Garlic": 51,
      "BEGHOULED_PrimalWallnut": 52,
      "BEGHOULED_Nightshade": 53,
      "BEGHOULED_Dusklobber": 54,
      "BEGHOULED_Guacodile": 55,
      "BEGHOULED_CoconutCannon": 56,
      "BEGHOULED_MagnifyingGrass": 57,
      "BEGHOULED_GhostPepper": 58,
      "BEGHOULED_JackOLantern": 59,
      "BEGHOULED_Dandelion": 60,
      "BEGHOULED_BloomingHeart": 61,
      "BEGHOULED_SweetPotato": 62,
      "BEGHOULED_Moonflower": 63,
      "BEGHOULED_Sunshroom": 64,
      "BEGHOULED_Sunflower": 65,
      "BEGHOULED_PrimalSunflower": 66,
      "BEGHOULED_TwinSunflower": 67,
      "BEGHOULED_WasabiWhip": 68,
      "BEGHOULED_ExplodeONut": 69,
      "BEGHOULED_Aloe": 70,
      "BEGHOULED_Kiwibeast": 71,
      "BEGHOULED_AppleMortar": 72,
      "BEGHOULED_WitchHazel": 73,
      "BEGHOULED_SnowPea": 74,
      "BEGHOULED_ElectricPeashooter": 75,
      "BEGHOULED_Dartichoke": 76,
      "BEGHOULED_Pokra": 77,
      "BEGHOULED_Ultomato": 78,
      "BEGHOULED_ZoybeanPod": 79,
      "BEGHOULED_Turkeypult": 80,
      "BEGHOULED_ShadowPeashooter": 81,
      "BEGHOULED_PoisonPeashooter": 82,
      "BEGHOULED_Parsnip": 83,
      "BEGHOULED_ElectricCurrant": 84,
      "BEGHOULED_Sapfling": 85,
      "BEGHOULED_Caulipower": 86,
      "BEGHOULED_SlingPea": 87,
      "BEGHOULED_Reincarnation": 88,
      "BEGHOULED_Blastberry": 89,
      "BEGHOULED_Pumpkin": 90,
      "BEGHOULED_PyreVine": 91,
      "BEGHOULED_ShineVine": 92,
      "BEGHOULED_OlivePit": 93,
      "BEGHOULED_ExplodeOVine": 94,
      "BEGHOULED_Murkadamia": 95
    }
  },
  "BoardEntityHeight": {
    "binary": "libPVZ2.so",
    "registerVa": "6439496",
    "values": {
      "ground": 0,
      "low": 1,
      "normal": 2,
      "tall": 3
    }
  },
  "BoardEntityScaling::Formula": {
    "binary": "libPVZ2.so",
    "registerVa": "17385904",
    "values": {
      "standard": 0,
      "flat": 1,
      "constant": 2,
      "step": 3,
      "boost_mastery": 4
    }
  },
  "BoardEntityStatType": {
    "binary": "libPVZ2.so",
    "registerVa": "6439496",
    "values": {
      "damage": 0,
      "armor": 2,
      "toughness": 1,
      "recharge": 3,
      "area": 4,
      "range": 5,
      "speed": 6,
      "variable": 7,
      "suncost": 8,
      "sunprod": 9,
      "plantfoodpower": 10,
      "armingtime": 11,
      "special": 12,
      "family": 13,
      "masterypiercing": 14,
      "masteryboost": 15,
      "masteryhealth": 16
    }
  },
  "BoardEntityStatValue": {
    "binary": "libPVZ2.so",
    "registerVa": "6439496",
    "values": {
      "damage0": 0,
      "damage1": 1,
      "damage2": 2,
      "damage3": 3,
      "damage4": 4,
      "damage5": 5,
      "damage6": 6,
      "recharge0": 7,
      "recharge1": 8,
      "recharge2": 9,
      "recharge3": 10,
      "recharge4": 11,
      "armor0": 12,
      "armor1": 13,
      "armor2": 14,
      "armor3": 15,
      "single": 16,
      "square": 17,
      "1by4": 18,
      "3by2": 19,
      "3by3": 20,
      "lane": 21,
      "fullboard": 22,
      "touch": 23,
      "close": 24,
      "3tiles": 25,
      "straight": 26,
      "lobbed": 27,
      "frontback": 28,
      "multihit": 29,
      "multilane": 30,
      "5way": 31,
      "toughness0": 32,
      "toughness1": 33,
      "toughness2": 34,
      "toughness3": 35,
      "toughness4": 36,
      "toughness5": 37,
      "toughness6": 38,
      "toughness7": 39,
      "toughness8": 40,
      "speed0": 41,
      "speed1": 42,
      "speed2": 43,
      "speed3": 44,
      "speed4": 45,
      "speed5": 46,
      "4way": 47,
      "variable0": 48,
      "currant": 49,
      "suncost0": 50,
      "sunprod0": 51,
      "masterypiercing": 52,
      "masteryboost": 53,
      "masteryhealth": 54
    }
  },
  "BoardEntityTypeFlag": {
    "binary": "libPVZ2.so",
    "registerVa": "6439496",
    "values": {
      "plant": 1,
      "zombie": 2,
      "griditem": 4,
      "other": 16
    }
  },
  "BoardLocationSortingMethod": {
    "binary": "libPVZ2.so",
    "registerVa": "6086796",
    "values": {
      "random": 0,
      "left": 1,
      "right": 2
    }
  },
  "BowlingBulbRegenOrder": {
    "binary": "libPVZ2.so",
    "registerVa": "14630480",
    "values": {
      "sml": 5,
      "slm": 7,
      "msl": 11,
      "mls": 15,
      "lsm": 19,
      "lms": 21
    }
  },
  "CalendarCategory": {
    "binary": "libPVZ2.so",
    "registerVa": "13056896",
    "values": {
      "monthly": 0,
      "weekly": 1,
      "event10": 2,
      "event14": 3,
      "event7": 4
    }
  },
  "CalendarEntryState": {
    "binary": "libPVZ2.so",
    "registerVa": "5994248",
    "values": {
      "STATE_UNCLAIMED": 0,
      "STATE_COLLECTABLE": 1,
      "STATE_CLAIMED": 2
    }
  },
  "CalendarLoginType": {
    "binary": "libPVZ2.so",
    "registerVa": "13056896",
    "values": {
      "cumulative": 0,
      "streak": 1
    }
  },
  "CollisionTypeFlags": {
    "binary": "libPVZ2.so",
    "registerVa": "6795112",
    "values": {
      "none": 0,
      "ground_zombies": 1,
      "off_ground_zombies": 2,
      "dying_zombies": 4,
      "griditems": 8,
      "low_plants": 32,
      "normal_plants": 64,
      "tall_plants": 128,
      "ground": 256,
      "instigator": 512,
      "plants": 240,
      "all_zombies": 7,
      "everything": 1023
    }
  },
  "Color::PredefinedColor": {
    "binary": "libPVZ2.so",
    "registerVa": "7915172",
    "values": {
      "White": 1,
      "Black": 0,
      "Red": 2,
      "Orange": 3,
      "Yellow": 4,
      "Green": 5,
      "Blue": 6,
      "Purple": 7,
      "Cyan": 8
    }
  },
  "Comparator": {
    "binary": "libPVZ2.so",
    "registerVa": "8208212",
    "values": {
      "<": 0,
      "<=": 1,
      "==": 2,
      "!=": 3,
      ">=": 4,
      ">": 5
    }
  },
  "CurveType": {
    "binary": "libPVZ2.so",
    "registerVa": "8170460",
    "values": {
      "constant": 0,
      "linear": 1,
      "ease_in": 2,
      "ease_out": 3,
      "ease_in_out": 4,
      "ease_in_out_weak": 5,
      "fast_in_out": 6,
      "fast_in_out_weak": 7,
      "bounce": 8,
      "bounce_fast_middle": 9,
      "bounce_slow_middle": 10,
      "toss": 11,
      "sin_wave": 12,
      "ease_sin_wave": 13,
      "sin_wave_normalized": 14
    }
  },
  "DamageTypeFlags": {
    "binary": "libPVZ2.so",
    "registerVa": "7751548",
    "values": {
      "fatal": 0,
      "instantly_fatal": 1,
      "bypass_shield": 2,
      "hits_shield_and_body": 4,
      "hits_only_shield": 5,
      "lightning": 6,
      "no_flash": 7,
      "no_death_spawns": 8,
      "fire": 9,
      "lobbed": 10,
      "ash_death": 11,
      "plantfood_effect": 12,
      "mower": 13,
      "propagated": 14,
      "no_sound": 15,
      "eating": 16,
      "spinning": 17,
      "mech": 18,
      "crushing": 19,
      "friendly_fire": 20,
      "magnet": 21,
      "catapult": 22,
      "squidify": 23,
      "hits_submerged": 24,
      "frost_tiny": 25,
      "frost_moderate": 26,
      "frost_whole_stage": 27,
      "frost_freeze": 28,
      "thaw_tiny": 29,
      "thaw_moderate": 30,
      "thaw_whole_stage": 31,
      "heals_iceblocks": 32,
      "shooter": 33,
      "melee": 34,
      "suicide": 35,
      "smash": 36,
      "drown": 37,
      "shovel": 38,
      "removed_from_board": 39,
      "plantify_on_death": 40,
      "no_bleed_on_death": 41,
      "blown_off_board": 0,
      "flicked_off_board": 0,
      "shrunk_to_death": 0,
      "ice_block": 0,
      "bypass_concealmintbonus": 0
    }
  },
  "DangerRoomBoardGridType": {
    "binary": "libPVZ2.so",
    "registerVa": "8860904",
    "values": {
      "water": 1,
      "plank": 2,
      "trap": 4,
      "minecart": 8,
      "minerail": 16,
      "sliderfloe": 32,
      "sliderpool": 64,
      "iceblockplant": 128,
      "iceblockzombie": 256,
      "powertile": 512,
      "goldtile": 1024,
      "mold": 2048,
      "gravestone": 4096,
      "protectedplant": 8192
    }
  },
  "DifficultyDisplayPriority": {
    "binary": "libPVZ2.so",
    "registerVa": "18638724",
    "values": {
      "high": 3,
      "medium": 2,
      "low": 1,
      "never": 0
    }
  },
  "DinoSpawnType": {
    "binary": "libPVZ2.so",
    "registerVa": "18111336",
    "values": {
      "raptor": 0,
      "stego": 1,
      "ptero": 2,
      "tyranno": 3,
      "ankylo": 4
    }
  },
  "DynamicSizeType": {
    "binary": "libPVZ2.so",
    "registerVa": "9140552",
    "values": {
      "points": 0,
      "percent": 1,
      "pixels": 5,
      "content_size": 2,
      "image_width": 3,
      "image_height": 4,
      "auto": 6
    }
  },
  "EventType": {
    "binary": "libPVZ2.so",
    "registerVa": "8510144",
    "values": {
      "none": 0,
      "sandstorm": 1,
      "raidingparty": 2,
      "spiderrain": 3,
      "snowstorm": 4
    }
  },
  "EventTypes": {
    "binary": "libSnowie.so",
    "registerVa": "339668",
    "values": {
      "death": 0,
      "spawned": 1,
      "touch": 2
    }
  },
  "FrostWindDirection": {
    "binary": "libPVZ2.so",
    "registerVa": "20223504",
    "values": {
      "left": 0,
      "right": 1
    }
  },
  "GameFeature": {
    "binary": "libPVZ2.so",
    "registerVa": "17290356",
    "values": {
      "feature_shovel": 0,
      "feature_alamanac": 1,
      "feature_coins": 2,
      "feature_keys": 3,
      "feature_worldkeys": 26,
      "feature_worldmap": 4,
      "feature_plantfood": 5,
      "feature_plantfood_purchase": 6,
      "feature_has_played_dangerroom": 7,
      "feature_has_failed_dangerroom": 8,
      "feature_has_won_dangerroom": 9,
      "feature_treasure_yeti": 10,
      "feature_level_of_day": 27,
      "feature_powerup_wizardfinger": 22,
      "feature_powerup_flick_zombie": 23,
      "feature_powerup_pinch": 24,
      "feature_gems": 29,
      "feature_powerup_flamethrower": 30,
      "feature_collectable_bacon": 33,
      "feature_powerup_snowball": 34,
      "feature_powerup_vasebreaker_move": 53,
      "feature_powerup_vasebreaker_reveal": 54,
      "feature_powerup_vasebreaker_butter": 56,
      "feature_powerup_vasebreaker_color": 55,
      "world_trophy_egypt": 35,
      "world_trophy_pirate": 36,
      "world_trophy_cowboy": 37,
      "world_trophy_future": 46,
      "world_trophy_dark": 49,
      "world_trophy_beach": 52,
      "world_trophy_iceage": 61,
      "world_trophy_lostcity": 66,
      "world_trophy_eighties": 72,
      "world_trophy_dino": 73,
      "world_trophy_modern": 78,
      "7_slots": 11,
      "sunshovel_lvl1": 13,
      "sunshovel_lvl2": 14,
      "pf_refresh": 16,
      "wallnut_firstaid": 17,
      "pf_slots_lvl1": 18,
      "starting_sun_lvl1": 20,
      "manual_mowers_1": 25,
      "sunshovel3": 15,
      "pf_slots_lvl2": 19,
      "startingsun2": 21,
      "seedslot2": 12,
      "valuable_mowers": 28,
      "upgrade_powerup_duration_1": 31,
      "upgrade_powerup_duration_2": 32,
      "birthday_worldkey_1": 62,
      "elder_player_quest_rollup": 63,
      "feature_powerup_beghouled_shuffle": 67,
      "feature_powerup_beghouled_shovel": 68,
      "feature_powerup_beghouled_wizardfinger": 69,
      "feature_grant_worldkeys": 79,
      "feature_quest_pinata_hunt_slot_1": 80,
      "feature_quest_pinata_hunt_slot_2": 81,
      "league_reached_soil": 85,
      "league_reached_wood": 86,
      "league_reached_brick": 87,
      "league_reached_iron": 88,
      "league_acquired_bronze": 89,
      "league_acquired_silver": 90,
      "league_acquired_gold": 91,
      "league_acquired_jade": 92,
      "league_acquired_crystal": 93,
      "battlez_high_score_1": 94,
      "battlez_high_score_2": 95,
      "battlez_high_score_3": 96,
      "battlez_high_score_4": 97,
      "battlez_high_score_5": 98,
      "battlez_high_score_6": 99,
      "battlez_high_score_7": 100,
      "battlez_avatar_updated": 101,
      "ftue_jan_2019_conversion": 102,
      "pirate_stargate_start": 105,
      "cowboy_stargate_start": 106,
      "iceage_stargate_start": 107,
      "lostcity_stargate_start": 108,
      "future_stargate_start": 109,
      "dark_stargate_start": 110,
      "eighties_stargate_start": 111,
      "dino_stargate_start": 112,
      "beach_stargate_start": 113,
      "modern_stargate_start": 114,
      "has_done_linear_adventure_conversion_mar_2021": 115,
      "is_nonlinear_adventure_flag_pre_mar_2021": 116,
      "calendar_unlock": 117,
      "thymed_event_unlock": 120,
      "feature_unlock_oct_2021": 121,
      "has_done_linear_adventure_conversion_oct_2021": 122
    }
  },
  "GoldTileState": {
    "binary": "libPVZ2.so",
    "registerVa": "10455740",
    "values": {
      "initial": 0,
      "plant_held": 1,
      "plant_lost": 2
    }
  },
  "GridItemEffectType": {
    "binary": "libPVZ2.so",
    "registerVa": "10587724",
    "values": {
      "damage": 0,
      "healing": 1
    }
  },
  "GridItemProjectileTrapPositioningFlags": {
    "binary": "libPVZ2.so",
    "registerVa": "19538372",
    "values": {
      "manual": 0,
      "lockx": 1,
      "locky": 2,
      "lockall": 3
    }
  },
  "GridItemSliderDirection": {
    "binary": "libPVZ2.so",
    "registerVa": "17501660",
    "values": {
      "up": 0,
      "down": 1
    }
  },
  "GridItemTargetingArea": {
    "binary": "libPVZ2.so",
    "registerVa": "10587724",
    "values": {
      "circle": 0,
      "rect": 1,
      "lane": 2,
      "board": 3
    }
  },
  "GridItemTestFlag": {
    "binary": "libPVZ2.so",
    "registerVa": "8343924",
    "values": {
      "opposing_team": 1,
      "same_team": 2,
      "on_screen": 4,
      "off_screen": 8,
      "in_row": 16,
      "not_in_row": 32,
      "in_col": 64,
      "not_in_col": 128,
      "is_damagable": 256,
      "is_not_damagable": 512,
      "is_damagable_by_plants": 1024,
      "is_not_damagable_by_plants": 2048,
      "is_targetable_by_attacker": 4096,
      "is_not_targetable_by_attacker": 8192,
      "standard_plants_ignore": 2050,
      "any": 16384
    }
  },
  "GridItemZombiePortalState": {
    "binary": "libPVZ2.so",
    "registerVa": "8264144",
    "values": {
      "OPEN": 1,
      "IDLE": 2,
      "CLOSE": 3
    }
  },
  "GridItemZombieSpawnMethod": {
    "binary": "libPVZ2.so",
    "registerVa": "8264144",
    "values": {
      "Random": 0,
      "NonRandomInOrder": 1,
      "NonRandomShuffled": 2
    }
  },
  "GridMapType": {
    "binary": "libPVZ2.so",
    "registerVa": "19797436",
    "values": {
      "none": 0,
      "mold": 1,
      "griditems": 2
    }
  },
  "GroundEffectType": {
    "binary": "libPVZ2.so",
    "registerVa": "20899684",
    "values": {
      "tide": 0,
      "tide_with_tail": 1,
      "tide_gargantuar": 2,
      "rise": 3,
      "surf": 5
    }
  },
  "HeadProjectileType": {
    "binary": "libPVZ2.so",
    "registerVa": "16219196",
    "values": {
      "normal": 0,
      "medusa": 1
    }
  },
  "HealingStatus": {
    "binary": "libPVZ2.so",
    "registerVa": "12417468",
    "values": {
      "HS_HEALING": 0,
      "HS_HYPNOHEALING": 1,
      "HS_POISONHEALING": 2,
      "HS_NOTHEALING": 3
    }
  },
  "HelmType": {
    "binary": "libPVZ2.so",
    "registerVa": "14310312",
    "values": {
      "none": 0,
      "cone": 1,
      "bucket": 2,
      "sarcophagus": 3,
      "camelsign": 4,
      "poncho": 5,
      "metalplate": 6,
      "cowboyhat": 7,
      "gravestone": 8,
      "crown": 9,
      "surfboard": 10,
      "iceblock": 11,
      "shovel": 13,
      "brick": 16
    }
  },
  "HookState": {
    "binary": "libPVZ2.so",
    "registerVa": "13966884",
    "values": {
      "idle": 0,
      "casting": 1,
      "reeling": 2,
      "bouncing": 3
    }
  },
  "HotAnchorType": {
    "binary": "libPVZ2.so",
    "registerVa": "9140552",
    "values": {
      "none": 0,
      "topleft": 1,
      "top": 2,
      "topright": 3,
      "left": 4,
      "center": 5,
      "right": 6,
      "bottomleft": 7,
      "bottom": 8,
      "bottomright": 9
    }
  },
  "HotPotatoState": {
    "binary": "libPVZ2.so",
    "registerVa": "15129064",
    "values": {
      "HOTPOTATOSTATE_LANDING": 0,
      "HOTPOTATOSTATE_MELTINGBLOCK": 1,
      "HOTPOTATOSTATE_FADINGOUT": 2
    }
  },
  "HotUIAnimPlayStyle": {
    "binary": "libPVZ2.so",
    "registerVa": "7004736",
    "values": {
      "playandcontinue": 0,
      "playandstop": 1,
      "none": 2,
      "fixed": 3
    }
  },
  "InstantTargetAttackAction": {
    "binary": "libPVZ2.so",
    "registerVa": "21563408",
    "values": {
      "Invalid": 0,
      "PromoteRomans": 1
    }
  },
  "JoustMatchCrashState": {
    "binary": "libPVZ2.so",
    "registerVa": "20105404",
    "values": {
      "Unset": 0,
      "Crash": 1,
      "Complete": 2
    }
  },
  "LastPlayStatus": {
    "binary": "libPVZ2.so",
    "registerVa": "21311956",
    "values": {
      "none": 0,
      "playing": 1,
      "victory": 2,
      "defeat": 3
    }
  },
  "LevelNodeType": {
    "binary": "libPVZ2.so",
    "registerVa": "14224452",
    "values": {
      "normal": 0,
      "minigame": 1,
      "miniboss": 2,
      "boss": 3
    }
  },
  "LevelReplayEvent::EventType": {
    "binary": "libPVZ2.so",
    "registerVa": "19931716",
    "values": {
      "t": 0,
      "s": 1,
      "m": 2
    }
  },
  "LocalProfileGameFlag": {
    "binary": "libPVZ2.so",
    "registerVa": "21293260",
    "values": {
      "almanac_alert": 0
    }
  },
  "Loot": {
    "binary": "libPVZ2.so",
    "registerVa": "8979412",
    "values": {
      "None": 0,
      "SilverCoin": 1,
      "GoldCoin": 2,
      "Gem": 3,
      "EgyptKey": 4,
      "PirateKey": 5,
      "CowboyKey": 6,
      "FutureKey": 7,
      "Powerup": 8,
      "LawnMower": 11,
      "Sprout": 12,
      "SmallSun": 14,
      "LargeSun": 13
    }
  },
  "MagicianActionStatus": {
    "binary": "libPVZ2.so",
    "registerVa": "12546608",
    "values": {
      "TELEPORT_OTHER": 0,
      "TELEPORT_SELF": 1,
      "SPAWN_DOVE": 2,
      "NO_ACTION": 3
    }
  },
  "MapEventSubType": {
    "binary": "libPVZ2.so",
    "registerVa": "14224452",
    "values": {
      "none": 0,
      "normal": 1,
      "timed": 2,
      "laststand": 3,
      "minigame": 4,
      "arena": 5,
      "arena_conveyor": 6,
      "conveyor": 7,
      "zomboss": 8
    }
  },
  "MapEventType": {
    "binary": "libPVZ2.so",
    "registerVa": "14224452",
    "values": {
      "none": 0,
      "level": 1,
      "plantbox": 2,
      "plant": 3,
      "upgrade": 4,
      "powerup": 5,
      "star_gate": 6,
      "key_gate": 7,
      "path_node": 8,
      "island": 9,
      "doodad": 10,
      "giftbox": 11,
      "pinata": 12
    }
  },
  "MapTutorialState": {
    "binary": "libPVZ2.so",
    "registerVa": "14224452",
    "values": {
      "none": 0,
      "map_intro": 1,
      "challenge_intro": 7,
      "almanac_intro": 2,
      "continue_egypt": 3,
      "store_intro": 9,
      "quest_intro": 17,
      "questlog": 18,
      "elder_quest_intro": 19,
      "elder_almanac_intro": 20,
      "elder_almanac_outro": 21,
      "elder_store_intro": 22,
      "elder_store_outro": 23
    }
  },
  "MarketDisplayPriority": {
    "binary": "libPVZ2.so",
    "registerVa": "17420248",
    "values": {
      "filler": -1,
      "none": 0,
      "normal": 0,
      "important": 1,
      "featured": 2
    }
  },
  "MarketEventRepeatStyle": {
    "binary": "libPVZ2.so",
    "registerVa": "17420248",
    "values": {
      "none": 0,
      "RepeatDaily": 1,
      "RandomDaily": 2,
      "Random8Hour": 3,
      "RepeatOneDayPerWeek": 4
    }
  },
  "MarketEventSmartFilter": {
    "binary": "libPVZ2.so",
    "registerVa": "17420248",
    "values": {
      "none": 0,
      "loddraperpromo": 1,
      "lastplantobtained": 2,
      "lastplantpurchasedorsharded": 3
    }
  },
  "MarketPurchaseCurrency": {
    "binary": "libPVZ2.so",
    "registerVa": "17420248",
    "values": {
      "none": 0,
      "coins": 2,
      "gems": 3,
      "mints": 4,
      "free": 5,
      "ad": 6
    }
  },
  "MarketScheduleVisuals": {
    "binary": "libPVZ2.so",
    "registerVa": "17420248",
    "values": {
      "sale": 0,
      "repeattime": 13,
      "new": 1,
      "mostpopular": 2,
      "value2x": 3,
      "value3x": 4,
      "value4x": 5,
      "value5x": 6,
      "value6x": 7,
      "value7x": 8,
      "value8x": 9,
      "value9x": 10,
      "shine": 11,
      "timeremaining": 12,
      "bundlefocus1": 14,
      "bundlefocus2": 15,
      "maxlimit": 16,
      "tutorial": 17
    }
  },
  "MowerSpawnOverride": {
    "binary": "libPVZ2.so",
    "registerVa": "7298640",
    "values": {
      "default": 0,
      "none": 1,
      "once": 2,
      "infinite": 3,
      "regen_once": 4
    }
  },
  "MultiPlantGridLayer": {
    "binary": "libPVZ2.so",
    "registerVa": "6356448",
    "values": {
      "power": 3,
      "armor": 0,
      "main": 1,
      "ground": 2
    }
  },
  "MutatorModuleType": {
    "binary": "libPVZ2.so",
    "registerVa": "19797436",
    "values": {
      "normal": 0,
      "bonuschallenge": 1,
      "mainchallenge": 2
    }
  },
  "NPCFontType": {
    "binary": "libPVZ2.so",
    "registerVa": "18836712",
    "values": {
      "Brianne": 0,
      "Pico": 1,
      "AshleyScript": 2
    }
  },
  "NPCTextType": {
    "binary": "libPVZ2.so",
    "registerVa": "18836712",
    "values": {
      "SpeechBubble": 0,
      "Banner": 1,
      "TopBanner": 2
    }
  },
  "NotifyTypes": {
    "binary": "libSnowie.so",
    "registerVa": "339668",
    "values": {
      "self": 0,
      "plants": 1,
      "zombies": 2,
      "griditems": 3,
      "projectiles": 4,
      "all": 5
    }
  },
  "OrderType": {
    "binary": "libPVZ2.so",
    "registerVa": "10506976",
    "values": {
      "Ascending": 0,
      "Descending": 1
    }
  },
  "OrderingCategory": {
    "binary": "libPVZ2.so",
    "registerVa": "10506976",
    "values": {
      "None": 0,
      "CalendarCategory": 1,
      "Name": 2,
      "StartDate": 3,
      "EndDate": 4,
      "UniqueId": 5
    }
  },
  "OttoBotPlantKeyword": {
    "binary": "libPVZ2.so",
    "registerVa": "19902028",
    "values": {
      "sun": 0,
      "lane": 1,
      "wall": 2,
      "trap": 3,
      "attack": 4,
      "pierce": 5,
      "lobber": 6,
      "melee": 7,
      "antiair": 8,
      "area": 9,
      "backward": 10,
      "board": 11,
      "instant": 12,
      "manual_auto": 13,
      "manual_hold": 14,
      "manual_target": 15,
      "multilane": 16,
      "shadow": 17,
      "shift": 18,
      "stun": 19,
      "water": 20,
      "aloe": 21,
      "electriccurrant": 22,
      "empea": 23,
      "goldleaf": 24,
      "gravebuster": 25,
      "hotpotato": 26,
      "imitater": 27,
      "intensivecarrot": 28,
      "magnetshroom": 29,
      "moonflower": 30,
      "perfumeshroom": 31,
      "powerlily": 32,
      "powerplant": 33,
      "shrinkingviolet": 34,
      "springbean": 35,
      "thymewarp": 36,
      "torchwood": 37
    }
  },
  "OttoBotScriptActionID": {
    "binary": "libPVZ2.so",
    "registerVa": "19902028",
    "values": {
      "Level": 0,
      "Report": 1,
      "TimeScale": 2
    }
  },
  "PinataStyleChooser::EventBackgroundDraw": {
    "binary": "libPVZ2.so",
    "registerVa": "20112664",
    "values": {
      "stretch": 0,
      "tile": 1,
      "stretchtile": 2
    }
  },
  "PlantActionTriggerType": {
    "binary": "libPVZ2.so",
    "registerVa": "6356448",
    "values": {
      "none": -1,
      "instant": 0,
      "column": 1,
      "row": 2,
      "rect": 3,
      "rect_grid": 4,
      "manual": 5,
      "board": 6,
      "allfront": 7
    }
  },
  "PlantActionType": {
    "binary": "libPVZ2.so",
    "registerVa": "6356448",
    "values": {
      "projectile": 0,
      "explode": 1,
      "sun": 2,
      "special": 3,
      "none": -1
    }
  },
  "PlantAlmanacDataEntry::AlmanacNumberFormat": {
    "binary": "libPVZ2.so",
    "registerVa": "20233548",
    "values": {
      "number": 0,
      "percent": 1,
      "addnumber": 2
    }
  },
  "PlantBoostType": {
    "binary": "libPVZ2.so",
    "registerVa": "10302156",
    "values": {
      "none": 0,
      "bounty_hunter": 1,
      "extra_toughness": 2,
      "fast_recharge": 3,
      "first_strike": 4,
      "rapid_fire": 5,
      "sun_discount": 6,
      "shovel_bomb": 7
    }
  },
  "PlantConditions": {
    "binary": "libPVZ2.so",
    "registerVa": "7751548",
    "values": {
      "rapidfire": 0,
      "squidified": 1,
      "sheeped": 2,
      "damageflash": 3,
      "plantfoodflash": 4,
      "highlighted": 5,
      "icecubed": 6,
      "froststage1": 7,
      "froststage2": 8,
      "notfiring": 9,
      "stunnedbyzombielove": 10,
      "shadowboosted": 11,
      "supershadowboosted": 12,
      "swapping": 13,
      "lifted_off": 14,
      "pvineboosted1": 17,
      "pvineboosted2": 18,
      "pvineboosted3": 19
    }
  },
  "PlantCostumeType": {
    "binary": "libPVZ2.so",
    "registerVa": "21624816",
    "values": {
      "costumelayer": 1,
      "skin": 2
    }
  },
  "PlantGridPlantingType": {
    "binary": "libPVZ2.so",
    "registerVa": "6356448",
    "values": {
      "ground": 0,
      "water": 1,
      "any": 2
    }
  },
  "PlantMasteryFocusType": {
    "binary": "libPVZ2.so",
    "registerVa": "13024384",
    "values": {
      "health": 0,
      "piercing": 1
    }
  },
  "PlantingReason": {
    "binary": "libPVZ2.so",
    "registerVa": "20336700",
    "values": {
      "PLANTING_NOT_ON_ICEBLOCKS": 15,
      "PLANTING_NOT_ON_CRATERS": 16,
      "PLANTING_NOT_ON_ARCADE_MACHINE": 20,
      "PLANTING_NOT_ON_HEALER_STAFF": 48
    }
  },
  "PowerContext": {
    "binary": "libPVZ2.so",
    "registerVa": "20685368",
    "values": {
      "Normal": 0,
      "Plantfood": 1,
      "PhatbeetPowerful": 2,
      "PhatbeetOuterPF": 3,
      "Potatomine": 4,
      "PrimalPotatomine": 5,
      "Cherrybomb": 6,
      "Grapeshot": 7,
      "SolarSageSunTriggered": 8,
      "SolarSageSunPlanted": 9,
      "SolarSageSunProducedZombie": 10
    }
  },
  "PowerTileClass": {
    "binary": "libPVZ2.so",
    "registerVa": "13180424",
    "values": {
      "alpha": 0,
      "beta": 1,
      "gamma": 2,
      "delta": 3,
      "epsilon": 4
    }
  },
  "PowerType": {
    "binary": "libPVZ2.so",
    "registerVa": "20685368",
    "values": {
      "SunProducer": 1,
      "WarmingRadius": 2,
      "Duplicator": 3,
      "Shield": 4,
      "DamageRadius": 5,
      "LinearBurst": 6,
      "SunshroomGrowth": 7,
      "RedStingerLocationData": 8,
      "StrawburstGrowth": 9
    }
  },
  "PreSeedchooserFlowType": {
    "binary": "libPVZ2.so",
    "registerVa": "10370636",
    "values": {
      "none": 0,
      "rift": 1
    }
  },
  "PropagationAction": {
    "binary": "libPVZ2.so",
    "registerVa": "14441104",
    "values": {
      "damage": 0,
      "charm": 1
    }
  },
  "PropagationShape": {
    "binary": "libPVZ2.so",
    "registerVa": "14443412",
    "values": {
      "row": 0
    }
  },
  "PropertyAnimatorTarget": {
    "binary": "libPVZ2.so",
    "registerVa": "6772596",
    "values": {
      "widgetx": 0,
      "widgety": 1
    }
  },
  "QuestPriority": {
    "binary": "libPVZ2.so",
    "registerVa": "7067396",
    "values": {
      "Primary": 0,
      "Secondary": 1,
      "Epic": 2,
      "Scheduled": 3
    }
  },
  "QuestSlot": {
    "binary": "libPVZ2.so",
    "registerVa": "7067396",
    "values": {
      "Generic": 31,
      "Egypt": 1,
      "EgyptElder": 2,
      "Pirate": 3,
      "PirateElder": 4,
      "Cowboy": 5,
      "CowboyElder": 6,
      "Future": 7,
      "FutureElder": 8,
      "Dark": 9,
      "DarkElder": 10,
      "Beach": 11,
      "BeachElder": 12,
      "IceAge": 13,
      "IceAgeElder": 14,
      "LostCity": 15,
      "LostCityElder": 16,
      "Eighties": 17,
      "EightiesElder": 18,
      "Dino": 19,
      "DinoElder": 20,
      "Modern": 21,
      "ModernElder": 22,
      "UnlockWorld": 23,
      "PremiumPlant": 24,
      "Epic": 25,
      "Scheduled": 26,
      "Tutorial": 27,
      "DailyPinataHunt": 28,
      "Currency": 29,
      "DailyActivities": 30
    }
  },
  "RenderLayer": {
    "binary": "libPVZ2.so",
    "registerVa": "19884300",
    "values": {
      "RENDER_LAYER_INVALID": -1,
      "RENDER_LAYER_STAGE_BACKGROUND": 100000,
      "RENDER_LAYER_ABOVE_GROUND": 150000,
      "RENDER_LAYER_UI_BOTTOM": 200000,
      "RENDER_LAYER_GROUND": 300000,
      "RENDER_LAYER_LAWN": 400000,
      "RENDER_LAYER_TOP": 500000,
      "RENDER_LAYER_FOG": 600000,
      "RENDER_LAYER_COIN_BANK": 650000,
      "RENDER_LAYER_UI": 700000,
      "RENDER_LAYER_UI_TOP": 800000,
      "RENDER_LAYER_ABOVE_UI": 900000,
      "RENDER_LAYER_SCREEN_FADE": 1000000,
      "RENDER_LAYER_DARK_BRAZIER_TOP": 150100,
      "RENDER_LAYER_TIDE_WET_SAND": 150100,
      "RENDER_LAYER_TIDE_LOWER_LAYER": 150101,
      "RENDER_LAYER_TIDE_UNDERWATER_SQUARE": 150102,
      "RENDER_LAYER_TIDE_UPPER_LAYER": 150103,
      "RENDER_LAYER_STAGE_FOREGROUND": 151000,
      "RENDER_LAYER_STAGE_FOREGROUND_SHADOW": 151001,
      "RENDER_LAYER_TIDE_SIGN": 151002,
      "RENDER_LAYER_POWER_TILE_DOT": 199999,
      "RENDER_LAYER_SHADOWS": 300002,
      "RENDER_LAYER_GHOSTPEPPER_FOG": 300003,
      "RENDER_LAYER_DIRTY_LAWN": 300001,
      "RENDER_LAYER_TILES": 400001,
      "RENDER_LAYER_PROTECT_THE_PLANT": 400005,
      "RENDER_LAYER_LAVA_CRACK": 400007,
      "RENDER_LAYER_LILYPAD": 400009,
      "RENDER_LAYER_SAP": 400010,
      "RENDER_LAYER_SHADOWPORTAL": 400011,
      "RENDER_LAYER_RAILCART": 400100,
      "RENDER_LAYER_BOMBEGRANATE_SEEDS": 400110,
      "RENDER_LAYER_MOONFLOWER_GLOW": 400500,
      "RENDER_LAYER_ELECTRIC_FENCE": 400600,
      "RENDER_LAYER_GRAVE_STONE": 401000,
      "RENDER_LAYER_PLANT": 403000,
      "RENDER_LAYER_CREATURE": 406000,
      "RENDER_LAYER_LOSTCITY_TENT": 406990,
      "RENDER_LAYER_ZOMBIE": 407000,
      "RENDER_LAYER_PLANT_ABOVE_ZOMBIES": 409000,
      "RENDER_LAYER_PROJECTILE": 412000,
      "RENDER_LAYER_LAWN_MOWER": 413000,
      "RENDER_LAYER_PARTICLE": 414000,
      "RENDER_LAYER_DROPPED_SEEDPACKETS": 501000,
      "RENDER_LAYER_END_OF_LEVEL_REWARD": 502000,
      "RENDER_LAYER_ROW_OFFSET": 16000,
      "RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET": -500,
      "RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET": -2500
    }
  },
  "RestrictionSetType": {
    "binary": "libPVZ2.so",
    "registerVa": "20330880",
    "values": {
      "excludelist": 0,
      "includelist": 1
    }
  },
  "RiftIncompleteLevelType": {
    "binary": "libPVZ2.so",
    "registerVa": "6471684",
    "values": {
      "zomboss": 0
    }
  },
  "RowSpawnInstruction::RowSpawnInstruction": {
    "binary": "libPVZ2.so",
    "registerVa": "6148872",
    "values": {
      "1": 0,
      "2": 1,
      "3": 2,
      "4": 3,
      "5": 4,
      "?": 5,
      "previous": 6
    }
  },
  "ScheduleSegmentationFilter": {
    "binary": "libPVZ2.so",
    "registerVa": "13041704",
    "values": {
      "Any": 0,
      "All": 1
    }
  },
  "ScoreTextFormat": {
    "binary": "libPVZ2.so",
    "registerVa": "7207596",
    "values": {
      "normal": 0,
      "score_only": 1
    }
  },
  "ScoringState": {
    "binary": "libPVZ2.so",
    "registerVa": "7204160",
    "values": {
      "STATE_SCORING_NORMAL": 0,
      "STATE_SCORING_FRENZY": 1,
      "STATE_SCORING_FRENZY_COOLDOWN": 2
    }
  },
  "SeedBankSelectionMethod": {
    "binary": "libPVZ2.so",
    "registerVa": "18024052",
    "values": {
      "preset": 0,
      "chooser": 1,
      "beghouled": 2
    }
  },
  "SeedBankType": {
    "binary": "libPVZ2.so",
    "registerVa": "18024052",
    "values": {
      "normal": 0,
      "beghouled": 1,
      "conveyor": 2
    }
  },
  "SeedPacketFlags": {
    "binary": "libPVZ2.so",
    "registerVa": "19015960",
    "values": {
      "PACKETFLAG_AFFORDABLE": 1,
      "PACKETFLAG_DISABLED": 2,
      "PACKETFLAG_EXCLUDELISTED": 4,
      "PACKETFLAG_ALWAYS_PLANTABLE": 8,
      "PACKETFLAG_ON_DISPLAY": 16,
      "PACKETFLAG_FREE_PLANT": 32,
      "PACKETFLAG_FLASHING": 64,
      "PACKETFLAG_SELECTED": 128,
      "PACKETFLAG_IMITATER": 256,
      "PACKETFLAG_PURCHASABLE": 512,
      "PACKETFLAG_CLAIMABLE": 1024,
      "PACKETFLAG_UNOWNED_ON_SPINE": 2048,
      "PACKETFLAG_PURCHASABLE_FOR_GEMS": 4096,
      "PACKETFLAG_RENTED": 8192,
      "PACKETFLAG_FAVORITE": 16384,
      "PACKETFLAG_ENVELOPE": 32768,
      "PACKETFLAG_SHOW_LEVEL": 65536,
      "PACKETFLAG_UNLOCKABLE_FOR_PACKETS": 524288
    }
  },
  "SeedsState": {
    "binary": "libPVZ2.so",
    "registerVa": "15936616",
    "values": {
      "LANDING": 0,
      "IDLE": 1,
      "EXPLODING": 2,
      "EXPLODED": 3
    }
  },
  "SlidingState": {
    "binary": "libPVZ2.so",
    "registerVa": "20933392",
    "values": {
      "SLIDING_STATE_INVALID": 0,
      "SLIDING_STATE_IDLE": 1,
      "SLIDING_STATE_SLIDING_IN": 2,
      "SLIDING_STATE_SLIDING_OUT": 3,
      "SLIDING_STATE_OFFSCREEN": 4
    }
  },
  "SlotType": {
    "binary": "libPVZ2.so",
    "registerVa": "6557636",
    "values": {
      "slot1": 0,
      "slot2": 1,
      "slot3": 2
    }
  },
  "SpeakerState": {
    "binary": "libPVZ2.so",
    "registerVa": "14259444",
    "values": {
      "SPEAKERSTATE_RISING": 0,
      "SPEAKERSTATE_DROPPING": 1,
      "SPEAKERSTATE_IDLE": 2,
      "SPEAKERSTATE_PULSING": 3,
      "SPEAKERSTATE_ATTACKING": 4,
      "SPEAKERSTATE_ROWCLEAR": 5
    }
  },
  "SplashDamageType": {
    "binary": "libPVZ2.so",
    "registerVa": "6356448",
    "values": {
      "none": -1,
      "radius": 0,
      "large_radius": 1,
      "row": 2,
      "column": 3,
      "column_gridwide": 4,
      "square": 5,
      "enemy": 6
    }
  },
  "StormType": {
    "binary": "libPVZ2.so",
    "registerVa": "10958576",
    "values": {
      "sandstorm": 0,
      "snowstorm": 1
    }
  },
  "SunType": {
    "binary": "libPVZ2.so",
    "registerVa": "7708792",
    "values": {
      "normal": 0,
      "bomb": 1
    }
  },
  "TeamFlags": {
    "binary": "libPVZ2.so",
    "registerVa": "10587724",
    "values": {
      "none": 0,
      "plants": 1,
      "zombies": 2,
      "everything": 3
    }
  },
  "TestActionsCrazyOlafStyle": {
    "binary": "libPVZ2.so",
    "registerVa": "10913108",
    "values": {
      "Shovel": 0,
      "PlantSingle": 1,
      "PlantColumn": 2,
      "PlantfoodSingle": 3,
      "RestartLevel": 4,
      "SpawnCreature": 5
    }
  },
  "ThymedEventTrack": {
    "binary": "libPVZ2.so",
    "registerVa": "20947832",
    "values": {
      "track1": 0,
      "track2": 1,
      "track3": 2
    }
  },
  "TidalChangeType": {
    "binary": "libPVZ2.so",
    "registerVa": "8124604",
    "values": {
      "absolute": 0,
      "relative": 1
    }
  },
  "ToggleCategory": {
    "binary": "libPVZ2.so",
    "registerVa": "8891868",
    "values": {
      "dev": 3,
      "live": 1,
      "camp": 2
    }
  },
  "TypefaceEffect": {
    "binary": "libPVZ2.so",
    "registerVa": "7915172",
    "values": {
      "Outline": 1,
      "Shadow": 2,
      "Raised": 3,
      "Depressed": 4,
      "Seed_Cost": 257,
      "Inverse_Outline": 258,
      "Horror": 259,
      "Horror_Black_Outline": 260,
      "Hard_Shadow": 261,
      "Horror_Smaller": 262,
      "Thick_Outline": 263,
      "Outline_Lite_Shadow": 264,
      "Outline_Navy_Shadow": 265,
      "Outline_Red_Shadow": 266,
      "Glow": 267
    }
  },
  "UIImageDrawStyle": {
    "binary": "libPVZ2.so",
    "registerVa": "21102380",
    "values": {
      "normal": 0,
      "stretched": 1,
      "stretch": 1,
      "scale_override": 2,
      "stretched_aspectX": 3,
      "stretched_aspectY": 4,
      "stretched_aspectX_bottom": 5,
      "stretched_aspectBoth": 6,
      "stretched_aspectBothOverlap": 7
    }
  },
  "UIImageType": {
    "binary": "libPVZ2.so",
    "registerVa": "21102380",
    "values": {
      "normal": 0,
      "mirror": 1,
      "vertical_mirror": 2,
      "tiled": 3,
      "9slice": 4,
      "3slice_horizontal": 5,
      "3slice_vertical": 6
    }
  },
  "UIScrollMode": {
    "binary": "libPVZ2.so",
    "registerVa": "18076532",
    "values": {
      "disabled": 0,
      "horizontal": 1,
      "vertical": 2,
      "both": 3
    }
  },
  "UITextHorizontalJustification": {
    "binary": "libPVZ2.so",
    "registerVa": "9685728",
    "values": {
      "left": 0,
      "center": 1,
      "right": 2
    }
  },
  "UITextVerticalJustification": {
    "binary": "libPVZ2.so",
    "registerVa": "9685728",
    "values": {
      "top": 0,
      "center": 1,
      "bottom": 2
    }
  },
  "WaveDistributorPattern": {
    "binary": "libPVZ2.so",
    "registerVa": "21070644",
    "values": {
      "even": 0,
      "early": 1,
      "scattered": 2
    }
  },
  "WorldMapEventStatus": {
    "binary": "libPVZ2.so",
    "registerVa": "14224452",
    "values": {
      "undiscovered": 0,
      "locked": 1,
      "unlocked": 2,
      "cleared": 3
    }
  },
  "ZombieActionPhase": {
    "binary": "libPVZ2.so",
    "registerVa": "21514840",
    "values": {
      "None": 0,
      "Entering": 1,
      "Attacking": 2,
      "Stunned": 3,
      "Retreat": 4,
      "RetreatInjured": 5,
      "Dying": 6,
      "Destroy": 7
    }
  },
  "ZombieAnimRigState_EightiesBoombox": {
    "binary": "libPVZ2.so",
    "registerVa": "11714364",
    "values": {
      "ZOMBIEANIM_BOOMBOX_START_JAMMING": 6,
      "ZOMBIEANIM_BOOMBOX_JAMMING": 7,
      "ZOMBIEANIM_BOOMBOX_STOP_JAMMING": 8
    }
  },
  "ZombieCamelBoardType": {
    "binary": "libPVZ2.so",
    "registerVa": "12777560",
    "values": {
      "blank": 0,
      "head": 1,
      "body": 2,
      "tail": 3
    }
  },
  "ZombieCamelSegmentType": {
    "binary": "libPVZ2.so",
    "registerVa": "11622292",
    "values": {
      "none": 0,
      "head": 1,
      "body": 2,
      "tail": 3
    }
  },
  "ZombieConditions": {
    "binary": "libPVZ2.so",
    "registerVa": "7751548",
    "values": {
      "none": -1,
      "chill": 0,
      "freeze": 1,
      "stun": 2,
      "butter": 3,
      "bleeding": 4,
      "lightning": 5,
      "rush": 6,
      "speedup1": 7,
      "speedup2": 8,
      "speedup3": 9,
      "speedup4": 10,
      "tossed": 11,
      "blownoff": 12,
      "warpingIn": 13,
      "potionspeed1": 14,
      "potionspeed2": 15,
      "potionspeed3": 16,
      "potiontoughness1": 17,
      "potiontoughness2": 18,
      "potiontoughness3": 19,
      "potionsuper1": 20,
      "potionsuper2": 21,
      "potionsuper3": 22,
      "hypnotized": 23,
      "sunbeaned": 24,
      "morphedtogargantuar": 25,
      "knighted": 26,
      "hasplantfood": 27,
      "damageflash": 28,
      "zombossstun": 29,
      "haunted": 30,
      "icecubed": 31,
      "sapped": 32,
      "unsuspendable": 33,
      "present_boxed": 34,
      "stalled": 35,
      "speeddown1": 36,
      "speeddown2": 37,
      "speeddown3": 38,
      "speeddown4": 39,
      "invincible": 40,
      "warpingOut": 41,
      "terrified": 42,
      "shrinking": 43,
      "shrunken": 44,
      "poisoned": 45,
      "contagiouspoison": 46,
      "decaypoison": 47,
      "bloomingheartdebuff": 48,
      "hotdateattraction": 49,
      "solarflared": 50,
      "suiciding": 51,
      "stackableslow": 52,
      "suncarrier250": 53,
      "suncarrier50": 54,
      "suncarrier100": 55,
      "dazeystunned": 56,
      "iceblocked": 57,
      "gummed": 58,
      "hungered": 59,
      "stoneblocked": 60,
      "stickybombed": 61,
      "petrified": 62,
      "invisibleslow": 63,
      "concealmintdamagescale": 64,
      "poweredconcealmintdamagescalepowered": 65,
      "corpseexplosion": 66,
      "blockolistunned": 67,
      "bramblebushstunned": 68,
      "bramblebushgrabbed": 69
    }
  },
  "ZombieFlagType": {
    "binary": "libPVZ2.so",
    "registerVa": "17202532",
    "values": {
      "noflag": 0,
      "flag_normal": 1,
      "flag_veteran": 2
    }
  },
  "ZombieGeneralCollide": {
    "binary": "libPVZ2.so",
    "registerVa": "11985812",
    "values": {
      "ignore": 0,
      "crush": 1,
      "burn": 2
    }
  },
  "ZombieHeroBehavior": {
    "binary": "libPVZ2.so",
    "registerVa": "14358948",
    "values": {
      "none": 0,
      "spawn": 1
    }
  },
  "ZombieProjectileActionTarget": {
    "binary": "libPVZ2.so",
    "registerVa": "21528800",
    "values": {
      "PlantGroups": 0,
      "FriendlyZombies": 1
    }
  },
  "ZombieResistanceSize": {
    "binary": "libPVZ2.so",
    "registerVa": "14418004",
    "values": {
      "RESISTANCE_SIZE_REGULAR": 0,
      "RESISTANCE_SIZE_SMALL": 1,
      "RESISTANCE_SIZE_WIDE": 2
    }
  },
  "ZombieSize": {
    "binary": "libPVZ2.so",
    "registerVa": "14310312",
    "values": {
      "normal": 0,
      "large": 1,
      "chicken": 2,
      "imp": 3
    }
  },
  "ZombieSpawnPattern": {
    "binary": "libPVZ2.so",
    "registerVa": "14356936",
    "values": {
      "blocker": 0,
      "vertical": 1,
      "horizontal": 2,
      "square": 3,
      "diamond": 4
    }
  },
  "ZombieTestFlag": {
    "binary": "libPVZ2.so",
    "registerVa": "8343924",
    "values": {
      "dying": 1,
      "opposing_team": 2,
      "same_team": 4,
      "bleeding_out": 8,
      "is_targetable": 16,
      "is_not_targetable": 32,
      "plant_can_target_zombie": 64,
      "plant_cannot_target_zombie": 128,
      "on_screen": 256,
      "off_screen": 512,
      "zombie_can_be_targeted_by_plant": 1024,
      "zombie_cannot_be_targeted_by_plant": 2048,
      "collides_with_plant": 4096,
      "does_not_collide_with_plant": 8192,
      "in_row": 16384,
      "not_in_row": 32768,
      "marked_for_death": 65536,
      "standard_ignored": 45
    }
  },
  "ZombieThreatLevel": {
    "binary": "libPVZ2.so",
    "registerVa": "14430572",
    "values": {
      "none": 0,
      "low": 1,
      "high": 2
    }
  },
  "ZombieWarpState": {
    "binary": "libPVZ2.so",
    "registerVa": "16590984",
    "values": {
      "hit": 0,
      "gone": 1,
      "reappearing": 2,
      "done": 3
    }
  }
};

export const LawnGridConstants = {
  "gridColumns": {
    "value": 9,
    "src": "schema:Board.m_gridSizeX",
    "defaultSource": "ctor:11116664",
    "offset": "216"
  },
  "gridRows": {
    "value": 5,
    "src": "schema:Board.m_gridSizeY",
    "defaultSource": "ctor:11116664",
    "offset": "220"
  },
  "zombieWinPositionX": {
    "value": -80.0,
    "src": "schema:ZombiesAteYourBrainsProperties.ZombieWinPositionX",
    "defaultSource": "ctor:21189020",
    "obbValues": [
      {
        "value": -80.0,
        "src": "obb:PACKAGES/LEVELMODULES.json#79/objdata/ZombieWinPositionX"
      },
      {
        "value": -80.0,
        "src": "obb:PACKAGES/LEVELMODULES.json#80/objdata/ZombieWinPositionX"
      },
      {
        "value": -80.0,
        "src": "obb:PACKAGES/LEVELMODULES.json#198/objdata/ZombieWinPositionX"
      }
    ]
  },
  "lawnRect": {
    "x": 200.0,
    "y": 160.0,
    "width": 576.0,
    "height": 380.0,
    "formula": "x = columnFromX.origin; y = rowFromY.origin; width = gridColumns * columnFromX.cell; height = gridRows * rowFromY.cell"
  }
};
