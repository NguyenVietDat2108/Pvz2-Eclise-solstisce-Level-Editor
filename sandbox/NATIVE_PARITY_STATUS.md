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

Subsequent sections trace the Olive Pit terrain/BoardRegion predicate
(`0x14063d0`, `0xaa3074`), custom zombie PAM spawn handlers and off-lawn
override fade/order; see the current remaining limits below. The LilyPad proxy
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

## Final-trace follow-up after PR #20

This pass uses the matching raw ARM64 libraries, full supplied package JSON
and direct native instruction/RTTI validation. It resolves the previously
identified terrain, Whack, custom state, mixed collision and plant action
issues where the implementation is present; it also identifies classes
which are genuinely absent instead of simulating invented gameplay.

| Area | Native evidence and implemented behavior |
| --- | --- |
| Primary vtable ownership | Generated `core/generated/native_slot_ownership.mjs` using `tools_mjs/GenerateNativeSlotOwnership.mjs`. Verified **85,482/85,482** raw/relocated primary vtable entries for **1,030 gameplay classes**, including ancestors, 9,543 own entries, 1,575 raw integer-return leaves, 434 entity-family integer leaves. Actual ownership vs inherited addresses is distinct from semantic JS naming; resolved Snowie inline/vtable hooks are marked with detour addresses. `NativeSlotDispatch.mjs` fills missing numbered constant overrides on registered entities and only separately traced PlantFramework v40/v87 aliases. RET, aggregate/float and hooked functions are not invented. Fix SolarTomato v87 `0x101fa94`=1, and SolarSage/Strawburst/Toadstool raw v40 constant1. `describeNativeSlotBinding` reports address matches, not claimed code-body equivalence. |
| Board terrain | Native base ground=1 (`0xaa99a8`), tutorial-disabled row=2 (`0x790cc0`, etc.), Pirate missing-plank=3 (`0x11ddb70`, restore `0x11ddc5c`), rail=5 (`0x108568c`); actual map may hold saved enum0/2/4 values. Tide flag2 uses center and integer boundary `0x80c594`, exact center inclusion `0xaad2c0`. Mold c20 handler `0x131e95c` uses w4 flag: initial wave candidates include mold check, final recheck excludes it; Fisherman/Dark King and PF Squash home-cell reservations handled through native event gate. `BoardTerrain.mjs` used by grid/push/Olive/Sapfling selection. |
| Whack registration | `0x11700a0` registers puddle; module `0x11f2654` append-copies weakrefs to +0x18; slot30 `0x11f4744` reads the registered order. Initial separate reservation `0x11f2a20` consumes one random index; live registry persists order independent of array reordering. |
| FutureClone / FutureShift | Case-insensitive ASCII and UTF16 search across **all 8 supplied ARM64 libraries**, plus raw RTTI, vtables and Snowie dynamic registration, found neither class. Package descriptors have no supplied-level references. Native `0xaa25e4`→`0x163a83c` exact reflected class lookup has no fallback before constructor `0x8ae4f8`. Removed invented clone/adjacent-shift update logic; retain editor descriptor/round-trip but battle reports unsupported and does not create a fake actor. Correct native implementation still requires the library that actually registers those classes. |
| Plant action/PF | `0x5fe850`/`0x5fe788`/`0x5febac`/`0x5fedec` Duplicator shuffles valid rows, each once before random reuse, evaluates ordered ranges and randomizes within first nonempty range; no fallback outside configured ranges. PlantAction ctor `0x622c50` defaults initial=0, cooldown min=.85/max=1.0. Sapfling PF `0xee5a14`/`0xee5528` checks exact terrain/tide for candidate selection, consumes distinct candidate cells until exhausted; native landing `0xee6aa0` reads saved board target +174/+178 and does not invent a generic terrain restriction; direct checked spawn and hazard class rules decide placement. |
| Plant armor | Murk `0xfbf520` shield order (+0x18 then +0x10), reflection input flags mask `0x50000` (EATING/MECH), source actual plant, output `0x8000` NO_SOUND. Pumpkin shield starts empty (factory `0x143a980`, sets max `0x143b094`); PF gate `0xf9bf50` compares shield HP to max. Native crush Murk `0xfbffa8`, Pumpkin `0xf9c39c` consumes active PF shield or removes actor; ordinary bite producers pass explicit EATING rather than treating all plant damage as bites. |
| Conditions / damage | `0x677c80` and Zombie v29 `0xc3dc1c`: bleeding (4) takes precedence over poison45 then decay47, only one DOT, flag46 does not damage. Exact ARM float32 fraction*dt*maxHP and flags 132; zero data retained, additive decay and original accepted condition duration preserved. `0xc3e264` contagion uses same-row v20 intersection, eligible enemy team, copies condition45 original end-start and DPS (not condition46, not arbitrary proximity or 5 seconds). DamageTypeFlags reflection at `0x768f38`, `0x768fbc`, `0x769040`, `0x7690c4`, `0x76915c` maps five legacy strings to enum index zero in this binary; do not fabricate historical bit42..47 string IDs. Internal numeric flags retain high bits. |
| Snowie custom commands | `0x41454`/`0x417ec` per-entity weak-ref record deduplicated exact state strings; `0x416b4`/`0x419c8` global exact strings; native HasState checks existence of entity record, HasGlobalState checks exact string. `0x406b8` computes raw and grid position x/y/z offsets without clamping, grid conversion after addition. play_anim/loop_anim `0x40ea8`/`0x40ed4` use actual named rig clip once/loop with crossed authored frame commands and transition handling; die triggers native fatal helper. Projectile ActionOwner shared state/offset handling. |
| Teleport / boss / Ra | Teleport `0x148ff54` deep-water check after lane shift: restore original row when destination deep water, keep new X; row-center position and preserve Z; both warp effects sequence authored start/end. Failed teleport raw v36 `0xc46b90` constructs fatal DamageInfo regardless temporary ash flag. Zomboss jump `0xb5d784`/`0xaddecc` target from reserved column + valid stage row, remove current row then uniform selection, fallback row3; `0x6fe520` start/end clip holds, linear XY and eased Z. Pirate/LostCity no row snap. Ra/Dove SpawnAction v16 `0x1492c1c` targets and actual start animation; v13 `0x1492f14` only exact use_action, `0x14936b0` done clip completes; offsets x and y `0x1493498` and authored callbacks. No fabricated timing floor or extra spawn. |
| Projectiles / hidden traps | Native v51 combined grid + zombie candidate vector sorted by rect-left/direction, not separate list precedence; native HomingThistleLeaf/DartichokeLeaf filter identity and protector shield segment. Ground contact `0xc9ea24` strict descending vz and Z<=collision rect mY+height. Hidden actual grid actors participate in ordinary same-frame v51 direct and splash order. Sandbag shared trap v68→v69→v72 cooldown/activation and ImpactRadiusX/Y, native grid spawn origin + trap lock flags, signed Z, six sampled kinematic components; no invented velocity. |

### Only remaining verification limits (not claimed as complete implementation)

- **Missing native classes:** FutureClone/Shift lack actual native classes in
  every supplied library, so they are explicitly unsupported in battle rather
  than guessed. The missing Timer PAM input has now been supplied; see the
  separate Timer trace below. Other specialized PAMs still require per-rig
  native timing/command verification.
- **Terrain / Whack:** enum0/4 have no located ordinary-gameplay writer in
  the supplied binary; explicitly saved tile enum values are preserved.
  Native live handle order and initial reservation are now ported, but a
  group with every candidate destroyed cannot choose a valid grid object;
  safe skip, not fabricated fallback position.
- **Still requiring further traces after the specialized pass below:**
  Fan suction motion/PlantGroup reservations/Tangle Kelp and zombie contact;
  SharkMinion visual movement curves; separate Rift BeachDive; inner
  glacier/wind side effects. Native initial AKEE target prediction v90 and
  off-lawn cull hooks remain distinct from the repaired bounce/cull paths.
  Remaining class-specific PlantFood/secondary weapon and DamageInfo v77
  bodies (beyond the specifically traced cases) and legacy removal call sites
  require individual verification. Unsupported Snowie verbs absent from all
  supplied PAM/package actions are not silently marked implemented.
- **Ownership is not full parity:** all 85,482 selected primary entries and
  direct constant leaves were verified, not all 9,543 function bodies.
  Other runtime-specific state/armor/death behavior and PAM timing still
  require the original animation assets and native executable comparisons.
  No blanket CPP switch or guessed return for a complex virtual.


### Timer PAM follow-up (verified original input)

Both original PAM v6 files supplied in `IMAGES.rar` parse through the final
byte (760,504 / 760,224 bytes). Root header and main timeline rate are both
1 fps, work area [0,3613] with 3,614 frames. The 3,601 timer labels are
`t3600` at frame 9 through `t0` at frame 3609, **not separate native plays**.
Normal Timer first STOP is frame 3609; multicolor first STOP is frame 3610,
with no scene changes from frame 3609. All earlier timer labels have no
STOP. The only main command is `use_action` on activate frame 3613; no
countdown or sub-sprite commands exist. Neither animation is bundled here.

Native PlayAnimationActionHandler `0x105a990` reads `AnimationLoops`
(definition +0x70, default 0) then `0x105aa98` plays `AnimationToPlay`
(+0x58) in mode 0 through rig v39, with `onAnimationDone`. Callback
`0x105ac18` decrements repeats and replays the selected label if the result
is nonnegative; otherwise `0x1485fec` finishes the action. Native PopAnim
`0x7491d0` → `0x1546f3c` → `0x1546b60` advances the current absolute frame,
then `0x1546d98` processes commands and `0x1546df8` reads FRAMEFLAGS_STOP.
`0x1546e18` clears playing, `0x1546e44` dispatches the listener **in that
same update**. The sandbox now tracks that stop-bounded frame span rather
than relaunching a t-label per second or using invented MinDuration waits.
Installed PAM label/stop metadata takes precedence; the headless fallback
is the verified compact timeline for these two identified resources only.
`m_clockZero` means the STOP/loop completion, not merely display of t0, so
a multicolor actor releases the zero drop one second after 0:00 appears.
The HUD draws the actual current frame including unlabeled STOP 3610.

PACKAGES identifies `timer_attack` / `timer_blank2` as multicolor, and
`timer_blank` as normal. SECRET6 contains two definitions of one alias:
**the author confirmed t495 is old ECLISE beta S-6, t450 is the current
version.** The existing sandbox first-wins local alias resolver correctly
selects t450 for the intended version (multicolor duration 451 seconds from
action play start); no change to alias precedence. The raw duplicate-alias
loader's first-vs-last semantics were not independently located. Existing
editor HUD placement/off-lawn drop adaptation remains unchanged. Re-run original input verification with:

```sh
python sandbox/verify_timer_pam.py /path/to/ZOMBIE_TIMER.PAM /path/to/ZOMBIE_TIMER_MULTICOLOR.PAM
```


### Specialized native/PAM pass

Decoded **1,415/1,415** original PAMs (24 zlib streams) from the author's
archive and scanned the package action sheets. 88 distinct authored PAM
command names; most are ordinary class-specific delegates. The exercised
Snowie commands include set_sky_collectable (two original frames), exact
team overrides (36 Team:None), transformation (nine records), and
SkyCollectable (45 guards). No source asset or extracted package is committed.

| Branch | Verified native behavior ported |
| --- | --- |
| Snowie PlantGroup and guards | Projectile collision hook `0xb132c` calls base v35 before Target actions. `0xb1720–0xb17b4` iterates the PlantGroup weak vector +0x88 for each Target action; insertion `0x12a7618`→`0x1334f5c` sorts by Plant +0x140 layer ascending (armor, main, ground). Guard/parser `0x3e500`, `0x3f258` / `0x3fa14`, `0x4030c` / `0x404f0` evaluate bracket lists, flags, exact owner identity and HP thresholds, not a target when ActionOwner is Projectile or Owner. Native Team conversion `0x408a0` and `0x3d01c` inherit owner+0x24 except explicit `None` writes zero. Zombie transform `0x42754–0x427a4` uses resolved XYZ, writes the requested team and copies both HP and maxHP; KeepConditions copies original end-start and data when native tracker is present; KeepFrame uses resolved absolute authored frame when both rigs are loaded. |
| Sky collectable | Board constructor `0xa9a2cc` initializes +0x3c0 to `sun`; Snowie `0x3bcb0` compares its exact current string, and `0x3d1dc` writes Type. Original INTRO actor's set_sky_collectable uses `sun_intro` (original property sheet: dummy PAM, 50 value, 0.01-second expiry/fade), not an ordinary 50-sun sprite. `0x3d1ec/0x3d1fc` write the independent disable byte +0x309. |
| Plant common DamageInfo | Plant v35 `0x1278a14` checks PF +0x128/framework v87, processes condition records then framework v77; `0x1278e2c` subtracts float32 HP. Nonbite body/shield path uses actual flags rather than triggering eating-specific callbacks. Plant v36 `0x12794cc` copies the incoming payload, replaces amount with current HP and ORs bit0, then calls v35 (not magic damage); PlantGroup v36 `0x1337668` forwards to each plant. Shark attack `0x99ff88–0x9a0084` emits amount0/flags2 and uses that gate. Death dispatch uses a deferred native direct-removal ledger; HP damage is not the same operation as direct removal. |
| Plant duplication and Sapfling | Duplicator `0xe03368`/`0xe23f70` creates the actor at the source, relocation `0x1271b1c`→`0x9ba23c` moves membership at launch: destination blocked immediately, 1s/200BU arc, actor survives source removal. Chili/Potato/Primal timings and normal Sapfling use_action20 come from original PAM frames. Sapfling v112 packed `0x100000001` orders by left collision edge, not unsapped preference; disappearing target fallback plantX+600, source Y/Z0; actual v90 prediction, configured left offset, native plantX+32 guard, `0xca2ae4` trajectory. |
| Plant removal and weapon events | Direct Plant::Die `0x1273244` marks +c3, sets flags and HP zero, removes/invalidate actor synchronously; removal event ledger prevents losing same-frame creation/removal and avoids duplicate loss. `0x127c344` uses high byte mask 0xe8 for carrot eligibility (bits35/37/38/39). Shovel bit38, consumed mine/GoldLeaf bit35; grid conversion has no fabricated plant death. RedStinger v86 `0xe7d4d0` handles use_attack/fire_laser/use_special: one projectile per authored use_attack (attack2 offsets26/35); Draftodil paired commands fire once. PF fire_laser offset50 opens beam, first damage use_special loop offset68; GoldLeaf `_special`42, STOP59. |
| Grid triggers | Native external v69 `0xa83a50` calls v68 then v72 with an empty target vector. AoE `0xc32f40` ignores vector, queues clipped rings; Slider v72 `0x10b2048` requires nonempty vector, so Sandbag cannot move a zombie by external activation. Natural Slider v70 `0x10b2d50` checks point/rect and excludes Weasel. Four actual 30fps PAMs have active_start100–122, active_idle123–223, active_end224–275, audio on start/end, native strict time>2s before end. Fire tile clips and LostCity effect STOP19/30 verified from original compressed/raw PAM. Constructor `0xa9a14c–0xa9a190` initializes terrain enum2; level init writes enum1 only active cells. Whack all-handles-destroyed path natively dereferences null / divides by empty count: sandbox reports/cancels instead of inventing spawn location. |
| AKEE / Boulder / culling | AKEE `0xe81b74` masked plant/zombie query before grid query, strict reduced radius, actual target Y−Z, `0xe819c4` reduces height and radius but retains flight time; bounce uses `0xca2d50`. Boulder v35/v51 native swept rect and `0x628734` lane gate; actual v36 ground contact enters rolling, adds XYZ rolling vector once to prior velocity, zeroes acceleration at threshold; property-sheet .3 elasticity/.005 threshold. `0xc9ea4c–0xc9eadc` base integer cull swept left>830/right<=−201, groundY outside [-200,800], no directional padding, v22=0 bypass. Off-lawn exceptions retained where Snowie patch not verified. |
| Specialized projectile impacts | Helpdesk v36 `0xbee8f8` asks v50 for payload, uses `0x9b1718` invalid-cell sentinel and one cell mask32 PlantGroup, not broad AoE or clamp. ShockWave v35 `0xb31d64` Dispatch GridItem seeds v56 or delegates base `0xc9f50c`, no invented bite/smash. |
| Zomboss actual PAM callbacks | IceAge wind `0xb96ea4` selects two adjacent rows; wind_1–4 each `submerged`24f, STOP84. Glacier `0x10cf6e8` scans columns5→1 for missing GlacierBlock, uses reflected GlacierType, five `submerged`71/85/97/107/117f, STOP188. BeachDive `0xad6478` adjacent same-column valid row; configured prefer squash chance and exact submerge STOP50, then `0xad7720` SubmergedDuration; emerge STOP47, footprint crush. Jump `0x6fe3d8`→`0xb5c228` checks active PF +0x128 (getter 0x1271f48) within native GridExtents; true enters state22. Fan start `0xad9c44` only after suction_on STOP63, strict PF damage threshold `0xb5bc44–70`, off callback (74f); removed fabricated 2500 bite, motion/contacts still unresolved. Shark `0xadc360` selects distinct idle minions/cells, spawn clip STOP89; independent state machine waits authored submerge and attack delay and dispatches actual flag2 payload; no fake bite. Both runtime modes now use same staged handlers. |

Native raw Fan suction movement/reservations, per-class v77 and plant weapon
sequences, initial AKEE prediction, and unused generic Snowie commands are
not certified by the common port. All 1,415 PAMs were inspected, but not all
88 distinct callbacks or every class-specific override have executable native
comparisons. These are explicit residuals, not a blanket parity claim.



### Remaining specialized handlers (next native pass)

Rechecked live dispatch in both engine modes against the original ARM64
bodies and the supplied assets. The current S-6 alias remains t450;
the old t495 duplicate is intentionally untouched.

| Branch | Newly verified behavior |
| --- | --- |
| Beach Fan | Native scan (0xad96f8, 0xad9f1c, 0xada658) iterates the real row/cell entity groups. Every living PlantGroup member must pass the PF/relocation/framework movement gate; native 0x13388a8, 0x1338eb8, 0x1271b1c mode4 moves membership immediately and uses height0, duration `base + linear*d + quad*d²` divided by the boss condition animation factor. No guessed damage or water-fling at completion. Native zombie enrollment sets 0x800400; 0xadb1b4 uses raw time delta and X movement 64/(same polynomial), clamped to the contact point. Contact dispatches v36 0x100102 (HP-copy adds bit0); release 0xadaa0c clears condition 2 and native flags. Tangle Kelp at the boss column directly invalidates the plant and enters boss state26; the next column has a separate fatal contact. |
| Wind / Glacier / Rift | Wind 0x67aa34 starts a +.5s deadline; 0x67aae0 scans mask34 over nine cells and calls PlantGroup v35 twice with 0x08000000, not a fixed "add two stages". The later final trace corrects the earlier reading of 0x9a1078: immediate 0x64 is decimal 100, not 64. Each wind makes two +100 calls through the group temperature/PF gates; see the signed accumulator below. Glacier 0x10cf9b4 → 0x1336b30 directly calls Plant::Die flags1 for nonnegative-height members, bypassing the ordinary damage PF veto, then marks spawned grid team2 (0x10cfa08). The named RiftBeachDiveActionDefinition has no matching implementation/RTTI in either supplied engine lib; do not silently substitute regular BeachDive. |
| Plant v77 / v31 | Nonbite DamageInfo routes raw v77 transforms independently of the legacy bite path. Wallnut/Blockoli shield overflow (0xe20d3c / 0x100c99c), Endurian shield (0xe8379c), ExplodeONut lethal/shield-break (0xf2ebd0), Holonut lethal downed at HP1 (0xe4da08), Guacodile byte+0x11 bit0 (flag8 NOT flag0, 0xdf8e24), Parsnip FATAL gate (0xf3cadc), GhostPepper HP1/state16 (0xedd964), Kiwi accumulator and Strawburst state branch are routed through their species handlers. Direct body writes do not invoke old JS proximity/crush setters. Native v31 cleanup for Currant 0xe60130, GraveBuster 0xe2a980, Holonut 0xe4e5c8 and SolarSage 0xfe9b74 with shovel bit38. Invalidation-only paths do not call Plant::Die or count a loss. |
| Plant PAM Snowie | Actual package PlantType binds egg_raps_spawner to POPANIM_ZOMBIE_ZOMBIE_DUMMY_TUMBLEWEED, not the separately present EGG_RAPS_SPAWNER.PAM. Original root attack's absolute frame4 is its label start/relative frame0, with use_action then a Snowie transform guarded by Include. The action's dummy projectile has zero damage/velocity, no collision flags or EntitiesToSpawn and .01s lifetime. The actual frame script now executes from the simulation loop even when rendering is absent, with a compact fallback only for that identified resource. 0x41b30/0x41e44 creates the specified zombie, 0x41f98 writes resolved XYZ, 0x41fa8 calls 0x8aeb28 (invalidate, no Plant::Die). KeepHP copies plant current HP into both new zombie HP fields. Loaded idle spawn/destroy PAM is also handled without name-based spawning. |
| Other Snowie actions/guards | Chance 0x3bc74 → 0x1557f98 rejects native MT result modulo integer N == 0; 0 skips the draw (not percentage). Converter maps separate exact Plant 0x461d8 and Zombie 0x467bc names; negated names re-query the full string. The subsequent trace established that Plant sentinel26 is actually a valid Snowie condition (chilled), because the mod expands the tracker to 46; Zombie fallback −1 remains an invalid query and fails closed. OnWater 0xae93c -> 0xaade34 checks flag2 region at raw XY, including off-lawn extent, ignores Z. Prefix 0x40fb8/0x41204 inserts once per live owner and removes by weak owner; 0x9d43c concatenates exact strings at rig play. Apply_armor 0x40f08 creates a fresh armor from the reflected alias (0xc3ee98); KeepArmor 0x427a8 creates fresh armor property instances, not old HP; set_plantfood 0x40f2c passes 1 and obeys feature-5 gate, not Value. Plant/projectile single-owner scripts share native position and transform/death dispatch; supported creature spawn uses exact known CreatureType, not an editor lane replacement. |
| AKEE / cull | Initial normal 0xe80d7c and PF 0xe814ec paths use the actual 3D solution (0xca2d50): ordinary H/T jitter is one-sided +0..10%, PF H +0..100%, T +0..15%; PF chooses a live target per row and stores its weak handle, no empty-row shot. Zombie v89 0xc4dfe4 consumes the ground-swatch delta cache populated from actual PAM (0x8dd258/0x1345a80), v90 uses predicted X and native collision-rect-derived height; normal fallback +600 and zombie-only +32 guard. Authored BlackBug original X850 + mX−20 gives X830, exact stock right cull boundary. Removed blanket off-lawn cull exception. |
| Speaker / Roman vase | Zomboss Speaker native v71 0xd9cb10 launches ZombossSpeakerShockWaveDefault from authored flash frame131 (relative95/30), actual zero-base-damage class SpeakerProjectile with team3/property-sheet collision flags and signed speed, not 400+ arbitrary ray damage. Raw jump table state5 flash reaches STOP136 and d9ce48 returns state2 idle; state4 independent blast (6/30 to STOP) scans the two preceding cells, uses SonicDamageAmount with exact phatbeet exemption. Speaker projectile class impact applies its native knockback path. Roman vase v41 0xbe7fb4 resolves live weak owner at impact, reads integer weights via 0xc169d0/0x5fb0a4 and spawns at projectile XY; no eager selection or duplicate invented plant bite. |
| Tent / Arcade / Tide | Tent setup 0xba77b4..77e8 chooses first delay in [0,sampled interval], subsequent deadline increments the previous deadline (0xba7f10..28), exact signed offset and one spawn/update; no invented minimum/cap/rise. Cabinet state setter 0x9ceef4: 1/4→2 while supported jam, after 2s state3 with InitialPause; disable 2/3→4 then 1 after 2s. Native 0x9cf968..9cf99c checks active combat and col<=8, 0x9cfe44/48 sets next deadline now+sampled interval; 0x9cffd8 move lock uses strict elapsed check. Tide flag2 point region (0x80c594 / 0xaad2c0) includes x/y left/top, excludes right/bottom, raw region expands margins −200/+400; absent module sentinel tideCol=99 does not create water. |

This closes the named Fan movement, AKEE initial projectile, stock cull,
and actual unhandled Plant PAM script gaps from the preceding pass. It
does **not** claim whole-engine identity. Still explicitly uncertified:

- Fan Surfer, Snowie plant v61/condition13, mixed thermal accumulator, Glacier
  attachment and Shark movement were subsequently traced below. Rift class
  implementation remains absent.
- Strawburst lethal splash and RedStinger cooldown/PF duration were subsequently
  traced below; class-specific sequences outside the traced branches may
  still need native comparison.
- Generic Snowie `use_action_with_index`, the v27 offsets and Plant
  KeepConditions now have the traced implementations below. The indexed
  verb does not occur in the supplied actual PAM or package actions.
- Native v89 cache scaling/clip transitions have no executable APK frame
  comparison; simulator randomness follows native ranges/comparisons, not
  a synchronized game MT19937 seed. Unsupported terrain 0/4 writers and FutureClone/FutureShift remain explicit
  missing traces rather than invented behavior. The subsequent Troglobite
  trace establishes an achievement-only reader.


### Final trace of the previously identified remaining branches

The current S-6 is t450. The following paths were independently checked
against the raw ARM64 bodies; the original supplied properties/PAMs were
read locally only. This is a static native translation plus headless
behavior verification, not a simultaneous native APK execution trace.

| Branch | Evidence and correction |
| --- | --- |
| Fan Surfer / Snowie extra plant flags | 0xad26b4 strips both named Surfboard and SurfboardSurfing armor entries, clears the shield/rig bit, and emits the authored weighted particles instead of dropping a new board. ExtraPlantProps +0x9b is IsVisible from the reflected extra map (+0x63), overriding framework v61 only when that entry exists. Condition13 is swapping, not an invented relocation clock. |
| Mixed cold and thaw / Glacier | Raw immediate 0x64 is decimal 100. PlantGroup v35 0x13372f8 gates the signed thermal accumulator through group member exclusion, frozen-solid and owner PF/v87 0x127bc7c; FrostWind makes two calls. Cold/hot producers share the signed 0x9a1078 stage accumulator, thermal-only zero damage still dispatches the normal path, and stage3 applies group condition20. Glacier 0x10cfc34 chooses the authored weighted ZombieSpawnData column entry (including empty entries); 0x10cfed8 attaches the death-spawn component with type and rise=false, not an immediate spawn. |
| Shark / Troglobite | Shore Mech state4 travels linearly from native X744 to 744−64*SubmergeMotionDistanceInTiles over the authored interval; state2 moves 872→744 with native random-delay bounds. Intro absent boss row, submerged owner-row gate, auto-spawn bit +0x158 and emerge/cleanup state transitions follow the raw path. Troglobite Board +0x524/+0x528 only feed 0xab40a8/0xab40b0/0xab41d8: min col >=5 and flag award ice_blockade achievement. No gameplay reader was found. |
| Strawburst / RedStinger | 0xf0394c fatal v77 uses the ordinary stage explosion without entering state13; 0xf0203c allocates the actual stage projectile (base0, splash200/400/900). Nonfatal uses state13 and the direct v96 bit35 death branch. Actual PLANTLEVELS FloatStats ActionCooldownMin/Max subtype 0 give 2.6500001..2.75 across levels; stat distributor nodes 0x1203024/0x1203478 write index*0x78+0x24/+0x28 before 0x1270420 first action selection. Remove fake .8 override. Plant::StartPlantFood 0x1277aec/0x1277ed8 uses authored intro plus 24s; 40 RedStinger pulses, destroy beam before outro, no repeated sap. |
| Plant conditions | Snowie hook 0x98600 extends native tracker from 26 to 46. Condition records retain start/end/event clocks and additional value; expiry and raw copy use the original native duration and event clock. +0x48 damage multiplier returns first active Pvine17–19 data, overridden by shrunk28 = .5. Actual chilled26, flash27, shrunk28, shrinking29, rate30–38 stay distinct. Snowie projectile hook 0xb132c→0xb14e8 applies each reflected PlantConditionEntry (enum, sampled duration min/max) to the first PlantGroup member after base collision, without a fabricated damage/PF gate. Plant condition string fallback26 is valid chilled; Zombie −1 is invalid. |
| Raw Snowie actions / projectile allocation | The indexed verb (0x40ba0→0xae7dc→0x1276144) assigns the action index and directly resolves its projectile property sheet; v27 base 0x7c8760 scaled (x,0,−y), EscapeRoot override 0xf205e8 adds native swap vector. 0xaae5b4 and ctor 0x5fdf60 initialize actual sampled signed XYZ velocity and acceleration, with absent pairs zero. 0x12763c8..0x1276418 normalizes the entire sampled vector for nonzero override. Native condition-scaled integer damage, independent nonzero splash/stun overrides and raw owner/team apply. Script spawn and cross-entity transforms share this actual allocation, rather than regular weapon or fabricated 320 speed; TimeAlive compares f32 board time minus actor birth. |
| Native rig ground cache / Buttercup | v89 0x9df948 reads the discrete truncated root frame's named layer matrix, not a fabricated interpolated delta; native PAM art units are .5 board scale, independent of camera size. 0x8dd230 preserves cache on clip changes/backwards frame; 0x1545b70 blends only during actual transition. Buttercup native ground-only hit 0x1006b84→0x100733c updates grid and weak target immediately; GridItemButter 0x1009b58 board mask2 uses all eligible entities in the cell footprint, checks condition3 and stored DamageInfo, current native team/family/flags/resistance. Fresh state1 from clip0 STOP12, refresh 2→3, fade clip3 STOP44. No radius or single-target substitute. |
| Grid EntityTargeting / HealerStaff | 0xa1a82c starts at (lastUsedAction+1)%count, scans overdue slots in cyclic order and skips empty target sets without consuming their deadlines. Exactly one accepted action per update; only that slot advances. 0xa1c1b8 starts the named action animation, 0xa1bcac re-queries at use_action and 0xa1c1b0 clears it at completion. Staff override 0xbdd6c4 filters wounded on-board zombies with X<=staff, class/type exclusions. Actual Roman staff heal root57→71 use_action→STOP101 (14/30,44/30), IZ grave 2→STOP2. The separate off-lawn objective path was not rewritten without an independent trace. |
| Tombraiser | Bone action 0xb2418c stores the resolved cell, 0xb241c8 invokes trajectory 0xca2d50 with H250/T1.5; 0xb22ef8 validates the stored cell via 0xaa2d10 and creates the grave there. Bone is native ground-only, not an age-triggered grave or dynamically moving target. |

Remaining distinctions are explicit: untraced legacy bite species (ChiliBean, HypnoShroom, SolarSage and similar) and RedStinger PF target/flag selection are not asserted exact; native rig transition snapshot blending,
nested affine sprite/hand-bounds rendering, Shark IntroPan pose and exact
particle render attachment have no replay comparison; some framework-specific
condition callbacks and rate-factor consumers lack verified matching
implementation. Terrain 0/4 writers and Rift/FutureClone/FutureShift
implementations are absent from the supplied binaries. The original game
RNG stream is not synchronized. These are not substitutes for independently
recording and comparing a native APK run; the common and named specialized
branches above are tested, but whole-engine identity is not certified.

### Further native callbacks, off-lawn targets, PAM queries and RNG

This pass resolves the named residuals from the preceding section against the
original ARM64 functions and the supplied package/PAM inputs. No original
assets or binaries are added.

| Branch | Native trace and implementation |
| --- | --- |
| HealerStaff / EntityTargeting off-lawn | The supplied level archive contains 24 hidden HealerStaff markers and 11 hidden EntityTargeting markers (10 protectionrune, one entity_targeting_1). All now use the common native action clock instead of a second approximate hidden cooldown. 0x86de30 queries the type-0x49 object manager for grid mask4, including off-lawn grid actors. 0xa18548 builds DamageInfo before the target query: attacker at +0, Damage +8, flags zero, Z/P/Grid condition vectors at +0xf8/+0x110/+0x128, each sampled once per candidate action, not per target. Type0 dispatches v35; healing uses v38 then native condition callbacks 0xc40cc0/0x13398f8/0x806ab4. Healer effect uses authored start17/30 and end15/30 with HitAnimLoopTime and target XYZ+HitAffectOffset; native lane rectangle starts X200, Y−Z−38, width800 and height76. All 30 actual package actions use the supported masks; actual protectionrune may now confer invincible to an overlapping live zombie. |
| PlantCondition callbacks / BoostRadius | Raw condition callback table 0x1c2c28c: id1 0x127a750 links planttarget_squid (+0x198, owner, Z+20), 6 0x127a3f0 links ice, 16 0x127a608 links sauce; hide/suspend flags and removal share explicit records. Snowie clear29 0x87358 applies 28 using exact duration bits 0x7f7fff8b. Shrink scale follows the native factor, chill RGB(0,300,512), flashing triangular color cycle. +0xac divides sampled launch intervals 0x1271614/0x1272ba8, +0x1cc scales the raw DamageInfo integer field at 0x12722d0, +0x1c8 sets animation factor 0x1279fd8, +0x1d8 scales projectile damage. BoostRadius 0x1124bac→0x86fd90 enumerates the actual circle/cell intersection and family gate; source tier−1 and per-cell sampled Duration/AdditionalValue at 0x8af9cc→0x1271688 replace the generic fixed Pvine multiplier. |
| RedStinger / Strawburst / bites | RedStinger PF use_special 0xe7d8fc..94c uses action2 DamageInfo (0x1272260), native zombie mask0x2005/v21 height15, actual source, grid rect (col,row,15,1) 0x86f180→0x86eb90/0x628308 and v52. Flags are zero or 0xa10 for Burns, not an invented bypass_shield/PF flag. Strawburst normal timed rig callback 0xf012f4→0xf03220 allocates actual stage projectile at native scaled +15 X,+35 Z, selects native 0xf02f64 target, predicts v90 or grid fallback, and solves 3D motion 0xca2ae4 with authored one-sided H/T variance. SolarSage 0xfe9ce8 intercepts EATING only from exact explorer/explorer_veteran types before HP subtraction. Hypno/ShadowShroom require raw EATING/MECH mask and lethal residual; SunBean 0xe1278c is strictly negative residual (not equal-zero). ChiliBean's confirmed damage gate is separated from unverified flatulence subsystem timing. |
| Shark IntroPan / Zomboss land / Fan effects | Raw intro offsets 0x1bbfe48 = [2.8,5.6,3.6,20,2.2] tiles from X744, with authored discrete animation frames (idle STOP119, idle2 STOP179, walk STOP239, submerge STOP320, attack STOP384). Native LilyPad v36 0x806b0c copies HP+fatal through v35, now reaches the live grid damage hook. Dive and jump landing both call 0xad7b24, jump call 0x6fe3a4: query plant mask1 plus authored SquashZombies/SquashGridItems (+0x23d/+0x23e), invoke plant v81 and other v36 with 0x100000, exactly once on landing. PF gate preserved. Surfer weighted particles and original PAM STOP45/45/59 at 30fps use actual cell−1 (clamp0), y222−30, shrink scale. Fan pulled-plant effect 0xadad70..0xadae54 chooses animation2/3 using native [0,1] < .5; exact XYZ offsets −40,+8,+40, render order minus1; original PAM root8→STOP32 /33→STOP57, both 24/30 seconds, queue without waiting for art load. |
| Named pose metadata / dynamic Tombraiser | Compiler revision 4 retains original root/nested named sprite translations and unrounded image-corner inputs. 0x9df948 sums native recursive ancestor translations (not flattened image pivot/affine), 0x9dfc3c/0x9e02a8 transforms all descendant corners, truncates coordinates then min/max. Direct walk v33 0x8dc580→0x9dbfb0→0x9dc50c→0x1545378 force-restarts and clears blend; separate native 0x8dcd80/0x1545b70 snapshot evaluator blends root affines only during actual explicit transitions. No renderer-heuristic crossfade affects v89. Tombraiser 0xb23f78 hand bounds use actual prior absolute frame before the throw event. Supplied bone frame178 at power label120 / throw179 has native quantized art rect x61..102,y90..133; integer centre BU(63,86), offset relative to ArtCenter(90,125) (-27,+39). Missing metadata is a diagnostic, not a fabricated fixed hand offset. |
| Native randomness | Global init 0x5a4ea0→0x5a4edc uses random_device seed, 624 MT words, rolling index0. 0x14cee00 twists one word in place then tempers uint32; 0x1557e50 distinct legacy batch-twist/read masks bit31; Snowie Chance 0x3bc74 uses 0x1557f98 unsigned remainder on the same global pointer. 0x14a4210 float uses f32 uint32·2^-32, signed delta lower/upper, consumes degenerate ranges; 0x12715ec/0x1270694 inlined cooldowns preserve endpoint order. 0x14a4318→0x5ccfd0 uniform integer uses rejection of low independent bits, singleton no draw; 0x15580a8 legacy float divides by the actual double 2147483647. Seed/snapshot replay supported on Board-local stream. Verified authored range helpers, indexed shot six components, common cooldown, Chance, weighted Roman/Glacier/Tent/Arcade, spawn-action counts and traced new handlers now use these paths. 0x5c8888 merges duplicate weighted names before 0x5c8bd0 chooses. Reference words across 2,000 draws and f32 hex results match an independent C++ MT oracle. A legacy call leaving cursor624 followed by a rolling call is an unsafe raw index: fail with explicit snapshot diagnostic instead of inventing an extra draw. |

Remaining evidence gaps, not silently substituted: the actual game process seed
and unported random producers are not synchronized (tests establish native
generators and the wired consumers, not whole-game replay); unspecified
framework-specific shadow/mint/flatulence callbacks, other species not yet
individually traced, P/G condition types absent from supplied action data
(including unknown reflected GridCondition names; numeric only), unsupported
EntityTargeting masks8/16 absent from the supplied actions, custom named
animation metadata not loaded, full same-frame native pixel replay and
Tombraiser raw shuffle/constructor RNG call order. Terrain0/4 writer and
Rift/FutureClone/FutureShift implementations still absent from supplied
binaries. These remain explicit evidence limits rather than approximated
implementations.


### Native consumers and downstream callback follow-up

This pass uses the actual previous trace residuals and additional raw
function bodies. It also closes significant constructor/animation and
RNG mismatches in the current S-6 paths.

| Branch | Native evidence / behavior |
| --- | --- |
| Projectile constructor / v40 | Board allocator 0xaae5b4 calls 0xc9d028→0xc9d514, 0xc9daf8, class v39, owner assignment 0xca1e14 and position 0xca1bac. The base constructor consumes **16** MT32 draws: InitialScale +0xd8, angular velocity +0xd0, rotation +0xc8; three ValueRange vectors InitialVelocity +0x78, Acceleration +0x90, VelocityScale +0xa8 (9 draws, ctor scale defaults all1), independent base rotation, current rotation, angular velocity (3), and InitialHeight +0xc0 (**adds to Y**, not Z; 1). The preliminary overwritten rotation/spin draws still advance the stream. Native scalar StunDuration +0x5c is copied, not sampled at construction. The raw script allocator and authored sheet factory share the sampled record rather than double drawing. Base v40 0xc9f010 uses f32 position += (velocity*scale)*dt + .5*((acc*dt)*dt), all 3 axes; velocity += acc*dt; rotation-to-velocity uses previous VX/VZ and base rotation. Class-specific v39/40 overrides remain distinct. |
| Separate libc++ shuffle / Tombraiser | 0xb043cc calls libc++ __rs_get / __rs_default (PLT 0x531480/0x532ca0/0x533000), not the PVZ gameplay MT. libc++_shared.so 0x49d44..88 initializes seed5489; 0x49c68..d24 rolling words. Forward index i exchanges with i+draw from unsigned uniform low bits/rejection 0x5ff2b8. This independent board replay stream now drives Tombraiser and confirmed Sapfling, CeleryStalker, Bombardmint, Buttercup, Egypt boss rocket grave cells and random grid placement wave actions; no singleton draw or gameplay-stream consumption. Tombraiser constructs all 16 base draws before the exact f32 0xca2d50 solver, including Y offset and the actual independent base/current rotation and spin. |
| Lob timing / Pepperpult | 0xca2ae4 uses independent, signed **one-sided** height/time offsets and the native f32 0xca2d50 solver (position/velocity reciprocal and f32 operation ordering, no arbitrary apex clamp). Sapfling's actual specialized launcher allocates once, then draws H/T once; no discarded generic lob. Buttercup 0x1004490→0x100475c, PF 0x10048fc, and Cabbagepult v18 0xe252ac→0xe25510 use authored launch timing. Cabbage zombie v90 predicts at base time, backward X guard plantX+32, missing target plantX+600 same Y/Z0; grid v58 is separate. Buttercup uses v90 predicted point with authored −64*AmountToAimLeftOfZombie, invalid-cell fallback and native PF cell target. Pepperpult PF v41 0xe738c0 emits four quadrants, each ±20 plus independent [0,55] MT offsets, Y clipped [0,600], no X clip; child source parent X/projected Y/Z60, H300+[0,300], T.6+[0,.09], actual owner/team/family/resistance. All four child allocations precede base v41 splash. |
| ChiliBean / Hypno | ChiliFlatulence subsystem update 0x9b2f84: registration at 0x9b4978 applies condition2 duration2.0; state0 strictly elapsed>2.0 gas, state1 total>2.5 kill with native 0x9b3244, no video-derived 1.4/2s wait or invented arm/head removal. Gas uses native occupied rectangle tail direction 0x9b3720, eligibility at 0x9b3d48, canonical type families 0x9b4614; family resistance is applied on eater, cumulative condition duration. Resisted lethal operation uses raw component +0x1c mastery-resistance-piercing as amount, not fabricated 8000. Hypno 0xeca3e8 checks exact CannotBeHypnotized list + v99 and condition resistance, native 0xc41d3c/0xc41e8c heal floor max(currentHP,trunc(maxHP*pct)), not addition. PF 0xeca5c4 copies XYZ and applies conditions 23/25, old actor v36 0xc46b90 through actual HP+fatal DamageInfo, not list splice. |
| Mint / shadow / damage factors | Native 0x12708d0→0xaae504 region flags, 0x1465a98 mint name mapping, 0x14822b4 exact <mint>_<PlantType> level alias lookup, 0x1466270 effective mask. Actual supplied PACKAGES/PLANTLEVELS.json: 201 records, **zero** mint-specific level aliases. Remove fabricated family-wide 1.65 damage, 1.45 rate, Enlightenmint 1.85 sun and proximity/global shadow effects. Shadow query 0x127bbdc is condition11 OR12; authored BoostRadius producer remains, actual MoonFlower and Conceal mappings do not create a generic boost. Noctarine Cloud inherits powered state. Native direct DamageInfo 0x1272260/+1cc and indexed projectile 0x127638c/+1d8 are separate factors; per-action projectile multiplier converts direct to i32, leaves zero override on sheet base, never multiplies splash by the condition factor. |
| Dark Wizard / zombie RNG | Actual current S-6 t450 uses dark/armor1/2/gargantuar/dark_wizard/doublewave. DarkWizard 0xaff1a8→0xc4d4cc refuses cast outside col0..8, 0xafca50 exact f32 first/between range samples, original PAM sheep root435→use_action472→STOP503 at 30fps (37/30 effect, not generic 1s). 0x13399f8 applies primary condition2 and additional PlantGroup member22; all-member native PF/framework gate, one render effect and release whole group. SpeedVariance 0xc3e984..994 samples Speed±f32(Speed*Variance), even equal endpoints; Dodo strict chance and max-exclusive jump span, Chicken strict threshold, Monkey inclusive [0,100] >= chance, Poncho <= probability always samples, IceAge Wind row integer0..3, Timed Idle 0x1059288 exact float sample. |
| Creature / Other target masks | Native 0x86e498 manager category44 mask8, 0x86e66c manager category42 mask16. Creature/Dinosaur v46 is mask8 (not16), hitrect 0xd45434; actual RayEntity is category42 with v20 0x10b03a0 point rectangle trunc(x),trunc(y−z),1×1. Both base damage v35 0x5b0674 is no-op, v38 0x628a54 forwards negative damage to the same no-op, so target selection/visual action occurs without invented HP. Only typed, explicitly represented native category42 actors included; not arbitrary splats/collectables. |

Further evidence limits: native named GConditions enum registration is absent
from supplied libraries (numeric conditions only). Not all native category42
actors have a live simulator representation. ShadowShroom/SunBean downstream
payload, custom mint-level full resynchronization (no actual mint sheets in
this package), class-specific projectile post-init hooks and remaining
untraced random producers or other specialized classes still require
independent traces. Native executable same-frame visual and global RNG replay
is not available. Missing terrain0/4 and Rift/Future classes still have no
located writer/implementation. No fabricated substitute is added.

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

Final-trace follow-up: **370/370** repository Node tests passed (58 additional
regressions over PR #20), both headless engine smoke checks clean, generated
native slot ownership verifies byte-for-byte with `--check`. Private actual
package fixtures: **6/6**, S18 meter 10,000 damage on frame 42 at RNG extremes
in both modes (native ground contact), LC19 correct Primal projectile class,
signed -500 Z and +1000 Y launch velocity in both modes. This verifies the
implemented branches and actual-data launch/impact, not a full APK recording.

Timer PAM follow-up: **377/377** repository Node tests passed (7 additional
regressions over PR #22), both default and CPP headless smoke checks clean;
20/20 Timer / Clear Zombies targeted tests and 12/12 real-PAM span comparisons
(loaded metadata versus verified headless timing and display pose).

Specialized pass: **428/428** integrated repository tests passed (51 additional
regressions over PR #23), both default and CPP smoke checks clean. Original
PAM archive inventory: 1,415/1,415 decoded, 88 distinct commands; no game
assets or private package fixtures included.

Remaining-specialized pass: **477/477** repository Node tests passed (49
additional regressions over PR #24), both headless smoke modes clean.
Targeted traces were verified in both modes, including real supplied PAM
metadata. No private input archive, raw extracted asset or game binary
is included. The remaining limitations above still apply.

Final named-trace pass: **517/517** repository Node tests passed (40
additional regressions over PR #25), default and CPP headless smoke
checks clean. The supplied RedStinger tier-property fixture also passed
2/2 at RNG .5 (initial 1.375s; cooldown range 2.6500001..2.75; relocation
preserves countdown). The final pass closes the named gameplay branches
described above and records residual evidence gaps explicitly. No input
archive, original art, extracted package data or native binary is included.

Further callback/RNG/PAM pass: **546/546** repository Node tests passed
(29 new regressions over PR #26), **1/1** synthetic Python PAM compiler
test passed, both default and CPP headless smoke checks clean. Independent
C++ MT19937 reference words and f32 sampling matched the native port;
original supplied Tombraiser and Fan PAM timing/pose metadata was inspected
locally, without committing the original art or extracted package data.

Native downstream/constructor pass: **569/569** JavaScript repository tests
passed (23 added over PR #27); **1/1** synthetic Python PAM compiler test
passed and both default/CPP headless smoke checks clean. Original supplied
S-6 Wizard PAM, projectile properties and mint-level aliases were checked
locally; the newly closed branches use actual ARM64 traces and regression
fixtures rather than game-asset copies. No game archive, original art,
native binary or extracted package is committed.

## Integrated native MEGA pass (terminal outcomes + plants, zombies, grid items, projectiles)

Based on the upstream master tree after the independent single-HUD-loss-actor
render fix, retaining that fix. The level's simulation must stop at the first
terminal substep even when one RAF represents eight gameplay ticks. The board
now commits only consumed simulation time, does not run further delayed
callbacks or gameplay phases after loss/win, and prevents an obsolete RAF
from scheduling another frame after stop/restart. Render-frame identity is
separate from simulation time: multiple vine/layer passes may aggregate within
one render, but repeated paused/outro renders replace their pose snapshots.
Blend timing consumes the full elapsed presentation/simulation delta rather
than truncating an accelerated frame to 0.10 sec.

### Winning Gargantuar and loss presentation

- ZombiesAteYourBrainsModule 0x14369b8 checks the configured win line;
  0x14361f0 -> Zombie 0xc4c860 sets flag 0x80 and enters ZS_Winning (13).
  Zombie::v147 0xc56158 -> rig v35 0x8dca58 -> v61 0x8ddf1c ("eat"),
  with native direct Play (0x9dc50c -> 0x1545378). The sandbox previously
  retained an old authoritative walk/throw/smash clock, reset smash each RAF,
  and sometimes advanced more gameplay ticks after the loss. Winning playback
  now starts at frame zero on an unscaled presentation clock, keeps the true
  crossing location, and uses the entire authored clip rather than the generic
  loop-duration shortcut. Original supplied PAM metadata was inspected:
  standard Gargantuar eat is 34 frames at 30 fps; several variants are 38
  frames, and the Corporate Gargantuar is 91 frames with STOP at 221. No
  original PAM is included. Winning update 0xc56260 uses its separate clock
  and the previous gameplay callbacks stay stopped. Existing screen
  shake/flash settles instead of being frozen in the terminal state.
- An objective destroyed by a Gargantuar retains its already-started authored
  attack pose through the actual STOP for presentation only; it cannot reapply
  damage or run the game state machine. This is a sandbox visual continuity
  fix, not a claim that the complete native objective-failure UI sequence has
  been recovered.
- Regression fixtures cover both default and CPP modes at 1x, 2x, 4x, 8x,
  irregular RAF timing, a 91-frame synthetic authored clip including STOP,
  objective loss during a smash, stale RAF callbacks, paused multi-pass
  snapshots and the actual BoardRender/BoardHud draw count including
  positive/negative custom layers.

### Plant properties, conditions, clocks and specialized Plant Food

- libSnowie 0x9cc54..0x9cd10: first matching ExtraPlantProps
  ConditionImmunities entry multiplies the condition duration in f32 without a
  random draw; intrinsic stock built-in flags bypass this modifier. Stock
  condition-name parser 0xc94fb8..0xc95204 resolves 16/20/21/22/24.
  Plant update 0x1272e3c gates 9/10, 0x12714fc samples the native MT range
  divided by framework v19's rate, and 0x12731cc..0x12731f8 re-arms before
  querying targets on a strict deadline. This removes a duplicate draw and
  synthetic short retry across the verified ordinary projectile slot33
  (0x7c71e0) classes, including Split Pea. Peanut v19 0xecba30 uses 2x at
  stage >1, not fabricated degraded-rate property multipliers. Bowling Bulb
  v19 0xdf5438, Sunflower 0xe1fac0/0xe0b55c and its Sun-shroom tail call,
  Marigold and Gold Bloom 0xe57b28 use the verified native cooldown draws.
  Plant Food shine builtin condition 4 (0x1278800..0x12788f0) and damageflash
  flag 3 (0x1279020) use the intrinsic flag path. libSnowie constructor
  0x51370/0x513e0/0x513c8 defaults present ExtraPlantProps records to
  CanSink=false, CountsToPlantLoss=false, CanBob=true. Three actual authored
  records had all three values explicit; absent and authored values are
  preserved.
- Shadow Shroom 0xe94148..0xe942ac: PF converts only active condition 45's
  remaining duration times its stored DPS, zero flags/null attacker, and clears
  condition 45 plus its contagion removal callback (0xc4bc48 for 46). Native
  ctor 0xe932b0 defaults 100 DPS/10 sec and empty list; authored mod properties
  override these. Sun Bean 0xe144d8 tracks actual HP loss each frame rather
  than a per-damage approximation, pays native 50/5 denominations inclusive
  of residual fractional progress; PF state deadlines 0xe148e0 at start+1 and
  start+2 sec with native flags/state validity. The board invokes this
  subsystem once after live-zombie updates while the game remains live.
- Peashooter/Repeater/Snow Pea PF stream 0x7d7d1c: projectiles allocated at
  native action ticks with the native post-constructor MT X-velocity draw and
  Y=5*sin(10*k), Z=-10*sin(10*k); independent splash, integer damage and PF
  flag12. Removes artificial fixed-60Hz queues and repeat pre-sampling.
  Snow Pea 0xec7bb4..0xec7c88 chills the actual footprint once, with correct
  hostile team and actual source, not newly entering zombies every update.
  Snow/Fire Pea native special selection uses inclusive integer [0,100];
  Kernel-pult 0xea947c..0xea955c samples native MT float.

### Specialized zombies and projectiles

- Juggler 0xaf7b24/0xaf7260 catches and relaunches the same object and updates
  its real XYZ/velocity/flags and mask463 (0x67afc0..0x67b3cc), including the
  fixed-height RNG draw. Roman Ballista 0xbe6e94 gets the actual PlantGroup
  target X or samples fallback once; 0xbe61f8/0xbe70a0/0xca2d50 constructs the
  actual authored VaseProjectile (RomanTossedVase) on its PAM event. Medusa
  0xbe1b50/0xbe1d5c uses a strict native f32 cooldown. Chicken stream
  0x697dc8/0x697684 samples signed variance, per-child placement and one
  due child per update; Cannon 0xbc7a2c/0xbc7544/0xbc8454 allocates the
  child before sampling its target, with row 0..4.
- S-18 includes future_gargantuar: Mech Garg laser 0xb4c6a8 samples the
  native f32 target distance/X and Y; 0xb11294 transitions the strict phase
  before 0xb4b550's real point query mask0x26 and DamageInfo flags0x100a00
  (not simulated bites or a made-up cell radius). PlantGroup v20 0x13394d0
  supplies the last actual member rect. v69 0xb4baf4 explicitly handles EMP;
  generic stun does not become an EMP state.
- Bouncing/rolling v35/v40 follows native different-row gate, one first-hit
  MT draw, board-axis velocity and native damage order; removes invented
  bounce limit and edge clamp. Bowling Bulb counts primary and secondary kills once each (v49 0xca0220 secondary only, v53 0xca8828..0xca8840 direct), including the actual ten-kill threshold. Tumbleweed uses actual toss/knockback/stun
  draw order and flick animation. Cactus v35 0xf09948 uses the pre-base
  integer draw and post-base decrement both on zombie and grid impact.
  Turkey v41 0xfc457c/0xfc45b4 uses its saved projectile type/level and XYZ
  even when its owner no longer exists. Gumnut v41 0xfac428 rejects the
  non-zombie/ground branch and acts on the actual struck zombie, not a
  nearest-zombie fallback.

### Grid items and deferred grid-spawn actions

- Lava v29 0xef03c8 -> 0xeefdd8 runs damage through slot35 with flags0x8a00
  and strict cell-rectangle/team collision; the timer fades at strict
  age>Lifetime and remains damaging until the authored end (49/30 sec).
  Bombegranate seed's true land STOP at 14/30 sec initiates the trigger
  phase. Its TriggeringEntityTypes zombie+griditem filters hostile eligible
  grid HP; at its native use_action (2/30 sec) it re-queries overlaps, constructs the native damage0/family payload (0x800), and reaches attack STOP at 48/30 sec. Wisp native state mask9 is not condition 9; uses its zombie bleed/team filter, grid slot52 without the fabricated team gate, and flags0x8a00.
- Sauce 0xb7484c aura queries the rightward grid rect every 1 sec and
  applies condition 59 for 2 sec; authored death STOP at 15/30 sec.
  Snowie SacrificeTile dynamic vtable copy 0x5bbec -> update 0x5c054
  consumes PlantGroup members via Plant::Die (0x200), excludes duplicates
  from tier SunCost credit, uses reflected SunRequirement (default 500);
  onSummonEnd 0x5c3a0 selects by native weighted legacy modulo and retains
  excess sun. No actual SacrificeTile or summon data record was present in
  the supplied packages; these tests are synthetic and use an authored STOP.
- Native grid-spawn base delayed action 0x5e17b8 uses a strict absolute due
  time; 0x5dfcac -> slot23 0x5e1aa0 re-queries eligible grid handles at the
  callback and spawns all selected zombies in the same update, with the
  native integer RNG (0x5e1b88/0x11f3ed4). No synthetic per-zombie stagger
  or off-lawn clamp.

### What is deliberately not claimed

No executable APK frame-by-frame comparison was run. Untraced branches are
not marked native-exact: remaining class-specific state machines, action/PF
fallbacks and asset/STOP fallbacks; other 0x7d7d1c callers (Split Pea,
XShot, Puff-shroom, Pea Vine) and Kernel ButterStorm/PF trajectory; general
absolute f32 timer representation, unsupported condition string aliases,
full built-in initial PF cooldown reset across all classes, malformed
condition immunity entries, CanSink/CanBob consumers and custom mint
effective sheet re-application. Gumnut's resistance-derived gum HP and
direct gum actor creation (0xfac8a0 -> 0xc4074c/0xc46274/0xc42a74) still
need their own verified bridge; custom projectile v48 post-catch overrides,
moving/cart-specific native point-query order, laser attached source
motion, full Cannon flight trajectory and libc rand() streams (e.g.
Superfan 0xbc0108), Red Stinger libSnowie condition38 hook and additional
specialized RNG producers remain. SacrificialPlantList placement consumer/counter font, Lava attached ComponentWarmingRadius scheduler, Wisp birth/idle variant choice and generalized weighted wave escalation/portal branches are not verified. Tumbleweed retained its old shared toss trajectory helper, and Turkey framework target prediction/shuffle has not been fully traced. Original game packages and art provided by the owner were
read locally for checks only, never committed.

### MEGA verification

**634/634** repository JavaScript tests passed, including the new terminal
frame, grid, projectile, plant and zombie regressions; **1/1** synthetic
Python PAM compiler test passed; default and CPP headless smoke checks
both returned clean. The complete suite was rerun after updating the old
Cannon fixture to return the allocated child object (the live Board API's
contract); the original barrel-coordinate assertion is retained and the
fixture now checks the launch initialization as well. This is the single
integrated candidate against the latest master tree. Only code, synthetic
regression fixtures and this evidence report are in the proposed change.

## MEGA residual closure (follow-up to #29)

The merged PR #29 tree is the base. This is another single integrated change;
branches below are traced to the ARM64 engine or explicitly marked as a
presentation compatibility choice. Original private PACKAGES and PAM
archives were inspected, not included in the diff.

### Spring Bean versus toss-immune Future Gargantuar

The supplied ZOMBIETYPES/PROPERTIES identify `future_gargantuar` as
ZombieGargantuarMech, whose authored property sheet sets
CanBePlantTossedStrong=false and CanBePlantTossedWeak=false. Springbean
v110 0xeb2e1c first calls Zombie v76 and then v97(0), i.e. the strong toss
predicate. Its v87 0xeb360c returns true in states12/13, preventing ordinary
bites (Plant::sub_1274910) and ordinary damage; this is NOT the squash
callback. Plant::sub_12796dc unconditionally dispatches framework slot81;
the Springbean override 0xeb3830 tail-calls Plant::Die(0x1000000000,0)
even in the poised state. The previous shared squash dispatcher mistakenly
returned early on v87 and v76, and a separate HP-setter threshold guessed
smash from damage amount. These approximations are removed. Actual squash
uses the native direct-removal event ledger, including exactly one loss
count, while ordinary bites retain the v87 gate and eligible zombies still
bounce before their melee update. All four default/CPP × real Garg event/shared
smash fixtures reproduced HP=300 instead of death before the change.

ZombieStiltWalker 0xbfc9e8..0xbfca28, Swashbuckler 0xbd3b44..0xbd3b5c
and Parrot 0xbce9a8..0xbce9f8 return false during their specific protected
states and otherwise tail-call Zombie::v97 0xc4d2ec with the unchanged
integer kind. No reversed bool weak/strong mapping, substitute CanBeFlicked
property, or skipped base condition gate. Parrot flickability comes from
the distinct native v96 0xc56908.

### Remaining verified Plant Food and condition/water paths

- Split Pea 0xe01068/0xe01100 action3/4 streams to 0x7d7d1c; native giant
  action2 at its authored event. Puff-shroom 0xe0d978/0xe0da30 derives the
  rate from full authored PF duration and no fabricated initial delay;
  0xe0eda0 uses action1. Pea Vine 0xfdfe6c/0xfe00d8 uses the actual intro
  delay and action1. XShot 0xe7a7f0/0xe7b544 uses activation time and
  `use_special` only gates the stream (does not reset its clock); floor
  due count without +1, quadrant offsets, FireHeight, action4 and native
  all-axis velocity scales. The shared 0x7d7d1c path changes velocityScaleX,
  not raw vx (projectile +0x90 versus +0xa8), preserving acceleration.
  Actual supplied packages confirm Split Pea action3/4 PeaDefault, Puff
  160/12s, Pea Vine 60/2s, XShot action4 Giant. Kernel-pult 0xeaa76c
  immediately constructs one action2 raw lob per eligible native target
  after native shuffle: mask0x205, source Z+40, v89 prediction, native
  H+U(0,H) and T+U(0,.15T)-.075T, target Z40 and authored butter range,
  not synthesized delayed projectiles.
- PF begin 0x12777908 sets intrinsic condition4 for fixed .75 sec. The
  end path 0x7c8cc4 -> 0x1278634 clears PF+0x128 then 0x1278800 uses
  authored PlantFoodShineTime; 0x1278904 resamples the native initial cooldown
  range. Ordinary verified projectile and sun-producing classes get that
  deadline without consuming a same-frame dt; Bowling Bulb override
  0xdf613c consumes the base draw but zeroes its own deadline. This corrects
  the previous activation/end confusion. Stock reflection 0x76477c and
  Snowie 0x9217c..0x922c0 register only the known added condition values
  26..29. Snowie HasConditions converter 0x46680 returns 26 for chilled
  and unknown labels; the grid parser is separate.
- libSnowie 0x82890 -> 0x127b7f0 v18 CanSink delegates Guacodile
  0xdf9110 (no pad), 0x877e8 -> 0x7c9694 reads the ExtraPlantProps
  SinkDistance, RealObject v19 0x10b0540/v32 0x10b0454, tide ease5
  0x80d9a8 and exact collision height give the render sink and water
  clip at base Y+5 board units. Actual Tall-nut has CanLiveOnWaves=true,
  CanSink=true, SinkDistance=.2; this does not change the tide death logic.

### Gumnut and native toss/reflect follow-up

- 0xfac8a0 -> 0xc4074c/0xc46274/0xc42a74: Gumnut projectile snapshots
  reflected gum type, base HP, percentage, family and resistance piercing
  at construction. Native max body + max helm + active armor vector sum is
  scaled by the authored percentage and unclamped DamageResistance+mastery,
  not condition-duration resistance. DamageInfo has zero damage and condition58
  FLT_MAX. Only an accepted condition spawns the actual stored gum actor, team1,
  position from v198 (base x-15), exact current/max health and linked removal
  callback. 0xc4f7a0 -> 0x10b0428 -> 0xaade34 gates grounded tide-region
  targets, not every airborne target. Normal framework v110 0xfab9a4 uses the
  same predicate as projectile 0xfac528. Actual data: GumnutDefault base0,
  percentage100, type gum; ZombieGumDefault HP190 is overridden by the
  calculated HP. Tests cover fractional HP, condition immunity, missing type,
  tide, source snapshot and linked actor removal.
- Tumbleweed 0xca0438 -> 0x69f640 -> 0x69f8b4 applies native condition
  resistance to XYZ and signed height, rejects time<=0, starts condition11
  and 2 FLT_MAX. 0x6a056c/0x6a0578 land on strict below-ground + descending
  and clear the two conditions (0x6a05a4/0x6a05b0). Actual normal/fire/mini
  projectile sheets have KnockbackTime=.2, Height=-5 and TossChance[0].
- Juggler v48 specializations traced 0xe26d1c/0xee191c/0xfa9c38/0xff77e0/
  0x1155168 preserve actual owner position/XYZ and original projectile
  lifetime. Cannon v206 0xb564c8 start offsets +1Y/+37 or +69Z, native
  terrain Z 0x10b03c4, 0x69f8b4 solver and f32 incremental 0x6a0480 with
  strict descending/ground landing, initial condition11/state16.
- Mech Garg laser source attachment 0xb11934 stores owner-relative point;
  0xb11514 re-resolves live owner XYZ, 0x86f770 native row footprint
  and two-stage collision ordering zombies, grids then PlantGroup.
  Red Stinger libSnowie 0x9cd14 checks direct source Plant PF byte+0x128
  and exact RTTI 0xe7c570 (PlantRedStinger), rewrites condition32 to
  speeddown3 (38), forwards the original other arguments.
- Superfan native 0xbc0108 calls libc rand via PLT 0x5319c0, not board MT.
  APK seed 0x1670b84/0x1670bd8 is gettimeofday milliseconds. The separate
  Android bionic/NetBSD TYPE_3 random stream matches the reference sequence,
  accepts explicit seed/raw31 injection, and uses the modulo draw even
  for span1. Global order of all libc-call sites is not asserted.

### Grid warming, Wisp and Portal

ComponentWarmingRadius v13 0x77c79c / ComponentRadiusBurst v14 0x1124f08,
v20 0x1125828/v23 0x11258b0: actual initial deadline, >= propagation
check, query frosted allied PlantGroup or hostile eligible warmable grid
then schedule application at old propagation deadline plus propagation delay
and animation at the actual effect deadline; repeat max(n-1,0), re-arm
even on empty check. v22 0x77cd20 checks existence and v21 0x77c808
re-queries at apply, grid before PlantGroup, true circle versus actual
entity rect, native DamageProps. Shared plant and Lava component live
scheduler replaces instantaneous radius approximation.
Wisp uses native birth and idle variant ranges [0,2]/[0,1], actual PAM STOP
and native sound. Portal first interval 0x7e2de8..0x7e2edc uses two draws
(sample configured range then [0,interval]); 0x7e4e20..0x7e4f10 subsequent
deadline rolls forward one float draw. Weighted selection 0x7e4088 ->
0x5c8bd0 uses inclusive native global integer and strict cumulative
threshold; shuffle 0x7e4520 uses independent libc++ stream.

### Authored PAM frame presentation

Raw Sexy::PopAnim 0x154704c..0x1547074 selects the integer current frame;
CalcObjectPos 0x1545b70..0x1545bd8 copies that object's matrix/color, and
only its explicit root PlayBlend branch interpolates. Compiled PAMs having
the authored object-column marker now draw exactly the current frame by
default, not a synthetic halfway polar transform or an appearing next-frame
replacement. This includes the loss actor's actual clip. Existing unmarked
cache/fixtures retain compatibility, and `PAM_SMOOTH_VISUALS=true` restores
optional visual smoothing. Native root-only cross-clip blending of flattened
leaf poses is still a separate unresolved approximation; the change does
not claim to solve it or alter all authored label-duration rules.

### Explicit remaining evidence gaps

Still not verified: all class-specific PF overrides outside the traced
ordinary/sun/AOE streams; CanBob hook 0x854ec has a Game+0x120 phase offset
not yet identified (actual packages no WaterProps and all three explicit
CanBob=false records); custom mint effective sheets absent from supplied
data; all other libc RNG call-site ordering and actual device seed; nonstock
Cannon children, full native submerged toss water-plane and stage offset,
Turkeypult target selection/flight; custom projectile v35/v40 behavior;
weighted WaveManager Escalation has its own seeded MT (0x8d2900/0x8d2f48/
0x8d6588), whose seed provenance is not verified, so it is not incorrectly
replaced by global MT; SacrificialPlantList placement consumer remains
untraced. There is no claim of full APK executable replay or complete
parity for every class.

### Integrated follow-up verification

Rebased the complete residual pass on master
`8e9bdaee9d843826516d458a58e50e96bf0eee97`, preserving the three
upstream commits after #29 (all 14 upstream file hashes were verified).
The full suite was run again on the combined tree: **674/674 JavaScript
tests passed** (40 more than #29), **1/1** synthetic Python PAM compiler
test passed, and both default and CPP headless smoke checks returned
clean. The earlier Cannon test now checks the actual native solver
object, barrel start XYZ and deterministic dry-shot target XYZ, rather
than expecting a null legacy launch helper. All game data stayed outside
the proposed code/test/documentation changes.

## Next integrated native pass (after PR #30)

Base is master `784645b679ea4dd056995eab0f961251565d7c2d`; GitHub compare
with PR #30's final head `5adbf1b9f93f3049e67fdc4c5d09becc8eec7b51`
showed only the merge commit and no differing files. The five user-supplied
setup-order source changes were merged onto #30 without replacing its
native fixes, with 676/676 JS tests before this pass. They remain intact.

### Independent wave RNG and authored jitter

- Escalation: 0xa35928/0xa35e8c via 0xaa3184(1), 0x111b214 and
  time@LIBC PLT 0x530660 seed distinct legacy MT constructors with epoch
  seconds; PF placement and weighted zombie selection have independent
  streams. 0x1557fc0 consumes a legacy31 modulo draw even for modulus1.
  Signed cumulative wave weights, native PF-placement order and actual
  budget loop replace artificial 200-pick cap and shared JS randomness.
- Runtime WaveManager re-seeds its own MT at 0xa35b84..b94; 0x8d594c
  passes it to WaveAction v13 and 0x5e011c stores it. The jitter action at
  0x5e0214..0x5e0284 resolves authored JitterOffsets (increment and random
  jitter, native sheet defaults 80/30); 0x5e0510 consumes the legacy modulo
  draw for entry position. HP threshold uses 0x8d5ad8 -> 0x15580a8 float
  and f32 multiplication. Normal 25+legacy range6 deadline uses
  0x8d5ba8/0x155806c; the 45-second flag branch draws no extra interval.
  Native pointer-tree iteration order cannot be reconstructed from host
  object addresses; other WaveAction RNG consumers still need tracing.

### Plant and specialized projectile branches

- Homing Thistle PF 0xee0298/0xee02c4 increments angle index monotonically,
  native forward independent shuffle 0x7c7d94, exact weak target (expired
  becomes NULL), actual projectile allocation 0xee0478->0x1276144,
  sampled velocity magnitude and 0xca327c negative-sine XY rotation, action
  damage scaling. Projectile v40 0xee19bc uses strict absolute lifetime,
  0xee1b00 null-target base motion (no reacquire), 0xee1a5c target ground Y
  minus scaled 15, normalized XYZ direction and angular clamp; invalid
  target clears after current trajectory. No target snapping or invented
  lifetime. Normal plant fire and existing enemy reflection edge detection
  are not asserted exact.
- Missile Toe PF 0xf3702c uses kind2 zombie query and board rect, predicts
  native v89 at k*PlantfoodFireTime; 0xf37408 implements two-pass unique
  selection with native copied storage. Deferred (-1,-1) sentinel
  randomizes cell at due time (0xf3bbb0..0xf3bc24), full board incl col0,
  not preselected arbitrary distinct cells. Artillery launch/impact helper
  and full weak-reference ownership remain unverified.
- Turkeypult normal 0xfc3260 allocates indexed projectile 0x1276144
  before v21 zombie scoring (negative native hit-rect left), v24 grid
  minimum col, v90/v58 forecast and rect center. Forward clamp only for
  valid zombie aim behind source (+32); absent target shoots x+600.
  PF v20 queries mask0x285 and valid grid columns, native independent
  libc++ shuffle 0x7c7d94, uses absolute target Z50/25; 0xca2ae4
  samples height before time, signed ranges and f32, with actual supplied
  normal/PF property variances. Factory consumes all 16 base draws then
  two variance draws, preserves action SpawnOffset and type/damage payload.
- Native tossed zombie ground plane 0x10b03c4->0x10b0454/v31 0xc56e18,
  tide region v16 0x80d9a8 uses signed negative f32 depth [-1,0], authored
  MaxTideDropoffDistance and ZombieTideMaxHeightPct fallback, exact int
  collision height and v18. At 0x6a0584 crossing point's ground Z replaces
  original destination Z before snap. Snorkel-specific multiplier and
  nonzero stage offset remain unverified.

### Water and common Plant Food reset

- Snowie WaterProps lookup 0x7f8c0: missing sheet/disabled flag gives zero.
  Board+0x120 is explicitly the battle-start TimeMgr stamp (0xa9a870 ctor
  zero; 0xaab118 samples TimeMgr+0x24). 0x854ec adds now + start stamp,
  .31*col + .77*row, then speed/phase and f32 ease14 sinusoid. Apply only
  live aquatic eligible plants (absent ExtraProps allowed, explicit
  CanBob=false not), and exact GridItemLilyPad RTTI gate 0x85694 ->
  0xdedbfc. Removed invented generic/gravestone bob. Actual supplied
  archive still has no WaterProps; synthetic authored sheets verify enabled
  and disabled cases without adding fake game data.
- Plant ctor 0x126e104 initial/regular zero pair; 0x12706a8 copies
  projectile and sun, not explode/absent/special. Base PF end 0x1278904
  must consume one degenerate RNG word. Power Lily/Gold Bloom v9 regular
  pair 0xed4f58/0xe57b28; actual sun min=max0; v36 0xed5130/0xe57bcc
  resamples on rejected action. Power Lily base terminal callback before
  removal once; Gold Bloom strict deadline/no retry fudge and actual
  registered class helper calls.

### Lost City Zomboss

DropSandbag v16 0xbb6f70 selects a valid trap/PlantGroup query mask36
with libc rand modulo, moves by authored speed with native easing; actual
PAM drop event (frame846, relative122/30) allocates the authored sandbag
projectile at absolute Z rather than immediate random plant teleport.
Live scheduler and both engine modes tested. DropZombie budget
0xbb47f0..0xbb4854 is clamped stage HP loss and linear point interpolation;
libc region and row retry 0xbb41ac/0xbb41c0/0xbb5798 traced, but component
budget/PF state and spawn timing still require verification, not altered.

### Native PopAnim root blend and verified idle variants

Compiler revision 5 preserves each frame's active top-level sprite object
index, resource name, six affine floats, four color bytes and deduplicated
local descendant transforms/colors. PlayBlend 0x15455f8..0x15457a8
snapshots source *root child SpriteInst* by resource definition name, not
image, chain proximity or arbitrary leaf. 0x1548fd0 inserts equal keys to
the right; 0x1549264 lower_bound takes the first matching source root.
0x1545984..0x1545a14 stores matched source for each target instance.
0x1545c04..0x1545c4c uses linear f32 matrix blending; 0x1545c50..0x1545ce0
RGBA rounding; 0x1547128..0x1547198 multiplies channels with integer /255.
Only the root is blended; target local child transforms are composed in
order. Direct root images and unmatched root sprites render the target
immediately; singular or zero-alpha root matrices retain child coordinates.
Snapshots include roots even when the visible leaf list is empty, and
interrupted blends inherit the previous blended root. Actual privately
supplied timer PAM compiler input (3614 frames, 31,893 draw calls) also
processed successfully. Existing older caches/opt-in smoother retain
compatibility. Native per-class explicit Play vs PlayBlend durations are
still not exhaustively mapped: the general legacy transition clock retains
its prior heuristic until a call-site argument is verified. Dynamic external
SpriteInst transforms and full executable APK trace comparison remain gaps.

Lily Pad 0xdeeb40 weights 600/30/10 idle/idle2/idle3; idle4 weight30 gates
on occupied flag +424 and idle5 weight20 on water +425; reflection names
0xdefbe8/0xdefc5c and occupancy false->true direct play at 0xdefe18..
0xdefe78. Coconut Cannon 0xeb8694 raw 0x1c05b50 weights 10/5/1, selects
excluding immediate prior clip through 0xe2e5bc (one/two-entry direct
branches). 0x5c8bd0 and 0x5ccfd0 select inclusive integer and strict
cumulative threshold; no forced bounce, guessed cycle, or Math.random
draw from Canvas on every render. Selection runs in simulation, actual
clip stop schedules next selection, read-only rendering. Async asset
availability can still change observed callback order vs native.

### Other explicitly unverified

SacrificialPlantList is reflected in libSnowie (0x5d06c; class globals
0xd71c0..0xd71d8); exhaustive static-reference scan found no placement
consumer, and v29 0x5c054 consumes the group unconditionally. Do not impose
an invented restriction. SproutPlantingWaveAction v13 0x1324100/v14
0x13241d8/v16 0x1324340 shows deferred scheduling and weighted planting;
its complete native state machine remains unported. Remaining nontraced
specialized PF, external sprite rig state, custom mint sheets and global
RNG ordering residuals are unchanged. No claims of executable APK replay.

### Integrated verification

All final changes were tested together on the exact merged #30 tree:
**705/705 JavaScript tests passed** (29 more than the 676-test user-upload
integration), **2/2 Python compiler tests passed**, both default and CPP
headless smoke returned clean, and `git diff --check` was clean. The
root blend test exercises the live Board renderer with a synthetic
replacement leaf. No original game archive, binary or extracted asset
is included in the change.

## Super-mega native pass after PR #31

Base master `059bf7153a154f86eba25b569ae87c4f63b20922` is the exact merge
of PR #31 head `0ecb3283b59c22637185d96121e98fb3e8f30d91`; GitHub compare
showed one merge commit and no differing files. All previous user setup
fixes are retained. This pass closes multiple large outstanding branches,
not a series of isolated PRs.

### Wave actions, Sprout and spawn lanes

- SproutPlantingWaveAction v13 0x1324100 initializes remaining count, start
  FLT_MAX and done=false; v7 0x13233c4 subscribes input/advice; manual
  pointer handler 0x1323588 translates click to board cell, supports
  shovel refund of recorded planted cell, creates literal sprout at
  0x1323afc and copies reflected nested PlantWeights via 0x68a56c ->
  0xe68db0. First accepted placement records stamp at 0x1323aa4 and
  resumes Board state 2->3 (0xaabff4/0xaa4824); prior to it no combat/wave
  progression. v14 0x13241d8 uses strict > first stamp+WaveDuration,
  regardless of unused count, and ends shovel availability. No automatic
  random planting or fake timeout before the first click.
- PlantSprout germination v36 strictly exceeds authored germinate
  deadline, starts transition, then weighted global integer
  0xe69470->0xe68f28->0x5c8bd0 at actual STOP chooses nested column
  weights (duplicates merged); new plant draw scale 0xe696d8->0x1271aa4,
  0x1275488, curve2 0x7ca658 uses u² during .5s. Actual supplied
  SproutDefault HP1, germinate3s, nine columns; actual 30fps PAM
  transition frame110->STOP126 (16/30s), idle/water STOP49/109,
  no commands. Custom missing clip metadata waits rather than using
  invented duration. Zero scale remains zero.
- Jittered base 0x5dfd5c..0x5dfee0 gives PF to first eligible
  CanSpawnPlantFood in authored spawn order, not shuffled candidates.
  DynamicPlantfood at 0x5e0dc8 uses actual feature-difficulty index,
  explicit zero overrides fixed value, disabled fallback999.
  0x5e0e70 passes same runtime MT to Board 0xaaf0a8->0x14a3ed8: native
  lane selection uses f32 reciprocity/age weights, legacy float with
  provided stream or global native float; explicit/previous row no draw,
  all-zero comparisons fall through last row.

### Specialized plants and projectiles

- HomingThistle normal indexed projectile allocation before weak target
  re-resolution; expired target passes NULL instead of skipping authored
  event; shared 0x12738f0->0x1273d28 v34 per-frame reset. PF v40 path
  from #31 remains intact.
- MissileToe launcher 0xf3bc90 uses actual indexed sheet, native team1,
  SpawnOffset/TargetOffset, integer action damage/radius overrides (not
  extra condition scale), 0xf3bd40 replaces existing chill/freeze depths.
  Native ground collision replaces fake skyStrike curve.
- AppleMortar PF 0xf31524->0x7c7224 query0x285, current actor XYZ,
  grid col>=plant.col, indexed launch then native H+U(0,H), T+U(0,.15T)
  and flag12. Normal 0xf30d58 v90/v58 predicted target and forward clamp
  only if forecast behind source; normal H/T .1 variance. Projectile
  v41 0xf2fb90 and v49 0xf2fcc8 apply condition2 from indexed sheet on
  direct AND splash, but exclude ZombieZombossMech RTTI 0xadcdfc.
- StickybombRice 0xfcee70/0xfcf214/0xfcf4c0 indexed allocation,
  native H/T variances in correct order; PF H1/T.15, current actor XYZ,
  v20(2,0) includes targetable grids without a col gate. 0xfcf484/
  0xfcf65c snapshot four bomb props into projectile; later source PF/mint
  state cannot change existing shot. StickybombBomb 0xfccfe4 only
  Zombie impact creates bomb, ground/grid do not. 0xfcbb78 one actor per
  zombie, maximum three stacks; later adds damage but preserves first
  deadline, radius and propagation multiplier. 0xfcd448 condition61
  FLT_MAX, removed 0xfcc300 on detonation. 0xfcc048 strict now>deadline
  (mech immediate deadline); 0xfcc4b8 native circle sqrt(raw radius)*64,
  no row gate, ash_death 0x800, base + base*chainStage*propagation.
  0xfcc898 native U(.18,.22) shortens chained bomb deadline, propagation
  up to stage5; no immediate recursive explosion. Deferred runner
  supports this absolute native deadline, not arbitrary frame delay.

### Native targeting, condition masks, toss and water

- Plant v41 0x1274a44 denies PF+128, relocation+148, dead+28bit2,
  condition6/20, +129 pass-through then framework v60. PlantGroup
  0x1337b04->0x1337b78 outer-first weak traversal: at first ineligible
  member stop unless that member +129 is set; no arbitrary any-member
  scan. Known flag producers FishHook 0xd5310c->0x13392c4,
  Stunion actual fire 0xe78b1c and GhostPepper fade state16.
  Separate v61 Snowie0x827d0 uses suspended condition cache rather than
  generic invulnerable/PF predicate; height table 0x1279690 v80 maps
  enum0..3 to 16/32/64/128 (ground/low/normal/tall). Squid/sauce and
  Hunter target group 0x1338ae8 incl max height, condition6/20; native base
  ranged 0xc41584/0xc41904 and SpawnAction0x1491bc0.
- Boombox pulses 0xb2b664->0x1271688 / 0xb2b8bc condition10,
  f32 .5 and 1/6 periodic steps, native immunity and strict condition
  expiry; removed duplicate geometry pulse and generic stun cancellation.
  RomanImp 0xbe04b0->0x13399f8/0x1279f10 uses v104 for all members,
  primary condition15/group23 via 0x133753c. Native tracker owns expiry
  rather than guessed independent timers.
- Snorkel v32 0xacea94 uses quadratic mode3 ease 2u-u² signed rig offset
  through 0x10b0454 then condition tracker +90 visual scale 0x67a3dc,
  not speed. Reflected LevelDefinition+0x78
  FlickPowerupRightEdgeOffset participates in native toss edge 0x6a0ba4
  (not guessed stage geometry). Toss crossing cleanup0x6a05a4/0x6a05b0
  removes condition2 and 11 + native flags; non-Imp fallback not assigned
  an invented Imp landing animation. Superfan v206 source-position
  gate, condition14/44 visual scaling verified.
- PrimalPeashooterProjectile v41/49 0xe1c608/0xe1c6fc uses one native
  RNG draw before zombie RTTI (including non-Zombie impact), controlled
  bit10, v97 capability, exact owner resistance and native trajectory;
  stun applies independently, not fake coupled chance. Native v49
  splash path dispatches the same specialized behavior.

### Zomboss action state machines

- Lost City DropZombie: stage HP-loss linear budget 0xbb47f0..bb4854
  interpolates SpawnZombieWavePointRange, spends on eligible reflected
  types using native local MT seeded epoch seconds (0xaa3184(1)->
  0x1557d34), region/cell libc rand 0xbb41ac/0xbb41c0, row retry
  0xbb5798. Pop back actual budget queue at 0xbb54e0, X=216+64col,
  Y=222+76row. Independent child fall native 0xbb5174..bb518c:
  height trunc((child.y-child.z)-(146+76*floor(owner.y row))),
  duration=height/DropSpeed, Z curve2; first spawn deadline starts at
  action state entry, one completion/update by authored cooldown.
  0xbb5940 selects zombie_drop->loop->end by queue emptiness;
  PF wave ordinal/threshold 0xbb4508/0xbb5200/0xbb530c/0xbb58a4
  and CanSpawnPlantFood respected.
- Eighties DropSpeaker 0xb3d9dc weighted category then cell pick via
  0xb3e570/0xb3e6d4/0xb3e838, terrain1, delayed normal speaker creation
  0xb3f230->0xaa230c. Actual 80S_SPEAKER PAM sound f5, hit_ground f8,
  STOP f21; native 0xd9b928->0x1336b30 hit_ground removes target
  PlantGroup flags2^36, not arbitrary shake.
- Eighties FireSpeakerRay 0xb3fe40 global native int[0,4] fixed col6,
  resolves exact GridItemSpeakerZomboss or removes PlantGroup flags1
  then checked-spawns speaker_zomboss. 0xd9c21c queues its flag, not all
  speakers; start0xb3ff50 marks action done. State0->2 at 1s,
  queued flash next step; real projectile0xd9cd38..d9cd6c owner=NULL,
  XYZ authored offsets, team3, native base 16 draws.

### PopAnim native variant modes, weighted idles and actual transitions

- 0x9e13b8 counts base, name2, name3... up to first missing numeric
  suffix, not name1 or arbitrary aliases. 0x9dc0d8 initial mode table,
  0x9de50c repeat table: 0=same, 1=sequence, 2=uniform int random,
  3=uniform excluding previous (singleton/no unnecessary draw),
  4=0x9e1d24/0x9e2024 discrete distribution with two tempered words
  canonical double (low then high, *2^-64) and strict upper_bound.
  Actual verified ZombieAnimRig base v32/v35 mode3 idle/eat transitions
  in simulation rather than canvas calls.
- Base PlantAnimRig v33 0x5c5b08->0x5c5c48 uses weighted reflected
  IdleAnimationWeights (0x5c86b4 in-order std::map, 0x5c8bd0) or
  contiguous suffix mode3 when empty. Removed renderer forced rare
  clip and fake weight sorting. Native class tables:
  Bonkchoy 0xe2e25c 10/5/20 excl prior; Chomper 0xedb2f8 49/47/3/1;
  Citron 0xe4b69c 10; EMPea 0xe4ce20 10/2; Imitater 0xec4dfc 10/1;
  MagnifyingGrass 0xe55804 15/3/5; Toadstool 0xefe9d0 65/35;
  WasabiWhip 0xf2e1a0 vector35/35/1 via 0x5fabd4/0x5fb0a4.
  Spring Bean 0xeb2a24..ab4 sets rig state1, v33 0xeb41ec uses
  10/5 excluding previous via 0xe2e5bc (two names alternate with no
  extra draw). Gumnut base reflected weights; Stallia 0xe87284 plays
  initial idle direct, 0xe87484 sets first-idle flag then mode3.
  Actual STOP callback schedules next selection; no fixed two-second
  timer or forced idle rare variant. Explicit native label plays extend
  through intervening labels to the actual STOP frame and events.
- ElectricBlueberry 0xf0b2e8 stage pools [2,4,3,3] all weight1 and
  Caulipower 0xf491a4 exact idleN_1 use PlantAnimRig+250 completed
  animation count, incremented at 0x5c7744 on STOP, via v45 0x5c6aac.
  No invented stage progression based on cooldown percentage.
- ZombieAnimRig base v37 0x8dcd1c calls v66 then native PlayBlend .5s,
  delay0 and mode2; actual v66 base true 0x5dba20, ImpPorter false
  0xc0c788 direct mode3. TutorialBirthday v63 0x12e4424 has actual
  f32 5% die_fart selection before suffix draw (replaces deterministic
  pseudo-seed from screen X). The chosen death is shared by default/CPP
  and stored once. Base walk/eat/idle direct Play slots (0x8dc460,
  0x8dca58, 0x8dc27c) no fabricated crossfade. Death blend freezes
  sim-tracked authored root source (walk/rest clock) and advances by
  time since terminal entry, avoiding stale previous render at 8x.
  Other untraced specialized transition durations still use compatibility
  path, and source observation without tracked clock/PAM is not asserted
  exact. Real compiled death duration selects actual STOP.

### Remaining evidence gaps after this pass

Non-jitter Storm/Hamster/Beach PF and full native feature difficulty
service mapping; Sprout advice HUD count/bar (gameplay ported);
normal AppleMortar/Stickybomb target scoring edge filters; MissileToe
reload/reticle timing, nonnative bomb fallback visuals and weak lifecycle;
other Snorkel/class v32 overrides and nonstock Cannon class-specific
v206 landing, only traced compatibility on those cases; unknown +129
flag producers, ranged query exact entity ordering and unported v104
overrides, Boombox/Roman animation timing. LostCity reward stack
+548->child m_loot+428 initialization and native pointer ordering;
LevelMutator 0x60c4b4 list/category selection (caller0xc626bc) and seed
chooser 0x642614 still unported. Remaining custom rig PlayBlend arguments,
untracked animation callbacks, missing custom PAM, and exact global
PRNG ordering across asynchronous asset initialization are not claimed
faithful. No fabricated mechanics to fill these gaps.

### Super-mega integration verification

Full combined run: **754/754 JavaScript tests passed**, 49 additional
regressions vs 705 at #31; **2/2 Python compiler tests passed**, both default
and CPP headless smoke returned clean. `git diff --check` clean after
removal of two trailing blank lines. All actor and wave test data are
synthetic harnesses; original game packages/PAMs were used privately only
to verify authored properties and labels. No archive, game asset or
native binary included.

## Exhaustive stock-evidence follow-up to the super-mega pass

This is a continuation of the same consolidated branch, not another
collection of isolated small PRs. Each formerly listed evidence gap
was inspected against the APK instructions, actual package properties,
and (where applicable) authored PAM metadata. The remaining boundaries
below distinguish missing external/native state from implemented behavior.

### Waves, world and economy

- Storm/Hamster v13: instruction HasPlantfood OR AdditionalPlantfood;
  only subtract additional count for previously unmarked instruction
  (0xa748b0..a74998, 0xd0faa0..d0fd04). Beach 0x12b488c passes zero.
  Jittered/Ground use eligible author-order distribution. Storm and
  Hamster row/column vectors remove selected elements using legacy31
  modulo, including singleton draws; Rain, Raid, Ground and Beach
  exclusive column/row draws likewise use the native stream. Raid
  0x11e0654/11e0534: last column, without-replacement row, street
  X=820+HitRect width; the actual Swashbuckler actor owns its landing.
  Grouped deadlines replace arbitrary .16/.18/.24 stagger. Hamster
  authored instruction speed and raw float-to-int Behavior conversion
  are passed to the actor; no fake collision mode.
- 0x8d2660: disabled DynamicDifficulty -> 999; enabled + Normalize ->
  3; otherwise PlayerInfo +330 signed dli.l minus1. Actual supplied
  live-config switches are exported/read, not guessed; explicit
  unavailable-service diagnostic when normalization is disabled and
  no player info was provided.
- Sprout HUD 0x1323e40/1323f80 -> 0x6b1378: Board+440 rect
  (200,160,64*cols,76*rows), lawn-clipped 32-point sector from -pi/2,
  green (0,125,0,64), transparent complement, nothing before first
  stamp/after completion. The native to_string count is discarded:
  no invented numeric HUD.
- Generic dino spawn 0xaaf9d4 global inclusive int [0,39].
  SunDropper v13 0x1301900 initializes dropped=0,last=FLT_MAX;
  v14 0x1301910 emits one action sun per update, first immediately,
  then strictly >last+.1, increments fixed 50 even when request is not
  a multiple. Board 0xab5ae8 sky spawn integer coordinates relative
  to lawn rect x=200+60+U[0,width-249], y=160+140+U[0,height-201].
  Uncalled legacy weighted grid helper removed rather than retained.

### Plant, projectile, conditional and group targeting

- Caulipower raw 0xf47b04/f47b80 weighted native class bucket/item
  MT draws and 0xa85 filter, condition31/34/60, target restriction and
  v99. No invented fallback bucket or duplicate cooldown draw;
  actual indexed projectile allocation + declared XYZ offset and heal
  percentage snapshot, 0xf49c40 ground-plane vector before native base
  motion, weak-owner retarget only while valid, exact locked impact and
  heal floor. No teleport-by-proximity.
- Missile Toe 0xf3650c states11/12/13 strict absolute deadlines,
  authored cooldown maximum (including .25; no forced min), PF
  preserves native +14 state and launcher callback queue absolute.
  Electric Blueberry v18 0xf0a990 allocates cloud even on lost target,
  copies weights; actual cloud activation and weighted bucket
  selection at 0xf0d5b0..f0d88c. No fabricated initial target or min
  speed/time cooldown. Apple Mortar actual default TriggerType absent
  -> ctor enum -1, native width800/height228 and v119 0x7c84b0
  negative hit-rect x priority; grid low-column priority 0x7d77d0
  includes origin cell. Stickybomb Rice normal kind2 zombies only,
  raw front width99, rear col-1, previous-target/raw filter and
  0x87133c abs-column then row order. Bomb fallback ctor literal
  raw 0x1bf7cc0 = timer5/radius1/damage100/propagation.1, same native
  attachment; source family/resistance snapshot. Named bomb component
  0xfcbb78/1230928/1230b0c begins attached animation then first loop at
  actual STOP; accepted additional stacks 0x661c00 replace the loop on
  local clock, no detached initial splat or global animation phase.
  No synthetic bomb ground/recursive fallback. Invalidated weak owner guarded at
  deferred callback; fatal event hook retained.
- All 130 actual stock Zombie v32 implementations compared:
  129 inherited 0x10b0454, Snorkel 0xacea94, no additional stock
  actor overrides. Shrink/morph/warp tracker visual scale branches
  tested. SnowPea/Freezing 0xec8d64/ec9958 condition-only linear AOE
  width LinearAOE*64, Y projected-38,height76, primary excluded,
  weak source opposite team; native 0x764314 condition samples even
  equal bounds. Generic projectile v50 0xc9fbc4 builds DamageInfo
  with exact condition draws; v42 splash shares one sampled payload
  and clears native bits 10 and 33. Akee 0xe81e3c calls base v50 and
  mutates next damage after this hit's payload is built.
- HollyKnight 0x817038/818214 queues current+FireTime and spawns
  actual downward authored projectile velocity/accel, absolute
  target cell+offset, rather than synthetic lob. Normal/PF
  0xf52eb0 overrides, exact native ground callback 0xf5680c,
  splash rect and v98 toss. Native PF selection reverse-tie min
  column, remove native cell, sampled repeats and v89 lookahead,
  native second pass pointer-vector retention, invalid-target
  random fallback at launch. 0x9b1718 invalid cell -1;
  normal re-heal 0x1274648 preserves damage/max; PF replaces
  via flag2 removal.
- Plant +129 writer 0x827460 ProtectPlants initial placement;
  0xa64d34/a64bfc JoustGameModule locked plants, not a generic
  toggle. Snowie 0x3c368 writes stack string, not plant flag.
  HP phase exact 0x12743b0/1271330 rig v50
  0x5c720c->0x9e13b8 contiguous damage labels; integer HP bands,
  overrideMinimumMaxHealth floor and true class count overrides
  (Garlic/SweetPotato/Pumpkin 2, Peanut/HotDate 3, RedStinger only
  zone2 count3, HollyKnight stored count). Explode-o-nut
  0xf2f0f8/f2f244 blinks only final stage and attaches loop;
  clears after native heal/phase change. v104 stock all base true
  except verified EscapeRoot 0xf23cc8 tests condition13;
  BrambleBush true. Native ranged query 0xc41478/13394d0/871234
  group identity, forced target, history row weighting,
  last weak-member rect; Ballista v119 0xbe7298/86eb90
  strict offset-board intersection. Both actual Wizard and
  Ballista callers use same group query.
- Condition10 Boombox 0x127a2ac attached loop only once,
  remove 0x127b3bc; Roman condition15 add 0x127a51c
  START->IDLE, remove 0x127b404 END only after expiry, actual
  PAM duration/attachment offsets. Squid/sauce 0xacd104/b73bb8
  -> 0x13399f8 apply primary/group condition MAX and .5 callback,
  immediately remove on actual captured grid actor removal
  0xc95a6c/127b644/127b560. Native v94 trap release/v95 state
  callbacks on condition edges; PyreVine 0xf9a3c4/f1124c fade
  idle3, WitchHazel 0xf43030, Bramble existing release.

### Zombie, boss and profile services

- Zomboss loot-for-spawned vector +548 initializes at native
  0x894154 five-time-unit sweep; native integer min..max and
  periodic RNG, exact null-key 0x892ef0 gate. Supplied default
  table has zero unkeyed entries (native stock boss stack empty).
  Custom unkeyed entries honor explicit account/live toggles.
  Native final-child +428 transfer LIFO 0xbb53c0..bb53e4, and
  optional recorded process pointer ordering.
- LevelMutator 0x12e25d4 first exact Level and exact/wildcard
  negative LevelVersion, 0x60c4b4 one libc draw from each nonempty
  GridMaps vector, normal Modules append at 0x60c9f4. Table and
  reflected module catalog exported; explicit provided Rift version,
  no synthesized difficulty or invalid aliases. Seed chooser
  0x642464/642614 three category pools and actual erase-first
  duplicate in subsequent vectors, only active with supplied real
  entitlement/product provider.
- Eighties SwapJam 0xb3aa34 actual stage-index AnimOrder/JamOrder,
  repairs each missing speaker at col6 row0..4 via 0xb40a74 group
  removal flags1, accepts base and subclass speaker; immediate
  completion. Zomboss generic Walk native 0x6fb008 chance draws,
  0xad6908 adjacent direction order, 0x6fb320 bounded choice,
  0x6fc278 actual directional PAM/stage AnimRateModifier and
  curve4 XYZ, 0x6fc814 footprint squash and PF-stun guard.
  Dark/Dino v68 idle (actual sheets have no walk label), shared
  forced retreat 0xb05f0c/b13790 direction0 with configured death
  target/actor +508 time; removes separate fabricated .4s path.

### Native animation and timing

- 0x1541224..1270 native PAM loader sign-extends work-area shorts
  then clamps {ws+wd} to frameCount-1. Audited all **1,415**
  supplied PAMs privately: 25 main areas use [0,frameCount] and
  thus require this exact clamp. 33,570 sprite definitions;
  1,827 are multi-frame; no nonzero preload, non-unit timeScale,
  explicit sprite frame number or delay command in this archive.
  Two multi-frame sprite rates differ from header. No supplied
  asset or archive is part of the commit.
- 0x1545378/1544ea8 starts label without changing work area;
  0x1546b60/1546d98 advances across labels, wraps nonterminal
  work area and fires actual STOP even after wrap. Native
  sampling now distinguishes label bounds from STOP/play
  lifetime, preserves no-STOP traversal, and takes actual
  main-frame command sequence. PlaySample dispatch for
  simulation-owned scheduled variants/deaths happens once per
  entered frame (including frame0 and STOP before callback);
  canvas draws cannot duplicate it at 8x.
- All four callback wrappers (0x9dbce4/dbdb8/dbedc/dbfb0)
  use actual inherited v13 0x9dc50c->1545378. Literal
  calls in actual class slots now choose direct Play, not
  arbitrary .08-.16s crossfade; conflicting PlayBlend kept
  distinct. v37 0x8dcd1c and Piano 0x70c678 base .5s mode2;
  LostPilot/Helpdesk 0xbaf798 hanging branch direct mode0.
  BeachSurfer/BullRider/ZcorpRacerZombie v66 false
  0xbff294/d7e334/c12400 direct mode3; subclasses v63
  actual bull/monkey/stilt/chair/rider, balloon and shovel
  state, Surfer rig state6, Bug 0xb9c714 inclusive int[0,9]
  prior to suffix draw. No coordinate-hashed Bug death.
- Native base Zombie walk v33 (0x8dc460) now uses 0x5ab7a0
  label interval START and END-1 named translations, integer
  truncated native velocity, rate desiredBU/s/velocity, starts
  direct at label instead of artificial random phase. 0x7491d0
  steps full/fractional authored frame advances, 0x8dd084
  samples integer before/after reach and retains cached reach
  on a backward STOP restart; 0xc3da54..a90 applies actual
  reach*translationMultiplier in board units, not continuous
  interpolated/smoothed movement or artScale. Marked real
  metadata only; old synthetic/unmarked/custom paths do not
  pretend parity. Tracked source snapshot remains available
  for accelerated death PlayBlend.
- Native RedStinger 0xe7e7f0 zone0/1 20/10 exclude previous,
  zone2 actual idle3_dmgN_1 single label; ChardGuard 0xe76d9c
  leaf count 20/10/5 exclude previous; Puffshroom 0xe0f44c
  stage weights80/20; PotatoMine armed v33 0xe247d0 mode2.
  Explicit class idle callbacks use shared simulation choice,
  removing duplicate Math.random and fake selection on draw.
- Browser playback gates gameplay and animation clocks when
  known wave/active/seed actor PAM metadata is still loading;
  resolves actual missing definitions into diagnostics (never
  blocks on missing atlas/preview). Scheduled known type
  caches are checked once after settlement. This removes a
  source of async RNG drift without inventing missing metadata.

### Boundaries that still cannot honestly be called exact

The remaining evidence limitations are not replaced by new guesses.
The original game uses several native account/context services and
runtime data structures absent from this editor. Non-normalized
difficulty needs actual PlayerInfo; Rift dynamic grid/bonus/main
module generation needs real map aliases/context (the provided
package lacks those aliases); store offer/entitlement pools need
actual store state; equal-key native pointer allocation traversal
needs the original process's recorded order. Nonstock Cannon actors
outside the Imp hierarchy have unrelated v206 ABI and are not
supported as native landed Imps. Joust mode lock lifecycle is traced
but no functioning Joust module exists here; JackOLantern's actual
stream actor bridge is absent; EscapeRoot editor immediate swap is
not the complete native staged condition13 producer.

Further trace-specific limitations: Blueberry cloud actual visual
motion/height, start/death PAM and attack/count/resistance/encased
candidate details; Apple row-active internal map +188 and alternate
authored TriggerType/multi-cell groups; full Stickybomb weak-event
key and attachment transform (raw offsets known); arbitrary custom
condition and rare projectile subclass dispatch including unusual
GoldLeaf actor constructor; exact equal-priority candidate
enumeration order; attached Eighties smoke transform; some scene
effect/sky-sun flight aesthetics; manual editor synthetic wave
actions; missing custom PAMs or independent nested sprite-instance
state through arbitrary re-entry/attach; exact original cross-actor
global RNG ordering when an actor can be generated mid-tick before
its custom definition exists. These compatibility or unsupported
paths remain explicitly labeled, not silently promoted to native.
No APK executable run or bit-for-bit original-device integration
is claimed by JavaScript/Python regression tests.

### Consolidated verification

Final combined run: **835/835 JavaScript tests passed** (81 additional
regressions beyond the previous 754), **2/2 Python compiler tests**,
default and CPP headless smoke both clean. `git diff --check` and
staged diff checks are clean.

## Consolidated follow-up after PR #32

This pass supersedes the specific remaining limitations listed above where
new binary evidence now supports the full gameplay path. It does not relax
the explicit boundary on unobserved native data or claim an original-device
integration run.

### Plants, projectiles, conditions and group interactions

- Electric Blueberry cloud: launcher 0xf0aadc, CloudBase 0xa48308 and
  concrete callbacks 0xf0c82c/0xf0ca3c give the actual XYZ, normalized
  3D movement, speed, squared distance <=100, float deadlines,
  acquisition attempt count (+bc, -1 unlimited), and motion disable /
  resume. The actual cloud PAM uses frame 0->26 start, 27->66 and
  67->106 idle, 107->146 attack, 147->186 death, at 30fps. Attack
  STOP controls restart; death STOP owns final removal. Weighted
  bucket queries include eligible ice/present/stone linked actors
  (v51); 0xc46588 resistance filtering uses the original mask. v52
  evaluates LightningCloud InstantKill resistance but the result does
  not branch in the supplied binary: it uses base damage, original
  source family and flags 0x1040. No invented damage, motion height,
  extra attack, or artificial cloud lifetime.
- Apple Mortar: raw query 0x7c9038/0x7c8e60 covers alternate TriggerType
  and multi-cell PlantGroup occupancy; raw active-row flags are modeled,
  including paired tutorial/save producers. No assumption that every
  row is active regardless of the native state.
- Stickybomb: parent attachment 0x6613d8 adds board vector (-10,0,20)
  without parent mirror or scale; 0x661eec/0xac4898 supplies projected
  component offset (20,-10,0). Effect 0x1231ed0 default anchor0,
  identity rotation/scale; explosion visual 0xfcc1ec adds actor
  (-80,-100,0), while damage center still follows the target's true
  board XY. 0xfcd0a4 uses the exact resistance event and rejects partial
  mastery before attachment. Existing stack/STOP and weak owner
  semantics retained. Native pointer-vector order on an otherwise
  identical tie is not fabricated.
- Coconut manual attack and actual Jack resource binding: 0xeb6924/
  0xeb69bc reads only Action0 CooldownTimeMax, no draw and no
  minimum8; state10 waits attack STOP, state11 writes absolute
  deadline with strict greater-than, state12 waits recover2 STOP before
  rearming. v116 only shortens excessive remaining cooldown.
  Actual Coconut/Jack/Goldleaf PAM durations inspected; Goldleaf
  lacks recover2. The supplied Jack PlantType is **PlantCoconutCannon**,
  not the unrelated unbound Stock Jack stream class. Its 30fps
  attack100->STOP164/use_action120 and PF165->STOP276/use_action192
  launch the authored normal Guacodile and PF Coconut projectiles
  through native indexed allocation, including authored collision/Z.
- Grapeshot 0xf16ae8 creates eight independent action0 projectiles
  through 0x1276144 (128 MT words), native double loop and float rotation,
  preserved sampled Z/payload. v35 0xf17904 rejects same-row before
  base damage, tests raw +/-0.5 vertical threshold/MT direction and
  preserves final base hit. v40 0xf17f60 selects row out-of-bounds
  then left-column boundary, no clamp or invented right wall; authored
  bounce maximum and EndingPAM offset/scale. Removes fabricated 4.2s
  lifetime and generic minimum speed.
- Guacodile chomps 0xdf9da4: one sampled v50 DamageInfo shared across
  the v51 ordered rectangle/mask candidates; actual +ec damage override
  or DamagePerChomp, per-entity native target gate and direct v35.
  Float32 absolute deadline, no invented catch-up or swept duplicate
  hits. Unmapped custom v21/v43 gates remain compatibility.
- GoldLeaf glowing projectile actual raw factory 0xf55f94/0xc9ca4c
  leaves fields +174/+178/+17c uninitialized unless caller 0xf52eb0.
  No invented 64/600/5/1200 defaults: use authored payload where known
  and expose unresolved state where native heap contents are not
  defined. 0xc9f158 generic impact samples XY twice even for
  degenerate ranges, projects actual actor/tide position and holds
  through actual STOP when effect metadata exists.
- EscapeRoot 0xf1fb8c/0xf1fcfc: weak captured target and condition13 on
  both members; real burrow/plant_active_burrow event/start_wrap/
  unwrap_quick and recover STOP, then coordinate swap/removal/target
  release. Actual supplied 30fps asset markers at frames 87/89,
  296/297, 301/302 and recover106->140. Cancels invalid captured
  target safely; no immediate editor-only relocation in battle.
- Joust native 0xa64988/0xa6499c/0xa64994 lifecycle: wait for LastStand
  state3, publisher 0x968258 locks +129 once using the exact 5x9
  mask1 rectangle; battle state9 0x9673b8 clears the lock. Explicit
  adapter tests the proven lifecycle; supplied package does not
  instantiate an authored Joust mode/scoring module.

### Economy, portals, worlds and boss mechanisms

- Collectable sky motion 0x64f590/0xab5bdc..c30 and
  0x65097c/0x651014/0x65171c: initial Z=groundY+integer
  Dimensions.y, native falling speed67 BU/s, ground clamp. Native
  ordinary Sky Sun deadlines 0x77e8f8/0x77e9f4/0x77ea54 are strict
  absolute comparisons with base cap before signed jitter sample;
  always draw even zero jitter. No invented falling time.
- Plant Food native 0x650e24 and 0x651948..0x651ed0: angle/turn
  and speed100 BU/s, turn50 degrees/s, inclusive native sign
  draws, reflection at original app rect margins and speed250
  return-center. The actual device-specific dynamic app rect is
  represented by an explicit nativeCollectableViewportRect adapter;
  its editor canonical 800x600 default is not represented as an
  original device's safe-area rectangle.
- Portal 0xd028f4/0xd03278/0xd035e8: authored exact destination
  cell, native STOP lifetime, no nearest-cell search, clipping
  fallback or invented default spawn sound.
- Stock Whack properties do not have SunCarrierCount or Snowie-only
  speed. Snowie 0xb6dc8..0xb6ed8 positive SunCarrierCount repeatedly
  uses unchanged min(count,old vector length) and unchanged modulus
  even as it removes selected elements: a native invalid/OOB loop,
  not bounded uniform selection. No authored use in the 1,805 supplied
  JSON files scanned in the archive; editor reports the unsafe native
  case rather than hanging or emitting fabricated LootID 13 awards.
- LevelMutator actual GridMaps category/subtype materialization:
  preserve ordered interleaving, instantiate the real
  MoldColonyChallengeProps/GridItemPlacementModuleProps, Base/Star
  first difficulty vector + ChallengesAlwaysAvailable. Bonus only
  with an existing PerkHandler and explicit progress<limit. Native
  nonzero checked row-major grid cell placement. The required **49
  Rift aliases are absent** from the supplied BOARDGRIDMAPS (only
  Floes aliases present), so the runtime requires an actual map
  provider and records missing ones rather than inventing a layout.
- Eighties SwapJam smoke initializer 0x567278 raw offset (86,-248,0),
  0xb3ab5c keyed attachment replacement/removal, actual 30fps
  PAM 0..49 STOP. No fabricated intro smoke; forced stage also repairs
  speakers through the existing exact native path.
- Zomboss fire 0x706a98/0x707e94 native weighted category pools
  (empty, plant, rail, power tile), column-major collection and existing
  reticle exclusions; draw count even empty; weighted integer selection
  without replacement. 0x7078d4 rail branch retains one safe empty
  square among contiguous rail carts. 0x708960/0x708be8/0x708d70
  authored launch callbacks; 0x66ccb4 height=speed*hitTime and curve2.
  0xa4dd70/0x1338440 Plant Food member protects the **whole** group,
  otherwise class v222 and actual PlantGroup smash; not invented
  2500 damage. Existing secondary boss-specific side effects still
  need separate traces, not blanket exactness.

### Native independent PAM SpriteInst playback

- Compiler rev6 preserves raw frame snapshots, object/resource identity,
  instance names, raw local poses and exact STOP/command lists for
  each of the 33,570 privately inspected sprite definitions. Interns
  all structural descendant paths, including ones absent from legacy
  changing-age flattened samples. Data are regenerated locally from
  the user's asset source; no source or generated game asset committed.
- Native 0x1544de4 reset, 0x15452b0 synchronous initial commands,
  0x1546b60 advance children of the *previous* parent frame,
  0x1546d98 actual parent absolute frame/loop continuity. Children
  advance independently, wrap their own frame array, reset only
  after a gap, and stop on their own STOP. Main work area uses raw
  clamp/wrap including 0x1546c70 zero-duration and actual terminal
  callback order (before final frame command vs interior STOP after
  commands). 0x7491d0 full/fraction step; no next-label artificial
  terminal, no unconditional child reset at each parent loop.
- Simulation-owned idle/rest variants, ground named origins, CPP
  Zombie explicit animations, generic PlantAnimRig stepRig and
  Snowie explicit play_anim/loop_anim (0xaf8f8 ->
  0x9dbce4/0x9dbedc -> 0x9dc50c) now consume this same cursor for
  gameplay commands and nested PlaySample. Original callback first,
  custom script command second; a replaced play drops old remaining
  commands. Render reads the owned cursor and cannot duplicate
  audio or events on accelerated ticks. Dynamic root blend preserves
  true descendant poses and old root snapshot. Old metadata remains
  explicitly compatibility when the raw data or exact label is absent.
- Raw stock archive scan found no sourceRect/reused resource indices,
  preload, non-unit timeScale, explicit sprite-frame override or delay
  commands; the compiler reports unsupported custom timing directives
  rather than assigning them stock behavior. Exact current integer
  draw path (0x154704c), not fabricated interpolation.

### Remaining data/trace boundaries

The following require input beyond the available authored sheets and
functions, or represent explicitly unsupported/custom/secondary paths.
They are not silently declared closed:

- Original native PlayerInfo/account feature/store entitlement/product
  state, PerkHandler progress, and the missing 49 Rift board-map
  aliases; supply actual BOARDGRIDMAPS for that Rift version and
  profile state to resolve those branches. Arbitrary nested optional
  mutator modules require their own authored module/runtime type.
- Original native object-manager pointer iteration order for equal-key
  target/loot/attachment traversal and global MT order around actors
  assembled before their asynchronously missing asset. Need a
  seeded original-device tick trace with entity registration order,
  query order, RNG call sites/words and PAM availability. Browser
  asset gating reduces a known source of divergence, not proof of
  original process order.
- Device app safe-area rect, PF collection HUD/glide and decorations,
  original reward/account context and exact custom nonstock
  Cannon v206 classes. GoldLeaf uninitialized native fields and
  positive Snowie Whack invalid loop cannot be assigned a stable
  deterministic original behavior from disassembly alone.
- EscapeRoot secondary visual clone/unwrap_quick2 and buried-click
  policy, full Joust scoring/mixed lock-source semantics, secondary
  Egypt gravestone/Future linked power-tile rocket effects, Orbital
  Strike and PF ricochet visuals, uncommon specialized projectile
  callbacks, unbound stock Jack FireSquare class and nonstandard
  Coconut resource variants. Additional original entity/action traces
  and actual authored PAM/property sheets are needed.
- Editor manual per-entry delay/PF settings have no matching single
  native AdditionalPF representation and remain editor compatibility.
  Arbitrary custom PlayBlend setup, untracked custom command
  listeners, missing PAMs or unsupported preload/timescale/frame
  override/delay must be provided/observed explicitly. Legacy visual
  selectors are not all simulation-owned. No assertion that all
  future custom data or every APK game loop is ported.

### Verification of this follow-up

**900/900 JavaScript regressions passed** (65 additional over PR #32),
**3/3 Python native compiler tests passed**, default and CPP headless
smoke both clean with no boot errors. Tests ran from the repository
root against the same source tree that is submitted for review.
No assets, archives, binaries, extracted frame data or private
device traces are submitted.

## Third exhaustive pass: original evidence-gap closure and remaining inputs

This pass supersedes any conflicting intermediate descriptions above.
The goal is the actual bound engine callback, not a plausible visual
or gameplay approximation. A reflected property does not by itself
establish that its compiled callback reads it. Private PACKAGES/PAM
were inspected for the actual class, action, label and STOP; the
following is based on the available binaries and supplied data, not
an original-device execution or a claim of complete APK equivalence.

### Checklist of earlier evidence gaps

| Original or later gap | Result in this combined branch |
| --- | --- |
| Non-jitter Storm/Hamster/Beach PF | Closed for the supplied classes: native HasPlantfood OR AdditionalPlantfood consumption; Beach passes zero. |
| Native difficulty feature service | 0x8d2660 compiled branches implemented. Disabled -> 999, normalized -> 3; non-normalized requires actual signed profile dli.l at +330 (minus 1). Live flags supplied in the packages are read. |
| Sprout advice HUD | Actual sector geometry, discarded count string, raw advice state26 duration .82f. No numeric count/bar inferred from the string. |
| Apple Mortar / Stickybomb normal scoring | Authored query type, strict hit rectangle, row and prior history filters and raw tie traversal; Sticky PF front-before-back, separate native sort and exact target class filter. |
| MissileToe reload/reticle; Stickybomb fallback and weak life | Actual v36 f3650c called live, tracker suspension f36438, reticle dd77ac strict cell and same plant rect; exact 35/38/78/98 frame reload STOP, weak queued launch f3bad0/f3b7fc. Stickybomb actual attachment and fallback object, weak invalidation guard; collision center and deadline separate from visual pose. |
| Blueberry cloud | Actual allocation and no initial fictitious target, native weighted cloud target selection, attachment/activation and authored START/STOP, source/weak-owner state. |
| Snorkel / stock class v32 | All 130 actual stock Zombie v32 slots compared; only Snorkel overrides the base. Stock native transform and conditional visual root selectors handled. |
| Other Cannon v206 | Supplied catalog of 61 ImpType aliases inspected. Only actual PirateCannonProps and ZombossImpCannonActionDefinition launcher references (carnie_imp/pirate_imp) bind stock paths; native stock Imp/Superfan callback and ground/toss applied. A class-specific nonstock launcher has no supplied authored binding; requires the actual Type/Props/action and if changed native dispatch. |
| Plant +129 and v104 | All direct byte writers identified; mutable single byte, not OR of separate flags. Native group selection, EscapeRoot condition13 v104, Bramble/base true; actual group birth and relocation ordering. Joust locked placement writer exists, but no actual JoustGameModule instance in supplied level JSON for a PvP replay. |
| Ranged equal-key order | Plant bucket 0x47, grid item bucket 0x49 and actual native newest-first registration; zombie vector +4e0/+4e8. C++ sort for groups, <=30 ties insertion path and >30 partition behavior; actual relocation events update registry. |
| Boombox/Roman timing | Condition10 loop attached once, removal; Roman condition15 START -> IDLE and END only on removal, native authored animation and attachment timing. |
| LostCity reward vector and pointer order | Reward stack 0x894154 and +548 -> child +428 LIFO implemented, authored DefaultLootTable vector order; stock has no unkeyed entries. Type ordering comparator 0x70aec0/70af38 uses **encoded unsigned 64-bit RtWeakPtr value**, not a random raw object address; the original instance payload/order is external native state. |
| LevelMutator 0x60c4b4 | Actual ordered list and category selection and native grid materialization; exact version and active Perk progression vector. Supplied table references 49 Rift aliases absent from the given BOARDGRIDMAPS (see list below), so no invented matrix. |
| Seed chooser 0x642614 | Actual three-category selection/storage/duplicate erasure compiled; explicit provider required for live store products/account entitlement and eligibility. |
| Stock rig PlayBlend | All direct B/BL callsites and relocations for 0x9dc7d8, 0x9dc95c, 0x15454e4 compared. Only actual bound stock call 0x8dcd9c uses death .5s explicit blend; all 291 compiled rig v13 slots are direct 0x9dc50c. Native direct Play paths no longer synthesize smooth duration; stock dynamic label selection uses owned animation cursor. |
| Animation callbacks, custom PAM and RNG ordering | Independent root + child cursor, authored delay (including exact raw MT modulo and hold), terminal delegate order, typed preload graph and Snowie spawn/transform references before ticks. Actual custom resource/listener and original global scheduling inputs remain external. |

### Additional verified gameplay and visual implementation

- Guacodile raw 0xdf8550/df903c: instantly allocate indexed action1
  projectile, shift X -15 BU, invalidate original plant without
  Plant::Die loss bookkeeping, set projectile velocity XYZ zero and
  Play special2. 0xdf9aa8 recognizes literal start_motion, calls c9daf8
  to resample exactly twelve motion values, not constructor 16;
  0xdf9c68 changes to special2_projectile after authored STOP.
  The supplied GUACODILE PAM's start_motion is frame319 with entry
  starting310, STOP335. PF 0xdf8d34 launch +60 BU and flag bit12;
  df8728 authored query, destination (plantX+128,plantY), apex150,
  duration1, uses native absolute toss (not +110 minimum or .62s).
  Valid action sheet required; no synthetic moving plant or second
  projectile. Callback consumes the same simulation-owned cursor.
- EscapeRoot 0xf207e0/f2b748/f2b5b4 Play wrap, real STOP and Houdini
  hidden bit, 0xf2b680/f20b1c start_wrap, second unwrap_quick2 visual,
  f2b918 release. Buried target checks 0xf1dd44/f1e468 suspended,
  conditions10/13, cooldown, state12, not an invented armed gate.
  0xf2ae04 maps actual PlantCustomLayers and equipped escaperoot
  costume, authored custom_01/02 in both clones. Stock data's
  wrap/burrow/unwrapquick2 stop at 1/30; unwrapquick2 has empty layers.
- Native PlantGroup registry insertion 0x14edb24 and bucket 0x47
  newest-first, lazy group register 0x12a7390/7438, native C++
  sort 0xc59504 median partitions and insertion. Added actual group
  events at railcart/squash/EscapeRoot/fan relocation; all known direct
  callers of 0x9ba23c and 0x12716ec mapped. Legacy editor-only direct
  board array replacement remains reconciliation, not claimed native
  source ordering for unprovided external gameplay replay.
- 0x827460/a64bfc/a64d34/d53b64/e78b1c/edc32c/edc51c/edd954/edd9b8
  write one +129 collision byte. Constructor 126e1e4 and group
  1339368; exact last-write semantics. Native v104 overrides are
  EscapeRoot condition13 and Bramble true, not a blanket hidden test.
- Native Egypt BoneProjectileType b25f7c/b261e4/b262d8/b263b8:
  held 16-word constructor init for each bone, independent shuffle
  of column-major eligible 3x3, actual source/dest centered, H250/T1.5.
  Future 0xb52f74 removes first matching tile v12, b52d68 linked
  PF cancels same-class rockets, including live flight; actual normal/PF
  fade curves and duration. Orbital b79ce4/11d8804 flame effect0,
  actual SCORCHED_EARTH_TILE animation2/3, 5000 DPS*float dt,
  flags0x100a00 and placement reason28; actual reticle and rocket
  centers, history logic and attached 202..278 @30 frames rather
  than approximate duration.
- PF collectable uses actual lawn Board+440 bounds, not a fake app
  safe area. 0x651948..651ed0 motion/reflection; a9c758 credits the
  bank immediately, one second eased flight to device widget,
  fade final .25s curve4. Full bank strict warning/denied collect,
  .5s blink and no-widget shrink. Target rendering coordinates are
  explicit nativeCollectableHudPoint input, not device measurements.
- Portal: correction to prior intermediate statement: 0xd034cc..
  d03574 invokes v17 d02974 random 3x3 fallback **only when no
  primary destination candidate survives** (private c8/cc both1).
  Forced primary cell remains exact. Gravestone d04768 inclusive
  rectangle, prioritizes authored width>=1 otherwise pool, no
  native fallback; direct grid removal 8aeb28, no death loot.
  Displaced no-cell plant removal 1273244 flag 2^39. Authored wave
  effect center232,192 and draw order+2, supplied 39/30 and49/24
  STOP; native fixed Play_UI_Grave_Spawn only for nonempty vector.
  ShakeBoard d03740 -> abb580 amplitude(5,-6,0), .12f default,
  a97248 independent native signed draws, triangle8 and integer
  camera translation. Board+384 device flag explicit adapter.
- Coconut/Jack raw delegate eb5df4 -> 5c70e8 -> eb5e9c uses
  fixed +15*xscale/+35*zscale launch, velocity magnitude, damage,
  row/height+bc, PF bit12; not generic indexed offset. v9 eb7048,
  v35 eb7bb8 weak controlled vector/de-duplication, v40 eb7068
  native fuse prediction and attached zombie deltaX, v41 explosion
  retains null splash through original STOP. Coconut effect
  19/24 fuse 49/24 explosion, Jack 99/30 fuse 29/30 explosion.
- Blooming f1ba10 exact condition48/4 payload, FLT_MAX, f1bd28
  actual random offset and tide. PoisonPea f6fac0/f70ddc actual
  conditions45/52 remove/reapply and capped poison/slow. Native
  normal factory field +174..180 is not initialized when source
  copy absent; do not fabricate a value. Blastberry f8f1fc apex,
  f8f4f8 child copies radius/base/splash, ownerNULL but team/family
  retained, two MT samples H200..400, T.3..345 after constructor.
  f8eca4/f8eef8 PF no-repeat pass order and native shuffle.
- GiantPlasma e4afe8 native straight flick target X850 and Z line
  intersection. The literal 100 is condition5 duration, not HP hit;
  zero DamageInfo|0x1000 on grid, true blockers/resistance only.
  Appeasemint f755c4 authored children from integer hit rect center
  Z0, one initial quadrant angle, inherited magnitude, exclude
  original weak target. Dartichoke v40 raw angular steering,
  no fake proximity snap; strict lifetime after deflection.
  HeathSeeker native successive hit history, retarget and last
  raw-query final damage with weighted native scoring.
- Dandelion ef6194 actual four class filters including GloomVine,
  lateral damping and f32 curve4; native zero/negative target
  branches and motion from birth. Parsnip f3f400/f3f540 single
  v51 sweep pulse, no ordinary v35 impact; reflected DamagePerChomp
  fallback150. ElectricPea raw f4e738/f4e48c/f4f6b8/f4f9e0/f5058c
  actual 3D radius, bounce/death, grid flags, PF radial child
  magnitude and slowdown; weak native bolt endpoints/pose
  f4cb3c/f4d070/f4d254 and strict deadline.
- Native PAM stock idle/damage selection v33/v55/v56 0x5c5b08:
  literal phase suffix mode0, Garlic/Sweet bit draw, Peanut signed
  remainder/full HP draw, Sunshroom stage selection then mode3,
  Peapod/Sunpod head state, Nightshade/Dusklobber prior exclusion,
  shield Pumpkin actual health bands. Actual mod class binding
  governs (some stock plant names use other rigs in this mod).
  Native zombie dynamic v58/v59/v61 getters for actual bull,
  barrel, chicken/weasel, balloon, newspaper, sarcophagus, stilt,
  racer, jam, parrot/dove and other traced classes select actual
  rest/walk/eat labels/mode, no legacy guessed blend durations.
- Compiler rev7 accepts built-in delay 0x1545e90..1546224:
  signed decimal, short, inclusive raw MT modulo (even equal),
  1546cf0..d08 subtract and restore old frame, no child advance.
  All 1,415 supplied PAMs have zero authored delay; verified with
  synthetic playback regressions, not a claim that a custom
  listener uses the built-in handler. Simulation clock owns raw
  cursor and terminal delegate order; render cannot trigger RNG
  or consume events; token-scoped rest retirement preserves active
  explicit CPP/Snowie playback. Asset gate follows typed RTIDs,
  actor/projectile specs and nested Snowie spawn/transform commands
  prior to game clock, while atlas pixels can finish later.

### Exact remaining externally unavailable inputs

1. **Rift version board maps:** supply the matching original
   BOARDGRIDMAPS containing these exact 49 aliases (each Values is
   5 rows x 9 columns), or corresponding engine map payloads. The
   supplied LEVELMUTATORTABLES references 49 unique aliases; the
   supplied BOARDGRIDMAPS has 138 other aliases, zero case-insensitive
   intersection. No existing map is a legitimate replacement.

   BoostTiles1, BoostTiles2, BoostTiles3, BoostTiles4, BoostTiles5,
   BoostTiles6, BoostTiles7, BoostTiles8, BoostTiles9,
   Column0_To_Column0, Column0_To_Column1, Column0_To_Column2,
   Column0_To_Column3, Column1_To_Column4, Column3_To_Column8,
   Column4, Column4_To_Column5, Column5, Column5_To_Column6,
   Column5_To_Column7, Column5_To_Column8, Column6_To_Column7,
   Column6_To_Column8, Column7_To_Column8, Column8_To_Column8,
   FrozenZombiesRift1, GoldTiles01, GoldTiles07, GoldTiles08,
   Mold05, Mold06, Mold15, Mold22, Mold24,
   PowerTilesRift1, PowerTilesRift3, PowerTilesRift4, PowerTilesRift5,
   PowerTilesRift6, ProtectedPlants_07, ProtectedPlants_24,
   ProtectedPlants_25, RiftEasy, SlidersRift1, SlidersRift2,
   SlidersRift3, TrapsRift1B0, TrapsRift1B1, TrapsRift1B2.

   Supply selected nativeMutatorContext {level,version,perkProgress,
   perkProgression:{objclass:PerkProgressionProperties,
   objdata:{PerkProgressionRewards:[ordered records of Perk,Level,
   Threshold]}},boardGridMaps: {alias:{Values:[5 rows x 9 columns]}}.
   0x62f340 -> 62eda8 uses *last ordered* progression Threshold +1c,
   not max. Provided RiftSandboxProgressionKey's last threshold is 0.
2. **Original native profile context,** only these relevant fields:
   nativePlayerInfo.dli.l (signed short at PlayerInfo+330) for
   dynamic difficulty with Normalize disabled; actual effective
   DynamicDifficulty/Normalize switches. Seed chooser provider
   storeAvailable:false if the original service was unavailable, or
   ordered product/category arrays 0,1,2 including original live
   eligibility/entitlement decisions at 0x642464, not fabricated
   owned products. LootProfile world, completed level/task keys,
   effective live toggle values, sproutsAllowed and saved UniqueId
   schedule counters, and original native Unix seconds when
   reproducing boss loot generation (0xbb4858). This is sufficient;
   no full account export or personal credentials needed.
3. **LostCity drop type ordering for original run:** at 0xbb4a30 /
   0x70af38 record ZombieType alias + encoded weak payload as
   unsigned 64-bit hex, or just sorted alias sequence immediately
   before 0x8d6a58. Hook nativeZombossDropPointerOrder accepts recorded
   order. 0x14d9108 encodes type<<49 plus slot/generation;
   0x14d9170 reads payload; the authored DefaultLootTable reward
   stack itself uses original vector order, not this sorting.
4. **Joust:** supplied LEVELS (1,513 JSON) only have five Survival
   references to JoustStage; 225 JOUST_LEVELS names do not supply
   a JoustGameModule instance. Supply actual LEVELS/joust/JoustSandbox
   JSON (or actual equivalent JoustGameModuleProperties-authored
   match level), its dependencies and PvP match state/score or
   original replay. Existing native +129 lock byte is implemented,
   full game mode cannot be validated using only names.
5. **Original device UI and deterministic replay trace:** actual
   UIPlantfood widget transform/render position by viewport, and
   original Board+384 shake flag for other device modes; this only
   concerns device-specific HUD/camera visual reproduction. Record
   starting MT state/seed, tick boundaries, per-event callsite and
   raw MT word, actor registration/weak IDs and iteration order,
   dynamically supplied PAM load/availability and actual play/STOP
   commands, to determine global order across the original device
   and headless async assets. Existing registration/query algorithms
   are now deterministic; static preload is not proof of original
   run's global scheduling.
6. **Real custom resources not in the input:** actual .PAM and
   RESOURCES.json binding, matching plant/zombie/projectile Type and
   PropertySheet, plus corresponding custom native lib if its
   class/delegate differs. Stock scan had no non-unit timeScale,
   preload, explicit sprite-frame override; do not fabricate custom
   command handling or custom PlayBlend parameters. Actual nonstock
   Cannon v206 class/action not in the supplied bound catalog;
   unbound stock Jack FireSquare and alternate Coconut resources
   similarly need the binding and asset before exact testing.
   GoldLeaf's native uninitialized field and positive Snowie
   Whack SunCarrierCount invalid loop have no stable deterministic
   policy to reconstruct; an original run/valid corrected executable
   is required if the user wants those undefined outcomes reproduced.

### Final active class and marker audit

- IceweedPF v35/40: native rejects mech/general, x<=200 or >776,
  pirate/birthday barrel types (fatal DamageInfo with current HP),
  already controlled actors and duplicate weak entries. Accepted
  stores native external motion flag and weak target, authored
  freeze duration5 and real shared hit X; v40 moves targets by
  actual blade delta until x776 or displacement threshold 64*5.
  PlantIceweed derives blade target from reflected distance5.5
  plus column; actual impact animation2 STOP10/30. Releases
  external movement before the zombie update.
- Boom Balloon Flower: exact stock normal strict deadline and PF
  signed preintegration threshold467.2, no age-triggered synthetic
  blast. Actual splash shake constant tuple (3,-4,.25).
- Dartichoke launch uses indexed actions0/2 and sampled XYZ;
  fa788c PF signed angular slot and native sampled magnitude,
  weak original target and exact fallback/shuffle. Appeasemint
  f75070 direct sheet/scale1 v27 offset and raw whole vector
  magnitude/damage override, f74f14 strict f32 deadlines.
  HeathSeeker ff5a68 native launcher state10 -> 11 -> 12, one
  dart per due update (>=), native heading, weak target and
  authored start/end STOP20/30 and21/30. Note given PLANTTYPES maps
  heathseeker to WinterMelonZen/PlantWinterMelon; the actual stock
  HeathSeeker native class is not bound to that alias in this mod.
- Raw authored markers are not necessarily native callbacks.
  LostCity drop_pilots (frame499) and drop_zombies (648) are
  ignored by the actual native DropZombieActionHandler v13
  0x709158 RET; base 0xb5e59c matches stomp_high/low and
  sandbag 0xbb79b0 matches drop_sandbag only. Seagull/Pelican
  bird_hit_ground is ignored; class bd0b28 matches hit_ground
  only. Bull/Veteran jump_back_begin/end are ignored, ae4f64
  matches launch only. None of those five names appears in the
  two native binaries or supplied package JSON. Do not add
  invented spawn or movement based on the visible label.
  Snapdragon v86 ead590 matches use_action, not deal_damage.
  CrystalSkull b9e00c matches laser_on, not laser_off.
  show_present at 0x7f3a30 is PVZ2UIPresentWidget callback,
  not in-game GiftBox collectable. Plant global 1279c40 ->
  1279cb8 does have a real play_sound fallback to 10b0608.
- Inferno fe2f2c/fe3d48/fe4124/fe4630/fe552c actual direct/base
  collision then capture, native absolute pulse and released weak
  owner lifecycle. PF native half-open XY 86efa4/86f110 queries
  and per-zombie request arbitration fe57e0/fe6968/fe6d5c/fe6ecc
  same-lane priority else raw MT modulo; da10fc/da1cfc/da1f84
  typed lane transition and cooldown. No legacy per-frame proximity
  capture, invented movement or double advancement.
- Native Plant play_sound at 1279cb8 is delivered once after
  verified rejection by the framework delegate (Snapdragon actual
  v86 ead590 or base constant0). Simulation-owned PF cursor
  dispatches the actual sound commands and use_action; the
  renderer does not deliver them a second time. Actual hot/cold
  PAM action frames205/218; deal_damage226/227 is ignored.

### Intermediate broader inventory before final extension

The original named gap list is addressed above, with explicit external
inputs for its unavailable native state. This is not a blanket closure
of every specialized actor in the game: a vtable entry alone is not
evidence of parity. The following already-identified specialized bodies
are **not certified end-to-end here**: Bloomerang secondary v35/e26d28,
Dusklobber e9d3b8/e9d2c8/e9da48, Draftodil fd981c, PennyPerkShockwave
5fd4c8/5fd974, PowerDrink b788a4, Sauce b73b60, SnapPeaMedusa f7f850,
Strawburst 101d1b8/f04fdc, StunionGas e792e8/e794b0, Threepeater eb9d7c,
TigerGrass ffece0/ffdd4c; other existing ports such as HelpdeskLaptop,
HunterSnowball, ShockWave, Snowball and Sporeshroom do not gain a
new claim from this pass. These bodies are present in the binaries,
not an asset-input blocker; the following final extension records
what was found by the actual callback/data/live path comparison. Inferno's native subsystem uses
pointer-key map iteration (browser maps by live board insertion);
the original address-order trace is needed to establish cross-actor
arbitration beyond the same-row/MT algorithm. The final extension
below corrects the earlier c4677c interpretation and ports the
actual absolute resistance gate. No assertion of 100% equivalence.

### Third-pass verification

**995/995 JavaScript tests passed**, 95 more than the preceding
900-test state, including both Default and CPP live paths.
**3/3 Python compiler tests passed** and both Default and CPP
headless smoke returned clean. No user data, private resources,
game binary, archives, or decoded game frames are committed.

## Final specialized callback inventory extension (same PR)

The previous commit's broader inventory was treated as work, not an
input blocker. The following additional source/data comparisons are
in the same PR. Guacodile PF now consumes the actual repeated raw
sprite Play/STOP cursor (1277aec), launches from use_action only,
and holds PF state until actual STOP even if a condition or raw
delay extends the clip. The live Board step regression checks two
actual launches, no detached duplicate pending timers.

- Active projectile bindings are checked before applying stock class
  behavior. The supplied plant alias Draftodil is PlantRedStinger
  with DraftodilDamageDefault/KnockbackDefault PrimalPeashooter
  projectile class; stock fd981c not used by it. Supplied Dusklobber
  is PlantHomingThistle/HomingZenDefault, not stock e9d2c8/e9da48
  launcher. The existence of a sheet or PAM alone is not proof of
  an active actor binding.
- Threepeater native v18 actual constructor draw order, authored
  +/-25 and +/-350 and v40 +/-850 preintegration boundary, not a
  synthetic lane snap. PF clears Z velocity, OR bit12 and actual
  three projectiles.
- PowerDrink b788a4 applies FLT_MAX condition to any zombie-team
  actor, including GeneralBase; no invented v37 on the target.
  SnapPeaMedusa f7f850 uses projected physical rect around actual
  hit entity, strict overlap, exact type/team/street and conditions
  3/57/31 exclusion. The new actor's HP is adjusted from source
  maxHP only for actual ZombieStatue RTTI b80754; original fatal and
  suicide c43030. Native ca065c rejects DiesOnImpact=false rather
  than performing a detached transform; DiscoDeityTransform is
  authored non-dying. Strawburst v35 101d1b8 constant0, no ordinary
  entity hit or consumption; v36 f04fdc invokes ground v41(null).
- PennyPerkShockwave 5fd4c8 checks not already in ZombieTosser
  subsystem, v97(0), sets +170 bit27, ca0438 with actor +174
  displacement, height .5, duration1 and right edge clamp.
  Constructor 5fd184 initializes +174 to zero, no guessed +96.
  v41 5fd974 returns true without invalidation. The actual writer
  5fc964..5fc974 takes tier-indexed PushBackDistance from
  PennyPerkShockwaveProperties +d0. Supplied RIFT_PERKS contains
  PushBackDistance 50..140 and interval values 30..20; original
  selected active perk/tier is needed for an authentic run.
- Helpdesk Laptop bed9a4 uses native zombie position/scale and
  target max(0,trunc(gridCol-MaxTossGridDistance)), same row center.
  Source projected Y + scaled XY offsets, Z0, team2; aae5b4
  actual reflected sheet, ca2d50(ApexHeight,TimeUntilHit), no
  fabricated nearest plant, death explosion damage or fixed arc.
  Actual sheet permits ground/off-ground zombies before ground:
  inherited v35 c9f50c swept opposing zombie hits, not every nearby
  actor/ally, and v36 ground uses landing cell/group separately.
  Existing ShockWave and Snowball actual v35/v47 class routing
  checked. Snowball v47 7e0094 uses MaxHP+armor maximum or explicit
  PowerSnow multiplier; original PowerSnow module/profile value
  is not in user input, not replaced by guessed custom value.
- StunionGas e792e8/e794b0 native weak hit-once and numeric poison45/
  DPS and stun2 payload even when BaseDamage0; condition and class
  gates. Sauce b73b60 class path invokes native 1338ae8/13399f8
  group condition16 then consumes without requiring visual PAM.
- Complete private raw marker inventory has 4,333 command instances
  over 88 exact names in the supplied resources. Compared names
  not textually present in the live implementation: earlier five
  zombie markers, deal_damage, laser_off and show_present as above.
  EscapeRoot go_boom at unwrap300 is ignored by f20630 (only exact
  start_wrap); do not detonate via this label. smoke_startaaaaa is
  only in ZOMBIE_DUMMY_ZOYBEAN idle frame0, absent from both binary
  string tables and no matching PopAnim binding in supplied
  ZOMBIETYPES. Tutorial glove tap_start/tap_end/swipe2 are real
  **tutorial/powerup mode** delegates de4b28/de4ba0/de51e8,
  deb85c/deb88c (including the dedicated swipe flick operation),
  not ordinary plant/grid/zombie callback strings. Existing sandbox
  has no actual native tutorial gesture/power-up controller;
  reproducing a tutorial run requires its mode/state and replay,
  not blindly firing those commands on general actors.
- Native HunterSnowball b8d348 -> c9f50c and inherited ca2dc8
  projected 2D AABB query 86f340/86f5e0/86f68c, PlantGroup v20
  13394d0 last weak-member rect, v21 OR normal/tall height mask.
  Native group ctor 1335e74 writes Plant team1, actual hostile team
  filter, class/sheet/rect/ground preserved; accepted group contacts
  ordered by v51 leading edge and newest-first registry tie. Existing
  native frost payload preserved. No custom grid-heal parity claimed:
  b8d1c4 exact planttarget_iceblock path exists but the supplied
  Hunter sheet has no griditems collision flag.
- TigerGrass pounce ffbdde..ffbdec writes stage swipe damage times
  authored PounceDamageMultiplier to projectile +ec. ffece0 v41 after
  base impact spawns at actual projectile XYZ; invalid/dead weak
  owner consumes without spawn, v38 ffe5ec handles dead locked
  target's actual position. Return v45 ffef10 allows only owning
  PlantTigerGrass group, native b8567c..b856f8 trajectory. Removed
  duplicate fake manual plant damage, arbitrary nearby/clamped spawn,
  artificially forced movement/wait and timer-driven success; the
  native actor callback owns state/movement in both modes.
- Stunion 9b47c8 resolves canonical PlantType alias stunion (the
  supplied Armamint), not arbitrary owner family. 9b4100 scales
  duration once via original resistance, then passes null source to
  c40cc0; no duplicate resistance or generic stun.
- Sporeshroom e402c8 -> e403c4 canonical DuplicatableZombies
  eligibility before base c9f50c; marks actual dead target via
  e3f9a8, not splash targets; every v35 exit clears actual
  Projectile+130 weak target's +170 bit25. The supplied
  death_spawn_sporeshroom token is unrecognized by both binary
  string tables and actual reflected DamageTypeFlags (76477c);
  actual enum plantify_on_death bit40 is separate. Subsystem
  listener c35754 is emitted only from c53950 Plantify state
  v151 completion, not generic zombie death/removal. Ordinary
  death is not forcibly scaled/converted from the legacy token.
  Real Plantify uses constructor +230 .5f (c137ac/c137dc) and
  actual canonical sporeshroom tier access, not owner clone/tier.
- Penny emitter itself also implemented, not merely projectile
  consumer: native 5fc638 exactly five direct sheet allocations
  X200/Y198+76*i/Z0, no owner, team1, +e8 mirrored1 and selected
  PushBackDistance[tier] copied +174. Base TimedEffect activate
  v14 1374e28 active + next FLT_MAX; v18/v19 13750ec/1375118 rearm
  via v20 5fcac0 from now+TimesBetweenApplications[tier]. v15
  strict now>deadline, one batch per due update. Explicit attach
  of original active instance and its zero-based tier/props;
  no auto-inferred tier or activation in other levels.
  Additional external state required to instantiate the exact
  original run is the selected active shockwave perk instance,
  tier and its native activation/rearm events.
- Bloomerang native v29 e277bc (v40 inherited c9f010), e278f4..
  e27930 integer width/10-BU lookahead query and cap/ignored weak
  vectors, radius endpoint/dot-product crossing; e27b24..e27b58
  return clears current hit vector and cap; e27c3c..e27ca8 linear
  slowdown. e26d28/e276ac actual swept PlantGroup catch,
  e275b0 suppresses return animation when PF/attack active.
  PF e27f9c/e283e0 four direct indexed constructors, precise
  board rect endpoints/authored sin offsets and native MT speed
  multiplier, no invented pause or duplicate Y integration.
  Reflected catch uses actual group sweep and excludes PF-active
  Bloomerang, not a fixed screen-X threshold.
- Tiger initial targeting now inherited v21/v23/v74/v75 actual
  board hit rect + grid footprint, nearest hit-rect X, native
  condition11 and authored ZombiesExcludeList. ff bab8/bb70
  target v90/v58 prediction at authored base TOF, backward-only
  +32 clamp, native indexed spawn offset X,0,-Y and ca2ae4 signed
  height/time samples. Supplied height0 is preserved (no invented
  18-BU minimum), no fake spawn scale. Actual loaded use_action
  marker selects attack time; stock known compatibility timing only
  when raw PAM unavailable.
- Inferno PF additional confirmed fe585c..fe5890: owner weak
  reference 7eb048; c4677c calls c4643c -> c46274 and reads the
  clamped condition resistance factor (multiply matching family
  ConditionResistance values in original order, add owner mastery
  resistance piercing, clamp 0..1). Rejects absolute pull if <1.
  This is the actual CyclonePull Absolute gate, not a missing
  independent timed-event listener; both-mode regression verifies
  resistance .5 rejects, source piercing .5 restores eligibility.
- Bloomerang reflected/IZ path now preserves class-private weak hit
  history/count through Juggler af7260 reflection; native v48
  e26d1c sets +1e5 only (generic hitSet reset is not actor history).
  e26d28 actual mixed swept PlantGroup/grid/zombie ordering,
  one v47 DamageInfo and one authored impact MT choice for
  eligible target, cap does not block legitimate catch. Native
  group identity maps to registry birth ordinal, not each member.
  Clear class history only at native return, not on reflection.
- EscapeRoot PF f20630 -> f210c8 selects one valid cell per
  start_wrap, row outer / column inner scan, native placement
  eligibility 9bbb04, kind6 86fae0 circle-vs-hitrect, maximum
  surviving candidates with b043cc shuffle on ties; no matching
  actor falls back to source cell f21594. Actual supplied
  ExplodingPlantWeights is only Potatomine weight1 (phase0),
  row-constrained zombies and same-cell grids, explicit
  EscapeRoot_PotatoMineDamage profile radius, no inferred
  hypothetical additional morph phase. f21694 source own cell
  recover -> unwrap STOP, f21864 offcell
  EffectObject_TargetPlant recover/unwrap -> f2b868 weak source
  callback, same native blast f22008 and f223f8 reselect while
  count<PlantfoodAttackCount. Source loss culls offcell effect with
  no blast; visual effect clock belongs to source state instead
  of generic splat timer. Supplied main PAM pf_burrow416
  start_wrap417, plant_active_burrow87 start_wrap89, recover106
  STOP140, unwrap300 STOP300 (zero seconds). Uses native
  stop duration/actual authored command and costume snapshot.
  Final f223f8 resets count and ends PF immediately; native v42
  f20f80 normal state10 recover STOP -> 11. Removed fake .52
  underground wait, four simultaneous nearest-target effects,
  fake detached clone timers and fake plant damage. Live PF
  activation and Board step tested in Default and CPP.

### Final integrated verification of the consolidated PR

**1037/1037 JavaScript regressions passed** on the final combined
source (137 more than the 900-test initial PR33 snapshot), **3/3
Python compiler tests passed**, both Default and CPP headless
smoke clean, and git diff --check clean. Every specifically identified
original evidence gap plus the actual specialized callback inventory
listed in this document was implemented where applicable or classified
by the real supplied reflection/binding. Missing original external
state and custom/unbound mode inputs are explicitly listed above;
no claim of bit-for-bit original-device parity, no game binaries,
assets, archives, or decoded frames committed.
