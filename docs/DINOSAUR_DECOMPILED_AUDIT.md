# Dinosaur decompiled / OBB audit

Sources: `sandbox/decompiled_mjs/libPVZ2/boardAndCore/Dinosaur*.mjs`, `.../animRigs/DinosaurAnimRig_*.mjs`, `.../zombies/ZombieDinoBasic.mjs`, and OBB PROPERTYSHEETS objdata (DinoRaptor, DinoStego, DinoPtero, DinoTyrannosaurus, DinoAnkylo).

## OBB property facts (authoritative values)

| Species | Coordinates / range fields | Action values |
|---|---|---|
| DinoRaptor | ActivationGridX 5.5; LeftMostKickGridX 3; ArtCenter 98,125 | Speed 0.4; MaxKicks 5; TossTime 0.35; TossHeight 70; TossDistance -120; KickRectFudgeFactor 40; Timeout 30; ExitSpeedup 4 |
| DinoStego | ActivationGridRangeStartX 6.6; RangeWidth 0.7; ActivationGridX 7; ZombieAnnoyingGridX 8; ArtCenter 90,125 | Speed 0.5; NumTimesToToss 3; NumZombiesToFling 3; TossTime 0.5; TossHeight 130; TossDistance 180..200; TailDamageRadius 1; TailSmashDamage 1200; TailAOEDamage 200; Timeout 30; ExitSpeedup 4 |
| DinoPtero | MinimumX 5; MaximumX 8; GrabbingRangeError 5; ArtCenter 90,125 | MovementSpeed 145; NumSecondsToCooldownAfterCarryingZombie 10; NumZombiesToCarry 3; ValidZombieTypes dino/dino_armor1..4; Timeout 45; ExitSpeedup 4 |
| DinoTyrannosaurus | ActivationGridX 7; EatGridX 6.5; ArtCenter 90,135 | Speed 0.6; EatCooldown 1; MaxZombiesToEat 5; MaxTimesToRoar 2; RoarDelay 5; Cooldown 10; Timeout 30; ExitSpeedup 2; AttackRect 800 wide |
| DinoAnkylo | AttackRangeMinX 3; ActivationGridX 7.5; ArtCenter 135,148 | Speed 0.5; PauseBetweenAttacks 8; MaxZombiesToFling 2; MaxGridDistanceToFling 3; Timeout 30; ExitSpeedup 4 |

Screen X conversion in this engine: `screenX = LAWN_X + gridCol * CELL_W` (LAWN_X and CELL_W from ViewportState).

## Decompiled state-machine facts

- Base `Creature.handleVirtualCreatureStepSecondary(target)` sets `streetStopX = unscale(target)+800`, `walkingToStreet=1` and registers state 1: the entrance is driven by the passed target, not an independent per-species teleport.
- `DinosaurRaptor.updateStateState1` checks `walkingToStreet` → `positionX <= streetStopX` → register state 0; then state 1 / active action / flip states. `kicksRemaining` is loaded from the property sheet (280), decremented by the kick handlers; `enterStateActiveAction` binds `onDoneKick` and `enterStateFlip` is a separate state (`CS_RAPTOR_Flip`).
- `DinosaurStegosaurus` uses separate head/tail states (`head_enter`, `head_wait`, `head_annoyed`, `head_withdraw`, `tail_enter`, `tail_idle`, tail fling states). `TossDistanceMin/Max`, `TossHeight`, `TossTime` and `TailDamageRadius` are data-driven.
- `DinosaurPterodactyl` has state sequence `Entering → PreGrabFlying → Grabbing → PostGrabFlying → Dropping → Exiting`, plus charmed variants. Its `handleVirtualRealObjectStep` propagates the Ptero transform delta to `grabbedZombie`, so the carried zombie must follow the Ptero's transform/anchor, not be independently z-lifted/rotated.
- `ZombieDinoBasic` has state `ZS_Grabbed` (15) and `ZDBS_GrabbedIdle` (17); `cppOnPterodactylGrab()` transitions to state 15; its PAM clips `grab` / `grab_idle` / `drop` are state-bound.
- Pterodactyl `ValidZombieTypes` is an includelist (dino and four armor variants) and must gate candidate selection for uncharmed Ptero.
- `DinosaurTyrannosaurus` enter clip is 51 frames, idle sequence frames 29/29/60, roar state has `MaxTimesToRoar=2`, `RoarDelay=5`, `Cooldown=10`; enter animation fires footstep shake events at frames 0,4,8,12,16,20,24,28 and landing slam at 39.
- `DinosaurAnkylosaurus` enter is 84 frames, idle sequence 87/69/69 frames; fling max 2 zombies, max grid distance 3, cooldown 8 seconds.

## Runtime mismatches to re-check

1. Raptor charmed toss uses hardcoded `dur: 0.45`; OBB says TossTime 0.35.
2. Pterodactyl `GrabbingRangeError` is multiplied by 1.5 in runtime (`grabErrPx = ... * BOARD_TO_PX * 1.5`); OBB value is 5 BU (no 1.5 multiplier found in properties).
3. Stego fling lane is `dn.row + random(-2..2)`; decompiled comment says random lanes 0..4. Should randomise full lane set if confirmed from code.
4. Ptero transform inheritance is only approximated by renderer pivot options; decompiled propagates the whole Pterodactyl transform delta to `grabbedZombie`.
5. Runtime uses many hardcoded frame thresholds (e.g. Raptor 18/45 frames, T-Rex 51, Ankylo 84, Ptero 36/61/59) — good to cross-check each against the AnimRig clip frame counts before further changes.

## Source locations

- `sandbox/decompiled_mjs/libPVZ2/boardAndCore/Dinosaur.mjs`
- `sandbox/decompiled_mjs/libPVZ2/boardAndCore/DinosaurRaptor.mjs`
- `sandbox/decompiled_mjs/libPVZ2/boardAndCore/DinosaurStegosaurus.mjs`
- `sandbox/decompiled_mjs/libPVZ2/boardAndCore/DinosaurPterodactyl.mjs`
- `sandbox/decompiled_mjs/libPVZ2/boardAndCore/DinosaurTyrannosaurus.mjs`
- `sandbox/decompiled_mjs/libPVZ2/boardAndCore/DinosaurAnkylosaurus.mjs`
- `sandbox/decompiled_mjs/libPVZ2/zombies/ZombieDinoBasic.mjs`
- `sandbox/decompiled_mjs/libPVZ2/animRigs/DinosaurAnimRig_Raptor.mjs` (and the other DinosaurAnimRig_*)
