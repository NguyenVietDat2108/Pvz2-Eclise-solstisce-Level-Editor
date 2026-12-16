/**
 * ZombieDarkWizard.mjs
 * libPVZ2.so ZombieDarkWizard (vtable 0x23e2698, 215 slots).
 * RTTI Inheritance: ZombieDarkWizard -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: dark_wizard, iz_wizard, dark_wizard_veteran, spring_wizard, sportzball_wizard, dark_wizard_template
 *
 * C++ core (?engine=cpp): own slots 12, 71, 124, 127, 169, 176, 185. The wizard casts its
 * ZombieDarkWizardZapActionDefinition on a timer while walking and casts instead of eating a plant; its sheep turn
 * back into plants when it dies, is hypnotized or is frozen in an ice block.
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

// TimeBeforeFirst / TimeBetween are {Min, Max} ranges; the engine draws a uniform value between them (MT19937 from
// sub_14ceebc times 2^-32, ZombieDarkWizard::vfunc_124)
function drawRange(r) {
  const lo = Number(r && r.Min);
  const hi = Number(r && r.Max);
  if (!Number.isFinite(lo)) return Number.isFinite(hi) ? hi : 0;
  return lo + (Number.isFinite(hi) ? (hi - lo) * Math.random() : 0);
}

export class ZombieDarkWizard extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e2698",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDarkWizard","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dark_wizard","iz_wizard","dark_wizard_veteran","spring_wizard","sportzball_wizard","dark_wizard_template"],
    referencedClipsAndEvents: ["ZombieDarkWizardZapActionDefinition"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkWizard" });
  }

  // ZombieDarkWizard::vfunc_169 @ 0xafc3b4: ZombieWithActions::vfunc_169, then next cast time f32_484 = FLT_MAX
  // (0x7f7fffff) so the first walking update schedules TimeBeforeFirst
  vfunc_169() {
    super.vfunc_169();
    this.m_cppNextZapTime = Infinity;
    this.m_cppSheep = [];
  }

  // sub_afc88c @ 0xafc88c: the first ZombieDarkWizardZapActionDefinition of props Actions
  cppZapDefinition() {
    return this.cppActionDefinitions().find((d) => d && d.objclass === "ZombieDarkWizardZapActionDefinition") || null;
  }

  // ZombieDarkWizard::vfunc_124 @ 0xafca50 (walking update): with a zap definition, the first call schedules
  // now + TimeBeforeFirst; once the time has passed it schedules now + TimeBetween, sets action phase 1
  // (sub_107bd00) and starts the zap (sub_107af44). Then a PlantGroup in the attack rect (vfunc_108) is zapped
  // instead of eaten; any other target makes the zombie eat (state 2, the old runtime's bite).
  vfunc_124() {
    const def = this.cppZapDefinition();
    if (def) {
      const f = def.fields || {};
      const now = this.cppTime();
      if (this.m_cppNextZapTime === Infinity) this.m_cppNextZapTime = now + drawRange(f.TimeBeforeFirst);
      if (now > this.m_cppNextZapTime) {
        this.m_cppNextZapTime = now + drawRange(f.TimeBetween);
        this.m_cppActionPhase = 1;
        this.cppStartAction(def);
        return;
      }
    }
    const t = this.cppEatTarget();
    if (t && def && this.cppIsPlant(t)) {
      this.m_cppActionPhase = 1;
      this.cppStartAction(def);
    }
  }

  // ZombieDarkWizard::vfunc_127 @ 0xafcfb4 (eating update): a PlantGroup target is zapped (phase 1 + sub_107af44),
  // any other target is eaten (sub_c508f8, old runtime); no target -> back to walking (sub_c3d428 state 1)
  vfunc_127() {
    const def = this.cppZapDefinition();
    const t = this.cppEatTarget();
    if (t && def && this.cppIsPlant(t)) {
      this.m_cppActionPhase = 1;
      this.cppStartAction(def);
    }
  }

  // Eat hook: the old runtime found a plant in the attack rect (vfunc_108 is a PlantGroup) - cast instead of biting
  // (vfunc_124 / vfunc_127 tail)
  cppOnEatTarget(target) {
    const def = this.cppZapDefinition();
    if (!def || !this.cppIsPlant(target) || this.cppState() >= 16) return false;
    this.m_cppActionPhase = 1;
    return this.cppStartAction(def);
  }

  // sub_133566c @ 0x133566c: the PlantGroup class check (live plants are entries of board.plants)
  cppIsPlant(t) {
    const b = this.m_board;
    return Boolean(t && b && Array.isArray(b.plants) && b.plants.includes(t));
  }

  // ZombieDarkWizard::vfunc_71 @ 0xafd1a8: condition 57 (ice block) or 23 (hypnotized) turns its sheep back (sub_afc3ec)
  vfunc_71(cond) {
    if (cond === 57 || cond === 23) this.cppRevertSheep();
  }

  // ZombieDarkWizard::vfunc_12 @ 0xafc7e8: Zombie::vfunc_12 (removal, old runtime) then sub_afc3ec
  vfunc_12() {
    this.cppRevertSheep();
  }

  // ZombieDarkWizard::vfunc_176 @ 0xafc7c4: Zombie::vfunc_176 (0xc52b68, old runtime) then sub_afc3ec
  vfunc_176() {
    this.cppRevertSheep();
  }

  // ZombieDarkWizard::vfunc_185 @ 0xafc3e8: sub_afc3ec
  vfunc_185() {
    this.cppRevertSheep();
  }

  // sub_afc3ec @ 0xafc3ec: every sheep of this wizard plays "animation2" and becomes its plant again
  cppRevertSheep() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return;
    for (const p of b.plants) {
      if (p && p.sheepedBy === this && typeof b._revertWizardSheepPlant === "function") b._revertWizardSheepPlant(p);
    }
    this.m_cppSheep = [];
  }
}
