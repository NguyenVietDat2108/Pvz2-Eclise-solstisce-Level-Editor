/**
 * ZombieInstantTargetAttackActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieInstantTargetAttackActionHandler.
 * RTTI Inheritance: ZombieInstantTargetAttackActionHandler -> ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da0f8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieProjectileLaunchActionHandler } from "./ZombieProjectileLaunchActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import {
  ZombieInstantTargetAttackActionDefinition,
  hasHelmetArmorFlag64,
} from "./ZombieInstantTargetAttackActionDefinition.mjs";

// sub_1490810 @ 0x1490810: InstantAttack enum ("PromoteRomans" == 1 at +0xc8)
const INSTANT_ATTACK_PROMOTE_ROMANS = 1;
// Per ZombieInstantTargetAttackActionHandler::vfunc_20 (0x14904fc) -> sub_c40cc0(target, 26, 0, 5.0f, 0.0f)
const CONDITION_INVINCIBLE_ID = (ZombieCondition && typeof ZombieCondition.INVINCIBLE === "number")
  ? ZombieCondition.INVINCIBLE
  : 26;
const PROMOTE_INVINCIBLE_SECONDS = 5.0;

function extractDefFields(def) {
  if (!def || typeof def !== "object") return {};
  if (def.fields && typeof def.fields === "object") return def.fields;
  if (def.obb && def.obb.objdata && typeof def.obb.objdata === "object") return def.obb.objdata;
  if (def.rawData && typeof def.rawData === "object") return def.rawData;
  return def;
}

function getInstantAttackCode(def) {
  if (def && typeof def.i32_c8 === "number") return def.i32_c8 | 0;
  const fields = extractDefFields(def);
  const raw = fields.InstantAttack;
  if (raw === INSTANT_ATTACK_PROMOTE_ROMANS || String(raw || "") === "PromoteRomans") {
    return INSTANT_ATTACK_PROMOTE_ROMANS;
  }
  return 0;
}

function isFriendlyZombiesTargetType(def) {
  const fields = extractDefFields(def);
  const tt = fields.TargetType;
  if (tt === 1 || String(tt || "") === "FriendlyZombies") return true;
  return getInstantAttackCode(def) === INSTANT_ATTACK_PROMOTE_ROMANS;
}

// sub_1487a10 @ 0x1487a10: acquires target via owner->vfunc_51 (selectSpecialTargetZombie) for TargetType == FriendlyZombies (+0xc4 != 0)
// and validates with definition->vfunc_16 (usesLobbedProjectileTrajectory (0x1490ec0))
function acquireInstantAttackTarget(handler, def, owner, board) {
  if (!owner || typeof owner !== "object") return null;
  const fields = extractDefFields(def);
  const noRepeat = Boolean(fields.NoRepeatTargets);
  const excludeList = noRepeat && Array.isArray(handler.m_targetHistory) ? handler.m_targetHistory : [];
  let candidate = null;
  if (isFriendlyZombiesTargetType(def) && typeof owner.selectSpecialTargetZombie === "function") {
    candidate = owner.selectSpecialTargetZombie(excludeList, board);
  }
  if (!candidate) return null;
  if (def && typeof def.usesLobbedProjectileTrajectory === "function") {
    if (!def.usesLobbedProjectileTrajectory(candidate)) return null;
  } else if (hasHelmetArmorFlag64(candidate)) {
    return null;
  }
  if (noRepeat) {
    if (!Array.isArray(handler.m_targetHistory)) handler.m_targetHistory = [];
    handler.m_targetHistory.push(candidate);
  }
  return candidate;
}

// sub_c3ee98 @ 0xc3ee98: looks up "HelmetDefault" in ArmorTypes PVZDB table and appends active armor instance to target (+0x218..+0x220)
function equipHelmetDefaultArmor(target, board) {
  if (!target || typeof target !== "object" || hasHelmetArmorFlag64(target)) return;
  let catalogHelmet = null;
  const armorMap = board && board.catalog && board.catalog.armorMap;
  if (armorMap && typeof armorMap.get === "function") {
    catalogHelmet = armorMap.get("helmetdefault") || armorMap.get("HelmetDefault") || null;
  }
  const helmetObj = (catalogHelmet && catalogHelmet.objdata) || catalogHelmet || {};
  const baseHp = Number(helmetObj.BaseHealth ?? 900);
  const layers = Array.isArray(helmetObj.ArmorLayers) && helmetObj.ArmorLayers.length
    ? helmetObj.ArmorLayers.slice()
    : ["zombie_roman_helmet_01"];
  const flags = Array.isArray(helmetObj.ArmorFlags) && helmetObj.ArmorFlags.length
    ? helmetObj.ArmorFlags.slice()
    : ["metal_helmet"];
  const runtimeArmor = {
    id: "HelmetDefault",
    type: String(helmetObj.ArmorType || "Helmet"),
    hp: baseHp,
    maxHp: baseHp,
    flags,
    flagMask: 64,
    layers,
    layerHealth: Array.isArray(helmetObj.ArmorLayerHealth) ? helmetObj.ArmorLayerHealth.slice() : [],
    broken: false,
  };
  if (!Array.isArray(target.armors)) target.armors = [];
  target.armors.unshift(runtimeArmor);
  if (Array.isArray(target.armorLayers)) {
    for (let i = 0; i < layers.length; i++) {
      if (!target.armorLayers.includes(layers[i])) target.armorLayers.push(layers[i]);
    }
  }
  target.armorFlags = flags.slice();
  target._promotedRomanHelmet = true;
}

// sub_c40cc0 @ 0xc40cc0: applies condition 26 (invincible) for 5.0 seconds
function applyPromotionInvincibility(target, board) {
  if (!target || typeof target !== "object") return;
  const cur = Number(target.invincibleTimer) || 0;
  target.invincibleTimer = Math.max(cur, PROMOTE_INVINCIBLE_SECONDS);
  if (!target._activeConditions || typeof target._activeConditions !== "object") {
    target._activeConditions = {};
  }
  target._activeConditions[CONDITION_INVINCIBLE_ID] = Math.max(
    Number(target._activeConditions[CONDITION_INVINCIBLE_ID]) || 0,
    PROMOTE_INVINCIBLE_SECONDS
  );
  if (typeof target.onConditionApplied === "function") {
    target.onConditionApplied(CONDITION_INVINCIBLE_ID, board);
  }
}

export class ZombieInstantTargetAttackActionHandler extends ZombieProjectileLaunchActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da0f8",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombieInstantTargetAttackActionHandler",
      "ZombieProjectileLaunchActionHandler",
      "ZombieProjectileActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["HelmetDefault"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieInstantTargetAttackActionHandler");
  }

  // ZombieInstantTargetAttackActionHandler::vfunc_20 @ 0x14904fc
  launchConfiguredZombieProjectile(maybeBoard, maybeZombie) {
    // sub_1490614 @ 0x1490614: resolves ZombieInstantTargetAttackActionDefinition
    const def = this.m_definition || this.spec || null;
    if (!def) return null;
    // Checks definition->InstantAttack (+0xc8) == 1 ("PromoteRomans")
    if (getInstantAttackCode(def) !== INSTANT_ATTACK_PROMOTE_ROMANS) return null;
    // sub_1485d4c @ 0x1485d4c: resolves owner zombie (+0x10)
    const owner = maybeZombie || this.m_zombie || null;
    const board = (maybeBoard && Array.isArray(maybeBoard.zombies) ? maybeBoard : null) || (owner && owner.m_board) || null;
    // sub_1487a10 @ 0x1487a10: selects target zombie via owner.selectSpecialTargetZombie and def.usesLobbedProjectileTrajectory
    const target = acquireInstantAttackTarget(this, def, owner, board);
    if (!target) return null;
    // sub_c3ee98(target, "HelmetDefault") @ 0xc3ee98 + sub_c40cc0(target, 26, 0, 5.0f, 0.0f) @ 0xc40cc0
    equipHelmetDefaultArmor(target, board);
    applyPromotionInvincibility(target, board);
    return target;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [
      { classes: { ZombieInstantTargetAttackActionHandler, ZombieInstantTargetAttackActionDefinition } },
    ]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
