# Plan for Gemini: everything left, campaign 20261219-083649

One campaign holds every class that is still not ported: 327 classes in 24 waves of up to 14 batches.

| kind | classes |
|---|---|
| anim rigs | 208 |
| grid items | 44 |
| board / core (collectables, mower, dinosaurs, particles, effects, HeroesStage) | 43 |
| zombie actions | 30 |
| zombies | 1 |
| projectiles | 1 |

Base: master `1ea875a`. It has board/core wave 1 (the 14 stages) and projectile / grid wave 1 (12 batches) applied.

This campaign replaces the unsent waves of the older campaigns: 20261218-235900 waves 2-22 and 20261219-045940 waves
2-5. Their zips are superseded; do not send them.

## Order

| wave | classes |
|---|---|
| w01 | ZombieGeneralZmech, HelpdeskLaptopProjectile, GridItemVase, GridItemProtectorShield, GridItemProtectorShieldSegment, GridItemZombiePortal, GridItemGravestone, GridItemCrater, GridItemZombiePotion, GridItemScoreTile, GridItemBoostTile, GridItemPowerTile, GridItemButter, GridItemGoldTile |
| w02 | GridItemSap, GridItemBombegranateSeeds, GridItemDusklobberFlower, GridItemLava, GridItemLilyPad, GridItemOil, GridItemWhackPuddle, GridItemWisp, PoisonGridItem, GridItemProjectileTrap, GridItemGravestonePlantOnDestruction, GridItemEntityTargeting, GridItemGravestoneZombieTimeSpawner, GridItemGravestoneZombieOnDestruction |
| w03 | GridItemGridRegionAreaOfEffectTrap, GridItemSliderTile, GridItemDestroyable, GridItemCraterTimed, GridItemGravestonePlantfoodOnDestruction, GridItemGravestoneSunOnDestruction, ZombossIceAgeGlacierBlock, GridItemBackpack, GridItemSpeaker, GridItemSurfboard, GridItemTent, GridItem_HealerStaff, GridItemZombieConditionTarget, GridItemPlantConditionTarget |
| w04 | GridItemSpeakerZomboss, GridItemEightiesArcadeCabinet, GridItemInfinutShieldSegment, Sauced_GridItemPlantConditionTarget, ZombossSpawnActionDefinition, ZombieDropActionDefinition, ZombossFireActionDefinition, ZombossSummonActionDefinition, ZombieDropZombiesOnBoardActionDefinition, ZombossRushActionDefinition, ZombiePlayAnimationActionDefinition, ZombossWalkActionDefinition, ZombossDropZombieActionDefinition, ZombossImpCannonActionDefinition |
| w05 | ZombossDarkLobFireballsActionDefinition, ZombossDinoLaserActionDefinition, ZombossDropSandbagActionDefinition, ZombossEightiesDropSpeakerActionDefinition, ZombossEightiesFireSpeakerRayActionDefinition, ZombossDarkFireBreathActionDefinition, ZombieWalkActionDefinition, ZombossFanPullActionDefinition, ZombossSharkMinionAttackActionDefinition, ZombossCoverUpActionDefinition, ZombossFreezingWindRowActionDefinition, ZombossHelmLostActionDefinition, ZombossJumpActionDefinition, ZombossSpawnGlacierColumnActionDefinition |
| w06 | ZombossBeachDiveActionDefinition, ZombossEightiesSwapJamActionDefinition, ZombossSpawnDinoActionDefinition, ZombossDinoWalkActionDefinition, ZombieOrbitalStrikeActionDefinition, ZombossDarkWalkActionDefinition, ZombieAnimRig_Basic, ZombieAnimRig_GeneralBase, ZombieAnimRig_Gargantuar, ZombieAnimRig_ZombossMech, ZombieAnimRig_Camel, ZombieAnimRig_HamsterBall, ZombieWithPushingActionAnimRig, ZombieAnimRig_LostCityBug |
| w07 | PlantAnimRig_ZoybeanPod, ZombieAnimRig_RomanHealer, ZombieAnimRig_Chicken, PlantAnimRig_Empowermint, PlantAnimRig_Sunflower, ZombieAnimRig_Newspaper, PlantAnimRig_MagnifyingGrass, ZombieAnimRig_FutureJetpack, ZombieAnimRig_Seagull, ZombieAnimRig_CrystalSkull, ZombieAnimRig_Hunter, ZombieAnimRig_Swashbuckler, PlantAnimRig_PotatoMine, ZombieAnimRig_ChickenFarmer |
| w08 | ZombieAnimRig_DarkWizard, ZombieAnimRig_Dodo, ZombieAnimRig_PirateBarrel, PlantAnimRig_Cactus, PlantAnimRig_Tumbleweed, ZombieAnimRig_BeachFisherman, ZombieAnimRig_DarkJuggler, ZombieAnimRig_Explorer, ZombieAnimRig_Hero, ZombieAnimRig_ModernAllStar, ZombieAnimRig_ModernBalloon, ZombieAnimRig_Sarcophagus, ZombieAnimRig_TreasureYeti, ZombieAnimRig_EightiesGlitter |
| w09 | ZombieAnimRig_Parrot, ZombieAnimRig_PirateBarrelPusher, ZombieAnimRig_PirateCannon, ZombieAnimRig_Ra, PlantAnimRig_CoconutCannon, PlantAnimRig_RedStinger, ZombieAnimRig_Bull, ZombieAnimRig_Consultant, ZombieAnimRig_EightiesBreakDancer, ZombieAnimRig_EightiesMC, ZombieAnimRig_EightiesPunk, ZombieAnimRig_LostCityJane, ZombieAnimRig_LostCityLostPilot, ZombieAnimRig_Piano |
| w10 | ZombieAnimRig_Prospector, PlantAnimRig_Boingsetta, PlantAnimRig_Bonkchoy, PlantAnimRig_CeleryStalker, PlantAnimRig_ChardGuard, PlantAnimRig_Chomper, PlantAnimRig_EscapeRoot, PlantAnimRig_Fumeshroom, PlantAnimRig_HollyBarrierLeaf, PlantAnimRig_HomingThistle, PlantAnimRig_Kernelpult, PlantAnimRig_KiwiBeast, PlantAnimRig_MissileToe, PlantAnimRig_Parsnip |
| w11 | PlantAnimRig_Puffshroom, PlantAnimRig_Sapfling, PlantAnimRig_ShadowShroom, PlantAnimRig_Stallia, PlantAnimRig_SweetPotato, PlantAnimRig_Torchwood, PlantAnimRig_WitchHazel, ZombieAnimRig_BeachSnorkel, ZombieAnimRig_DarkKing, ZombieAnimRig_EightiesBoombox, ZombieAnimRig_ImpPorter, ZombieAnimRig_PirateCaptain, ZombieAnimRig_TombRaiser, ZombieAnimRig_Zcorp_Racer |
| w12 | PlantAnimRig_Aloe, PlantAnimRig_Banana, PlantAnimRig_Blover, PlantAnimRig_BowlingBulb, PlantAnimRig_BrambleBush, PlantAnimRig_Buttercup, PlantAnimRig_Caulipower, PlantAnimRig_Citron, PlantAnimRig_Dandelion, PlantAnimRig_Dartichoke, PlantAnimRig_ElectricBlueberry, PlantAnimRig_ElectricCurrant, PlantAnimRig_Electricitea, PlantAnimRig_Endurian |
| w13 | PlantAnimRig_FirePeashooter, PlantAnimRig_Garlic, PlantAnimRig_GhostPepper, PlantAnimRig_GraveBuster, PlantAnimRig_Grimrose, PlantAnimRig_HeadbutterLettuce, PlantAnimRig_HollyKnight, PlantAnimRig_Holonut, PlantAnimRig_HotPotato, PlantAnimRig_HypnoShroom, PlantAnimRig_IceBloom, PlantAnimRig_Imitater, PlantAnimRig_LaserBean, PlantAnimRig_LavaGuava |
| w14 | PlantAnimRig_Magnetshroom, PlantAnimRig_Nightshade, PlantAnimRig_Noctarine, PlantAnimRig_NoctarineCloud, PlantAnimRig_OlivePit, PlantAnimRig_Peanut, PlantAnimRig_Peapod, PlantAnimRig_PowerVine, PlantAnimRig_Pvine, PlantAnimRig_Reincarnation, PlantAnimRig_ShineVine, PlantAnimRig_SnapPea, PlantAnimRig_Spikerock, PlantAnimRig_Springbean |
| w15 | PlantAnimRig_StickybombRice, PlantAnimRig_Strawburst, PlantAnimRig_Sunpod, PlantAnimRig_TangleKelp, PlantAnimRig_TigerGrass, PlantAnimRig_Toadstool, PlantAnimRig_Turkeypult, PlantAnimRig_Ultomato, PlantIdleAwareAnimRig, ZombieAnimRig_FireBreather, ZombieAnimRig_Monkey, ZombieAnimRig_StiltWalker, ZombieAnimRig_Tutorial, ZombieAnimRig_GeneralCaesar |
| w16 | ZombieAnimRig_Imp, ZombieAnimRig_GeneralTreadmill, ZombieAnimRig_Mech, ZombieAnimRig_Troglobite, ZombieAnimRig_BeachBasic, ZombieAnimRig_LostCityBasic, ZombieAnimRig_DinoBasic, ZombieAnimRig_EgyptBasic, ZombieAnimRig_IceAgeBasic, ZombieAnimRig_EightiesBasic, ZombieAnimRig_FutureBasic, ZombieAnimRig_DarkBasic, ZombieAnimRig_CowboyBasic, ZombieAnimRig_PirateBasic |
| w17 | ZombieAnimRig_Poncho, ZombieAnimRig_CakeTank, ZombieAnimRig_ZombossMech_Pirate, ZombieAnimRig_GeneralZmech, ZombieAnimRig_ZombossMech_IceAge, ZombieAnimRig_RomanBasic, ZombieAnimRig_ZombossMech_Future, ZombieAnimRig_ZombossMech_Cowboy, ZombieAnimRig_ZombossMech_Dark, ZombieAnimRig_ZombossMech_Dino, ZombieAnimRig_ZombossMech_Eighties, ZombieAnimRig_ZombossMech_LostCity, PlantAnimRig_Wallnut, ZombieAnimRig_ZCorpBasic |
| w18 | ZombieAnimRig_ZombossMech_Beach, ZombieAnimRig_BeachSurfer, ZombieAnimRig_CowboyFlag, ZombieAnimRig_DarkFlag, ZombieAnimRig_EgyptFlag, ZombieAnimRig_LostCityExcavator, ZombieAnimRig_PirateFlag, ZombieAnimRig_Weasel, ZombieAnimRig_ZCorpFem, PlantAnimRig_ExplodeONut, PlantAnimRig_ExplodeOVine, PlantAnimRig_HotDate, PlantAnimRig_Tallnut, ZombieAnimRig_BeachFlag |
| w19 | ZombieAnimRig_EightiesArcade, ZombieAnimRig_RelicHunter, ZombieAnimRig_RomanShield, ZombieAnimRig_WeaselHoarder, PlantAnimRig_Blockoli, PlantAnimRig_Sunshroom, PlantAnimRig_WasabiWhip, ZombieAnimRig_CarnieGrinderhead, ZombieAnimRig_Dove, ZombieAnimRig_TigerGrassTiger, ZombieAnimRig_ZCorpGargantuar, ZombieAnimRig_ZCorpHelpdesk, ZombieAnimRig_ConeMech, ZombieAnimRig_CarnieImpTwins |
| w20 | ZombieAnimRig_FutureImp, ZombieAnimRig_ModernSuperfanImp, ZombieAnimRig_DinoBully, ZombieAnimRig_DarkImp, ZombieAnimRig_FutureProtector, ZombieAnimRig_TutorialSpring, ZombieAnimRig_TutorialSummer, ZombieAnimRig_ZombossMech_Circus, ZombieAnimRig_BullRider, ZombieAnimRig_DiscoMech, ZombieAnimRig_FootballMech, ZombieAnimRig_Octopus, ZombieAnimRig_RomanImp, ZombieAnimRig_TutorialBirthday |
| w21 | ZombieAnimRig_Medusa, ZombieAnimRig_ZCorpImp, ZombieAnimRig_ZcorpRacerZombie, ZombieAnimRig_SummerImp, Collectable, LawnMower, RayEntity, Creature, GridSquareCoveringFlame, ZombieParticle, SharkMinion, CloudBase, ElectricBoltEffect, HeroesStage |
| w22 | GridSquareElectricCurrantGlowPiece, GridSquareMoonFlowerGlow, StickybombBomb, AnimatePuffballBurst, FlyingFireball, GridSquareElectricCurrantFencePiece, HighTideSign, ZombossRocket, CollectableWorldKey, Dinosaur, CollectablePowerup, CollectableSun, CollectableCoin, LightningBolt |
| w23 | CollectableSeedPacket, CollectableGem, CollectablePresent, LightningCloud, BlueberryZapCloud, CollectableCoinFake, CollectableLawnMower, CollectablePlantfood, CollectableSprout, GridSquareFlamethrower, GridSquareLaser, DinosaurAnkylosaurus, DinosaurPterodactyl, DinosaurRaptor |
| w24 | DinosaurStegosaurus, DinosaurTyrannosaurus, CollectableSeedPacketPlantable, CollectableSeedPacketXP, CollectableSunBomb |

**Do every wave in one session, in order.** For each wave the coordinator follows that wave's MASTER_PROMPT.md: one
subagent per batch (never more than 14 at a time). When a wave is done, it starts the next wave's subagents, without
stopping or asking. It returns ONE zip with a folder per wave, named like the wave (e.g.
`20261219-083649-w02/b01/...`), or several zips of complete wave folders if one is too large.

The user drops the returned zip(s) on `VERIFY_APPLY_ALL_WAVES.bat`. It gates each wave in order, applies the PASS
batches, runs the regression specs and commits the wave. A failing regression restores that wave and stops. All waves
were packed from the same master, so a batch whose EDITS text an earlier wave changed fails SCOPE. Those batches are
re-planned at the end with `batch_ctl.py plan --classes ...`.

Wave 1 came back 0/14 (scenario mistakes, see the rules below) and is in this zip again; this zip holds waves 1 to 24.

## Rules that changed since the last campaigns (also in every MASTER_PROMPT.md)

- **libSnowie citations are accepted.** Cite the replacement the pack lists under "libSnowie OVERRIDES" as
  `libSnowie sub_XXXX`, in CLAIMS, REPORT.md and code. Earlier gates wrongly rejected them; that is fixed.
- **Stages.** A scenario can run on a stage: `"stage": "<LEVELMODULES alias>"` (e.g. `EgyptStage`, `PirateStage`).
  On a pirate deck, `"plank_rows": [1, 2, 3]` lays planks; rows without planks drop zombies into the sea. Never list a
  stage slot "unreached" because the scenario ran the tutorial stage.
- **Board entities** can be watched directly: `watch_dino`, `watch_mower`, `watch_collectable` (ops `collect`,
  `spawn_dino`).
- **Timing.** A basic zombie walks about 0.16-0.18 cells per second, and the gate re-runs every scenario. Give
  `seconds` = (distance / 0.16) + 4 s at least. To assert walk then eat, start the zombie 1.5 to 2 cells away (closer
  than about 0.6 cells it bites at once). GridItemVase / GridItemRailcart failed one run each because their zombie
  arrived in the last second; campaign wave 1 failed 0/14 partly because zombies started too close.
- **Events after t = 0 only.** Plants, grid items and zombies the setup lists are already on the board: they fire no
  plant_added / grid_added / zombie_spawned. Spawn with an op (spawn_grid at 0.2 s) to assert a spawn.
  plant_damaged counts every bite too: use a lower bound ([1, null]) when a zombie eats that plant.
- **"Unreached" only when the C++ itself never reaches the slot**, or when the sandbox has no such feature (cite
  why). A method that the live code could call once wired is not unreached: wire it through EDITS.

## Notes per class (from the gates so far)

- **HelpdeskLaptopProjectile:** `onFlightComplete` was never called (DEAD_CODE). Wire it where the laptop lands.
- **FishHookProjectile** (already applied): the live Fisherman does not create this projectile yet. Wiring it is
  welcome if a batch touches the Fisherman's hook (ZombieBeachFisherman).
- **Board / core** (kind boardCore): see the "HOW A BOARD / CORE MODULE IS REACHED" notes in those packs. Entities
  are promoted to their C++ class; effects without a board list are promoted at their creation site with
  `RtClassRegistry.promoteToClass`.
- **Anim rigs:** `static clipGetterSlots` methods are asked first by PopAnimRig._collectSlotClips; slots that play an
  animation are reached through `this.m_animRig.<method>(...)` calls added at the C++ call sites.

## Not in this campaign

- **CollectableMint, CollectableSeasonCrown, CollectableTicket.** No COLLECTABLETYPES.json entry of the mod uses them.
- **Board itself and the draw order.** Task B was delivered (board_draw_order.md, 22 proposed edits) and waits for
  review.
- **Zombie / plant classes already complete.** PlantEscapeRoot, PlantJalapeno, ZombieDarkWizard,
  ZombieFutureProtector, ZombieHamsterBall and ZombieZombossMech_Beach came in with the merged Gemini tree.
