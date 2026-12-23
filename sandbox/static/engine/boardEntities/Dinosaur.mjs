/**
 * Dinosaur.mjs
 * libPVZ2.so Dinosaur (vtable 0x2497f70, 96 slots) -> Creature -> BoardEntity -> ... -> Sexy::RtObject.
 *
 * Shared engine behaviour of the dinosaurs, on the live objects of board.activeDinos (RtClassRegistry promotes them to
 * their species class; no constructor runs, so everything is set up on the first step). Each species runs its own state
 * machine through cppDriveDinosaur below (cppStepDinosaur).
 *
 * Positions are kept in board units (600p) through cppX / cppSetPos; dn.x stays the screen position the renderer and the
 * editor read, dn._flyLiftY the height above the ground in screen px.
 */
import { evalRestrictionSet } from "../core/RtidHelpers.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { Creature } from "./Creature.mjs";

const NEVER = Number.POSITIVE_INFINITY;

// Creature state id -> vtable slots of its enter / update / exit methods. 0-2 Creature, 3-7 Dinosaur, 8+ the species.
const BASE_STATE_SLOTS = Object.freeze({ 0: 58, 1: 61, 2: 64, 3: 75, 4: 78, 5: 81, 6: 84, 7: 87 });
const FIRST_SPECIES_STATE = 8;
const FIRST_SPECIES_SLOT = 96;

export const CREATURE_STATE = Object.freeze({ IDLE: 0, WALK: 1, READY: 3, ACTION: 4, RUN_AWAY: 5 });

// Zombie conditions that keep a dinosaur away (Dinosaur kick / grab filters, sub_c3e44c)
export const ZCOND = Object.freeze({
  HYPNOTIZED: 23, ICECUBED: 31, PRESENT_BOXED: 34, SHRINKING: 43, SHRUNKEN: 44, STONEBLOCKED: 60, STICKYBOMBED: 61, PETRIFIED: 62,
});

const IMMOVABLE_CONDITIONS = [ZCOND.ICECUBED, ZCOND.PRESENT_BOXED, ZCOND.STONEBLOCKED];

function rigApi() {
  return typeof window !== "undefined" ? window.SolsticeAnimRig : null;
}

export class Dinosaur extends Creature {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2497f70",
    virtualSlotCount: 96,
    rttiChain: ["Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // ------------------------------------------------------------------------------------------------ frame driver

  // Creature::vfunc_29 (0xd43d0c): the entry speed-up ends at x <= 792, the rig advances (its events and end callbacks
  // change the state), root motion moves the creature, then the current state updates. Returns false once destroyed.
  cppDriveDinosaur(board, dt) {
    if (this.m_board !== board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._dnReady) {
      this._dnReady = true;
      this.cppSpawn();
    }
    this.elapsed = (this.elapsed || 0) + dt;
    if (this._dnEntrySpeedup && this.cppX() <= 792) this._dnEntrySpeedup = false;
    if (this._justCharmed) {
      this._justCharmed = false;
      this.charmed = false;
      if (this.canInteractWithZombies()) this.applyPerfumeCharm();
    }
    if (this._dnCharmPending && this.canInteractWithZombies() && this.cppReachedCharmSpot()) {
      this._dnCharmPending = false;
      this.applyPerfumeCharm();
    }
    this._dnDt = dt;
    this.cppAdvanceClip(dt);
    if (!this._dnDestroyed) this.cppCallSlot(this.cppStateSlot(this._dnState) + 1);
    return !this._dnDestroyed;
  }

  // Common part of Creature::vfunc_49 (0xd43d00): every dinosaur is created with the entry speed-up condition
  // (sub_aafa68 -> sub_d44634) and Speed varied by SpeedVariance (sub_d434ec).
  cppInitCreature() {
    const props = this.cppProps();
    const variance = Number(props.SpeedVariance ?? 0.1);
    this._dnSpeed = Number(props.Speed ?? 1) * (1 - variance + Math.random() * 2 * variance);
    this._dnEntrySpeedup = true;
    this._dnExitSpeedup = false;
    this._dnTimeoutAt = NEVER;
    this._dnState = -1;
    this._dnZ = 0;
    this._dnDestroyed = false;
    this._dnCharmPending = Boolean(this.charmed);
    this.charmed = false;
    this.facingRight = false;
    this.flipX = 1;
    this._flyLiftY = 0;
    this._exiting = false;
    this.phaseElapsed = 0;
    // CreatureAnimRig starts every clip through PopAnimRig::vfunc_13 (0x9dc50c), which never blends into the old pose
    this._noRigBlend = true;
    this._stepPamSfx = true;
  }

  // Editor only: where a dinosaur that was placed as charmed gets its charm
  cppReachedCharmSpot() {
    return true;
  }

  cppProps() {
    return this.sheet || {};
  }

  cppNow() {
    return Number((this.m_board && this.m_board.time) || 0);
  }

  // sub_8aeb28: the board drops the entity after this frame
  cppDestroy() {
    this._dnDestroyed = true;
  }

  // ------------------------------------------------------------------------------------------------ state machine

  cppStateSlot(state) {
    return state >= FIRST_SPECIES_STATE ? FIRST_SPECIES_SLOT + (state - FIRST_SPECIES_STATE) * 3 : BASE_STATE_SLOTS[state];
  }

  cppCallSlot(slot, ...args) {
    const fn = this["vfunc_" + slot];
    return typeof fn === "function" ? fn.apply(this, args) : undefined;
  }

  // sub_d435fc: exit method of the old state, then the enter method of the new one
  cppSetState(state) {
    if (this._dnState >= 0) this.cppCallSlot(this.cppStateSlot(this._dnState) + 2, state);
    const prev = this._dnState;
    this._dnState = state;
    this.phase = "state" + state;
    this.cppCallSlot(this.cppStateSlot(state), prev);
  }

  // ------------------------------------------------------------------------------------------------ position

  cppX() {
    return this.m_board._screenToBoardX(this.x);
  }

  cppGroundY() {
    return 222 + Number(this.row || 0) * 76;
  }

  // RealObject::vfunc_13
  cppSetPos(bx, bz = this._dnZ) {
    const { CELL_H } = syncSharedViewport();
    this.x = this.m_board._boardToScreenX(bx);
    this._dnZ = bz;
    this._flyLiftY = bz * (CELL_H / 76);
  }

  // sub_10b035c: grid column of the position; sub_d45184 asks for columns 0-8
  cppColumn() {
    return Math.floor((this.cppX() - 200) / 64);
  }

  cppIsOnLawnColumn() {
    const c = this.cppColumn();
    return c >= 0 && c <= 8;
  }

  // Creature::vfunc_52 (0xd44c74): facing 1 mirrors the rig, whose clips are drawn facing left
  cppSetFacingRight(right) {
    this.facingRight = Boolean(right);
    this.flipX = this.facingRight ? -1 : 1;
  }

  // Creature::vfunc_20 (0xd45434) / vfunc_54 (0xd45864) / sub_12202a8: a property rectangle around the creature,
  // mX mirrored when it faces right, every value truncated to whole units
  cppRect(rect, widen = 0) {
    const w = Math.trunc(Number(rect && rect.mWidth) || 0);
    const h = Math.trunc(Number(rect && rect.mHeight) || 0);
    const dir = this.facingRight ? -1 : 1;
    const x = Math.trunc(this.cppX() - Math.trunc(w / 2) + dir * (Number(rect && rect.mX) || 0));
    const y = Math.trunc(this.cppGroundY() - this._dnZ - h + (Number(rect && rect.mY) || 0));
    return { mX: x - widen, mY: y, mWidth: w + widen, mHeight: h };
  }

  // sub_62867c: the hit rectangle still touches the screen
  cppIsOnScreen() {
    const r = this.cppRect(this.cppProps().HitRect);
    return r.mY < 601 && r.mX < 826 && r.mX + r.mWidth + 25 >= 0 && r.mY + r.mHeight >= 0;
  }

  // ------------------------------------------------------------------------------------------------ speed and clips

  // CreatureConditionTracker::vfunc_3 (0x115c5ec): the exit speed-up replaces the factor, the entry speed-up doubles it
  cppSpeedFactor() {
    const base = this._dnExitSpeedup ? Number(this.cppProps().ExitSpeedup ?? 1) : 1;
    return this._dnEntrySpeedup ? base * 2 : base;
  }

  cppPam() {
    const b = this.m_board;
    return this.popAnim && b && typeof b._getPam === "function" ? b._getPam("popanim", this.popAnim) : null;
  }

  // sub_9e13b8 counts the variants prefix, prefix2, prefix3 ... until one is missing; sub_9dc3e4 names index 0 prefix and
  // index i prefix(i+1)
  cppVariantCount(pam, prefix) {
    const api = rigApi();
    if (!api || !pam || typeof api.hasClip !== "function") return 1;
    let n = 1;
    while (api.hasClip(pam, prefix + (n + 1))) n++;
    return n;
  }

  cppPickVariant(anim) {
    const count = anim.random ? this.cppVariantCount(this.cppPam(), anim.prefix) : 1;
    if (count > 1) {
      // sub_9de50c mode 3: any index but the current one; the first pick (sub_9dc0d8) is uniform
      if (anim.index < 0) anim.index = Math.floor(Math.random() * count);
      else {
        const k = Math.floor(Math.random() * (count - 1));
        anim.index = k >= anim.index ? k + 1 : k;
      }
    } else anim.index = 0;
    anim.clip = anim.index > 0 ? anim.prefix + (anim.index + 1) : anim.prefix;
    this.clip = anim.clip;
  }

  // sub_9dbdb8 (once, onEnd at the last frame) / sub_9dbfb0 (loop, onEnd after every pass); random = variant mode 3.
  // rate: "idle" the plain clip rate, "walk" CreatureAnimRig slot 33 (Speed * 64 over the clip's ground speed)
  cppPlayClip(prefix, { loop = false, random = false, onEnd = null, rate = "idle" } = {}) {
    const anim = { prefix, loop, random, onEnd, rate, index: -1, t: 0, clip: "" };
    this._dnAnim = anim;
    this._rigPlayLoop = loop;
    this._rigPlayOneShot = !loop;
    this.cppPickVariant(anim);
    this.phaseElapsed = 0;
  }

  cppClipDuration(anim) {
    const api = rigApi();
    const pam = this.cppPam();
    if (!api || !pam) return 0;
    return Number(api.getClipDuration(pam, anim.clip, 0, { oneShot: !anim.loop })) || 0;
  }

  // Ground speed of a walk clip in board units per second at rate 1 (the PAM ground track is in half units)
  cppGroundSpeed(clip) {
    const api = rigApi();
    const pam = this.cppPam();
    if (!api || !pam || typeof api.getClipGroundTravel !== "function") return 0;
    const g = api.getClipGroundTravel(pam, clip, 0, 0, this.cppProps().GroundTrackName || "ground_swatch", true);
    return g ? Math.abs(Number(g.unitsPerSec) || 0) * 0.5 : 0;
  }

  cppClipRate(anim) {
    if (anim.rate !== "walk") return this.cppSpeedFactor();
    const ground = this.cppGroundSpeed(anim.clip);
    return ground > 0 ? (this._dnSpeed * 64 / ground) * this.cppSpeedFactor() : this.cppSpeedFactor();
  }

  cppAdvanceClip(dt) {
    let left = dt;
    for (let guard = 0; guard < 4 && left > 1e-9 && this._dnAnim; guard++) {
      const anim = this._dnAnim;
      if (anim.done) return;
      const dur = this.cppClipDuration(anim);
      if (!(dur > 0)) return;
      const rate = this.cppClipRate(anim);
      if (!(rate > 0)) return;
      const t0 = anim.t;
      const t1 = Math.min(dur, t0 + left * rate);
      left -= (t1 - t0) / rate;
      anim.t = t1;
      this.phaseElapsed = t1;
      if (this._dnRootMotion) this.cppApplyRootMotion(anim, t0, t1);
      this.cppFireClipEvents(anim, t0, t1);
      if (this._dnAnim !== anim) continue;
      if (t1 < dur - 1e-6) return;
      const onEnd = anim.onEnd;
      if (anim.loop) {
        anim.t = 0;
        this.cppPickVariant(anim);
        this.phaseElapsed = 0;
      } else {
        anim.done = true;
      }
      if (onEnd) onEnd.call(this);
    }
  }

  // Creature::vfunc_29, flag +0x15c bit 0: the position follows the clip's ground track
  cppApplyRootMotion(anim, t0, t1) {
    const api = rigApi();
    const pam = this.cppPam();
    if (!api || !pam || typeof api.getClipGroundTravel !== "function") return;
    const g = api.getClipGroundTravel(pam, anim.clip, t0, t1, this.cppProps().GroundTrackName || "ground_swatch", anim.loop);
    if (g) this.cppSetPos(this.cppX() + (this.facingRight ? 1 : -1) * Math.abs(Number(g.travel) || 0) * 0.5);
  }

  // PAM events of the playing clip reach vfunc_68; PlaySample is played by the renderer
  cppFireClipEvents(anim, t0, t1) {
    const api = rigApi();
    const pam = this.cppPam();
    const clip = api && pam ? api.resolveClip(pam, anim.clip) : null;
    const fps = (clip && clip.fps) || 30;
    for (const ev of (clip && clip.events) || []) {
      const cmd = String(ev[2] || "");
      if (!cmd || cmd === "PlaySample") continue;
      const t = Number(ev[0] || 0) / fps;
      if (t >= t0 && (t < t1 || anim.t >= this.cppClipDuration(anim) - 1e-6)) this.cppCallSlot(68, cmd, ev[3]);
    }
  }

  // ------------------------------------------------------------------------------------------------ leaving the lawn

  // sub_111caec / sub_111cb64 / sub_111ca2c: Timeout clock; a charmed dinosaur only times out in a Zomboss battle
  cppArmTimeout() {
    this._dnTimeoutAt = this.cppNow() + Number(this.cppProps().Timeout ?? 0);
  }

  cppTimeoutOff() {
    this._dnTimeoutAt = NEVER;
  }

  cppMustLeave() {
    if (this._forceExit) return true; // sub_d45224: the wave DinoWaveDuration waves after its own has started
    if (!(this._dnTimeoutAt < this.cppNow())) return false;
    return !this.charmed || Boolean(this.m_board && this.m_board.isZombossBattle);
  }

  // sub_d4639c
  cppExitSpeedup() {
    this._dnExitSpeedup = true;
  }

  // ------------------------------------------------------------------------------------------------ zombies

  cppZombieHas(z, cond) {
    const b = this.m_board;
    return Boolean(b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(z, cond));
  }

  cppIsPlantSide(z) {
    return Boolean(z.hypnotized || z.isAlliedZomboid || this.cppZombieHas(z, ZCOND.HYPNOTIZED));
  }

  cppIsDying(z) {
    return Boolean(!(z.hp > 0) || z.bleedingOut || z.mowedDown || z.dyingHeadless || z._flick);
  }

  // Zombie flag 0x400 (sub_c4d588): something else is holding or carrying the zombie
  cppIsHeld(z) {
    return Boolean(z._pteroGrabbedBy || z._stegoGrabbedBy || z.launchArc || z.swingState || z.parachutePhase || z.isUnderDancerPiano);
  }

  // sub_c4cdf4: not flagged unmovable (+0x170 bit 18: in flight, held on a tail) and not boxed, iced or stoned
  cppIsMovable(z) {
    return !z._untargetableByPlants && !IMMOVABLE_CONDITIONS.some((c) => this.cppZombieHas(z, c));
  }

  cppIsUnaffected(z) {
    const list = this.cppProps().UnaffectedZombies;
    if (!list) return false;
    const zm = getZombieMeta(this.m_board, z);
    return evalRestrictionSet(this.m_board, list, [z.id, z.typeName], (zm && zm.classChain) || z.classChain || []);
  }

  // A zombie's position and grid cell (sub_10b035c: floor((x-200)/64), floor((y-160)/76)), y on the ground line of its lane
  cppZombieCell(z) {
    const lane = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    const bx = this.m_board._screenToBoardX(z.x);
    const by = 222 + lane * 76;
    return { x: Math.trunc(bx), y: Math.trunc(by), col: Math.floor((bx - 200) / 64), row: Math.floor((by - 160) / 76) };
  }

  // sub_86f340: zombies this dinosaur may act on whose hit rectangle overlaps rect, in the lanes given or else the lanes
  // rect covers
  cppZombiesIn(rect, minRow = Math.trunc((rect.mY - 160) / 76), maxRow = Math.trunc((rect.mY + rect.mHeight - 160) / 76)) {
    const b = this.m_board;
    return (b.zombies || []).filter((z) => {
      if (!z || this.cppIsDying(z)) return false;
      const { row } = this.cppZombieCell(z);
      return row >= minRow && row <= maxRow && b._rectsOverlapStrictBoard(rect, b._getZombieCollisionRectBoard(z))
        && this.canAffectZombie(z);
    });
  }

  // sub_86efa4: every zombie whose position is inside rect (right and bottom edges excluded); the caller filters
  cppZombiesAt(rect) {
    return (this.m_board.zombies || []).filter((z) => {
      if (!z) return false;
      const c = this.cppZombieCell(z);
      return c.x >= rect.mX && c.x < rect.mX + rect.mWidth && c.y >= rect.mY && c.y < rect.mY + rect.mHeight;
    });
  }

  // sub_86f180: every zombie whose grid cell lies in the block of cells; the caller filters
  cppZombiesInGrid(col, row, width, height) {
    return (this.m_board.zombies || []).filter((z) => {
      if (!z) return false;
      const c = this.cppZombieCell(z);
      return c.col >= col && c.col < col + width && c.row >= row && c.row < row + height;
    });
  }

  // ------------------------------------------------------------------------------------------------ vtable slots

  // Dinosaur::vfunc_46 @ 0xc670c0
  getBoardEntityTypeMask() {
    return 8;
  }

  // Dinosaur::vfunc_81 @ 0x111ce00: turns to the right and runs off with ExitSpeedup
  enterStateCSDinoRunAway() {
    this._exiting = true;
    this.cppExitSpeedup();
    this.cppSetFacingRight(true);
    this._dnRootMotion = true;
    this.cppPlayClip(this.cppWalkClip(), { loop: true });
  }

  // Dinosaur::vfunc_82 @ 0x111cefc
  updateStateCSDinoRunAway() {
    if (!this.cppIsOnScreen()) this.cppDestroy();
  }

  // Dinosaur::vfunc_83 @ 0x111cf30
  exitStateCSDinoRunAway() {
    this._dnRootMotion = false;
  }

  // Dinosaur::vfunc_95 @ 0x111c9ec
  canAffectZombie(z) {
    return Boolean(z) && !this.cppIsUnaffected(z);
  }
}
