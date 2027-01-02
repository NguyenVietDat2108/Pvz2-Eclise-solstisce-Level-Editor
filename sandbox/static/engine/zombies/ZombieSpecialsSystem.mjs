import { nativeWizardGroupMembers,canNativeWizardTargetGroup,canNativeWizardTransformGroup } from "./NativeWizard.mjs";
/**
 * ZombieSpecialsSystem.mjs
 * Specialized Zombie Subsystems — Camel train spacing & armor propagation, Tomb Raiser bone throws, Lost City Bug flight, and Dark Wizard sheep polymorph.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport } from "../core/ViewportState.mjs";
import { getGridMeta, getZombieMeta, plantHeightName, zombiePamId } from "../core/UpdateCaches.mjs";
import { hasExact } from "../core/RtidHelpers.mjs";
import { gridItemCellOk } from "../gridItems/GridItemSystem.mjs";

// Zombie::vfunc_103 @ 0xc4146c (called with Plant::vfunc_45 @ 0x127b698 height 0=low, 1=normal, 2=tall)
export function zombieCanTargetPlantHeight(sim, z, p) {
  if (!z || !p) return false;
  const h = (typeof p.getPlantHeight === "function")
    ? p.getPlantHeight(sim)
    : (p.isLowGround || p.isSpikeweed ? 0 : (p.isTallNut ? 2 : 1));
  return typeof z.canTargetPlantHeight === "function" ? Boolean(z.canTargetPlantHeight(h)) : (h > 0);
}

// ZombieCamelSubSystem keeps every camel train as an ordered list (ZombieCamel sub_b165e4 -> sub_10f4f68 at spawn).
// A segment stays in its list until the zombie object is destroyed (GameObject destroy sub_8aeb28 -> Zombie::vfunc_12
// fires 0xc35738 -> ZombieCamelSubSystem::vfunc_15 -> sub_10f4e1c erases it), so a dying segment is still a neighbour
// until its death clip ends, then the segments around it link up. Leaving early (sign dropped or hypnotized:
// sub_b16fd0 -> sub_10f5ce4 / sub_10f60d4) splits the list instead (_camelLeaveTrain).
export function camelNeighbour(sim, z, key) {
  const back = key === "_camelAhead" ? "_camelBehind" : "_camelAhead";
  let n = z[key] || null;
  for (let guard = 0; n && guard < 32; guard++) {
    if (sim.zombies.includes(n)) return n;
    const dc = n._camelDyingCopy;
    if (dc && sim.dyingZombies.includes(dc)) return dc;
    const next = n[key] || null;
    z[key] = next;
    if (next) next[back] = z;
    n = next;
  }
  return null;
}

// sub_b16fd0 clears both spacing flags; sub_10f60d4 moves the segments behind into a new train whose first segment
// is its head (ZombieCamel::vfunc_204 only reads SwitchToHeadCamelSign in this build, the sign stays as it is)
export function camelLeaveTrain(sim, z) {
  const a = z._camelAhead;
  const b = z._camelBehind;
  if (a && a._camelBehind === z) a._camelBehind = null;
  if (b && b._camelAhead === z) {
    b._camelAhead = null;
    b._camelFollower = false;
    b._camelTooClose = false;
  }
  z._camelAhead = null;
  z._camelBehind = null;
  z._camelTrain = false;
  z._camelFollower = false;
  z.m_isACamel = false;
  z.m_tooCloseToPrev = false;
  z.m_tooFarFromNext = false;
  z._camelTooClose = false;
  z._camelTooFar = false;
  z._camelWaiting = false;
  if (b && typeof b.shouldSwitchToHeadSign === "function") {
    b.shouldSwitchToHeadSign(sim);
  }
}

// ZombieCamel train spacing (ZombieCamel::vfunc_124 walking / vfunc_210 waiting, both through sub_b17438): a segment
// stops (state 16) while it is closer than CamelSegmentOffset - CamelSegmentTooCloseBuffer to the segment ahead or
// farther than CamelSegmentOffset + CamelSegmentTooFarBuffer from the one behind; each flag clears at half its buffer
// (+0x44d / +0x44e hysteresis). The engine compares whole board units (int distance, int props). Returns true while
// the segment has to wait. Fallback values are the ZombieCamelDefault sheet.
export function stepCamelSpacingWait(sim, z, zProps) {
  const { BOARD_TO_PX } = syncSharedViewport();
  const offBu = Number(zProps.CamelSegmentOffset ?? 50);
  const closeBu = Number(zProps.CamelSegmentTooCloseBuffer ?? 10);
  const farBu = Number(zProps.CamelSegmentTooFarBuffer ?? 15);
  const ahead = camelNeighbour(sim, z, "_camelAhead");
  const behind = camelNeighbour(sim, z, "_camelBehind");
  if (ahead) {
    const d = Math.trunc(Math.abs(ahead.x - z.x) / BOARD_TO_PX);
    if (z._camelTooClose) {
      if (d > Math.trunc(offBu - closeBu * 0.5)) z._camelTooClose = false;
    } else if (d < offBu - closeBu) {
      z._camelTooClose = true;
    }
  } else {
    z._camelTooClose = false;
  }
  if (behind) {
    const d = Math.trunc(Math.abs(behind.x - z.x) / BOARD_TO_PX);
    if (z._camelTooFar) {
      if (d < Math.trunc(offBu + farBu * 0.5)) z._camelTooFar = false;
    } else if (d > offBu + farBu) {
      z._camelTooFar = true;
    }
  } else {
    z._camelTooFar = false;
  }
  return Boolean(z._camelTooClose || z._camelTooFar);
}

// WalkCycleOffset is in animation frames (sub_10f5a74 adds it to the frame of the segment ahead)
export function camelWalkCycleOffsetSec(sim, z, zProps) {
  const pam = sim._getPam("zombie", zombiePamId(sim, z));
  return Number(zProps.WalkCycleOffset ?? -10) / Math.max(1, Number((pam && pam.fps) || 30));
}

// State 16 enter (ZombieCamel::vfunc_209): play the idle clip; when the segment ahead is idle too, start at its idle
// frame + WalkCycleOffset (sub_10f5a74 -> sub_c30100)
export function camelEnterWait(sim, z, zProps) {
  z._camelWaitStart = sim.animTime;
  z._camelIdlePhase = 0;
  const ahead = camelNeighbour(sim, z, "_camelAhead");
  if (ahead && !ahead._isDyingZombie && ahead._camelWaiting && typeof ahead._camelWaitStart === "number") {
    z._camelIdlePhase = (sim.animTime - ahead._camelWaitStart) + (ahead._camelIdlePhase || 0) + camelWalkCycleOffsetSec(sim, z, zProps);
  }
}

// Walk state enter (ZombieCamel::vfunc_123 -> sub_10f5a74 -> sub_c2fe94): the walk clip starts at the frame of the
// walking segment ahead + WalkCycleOffset. Segments spawned in one frame update before their head starts walking,
// so the sync may land up to 0.25 s after the walk starts.
export function camelSyncWalkCycle(sim, z, zProps) {
  const ahead = camelNeighbour(sim, z, "_camelAhead");
  const aheadWalking = Boolean(ahead && !ahead._isDyingZombie && !ahead._camelWaiting && ahead._gsActive &&
    ahead.walkClipName && typeof ahead.walkAnimTime === "number");
  if (!aheadWalking) {
    if (!(sim.animTime < (z._camelWalkSyncUntil || 0))) z._camelWalkSyncPending = false;
    return;
  }
  z._camelWalkSyncPending = false;
  const rigApi = globalThis.SolsticeAnimRig;
  const pam = sim._getPam("zombie", zombiePamId(sim, z));
  const dur = rigApi && rigApi.getClipDuration && pam ? Number(rigApi.getClipDuration(pam, ahead.walkClipName, 0)) : 0;
  let t = ahead.walkAnimTime + camelWalkCycleOffsetSec(sim, z, zProps);
  if (dur > 0) t = ((t % dur) + dur) % dur;
  z._gsActive = true;
  z.walkClipName = ahead.walkClipName;
  z.walkAnimTime = t;
}

// ZombieCamel::vfunc_115 runs when an armor drops (Armor::vfunc_14 calls the owner's slot 115 with the armor type).
// vfunc_215 / vfunc_216 return 1 for every armor (ZombieRomanShield: not for RomanShieldTop, and only once
// RomanShieldMain is gone; ZombieRomanTopShield: never). The segment then leaves its train (u8_44c = 0,
// sub_b16fd0), re-rigs as the vfunc_207 type (sub_b18168 -> sub_c3cde0: PopAnim + AnimRig of "mummy" / "roman" /
// "lunar", speed re-rolled from its own props) and, when it was walking, stands surprised (state 17, vfunc_212 idle)
// until SurprisedTime has passed (vfunc_213), then walks on.
export function camelOnArmorDropped(sim, z, ar) {
  if (!z || !z.isCamel || z._camelSignLost) return;
  if (typeof z.onArmorDropped === "function") {
    z.onArmorDropped(sim, ar);
    return;
  }
  const zm = getZombieMeta(sim, z);
  const zChain = (zm && zm.classChain) || [];
  const zProps = (zm && zm.props) || {};
  const arKey = String((ar && (ar.id || ar.type)) || "");
  if (hasExact(zChain, "ZombieRomanTopShield")) return;
  if (hasExact(zChain, "ZombieRomanShield")) {
    const arTypeName = String((ar && (ar.type || ar.id)) || "");
    if (typeof z.shouldDropSignOnArmorBreak === "function" && !z.shouldDropSignOnArmorBreak(arTypeName)) return;
    if (typeof z.canLeaveCamelTrainOnArmorBreak === "function" && !z.canLeaveCamelTrainOnArmorBreak()) return;
  }
  z._camelSignLost = true;
  if (z._camelTrain) camelLeaveTrain(sim, z);
  const rigType = hasExact(zChain, "ZombieRomanShield")
    ? (typeof z.getUnarmoredZombieTypeName === "function" ? z.getUnarmoredZombieTypeName() : "roman")
    : (hasExact(zChain, "ZombieLNYDragonWall")
      ? ((typeof z.getBaseMummyTypeName === "function" && sim._getPam("zombie", z.getBaseMummyTypeName())),
        (typeof z.getUnarmoredZombieTypeName === "function" ? z.getUnarmoredZombieTypeName() : "lunar"))
      : "mummy");
  // ZombieLNYDragonWall::vfunc_207 (0xc02d8c) & vfunc_208 (0xc02db4): re-rig & base PopAnim type "lunar"
  if (sim.zombieMap && sim.zombieMap.has(rigType)) {
    const rigSpec = sim.zombieMap.get(rigType);
    z._rigTypeId = rigType;
    if (rigSpec && rigSpec.animRigClass) z.animRigClass = rigSpec.animRigClass;
    z._gsActive = false;
    sim._getPam("zombie", rigType);
  }
  const surprisedSec = Number(zProps.SurprisedTime ?? 0);
  if (surprisedSec > 0 && !z.eating && z.hp > 0 && !z.bleedingOut) {
    z._camelSurpriseTimer = surprisedSec;
    z._camelSurpriseStart = sim.animTime;
    z._gsActive = false;
  }
}

export function tombGraveTileOk(sim, col, row) {
  return gridItemCellOk(sim, col, row);
}

// ZombieTombRaiser sub_b23470: candidate tiles are the three columns max(col - 2, 2) - 1 .. max(col - 2, 2) + 1
// (col = (x - 200) / 64) in every row, valid for a grave, not already targeted by a bone in flight
// (m_pendingGraves) and not the raiser's own tile; they are shuffled (sub_b043cc). The very first throw
// (m_remainingAmmo still == Ammo) goes to column 7 of its own row when that tile is valid.
export function tombPickTarget(sim, z, zProps) {
  const bx = sim._screenToBoardX(z.x);
  const colRaw = Math.floor((bx - 200) / 64);
  const col = colRaw >= 0 && colRaw <= 8 ? colRaw : -1;
  const c0 = Math.max(col - 2, 2);
  const cEnd = Math.min(c0 + 2, 9);
  if (c0 > cEnd) return null;
  const pending = z._tombPendingGraves || [];
  if (z && typeof z.cppPickTarget === "function") return z.cppPickTarget(sim, zProps);
  return null;
}

// ZombieTombRaiser state 17 entry / onSpawnAnimDone repeat (sub_b23b14): Play_TombRaiser_Puke, pick the target into
// m_throwingTarget (kept when none is found), play the rig's "power" clip whose "throw" event calls onThrow
export function tombStartThrow(sim, z, zProps) {
  if (z && typeof z.cppStartThrow === "function") z.cppStartThrow(sim, zProps);
}

// ZombieTombRaiser walking check (vfunc_124): at board x <= 744, not on the plant side, once the time passes the next
// raise time (0 at spawn) and a target exists -> state 16 (idle, TimeBetweenCasts) -> state 17 (vfunc_207:
// m_remainingGravespawnAttempts = NumberOfTombsToSpawn, then sub_b23b14). Returns true when the zombie is busy.
export function stepTombRaiser(sim, z, zProps, dt) {
  if (!z || (globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn && typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieTombRaiser"))) {
    return false;
  }
  if (!z.m_board) {
    Object.defineProperty(z, "m_board", { value: sim, writable: true, enumerable: false, configurable: true });
  }
  if (!z._tombPropsReady && typeof z.setupFromProps === "function") {
    z.setupFromProps(sim, zProps);
  }
  const st = typeof z.cppState === "function" ? z.cppState() : 1;
  if (st === 16) {
    z.m_cppStateTime = Number(z.m_cppStateTime || 0) + dt;
    if (typeof z.cppAdvanceAnim === "function") z.cppAdvanceAnim(dt);
    if (typeof z.updateStateWaiting === "function") z.updateStateWaiting(dt);
    return (typeof z.cppState === "function" ? z.cppState() : 1) >= 16;
  }
  if (st === 17) {
    z.m_cppStateTime = Number(z.m_cppStateTime || 0) + dt;
    if (typeof z.cppAdvanceAnim === "function") z.cppAdvanceAnim(dt);
    if (typeof z.updateStateSpawning === "function") z.updateStateSpawning(dt);
    return (typeof z.cppState === "function" ? z.cppState() : 1) >= 16;
  }
  if (typeof z.updateStateWalk === "function" && z.updateStateWalk(sim, zProps, dt)) {
    return true;
  }
  return false;
}

// ZombieTombRaiser onSpawnAnimDone (sub_b24288): one attempt used; throw again while attempts remain, else the next
// raise is TimeBetweenRaisings away while ammo is left (never again otherwise) and the zombie walks on
export function tombOnThrowAnimDone(sim, z, zProps) {
  if (z && typeof z.cppOnSpawnAnimDone === "function") z.cppOnSpawnAnimDone(sim, zProps);
}

// ZombieLostCityBug::vfunc_170 (0xb9abf4): "spawn_basic" in any clip spawns SpawnedZombieName and destroys the bug. Bugs
// carry it in their death clips; the mod's inscryption_refund also has it on frame 0 of "eat" and "fly_start", so it
// pays back a plant it meets and only expires (TimeToKillInSeconds) on an empty cell. Returns true when the bug is gone.
function bugClipStartSpawns(sim, z, clip) {
  const pam = sim._getPam("zombie", z.id);
  const events = (pam && pam.clips && pam.clips[clip] && pam.clips[clip].events) || [];
  if (!events.some((ev) => ev && ev[0] === 0 && ev[2] === "spawn_basic")) return false;
  z.onPopAnimEvent(null, "spawn_basic", sim);
  const at = sim.zombies.indexOf(z);
  if (at !== -1) sim.zombies.splice(at, 1);
  return true;
}

export function bugPlayFlightClip(sim, z, clip, state) {
  const pam = sim._getPam("zombie", z.id);
  const rigApi = globalThis.SolsticeAnimRig;
  const dur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, clip, 16.0 / 30.0) : (16.0 / 30.0);
  z._bugFly = state;
  z.eating = false;
  z._gsActive = false;
  z.smashClip = clip;
  z.smashClipOffset = 0;
  z.smashTimer = dur;
  z.smashElapsed = 0;
  z._pendingWindupAction = null;
  bugClipStartSpawns(sim, z, clip);
}

// ZombieLostCityBug flight, run after the plant in its attack rect is found:
// - walking (vfunc_124): a tall plant is eaten (state 2); any other plant -> state 16 "fly_start" (vfunc_204, rig
//   plays it with onFlyUpCompleted), standing still
// - eating (vfunc_127): a target of normal height -> state 16
// - state 17 "fly" (vfunc_207 sets the pass-over flag +0x170 bit 0 and loops the clip; moves on its ground track):
//   each frame (vfunc_208) it keeps flying while a non-tall plant is under its attack rect, else state 18
//   "fly_end" (onFlyDownCompleted -> walk)
// Returns "skip" (state changed or busy), "ignore" (flying over: nothing is eaten) or "".
export function stepBugFlight(sim, z, targetPlant) {
  if (!z._bugPropsSetup && typeof z.setupFromProps === "function") {
    z.setupFromProps(sim);
  }
  z._cppLiveEatTarget = targetPlant || null;
  const st = z._bugFly || "";
  if (st === "up") {
    if (typeof z.updateStateFlyingUp === "function") z.updateStateFlyingUp();
    return "skip";
  }
  if (st === "down") {
    if (typeof z.updateStateFlyingDown === "function") z.updateStateFlyingDown();
    return "skip";
  }
  if (st === "over") {
    if (typeof z.updateStateFlyingOver === "function") {
      return z.updateStateFlyingOver();
    }
    const height = targetPlant ? plantHeightName(sim, targetPlant) : "";
    if (targetPlant && height !== "tall") return "ignore";
    bugPlayFlightClip(sim, z, "fly_end", "down");
    return "skip";
  }
  if (z.eating) {
    if (typeof z.updateStateEat === "function") {
      return z.updateStateEat(sim) === "skip" ? "skip" : "";
    }
    return "";
  }
  if (typeof z.updateStateWalk === "function") {
    const next = z.updateStateWalk(sim);
    return next === "skip" || (next === "eat" && bugClipStartSpawns(sim, z, "eat")) ? "skip" : "";
  }
  return "";
}

// Live wizard sheep: bolt from wizard_staff_ball, impact burst, sheep rig on <cand>, SoundOnActivate. Shared by the
// old ZombieDarkWizard block and the C++ core (ZombieDarkWizardZapActionHandler::vfunc_13 @ 0xafe40c, sub_afec70).
export function wizardApplySheep(sim, z, cand, pwa) {
  if(!cand||z.hypnotized||!canNativeWizardTargetGroup(sim,cand))return false;
  const members=nativeWizardGroupMembers(sim,cand);
  if(!members.length)return false;
  cand=members[0];
  const transformAllowed=canNativeWizardTransformGroup(sim,cand);
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y, PAM_SCALE, ZOMBIE_CELL_Y } = syncSharedViewport();
  // ZombieDarkWizardZapActionHandler::vfunc_13 (0xafe40c) & sub_afec70 (0xafec70):
  // single POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING rig plays "animation" (51f) -> "idle"/"idle2"/"idle3" in-place without duplicate splat
  const bpxX = CELL_W / 64.0;
  const bpxY = CELL_H / 76.0;
  const zScaleW = (z.shrunk ? 0.5 : 1.0) * (Number(z.artScale) > 0 ? Number(z.artScale) : 1.0);
  const zFlipW = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
  const zVisRowW = typeof z.visualRow === "number" ? z.visualRow : z.row;
  const zFootYW = LAWN_Y + (zVisRowW + ZOMBIE_CELL_Y) * CELL_H;
  // ZombieDarkWizardZapActionHandler::vfunc_13 (0xafe40c): sample live "wizard_staff_ball" center on dark_wizard PAM
  let staffX = z.x + 24.7 * bpxX * zScaleW * zFlipW;
  let staffY = zFootYW - 144.0 * bpxY * zScaleW;
  const wPam = sim._getPam("zombie", z.assetId || z.id);
  if (wPam && Array.isArray(wPam.sprites) && Array.isArray(wPam.images) && typeof sim._h5_evalPamClipPoses60 === "function") {
    const ballSpIdx = wPam.sprites.findIndex((sp) => String((sp && sp.name) || "").toLowerCase() === "wizard_staff_ball");
    if (ballSpIdx >= 0) {
      const poses = sim._h5_evalPamClipPoses60(wPam, "sheep", 37.0 / 30.0, null, z);
      const ballCall = poses && poses.find((c) => c && c.length > 10 && c[10] === ballSpIdx);
      if (ballCall) {
        const bIm = wPam.images[ballCall[0]];
        const awB = Number((bIm && bIm.aw) || 0);
        const ahB = Number((bIm && bIm.ah) || 0);
        const cxPam = ballCall[1] * (awB * 0.5) + ballCall[3] * (ahB * 0.5) + ballCall[5];
        const cyPam = ballCall[2] * (awB * 0.5) + ballCall[4] * (ahB * 0.5) + ballCall[6];
        const wAnc = sim._h5_resolvePamAnchor(wPam, sim._h5_resolveZombiePamAnchor(z, wPam));
        staffX = z.x + (CELL_W / 128.0) * zScaleW * zFlipW * (cxPam - wAnc[0]);
        staffY = zFootYW + (CELL_H / 152.0) * zScaleW * (cyPam - wAnc[1]);
      }
    }
  }
  const px = cand.worldX ?? (LAWN_X + (cand.col + 0.5) * CELL_W);
  const shOffW = pwa.sheepOffset || { mX: 0, mY: 20 };
  // RayEntity::vfunc_50 (0x134e2e8) -> Plant m_position (232+col*64, 222+row*76) - SheepOffset.mY (20 BU)
  const py = LAWN_Y + (cand.row + ZOMBIE_CELL_Y) * CELL_H - Number(shOffW.mY ?? 20) * bpxY;
  const boltPam = pwa.boltPam || "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT";
  const hitPam = "POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT";
  const sheepPam = pwa.sheepPam || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING";
  sim._getPam("popanim", boltPam);
  sim._getPam("popanim", hitPam);
  sim._getPam("popanim", sheepPam);
  // 13399f8 primary condition2; 133753c starts at member index1,
  // applying shared condition22 to every remaining group plant.
  // One cell-bound sheep effect belongs to the primary, all are inert.
  if(transformAllowed)for(let i=0;i<members.length;i++) {
    const p=members[i];
    p.sheepedBy=z;p._wizardSheepPrimary=i===0;
    p._sheepElapsed=0;p._sheepPam=sheepPam;p._sheepOffset=shOffW;
    p._sheepCast={x:px,row:cand.cartRef&&typeof cand.cartRef.rowPos==="number"?cand.cartRef.rowPos:cand.row,
      cell:cand.row,onCart:Boolean(cand.cartRef)};
    p._sheepLeftCell=false;
  }
  if (typeof sim._playSfx === "function") {
    sim._playSfx(pwa.soundOnActivate || "Play_RaZombie_WandActivate", (z.x - LAWN_X) / CELL_W);
  }
  // sub_134d92c (0x134d92c): 0.45s chained purple lightning ray from wizard_staff_ball to target plant
  const boltClips = ["animation"];
  for (let bi = 1; bi < 16; bi++) boltClips.push((bi % 2 === 1) ? "animation2" : "animation3");
  sim.splats.push({
    rayBolt: true,
    cppClass: "RayEntity",
    // Native ZombieDarkWizardZapActionHandler creates category 0x42
    // and sets the RayEntity position to the source wand anchor.
    _nativeBoardCategory: 0x42,
    nativeBoardPosition: {x:sim._screenToBoardX(staffX),y:160+(staffY-LAWN_Y)/bpxY,z:Number(z.posZ??z.boardZ??z.zHeightBoard??0)},
    pam: boltPam,
    x: px,
    y: py,
    sx: staffX,
    sy: staffY,
    tx: px,
    ty: py,
    segClips: boltClips,
    elapsed: 0,
    dur: 0.45,
  });
  // RayEntity::sub_134e9c4 (0x134e9c4): impact burst POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT ("idle") at rodata {96, 114} BU
  sim.splats.push({
    pam: hitPam,
    clip: "idle",
    x: px,
    y: py,
    scale: (CELL_H / 152.0) / PAM_SCALE,
    pamAnchor: [192.0, 228.0],
    pamAnchorInPamUnits: true,
    elapsed: 0,
    dur: 23.0 / 30.0,
  });
  return transformAllowed;
}
