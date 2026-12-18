/**
 * ZombieActionRegistry.mjs
 * Live Pure ES6 class registry binding all 43 PvZ2 / ECLISE Solstice
 * ZombieActionHandler & ZombieActionDefinition RTTI classes directly into SexyRtObject's RtClassRegistry.
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieDarkWizardZapActionHandler } from "./ZombieDarkWizardZapActionHandler.mjs";
import { ZombieDropActionHandler } from "./ZombieDropActionHandler.mjs";
import { ZombieDropZombiesOnBoardActionHandler } from "./ZombieDropZombiesOnBoardActionHandler.mjs";
import { ZombieIdleActionHandler } from "./ZombieIdleActionHandler.mjs";
import { ZombieInstantTargetAttackActionHandler } from "./ZombieInstantTargetAttackActionHandler.mjs";
import { ZombieOrbitalStrikeActionHandler } from "./ZombieOrbitalStrikeActionHandler.mjs";
import { ZombiePlayAnimationActionHandler } from "./ZombiePlayAnimationActionHandler.mjs";
import { ZombieProjectileActionHandler } from "./ZombieProjectileActionHandler.mjs";
import { ZombieProjectileLaunchActionHandler } from "./ZombieProjectileLaunchActionHandler.mjs";
import { ZombiePushGriditemActionHandler } from "./ZombiePushGriditemActionHandler.mjs";
import { ZombieRomanHealerHealActionHandler } from "./ZombieRomanHealerHealActionHandler.mjs";
import { ZombieRomanMedusaPetrifyActionHandler } from "./ZombieRomanMedusaPetrifyActionHandler.mjs";
import { ZombieSpawnActionHandler } from "./ZombieSpawnActionHandler.mjs";
import { ZombieStunActionHandler } from "./ZombieStunActionHandler.mjs";
import { ZombieTeleportActionHandler } from "./ZombieTeleportActionHandler.mjs";
import { ZombieTimedActionHandler } from "./ZombieTimedActionHandler.mjs";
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

export {
  ZombieActionHandler,
  ZombieDarkWizardZapActionHandler,
  ZombieDropActionHandler,
  ZombieDropZombiesOnBoardActionHandler,
  ZombieIdleActionHandler,
  ZombieInstantTargetAttackActionHandler,
  ZombieOrbitalStrikeActionHandler,
  ZombiePlayAnimationActionHandler,
  ZombieProjectileActionHandler,
  ZombieProjectileLaunchActionHandler,
  ZombiePushGriditemActionHandler,
  ZombieRomanHealerHealActionHandler,
  ZombieRomanMedusaPetrifyActionHandler,
  ZombieSpawnActionHandler,
  ZombieStunActionHandler,
  ZombieTeleportActionHandler,
  ZombieTimedActionHandler,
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
  ZombossWalkActionHandler
};

export const CLASS_REGISTRY = Object.freeze({
  ZombieActionHandler,
  ZombieDarkWizardZapActionHandler,
  ZombieDropActionHandler,
  ZombieDropZombiesOnBoardActionHandler,
  ZombieIdleActionHandler,
  ZombieInstantTargetAttackActionHandler,
  ZombieOrbitalStrikeActionHandler,
  ZombiePlayAnimationActionHandler,
  ZombieProjectileActionHandler,
  ZombieProjectileLaunchActionHandler,
  ZombiePushGriditemActionHandler,
  ZombieRomanHealerHealActionHandler,
  ZombieRomanMedusaPetrifyActionHandler,
  ZombieSpawnActionHandler,
  ZombieStunActionHandler,
  ZombieTeleportActionHandler,
  ZombieTimedActionHandler,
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
  ZombossWalkActionHandler
});

export function resolveZombieActionHandlerClass(actionClassName) {
  const raw = String(actionClassName || "ZombieActionHandler");
  const hName = raw.endsWith("Definition") ? raw.slice(0, -10) + "Handler" : raw;
  return RtClassRegistry.getConstructor(hName) || ZombieActionHandler;
}
