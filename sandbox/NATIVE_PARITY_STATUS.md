# Native gameplay parity: verified changes and remaining work

This work starts from the existing C++-derived ES6 port, not from an executable
copy of the original game. A registry entry or a native address in a comment
does not by itself prove that the live Board path executes that implementation.
Both engine modes must exercise the behavior through the live Board.

## Implemented in this pass

| Area | Native reference / behavior | Live regression |
| --- | --- | --- |
| Damage and conditions | Zombie v55 (0xc45c8c), family damage/condition resistance, source tags and piercing. Keep exactly one armor/death dispatch. | `native_live_damage_collision.test.mjs` |
| Collision | Zombie v88 override / GridItem v20 (0x806550) rectangle for verified ordinary projectile queries; plant action rect v75 (0x7c9038) and native target rect v23 (0x7c8268). | `native_live_damage_collision.test.mjs`, `plant_native_parity.test.mjs` |
| Plant actions | Explicit initial range from PlantAction fields +0x20/+0x28 via sub_12714fc; LinearBurst board-area geometry (sub_7629d8/sub_76292c); shared grid damage/death dispatch for proven plant call sites. | `plant_native_parity.test.mjs` |
| Grid effects | Shared hurt/death callbacks, grave sun denomination from collectable types (v63/sub_aacd9c), Wisp frame DPS/rect/team (sub_f15b1c), poison + stackable slow (sub_f7284c), oil duration/team (sub_fbaee8), entity targeting masks, actual Dusklobber bomb projectile (sub_e9b9b8), time spawner scheduling. | `grid_native_effects.test.mjs` |
| Zombie action lifecycle | ZombieWithActions v211/sub_107b0e4 definition-weight aggregation, repeats, CanPickAgain; native ActionPhase enum separate from GeneralPhase property tier; teleport phase and previous-target handling. | `zombie_action_parity.test.mjs` |
| PAM commands | Dispatch the requested label's commands across crossed frame intervals; complete one-shot on stop frame; abandon stale commands when a callback changes the clip. Missing core gameplay clips remain explicitly unresolved rather than running an unrelated idle clip. | `zombie_core_pam_events.test.mjs` |
| Deferred waves | Explicit wave callback ownership; Clear Zombies cancels wave jobs only. Actual base `SpawnZombiesFromGridItemWaveAction` chooses a matching handle randomly without replacement and caps the spawn count to available grid handles. | `deferred_wave_actions.test.mjs` |
| Off-lawn projectile | Projectile integration uses sampled initial velocity/acceleration in x/y/z, direct grid rect and swept trap crossing; leave special objective callbacks intact. | `off_lawn_kinematics.test.mjs` |

## Grid placement follow-up (raw ARM64 verification)

- Board `0xaa2d10` -> `0x86f2ec` / `0x86f180`: random placement
  uses overlapping entity grid extents (`0x628308`, bottom-left anchor)
  and virtual 42. Gravestone subclasses, SliderTile, ZombiePotion and
  HealerStaff block this query. Normal plants block unless displacement is
  allowed; PF/untargetable plants still block. Forced wave positions bypass
  this predicate (`0xd03278`). This is separate from planting restrictions.
- Board `0xaa230c` tests the first existing grid's `GridItemsOverride`
  (`0x8fcd6c` / `0x1366924`, exact incoming TypeName). Allowed overrides
  dispatch the existing object's v57: base no-op, Sap/Oil/Lava fade. Direct
  stage/wave/editor placement is not rejected by this checked-spawn rule.
- Snowie `0x3ceec` combines `IgnoreGridLayers` with the placement query;
  `DisplacePlant` passes allowPlants and invokes PlantGroup displacement
  (`0xaf9ac` -> PVZ2 `0x1336828`). The checked override still applies.
- Sapfling `0xee6aa0` rejects Slider; refreshes existing Sap including PF
  hits; otherwise refuses Lava/Oil and uses checked spawn. Olive Pit
  `0xfb7f48` rejects Slider/Lava, refreshes Oil and starts Sap fade before
  checked Oil spawn. Buttercup/Lava Guava checked spawn calls also routed.
- LilyPad (`0xdecfa0`) is a grid actor, not a PlantGroup member. FlowerPot
  (Snowie `0x66944`) and PlaceableGridItem (`0x67220`, type's `GridItemType`)
  create a grid and remove the temporary Plant even if the spawn fails.
  FlowerPot and PlaceableGridItem use synthetic fixtures because these
  classes are absent from the supplied package's plant types.

These traces do not prove every caller is native-equivalent: the detailed
Olive Pit terrain/BoardRegion predicate (`0x14063d0`, `0xaa3074`), custom
zombie PAM spawn handlers, off-lawn override fade/order, and legacy special
plant/grid lifecycle branches remain separate trace work. The LilyPad proxy
is retained for rendering and planting; its current grid sheet has no
custom override list. Do not generalize this to all ground plants.

## Do not claim complete native equivalence yet

The following need additional native trace/asset validation before replacing the
remaining legacy paths. Do not tune an arbitrary constant to match a single
level.

- Complete virtual-slot ownership/dispatch of all entity classes (including
  inherited no-op vs. genuinely unported slot), not a global CPP switch.
- Full damage/armor/death and condition tracker parity; propagate attack-source
  metadata in remaining specialized callers, including uncommon plant actions.
- Complete plant action and PF component state machines/cooldown/weapon indices,
  preplaced startup, remaining direct deletion paths, and Snowie plant hooks.
- Complete GridItem update/removal lifecycle, WhackPuddle, GravestoneShortcut,
  pushing/relocation/grounds, trap locks and full targeting-action phases,
  untraced lifetime/animation/conditions of special grid items.
- Complete class-specific zombie action handlers (especially generic Zomboss
  shortcuts), exact teleport terrain predicate/effects, untraced Ra/DragonWall
  helpers. Timer t<N> countdown is still based on the supplied action data;
  the original native tick hook has not been established.
- Exact off-lawn meter splash query, projectile vertical/diagonal/shield cases
  and non-landing off-lawn actors; base-grid-wave delayed/dynamic target list
  timing and Whack/delayed subclasses need independent native traces.
- Replace remaining caller-provided animation fallback timings only after exact
  PAM/native command/state evidence is available. Render-only fallback is not
  inherently a gameplay bug.

## Verification

From the repository root:

```sh
node --test sandbox/tests/*.test.mjs
node sandbox/tests/headless_smoke.mjs
node sandbox/tests/headless_smoke.mjs '?engine=cpp'
```

This integrated pass: 242/242 Node tests, both headless engine smoke checks
clean. Additional local tests with the author's supplied level/property data:
39/39 (S-6 wave sequencing using a synthetic linear PAM ground track, S-18
objective, Gargantuar/freezing/Stunion, initial action cooldown and teleport
fixtures). These are headless behavior/data tests, not a same-frame recording
of the native APK. Native APK, original PAM assets and full hook traces are
required for the remaining comparisons. Game data and assets are not included
in this change.

Grid placement follow-up: **258/258** Node tests and both headless engine
smoke modes clean; 16 additional native placement/conversion tests.
