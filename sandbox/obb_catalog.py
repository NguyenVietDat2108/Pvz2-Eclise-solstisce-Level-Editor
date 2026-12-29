"""OBB entity catalog for the Solstice editor / 60 FPS sandbox (README PHASE 2, CONTRACT section 5).

Inputs: the OBB PACKAGES/*.json files (comment-stripped with the schema's commentKeyRule), the reflection schema
decompiled_apk_obb/compiled_editor_schema.json (C++ class chains + C++ constructor defaults), the LAWNSTRINGS table and
localisation-key format strings located in libPVZ2.so.

Rules this module follows:
  * no entity (plant / zombie / grid item / projectile / armor / action / module) is known by name;
  * a value is the OBB value, else the C++ constructor default of the record's objclass (schema), else it is reported
    as unresolved (`unresolved` map of the entity + catalogMeta) -- never a typed number;
  * classification (stages, mowers, sun droppers, intros, gargantuar / imp ...) uses only C++ class chains;
  * every derived value carries `_src` provenance (grammar: catalog_core module docstring); raw records are kept
    verbatim (comment-stripped) under `obb`; package records no type references are listed in `unreferencedRecords`.
"""
import glob
import json
import os
import sys
import time

try:
    import catalog_core as core
except ImportError:  # imported from outside the sandbox directory
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import catalog_core as core

parse_rtid = core.parse_rtid
ROOT_DIR = core.ROOT_DIR
OBB_PKG_DIR = core.OBB_PKG_DIR
CATALOG_FORMAT = "solstice-catalog/2"

# ------------------------------------------------------------------------------------------ package files
F_PLANTTYPES = "PLANTTYPES.json"
F_PLANTPROPERTIES = "PLANTPROPERTIES.json"
F_PLANTLEVELS = "PLANTLEVELS.json"
F_PLANTALMANAC = "PLANTALMANACDATA.json"
F_ZOMBIETYPES = "ZOMBIETYPES.json"
F_ZOMBIEPROPERTIES = "ZOMBIEPROPERTIES.json"
F_ZOMBIEACTIONS = "ZOMBIEACTIONS.json"
F_ARMORTYPES = "ARMORTYPES.json"
F_GRIDITEMTYPES = "GRIDITEMTYPES.json"
F_GRIDITEMPROPS = "GRIDITEMPROPS.json"
F_PROJECTILETYPES = "PROJECTILETYPES.json"
F_POWERS = "POWERS.json"
F_LEVELMODULES = "LEVELMODULES.json"
F_PROPERTYSHEETS = "PROPERTYSHEETS.json"
F_LAWNSTRINGS = "LAWNSTRINGS-EN-US.json"
F_PRODUCTS = "PRODUCTS.json"
F_LIVECONFIG = "LIVECONFIG.json"
# records of these files are embedded in the entity that references them; the others go to unreferencedRecords
EMBEDDED_FILES = (F_PLANTPROPERTIES, F_PLANTLEVELS, F_PLANTALMANAC, F_ZOMBIEPROPERTIES, F_GRIDITEMPROPS)
# README PHASE 2.1 packages: catalog key -> file (exported generically, record by record)
EXTRA_PACKAGES = (
    ("creatureTypes", "CREATURETYPES.json"),
    ("collectableTypes", "COLLECTABLETYPES.json"),
    ("effectObjectTypes", "EFFECTOBJECTTYPES.json"),
    ("boardGridMaps", "BOARDGRIDMAPS.json"),
    ("fonts", "FONTS.json"),
    ("fontAliases", "FONTS_ALIASES.json"),
    ("toolPackets", "TOOLPACKETS.json"),
    ("plantFamilyTypes", "PLANTFAMILYTYPES.json"),
    ("levelMutatorModules", "LEVELMUTATORMODULES.json"),
    ("levelMutatorTables", "LEVELMUTATORTABLES.json"),
    ("levelScoringRules", "LEVELSCORINGRULES.json"),
    ("zombieSwapLists", "ZOMBIESWAPLISTS.json"),
    ("zombieSwapProperties", "ZOMBIESWAPPROPERTIES.json"),
    ("uiLayout", "UI_LAYOUT.json"),
)

# ------------------------------------------------------------------------------------------ C++ classes used to classify
# (names of reflected classes in compiled_editor_schema.json; a record belongs to a list when its class chain contains it)
CLS_STAGE = "StageModuleProperties"
CLS_MOWER = "LawnMowerProperties"
CLS_SUN_DROPPER = "SunDropperProperties"
CLS_INTRO = "IntroModuleProperties"
CLS_LOOT = "LootConfig"
CLS_VICTORY_OUTRO = "VictoryOutroProperties"
CLS_SUN_BOMB = "SunBombChallengeProperties"
CLS_PIRATE_PLANK = "PiratePlankProperties"
CLS_COOLDOWN_MOD = "PlantCooldownModifierProperties"
CLS_GAME_SHEET = "GamePropertySheet"
CLS_BOARD_SHEET = "BoardPropertySheet"
CLS_LIB_PROPS = "LibProperties"
CLS_EXTRA_PROPS = "ExtraProperties"
CLS_EXTRA_PLANT = "ExtraPlantProps"
CLS_EXTRA_ZOMBIE = "ExtraZombieProps"
CLS_SPEED_CONDITIONS = "ZombieSpeedConditionsMap"
CLS_DINOSAUR_SHEET = "DinosaurPropertySheet"
CLS_LEVEL_POWERUP_SET = "LevelPowerupSet"
CLS_PLANT_BOOST = "PlantBoostPropertySheet"
CLS_COSTUME_SHEET = "CostumePropertySheet"
CLS_COSTUME_ITEM = "CostumeItemType"
CLS_LIVE_CONFIG = "PVZLiveConfig"
CLS_LEVEL_DEFINITION = "LevelDefinition"
CLS_PLANT_PROPS_BASE = "PlantPropertySheet"
CLS_SEED_BANK_UI = "SeedBankNew"
CLS_SEED_PACKET_UI = "SeedPacket"
# zombie flags = membership of the zombie's C++ class (ZombieType.ZombieClass) chain
ZOMBIE_CLASS_FLAGS = (("isGarg", "ZombieGargantuar"), ("isImp", "ZombieImp"))
# enums exported as selection lists
ENUM_ZOMBIE_CONDITIONS = "ZombieConditions"
ENUM_PLANT_CONDITIONS = "PlantConditions"
DINO_TYPE_FIELD = ("DinoWaveActionProps", "DinoType")      # the level field whose enum lists the dinosaur types
MUSIC_TYPE_FIELD = (CLS_LEVEL_DEFINITION, "MusicType")       # string field: values observed in the OBB levels

# ------------------------------------------------------------------------------------------ localisation-key formats
# Strings of libPVZ2.so used by the name formatters (key = text between the brackets, %s = upper-cased argument).
PLANT_NAME_FORMATS = (("name", "[%s]"), ("tooltip", "[%s_TOOLTIP]"), ("description", "[%s_DESCRIPTION]"))
ZOMBIE_NAME_FORMATS = (("name", "[ZOMBIE_%s]"), ("tooltip", "[ZOMBIE_%s_TOOLTIP]"))
CREATURE_NAME_FORMATS = (("name", "[CREATURE_%s]"), ("tooltip", "[CREATURE_%s_TOOLTIP]"))

# ------------------------------------------------------------------------------------------ catalog key -> OBB field
PLANT_TYPE_KEYS = (
    ("typeName", "TypeName"), ("homeWorld", "HomeWorld"), ("category", "HomeWorld"), ("enabled", "Enabled"),
    ("premium", "Premium"), ("hideInViewers", "HideInPlantViewers"), ("cannotBeImitated", "CannotBeImitated"),
    ("families", "Families"), ("almanacBackdrop", "AlmanacBackdropName"), ("chooserScale", "SeedChooserBigScale"),
    ("chooserVerticalOffset", "SeedChooserBigVerticalOffset"), ("chooserHorizontalOffset", "SeedChooserBigHorizontalOffset"),
    ("plantFramework", "PlantFramework"), ("animRigClass", "AnimRigClass"), ("popAnim", "PopAnim"),
    ("properties", "Properties"),
)
PLANT_PROPS_KEYS = (
    ("cost", "Cost"), ("hp", "Hitpoints"), ("cooldown", "PacketCooldown"), ("startingCooldown", "StartingCooldown"),
    ("multiPlantLayer", "MultiPlantLayer"), ("plantGridType", "PlantGridType"), ("validStages", "ValidStages"),
    ("actions", "Actions"), ("powers", "Powers"),
)
PLANT_PROPS_EXTRA_KEYS = (
    ("isInstant", "IsInstant"), ("isConsumable", "IsConsumable"), ("canLiveOnWaves", "CanLiveOnWaves"),
    ("canReceiveFirstAid", "CanReceiveFirstAid"), ("canPlantAgainToUpgrade", "CanPlantAgainToUpgrade"),
    ("hidePlantingEffects", "HidePlantingEffects"), ("height", "Height"), ("gridWidth", "GridWidth"),
    ("gridHeight", "GridHeight"), ("gridItemDamage", "GridItemDamage"), ("plantingOffsetY", "PlantingOffsetY"),
    ("cursorPreviewOffset", "CursorPreviewOffset"), ("artCenter", "ArtCenter"), ("hitRectAdjust", "HitRectAdjust"),
    ("shadowScale", "ShadowScale"), ("shadowOffset", "ShadowOffset"),
    ("restrictPlantingToGridArea", "RestrictPlantingToGridArea"),
    ("plantFoodDurationSeconds", "PlantFoodDurationSeconds"), ("plantFoodPlayCount", "PlantFoodPlayCount"),
    ("plantFoodShineTime", "PlantFoodShineTime"), ("plantFoodActivationSound", "PlantFoodActivationSound"),
    ("helpedActivationSound", "HelpedActivationSound"), ("boosts", "Boosts"), ("plantStats", "PlantStats"),
    ("zenGardenBoostCost", "ZenGardenBoostCost"), ("conditionImmunities", "ConditionImmunities"),
    ("chewTimeSeconds", "ChewTimeSeconds"), ("burpingTimeSeconds", "BurpingTimeSeconds"),
    ("gobbleCapacity", "GobbleCapacity"), ("squashRadius", "SquashRadius"),
    ("plantfoodZombiesToTarget", "PlantfoodZombiesToTarget"), ("normalZombiesToTarget", "NormalZombiesToTarget"),
    ("armingTime", "ArmingTime"), ("timeUntilArmed", "TimeUntilArmed"), ("blowDuration", "BlowDuration"),
    ("chillDuration", "ChillDuration"), ("freezeDuration", "FreezeDuration"), ("stallDuration", "StallDuration"),
    ("plantfoodStallDuration", "PlantfoodStallDuration"), ("stunDuration", "StunDuration"),
    ("expirationDurationSeconds", "ExpirationDurationSeconds"), ("plantLifetime", "PlantLifetime"),
    ("sunProductionModifier", "SunProductionModifier"), ("sunPerHitpoint", "SunPerHitpoint"),
    ("sunMoneyPerShot", "SunMoneyPerShot"), ("firstNonFreeCost", "FirstNonFreeCost"),
    ("costMultiplier", "CostMultiplier"), ("numberOfFreeTiles", "NumberOfFreeTiles"),
    ("spikeDamage", "SpikeDamage"), ("spikeCooldown", "SpikeCooldown"), ("spikeRange", "SpikeRange"),
    ("projectileLobHeight", "ProjectileLobHeight"), ("projectileTimeOfFlight", "ProjectileTimeOfFlight"),
    ("delayBeforeRegenFromDamage", "DelayBeforeRegenFromDamage"),
    ("delayBeforeRecoverFromDeath", "DelayBeforeRecoverFromDeath"), ("regenerates", "Regenerates"),
    ("eatTime", "EatTime"),
)
TIER_KEYS = (("cost", "Cost"), ("hp", "Hitpoints"), ("cooldown", "PacketCooldown"), ("startingCooldown", "StartingCooldown"))
TIER_INHERITED_KEYS = ("isInstant", "isConsumable")
ZOMBIE_TYPE_KEYS = (
    ("typeName", "TypeName"), ("zombieClass", "ZombieClass"), ("homeWorld", "HomeWorld"), ("category", "HomeWorld"),
    ("displayTypeName", "DisplayTypeName"), ("almanacBackdrop", "AlmanacBackdropName"), ("animRigClass", "AnimRigClass"),
    ("popAnim", "PopAnim"), ("properties", "Properties"), ("flagType", "FlagType"), ("placeable", "Placeable"),
    ("isBasicZombie", "IsBasicZombie"), ("hideFromAlmanac", "HideFromAlmanac"),
)
ZOMBIE_PROPS_KEYS = (
    ("hp", "Hitpoints"), ("speed", "Speed"), ("eatDps", "EatDPS"), ("wavePointCost", "WavePointCost"),
    ("weight", "Weight"), ("cost", "Cost"), ("artScale", "ArtScale"), ("hitRect", "HitRect"), ("attackRect", "AttackRect"),
    ("timeToKill", "TimeToKillInSeconds"), ("fireDamageMult", "FireDamageMultiplier"),
    ("skipHeadDropState", "SkipHeadDropState"), ("armDropFraction", "ArmDropFraction"),
    ("chillInsteadOfFreeze", "ChillInsteadOfFreeze"), ("explodesWhenMowed", "ExplodesWhenMowed"),
    ("normalDeathWhenMowed", "NormalDeathWhenMowed"), ("conditionImmunities", "ConditionImmunities"),
    ("isSpawnedFlying", "IsSpawnedFlying"), ("scaledProps", "ScaledProps"),
)
GRID_TYPE_KEYS = (("typeName", "TypeName"), ("gridClass", "GridItemClass"), ("category", "GridItemClass"), ("properties", "Properties"))
GRID_PROPS_KEYS = (
    ("hp", "Hitpoints"), ("popAnim", "PopAnim"), ("popAnimIdleAnim", "PopAnimIdleAnim"), ("portalWorld", "World"),
    ("scoreMultiplier", "ScoreMultiplier"), ("imagePrefix", "ImagePrefix"),
)
GRID_PROPS_EXTRA_KEYS = (
    ("tileClass", "TileClass"), ("tileColor", "TileColor"), ("tileBaseAnimation", "TileBaseAnimation"),
    ("height", "Height"), ("artCenter", "ArtCenter"), ("damagePhases", "DamagePhases"),
    ("damageStateCount", "DamageStateCount"), ("damageLayerRoot", "DamageLayerRoot"),
    ("popAnimRigClass", "PopAnimRigClass"), ("popAnimRenderOffset", "PopAnimRenderOffset"),
    ("popAnimRenderScale", "PopAnimRenderScale"), ("popAnimSpawnAnim", "PopAnimSpawnAnim"),
    ("popAnimDeathAnim", "PopAnimDeathAnim"), ("breakEffect", "BreakEffect"),
    ("breakEffectSound", "BreakEffectSound"), ("canBeMowed", "CanBeMowed"),
    ("canBeEatenByGravebuster", "CanBeEatenByGravebuster"), ("regenerates", "Regenerates"),
    ("isAnimated", "IsAnimated"), ("hitRectOffsetX", "HitRectOffsetX"),
    ("hitRectOffsetWidth", "HitRectOffsetWidth"), ("triggerRect", "TriggerRect"),
    ("triggeringEntityTypes", "TriggeringEntityTypes"),
    ("timeBetweenTriggersInSeconds", "TimeBetweenTriggersInSeconds"),
    ("plantingRestrictions", "PlantingRestrictions"), ("actions", "Actions"), ("teams", "Teams"),
    ("scaledProps", "ScaledProps"), ("lifetime", "Lifetime"), ("spawnAnimation", "SpawnAnimation"),
    ("closeAnimation", "CloseAnimation"), ("zombieSpawnMethod", "ZombieSpawnMethod"),
    ("zombieSpawnPointOffset", "ZombieSpawnPointOffset"), ("zombieTypesToSpawn", "ZombieTypesToSpawn"),
    ("plantTypeToSpawn", "PlantTypeToSpawn"), ("projectileTypeToSpawn", "ProjectileTypeToSpawn"),
    ("projectileFireOriginOffset", "ProjectileFireOriginOffset"), ("direction", "Direction"),
    ("boostLimit", "BoostLimit"), ("boostAnimDurationSeconds", "BoostAnimDurationSeconds"),
)
PROJECTILE_KEYS = (
    ("className", "ClassName"), ("pam", "AttachedPAM"), ("clips", "AttachedPAMAnimationToPlay"), ("impactPam", "ImpactPAM"),
    ("impactClips", "ImpactPAMAnimationToPlay"), ("renderImg", "RenderImage"), ("baseDamage", "BaseDamage"),
    ("splashDamage", "SplashDamage"), ("splashRadius", "SplashRadius"), ("splashCutoff", "SplashRadiusBaseDamageCutoff"),
    ("damageFlags", "DamageFlags"), ("collisionFlags", "CollisionFlags"), ("rotateToVel", "RotateToMatchVelocity"),
    ("diesOnImpact", "DiesOnImpact"), ("retargetRadius", "ProjectileRetargetingRadius"),
    ("maxTurnRps", "MaxRotationsPerSecond"), ("lifetime", "Lifetime"), ("overrideStunCond", "OverrideStunCondition"),
)
PROJECTILE_EXTRA_KEYS = (
    ("attachedPam", "AttachedPAM"), ("attachedPamOffset", "AttachedPAMOffset"),
    ("attachedPamAnimRigClass", "AttachedPAMAnimRigClass"), ("attachedPamEffectOffset", "AttachedPAMEffectOffset"),
    ("attachedPamAnimations", "AttachedPAMAnimationToPlay"), ("renderImage", "RenderImage"),
    ("renderColor", "RenderColor"), ("hasShadow", "HasShadow"), ("shadowImage", "ShadowImage"),
    ("conditions", "Conditions"), ("collisionRect", "CollisionRect"), ("initialVelocity", "InitialVelocity"),
    ("initialAcceleration", "InitialAcceleration"), ("initialVelocityScale", "InitialVelocityScale"),
    ("initialHeight", "InitialHeight"), ("initialRotation", "InitialRotation"),
    ("initialAngularVelocity", "InitialAngularVelocity"), ("initialScale", "InitialScale"),
    ("initialPositionOffset", "InitialPositionOffset"), ("impactOffset", "ImpactOffset"),
    ("impactShowsAtZombieFeet", "ImpactShowsAtZombieFeet"), ("impactSoundEvent", "ImpactSoundEvent"),
    ("impactSoundForce", "ImpactSoundForce"), ("impactSoundThrottleTimer", "ImpactSoundThrottleTimer"),
    ("spawnPam", "SpawnPAM"), ("spawnPamAnimations", "SpawnPAMAnimationToPlay"),
    ("spawnPamOffset", "SpawnPAMOffset"), ("endingPam", "EndingPAM"), ("followsGround", "FollowsGround"),
    ("shakeBoardOnSplash", "ShakeBoardOnSplash"), ("stunDuration", "StunDuration"),
    ("isFromPlantFood", "IsFromPlantFood"), ("healAmount", "HealAmount"),
    ("knockbackDistance", "KnockbackDistance"), ("knockbackHeight", "KnockbackHeight"),
    ("knockbackTime", "KnockbackTime"), ("knockbackChance", "KnockbackChance"),
    ("initialPierceChance", "InitialPierceChance"), ("pierceChanceReductionPerHit", "PierceChanceReductionPerHit"),
    ("bounceAngleInDegrees", "BounceAngleInDegrees"), ("bounceOutwardTendency", "BounceOutwardTendency"),
    ("bouncesUntilSelfDestruct", "BouncesUntilSelfDestruct"), ("pierces", "Pierces"),
    ("friendlyFire", "FriendlyFire"), ("friendlyFireCanHitOwner", "FriendlyFireCanHitOwner"),
    ("bounces", "Bounces"), ("entitiesToSpawn", "EntitiesToSpawn"), ("plantConditions", "PlantConditions"),
    ("ignoreList", "IgnoreList"), ("entitiesThatStopPierce", "EntitiesThatStopPierce"),
    ("conditionToApply", "ConditionToApply"),
)
ARMOR_KEYS = (
    ("type", "ArmorType"), ("hp", "BaseHealth"), ("flags", "ArmorFlags"), ("layers", "ArmorLayers"),
    ("layerHealth", "ArmorLayerHealth"), ("toggleLayers", "ToggleLayers"),
)
ARMOR_EXTRA_KEYS = (
    ("className", "ClassName"), ("particleLayerOverride", "ParticleLayerOverride"),
    ("impactSoundEvent", "ImpactSoundEvent"), ("dropSoundEvent", "DropSoundEvent"),
    ("fireLayer", "FireLayer"), ("entitiesToSpawn", "EntitiesToSpawn"),
)
STAGE_KEYS = (("prefix", "StagePrefix"), ("musicSuffix", "MusicSuffix"), ("backgroundResourceGroup", "BackgroundResourceGroup"))
STAGE_EXTRA_KEYS = (
    ("musicSuffixMinigame", "MusicSuffixMinigame"), ("ambientAudioSuffix", "AmbientAudioSuffix"),
    ("backgroundImagePrefix", "BackgroundImagePrefix"), ("resourceGroupNames", "ResourceGroupNames"),
    ("basicZombieTypeName", "BasicZombieTypeName"), ("flagZombieTypeName", "FlagZombieTypeName"),
    ("flagVeteranZombieTypeNames", "FlagVeteranZombieTypeNames"),
    ("armor1ZombieTypeName", "Armor1ZombieTypeName"), ("armor2ZombieTypeName", "Armor2ZombieTypeName"),
    ("armor3ZombieTypeName", "Armor3ZombieTypeName"), ("armor4ZombieTypeName", "Armor4ZombieTypeName"),
    ("railcartDefaultTypeName", "RailcartDefaultTypeName"),
    ("gravestoneDefaultTypeName", "GravestoneDefaultTypeName"), ("dirtSpawnEffectName", "DirtSpawnEffectName"),
    ("zombieEventAudio", "ZombieEventAudio"), ("levelPowerupSet", "LevelPowerupSet"),
    ("disabledStreetCells", "DisabledStreetCells"), ("progressFlagAsset", "ProgressFlagAsset"),
    ("starChallengeUnlockLevel", "StarChallengeUnlockLevel"), ("mowerPopAnim", "MowerPopAnim"),
    ("mower", "LawnMower"), ("mowerProps", "MowerProps"), ("plankRows", "PlankRows"),
    ("breakerInterval", "BreakerInterval"),
    ("plantsWhichCannotBePlantedOnPlanks", "PlantsWhichCannotBePlantedOnPlanks"),
    ("drawMultiplierOverlay", "DrawMultiplierOverlay"), ("drawMultiplierLabels", "DrawMultiplierLabels"),
)
MOWER_KEYS = (
    ("popAnim", "MowerPopAnim"), ("entryAnimDuration", "MowerEntryAnimDuration"),
    ("activatedAudioEvent", "MowerActivatedAudioEvent"), ("unlimitedMowers", "UnlimitedMowers"),
    ("explodeAtGridX", "MowerExplodeAtGridX"), ("idleAnimWeights", "MowerIdleAnimWeights"),
)
SUN_DROPPER_KEYS = (
    ("initialDelay", "InitialSunDropDelay"), ("baseInterval", "SunCountdownBase"), ("countdownRange", "SunCountdownRange"),
    ("increasePerSun", "SunCountdownIncreasePerSun"), ("interval", "SunCountdownMax"),
)
INTRO_KEYS = (
    ("panStartOffset", "PanStartOffset"), ("panEndOffset", "PanEndOffset"), ("panRightDuration", "PanRightDuration"),
    ("panLeftDuration", "PanLeftDuration"), ("skipShowingStreet", "SkipShowingStreet"),
)
VICTORY_OUTRO_KEYS = (
    ("flagSpawnTime", "FlagSpawnTime"), ("hugeCoinSpawnTime", "HugeCoinSpawnTime"), ("coinsPerMower", "CoinsPerMower"),
    ("coinShowerStartTime", "CoinShowerStartTime"), ("coinShowerDelayBetweenMowers", "CoinShowerDelayBetweenMowers"),
    ("coinInitialHeight", "CoinInitialHeight"), ("coinHorizontalMovement", "CoinHorizontalMovement"),
    ("coinRiseHeight", "CoinRiseHeight"), ("coinRiseTime", "CoinRiseTime"), ("coinCollectTime", "CoinCollectTime"),
    ("additionalEndingDelay", "AdditionalEndingDelay"), ("hugeCoinInitialScale", "HugeCoinInitialScale"),
    ("hugeCoinFullScale", "HugeCoinFullScale"), ("hugeCoinCollectAdditionalBumpScale", "HugeCoinCollectAdditionalBumpScale"),
    ("hugeCoinCollectBumpDuration", "HugeCoinCollectBumpDuration"),
)
SUN_BOMB_KEYS = (
    ("plantRadius", "PlantBombExplosionRadius"), ("zombieRadius", "ZombieBombExplosionRadius"),
    ("plantDamage", "PlantDamage"), ("zombieDamage", "ZombieDamage"),
)
PIRATE_PLANK_KEYS = (("plankRows", "PlankRows"),)
COOLDOWN_MOD_KEYS = (
    ("cooldownMultiplier", "CooldownMultiplier"),
    ("homeworldToExcludeFromOverride", "HomeworldToExcludeFromOverride"),
)
GAME_SHEET_KEYS = (
    ("plantTypeOrder", "PlantTypeOrder"), ("zombieAlmanacOrder", "ZombieAlmanacOrder"),
    ("powerTileInitDelay", "PowerTilePropagationInitialDelay"),
    ("powerTileStepDelay", "PowerTilePropagationDelay"),
    ("invincibleOverriddenConditions", "ZombieConditionsWhichInvincibleOverrides"),
)
BOARD_SHEET_KEYS = (
    ("maxSunCurrency", "MaxSunCurrency"), ("frostExcludePlants", "PlantFrostExcludelist"),
    ("lastStandExcludePlants", "LastStandPlantExcludelist"),
)
LIB_PROPS_KEYS = (
    ("verticalScrollingEnabled", "VerticalScrollingEnabled"),
    ("removeMagicianImmunities", "RemoveMagicianImmunities"),
    ("removeHealerImmunities", "RemoveHealerImmunities"),
    ("pVineEffects", "PVineEffects"),
    ("spearmintUsesActionFrame", "SpearmintUsesActionFrame"),
    ("lawnZoom", "LawnZoom"), ("lawnOffsetX", "LawnOffsetX"), ("lawnOffsetY", "LawnOffsetY"),
    ("plantTypeMap", "PlantTypeMap"), ("zombieTypeMap", "ZombieTypeMap"),
    ("gameFeatureMap", "GameFeatureMap"), ("zombieVariantList", "ZombieVariantList"),
    ("plantVariantList", "PlantVariantList"), ("gridVariantList", "GridVariantList"),
    ("dinoVariantList", "DinoVariantList"), ("pianoList", "PianoList"),
    ("entityConditionLayers", "EntityConditionLayers"), ("dillEffectPosition", "DillEffectPosition"),
)
EXTRA_PLANT_KEYS = (
    ("type", "Type"), ("spawnAnim", "SpawnAnim"), ("dieAnim", "DieAnim"),
    ("canSink", "CanSink"), ("sinkDistance", "SinkDistance"), ("canBob", "CanBob"),
    ("countsToPlantLoss", "CountsToPlantLoss"), ("canShovel", "CanShovel"),
    ("isVisible", "IsVisible"), ("canPlantfood", "CanPlantfood"), ("hasShadow", "HasShadow"),
    ("conditionImmunities", "ConditionImmunities"), ("events", "Events"),
)
EXTRA_ZOMBIE_KEYS = (
    ("type", "Type"), ("ashAnim", "AshAnim"), ("shockAnim", "ShockAnim"),
    ("countsToZombiesKilled", "CountsToZombiesKilled"), ("canBeAshed", "CanBeAshed"),
    ("canBeShocked", "CanBeShocked"), ("events", "Events"),
)
LEVEL_POWERUP_SET_KEYS = (("unlimitedUse", "UnlimitedUse"), ("powerups", "Powerups"))
PLANT_BOOST_KEYS = (
    ("type", "Type"), ("boostName", "Name"), ("description", "Description"),
    ("detailDescription", "DetailDescription"), ("harvestImage", "HarvestImage"),
)
SPEED_CONDITIONS_KEYS = (("groups", "Groups"),)
COSTUME_ITEM_KEYS = (
    ("typeName", "TypeName"), ("costumeId", "CostumeID"), ("plantTypeName", "PlantTypeName"),
    ("layerName", "LayerName"), ("popAnimName", "PopAnimName"), ("costumeType", "CostumeType"),
    ("friendlyName", "FriendlyName"), ("costumeResourceGroup", "CostumeResourceGroup"),
    ("originalResourceGroup", "OriginalResourceGroup"),
)


# =========================================================================================== context
class _Ctx(object):
    def __init__(self):
        self.schema = core.Schema(core.SCHEMA_PATH, core.RTTI_PATH)
        rule, self.crule_src = self.schema.comment_rule()
        self.crule = core.CommentRule(rule)
        self.pkgs = core.PackageSet(core.OBB_PKG_DIR, self.crule)
        self.used_classes = set()
        self.flat_misses = {}
        self.unresolved_refs = []
        self.unresolved_values = []
        self.missing_chains = {}
        self.exported = {}
        self.embedded = {}

    def pkg(self, name):
        return self.pkgs.get(name)

    def embed(self, pkg, idx):
        """Raw record `idx` of `pkg`, marked as carried by an entity."""
        self.embedded.setdefault(pkg.file, set()).add(idx)
        self.used_classes.add(pkg.objects[idx].get("objclass"))
        return pkg.objects[idx]

    # ---- values
    def value(self, pkg, idx, field, part="objdata"):
        """(value, src, reason): OBB value, else C++ ctor default of the record's objclass.
        src None + reason None = the class has no such field (the key is omitted)."""
        o = pkg.objects[idx]
        data = o.get(part) if isinstance(o.get(part), dict) else {}
        if field in data:
            return data[field], pkg.src(idx, part, field), None
        cls = o.get("objclass")
        fs = self.schema.fields(cls)
        if fs is None:
            return None, None, "objclass %s is not in the schema and the OBB record has no %s" % (cls, field)
        f = fs.get(field)
        if f is None:
            return None, None, None
        if not self.schema.has_default(f):
            return None, None, "C++ default unknown in the schema (%s.%s: %s)" % (cls, field, f.get("defaultSource"))
        return f.get("default"), "schema:%s.%s" % (cls, field), None

    def flat(self, kind, ent, keymap, pkg, idx, part="objdata"):
        for key, field in keymap:
            v, src, why = self.value(pkg, idx, field, part)
            if src is not None:
                ent[key] = v
                ent["_src"][key] = src
            elif why is not None:
                ent[key] = None
                ent.setdefault("unresolved", {})[key] = why
                self.unresolved_values.append({"at": pkg.src(idx), "key": key, "field": field, "reason": why})
            else:
                miss = self.flat_misses.setdefault(kind, {})
                miss[key] = miss.get(key, 0) + 1

    def flat_optional(self, kind, ent, keymap, pkg, idx, part="objdata"):
        """Attach each key when OBB provides `field` or the record's schema class defines a C++ ctor default."""
        for key, field in keymap:
            if key in ent:
                continue
            v, src, _why = self.value(pkg, idx, field, part)
            if src is not None:
                ent[key] = v
                ent["_src"][key] = src
            else:
                miss = self.flat_misses.setdefault(kind, {})
                miss[key] = miss.get(key, 0) + 1

    def follow(self, pkg, idx, field, ent, key):
        """(package, index) addressed by the RTID stored in `field` of the record, or None (reason in ent['unresolved'])."""
        v, src, why = self.value(pkg, idx, field)
        al, dom = parse_rtid(v)
        reason = None
        hit = None
        if al is None:
            reason = why or ("%s is not an RTID: %s" % (field, json.dumps(v)))
        else:
            hit, why2 = self.pkgs.resolve(pkg, al, dom)
            if hit is None:
                reason = "%s: %s" % (v, why2)
        if reason is not None:
            ent.setdefault("unresolved", {})[key] = reason
            self.unresolved_values.append({"at": pkg.src(idx), "key": key, "field": field, "reason": reason})
        return hit

    # ---- classes
    def chain_has(self, cls, base):
        ch, _ = self.schema.chain(cls)
        return bool(ch) and base in ch

    def put_chain(self, ent, key, cls, where):
        ch, chs = self.schema.chain(cls)
        ent[key] = ch
        ent[key + "Source"] = chs
        if ch is None:
            self.missing_chains.setdefault(str(cls), []).append(where)
        return ch

    # ---- references
    def refs(self, pkg, idx, prefix):
        out = []
        for path, al, dom in core.collect_rtids(pkg.objects[idx]):
            hit, why = self.pkgs.resolve(pkg, al, dom)
            r = {"path": "/".join(([prefix] if prefix else []) + [core.esc(p) for p in path]), "alias": al, "domain": dom,
                 "target": hit[0].src(hit[1]) if hit else None, "targetFile": hit[0].file if hit else None}
            if hit is None:
                r["reason"] = why
                self.unresolved_refs.append({"at": pkg.src(idx, *path), "alias": al, "domain": dom, "reason": why})
            out.append(r)
        return out

    # ---- records
    def entry(self, pkg, idx, id_from_typename=False):
        o = pkg.objects[idx]
        cls = o.get("objclass")
        self.used_classes.add(cls)
        als = core.Package._aliases(o)
        od = o.get("objdata") if isinstance(o.get("objdata"), dict) else {}
        ent = {"id": None, "aliases": als, "objclass": cls, "_src": {}}
        if id_from_typename and isinstance(od.get("TypeName"), str):
            ent["id"] = od["TypeName"]
            ent["_src"]["id"] = pkg.src(idx, "objdata", "TypeName")
        elif als:
            ent["id"] = als[0]
            ent["_src"]["id"] = pkg.src(idx, "aliases", 0)
        elif isinstance(od.get("TypeName"), str):
            ent["id"] = od["TypeName"]
            ent["_src"]["id"] = pkg.src(idx, "objdata", "TypeName")
        else:
            ent["id"] = pkg.ref(idx)
        self.put_chain(ent, "classChain", cls, pkg.src(idx))
        ent["notInBinary"] = cls in self.schema.not_in_binary
        ent["ref"] = pkg.src(idx)
        ent["obb"] = o
        ent["refs"] = self.refs(pkg, idx, "")
        return ent

    def records(self, name):
        pkg = self.pkg(name)
        if pkg is None:
            return None, []
        self.exported.setdefault(name, 0)
        return pkg, pkg.entity_indexes()

    def type_entry(self, pkg, idx, id_from_typename):
        """Entity of a *TYPES record: base entry with the type record's own class keys renamed type*."""
        e = self.entry(pkg, idx, id_from_typename)
        rec = e.pop("obb")
        e["typeClass"] = e.pop("objclass")
        e["typeClassChain"] = e.pop("classChain")
        e["typeClassChainSource"] = e.pop("classChainSource")
        e["typeNotInBinary"] = e.pop("notInBinary")
        e["typeRef"] = e.pop("ref")
        refs = e.pop("refs")
        for r in refs:
            r["path"] = "type/" + r["path"]
        return e, rec, refs

    def attach_props(self, ent, hit, refs, chain_key):
        """Common props keys of an entity whose type record points (Properties RTID) at record `hit`."""
        ppkg, pidx = hit
        prec = self.embed(ppkg, pidx)
        pcls = prec.get("objclass")
        als = core.Package._aliases(prec)
        ent["propsId"] = als[0] if als else ppkg.ref(pidx)
        if als:
            ent["_src"]["propsId"] = ppkg.src(pidx, "aliases", 0)
        ent["propsClass"] = pcls
        ent["_src"]["propsClass"] = ppkg.src(pidx, "objclass")
        ent["propsRef"] = ppkg.src(pidx)
        ent["propsNotInBinary"] = pcls in self.schema.not_in_binary
        self.put_chain(ent, chain_key, pcls, ppkg.src(pidx))
        prefs = self.refs(ppkg, pidx, "props")
        refs.extend(prefs)
        return prec, prefs


def _view(ctx, kind, pkg, idx, keymap, extra_keymap=()):
    """Compact selection-list view of one record: id/name + flat keys + class chain."""
    o = pkg.objects[idx]
    als = core.Package._aliases(o)
    v = {"id": als[0] if als else pkg.ref(idx), "name": als[0] if als else pkg.ref(idx), "objclass": o.get("objclass"),
         "_src": {}}
    if als:
        v["_src"]["id"] = v["_src"]["name"] = pkg.src(idx, "aliases", 0)
    ctx.put_chain(v, "classChain", o.get("objclass"), pkg.src(idx))
    v["ref"] = pkg.src(idx)
    ctx.flat(kind, v, keymap, pkg, idx)
    if extra_keymap:
        ctx.flat_optional(kind, v, extra_keymap, pkg, idx)
    return v


def _by_typename(pkg):
    out = {}
    dups = []
    if pkg is None:
        return out, dups
    for i in pkg.entity_indexes():
        tn = (pkg.objects[i].get("objdata") or {}).get("TypeName")
        if isinstance(tn, str):
            if tn in out:
                dups.append({"typeName": tn, "file": pkg.file, "indexes": [out[tn], i]})
            else:
                out[tn] = i
    return out, dups


def _put_names(ent, strings, formats, fmt_objs, arg, arg_src, stats):
    """name / tooltip / description from LAWNSTRINGS via the binary's key formats; name falls back to the id."""
    for key, text in formats:
        fmt = fmt_objs[text]
        k = fmt.key(arg) if isinstance(arg, str) and arg else None
        hit = strings.lookup(k) if k is not None else None
        st = stats.setdefault(text, {"hits": 0, "misses": 0})
        if hit is not None:
            st["hits"] += 1
            ent[key] = hit[0]
            ent["_src"][key] = hit[1]
            ent[key + "Key"] = k
            ent["_src"][key + "Key"] = hit[2]
        else:
            st["misses"] += 1
            ent[key + "Key"] = None
            if key == "name":
                ent["name"] = ent.get("id")
                if "id" in ent["_src"]:
                    ent["_src"]["name"] = ent["_src"]["id"]
            else:
                ent[key] = None
    ent["nameArgument"] = arg
    if arg_src:
        ent["_src"]["nameArgument"] = arg_src


# =========================================================================================== plants
def _plant_levels(ctx, pl, lidx, props_fields, binstr):
    """General per-tier mapping of one PLANTLEVELS record (PlantLevelStats).

    tiers = distinct PlantTier values (first-appearance order); the value of a stat for tier t is Values[i0] where
    i0 = first index i with PlantTier[i] == t; constantWithinTier[t] tells whether every index of tier t has that value."""
    od = pl.objects[lidx].get("objdata") or {}
    plant_tier, _pt_src, _why = ctx.value(pl, lidx, "PlantTier")
    plant_tier = plant_tier if isinstance(plant_tier, list) else []
    tier_idx = {}
    for i, t in enumerate(plant_tier):
        tier_idx.setdefault(t, []).append(i)
    out = {"ref": pl.src(lidx), "tiers": list(tier_idx), "tierFirstIndex": {str(t): ix[0] for t, ix in tier_idx.items()},
           "levelCount": len(plant_tier), "float": [], "string": [], "_src": {}}
    for key, field in (("usesLeveling", "UsesLeveling"), ("levelCap", "LevelCap"), ("seedPacketCost", "SeedPacketCost")):
        v, src, _why = ctx.value(pl, lidx, field)
        if src is not None:
            out[key] = v
            out["_src"][key] = src
    for kind, okey in (("FloatStats", "float"), ("StringStats", "string")):
        stats = od.get(kind) if isinstance(od.get(kind), list) else []
        for si, st in enumerate(stats):
            if not isinstance(st, dict):
                continue
            vals = st.get("Values") if isinstance(st.get("Values"), list) else []
            name = st.get("Name")
            ent = {"stat": {k: v for k, v in st.items() if k != "Values"}, "index": si, "kind": kind,
                   "propsField": None, "distributorPropsField": None, "valueCount": len(vals),
                   "byTier": {"_src": {}}, "constantWithinTier": {}, "_src": {}}
            if isinstance(name, str):
                if name in props_fields:
                    ent["propsField"] = name
                    ent["_src"]["propsField"] = pl.src(lidx, "objdata", kind, si, "Name")
                va = binstr.va_of(name) if binstr is not None else None
                if va is not None:
                    ent["distributorName"] = name
                    ent["_src"]["distributorName"] = "bin:%s@0x%x" % (binstr.lib, va)
                    if ent["propsField"] is None and "_" in name:
                        parts = name.split("_", 1)
                        if parts[1] in props_fields:
                            ent["distributorPropsField"] = parts[1]
            for t, ix in tier_idx.items():
                i0 = ix[0]
                if i0 >= len(vals):
                    ent.setdefault("tiersWithoutValue", []).append(t)
                    continue
                v0 = vals[i0]
                ent["byTier"][str(t)] = v0
                ent["byTier"]["_src"][str(t)] = pl.src(lidx, "objdata", kind, si, "Values", i0)
                ent["constantWithinTier"][str(t)] = all(vals[j] == v0 for j in ix if j < len(vals))
            out[okey].append(ent)
    return out


def _plant_tiers(levels, pl, lidx, ent, powers_map=None):
    """Per tier: every stat whose Name is a field of the props class (first such stat per field wins), plus
    C++ PlantStatDistributor `<Prefix>_<Field>` mappings, full floatStats / stringStats / powerStats / subStats, and
    the classic cost / hp / cooldown / startingCooldown / isInstant / isConsumable."""
    tiers = []
    powers_map = powers_map or {}
    for t in levels["tiers"]:
        ts = str(t)
        i0 = levels["tierFirstIndex"][ts]
        te = {"tier": t, "levelIndex": i0, "props": {"_src": {}}, "floatStats": {"_src": {}},
              "stringStats": {"_src": {}}, "powerStats": {}, "subStats": [],
              "_src": {"tier": pl.src(lidx, "objdata", "PlantTier", i0)}}
        for okey, skey in (("float", "floatStats"), ("string", "stringStats")):
            for st in levels[okey]:
                if ts not in st["byTier"]:
                    continue
                val = st["byTier"][ts]
                vsrc = st["byTier"]["_src"][ts]
                raw_st = st["stat"]
                nm = raw_st.get("Name")
                if isinstance(nm, str) and nm not in te[skey]:
                    te[skey][nm] = val
                    te[skey]["_src"][nm] = vsrc
                sub_entry = {"name": nm, "kind": st["kind"], "value": val, "_src": {"value": vsrc}}
                if isinstance(nm, str):
                    sub_entry["_src"]["name"] = pl.src(lidx, "objdata", st["kind"], st["index"], "Name")
                if "SubType" in raw_st:
                    sub_entry["subType"] = raw_st["SubType"]
                    sub_entry["_src"]["subType"] = pl.src(lidx, "objdata", st["kind"], st["index"], "SubType")
                if "Type" in raw_st:
                    sub_entry["statType"] = raw_st["Type"]
                    sub_entry["_src"]["statType"] = pl.src(lidx, "objdata", st["kind"], st["index"], "Type")
                if okey == "string" and raw_st.get("Type") == "Power" and isinstance(nm, str) and isinstance(val, str):
                    pw = powers_map.get(val)
                    if pw is not None and nm not in te["powerStats"]:
                        pw_entry = {
                            "powerId": val,
                            "objclass": pw.get("objclass"),
                            "ref": pw.get("ref"),
                            "obb": pw.get("obb"),
                            "_src": {"powerId": vsrc},
                        }
                        if pw.get("ref"):
                            pw_entry["_src"]["objclass"] = pw["ref"] + "/objclass"
                        te["powerStats"][nm] = pw_entry
                te["subStats"].append(sub_entry)
                f = st["propsField"]
                if f is not None and f not in te["props"]:
                    te["props"][f] = val
                    te["props"]["_src"][f] = vsrc
        for key, field in TIER_KEYS:
            if field in te["props"]:
                te[key] = te["props"][field]
                te["_src"][key] = te["props"]["_src"][field]
            elif key in ent["_src"]:
                te[key] = ent[key]
                te["_src"][key] = ent["_src"][key]
        for ikey in TIER_INHERITED_KEYS:
            if ikey in ent["_src"]:
                te[ikey] = ent[ikey]
                te["_src"][ikey] = ent["_src"][ikey]
        for okey in ("float", "string"):
            for st in levels[okey]:
                df = st.get("distributorPropsField")
                if df is None or df in te["props"] or ts not in st["byTier"]:
                    continue
                te["props"][df] = st["byTier"][ts]
                te["props"]["_src"][df] = st["byTier"]["_src"][ts]
        tiers.append(te)
    return tiers


def _plants(ctx, strings, fmt_objs, name_stats, meta, binstr, powers_map=None):
    pt, idxs = ctx.records(F_PLANTTYPES)
    pl = ctx.pkg(F_PLANTLEVELS)
    alm = ctx.pkg(F_PLANTALMANAC)
    levels_by_tn, d1 = _by_typename(pl)
    alm_by_tn, d2 = _by_typename(alm)
    meta["duplicateTypeNames"].extend(d1 + d2)
    out = []
    for idx in idxs:
        e, rec, refs = ctx.type_entry(pt, idx, True)
        obb = {"type": rec, "props": None, "levels": None, "almanac": None}
        ctx.flat("plant", e, PLANT_TYPE_KEYS, pt, idx)
        ctx.put_chain(e, "frameworkChain", e.get("plantFramework"), pt.src(idx, "objdata", "PlantFramework"))
        _put_names(e, strings, PLANT_NAME_FORMATS, fmt_objs, e.get("typeName"), e["_src"].get("typeName"), name_stats)
        props_fields = set()
        hit = ctx.follow(pt, idx, "Properties", e, "propsId")
        if hit is not None:
            prec, _prefs = ctx.attach_props(e, hit, refs, "classChain")
            obb["props"] = prec
            ctx.flat("plantProps", e, PLANT_PROPS_KEYS, hit[0], hit[1])
            ctx.flat_optional("plantPropsExtra", e, PLANT_PROPS_EXTRA_KEYS, hit[0], hit[1])
            fs = ctx.schema.fields(prec.get("objclass"))
            props_fields = set(fs) if fs is not None else set((prec.get("objdata") or {}).keys())
        else:
            e["classChain"] = None
            e["classChainSource"] = None
        lidx = levels_by_tn.get(e.get("typeName"))
        if lidx is not None:
            obb["levels"] = ctx.embed(pl, lidx)
            e["levels"] = _plant_levels(ctx, pl, lidx, props_fields, binstr)
            e["tiers"] = _plant_tiers(e["levels"], pl, lidx, e, powers_map=powers_map)
        else:
            e["levels"] = None
            e["tiers"] = []
        aidx = alm_by_tn.get(e.get("typeName"))
        if aidx is not None:
            obb["almanac"] = ctx.embed(alm, aidx)
            e["almanacRef"] = alm.src(aidx)
        e["extraProps"] = None
        e["costumeLayers"] = []
        e["costumes"] = []
        e["refs"] = refs
        e["obb"] = obb
        out.append(e)
    ctx.exported[F_PLANTTYPES] = len(out)
    return out


# =========================================================================================== zombies / armor
def _armor_map(ctx):
    pkg, idxs = ctx.records(F_ARMORTYPES)
    out = {}
    by_index = {}
    for idx in idxs:
        e = ctx.entry(pkg, idx)
        ctx.flat("armor", e, ARMOR_KEYS, pkg, idx)
        ctx.flat_optional("armorExtra", e, ARMOR_EXTRA_KEYS, pkg, idx)
        out[e["id"] if e["id"] not in out else pkg.ref(idx)] = e
        by_index[idx] = e
    ctx.exported[F_ARMORTYPES] = len(out)
    return out, by_index


def _zombies(ctx, strings, fmt_objs, name_stats, armor_by_index):
    zt, idxs = ctx.records(F_ZOMBIETYPES)
    armor_pkg = ctx.pkg(F_ARMORTYPES)
    out = []
    for idx in idxs:
        e, rec, refs = ctx.type_entry(zt, idx, False)
        obb = {"type": rec, "props": None}
        ctx.flat("zombie", e, ZOMBIE_TYPE_KEYS, zt, idx)
        chain = ctx.put_chain(e, "classChain", e.get("zombieClass"), zt.src(idx, "objdata", "ZombieClass"))
        for key, base in ZOMBIE_CLASS_FLAGS:
            if chain is None:
                e[key] = None
                e.setdefault("unresolved", {})[key] = "ZombieClass %s has no class chain" % e.get("zombieClass")
            else:
                e[key] = base in chain
                e["_src"][key] = "classchain:" + base
        dn = e.get("displayTypeName")
        if isinstance(dn, str) and dn:
            _put_names(e, strings, ZOMBIE_NAME_FORMATS, fmt_objs, dn, e["_src"].get("displayTypeName"), name_stats)
        else:
            _put_names(e, strings, ZOMBIE_NAME_FORMATS, fmt_objs, e.get("typeName"), e["_src"].get("typeName"), name_stats)
        hit = ctx.follow(zt, idx, "Properties", e, "propsId")
        e["armors"] = []
        e["actions"] = []
        if hit is not None:
            prec, prefs = ctx.attach_props(e, hit, refs, "propsClassChain")
            obb["props"] = prec
            ctx.flat("zombieProps", e, ZOMBIE_PROPS_KEYS, hit[0], hit[1])
            for r in prefs:
                if r["targetFile"] == F_ARMORTYPES and armor_pkg is not None:
                    a = armor_by_index.get(armor_pkg.by_alias.get(r["alias"]))
                    if a is None:
                        continue
                    av = {"id": a["id"], "path": r["path"], "domain": r["domain"], "objclass": a["objclass"], "_src": {}}
                    if "id" in a["_src"]:
                        av["_src"]["id"] = a["_src"]["id"]
                    for key, _f in ARMOR_KEYS + ARMOR_EXTRA_KEYS:
                        if key in a:
                            av[key] = a[key]
                            if key in a["_src"]:
                                av["_src"][key] = a["_src"][key]
                    e["armors"].append(av)
                elif r["targetFile"] == F_ZOMBIEACTIONS or r["domain"] == "CurrentLevel":
                    # an action the level defines itself (RTID(Name@CurrentLevel), e.g. SECRET6 TimerTickdownAction): the
                    # board resolves it from the level's own objects
                    e["actions"].append({"id": r["alias"], "path": r["path"], "domain": r["domain"], "target": r["target"]})
        else:
            e["propsClassChain"] = None
            e["propsClassChainSource"] = None
        e["extraProps"] = None
        e["refs"] = refs
        e["obb"] = obb
        out.append(e)
    ctx.exported[F_ZOMBIETYPES] = len(out)
    return out


# =========================================================================================== grid items / generic
def _grid_items(ctx):
    gt, idxs = ctx.records(F_GRIDITEMTYPES)
    out = []
    for idx in idxs:
        e, rec, refs = ctx.type_entry(gt, idx, True)
        obb = {"type": rec, "props": None}
        ctx.flat("gridItem", e, GRID_TYPE_KEYS, gt, idx)
        e["name"] = e["id"]
        if "id" in e["_src"]:
            e["_src"]["name"] = e["_src"]["id"]
        ctx.put_chain(e, "classChain", e.get("gridClass"), gt.src(idx, "objdata", "GridItemClass"))
        hit = ctx.follow(gt, idx, "Properties", e, "propsId")
        if hit is not None:
            prec, _prefs = ctx.attach_props(e, hit, refs, "propsClassChain")
            obb["props"] = prec
            ctx.flat("gridItemProps", e, GRID_PROPS_KEYS, hit[0], hit[1])
            ctx.flat_optional("gridItemPropsExtra", e, GRID_PROPS_EXTRA_KEYS, hit[0], hit[1])
        else:
            e["propsClassChain"] = None
            e["propsClassChainSource"] = None
        e["refs"] = refs
        e["obb"] = obb
        out.append(e)
    ctx.exported[F_GRIDITEMTYPES] = len(out)
    return out


def _dict_export(ctx, name, kind=None, keymap=(), extra_keymap=(), id_from_typename=False):
    pkg, idxs = ctx.records(name)
    out = {}
    for idx in idxs:
        e = ctx.entry(pkg, idx, id_from_typename)
        if keymap:
            ctx.flat(kind, e, keymap, pkg, idx)
        if extra_keymap:
            ctx.flat_optional(kind, e, extra_keymap, pkg, idx)
        out[e["id"] if e["id"] not in out else pkg.ref(idx)] = e
    if pkg is not None:
        ctx.exported[name] = len(out)
    return out


def _list_export(ctx, name, strings=None, fmt_objs=None, name_stats=None, formats=None):
    pkg, idxs = ctx.records(name)
    out = []
    for idx in idxs:
        e = ctx.entry(pkg, idx)
        if formats:
            v, src, _why = ctx.value(pkg, idx, "TypeName")
            _put_names(e, strings, formats, fmt_objs, v, src, name_stats)
        out.append(e)
    if pkg is not None:
        ctx.exported[name] = len(out)
    return out


# =========================================================================================== level modules / sheets
def _classified(ctx, pkg, idxs, base, kind, keymap, extra_keymap=()):
    return [_view(ctx, kind, pkg, i, keymap, extra_keymap) for i in idxs if ctx.chain_has(pkg.objects[i].get("objclass"), base)]


def _sheet_values(ctx, pkg, idxs, base, keymap, rules, meta):
    """Flat keys of the first PROPERTYSHEETS record whose class chain contains `base` (all matches listed in meta)."""
    hits = [i for i in idxs if ctx.chain_has(pkg.objects[i].get("objclass"), base)]
    meta["sheetSelection"][base] = [pkg.src(i) for i in hits]
    if not hits:
        for key, _f in keymap:
            rules[key] = None
            rules.setdefault("unresolved", {})[key] = "no PROPERTYSHEETS record of class %s" % base
        return
    tmp = {"_src": {}}
    ctx.flat("propertySheet", tmp, keymap, pkg, hits[0])
    for k, v in tmp.items():
        if k == "_src":
            rules["_src"].update(v)
        elif k == "unresolved":
            rules.setdefault("unresolved", {}).update(v)
        else:
            rules[k] = v


def _schema_defaults_dict(ctx, cls, keymap):
    """Default struct record for `cls` with both PascalCase OBB field keys and camelCase keys."""
    ctx.used_classes.add(cls)
    out = {"objclass": cls, "_src": {}}
    for ckey, field in keymap:
        f = ctx.schema.field(cls, field)
        if ctx.schema.has_default(f):
            val = f.get("default")
            src = "schema:%s.%s" % (cls, field)
            out[field] = val
            out["_src"][field] = src
            out[ckey] = val
            out["_src"][ckey] = src
    return out


def _normalize_extra_item(ctx, pkg, idx, arr_field, item_idx, raw_item, item_cls, keymap):
    """Normalize one ExtraPlantProps / ExtraZombieProps element with OBB + schema defaults and full `_src`."""
    ctx.used_classes.add(item_cls)
    rec = {"objclass": item_cls, "index": item_idx, "ref": pkg.src(idx, "objdata", arr_field, item_idx), "_src": {}}
    for ckey, field in keymap:
        if isinstance(raw_item, dict) and field in raw_item:
            val = raw_item[field]
            src = pkg.src(idx, "objdata", arr_field, item_idx, field)
            rec[field] = val
            rec["_src"][field] = src
            rec[ckey] = val
            rec["_src"][ckey] = src
        else:
            f = ctx.schema.field(item_cls, field)
            if ctx.schema.has_default(f):
                val = f.get("default")
                src = "schema:%s.%s" % (item_cls, field)
                rec[field] = val
                rec["_src"][field] = src
                rec[ckey] = val
                rec["_src"][ckey] = src
    return rec


def _copy_extra_item(item):
    out = dict(item)
    out["_src"] = dict(item["_src"])
    return out


def _extra_properties(ctx, ps, ps_idx, plants, zombies, meta):
    """Extract Solstice ExtraProperties dynamically by objclass and merge onto matching plants[] and zombies[]."""
    hits = [i for i in ps_idx if ctx.chain_has(ps.objects[i].get("objclass"), CLS_EXTRA_PROPS)]
    meta["sheetSelection"][CLS_EXTRA_PROPS] = [ps.src(i) for i in hits]
    plant_defaults = _schema_defaults_dict(ctx, CLS_EXTRA_PLANT, EXTRA_PLANT_KEYS)
    zombie_defaults = _schema_defaults_dict(ctx, CLS_EXTRA_ZOMBIE, EXTRA_ZOMBIE_KEYS)
    if not hits:
        return None
    idx = hits[0]
    o = ps.objects[idx]
    als = core.Package._aliases(o)
    out = {
        "id": als[0] if als else ps.ref(idx),
        "name": als[0] if als else ps.ref(idx),
        "objclass": o.get("objclass"),
        "ref": ps.src(idx),
        "plantDefaults": plant_defaults,
        "zombieDefaults": zombie_defaults,
        "plantProps": [],
        "zombieProps": [],
        "plantsByType": {},
        "zombiesByType": {},
        "_src": {},
    }
    if als:
        out["_src"]["id"] = out["_src"]["name"] = ps.src(idx, "aliases", 0)
    ctx.put_chain(out, "classChain", o.get("objclass"), ps.src(idx))

    raw_plants, rp_src, _why1 = ctx.value(ps, idx, "PlantProps")
    if rp_src is not None:
        out["rawPlantProps"] = raw_plants
        out["_src"]["rawPlantProps"] = rp_src
    for pi, item in enumerate(raw_plants if isinstance(raw_plants, list) else ()):
        norm = _normalize_extra_item(ctx, ps, idx, "PlantProps", pi, item, CLS_EXTRA_PLANT, EXTRA_PLANT_KEYS)
        out["plantProps"].append(norm)
        tn = norm.get("type")
        if isinstance(tn, str) and tn and tn not in out["plantsByType"]:
            out["plantsByType"][tn] = norm

    raw_zombies, rz_src, _why2 = ctx.value(ps, idx, "ZombieProps")
    if rz_src is not None:
        out["rawZombieProps"] = raw_zombies
        out["_src"]["rawZombieProps"] = rz_src
    for zi, item in enumerate(raw_zombies if isinstance(raw_zombies, list) else ()):
        norm = _normalize_extra_item(ctx, ps, idx, "ZombieProps", zi, item, CLS_EXTRA_ZOMBIE, EXTRA_ZOMBIE_KEYS)
        out["zombieProps"].append(norm)
        tn = norm.get("type")
        if isinstance(tn, str) and tn and tn not in out["zombiesByType"]:
            out["zombiesByType"][tn] = norm

    for p in plants:
        hit_p = out["plantsByType"].get(p.get("typeName")) or out["plantsByType"].get(p.get("id"))
        if hit_p is not None:
            p["extraProps"] = _copy_extra_item(hit_p)
    for z in zombies:
        hit_z = out["zombiesByType"].get(z.get("typeName")) or out["zombiesByType"].get(z.get("id"))
        if hit_z is not None:
            z["extraProps"] = _copy_extra_item(hit_z)
    return out


def _lib_properties(ctx, ps, ps_idx, meta):
    """Extract Solstice LibProperties dynamically by objclass."""
    hits = [i for i in ps_idx if ctx.chain_has(ps.objects[i].get("objclass"), CLS_LIB_PROPS)]
    meta["sheetSelection"][CLS_LIB_PROPS] = [ps.src(i) for i in hits]
    if not hits:
        return None
    return _view(ctx, "libProps", ps, hits[0], LIB_PROPS_KEYS)


def _speed_conditions_map(ctx, ps, ps_idx, meta):
    """Structured view of the primary ZombieSpeedConditionsMap record (ordered groups + per-condition multipliers)."""
    hits = [i for i in ps_idx if ctx.chain_has(ps.objects[i].get("objclass"), CLS_SPEED_CONDITIONS)]
    meta["sheetSelection"][CLS_SPEED_CONDITIONS] = [ps.src(i) for i in hits]
    if not hits:
        return None
    idx = hits[0]
    v = _view(ctx, "speedConditions", ps, idx, SPEED_CONDITIONS_KEYS)
    groups = v.get("groups") if isinstance(v.get("groups"), list) else []
    ordered_groups = []
    by_cond = {"_src": {}}
    occurrences = {}
    for gi, grp in enumerate(groups):
        entries = []
        if isinstance(grp, list):
            for ci, pair in enumerate(grp):
                if not isinstance(pair, dict):
                    continue
                cond = pair.get("Condition")
                val = pair.get("Value")
                esrc = {}
                if "Condition" in pair:
                    esrc["condition"] = ps.src(idx, "objdata", "Groups", gi, ci, "Condition")
                if "Value" in pair:
                    esrc["value"] = ps.src(idx, "objdata", "Groups", gi, ci, "Value")
                entry = {"groupIndex": gi, "entryIndex": ci, "condition": cond, "value": val, "_src": esrc}
                entries.append(entry)
                if isinstance(cond, str) and "Value" in pair:
                    occurrences.setdefault(cond, []).append(
                        {"groupIndex": gi, "entryIndex": ci, "value": val, "_src": {"value": esrc["value"]}}
                    )
                    if cond not in by_cond:
                        by_cond[cond] = val
                        by_cond["_src"][cond] = esrc["value"]
        ordered_groups.append({"groupIndex": gi, "entries": entries})
    v["orderedGroups"] = ordered_groups
    v["byCondition"] = by_cond
    v["occurrencesByCondition"] = occurrences
    return v


def _costume_rules(ctx, ps, ps_idx, plants, binstr, meta):
    """Extract CostumePropertySheet + PRODUCTS.json costumes + LIVECONFIG seasonal layer + binary rules with _src."""
    hits = [i for i in ps_idx if ctx.chain_has(ps.objects[i].get("objclass"), CLS_COSTUME_SHEET)]
    meta["sheetSelection"][CLS_COSTUME_SHEET] = [ps.src(i) for i in hits]
    item_defaults = _schema_defaults_dict(ctx, CLS_COSTUME_ITEM, COSTUME_ITEM_KEYS)

    prod_pkg = ctx.pkg(F_PRODUCTS)
    products_by_cid = {}
    if prod_pkg is not None:
        for pidx in prod_pkg.entity_indexes():
            po = prod_pkg.objects[pidx]
            pod = po.get("objdata") if isinstance(po, dict) else None
            if not isinstance(pod, dict) or pod.get("ObjectType") != "costume":
                continue
            try:
                cid_val = int(str(pod.get("ObjectItem", "")).strip())
            except (TypeError, ValueError):
                continue
            if cid_val not in products_by_cid:
                products_by_cid[cid_val] = (prod_pkg, pidx, pod)

    bin_rules = {"_src": {}}
    if binstr is not None:
        for bkey, blit in (
            ("costumePrefix", "custom_"),
            ("customizableLayersField", "m_customizableLayers"),
            ("seasonalToggleKey", "SeasonalCostumes"),
            ("seasonalConfigField", "SeasonalCostumeLayers"),
            ("uiCostumeLayerKey", "CostumeLayer"),
            ("defaultCostumeType", "costumelayer"),
        ):
            bva = binstr.va_of(blit)
            if bva is not None:
                bin_rules[bkey] = blit
                bin_rules["_src"][bkey] = "bin:%s@0x%x" % (binstr.lib, bva)

    seasonal_val = None
    seasonal_src = None
    lv_pkg = ctx.pkg(F_LIVECONFIG)
    if lv_pkg is not None:
        lv_hits = [i for i in lv_pkg.entity_indexes() if ctx.chain_has(lv_pkg.objects[i].get("objclass"), CLS_LIVE_CONFIG)]
        meta["sheetSelection"][CLS_LIVE_CONFIG] = [lv_pkg.src(i) for i in lv_hits]
        if lv_hits:
            s_val, s_src, _why = ctx.value(lv_pkg, lv_hits[0], "SeasonalCostumeLayers")
            if s_src is not None:
                seasonal_val = s_val
                seasonal_src = s_src

    if not hits:
        return None, seasonal_val, seasonal_src

    idx = hits[0]
    o = ps.objects[idx]
    als = core.Package._aliases(o)
    out = {
        "id": als[0] if als else ps.ref(idx),
        "name": als[0] if als else ps.ref(idx),
        "objclass": o.get("objclass"),
        "ref": ps.src(idx),
        "itemDefaults": item_defaults,
        "binaryRules": bin_rules,
        "costumeList": [],
        "costumesByPlant": {},
        "layerNames": [],
        "_src": {},
    }
    if als:
        out["_src"]["id"] = out["_src"]["name"] = ps.src(idx, "aliases", 0)
    if seasonal_src is not None:
        out["seasonalCostumeLayers"] = seasonal_val
        out["_src"]["seasonalCostumeLayers"] = seasonal_src
    ctx.put_chain(out, "classChain", o.get("objclass"), ps.src(idx))

    raw_list, rl_src, _why_cl = ctx.value(ps, idx, "CostumeList")
    if rl_src is not None:
        out["rawCostumeList"] = raw_list
        out["_src"]["rawCostumeList"] = rl_src

    seen_global_layers = set()
    by_plant_low = {}
    for ci, item in enumerate(raw_list if isinstance(raw_list, list) else ()):
        norm = _normalize_extra_item(ctx, ps, idx, "CostumeList", ci, item, CLS_COSTUME_ITEM, COSTUME_ITEM_KEYS)
        cid = norm.get("costumeId")
        if isinstance(cid, int) and cid in products_by_cid:
            ppkg, pidx, pod = products_by_cid[cid]
            norm["productRef"] = ppkg.src(pidx)
            for pkey, pfield in (("productSku", "Sku"), ("priceGems", "PriceGems"), ("shortDescription", "LawnShortDescription")):
                if pfield in pod:
                    norm[pkey] = pod[pfield]
                    norm["_src"][pkey] = ppkg.src(pidx, "objdata", pfield)
        out["costumeList"].append(norm)
        ptn = norm.get("plantTypeName")
        if isinstance(ptn, str) and ptn:
            out["costumesByPlant"].setdefault(ptn, []).append(norm)
            by_plant_low.setdefault(ptn.lower(), []).append(norm)
        lnm = norm.get("layerName")
        if isinstance(lnm, str) and lnm and lnm not in seen_global_layers:
            seen_global_layers.add(lnm)
            out["layerNames"].append(lnm)

    for p in plants:
        pkey = (p.get("typeName") or p.get("id") or "").lower()
        plist = by_plant_low.get(pkey) or []
        if plist:
            p["costumes"] = [_copy_extra_item(x) for x in plist]
            layers_ord = []
            seen_pl = set()
            for x in plist:
                ln = x.get("layerName")
                if isinstance(ln, str) and ln and ln not in seen_pl:
                    seen_pl.add(ln)
                    layers_ord.append(ln)
            p["costumeLayers"] = layers_ord

    return out, seasonal_val, seasonal_src


def _seed_packet_rules(ctx, plants, binstr):
    """Binary and schema seed-packet cooldown & LastStand lock rules with verified provenance."""
    out = {"_src": {}}
    for key, cls, field in (
        ("defaultPacketCooldown", CLS_PLANT_PROPS_BASE, "PacketCooldown"),
        ("defaultStartingCooldown", CLS_PLANT_PROPS_BASE, "StartingCooldown"),
        ("defaultIsInstant", CLS_PLANT_PROPS_BASE, "IsInstant"),
        ("defaultIsConsumable", CLS_PLANT_PROPS_BASE, "IsConsumable"),
        ("defaultCooldownMultiplier", CLS_COOLDOWN_MOD, "CooldownMultiplier"),
    ):
        f = ctx.schema.field(cls, field)
        if ctx.schema.has_default(f):
            out[key] = f.get("default")
            out["_src"][key] = "schema:%s.%s" % (cls, field)

    plant_tns = {p.get("typeName") for p in plants if isinstance(p.get("typeName"), str)}
    skip_types = []
    if os.path.isfile(core.UI_DECOMP_PATH) and binstr is not None:
        with open(core.UI_DECOMP_PATH, "r", encoding="utf-8") as f:
            ui_classes = json.load(f)
        by_cls = {c.get("class"): c for c in ui_classes if isinstance(c, dict)}
        sb = by_cls.get(CLS_SEED_BANK_UI) or {}
        for s in sb.get("strings") or []:
            if isinstance(s, str) and s in plant_tns:
                va = binstr.va_of(s)
                if va is not None:
                    src = "bin:%s@0x%x" % (binstr.lib, va)
                    skip_types.append({"typeName": s, "_src": {"typeName": src}})
                    if "initialCooldownClearPlantType" not in out:
                        out["initialCooldownClearPlantType"] = s
                        out["_src"]["initialCooldownClearPlantType"] = src
        sp = by_cls.get(CLS_SEED_PACKET_UI) or {}
        for fval in sp.get("floats") or []:
            va = binstr.f32_va_of(fval)
            if va is not None and "missingPlantTypeFallbackCooldown" not in out:
                actual = binstr.f32_at(va)
                out["missingPlantTypeFallbackCooldown"] = actual
                out["_src"]["missingPlantTypeFallbackCooldown"] = "bin:%s@0x%x:f32" % (binstr.lib, va)
    out["initialCooldownClearPlants"] = skip_types
    return out


def _enum_list(ctx, enum_name):
    vals = ctx.schema.enum_values(enum_name)
    if vals is None:
        return None
    out = []
    for n, v in vals.items():
        s = "schemaenum:%s/%s" % (enum_name, core.esc(n))
        out.append({"id": n, "name": n, "value": v, "enum": enum_name, "_src": {"id": s, "name": s, "value": s + "#value"}})
    return out


def _music_types(ctx):
    """Distinct LevelDefinition.MusicType values of every OBB level file (first occurrence = provenance)."""
    levels_dir = os.path.join(core.OBB_PKG_DIR, "LEVELS")
    seen = {}
    files = sorted(glob.glob(os.path.join(levels_dir, "**", "*.json"), recursive=True))
    for fp in files:
        rel = os.path.relpath(fp, core.OBB_PKG_DIR).replace("\\", "/")
        with open(fp, "r", encoding="utf-8") as f:
            doc = json.load(f)
        objs = doc.get("objects") if isinstance(doc, dict) and isinstance(doc.get("objects"), list) else []
        counts = {}
        for o in objs:
            for al in core.Package._aliases(o):
                counts[al] = counts.get(al, 0) + 1
        for i, o in enumerate(objs):
            if not isinstance(o, dict) or not ctx.chain_has(o.get("objclass"), MUSIC_TYPE_FIELD[0]):
                continue
            od = o.get("objdata")
            if not isinstance(od, dict) or MUSIC_TYPE_FIELD[1] not in od:
                continue
            val = od[MUSIC_TYPE_FIELD[1]]
            ref = next((core.esc(a) for a in core.Package._aliases(o) if counts.get(a) == 1), "@%d" % i)
            if val not in seen:
                seen[val] = {"id": val, "name": val, "levelCount": 0,
                             "_src": {"id": "obb:%s#%s/objdata/%s" % (rel, ref, MUSIC_TYPE_FIELD[1])}}
                seen[val]["_src"]["name"] = seen[val]["_src"]["id"]
            seen[val]["levelCount"] += 1
    out = list(seen.values())
    f = ctx.schema.field(*MUSIC_TYPE_FIELD)
    if ctx.schema.has_default(f) and f.get("default") not in seen:
        s = "schema:%s.%s" % MUSIC_TYPE_FIELD
        out.insert(0, {"id": f.get("default"), "name": f.get("default"), "levelCount": 0, "_src": {"id": s, "name": s}})
    return out, len(files)


def _unreferenced(ctx):
    """Records of the embedded-record packages that no type record references (kept so every record is exported)."""
    out = {}
    for fn in EMBEDDED_FILES:
        pkg = ctx.pkg(fn)
        if pkg is None:
            continue
        done = ctx.embedded.get(fn, set())
        out[fn] = [ctx.entry(pkg, i) for i in pkg.entity_indexes() if i not in done]
    return out


# =========================================================================================== entry point
def build_full_catalog():
    t0 = time.time()
    ctx = _Ctx()
    meta = {"duplicateTypeNames": [], "sheetSelection": {}}
    strings = core.LawnStrings(ctx.pkg(F_LAWNSTRINGS))
    binstr = core.BinaryStrings("libPVZ2.so")
    fmt_objs = {}
    for formats in (PLANT_NAME_FORMATS, ZOMBIE_NAME_FORMATS, CREATURE_NAME_FORMATS):
        for _k, text in formats:
            fmt_objs[text] = core.KeyFormat(text, binstr)
    name_stats = {}

    armor_map, armor_by_index = _armor_map(ctx)
    powers = _dict_export(ctx, F_POWERS, id_from_typename=True)
    plants = _plants(ctx, strings, fmt_objs, name_stats, meta, binstr, powers_map=powers)
    zombies = _zombies(ctx, strings, fmt_objs, name_stats, armor_by_index)
    grid_items = _grid_items(ctx)
    projectiles = _dict_export(ctx, F_PROJECTILETYPES, "projectile", PROJECTILE_KEYS, PROJECTILE_EXTRA_KEYS)
    zombie_actions = _dict_export(ctx, F_ZOMBIEACTIONS)
    level_modules = _dict_export(ctx, F_LEVELMODULES)

    lm, lm_idx = ctx.records(F_LEVELMODULES)
    stages = _classified(ctx, lm, lm_idx, CLS_STAGE, "stage", STAGE_KEYS, STAGE_EXTRA_KEYS)
    jams = _classified(ctx, lm, lm_idx, CLS_STAGE, "jam", ())
    mowers = _classified(ctx, lm, lm_idx, CLS_MOWER, "mower", MOWER_KEYS)
    sun_droppers = _classified(ctx, lm, lm_idx, CLS_SUN_DROPPER, "sunDropper", SUN_DROPPER_KEYS)
    intros = _classified(ctx, lm, lm_idx, CLS_INTRO, "intro", INTRO_KEYS)
    loot = _classified(ctx, lm, lm_idx, CLS_LOOT, "loot", ())
    victory_outros = _classified(ctx, lm, lm_idx, CLS_VICTORY_OUTRO, "victoryOutro", VICTORY_OUTRO_KEYS)
    sun_bombs = _classified(ctx, lm, lm_idx, CLS_SUN_BOMB, "sunBomb", SUN_BOMB_KEYS)
    pirate_planks = _classified(ctx, lm, lm_idx, CLS_PIRATE_PLANK, "piratePlank", PIRATE_PLANK_KEYS)
    cooldown_mods = _classified(ctx, lm, lm_idx, CLS_COOLDOWN_MOD, "cooldownModifier", COOLDOWN_MOD_KEYS)

    ps, ps_idx = ctx.records(F_PROPERTYSHEETS)
    property_sheets = [ctx.entry(ps, i) for i in ps_idx]
    ctx.exported[F_PROPERTYSHEETS] = len(property_sheets)
    rules = {"_src": {}}
    _sheet_values(ctx, ps, ps_idx, CLS_GAME_SHEET, GAME_SHEET_KEYS, rules, meta)
    _sheet_values(ctx, ps, ps_idx, CLS_BOARD_SHEET, BOARD_SHEET_KEYS, rules, meta)
    # PVZLiveConfig is a separate package, not a PropertySheet. Export only
    # feature booleans needed by native wave difficulty selection.
    live_cfg, live_idx = ctx.records("LIVECONFIG.json")
    if live_cfg is not None:
        for idx in live_idx:
            obj = live_cfg.objects[idx]
            if obj.get("objclass") == "PVZLiveConfig":
                toggles = (obj.get("objdata") or {}).get("Toggles", [])
                rules["liveFeatureToggles"] = {t["Key"]: bool(t["Enabled"]) for t in toggles if t.get("Key") in ("DynamicDifficulty", "DynamicDifficultyNormalize") and isinstance(t.get("Enabled"), bool)}
                ctx.exported["LIVECONFIG.json"] = 1
                break
    rules["libProps"] = _lib_properties(ctx, ps, ps_idx, meta)
    rules["extraProps"] = _extra_properties(ctx, ps, ps_idx, plants, zombies, meta)
    rules["introModules"] = {v["id"]: v for v in intros}
    rules["victoryOutros"] = {v["id"]: v for v in victory_outros}
    rules["sunBombModules"] = {v["id"]: v for v in sun_bombs}
    rules["piratePlankModules"] = {v["id"]: v for v in pirate_planks}
    rules["cooldownModifierModules"] = {v["id"]: v for v in cooldown_mods}
    rules["speedConditions"] = _classified(ctx, ps, ps_idx, CLS_SPEED_CONDITIONS, "speedConditions", SPEED_CONDITIONS_KEYS)
    rules["zombieSpeedConditionsMap"] = _speed_conditions_map(ctx, ps, ps_idx, meta)
    rules["dinoPropertySheets"] = [e for e in property_sheets if e["classChain"] and CLS_DINOSAUR_SHEET in e["classChain"]]
    rules["levelPowerupSets"] = _classified(ctx, ps, ps_idx, CLS_LEVEL_POWERUP_SET, "levelPowerupSet", LEVEL_POWERUP_SET_KEYS)
    rules["plantBoostSheets"] = _classified(ctx, ps, ps_idx, CLS_PLANT_BOOST, "plantBoostSheet", PLANT_BOOST_KEYS)
    rules["seedPacketRules"] = _seed_packet_rules(ctx, plants, binstr)
    costume_sheet, seasonal_layers, seasonal_src = _costume_rules(ctx, ps, ps_idx, plants, binstr, meta)
    rules["costumePropertySheet"] = costume_sheet
    if seasonal_src is not None:
        rules["seasonalCostumeLayers"] = seasonal_layers
        rules["_src"]["seasonalCostumeLayers"] = seasonal_src
    binstr.release()

    extra = {}
    for key, fn in EXTRA_PACKAGES:
        if key == "creatureTypes":
            extra[key] = _list_export(ctx, fn, strings, fmt_objs, name_stats, CREATURE_NAME_FORMATS)
        else:
            extra[key] = _list_export(ctx, fn)

    dino_field = ctx.schema.field(*DINO_TYPE_FIELD)
    dino_enum = ((dino_field or {}).get("type") or {}).get("enum")
    dinos = _enum_list(ctx, dino_enum) if dino_enum else None
    music_types, level_files = _music_types(ctx)
    unreferenced = _unreferenced(ctx)

    catalog = {
        "plants": plants,
        "zombies": zombies,
        "gridItems": grid_items,
        "projectiles": projectiles,
        "armorMap": armor_map,
        "powers": powers,
        "zombieActions": zombie_actions,
        "levelModules": level_modules,
        "stages": stages,
        "jams": jams,
        "mowers": mowers,
        "sunDroppers": sun_droppers,
        "loot": loot,
        "propertySheets": property_sheets,
        "musicTypes": music_types,
        "dinos": dinos if dinos is not None else [],
        "conditions": _enum_list(ctx, ENUM_ZOMBIE_CONDITIONS) or [],
        "plantConditions": _enum_list(ctx, ENUM_PLANT_CONDITIONS) or [],
        "solsticeRules": rules,
        "strings": strings.table(),
        "unreferencedRecords": unreferenced,
    }
    catalog.update(extra)

    class_defaults = {}
    class_unknown = {}
    for cls in sorted(c for c in ctx.used_classes if isinstance(c, str)):
        fs = ctx.schema.fields(cls)
        if fs is None:
            continue
        d = {"_src": {}}
        for n, f in fs.items():
            if ctx.schema.has_default(f):
                d[n] = f.get("default")
                d["_src"][n] = "schema:%s.%s" % (cls, n)
            else:
                class_unknown.setdefault(cls, []).append(n)
        class_defaults[cls] = d
    # The WaveManagerProperties constructor (0x8ce71c) looks up the PROPERTYSHEETS object DefaultWaveManagerProperties
    # (name stored as UTF-32 at 0x1bb4fcc) and copies it over itself (sub_8d1038) before the level's own objdata is
    # read, so the mod's sheet holds the real defaults, not the values the constructor assigns first
    wave_defaults = class_defaults.get("WaveManagerProperties")
    if wave_defaults is not None and ps is not None:
        for i in ps_idx:
            if "DefaultWaveManagerProperties" in core.Package._aliases(ps.objects[i]):
                for n, v in (ps.objects[i].get("objdata") or {}).items():
                    wave_defaults[n] = v
                    wave_defaults["_src"][n] = ps.src(i, "objdata", n)
                break
    catalog["classDefaults"] = class_defaults

    pkg_reports = {}
    for fn in sorted(set(ctx.exported) | set(EMBEDDED_FILES) | {F_LAWNSTRINGS}):
        p = ctx.pkg(fn)
        if p is None:
            pkg_reports[fn] = {"missing": True}
            continue
        r = p.report()
        r["exportedEntries"] = ctx.exported.get(fn)
        if fn in EMBEDDED_FILES:
            r["embeddedInEntities"] = len(ctx.embedded.get(fn, ()))
            r["unreferencedRecords"] = len(unreferenced.get(fn, ()))
        pkg_reports[fn] = r
    catalog["catalogMeta"] = {
        "format": CATALOG_FORMAT,
        "generator": "sandbox/obb_catalog.py",
        "buildSeconds": None,
        "packagesDir": core.rel_path(core.OBB_PKG_DIR),
        "schema": {"path": core.rel_path(core.SCHEMA_PATH), "available": ctx.schema.available,
                   "format": (ctx.schema.doc or {}).get("format"), "stats": (ctx.schema.doc or {}).get("stats")},
        "commentRule": ctx.crule.rule,
        "commentRuleSource": ctx.crule_src,
        "provenanceGrammar": (core.__doc__ or "").strip(),
        "packages": pkg_reports,
        "levelFilesScanned": level_files,
        "nameRules": {
            "plant": [fmt_objs[t].describe("upper(PlantType.TypeName)") for _k, t in PLANT_NAME_FORMATS],
            "zombie": [fmt_objs[t].describe("upper(ZombieType.DisplayTypeName if set, else ZombieType.TypeName)") for _k, t in ZOMBIE_NAME_FORMATS],
            "creature": [fmt_objs[t].describe("upper(TypeName)") for _k, t in CREATURE_NAME_FORMATS],
            "lookupStats": name_stats,
            "stringsTable": strings.table_src(),
            "duplicateStringKeys": strings.duplicate_keys,
        },
        "classification": {
            "stages": CLS_STAGE, "jams": CLS_STAGE, "mowers": CLS_MOWER, "sunDroppers": CLS_SUN_DROPPER,
            "solsticeRules.libProps": CLS_LIB_PROPS, "solsticeRules.extraProps": CLS_EXTRA_PROPS,
            "solsticeRules.introModules": CLS_INTRO, "loot": CLS_LOOT, "solsticeRules.victoryOutros": CLS_VICTORY_OUTRO,
            "solsticeRules.sunBombModules": CLS_SUN_BOMB, "solsticeRules.piratePlankModules": CLS_PIRATE_PLANK,
            "solsticeRules.cooldownModifierModules": CLS_COOLDOWN_MOD,
            "solsticeRules.speedConditions": CLS_SPEED_CONDITIONS,
            "solsticeRules.zombieSpeedConditionsMap": CLS_SPEED_CONDITIONS,
            "solsticeRules.dinoPropertySheets": CLS_DINOSAUR_SHEET,
            "solsticeRules.levelPowerupSets": CLS_LEVEL_POWERUP_SET,
            "solsticeRules.plantBoostSheets": CLS_PLANT_BOOST,
            "solsticeRules.costumePropertySheet": CLS_COSTUME_SHEET,
            "solsticeRules.seasonalCostumeLayers": CLS_LIVE_CONFIG,
            "zombies[].flags": {k: b for k, b in ZOMBIE_CLASS_FLAGS},
            "dinos": "enum of %s.%s (%s)" % (DINO_TYPE_FIELD[0], DINO_TYPE_FIELD[1], dino_enum),
            "conditions": ENUM_ZOMBIE_CONDITIONS, "plantConditions": ENUM_PLANT_CONDITIONS,
            "musicTypes": "distinct %s.%s values of the OBB level files" % MUSIC_TYPE_FIELD,
        },
        "sheetSelection": meta["sheetSelection"],
        "duplicateTypeNames": meta["duplicateTypeNames"],
        "missingClassChains": ctx.missing_chains,
        "objclassesNotInBinary": sorted(c for c in ctx.used_classes if c in ctx.schema.not_in_binary),
        "unresolvedValues": ctx.unresolved_values,
        "unresolvedRefs": ctx.unresolved_refs,
        "flatKeysAbsentFromClass": ctx.flat_misses,
        "classDefaultsUnknown": class_unknown,
    }
    catalog["extSets"] = core.DomainAliasSets(ctx.pkgs)
    catalog["catalogMeta"]["buildSeconds"] = round(time.time() - t0, 3)
    return catalog


MINIGAMES_DIR = os.path.join(os.path.dirname(os.path.abspath(__file__)), "minigames")  # levels that ship with the editor


def list_available_levels():
    ws_levels = []
    for fp in sorted(glob.glob(os.path.join(ROOT_DIR, "*.json"))):
        bn = os.path.basename(fp)
        if bn.lower() in ("install.json", "payload.json"):  # an installed copy's own records, not levels
            continue
        rel = os.path.relpath(fp, ROOT_DIR).replace("\\", "/")
        ws_levels.append({"path": rel, "name": bn, "size": os.path.getsize(fp)})

    obb_levels_dir = os.path.join(OBB_PKG_DIR, "LEVELS")
    obb_levels = []
    if os.path.isdir(obb_levels_dir):
        for fp in sorted(glob.glob(os.path.join(obb_levels_dir, "**", "*.json"), recursive=True)):
            rel = os.path.relpath(fp, obb_levels_dir).replace("\\", "/")
            obb_levels.append({"path": rel, "name": rel[:-5]})

    minigames = [{"path": os.path.basename(fp), "name": os.path.basename(fp)[:-5], "size": os.path.getsize(fp)}
                 for fp in sorted(glob.glob(os.path.join(MINIGAMES_DIR, "*.json")))]
    return {"workspace": ws_levels, "obb": obb_levels, "minigame": minigames}


if __name__ == "__main__":
    cat = build_full_catalog()
    cat.pop("extSets")
    m = cat["catalogMeta"]
    unresolved = len(m["unresolvedValues"]) + len(m["unresolvedRefs"])
    print("catalog: %d plants, %d zombies, %d grid items, %d stages in %.2fs" % (
        len(cat["plants"]), len(cat["zombies"]), len(cat["gridItems"]), len(cat["stages"]), m["buildSeconds"]))
    print("PIPELINE_REPORT " + json.dumps({"step": "obb_catalog", "ok": True, "dropped": 0, "unresolved": unresolved,
                                           "warnings": ["%d objclasses not in binary" % len(m["objclassesNotInBinary"])]}))
