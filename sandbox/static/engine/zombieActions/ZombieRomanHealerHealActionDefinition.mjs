/**
 * ZombieRomanHealerHealActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanHealerHealActionDefinition.
 * RTTI Inheritance: ZombieRomanHealerHealActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieRomanHealerHealActionHandler } from "./ZombieRomanHealerHealActionHandler.mjs";

// sub_bda06c @ 0xbda06c & sub_bda3e0 @ 0xbda3e0: find healable board zombie for ZombieRomanHealer
export function findRomanHealerTarget(definition, healerZombie) {
  const board = healerZombie && healerZombie.m_board;
  if (!board || !Array.isArray(board.zombies)) return null;
  const readField = (key) => {
    if (definition && typeof definition.getField === "function") return definition.getField(key);
    if (definition && definition.fields) return definition.fields[key];
    return undefined;
  };
  // sub_1363ee8 @ 0x1363ee8: UnhealableZombies StringRestrictionSet (+240)
  const unhealSpec = readField("UnhealableZombies");
  let best = null;
  let bestIsHealer = false;
  let bestPosX = Infinity;
  for (let i = 0; i < board.zombies.length; i++) {
    const cand = board.zombies[i];
    if (!cand || !(cand.hp > 0) || cand.bleedingOut || cand.dyingHeadless || cand.mowedDown) continue;
    if (cand.isPlantTeamZomboid && cand.isPlantTeamZomboid()) continue;
    if (cand.isAlliedZomboid) continue;
    if (unhealSpec && typeof board._h3_checkStringRestrictionSet === "function") {
      const inUnheal = Array.isArray(unhealSpec.List)
        && unhealSpec.List.some((s) => String(s || "").toLowerCase() === String(cand.id || "").toLowerCase());
      if (inUnheal) continue;
    }
    // sub_bda3e0 @ 0xbda3e0: injured (hp < maxHp), hypnotized (23), poisoned (45), or shrinking/shrunken (43, 44)
    const ac = cand.activeConditions || null;
    const needsHeal = cand.hp < cand.maxHp
      || Boolean(cand.hypnotized)
      || Boolean(ac && (ac.poisoned > 0 || ac.decaypoison > 0 || ac.contagiouspoison > 0 || ac.shrinking > 0 || ac.shrunken > 0))
      || (cand.chillTimer || 0) > 0
      || (cand.freezeTimer || 0) > 0
      || (cand.butterTimer || 0) > 0;
    if (!needsHeal) continue;
    // sub_bda06c @ 0xbda06c: prioritize "roman_healer" type first, then leftmost m_position.x
    const isHealerType = String(cand.id || "").toLowerCase() === "roman_healer";
    const cx = typeof cand.posX === "number" ? cand.posX : Number(cand.x || 0);
    if (!best || (isHealerType && !bestIsHealer) || (isHealerType === bestIsHealer && cx < bestPosX)) {
      best = cand;
      bestIsHealer = isHealerType;
      bestPosX = cx;
    }
  }
  return best;
}

export class ZombieRomanHealerHealActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240ef48",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieRomanHealerHealActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieRomanHealerHealActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    }
  }

  // ZombieRomanHealerHealActionDefinition::vfunc_15 @ 0xbdca9c
  createActionHandler(zombie = null) {
    // 0xbdca9c: dynamic_cast<ZombieRomanHealer>(zombie) via sub_bd78f0; non-RomanHealer owners (e.g. barrel_ambush ZombieNoHeal) return 0
    if (zombie) {
      const chain = Array.isArray(zombie.classChain) ? zombie.classChain : [];
      const isRomanHealer = (typeof zombie.isKindOf === "function" && zombie.isKindOf("ZombieRomanHealer"))
        || chain.includes("ZombieRomanHealer")
        || zombie.zombieClass === "ZombieRomanHealer";
      if (!isRomanHealer) return null;
      const target = findRomanHealerTarget(this, zombie);
      if (!target) return null;
      // sub_bdcbb0 @ 0xbdcbb0: construct ZombieRomanHealerHealActionHandler and bind owner + definition
      const handler = new ZombieRomanHealerHealActionHandler(this);
      handler.m_definition = this;
      handler.m_zombie = zombie;
      handler.m_healTarget = target;
      handler.m_done = false;
      return handler;
    }
    const handler = new ZombieRomanHealerHealActionHandler(this);
    handler.m_definition = this;
    handler.m_done = false;
    return handler;
  }
}

(globalThis.__pvz2OopDefs || (globalThis.__pvz2OopDefs = {})).ZombieRomanHealerHealActionDefinition = ZombieRomanHealerHealActionDefinition;
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  const Reg = window.PvZ2Apk.RtClassRegistry;
  const ParentCtor = Reg.ensureRegisteredClass("ZombieActionDefinition", "PropertySheetBase");
  if (ParentCtor && ParentCtor.prototype && Object.getPrototypeOf(ZombieRomanHealerHealActionDefinition.prototype) !== ParentCtor.prototype) {
    Object.setPrototypeOf(ZombieRomanHealerHealActionDefinition.prototype, ParentCtor.prototype);
  }
  Reg.registerOopClass(
    "ZombieRomanHealerHealActionDefinition",
    ZombieRomanHealerHealActionDefinition,
    "ZombieActionDefinition",
    ZombieRomanHealerHealActionDefinition.binaryMetadata
  );
}
