/**
 * ZombieActionRegistry.mjs
 * Static ES6 class registry mapping every ZombieActionHandler RTTI class name from
 * libPVZ2.so and libSnowie.so to its concrete ES6 class constructor (43 classes).
 */
import { installCppCores } from "../core/CppCores.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieDarkWizardZapActionHandler } from "./ZombieDarkWizardZapActionHandler.mjs";
import { ZombieDropActionDefinition } from "./ZombieDropActionDefinition.mjs";
import { ZombieDropActionHandler } from "./ZombieDropActionHandler.mjs";
import { ZombieDropZombiesOnBoardActionDefinition } from "./ZombieDropZombiesOnBoardActionDefinition.mjs";
import { ZombieDropZombiesOnBoardActionHandler } from "./ZombieDropZombiesOnBoardActionHandler.mjs";
import { ZombieIdleActionHandler } from "./ZombieIdleActionHandler.mjs";
import { ZombieInstantTargetAttackActionHandler } from "./ZombieInstantTargetAttackActionHandler.mjs";
import { ZombieOrbitalStrikeActionDefinition } from "./ZombieOrbitalStrikeActionDefinition.mjs";
import { ZombieOrbitalStrikeActionHandler } from "./ZombieOrbitalStrikeActionHandler.mjs";
import { ZombiePlayAnimationActionDefinition } from "./ZombiePlayAnimationActionDefinition.mjs";
import { ZombiePlayAnimationActionHandler } from "./ZombiePlayAnimationActionHandler.mjs";
import { ZombieProjectileActionDefinition } from "./ZombieProjectileActionDefinition.mjs";
import { ZombieProjectileActionHandler } from "./ZombieProjectileActionHandler.mjs";
import { ZombieProjectileLaunchActionHandler } from "./ZombieProjectileLaunchActionHandler.mjs";
import { ZombiePushGriditemActionHandler } from "./ZombiePushGriditemActionHandler.mjs";
import { ZombieRomanHealerHealActionDefinition } from "./ZombieRomanHealerHealActionDefinition.mjs";
import { ZombieRomanHealerHealActionHandler } from "./ZombieRomanHealerHealActionHandler.mjs";
import { ZombieRomanMedusaPetrifyActionHandler } from "./ZombieRomanMedusaPetrifyActionHandler.mjs";
import { ZombieSpawnActionDefinition } from "./ZombieSpawnActionDefinition.mjs";
import { ZombieSpawnActionHandler } from "./ZombieSpawnActionHandler.mjs";
import { ZombieStunActionHandler } from "./ZombieStunActionHandler.mjs";
import { ZombieTeleportActionDefinition } from "./ZombieTeleportActionDefinition.mjs";
import { ZombieTeleportActionHandler } from "./ZombieTeleportActionHandler.mjs";
import { ZombieTimedActionHandler } from "./ZombieTimedActionHandler.mjs";
import { ZombieWalkActionDefinition } from "./ZombieWalkActionDefinition.mjs";
import { ZombieWalkActionHandler } from "./ZombieWalkActionHandler.mjs";
import { ZombossBeachDiveActionHandler } from "./ZombossBeachDiveActionHandler.mjs";
import { ZombossCoverUpActionHandler } from "./ZombossCoverUpActionHandler.mjs";
import { ZombossDarkFireBreathActionHandler } from "./ZombossDarkFireBreathActionHandler.mjs";
import { ZombossDarkLobFireballsActionHandler } from "./ZombossDarkLobFireballsActionHandler.mjs";
import { ZombossDarkWalkActionHandler } from "./ZombossDarkWalkActionHandler.mjs";
import { ZombossDinoLaserActionHandler } from "./ZombossDinoLaserActionHandler.mjs";
import { ZombossDinoWalkActionHandler } from "./ZombossDinoWalkActionHandler.mjs";
import { ZombossDropSandbagActionHandler } from "./ZombossDropSandbagActionHandler.mjs";
import { ZombossDropZombieActionHandler } from "./ZombossDropZombieActionHandler.mjs";
import { ZombossEightiesDropSpeakerActionHandler } from "./ZombossEightiesDropSpeakerActionHandler.mjs";
import { ZombossEightiesFireSpeakerRayActionHandler } from "./ZombossEightiesFireSpeakerRayActionHandler.mjs";
import { ZombossEightiesSwapJamActionHandler } from "./ZombossEightiesSwapJamActionHandler.mjs";
import { ZombossFanPullActionHandler } from "./ZombossFanPullActionHandler.mjs";
import { ZombossFireActionHandler } from "./ZombossFireActionHandler.mjs";
import { ZombossFreezingWindRowActionHandler } from "./ZombossFreezingWindRowActionHandler.mjs";
import { ZombossHelmLostActionHandler } from "./ZombossHelmLostActionHandler.mjs";
import { ZombossImpCannonActionHandler } from "./ZombossImpCannonActionHandler.mjs";
import { ZombossJumpActionHandler } from "./ZombossJumpActionHandler.mjs";
import { ZombossRushActionHandler } from "./ZombossRushActionHandler.mjs";
import { ZombossSharkMinionAttackActionHandler } from "./ZombossSharkMinionAttackActionHandler.mjs";
import { ZombossSpawnActionHandler } from "./ZombossSpawnActionHandler.mjs";
import { ZombossSpawnDinoActionHandler } from "./ZombossSpawnDinoActionHandler.mjs";
import { ZombossSpawnGlacierColumnActionHandler } from "./ZombossSpawnGlacierColumnActionHandler.mjs";
import { ZombossSummonActionHandler } from "./ZombossSummonActionHandler.mjs";
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";

const _B06_DEF_MAP = {
  ZombieDropActionDefinition,
  ZombieDropZombiesOnBoardActionDefinition,
  ZombieOrbitalStrikeActionDefinition,
  ZombiePlayAnimationActionDefinition,
  ZombieProjectileActionDefinition,
  ZombieRomanHealerHealActionDefinition,
  ZombieSpawnActionDefinition,
  ZombieTeleportActionDefinition,
  ZombieWalkActionDefinition,
};
const _B06_HANDLER_MAP = {
  ZombieActionHandler,
  ZombieDropActionHandler,
  ZombieDropZombiesOnBoardActionHandler,
  ZombieOrbitalStrikeActionHandler,
  ZombiePlayAnimationActionHandler,
  ZombieProjectileActionHandler,
  ZombieRomanHealerHealActionHandler,
  ZombieSpawnActionHandler,
  ZombieTeleportActionHandler,
  ZombieWalkActionHandler,
};

globalThis.__pvz2PromoteActionDef = function promoteActionDef(rawDef) {
  if (!rawDef || typeof rawDef !== "object") return rawDef;
  const clsKey = String(rawDef.objclass || "");
  const DefCtor = _B06_DEF_MAP[clsKey] || (clsKey.endsWith("Definition") ? CLASS_REGISTRY[clsKey] : null);
  if (typeof DefCtor === "function" && !(rawDef instanceof DefCtor)) {
    if (typeof rawDef.getField === "function" && !Object.prototype.hasOwnProperty.call(rawDef, "getField")) {
      const fn = rawDef.getField;
      Object.defineProperty(rawDef, "getField", { value: fn, writable: true, configurable: true, enumerable: false });
    }
    Object.setPrototypeOf(rawDef, DefCtor.prototype);
  }
  return rawDef;
};

globalThis.__pvz2InstallActionCores = function installActionCores(Reg) {
  if (!Reg) return;
  const BaseDef = Reg.ensureRegisteredClass("ZombieActionDefinition", "PropertySheetBase");
  if (BaseDef && BaseDef.prototype && typeof BaseDef.prototype.getField !== "function") {
    Object.defineProperty(BaseDef.prototype, "getField", {
      value(key) {
        if (this.fields && Object.prototype.hasOwnProperty.call(this.fields, key)) return this.fields[key];
        if (this.objdata && Object.prototype.hasOwnProperty.call(this.objdata, key)) return this.objdata[key];
        return undefined;
      },
      writable: true,
      configurable: true,
      enumerable: false,
    });
  }
  const allDefs = { ..._B06_DEF_MAP };
  const allHandlers = { ..._B06_HANDLER_MAP };
  for (const [k, Ctor] of Object.entries(CLASS_REGISTRY)) {
    if (k.endsWith("Definition")) allDefs[k] = Ctor;
    else if (k.endsWith("Handler")) allHandlers[k] = Ctor;
  }
  for (const [clsName, DefCtor] of Object.entries(allDefs)) {
    const defParent = (DefCtor.binaryMetadata && Array.isArray(DefCtor.binaryMetadata.rttiChain) && DefCtor.binaryMetadata.rttiChain[1]) || "ZombieActionDefinition";
    const DefParentCtor = Reg.ensureRegisteredClass(defParent, defParent === "ZombieActionDefinition" ? "PropertySheetBase" : "ZombieActionDefinition");
    if (DefParentCtor && DefParentCtor.prototype && Object.getPrototypeOf(DefCtor.prototype) !== DefParentCtor.prototype) {
      Object.setPrototypeOf(DefCtor.prototype, DefParentCtor.prototype);
    }
    Reg.registerOopClass(clsName, DefCtor, defParent, DefCtor.binaryMetadata || null);
  }
  for (const [clsName, HandlerCtor] of Object.entries(allHandlers)) {
    const parentName = clsName === "ZombieActionHandler" ? "GameObject" : ((HandlerCtor.binaryMetadata && Array.isArray(HandlerCtor.binaryMetadata.rttiChain) && HandlerCtor.binaryMetadata.rttiChain[1]) || "ZombieActionHandler");
    Reg.registerOopClass(clsName, HandlerCtor, parentName, HandlerCtor.binaryMetadata || null);
  }
  installCppCores(Reg, [{ classes: { ...allDefs, ...allHandlers } }]);
};

export const CLASS_REGISTRY = Object.freeze({
  ZombieActionHandler,
  ZombieDarkWizardZapActionHandler,
  ZombieDropActionDefinition,
  ZombieDropActionHandler,
  ZombieDropZombiesOnBoardActionDefinition,
  ZombieDropZombiesOnBoardActionHandler,
  ZombieIdleActionHandler,
  ZombieInstantTargetAttackActionHandler,
  ZombieOrbitalStrikeActionDefinition,
  ZombieOrbitalStrikeActionHandler,
  ZombiePlayAnimationActionDefinition,
  ZombiePlayAnimationActionHandler,
  ZombieProjectileActionDefinition,
  ZombieProjectileActionHandler,
  ZombieProjectileLaunchActionHandler,
  ZombiePushGriditemActionHandler,
  ZombieRomanHealerHealActionDefinition,
  ZombieRomanHealerHealActionHandler,
  ZombieRomanMedusaPetrifyActionHandler,
  ZombieSpawnActionDefinition,
  ZombieSpawnActionHandler,
  ZombieStunActionHandler,
  ZombieTeleportActionDefinition,
  ZombieTeleportActionHandler,
  ZombieTimedActionHandler,
  ZombieWalkActionDefinition,
  ZombieWalkActionHandler,
  ZombossBeachDiveActionHandler,
  ZombossCoverUpActionHandler,
  ZombossDarkFireBreathActionHandler,
  ZombossDarkLobFireballsActionHandler,
  ZombossDarkWalkActionHandler,
  ZombossDinoLaserActionHandler,
  ZombossDinoWalkActionHandler,
  ZombossDropSandbagActionHandler,
  ZombossDropZombieActionHandler,
  ZombossEightiesDropSpeakerActionHandler,
  ZombossEightiesFireSpeakerRayActionHandler,
  ZombossEightiesSwapJamActionHandler,
  ZombossFanPullActionHandler,
  ZombossFireActionHandler,
  ZombossFreezingWindRowActionHandler,
  ZombossHelmLostActionHandler,
  ZombossImpCannonActionHandler,
  ZombossJumpActionHandler,
  ZombossRushActionHandler,
  ZombossSharkMinionAttackActionHandler,
  ZombossSpawnActionHandler,
  ZombossSpawnDinoActionHandler,
  ZombossSpawnGlacierColumnActionHandler,
  ZombossSummonActionHandler,
  ZombossWalkActionHandler,
});

const LOWERCASE_ACTION_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolveZombieActionHandlerClass(definitionOrHandlerName) {
  if (!definitionOrHandlerName) return ZombieActionHandler;
  const raw = String(definitionOrHandlerName).trim();
  const handlerName = raw.endsWith("Definition")
    ? raw.replace(/Definition$/, "Handler")
    : raw;
  return (
    CLASS_REGISTRY[handlerName] ||
    LOWERCASE_ACTION_LOOKUP.get(handlerName.toLowerCase()) ||
    ZombieActionHandler
  );
}

export function instantiateZombieActions(zombieRecord, catalog) {
  const handlers = [];
  if (!zombieRecord || !Array.isArray(zombieRecord.actions) || !catalog || !catalog.zombieActions) {
    return handlers;
  }
  const allActions = Array.isArray(catalog.zombieActions)
    ? catalog.zombieActions
    : Object.values(catalog.zombieActions);
  for (const ref of zombieRecord.actions) {
    const actionId = typeof ref === "string" ? ref : ref && ref.id;
    if (!actionId) continue;
    const spec =
      (!Array.isArray(catalog.zombieActions) && catalog.zombieActions[actionId]) ||
      allActions.find((a) => a && String(a.id || "").toLowerCase() === String(actionId).toLowerCase());
    if (spec) {
      const Ctor = resolveZombieActionHandlerClass(spec.objclass || spec.id);
      handlers.push(new Ctor(spec));
    }
  }
  return handlers;
}
