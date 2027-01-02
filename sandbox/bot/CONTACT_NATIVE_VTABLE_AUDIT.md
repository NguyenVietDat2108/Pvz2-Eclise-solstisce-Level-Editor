# Native contact virtual-table inventory

This audit is exhaustive **by installed named class** in the supplied catalog, not a claim of exhaustive native simulation or all hitbox interactions. It reads the supplied ARM64 libPVZ2.so, primary RTTI vtables and type catalog; no game assets or raw catalog are distributed.

## Method and reproducibility

* Executable SHA-256: `b4afa77869d54bd8aa31630ad6980ff4ddb4e2e25812fb0c09386615a2ece60a`.
* RTTI index SHA-256: `efcbe9a9da1ef522c06fc809fac026bdeec02d4c124a5536a26389935df12fb0`.
* Resolve exact names by RTTI display name; require unique mapping, expected inheritance, zero offset-to-top, and matching RTTI pointer at vtable address point minus eight bytes.
* Resolve each 8-byte pointer via `R_AARCH64_RELATIVE` (1027). Require executable PT_LOAD target for each preceding slot, stop at the first non-code slot, and compare actual addresses against the base-class slot. Addresses are ELF virtual addresses, not process-relative addresses.
* Count type **records**, alias occurrences and distinct aliases separately. Variants with different properties can share class and slot and still have different geometry. Disabled/test records remain catalog declarations, not necessarily playable.
* Addresses alone do not establish class-specific branch semantics, helper behavior, predicates, actor state, animation time, target priority, or JS simulator parity.

Catalog SHA-256 values:
* ZOMBIETYPES: `e0033441bdb20bfb2c04507bb52118b6c94562580a9152140ee7aa4339334b8a`
* PLANTTYPES: `5e18b2958cbcb3d35b65c79a693e5be054f29405b25ee4656b1f46d2742b4f51`
* GRIDITEMTYPES: `70f1e01584a793719cc652dce85e81952be53ae9c82b7464423027c73a8e8d4b`

## Zombie body (v20) and attack rectangle (v88)
Native collision query `0x86f340` → `0x86f68c` uses target v20 (indirect call `0x86f6c8`, vtable +0xa0). Zombie base slots v20=`0xc4d9ac`, v88=`0xc4de78`. Those same native implementations have been individually traced for the Chard–Football source; equality here only identifies implementations, not correctness of any other runtime adapter.

**934 type records, 945 distinct aliases, 119 named classes; all 119 resolve.**
| Slot grouping | Classes | Type records | Alias occurrences |
|---|---:|---:|---:|
| v20=base / v88=base | 100 | 825 | 834 |
| v20=base / v88=override | 5 | 17 | 17 |
| v20=override / v88=base | 12 | 85 | 87 |
| v20=override / v88=override | 2 | 7 | 7 |

The 100 classes with both base pointers (834 aliases) are candidates for shared native body/attack rectangle calculation using live per-instance parameters. The other 19 classes (111 aliases) require explicit override adapters or an unknown result. Do not assume base v20 implies targetability, correct height, valid damage flags, or ground/submerged state.

| Zombie override class | v20 | v88 | Records | Aliases |
|---|---|---|---:|---:|
| ZombieBeachSurfer | `0xc4d9ac` | `0xad2e04` | 3 | 3 |
| ZombieBigHeadImp | `0xb570dc` | `0xc4de78` | 1 | 1 |
| ZombieBigHeadSuperfan | `0xb570dc` | `0xc4de78` | 1 | 1 |
| ZombieCarnieImpTwins | `0xb570dc` | `0xc4de78` | 9 | 9 |
| ZombieExcavator | `0xc4d9ac` | `0xba24c4` | 6 | 6 |
| ZombieExplorer | `0xc4d9ac` | `0xb1d7f0` | 5 | 5 |
| ZombieFutureImp | `0xb570dc` | `0xc4de78` | 9 | 9 |
| ZombieFutureJetpack | `0xb44ec4` | `0xc4de78` | 11 | 11 |
| ZombieIceAgeDodo | `0xb8ab9c` | `0xc4de78` | 6 | 6 |
| ZombieImp | `0xb570dc` | `0xc4de78` | 37 | 39 |
| ZombieLostCityLostPilot | `0xc4d9ac` | `0xbaedd0` | 2 | 2 |
| ZombieLostCityRelicHunter | `0xbd3b74` | `0xbd3d60` | 2 | 2 |
| ZombieModernSuperfanImp | `0xb570dc` | `0xc4de78` | 6 | 6 |
| ZombieRomanImp | `0xb570dc` | `0xc4de78` | 1 | 1 |
| ZombieRomanShield | `0xbdf2b4` | `0xc4de78` | 2 | 2 |
| ZombieSwashbuckler | `0xbd3b74` | `0xbd3d60` | 5 | 5 |
| ZombieZCorpHelpdesk | `0xc4d9ac` | `0xbaedd0` | 1 | 1 |
| ZombieZCorpImp | `0xb570dc` | `0xc4de78` | 1 | 1 |
| ZombieZcorpRacerZombie | `0xb570dc` | `0xc4de78` | 1 | 1 |

These classes share a smaller set of override function addresses (body: 5 distinct targets; attack: 5 distinct targets); trace each function, then verify class-specific data and state-dependent branches. No override implementation is certified by this table.

## Plant collision actor versus PlantFramework

291 PlantType-derived records, 291 alias occurrences/290 unique aliases, 147 named PlantFramework classes; all 147 resolve and share **framework** v20=`0x7c7224`. The framework object inherits Sexy::RtObject, not BoardEntity. Its v20 is NOT the board collision getter. The Plant actor is separately `Plant` (BoardEntity descendant) v20=`0x1276dac`; there is no RTTI class deriving from Plant in this supplied index. BoardEntity base v20=`0x10b03a0`.

This does NOT imply 147 plant mechanisms use identical targeting. Frameworks have separate attack/trigger/eligibility methods and properties: e.g. Chard Guard v110=`0xe76424`, condition/state-specific height, native trigger/proximity queries, and actual animation events. The actor body rectangle is reusable only with live actor transforms and the correct property/condition handling.

## GridItem body (v20)

308 GridItemType records, 305 alias occurrences/299 unique aliases (4 test records without aliases), 49 named classes. Base GridItem v20=`0x806550`.

| Slot grouping | Classes | Type records | Alias occurrences |
|---|---:|---:|---:|
| v20=override | 12 | 87 | 87 |
| v20=base | 35 | 219 | 216 |
| unresolved_rtti_mapping | 2 | 2 | 2 |

| Grid override/unresolved class | v20 | Records | Alias occurrences |
|---|---|---:|---:|
| GridItemBackpack | 0x1267c24 | 1 | 1 |
| GridItemDestroyable | 0x1267c24 | 3 | 3 |
| GridItemFutureClone | UNRESOLVED | 1 | 1 |
| GridItemFutureShift | UNRESOLVED | 1 | 1 |
| GridItemGravestone | 0x1267c24 | 27 | 27 |
| GridItemGravestonePlantOnDestruction | 0x1267c24 | 31 | 31 |
| GridItemGravestonePlantfoodOnDestruction | 0x1267c24 | 2 | 2 |
| GridItemGravestoneShortcut | 0x1267c24 | 1 | 1 |
| GridItemGravestoneSunOnDestruction | 0x1267c24 | 2 | 2 |
| GridItemGravestoneZombieOnDestruction | 0x1267c24 | 4 | 4 |
| GridItemGravestoneZombieTimeSpawner | 0x1267c24 | 13 | 13 |
| GridItemProtectorShieldSegment | 0x96e814 | 1 | 1 |
| GridItemSurfboard | 0x1267c24 | 1 | 1 |
| GridItemTent | 0x1267c24 | 1 | 1 |

Destroyable and gravestone-derived classes sharing `0x1267c24` are candidates for one override adapter subject to tracing the implementation and checking instantiated properties. ProtectorShieldSegment has a different override. GridItemFutureClone and GridItemFutureShift are **not resolved in this binary RTTI**; do not assign a synthetic collision rectangle or claim native support. Grid membership and occupancy are separate from collision rectangles, e.g. EscapeRoot's same-cell query uses different native checks.

## Why the inventory is not a complete contact oracle

Mecha-Football has both base v20/v88 pointers yet overrides v103=`0xb51cd8` (height eligibility), v124=`0xb52344` and v170=`0xb524e8`; v108=`0xc41910` selection remains shared. Actual collision queries have strict integer edges, nominal row-range selection and additional class predicates. Therefore even shared rectangle getters cannot alone decide a shove, flip, damage, or blocking interaction. For timing and class-specific behavior, use actual Board updates / PAM events / native query paths; distinguish JS default/CPP from Android execution.

The full machine-readable audit includes base and override slot addresses, vtable and RTTI addresses, record/alias counts for every named class, plus exact hashes. It intentionally excludes raw user catalog entries. Re-run the audit against another APK rather than assuming these VAs or class mappings are stable across builds.

Reproduce from repository root with the supplied files (Python dependency:
pyelftools):

    python sandbox/bot/audit_contact_vtables.py --binary decompiled_apk_obb/apk/raw/lib/arm64-v8a/libPVZ2.so --rtti decompiled_apk_obb/apk/libPVZ2_decompiled/rtti_hierarchy.json --packages decompiled_apk_obb/obb/compiled/rton_json/PACKAGES --out contact_vtable_audit.json

The derived per-class inventory in contact_vtable_audit.json contains only
class names, counts, virtual slot addresses and data fingerprints, not game
assets. The readonly observation adapter also requires matching actual
runtime virtual geometry before it uses a live base formula. Native equality
alone cannot certify a simulator subclass override.
