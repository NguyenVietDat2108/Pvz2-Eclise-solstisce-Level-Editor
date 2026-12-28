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
