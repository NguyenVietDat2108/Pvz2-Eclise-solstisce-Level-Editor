/**
 * ZombieCppDeathBridge.mjs - the old runtime's death paths call the ported Zombie death states (?engine=cpp only).
 *
 * The old runtime keeps the drawing and the timing of a dying zombie: the headless bleed-out walk, the dying entry
 * with the die clip and its 0.50 s fade, the electrocute / ash splats, the mowed squash and the spore shrink. The
 * ported state handlers of zombies/Zombie.mjs run at the same points, so what they decide reaches the old runtime:
 *   state 3 bleeding out: vfunc_129 enters when the old bleed-out starts (event 0xc35740, zombie flag 0x1, walk clip);
 *                        vfunc_130 runs every bleed frame and ends the bleeding through vfunc_77 -> sub_c48338
 *                        (vfunc_185, then vfunc_74 picks the death state of the killing blow kept at +0x378).
 *   state 4 die:         the first update (vfunc_133 -> vfunc_197) drops the loot and the sun carriers, clears the
 *                        conditions, selects the death clip (ZombieAnimRig::vfunc_37) and plays SoundOnDeath. The old
 *                        dying entry plays that clip; its 0.50 s fade is the half second vfunc_133 waits after the
 *                        clip before sub_8aeb28 removes the zombie.
 *   state 5 / 6:         vfunc_135 and vfunc_138 enter when the blow selects the state (the electrocute and ash
 *                        effects, SoundOnElectrocute / SoundOnAsh, the end of the freeze). Their updates (vfunc_136,
 *                        vfunc_139) only act on a rig that reports the effect clip missing (GameObject::vfunc_12 of the
 *                        rig), which the base rig never does, so the old splats keep the timing of these deaths.
 *   state 7 mowed:       vfunc_141 enters at the mower hit (mowed pose, head drop through vfunc_82); the old mower
 *                        loop keeps its squash and removal.
 *   state 14 plantify:   vfunc_150 enters when the spore shrink starts (head drop, death stamp of vfunc_132); the old
 *                        shrink entry draws it.
 *
 * The death sounds are played once: the old damage code (ZombieRuntime _damageZombie) or the ported enter handler,
 * whichever runs first, marks it on the zombie (_playedDeathSfx / _cppDeathSfx) and the other stays silent.
 */
import { DamageFlags } from "../core/CombatTypes.mjs";
import { ZOMBIE_SLOT, ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

// The C++ engine switch is on and the zombie carries the ported slots.
export function cppDeathBridgeOn(z) {
  return Boolean(globalThis.window?.PvZ2Apk?.cppCoresOn && z && typeof z.cppCall === "function" && typeof z.cppSetState === "function");
}

// The damage info of the killing blow (+0x378), as far as the core knows it; a death without one (a mower, a direct
// hp = 0) dies an ordinary death.
export function cppFatalDamageOf(z, flags = 0) {
  if (!z._cppFatalDamage) z._cppFatalDamage = { flags };
  return z._cppFatalDamage;
}

// The old runtime starts the headless bleed-out: enter the core's state 3 (vfunc_129: event 0xc35740 with the
// damage info of +0x378, zombie flag 0x1, the walk clip). A blow the damage entry already sent to state 4
// (vfunc_74) leaves it again: the engine bleeds first (ZS_BleedingOut) and vfunc_74 picks the death state when the
// bleeding ends (sub_c48338).
export function cppBeginBleedingOut(z, flags = 0) {
  if (!cppDeathBridgeOn(z) || z.cppState() === ZOMBIE_STATE.BLEEDING_OUT) return false;
  cppFatalDamageOf(z, flags);
  return z.cppSetState(ZOMBIE_STATE.BLEEDING_OUT);
}

// One bleed frame of the core: the state clock advances by the scaled step and the update of the current state runs
// (vfunc_130 while bleeding). true once the core has left state 3 (vfunc_77 timed out -> sub_c48338 -> vfunc_74).
export function cppStepBleedingOut(z, dt, speedFactor) {
  if (!cppDeathBridgeOn(z) || z.cppState() !== ZOMBIE_STATE.BLEEDING_OUT) return z.cppState() !== ZOMBIE_STATE.BLEEDING_OUT;
  const sdt = dt * speedFactor;
  z.m_cppStateTime = (Number(z.m_cppStateTime) || 0) + sdt;
  const entry = stateTableForChain(z.cppChain()).get(ZOMBIE_STATE.BLEEDING_OUT);
  if (entry && entry.update != null) z.cppCall(entry.update);
  return z.cppState() !== ZOMBIE_STATE.BLEEDING_OUT;
}

// Zombie::vfunc_12 (0xc40854) when the old runtime takes the zombie off the board, once. sub_8aeb28 (cppDestroy) has run
// it already for a zombie the core removed. It marks the zombie destroyed, so it must not run while the zombie still
// bleeds out: the zombie loop drops a destroyed zombie at once.
export function cppLeaveBoard(z) {
  if (!globalThis.window?.PvZ2Apk?.cppCoresOn || !z || typeof z.cppCall !== "function") return;
  if (z._cppLeftBoard || z.m_isBeingDestroyed) return;
  z._cppLeftBoard = true;
  z.cppCall(ZOMBIE_SLOT.onRemovedFromBoard);
}

// The death states a killing blow can select (Zombie::vfunc_74 @ 0xc485ac); each owns its own enter and update.
const DEATH_STATES = new Set([
  ZOMBIE_STATE.DIE, ZOMBIE_STATE.ELECTROCUTE, ZOMBIE_STATE.ASH, ZOMBIE_STATE.MOWED_DOWN, ZOMBIE_STATE.PLANTIFY,
]);

// The old runtime's dying entry (die clip, 0.50 s fade). The old runtime enters it for every death, the electrocute
// and ash deaths included. A zombie that is not dying yet gets its death state from the killing blow (vfunc_74), as
// the engine does. Only state 4 runs the die update here (vfunc_133 -> vfunc_197: loot, conditions, clip,
// SoundOnDeath); states 5, 6, 7 and 14 keep their own handlers, so the die sound and clip are not added to them.
// Returns the clip the core selected, or null when the core did not (the old runtime then selects its own).
export function cppBeginDieClip(z) {
  if (!cppDeathBridgeOn(z)) return null;
  cppFatalDamageOf(z);
  if (z.cppState() === ZOMBIE_STATE.BLEEDING_OUT) {
    // the old bleed timer is over: sub_c48338 ends the bleeding and vfunc_74 picks the state of the killing blow
    if (typeof z.cppFinishBleedingOut === "function") z.cppFinishBleedingOut();
  }
  if (!DEATH_STATES.has(z.cppState()) && !z.m_isBeingDestroyed && !z._cppDeathSelected) {
    z._cppDeathSelected = true;
    z.cppCall(ZOMBIE_SLOT.executeDeath, z._cppFatalDamage);
  }
  z._cppDeathSelected = true;
  if (z.m_isBeingDestroyed || z.cppState() !== ZOMBIE_STATE.DIE) return null;
  const entry = stateTableForChain(z.cppChain()).get(ZOMBIE_STATE.DIE);
  if (entry && entry.update != null) z.cppCall(entry.update);
  return typeof z._cppDeathClip === "string" && z._cppDeathClip ? z._cppDeathClip : null;
}

// The mower hit the zombie: vfunc_74 with the mower flag picks state 7 (vfunc_141), state 4 for NormalDeathWhenMowed
// or the removal for ExplodesWhenMowed. Returns false when the core removed the zombie itself (m_isBeingDestroyed).
export function cppMowerHit(z) {
  if (!cppDeathBridgeOn(z)) return true;
  if (z._cppDeathSelected) return !z.m_isBeingDestroyed;
  z._cppDeathSelected = true;
  z._cppFatalDamage = { flags: DamageFlags.MOWER };
  z.cppCall(ZOMBIE_SLOT.executeDeath, z._cppFatalDamage);
  return !z.m_isBeingDestroyed;
}

// The spore shrink starts (PlantSporeshroom conversion): vfunc_74 with damage flag bit 40 enters state 14 (vfunc_150).
export function cppBeginPlantify(z) {
  if (!cppDeathBridgeOn(z) || z._cppDeathSelected) return false;
  z._cppDeathSelected = true;
  z._cppFatalDamage = { flags: 2 ** 40 };
  z.cppCall(ZOMBIE_SLOT.executeDeath, z._cppFatalDamage);
  return z.cppState() === ZOMBIE_STATE.PLANTIFY;
}

// Zombie::vfunc_74 (0xc485ac) on a blow the old runtime applied without the damage entry (direct hp = 0): the death
// state of the flags is selected once.
export function cppSelectDeathState(z, flags = 0) {
  if (!cppDeathBridgeOn(z) || z._cppDeathSelected) return false;
  z._cppDeathSelected = true;
  z._cppFatalDamage = { flags };
  z.cppCall(ZOMBIE_SLOT.executeDeath, z._cppFatalDamage);
  return true;
}
