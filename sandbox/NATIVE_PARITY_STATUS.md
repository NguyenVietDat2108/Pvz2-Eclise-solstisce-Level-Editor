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

## Integrated follow-up after PR #19

The following branches were re-traced against the matching raw ARM64 libraries;
changes are live in both modes, not merely disconnected ES class wrappers.

| Area | Native proof and implemented behavior |
| --- | --- |
| Damage | Zombie v35 `0xc43b90` rounds the family-scaled amount before applying conditions/multipliers; thaw only ordinary chill/freeze on positive fire, conditions then apply (`0xc431bc`); conditions 31/34/60 veto direct damage in both modes. Body takes `min(amount, hitpoints)` (`0xc451cc`), damageflash 28 precedes armor and respects flags. |
| Condition factors | `0x677fb8` first matched potion armor tier (17/20, 18/21, 19/22), completed shrink 44 only; Snowie v3 hook `0x9ced0` multiplies vulnerabilities 72–75; no generic 1.35 multiplier for 48. `0x88f500` first matching condition per ordered group, later groups replace it; 52 cap and 63 multiplier preserve payload. Legacy freeze and encasement flags remain distinct; 43 expiry leads to 44, not size restoration. |
| DamageInfo / armor | Reflected DamageTypeFlags indices through 41 (registration ending `0x7691c8`); retain high bits through masks and class hooks. RomanShield v114 `0xbdf010` tests exact RomanShieldTop and catapult bit 22, not generic lobbed bit 10; Surfer v114 `0xad11b8` receives actual numeric flags. Ordinary projectile flags no longer invent bypass_shield on lob/pierce or generic splash. |
| GridItem / stage | WhackPuddle v29 `0x76da44` has no lane-slide polling; GravestoneShortcut v29 `0x12671cc` has no teleport polling; DarkStage spawn v25 `0xa0cdc8` supplies spawn X. Push query `0xceadcc`/`0x86f340` uses strict 2D rectangle, first matching object and footprint; destination PlantGroup slot89 `0x7ca090` blocks PF/untargetable plants, Springbean exception `0x1019a1c`. |
| Grid-wave scheduler | SpawnZombiesDelayedFromGridItems v13 `0x11f37b0` immediately starts the first group; v14 `0x11f39f8` interval/deadline and v15 `0x11f3c34` flush, group query `0x11f3cb8` refreshes candidates. Native Whack selector `0x11f4744` uses puddle handles only. |
| Traps | Trigger v70/v71 `0xa83fc0`/`0xa84114` uses native 2D entity rect; AoE v72 `0xc32f40` queues, v29 `0xc32b58` starts nearest ring on next eligible frame, cooldown after queue exhaustion; projectile trap v29 `0x12a3268` resets only on its own frame; Sandbag uses shared activation. |
| Plant startup / Olive Pit | InitialPlantPlacer `0x63b19c` through `0x126f438`→`0x12714fc` uses the initial sampled cooldown even for preplaced plants. ElectricBlueberry/Caulipower shortened startup removed. Olive `0xfb7f48` LastStand state predicate `0x14063d0`, tide mask2 `0xaa3074`; ordinary use_special `0xfb54fc` uses OilSpitRange, PF uses configured Action[2] rectangle, skips origin, exact half-open target position query. Native `0xfb5dd0` selects by same-lane collision rect and first/native score; PitExcludelist and CanBeTargetedByList remain distinct. |
| Zombie callbacks | Separate duplicate eat getter/tick; Disco dancer fatal helper `0xc3e730`, Imp invalid-lane fatal; Camel v57 `0xb18dc4` raises followers, not removal. DragonWall follows inherited Camel same-lane train; Snowie `0x8d458` SegmentZombieType is the unarmored type, not follower. Jester `0xaf6fd0` chooses dying / eat / walk, AllStar MinPuntX constructor `0xbb85f0`. Snowie PAM dispatcher `0x3b878` common spatial/time guards use floor board coordinates without clamping, strict age and native board X. |
| Projectile queries | v42 `0x86fae0`/`0x86fd90`: nominal footprint prefilter plus circle vs signed v20 collision rect; sqrt(raw SplashRadius)*64 and native row span; meter negative-width rect honored. v51 `0xca2dc8`→`0x86f68c` projected previous/current swept AABB, strict overlap, row extents and rect-left ordering. Signed spawn Z, sampled kinematics, ordinary class factory for non-landing off-lawn projectiles; checked off-lawn override creates then dispatches existing v57/fade. |

### Remaining trace limits (not claimed fixed)

- The raw binaries establish native terrain enums 0/3 rejection for Olive
  and Sapfling and enum 5 for pushing, but the exact per-stage reflected
  grid terrain matrix is not present in the current simulator. Tide
  BoardRegion flag 2 and LastStand active state are now verified; unknown
  numeric terrain values must not be inferred as another stage's water.
- FutureClone and FutureShift are referenced by supplied package sheets,
  but no corresponding class/RTTI implementation is present in either
  matching raw binary. Their existing JS behavior is not claimed native.
  Whack still uses live puddle list as representation of the native module's
  registered handles; exact manager enumeration and initial seed, and
  candidates all vanishing mid-group, require further trace.
- Timer Attack/Blank uses ZombieGeneralTreadmill and custom timer PAM
  resources, whose actual animation command data was not provided. The
  data-driven t<N> clock remains; do not claim its tick is native. Snowie
  `add_state` goes through ActionEventSubSystem (`0x3d208`→`0x41454`),
  not a generic five-second condition; global states, loop_anim and some
  custom spawn-offset branches, staged Zomboss/Ra handlers and exact
  teleport terrain remain not fully ported.
- The base and many specialized damage/condition paths are now verified,
  but every class's virtual-slot ownership, complete armor/death effects,
  all 76 condition transitions, every PlantAction/PF component/weapon
  index and deferred removal queue are not exhaustively ported. The
  reflected high-bit names after 41 need their own Snowie trace rather
  than assigning guessed enum values. Render-only fallback timings are
  not automatically gameplay bugs.
- Common projected collision and splash now use native geometry; exact
  merged grid+zombie collision ordering (legacy separate lists remain),
  specialized homing/ground queries and native hidden trap callback
  sequences still need their own traces. No blanket changes to those
  paths without evidence.
- Headless tests verify implemented gameplay branches; matching animation
  state frame-by-frame against the original APK requires the original
  PAM/assets and an executable native recording, not just library code.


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

Integrated follow-up: **312/312** repository Node tests passed (54 additional
regressions over PR #19), both default and CPP headless engine smoke checks
clean. Private actual-data check: MagnifyingGrassSunObjective / spend_100
meter shot lands and deals 10,000 damage in 43 frames in both modes at both
RNG extremes (4/4). Only sandbox source, synthetic tests and documentation
are committed; supplied packages and raw binaries were used locally only.
