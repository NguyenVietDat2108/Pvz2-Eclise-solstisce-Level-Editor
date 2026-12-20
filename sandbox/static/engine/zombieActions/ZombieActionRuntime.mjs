/* APK ZombieAction & Hero/Boss Action State Machine (engine/zombieActions/ZombieAction.mjs) */
let _installZombieActionRuntime_done = false;
export function installZombieActionRuntime() {
  if (_installZombieActionRuntime_done) return;
  _installZombieActionRuntime_done = true;

  const { COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }


  // Binary-extracted ZombieActionDefinition & ZombieActionHandler 19-slot vtables (zombieActions_decompiled.json)
  (function registerBinaryCompiledZombieActionVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg) return;
    // ZombieActionHandler::vfunc_13 @ 0x709158, vfunc_14 @ 0x70915c, vfunc_16 @ 0x1493a40, vfunc_17 @ 0xa7270c, vfunc_18 @ 0xa72710
    Reg.defineVirtualMethods("ZombieActionHandler", "GameObject", {
      onActionAnimEvent(board, zombie, eventName, actionState) {
        if (board && typeof board._w5c_runZombieAnimEvents === "function") {
          return board._w5c_runZombieAnimEvents(zombie, [eventName], actionState);
        }
      },
      validateOrSerializeAction() { return true; },
      startAction(_board, _zombie, actionState) {
        if (actionState) actionState.started = true;
      },
      updateAction(_board, _zombie, _dt, _actionState) {},
      finishAction(_board, _zombie, actionState) {
        this.m_done = true;
        if (actionState) actionState.done = true;
      },
    });
    // ZombieActionDefinition::vfunc_15 @ 0x709160
    Reg.defineVirtualMethods("ZombieActionDefinition", "PropertySheetBase", {
      createActionHandler() {
        return Reg.construct("ZombieActionHandler");
      },
    });
    // ZombieDarkWizardZapActionDefinition::vfunc_15 @ 0xaff1a8
    Reg.ensureRegisteredClass("ZombieDarkWizardZapActionDefinition", "ZombieActionDefinition");
    // ZombieDarkWizardZapActionHandler::vfunc_13 @ 0xafe40c, ZombieDarkWizardZapActionHandler::vfunc_16 @ 0xafdf8c, ZombieDarkWizardZapActionHandler::vfunc_17 @ 0xafe300, ZombieDarkWizardZapActionHandler::vfunc_18 @ 0xafe304
    Reg.ensureRegisteredClass("ZombieDarkWizardZapActionHandler", "ZombieActionHandler");
    // ZombieDropActionDefinition::vfunc_13 @ 0xa7137c, ZombieDropActionDefinition::vfunc_15 @ 0xa7115c
    Reg.ensureRegisteredClass("ZombieDropActionDefinition", "ZombieActionDefinition");
    // ZombieDropActionHandler::vfunc_16 @ 0xa71ac8
    Reg.ensureRegisteredClass("ZombieDropActionHandler", "ZombieActionHandler");
    // ZombieDropZombiesOnBoardActionDefinition::vfunc_13 @ 0x148994c, ZombieDropZombiesOnBoardActionDefinition::vfunc_15 @ 0x148977c
    Reg.ensureRegisteredClass("ZombieDropZombiesOnBoardActionDefinition", "ZombieActionDefinition");
    // ZombieDropZombiesOnBoardActionHandler::vfunc_16 @ 0x148a0c0, ZombieDropZombiesOnBoardActionHandler::vfunc_17 @ 0x148a490, ZombieDropZombiesOnBoardActionHandler::vfunc_18 @ 0x148abf0
    Reg.ensureRegisteredClass("ZombieDropZombiesOnBoardActionHandler", "ZombieActionHandler");
    // ZombieIdleActionDefinition::vfunc_15 @ 0x1059688
    Reg.ensureRegisteredClass("ZombieIdleActionDefinition", "ZombieTimedActionDefinition");
    // ZombieIdleActionHandler::vfunc_16 @ 0x1059b94, ZombieIdleActionHandler::vfunc_17 @ 0x1059c74, ZombieIdleActionHandler::vfunc_18 @ 0x1059cf4
    Reg.ensureRegisteredClass("ZombieIdleActionHandler", "ZombieTimedActionHandler");
    // ZombieInstantTargetAttackActionDefinition::vfunc_15 @ 0x1490cf0, vfunc_16 @ 0x1490ec0 & ZombieInstantTargetAttackActionHandler::vfunc_20 @ 0x14904fc
    Reg.ensureRegisteredClass("ZombieInstantTargetAttackActionDefinition", "ZombieProjectileLaunchActionDefinition");
    Reg.ensureRegisteredClass("ZombieInstantTargetAttackActionHandler", "ZombieProjectileLaunchActionHandler");
    // ZombieOrbitalStrikeActionDefinition::vfunc_15 @ 0x12c0894, vfunc_17 @ 0x12c0b2c, vfunc_18 @ 0x12c0d64
    Reg.ensureRegisteredClass("ZombieOrbitalStrikeActionDefinition", "ZombossFireActionDefinition");
    // ZombieOrbitalStrikeActionHandler::vfunc_16 @ 0x12c12cc, ZombieOrbitalStrikeActionHandler::vfunc_17 @ 0x12c153c, ZombieOrbitalStrikeActionHandler::vfunc_18 @ 0x12c154c, vfunc_19 @ 0x12c156c
    Reg.ensureRegisteredClass("ZombieOrbitalStrikeActionHandler", "ZombossFireActionHandler");
    // ZombiePlayAnimationActionDefinition::vfunc_15 @ 0x105a1b0
    Reg.ensureRegisteredClass("ZombiePlayAnimationActionDefinition", "ZombieActionDefinition");
    // ZombiePlayAnimationActionHandler::vfunc_16 @ 0x105a990, ZombiePlayAnimationActionHandler::vfunc_17 @ 0x105ac10, ZombiePlayAnimationActionHandler::vfunc_18 @ 0x105ac14
    Reg.ensureRegisteredClass("ZombiePlayAnimationActionHandler", "ZombieActionHandler");
    if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2InstallActionCores === "function") {
      globalThis.__pvz2InstallActionCores(Reg);
    } else {
      // ZombieProjectileActionDefinition::vfunc_15 @ 0x14864b4
      Reg.ensureRegisteredClass("ZombieProjectileActionDefinition", "ZombieActionDefinition");
      // ZombieProjectileActionHandler::vfunc_13 @ 0x14872c8, ZombieProjectileActionHandler::vfunc_16 @ 0x1486f48, ZombieProjectileActionHandler::vfunc_17 @ 0x14872c0, ZombieProjectileActionHandler::vfunc_18 @ 0x14872c4, ZombieProjectileActionHandler::vfunc_19 @ 0x1487338
      Reg.ensureRegisteredClass("ZombieProjectileActionHandler", "ZombieActionHandler");
      // ZombieRomanHealerHealActionDefinition::vfunc_15 @ 0xbdca9c
      Reg.ensureRegisteredClass("ZombieRomanHealerHealActionDefinition", "ZombieActionDefinition");
      // ZombieRomanHealerHealActionHandler::vfunc_16 @ 0xbdba74, ZombieRomanHealerHealActionHandler::vfunc_17 @ 0xbdbdcc, ZombieRomanHealerHealActionHandler::vfunc_18 @ 0xbdbdd0
      Reg.ensureRegisteredClass("ZombieRomanHealerHealActionHandler", "ZombieActionHandler");
      // ZombieSpawnActionDefinition::vfunc_14 @ 0x1491834, ZombieSpawnActionDefinition::vfunc_15 @ 0x1492028
      Reg.ensureRegisteredClass("ZombieSpawnActionDefinition", "ZombieActionDefinition");
      // ZombieSpawnActionHandler::vfunc_13 @ 0x1492f14, ZombieSpawnActionHandler::vfunc_16 @ 0x1492c1c, ZombieSpawnActionHandler::vfunc_18 @ 0x1493668
      Reg.ensureRegisteredClass("ZombieSpawnActionHandler", "ZombieActionHandler");
      // ZombieTeleportActionDefinition::vfunc_14 @ 0x148c228, ZombieTeleportActionDefinition::vfunc_15 @ 0x148c72c
      Reg.ensureRegisteredClass("ZombieTeleportActionDefinition", "ZombieActionDefinition");
      // ZombieTeleportActionHandler::vfunc_16 @ 0x148d450, ZombieTeleportActionHandler::vfunc_17 @ 0x148d7b0, ZombieTeleportActionHandler::vfunc_18 @ 0x148dc1c
      Reg.ensureRegisteredClass("ZombieTeleportActionHandler", "ZombieActionHandler");
    }
    // ZombieProjectileLaunchActionDefinition::vfunc_15 @ 0x1487c28
    Reg.ensureRegisteredClass("ZombieProjectileLaunchActionDefinition", "ZombieProjectileActionDefinition");
    Reg.ensureRegisteredClass("ZombieProjectileLaunchActionHandler", "ZombieProjectileActionHandler");
    if (typeof window.__pvz2InstallProjectileLaunchCore === "function") {
      window.__pvz2InstallProjectileLaunchCore(Reg);
    } else if (typeof window.__pvz2InstallProjectileLaunchDefCore === "function") {
      window.__pvz2InstallProjectileLaunchDefCore(Reg);
    }
    // ZombiePushGridItemActionDefinition::vfunc_15 @ 0xceace0
    Reg.ensureRegisteredClass("ZombiePushGridItemActionDefinition", "ZombieActionDefinition");
    // ZombiePushGriditemActionHandler::vfunc_13 @ 0xcec02c, ZombiePushGriditemActionHandler::vfunc_16 @ 0xcebed0, ZombiePushGriditemActionHandler::vfunc_17 @ 0xcecc30
    Reg.ensureRegisteredClass("ZombiePushGriditemActionHandler", "ZombieActionHandler");
    // ZombieRomanMedusaPetrifyActionDefinition::vfunc_15 @ 0xbe3bc4
    Reg.ensureRegisteredClass("ZombieRomanMedusaPetrifyActionDefinition", "ZombieActionDefinition");
    // ZombieRomanMedusaPetrifyActionHandler::vfunc_13 @ 0xbe4534, ZombieRomanMedusaPetrifyActionHandler::vfunc_16 @ 0xbe4388, ZombieRomanMedusaPetrifyActionHandler::vfunc_17 @ 0xbe4810, ZombieRomanMedusaPetrifyActionHandler::vfunc_18 @ 0xbe4814
    Reg.ensureRegisteredClass("ZombieRomanMedusaPetrifyActionHandler", "ZombieActionHandler");
    // ZombieStunActionDefinition::vfunc_15 @ 0x105b180
    Reg.defineVirtualMethods("ZombieStunActionDefinition", "ZombieActionDefinition", {
      createActionHandler() { const h = Reg.construct("ZombieStunActionHandler"); if (h) h.m_definition = this; return h; },
    });
    // ZombieStunActionHandler::vfunc_16 @ 0x105b884, ZombieStunActionHandler::vfunc_17 @ 0x105b9f4
    Reg.ensureRegisteredClass("ZombieStunActionHandler", "ZombieActionHandler");
    // ZombieTimedActionDefinition::vfunc_15 @ 0x1058bb4
    Reg.defineVirtualMethods("ZombieTimedActionDefinition", "ZombieActionDefinition", {
      createActionHandler() { const h = Reg.construct("ZombieTimedActionHandler"); if (h) h.m_definition = this; return h; },
    });
    // ZombieTimedActionHandler::vfunc_16 @ 0x10591b4, ZombieTimedActionHandler::vfunc_17 @ 0x10592f4, ZombieTimedActionHandler::vfunc_18 @ 0x1059374
    Reg.ensureRegisteredClass("ZombieTimedActionHandler", "ZombieActionHandler");
    // ZombieWalkActionDefinition::vfunc_15 @ 0x1057598
    Reg.ensureRegisteredClass("ZombieWalkActionDefinition", "ZombieActionDefinition");
    // ZombieWalkActionHandler::vfunc_16 @ 0x1057d44, ZombieWalkActionHandler::vfunc_17 @ 0x10581f0, ZombieWalkActionHandler::vfunc_18 @ 0x10585d8
    Reg.ensureRegisteredClass("ZombieWalkActionHandler", "ZombieActionHandler");
    // ZombossBeachDiveActionDefinition::vfunc_15 @ 0xad63b0
    if (typeof globalThis.__pvz2InstallZombossBeachDiveCore === "function") {
      globalThis.__pvz2InstallZombossBeachDiveCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossBeachDiveActionDefinition", "ZombieActionDefinition");
    }
    // ZombossBeachDiveActionHandler::vfunc_16 @ 0xad73d0, ZombossBeachDiveActionHandler::vfunc_17 @ 0xad7758
    Reg.ensureRegisteredClass("ZombossBeachDiveActionHandler", "ZombieActionHandler");
    // ZombossCoverUpActionDefinition::vfunc_15 @ 0xb945c8
    if (typeof globalThis.__pvz2InstallZombossCoverUpCore === "function") {
      globalThis.__pvz2InstallZombossCoverUpCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossCoverUpActionDefinition", "ZombieActionDefinition");
    }
    // ZombossCoverUpActionHandler::vfunc_13 @ 0xb94e2c, ZombossCoverUpActionHandler::vfunc_16 @ 0xb94bc8, ZombossCoverUpActionHandler::vfunc_17 @ 0xb94dbc, ZombossCoverUpActionHandler::vfunc_18 @ 0xb94e28
    Reg.ensureRegisteredClass("ZombossCoverUpActionHandler", "ZombieActionHandler");
    // ZombossDarkFireBreathActionDefinition::vfunc_15 @ 0xafffa8
    if (typeof globalThis.__pvz2InstallZombossDarkFireBreathCore === "function") {
      globalThis.__pvz2InstallZombossDarkFireBreathCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDarkFireBreathActionDefinition", "ZombieActionDefinition");
    }
    // ZombossDarkFireBreathActionHandler::vfunc_16 @ 0xb00b14, ZombossDarkFireBreathActionHandler::vfunc_17 @ 0xb013b0, ZombossDarkFireBreathActionHandler::vfunc_18 @ 0xb01a88
    Reg.ensureRegisteredClass("ZombossDarkFireBreathActionHandler", "ZombieActionHandler");
    // ZombossDarkLobFireballsActionDefinition::vfunc_15 @ 0xb021f0
    if (typeof globalThis.__pvz2InstallZombossDarkLobFireballsCore === "function") {
      globalThis.__pvz2InstallZombossDarkLobFireballsCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDarkLobFireballsActionDefinition", "ZombieActionDefinition");
    }
    // ZombossDarkLobFireballsActionHandler::vfunc_16 @ 0xb02d68, ZombossDarkLobFireballsActionHandler::vfunc_17 @ 0xb042ec, ZombossDarkLobFireballsActionHandler::vfunc_18 @ 0xb044a8
    Reg.ensureRegisteredClass("ZombossDarkLobFireballsActionHandler", "ZombieActionHandler");
    // ZombossDarkWalkActionDefinition::vfunc_15 @ 0xb04874
    if (typeof globalThis.__pvz2InstallZombossDarkWalkCore === "function") {
      globalThis.__pvz2InstallZombossDarkWalkCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDarkWalkActionDefinition", "ZombossWalkActionDefinition");
    }
    // ZombossDarkWalkActionHandler::vfunc_16 @ 0xb04fb8, ZombossDarkWalkActionHandler::vfunc_17 @ 0xb0506c
    Reg.ensureRegisteredClass("ZombossDarkWalkActionHandler", "ZombossWalkActionHandler");
    // ZombossDinoLaserActionDefinition::vfunc_15 @ 0xb0ed4c
    if (typeof globalThis.__pvz2InstallZombossDinoLaserCore === "function") {
      globalThis.__pvz2InstallZombossDinoLaserCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDinoLaserActionDefinition", "ZombieActionDefinition");
    }
    // ZombossDinoLaserActionHandler::vfunc_14 @ 0xb10a7c, ZombossDinoLaserActionHandler::vfunc_16 @ 0xb0fc58, ZombossDinoLaserActionHandler::vfunc_17 @ 0xb10c64, ZombossDinoLaserActionHandler::vfunc_18 @ 0xb12014
    Reg.ensureRegisteredClass("ZombossDinoLaserActionHandler", "ZombieActionHandler");
    // ZombossDinoWalkActionDefinition::vfunc_15 @ 0xb123e0
    if (typeof globalThis.__pvz2InstallZombossDinoWalkCore === "function") {
      globalThis.__pvz2InstallZombossDinoWalkCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDinoWalkActionDefinition", "ZombossWalkActionDefinition");
    }
    // ZombossDinoWalkActionHandler::vfunc_16 @ 0xb12b24, ZombossDinoWalkActionHandler::vfunc_17 @ 0xb12bd8
    Reg.ensureRegisteredClass("ZombossDinoWalkActionHandler", "ZombossWalkActionHandler");
    // ZombossDropSandbagActionDefinition::vfunc_15 @ 0xbb6604
    if (typeof globalThis.__pvz2InstallZombossDropSandbagCore === "function") {
      globalThis.__pvz2InstallZombossDropSandbagCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDropSandbagActionDefinition", "ZombieActionDefinition");
    }
    // ZombossDropSandbagActionHandler::vfunc_13 @ 0xbb79b0, ZombossDropSandbagActionHandler::vfunc_16 @ 0xbb6ea4, ZombossDropSandbagActionHandler::vfunc_17 @ 0xbb7720
    Reg.ensureRegisteredClass("ZombossDropSandbagActionHandler", "ZombieActionHandler");
    // ZombossDropZombieActionDefinition::vfunc_15 @ 0xbb34c8
    if (typeof globalThis.__pvz2InstallZombossDropZombieCore === "function") {
      globalThis.__pvz2InstallZombossDropZombieCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossDropZombieActionDefinition", "ZombieActionDefinition");
    }
    // ZombossDropZombieActionHandler::vfunc_16 @ 0xbb40f0, ZombossDropZombieActionHandler::vfunc_17 @ 0xbb4c9c, ZombossDropZombieActionHandler::vfunc_18 @ 0xbb5804
    Reg.ensureRegisteredClass("ZombossDropZombieActionHandler", "ZombieActionHandler");
    // ZombossEightiesDropSpeakerActionDefinition::vfunc_15 @ 0xb3d890
    if (typeof globalThis.__pvz2InstallZombossEightiesDropSpeakerCore === "function") {
      globalThis.__pvz2InstallZombossEightiesDropSpeakerCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossEightiesDropSpeakerActionDefinition", "ZombieActionDefinition");
    }
    // ZombossEightiesDropSpeakerActionHandler::vfunc_16 @ 0xb3f034, ZombossEightiesDropSpeakerActionHandler::vfunc_17 @ 0xb3f230
    Reg.ensureRegisteredClass("ZombossEightiesDropSpeakerActionHandler", "ZombieActionHandler");
    // ZombossEightiesFireSpeakerRayActionDefinition::vfunc_15 @ 0xb3f7c8
    if (typeof globalThis.__pvz2InstallZombossEightiesFireSpeakerRayCore === "function") {
      globalThis.__pvz2InstallZombossEightiesFireSpeakerRayCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossEightiesFireSpeakerRayActionDefinition", "ZombieActionDefinition");
    }
    // ZombossEightiesFireSpeakerRayActionHandler::vfunc_16 @ 0xb3fe40, ZombossEightiesFireSpeakerRayActionHandler::vfunc_17 @ 0xb401c4
    Reg.ensureRegisteredClass("ZombossEightiesFireSpeakerRayActionHandler", "ZombieActionHandler");
    // ZombossEightiesSwapJamActionDefinition::vfunc_15 @ 0xb405f8
    if (typeof globalThis.__pvz2InstallZombossEightiesSwapJamCore === "function") {
      globalThis.__pvz2InstallZombossEightiesSwapJamCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossEightiesSwapJamActionDefinition", "ZombieActionDefinition");
    }
    // ZombossEightiesSwapJamActionHandler::vfunc_16 @ 0xb40a74, ZombossEightiesSwapJamActionHandler::vfunc_17 @ 0xb40cf4
    Reg.ensureRegisteredClass("ZombossEightiesSwapJamActionHandler", "ZombieActionHandler");
    // ZombossFanPullActionDefinition::vfunc_15 @ 0xad840c
    if (typeof globalThis.__pvz2InstallZombossFanPullCore === "function") {
      globalThis.__pvz2InstallZombossFanPullCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossFanPullActionDefinition", "ZombieActionDefinition");
    }
    // ZombossFanPullActionHandler::vfunc_16 @ 0xad90cc, ZombossFanPullActionHandler::vfunc_17 @ 0xad9424, ZombossFanPullActionHandler::vfunc_18 @ 0xad9ad4
    Reg.ensureRegisteredClass("ZombossFanPullActionHandler", "ZombieActionHandler");
    // ZombossFireActionDefinition::vfunc_15 @ 0x7067d8
    if (typeof globalThis.__pvz2InstallZombossFireCore === "function") {
      globalThis.__pvz2InstallZombossFireCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossFireActionDefinition", "ZombieActionDefinition");
    }
    // ZombossFireActionHandler::vfunc_16 @ 0x708960, ZombossFireActionHandler::vfunc_17 @ 0x708ef8, ZombossFireActionHandler::vfunc_18 @ 0x708f94
    Reg.ensureRegisteredClass("ZombossFireActionHandler", "ZombieActionHandler");
    // ZombossFreezingWindRowActionDefinition::vfunc_15 @ 0xb962bc
    if (typeof globalThis.__pvz2InstallZombossFreezingWindRowCore === "function") {
      globalThis.__pvz2InstallZombossFreezingWindRowCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossFreezingWindRowActionDefinition", "ZombieActionDefinition");
    }
    // ZombossFreezingWindRowActionHandler::vfunc_13 @ 0xb96ea4, ZombossFreezingWindRowActionHandler::vfunc_16 @ 0xb96c9c, ZombossFreezingWindRowActionHandler::vfunc_17 @ 0xb96e98, ZombossFreezingWindRowActionHandler::vfunc_18 @ 0xb96e9c
    Reg.ensureRegisteredClass("ZombossFreezingWindRowActionHandler", "ZombieActionHandler");
    // ZombossHelmLostActionDefinition::vfunc_15 @ 0xb95358
    if (typeof globalThis.__pvz2InstallZombossHelmLostCore === "function") {
      globalThis.__pvz2InstallZombossHelmLostCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossHelmLostActionDefinition", "ZombieActionDefinition");
    }
    // ZombossHelmLostActionHandler::vfunc_16 @ 0xb959e4, ZombossHelmLostActionHandler::vfunc_17 @ 0xb95cac, ZombossHelmLostActionHandler::vfunc_18 @ 0xb95dc4
    Reg.ensureRegisteredClass("ZombossHelmLostActionHandler", "ZombieActionHandler");
    // ZombossImpCannonActionDefinition::vfunc_15 @ 0xbd5250
    if (typeof globalThis.__pvz2InstallZombossImpCannonCore === "function") {
      globalThis.__pvz2InstallZombossImpCannonCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossImpCannonActionDefinition", "ZombieActionDefinition");
    }
    // ZombossImpCannonActionHandler::vfunc_16 @ 0xbd5cf8, ZombossImpCannonActionHandler::vfunc_17 @ 0xbd6348, ZombossImpCannonActionHandler::vfunc_18 @ 0xbd6598
    Reg.ensureRegisteredClass("ZombossImpCannonActionHandler", "ZombieActionHandler");
    // ZombossJumpActionDefinition::vfunc_15 @ 0x6fcf88
    if (typeof globalThis.__pvz2InstallZombossJumpCore === "function") {
      globalThis.__pvz2InstallZombossJumpCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossJumpActionDefinition", "ZombieActionDefinition");
    }
    // ZombossJumpActionHandler::vfunc_16 @ 0x6fd990, ZombossJumpActionHandler::vfunc_17 @ 0x6fe2b4, ZombossJumpActionHandler::vfunc_18 @ 0x6fe4dc
    Reg.ensureRegisteredClass("ZombossJumpActionHandler", "ZombieActionHandler");
    // ZombossRushActionDefinition::vfunc_15 @ 0x704c58
    if (typeof globalThis.__pvz2InstallZombossRushCore === "function") {
      globalThis.__pvz2InstallZombossRushCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossRushActionDefinition", "ZombieActionDefinition");
    }
    // ZombossRushActionHandler::vfunc_16 @ 0x705634, ZombossRushActionHandler::vfunc_17 @ 0x705ba8, ZombossRushActionHandler::vfunc_18 @ 0x705e5c
    Reg.ensureRegisteredClass("ZombossRushActionHandler", "ZombieActionHandler");
    // ZombossSharkMinionAttackActionDefinition::vfunc_15 @ 0xadb8ec
    if (typeof globalThis.__pvz2InstallZombossSharkMinionAttackCore === "function") {
      globalThis.__pvz2InstallZombossSharkMinionAttackCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossSharkMinionAttackActionDefinition", "ZombieActionDefinition");
    }
    // ZombossSharkMinionAttackActionHandler::vfunc_16 @ 0xadc164
    Reg.ensureRegisteredClass("ZombossSharkMinionAttackActionHandler", "ZombieActionHandler");
    // ZombossSpawnActionDefinition::vfunc_15 @ 0x6ff18c
    if (typeof globalThis.__pvz2InstallZombossSpawnCore === "function") {
      globalThis.__pvz2InstallZombossSpawnCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossSpawnActionDefinition", "ZombieActionDefinition");
    }
    // ZombossSpawnActionHandler::vfunc_14 @ 0x701d88, ZombossSpawnActionHandler::vfunc_16 @ 0x7002f4, ZombossSpawnActionHandler::vfunc_17 @ 0x700ec4, ZombossSpawnActionHandler::vfunc_18 @ 0x701630
    Reg.ensureRegisteredClass("ZombossSpawnActionHandler", "ZombieActionHandler");
    // ZombossSpawnDinoActionDefinition::vfunc_15 @ 0xb0d21c
    if (typeof globalThis.__pvz2InstallZombossSpawnDinoCore === "function") {
      globalThis.__pvz2InstallZombossSpawnDinoCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossSpawnDinoActionDefinition", "ZombossSummonActionDefinition");
    }
    // ZombossSpawnDinoActionHandler::vfunc_16 @ 0xb0de68, ZombossSpawnDinoActionHandler::vfunc_17 @ 0xb0e538
    Reg.ensureRegisteredClass("ZombossSpawnDinoActionHandler", "ZombossSummonActionHandler");
    // ZombossSpawnGlacierColumnActionDefinition::vfunc_15 @ 0xb936e8
    if (typeof globalThis.__pvz2InstallZombossSpawnGlacierColumnCore === "function") {
      globalThis.__pvz2InstallZombossSpawnGlacierColumnCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossSpawnGlacierColumnActionDefinition", "ZombieActionDefinition");
    }
    // ZombossSpawnGlacierColumnActionHandler::vfunc_13 @ 0xb94190, ZombossSpawnGlacierColumnActionHandler::vfunc_16 @ 0xb93f7c, ZombossSpawnGlacierColumnActionHandler::vfunc_17 @ 0xb94184, ZombossSpawnGlacierColumnActionHandler::vfunc_18 @ 0xb94188
    Reg.ensureRegisteredClass("ZombossSpawnGlacierColumnActionHandler", "ZombieActionHandler");
    // ZombossSummonActionDefinition::vfunc_15 @ 0x7027fc
    if (typeof globalThis.__pvz2InstallZombossSummonCore === "function") {
      globalThis.__pvz2InstallZombossSummonCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossSummonActionDefinition", "ZombieActionDefinition");
    }
    // ZombossSummonActionHandler::vfunc_16 @ 0x7032dc, ZombossSummonActionHandler::vfunc_17 @ 0x703d48, ZombossSummonActionHandler::vfunc_18 @ 0x70422c
    Reg.ensureRegisteredClass("ZombossSummonActionHandler", "ZombieActionHandler");
    // ZombossWalkActionDefinition::vfunc_15 @ 0x6faf00
    if (typeof globalThis.__pvz2InstallZombossWalkCore === "function") {
      globalThis.__pvz2InstallZombossWalkCore(Reg);
    } else {
      Reg.ensureRegisteredClass("ZombossWalkActionDefinition", "ZombieActionDefinition");
    }
    // ZombossWalkActionHandler::vfunc_16 @ 0x6fc278, ZombossWalkActionHandler::vfunc_17 @ 0x6fc814, ZombossWalkActionHandler::vfunc_18 @ 0x6fca60
    Reg.ensureRegisteredClass("ZombossWalkActionHandler", "ZombieActionHandler");
  })();

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.ZombieAction, "apk_classes/zombieActions/ZombieAction.js", {
    _r4_populateHeroTypesFromJson(data, dstMap) {
      if (!data || !Array.isArray(data.objects)) return;
      for (let i = 0; i < data.objects.length; i++) {
        const obj = data.objects[i];
        if (!obj || obj.objclass !== "ZombieHeroSpawnerProps" || !obj.objdata) continue;
        const aliases = Array.isArray(obj.aliases) ? obj.aliases : [];
        for (let j = 0; j < aliases.length; j++) {
          const al = String(aliases[j] || "");
          if (al) {
            dstMap.set(al, obj.objdata);
            dstMap.set(al.toLowerCase(), obj.objdata);
          }
        }
      }
    },

    _r4_ensureSharedHeroTypesLoaded() {
      if (!window.__SOLSTICE_HEROTYPES_MAP__) {
        window.__SOLSTICE_HEROTYPES_MAP__ = new Map();
      }
      const dstMap = window.__SOLSTICE_HEROTYPES_MAP__;
      if (window.__SOLSTICE_HEROTYPES_JSON__ && dstMap.size === 0) {
        this._r4_populateHeroTypesFromJson(window.__SOLSTICE_HEROTYPES_JSON__, dstMap);
      }
      if (window.__SOLSTICE_HEROTYPES_FETCHED__) {
        return dstMap;
      }
      window.__SOLSTICE_HEROTYPES_FETCHED__ = true;
      if (dstMap.size === 0 && typeof window.__SOLSTICE_LOAD_PACKAGE_JSON__ === "function") {
        try {
          const pkgJson = window.__SOLSTICE_LOAD_PACKAGE_JSON__("HEROTYPES.json");
          if (pkgJson) this._r4_populateHeroTypesFromJson(pkgJson, dstMap);
        } catch (_) { /* optional loader */ }
      }
      if (dstMap.size === 0 && typeof fetch === "function") {
        try {
          fetch("/api/decompiled/read?rel=obb/compiled/rton_json/PACKAGES/HEROTYPES.json&full=1")
            .then((res) => (res && res.ok ? res.json() : null))
            .then((payload) => {
              if (!payload) return;
              const rawText = typeof payload.content === "string"
                ? payload.content
                : (typeof payload.text === "string" ? payload.text : "");
              const jsonObj = rawText ? JSON.parse(rawText) : (payload.objects ? payload : null);
              if (jsonObj) this._r4_populateHeroTypesFromJson(jsonObj, dstMap);
            })
            .catch(() => {});
        } catch (_) { /* offline sandbox */ }
      }
      return dstMap;
    },

    _r4_resolveHeroSpawnerProps(rawRefOrAlias) {
      if (!rawRefOrAlias) return null;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(rawRefOrAlias);
      const alias = parsed ? parsed.alias : String(rawRefOrAlias || "");
      if (!alias) return null;

      const loc = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
      if (loc && loc.objdata) return loc.objdata;

      if (this.catalog && this._h3_isPlainRecord(this.catalog.heroTypes)) {
        const ht = this.catalog.heroTypes[alias] || this.catalog.heroTypes[alias.toLowerCase()];
        if (ht) return (ht.obb && ht.obb.objdata) || ht.objdata || ht;
      }
      if (this.catalog && Array.isArray(this.catalog.heroTypes)) {
        for (let i = 0; i < this.catalog.heroTypes.length; i++) {
          const h = this.catalog.heroTypes[i];
          if (!h) continue;
          const alArr = Array.isArray(h.aliases) ? h.aliases : [];
          if (h.id === alias || alArr.some((a) => String(a || "").toLowerCase() === alias.toLowerCase())) {
            return (h.obb && h.obb.objdata) || h.objdata || h;
          }
        }
      }

      const heroMap = this._r4_ensureSharedHeroTypesLoaded();
      const hit = heroMap.get(alias) || heroMap.get(alias.toLowerCase()) || null;
      if (hit) return hit;
      return null;
    },

    _r4_executeHeroPatternSpawn(z, rawSpawnType, rawPattern) {
      if (!z) return 0;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsedT = this._h3_parseRtid(rawSpawnType);
      let spawnAlias = parsedT ? parsedT.alias : String(rawSpawnType || "");
      if (!spawnAlias || (!this.zombieMap.has(spawnAlias.toLowerCase()) && !idx.localObjectsByAlias.has(spawnAlias.toLowerCase()))) {
        if (typeof this._h3_pickStageEntityId === "function") {
          spawnAlias = this._h3_pickStageEntityId("basic");
        }
      }
      if (!spawnAlias) return 0;

      const pat = String(rawPattern || "diamond").toLowerCase();
      const jitterBoard = 5.0 + Math.random() * 5.0;
      const cW = idx.cellWBoard || 64.0;
      const cH = idx.cellHBoard || 76.0;
      let offsets = [];
      if (pat === "blocker" || pat === "0") {
        offsets = [[-cW, 0]];
      } else if (pat === "vertical" || pat === "1") {
        offsets = [
          [-cW + jitterBoard, -cH],
          [-cW + jitterBoard, 0],
          [-cW + jitterBoard, cH],
        ];
      } else if (pat === "horizontal" || pat === "2") {
        offsets = [
          [-cW + jitterBoard, 0],
          [cW + jitterBoard, 0],
        ];
      } else if (pat === "square" || pat === "3") {
        offsets = [
          [-cW + jitterBoard, -cH],
          [cW + jitterBoard, -cH],
          [-cW + jitterBoard, cH],
          [cW + jitterBoard, cH],
        ];
      } else {
        offsets = [
          [-cW + jitterBoard, 0],
          [cW + jitterBoard, 0],
          [0, -cH],
          [0, cH],
        ];
      }

      // ZombieHero::vfunc_204 (0xb64520), sub_b6468c (0xb6468c), sub_b6336c (0xb6336c) & sub_9b18d8 (0x9b18d8)
      if (typeof z.cppSpawnPatternZombies === "function") {
        const zpam = this._getPam("zombie", z.assetId || z.id);
        const rigApi = window.SolsticeAnimRig;
        if (typeof z.smashTimer === "number") {
          const heroClip = (rigApi && zpam && rigApi.firstExistingClip && rigApi.firstExistingClip(zpam, ["taunt"])) || "taunt";
          z.smashClip = heroClip;
          z.smashTimer = rigApi && zpam && rigApi.getClipDuration ? Math.max(0.1, rigApi.getClipDuration(zpam, heroClip, 2.1)) : 2.1;
          z.smashElapsed = 0;
        }
        return z.cppSpawnPatternZombies(this, spawnAlias, pattern);
      }
      const heroRow = clamp(Math.round(z.visualRow ?? z.row ?? 2), 0, ROWS - 1);
      const zpam = this._getPam("zombie", z.assetId || z.id);
      const rigApi = window.SolsticeAnimRig;
      if (typeof z.smashTimer === "number") {
        const heroClip = (rigApi && zpam && rigApi.firstExistingClip && rigApi.firstExistingClip(zpam, ["taunt"])) || "taunt";
        z.smashClip = heroClip;
        z.smashTimer = rigApi && zpam && rigApi.getClipDuration ? Math.max(0.1, rigApi.getClipDuration(zpam, heroClip, 2.1)) : 2.1;
        z.smashElapsed = 0;
      }
      let spawnedCount = 0;
      for (let i = 0; i < offsets.length; i++) {
        const dxBoard = offsets[i][0];
        const dyBoard = offsets[i][1];
        const rowDelta = Math.round(dyBoard / cH);
        const dstRow = clamp(heroRow + rowDelta, 0, ROWS - 1);
        const dstX = clamp(z.x + dxBoard * BOARD_TO_PX, LAWN_X - 180 * BOARD_TO_PX, LAWN_X + 600 * BOARD_TO_PX);
        const sz = this.spawnZombie(spawnAlias, dstRow, dstX, false);
        if (sz) {
          sz.riseTimer = 0.45;
          spawnedCount++;
        }
      }
      return spawnedCount;
    },

    _h3_resolveActionDef(actIdOrRtid) {
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(actIdOrRtid);
      const alias = parsed ? parsed.alias : String(actIdOrRtid || "");
      if (!alias) return null;

      if (parsed && (parsed.domain === "CurrentLevel" || parsed.domain === ".")) {
        const locObj = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
        if (locObj) {
          const oc = locObj.objclass || "ZombieActionDefinition";
          const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
          const rawOd = locObj.objdata || {};
          return {
            id: alias,
            objclass: oc,
            classChain: [oc, "ZombieActionDefinition"],
            getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
            rawFields: rawOd,
            classConstants: idx.actionClassConstants[oc] || [],
          };
        }
      }

      const comp = idx.compiledActionsByAlias.get(alias) || idx.compiledActionsByAlias.get(alias.toLowerCase());
      if (comp) {
        const fieldsObj = comp.fields || {};
        const extraObj = comp.fieldsNotInSchema || {};
        return {
          id: alias,
          objclass: comp.objclass || "ZombieActionDefinition",
          classChain: Array.isArray(comp.classChain) ? comp.classChain : [comp.objclass],
          getField: (k) => {
            if (fieldsObj[k] !== undefined) return fieldsObj[k].value;
            // fieldsNotInSchema holds the same { value, src } records as fields
            const ex = extraObj[k];
            return ex && typeof ex === "object" && "value" in ex && "src" in ex ? ex.value : ex;
          },
          rawFields: fieldsObj,
          classConstants: idx.actionClassConstants[comp.objclass] || [],
        };
      }

      if (!this._h3CatZaMap || this._h3CatZaMapSrc !== this.catalog) {
        this._h3CatZaMap = new Map();
        this._h3CatZaMapSrc = this.catalog;
        const rawZa = this.catalog && this.catalog.zombieActions;
        if (Array.isArray(rawZa)) {
          for (let zi = 0; zi < rawZa.length; zi++) {
            const rec = rawZa[zi];
            if (!rec) continue;
            if (rec.id) {
              this._h3CatZaMap.set(String(rec.id), rec);
              this._h3CatZaMap.set(String(rec.id).toLowerCase(), rec);
            }
            if (Array.isArray(rec.aliases)) {
              for (let ai = 0; ai < rec.aliases.length; ai++) {
                const al = String(rec.aliases[ai] || "");
                if (al) {
                  this._h3CatZaMap.set(al, rec);
                  this._h3CatZaMap.set(al.toLowerCase(), rec);
                }
              }
            }
          }
        } else if (rawZa && typeof rawZa === "object") {
          for (const [zk, zv] of Object.entries(rawZa)) {
            this._h3CatZaMap.set(zk, zv);
            this._h3CatZaMap.set(zk.toLowerCase(), zv);
          }
        }
      }
      const catZa = this._h3CatZaMap.get(alias) || this._h3CatZaMap.get(alias.toLowerCase()) || null;
      if (catZa) {
        const oc = catZa.objclass || "ZombieActionDefinition";
        const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
        const rawOd = (catZa.obb && catZa.obb.objdata) || {};
        return {
          id: alias,
          objclass: oc,
          classChain: Array.isArray(catZa.classChain) ? catZa.classChain : [oc],
          getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
          rawFields: rawOd,
          classConstants: idx.actionClassConstants[oc] || [],
        };
      }

      const locFallback = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
      if (locFallback && locFallback.objdata) {
        const oc = locFallback.objclass || "ZombieDropProps";
        const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
        const rawOd = locFallback.objdata || {};
        return {
          id: alias,
          objclass: oc,
          classChain: [oc, "ZombieActionDefinition"],
          getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
          rawFields: rawOd,
          classConstants: idx.actionClassConstants[oc] || [],
        };
      }

      const awardMap = this._r4_ensureSharedAwardConfigLoaded();
      const awardObj = awardMap.get(alias) || awardMap.get(alias.toLowerCase()) ||
        (this.catalog && this._h3_isPlainRecord(this.catalog.awardConfig) && (this.catalog.awardConfig[alias] || this.catalog.awardConfig[alias.toLowerCase()]));
      if (awardObj) {
        const oc = awardObj.objclass || "ZombieDropProps";
        const rawOd = (awardObj.obb && awardObj.obb.objdata) || awardObj.objdata || {};
        return {
          id: alias,
          objclass: oc,
          classChain: [oc, "ZombieActionDefinition"],
          getField: (k) => rawOd[k],
          rawFields: rawOd,
          classConstants: [],
        };
      }
      return null;
    },

    _h3_resolveProjectileDef(projRtidOrAlias) {
      if (!projRtidOrAlias) return null;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(projRtidOrAlias);
      const alias = parsed ? parsed.alias : String(projRtidOrAlias);
      if (!alias) return null;

      if (parsed && (parsed.domain === "CurrentLevel" || parsed.domain === ".")) {
        const loc = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
        if (loc && loc.objdata) {
          const oc = loc.objclass || "ProjectilePropertySheet";
          const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
          return {
            id: alias,
            objclass: oc,
            classChain: [oc, "ProjectilePropertySheet"],
            getField: (k) => (loc.objdata[k] !== undefined ? loc.objdata[k] : cDefs[k]),
          };
        }
      }

      const comp = idx.compiledProjectilesByAlias.get(alias) || idx.compiledProjectilesByAlias.get(alias.toLowerCase());
      if (comp) {
        const fieldsObj = comp.fields || {};
        const extraObj = comp.fieldsNotInSchema || {};
        return {
          id: alias,
          objclass: comp.objclass || "ProjectilePropertySheet",
          classChain: Array.isArray(comp.classChain) ? comp.classChain : [comp.objclass],
          getField: (k) => {
            if (fieldsObj[k] !== undefined) return fieldsObj[k].value;
            const ex = extraObj[k];
            return ex && typeof ex === "object" && "value" in ex && "src" in ex ? ex.value : ex;
          },
        };
      }

      const catProj = this.projectileCatalog && (this.projectileCatalog[alias] || this.projectileCatalog[alias.toLowerCase()]);
      if (catProj) {
        const oc = catProj.objclass || "ProjectilePropertySheet";
        const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
        const rawOd = (catProj.obb && catProj.obb.objdata) || {};
        return {
          id: alias,
          objclass: oc,
          classChain: Array.isArray(catProj.classChain) ? catProj.classChain : [oc],
          getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
        };
      }
      return null;
    },

    _h3_initZombieActions(z, zSpec, fromStreet) {
      const compiledList = [];
      for (const aRef of zSpec.actionsSrc || []) {
        const def = this._h3_resolveActionDef(aRef && (aRef.id || aRef));
        if (!def) continue;
        const defCls = def && def.objclass ? (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.construct(def.objclass)) : null;
        const handlerInst = (defCls && typeof defCls.createActionHandler === "function") ? defCls.createActionHandler() : null;
        if (handlerInst) { handlerInst.m_zombie = z; handlerInst.m_definition = def; }

        const projField = def.getField("Projectile") || def.getField("ProjectileTypeToSpawn");
        const projDef = projField ? this._h3_resolveProjectileDef(projField) : null;
        if (projDef) {
          const attPam = projDef.getField("AttachedPAM");
          const impPam = projDef.getField("ImpactPAM");
          const rImg = projDef.getField("RenderImage");
          if (attPam) this._getPam("popanim", attPam);
          if (impPam) this._getPam("popanim", impPam);
          if (rImg) this._getImg(`/api/asset/sprite/${rImg}.png`);
        }

        for (const pamKey of ["EffectPam", "ProjectilePopAnim", "SheepPopAnim", "HealingAuraPopAnim"]) {
          const pv = def.getField(pamKey);
          if (pv) this._getPam("popanim", pv);
        }
        const spZ = def.getField("SpawnZombieType") || def.getField("ImpType");
        if (typeof spZ === "string" && spZ) {
          const p = this._h3_parseRtid(spZ);
          this._getPam("zombie", p ? p.alias : spZ);
        }
        const zNames = def.getField("ZombieNames") || def.getField("SpawnZombieTypes");
        if (Array.isArray(zNames)) {
          for (const zn of zNames) {
            if (typeof zn === "string" && zn) {
              const p = this._h3_parseRtid(zn);
              this._getPam("zombie", p ? p.alias : zn);
            }
          }
        }

        const rawFirst = def.getField("TimeBeforeFirst") ??
          def.getField("TimeBeforeFirstHeal") ??
          def.getField("TimeBeforeWarpStart") ??
          def.getField("TimeBeforeSpawn") ??
          def.getField("SpawnStartTime") ??
          def.getField("InitialCooldown") ??
          def.getField("Cooldown");
        const isGen = Boolean(z.isGeneralActor);
        const defaultFirst = isGen ? 0.08 : (fromStreet ? 5.5 : 2.0);
        const tFirst = this._h3_rollValueRange(rawFirst, defaultFirst);
        const rawPhase = def.getField("Phase");
        if (typeof rawPhase === "string" && rawPhase === "Dying") {
          z._hasDyingPhaseActions = true;
        }
        const chainSet = new Set(def.classChain || []);
        compiledList.push({
          def,
          projDef,
          handler: handlerInst,
          cooldown: Math.max(isGen ? 0.02 : 0.2, tFirst),
          shotsInBarrage: 0,
          repeatsDone: 0,
        });

        if (chainSet.has("ZombieProjectileLaunchActionDefinition")) {
          z._h3LaunchAction = compiledList[compiledList.length - 1];
        } else if (chainSet.has("ZombieProjectileActionDefinition")) {
          z._h3ProjectileAction = compiledList[compiledList.length - 1];
        } else if (chainSet.has("ZombieDarkWizardZapActionDefinition")) {
          z._h3ZapAction = compiledList[compiledList.length - 1];
        } else if (chainSet.has("ZombiePushGridItemActionDefinition")) {
          z._h3PushAction = compiledList[compiledList.length - 1];
        }
      }
      z._h3Actions = compiledList;
    },

    _h3_initZombossStage(z, stageIdx) {
      if (!z || !Array.isArray(z.zombossStages) || !z.zombossStages.length) return;
      const clampedIdx = clamp(stageIdx, 0, z.zombossStages.length - 1);
      z.zombossStageIdx = clampedIdx;
      const stg = z.zombossStages[clampedIdx] || {};
      const stgHp = Math.max(500, Number(stg.HitPoints || stg.Hitpoints || z.maxHp || 5500));
      z.hp = stgHp;
      z.maxHp = stgHp;
      z.zombossIdleTime = Math.max(0.6, this._h3_rollValueRange(stg.IdleTime, 1.5));
      z.zombossStunTime = Math.max(1.5, Number(stg.StunTime || 4.0));
      z.zombossStunDamageScale = Math.max(1.0, Number(stg.StunDamageScale || 1.25));

      const stageActions = [];
      const rawActs = Array.isArray(stg.Actions) ? stg.Actions : [];
      for (let i = 0; i < rawActs.length; i++) {
        const def = this._h3_resolveActionDef(rawActs[i]);
        if (!def) continue;
        const projField = def.getField("Projectile") || def.getField("ProjectileTypeToSpawn");
        const projDef = projField ? this._h3_resolveProjectileDef(projField) : null;
        if (projDef) {
          const attPam = projDef.getField("AttachedPAM");
          const impPam = projDef.getField("ImpactPAM");
          const rImg = projDef.getField("RenderImage");
          if (attPam) this._getPam("popanim", attPam);
          if (impPam) this._getPam("popanim", impPam);
          if (rImg) this._getImg(`/api/asset/sprite/${rImg}.png`);
        }
        stageActions.push({
          def,
          projDef,
          cooldown: Math.max(0.6, z.zombossIdleTime + (i % 3) * 0.45),
          shotsInBarrage: 0,
          repeatsDone: 0,
        });
      }
      z._h3Actions = stageActions;

      const jamOrder = z.zombossStageJamOrder;
      if (Array.isArray(jamOrder) && jamOrder[clampedIdx] && typeof this._r4_applyMusicalJam === "function") {
        this._r4_applyMusicalJam(jamOrder[clampedIdx]);
      }
    },

    _h3_fireCompiledZombieProjectile(z, actState, targetEntity = null) {
      if (!z || !actState || !actState.projDef) return false;
      const def = actState.def;
      const projDef = actState.projDef;
      const so = def.getField("SpawnOffset") || { x: 0, y: 0, z: 0 };
      const soX = Array.isArray(so) ? Number(so[0] || 0) : Number(so.x ?? -20);
      const soZ = Array.isArray(so) ? Number(so[2] || 0) : Number(so.z ?? so.y ?? 40);
      const sx = z.x + soX * BOARD_TO_PX * ((z.hypnotized || z.walkingRight) ? -1 : 1);
      const sy = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - soZ * (CELL_H / 76.0);

      const dmgFlags = (projDef.getField("DamageFlags") || []).map((f) => String(f).toLowerCase());
      const dmgFlagSet = new Set(dmgFlags);
      const colFlags = (projDef.getField("CollisionFlags") || []).map((f) => String(f).toLowerCase());
      const defChain = new Set(def.classChain || []);
      const projChain = new Set(projDef.classChain || []);
      const isLob = defChain.has("ZombieProjectileLaunchActionDefinition")
        || projChain.has("LobbedProjectileProps")
        || dmgFlagSet.has("lobbed")
        || dmgFlagSet.has("catapult");

      const initVel = projDef.getField("InitialVelocity") || [];
      const vxBoard = this._h3_rollValueRange(initVel[0], -400);
      const vyBoardFlat = this._h3_rollValueRange(initVel[1], 0);
      // sub_c9daf8 @ 0xc9daf8: reads InitialAcceleration[0..2] (+0x90 -> +0x9c..+0xa4) alongside InitialVelocity (+0x78 -> +0x90)
      const initAcc = projDef.getField("InitialAcceleration") || [];
      const axBoard = this._h3_rollValueRange(initAcc[0], 0);
      const ayBoard = this._h3_rollValueRange(initAcc[1], 0);
      const baseDmg = Number(projDef.getField("BaseDamage") || 0);
      const splashDmg = Number(projDef.getField("SplashDamage") || 0);
      const healAmt = Number(projDef.getField("HealAmount") || 0);
      const attPam = String(projDef.getField("AttachedPAM") || "");
      const attOff = projDef.getField("AttachedPAMOffset") || null;
      if (attPam && typeof this._getPam === "function") this._getPam("popanim", attPam);
      const attClips = projDef.getField("AttachedPAMAnimationToPlay");
      const clipName = (Array.isArray(attClips) && attClips[0]) ? attClips[0] : "animation";
      const renderImg = String(projDef.getField("RenderImage") || "");
      if (renderImg && typeof this._getImg === "function") this._getImg(`/api/asset/sprite/${renderImg}.png`);
      const impactPam = String(projDef.getField("ImpactPAM") || "");
      if (impactPam && typeof this._getPam === "function") this._getPam("popanim", impactPam);
      const impClips = projDef.getField("ImpactPAMAnimationToPlay");
      const impactClips = Array.isArray(impClips) ? [...impClips] : [];
      const impactClip = impactClips.length > 0
        ? (impactClips[Math.floor(Math.random() * impactClips.length)] || "animation")
        : "animation";
      const rawInitScale = this._h3_rollValueRange(projDef.getField("InitialScale"), 1.0);
      const scaleVal = rawInitScale <= 0 ? 0 : Math.max(0.25, rawInitScale);
      const hasShadowVal = projDef.getField("HasShadow") !== false;
      const colRectSpec = projDef.getField("CollisionRect") || null;
      const spinVal = this._h3_rollValueRange(projDef.getField("InitialAngularVelocity"), 0);

      const condSpecs = [];
      for (const cItem of projDef.getField("Conditions") || []) {
        if (cItem && cItem.Condition && cItem.Condition !== "none") {
          condSpecs.push({
            cond: cItem.Condition,
            dur: this._h3_rollValueRange(cItem.Duration, 3.0),
          });
        }
      }
      const condApply = projDef.getField("ConditionToApply");
      if (condApply && condApply !== "none") {
        condSpecs.push({ cond: condApply, dur: 10.0 });
      }

      const targetType = String(def.getField("TargetType") || "").toLowerCase();
      if (targetType === "friendlyzombies" && targetEntity && typeof targetEntity.hp === "number" && Array.isArray(targetEntity.classChain)) {
        if (healAmt > 0 && targetEntity.hp < targetEntity.maxHp) {
          const nextFriendHp = targetEntity.hp + healAmt;
          targetEntity.hp = Math.min(targetEntity.maxHp, nextFriendHp);
        }
        for (let ci = 0; ci < condSpecs.length; ci++) {
          this._applyZombieCondition(targetEntity, condSpecs[ci].cond, condSpecs[ci].dur);
        }
        if (impactPam) {
          this.splats.push({ pam: impactPam, clip: impactClip, x: targetEntity.x, y: LAWN_Y + (targetEntity.row + ZOMBIE_CELL_Y) * CELL_H - 28, scale: scaleVal, elapsed: 0, dur: 0.75 });
        }
        return true;
      }

      let ex = sx + vxBoard * BOARD_TO_PX;
      let ey = sy;
      let dstRow = z.row;
      let dstCol = null;
      if (targetEntity) {
        if (typeof targetEntity.col === "number") {
          dstCol = targetEntity.col;
          ex = LAWN_X + (targetEntity.col + 0.5) * CELL_W;
          ey = LAWN_Y + (targetEntity.row + PLANT_CELL_Y) * CELL_H - 12;
          dstRow = targetEntity.row;
        } else if (typeof targetEntity.x === "number") {
          ex = targetEntity.x;
          ey = LAWN_Y + ((targetEntity.row ?? z.row) + ZOMBIE_CELL_Y) * CELL_H - 24;
          dstRow = targetEntity.row ?? z.row;
        }
      }
      const colFlagSet = new Set(colFlags);
      const targetsOnlyPlantsZeroVx = !isLob && vxBoard === 0 && (colFlagSet.has("normal_plants") || colFlagSet.has("plants")) && baseDmg > 0;
      if (targetsOnlyPlantsZeroVx && Array.isArray(this.plants)) {
        const cellCol = clamp(Math.floor((sx - LAWN_X) / CELL_W), 0, COLS - 1);
        for (let pi = this.plants.length - 1; pi >= 0; pi--) {
          const tp = this.plants[pi];
          if (tp && tp.col === cellCol && tp.row === dstRow && !tp.isPad) {
            this._damagePlantFromEat(z, tp, baseDmg);
          }
        }
        return true;
      }

      const targetsGroundZombiesOnly = (colFlagSet.has("ground_zombies") || colFlagSet.has("off_ground_zombies") || colFlagSet.has("flying_zombies") || colFlagSet.has("all_zombies"))
        && !colFlagSet.has("plants")
        && !colFlagSet.has("normal_plants")
        && !colFlagSet.has("low_plants")
        && !colFlagSet.has("tall_plants");
      if (targetsGroundZombiesOnly && vxBoard === 0 && Array.isArray(this.zombies)) {
        const hitRadPx = Math.max(40, CELL_W * 0.85);
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const oz = this.zombies[zi];
          if (!oz || oz === z || oz.hp <= 0) continue;
          if (oz.row === dstRow && Math.abs(oz.x - sx) <= hitRadPx) {
            for (let ci = 0; ci < condSpecs.length; ci++) {
              this._applyZombieCondition(oz, condSpecs[ci].cond, condSpecs[ci].dur);
            }
            if (oz.hp > 0 && baseDmg > 0) {
              const prevInv = oz.invincible;
              if (dmgFlagSet.has("removed_from_board")) oz.invincible = false;
              this._damageZombie(oz, baseDmg, true, [], false, { damageFlags: dmgFlags, condSpecs });
              if (oz.hp > 0) oz.invincible = prevInv;
            }
          }
        }
        return true;
      }

      const projSfx = String(def.getField("ProjectileSound") || "");
      if (projSfx && typeof this._playSfx === "function") {
        this._playSfx(projSfx, (z.x - LAWN_X) / CELL_W);
      }
      const flightTime = Math.max(0.35, this._h3_rollValueRange(def.getField("TimeUntilHit"), 1.35));
      // sub_1488b28 (0x1488b28) -> sub_ca2d50 (0xca2d50): ApexHeight (e.g. 250 BU with TimeUntilHit=1.5s, z0=50 BU)
      // solves az = -s0 / (0.5*T - 0.125*T^2), producing chord-relative peak 0.125*|az|*T^2 (~150 BU) scaled vertically by CELL_H / 76.0
      const rawApexBu = this._h3_rollValueRange(def.getField("ApexHeight"), 90);
      const lobDenomT = 0.5 * flightTime - 0.125 * flightTime * flightTime;
      const chordPeakBu = lobDenomT > 0.08
        ? Math.min(rawApexBu, Math.max(42, 0.125 * (Math.max(40, rawApexBu - soZ * 0.2) / lobDenomT) * flightTime * flightTime))
        : Math.max(42, rawApexBu * 0.6);
      const apexPx = Math.max(48, chordPeakBu * (CELL_H / 76.0));
      const lifeSec = Number(projDef.getField("Lifetime") || 0);
      const isLeftAuthoredEnemyPam = attPam === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE" || attPam === "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE";
      const parsedPamAnchor = (attOff && Number.isFinite(Number(attOff.x)) && Number.isFinite(Number(attOff.y)))
        ? [-Number(attOff.x), -Number(attOff.y)]
        : null;
      const startRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;

      const isOctoSquidLob = Boolean(isLob && (dmgFlagSet.has("squidify") || String(projDef.getField("ClassName") || "") === "SquidProjectile"));
      const bpxYSq = CELL_H / 76.0;
      const startBoardXSq = 200.0 + ((sx - LAWN_X) / BOARD_TO_PX);
      const endBoardXSq = 200.0 + ((ex - LAWN_X) / BOARD_TO_PX);
      const startBoardYSq = 160.0 + (startRowVal + ZOMBIE_CELL_Y) * 76.0;
      const endBoardYSq = 160.0 + (dstRow + PLANT_CELL_Y) * 76.0;
      // sub_ca2d50 (0xca2d50): exact 3D board-space parabola with startZ = soZ (~50 BU), ApexHeight (250 BU -> chord peak ~125 BU), TimeUntilHit (1.5s)
      const startZBuSq = Math.max(0.0, soZ);
      const s0BuSq = Math.min(rawApexBu, Math.max(60.0, rawApexBu - startZBuSq));
      const denomTSq = Math.max(0.08, flightTime * 0.5 - flightTime * flightTime * 0.125);
      const azBuSq = (-s0BuSq) / denomTSq;
      const vz0BuSq = ((0.0 - startZBuSq) / flightTime) - 0.5 * azBuSq * flightTime;
      const spawnedEnemyProj = {
        impactSound: String(projDef.getField("ImpactSoundEvent") || ""),
        projAlias: projDef.alias || "",
        projClassName: String(projDef.getField("ClassName") || ""),
        projObjClass: String(projDef.objclass || ""),
        impactClips,
        _hasExplicitCFlags: true,
        _true3DLob: isOctoSquidLob,
        boardX: startBoardXSq,
        boardY: startBoardYSq,
        boardZ: startZBuSq,
        vxBoard: isOctoSquidLob ? ((endBoardXSq - startBoardXSq) / flightTime) : 0,
        vyBoard: isOctoSquidLob ? ((endBoardYSq - startBoardYSq) / flightTime) : 0,
        vzBoard: isOctoSquidLob ? vz0BuSq : 0,
        azBoard: isOctoSquidLob ? azBuSq : 0,
        x: sx,
        startX: sx,
        y: isOctoSquidLob ? (LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H) : sy,
        startY: isOctoSquidLob ? (LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H) : sy,
        startRow: startRowVal,
        visualRow: startRowVal,
        targetRow: dstRow,
        targetCol: dstCol,
        groundY: LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H,
        zHeight: isOctoSquidLob ? (startZBuSq * bpxYSq) : 0,
        zHeightPx: isOctoSquidLob ? (startZBuSq * bpxYSq) : 0,
        dzDt: isOctoSquidLob ? (vz0BuSq * bpxYSq) : 0,
        lobEndX: ex,
        lobEndY: ey,
        flightTime: isLob ? flightTime : 0,
        peakH: isLob ? apexPx : 0,
        row: dstRow,
        // sub_c9daf8 @ 0xc9daf8, sub_ca1e14 @ 0xca1e14 & Projectile::vfunc_37 @ 0xca1f18: world-space InitialVelocity & InitialAcceleration
        vx: isLob ? ((ex - sx) / flightTime) : (vxBoard * BOARD_TO_PX),
        vy: isLob ? ((ey - sy) / flightTime) : (vyBoardFlat * (CELL_H / 76.0)),
        ax: isLob ? 0 : (axBoard * BOARD_TO_PX),
        ay: isLob ? 0 : (ayBoard * (CELL_H / 76.0)),
        hasShadow: hasShadowVal,
        invisibleProj: scaleVal <= 0,
        collisionRect: colRectSpec,
        authoredLeft: isLeftAuthoredEnemyPam,
        pamAnchor: parsedPamAnchor,
        pamAnchorInPamUnits: false,
        dmg: baseDmg,
        splash: splashDmg,
        bounces: 0,
        pierce: !projDef.getField("DiesOnImpact"),
        lob: isLob,
        enemyShot: targetsGroundZombiesOnly ? false : !z.hypnotized,
        friendlyFireZombies: !z.hypnotized && targetsGroundZombiesOnly,
        maxLifetime: lifeSec > 0 ? lifeSec : 0,
        octoSquid: dmgFlagSet.has("squidify"),
        snowball: dmgFlagSet.has("frost_whole_stage") || dmgFlagSet.has("heals_iceblocks"),
        healAmount: healAmt,
        damageFlags: dmgFlags,
        collisionFlags: colFlags,
        noPeaFallback: true,
        conds: condSpecs.map((cs) => cs.cond),
        condSpecs,
        pamId: attPam,
        clipName,
        renderImg,
        impactPam,
        impactClip,
        scale: scaleVal,
        age: 0,
        rot: 0,
        spin: spinVal,
        hitSet: new Set(),
      };
      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(spawnedEnemyProj, "Projectile", this);
      }
      this.projectiles.push(spawnedEnemyProj);
      return true;
    },

    _r4_executeDropProps(z, dropDef) {
      if (!z || !dropDef) return false;
      const collectables = dropDef.getField("Collectables") || [];
      const zSpawns = dropDef.getField("Zombies") || [];
      const baseRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const baseY = LAWN_Y + (baseRow + 0.5) * CELL_H;
      let spawnedAny = false;

      if (Array.isArray(collectables)) {
        for (let i = 0; i < collectables.length; i++) {
          const entry = collectables[i];
          const cType = typeof entry === "string"
            ? entry
            : (entry && (entry.Type || entry.CollectableType || entry.TypeName || ""));
          const cnt = Math.max(1, Number((entry && (entry.Count ?? entry.Amount)) || 1));
          if (cType && typeof this._spawnLawnCoin === "function") {
            for (let k = 0; k < cnt; k++) {
              this._spawnLawnCoin(z.x + (k - (cnt - 1) * 0.5) * 18, baseY, 10, k * 0.06, cType);
              spawnedAny = true;
            }
          }
        }
      }

      if (Array.isArray(zSpawns)) {
        for (let i = 0; i < zSpawns.length; i++) {
          const entry = zSpawns[i];
          const isObjEntry = this._h3_isPlainRecord(entry);
          const rawZ = typeof entry === "string"
            ? entry
            : (isObjEntry ? (entry.Type || entry.ZombieTypeName || entry.TypeName || entry.id || "") : "");
          const parsed = this._h3_parseRtid(rawZ);
          const alias = parsed ? parsed.alias : String(rawZ || "");
          const cnt = Math.max(1, Number((isObjEntry && (entry.Count ?? entry.count)) || 1));
          if (!alias) continue;
          const idx = this._h3_ensureZombieEngineIndex();
          const canResolve = this.zombieMap.has(alias.toLowerCase()) ||
            idx.localObjectsByAlias.has(alias.toLowerCase()) ||
            idx.localZombiesByType.has(alias.toLowerCase());
          if (!canResolve) continue;
          const spawnDx = isObjEntry && typeof entry.SpawnGridXDelta === "number" ? entry.SpawnGridXDelta : 0;
          const spawnDy = isObjEntry && typeof entry.SpawnGridYDelta === "number" ? entry.SpawnGridYDelta : 0;
          const tossDx = isObjEntry && typeof entry.TossGridXDelta === "number" ? entry.TossGridXDelta : 0;
          const tossDy = isObjEntry && typeof entry.TossGridYDelta === "number" ? entry.TossGridYDelta : 0;
          const tossDur = isObjEntry && typeof entry.TossDuration === "number" ? entry.TossDuration : 0;
          const tossApex = isObjEntry && typeof entry.TossApexHeight === "number" ? entry.TossApexHeight : 0;
          const wantHypno = Boolean((isObjEntry && entry.Hypnotized === true) || z.hypnotized);

          for (let k = 0; k < cnt; k++) {
            const dstRow = clamp(baseRow + Math.round(spawnDy + tossDy), 0, ROWS - 1);
            const rawStartX = z.x + spawnDx * CELL_W - (spawnDx === 0 && cnt > 1 ? k * 14 : 0);
            const sx = clamp(rawStartX, LAWN_X + 12, LAWN_X + COLS * CELL_W + 32);
            let overrides = null;
            if (tossDur > 0 && (tossDx !== 0 || tossApex > 0)) {
              const ex = clamp(sx + tossDx * CELL_W, LAWN_X + 16, LAWN_X + (COLS - 0.35) * CELL_W);
              overrides = {
                launchArc: {
                  startX: sx,
                  endX: ex,
                  apexPx: Math.max(16, tossApex * BOARD_TO_PX),
                  elapsed: 0,
                  dur: Math.max(0.1, tossDur),
                },
              };
            }
            const sz = this.spawnZombie(alias, dstRow, sx, false, overrides);
            if (sz) {
              if (z.isBoss && sz.isBoss && z.bossDisplayName && String(sz.bossDisplayName || "").toLowerCase() === String(sz.id || "").toLowerCase()) {
                sz.bossDisplayName = z.bossDisplayName;
              }
              if (wantHypno) {
                sz.hypnotized = true;
                sz.walkingRight = true;
                sz.canTriggerWin = false;
              }
              spawnedAny = true;
            }
          }
        }
      }
      return spawnedAny;
    },

    _r4_executeSingleActionState(z, actState) {
      if (!z || !actState || !actState.def) return false;
      // ZombieActionHandler::vfunc_16 @ 0x1493a40 (startAction)
      if (actState.handler && typeof actState.handler.startAction === "function") {
        actState.handler.startAction(this, z, actState);
      }
      const def = actState.def;
      const oc = def.objclass;
      const idx = this._h3_ensureZombieEngineIndex();
      const sfxStart = def.getField("SoundOnStart") || def.getField("SoundOnActivate") || def.getField("ProjectileSound") || def.getField("DropAudioEvent");
      if (sfxStart) this._playSfx(sfxStart);

      const invField = def.getField("Invulnerable");
      const actInvuln = invField === true || invField === "true";
      if (actInvuln) {
        z.invincible = true;
      } else if (!z._baseZeroHpEntity && !z.isUnderDancerPiano) {
        z.invincible = false;
      }

      const advancePhase = () => {
        // ZombieActionHandler::vfunc_18 @ 0xa72710 (finishAction)
        if (actState.handler && typeof actState.handler.finishAction === "function") {
          actState.handler.finishAction(this, z, actState);
        }
        const nextPhase = def.getField("PhaseAfter");
        if (typeof nextPhase === "number" && Number.isFinite(nextPhase)) {
          z.generalPhase = nextPhase;
          z.actionPhase = String(nextPhase);
        } else if (typeof nextPhase === "string" && nextPhase !== "" && nextPhase.toLowerCase() !== "none") {
          z.actionPhase = nextPhase;
          const pNum = Number(nextPhase);
          if (Number.isFinite(pNum)) z.generalPhase = pNum;
          if (nextPhase === "Destroy") {
            z.invincible = false;
            z.hp = 0;
            z._vaporizeImmediate = true;
            z._destroyedByActionPhase = true;
            const selfIdx = this.zombies.indexOf(z);
            if (selfIdx !== -1) this.zombies.splice(selfIdx, 1);
          }
        }
      };

      const startSfx = String(def.getField("SoundOnStart") || def.getField("SoundOnActivate") || "");
      if (startSfx && typeof this._playSfx === "function") {
        this._playSfx(startSfx, (z.x - LAWN_X) / CELL_W);
      }

      if (oc === "ZombieDropZombiesOnBoardActionDefinition" || oc === "ZombossSpawnActionDefinition" || oc === "ZombossSummonActionDefinition" || oc === "ZombossDropZombieActionDefinition") {
        if (oc === "ZombieDropZombiesOnBoardActionDefinition") {
          // ZombieDropZombiesOnBoardActionDefinition::vfunc_13 @ 0x148994c, vfunc_15 @ 0x148977c; ZombieDropZombiesOnBoardActionHandler::vfunc_16 @ 0x148a0c0
          // libSnowie overrides: sub_abb580 -> libSnowie sub_8799c @ 0x8799c; sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04
          globalThis.__pvz2PromoteActionDef?.(def);
          def.preloadReferencedResources?.(this);
        }
        const dropSfx = String(def.getField("DropAudioEvent") || "");
        if (dropSfx && typeof this._playSfx === "function") {
          this._playSfx(dropSfx, (z.x - LAWN_X) / CELL_W);
        }
        const names = def.getField("ZombieNames") || def.getField("SpawnZombieTypes") || [];
        const rawMin = def.getField("MinSpawn");
        const minS = rawMin !== undefined ? Math.max(0, Number(rawMin)) : (Array.isArray(names) && names.length ? 1 : 0);
        const rawMax = def.getField("MaxSpawn");
        const maxS = rawMax !== undefined ? Math.max(minS, Number(rawMax)) : minS;
        const count = minS + Math.floor(Math.random() * (maxS - minS + 1));
        if (Array.isArray(names) && names.length && count > 0) {
          const region = def.getField("ValidSpawningRegion");
          const rawCS = Number(def.getField("ColumnStart") ?? 5);
          const rawCE = Number(def.getField("ColumnEnd") ?? 8);
          const colA = Math.min(rawCS, rawCE);
          const colB = Math.max(rawCS, rawCE);
          const cLo = region && typeof region.mX === "number"
            ? clamp(region.mX, 0, COLS - 1)
            : clamp((colA > 0 ? colA - 1 : 0), 0, COLS - 1);
          const regMax = region && typeof region.mWidth === "number"
            ? (cLo + Math.max(0, region.mWidth - 1))
            : (colB > 0 ? colB - 1 : COLS - 1);
          const cHi = clamp(regMax, cLo, COLS - 1);
          const rawFall = Number(def.getField("ZombieFallTime") ?? 0.9);
          const fallT = rawFall > 0 ? Math.max(0.15, rawFall) : 0;
          const rise = !!def.getField("RiseFromGround") || oc === "ZombossSummonActionDefinition";
          const centerInst = !!def.getField("CenterOnInstigator");
          const weights = def.getField("ZombieWeights");
          for (let k = 0; k < count; k++) {
            let rawZ = names[Math.floor(Math.random() * names.length)];
            if (Array.isArray(weights) && weights.length === names.length) {
              const totW = weights.reduce((s, w) => s + Math.max(0, Number(w || 0)), 0);
              if (totW > 0) {
                let roll = Math.random() * totW;
                for (let wi = 0; wi < names.length; wi++) {
                  roll -= Math.max(0, Number(weights[wi] || 0));
                  if (roll <= 0) { rawZ = names[wi]; break; }
                }
              }
            }
            const parsed = this._h3_parseRtid(rawZ);
            const spawnAlias = parsed ? parsed.alias : String(rawZ || "");
            if (!spawnAlias) continue;
            const col = centerInst
              ? clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1)
              : (cLo + Math.floor(Math.random() * (cHi - cLo + 1)));
            const spawnRow = centerInst ? clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) : -1;
            const spawnX = centerInst ? z.x : (LAWN_X + (col + 0.5) * CELL_W);
            const sz = this.spawnZombie(spawnAlias, spawnRow, spawnX, false, centerInst ? { instigatorRef: z, colBounds: [cLo, cHi] } : null);
            if (sz) {
              if (rise) sz.riseTimer = 0.75;
              else if (fallT > 0) {
                sz.airDropDur = fallT;
                sz.airDropTimer = fallT;
              }
            }
          }
        }
        advancePhase();
        actState.cooldown = Math.max(1.2, this._h3_rollValueRange(def.getField("SpawnCooldownTime") ?? def.getField("TimeBeforeSpawn"), z.isGeneralActor ? 2.5 : 8.5));
        return true;
      }

      if (oc === "ZombieDropActionDefinition") {
        // ZombieDropActionDefinition::vfunc_13 @ 0xa7137c, vfunc_15 @ 0xa7115c; ZombieDropActionHandler::vfunc_16 @ 0xa71ac8
        // libSnowie sub_81b04 (0x81b04), sub_9d8e8 (0x9d8e8), sub_87458 (0x87458)
        const promotedDef = typeof globalThis.__pvz2PromoteActionDef === "function" ? globalThis.__pvz2PromoteActionDef(def) : def;
        if (promotedDef && typeof promotedDef.preloadReferencedResources === "function") {
          promotedDef.preloadReferencedResources(this);
        }
        const awardRaw = def.getField("AwardDrop");
        const dropDef = awardRaw ? this._h3_resolveActionDef(awardRaw) : null;
        if (dropDef) {
          this._r4_executeDropProps(z, dropDef);
        }
        const fxPam = def.getField("EffectPam");
        if (fxPam) {
          this._getPam("popanim", fxPam);
          this.splats.push({
            pam: fxPam,
            clip: def.getField("EffectAnim") || "animation",
            x: z.x + Number(def.getField("EffectOffsetX") || 0) * BOARD_TO_PX,
            y: LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H + Number(def.getField("EffectOffsetY") || 0) * BOARD_TO_PX,
            scale: 1.0,
            elapsed: 0,
            dur: 0.9,
          });
        }
        advancePhase();
        if (actInvuln && !z._baseZeroHpEntity && !z.isUnderDancerPiano) {
          z.invincible = false;
        }
        actState.cooldown = 8.0;
        return true;
      }

      if (oc === "ZombieDropProps") {
        this._r4_executeDropProps(z, def);
        actState.cooldown = 9.0;
        return true;
      }

      if (oc === "ZombieSpawnActionDefinition") {
        const rawZ = def.getField("SpawnZombieType");
        const weights = def.getField("ZombieSpawnWeights");
        let spawnAlias = "";
        let spawnCount = 1;
        if (rawZ) {
          const parsed = this._h3_parseRtid(rawZ);
          spawnAlias = parsed ? parsed.alias : String(rawZ || "");
          if (Array.isArray(weights) && weights.length && weights.some((w) => w && typeof w.Count === "number")) {
            const totCW = weights.reduce((acc, w) => acc + Math.max(0, Number((w && w.Weight) ?? 1)), 0);
            let rollCW = Math.random() * Math.max(0.01, totCW);
            for (let wi = 0; wi < weights.length; wi++) {
              rollCW -= Math.max(0, Number((weights[wi] && weights[wi].Weight) ?? 1));
              if (rollCW <= 0) {
                spawnCount = Math.max(1, Number(weights[wi].Count || 1));
                break;
              }
            }
          }
        } else if (Array.isArray(weights) && weights.length) {
          const firstW = weights[Math.floor(Math.random() * weights.length)];
          const rawEntry = firstW && (firstW.ZombieTypeName || firstW.TypeName || firstW.Type || "");
          const p = this._h3_parseRtid(rawEntry);
          spawnAlias = p ? p.alias : String(rawEntry || "");
        }
        const isDoveAction = Boolean(def.getField("IsADove"));
        const zPropsSp = (z.obb && z.obb.props && z.obb.props.objdata) || {};
        const nextSpawnCd = isDoveAction && Number(zPropsSp.TimeBetweenDoveSpawn) > 0
          ? Number(zPropsSp.TimeBetweenDoveSpawn)
          : Math.max(2.5, this._h3_rollValueRange(def.getField("TimeBetween") ?? def.getField("Cooldown"), 6.5));
        const startAnim = String(def.getField("SpawnStartAnimation") || "");
        const doneAnim = String(def.getField("SpawnDoneAnimation") || "");
        const rigS = window.SolsticeAnimRig;
        const zpamS = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
        const so = def.getField("SpawnOffset") || { x: -20, y: 0 };
        if (isDoveAction && spawnAlias && zpamS && rigS && rigS.hasClip && rigS.hasClip(zpamS, "dove_release")) {
          const exclDove = def.getField("PlantTargetExcludeList") || null;
          const hasStealable = this.plants.some((p) => p && p.hp > 0 && !p.isPad && !p.endangered && !p.invulnerable && !p.isMint && !p.parrotBy && !(p._parrotGrabbingBy && p._parrotGrabbingBy.hp > 0 && this.zombies.includes(p._parrotGrabbingBy)) && !(Array.isArray(exclDove) && exclDove.includes(String(p.id || "").toLowerCase())));
          if (!hasStealable) {
            actState.cooldown = 1.5;
            return false;
          }
          const mStartDur = rigS.hasClip(zpamS, "magic_start") ? rigS.getClipDuration(zpamS, "magic_start", 34.0 / 30.0) : 0;
          const dRelDur = rigS.getClipDuration(zpamS, "dove_release", 95.0 / 30.0);
          const dEvt = rigS.getClipEventTime ? rigS.getClipEventTime(zpamS, "dove_release", ["use_action"], 60.0 / 30.0) : 2.0;
          z.eating = false;
          z._gsActive = false;
          z.smashClip = mStartDur > 0 ? "magic_start" : "dove_release";
          z.smashClipOffset = 0;
          z.smashElapsed = 0;
          z.smashTimer = mStartDur + dRelDur;
          z._pendingWindupAction = mStartDur > 0
            ? {
                kind: "magician_dove_intro",
                fireSec: mStartDur,
                fired: false,
                nextClip: "dove_release",
                releaseFireSec: mStartDur + (dEvt > 0.05 ? dEvt : 2.0),
                spawnAlias,
                spawnCount,
                spawnOffX: Number(so.x ?? -55),
                spawnOffY: Number(so.y ?? -10),
              }
            : {
                kind: "magician_dove_release",
                fireSec: dEvt > 0.05 ? dEvt : 2.0,
                fired: false,
                spawnAlias,
                spawnCount,
                spawnOffX: Number(so.x ?? -55),
                spawnOffY: Number(so.y ?? -10),
              };
          advancePhase();
          actState.cooldown = nextSpawnCd;
          return true;
        }
        const hasBothStartAndDone = Boolean(
          startAnim && doneAnim && startAnim !== doneAnim &&
          rigS && zpamS && rigS.hasClip && rigS.hasClip(zpamS, startAnim) && rigS.hasClip(zpamS, doneAnim)
        );
        if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2PromoteActionDef === "function") {
          globalThis.__pvz2PromoteActionDef(def);
        }
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        if (typeof def.registerActionSymbols === "function" && !def.registerActionSymbols(z)) {
          actState.cooldown = 1.0;
          return false;
        }
        const spawnHandler = typeof def.createActionHandler === "function" ? def.createActionHandler(z) : null;
        if (spawnHandler && typeof spawnHandler.startAction === "function") {
          spawnHandler.startAction();
        }
        if (hasBothStartAndDone) {
          // ZOMBIEACTIONS.json ZombieRaRefund: SpawnStartAnimation ("throw_start", 34f, 19:spawn_projectile) -> SpawnDoneAnimation ("throw_end", 24f)
          // ZombieSpawnActionHandler::vfunc_13 @ 0x1492f14 only spawns SpawnZombieType on "use_action"
          const startDur = rigS.getClipDuration(zpamS, startAnim, 34.0 / 30.0);
          const doneDur = rigS.getClipDuration(zpamS, doneAnim, 24.0 / 30.0);
          const useEvtSec = (rigS.getClipEventTime) ? rigS.getClipEventTime(zpamS, startAnim, ["use_action"], -1) : -1;
          const hasUseAction = useEvtSec >= 0;
          const rawEvtSec = hasUseAction
            ? useEvtSec
            : ((rigS.getClipEventTime) ? rigS.getClipEventTime(zpamS, startAnim, ["spawn_projectile"], 19.0 / 30.0) : (19.0 / 30.0));
          const spawnAtSec = clamp(rawEvtSec > 0.04 ? rawEvtSec : (19.0 / 30.0), 0.05, Math.max(0.08, startDur - 0.04));
          z.eating = false;
          z._gsActive = false;
          z.smashClip = startAnim;
          z.smashClipOffset = 0;
          z.smashTimer = startDur + doneDur;
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "zombie_spawn_chain_done",
            fireSec: spawnAtSec,
            fired: false,
            doneStartSec: startDur,
            doneClip: doneAnim,
            spawnAlias: "",
            spawnCount: 0,
            spawnOffX: Number(so.x ?? -20),
            isDoveAction,
          };
          if (spawnHandler) {
            z._b06SpawnRunner = {
              handler: spawnHandler,
              elapsed: 0,
              evtSec: spawnAtSec,
              evtName: hasUseAction ? "use_action" : "spawn_projectile",
              evtFired: false,
              totalDur: startDur + doneDur,
            };
          }
        } else {
          let pickAnim = "";
          let sDur = 0;
          if (startAnim || doneAnim) {
            // ZombieCarnieMagician::vfunc_124 (0xbf7e5c): resolve PAM action_start / action_end when SpawnStartAnimation is absent
            pickAnim = (rigS && zpamS && rigS.firstExistingClip && rigS.firstExistingClip(zpamS, [startAnim, doneAnim, "action_start", "action_end", "power"].filter(Boolean))) || startAnim || doneAnim;
            sDur = (rigS && zpamS && rigS.getClipDuration) ? rigS.getClipDuration(zpamS, pickAnim, 0.85) : 0.85;
            z.eating = false;
            z._gsActive = false;
            z.smashClip = pickAnim;
            z.smashClipOffset = 0;
            z.smashTimer = Math.max(0.45, sDur);
            z.smashElapsed = 0;
          }
          const useEvtSec = (pickAnim && rigS && zpamS && rigS.getClipEventTime)
            ? rigS.getClipEventTime(zpamS, pickAnim, ["use_action"], -1)
            : -1;
          if (spawnHandler) {
            if (useEvtSec >= 0 || (isDoveAction && spawnAlias)) {
              const totDur = Math.max(0.45, sDur);
              z._b06SpawnRunner = {
                handler: spawnHandler,
                elapsed: 0,
                evtSec: useEvtSec >= 0 ? useEvtSec : Math.min(0.35, 0.5 * totDur),
                evtName: "use_action",
                evtFired: false,
                totalDur: totDur,
              };
            } else {
              if (!pickAnim && spawnAlias) spawnHandler.onActionAnimEvent("use_action");
              else spawnHandler.onActionAnimEvent("");
              spawnHandler.endAction();
            }
          } else if (spawnAlias) {
            const dx = Number(so.x ?? -20) * BOARD_TO_PX;
            for (let di = 0; di < spawnCount; di++) {
              const sz = this.spawnZombie(spawnAlias, z.row, clamp(z.x + dx - di * 10, LAWN_X + 20, LAWN_X + COLS * CELL_W + 24), false);
              if (sz && isDoveAction) sz.flying = true;
            }
          }
        }
        advancePhase();
        actState.cooldown = nextSpawnCd;
        return true;
      }

      if (oc === "ZombieRomanHealerHealActionDefinition") {
        // ZombieRomanHealer::vfunc_169 (0xbd80e0), ZombieRomanHealer::vfunc_124 (0xbd9d78), ZombieRomanHealer::vfunc_52 (0xbda568), sub_bd8804 & sub_bda06c
        const nowT = Number(this.time || 0);
        if (!z._healerPropsInitialized) {
          if (typeof z.setupFromProps === "function") {
            z.setupFromProps(this, def);
          } else {
            z._healerTimers = {
              hp: nowT + this._h3_rollValueRange(def.getField("TimeBeforeFirstHeal"), 2.0),
              hypno: nowT + this._h3_rollValueRange(def.getField("TimeBeforeFirstHypnoHeal"), 2.0),
              poison: nowT + this._h3_rollValueRange(def.getField("TimeBeforeFirstPoisonHeal"), 2.5),
            };
            z._healerPropsInitialized = true;
          }
        }
        if (typeof z.onConditionApplied === "function") {
          if ((z.poisonTimer || 0) > 0 || z.poisoned) z.onConditionApplied(45, this);
          if ((z.contagiousPoisonTimer || 0) > 0) z.onConditionApplied(47, this);
          if ((z.chillTimer || 0) > (z._healerPrevChillT || 0)) z.onConditionApplied(1, this);
          z._healerPrevChillT = Number(z.chillTimer || 0);
        }
        if (z.eating) {
          if (typeof z.updateStateEat === "function") z.updateStateEat(this);
          return false;
        }
        if (typeof z.updateStateWalk === "function" && !z.updateStateWalk(this, def)) {
          return false;
        }
        if (Number(z._healerTimers?.hp ?? 0) >= 999999 && Number(z._healerTimers?.hypno ?? 0) >= 999999 && Number(z._healerTimers?.poison ?? 0) >= 999999) {
          return false;
        }
        const unhealSpec = def.getField("UnhealableZombies");
        const eligibleAllies = this.zombies.filter((ally) => {
          if (typeof z.canAffectSpecialTargetZombie === "function") {
            if (!z.canAffectSpecialTargetZombie(ally, this)) return false;
          } else {
            if (!ally || ally === z || ally.hp <= 0 || ally.bleedingOut || ally.mowedDown) return false;
            if (ally.isGeneralActor || ally.isZombossMech || ally.isGumObstacle || ally.isStatueObstacle || ally.x > z.x) return false;
          }
          if (unhealSpec && !this._h3_checkStringRestrictionSet(unhealSpec, ally.id, ally.classChain)) return false;
          return true;
        });
        if (eligibleAllies.length > 1 && typeof z.cppCompareHealTargets === "function") {
          eligibleAllies.sort((a, b) => z.cppCompareHealTargets(a, b, this));
        }
        let castMode = "";
        let modeTargets = [];
        if (nowT >= z._healerTimers.hypno) {
          const hypCands = eligibleAllies.filter((a) => a !== z && a.hypnotized);
          if (hypCands.length) {
            castMode = "hypno";
            modeTargets = hypCands;
            z._healerTimers.hypno = nowT + this._h3_rollValueRange(def.getField("TimeBetweenHypnoHeal"), 6.0);
          } else {
            z._healerTimers.hypno = nowT + this._h3_rollValueRange(def.getField("TimeBeforeHypnoHealRecheck"), 1.0);
          }
        }
        if (!castMode && nowT >= z._healerTimers.poison) {
          const psnCands = eligibleAllies.filter((a) => !a.hypnotized && ((a.poisonTimer || 0) > 0 || (a.chillTimer || 0) > 0 || (a.stunTimer || 0) > 0 || (a.stallTimer || 0) > 0));
          if (psnCands.length) {
            castMode = "poison";
            modeTargets = psnCands;
            z._healerTimers.poison = nowT + this._h3_rollValueRange(def.getField("TimeBetweenPoisonHeal"), 8.0);
          } else {
            z._healerTimers.poison = nowT + this._h3_rollValueRange(def.getField("TimeBeforePoisonHealRecheck"), 1.0);
          }
        }
        if (!castMode && nowT >= z._healerTimers.hp) {
          const hpCands = eligibleAllies.filter((a) => !a.hypnotized && a.hp < a.maxHp);
          if (hpCands.length) {
            castMode = "hp";
            modeTargets = hpCands;
            z._healerTimers.hp = nowT + this._h3_rollValueRange(def.getField("TimeBetweenHeal"), 5.5);
          } else {
            z._healerTimers.hp = nowT + this._h3_rollValueRange(def.getField("TimeBeforeHealRecheck"), 1.0);
          }
        }
        const nextWake = Math.min(z._healerTimers.hp, z._healerTimers.hypno, z._healerTimers.poison);
        actState.cooldown = Math.max(0.35, nextWake - nowT);
        if (!castMode || !modeTargets.length) return false;
        const hPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
        const hRig = window.SolsticeAnimRig;
        const upDur = (hRig && hPam && hRig.hasClip && hRig.hasClip(hPam, "power_up")) ? hRig.getClipDuration(hPam, "power_up", 34.0 / 30.0) : 0.45;
        const loopDur = (hRig && hPam && hRig.hasClip && hRig.hasClip(hPam, "power")) ? hRig.getClipDuration(hPam, "power", 28.0 / 30.0) : 0.65;
        const downDur = (hRig && hPam && hRig.hasClip && hRig.hasClip(hPam, "power_down")) ? hRig.getClipDuration(hPam, "power_down", 23.0 / 30.0) : 0.45;
        const auraPam = def.getField("HealingAuraPopAnim") || "POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT";
        const beamPam = def.getField("ProjectilePopAnim") || "POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_BEAM";
        if (auraPam) this._getPam("popanim", auraPam);
        if (beamPam) this._getPam("popanim", beamPam);
        z.eating = false;
        z._gsActive = false;
        z.smashClip = "power_up";
        z.smashClipOffset = 0;
        z.smashElapsed = 0;
        z.smashTimer = upDur + loopDur + downDur;
        if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2PromoteActionDef === "function") {
          globalThis.__pvz2PromoteActionDef(def);
        }
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        const healHandler = typeof def.createActionHandler === "function" ? def.createActionHandler(z) : null;
        if (healHandler && typeof healHandler.startAction === "function") {
          healHandler.startAction(z.smashTimer);
          z._b06ActiveHandler = healHandler;
        }
        z._pendingWindupAction = {
          kind: "roman_healer_cast",
          fireSec: upDur,
          fired: false,
          nextClip: "power",
          powerLoopDur: loopDur,
          powerDownDur: downDur,
          castMode,
          healPct: Number(def.getField("HealPercent") ?? 0.5),
          auraPam,
          beamPam,
          auraOffY: Number((def.getField("AuraOffset") && def.getField("AuraOffset").mY) ?? -25),
          targets: modeTargets,
        };
        actState.cooldown = Math.max(actState.cooldown, z.smashTimer + 0.15);
        return true;
      }

      if (oc === "ZombieTeleportActionDefinition") {
        // ZombieTeleportActionHandler::vfunc_16 (0x148d450) & sub_148f5a8: play RampUpAnimation ("teleport"), spawn POPANIM_EFFECTS_ZMECH_PORT_FX at y - 40 BU, hide target for TimeZombieIsGone (0.5s), advance TilesToAdvance & shift lane
        if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2PromoteActionDef === "function") {
          globalThis.__pvz2PromoteActionDef(def);
        }
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        if (typeof def.registerActionSymbols === "function" && !def.registerActionSymbols(z)) {
          actState.cooldown = 1.5;
          return false;
        }
        const onlySelf = !!def.getField("DoOnlySelfTeleport");
        const ignoreSelf = !!def.getField("IgnoreSelfWhileTeleportingOther");
        const colMin = Number(def.getField("ColumnMin") ?? 1);
        const exclSpec = def.getField("ZombieTargetExcludeList");
        const zPropsTp = (z.obb && z.obb.props && z.obb.props.objdata) || {};
        const nextTpCd = onlySelf && Number(zPropsTp.TimeBetweenTeleportSelf) > 0
          ? Number(zPropsTp.TimeBetweenTeleportSelf)
          : (!onlySelf && Number(zPropsTp.TimeBetweenTeleportOther) > 0
              ? Number(zPropsTp.TimeBetweenTeleportOther)
              : Math.max(4.0, this._h3_rollValueRange(def.getField("TimeBeforeWarpStart"), 9.0)));
        const tpHandler = typeof def.createActionHandler === "function" ? def.createActionHandler(z) : null;
        if (tpHandler && typeof tpHandler.startAction === "function") {
          tpHandler.startAction();
          z._b06TeleportHandler = tpHandler;
        }
        const cands = (tpHandler && Array.isArray(tpHandler.m_targets) && tpHandler.m_targets.length)
          ? tpHandler.m_targets
          : (onlySelf
            ? ((z.x > LAWN_X + (colMin + 0.25) * CELL_W && !z._warpState) ? [z] : [])
            : this.zombies.filter((oz) => {
              if (!oz || oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.isGarg || oz.isBoss || oz.isZombossMech || oz.isGeneralActor || oz._warpState || oz.launchArc) return false;
              if (ignoreSelf && oz === z) return false;
              if (oz.x <= LAWN_X + (colMin + 0.5) * CELL_W) return false;
              if (exclSpec && !this._h3_checkStringRestrictionSet(exclSpec, oz.id, oz.classChain)) return false;
              return true;
            }));
        if (!cands.length) {
          if (tpHandler && typeof tpHandler.endAction === "function") tpHandler.endAction();
          z._b06TeleportHandler = null;
          actState.cooldown = 1.5;
          return false;
        }
        const tpSfx = String(def.getField("AnimationSoundFX") || "");
        if (tpSfx && typeof this._playSfx === "function") {
          this._playSfx(tpSfx, (z.x - LAWN_X) / CELL_W);
        }
        const rampAnim = String(def.getField("RampUpAnimation") || "teleport");
        const tPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
        const tRig = window.SolsticeAnimRig;
        if (rampAnim && tPam && tRig && tRig.hasClip && tRig.hasClip(tPam, rampAnim)) {
          const rDur = tRig.getClipDuration ? tRig.getClipDuration(tPam, rampAnim, 1.5) : 1.5;
          z.eating = false;
          z._gsActive = false;
          z.smashClip = rampAnim;
          z.smashClipOffset = 0;
          z.smashElapsed = 0;
          z.smashTimer = Math.min(2.4, Math.max(0.6, rDur));
        }
        const rawFailPct = Number(def.getField("TeleportFailureChance") ?? zPropsTp.TeleportationFailPercentage ?? 0);
        const failProb = rawFailPct > 1.0 ? (rawFailPct * 0.01) : rawFailPct;
        const tilesAdv = Number(def.getField("TilesToAdvance") ?? 2.5);
        const numZ = Math.max(1, Number(def.getField("NumZombies") || 1));
        const goneDur = Math.max(0.35, Number(def.getField("TimeZombieIsGone") ?? 0.5));
        const warpInDur = Math.max(0.45, Number(def.getField("TimeOfWarpIn") ?? 1.0));
        const portPam = "POPANIM_EFFECTS_ZMECH_PORT_FX";
        this._getPam("popanim", portPam);
        for (let k = 0; k < numZ && cands.length > 0; k++) {
          const pickIdx = Math.floor(Math.random() * cands.length);
          const pick = cands.splice(pickIdx, 1)[0];
          const srcFootY = LAWN_Y + (clamp(Math.round(pick.visualRow ?? pick.row), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H;
          this.splats.push({
            pam: portPam,
            clip: "animation_start",
            x: pick.x,
            y: srcFootY - 40.0 * (CELL_H / 76.0),
            scale: 1.0,
            elapsed: 0,
            dur: 0.85,
          });
          if (failProb > 0 && Math.random() < failProb && def.getField("ShouldAshOnTeleportError")) {
            pick.ashDeath = true;
            pick.hp = 0;
            continue;
          }
          const dstX = Math.max(LAWN_X + (colMin + 0.25) * CELL_W, pick.x - tilesAdv * CELL_W);
          let dstRow = pick.row;
          if (def.getField("CanShiftLane") && ROWS > 1) {
            const maxShift = Math.max(1, Number(def.getField("MaxRowShift") ?? 3));
            const shift = Math.floor(Math.random() * (maxShift * 2 + 1)) - maxShift;
            dstRow = clamp(pick.row + shift, 0, ROWS - 1);
          }
          pick.eating = false;
          pick._gsActive = false;
          pick._warpState = {
            phase: "gone",
            rem: goneDur,
            dur: goneDur,
            warpInDur,
            dstX,
            dstRow,
            portPam,
            remConds: Array.isArray(def.getField("ConditionsRemovedByWarping")) ? def.getField("ConditionsRemovedByWarping") : ["gummed"],
          };
        }
        advancePhase();
        actState.cooldown = nextTpCd;
        return true;
      }

      if (oc === "ZombieRomanMedusaPetrifyActionDefinition") {
        // ZombieRomanMedusa::vfunc_124 (0xbe1924) & ZombieRomanMedusaPetrifyActionHandler::vfunc_13 (0xbe4534) / vfunc_16 (0xbe4388) / sub_be459c own petrify scheduling and statue conversion
        if (typeof z.updateStateWalk === "function") { actState.cooldown = 1e9; return false; }
        const pType = z.petrifiedZombieType || "zombie_statue";
        const cannotSpec = def.getField("CannotBePetrified");
        const rect = def.getField("PetrifyRectangle");
        const reachPx = rect && Number(rect.mWidth) > 0 ? Number(rect.mWidth) * BOARD_TO_PX : (265.0 * BOARD_TO_PX);
        const minOffPx = rect && typeof rect.mX === "number" ? Number(rect.mX) * BOARD_TO_PX : (15.0 * BOARD_TO_PX);
        const frontZ = pType ? this.zombies.find((oz) => {
          if (!oz || oz === z || !oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.row !== z.row || oz.isStatueObstacle) return false;
          const dx = z.x - oz.x;
          if (dx < -16 || dx > reachPx + minOffPx) return false;
          if (cannotSpec && this._h3_checkStringRestrictionSet(cannotSpec, oz.id, oz.classChain)) return false;
          return true;
        }) : null;
        if (!frontZ) {
          actState.cooldown = 0.6;
          return false;
        }
        const mPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
        const mRig = window.SolsticeAnimRig;
        const petDur = (mRig && mPam && mRig.hasClip && mRig.hasClip(mPam, "petrification")) ? mRig.getClipDuration(mPam, "petrification", 33.0 / 30.0) : 1.10;
        const petEvt = (mRig && mPam && mRig.getClipEventTime) ? mRig.getClipEventTime(mPam, "petrification", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_MEDUSA_PETRIFICATION_EFFECT");
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_MEDUSA_SNAKE_EFFECT");
        z.eating = false;
        z._gsActive = false;
        z.smashClip = "petrification";
        z.smashClipOffset = 0;
        z.smashElapsed = 0;
        z.smashTimer = Math.max(petDur, 0.55);
        z._pendingWindupAction = {
          kind: "medusa_petrify",
          fireSec: petEvt > 0.02 ? petEvt : (5.0 / 30.0),
          fired: false,
          targetZombie: frontZ,
          petrifiedType: pType,
          hpMult: Math.max(1, Number(z.petrifiedHpMultiplier || 2)),
        };
        actState.cooldown = Math.max(2.0, this._h3_rollValueRange(def.getField("TimeBetweenActions"), 3.0));
        return true;
      }

      if (oc === "ZombieInstantTargetAttackActionDefinition") {
        const tgtType = String(def.getField("TargetType") || "").toLowerCase();
        if (tgtType === "friendlyzombies") {
          const ally = this.zombies.find((oz) => oz && oz !== z && !oz.hypnotized && oz.hp > 0 && (oz.armorHp || 0) <= 0 && !oz.isGarg && !oz.isImp);
          if (ally) {
            const helmHp = Math.max(500, Number(z.knightHelmHitpoints || 900));
            ally.armorHp = helmHp;
            ally.maxArmorHp = helmHp;
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT");
            this.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT", clip: "animation", x: ally.x, y: LAWN_Y + (ally.row + ZOMBIE_CELL_Y) * CELL_H - 60, scale: 0.95, elapsed: 0, dur: 0.65 });
          }
        } else {
          const pCand = this.plants.filter((p) => this._isPlantTargetable(p));
          if (pCand.length) {
            const tgt = pCand[Math.floor(Math.random() * pCand.length)];
            this._damagePlantFromEat(z, tgt, 2000);
          }
        }
        advancePhase();
        actState.cooldown = 7.5;
        return true;
      }

      if (oc === "ZombieOrbitalStrikeActionDefinition" || oc === "ZombossFireActionDefinition") {
        // ZombieOrbitalStrikeActionDefinition::vfunc_15 @ 0x12c0894, vfunc_17 @ 0x12c0b2c, vfunc_18 @ 0x12c0d64
        // ZombieOrbitalStrikeActionHandler::vfunc_16 @ 0x12c12cc (Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear), vfunc_19 @ 0x12c156c
        if (oc === "ZombieOrbitalStrikeActionDefinition") {
          if (def && typeof def.selectStrikeTargetTiles === "function") def.selectStrikeTargetTiles(this, z);
          if (def && typeof def.collectCandidateStrikeTiles === "function") def.collectCandidateStrikeTiles(this, z);
          if (actState && actState.handler && typeof actState.handler.launchQueuedFireTargets === "function") {
            actState.handler.launchQueuedFireTargets(this, z);
          }
        }
        const rktSfx = String(def.getField("FireRocketDropSound") || "");
        if (rktSfx && typeof this._playSfx === "function") {
          this._playSfx(rktSfx, (z.x - LAWN_X) / CELL_W);
        }
        const minC = clamp(Number(def.getField("FireMinColumn") ?? 0), 0, COLS - 1);
        const maxC = clamp(Number(def.getField("FireMaxColumn") ?? 6), minC, COLS - 1);
        const cnt = Math.max(1, Math.round(this._h3_rollValueRange(def.getField("FireRocketCount"), 1)));
        for (let k = 0; k < cnt; k++) {
          const plantCand = this.plants.filter((p) => p.col >= minC && p.col <= maxC && this._isPlantTargetable(p));
          const tgt = plantCand.length ? plantCand[Math.floor(Math.random() * plantCand.length)] : null;
          if (tgt) {
            this.explosions.push({
              x: LAWN_X + (tgt.col + 0.5) * CELL_W,
              y: LAWN_Y + (tgt.row + 0.5) * CELL_H,
              t: 0.45,
              scale: 0.85,
            });
            this._damagePlantFromEat(z, tgt, 2500);
          }
        }
        advancePhase();
        actState.cooldown = 9.0;
        return true;
      }

      if (oc === "ZombieWalkActionDefinition" || oc === "ZombossWalkActionDefinition" || oc === "ZombossDarkWalkActionDefinition" || oc === "ZombossDinoWalkActionDefinition") {
        // ZombieWalkActionDefinition::vfunc_15 @ 0x1057598, ZombieWalkActionHandler::vfunc_16 @ 0x1057d44, ZombieWalkActionHandler::vfunc_17 @ 0x10581f0, ZombieWalkActionHandler::vfunc_18 @ 0x10585d8
        if (oc === "ZombieWalkActionDefinition") {
          if (typeof globalThis.__pvz2PromoteActionDef === "function") globalThis.__pvz2PromoteActionDef(def);
          actState.handler?.updateAction?.(this, z, 0, actState);
        }
        const stopCol = def.getField("StopAtColumn");
        if (typeof stopCol === "number" && Number.isFinite(stopCol)) {
          const stopX = LAWN_X + (clamp(stopCol, 0, COLS - 1) + 0.5) * CELL_W;
          if (z.x > stopX) z.x = stopX;
        } else if (def.getField("WalkBackwards")) {
          z.x = Math.min(LAWN_X + (COLS - 0.5) * CELL_W, z.x + CELL_W);
        }
        if ((oc === "ZombossWalkActionDefinition" || oc === "ZombossDarkWalkActionDefinition" || oc === "ZombossDinoWalkActionDefinition") && Math.random() < Number(def.getField("WalkVerticalChance") ?? 0.65)) {
          z.row = clamp(z.row + (Math.random() < 0.5 ? -1 : 1), 0, ROWS - 1);
          z.visualRow = z.row;
        }
        advancePhase();
        actState.cooldown = 4.5;
        return true;
      }

      if (oc === "ZombieIdleActionDefinition" || oc === "ZombiePlayAnimationActionDefinition" || oc === "ZombossCoverUpActionDefinition" || oc === "ZombossHelmLostActionDefinition") {
        if (oc === "ZombiePlayAnimationActionDefinition") {
          // ZombiePlayAnimationActionDefinition::vfunc_15 @ 0x105a1b0; ZombiePlayAnimationActionHandler::vfunc_16 @ 0x105a990, vfunc_17 @ 0x105ac10, vfunc_18 @ 0x105ac14
          globalThis.__pvz2PromoteActionDef?.(def);
          actState.handler?.updateAction?.(this, z, 0, actState);
        }
        const animName = def.getField("AnimationToPlay");
        // Without MinDuration a play-animation action lasts its clip (PharaohDOTEnd plays the 29-frame die)
        let animDur = 0;
        if (animName && def.getField("MinDuration") === undefined) {
          const rigA = window.SolsticeAnimRig;
          const zpamA = this._getPam("zombie", z.assetId || z.id);
          animDur = (rigA && zpamA && rigA.getClipDuration) ? Number(rigA.getClipDuration(zpamA, String(animName), 0)) || 0 : 0;
        }
        const minD = Number(def.getField("MinDuration") ?? (animDur > 0 ? animDur : 1.2));
        const maxD = Math.max(minD, Number(def.getField("MaxDuration") ?? minD));
        const dur = minD + Math.random() * (maxD - minD);
        if (animName) {
          z.eating = false;
          z._gsActive = false;
          z.smashClip = String(animName);
          z.smashTimer = Math.min(3.0, Math.max(0.4, dur));
          z.smashElapsed = 0;
        }
        if (z.isGeneralActor) {
          // The actor stays in this phase for the whole action and only then moves to PhaseAfter (PharaohDOTDuration
          // burns 11 s in Entering before PharaohDOTEnd plays die and destroys it); _h3_stepZombieActions applies it
          z._deferredPhaseAdvance = advancePhase;
          z._generalActionWait = dur;
        } else {
          advancePhase();
        }
        actState.cooldown = Math.max(2.0, dur + 1.5);
        return true;
      }

      if (oc === "ZombossRushActionDefinition") {
        const rushSfx = String(def.getField("RushSound") || "");
        if (rushSfx && typeof this._playSfx === "function") {
          this._playSfx(rushSfx, (z.x - LAWN_X) / CELL_W);
        }
        const span = Math.max(1, Number(z.zombossRowSpan || 2));
        const topRow = clamp(Math.round(z.visualRow ?? z.row), 0, Math.max(0, ROWS - span));
        const botRow = clamp(topRow + span - 1, topRow, ROWS - 1);
        if (z.isZombossMech) {
          z.zombossChargeState = {
            phase: "rush",
            homeX: z.zombossHomeX || z.x,
            minX: LAWN_X + 0.85 * CELL_W,
            speedPx: Math.max(320, Number(def.getField("RushSpeed") || 420) * BOARD_TO_PX),
            rowTop: topRow,
            rowBot: botRow,
            crushedCols: new Set(),
          };
          z.smashClip = "charge";
        } else {
          for (let r = topRow; r <= botRow; r++) {
            for (let pi = this.plants.length - 1; pi >= 0; pi--) {
              const p = this.plants[pi];
              if (p && p.row === r && p.col >= 1 && this._isPlantTargetable(p)) {
                if (typeof this._squishPlant === "function") this._squishPlant(p, z, 5000);
                else this._damagePlantFromEat(z, p, 5000);
              }
            }
          }
        }
        advancePhase();
        actState.cooldown = 11.0;
        return true;
      }

      if (oc === "ZombossImpCannonActionDefinition") {
        const cnt = Math.max(1, Math.round(this._h3_rollValueRange(def.getField("ImpLaunchCount"), 3)));
        const minC = clamp(Number(def.getField("ImpLaunchMinColumn") ?? 1), 0, COLS - 1);
        const maxC = clamp(Number(def.getField("ImpLaunchMaxColumn") ?? 5), minC, COLS - 1);
        const rawImp = def.getField("ImpType");
        const parsedImp = this._h3_parseRtid(rawImp);
        let impId = parsedImp ? parsedImp.alias : String(rawImp || z.impType || "");
        if (!impId) {
          const imps = idx.zombiesByClass.get("ZombieImp") || [];
          if (imps[0]) impId = imps[0].id;
        }
        if (impId && this.zombieMap.has(impId.toLowerCase())) {
          for (let k = 0; k < cnt; k++) {
            const dstCol = minC + Math.floor(Math.random() * (maxC - minC + 1));
            const dstRow = Math.floor(Math.random() * ROWS);
            const landX = LAWN_X + (dstCol + 0.5) * CELL_W;
            this.spawnZombie(impId, dstRow, z.x, false, {
              launchArc: {
                startX: z.x,
                endX: landX,
                apexPx: Math.max(60, Number(def.getField("ImpLaunchHeight") || 120) * BOARD_TO_PX),
                elapsed: 0,
                dur: Math.max(0.55, Number(def.getField("ImpLaunchTime") || 1.1)),
              },
            });
          }
        }
        actState.cooldown = 10.0;
        return true;
      }

      if (oc === "ZombossSpawnDinoActionDefinition") {
        if (typeof this._h3_resolveDinoSpec === "function") {
          const dSpec = this._h3_resolveDinoSpec(def.getField("SpawnDinoType"), 0);
          if (dSpec.popAnim) this._getPam("popanim", dSpec.popAnim);
          this.activeDinos.push({
            dinoType: dSpec.dinoType,
            enumValue: dSpec.enumValue,
            popAnim: dSpec.popAnim,
            sheet: dSpec.sheet,
            row: clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1),
            x: LAWN_X + 9.2 * CELL_W,
            elapsed: 0,
            dur: dSpec.dur,
            acted: false,
          });
        }
        actState.cooldown = 12.0;
        return true;
      }

      if (oc === "ZombossDarkFireBreathActionDefinition" || oc === "ZombossDinoLaserActionDefinition") {
        const lane = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
        for (let c = 0; c < COLS - 1; c++) {
          this.explosions.push({ x: LAWN_X + (c + 0.5) * CELL_W, y: LAWN_Y + (lane + 0.5) * CELL_H, t: 0.45, scale: 0.8 });
        }
        for (let pi = this.plants.length - 1; pi >= 0; pi--) {
          const p = this.plants[pi];
          if (p && p.row === lane && !p.isPad) this._damagePlantFromEat(z, p, 4500);
        }
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const oz = this.zombies[zi];
          if (oz && oz !== z && oz.row === lane && oz.hp > 0 && !oz.isGarg) {
            this._damageZombie(oz, 4500, true, [], true, { damageFlags: ["fire", "ash_death"] });
          }
        }
        actState.cooldown = 11.5;
        return true;
      }

      if (oc === "ZombossDarkLobFireballsActionDefinition") {
        const cnt = Math.max(1, Math.round(this._h3_rollValueRange(def.getField("LobbedFlameCount"), 2)));
        const minC = clamp(Number(def.getField("MinColumn") ?? 1), 0, COLS - 2);
        const imps = idx.zombiesByClass.get("ZombieImp") || [];
        const impMatch = imps.find((iz) => iz.homeWorld === z.homeWorld) || imps[0];
        for (let k = 0; k < cnt; k++) {
          const col = minC + Math.floor(Math.random() * Math.max(1, COLS - 2 - minC));
          const row = Math.floor(Math.random() * ROWS);
          for (let pi = this.plants.length - 1; pi >= 0; pi--) {
            const p = this.plants[pi];
            if (p && p.col === col && p.row === row) this._damagePlantFromEat(z, p, 3000);
          }
          this.explosions.push({ x: LAWN_X + (col + 0.5) * CELL_W, y: LAWN_Y + (row + 0.5) * CELL_H, t: 0.5, scale: 0.9 });
          if (impMatch) this.spawnZombie(impMatch.id, row, LAWN_X + (col + 0.5) * CELL_W, false);
        }
        actState.cooldown = 10.5;
        return true;
      }

      if (oc === "ZombossDropSandbagActionDefinition") {
        if (actState.projDef) {
          const targetP = this.plants.find((p) => this._isPlantTargetable(p)) || { col: 4, row: z.row };
          this._h3_fireCompiledZombieProjectile(z, actState, targetP);
        }
        actState.cooldown = 9.0;
        return true;
      }

      if (oc === "ZombossEightiesDropSpeakerActionDefinition") {
        const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
        const spkMeta = gridIdx && gridIdx.speakerZombossMeta;
        if (spkMeta) {
          const minC = clamp(Number(def.getField("FireMinColumn") ?? 4), 0, COLS - 2);
          const maxC = clamp(Number(def.getField("FireMaxColumn") ?? 6), minC, COLS - 2);
          const col = minC + Math.floor(Math.random() * (maxC - minC + 1));
          const row = Math.floor(Math.random() * ROWS);
          this.spawnGridItem(spkMeta.id, col, row);
        }
        if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Zomboss_Eighties_SpeakerLand");
        actState.cooldown = 9.5;
        return true;
      }

      if (oc === "ZombossEightiesFireSpeakerRayActionDefinition") {
        // GridItemSpeakerZomboss::vfunc_72 (0xd9c228) -> vfunc_29 (0xd9c550) -> sub_d9cb10 (0xd9cb10):
        // start 101f (3.3667s) "flash" telegraph on each live speaker before GridItem.js fires the 7f "blast" sonic wave
        const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
        if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Zomboss_Eighties_SpeakerCabinet_Kick");
        for (let gi = 0; gi < this.gridItems.length; gi++) {
          const g = this.gridItems[gi];
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          if (gm && gm.isSpeaker && (g._speakerFlashTimer || 0) <= 0 && (g._speakerBlastTimer || 0) <= 0) {
            g._speakerFlashTimer = 101.0 / 30.0;
            g._speakerFlashElapsed = 0;
            g._speakerOwnerZombie = z;
          }
        }
        actState.cooldown = 8.5;
        return true;
      }

      if (oc === "ZombossEightiesSwapJamActionDefinition") {
        if (typeof this._r4_findMusicalJamModuleData === "function" && typeof this._r4_applyMusicalJam === "function") {
          const jamOd = this._r4_findMusicalJamModuleData();
          const jamKeys = Object.keys(jamOd.JamsToMusicSwitches || {});
          if (jamKeys.length) {
            const candidates = jamKeys.filter((jk) => jk !== this.activeJam);
            const pick = (candidates.length ? candidates : jamKeys)[Math.floor(Math.random() * (candidates.length || jamKeys.length))];
            this._r4_applyMusicalJam(pick);
          }
        }
        actState.cooldown = 12.0;
        return true;
      }

      if (oc === "ZombossFanPullActionDefinition" || oc === "ZombossSharkMinionAttackActionDefinition") {
        const lane = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
        const frontPlant = this.plants
          .filter((p) => p && p.row === lane && !p.isPad && this._isPlantTargetable(p))
          .sort((a, b) => b.col - a.col)[0];
        if (frontPlant) {
          this._damagePlantFromEat(z, frontPlant, 2500);
        }
        actState.cooldown = 9.0;
        return true;
      }

      if (oc === "ZombossSpawnGlacierColumnActionDefinition") {
        const glacierList = idx.gridByClass.get("ZombossIceAgeGlacierBlock") || [];
        if (glacierList[0]) {
          const col = 5;
          for (let r = 0; r < ROWS; r++) {
            this.spawnGridItem(glacierList[0].id, col, r);
          }
        }
        actState.cooldown = 12.0;
        return true;
      }

      if (oc === "ZombossFreezingWindRowActionDefinition") {
        const r = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
        this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
        this.activeFrostWinds.push({ row: r, dir: "right", delay: 0, elapsed: 0, dur: 2.45, applied: false });
        actState.cooldown = 9.0;
        return true;
      }

      if (oc === "ZombossBeachDiveActionDefinition" || oc === "ZombossRiftBeachDiveActionDefinition" || oc === "ZombossJumpActionDefinition") {
        z.row = Math.floor(Math.random() * ROWS);
        z.visualRow = z.row;
        actState.cooldown = 8.0;
        return true;
      }

      if (actState.projDef) {
        const tgtType = String(def.getField("TargetType") || "").toLowerCase();
        const defChain = new Set(def.classChain || []);
        const isLobLaunch = defChain.has("ZombieProjectileLaunchActionDefinition");
        let targetEntity = null;
        if (tgtType === "friendlyzombies") {
          targetEntity = this.zombies.find((oz) => oz && oz !== z && !oz.hypnotized && oz.hp > 0);
        } else if (isLobLaunch) {
          targetEntity = this.plants.find((p) => p.row === z.row && this._isPlantTargetable(p)) || this.plants[0] || null;
        }
        let deferPhaseOnHandler = false;
        if (!isLobLaunch) {
          if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2PromoteActionDef === "function") {
            globalThis.__pvz2PromoteActionDef(def);
          }
          Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
          const projHandler = typeof def.createActionHandler === "function" ? def.createActionHandler(z) : null;
          if (projHandler && typeof projHandler.startAction === "function") {
            projHandler.startAction(actState, targetEntity);
            if (!projHandler.cppIsDone()) {
              // ZombieWithActions::vfunc_207 @ 0x107be10 -> vfunc_208 @ 0x107bfe4 -> vfunc_209 @ 0x107c12c:
              // hold PhaseAfter (e.g. "Destroy" on YeetLeft / YeetRight) until the projectile action clip fires "use_action" and finishes.
              z._b06ActiveHandler = projHandler;
              z._b06HandlerDoneAdvance = advancePhase;
              deferPhaseOnHandler = true;
            } else if (typeof projHandler.endAction === "function") {
              projHandler.endAction();
            }
          }
        } else if (targetEntity || z.isGeneralActor) {
          const overrideAnim = def.getField("OverrideProjectileAnimation");
          if (overrideAnim && typeof overrideAnim === "string") {
            z.smashClip = overrideAnim;
            z.smashTimer = 0.55;
            z.smashElapsed = 0;
          }
          this._h3_fireCompiledZombieProjectile(z, actState, targetEntity);
        }
        if (!deferPhaseOnHandler) {
          advancePhase();
        }
        actState.cooldown = Math.max(z.isGeneralActor ? 0.6 : 1.5, this._h3_rollValueRange(def.getField("TimeBetween") ?? def.getField("Cooldown"), z.isGeneralActor ? 1.5 : 6.0));
        return true;
      }

      advancePhase();
      actState.cooldown = 8.0;
      return false;
    },

    _h3_stepZombieActions(z, dt, spdFactor = 1.0) {
      if (!z) return false;
      const stepDt = dt * spdFactor;
      if (z._b06ActiveHandler) {
        const ah = z._b06ActiveHandler;
        if (typeof ah.updateAction === "function") ah.updateAction(stepDt);
        if (typeof ah.cppIsDone === "function" && ah.cppIsDone()) {
          if (typeof ah.endAction === "function") ah.endAction();
          z._b06ActiveHandler = null;
          if (typeof z._b06HandlerDoneAdvance === "function") {
            const finishAdvance = z._b06HandlerDoneAdvance;
            z._b06HandlerDoneAdvance = null;
            finishAdvance();
            if (z._destroyedByActionPhase) return true;
          }
        } else if (z.isGeneralActor) {
          return true;
        }
      }
      if (z._b06SpawnRunner) {
        const sr = z._b06SpawnRunner;
        sr.elapsed += stepDt;
        if (typeof this._h5_stepPamPlaySampleEvents === "function" && z.smashClip) {
          const srPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
          if (srPam) this._h5_stepPamPlaySampleEvents(z, srPam, z.smashClip, typeof z.smashElapsed === "number" ? z.smashElapsed : sr.elapsed, z.x);
        }
        if (!sr.evtFired && sr.elapsed >= sr.evtSec) {
          sr.evtFired = true;
          if (sr.handler && typeof sr.handler.onActionAnimEvent === "function") {
            sr.handler.onActionAnimEvent(sr.evtName);
          }
        }
        if (sr.elapsed >= sr.totalDur) {
          if (sr.handler && typeof sr.handler.endAction === "function") sr.handler.endAction();
          z._b06SpawnRunner = null;
        }
      }
      if (z._b06TeleportHandler) {
        const th = z._b06TeleportHandler;
        if (typeof th.updateAction === "function") th.updateAction(stepDt);
        if (typeof th.cppIsDone === "function" && th.cppIsDone()) {
          if (typeof th.endAction === "function") th.endAction();
          z._b06TeleportHandler = null;
        }
      }
      // C++ class cores (?engine=cpp): ZombieCarnieMagician starts its own actions (sub_bf7e8c timers)
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieCarnieMagician")) return false;
      if (Array.isArray(z.classChain) && z.classChain.includes("ZombieCarnieMagician") && typeof z.setupFromProps === "function") {
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        if (!z._b06MagicianInited) {
          z._b06MagicianInited = true;
          z.setupFromProps(this);
          if (typeof z.isCommandImmune === "function") z.isCommandImmune();
        }
        if (typeof z.onConditionApplied === "function") {
          if (z.hypnotized || (z.activeConditions && (z.activeConditions.shrinking > 0 || z.activeConditions.shrunken > 0 || z.activeConditions.hypnotized > 0))) {
            z.onConditionApplied(this, z.hypnotized ? 23 : 43, 0, z.hypnotized ? "hypnotized" : "shrinking");
          } else if (!z._b06CondNotified && ((z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.activeConditions && Object.values(z.activeConditions).some((v) => Number(v) > 0)))) {
            z._b06CondNotified = true;
            z.onConditionApplied(this, 1, Number(z.chillTimer || 1.0), "chill");
          }
        }
        if (Array.isArray(this.plants) && this.plants.length > 0) {
          for (let pi = 0; pi < this.plants.length; pi++) {
            const pl = this.plants[pi];
            if (!pl) continue;
            if (String(pl.id || "").toLowerCase() === "empeach" && !z._b06EmpNotified && typeof z.onHitByEmp === "function") {
              z._b06EmpNotified = true;
              z.onHitByEmp();
            }
            if (!(pl.hp > 0)) continue;
            if (typeof z.isImmuneToPlantEffect === "function") z.isImmuneToPlantEffect(pl, this);
          }
        }
        if (!z._b06EmpNotified && typeof z.onHitByEmp === "function" && Array.isArray(this.splats)) {
          for (let si = 0; si < this.splats.length; si++) {
            const sp = this.splats[si];
            if (sp && String(sp.pam || sp.id || "").toLowerCase().includes("empeach")) {
              z._b06EmpNotified = true;
              z.onHitByEmp();
              break;
            }
          }
        }
        if (z.hypnotized) return false;
        if (z.eating && typeof z.updateStateEat === "function") {
          z.updateStateEat(this);
        } else if (typeof z.updateStateWalk === "function") {
          z.updateStateWalk(this);
        }
      }
      // ZombieGeneralBase::vfunc_49 @ 0xb6fafc & vfunc_211 @ 0xb6fc44 -> ZombieWithActions::vfunc_211 @ 0x107c2d8:
      // General phase actors run ZS_GENERAL_PHASE_MANAGER (state 18) actions regardless of hypnotized team flag.
      if ((z.hypnotized && !z.isGeneralActor) || !Array.isArray(z._h3Actions) || !z._h3Actions.length) return false;
      if (z.zombossChargeState) return false;

      const phaseMatches = (reqPhase) => {
        if (reqPhase === undefined || reqPhase === null || reqPhase === "") return true;
        // On ZombieGeneral / ZombieCakeTank, Phase == "None" is reserved for CustomDamageSteps ActionOnStart callbacks;
        // on non-General ZombieWithActions actors, omitted Phase defaults to schema "None" and runs in Attacking.
        if (String(reqPhase) === "None") return !z.isGeneralActor || String(z.actionPhase || "") === "None";
        if (typeof reqPhase === "number" && Number.isFinite(reqPhase)) {
          return typeof z.generalPhase === "number" ? reqPhase === z.generalPhase : String(reqPhase) === String(z.actionPhase || "");
        }
        const reqStr = String(reqPhase);
        const curStr = String(z.actionPhase || "Entering");
        if (reqStr.toLowerCase() === curStr.toLowerCase()) return true;
        const pNum = Number(reqStr);
        if (Number.isFinite(pNum) && typeof z.generalPhase === "number") return pNum === z.generalPhase;
        return false;
      };

      if (z.isGeneralActor) {
        z._generalActionWait = Math.max(0, (z._generalActionWait || 0) - dt * spdFactor);
        if (z._generalActionWait > 0) return false;
        if (typeof z._deferredPhaseAdvance === "function") {
          const applyAdvance = z._deferredPhaseAdvance;
          z._deferredPhaseAdvance = null;
          const phaseBefore = z.actionPhase;
          applyAdvance();
          if (z._destroyedByActionPhase) return true;
          if (z.actionPhase !== phaseBefore) {
            for (let i = 0; i < z._h3Actions.length; i++) {
              const st = z._h3Actions[i];
              if (st && st.def && phaseMatches(st.def.getField("Phase"))) {
                st.cooldown = Math.max(0.02, this._h3_rollValueRange(
                  st.def.getField("TimeBeforeFirst") ?? st.def.getField("TimeBeforeSpawn") ?? st.def.getField("InitialCooldown"),
                  0.05
                ));
              }
            }
          }
          z._generalActionWait = 0.05;
          return false;
        }
        const eligible = [];
        for (let i = 0; i < z._h3Actions.length; i++) {
          const actState = z._h3Actions[i];
          const def = actState && actState.def;
          if (!def) continue;
          if (!phaseMatches(def.getField("Phase"))) continue;
          actState.cooldown = Math.max(0, (actState.cooldown || 0) - dt * spdFactor);
          if (actState.cooldown <= 0) {
            eligible.push(actState);
          }
        }
        if (!eligible.length) return false;
        let chosen = eligible[0];
        if (eligible.length > 1) {
          let totalWeight = 0;
          for (let i = 0; i < eligible.length; i++) {
            totalWeight += Math.max(0.1, Number(eligible[i].def.getField("Weight") ?? 1));
          }
          let roll = Math.random() * totalWeight;
          for (let i = 0; i < eligible.length; i++) {
            roll -= Math.max(0.1, Number(eligible[i].def.getField("Weight") ?? 1));
            if (roll <= 0) {
              chosen = eligible[i];
              break;
            }
          }
        }
        const prevPhase = z.actionPhase;
        const ok = this._r4_executeSingleActionState(z, chosen);
        if (z._destroyedByActionPhase) return true;
        if (typeof z._deferredPhaseAdvance === "function") return ok;
        if (z.actionPhase !== prevPhase) {
          for (let i = 0; i < z._h3Actions.length; i++) {
            const st = z._h3Actions[i];
            if (st && st.def && phaseMatches(st.def.getField("Phase"))) {
              const tInit = this._h3_rollValueRange(
                st.def.getField("TimeBeforeFirst") ?? st.def.getField("TimeBeforeSpawn") ?? st.def.getField("InitialCooldown"),
                0.05
              );
              st.cooldown = Math.max(0.02, tInit);
            }
          }
          z._generalActionWait = 0.05;
        } else {
          z._generalActionWait = Math.max(0.25, Number(chosen.def.getField("MinDuration") || 0.6));
        }
        return ok;
      }

      for (const actState of z._h3Actions) {
        const def = actState.def;
        if (!def) continue;
        // ZombieActionHandler::vfunc_17 @ 0xa7270c (updateAction)
        if (actState.handler && typeof actState.handler.updateAction === "function") {
          actState.handler.updateAction(this, z, dt * spdFactor, actState);
        }
        if (actState === z._h3ZapAction && z._pendingWindupAction && !actState.started && actState.handler && typeof actState.handler.startAction === "function") {
          actState.handler.startAction(this, z, actState);
        }
        const oc = def.objclass;
        if (
          (oc === "ZombieProjectileActionDefinition" && z.isHunter) ||
          (oc === "ZombieProjectileLaunchActionDefinition" && z.isOcto && String(def.getField("TargetType") || "").toLowerCase() !== "friendlyzombies") ||
          oc === "ZombieDarkWizardZapActionDefinition" ||
          oc === "ZombiePushGridItemActionDefinition"
        ) {
          continue;
        }
        if (!phaseMatches(def.getField("Phase"))) {
          continue;
        }
        actState.cooldown -= dt * spdFactor;
        if (actState.cooldown > 0) continue;
        if (this._r4_executeSingleActionState(z, actState)) {
          // Identical ZombieSpawnActionDefinition entries share one schedule: the mod's ra lists ZombieRaRefund three
          // times, and each staff raise spawns one ra_projectile, kills the lane's plants and refunds 100 sun once
          // (user-confirmed 2026-12-12). UNVERIFIED: the engine interval; the user remembers about 1.5 tiles of walk
          if (oc === "ZombieSpawnActionDefinition") {
            const spawnKey = String(def.getField("SpawnZombieType") || "");
            for (const other of z._h3Actions) {
              if (other !== actState && other.def && other.def.objclass === oc && String(other.def.getField("SpawnZombieType") || "") === spawnKey) {
                other.cooldown = Math.max(other.cooldown, actState.cooldown);
              }
            }
          }
          return true;
        }
      }
      return false;
    },

    // Zombie PopAnim frame events. The mod drives zombies from their PAM too: POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH_IDLE
    // idle / walk spawn nine pharaoh_dot / pharaoh_dot_back fire zones at frame 0 (spawn_zombie, OffsetByGrid mX/mY, rows
    // limited by PastYLocation / BeforeYLocation) and transform into pharaoh_basic (KeepHP, KeepConditions) at frame 124.
    // Fires the spawn_zombie / transform events of the clip the renderer draws as its time passes them; returns true when
    // the zombie was replaced.
    _w5c_runZombieAnimEvents(z) {
      const rigApi = window.SolsticeAnimRig;
      if (!z || !rigApi || typeof rigApi.selectZombieClipAndTime !== "function") return false;
      const pam = this._getPam("zombie", z.assetId || z.id);
      if (!pam || !pam.clips) return false;
      if (pam._zActionEvents === undefined) {
        const supportedCmds = new Set([
          "spawn_zombie", "transform", "play_anim", "spawn_projectile",
          "spawn_collectable", "spawn_grid", "spawn_griditem", "add_state",
          "set_invisible", "set_visible", "set_render_layer", "destroy",
        ]);
        let map = null;
        for (const ck of Object.keys(pam.clips)) {
          const evs = (pam.clips[ck].events || []).filter((e) => Array.isArray(e) && supportedCmds.has(String(e[2] || "").toLowerCase()));
          if (evs.length) {
            if (!map) map = {};
            map[ck] = evs;
          }
        }
        pam._zActionEvents = map;
      }
      if (!pam._zActionEvents) return false;
      let sel = null;
      try {
        sel = rigApi.selectZombieClipAndTime(this, z, pam);
      } catch (e) {
        sel = null;
      }
      if (!sel || !sel.clip) return false;
      const t = Number(sel.t || 0);
      const prevT = z._animEvtClip === sel.clip ? Number(z._animEvtT) : -1;
      z._animEvtClip = sel.clip;
      z._animEvtT = t;
      const evs = pam._zActionEvents[sel.clip];
      if (!evs) return false;
      const wrapped = prevT >= 0 && t < prevT;
      const baseRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      for (let i = 0; i < evs.length; i++) {
        const et = Number(evs[i][1] || 0);
        const due = prevT < 0 ? et <= t : (wrapped ? (et > prevT || et <= t) : (et > prevT && et <= t));
        if (!due) continue;
        const name = evs[i][2];
        const args = String(evs[i][3] || "");
        if (String(name).toLowerCase() === "set_render_layer") {
          // libSnowie sub_40c18 (0x40c18) "set_render_layer": writes Value into the entity render layer (+0x1dc) only when
          // OnYLocation matches the entity row (pharaoh_dot: 100000+row foreground, pharaoh_dot_back: -10000+row background)
          const onY = /OnYLocation:\s*(-?\d+)/.exec(args);
          const lv = /Value:\s*(-?\d+)/.exec(args);
          if (lv && (!onY || Number(onY[1]) === baseRow)) z._pamRenderLayer = Number(lv[1]);
          continue;
        }
        if (name === "spawn_zombie") {
          const past = /PastYLocation:\s*(-?\d+)/.exec(args);
          const before = /BeforeYLocation:\s*(-?\d+)/.exec(args);
          if (past && !(baseRow > Number(past[1]))) continue;
          if (before && !(baseRow < Number(before[1]))) continue;
        }
        this._w5c_execEntityArmorActions(z, { entitiesToSpawn: [{ ActionType: name, ActionArgs: args, ActivateOn: "AnimEvent" }] }, "AnimEvent");
        if (!this.zombies.includes(z)) return true;
      }
      return false;
    },

    _w5c_execEntityArmorActions(z, ar, triggerKind, curHpPct = 0) {
      if (!z || !ar || !Array.isArray(ar.entitiesToSpawn) || !ar.entitiesToSpawn.length) return;
      const wantLow = String(triggerKind || "").toLowerCase();
      const baseCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
      const baseRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      for (let i = 0; i < ar.entitiesToSpawn.length; i++) {
        const act = ar.entitiesToSpawn[i];
        if (!act) continue;
        const trigLow = String(act.ActivateOn || "Destroy").toLowerCase();
        if (wantLow === "healthpercentage") {
          if (trigLow !== "healthpercentage") continue;
          if (ar._firedHpIdx && ar._firedHpIdx.has(i)) continue;
          const th = Number(act.HealthPercentage ?? 0);
          if (!(curHpPct <= th)) continue;
          if (ar._firedHpIdx) ar._firedHpIdx.add(i);
        } else if (trigLow !== wantLow) {
          continue;
        }
        const aType = String(act.ActionType || "").toLowerCase();
        const rawArgs = String(act.ActionArgs || "");
        const incMatch = /Include\[([^\]]+)\]/i.exec(rawArgs);
        if (incMatch) {
          const incSet = new Set(incMatch[1].split(",").map((s) => s.trim().toLowerCase()).filter(Boolean));
          const curIdLow = String(z.id || "").toLowerCase();
          const curTnLow = String(z.typeName || "").toLowerCase();
          if (incSet.size > 0 && !incSet.has(curIdLow) && !incSet.has(curTnLow)) continue;
        }
        const skyMatch = /SkyCollectable:\s*([A-Za-z0-9_]+)/i.exec(rawArgs);
        if (skyMatch) {
          const wantSky = skyMatch[1].toLowerCase();
          const hasSky = Array.isArray(this.collectables) && this.collectables.some(
            (c) => c && String(c.type || c.collectableType || c.id || "").toLowerCase() === wantSky
          );
          if (!hasSky) continue;
        }
        const taMatch = /TimeAlive:\s*([0-9.]+)/i.exec(rawArgs);
        if (taMatch) {
          const minAlive = Number(taMatch[1] || 0);
          if (!((z._aliveSec || 0) >= minAlive)) continue;
        }
        let parsedType = "";
        let parsedTeam = "";
        let mx = 0;
        let my = 0;
        const offsetByGrid = rawArgs.indexOf("OffsetByGrid") !== -1;
        const parts = rawArgs.split(",");
        for (let pi = 0; pi < parts.length; pi++) {
          const kv = parts[pi].split(":");
          if (kv.length >= 2) {
            const kName = kv[0].trim();
            const vStr = kv[1].trim();
            if (kName === "Type") parsedType = vStr;
            else if (kName === "Team") parsedTeam = vStr.toLowerCase();
            else if (kName === "mX") mx = Number(vStr || 0);
            else if (kName === "mY") my = Number(vStr || 0);
          }
        }
        if (aType === "transform") {
          const tOpen = rawArgs.indexOf("TransformArgs[");
          if (tOpen !== -1) {
            const tBody = (rawArgs.split("TransformArgs[")[1] || "").split("]")[0] || "";
            const tArgs = tBody.split(",").map((x) => x.trim());
            const destId = tArgs[1] || "";
            const keepConds = tArgs.some((x) => x.toLowerCase() === "keepconditions");
            const keepHp = tArgs.some((x) => x.toLowerCase() === "keephp");
            if (destId && this.zombieMap && this.zombieMap.has(destId.toLowerCase())) {
              const nz = this.spawnZombie(destId, baseRow, z.x, false);
              if (nz) {
                nz.animClock = 0;
                nz.animOffset = -(this.animTime || 0);
                nz.hypnotized = Boolean(z.hypnotized);
                nz.walkingRight = Boolean(z.walkingRight);
                if (keepHp && Number(z.hp) > 0) nz.hp = Number(z.hp);
                if (keepConds) {
                  nz.chillTimer = z.chillTimer || 0;
                  nz.freezeTimer = z.freezeTimer || 0;
                  nz.butterTimer = z.butterTimer || 0;
                  nz.poisonTimer = z.poisonTimer || 0;
                  nz.poisonDps = z.poisonDps || 0;
                  nz.shrunk = Boolean(z.shrunk);
                }
                const zIdx = this.zombies.indexOf(z);
                if (zIdx !== -1) this.zombies.splice(zIdx, 1);
                z.hp = 0;
                z.lootDropped = true;
              }
            }
          }
        } else if (aType === "spawn_zombie" && parsedType && this.zombieMap && this.zombieMap.has(parsedType.toLowerCase())) {
          const sr = offsetByGrid ? clamp(baseRow + Math.round(my), 0, ROWS - 1) : baseRow;
          const sx = offsetByGrid
            ? clamp(LAWN_X + (baseCol + mx + 0.5) * CELL_W, LAWN_X + 12, LAWN_X + COLS * CELL_W + 24)
            : (z.x + mx * BOARD_TO_PX);
          const szEvt = this.spawnZombie(parsedType, sr, sx, false);
          if (szEvt) {
            szEvt.animClock = 0;
            szEvt.animOffset = -(this.animTime || 0);
          }
        } else if ((aType === "spawn_grid" || aType === "spawn_griditem") && parsedType && typeof this.spawnGridItem === "function") {
          const gc = clamp(baseCol + Math.round(mx), 0, COLS - 1);
          const gr = clamp(baseRow + Math.round(my), 0, ROWS - 1);
          this.spawnGridItem(parsedType, gc, gr);
        } else if (aType === "spawn_projectile" && parsedType && typeof this._h2_buildProjectileSpec === "function") {
          const pSpec = this._h2_buildProjectileSpec(parsedType);
          if (pSpec && typeof this._makeProjectileFromPlant === "function") {
            const sy = LAWN_Y + (baseRow + ZOMBIE_CELL_Y) * CELL_H - 28;
            const isPlantTeam = parsedTeam === "plant";
            const dirSign = isPlantTeam ? 1 : ((z.hypnotized || z.walkingRight) ? 1 : -1);
            // PROJECTILETYPES.json SeagullRushProjectile: use Math.abs(pSpec.speed) so pre-signed enemy speeds (-500) fly leftward
            const vxPx = Math.abs(pSpec.speed || 0) * BOARD_TO_PX * dirSign;
            const npr = this._makeProjectileFromPlant(null, z.x + mx * BOARD_TO_PX, sy, baseRow, vxPx, 0, 1.0, pSpec);
            npr.enemyShot = !isPlantTeam && !z.hypnotized;
            // PROJECTILETYPES.json PharaohDOTProjectile: SnowieProjectile with no RenderImage / AttachedPAM is invisible (no pea sprite)
            if (!npr.pamId && !npr.renderImg) npr.noPeaFallback = true;
            this.projectiles.push(npr);
          }
        } else if (aType === "spawn_collectable") {
          const sy = LAWN_Y + (baseRow + 0.48) * CELL_H;
          if (parsedType && typeof this._spawnLawnCoin === "function") {
            this._spawnLawnCoin(z.x + mx * BOARD_TO_PX, sy, 10, 0, parsedType);
          } else if (typeof this._spawnSunOrb === "function") {
            this._spawnSunOrb(z.x + mx * BOARD_TO_PX, sy, 50, null, false);
          }
        } else if (aType === "add_state" && parsedType && typeof this._applyZombieCondition === "function") {
          this._applyZombieCondition(z, parsedType, 5.0);
        } else if (aType === "play_anim" && parsedType) {
          const rigP = window.SolsticeAnimRig;
          const zpamP = this._getPam("zombie", z.assetId || z.id);
          const fullClipDur = (rigP && zpamP && rigP.getClipDuration)
            ? rigP.getClipDuration(zpamP, parsedType, 0.85)
            : 0.85;
          z.eating = false;
          z._gsActive = false;
          z.smashClip = parsedType;
          // Add 1.5-frame tail margin so end-of-clip PAM frame events (e.g. transform on final frame) fire cleanly
          z.smashTimer = Math.max(0.45, fullClipDur + 0.05);
          z.smashElapsed = 0;
        } else if (aType === "set_invisible") {
          // libSnowie sub_40c18 (0x40c18) "set_invisible" -> sub_c4c80c (0xc4c80c)(zombie, 0): sets flag 0x40000 at +0x170,
          // the entity stops being a plant target; its PopAnim keeps drawing (1-0-1_changelog.txt: Pharaoh tornadoes are no
          // longer affected by Split Pea, Solar Tomato, Electric Blueberry)
          z._untargetableByPlants = true;
        } else if (aType === "set_visible") {
          // libSnowie sub_40c18 (0x40c18) "set_visible" -> sub_c4c80c (0xc4c80c)(zombie, 1): clears flag 0x40000
          z._untargetableByPlants = false;
        } else if (aType === "destroy") {
          const zIdx = this.zombies.indexOf(z);
          if (zIdx !== -1) this.zombies.splice(zIdx, 1);
          z.hp = 0;
          z.lootDropped = true;
        }
      }
    },

    _updateZombieSpecialActions(z, dt, spdFactor = 1.0) {
      if (!z || !(dt > 0) || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
      z._aliveSec = (z._aliveSec || 0) + dt;
      const idx = this._h3_ensureZombieEngineIndex();
      const chainSet = new Set(z.classChain || []);
      const zProps = (z.obb && z.obb.props && z.obb.props.objdata) || {};

      // 1. ZombieConditionTracker DOTs (sub_679190 @ 0x679190: bleeding enum 4 = 7% maxHp/s; poison enums 45..47)
      // UNVERIFIED: ZombieLNYDragonWall (0xb18ffc) libSnowie 5-lane spawner payload is not present in OBB JSON or libPVZ2.so; left uninvented per Zero-Guess Governance.
      if (this._r4_hasZombieConditionEnum(z, 4)) {
        const bleedDot = 0.07 * Math.max(1, z.maxHp || 270) * dt;
        this._damageZombie(z, bleedDot, true, [], false, { noFlash: true });
        if (z.hp <= 0) return true;
      }
      if ((z.poisonTimer || 0) > 0 || this._r4_hasZombieConditionEnum(z, 45) || this._r4_hasZombieConditionEnum(z, 46) || this._r4_hasZombieConditionEnum(z, 47)) {
        const pDps = Number(z.poisonDps || 30);
        this._damageZombie(z, pDps * dt, true, [], false, { noFlash: true });
        if (this._r4_hasZombieConditionEnum(z, 46) && Array.isArray(this.zombies)) {
          const contName = idx.condValueToName.get(46) || "contagiouspoison";
          for (let oi = 0; oi < this.zombies.length; oi++) {
            const oz = this.zombies[oi];
            if (oz && oz !== z && !oz.hypnotized && oz.hp > 0 && oz.row === z.row && Math.abs(oz.x - z.x) < 44) {
              if (!this._r4_hasZombieConditionEnum(oz, 46)) {
                this._applyZombieCondition(oz, contName, 5.0);
              }
            }
          }
        }
        if (z.hp <= 0) return true;
      }

      // 2. LifetimeSeconds countdown for ZombieGeneralBase / scripted actors
      if (typeof z.lifetimeRem === "number" && z.lifetimeRem > 0 && z.lifetimeRem < 900000) {
        z.lifetimeRem -= dt;
        if (z.lifetimeRem <= 0) {
          const zIdx = this.zombies.indexOf(z);
          if (zIdx !== -1) this.zombies.splice(zIdx, 1);
          return true;
        }
      }

      // ZombieEightiesGlitter::vfunc_29 (0xb33198) -> sub_b33258 (0xb33258), sub_c3e43c (0xc3e43c) & vfunc_127 -> sub_b33658 (0xb33658)
      if (z.isGlitter || chainSet.has("ZombieEightiesGlitter")) {
        // sub_13387d4 (0x13387d4) & sub_b33258 (0xb33258) delegated to ZombieEightiesGlitter C++ core methods
        if (typeof z.cppUpdateGlitterDefault === "function") {
          z.cppUpdateGlitterDefault(dt, spdFactor, this);
        }
      }

      if (spdFactor <= 0) return false;
      if (z.hypnotized) {
        return z.isGeneralActor ? this._h3_stepZombieActions(z, dt, spdFactor) : false;
      }

      // 3. ZombieHero::vfunc_29 (0xb631b0), vfunc_204 (0xb64520) & vfunc_206 (0xb6487c): ZS_Hero_CustomBehavior state machine
      if (chainSet.has("ZombieHero")) {
        const cppOnHero = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
        if (!cppOnHero && typeof z.updateObject === "function") {
          return Boolean(z.updateObject(dt, this, spdFactor));
        }
      }

      // 4. ZombieEightiesGlitter handled above spdFactor gate per sub_b33258 (0xb33258)

      // 5. ZombieEightiesBoombox ballad stun aura (ZombieEightiesBoombox.cpp: ZS_BOOMBOX_BoomBoxUp -> ZS_BOOMBOX_BoomBox)
      // ZombieEightiesBoombox::vfunc_124 (0xb2a9f0), vfunc_12 (0xb2ab90), vfunc_204 (0xb2ade0), vfunc_207 (0xb2b134), vfunc_208 (0xb2b988), vfunc_209 (0xb2bd6c)
      if (chainSet.has("ZombieEightiesBoombox") && z._holdingBoomboxJamOverride && (z.hp <= 0 || z.hypnotized || (z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0)) {
        if (z.hp <= 0 && typeof z.onRemovedFromBoardForGameObject === "function") {
          z.onRemovedFromBoardForGameObject(this);
        } else if (typeof this._h3_releaseBoomboxBalladIfHolding === "function") {
          this._h3_releaseBoomboxBalladIfHolding(z);
        }
      }
      const boomboxHasMeleePlant = chainSet.has("ZombieEightiesBoombox") && (
        z.eating ||
        (Array.isArray(this.plants) && this.plants.some((mp) => {
          if (!mp || mp.hp <= 0 || mp.row !== z.row || mp.isPad || !this._isPlantTargetable(mp)) return false;
          if (typeof this._getZombieAttackRectBoard === "function" && typeof this._getPlantCollisionRectBoard === "function" && typeof this._rectsOverlapStrictBoard === "function") {
            return this._rectsOverlapStrictBoard(this._getZombieAttackRectBoard(z), this._getPlantCollisionRectBoard(mp));
          }
          const mpx = mp.worldX ?? (LAWN_X + (mp.col + 0.5) * CELL_W);
          return Math.abs(z.x - mpx) <= 0.62 * CELL_W;
        }))
      );
      if (chainSet.has("ZombieEightiesBoombox")) {
        const bbOwned = typeof z.cppStepBoomboxRuntime === "function"
          ? z.cppStepBoomboxRuntime(this, dt, spdFactor, boomboxHasMeleePlant)
          : false;
        const boomboxPulseDur = Number(z._cppBoomboxPulseDur || 0);
        z._cppBoomboxPulseDur = 0;
        if (!bbOwned) {
          if (z._boomboxHeldSmash) {
            z._boomboxHeldSmash = false;
            z.smashTimer = 0;
          }
        } else if (!(boomboxPulseDur > 0)) {
          z.eating = false;
          z._gsActive = false;
          z.smashClip = "";
          z.smashTimer = Math.max(dt * 2.0, 0.05);
          z._boomboxHeldSmash = true;
          return true;
        }
        if (boomboxPulseDur > 0) {
          const stunDur = boomboxPulseDur;
          const radPx = Math.max(0, Number(zProps.PlantFreezeRadius ?? 800) * BOARD_TO_PX);
          const exclSet = zProps.PlantBoomRestrictionSet || null;
          const prevJamBeforeBoom = typeof z._boomboxPrevJam === "string" ? z._boomboxPrevJam : (this.activeJam || "");
          z.eating = false;
          z._gsActive = false;
          z.smashClip = "";
          z.smashTimer = Math.max(dt * 2.0, 0.05);
          z._boomboxHeldSmash = true;
          this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
          const jamTarget = (typeof z.onJamChanged === "function" ? z.onJamChanged() : "") || z.jamStyle || zProps.JamStyle || "jam_ballad";
          if (typeof this._r4_pushBoomboxJamOverride === "function") {
            z._holdingBoomboxJamOverride = true;
            this._r4_pushBoomboxJamOverride(jamTarget);
          } else if (typeof this._r4_applyMusicalJam === "function") {
            this._r4_applyMusicalJam(jamTarget);
          }
          for (let pi = 0; pi < this.plants.length; pi++) {
            const p = this.plants[pi];
            if (!p || p.hp <= 0 || p.isPad || p.isMint || p.invulnerable) continue;
            if (exclSet && !this._h3_checkStringRestrictionSet(exclSet, p.id)) continue;
            const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const py = LAWN_Y + (p.row + 0.5) * CELL_H;
            const zy = LAWN_Y + (z.row + 0.5) * CELL_H;
            if (Math.hypot(px - z.x, py - zy) <= radPx) {
              p.stunTimer = Math.max(p.stunTimer || 0, stunDur);
              p._boomboxStunTimer = Math.max(p._boomboxStunTimer || 0, stunDur);
              p._boomboxOwner = z;
            }
          }
          return true;
        }
      }

      // 5b. ZombieImpPorter::vfunc_124 (0xba559c -> ZombieImpPorter::sub_ba55dc @ 0xba55dc) & ZombieImpPorter::vfunc_170 (0xba5da4: tent_intro @ f26 = 0.8667s)
      if (
        z.isImpPorter &&
        !(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) &&
        !z._pitchedTent &&
        !z.impPorterPitchState &&
        !z.hypnotized &&
        !z.shrunk &&
        !(typeof this._isZombieOffGround === "function" && this._isZombieOffGround(z)) &&
        Array.isArray(this.gridItems)
      ) {
        const tentOffBoard = Number(zProps.TentTargetingOffsetX ?? 35);
        const curRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
        const gIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
        const walkPitchRes = typeof z.updateStateWalk === "function"
          ? z.updateStateWalk(this, zProps)
          : -1;
        const matchedGoldCol = typeof walkPitchRes === "number" ? walkPitchRes : -1;
        if (matchedGoldCol >= 0) {
          z.eating = false;
          z._gsActive = false;
          z.smashTimer = 0;
          z.impPorterPitchState = {
            col: matchedGoldCol,
            row: curRow,
            elapsed: 0,
            tentEvtSec: 26.0 / 30.0,
            dur: 66.0 / 30.0,
            tentSpawned: false,
            landSfxPlayed: false,
          };
          return true;
        }
      }

      // 6a. Zero-speed helper consultant actor (Solstice lane-mover helper for ZombieGeneralZmech bosses)
      if (chainSet.has("ZombieZCorpConsultant") && (z.speed || 0) === 0 && z.maxHp <= 2) {
        const bossTarget = (z.instigatorRef && z.instigatorRef.hp > 0 && this.zombies.includes(z.instigatorRef))
          ? z.instigatorRef
          : this.zombies.find((oz) => oz && oz !== z && oz.hp > 0 && oz.isGeneralActor && Math.abs(oz.x - z.x) < CELL_W);
        if (bossTarget && ROWS > 1) {
          const nextR = bossTarget.row <= 0 ? 1 : bossTarget.row >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? bossTarget.row - 1 : bossTarget.row + 1);
          bossTarget.row = nextR;
          bossTarget.visualRow = nextR;
          if (Array.isArray(z.colBounds) && z.colBounds.length >= 2) {
            const cLo = z.colBounds[0];
            const cHi = z.colBounds[1];
            const nextCol = cLo + Math.floor(Math.random() * (cHi - cLo + 1));
            bossTarget.x = LAWN_X + (clamp(nextCol, 0, COLS - 1) + 0.5) * CELL_W;
          }
        }
        z.invincible = false;
        z.hp = 0;
        z._vaporizeImmediate = true;
        const mIdx = this.zombies.indexOf(z);
        if (mIdx !== -1) this.zombies.splice(mIdx, 1);
        return true;
      }

      // 6. ZombieZCorpConsultant::vfunc_124 (0xbea948) & vfunc_204 (0xbeae98): smooth lane slide on direction change + diagonal cross-lane shove launchArc
      if (chainSet.has("ZombieZCorpConsultant") && typeof z.cppStepConsultant === "function") {
        z.cppStepConsultant(dt, spdFactor, this);
      } else if (chainSet.has("ZombieZCorpConsultant") && z.x <= LAWN_X + 8.85 * CELL_W) {
        if (z._consultantLaneSlide) {
          const cls = z._consultantLaneSlide;
          cls.elapsed += dt * spdFactor;
          const uS = clamp(cls.elapsed / Math.max(0.08, cls.dur), 0, 1);
          z.visualRow = cls.fromRow + (cls.toRow - cls.fromRow) * uS;
          if (uS >= 1) {
            z.row = cls.toRow;
            z.visualRow = cls.toRow;
            z._consultantLaneSlide = null;
          }
        }
        z._consultantFlipTimer = (typeof z._consultantFlipTimer === "number" ? z._consultantFlipTimer : Number(zProps.TimeBetweenDirectionChanges ?? 5.0)) - dt * spdFactor;
        z._consultantShoveCd = Math.max(0, (z._consultantShoveCd || 0) - dt);
        if (z._consultantFlipTimer <= 0) {
          z._consultantFlipTimer = Math.max(2.0, Number(zProps.TimeBetweenDirectionChanges ?? 5.0));
          if (z.x < LAWN_X + 2.2 * CELL_W) z.walkingRight = true;
          else if (z.x > LAWN_X + 7.2 * CELL_W) z.walkingRight = false;
          else z.walkingRight = !z.walkingRight;
          if (ROWS > 1 && !z._consultantLaneSlide) {
            const prevR = typeof z.visualRow === "number" ? z.visualRow : z.row;
            const nr = z.row <= 0 ? 1 : z.row >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? z.row - 1 : z.row + 1);
            z.row = nr;
            z._consultantLaneSlide = { fromRow: prevR, toRow: nr, elapsed: 0, dur: Math.max(0.15, Number(zProps.SlideTime ?? 0.3)) };
          }
        }
        if (z._consultantShoveCd <= 0) {
          const excl = zProps.ShoveExcludeList || null;
          const shoveTarget = this.zombies.find((oz) => {
            if (!oz || oz === z || oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.launchArc || oz.flying || oz.isStationaryActor || oz.isGumObstacle || oz.isStatueObstacle || oz.row !== z.row) return false;
            if (Math.abs(oz.x - z.x) > 40) return false;
            if (excl && !this._h3_checkStringRestrictionSet(excl, oz.id, oz.classChain)) return false;
            return true;
          });
          if (shoveTarget) {
            z._consultantShoveCd = Math.max(0.45, Number(zProps.SlideCooldown ?? 0.1) + 0.45);
            const fwdPct = Number(zProps.ForwardShovePercentage ?? 1.0);
            const dirSign = Math.random() <= fwdPct ? -1 : 1;
            const dstX = clamp(shoveTarget.x + dirSign * CELL_W, LAWN_X + 24, LAWN_X + (COLS - 0.5) * CELL_W);
            const curR = shoveTarget.row;
            const dstRow = ROWS <= 1 ? curR : (curR <= 0 ? 1 : (curR >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? curR - 1 : curR + 1)));
            shoveTarget.eating = false;
            shoveTarget._gsActive = false;
            shoveTarget.row = dstRow;
            shoveTarget.launchArc = {
              startX: shoveTarget.x,
              endX: dstX,
              startRow: typeof shoveTarget.visualRow === "number" ? shoveTarget.visualRow : curR,
              endRow: dstRow,
              apexPx: Math.max(28, Number(zProps.ShoveHeight ?? 85) * (CELL_H / 76.0)),
              elapsed: 0,
              dur: Math.max(0.2, Number(zProps.ShoveTime ?? 0.3)),
              parabolic: true,
            };
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT");
            this.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT", clip: "animation", x: shoveTarget.x, y: LAWN_Y + (curR + ZOMBIE_CELL_Y) * CELL_H - 36, scale: 0.95, elapsed: 0, dur: 0.55 });
          }
        }
      }

      // 7. ZombiePirateParrot::vfunc_205 (0xbcd8bc), vfunc_208 (0xbcdc14), vfunc_211 (0xbce020) & ZombieCarnieDove:
      // smooth 2D diagonal flight -> carry hover (PlantLiftingWaitTime) -> vertical 300 BU/s skyward plant lift-off -> 2D return flight
      if (chainSet.has("ZombiePirateParrot") && !chainSet.has("ZombieCarnieDove") && typeof z.cppStep === "function") {
        if (!(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn)) {
          z.cppStep(dt, spdFactor, this);
        }
        return true;
      }
      if (chainSet.has("ZombiePirateParrot") || chainSet.has("ZombieCarnieDove")) {
        z.flying = true;
        z.isStationaryActor = true;
        z.ignorePlantCollision = true;
        z.canTriggerWin = false;
        if (typeof z.visualRow !== "number") z.visualRow = z.row;
        // ZombiePirateParrot::vfunc_204 (0xbcd6b8, inherited by ZombieCarnieDove) & ZombieAnimRig_Dove::vfunc_67..69 (0xbf9438, 0xbf94f4, 0xbf95bc):
        // release stale vfunc_49_Init m_authoritative lock so PopAnimRig advances fly / fly_back / carry with liveT, and start Play_Parrot_WingFlap
        if (z.m_animRig && z.m_animRig.m_authoritative) {
          z.m_animRig.m_authoritative = false;
        }
        if (z.isDove && !z._doveWingFlapStarted) {
          z._doveWingFlapStarted = true;
          if (typeof this._playSfx === "function") this._playSfx("Play_Parrot_WingFlap");
        }
        const bpxY = CELL_H / 76.0;
        const liftBuPerSec = Math.max(120, Number(zProps.LiftSpeed || 300));
        const flyPx = Math.max(210, liftBuPerSec * BOARD_TO_PX);
        const cap = z._captainOwner;
        if (cap) z._hadCaptainOwner = true;
        // ZombiePirateCaptain::vfunc_71 (0xbcb7d0): shrunk Captain cannot receive returning parrot
        if (cap && cap.shrunk) {
          cap._parrotShrunkGone = true;
          cap._parrotAway = true;
          cap._activeParrot = null;
          z._captainOwner = null;
        }
        const capAlive = Boolean(cap && !cap.shrunk && cap.hp > 0 && !cap.bleedingOut && !cap.hypnotized && this.zombies.includes(cap));
        // ZombiePirateParrot::vfunc_208 (0xbcdc14): untargetable while climbing off-screen with stolen plant and returning from sky
        z._parrotUntargetable = Boolean(
          z._parrotPhase === "lift" ||
          z._parrotPhase === "post_steal_wait" ||
          (z._stolenPlantDone && (z._parrotReturning || z._parrotPhase === "return"))
        );

        // ZombiePirateParrot::vfunc_204 (0xbcd6b8) & vfunc_216 (0xbce620):
        // "fly" (10f) is authored facing LEFT (m0 = +1.44); "fly back" (10f) is authored facing RIGHT (m0 = -1.44) WITHOUT X-flip!
        // Keep z.walkingRight = false so BoardRender never mirrors "fly back" backwards, and drive clip choice via z._parrotFlyRight.
        const moveBird3D = (destX, destRowPos, destZBoard) => {
          const dx = destX - z.x;
          const dyPx = (destRowPos - z.visualRow) * CELL_H;
          const curZ = Number(z.zHeightBoard || 0);
          const dzPx = (destZBoard - curZ) * bpxY;
          const distPx = Math.hypot(dx, dyPx, dzPx);
          const stepPx = flyPx * dt * spdFactor;
          z.walkingRight = false;
          if (Math.abs(dx) > 1.0) z._parrotFlyRight = dx > 0;
          if (distPx <= Math.max(8, stepPx)) {
            z.x = destX;
            z.visualRow = destRowPos;
            z.row = clamp(Math.round(destRowPos), 0, ROWS - 1);
            z.zHeightBoard = destZBoard;
            z.launchLiftY = destZBoard * bpxY;
            return true;
          }
          const inv = stepPx / Math.max(0.001, distPx);
          z.x += dx * inv;
          z.visualRow += (destRowPos - z.visualRow) * inv;
          z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
          z.zHeightBoard = curZ + (destZBoard - curZ) * inv;
          z.launchLiftY = z.zHeightBoard * bpxY;
          return false;
        };

        if (z._parrotPhase === "post_steal_wait") {
          z._parrotHiddenInSky = true;
          z._parrotFlyRight = false;
          z._postStealRem = (z._postStealRem || 0) - dt * spdFactor;
          if (z._postStealRem <= 0) {
            z._parrotHiddenInSky = false;
            if (capAlive) {
              // ZombiePirateParrot::vfunc_214 (0xbce4e8): after ReturningToCaptainWaitTime (2.0s), teleport to boardX = 1100.0f
              // (off the RIGHT edge of the lawn) and fly leftward ("fly" clip) onto Captain's hat -> parrot_land
              const rightEntryX = typeof this._h4_boardToScreenX === "function"
                ? this._h4_boardToScreenX(960.0)
                : (LAWN_X + (COLS + 2.8) * CELL_W);
              z.x = Math.max(rightEntryX, cap.x + 1.8 * CELL_W);
              z.visualRow = typeof cap.visualRow === "number" ? cap.visualRow : cap.row;
              z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
              z.zHeightBoard = 41.93;
              z.launchLiftY = 41.93 * bpxY;
              z._parrotFlyRight = false;
              z.walkingRight = false;
              z._parrotPhase = "return";
              z._parrotReturning = true;
            } else {
              const pIdx = this.zombies.indexOf(z);
              if (pIdx !== -1) this.zombies.splice(pIdx, 1);
            }
          }
          return true;
        }

        if (z._parrotReturning || z._parrotPhase === "return") {
          z._parrotHiddenInSky = false;
          z._parrotPhase = "return";
          z._parrotReturning = true;
          z.isStationaryActor = true;
          if (capAlive) {
            // Exact 4-space hat landing coordinates matching PAM_POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN "parrot_land" f0 (f346: avg [99.3, 57.7])
            // ZombiePirateParrot::vfunc_205 (0xbcd8bc): baseFootY omits artificial 28px fly lift, so hat perch adds 28 / bpxY BU
            const destX = cap.x + ((cap.hypnotized || cap.walkingRight) ? 1.0 : -1.0) * 42.79 * BOARD_TO_PX;
            const destRowPos = typeof cap.visualRow === "number" ? cap.visualRow : cap.row;
            const destZBoard = 41.93;
            if (moveBird3D(destX, destRowPos, destZBoard)) {
              z.zHeightBoard = 0;
              z.launchLiftY = 0;
              // sub_bca474 (0xbca474): persist surviving parrot HP back to Captain for next release
              cap._savedParrotHp = Math.max(1, Number(z.hp || 100));
              cap._parrotAway = false;
              cap._activeParrot = null;
              const capProps = (cap.obb && cap.obb.props && cap.obb.props.objdata) || {};
              cap.specialTimer = z._stolenPlantDone
                ? Math.max(3.0, Number(capProps.ParrotCooldown ?? 7.0))
                : Math.max(1.0, Number(capProps.ParrotRetryCooldown ?? 1.0));
              cap.smashClip = "parrot_land";
              cap.smashClipOffset = 0;
              cap.smashTimer = 24.0 / 30.0;
              cap.smashElapsed = 0;
              const pIdx = this.zombies.indexOf(z);
              if (pIdx !== -1) this.zombies.splice(pIdx, 1);
            }
          } else {
            z.walkingRight = false;
            z._parrotFlyRight = true;
            z.x += flyPx * dt * spdFactor;
            if (z.x > LAWN_X + COLS * CELL_W + 64) {
              const pIdx = this.zombies.indexOf(z);
              if (pIdx !== -1) this.zombies.splice(pIdx, 1);
            }
          }
          return true;
        }

        if (!z._parrotTarget || !this.plants.includes(z._parrotTarget) || z._parrotTarget.hp <= 0 || (z._parrotTarget.parrotBy && z._parrotTarget.parrotBy !== z) || (z._parrotTarget._parrotGrabbingBy && z._parrotTarget._parrotGrabbingBy !== z && z._parrotTarget._parrotGrabbingBy.hp > 0 && this.zombies.includes(z._parrotTarget._parrotGrabbingBy)) || z._parrotTarget.relocating) {
          if (z._parrotTarget && z._parrotTarget.parrotBy === z) {
            z._parrotTarget.parrotBy = null;
            z._parrotTarget._parrotLiftOffsetY = 0;
          }
          if (z._parrotTarget && z._parrotTarget._parrotGrabbingBy === z) {
            z._parrotTarget._parrotGrabbingBy = null;
          }
          z._parrotTarget = null;
          z._parrotLiftElapsed = 0;
          z.isStationaryActor = true;
          const exclRaw = zProps.ParrotTargetExcludeList;
          const cands = this.plants.filter((p) => {
            if (!p || p.hp <= 0 || p.isPad || p.endangered || p.instantFuse > 0 || p.invulnerable || p.isMint || p.parrotBy || p.relocating) return false;
            if (p._parrotGrabbingBy && p._parrotGrabbingBy !== z && p._parrotGrabbingBy.hp > 0 && this.zombies.includes(p._parrotGrabbingBy)) return false;
            if (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(p)) return false;
            if (Array.isArray(exclRaw)) {
              const lowPid = String(p.id || "").toLowerCase();
              if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) return false;
            } else if (exclRaw && this._h3_checkStringRestrictionSet(exclRaw, p.id)) {
              return false;
            }
            return true;
          });
          if (cands.length > 0) {
            // sub_bcb5dc (0xbcb5dc): prefer pre-bound target cell (+0x460, +0x464) from ZombieSpawnActionHandler (sub_1493360 @ 0x1493360)
            const preBound = (typeof z.m_doveTargetCol === "number" && z.m_doveTargetCol >= 0)
              ? cands.find((p) => Math.trunc(Number(p.col ?? -1)) === Math.trunc(z.m_doveTargetCol) && Math.trunc(Number(p.row ?? -1)) === Math.trunc(Number(z.m_doveTargetRow ?? z.row ?? 0)))
              : null;
            z._parrotTarget = preBound || cands[Math.floor(Math.random() * cands.length)];
            z._parrotPhase = "fly";
          } else if (!z._hadCaptainOwner) {
            z._parrotPhase = "fly";
            z._parrotReturning = false;
            z._parrotFlyRight = false;
            z.walkingRight = false;
            z.x -= Math.max(0.65, Number(z.speed || 1.2)) * CELL_W * dt * spdFactor;
            if (z.x < LAWN_X - 72) {
              const pIdx = this.zombies.indexOf(z);
              if (pIdx !== -1) this.zombies.splice(pIdx, 1);
            }
            return true;
          } else {
            z._parrotPhase = "return";
            z._parrotReturning = true;
            return true;
          }
        }

        const tp = z._parrotTarget;
        if (tp) {
          const px = tp.worldX ?? (LAWN_X + (tp.col + 0.5) * CELL_W);
          const tpRowPos = (tp.cartRef && typeof tp.cartRef.rowPos === "number") ? tp.cartRef.rowPos : tp.row;
          if (z._parrotPhase === "lift") {
            z.x = px;
            z.visualRow = tpRowPos;
            z.row = tp.row;
            z._parrotFlyRight = false;
            z.walkingRight = false;
            z.isStationaryActor = true;
            tp.parrotBy = z;
            z.zHeightBoard = (z.zHeightBoard || 0) + liftBuPerSec * dt * spdFactor;
            z.launchLiftY = z.zHeightBoard * bpxY;
            tp._parrotLiftOffsetY = -z.launchLiftY;
            if (z.zHeightBoard >= 320.0) {
              tp.parrotBy = null;
              tp._parrotGrabbingBy = null;
              tp._parrotLiftOffsetY = 0;
              const tpIdx = this.plants.indexOf(tp);
              if (tpIdx !== -1) {
                this.plants.splice(tpIdx, 1);
                this.plantsLostCount = (this.plantsLostCount || 0) + 1;
                const chP = (this.state && this.state.challenges) || {};
                if (chP.maxPlantsLost > 0 && this.plantsLostCount > chP.maxPlantsLost) {
                  this._triggerObjectiveFail("TOO MANY\nPLANTS LOST!", `Lose no more than ${chP.maxPlantsLost} plants!`, { wx: px, wy: LAWN_Y + (tp.row + PLANT_CELL_Y) * CELL_H });
                }
              }
              z._stolenPlantDone = true;
              z._parrotTarget = null;
              z.isStationaryActor = true;
              z._postStealRem = Math.max(0.35, Number(zProps.PostStealWaitTime ?? zProps.ReturningToCaptainWaitTime ?? 1.5));
              z._parrotHiddenInSky = true;
              z._parrotFlyRight = true;
              z._parrotPhase = "post_steal_wait";
            }
          } else if (z._parrotPhase !== "grab_wait" && !moveBird3D(px, tpRowPos, 0.0)) {
            z._parrotPhase = "fly";
            z.isStationaryActor = true;
          } else {
            // ZombiePirateParrot::vfunc_208 (0xbcdc14) & user-confirmed 2026-12-14:
            // during PlantLiftingWaitTime (4.0s), plant remains grounded (_parrotLiftOffsetY = 0) and continues shooting/working normally (parrotBy = null)
            z.x = px;
            z.visualRow = tpRowPos;
            z.row = tp.row;
            z._parrotFlyRight = false;
            z.walkingRight = false;
            z._parrotPhase = "grab_wait";
            z.isStationaryActor = true;
            z.zHeightBoard = 0;
            z.launchLiftY = 0;
            tp._parrotGrabbingBy = z;
            tp._parrotLiftOffsetY = 0;
            z._parrotLiftElapsed = (z._parrotLiftElapsed || 0) + dt * spdFactor;
            const waitSec = Math.max(0.5, Number(zProps.PlantLiftingWaitTime ?? 4.0));
            if (z._parrotLiftElapsed >= waitSec) {
              // ZombiePirateParrot::vfunc_208 (0xbcdc14): apply PlantCondition 14 (disable + detach + lift) and play Play_UI_Game_Plant_Stolen
              if (typeof this._playSfx === "function") this._playSfx("Play_UI_Game_Plant_Stolen");
              z._parrotPhase = "lift";
              z._parrotUntargetable = true;
              tp.parrotBy = z;
              z.zHeightBoard = 0;
              z.launchLiftY = 0;
            }
          }
          return true;
        }
      }

      // 8. ZombieIceAgeDodo flight state machine (fly_start -> fly_loop -> fly_end) runs in BoardUpdate._h4_stepZombies (ZombieIceAgeDodo::vfunc_204 @ 0xb8a168)

      // 9. ZombieTreasureYeti::vfunc_29 (0xb6896c): grid-entry WalkTime countdown, walk_backwards state 16 & off-screen despawn
      if (chainSet.has("ZombieTreasureYeti") && typeof z.updateObject === "function") {
        if (z.updateObject(dt, spdFactor, this, zProps)) return true;
      }

      if (chainSet.has("ZombieImp")) {
        if (!z._impPropsSetupDone && typeof z.setupFromProps === "function") {
          z.setupFromProps(this, zProps);
        }
        if (z.shrunk || z.shrunken || z.shrinking) {
          z._wasImpShrunk = true;
        } else if (z._wasImpShrunk) {
          z._wasImpShrunk = false;
          if (typeof z.onConditionRemoved === "function" && z.onConditionRemoved(43, this)) return true;
        }
        const cppOnImp = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
        if (!cppOnImp) {
          if (z._impBonkActive) {
            const st = typeof z.m_cppState === "number" ? z.m_cppState : 1;
            if (st >= 17) {
              const sdtImp = dt * (spdFactor || 1);
              z.eating = false;
              z.smashTimer = Math.max(Number(z.smashTimer || 0), 0.1);
              if (typeof z.cppAdvanceAnim === "function") z.cppAdvanceAnim(sdtImp);
              if (st === 18 && typeof z.updateStateHitHead === "function") z.updateStateHitHead(this);
              else if (st === 19 && typeof z.updateStateFalling === "function") z.updateStateFalling(sdtImp, this);
              else if (st === 20 && typeof z.updateStateGettingUp === "function") z.updateStateGettingUp(this);
              else if (st === 17 && typeof z.updateStateLanding === "function") z.updateStateLanding(this);
            }
          } else if (z._impLandingPendingFinish && !(z.smashTimer > 0) && typeof z.finishImpLanding === "function") {
            z.finishImpLanding(this);
          }
        }
      }

      // 10. ZombieModernSuperfanImp::vfunc_49 (0xbc00d4), vfunc_124 (0xbc02ec) & vfunc_170 (0xbc0960):
      // pick trigger column in [MinTriggerColumn, MaxTriggerColumn]; when floor((bx - 200) / 64) <= trigCol, play "eplode" and detonate single cell on use_action (f24)
      if (chainSet.has("ZombieModernSuperfanImp") && typeof z.cppStepSuperfanRuntime === "function") {
        if (z.cppStepSuperfanRuntime(this, dt, spdFactor)) return true;
      } else if (chainSet.has("ZombieModernSuperfanImp") && !z._superfanDetonated && !z._superfanExploding && !z.eating && (z.smashTimer || 0) <= 0 && !z.launchArc) {
        if (typeof z._superfanTrigCol !== "number") {
          const minTc = clamp(Number(zProps.MinTriggerColumn ?? 0), 0, COLS - 1);
          const maxTc = clamp(Math.max(minTc, Number(zProps.MaxTriggerColumn ?? 2)), minTc, COLS - 1);
          z._superfanTrigCol = minTc + Math.floor(Math.random() * (maxTc - minTc + 1));
        }
        const zBoardX = typeof this._screenToBoardX === "function" ? this._screenToBoardX(z.x) : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
        const zTileCol = Math.floor((zBoardX - 200.0) * 0.015625);
        if (zTileCol <= z._superfanTrigCol) {
          z._superfanExploding = true;
          const sfPam = this._getPam("zombie", z.assetId || z.id);
          const sfRig = window.SolsticeAnimRig;
          const epClip = (sfRig && sfPam && sfRig.firstExistingClip && sfRig.firstExistingClip(sfPam, ["eplode", "explode", "die"])) || "eplode";
          const epDur = (sfRig && sfPam && sfRig.getClipDuration) ? sfRig.getClipDuration(sfPam, epClip, 46.0 / 30.0) : (46.0 / 30.0);
          const epEvt = (sfRig && sfPam && sfRig.getClipEventTime) ? sfRig.getClipEventTime(sfPam, epClip, ["use_action"], 24.0 / 30.0) : (24.0 / 30.0);
          z.eating = false;
          z._gsActive = false;
          z.smashClip = epClip;
          z.smashClipOffset = 0;
          z.smashTimer = epDur;
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "superfan_explode",
            fireSec: epEvt > 0.05 ? epEvt : (24.0 / 30.0),
            fired: false,
          };
          return true;
        }
      }

      // 11. ZombieCarnieFireBreather::vfunc_124 (0xbfa344), vfunc_170 (0xbfae5c), vfunc_204 (0xbfa744) & vfunc_205 (0xbfaa90):
      // stand still playing one-shot "fire" (131f@30) when a target enters FlameRange while torch is lit; apply FlameDamagePerSecond only between fire_breath_start (f15) and fire_breath_stop (f56)
      if (chainSet.has("ZombieCarnieFireBreather")) {
        // ZombieCarnieFireBreather::vfunc_169 (0xbf9d40), vfunc_124 (0xbfa344), vfunc_170 (0xbfae5c), vfunc_204 (0xbfa744), vfunc_205 (0xbfaa90), vfunc_206 (0xbfae00)
        const fbClassDriven = typeof z.updateStateWalk === "function";
        if (fbClassDriven && !(typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieCarnieFireBreather"))) {
          if (!z._fbPropsSetupDone && typeof z.setupFromProps === "function") z.setupFromProps(this);
          if ((z.smashTimer || 0) > dt * spdFactor && z.smashClip === "fire") {
            const elFb = Number(z.smashElapsed || 0);
            const tStart = typeof z._fireBreathStartSec === "number" ? z._fireBreathStartSec : 0.5;
            const tStop = typeof z._fireBreathStopSec === "number" ? z._fireBreathStopSec : (56.0 / 30.0);
            if (!z._fbFiredStartEvt && elFb >= tStart && typeof z.onPopAnimEvent === "function") {
              z._fbFiredStartEvt = true;
              z.onPopAnimEvent("fire_breath_start", "", 15);
            }
            if (!z._fbFiredStopEvt && elFb >= tStop && typeof z.onPopAnimEvent === "function") {
              z._fbFiredStopEvt = true;
              z.onPopAnimEvent("fire_breath_stop", "", 56);
            }
            if (typeof z.updateStateFireBreatherFiring === "function") {
              z.updateStateFireBreatherFiring(this, dt, spdFactor);
            }
          } else {
            if (z._fbFiringActive && typeof z.exitStateFireBreatherFiring === "function") {
              z.exitStateFireBreatherFiring(this);
            }
            if (!z.eating && (z.freezeTimer || 0) <= 0 && (z.butterTimer || 0) <= 0) {
              if (z.updateStateWalk(this, dt, spdFactor)) return true;
            }
          }
        }
        if (!fbClassDriven && !z.torchOut && (z.chillTimer || 0) <= 0 && (z.freezeTimer || 0) <= 0) {
          if (!z.eating && (z.smashTimer || 0) <= dt * spdFactor && (z._flameCooldownRem || 0) <= 0) {
            const hasInCone = false;
            if (hasInCone) {
              const fbPam = this._getPam("zombie", z.assetId || z.id);
              const fbRig = window.SolsticeAnimRig;
              const fireDur = (fbRig && fbPam && fbRig.getClipDuration) ? fbRig.getClipDuration(fbPam, "fire", 130.0 / 30.0) : (130.0 / 30.0);
              const fireStart = (fbRig && fbPam && fbRig.getClipEventTime) ? fbRig.getClipEventTime(fbPam, "fire", ["fire_breath_start"], 15.0 / 30.0) : (15.0 / 30.0);
              const fireStop = (fbRig && fbPam && fbRig.getClipEventTime) ? fbRig.getClipEventTime(fbPam, "fire", ["fire_breath_stop"], 56.0 / 30.0) : (56.0 / 30.0);
              z.eating = false;
              z._gsActive = false;
              z.smashClip = "fire";
              z.smashClipOffset = 0;
              z.smashTimer = fireDur;
              z.smashElapsed = 0;
              z._fireBreathStartSec = fireStart > 0.02 ? fireStart : 0.5;
              z._fireBreathStopSec = fireStop > z._fireBreathStartSec ? fireStop : (56.0 / 30.0);
              z._flameCooldownRem = Math.max(0, Number(zProps.FlameCooldownTime ?? 0));
              return true;
            }
          }
        } else {
          z._breathingFire = false;
        }
      }

      // 12. ZombieRomanBallista::vfunc_205 (0xbe638c), vfunc_210 (0xbe6ca4) & sub_be61f8:
      // roll in playing "walk" to 680 + (0.75 + rand(0..0.1)) * 64 = 728..734.4 BU (col ~8.25), then play load -> fire/fire2 (24fps, use_action @ f18 = 0.75s) lobbing RomanTossedVase (POPANIM_VASEBREAKER_VASE_BROWN, 500 BU apex, 1.0s, 1750 dmg)
      if (chainSet.has("ZombieRomanBallista")) {
        if (typeof z.cppStepBallistaRuntime === "function") {
          return z.cppStepBallistaRuntime(dt, spdFactor, this);
        }
        if (typeof z._ballistaStopScreenX !== "number") {
          const stopBu = 680.0 + (0.75 + Math.random() * 0.10) * 64.0;
          z._ballistaStopScreenX = LAWN_X + ((stopBu - 200.0) / 64.0) * CELL_W;
        }
        const maxAmmo = Math.max(0, Number(zProps.Ammo ?? 5));
        z._ballistaShots = z._ballistaShots || 0;
        if (!z.isStationaryActor && z.x <= z._ballistaStopScreenX) {
          z.isStationaryActor = true;
          this._getPam("popanim", "POPANIM_VASEBREAKER_VASE_BROWN");
        }
        if (z.isStationaryActor && (z.smashTimer || 0) <= 0) {
          z._ballistaCd = (typeof z._ballistaCd === "number" ? z._ballistaCd : Number(zProps.InitialShotCooldown ?? 0)) - dt * spdFactor;
          if (z._ballistaCd <= 0) {
            if (z._ballistaShots >= maxAmmo) {
              z.hp = 0;
              return true;
            }
            z._ballistaCd = Math.max(1.5, Number(zProps.ShotCooldown ?? 5.5));
            const bPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
            const bRig = window.SolsticeAnimRig;
            const hasLoad = !bPam || Boolean(bRig && bRig.hasClip && bRig.hasClip(bPam, "load"));
            const fireClip = (bRig && bPam && bRig.hasClip && bRig.hasClip(bPam, "fire2") && Math.random() < 0.35) ? "fire2" : "fire";
            const loadDur = hasLoad ? bRig.getClipDuration(bPam, "load", 60.0 / 24.0) : 0;
            const fireDur = (bRig && bPam && bRig.getClipDuration) ? bRig.getClipDuration(bPam, fireClip, 50.0 / 24.0) : (50.0 / 24.0);
            const fireEvt = (bRig && bPam && bRig.getClipEventTime) ? bRig.getClipEventTime(bPam, fireClip, ["use_action"], 18.0 / 24.0) : 0.75;
            z.eating = false;
            z._gsActive = false;
            z.smashClip = hasLoad ? "load" : fireClip;
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            z.smashTimer = loadDur + fireDur;
            z._pendingWindupAction = hasLoad
              ? {
                  kind: "ballista_load_done",
                  fireSec: loadDur,
                  fired: false,
                  nextClip: fireClip,
                  fireEvtAfterLoad: loadDur + (fireEvt > 0.05 ? fireEvt : 0.75),
                }
              : {
                  kind: "ballista_fire_vase",
                  fireSec: fireEvt > 0.05 ? fireEvt : 0.75,
                  fired: false,
                };
            return true;
          }
        }
      }

      // 13. ZombieCarnieMagician::vfunc_169 (0xbf79d0) & vfunc_124 (0xbf7e8c): synchronize TeleportOtherStartTime, TeleportSelfStartTime & DoveSpawnStartTime on compiled _h3Actions
      if (chainSet.has("ZombieCarnieMagician") && !z._magicianTimersSynced && Array.isArray(z._h3Actions)) {
        z._magicianTimersSynced = true;
        for (let mi = 0; mi < z._h3Actions.length; mi++) {
          const ast = z._h3Actions[mi];
          const adef = ast && ast.def;
          if (!adef) continue;
          if (adef.objclass === "ZombieTeleportActionDefinition") {
            const isSelfTp = Boolean(adef.getField("DoOnlySelfTeleport"));
            const stSec = Number(isSelfTp ? (zProps.TeleportSelfStartTime ?? 23) : (zProps.TeleportOtherStartTime ?? 6));
            if (Number.isFinite(stSec) && stSec >= 0) ast.cooldown = stSec;
          } else if (adef.objclass === "ZombieSpawnActionDefinition" && adef.getField("IsADove")) {
            const dvSec = Number(zProps.DoveSpawnStartTime ?? 33);
            if (Number.isFinite(dvSec) && dvSec >= 0) ast.cooldown = dvSec;
          }
        }
      }

      // 14. ZombieBungee & ZombieZombotany (libSnowie custom classes)
      if (chainSet.has("ZombieBungee")) {
        z._bungeePhaseElapsed = (z._bungeePhaseElapsed || 0) + dt * spdFactor;
        if (z._bungeePhaseElapsed >= 2.2) {
          const bCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const umbrellaBlocking = this.plants.some((up) => {
            if (!up || up.hp <= 0) return false;
            const pcat = this.plantMap.get(String(up.id || "").toLowerCase());
            return pcat && pcat.plantFramework === "PlantUmbrellaLeaf" && Math.abs(up.col - bCol) <= 1 && Math.abs(up.row - z.row) <= 1;
          });
          if (!umbrellaBlocking) {
            const victim = this.plants.find((p) => p && p.col === bCol && p.row === z.row && !p.isPad && !p.endangered && p.hp > 0);
            if (victim) {
              const vIdx = this.plants.indexOf(victim);
              if (vIdx !== -1) this.plants.splice(vIdx, 1);
            }
          }
          const bIdx = this.zombies.indexOf(z);
          if (bIdx !== -1) this.zombies.splice(bIdx, 1);
          return true;
        }
      }

      if (chainSet.has("ZombieZombotany") && (!z._h3Actions || z._h3Actions.length === 0)) {
        const zbProjRaw = zProps.Projectile || "";
        if (zbProjRaw) {
          z._zombotanyCd = (typeof z._zombotanyCd === "number" ? z._zombotanyCd : 2.0) - dt * spdFactor;
          if (z._zombotanyCd <= 0) {
            z._zombotanyCd = 2.2;
            const projDef = this._h3_resolveProjectileDef(zbProjRaw);
            if (projDef) {
              this._h3_fireCompiledZombieProjectile(z, { def: { classChain: [], getField: () => undefined }, projDef }, null);
            }
          }
        }
      }

      // 15. CustomDamageSteps threshold actions (ZombieCakeTank / ZombieGeneralBase)
      if ((z.zombieClass === "ZombieCakeTank" || chainSet.has("ZombieCakeTank")) && typeof z.cppStepCakeTankRuntime === "function") {
        if (z.cppStepCakeTankRuntime(this, dt, spdFactor)) return true;
      } else if (Array.isArray(z.customDamageSteps) && z.customDamageSteps.length > 0) {
        const hpRatio = z.maxHp > 0 ? (z.hp / z.maxHp) : 1.0;
        if (!z._r4TriggeredDamageSteps) z._r4TriggeredDamageSteps = new Set();
        for (let si = 0; si < z.customDamageSteps.length; si++) {
          const step = z.customDamageSteps[si];
          if (!step || z._r4TriggeredDamageSteps.has(si)) continue;
          const maxPct = Number(step.MaxDamagePercent);
          if (Number.isFinite(maxPct) && hpRatio <= maxPct && step.ActionOnStart) {
            z._r4TriggeredDamageSteps.add(si);
            const stepDef = this._h3_resolveActionDef(step.ActionOnStart);
            if (stepDef) {
              const projF = stepDef.getField("Projectile") || stepDef.getField("ProjectileTypeToSpawn");
              const prevPh = z.actionPhase;
              this._r4_executeSingleActionState(z, {
                def: stepDef,
                projDef: projF ? this._h3_resolveProjectileDef(projF) : null,
                cooldown: 0,
              });
              if (z._destroyedByActionPhase || z.actionPhase === "Dying" || (z.actionPhase !== prevPh && typeof z._deferredPhaseAdvance === "function")) {
                break;
              }
            }
          }
        }
      }

      // 16. ZombieGargantuarMech eye-laser ("laser_start" warmup -> "laser_idle" beam + scorch -> "laser_end")
      if (chainSet.has("ZombieGargantuarMech") && typeof z.cppStepDefaultGargMech !== "function" && z.x <= LAWN_X + 8.85 * CELL_W) {
        const laserDelay = Math.max(4.0, Number(zProps.EyeLaserDelayBetweenShots ?? 15.0));
        z._gargMechLaserCd = (typeof z._gargMechLaserCd === "number" ? z._gargMechLaserCd : Math.min(5.5, laserDelay * 0.4)) - dt * spdFactor;
        if (z._gargMechLaserCd <= 0 && (z.smashTimer || 0) <= 0) {
          z._gargMechLaserCd = laserDelay;
          const minDistPx = Math.max(40, Number(zProps.EyeLaserMinDistance ?? 65) * BOARD_TO_PX);
          const maxDistPx = Math.max(minDistPx + CELL_W, Number(zProps.EyeLaserMaxDistance ?? 500) * BOARD_TO_PX);
          const laserDmg = Math.max(400, Number(zProps.EyeLaserTotalDamage ?? 1000));
          const sweepPx = Math.max(CELL_W * 0.6, Number(zProps.EyeLaserSweepLength ?? 140) * BOARD_TO_PX * 0.5);
          const cands = this.plants.filter((p) => {
            if (!p || p.isPad || !this._isPlantTargetable(p)) return false;
            const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const dist = Math.abs(z.x - px);
            return dist >= minDistPx && dist <= maxDistPx;
          });
          if (cands.length > 0) {
            // ZombieGargantuarMech::vfunc_215 (0xb4bd04), sub_11c975c (0x11c975c), sub_11c9a18 (0x11c9a18), sub_b4c6a8 (0xb4c6a8):
            // play full "laser_start" (53f@30) -> "laser_idle" (EyeLaserWarmUpTime 0.5s + EyeLaserSweepTime 1.0s over EyeLaserSweepLength 140 BU) -> full "laser_end" (39f@30)
            const pick = cands[Math.floor(Math.random() * cands.length)];
            const gPamL = this._getPam("zombie", z.assetId || z.id);
            const gRigL = window.SolsticeAnimRig;
            const startClipDur = (gRigL && gPamL && gRigL.getClipDuration) ? gRigL.getClipDuration(gPamL, "laser_start", 53.0 / 30.0) : (53.0 / 30.0);
            const endClipDur = (gRigL && gPamL && gRigL.getClipDuration) ? gRigL.getClipDuration(gPamL, "laser_end", 39.0 / 30.0) : (39.0 / 30.0);
            const warmUp = Math.max(0.25, Number(zProps.EyeLaserWarmUpTime ?? 0.5));
            const sweepDur = Math.max(0.4, Number(zProps.EyeLaserSweepTime ?? 1.0));
            const sweepLenPx = Math.max(CELL_W * 0.8, Number(zProps.EyeLaserSweepLength ?? 140) * BOARD_TO_PX);
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE");
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM");
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH");
            const gargFootY = LAWN_Y + ((typeof z.visualRow === "number" ? z.visualRow : z.row) + ZOMBIE_CELL_Y) * CELL_H;
            const targetCenterX = pick.worldX ?? (LAWN_X + (pick.col + 0.5) * CELL_W);
            const targetGroundY = LAWN_Y + (pick.row + PLANT_CELL_Y) * CELL_H;
            let dirX = targetCenterX - z.x;
            let dirY = targetGroundY - gargFootY;
            const dirLen = Math.hypot(dirX, dirY);
            if (dirLen > 1e-3) {
              dirX /= dirLen;
              dirY /= dirLen;
            } else {
              dirX = -1.0;
              dirY = 0.0;
            }
            const startX = clamp(targetCenterX - dirX * sweepLenPx * 0.35, LAWN_X + 24, LAWN_X + COLS * CELL_W - 24);
            const startY = clamp(targetGroundY - dirY * sweepLenPx * 0.35, LAWN_Y + 28, LAWN_Y + ROWS * CELL_H - 12);
            const endX = clamp(startX + dirX * sweepLenPx, LAWN_X + 18, LAWN_X + COLS * CELL_W - 24);
            const endY = clamp(startY + dirY * sweepLenPx, LAWN_Y + 28, LAWN_Y + ROWS * CELL_H - 12);
            z.eating = false;
            z._gsActive = false;
            z._gargMechLaserState = null;
            z.smashClip = "laser_start";
            z.smashClipOffset = 0;
            z.smashTimer = startClipDur + warmUp + sweepDur + endClipDur;
            z.smashElapsed = 0;
            if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay");
            z._pendingWindupAction = {
              kind: "garg_mech_laser",
              fireSec: startClipDur,
              fired: false,
              nextClip: "laser_idle",
              targetCol: pick.col,
              targetRow: pick.row,
              startX,
              startY,
              endX,
              endY,
              warmUp,
              laserDmg,
              sweepPx,
              sweepDur,
              endClipDur,
            };
            return true;
          }
        }
      }

      // 17. ZombieEightiesGargantuar::vfunc_29 (0xb31228) arbitrary smash during active jam ("eat" 38f windup -> "smash_left" sonic wave @ 0xb30c24)
      if (chainSet.has("ZombieEightiesGargantuar") && typeof z.cppStepEightiesGargRuntime === "function") {
        if (z.cppStepEightiesGargRuntime(this, dt, spdFactor)) {
          return true;
        }
      }

      // 18. ZombieCarnieMonkey::vfunc_84 (0xbf583c) & vfunc_185 (0xbf4c20): inherits ZombieChicken movement with AffectedBySliders flag and no plant stun leap
      if (z.isCarnieMonkey && typeof z.getCritterReleaseFlag === "function") {
        z.affectedBySliders = Boolean(z.getCritterReleaseFlag(this));
      }

      return this._h3_stepZombieActions(z, dt, spdFactor);
    },

    _h3_tryGargImpThrow(z) {
      if (!z || !z.isGarg || z.impThrown || z.hypnotized) return false;
      const thresh = typeof z.impAmmoThreshold === "number" ? z.impAmmoThreshold : 0.5;
      if (z.hp >= z.maxHp * thresh) return false;
      const idx = this._h3_ensureZombieEngineIndex();
      const minBoardX = typeof z.minPosXThrowImp === "number" ? z.minPosXThrowImp : (idx.originXBoard + 3.5 * idx.cellWBoard);
      const minScreenX = LAWN_X + ((minBoardX - idx.originXBoard) / idx.cellWBoard) * CELL_W;
      if (z.x <= minScreenX) return false;

      z.impThrown = true;
      let impId = z.impType || "";
      if (!impId) {
        const hw = z.homeWorld || (this.stageInfo && this.stageInfo.prefix) || "";
        const imps = idx.zombiesByClass.get("ZombieImp") || [];
        const matchImp = imps.find((iz) => iz.homeWorld === hw && iz.isBasicZombie !== false) || imps[0];
        if (matchImp) impId = matchImp.id;
      }
      if (!impId) return false;

      const tgtCol = typeof z.impTargetColumn === "number" && z.impTargetColumn >= 0 ? z.impTargetColumn : 2;
      const landX = LAWN_X + (clamp(tgtCol, 0, COLS - 1) + 0.5) * CELL_W;
      const flightDur = Math.max(0.45, Number(z.impFlightTime || 1.05));
      const apexPx = Math.max(45, Number(z.impApex || 95) * BOARD_TO_PX);
      this.spawnZombie(impId, z.row, z.x, false, {
        launchArc: {
          startX: z.x,
          endX: landX,
          apexPx,
          elapsed: 0,
          dur: flightDur,
        },
      });
      return true;
    },

    _fireOctoProjectileNow(z, cand) {
      if (!z || !cand) return;
      this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE");
      const launchAct = z._h3LaunchAction || null;
      if (launchAct && launchAct.projDef) {
        this._h3_fireCompiledZombieProjectile(z, launchAct, cand);
        return;
      }
      const startRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
      const sx = z.x - 20 * BOARD_TO_PX;
      const sy = LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H - 50 * (CELL_H / 76.0);
      const ex = LAWN_X + (cand.col + 0.5) * CELL_W;
      const ey = LAWN_Y + (cand.row + PLANT_CELL_Y) * CELL_H - 12;
      const oft = 1.5;
      const fallbackSquid = {
        projClassName: "SquidProjectile",
        impactSound: "Play_CabbagePult_Impact",
        x: sx, startX: sx, y: sy, startY: sy,
        startRow: startRowVal, visualRow: startRowVal,
        targetRow: cand.row, targetCol: cand.col,
        groundY: LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H,
        zHeight: 0, dzDt: 0,
        lobEndX: ex, lobEndY: ey, flightTime: oft, peakH: 150.0 * (CELL_H / 76.0),
        row: cand.row, vx: (ex - sx) / oft, vy: (ey - sy) / oft, dmg: 0, splash: 0, bounces: 0,
        authoredLeft: true, pamAnchor: [100, 130], pamAnchorInPamUnits: false,
        pierce: false, lob: true, enemyShot: true, octoSquid: true, noPeaFallback: true,
        conds: [], pamId: "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE", clipName: "animation", renderImg: "",
        impactPam: "", impactClip: "animation", scale: 1.0, age: 0, rot: 0, spin: 0, hitSet: new Set(),
      };
      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(fallbackSquid, "Projectile", this);
      }
      this.projectiles.push(fallbackSquid);
    },

    _octoLaunchAtPlant(z, cand) {
      if (!z || !cand || (z.smashTimer || 0) > 0) return;
      this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE");
      const pam = this._getPam("zombie", z.assetId || z.id);
      const rigApi = window.SolsticeAnimRig;
      const launchAct = z._h3LaunchAction || null;
      const overrideAnim = launchAct ? String(launchAct.def.getField("OverrideProjectileAnimation") || "") : "";
      const clipCands = overrideAnim ? [overrideAnim, "toss", "throw", "cast", "smash"] : ["toss", "throw", "cast", "smash"];
      const smClip = (rigApi && pam && rigApi.firstExistingClip(pam, clipCands)) || "toss";
      const fullDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClip, 92.0 / 30.0) : (92.0 / 30.0);
      const rawFire = (rigApi && pam && rigApi.getClipEventTime)
        ? rigApi.getClipEventTime(pam, smClip, ["use_action", "throw"], 42.0 / 30.0)
        : (42.0 / 30.0);
      const fireSec = rawFire > 0.05 ? rawFire : (42.0 / 30.0);
      z.eating = false;
      z._gsActive = false;
      z.smashClip = smClip;
      z.smashTimer = Math.max(fireSec + 0.35, fullDur);
      z.smashElapsed = 0;
      z._pendingWindupAction = {
        kind: "octo_toss",
        fireSec,
        fired: false,
        cand,
      };
    },
  });
}
export default installZombieActionRuntime;
