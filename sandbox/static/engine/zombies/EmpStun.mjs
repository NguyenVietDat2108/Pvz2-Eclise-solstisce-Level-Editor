/**
 * EmpStun.mjs
 * Tells an EMP stun from an ordinary one. The engine plays "stun_start" -> "stun_idle" -> "stun_end" only in the EMPeach
 * states: ZombieMech state 16 (vfunc_69 0xb47784 enters it, vfunc_204 0xb4d85c plays "stun_start" through sub_11c9410,
 * vfunc_205 0xb4db80 plays "stun_end" through sub_11c9c04; ZombieGargantuarMech 0xb4bb5c / 0xb4bc60 are the only other
 * callers) and ZombieFutureImp state 21 (vfunc_227 0xb41488). Condition 2 (stun) on its own never leaves the state the
 * zombie is in: vfunc_70 (0xb4d6f8) only reports it, and the zombie goes on where it stopped.
 */
const STATE_MECH_EMP_STUN = 16;

export function isEmpStunned(z) {
  if (!z) return false;
  return Boolean(z._empDeactivated || z._mechStateId === STATE_MECH_EMP_STUN || z._stunPhase || Number(z.empStunTimer || 0) > 0);
}
