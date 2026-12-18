/**
 * ZombieInstantTargetAttackActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieInstantTargetAttackActionDefinition.
 * RTTI Inheritance: ZombieInstantTargetAttackActionDefinition -> ZombieProjectileLaunchActionDefinition -> ZombieProjectileActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da1c8 (17 virtual slots)
 * Bound Solstice Actions: InstantAttack = "PromoteRomans" (general_caesar_phase1..3)
 */
import { RtObject } from "../core/RtReflection.mjs";
import { installCppCores } from "../core/CppCores.mjs";

// sub_1490810 @ 0x1490810: registers InstantTargetAttackAction enum ("PromoteRomans" == 1 at offset +0xc8)
const INSTANT_ATTACK_NONE = 0;
const INSTANT_ATTACK_PROMOTE_ROMANS = 1;

function resolveActionFields(defOrSpec) {
  if (!defOrSpec || typeof defOrSpec !== "object") return {};
  if (defOrSpec.fields && typeof defOrSpec.fields === "object") return defOrSpec.fields;
  if (defOrSpec.obb && defOrSpec.obb.objdata && typeof defOrSpec.obb.objdata === "object") return defOrSpec.obb.objdata;
  if (defOrSpec.rawData && typeof defOrSpec.rawData === "object") return defOrSpec.rawData;
  return defOrSpec;
}

function resolveInstantAttackMode(def) {
  if (def && typeof def.i32_c8 === "number") return def.i32_c8 | 0;
  const fields = resolveActionFields(def);
  const raw = fields.InstantAttack;
  if (raw === INSTANT_ATTACK_PROMOTE_ROMANS || String(raw || "") === "PromoteRomans") {
    return INSTANT_ATTACK_PROMOTE_ROMANS;
  }
  return INSTANT_ATTACK_NONE;
}

// sub_c36fe4 @ 0xc36fe4: RtClass type check for live Zombie instances
function isZombieEntity(entity) {
  if (!entity || typeof entity !== "object") return false;
  if (Array.isArray(entity.classChain) && entity.classChain.includes("Zombie")) return true;
  if (typeof entity.isType === "function" && entity.isType("Zombie")) return true;
  return typeof entity.zombieClass === "string" && entity.zombieClass.length > 0;
}

// sub_c3f174 @ 0xc3f174: checks active zombie armors (+0x218..+0x220) for ArmorFlags bitmask 64 (metal_helmet / HelmetDefault)
export function hasHelmetArmorFlag64(zombie) {
  if (!zombie || typeof zombie !== "object") return false;
  const checkFlagEntry = (f) => {
    if (typeof f === "number") return (f & 64) !== 0;
    const s = String(f || "").toLowerCase();
    return s === "helmet" || s === "metal_helmet" || s === "roman_helmet" || s === "64";
  };
  if (Array.isArray(zombie.armors)) {
    for (let i = 0; i < zombie.armors.length; i++) {
      const ar = zombie.armors[i];
      if (!ar || (typeof ar.hp === "number" && ar.hp <= 0) || ar.broken) continue;
      const arId = String(ar.id || ar.type || ar.armorName || "").toLowerCase();
      if (arId === "helmetdefault") return true;
      if (typeof ar.flagMask === "number" && (ar.flagMask & 64) !== 0) return true;
      if (Array.isArray(ar.flags) && ar.flags.some(checkFlagEntry)) return true;
      if (Array.isArray(ar.armorFlags) && ar.armorFlags.some(checkFlagEntry)) return true;
    }
  }
  if (zombie._promotedRomanHelmet) return true;
  return false;
}

export class ZombieInstantTargetAttackActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da1c8",
    virtualSlotCount: 17,
    rttiChain: [
      "ZombieInstantTargetAttackActionDefinition",
      "ZombieProjectileLaunchActionDefinition",
      "ZombieProjectileActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PromoteRomans"],
  });

  constructor(actionSpec = {}) {
    super("ZombieInstantTargetAttackActionDefinition");
    this.spec = actionSpec || {};
    this.objclass = "ZombieInstantTargetAttackActionDefinition";
    this.fields = resolveActionFields(actionSpec);
    // sub_1490810 @ 0x1490810: +0xc8 InstantAttack ("PromoteRomans" == 1)
    this.i32_c8 = resolveInstantAttackMode({ fields: this.fields });
  }

  // ZombieInstantTargetAttackActionDefinition::vfunc_15 @ 0x1490cf0
  createActionHandler(zombie) {
    // sub_1490d84 @ 0x1490d84: allocates ZombieInstantTargetAttackActionHandler, binds definition + owner zombie (+0x10), and appends to action queue (+0x470)
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    let handler = Reg && typeof Reg.construct === "function"
      ? Reg.construct("ZombieInstantTargetAttackActionHandler")
      : null;
    if (!handler) {
      handler = {};
    }
    handler.m_definition = this;
    handler.m_done = false;
    if (zombie && typeof zombie === "object") {
      handler.m_zombie = zombie;
      if (Array.isArray(zombie.m_cppActionQueue)) {
        zombie.m_cppActionQueue.push(handler);
      }
    }
    return handler;
  }

  // ZombieInstantTargetAttackActionDefinition::vfunc_16 @ 0x1490ec0
  usesLobbedProjectileTrajectory(target) {
    // 0x1490ec0: overrides ZombieProjectileLaunchActionDefinition::vfunc_16 (0x1494020) target filter;
    // when InstantAttack (+0xc8) == 1 ("PromoteRomans"), requires target to be a Zombie without armor flag 64 (!sub_c3f174(target, 64))
    if (resolveInstantAttackMode(this) === INSTANT_ATTACK_PROMOTE_ROMANS) {
      if (!isZombieEntity(target)) return false;
      return !hasHelmetArmorFlag64(target);
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ZombieInstantTargetAttackActionDefinition } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
