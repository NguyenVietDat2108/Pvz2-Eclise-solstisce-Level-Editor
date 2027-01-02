# Observable contacts (schema 6, contact revision 1)

Readonly simulator geometry, not a native hit oracle. Unknowns are explicit.
No authored future waves, future coordinates, RNG, speculative damage or
hidden actor data. Preview actors expose only visible type and static local
hitboxes when available. Strict legal action mask unchanged.

| Geometry | Verified adapter scope | Unknown / excluded |
| --- | --- | --- |
| Plant hurtbox | Integer board rectangle using tier HitRectAdjust, footprint, BaseScale; represented cart row | Untraced class overrides and future motion |
| Zombie hit/attack box | Native v20/v88 allowlists (106/113 incl. base), separately checked live virtual method identity; grounded Imp special branch; supported shrink/height | Other class vtables, invincible airborne Imp, specialized attack effects |
| Grid item | Native v20 base allowlist (36 incl. base), verified Gravestone derivatives, ZombiePotion; moving Protector segment native v20 rect and actual grid cell | Other subclass virtual collisions, interactability |
| Projectile | Current collision rectangle and projected board position, represented true-3D lob | Future sweep, retarget, steering, duration, landing, hit ordering |
| Plant action | Declared primary rect/rect_grid trigger; supported Cherry/Grapeshot/Bombegranate radius overlap | Full activation/target selection, other radial/loop/multi-stage/PF effects |
| Straight projectile | Dry standing fixed-height interval, explicit projectile categories; real Pea vs Chicken dry miss probe, dry Imp vertical compatibility | Actual hit not ensured; dynamic height, armor, immunity, other trajectories |
| Water/terrain | Current native matrix and known rail/pirate/terrain branches, tide, simple supported depth formula | Specialized water motion; submerged Imp skip is sandbox fallback, not independently verified native |
| Spatial relation | Actual overlap, signed separation, current row/col offset, terrain; visibility enforced | No strategy inference, future path, presumed targetability |
| Non-contact | WAIT/START/finish/collect have no contact geometry | Not treated as failed hit |

Strict AABB uses strict boundaries (touching edges do not overlap), supported
radial overlap inclusive circle-to-rectangle. Geometry is not attack
activation, callback ordering or eventual damage.

## ABI

32 actor values followed by 32 known bits:
hitKnown, hitX, hitY, hitW, hitH, attackKnown, attackX, attackY, attackW,
attackH, row, col, zHeight, flying, imp, tideDepth, terrain, tide, maskKnown,
maskGroundZombie, maskFlyingZombie, maskGrid, maskPlant, preview,
nativeState, chardLeaves, chardHeightCategory, protectorSegment, protectorActive,
protectorHp, armed, hostile.

32 relation values followed by 32 known bits:
originKnown, dx, dy, deltaRow, deltaCol, hurtboxOverlap, targetAttackOverlap,
declaredTriggerOverlap, radialOverlap, normalStraightVertical,
projectileCategory, sandboxImpDepthGate, sourceTerrain, sourceTide,
targetTerrain, targetTide, forwardSameRow, horizontalSeparation,
verticalSeparation, footprintW, footprintH, sourceX, sourceY, targetHitKnown,
chardBodyOverlap, chardLowHeight, mechPushHeightEligible, sameCell,
protectorObstacle, mineArmed, targetHostile, targetAttackReady.

Board coordinates/sizes normalized by fixed units in contact_geometry.mjs.
Signed separation positive gap, zero touch, negative overlap. Mask distinguishes
real numeric -1 from unavailable. Schema serialization zeroes unknown values
but retains masks. Per-action aggregate has 128 values: min/max/mean/known
fraction per relation axis, all relevant visible actors. Edge row consists of
actor index, 32 values and 32 known bits. Up to four closest edges retained;
coverage contains actor count, evaluated count, known-pair count and retained
edge count. Previous observation schemas unaffected.

## Teacher correction search

recovery_runs.py generates geometry-contrast alternatives using same legal
packet/tier or matching pf/shovel action. Shared sampled actor indices
compare jointly known axes only. Aggregate comparison requires fully known
axes for equal full populations. Increasing or decreasing overlap is equally
informative; no hardcoded preference for nearer entities, more damage or one
role. Alternative ranking interleaves existing diagnostics and contrast,
preserving old order without comparable data. Strict same-prefix/seed actual
engine replay with supported objectives and terminal win remains necessary
for a positive label. Geometry itself creates no winning label or proof of a
stronger teacher.

Fixtures cover ±1 boundaries, radius, rect_grid, hidden/preview visibility,
unknown masks, old schemas, shared-actor contrast, partial aggregate exclusion.
Full native parity, unknown class mechanics and training coverage not claimed.

## Chard / Football / mine / shield telemetry

Chard body-overlap axis uses state-12 query geometry and inclusive nominal
row window for audited single-row zombie boxes, **not** toss eligibility.
Chard native height is low (1) only when leaves>=1 and current state==12,
normal (2) when leaves==0, otherwise tall (3) with known current state.
Football v103 height eligibility is height>1, separately from actual attack
rectangle intersection. Fresh plant placement uses native initializer state 10 / three leaves / tall at initialization only; no future Chard state predicted. Current Football native state 17 is push state, not assurance
the event will complete. Protector segment rectangle is the native v20
96e814 branch; grid coordinates from actual segment board position using
protectorSegmentGridCell, not stale cached cell. Mine/EscapeRoot segment
obstacle reports current same cell and base v52 HP/team gate, not actual
detonation or future arming. Parent shield state and health are observed
fields, not predicted values. No claim of all native class overrides.

Native class census originates from supplied ELF hashes in contact_native_slots.mjs and CONTACT_NATIVE_VTABLE_AUDIT.md. Live methods must match installed base/verified JS method; absent override uses board base fallback only. Hit and attack allowlists differ and are never interchangeable.
