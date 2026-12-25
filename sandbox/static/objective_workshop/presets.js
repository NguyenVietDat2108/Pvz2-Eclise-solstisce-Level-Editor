/* The ready-made custom objects of ELM 10.3 ("Preprepared custom code", Waves sheet notes), copied value for value.
 * ELM users add them to a level and name them "doublewave@", "trigger@" and so on. */

const SCALED = () => [{ Arg1: 1.3, Arg2: 0.05, Formula: "standard", Key: "Hitpoints" }, { Arg1: 1.1, Arg2: 0.05, Formula: "standard", Key: "EatDPS" }, { Formula: "constant", Key: "Speed" }, { Arg1: 1.2, Arg2: 0.05, Formula: "standard", Key: "WavePointCost" }];
const STATS = () => [{ Type: "toughness", Value: "toughness1" }, { Type: "speed", Value: "speed1" }];

export const ZOMBIE_PRESETS = [
  {
    id: "trigger", name: ["Zombie mồi (kích bẫy)", "Dummy trigger zombie"],
    use: ["Chết ngay sau khi ra sân, dùng để kích gạch bẫy đúng một lần.", "Dies right after it appears; used to set off a trap tile once."],
    lane: null,
    objects: () => [
      { aliases: ["trigger"], objclass: "ZombieType", objdata: { TypeName: "mummy", ZombieClass: "ZombieBasic", Properties: "RTID(TriggerProps@CurrentLevel)", ResourceGroups: ["ZombieEgyptBasicGroup"], AudioGroups: [], AnimRigClass: "ZombieAnimRig_EgyptBasic", PopAnim: "POPANIM_ZOMBIE_ZOMBIE_EGYPT_BASIC", HomeWorld: "egypt", IsBasicZombie: true } },
      { aliases: ["TriggerProps"], objclass: "ZombiePropertySheet", objdata: { Hitpoints: 1, TimeToKillInSeconds: 0.001, Speed: 1, SpeedVariance: 0, EatDPS: 0, SkipHeadDropState: true, CanTriggerZombieWin: false, CanSurrender: true, CanSpawnPlantFood: false, CanBePlantTossedStrong: true, CanBePlantTossedWeak: true, ChillInsteadOfFreeze: false, ArtCenter: { x: 99990, y: 125 }, AttackRect: { mHeight: 65, mWidth: 10, mX: 15, mY: 9999 }, HitRect: { mHeight: 80, mWidth: 28, mX: 10, mY: 10 }, ShadowOffset: { x: 5, y: 9999, z: 1.4 }, ScoreOverride: 10, Cost: 150, GroundTrackName: "", ScaledProps: SCALED(), WavePointCost: 100, Weight: 1000, ZombieStats: STATS() } },
    ],
  },
  {
    id: "doublewave", name: ["Double Wave", "Double Wave"],
    use: ["Theo ELM: thêm vào một đợt ở hàng 3 (L3).", "ELM: add it to a wave in lane 3."],
    lane: 3,
    objects: () => [
      { aliases: ["doublewave"], objclass: "ZombieType", objdata: { TypeName: "tutorial", ZombieClass: "ZombieFutureJetpack", Properties: "RTID(DoubleWaveProps@CurrentLevel)", ResourceGroups: ["ZombieFutureJetpackGroup"], AudioGroups: [], AnimRigClass: "ZombieAnimRig_FutureJetpack", PopAnim: "POPANIM_ZOMBIE_ZOMBIE_FUTURE_JETPACK_BASIC", HomeWorld: "future" } },
      { aliases: ["DoubleWaveProps"], objclass: "ZombieFutureJetpackProps", objdata: { GridExtents: { mX: 0, mY: 0 }, ArtCenter: { x: 10000, y: 10000 }, AttackRect: { mHeight: 0, mWidth: 0, mX: 0, mY: 10000 }, CanSpawnPlantFood: false, CanTriggerZombieWin: false, CanSurrender: true, Cost: 150, EatDPS: 100, GroundTrackName: "ground_swatch", HitRect: { mHeight: 0, mWidth: 0, mX: 1500, mY: 10 }, Hitpoints: 96000000, ShadowOffset: { x: 0, y: 0, z: 20 }, Speed: 80, SpeedVariance: 0, ArtScale: 1.0, WavePointCost: 10000000, Weight: 4000 } },
    ],
  },
  {
    id: "deathbringer", name: ["Thua ngay", "Instant loss zombie"],
    use: ["Vừa ra là thua màn (dùng làm luật thua riêng).", "The level is lost as soon as it appears (for your own losing rules)."],
    lane: null,
    objects: () => [
      { aliases: ["deathbringer"], objclass: "ZombieType", objdata: { TypeName: "tutorial", ZombieClass: "ZombieBasic", Properties: "RTID(DeathBringerProps@CurrentLevel)", ResourceGroups: ["ZombieTutorialGroup"], AudioGroups: [], AnimRigClass: "ZombieAnimRig_Tutorial", PopAnim: "POPANIM_ZOMBIE_ZOMBIE_TUTORIAL", HomeWorld: "modern", IsBasicZombie: true } },
      { aliases: ["DeathBringerProps"], objclass: "ZombiePropertySheet", objdata: { CanTriggerZombieWin: true, CanSurrender: false, ArtCenter: { x: 9099, y: 12599 }, AttackRect: { mHeight: 0, mWidth: 0, mX: 9999, mY: 9999 }, CanSpawnPlantFood: false, Cost: 150, EatDPS: 10000, GroundTrackName: "ground_swatch", HitRect: { mHeight: 80, mWidth: 20, mX: 5, mY: 999 }, Hitpoints: 9999999, ScaledProps: SCALED(), ShadowOffset: { x: 0, y: 9999, z: 0 }, Speed: 50, SpeedVariance: 0, ArtScale: 1.0, ScoreOverride: 10, WavePointCost: 100, Weight: 1000, ZombieStats: STATS() } },
    ],
  },
  {
    id: "darken", name: ["Làm tối màn", "Darken level"],
    use: ["Thả ra để làm tối màn chơi.", "Spawn it to darken the level."],
    lane: null,
    objects: () => [
      { aliases: ["darken"], objclass: "ZombieType", objdata: { TypeName: "tutorial", ZombieClass: "ZombieModernBalloon", Properties: "RTID(DarkenProps@CurrentLevel)", ResourceGroups: ["ZombieModernBalloonGroup", "ZombieLostCityBasicGroup", "ZombieLostCityBugEffectsGroup"], AudioGroups: [], AnimRigClass: "ZombieAnimRig_ModernBalloon", PopAnim: "POPANIM_ZOMBIE_ZOMBIE_MODERN_BALLOON", HomeWorld: "modern", Placeable: true } },
      { aliases: ["DarkenProps"], objclass: "ZombiePropertySheet", objdata: { ArmDropFraction: -1, ArtCenter: { x: -300, y: -300 }, AttackRect: { mHeight: 0, mWidth: 20, mX: 15, mY: 0 }, CanSpawnPlantFood: false, CanBeFlicked: false, CanSurrender: true, CanBePlantTossedStrong: false, CanBePlantTossedWeak: false, ChillInsteadOfFreeze: true, CanTriggerZombieWin: false, Cost: 150, DamageAmountWhichAlsoKillsBasic: 10000, DamageFraction: 0.5, EatDPS: 0, GroundTrackName: "ground_swatch", HeadDropFraction: -1, HitRect: { mHeight: 0, mWidth: 0, mX: 500, mY: 0 }, Hitpoints: 10, NormalDeathWhenMowed: true, PlantsWhichAlsoKillBasic: { List: [], ListType: "whitelist" }, ShadowOffset: { x: -78, y: 78, z: 78 }, Speed: 0, SpeedVariance: 0, ArtScale: 1.0, WavePointCost: 400, Weight: 3000, ZombieArmorProps: ["RTID(BalloonDefault@ArmorTypes)"] } },
    ],
  },
];

export const GRID_PRESETS = [
  {
    id: "traptile_1", name: ["Gạch bẫy bắn đạn", "Projectile trap tile"],
    use: ["Zombie bước lên thì bắn HealthSpell, 8 giây mới bắn lại. ELM: kích bằng zombie mồi (trigger@).", "Fires HealthSpell when a zombie steps on it, again after 8 s. ELM: set it off with the dummy zombie (trigger@)."],
    objects: () => [
      { aliases: ["traptile_1"], objclass: "GridItemType", objdata: { TypeName: "traptile_1", GridItemClass: "GridItemProjectileTrap", Properties: "RTID(TrapTileProps_1@CurrentLevel)", ResourceGroups: ["ZombieBeachOctopusGroup", "ZombieLostCityZombossGroup", "BoulderTrapTileGroup", "ZombieIceAgeHunterGroup", "IceAgeFrostWindGroup", "FrostbiteIceBlockPlantGroup", "FrostbiteIceBlockZombieGroup"] } },
      { aliases: ["TrapTileProps_1"], objclass: "GridItemProjectileTrapProps", objdata: { Height: "ground", PopAnim: "POPANIM_BACKGROUNDS_BOULDERTILE", PopAnimRenderOffset: { x: 96, y: 139 }, PopAnimRigClass: "EffectAnimRig_SwitchTile", ProjectileFireOriginOffset: { x: 0, y: 0, z: 1.0 }, ProjectileTypeToSpawn: "RTID(HealthSpell@CurrentLevel)", TileBaseAnimation: "bouldertile", TimeBetweenTriggersInSeconds: 8.0, TriggerRect: { mHeight: 60, mWidth: 40, mX: -20, mY: -110 }, TriggeringEntityTypes: ["zombie"] } },
      { aliases: ["HealthSpell"], objclass: "ProjectilePropertySheet", objdata: { BaseDamage: 5.0, SplashDamage: 5.0, SplashRadius: 8000.0, ShakeBoardOnSplash: true, DiesOnImpact: true, HasShadow: false, DamageFlags: ["shooter"], Conditions: [{ Condition: "potiontoughness2", Duration: { Min: 30.0, Max: 33.0 } }], CollisionFlags: ["ground", "griditems", "ground_zombies", "off_ground_zombies"], InitialVelocity: [{ Min: 0, Max: 0 }, { Min: 0, Max: 0 }, { Min: -500.0, Max: -600.0 }], InitialScale: { Min: 0.95, Max: 1.05 }, CollisionRect: { mX: -15.0, mY: -15.0, mWidth: 30.0, mHeight: 30.0 }, ImpactOffset: [{ Min: 0, Max: 0 }, { Min: 0, Max: 0 }] } },
    ],
  },
  {
    id: "entity_targeting_1", name: ["Trụ tác động theo vùng", "Entity targeting object"],
    use: ["Mỗi giây gây 100 sát thương và làm lạnh mọi thứ trong vùng 3 ô (đổi được trong JSON).", "Every second deals 100 damage and chills everything in a 3 tile area (editable in the JSON)."],
    objects: () => [
      { aliases: ["entity_targeting_1"], objclass: "GridItemType", objdata: { TypeName: "entity_targeting_1", GridItemClass: "GridItemEntityTargeting", ResourceGroups: ["Egypt_Gravestone", "Tutorial_Gravestone", "Pirate_Gravestone", "Cowboy_Gravestone", "Future_Gravestone", "Tombstone_Dark_Base", "Tombstone_Dark_Sun", "Tombstone_Dark_Plantfood", "Tombstone_Dark_Effects", "BonePile"], Properties: "RTID(GridItemEntityTargeting_1@CurrentLevel)" } },
      { aliases: ["GridItemEntityTargeting_1"], objclass: "GridItemEntityTargetingProps", objdata: { ArtCenter: { x: 98, y: 127 }, Height: "tall", HitRectOffsetWidth: -30, HitRectOffsetX: 15, Hitpoints: 1000, Actions: [{ Type: "damage", "#Types": "damage, healing", TargetArea: "rect", "#TargetAreaTypes": "rect, lane, board, circle", EntitiesToAffect: ["plant", "zombie", "griditem"], TeamsToAffect: ["zombies", "plants"], Damage: 100.0, SecondsBetweenEffects: 1.0, RangeInGridSquares: 3, ZConditions: [{ Condition: "chill", Duration: { Min: 1.0, Max: 1.0 } }], PConditions: [{ Condition: "chill", Duration: { Min: 1.0, Max: 1.0 } }], GConditions: [{ Condition: "chill", Duration: { Min: 1.0, Max: 1.0 } }] }], PlantingRestrictions: { BlockedPlantingReason: "PLANTING_NOT_ON_HEALER_STAFF", List: [], ListType: "excludelist" }, Teams: ["zombies", "plants", "everything"], PopAnim: "POPANIM_GRAVESTONES_TUTORIAL_GRAVESTONE", Regenerates: false, ScaledProps: [{ Arg1: 1.3, Arg2: 0.05, Formula: "standard", Key: "Hitpoints" }] } },
    ],
  },
];
