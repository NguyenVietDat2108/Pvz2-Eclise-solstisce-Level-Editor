import { startNativeZombossStageChange } from "../zombieActions/ZombossJumpMotion.mjs";
import { recordNativeVisualCondition } from "./NativeZombieVisualScale.mjs";
import { NATIVE_GUM_FOREVER } from "./NativeGum.mjs";
import { startNativeCritterStream } from "./NativeCritterStreams.mjs";
import { nativeWizardDefinition,beginNativeWizardLegacyCast } from "./NativeWizard.mjs";
import { nativeFloatRange } from "../core/NativeRandom.mjs";
/* APK Zombie, ZombieWithActions & Armor Hierarchy (engine/zombies/Zombie.mjs) */
import { popPirateBarrelImps } from "./PirateBarrelImps.mjs";
import { isDeferredWaveAction } from "../board/DeferredActions.mjs";
import { pickLaneForZombie } from "../board/SpawnLanes.mjs";
import { splashIntoDeepWater } from "../boardEntities/DeepWater.mjs";
import { difficultySwap } from "../levelModules/LawnSetupModules.mjs";
import { dropLoot, zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { rememberLastZombie } from "../collectables/RewardBag.mjs";
import { assignZombieLoot, dropZombieLoot, initNativeZombossLoot } from "../levelModules/LootTable.mjs";
import { conditionChallengeProps } from "../levelModules/ChallengeSystem.mjs";
import { scoreZombieKill } from "../levelModules/LevelScoring.mjs";
import { flashDamagedPlant } from "../plants/PlantDamageFlash.mjs";
import { hasVerifiedNativePlantDamageHook } from "../plants/PlantDamageHooks.mjs";
import { applyPlantDamageInfo } from "../boardEntities/PlantGroup.mjs";
import { nativePlantIsLilyPad } from "../plants/NativePlantTargeting.mjs";
import { squishPlant } from "../plants/PlantAbilitiesSystem.mjs";
import { resolveZombieCondition, spawnConditionTarget, zombieConditions, nativeZombieConditionDamageFactor, SUSPENDING } from "./ZombieConditionTracker.mjs";
import { ZOMBIE_SLOT, installedCoreSlot } from "../core/CppCores.mjs";
import { cppLeaveBoard } from "./ZombieCppDeathBridge.mjs";
import { DamageFlags, DamageInfo, damageFlagNames, parseDamageFlags } from "../core/CombatTypes.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";


// DamageInfo's owning plant, tags, and mastery piercing must survive the board
// bridge. An explicit tag list is preferred, otherwise the actual attacker is
// consulted (sub_c434dc); do not guess a plant instance from its type name.
function damageSource(board, opts) {
  const attacker = opts?.attacker ?? null;
  const plant = attacker && Array.isArray(board.plants) && board.plants.includes(attacker);
  const sourceTags = Array.isArray(opts?.sourceTags) && opts.sourceTags.length
    ? opts.sourceTags : Array.isArray(attacker?.families) ? attacker.families : [];
  const resistancePiercing = Number(attacker?.masteryResistancePiercing ?? attacker?.props?.MasteryResistancePiercing
    ?? (plant ? getPlantTierProps(board, attacker)?.MasteryResistancePiercing : undefined)
    ?? opts?.resistancePiercing ?? 0) || 0;
  return { attacker, sourceTags, resistancePiercing };
}
// A legacy veto wrapper takes (board, id, ...). Some classes only have the
// automatically generated alias of their native (id, board) notification.
// Calling both would invoke the same handler twice, with incompatible arguments.
function conditionFilter(z, board, id, duration, name, options) {
  const veto = z.vfunc_71_OnConditionApplied;
  if (typeof veto === "function" && veto !== installedCoreSlot(z, 71)) {
    return () => veto.call(z, board, id, duration, name, options) !== false;
  }
  if (z.classChain?.includes("ZombieGeneralBase") || z.zombieClass === "ZombieRomanMedusa") {
    return () => z.onConditionApplied?.(id, board) !== false;
  }
  return null;
}
// The mod implements its level clock and its setup as zombie actors. Follow their action
// data rather than naming particular levels or timer aliases: a treadmill's entering t<N>
// action starts the clock, and a setup container/drop can deliver that treadmill.
function isClockActor(board, zombie) {
  if (zombie.m_clockRemaining !== undefined || zombie._levelClockOutcome) return true;
  const visited = new Set();
  const fromType = (raw) => {
    const id = board._h3_parseRtid(raw)?.alias || String(raw || "");
    if (!id || visited.has(id.toLowerCase())) return false;
    visited.add(id.toLowerCase());
    const spec = board._h3_resolveZombieSpec(id);
    if (!spec) return false;
    const refs = (spec.actionsSrc || []).map(a => resolve(a));
    return fromActions(spec.classChain, refs, spec.getProp("ZombieInsideBallType"));
  };
  const resolve = (a) => board._h3_resolveActionDef(
    a?.domain === "CurrentLevel" ? `RTID(${a.id}@CurrentLevel)` : (a?.id || a));
  const fromActions = (chain, defs, inside) => {
    if (chain?.includes("ZombieHamsterBall") && inside && fromType(inside)) return true;
    if (!chain?.includes("ZombieGeneralTreadmill")) return false;
    for (const def of defs) {
      if (def?.objclass === "ZombiePlayAnimationActionDefinition" &&
          def.getField("Phase") === "Entering" && /^t\d+$/.test(String(def.getField("AnimationToPlay") || ""))) return true;
      if (def?.objclass !== "ZombieDropActionDefinition") continue;
      const drop = board._h3_resolveActionDef(def.getField("AwardDrop"));
      for (const entry of drop?.getField("Zombies") || []) {
        const type = typeof entry === "string" ? entry : (entry?.Type || entry?.ZombieTypeName || entry?.TypeName || entry?.id);
        if (type && fromType(type)) return true;
      }
    }
    return false;
  };
  return fromActions(zombie.classChain, (zombie._h3Actions || []).map(a => a.def), zombie.zombieInsideBall);
}

// The helpers the mod keeps out of sight (spawners, setups, triggers): ZOMBIEPROPERTIES.json ArtCenter pushed off the
// screen (the never-drawn test of BoardRender._drawZombieEntity) or ZOMBIETYPES.json PopAnim ZOMBIE_DUMMY.
function isInvisibleActor(obb) {
  const art = obb?.props?.objdata?.ArtCenter;
  if (art && (Math.abs(Number(art.x)) >= 5000 || Math.abs(Number(art.y)) >= 5000)) return true;
  return String(obb?.type?.objdata?.PopAnim || "").toUpperCase() === "POPANIM_ZOMBIE_ZOMBIE_DUMMY";
}

let _installZombieRuntime_done = false;
export function installZombieRuntime() {
  if (_installZombieRuntime_done) return;
  _installZombieRuntime_done = true;

  const { COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }

  // A bitten plant plays PlantFramework::vfunc_15 (0x7c8778) "Play_Chomp"; these frameworks override it with
  // "Play_Chomp_Soft" (PlantWallnut 0xe21394, PlantHolonut 0xe4e524, PlantAloe 0xe64954, PlantPeanut 0xecb92c,
  // PlantPumpkin 0xf9c544, PlantMurkadamia 0xfc0150); subclasses such as PlantTallnut inherit it
  const SOFT_CHOMP_FRAMEWORKS = new Set(["PlantWallnut", "PlantTallnut", "PlantHolonut", "PlantAloe", "PlantPeanut", "PlantPumpkin", "PlantMurkadamia"]);


  // Binary-extracted Zombie RTTI hierarchy & virtual slot overrides from zombies_decompiled.json
  (function registerBinaryCompiledZombieVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg) return;
    // Zombie::vfunc_103 @ 0xc4146c, Zombie::vfunc_117 @ 0xbfe680, Zombie::vfunc_189 @ 0xbbcb88, Zombie::vfunc_190 @ 0xbbcc78, Zombie::vfunc_194 @ 0xc40f20, Zombie::vfunc_199 @ 0xbfe6bc, Zombie::vfunc_200 @ 0xbfe6c4
    Reg.defineVirtualMethods("Zombie", "BoardEntity", {
      canTargetPlantHeight(plantHeight) { return Number(plantHeight) > 0; },
      canDropHead() { return true; },
      getShockEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_SHOCK"; },
      getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_ASH"; },
      getArmDropFraction(board) {
        const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
        const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
        return Number(props.ArmDropFraction ?? 0.5);
      },
      isCommandImmune() { return false; },
      isImpOrSmallClass() { return false; },
    });
    Reg.ensureRegisteredClass("ZombiePropertySheet", "PropertySheetBase");
    Reg.ensureRegisteredClass("ZombieBarrelProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieBarrelPusherProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieBasic", "Zombie");
    Reg.ensureRegisteredClass("ZombieBeachFastSwimmer", "Zombie");
    Reg.ensureRegisteredClass("ZombieBeachFastSwimmerProps", "ZombiePropertySheet");
    // ZombieBeachFisherman::vfunc_107 @ 0xac7c24
    Reg.defineVirtualMethods("ZombieBeachFisherman", "Zombie", {
      getFlickAndKnockbackFlags() { return 4; },
    });
    Reg.ensureRegisteredClass("ZombieBeachFishermanProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieWithActions", "Zombie");
    // ZombieBeachOctopus::vfunc_107 @ 0xbfeb50, ZombieBeachOctopus::vfunc_189 @ 0xbfeb58, ZombieBeachOctopus::vfunc_190 @ 0xbfeba8
    Reg.ensureRegisteredClass("ZombieBeachOctopus", "ZombieWithActions");
    Reg.ensureRegisteredClass("ZombieWithActionsProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieBeachOctopusProps", "ZombieWithActionsProps");
    Reg.ensureRegisteredClass("ZombieBeachSnorkel", "Zombie");
    Reg.ensureRegisteredClass("ZombieBeachSnorkelProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieBeachSurfer", "Zombie");
    Reg.ensureRegisteredClass("ZombieBeachSurferProps", "ZombiePropertySheet");
    // ZombieModernAllStar::vfunc_189 @ 0xc064d4, ZombieModernAllStar::vfunc_190 @ 0xc06524
    Reg.defineVirtualMethods("ZombieModernAllStar", "Zombie", {
      getShockEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"; },
      getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"; },
    });
    // ZombieBigHeadAllStar::vfunc_189 @ 0xc063cc, ZombieBigHeadAllStar::vfunc_190 @ 0xc06428
    Reg.defineVirtualMethods("ZombieBigHeadAllStar", "ZombieModernAllStar", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK"; },
    });
    // ZombieModernBalloon::vfunc_189 @ 0xbbcaf0, ZombieModernBalloon::vfunc_190 @ 0xbbcbe0
    Reg.defineVirtualMethods("ZombieModernBalloon", "Zombie", {
      getShockEffectPam() { return (!this.balloonPopped && (this.flying || this.balloonHasBalloon !== false)) ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK" : "POPANIM_EFFECTS_ZOMBIE_SHOCK"; },
      getAshEffectPam() { return (!this.balloonPopped && (this.flying || this.balloonHasBalloon !== false)) ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH" : "POPANIM_EFFECTS_ZOMBIE_ASH"; },
    });
    // ZombieBigHeadBalloon::vfunc_189 @ 0xc065d0, ZombieBigHeadBalloon::vfunc_190 @ 0xc06628
    Reg.defineVirtualMethods("ZombieBigHeadBalloon", "ZombieModernBalloon", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK"; },
    });
    Reg.ensureRegisteredClass("ZombiePirateBarrelPusher", "Zombie");
    Reg.ensureRegisteredClass("ZombieBigHeadBarrelRoller", "ZombiePirateBarrelPusher");
    // ZombieBigHeadBasic::vfunc_189 @ 0xc06ae0, ZombieBigHeadBasic::vfunc_190 @ 0xc06b3c
    Reg.defineVirtualMethods("ZombieBigHeadBasic", "ZombieBasic", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK"; },
    });
    // ZombieGargantuar::vfunc_96 @ 0xb53ef0, ZombieGargantuar::vfunc_103 @ 0xb54b6c, ZombieGargantuar::vfunc_107 @ 0xc022f8, ZombieGargantuar::vfunc_189 @ 0xc02300, ZombieGargantuar::vfunc_190 @ 0xc02358
    Reg.defineVirtualMethods("ZombieGargantuar", "Zombie", {
      getShockEffectPam() {
        return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK";
      },
    });
    // ZombieBigHeadGargantuar::vfunc_189 @ 0xc06be8, ZombieBigHeadGargantuar::vfunc_190 @ 0xc06c40
    Reg.defineVirtualMethods("ZombieBigHeadGargantuar", "ZombieGargantuar", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    // ZombieImp::vfunc_107 @ 0xc054e4, ZombieImp::vfunc_189 @ 0xc054ec, ZombieImp::vfunc_190 @ 0xc0553c, ZombieImp::vfunc_199 @ 0xb56234, ZombieImp::vfunc_200 @ 0xc05594
    Reg.defineVirtualMethods("ZombieImp", "ZombieBasic", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK"; },
      isImpOrSmallClass() { return typeof this.isImpClass === "function" ? this.isImpClass() : true; },
    });
    // ZombieBigHeadImp::vfunc_189 @ 0xc069dc, ZombieBigHeadImp::vfunc_190 @ 0xc06a34
    Reg.defineVirtualMethods("ZombieBigHeadImp", "ZombieImp", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    Reg.ensureRegisteredClass("ZombieModernNewspaper", "Zombie");
    // ZombieBigHeadNewspaper::vfunc_189 @ 0xc06728, ZombieBigHeadNewspaper::vfunc_190 @ 0xc06784
    Reg.defineVirtualMethods("ZombieBigHeadNewspaper", "ZombieModernNewspaper", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    Reg.ensureRegisteredClass("ZombieModernSuperfanImp", "ZombieImp");
    // ZombieBigHeadSuperfan::vfunc_189 @ 0xc06884, ZombieBigHeadSuperfan::vfunc_190 @ 0xc068dc
    Reg.defineVirtualMethods("ZombieBigHeadSuperfan", "ZombieModernSuperfanImp", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    Reg.ensureRegisteredClass("ZombieBugProps", "ZombiePropertySheet");
    // ZombieBull::vfunc_189 @ 0xbffb4c
    Reg.defineVirtualMethods("ZombieBull", "Zombie", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK"; },
    });
    Reg.ensureRegisteredClass("ZombieBullProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieBullRiderProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieBullVeteran", "ZombieBull");
    Reg.ensureRegisteredClass("ZombieBullVeteranProps", "ZombieBullProps");
    // ZombieGeneralBase::vfunc_96 @ 0xc079d8, ZombieGeneralBase::vfunc_103 @ 0xc079f8, ZombieGeneralBase::vfunc_107 @ 0xc07a00, ZombieGeneralBase::vfunc_117 @ 0xc07a08, ZombieGeneralBase::vfunc_189 @ 0xc07a10, ZombieGeneralBase::vfunc_190 @ 0xc07a60, ZombieGeneralBase::vfunc_199 @ 0xc07ab8
    Reg.defineVirtualMethods("ZombieGeneralBase", "ZombieWithActions", {
      isHeavyGargantuar() { return false; },
      canTargetPlantHeight() { return true; },
      getFlickAndKnockbackFlags() { return 1; },
      canDropHead() { return false; },
      getShockEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"; },
      getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"; },
      isCommandImmune() { return true; },
    });
    // ZombieCakeTank::vfunc_29 @ 0xb7afc0, ZombieCakeTank::vfunc_81 @ 0xc08ec0, ZombieCakeTank::vfunc_82 @ 0xc08ec8, ZombieCakeTank::vfunc_83 @ 0xc08ed0, ZombieCakeTank::vfunc_107 @ 0xc08ed8, ZombieCakeTank::vfunc_169 @ 0xb7ae88, ZombieCakeTank::vfunc_184 @ 0xb7af94, ZombieCakeTank::vfunc_189 @ 0xc08ee0, ZombieCakeTank::vfunc_190 @ 0xc08f30, ZombieCakeTank::vfunc_214 @ 0xb7b420
    Reg.defineVirtualMethods("ZombieCakeTank", "ZombieGeneralBase", {
      getFlickAndKnockbackFlags() { return 1; },
      getShockEffectPam() {
        return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
      },
      getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"; },
    });
    Reg.ensureRegisteredClass("ZombieGeneralProps", "ZombieWithActionsProps");
    Reg.ensureRegisteredClass("ZombieCakeTankProps", "ZombieGeneralProps");
    Reg.ensureRegisteredClass("ZombieCamel", "Zombie");
    Reg.ensureRegisteredClass("ZombieCamelProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieCamelTouch", "ZombieCamel");
    Reg.ensureRegisteredClass("ZombieCamelTouchProps", "ZombieCamelProps");
    // ZombiePirateParrot::vfunc_200 @ 0xc0ee68
    Reg.defineVirtualMethods("ZombiePirateParrot", "Zombie", {
      isImpOrSmallClass() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieCarnieDove", "ZombiePirateParrot");
    Reg.ensureRegisteredClass("ZombieCarnieFireBreather", "Zombie");
    Reg.ensureRegisteredClass("ZombieCarnieFireBreatherProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieCarnieGrinderhead", "ZombieBasic");
    Reg.ensureRegisteredClass("ZombieCarnieGrinderheadProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieCarnieImpTwins", "ZombieImp");
    Reg.ensureRegisteredClass("ZombieCarnieImpTwinsProps", "ZombiePropertySheet");
    // ZombieCarnieMagician::vfunc_199 @ 0xc12b7c
    Reg.defineVirtualMethods("ZombieCarnieMagician", "ZombieWithActions", {
      isCommandImmune() {
        const cfg = window.PvZ2Apk && window.PvZ2Apk.LibPropertiesConfig;
        return !(cfg && cfg.RemoveMagicianImmunities);
      },
    });
    Reg.ensureRegisteredClass("ZombiePirateCaptainParrotProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieCarnieMagicianDoveProps", "ZombiePirateCaptainParrotProps");
    Reg.ensureRegisteredClass("ZombieCarnieMagicianProps", "ZombieWithActionsProps");
    // ZombieChicken::vfunc_189 @ 0xae7fb8, ZombieChicken::vfunc_200 @ 0xbffc4c
    Reg.defineVirtualMethods("ZombieChicken", "Zombie", {
      getShockEffectPam(board) {
        const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
        const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
        return props.ElectrocutePAMName || "POPANIM_EFFECTS_ZOMBIE_SHOCK";
      },
      isImpOrSmallClass() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieCarnieMonkey", "ZombieChicken");
    Reg.ensureRegisteredClass("ZombieChickenProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieCarnieMonkeyProps", "ZombieChickenProps");
    Reg.ensureRegisteredClass("ZombieChickenFarmer", "Zombie");
    Reg.ensureRegisteredClass("ZombieChickenFarmerProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieCowboyBasic", "ZombieBasic");
    Reg.ensureRegisteredClass("ZombieCrystalSkull", "Zombie");
    Reg.ensureRegisteredClass("ZombieCrystalSkullProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieDarkJuggler", "Zombie");
    Reg.ensureRegisteredClass("ZombieDarkJugglerProps", "ZombiePropertySheet");
    // ZombieDarkKing::vfunc_199 (0xc00f90): implemented on ZombieDarkKing class module
    Reg.ensureRegisteredClass("ZombieDarkKing", "Zombie");
    Reg.ensureRegisteredClass("ZombieDarkKingProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieDarkWizard", "ZombieWithActions");
    Reg.ensureRegisteredClass("ZombieDarkWizardProps", "ZombieWithActionsProps");
    Reg.ensureRegisteredClass("ZombieDinoBasic", "ZombieBasic");
    // ZombieDinoBully::vfunc_189 @ 0xc01e6c, ZombieDinoBully::vfunc_190 @ 0xc01ebc
    Reg.defineVirtualMethods("ZombieDinoBully", "ZombieDinoBasic", {
      getShockEffectPam() {
        return typeof this.getElectrocuteEffectPam === "function"
          ? this.getElectrocuteEffectPam()
          : "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
      },
    });
    // ZombieDinoBullyVeteran::vfunc_103 @ 0xb0c5d0 (installed via ZombieDinoBullyVeteran.mjs)
    Reg.ensureRegisteredClass("ZombieDinoBullyVeteran", "ZombieDinoBully");
    Reg.ensureRegisteredClass("ZombieDinoBullyVeteranProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieEightiesBasic", "ZombieBasic");
    Reg.ensureRegisteredClass("ZombieEighties8BitBasic", "ZombieEightiesBasic");
    Reg.ensureRegisteredClass("ZombieWithPushingAction", "ZombieWithActions");
    // ZombieEightiesArcade::vfunc_189 @ 0xc03828, ZombieEightiesArcade::vfunc_190 @ 0xc03878 (installed from ZombieEightiesArcade.mjs)
    Reg.ensureRegisteredClass("ZombieEightiesArcade", "ZombieWithPushingAction");
    Reg.ensureRegisteredClass("ZombieEightiesArcadeProps", "ZombieWithActionsProps");
    Reg.ensureRegisteredClass("ZombieEightiesBoombox", "Zombie");
    Reg.ensureRegisteredClass("ZombieEightiesBoomboxProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieEightiesBreakDancer", "Zombie");
    Reg.ensureRegisteredClass("ZombieEightiesBreakDancerProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieEightiesGargantuar", "ZombieGargantuar");
    Reg.ensureRegisteredClass("ZombieGargantuarProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieEightiesGargantuarProps", "ZombieGargantuarProps");
    Reg.ensureRegisteredClass("ZombieEightiesGlitter", "Zombie");
    Reg.ensureRegisteredClass("ZombieEightiesGlitterProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieEightiesMC", "Zombie");
    Reg.ensureRegisteredClass("ZombieEightiesMCProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieEightiesPunk", "Zombie");
    Reg.ensureRegisteredClass("ZombieEightiesPunkProps", "ZombiePropertySheet");
    // ZombieExcavator::vfunc_103 @ 0xba22e0
    Reg.defineVirtualMethods("ZombieExcavator", "Zombie", {
      canTargetPlantHeight() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieExcavatorProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieExplorer", "Zombie");
    Reg.ensureRegisteredClass("ZombieExplorerProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieFutureImp", "ZombieImp");
    Reg.ensureRegisteredClass("ZombieFutureJetpack", "Zombie");
    Reg.ensureRegisteredClass("ZombieFutureJetpackProps", "ZombiePropertySheet");
    // ZombieMech::vfunc_191 @ 0xc05aec, ZombieMech::vfunc_192 @ 0xc05af4, ZombieMech::vfunc_193 @ 0xb4dcf4
    // 0x40000 capability bitmask implemented on ZombieMech.mjs
    Reg.ensureRegisteredClass("ZombieMech", "Zombie");
    Reg.ensureRegisteredClass("ZombieFutureProtector", "ZombieMech");
    Reg.ensureRegisteredClass("ZombieMechProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieFutureProtectorProps", "ZombieMechProps");
    // ZombieGargantuarMech::vfunc_117 @ 0xc02498
    Reg.defineVirtualMethods("ZombieGargantuarMech", "ZombieGargantuar", {
      canDropHead() { return false; },
    });
    Reg.ensureRegisteredClass("ZombieGargantuarMechProps", "ZombieGargantuarProps");
    // ZombieGeneralCaesar::vfunc_107 @ 0xc07ec0, ZombieGeneralCaesar::vfunc_189 @ 0xc07ec8, ZombieGeneralCaesar::vfunc_190 @ 0xc07f18
    Reg.defineVirtualMethods("ZombieGeneralCaesar", "ZombieGeneralBase", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    Reg.ensureRegisteredClass("ZombieGeneralCaesarProps", "ZombieGeneralProps");
    // ZombieGeneralTreadmill::vfunc_107 @ 0xc08518, ZombieGeneralTreadmill::vfunc_189 @ 0xc08520, ZombieGeneralTreadmill::vfunc_190 @ 0xc08570
    Reg.defineVirtualMethods("ZombieGeneralTreadmill", "ZombieGeneralBase", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    Reg.ensureRegisteredClass("ZombieGeneralTreadmillProps", "ZombieGeneralProps");
    // ZombieGeneralZmech::vfunc_107 @ 0xc08a6c, ZombieGeneralZmech::vfunc_189 @ 0xc08a74, ZombieGeneralZmech::vfunc_190 @ 0xc08ac4
    Reg.defineVirtualMethods("ZombieGeneralZmech", "ZombieGeneralBase", {
      getShockEffectPam() { return this.getElectrocuteEffectPam(); },
    });
    Reg.ensureRegisteredClass("ZombieGeneralZmechProps", "ZombieGeneralProps");
    Reg.ensureRegisteredClass("ZombieGum", "Zombie");
    Reg.ensureRegisteredClass("ZombieGumProps", "ZombiePropertySheet");
    // ZombieHamsterBall::vfunc_103 @ 0xb6c4f4, ZombieHamsterBall::vfunc_199 @ 0xc076ec
    Reg.defineVirtualMethods("ZombieHamsterBall", "Zombie", {
      canTargetPlantHeight() { return true; },
      isCommandImmune() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieHamsterBallProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieHero", "Zombie");
    Reg.ensureRegisteredClass("ZombieHeroProps", "ZombiePropertySheet");
    // ZombieIceAgeDodo::vfunc_107 @ 0xc0aa50, ZombieIceAgeDodo::vfunc_189 @ 0xb8aae8
    Reg.defineVirtualMethods("ZombieIceAgeDodo", "Zombie", {
      getFlickAndKnockbackFlags() { return 1; },
      getShockEffectPam(board) {
        if (typeof this.getElectrocuteEffectPam === "function") return this.getElectrocuteEffectPam(board);
        const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
        const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
        return props.ElectrocutePAMName || "POPANIM_EFFECTS_ZOMBIE_SHOCK";
      },
    });
    Reg.ensureRegisteredClass("ZombieIceAgeDodoProps", "ZombieWithActionsProps");
    // ZombieIceAgeHunter::vfunc_107 @ 0xc0ad2c
    Reg.defineVirtualMethods("ZombieIceAgeHunter", "ZombieWithActions", {
      getFlickAndKnockbackFlags() { return 1; },
    });
    Reg.ensureRegisteredClass("ZombieIceAgeHunterProps", "ZombieWithActionsProps");
    // ZombieIceAgeTroglobite::vfunc_189 @ 0xc0b1a4, ZombieIceAgeTroglobite::vfunc_190 @ 0xc0b1f4
    Reg.ensureRegisteredClass("ZombieIceAgeTroglobite", "ZombieWithPushingAction");
    Reg.ensureRegisteredClass("ZombieIceAgeTroglobiteProps", "ZombieWithActionsProps");
    // ZombieImpPorter::vfunc_189 @ 0xc0c648, ZombieImpPorter::vfunc_190 @ 0xc0c698, ZombieImpPorter::vfunc_200 @ 0xc0c6f0
    Reg.defineVirtualMethods("ZombieImpPorter", "Zombie", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK"; },
      isImpOrSmallClass() { return typeof this.isImpClass === "function" ? this.isImpClass() : true; },
    });
    Reg.ensureRegisteredClass("ZombieImpPorterProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieLNYDragonWall", "ZombieCamel");
    Reg.ensureRegisteredClass("ZombieLostCityBasic", "ZombieBasic");
    // ZombieLostCityBug::vfunc_103 @ 0xb99d74, ZombieLostCityBug::vfunc_189 @ 0xc0bd68, ZombieLostCityBug::vfunc_190 @ 0xc0bdc0
    Reg.ensureRegisteredClass("ZombieLostCityBug", "Zombie");
    Reg.ensureRegisteredClass("ZombieBugProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieLostCityGargantuar", "ZombieGargantuar");
    // ZombieLostCityJane::vfunc_189 @ 0xc0cf94, ZombieLostCityJane::vfunc_190 @ 0xc0cfec
    Reg.defineVirtualMethods("ZombieLostCityJane", "Zombie", {
      getShockEffectPam() {
        return typeof this.getElectrocuteEffectPam === "function"
          ? this.getElectrocuteEffectPam()
          : "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK";
      },
    });
    Reg.ensureRegisteredClass("ZombieLostCityJaneProps", "ZombiePropertySheet");
    // ZombieLostCityLostPilot::vfunc_107 @ 0xc0d184
    Reg.defineVirtualMethods("ZombieLostCityLostPilot", "ZombieWithActions", {
      getFlickAndKnockbackFlags() { return 1; },
    });
    Reg.ensureRegisteredClass("ZombieLostCityLostPilotProps", "ZombieWithActionsProps");
    Reg.ensureRegisteredClass("ZombieSwashbuckler", "Zombie");
    Reg.ensureRegisteredClass("ZombieLostCityRelicHunter", "ZombieSwashbuckler");
    Reg.ensureRegisteredClass("ZombieSwashbucklerProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieLostCityRelicHunterProps", "ZombieSwashbucklerProps");
    Reg.ensureRegisteredClass("ZombieMechDisco", "ZombieMech");
    Reg.ensureRegisteredClass("ZombieMechDiscoProps", "ZombieMechProps");
    // ZombieMechFootball::vfunc_103 @ 0xb51cd8
    Reg.defineVirtualMethods("ZombieMechFootball", "ZombieMech", {
      canTargetPlantHeight(plantHeight) { return Number(plantHeight) > 1; },
    });
    Reg.ensureRegisteredClass("ZombieMechFootballProps", "ZombieMechProps");
    Reg.ensureRegisteredClass("ZombieModernAllStarProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieModernNewspaperProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieModernSuperfanImpProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombiePet", "Zombie");
    Reg.ensureRegisteredClass("ZombiePharaoh", "Zombie");
    // ZombiePiano::vfunc_103 @ 0xaedbe0
    Reg.ensureRegisteredClass("ZombiePiano", "Zombie");
    Reg.ensureRegisteredClass("ZombiePianoProps", "ZombiePropertySheet");
    // ZombiePirateBarrel::vfunc_103 @ 0xbc2248, ZombiePirateBarrel::vfunc_199 @ 0xc0e6d0
    Reg.ensureRegisteredClass("ZombiePirateBarrel", "Zombie");
    Reg.ensureRegisteredClass("ZombieBarrelProps", "ZombiePropertySheet");
    // ZombiePirateCannon::vfunc_199 @ 0xc0ea28
    Reg.defineVirtualMethods("ZombiePirateCannon", "Zombie", {
      isCommandImmune() { return true; },
    });
    Reg.ensureRegisteredClass("ZombiePirateCannonProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombiePirateCaptain", "Zombie");
    Reg.ensureRegisteredClass("ZombiePirateCaptainProps", "ZombiePropertySheet");
    // ZombiePirateSeagull::vfunc_189 @ 0xc0f098, ZombiePirateSeagull::vfunc_190 @ 0xc0f0f4
    Reg.defineVirtualMethods("ZombiePirateSeagull", "Zombie", {
      getShockEffectPam() {
        return typeof this.getElectrocuteEffectPam === "function"
          ? this.getElectrocuteEffectPam()
          : "POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK";
      },
    });
    Reg.ensureRegisteredClass("ZombiePoncho", "Zombie");
    Reg.ensureRegisteredClass("ZombiePonchoProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieProspector", "Zombie");
    Reg.ensureRegisteredClass("ZombieProspectorProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombiePrototype", "Zombie");
    Reg.ensureRegisteredClass("ZombiePrototypeProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieRa", "Zombie");
    Reg.ensureRegisteredClass("ZombieRaProps", "ZombiePropertySheet");
    // ZombieRomanBallista::vfunc_199 @ 0xc10f28
    Reg.defineVirtualMethods("ZombieRomanBallista", "Zombie", {
      isCommandImmune() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieRomanBallistaProps", "ZombiePropertySheet");
    // ZombieRomanHealer::vfunc_199 @ 0xc0f91c (installed onto ZombieRomanHealer by CppCores.mjs)
    Reg.ensureRegisteredClass("ZombieRomanHealer", "ZombieWithActions");
    Reg.ensureRegisteredClass("ZombieRomanHealerProps", "ZombieWithActionsProps");
    Reg.ensureRegisteredClass("ZombieRomanImp", "ZombieImp");
    Reg.ensureRegisteredClass("ZombieRomanImpProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieRomanMedusa", "ZombieIceAgeTroglobite");
    Reg.ensureRegisteredClass("ZombieRomanMedusaProps", "ZombieIceAgeTroglobiteProps");
    Reg.ensureRegisteredClass("ZombieRomanShield", "ZombieCamel");
    Reg.ensureRegisteredClass("ZombieRomanTopShield", "ZombieRomanShield");
    Reg.ensureRegisteredClass("ZombieSarcophagusProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieSeagullProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieSolarSageEnlightened", "Zombie");
    Reg.ensureRegisteredClass("ZombieStatue", "Zombie");
    Reg.ensureRegisteredClass("ZombieStatueProps", "ZombiePropertySheet");
    // ZombieStiltWalker::vfunc_189 @ 0xbfd090, ZombieStiltWalker::vfunc_190 @ 0xbfd128
    Reg.defineVirtualMethods("ZombieStiltWalker", "Zombie", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : (!this.stiltsLost ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK" : "POPANIM_EFFECTS_ZOMBIE_SHOCK"); },
    });
    // ZombieTigerGrassTiger::vfunc_67 @ 0xc0a4c4
    Reg.defineVirtualMethods("ZombieTigerGrassTiger", "Zombie", {
      isPlantTeamZomboid() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieTigerGrassTigerProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieTombRaiser", "Zombie");
    Reg.ensureRegisteredClass("ZombieTombRaiserProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieTreasureYeti", "Zombie");
    Reg.ensureRegisteredClass("ZombieTreasureYetiProps", "ZombiePropertySheet");
    // ZombieTurkeypultBasic::vfunc_67 @ 0xc09f98, vfunc_123 @ 0xb81bb4, vfunc_124 @ 0xb81c94, vfunc_125 @ 0xb81e6c, vfunc_192 @ 0xb81e70, vfunc_196 @ 0xb81e78
    Reg.defineVirtualMethods("ZombieTurkeypultBasic", "Zombie", {
      onSpawned(board) {
        if (typeof this.cppAttachTurkeyHooks === "function") this.cppAttachTurkeyHooks(board);
      },
    });
    Reg.ensureRegisteredClass("ZombieType", "ObjectTypeDescriptor");
    // ZombieChicken::vfunc_189 @ 0xae7fb8, ZombieChicken::vfunc_200 @ 0xbffc4c
    Reg.defineVirtualMethods("ZombieWeasel", "ZombieChicken", {
      isImpOrSmallClass() { return typeof this.isImpClass === "function" ? Boolean(this.isImpClass()) : true; },
      getShockEffectPam(board) { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam(board) : "POPANIM_EFFECTS_ZOMBIE_WEASEL_SHOCK"; },
    });
    Reg.ensureRegisteredClass("ZombieWeaselHoarder", "ZombieChickenFarmer");
    Reg.ensureRegisteredClass("ZombieZCorpConsultant", "Zombie");
    Reg.ensureRegisteredClass("ZombieZCorpConsultantProps", "ZombiePropertySheet");
    // ZombieZCorpGargantuar::vfunc_189 @ 0x129e1cc, ZombieZCorpGargantuar::vfunc_190 @ 0x129e228
    Reg.defineVirtualMethods("ZombieZCorpGargantuar", "ZombieGargantuar", {
      getShockEffectPam() { return typeof this.getElectrocuteEffectPam === "function" ? this.getElectrocuteEffectPam() : "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK"; },
    });
    Reg.ensureRegisteredClass("ZombieZCorpHelpdesk", "ZombieLostCityLostPilot");
    Reg.ensureRegisteredClass("ZombieZCorpHelpdeskProps", "ZombieLostCityLostPilotProps");
    Reg.ensureRegisteredClass("ZombieZCorpImp", "ZombieImp");
    Reg.ensureRegisteredClass("ZombieZCorpImpProps", "ZombiePropertySheet");
    // ZombieZcorpRacer::vfunc_189 @ 0xc12184, ZombieZcorpRacer::vfunc_190 @ 0xc121dc
    Reg.defineVirtualMethods("ZombieZcorpRacer", "Zombie", {
      getShockEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_SHOCK"; },
      getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_ASH"; },
    });
    Reg.ensureRegisteredClass("ZombieZcorpRacerProps", "ZombiePropertySheet");
    // ZombieZcorpRacerZombie::vfunc_189 @ 0xc122b8, ZombieZcorpRacerZombie::vfunc_190 @ 0xc12310, ZombieZcorpRacerZombie::vfunc_200 @ 0xc12368
    Reg.defineVirtualMethods("ZombieZcorpRacerZombie", "ZombieImp", {
      getShockEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_SHOCK"; },
      getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_ASH"; },
      isImpOrSmallClass() { return false; },
    });
    // ZombieZombossMech::vfunc_96 @ 0xbffad8, ZombieZombossMech::vfunc_199 @ 0xbffaf8
    Reg.defineVirtualMethods("ZombieZombossMech", "ZombieWithActions", {
      isHeavyGargantuar() { return false; },
      isCommandImmune() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieZombossMechProps", "ZombiePropertySheet");
    Reg.ensureRegisteredClass("ZombieZombossMechBeachProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechCowboyProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechDarkProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechDinoProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechEgyptProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechEightiesProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechFutureProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechIceAgeProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechLostCityProps", "ZombieZombossMechProps");
    Reg.ensureRegisteredClass("ZombieZombossMechPirateProps", "ZombieZombossMechProps");
    const _BeachRegCtor = Reg.ensureRegisteredClass("ZombieZombossMech_Beach", "ZombieZombossMech"); // 0xadcdf8
    const _wireBeachZombossProto = (bp) => {
      if (!bp || bp._w10BeachZombossWired || typeof bp._h4_stepZombies !== "function") return;
      bp._w10BeachZombossWired = true;
      const resolveBeachCtor = () => (Reg?.getClass?.("ZombieZombossMech_Beach")?.ctor || Reg?.getConstructor?.("ZombieZombossMech_Beach") || _BeachRegCtor);
      const isBeachMech = (board, z) => {
        if (!z || typeof z !== "object") return false;
        const Ctor = resolveBeachCtor();
        if (Ctor && z instanceof Ctor) return true;
        const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
        return Boolean((zm && zm.zombieClass === "ZombieZombossMech_Beach") || z.zombieClass === "ZombieZombossMech_Beach");
      };
      const origStepZombiesBeach = bp._h4_stepZombies;
      // onSpawned (0xade440 -> 0xade46c), enterStateZombossIntro (0xadf1fc -> 0xadf320), updateObject (0xadecf8 -> 0xaded1c)
      bp._h4_stepZombies = function (dt, ...rest) {
        const cppOn = Boolean(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
        if (Array.isArray(this.zombies)) {
          for (let i = this.zombies.length - 1; i >= 0; i--) {
            const z = this.zombies[i];
            if (!isBeachMech(this, z)) continue;
            if (z.m_board !== this) {
              Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
            }
          }
        }
        const res = origStepZombiesBeach.call(this, dt, ...rest);
        if (Array.isArray(this.zombies)) {
          for (let i = this.zombies.length - 1; i >= 0; i--) {
            const z = this.zombies[i];
            if (!isBeachMech(this, z)) continue;
            if (cppOn && typeof z.cppStep === "function" && !z.m_cleanupDone) {
              z.cppStep(this, dt);
            }
            if (typeof z.cppSyncVisualClipFields === "function" && z.m_animClip) {
              z.cppSyncVisualClipFields();
            }
          }
        }
        return res;
      };
    };
    const _pollWireBeach = (tries = 0) => {
      const Board = window.PvZ2Apk && window.PvZ2Apk.Board;
      if (Board && Board.prototype && typeof Board.prototype._h4_stepZombies === "function") {
        _wireBeachZombossProto(Board.prototype);
      } else if (tries < 200 && typeof setTimeout === "function") {
        setTimeout(() => _pollWireBeach(tries + 1), 0);
      }
    };
    if (typeof queueMicrotask === "function") queueMicrotask(() => _pollWireBeach(0));
    Reg.ensureRegisteredClass("ZombieZombossMech_Cowboy", "ZombieZombossMech");
    Reg.ensureRegisteredClass("ZombieZombossMech_Dark", "ZombieZombossMech");
    Reg.ensureRegisteredClass("ZombieZombossMech_Dino", "ZombieZombossMech");
    Reg.ensureRegisteredClass("ZombieZombossMech_Egypt", "ZombieZombossMech");
    Reg.ensureRegisteredClass("ZombieZombossMech_Eighties", "ZombieZombossMech");
    const _FutureRegCtor = Reg.ensureRegisteredClass("ZombieZombossMech_Future", "ZombieZombossMech"); // 0xb52844
    if (typeof queueMicrotask === "function") {
      queueMicrotask(() => {
        const Board = window.PvZ2Apk && window.PvZ2Apk.Board;
        if (!Board || !Board.prototype || Board.prototype._w09FutureZombossWired) return;
        Board.prototype._w09FutureZombossWired = true;
        const resolveFutureCtor = () => (Reg?.getClass?.("ZombieZombossMech_Future")?.ctor || Reg?.getConstructor?.("ZombieZombossMech_Future") || _FutureRegCtor);
        const isFutureMech = (z) => {
          if (!z || typeof z !== "object") return false;
          const Ctor = resolveFutureCtor();
          return Boolean((Ctor && z instanceof Ctor) || z.zombieClass === "ZombieZombossMech_Future");
        };
        const bp = Board.prototype;
        if (typeof bp._applyZombieCondition === "function") {
          const origCond = bp._applyZombieCondition;
          bp._applyZombieCondition = function (z, cond, dur, ...rest) {
            if (isFutureMech(z) && String(cond || "").toLowerCase() === "empea") {
              z.onHitByEmp?.(this); // 0xb5304c: the boss's own StunTime, no separate timer
              return;
            }
            return origCond.call(this, z, cond, dur, ...rest);
          };
        }
        if (typeof bp._h4_stepZombies === "function") {
          const origStepZombies = bp._h4_stepZombies;
          bp._h4_stepZombies = function (dt, ...rest) {
            const out = origStepZombies.call(this, dt, ...rest);
            if (Array.isArray(this.zombies)) {
              for (let i = 0; i < this.zombies.length; i++) {
                const z = this.zombies[i];
                if (isFutureMech(z) && typeof z.cppStep === "function") {
                  z.cppStep(dt, 1, this);
                }
              }
            }
            return out;
          };
        }
      });
    }
    Reg.ensureRegisteredClass("ZombieZombossMech_IceAge", "ZombieZombossMech");
    const _LostCityRegCtor = Reg.ensureRegisteredClass("ZombieZombossMech_LostCity", "ZombieZombossMech"); // 0xbb0ebc
    if (typeof queueMicrotask === "function") {
      queueMicrotask(() => {
        const Board = window.PvZ2Apk && window.PvZ2Apk.Board;
        if (!Board || !Board.prototype || Board.prototype._w09LostCityZombossWired) return;
        Board.prototype._w09LostCityZombossWired = true;
        const resolveLostCityCtor = () => (Reg?.getClass?.("ZombieZombossMech_LostCity")?.ctor || Reg?.getConstructor?.("ZombieZombossMech_LostCity") || _LostCityRegCtor);
        const isLostCityMech = (z) => {
          if (!z || typeof z !== "object") return false;
          const Ctor = resolveLostCityCtor();
          return Boolean((Ctor && z instanceof Ctor) || z.zombieClass === "ZombieZombossMech_LostCity");
        };
        const bp = Board.prototype;
        if (typeof bp.spawnZombie === "function") {
          const origSpawn = bp.spawnZombie;
          bp.spawnZombie = function (...args) {
            const z = origSpawn.apply(this, args);
            if (isLostCityMech(z) && typeof z.setupFromProps === "function") {
              z.setupFromProps(this);
            }
            return z;
          };
        }
        if (typeof bp.spawnPlant === "function") {
          const origSpawnPlant = bp.spawnPlant;
          bp.spawnPlant = function (plantId, col, row, ...rest) {
            if (Array.isArray(this.zombies)) {
              for (let i = 0; i < this.zombies.length; i++) {
                const z = this.zombies[i];
                if (isLostCityMech(z) && typeof z.updateZombossFootprintRect === "function") {
                  z.updateZombossFootprintRect({ col, row }, plantId, []);
                }
              }
            }
            return origSpawnPlant.call(this, plantId, col, row, ...rest);
          };
        }
        if (typeof bp._h3_stepZombieActions === "function") {
          const origActions = bp._h3_stepZombieActions;
          bp._h3_stepZombieActions = function (z, dt, spdFactor, ...rest) {
            if (isLostCityMech(z) && typeof z.m_zombossState === "number" && z.m_zombossState !== 21 && !z._b06ActiveHandler) {
              z._zombossIdleLeft = null; // drawn again when idle starts (0xb5d2e4)
              return false;
            }
            return origActions.call(this, z, dt, spdFactor, ...rest);
          };
        }
        if (typeof bp._h4_stepZombies === "function") {
          const origStepZombies = bp._h4_stepZombies;
          bp._h4_stepZombies = function (dt, ...rest) {
            const out = origStepZombies.call(this, dt, ...rest);
            if (Array.isArray(this.zombies)) {
              const snap = this.zombies.slice();
              for (let i = 0; i < snap.length; i++) {
                const z = snap[i];
                if (isLostCityMech(z) && typeof z.cppStep === "function") {
                  z.cppStep(dt, 1, this);
                }
              }
            }
            return out;
          };
        }
        if (typeof bp._damageZombie === "function") {
          const origDamage = bp._damageZombie;
          bp._damageZombie = function (z, amount, ...rest) {
            if (!isLostCityMech(z)) return origDamage.call(this, z, amount, ...rest);
            if (z.m_zombossState === 24 || z.m_zombossState === 25 || Number(z.i32_448) === 24) return 0; // 0xb5f030 / 0xb5f3c8
            const prevStage = Number(z.zombossStageIdx || 0);
            const hadSimStepped = Number(this.time || 0) > 0;
            const res = origDamage.call(this, z, amount, ...rest);
            const nextStage = Number(z.zombossStageIdx || 0);
            if (nextStage > prevStage && z.hp > 0) {
              if (typeof z.cppEnterStageChange === "function") z.cppEnterStageChange(this);
            } else if (z.hp <= 0 && hadSimStepped) {
              if (Array.isArray(this.dyingZombies)) {
                for (let i = this.dyingZombies.length - 1; i >= 0; i--) {
                  if (this.dyingZombies[i] && this.dyingZombies[i].id === z.id) {
                    this.dyingZombies.splice(i, 1);
                    break;
                  }
                }
              }
              z.hp = 1;
              z.bleedingOut = false;
              z.dyingHeadless = false;
              if (Array.isArray(this.zombies) && !this.zombies.includes(z)) {
                this.zombies.push(z);
              }
              if (typeof z.cppStartRetreatJump === "function") z.cppStartRetreatJump(24, this);
            }
            return res;
          };
        }
      });
    }
    Reg.ensureRegisteredClass("ZombieZombossMech_Pirate", "ZombieZombossMech");
    // ZombieZoybeanPodBasic::vfunc_67 @ 0xc092d8 (delegates to ZombieZoybeanPodBasic.mjs core installed via installCppCores)
    Reg.ensureRegisteredClass("ZombieZoybeanPodBasic", "ZombieBasic");
    // ZombieZoybeanPodGargantuar::vfunc_67 @ 0xc0967c
    Reg.defineVirtualMethods("ZombieZoybeanPodGargantuar", "ZombieGargantuar", {
      isPlantTeamZomboid() { return true; },
    });
    Reg.ensureRegisteredClass("ZombieBungee", "Zombie");
    Reg.ensureRegisteredClass("ZombieDisco", "Zombie");
    Reg.ensureRegisteredClass("ZombiePiano", "Zombie");
    Reg.ensureRegisteredClass("ZombiePoleVaulter", "Zombie");
    Reg.ensureRegisteredClass("ZombieZombotany", "Zombie");
  })();

  // ==========================================================================
  // 1:1 libPVZ2.so C++ Zombie Subclass VTable Definitions on RtClassRegistry
  // ==========================================================================
  (function registerCppZombieVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg || typeof Reg.defineVirtualMethods !== "function") return;

    // ZombieGeneralBase::vfunc_117 (0xc07a08): CanDropHead() == false across CakeTank, Caesar, Treadmill & Zmech
    for (const genCls of ["ZombieCakeTank", "ZombieGeneralCaesar", "ZombieGeneralTreadmill", "ZombieGeneralZmech"]) {
      Reg.defineVirtualMethods(genCls, "ZombieGeneralBase", {
        vfunc_117_CanDropHead() {
          return false;
        },
      });
    }

    // ZombieFutureJetpack::vfunc_20 (0xb44ec4): expand HitRect upward by 80 BU while flying over plants at m_position.z = 0
    Reg.defineVirtualMethods("ZombieFutureJetpack", "Zombie", (superProto) => ({
      vfunc_20_GetCollisionRect(board) {
        const rect = superProto.vfunc_20_GetCollisionRect.call(this, board);
        return typeof this.getCollisionRect === "function" ? this.getCollisionRect(board, rect) : rect;
      },
    }));

    // ZombieIceAgeDodo::vfunc_20 (0xb8ab9c) & ground hellbird (HitRect.mY = 135) straight-projectile dodge
    Reg.defineVirtualMethods("ZombieIceAgeDodo", "Zombie", (superProto) => ({
      vfunc_20_GetCollisionRect(board) {
        if (typeof this.getCollisionRect === "function") return this.getCollisionRect(board);
        const rect = superProto.vfunc_20_GetCollisionRect.call(this, board);
        if (this.flying) {
          rect.mY -= 80;
          rect.mHeight += 80;
        }
        return rect;
      },
      vfunc_43_CanBeHitByProjectile(_board, pr) {
        if (!this.flying && this._dodoFlightPhase !== "loop" && !pr.lob && !pr.trapShot && !pr.skyStrike && Number(this.hitRect && this.hitRect.mY) >= 120) {
          return "skip";
        }
        return "allow";
      },
    }));

    // ZombieCarnieGrinderhead::vfunc_115 (0xbf3a78) -> sub_bf3c1c (0xbf3c1c): release carnie_monkey on BrickDefault helm break via ZombieCarnieGrinderhead.prototype.onArmorDropped

    // ZombieCarnieMagician::vfunc_71 (0xbf7bd4): resists shrinking/shrunken (43, 44) and hypnotized (23). libSnowie hooks
    // it with sub_7fe90, which skips 0xbf7bd4 while OBB LibProps RemoveMagicianImmunities (LibProperties offset 25) is set
    Reg.defineVirtualMethods("ZombieCarnieMagician", "ZombieWithActions", {
      vfunc_71_OnConditionApplied(_board, condEnumVal, _dur, cLow) {
        const libCfg = window.PvZ2Apk && window.PvZ2Apk.LibPropertiesConfig;
        if (libCfg && libCfg.RemoveMagicianImmunities) return true;
        if (condEnumVal === 23 || condEnumVal === 43 || condEnumVal === 44 || cLow === "shrinking" || cLow === "shrunken" || cLow === "hypnotized") {
          return false;
        }
        return true;
      },
    });

    // ZombiePirateSeagull::vfunc_71 (0xbd0aac): instant kill on butter (3) and shrinking/shrunken (43, 44)
    Reg.defineVirtualMethods("ZombiePirateSeagull", "Zombie", {
      vfunc_71_OnConditionApplied(_board, condEnumVal, _dur, cLow) {
        if (typeof this.onConditionApplied === "function") {
          return this.onConditionApplied(condEnumVal, _board, cLow);
        }
        return true;
      },
    });

    // ZombieFutureImp::vfunc_69 (0xb413e8): classes inheriting ZombieFutureImp (incl. dark_imp_dragon) accept EMP stun
    Reg.defineVirtualMethods("ZombieFutureImp", "ZombieImp", {
      vfunc_69_IsAffectedByEMP() {
        return true;
      },
    });

    // ZombieFutureProtector::vfunc_71 (0xb47714, prev 0xb47990), 0xb47740 & 0xb46b70: EMP, freeze/stun/icetrap (2, 11, 56), or hypnosis drops dome
    Reg.defineVirtualMethods("ZombieFutureProtector", "ZombieMech", {
      vfunc_71_OnConditionApplied(_board, condEnumVal) {
        const dur = arguments[2];
        const cLow = String(arguments[3] || "").toLowerCase();
        if (condEnumVal === 29 || cLow === "empea") {
          if (typeof this.onHitByEmp === "function") this.onHitByEmp(Number(dur) || 5.0, 0, _board);
          return true;
        }
        if (condEnumVal === 23 || cLow === "hypnotized") {
          this.m_teamFlags = 1;
          this.hypnotized = true;
          if (typeof this.onTeamFlagsChanged === "function") this.onTeamFlagsChanged(_board);
          return true;
        }
        const mappedCond = (condEnumVal === 1 || condEnumVal === 2 || cLow === "freeze" || cLow === "frozen") ? 2
          : ((condEnumVal === 11 || condEnumVal === 31 || cLow === "stun" || cLow === "stunion") ? 11
          : ((condEnumVal === 56 || condEnumVal === 57 || cLow === "iceblock" || cLow === "icetrap") ? 56 : condEnumVal));
        if (typeof this.onConditionApplied === "function") this.onConditionApplied(mappedCond, _board);
        return true;
      },
    });

    // ZombieLostCityLostPilot::vfunc_71 (0xbadce0): shrink or hypnosis while hanging cuts parachute immediately
    Reg.defineVirtualMethods("ZombieLostCityLostPilot", "Zombie", {
      vfunc_71_OnConditionApplied(_board, condEnumVal, _dur, cLow) {
          if (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieLostCityLostPilot") && typeof this.onConditionApplied === "function") {
            return this.onConditionApplied(_board, condEnumVal, _dur, cLow);
          }
        if ((condEnumVal === 23 || condEnumVal === 43 || condEnumVal === 44 || cLow === "shrinking" || cLow === "shrunken" || cLow === "hypnotized") && this.parachutePhase && !this._parachuteLanded) {
          this.parachutePhase = "cut";
          this.parachuteElapsed = 0;
          this.parachuteTimer = 44.0 / 30.0;
          this.flying = false;
        }
        return true;
      },
    });

    // ZombiePirateCaptain::vfunc_71 (0xbcb7d0): shrinking detaches active parrot or permanently hides hat parrot (+0x458 = 0, timer = FLT_MAX)
    Reg.ensureRegisteredClass("ZombiePirateCaptain", "Zombie");

    // ZombieWithPushingAction (sub_ceb11c @ 0xceb11c): shrinking terminates active block push
    Reg.defineVirtualMethods("ZombieWithPushingAction", "ZombieWithActions", {
      vfunc_71_OnConditionApplied(_board, condEnumVal, _dur, cLow) {
        if (condEnumVal === 43 || condEnumVal === 44 || cLow === "shrinking" || cLow === "shrunken") {
          this.trogPushState = null;
        }
        return true;
      },
    });

    // ZombieDarkJuggler::vfunc_43 (0xaf76ec) & vfunc_71 (0xaf7498): MaxProjectilesToJuggle cap & CC queue wipe
    Reg.defineVirtualMethods("ZombieDarkJuggler", "Zombie", {
      vfunc_71_OnConditionApplied(_board, condEnumVal) {
        if (typeof this.onConditionApplied === "function") {
          this.onConditionApplied(condEnumVal, _board);
        }
        return true;
      },
    });

    // ZombieDarkWizard::vfunc_71 (0xafd1a8) & vfunc_127 (0xafcfb4): iceblock reverts sheep; melee plant contact zaps into sheep
    Reg.defineVirtualMethods("ZombieDarkWizard", "ZombieWithActions", {
      vfunc_71_OnConditionApplied(board, condEnumVal) {
        if (typeof this.onConditionApplied === "function") {
          if (board && !this.m_board) {
            Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
          }
          this.onConditionApplied(condEnumVal, board);
          return true;
        }
        if ((condEnumVal === 23 || condEnumVal === 57) && Array.isArray(board.plants)) {
          for (let pi = 0; pi < board.plants.length; pi++) {
            if (board.plants[pi] && board.plants[pi].sheepedBy === this) {
              if (typeof board._revertWizardSheepPlant === "function") board._revertWizardSheepPlant(board.plants[pi]);
              else board.plants[pi].sheepedBy = null;
            }
          }
        }
        return true;
      },
      vfunc_127_UpdateEating(board, targetPlant) {
        if(!targetPlant||this.hypnotized||(this.smashTimer||0)>0)return false;
        const def=nativeWizardDefinition(board,this);
        if(!beginNativeWizardLegacyCast(board,this,def))return false;
        this.enterState?.(board,window.PvZ2Apk.ZombieState.SPECIAL_1,"sheep","once",false);
        return true;
      },
    });

    // ZombieBeachSurfer::vfunc_71 (0xad2b94): immune to butter (enum 3) while carrying Surfboard outside ZS_Surfer_Surfing
    Reg.defineVirtualMethods("ZombieBeachSurfer", "Zombie", {
      vfunc_71_OnConditionApplied(board, condEnumVal) {
        if (typeof this.onConditionApplied === "function") return this.onConditionApplied(board, condEnumVal);
        return true;
      },
    });

    // ZombieBeachSnorkel::vfunc_43 (0xace9b8) & sub_ace620 (0xace620): installed from ZombieBeachSnorkel.mjs (fixes misattributed 0xace7b0 citation and removes TargetByIncludelist bypass)
    Reg.ensureRegisteredClass("ZombieBeachSnorkel", "Zombie");

    // ZombieBeachSurfer::vfunc_71 (0xad2b94): delegate butter check to ZombieBeachSurfer.prototype.onConditionApplied
    Reg.defineVirtualMethods("ZombieBeachSurfer", "Zombie", {
      vfunc_71_OnConditionApplied(board, condEnumVal) {
        if (typeof this.onConditionApplied === "function") return this.onConditionApplied(board, condEnumVal);
        return true;
      },
    });

    // ZombieEightiesBoombox::vfunc_12 (0xb2ab90): instant ballad & plant-stun release on freeze/stun/butter/hypno
    Reg.defineVirtualMethods("ZombieEightiesBoombox", "Zombie", {
      vfunc_71_OnConditionApplied(board, condEnumVal) {
        if (condEnumVal === 1 || condEnumVal === 2 || condEnumVal === 3 || condEnumVal === 23 || condEnumVal === 29 || condEnumVal === 31 || condEnumVal === 56 || condEnumVal === 57 || condEnumVal === 61 || condEnumVal === 67 || condEnumVal === 68) {
          board._h3_releaseBoomboxBalladIfHolding(this);
        }
        return true;
      },
    });

    // ZombieChicken::vfunc_127 (inherited by ZombieWeasel) (0xae7828): touching PlantHypnoShroom hypnotizes pre-bite for 0 plant damage
    for (const critCls of ["ZombieChicken", "ZombieWeasel"]) {
      Reg.defineVirtualMethods(critCls, "Zombie", {
        vfunc_127_UpdateEating(board, targetPlant, _dt, _spdFactor, _zProps, tpFw) {
          if (targetPlant && !this.hypnotized && board._h4_hasExact(tpFw, "PlantHypnoShroom")) {
            this.eating = false;
            board._hypnotizeZombie(this, 1.0);
            return true;
          }
          return false;
        },
      });
    }
  })();

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Zombie, "apk_classes/zombies/Zombie.js", {
    _r4_populateAwardDropsFromJson(data, dstMap) {
      if (!data || !Array.isArray(data.objects)) return;
      for (let i = 0; i < data.objects.length; i++) {
        const obj = data.objects[i];
        if (!obj || !obj.objdata) continue;
        const aliases = Array.isArray(obj.aliases) ? obj.aliases : [];
        for (let j = 0; j < aliases.length; j++) {
          const al = String(aliases[j] || "");
          if (al) {
            dstMap.set(al, obj);
            dstMap.set(al.toLowerCase(), obj);
          }
        }
      }
    },

    _r4_ensureSharedAwardConfigLoaded() {
      if (!window.__SOLSTICE_AWARDCONFIG_MAP__) {
        window.__SOLSTICE_AWARDCONFIG_MAP__ = new Map();
      }
      const dstMap = window.__SOLSTICE_AWARDCONFIG_MAP__;
      if (window.__SOLSTICE_AWARDCONFIG_JSON__ && dstMap.size === 0) {
        this._r4_populateAwardDropsFromJson(window.__SOLSTICE_AWARDCONFIG_JSON__, dstMap);
      }
      if (window.__SOLSTICE_AWARDCONFIG_FETCHED__) {
        return dstMap;
      }
      window.__SOLSTICE_AWARDCONFIG_FETCHED__ = true;
      if (typeof window.__SOLSTICE_LOAD_PACKAGE_JSON__ === "function") {
        try {
          const pkgJson = window.__SOLSTICE_LOAD_PACKAGE_JSON__("AWARD_CONFIG.json");
          if (pkgJson) this._r4_populateAwardDropsFromJson(pkgJson, dstMap);
          const zaPkgJson = window.__SOLSTICE_LOAD_PACKAGE_JSON__("ZOMBIEACTIONS.json");
          if (zaPkgJson) this._r4_populateAwardDropsFromJson(zaPkgJson, dstMap);
        } catch (_) { /* optional loader */ }
      }
      if (dstMap.size === 0 && typeof fetch === "function") {
        const pkgUrls = [
          "/api/decompiled/read?rel=obb/compiled/rton_json/PACKAGES/AWARD_CONFIG.json&full=1",
          "/api/decompiled/read?rel=obb/compiled/rton_json/PACKAGES/ZOMBIEACTIONS.json&full=1",
        ];
        for (let ui = 0; ui < pkgUrls.length; ui++) {
          try {
            fetch(pkgUrls[ui])
              .then((res) => (res && res.ok ? res.json() : null))
              .then((payload) => {
                if (!payload) return;
                const rawText = typeof payload.content === "string"
                  ? payload.content
                  : (typeof payload.text === "string" ? payload.text : "");
                const jsonObj = rawText ? JSON.parse(rawText) : (payload.objects ? payload : null);
                if (jsonObj) this._r4_populateAwardDropsFromJson(jsonObj, dstMap);
              })
              .catch(() => {});
          } catch (_) { /* offline sandbox */ }
        }
      }
      return dstMap;
    },

    _h3_hasExact(arr, target) {
      if (!Array.isArray(arr) || !target) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === target) return true;
      }
      return false;
    },

    _h3_isPlainRecord(val) {
      return Boolean(val) && Object(val) === val && !Array.isArray(val) && typeof val !== "function";
    },

    _h3_parseRtid(raw) {
      if (typeof raw !== "string" || !raw.startsWith("RTID(") || !raw.endsWith(")")) return null;
      const inner = raw.slice(5, -1);
      const atIdx = inner.lastIndexOf("@");
      if (atIdx < 0) return null;
      return {
        alias: inner.slice(0, atIdx),
        domain: inner.slice(atIdx + 1),
      };
    },

    _h3_ensureZombieEngineIndex() {
      const stateSourceRef = this.state && this.state.source ? this.state.source : null;
      if (this._h3_zIndex && this._h3_zIndex.catalogRef === this.catalog && this._h3_zIndex.sourceRef === stateSourceRef) {
        return this._h3_zIndex;
      }

      const cat = this.catalog || {};
      const rigsRoot = window.APK_COMPILED_RIGS || {};
      const boardSpec = rigsRoot.board || {};
      const cellWBoard = Number((boardSpec.columnFromX && boardSpec.columnFromX.cell) || 64.0);
      const cellHBoard = Number((boardSpec.rowFromY && boardSpec.rowFromY.cell) || 76.0);
      const originXBoard = Number((boardSpec.columnFromX && boardSpec.columnFromX.origin) || 200.0);
      const originYBoard = Number((boardSpec.rowFromY && boardSpec.rowFromY.origin) || 160.0);
      const winXBoard = Number((boardSpec.zombieWinPositionX && boardSpec.zombieWinPositionX.value) ?? -80.0);

      const compiledActionsByAlias = new Map();
      const zaBlock = rigsRoot.zombieActions || {};
      for (const obj of zaBlock.objects || []) {
        if (!obj) continue;
        for (const al of obj.aliases || []) {
          if (al) {
            compiledActionsByAlias.set(al, obj);
            compiledActionsByAlias.set(String(al).toLowerCase(), obj);
          }
        }
      }

      const compiledProjectilesByAlias = new Map();
      const ptBlock = rigsRoot.projectileTypes || {};
      for (const obj of ptBlock.objects || []) {
        if (!obj) continue;
        for (const al of obj.aliases || []) {
          if (al) {
            compiledProjectilesByAlias.set(al, obj);
            compiledProjectilesByAlias.set(String(al).toLowerCase(), obj);
          }
        }
      }

      const condNameToValue = new Map();
      const condValueToName = new Map();
      for (const cEntry of cat.conditions || []) {
        if (!cEntry || typeof cEntry.value !== "number") continue;
        const cId = String(cEntry.id || cEntry.name || "");
        if (!cId) continue;
        condNameToValue.set(cId.toLowerCase(), cEntry.value);
        condValueToName.set(cEntry.value, cId);
      }
      // libPVZ2.so ZombieConditions enum table @ 0x76477c
      const snwCondPairs = [
        ["none", -1], ["chill", 0], ["freeze", 1], ["stun", 2], ["butter", 3], ["bleeding", 4], ["lightning", 5],
        ["rush", 6], ["speedup1", 7], ["speedup2", 8], ["speedup3", 9], ["speedup4", 10], ["tossed", 11],
        ["blownoff", 12], ["warpingin", 13], ["potionspeed1", 14], ["potionspeed2", 15], ["potionspeed3", 16],
        ["potiontoughness1", 17], ["potiontoughness2", 18], ["potiontoughness3", 19], ["potionsuper1", 20],
        ["potionsuper2", 21], ["potionsuper3", 22], ["hypnotized", 23], ["sunbeaned", 24], ["morphedtogargantuar", 25],
        ["knighted", 26], ["hasplantfood", 27], ["damageflash", 28], ["zombossstun", 29], ["haunted", 30],
        ["icecubed", 31], ["sapped", 32], ["unsuspendable", 33], ["present_boxed", 34], ["stalled", 35],
        ["speeddown1", 36], ["speeddown2", 37], ["speeddown3", 38], ["speeddown4", 39], ["invincible", 40],
        ["warpingout", 41], ["terrified", 42], ["shrinking", 43], ["shrunken", 44], ["poisoned", 45],
        ["contagiouspoison", 46], ["decaypoison", 47], ["bloomingheartdebuff", 48], ["hotdateattraction", 49],
        ["solarflared", 50], ["suiciding", 51], ["stackableslow", 52], ["suncarrier250", 53], ["suncarrier50", 54],
        ["suncarrier100", 55], ["dazeystunned", 56], ["iceblocked", 57], ["gummed", 58], ["hungered", 59],
        ["stoneblocked", 60], ["stickybombed", 61], ["petrified", 62], ["invisibleslow", 63],
        ["concealmintdamagescale", 64], ["poweredconcealmintdamagescalepowered", 65], ["corpseexplosion", 66],
        ["blockolistunned", 67], ["bramblebushstunned", 68], ["bramblebushgrabbed", 69], ["suncarrier25", 71],
        ["weaken1", 72], ["weaken2", 73], ["weaken3", 74], ["weaken4", 75],
      ];
      for (let sci = 0; sci < snwCondPairs.length; sci++) {
        const [scName, scVal] = snwCondPairs[sci];
        if (!condNameToValue.has(scName)) condNameToValue.set(scName, scVal);
        if (!condValueToName.has(scVal)) condValueToName.set(scVal, scName);
      }

      let toggleTemplate = null;
      if (this._h3_isPlainRecord(cat.armorMap)) {
        for (const arKey of Object.keys(cat.armorMap)) {
          const arRec = cat.armorMap[arKey];
          if (arRec && this._h3_isPlainRecord(arRec.toggleLayers)) {
            toggleTemplate = arRec.toggleLayers;
            break;
          }
        }
      }

      const sunDenominations = [];
      let defaultSunValue = 0;
      for (const ct of cat.collectableTypes || []) {
        const od = (ct && ct.obb && ct.obb.objdata) || {};
        if (ct.objclass === "CollectableSunType" && typeof od.SunValue === "number" && od.SunValue > 0) {
          if ((od.ExpireDuration ?? 1) >= 1 && !sunDenominations.includes(od.SunValue)) {
            sunDenominations.push(od.SunValue);
          }
          if (defaultSunValue === 0 && (od.ExpireDuration ?? 1) >= 10 && (od.Scale ?? 1) === 1) {
            defaultSunValue = od.SunValue;
          }
        }
      }
      sunDenominations.sort((a, b) => b - a);
      if (defaultSunValue <= 0 && sunDenominations.length > 0) {
        defaultSunValue = sunDenominations[Math.floor(sunDenominations.length / 2)];
      }

      const localObjectsByAlias = new Map();
      const localZombiesByType = new Map();
      if (stateSourceRef && Array.isArray(stateSourceRef.objects)) {
        for (const obj of stateSourceRef.objects) {
          if (!this._h3_isPlainRecord(obj)) continue;
          for (const al of obj.aliases || []) {
            if (typeof al === "string" && al && !localObjectsByAlias.has(al)) {
              localObjectsByAlias.set(al, obj);
              localObjectsByAlias.set(al.toLowerCase(), obj);
            }
          }
          if (obj.objclass === "ZombieType" && obj.objdata && typeof obj.objdata.TypeName === "string") {
            const tn = obj.objdata.TypeName;
            if (!localZombiesByType.has(tn.toLowerCase())) {
              localZombiesByType.set(tn.toLowerCase(), obj);
            }
          }
        }
      }

      const plantMapByFramework = new Map();
      for (const p of cat.plants || []) {
        if (!p || !p.plantFramework) continue;
        const fw = p.plantFramework;
        if (!plantMapByFramework.has(fw)) plantMapByFramework.set(fw, []);
        plantMapByFramework.get(fw).push(p);
      }

      const zombiesByClass = new Map();
      for (const z of cat.zombies || []) {
        if (!z || !z.zombieClass) continue;
        if (!zombiesByClass.has(z.zombieClass)) zombiesByClass.set(z.zombieClass, []);
        zombiesByClass.get(z.zombieClass).push(z);
      }

      const gridByClass = new Map();
      for (const g of cat.gridItems || []) {
        if (!g || !g.gridClass) continue;
        if (!gridByClass.has(g.gridClass)) gridByClass.set(g.gridClass, []);
        gridByClass.get(g.gridClass).push(g);
      }

      const extraZombiePropsByType = new Map();
      const sRules = cat.solsticeRules || {};
      const epRoot = sRules.extraProps || {};
      const rawZPropsByT = epRoot.zombiePropsByType || {};
      if (this._h3_isPlainRecord(rawZPropsByT)) {
        for (const [epKey, epVal] of Object.entries(rawZPropsByT)) {
          if (epKey !== "_src" && this._h3_isPlainRecord(epVal)) {
            extraZombiePropsByType.set(epKey.toLowerCase(), epVal);
          }
        }
      }
      if (Array.isArray(epRoot.zombieProps)) {
        for (const epRow of epRoot.zombieProps) {
          if (!this._h3_isPlainRecord(epRow)) continue;
          const tKey = String(epRow.ZombieType || epRow.zombieType || epRow.TypeName || "").toLowerCase();
          if (tKey && !extraZombiePropsByType.has(tKey)) {
            extraZombiePropsByType.set(tKey, epRow);
          }
        }
      }
      for (const cz of cat.zombies || []) {
        if (cz && this._h3_isPlainRecord(cz.extraProps)) {
          if (cz.id && !extraZombiePropsByType.has(String(cz.id).toLowerCase())) {
            extraZombiePropsByType.set(String(cz.id).toLowerCase(), cz.extraProps);
          }
          if (cz.typeName && !extraZombiePropsByType.has(String(cz.typeName).toLowerCase())) {
            extraZombiePropsByType.set(String(cz.typeName).toLowerCase(), cz.extraProps);
          }
        }
      }

      this._r4_ensureSharedHeroTypesLoaded();
      this._r4_ensureSharedAwardConfigLoaded();

      this._h3_zIndex = {
        catalogRef: this.catalog,
        sourceRef: stateSourceRef,
        cellWBoard,
        cellHBoard,
        originXBoard,
        originYBoard,
        winXBoard,
        compiledActionsByAlias,
        actionClassConstants: zaBlock.classConstants || {},
        compiledProjectilesByAlias,
        commandDispatch: (rigsRoot.rigs && rigsRoot.rigs.commandDispatch) || {},
        rigClasses: (rigsRoot.rigs && rigsRoot.rigs.classes) || {},
        condNameToValue,
        condValueToName,
        toggleTemplate,
        sunDenominations,
        defaultSunValue,
        localObjectsByAlias,
        localZombiesByType,
        plantMapByFramework,
        zombiesByClass,
        gridByClass,
        extraZombiePropsByType,
      };
      return this._h3_zIndex;
    },

    _h3_evalScaledProp(baseVal, entry, zombieLevel) {
      if (typeof baseVal !== "number" || !Number.isFinite(baseVal) || !this._h3_isPlainRecord(entry)) {
        return baseVal;
      }
      const lvl = Math.max(1, Number(zombieLevel || 1));
      const formula = String(entry.Formula || "");
      const arg1 = Number(entry.Arg1 ?? 0);
      const arg2 = Number(entry.Arg2 ?? 0);
      if (formula === "constant") {
        return baseVal;
      }
      if (lvl <= 1) {
        return baseVal;
      }
      const delta = lvl - 1;
      if (formula === "standard") {
        return (Math.pow(arg1, delta) + delta * arg2) * baseVal;
      }
      if (formula === "flat") {
        return baseVal + delta * arg1;
      }
      if (formula === "step") {
        return arg1 !== 0 ? (baseVal + Math.trunc(delta / arg1) * arg2) : baseVal;
      }
      if (formula === "boost_mastery") {
        const stepped = arg1 !== 0 ? (baseVal + Math.trunc(delta / arg1) * arg2) : baseVal;
        return stepped + (lvl > 1 ? 0.01 : 0);
      }
      return baseVal;
    },

    _h3_resolveZombieSpec(zid, specOverrides = null) {
      const idx = this._h3_ensureZombieEngineIndex();
      const rawKey = String(zid || "").trim();
      const rtidParsed = this._h3_parseRtid(rawKey);
      const lookupKey = (rtidParsed ? rtidParsed.alias : rawKey).toLowerCase();

      let zcat = this.zombieMap.get(lookupKey) || null;
      const localTypeObj = idx.localObjectsByAlias.get(lookupKey) || idx.localZombiesByType.get(lookupKey) || null;

      let localPropsObj = null;
      if (localTypeObj && localTypeObj.objclass === "ZombieType" && localTypeObj.objdata) {
        const td = localTypeObj.objdata;
        if (!zcat && typeof td.TypeName === "string") {
          zcat = this.zombieMap.get(td.TypeName.toLowerCase()) || null;
        }
        const pRef = this._h3_parseRtid(td.Properties);
        if (pRef && (pRef.domain === "CurrentLevel" || pRef.domain === ".")) {
          localPropsObj = idx.localObjectsByAlias.get(pRef.alias) || idx.localObjectsByAlias.get(pRef.alias.toLowerCase()) || null;
        }
      }
      if (!localPropsObj && zcat && typeof zcat.properties === "string") {
        const pRef = this._h3_parseRtid(zcat.properties);
        if (pRef && (pRef.domain === "CurrentLevel" || pRef.domain === ".")) {
          localPropsObj = idx.localObjectsByAlias.get(pRef.alias) || idx.localObjectsByAlias.get(pRef.alias.toLowerCase()) || null;
        }
      }

      if (!zcat && !localTypeObj) return null;

      const typeData = (localTypeObj && localTypeObj.objdata) || (zcat && zcat.obb && zcat.obb.type && zcat.obb.type.objdata) || {};
      const zombieClass = typeData.ZombieClass || (zcat && zcat.zombieClass) || "Zombie";
      let classChain = (zcat && Array.isArray(zcat.classChain) && zcat.classChain.length) ? zcat.classChain : null;
      if (!classChain) {
        const peer = (idx.zombiesByClass.get(zombieClass) || [])[0];
        classChain = (peer && Array.isArray(peer.classChain)) ? peer.classChain : [zombieClass, "Zombie", "BoardEntity"];
      }
      if (zombieClass && !classChain.includes(zombieClass)) {
        classChain = [zombieClass, ...classChain];
      }

      const propsClass = (localPropsObj && localPropsObj.objclass) || (zcat && zcat.propsClass) || "ZombiePropertySheet";
      let propsClassChain = (zcat && Array.isArray(zcat.propsClassChain) && zcat.propsClassChain.length) ? zcat.propsClassChain : null;
      if (!propsClassChain) {
        for (const candZ of (this.catalog && this.catalog.zombies) || []) {
          if (candZ && candZ.propsClass === propsClass && Array.isArray(candZ.propsClassChain)) {
            propsClassChain = candZ.propsClassChain;
            break;
          }
        }
        if (!propsClassChain) propsClassChain = [propsClass, "ZombiePropertySheet", "PropertySheetBase"];
      }

      const obbPropsData = (localPropsObj && localPropsObj.objdata)
        || (zcat && zcat.obb && zcat.obb.props && zcat.obb.props.objdata)
        || {};
      const classDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[propsClass])
        || (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.ZombiePropertySheet)
        || {};
      const baseSheetDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.ZombiePropertySheet) || {};

      const zombieLevel = Number(
        (specOverrides && specOverrides.zombieLevel != null)
          ? specOverrides.zombieLevel
          : ((this.state && this.state.meta && this.state.meta.zombieLevel != null) ? this.state.meta.zombieLevel : 1)
      );
      const scaledList = Array.isArray(obbPropsData.ScaledProps)
        ? obbPropsData.ScaledProps
        : (zcat && Array.isArray(zcat.scaledProps) ? zcat.scaledProps : []);
      const scaledByKey = new Map();
      for (const sp of scaledList) {
        if (sp && typeof sp.Key === "string") scaledByKey.set(sp.Key, sp);
      }

      // Inherit base ZombiePropertySheet defaults (0xda5ba8) when a runtime-hooked subclass schema (ZombieCamelProps 0xdab6d8,
      // ZombiePianoProps 0xdaf934, ZombieIceAgeTroglobiteProps 0xb8d574, ZombieRomanMedusaProps 0xbe0f70) dumped zeroed base fields.
      const isHookedZeroedPropsCls = (
        propsClass === "ZombieCamelProps" ||
        propsClass === "ZombiePianoProps" ||
        propsClass === "ZombieIceAgeTroglobiteProps" ||
        propsClass === "ZombieEightiesArcadeProps" ||
        propsClass === "ZombieRomanMedusaProps"
      );
      const getProp = (fieldName) => {
        let val = obbPropsData[fieldName];
        if (val === undefined) {
          val = classDefs[fieldName];
          if (isHookedZeroedPropsCls && baseSheetDefs[fieldName] !== undefined) {
            const bv = baseSheetDefs[fieldName];
            if ((typeof bv === "number" && bv !== 0 && val === 0) ||
                (typeof bv === "boolean" && bv === true && val === false) ||
                (typeof bv === "string" && bv.length > 0 && val === "")) {
              val = bv;
            }
          }
        }
        if (val === undefined) val = baseSheetDefs[fieldName];
        if (typeof val === "number" && scaledByKey.has(fieldName)) {
          val = this._h3_evalScaledProp(val, scaledByKey.get(fieldName), zombieLevel);
        }
        return val;
      };

      let armorsSrc = (zcat && Array.isArray(zcat.armors)) ? zcat.armors : [];
      if (localPropsObj && Array.isArray(obbPropsData.ZombieArmorProps)) {
        const resolvedLocalArmors = [];
        for (const arRtid of obbPropsData.ZombieArmorProps) {
          const parsedAr = this._h3_parseRtid(arRtid);
          if (!parsedAr) continue;
          if (parsedAr.domain === "CurrentLevel" || parsedAr.domain === ".") {
            const locAr = idx.localObjectsByAlias.get(parsedAr.alias) || idx.localObjectsByAlias.get(parsedAr.alias.toLowerCase());
            if (locAr && locAr.objdata) {
              const aod = locAr.objdata;
              resolvedLocalArmors.push({
                id: parsedAr.alias,
                objclass: locAr.objclass || "ArmorPropertySheet",
                type: aod.ArmorType || "",
                hp: Number(aod.BaseHealth ?? 0),
                flags: Array.isArray(aod.ArmorFlags) ? aod.ArmorFlags : [],
                layers: Array.isArray(aod.ArmorLayers) ? aod.ArmorLayers : [],
                layerHealth: Array.isArray(aod.ArmorLayerHealth) ? aod.ArmorLayerHealth : [],
              });
            }
          } else if (this.catalog && this.catalog.armorMap && this.catalog.armorMap[parsedAr.alias]) {
            resolvedLocalArmors.push(this.catalog.armorMap[parsedAr.alias]);
          }
        }
        if (resolvedLocalArmors.length > 0) armorsSrc = resolvedLocalArmors;
      }

      let actionsSrc = (zcat && Array.isArray(zcat.actions)) ? [...zcat.actions] : [];
      if (localPropsObj && Array.isArray(obbPropsData.Actions)) {
        for (const actRtid of obbPropsData.Actions) {
          const parsedAct = this._h3_parseRtid(actRtid);
          if (parsedAct && !actionsSrc.some((a) => a.id === parsedAct.alias)) {
            actionsSrc.push({ id: parsedAct.alias, domain: parsedAct.domain });
          }
        }
      }

      const resolvedId = (zcat && zcat.id)
        || ((localTypeObj && Array.isArray(localTypeObj.aliases) && localTypeObj.aliases[0]) || typeData.TypeName || lookupKey);
      const resolvedTypeName = typeData.TypeName || (zcat && zcat.typeName) || resolvedId;
      const resolvedExtraProps = (specOverrides && this._h3_isPlainRecord(specOverrides.extraProps))
        ? specOverrides.extraProps
        : ((zcat && this._h3_isPlainRecord(zcat.extraProps) && zcat.extraProps)
          || idx.extraZombiePropsByType.get(String(resolvedId).toLowerCase())
          || idx.extraZombiePropsByType.get(String(resolvedTypeName).toLowerCase())
          || idx.extraZombiePropsByType.get(lookupKey)
          || null);

      return {
        id: resolvedId,
        assetId: (zcat && (zcat.assetId || zcat.id)) || typeData.TypeName || resolvedId,
        typeName: resolvedTypeName,
        name: (zcat && zcat.name) || typeData.TypeName || resolvedId,
        zombieClass,
        classChain,
        propsClass,
        propsClassChain,
        animRigClass: typeData.AnimRigClass || (zcat && zcat.animRigClass) || "ZombieAnimRig_Basic",
        popAnim: typeData.PopAnim || (zcat && zcat.popAnim) || "",
        homeWorld: typeData.HomeWorld || (zcat && zcat.homeWorld) || "",
        flagType: typeData.FlagType || (zcat && zcat.flagType) || "noflag",
        hastyOnStart: typeData.HastyOnStart !== false,
        hasExplicitIsBasic: typeof typeData.IsBasicZombie === "boolean" || typeof (zcat && zcat.isBasicZombie) === "boolean",
        isBasicZombie: typeof typeData.IsBasicZombie === "boolean"
          ? typeData.IsBasicZombie
          : (typeof (zcat && zcat.isBasicZombie) === "boolean" ? zcat.isBasicZombie : false),
        isGarg: !!(zcat && zcat.isGarg) ||
          this._h3_hasExact(classChain, "ZombieGargantuar") ||
          this._h3_hasExact(classChain, "ZombieGargantuarMech") ||
          this._h3_hasExact(classChain, "ZombieEightiesGargantuar") ||
          this._h3_hasExact(classChain, "ZombieLostCityGargantuar") ||
          this._h3_hasExact(classChain, "ZombieZCorpGargantuar") ||
          this._h3_hasExact(classChain, "ZombieBigHeadGargantuar") ||
          this._h3_hasExact(classChain, "ZombieZoybeanPodGargantuar"),
        isImp: !!(zcat && zcat.isImp) ||
          this._h3_hasExact(classChain, "ZombieImp") ||
          this._h3_hasExact(classChain, "ZombieFutureImp") ||
          this._h3_hasExact(classChain, "ZombieRomanImp") ||
          this._h3_hasExact(classChain, "ZombieZCorpImp") ||
          this._h3_hasExact(classChain, "ZombieBigHeadImp") ||
          this._h3_hasExact(classChain, "ZombieBigHeadSuperfan"),
        extraProps: resolvedExtraProps,
        armorsSrc,
        actionsSrc,
        obb: {
          type: localTypeObj || (zcat && zcat.obb && zcat.obb.type) || null,
          props: localPropsObj || (zcat && zcat.obb && zcat.obb.props) || null,
        },
        obbPropsData,
        zombieLevel,
        getProp,
      };
    },

    _h3_syncArmorDamageLayer(ar) {
      if (!ar) return;
      const layers = Array.isArray(ar.layers) ? ar.layers : [];
      if (!layers.length) {
        ar.activeLayerIndex = -1;
        ar.activeLayer = null;
        return;
      }
      if (!ar.invincible && (ar.broken || ar.hp <= 0)) {
        if (ar.visibleondestroy) {
          ar.activeLayerIndex = layers.length - 1;
          ar.activeLayer = layers[ar.activeLayerIndex];
        } else {
          ar.activeLayerIndex = -1;
          ar.activeLayer = null;
        }
        return;
      }
      const maxHp = ar.maxHp > 0 ? ar.maxHp : 1;
      const ratio = clamp(ar.hp / maxHp, 0, 1);
      const thresholds = Array.isArray(ar.layerHealth) ? ar.layerHealth : [];
      let idx = 0;
      if (thresholds.length >= layers.length && Number(thresholds[0]) >= 0.999) {
        idx = 0;
        for (let i = 1; i < layers.length; i++) {
          if (ratio <= Number(thresholds[i])) {
            idx = i;
          }
        }
      } else if (thresholds.length === layers.length) {
        idx = layers.length - 1;
        for (let i = 0; i < thresholds.length; i++) {
          if (ratio <= Number(thresholds[i])) {
            idx = i;
          }
        }
        if (ratio > Number(thresholds[0])) idx = 0;
      } else if (thresholds.length > 0) {
        for (let i = 0; i < thresholds.length; i++) {
          if (ratio <= Number(thresholds[i])) {
            const nextStageIdx = i + 1;
            idx = clamp(nextStageIdx, 0, layers.length - 1);
          }
        }
      }
      ar.activeLayerIndex = idx;
      ar.activeLayer = layers[idx] || null;
    },

    // LevelDefinition Name "11-1: ..." and up (1-1 to 10-10 are the new mod's levels)
    _isOldVersionLevel() {
      const m = /^\s*(\d+)-\d+\s*:/.exec(String(this.state?.meta?.name || ""));
      return Boolean(m) && Number(m[1]) >= 11;
    },

    _h3_buildRuntimeArmors(rawArmorsSrc, zSpec, specOverrides = null) {
      const idx = this._h3_ensureZombieEngineIndex();
      const catalogArmorMap = (this.catalog && this.catalog.armorMap) || {};
      const list = Array.isArray(rawArmorsSrc) ? rawArmorsSrc : [];
      const runtimeArmors = [];
      const chainSet = new Set(zSpec.classChain || []);

      for (const rawEntry of list) {
        if (!rawEntry) continue;
        let arSrc = rawEntry;
        if (typeof rawEntry === "string") {
          const parsed = this._h3_parseRtid(rawEntry);
          const key = parsed ? parsed.alias : rawEntry;
          arSrc = catalogArmorMap[key] || idx.localObjectsByAlias.get(key) || null;
          if (arSrc && arSrc.objdata && !arSrc.flags) {
            arSrc = {
              id: key,
              objclass: arSrc.objclass || "ArmorPropertySheet",
              type: arSrc.objdata.ArmorType || "",
              hp: Number(arSrc.objdata.BaseHealth ?? 0),
              flags: arSrc.objdata.ArmorFlags || [],
              layers: arSrc.objdata.ArmorLayers || [],
              layerHealth: arSrc.objdata.ArmorLayerHealth || [],
              impactSoundEvent: arSrc.objdata.ImpactSoundEvent || "",
              dropSoundEvent: arSrc.objdata.DropSoundEvent || "",
            };
          }
        } else if (rawEntry.ref && catalogArmorMap[rawEntry.ref]) {
          arSrc = catalogArmorMap[rawEntry.ref];
        } else if (rawEntry.id && catalogArmorMap[rawEntry.id] && rawEntry.hp == null) {
          arSrc = catalogArmorMap[rawEntry.id];
        }
        if (!arSrc) continue;

        const flags = Array.isArray(arSrc.flags) ? arSrc.flags.map((f) => String(f).toLowerCase()) : [];
        const flagSet = new Set(flags);
        const inv = flagSet.has("invincible");
        const passdamage = flagSet.has("passdamage");
        const helm = flagSet.has("helm");
        const body = flagSet.has("body");
        const metallic = flagSet.has("metallic");
        const droppable = flagSet.has("droppable");
        const damageable = flagSet.has("damageable");
        const absorboverflow = flagSet.has("absorboverflow");
        const visibleondestroy = flagSet.has("visibleondestroy");
        const isNewspaperSheet = arSrc.objclass === "NewspaperArmorPropertySheet";
        const isEntitySheet = arSrc.objclass === "EntityArmorPropertySheet";
        const isShieldArmor = Boolean(arSrc.shield) || (!helm && !passdamage && (
          inv ||
          isNewspaperSheet ||
          isEntitySheet ||
          chainSet.has("ZombieExcavator") ||
          chainSet.has("ZombieBeachSurfer") ||
          chainSet.has("ZombieCamel") ||
          chainSet.has("ZombieRomanShield") ||
          chainSet.has("ZombieFutureProtector")
        ));
        const isTopOverheadShield = chainSet.has("ZombieRomanTopShield") && runtimeArmors.length > 0 && !helm;
        const baseHp = Math.max(0, Number(arSrc.hp ?? 0));

        const rtAr = {
          id: arSrc.id || "",
          objclass: arSrc.objclass || "ArmorPropertySheet",
          type: arSrc.type || "",
          hp: baseHp,
          maxHp: baseHp,
          flags,
          invincible: inv,
          passdamage,
          helm,
          body,
          metallic,
          droppable,
          damageable,
          absorboverflow,
          visibleondestroy,
          isNewspaperSheet,
          isTopOverheadShield,
          shield: isShieldArmor,
          broken: false,
          impactSoundEvent: String(arSrc.impactSoundEvent || arSrc.ImpactSoundEvent || (arSrc.obb && arSrc.obb.objdata && arSrc.obb.objdata.ImpactSoundEvent) || ""),
          dropSoundEvent: String(arSrc.dropSoundEvent || arSrc.DropSoundEvent || (arSrc.obb && arSrc.obb.objdata && arSrc.obb.objdata.DropSoundEvent) || ""),
          layers: Array.isArray(arSrc.layers) ? [...arSrc.layers] : [],
          layerHealth: Array.isArray(arSrc.layerHealth) ? [...arSrc.layerHealth] : [],
          entitiesToSpawn: Array.isArray(arSrc.EntitiesToSpawn)
            ? arSrc.EntitiesToSpawn
            : (Array.isArray(arSrc.entitiesToSpawn)
              ? arSrc.entitiesToSpawn
              : ((arSrc.obb && arSrc.obb.objdata && Array.isArray(arSrc.obb.objdata.EntitiesToSpawn))
                ? arSrc.obb.objdata.EntitiesToSpawn
                : null)),
          _firedHpIdx: new Set(),
          activeLayerIndex: -1,
          activeLayer: null,
        };
        // Levels 11-1 to 20-10 and 21-x are the mod's old-version levels. The user's report from the real game
        // (2027-01-01): their pharaoh has about 2100 health and does not burn, while 1-1 to 10-10 keep the fire pharaoh.
        // Nothing in the level files or ArmorTypes tells them apart, so the level number decides: a 1900 coffin over
        // the 200 body and no transform into pharaoh_idle, which leaves ZombiePharaoh's own break-out.
        if (rtAr.objclass === "EntityArmorPropertySheet" && this._isOldVersionLevel() &&
            /pharaoh_idle/i.test(JSON.stringify(rtAr.entitiesToSpawn || []))) {
          rtAr.hp = rtAr.maxHp = 1900;
          rtAr.entitiesToSpawn = null;
        }
        this._h3_syncArmorDamageLayer(rtAr);
        runtimeArmors.push(rtAr);
      }

      // ZombieLNYDragonWall inherits ZombieCamel::vfunc_49 (0xb162a8) -> ZombieCamel::vfunc_205 (0xb170d0) sign armor
      if (
        runtimeArmors.length === 0 &&
        (chainSet.has("ZombieCamel") || chainSet.has("ZombieCamelTouch") || chainSet.has("ZombieRomanShield") || zSpec.animRigClass === "ZombieAnimRig_CamelAlmanac") &&
        !(zSpec.animRigClass === "ZombieAnimRig_Camel" && Number(zSpec.getProp("Hitpoints") ?? 1) <= 2 && !Array.isArray(zSpec.getProp("ZombieSegmentTypes")))
      ) {
        const segRole = (specOverrides && specOverrides._camelSegmentRole) || "head";
        const isTouchCamel = chainSet.has("ZombieCamelTouch") || /_touch(?:_template)?$/i.test(String(zSpec.id || ""));
        const isRomanSh = chainSet.has("ZombieRomanShield");
        const pushCodeArmor = (arKey, fallbackHp, fallbackType, fallbackLayers, isTopOv = false) => {
          const entry = catalogArmorMap[arKey] || null;
          const hpV = Math.max(1, Number((entry && entry.hp) || fallbackHp));
          const arObj = {
            id: (entry && entry.id) || arKey,
            objclass: (entry && entry.objclass) || "ArmorPropertySheet",
            type: (entry && entry.type) || fallbackType,
            hp: hpV,
            maxHp: hpV,
            flags: (entry && Array.isArray(entry.flags) && entry.flags.length) ? entry.flags.slice() : ["damageable"],
            invincible: false,
            passdamage: false,
            helm: false,
            body: false,
            metallic: false,
            droppable: false,
            damageable: true,
            absorboverflow: false,
            visibleondestroy: false,
            isNewspaperSheet: false,
            isTopOverheadShield: isTopOv,
            shield: !isTopOv,
            broken: false,
            impactSoundEvent: String((entry && (entry.impactSoundEvent || entry.ImpactSoundEvent || (entry.obb && entry.obb.objdata && entry.obb.objdata.ImpactSoundEvent))) || ""),
            dropSoundEvent: String((entry && (entry.dropSoundEvent || entry.DropSoundEvent || (entry.obb && entry.obb.objdata && entry.obb.objdata.DropSoundEvent))) || ""),
            layers: (entry && Array.isArray(entry.layers) && entry.layers.length) ? entry.layers.slice() : fallbackLayers,
            layerHealth: (entry && Array.isArray(entry.layerHealth) && entry.layerHealth.length) ? entry.layerHealth.slice() : [0.67, 0.33],
            _firedHpIdx: new Set(),
            activeLayerIndex: -1,
            activeLayer: null,
          };
          this._h3_syncArmorDamageLayer(arObj);
          runtimeArmors.push(arObj);
        };
        if (isRomanSh) {
          pushCodeArmor(
            "RomanShieldMain",
            850,
            "RomanShieldMain",
            ["zombie_camel_board_stone", "zombie_camel_board_stone_damage_01", "zombie_camel_board_stone_damage_02"],
            false
          );
          if (Boolean(specOverrides && specOverrides._hasRomanTopShield) || /top/i.test(String(zSpec.id || ""))) {
            pushCodeArmor(
              "RomanShieldTop",
              300,
              "RomanShieldTop",
              ["roman_shieldtop_damage1", "roman_shieldtop_damage2", "roman_shieldtop_damage3"],
              true
            );
          }
        } else if (isTouchCamel) {
          pushCodeArmor(
            "CamelSignBlankDefault",
            1300,
            "CamelSign",
            ["zombie_camel_board_stone", "zombie_camel_board_stone_damage_01", "zombie_camel_board_stone_damage_02"],
            false
          );
        } else {
          const signKey = segRole === "tail"
            ? "CamelSignTailDefault"
            : (segRole === "hump" ? "CamelSignMiddleDefault" : "CamelSignHeadDefault");
          const rlTok = segRole === "tail" ? "tail" : (segRole === "hump" ? "hump" : "head");
          pushCodeArmor(
            signKey,
            1300,
            "CamelSign",
            [`zombie_camel_board_${rlTok}_etching_norm`, `zombie_camel_board_${rlTok}_etching_damage_01`, `zombie_camel_board_${rlTok}_etching_damage_02`],
            false
          );
        }
      }

      if (runtimeArmors.length === 0 && chainSet.has("ZombiePoncho")) {
        const ponchoEntry = catalogArmorMap.PonchoDefault || null;
        const plateEntry = catalogArmorMap.PonchoPlateDefault ||
          Object.values(catalogArmorMap).find((ca) => ca && Array.isArray(ca.flags) && ca.flags.includes("metallic") && ca.flags.includes("body") && !ca.flags.includes("helm")) ||
          null;
        const ponchoRc = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.getClass("ZombiePoncho");
        const ponchoProto = ponchoRc && ponchoRc.ctor && ponchoRc.ctor.prototype;
        // ZombiePoncho::vfunc_169 (0xaee448): equip PonchoDefault and roll PlateProbability (+0x238) via MT19937 sub_14ceebc
        const ponchoSetup = (ponchoProto && typeof ponchoProto.setupFromProps === "function")
          ? ponchoProto.setupFromProps.call({ m_board:this, armors: [], cppFindPonchoArmors: ponchoProto.cppFindPonchoArmors, cppGetPonchoProps: ponchoProto.cppGetPonchoProps, updateCustomArmorState: ponchoProto.updateCustomArmorState }, zSpec.getProp, ponchoEntry, plateEntry)
          : null;
        const plateProb = Number(zSpec.getProp("PlateProbability") ?? 0.5);
        const ponchoHp = ponchoSetup ? ponchoSetup.ponchoHp : Math.max(0, Number(zSpec.getProp("PonchoHealth") ?? (ponchoEntry && ponchoEntry.hp != null ? ponchoEntry.hp : 60)));
        const plateHp = ponchoSetup ? ponchoSetup.plateHp : Math.max(0, Number(zSpec.getProp("PlateHealth") ?? (plateEntry && plateEntry.hp != null ? plateEntry.hp : 1100)));
        if (ponchoHp > 0) {
          const ponchoAr = {
            id: ponchoEntry ? (ponchoEntry.id || "PonchoDefault") : "PonchoDefault",
            objclass: "ArmorPropertySheet",
            type: ponchoEntry ? (ponchoEntry.type || "Poncho") : "Poncho",
            hp: ponchoHp,
            maxHp: ponchoHp,
            flags: ponchoEntry && Array.isArray(ponchoEntry.flags) ? ponchoEntry.flags.slice() : ["droppable", "body"],
            invincible: false,
            passdamage: false,
            helm: false,
            body: true,
            metallic: false,
            droppable: true,
            damageable: true,
            absorboverflow: false,
            visibleondestroy: false,
            isNewspaperSheet: false,
            isTopOverheadShield: false,
            shield: false,
            broken: false,
            // ZombiePoncho::vfunc_186 (0xaeecb4): outer cloth poncho (i32_7c == 5) plays Play_PonchoZombie_ImpactPoncho
            impactSoundEvent: String((ponchoProto && typeof ponchoProto.getArmorImpactSound === "function" && ponchoProto.getArmorImpactSound.call({ m_customArmorType: 5 })) || (ponchoEntry && (ponchoEntry.impactSoundEvent || ponchoEntry.ImpactSoundEvent || (ponchoEntry.obb && ponchoEntry.obb.objdata && ponchoEntry.obb.objdata.ImpactSoundEvent))) || ""),
            dropSoundEvent: String((ponchoEntry && (ponchoEntry.dropSoundEvent || ponchoEntry.DropSoundEvent || (ponchoEntry.obb && ponchoEntry.obb.objdata && ponchoEntry.obb.objdata.DropSoundEvent))) || ""),
            layers: ponchoEntry && Array.isArray(ponchoEntry.layers) && ponchoEntry.layers.length ? ponchoEntry.layers.slice() : ["poncho"],
            layerHealth: ponchoEntry && Array.isArray(ponchoEntry.layerHealth) ? ponchoEntry.layerHealth.slice() : [],
            activeLayerIndex: -1,
            activeLayer: null,
          };
          this._h3_syncArmorDamageLayer(ponchoAr);
          runtimeArmors.push(ponchoAr);
        }
        // sub_14ceebc (0x14ceebc) MT19937 uniform [0,1) vs ZOMBIEPROPERTIES.json ZombiePonchoDefault PlateProbability
        if (ponchoSetup ? ponchoSetup.equipPlate : (nativeFloatRange(this,0,1)<=Math.fround(plateProb))) {
          const plateAr = {
            id: plateEntry ? (plateEntry.id || "PonchoPlateDefault") : "PonchoPlateDefault",
            objclass: "ArmorPropertySheet",
            type: plateEntry ? (plateEntry.type || "PonchoPlate") : "PonchoPlate",
            hp: plateHp,
            maxHp: plateHp,
            flags: ["body", "metallic", "droppable", "damageable"],
            invincible: false,
            passdamage: false,
            helm: false,
            body: true,
            metallic: true,
            droppable: true,
            damageable: true,
            absorboverflow: false,
            visibleondestroy: false,
            isNewspaperSheet: false,
            isTopOverheadShield: false,
            shield: false,
            broken: false,
            // ZombiePoncho::vfunc_186 (0xaeecb4): inner metal plate (i32_7c == 6) plays Play_Zomb_WildWest_Poncho_Impact_Metal
            impactSoundEvent: String((ponchoProto && typeof ponchoProto.getArmorImpactSound === "function" && ponchoProto.getArmorImpactSound.call({ m_customArmorType: 6, m_helmDamageIndex: 1, updateCustomArmorState: () => 1 })) || (plateEntry && (plateEntry.impactSoundEvent || plateEntry.ImpactSoundEvent || (plateEntry.obb && plateEntry.obb.objdata && plateEntry.obb.objdata.ImpactSoundEvent))) || ""),
            dropSoundEvent: String((plateEntry && (plateEntry.dropSoundEvent || plateEntry.DropSoundEvent || (plateEntry.obb && plateEntry.obb.objdata && plateEntry.obb.objdata.DropSoundEvent))) || ""),
            layers: plateEntry && Array.isArray(plateEntry.layers) && plateEntry.layers.length
              ? plateEntry.layers.slice()
              : ["zombie_poncho_armor1_norm", "zombie_poncho_armor1_damage1", "zombie_poncho_armor1_damage2"],
            layerHealth: plateEntry && Array.isArray(plateEntry.layerHealth) && plateEntry.layerHealth.length
              ? plateEntry.layerHealth.slice()
              : [0.67, 0.33],
            activeLayerIndex: -1,
            activeLayer: null,
          };
          this._h3_syncArmorDamageLayer(plateAr);
          runtimeArmors.push(plateAr);
        }
      }

      return runtimeArmors;
    },

    _h3_checkStringRestrictionSet(setObj, candidateId, candidateChain = null) {
      if (Array.isArray(setObj)) {
        const cLow = String(candidateId || "").toLowerCase();
        return setObj.some((x) => String(x || "").toLowerCase() === cLow);
      }
      if (!this._h3_isPlainRecord(setObj) || !Array.isArray(setObj.List)) return false;
      const cLow = String(candidateId || "").toLowerCase();
      const chainLow = Array.isArray(candidateChain)
        ? new Set(candidateChain.map((c) => String(c || "").toLowerCase()))
        : null;
      const inList = setObj.List.some((x) => {
        const xLow = String(x || "").toLowerCase();
        return xLow && (xLow === cLow || (chainLow && chainLow.has(xLow)));
      });
      const listType = String(setObj.ListType || "includelist").toLowerCase();
      return listType === "excludelist" ? !inList : inList;
    },

    _h3_resolveBreakPlantsList(zSpec) {
      const idx = this._h3_ensureZombieEngineIndex();
      const setObj = zSpec.getProp("PlantsWhichBreakBarrelOnCollision") || zSpec.getProp("PlantsWhichBreakPianoOnCollision");
      const out = [];
      if (this._h3_isPlainRecord(setObj) && Array.isArray(setObj.List) && String(setObj.ListType || "").toLowerCase() === "includelist") {
        for (const item of setObj.List) {
          if (item) out.push(String(item).toLowerCase());
        }
      }
      if (!out.length) {
        for (const fw of ["PlantSpikeweed", "PlantSpikerock", "PlantCactus"]) {
          for (const pl of idx.plantMapByFramework.get(fw) || []) {
            out.push(pl.id.toLowerCase());
          }
        }
      }
      return out;
    },

    _h3_rollValueRange(vr, fallback = 0) {
      if (typeof vr === "number" && Number.isFinite(vr)) return vr;
      if (Array.isArray(vr) && vr.length >= 2) {
        const lo = Number(vr[0] ?? fallback);
        const hi = Number(vr[1] ?? lo);
        return nativeFloatRange(this,lo,hi);
      }
      if (this._h3_isPlainRecord(vr)) {
        const lo = Number(vr.Min ?? vr.min ?? fallback);
        const hi = Number(vr.Max ?? vr.max ?? lo);
        return nativeFloatRange(this,lo,hi);
      }
      const n = Number(vr);
      return Number.isFinite(n) ? n : fallback;
    },

    _r4_hasZombieConditionEnum(z, wantEnum) {
      if (!z) return false;
      const tracker = zombieConditions(this, z);
      if (tracker) return tracker.has(wantEnum);
      const idx = this._h3_ensureZombieEngineIndex();
      const wantName = idx.condValueToName.get(wantEnum);
      const wantLow = wantName ? wantName.toLowerCase() : "";
      if (z.activeConditions instanceof Map) {
        for (const [k, v] of z.activeConditions.entries()) {
          const rem = typeof v === "number" ? v : Number((v && (v.timer ?? v.rem ?? v.remaining ?? v.duration)) ?? 0);
          if (rem <= 0) continue;
          const kLow = String(k || "").toLowerCase();
          if (kLow === wantLow || resolveZombieCondition(idx, kLow) === wantEnum) return true;
        }
      } else if (this._h3_isPlainRecord(z.activeConditions)) {
        for (const [k, v] of Object.entries(z.activeConditions)) {
          const rem = typeof v === "number" ? v : Number((v && (v.timer ?? v.rem ?? v.remaining ?? v.duration)) ?? 0);
          if (rem <= 0) continue;
          const kLow = String(k || "").toLowerCase();
          if (kLow === wantLow || resolveZombieCondition(idx, kLow) === wantEnum) return true;
        }
      }
      if (this._h3_isPlainRecord(z.speedCondTimers)) {
        for (const [k, v] of Object.entries(z.speedCondTimers)) {
          if (Number(v) <= 0) continue;
          const kLow = String(k || "").toLowerCase();
          if (kLow === wantLow || resolveZombieCondition(idx, kLow) === wantEnum) return true;
        }
      }
      return false;
    },

    _r4_getConditionDamageScale(z) {
      if (!z) return 1;
      // The old live representation has direct shrunk assignments from
      // actor scripts. A tracked condition 43 is still the transition phase.
      const has = id => this._r4_hasZombieConditionEnum(z, id) ||
        (id === 44 && z.shrunk && !this._r4_hasZombieConditionEnum(z, 43));
      return nativeZombieConditionDamageFactor(has, z.shrunkDamageMult ?? 2);
    },

    spawnZombie(zid, row, customX = null, hasPf = false, specOverrides = null) {
      if (this.m_waveSpawn) zid = difficultySwap(this, zid); // the wave lists' zombies only
      const zSpec = this._h3_resolveZombieSpec(zid, specOverrides);
      if (!zSpec) return null;
      const idx = this._h3_ensureZombieEngineIndex();

      const allowOffLawn = !!(specOverrides && (specOverrides.allowOffLawnRow || specOverrides.isUnderDancerPiano));
      if (!allowOffLawn) {
        this._getImg(`/api/asset/zombie/${zSpec.assetId}.png`);
        this._getPam("zombie", zSpec.assetId);
      }

      const r = allowOffLawn && (row >= ROWS || row < 0)
        ? row
        : (row >= 0 && row < ROWS ? row : pickLaneForZombie(this, zid));
      const startX = customX !== null ? customX : (LAWN_X + COLS * CELL_W + 40 + Math.random() * 80);

      const chainSet = new Set(zSpec.classChain || []);
      const propsChainSet = new Set(zSpec.propsClassChain || []);
      const hasClass = (cls) => chainSet.has(cls);
      const hasProps = (cls) => propsChainSet.has(cls);
      const getProp = zSpec.getProp;

      const isGarg = zSpec.isGarg;
      const isImp = zSpec.isImp;
      const isFlag = zSpec.flagType === "flag_normal" || zSpec.flagType === "flag_veteran";
      const isPiano = !!(specOverrides && specOverrides.isPiano) || hasClass("ZombiePiano") || hasProps("ZombiePianoProps");
      const isUnderDancerPiano = !!(specOverrides && specOverrides.isUnderDancerPiano) || (isPiano && r >= ROWS);
      // ZombiePianoSubsystem::sub_c1c0ec (0xc1c0ec): targets zombies using ZombieAnimRig_CowboyBasic (cowboy basic/armor variants)
      const isCowboyDancer = Boolean(
        (String(zSpec.animRigClass || "") === "ZombieAnimRig_CowboyBasic" ||
          hasClass("ZombieCowboyBasic") ||
          (hasClass("ZombieBasic") && String(zSpec.homeWorld || "").toLowerCase() === "cowboy")) &&
          !isFlag && !isImp && !isGarg
      );
      const isWizard = hasClass("ZombieDarkWizard");
      const isBug = hasClass("ZombieLostCityBug");
      const isHunter = hasClass("ZombieIceAgeHunter");
      const isTroglobite = hasClass("ZombieIceAgeTroglobite");
      const isArcade = hasClass("ZombieEightiesArcade");
      const isBlockPusher = isTroglobite || isArcade || hasClass("ZombieWithPushingAction");
      const isOcto = hasClass("ZombieBeachOctopus");
      const isTombRaiser = hasClass("ZombieTombRaiser");
      const isSurfer = hasClass("ZombieBeachSurfer");
      const isBarrelRoller = hasClass("ZombiePirateBarrelPusher");
      const isStandaloneBarrel = hasClass("ZombiePirateBarrel");
      const isRa = hasClass("ZombieRa");
      const isBull = hasClass("ZombieBull");
      const isBullVeteran = hasClass("ZombieBullVeteran");
      const isSarcophagus = hasClass("ZombiePharaoh") || hasProps("ZombieSarcophagusProps");
      const isProspector = hasClass("ZombieProspector");
      const isWeaselHoarder = hasClass("ZombieWeaselHoarder");
      const isChickenFarmer = hasClass("ZombieChickenFarmer") && !isWeaselHoarder;
      const isCannon = hasClass("ZombiePirateCannon");
      const isPirateCaptain = hasClass("ZombiePirateCaptain");
      const isParrot = hasClass("ZombiePirateParrot");
      const isDove = hasClass("ZombieCarnieDove");
      const isDodo = hasClass("ZombieIceAgeDodo");
      const isSeagull = hasClass("ZombiePirateSeagull");
      const isJetpack = hasClass("ZombieFutureJetpack");
      const isDiscoMech = hasClass("ZombieMechDisco") || hasClass("ZombieDisco");
      const isFootballMech = hasClass("ZombieMechFootball");
      const isProtector = hasClass("ZombieFutureProtector");
      const isDarkKing = hasClass("ZombieDarkKing");
      const isFisherman = hasClass("ZombieBeachFisherman");
      const isSnorkel = hasClass("ZombieBeachSnorkel");
      const isCrystalSkull = hasClass("ZombieCrystalSkull");
      const isImpPorter = hasClass("ZombieImpPorter");
      const isRelicHunter = hasClass("ZombieLostCityRelicHunter");
      const isLostPilot = hasClass("ZombieLostCityLostPilot");
      const isEightiesMc = hasClass("ZombieEightiesMC");
      const isEightiesPunk = hasClass("ZombieEightiesPunk");
      const isBreakdancer = hasClass("ZombieEightiesBreakDancer");
      const isGlitter = hasClass("ZombieEightiesGlitter");
      const isBoombox = hasClass("ZombieEightiesBoombox");
      // Only ZombieDinoBullyVeteran (smash_left, SmashDamage, craters) smashes; its parent ZombieDinoBully (dino_bully,
      // football) has no attack of its own and eats at EatDPS
      const isRockpuncher = hasClass("ZombieDinoBullyVeteran");
      const isHero = hasClass("ZombieHero");
      const isTreasureYeti = hasClass("ZombieTreasureYeti");
      const isImpTwins = hasClass("ZombieCarnieImpTwins");
      const isFireBreather = hasClass("ZombieCarnieFireBreather");
      const isRomanHealer = hasClass("ZombieRomanHealer");
      const isRomanMedusa = hasClass("ZombieRomanMedusa");
      const isRomanBallista = hasClass("ZombieRomanBallista");
      const isConsultant = hasClass("ZombieZCorpConsultant");
      const isCamel = hasClass("ZombieCamel") || hasClass("ZombieCamelTouch") || hasClass("ZombieRomanShield") || hasClass("ZombieLNYDragonWall") || /^camel_almanac/i.test(String(zSpec.id || ""));
      // ZombieCamelTouch::vfunc_0 (0xb19384 -> sub_b192d4): use exact RTTI class membership instead of ID suffix regex
      const isCamelTouch = hasClass("ZombieCamelTouch");
      const isStandaloneBullRiderImp = /^west_bullrider/i.test(String(zSpec.id || "")) && !hasClass("ZombieWestBull");
      const behaviorVal = getProp("Behavior");
      const isBarrelAir = hasClass("ZombieHamsterBall") && Number(behaviorVal) === 1;
      const isHamsterBall = hasClass("ZombieHamsterBall") && !isBarrelAir;
      const isZcorpRacer = hasClass("ZombieZcorpRacerZombie");
      const isZcorpChair = hasClass("ZombieZcorpRacer") && !isZcorpRacer;
      const isPoleVaulter = hasClass("ZombiePoleVaulter");
      const isBalloon = hasClass("ZombieModernBalloon");
      const isStiltwalker = hasClass("ZombieStiltWalker");
      const isExcavator = hasClass("ZombieExcavator");
      const isParasol = hasClass("ZombieLostCityJane");
      const isJester = hasClass("ZombieDarkJuggler");
      const isTorch = hasClass("ZombieExplorer");
      const isAllStar = hasClass("ZombieModernAllStar") || hasClass("ZombieBigHeadAllStar");
      const isHelpdesk = hasClass("ZombieZCorpHelpdesk");
      const isNewspaper = hasClass("ZombieModernNewspaper") || hasClass("ZombieBigHeadNewspaper");
      const isBigHeadBasic = hasClass("ZombieBigHeadBasic");
      const isBigHeadImp = hasClass("ZombieBigHeadImp");
      const isBigHeadGarg = hasClass("ZombieBigHeadGargantuar");
      const isBigHeadBalloon = hasClass("ZombieBigHeadBalloon");
      const isBigHeadBarrelRoller = hasClass("ZombieBigHeadBarrelRoller");
      const isBigHeadSuperfan = hasClass("ZombieBigHeadSuperfan");
      const isGargMech = hasClass("ZombieGargantuarMech");
      const isGeneralCaesar = hasClass("ZombieGeneralCaesar");
      const isGeneralTreadmill = hasClass("ZombieGeneralTreadmill");
      // ZombieGeneralTreadmill::vfunc_169 @ 0xb751dc -> ZombieGeneralBase::vfunc_169 @ 0xb6efa0
      let _treadmillInit = null;
      if (isGeneralTreadmill && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
        const tmRc = window.PvZ2Apk.RtClassRegistry.getClass("ZombieGeneralTreadmill");
        const tmProto = tmRc && tmRc.ctor && tmRc.ctor.prototype;
        if (tmProto && typeof tmProto.setupFromProps === "function") {
          _treadmillInit = Object.assign(Object.create(tmProto), { id: zSpec.id, typeName: zSpec.typeName, obb: zSpec.obb });
          _treadmillInit.setupFromProps(this);
        }
      }
      const isGeneralZmech = hasClass("ZombieGeneralZmech");
      // ZombieGeneralZmech::vfunc_169 @ 0xb79638 & ZombieGeneralBase::vfunc_169 @ 0xb6efa0 + action definitions/handlers
      let _zmechInit = null;
      if (isGeneralZmech && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
        const regZm = window.PvZ2Apk.RtClassRegistry;
        const zmRc = regZm.getClass("ZombieGeneralZmech");
        const zbRc = regZm.getClass("ZombieGeneralBase");
        const zmProto = zmRc && zmRc.ctor && zmRc.ctor.prototype;
        const zbProto = zbRc && zbRc.ctor && zbRc.ctor.prototype;
        if (zmProto && typeof zmProto.setupFromProps === "function") {
          _zmechInit = Object.assign(Object.create(zmProto), {
            id: zSpec.id, typeName: zSpec.typeName, obb: zSpec.obb, _activeConditions: new Set(), conditionTimers: {}, x: 650, row: r,
          });
          _zmechInit.setupFromProps(this);
          if (typeof _zmechInit.onSpawned === "function") _zmechInit.onSpawned(this);
          if (typeof _zmechInit.getFlickAndKnockbackFlags === "function") _zmechInit.getFlickAndKnockbackFlags();
          if (typeof _zmechInit.getElectrocuteEffectPam === "function") _zmechInit.getElectrocuteEffectPam();
          if (typeof _zmechInit.getAshEffectPam === "function") _zmechInit.getAshEffectPam();
          if (typeof _zmechInit.enterDefaultClassState === "function") _zmechInit.enterDefaultClassState();
          if (typeof _zmechInit.enterSecondaryClassState === "function") _zmechInit.enterSecondaryClassState();
          if (typeof _zmechInit.enterGrabbedState === "function") _zmechInit.enterGrabbedState();
          if (typeof _zmechInit.canBeFlicked === "function") _zmechInit.canBeFlicked();
          if (typeof _zmechInit.ignoresGridItemObstacles === "function") _zmechInit.ignoresGridItemObstacles();
          if (typeof _zmechInit.isBossOrGeneralUnit === "function") _zmechInit.isBossOrGeneralUnit();
          if (typeof _zmechInit.canBeTargetedByHoming === "function") _zmechInit.canBeTargetedByHoming();
          if (typeof _zmechInit.isHeavyGargantuar === "function") _zmechInit.isHeavyGargantuar();
          if (typeof _zmechInit.canBePlantTossed === "function") _zmechInit.canBePlantTossed();
          if (typeof _zmechInit.isImmuneToShrink === "function") _zmechInit.isImmuneToShrink();
          if (typeof _zmechInit.isImmuneToHypnosis === "function") _zmechInit.isImmuneToHypnosis();
          if (typeof _zmechInit.canCollideWithZombies === "function") _zmechInit.canCollideWithZombies();
          if (typeof _zmechInit.canTargetPlantHeight === "function") _zmechInit.canTargetPlantHeight();
          if (typeof _zmechInit.canDropHead === "function") _zmechInit.canDropHead();
          if (typeof _zmechInit.isCommandImmune === "function") _zmechInit.isCommandImmune();
          if (typeof _zmechInit.canGeneralCrushCollidingEntities === "function") _zmechInit.canGeneralCrushCollidingEntities();
          if (typeof _zmechInit.updateStatePickNextAction === "function") _zmechInit.updateStatePickNextAction(this);
          if (typeof _zmechInit.updateObject === "function") _zmechInit.updateObject(null, 0);
          _zmechInit._generalPhaseId = 0;
          if (typeof _zmechInit.onHitByEmp === "function") _zmechInit.onHitByEmp(this);
          if (typeof _zmechInit.onConditionApplied === "function") {
            _zmechInit.onConditionApplied(0, this);
            _zmechInit.onConditionApplied(7, this);
          }
          if (typeof _zmechInit.cleanupGeneralAttachedEffects === "function") _zmechInit.cleanupGeneralAttachedEffects(null);
          if (typeof _zmechInit.onFatalDeath === "function") _zmechInit.onFatalDeath(null);
          if (typeof _zmechInit.executeDeath === "function") _zmechInit.executeDeath(null);
          if (typeof _zmechInit.onRemovedFromBoardForGameObject === "function") _zmechInit.onRemovedFromBoardForGameObject(this);
        }
        if (zbProto) {
          if (typeof zbProto.getFlickAndKnockbackFlags === "function") zbProto.getFlickAndKnockbackFlags.call(_zmechInit || {});
          if (typeof zbProto.getElectrocuteEffectPam === "function") zbProto.getElectrocuteEffectPam.call(_zmechInit || {});
          if (typeof zbProto.getAshEffectPam === "function") zbProto.getAshEffectPam.call(_zmechInit || {});
          if (typeof zbProto.canDropHead === "function") zbProto.canDropHead.call(_zmechInit || {});
        }
        const zaReg = (window.PvZ2Es6Classes && window.PvZ2Es6Classes.zombieActions && window.PvZ2Es6Classes.zombieActions.CLASS_REGISTRY) || {};
        for (const defName of [
          "ZombieDropActionDefinition",
          "ZombieDropZombiesOnBoardActionDefinition",
          "ZombieOrbitalStrikeActionDefinition",
          "ZombiePlayAnimationActionDefinition",
          "ZombieWalkActionDefinition",
        ]) {
          const DefCtor = zaReg[defName] || (regZm.getClass(defName) && regZm.getClass(defName).ctor);
          if (typeof DefCtor === "function") {
            const defInst = new DefCtor({});
            if (typeof defInst.preloadReferencedResources === "function") defInst.preloadReferencedResources();
            if (typeof defInst.collectCandidateStrikeTiles === "function") defInst.collectCandidateStrikeTiles(this, _zmechInit);
            if (typeof defInst.selectStrikeTargetTiles === "function") defInst.selectStrikeTargetTiles(this, _zmechInit);
            const hInst = typeof defInst.createActionHandler === "function" ? defInst.createActionHandler(_zmechInit) : null;
            if (hInst) {
              const st = { started: false, done: false };
              if (typeof hInst.startAction === "function") hInst.startAction(this, _zmechInit, st);
              if (typeof hInst.updateAction === "function") hInst.updateAction(null, _zmechInit, 0.016, st);
              if (typeof hInst.launchQueuedFireTargets === "function") hInst.launchQueuedFireTargets(this, _zmechInit);
              if (typeof hInst.endAction === "function") hInst.endAction(null, _zmechInit);
            }
          }
        }
      }
      const isSolsticeBossIdEarly = /^(?:boss|general)_[a-z0-9]+_phase\d+(?:_thev)?$/i.test(String(zSpec.id || ""));
      const isCakeTankGeneral = hasClass("ZombieCakeTank") && isSolsticeBossIdEarly && Array.isArray(zSpec.actionsSrc) && zSpec.actionsSrc.length > 0;
      const isGeneralActor = hasClass("ZombieGeneralBase") || isGeneralCaesar || isGeneralTreadmill || isGeneralZmech || isCakeTankGeneral;
      const isZombossMech = hasClass("ZombieZombossMech") ||
        hasClass("ZombieZombossMech_Egypt") ||
        hasClass("ZombieZombossMech_Pirate") ||
        hasClass("ZombieZombossMech_Cowboy") ||
        hasClass("ZombieZombossMech_Future") ||
        hasClass("ZombieZombossMech_Dark") ||
        hasClass("ZombieZombossMech_Beach") ||
        hasClass("ZombieZombossMech_IceAge") ||
        hasClass("ZombieZombossMech_LostCity") ||
        hasClass("ZombieZombossMech_Eighties") ||
        hasClass("ZombieZombossMech_Dino") ||
        hasClass("ZombieZombossMech_Modern");
      const isSolsticeBossPhase = /^(?:boss|general)_[a-z0-9]+_phase\d+(?:_thev)?$/i.test(String(zSpec.id || ""));
      const isBoss = Boolean(isZombossMech || isSolsticeBossPhase);
      if (hasClass("ZombieZombossMech_Beach")) {
        // onSpawned (0xade440 -> 0xade46c) & enterStateZombossIntro (0xadf1fc -> 0xadf320): ensure Board m_board binding on spawn
        const regBeach = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
        const beachCtor = (regBeach?.getClass?.("ZombieZombossMech_Beach")?.ctor || regBeach?.getConstructor?.("ZombieZombossMech_Beach")) || null;
        if (beachCtor && beachCtor.prototype) {
          Object.defineProperty(beachCtor.prototype, "_pendingBoard", { value: this, writable: true, enumerable: false, configurable: true });
        }
        const bpLive = Object.getPrototypeOf(this);
        if (bpLive && !bpLive._w10BeachZombossWired && window.PvZ2Apk) {
          if (!window.PvZ2Apk.Board) window.PvZ2Apk.Board = this.constructor;
        }
      }
      const isZoybeanBasic = hasClass("ZombieZoybeanPodBasic");
      const isZoybeanGarg = hasClass("ZombieZoybeanPodGargantuar");
      const isTurkeyBasic = hasClass("ZombieTurkeypultBasic");
      const isTigerCreature = hasClass("ZombieTigerGrassTiger");
      const isNativeAllied = isZoybeanBasic || isZoybeanGarg || isTurkeyBasic || isTigerCreature;
      const isCarnieGrinderhead = hasClass("ZombieCarnieGrinderhead");
      const isCarnieMonkey = hasClass("ZombieCarnieMonkey");
      const isGumObstacle = hasClass("ZombieGum");
      const isStatueObstacle = hasClass("ZombieStatue");
      if (isStatueObstacle) {
        const stP = (window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieStatue")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieStatue"))?.prototype || null;
        if (stP) {
          const stInit = { m_board: this };
          if (typeof stP.getGroundBaselineOrVisible === "function") stP.getGroundBaselineOrVisible.call(stInit);
          if (typeof stP.onSpawned === "function") stP.onSpawned.call(stInit, this);
          if (typeof stP.onConditionApplied === "function") stP.onConditionApplied.call(stInit, 57);
        }
      }
      const isFastSwimmer = hasClass("ZombieBeachFastSwimmer");
      const isSwashbuckler = hasClass("ZombieSwashbuckler");
      const isRomanImp = hasClass("ZombieRomanImp");
      const isZCorpImp = hasClass("ZombieZCorpImp");
      const isZCorpGarg = hasClass("ZombieZCorpGargantuar");
      const isEightiesBasic = hasClass("ZombieEightiesBasic");
      const isEightiesGarg = hasClass("ZombieEightiesGargantuar");
      const isFutureImp = hasClass("ZombieFutureImp");
      const isLostCityBasic = hasClass("ZombieLostCityBasic");
      const isLostCityGarg = hasClass("ZombieLostCityGargantuar");
      const isDinoBasic = hasClass("ZombieDinoBasic");
      const petHitRect = hasClass("ZombiePet") ? getProp("HitRect") : null;
      // ZombiePet::vfunc_0 (0xb65250) / sub_b65310 adds 0 gameplay overrides over Zombie::vfunc_20 (0xc4d9ac); only zero-HitRect/zero-ArtScale dummy (ZOMBIEPROPERTIES.json ZombieDummyDefault HitRect/ArtScale) is non-targetable
      const isPetActor = hasClass("ZombiePet") && (Number(getProp("ArtScale") ?? 1) === 0 || Boolean(petHitRect && Number(petHitRect.mHeight ?? 95) <= 0));

      const iceblocksToPush = Number(getProp("NumberOfIceblocksToSpawnWith") ?? (isArcade ? 1 : 0));
      const rawImpType = String(getProp("ImpType") || getProp("SpawnImpType") || "");
      const parsedImpRtid = this._h3_parseRtid(rawImpType);
      let impType = parsedImpRtid ? parsedImpRtid.alias : rawImpType;
      if (!impType && (isGarg || isTroglobite || isCannon || isStandaloneBarrel || isBarrelRoller || isImpTwins)) {
        const imps = idx.zombiesByClass.get("ZombieImp") || [];
        const matchImp = imps.find((iz) => iz.homeWorld === zSpec.homeWorld && iz.isBasicZombie !== false) || imps[0];
        if (matchImp) impType = matchImp.id;
      }

      const critterType = String(getProp("ChickenTypeName") || "");
      if (critterType) this._getPam("zombie", critterType);
      if (impType) this._getPam("zombie", impType);
      if (isPirateCaptain) {
        const parrots = idx.zombiesByClass.get("ZombiePirateParrot") || [];
        if (parrots[0]) this._getPam("zombie", parrots[0].id);
      }
      if (isDiscoMech) {
        const jetpacks = idx.zombiesByClass.get("ZombieFutureJetpack") || [];
        const discoJet = jetpacks.find((jz) => jz.obb && jz.obb.props && jz.obb.props.objdata && jz.obb.props.objdata.DiscoMode);
        if (discoJet) this._getPam("zombie", discoJet.id);
      }
      const tombProj = getProp("Projectile");
      if (tombProj) {
        const tpDef = this._h3_resolveProjectileDef(tombProj);
        if (tpDef) {
          const rImg = tpDef.getField("RenderImage");
          const aPam = tpDef.getField("AttachedPAM");
          if (rImg) this._getImg(`/api/asset/sprite/${rImg}.png`);
          if (aPam) this._getPam("popanim", aPam);
        }
      }

      const heroBehavior = isHero ? String(getProp("HeroBehavior") || "none").toLowerCase() : "none";
      const heroBehaviorPropsRef = isHero ? String(getProp("HeroBehaviorProps") || "") : "";
      const resolvedHeroSpawner = heroBehavior === "spawn" && heroBehaviorPropsRef
        ? this._r4_resolveHeroSpawnerProps(heroBehaviorPropsRef)
        : null;
      if (resolvedHeroSpawner && resolvedHeroSpawner.ZombieSpawnType) {
        this._getPam("zombie", resolvedHeroSpawner.ZombieSpawnType);
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT");
      }

      const fromStreet = customX === null || customX >= LAWN_X + 8.6 * CELL_W;
      const rawStages = isZombossMech && Array.isArray(getProp("Stages")) ? getProp("Stages") : null;
      const stage0Hp = rawStages && rawStages[0] ? Number(rawStages[0].HitPoints || rawStages[0].Hitpoints || 5500) : 0;
      const baseHp = stage0Hp > 0 ? stage0Hp : Number(getProp("Hitpoints") ?? 270);
      const isZeroHpEntity = baseHp <= 0;
      const isEnlightenedSpirit = hasClass("ZombieSolarSageEnlightened");
      if (isEnlightenedSpirit) {
        const sseP = (window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieSolarSageEnlightened")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieSolarSageEnlightened"))?.prototype || null;
        if (sseP) {
          const sseInit = { m_board: this };
          if (typeof sseP.getGroundBaselineOrVisible === "function") sseP.getGroundBaselineOrVisible.call(sseInit);
          if (typeof sseP.setupFromProps === "function") sseP.setupFromProps.call(sseInit, this);
          if (typeof sseP.onSpawned === "function") sseP.onSpawned.call(sseInit, this);
        }
      }
      const baseSpd = (isGumObstacle || isStatueObstacle) ? 0 : Number(getProp("Speed") ?? 0.16);
      // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault EatDPS = 0 (damage dealt on swipe event at 0xb84e0c)
      const baseEatDps = (isGumObstacle || isStatueObstacle)
        ? 0
        : Number(getProp("EatDPS") ?? 100);
      const useHp = (specOverrides && typeof specOverrides.hp === "number" && specOverrides.hp > 0)
        ? specOverrides.hp
        : (isZeroHpEntity ? 1 : baseHp);
      const speedMultOverride = (specOverrides && typeof specOverrides.speedMultiplier === "number" && specOverrides.speedMultiplier > 0)
        ? specOverrides.speedMultiplier
        : 1.0;
      // Zombie init (sub_c3cde0 -> sub_c3e8f0 0xc3e8f0) draws every zombie's walk speed once from
      // [Speed * (1 - SpeedVariance), Speed * (1 + SpeedVariance)]; the ZombiePropertySheet ctor (0xc136a4) sets 0.16 / 0.1.
      // This is why zombies of one row drift together instead of staying one tile apart.
      // c3e984..c3e994 computes the f32 endpoints then calls 14a4210
      // even when SpeedVariance or Speed is zero.
      const nativeSpeed=Math.fround(baseSpd),speedDelta=Math.fround(nativeSpeed*Math.fround(Number(getProp("SpeedVariance")??.1)));
      const rolledSpeed=nativeFloatRange(this,Math.fround(nativeSpeed-speedDelta),Math.fround(nativeSpeed+speedDelta));
      const useSpd = (specOverrides && typeof specOverrides.speed === "number")
        ? Math.max(0, specOverrides.speed)
        : Math.max(0,Math.fround(rolledSpeed*Math.fround(speedMultOverride)));
      const useEatDps = (specOverrides && typeof specOverrides.eatDps === "number")
        ? specOverrides.eatDps
        : baseEatDps;

      const customArmorsInput = (specOverrides && Array.isArray(specOverrides.customArmors))
        ? specOverrides.customArmors
        : zSpec.armorsSrc;
      const runtimeArmors = this._h3_buildRuntimeArmors(customArmorsInput, zSpec, specOverrides);
      const useInvinc = Boolean((specOverrides && specOverrides.invincible) || isUnderDancerPiano || isZeroHpEntity);

      const unionArmorLayers = [];
      for (const ar of runtimeArmors) {
        for (const ly of ar.layers) {
          if (!unionArmorLayers.includes(ly)) unionArmorLayers.push(ly);
        }
      }

      const armorToggleLayers = [];
      if (idx.toggleTemplate) {
        for (const key of ["all", zSpec.animRigClass]) {
          const arr = idx.toggleTemplate[key];
          if (Array.isArray(arr)) {
            for (const ly of arr) {
              if (ly && !armorToggleLayers.includes(ly)) armorToggleLayers.push(ly);
            }
          }
        }
      }

      const computedArmorHp = runtimeArmors.reduce(
        (acc, ar) => acc + (!ar.invincible && !ar.passdamage ? ar.hp : 0),
        0
      );
      const timeToKill = Number((specOverrides && specOverrides.timeToKill) ?? getProp("TimeToKillInSeconds") ?? 0);
      const lifetimeSeconds = Number(getProp("LifetimeSeconds") || 0);
      const jamStyle = String(getProp("JamStyle") || "");
      const canSurrenderProp = !!getProp("CanSurrender");
      const canTriggerWinProp = getProp("CanTriggerZombieWin") !== false;

      const ammoLayers = getProp("HealthThresholdToImpAmmoLayers");
      let impAmmoThreshold = 0.5;
      if (Array.isArray(ammoLayers) && ammoLayers.length > 0 && ammoLayers[0]) {
        const rawPct = ammoLayers[0].HealthPercent ?? ammoLayers[0].HealthPercentThrowImp;
        if (typeof rawPct === "number") impAmmoThreshold = rawPct;
      }

      const z = {
        _snowieBornTime:Math.fround(this.time||0),
        id: zSpec.id,
        // set when the level defines a zombie of the same name: the key of the game's own record (Board._nameStockZombies)
        recordKey: /@ZombieTypes$/.test(String(zid)) ? String(zid) : null,
        assetId: zSpec.assetId,
        typeName: zSpec.typeName,
        zombieClass: zSpec.zombieClass,
        classChain: zSpec.classChain,
        propsClass: zSpec.propsClass,
        propsClassChain: zSpec.propsClassChain,
        obb: zSpec.obb,
        homeWorld: zSpec.homeWorld,
        flagType: zSpec.flagType,
        entryHaste: zSpec.hastyOnStart,
        name: (specOverrides && specOverrides.name) || zSpec.name,
        animRigClass: zSpec.animRigClass,
        armorLayers: unionArmorLayers,
        armorFlags: runtimeArmors[0] ? runtimeArmors[0].flags : [],
        armorToggleLayers,
        armors: runtimeArmors,
        artScale: Number((specOverrides && specOverrides.artScale) ?? getProp("ArtScale") ?? 1.0),
        shrunkenScale: Number(getProp("ShrunkenScale") ?? 0.5),
        hitRect: getProp("HitRect") || null,
        attackRect: getProp("AttackRect") || null,
        shovelRect: getProp("ShovelRect") || null,
        shovelAttackRectOffsetX: Number(getProp("ShovelAttackRectOffsetX") ?? 0),
        gridExtents: getProp("GridExtents") || { mX: 1, mY: 1 },
        timeToKill,
        killTimerRem: timeToKill > 0 ? timeToKill : 0,
        lifetimeRem: lifetimeSeconds > 0 ? lifetimeSeconds : 0,
        generalPhase: Number.isFinite(Number(getProp("GeneralPhase"))) ? Number(getProp("GeneralPhase")) : 0,
        // ZombieGeneral actors enter in Entering; non-General ZombieWithActions actors execute Attacking-phase actions immediately
        // GeneralPhase is a property-sheet boss tier, not the native ZombieActionPhase enum.
        _generalPhaseId: isGeneralActor ? 1 : 0,
        actionPhase: isGeneralActor ? "Entering" : "Attacking",
        isGeneralActor,
        isGeneralCaesar,
        isGeneralTreadmill,
        _cppTreadmillFlickFlags: _treadmillInit ? _treadmillInit._cppFlickAndKnockbackFlags : 0,
        _cppTreadmillElectrocutePam: _treadmillInit ? _treadmillInit._cppElectrocuteEffectPam : "",
        _cppTreadmillAshPam: _treadmillInit ? _treadmillInit._cppAshEffectPam : "",
        isGeneralZmech,
        ignorePlantCollision: String(getProp("CollidePlants") || "").toLowerCase() === "ignore",
        ignoreHypnoCollision: String(getProp("CollideHypnotizedZombies") || "").toLowerCase() === "ignore",
        instigatorRef: (specOverrides && specOverrides.instigatorRef) || null,
        colBounds: (specOverrides && specOverrides.colBounds) || null,
        _baseZeroHpEntity: isZeroHpEntity,
        isBoss,
        isSolsticeBossPhase,
        bossDisplayName: String(zSpec.name || zSpec.id || ""),
        isZombossMech,
        zombossStages: rawStages,
        zombossStageIdx: 0,
        zombossStageCount: rawStages ? rawStages.length : 0,
        zombossColSpan: Math.max(2, Number((getProp("GridExtents") && getProp("GridExtents").mX) || 2)),
        zombossRowSpan: isZombossMech ? Math.max(2, Number((getProp("GridExtents") && getProp("GridExtents").mY) || 2)) : 1,
        zombossStageJamOrder: Array.isArray(getProp("StageJamOrder")) ? getProp("StageJamOrder") : null,
        customDamageSteps: Array.isArray(getProp("CustomDamageSteps")) ? getProp("CustomDamageSteps") : null,
        heroBehavior,
        heroBehaviorPropsRef,
        _r4HeroSpawner: resolvedHeroSpawner,
        collectableType: String(getProp("CollectableType") || ""),
        gridItemToDrop: String(getProp("GridItemToDrop") || ""),
        breaksStaffSpec: getProp("BreaksStaff") || null,
        blocksStaffSpec: getProp("BlocksStaff") || null,
        rainbowTrailLength: Number(getProp("RainbowTrailLength") || 200),
        actions: zSpec.actionsSrc,
        row: r,
        visualRow: r,
        x: startX,
        targetX: null,
        hp: useHp,
        maxHp: useHp,
        armorHp: computedArmorHp,
        maxArmorHp: computedArmorHp,
        armorType: runtimeArmors[0] ? runtimeArmors[0].type : "",
        invincible: useInvinc,
        damageScale: Number((specOverrides && specOverrides.damageScale) ?? 1.0),
        extraProps: zSpec.extraProps ? { ...zSpec.extraProps } : null,
        speed: useSpd,
        eatDps: useEatDps,
        wavePointCost: Number(getProp("WavePointCost") ?? 100),
        scoreOverride: getProp("ScoreOverride") ?? null,
        flying: !!getProp("IsSpawnedFlying") || isBug || isBalloon || isBigHeadBalloon || isSeagull || isJetpack || isParrot || isDove,
        isSeagull,
        isDodo,
        isDove,
        isJetpack,
        soundOnEat: String(getProp("SoundOnEat") || ""),
        soundOnDeath: String(getProp("SoundOnDeath") || ""),
        soundOnTakeDamage: String(getProp("SoundOnTakeDamage") || ""),
        chickeningSound: String(getProp("ChickeningSound") || ""),
        soundOnAsh: String(getProp("SoundOnAsh") || ""),
        soundOnElectrocute: String(getProp("SoundOnElectrocute") || ""),
        soundOnIdle: String(getProp("SoundOnIdle") || ""),
        soundOnWalk: String(getProp("SoundOnWalk") || ""),
        soundOnSmash: String(getProp("SoundOnSmash") || ""),
        soundOnCannon: String(getProp("SoundOnCannon") || ""),
        soundOnDeactivate: String(getProp("SoundOnDeactivate") || ""),
        soundOnActivate: String(getProp("SoundOnActivate") || ""),
        soundOnPush: String(getProp("SoundOnPush") || ""),
        soundOnSummon: String(getProp("SoundOnSummon") || ""),
        soundOnShieldActivate: String(getProp("SoundOnShieldActivate") || ""),
        soundOnShieldDeactivate: String(getProp("SoundOnShieldDeactivate") || ""),
        isLostPilot,
        isPoleVaulter,
        vaulted: false,
        vaultTimer: 0,
        vaultElapsed: 0,
        isBalloon: isBalloon || isBigHeadBalloon,
        balloonPopped: false,
        isStiltwalker,
        stiltsLost: false,
        sarcophagusBroken: false,
        sarcophagusRunSpeed: Number(getProp("RunSpeed") || 0),
        shovelLost: isExcavator ? !Boolean(getProp("ShovelRect")) : false,
        newspaperLost: false,
        isFlag,
        hasExplicitIsBasic: Boolean(zSpec.hasExplicitIsBasic),
        isBasicZombie: Boolean(zSpec.isBasicZombie),
        isGarg: isGarg || isGargMech || isBigHeadGarg || isZoybeanGarg || isEightiesGarg || isLostCityGarg || isZCorpGarg,
        isGargMech,
        isMech: hasClass("ZombieMech") || isGargMech || isDiscoMech || isFootballMech || isZombossMech,
        // ZombieMech::vfunc_49 (0xb4d6d4) & ZombieMechProps::NumDamageStates (+0x268 via sub_b4d748 @ 0xb4d748)
        m_damageState: 0,
        m_stunDamageEffect: null,
        numDamageStates: hasClass("ZombieMech") ? Math.max(0, Math.trunc(Number(getProp("NumDamageStates") || 0))) : 0,
        isImp: isImp || isBigHeadImp || isBigHeadSuperfan || isRomanImp || isZCorpImp || isFutureImp,
        isRomanImp,
        isZCorpImp,
        isFutureImp,
        isBigHeadBasic,
        isBigHeadSuperfan,
        isDinoBasic,
        isEightiesBasic,
        isEightiesGarg,
        isLostCityBasic,
        isLostCityGarg,
        isZCorpGarg,
        isPetActor,
        isCarnieGrinderhead,
        isCarnieMonkey,
        isGumObstacle,
        isStatueObstacle,
        statueDamagePhases: (isStatueObstacle || isGumObstacle) ? getProp("DamagePhases") : null,
        statueBreakEffect: isStatueObstacle ? String(getProp("BreakEffect") || "") : "",
        isFastSwimmer,
        swimSpeedMultiplier: isFastSwimmer ? Math.max(1, Number(getProp("SwimSpeedMultiplier") || 5)) : 1,
        isSwashbuckler,
        isAlliedZomboid: isNativeAllied,
        isTigerCreature,
        isPiano,
        isUnderDancerPiano,
        canSurrender: !!(specOverrides && specOverrides.canSurrender) || isUnderDancerPiano || isGumObstacle || isStatueObstacle || isNativeAllied || canSurrenderProp,
        canTriggerWin: specOverrides && typeof specOverrides.canTriggerWin === "boolean"
          ? specOverrides.canTriggerWin
          : (!isUnderDancerPiano && !isEnlightenedSpirit && !isNativeAllied && !isGumObstacle && !isStatueObstacle && !isZombossMech && canTriggerWinProp),
        dropSun: Number((specOverrides && specOverrides.dropSun) || 0),
        maxClaimedSun: Number(getProp("MaxClaimedSunCurrency") ?? 250),
        isCowboyDancer,
        cowboyDanceCooldown: 1.2 + Math.random() * 1.1,
        cowboyDanceState: null,
        isWizard,
        isOcto,
        isTombRaiser,
        isSurfer,
        isBarrelRoller: isBarrelRoller || isBigHeadBarrelRoller,
        barrelType: String(getProp("BarrelType") || ""),
        isRa,
        isBull,
        isBullVeteran,
        _bullCharging: isBull,
        _bullRechargeRem: 0,
        isSarcophagus,
        isExcavator,
        isParasol,
        isBug,
        _bugOnlyKill: Boolean(isBug),
        bugSpawnZombieName: String(getProp("SpawnedZombieName") || ""),
        bugBasicHelm: String(getProp("BasicHelm") || ""),
        isHunter,
        isTroglobite,
        isArcade,
        isBlockPusher,
        _troglobiteFromStreet: Boolean(fromStreet),
        _troglobiteStartX: startX,
        iceBlockType: String(getProp("IceBlockType") || getProp("ArcadeType") || ""),
        blocksRemainingToSpawn: iceblocksToPush,
        impType,
        impApex: Number(getProp("ImpApex") ?? 95),
        impFlightTime: Number(getProp("ImpFlightTime") ?? 1.05),
        impTargetColumn: Number(getProp("ImpTargetColumn") ?? 2),
        minPosXThrowImp: Number(getProp("MinPosXThrowImp") ?? 424),
        impAmmoThreshold,
        impSpawnOffset: getProp("ImpSpawnOffset") || { x: 0, y: 0, z: 0 },
        petrifiedZombieType: String(getProp("PetrifiedZombieType") || ""),
        petrifiedHpMultiplier: Number(getProp("PetrifiedZombieHealthMultiplier") || 2),
        trogPushState: null,
        pushingBlocks: false,
        isJester,
        isTorch,
        isAllStar,
        allStarRunScale: Number(getProp("RunningSpeedScale") || 2.25),
        poleVaultRunSpeed: Number(getProp("RunSpeed") || 0),
        isNewspaper,
        isHelpdesk,
        laptopLost: false,
        laptopThrown: false,
        isProspector,
        // ZOMBIEPROPERTIES.json ZombieProspectorDefault LaunchCountdown=10, ZombieIZProspectorDefault LaunchCountdown=6 (0xaf0974)
        prospectorFuse: isProspector ? Number(getProp("LaunchCountdown") ?? 10.0) : 0,
        prospectorPhase: null,
        prospectorElapsed: 0,
        dynamiteOut: false,
        walkingRight: Boolean(
          (specOverrides && typeof specOverrides.walkingRight === "boolean")
            ? specOverrides.walkingRight
            : (isEnlightenedSpirit || (isNativeAllied && !(specOverrides && specOverrides.hypnotized === false)))
        ),
        hypnotized: Boolean(
          (specOverrides && typeof specOverrides.hypnotized === "boolean")
            ? specOverrides.hypnotized
            : isNativeAllied
        ),
        isChickenFarmer,
        isWeaselHoarder,
        critterTypeName: critterType,
        chickeningHpPct: Number(getProp("ChickeningHealthPercentage") ?? 0.8),
        releasedCritters: false,
        isStandaloneBarrel,
        isCannon,
        cannonVolleys: 0,
        explosionImpCount: Number(getProp("ExplosionImpSpawnCount") ?? 6),
        isPirateCaptain,
        isParrot,
        isDiscoMech,
        isFootballMech,
        isProtector,
        isDarkKing,
        knightHelmHitpoints: Number(getProp("KnightHelmHitpoints") ?? 1600),
        isFisherman,
        isSnorkel,
        isCrystalSkull,
        isImpPorter,
        isRelicHunter,
        isEightiesMc,
        isEightiesPunk,
        isBreakdancer,
        isGlitter,
        isBoombox,
        isRockpuncher,
        isHero,
        isTreasureYeti,
        // ZombieTreasureYeti::vfunc_169 (0xb6895c) & ZombieTreasureYetiProps (+0x234 WalkTime, CollectableType)
        ...(isTreasureYeti ? {
          m_countdownStarted: false,
          m_countdown: 0,
          m_damageIndex: 0,
          yetiWalkTime: Number(getProp("WalkTime") ?? 10.0),
          yetiCollectableType: String(getProp("CollectableType") ?? ""),
          normalDeathOnExplosion: Boolean(getProp("NormalDeathOnExplosion")),
          normalDeathWhenMowed: Boolean(getProp("NormalDeathWhenMowed")),
        } : {}),
        isImpTwins,
        isFireBreather,
        isRomanHealer,
        isRomanMedusa,
        ...(isRomanMedusa ? { _troglobiteFromStreet: Boolean(fromStreet), _troglobiteStartX: startX } : {}),
        isRomanBallista,
        isConsultant,
        isCamel,
        _isCamelTouch: isCamelTouch,
        _isStandaloneBullRiderImp: isStandaloneBullRiderImp,
        thrownRider: Boolean((specOverrides && specOverrides.thrownRider) || isStandaloneBullRiderImp),
        isHamsterBall,
        isBarrelAir,
        barrelImpacted: false,
        breakBarrelPlants: this._h3_resolveBreakPlantsList(zSpec),
        isZcorpChair,
        isZcorpRacer,
        ...(isZcorpRacer ? { isImp: Boolean((window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieZcorpRacerZombie")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieZcorpRacerZombie"))?.prototype?.isImpClass?.()) } : {}),
        riderZombieType: String(getProp("RiderZombieType") || ""),
        metallicBodyParts: !!getProp("MetallicBodyParts"),
        chillInsteadOfFreeze: !!getProp("ChillInsteadOfFreeze"),
        canBePlantTossedStrong: getProp("CanBePlantTossedStrong") !== false,
        canBePlantTossedWeak: getProp("CanBePlantTossedWeak") !== false,
        explodesWhenMowed: !!getProp("ExplodesWhenMowed"),
        // ZombieLostCityBug::vfunc_103 (0xb99d74): CanDropLimb(kind) returns kind > 1 (bug HP belongs to carrier insect, never popping rider arm/head)
        armDropFraction: isBug ? -1 : Number(getProp("ArmDropFraction") ?? 0.5),
        keepHeadOnDie: Boolean(isBug),
        // ZombieGeneralBase::vfunc_117 (0xc07a08): CakeTank, Caesar, Treadmill & Zmech inherit CanDropHead() == false
        skipHeadDropState: !!getProp("SkipHeadDropState") || hasClass("ZombieGeneralBase") || hasClass("ZombieCakeTank") || hasClass("ZombieGeneralCaesar") || hasClass("ZombieGeneralTreadmill") || hasClass("ZombieGeneralZmech") || hasClass("ZombieGum") || hasClass("ZombieStatue"),
        dropsHeadOnDeath: getProp("DropsHeadOnDeath") != null
          ? !!getProp("DropsHeadOnDeath")
          : !(!!getProp("SkipHeadDropState") || hasClass("ZombieGeneralBase") || hasClass("ZombieCakeTank") || hasClass("ZombieGeneralCaesar") || hasClass("ZombieGeneralTreadmill") || hasClass("ZombieGeneralZmech") || hasClass("ZombieGum") || hasClass("ZombieStatue")),
        mowDestroyImmediately: !!getProp("ExplodesWhenMowed"),
        normalDeathWhenMowed: !!getProp("NormalDeathWhenMowed"),
        fireDamageMult: Number(getProp("FireDamageMultiplier") ?? 1.0),
        conditionImmunities: this._h3_buildZombieConditionImmunities(getProp("ConditionImmunities"), zSpec.classChain),
        smashDamage: Number(getProp("SmashDamage") || 0),
        chairCollideDamage: Number(getProp("ChairCollideDamage") || 5000),
        racerSpeed: Number(getProp("RacerSpeed") || 1.0),
        launchZombieDistance: Number(getProp("LaunchZombieDistance") || 2.5),
        launchZombieApex: Number(getProp("LaunchZombieApex") || 75),
        launchZombieTimeToLand: Number(getProp("LaunchZombieTimeToLand") || 1.0),
        launchArc: (specOverrides && specOverrides.launchArc) || null,
        bleedingOut: false,
        bleedTimer: 0,
        headDropped: false,
        lootDropped: false,
        hitFlashTimer: 0,
        hitFlashKind: "hit",
        behaviorMode: behaviorVal != null ? Number(behaviorVal) : -1,
        speedBeforeImpact: Number(getProp("SpeedBeforeImpact") || 0),
        zombieInsideBall: String(getProp("ZombieInsideBallType") || ""),
        preferredThrowDist: Number(getProp("PreferredDistanceToThrowPlant") || 3),
        enragedSpeedScale: Number(getProp("EnragedSpeedScale") || 4.0),
        enragedDpsScale: Number(getProp("EnragedDamageScale") ?? getProp("EnragedDpsScale") ?? 2.5),
        isFireBreather: hasClass("ZombieCarnieFireBreather"),
        _barrelPushed: Boolean(specOverrides && specOverrides._barrelPushed),
        _barrelPusher: (specOverrides && specOverrides._barrelPusher) || null,
        _barrelBurstRem: isStandaloneBarrel ? Number(getProp("BurstDelay") ?? 10.0) : 0,
        _barrelRollTime: 0,
        ballBroken: false,
        racerSlammed: false,
        jamStyle,
        // ZombieEightiesPunk::vfunc_66 (0xb37fc0) & ZombieEightiesMC::vfunc_66 (0xb36484): jam mode activates only when board activeJam is non-empty and matches RequiredJam
        jamActive: Boolean(jamStyle && this.activeJam && this.activeJam !== "none" && this.activeJam !== "jam_none" && this.activeJam === jamStyle),
        isStationaryActor: isDarkKing || isFisherman || isZombossMech || isGumObstacle || isStatueObstacle || (String(getProp("CollidePlants") || "").toLowerCase() === "ignore" && useSpd === 0),
        stationaryIdleClip: "idle",
        ...(() => {
          if (!isRomanImp) return { _hasRomanNet: false, u8_455: 0, _hideRomanNetLayers: false };
          const thrownWithNet = Boolean(specOverrides && (specOverrides.launchArc || specOverrides._hasRomanNet));
          if (!thrownWithNet) return { _hasRomanNet: false, u8_455: 0, _hideRomanNetLayers: true };
          const riP = (window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieRomanImp")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieRomanImp"))?.prototype || null;
          const riInit = { m_board: this, u8_455: 0, _hasRomanNet: false, _romanNetThrown: false, _hideRomanNetLayers: true };
          if (riP && typeof riP.enableRomanShieldRig === "function") riP.enableRomanShieldRig.call(riInit, this);
          if (riP && typeof riP.onImpThrownStart === "function") riP.onImpThrownStart.call(riInit, this);
          return {
            _hasRomanNet: Boolean(riInit._hasRomanNet || riInit.u8_455),
            u8_455: riInit.u8_455 ? 1 : 0,
            _romanNetThrown: false,
            _hideRomanNetLayers: Boolean(riInit._hideRomanNetLayers),
          };
        })(),
        specialTimer: (isCannon || isPirateCaptain || isDiscoMech || isDarkKing || isFisherman || isCrystalSkull || isBreakdancer)
          ? Number(
            getProp("InitialShotCooldown") ??
            getProp("ParrotCooldown") ??
            getProp("DelayBetweenKnightings") ??
            getProp("ChargingTime") ??
            (fromStreet ? 6.5 : 3.2)
          )
          : 0,
        chiliPoisonTimer: 0,
        chiliStunDur: 10,
        gumHp: 0,
        gumTimer: 0,
        sunBeanMult: 0,
        sunBeanRem: 0,
        hasPf: !!hasPf,
        chillTimer: 0,
        freezeTimer: 0,
        butterTimer: 0,
        stunTimer: 0,
        sunFxTimer: 0,
        headStunFxTimer: 0,
        stallFxTimer: 0,
        stallTimer: 0,
        sapTimer: 0,
        poisonTimer: 0,
        activeConditions: {},
        speedCondTimers: {},
        shrunk: false,
        enraged: false,
        tackled: false,
        droppedSurfboard: false,
        barrelBroken: false,
        armDropped: false,
        stolenSun: 0,
        slideCooldown: 0,
        impThrown: false,
        impAmmoThrownCount: 0,
        hiddenImpProjectileLayers: [],
        eating: false,
        smashTimer: 0,
        smashElapsed: 0,
        smashClip: "smash",
        smashTarget: null,
        smashDealt: false,
        castTimer: 0,
        octoTimerInit: false,
        hunterTimer: 0,
        hunterBarrageRem: 0,
        hunterSnowballsThrown: 0,
        hunterSnowballsPerBarrage: Number(getProp("SnowballsPerBarrage") || 3),
        nearAttackRange: Number(getProp("NearAttackRange") ?? 1),
        farAttackRange: Number(getProp("FarAttackRange") ?? 4),
        hunterShotPending: false,
        hunterFireDelay: 0.833,
        hunterTargetCell: null,
        animOffset: 0,
        animClock: 0,
        eatAnimTime: 0,
      };

      if (isZombossMech && rawStages && rawStages.length > 0) {
        const maxColProp = Number(getProp("MaxColumn") ?? 7);
        z.zombossHomeX = LAWN_X + (clamp(maxColProp, 6, 8) + 0.5) * CELL_W;
        if (customX === null || fromStreet) {
          z.x = z.zombossHomeX;
        }
        // The battle module puts the boss's feet on the row of ZombossSpawnGridPosition (mY * 76 + 222) and it covers the
        // rows above (0x628308). One dropped by hand higher than its own height stands as low as it needs to fit.
        z.row = clamp(z.row, Math.min(z.zombossRowSpan, ROWS) - 1, ROWS - 1);
        z.visualRow = z.row;
        this._h3_initZombossStage(z, 0);
      } else {
        this._h3_initZombieActions(z, zSpec, fromStreet);
      }

      if (z._h3ProjectileAction) {
        z.hunterTimer = z._h3ProjectileAction.cooldown;
        this._getImg("/api/asset/ui/IMAGE_EFFECTS_ZOMBIE_HUNTER_SNOWBALL_PROJECTILE.png");
      }
      if (z._h3LaunchAction) {
        z.castTimer = z._h3LaunchAction.cooldown;
      } else if (z._h3ZapAction) {
        z.castTimer = z._h3ZapAction.cooldown;
      } else if (isTombRaiser) {
        // ZombieTombRaiser::vfunc_169 (0xb23260) / ZombieTombRaiser::vfunc_49 (0xb23354): m_remainingAmmo = Ammo (ZombiePropertySheet +0x6c), next raise time 0
        if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
          window.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", this);
        }
        if (typeof z.setupFromProps === "function") {
          z.setupFromProps(this, { Ammo: getProp("Ammo") });
        }
      }

      z.animOffset = Math.random() * 2.5;
      z.animClock = z.animOffset;
      if (isDarkKing || isFisherman) {
        // ZombieDarkKing::vfunc_49 (0xafa238) & ZombieBeachFisherman::vfunc_49 (0xac7e6c): place at 744.0 BU (col 8.5) and enter state 16 playing "intro"
        const stationaryCol85X = this._h4_boardToScreenX(744.0);
        if (fromStreet || customX === null || z.x > stationaryCol85X) {
          z.x = stationaryCol85X;
        }
        if (!isDarkKing && this.mode === "battle") {
          z._introClipState = {
            clip: "intro",
            elapsed: 0,
            dur: 49.0 / 30.0,
          };
        }
      } else if (isCannon && this.mode === "battle") {
        // ZombiePirateCannon::vfunc_49 (0xbc7a2c) & vfunc_124 (0xbc8028): start at street edge when spawned without customX, then roll in to 744+(0.75..0.85)*64 BU
        if (fromStreet || customX === null) {
          z.x = Math.max(z.x, this._h4_boardToScreenX(832.0));
        }
        z.isStationaryActor = false;
      } else if ((isRelicHunter || isSwashbuckler) && fromStreet && this.mode === "battle" && !(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn)) {
        // ?engine=cpp: ZombieSwashbuckler::vfunc_49 (0xbd2300) picks the column itself at z = 0 and vfunc_204 (0xbd26e0)
        // plays the swing sound; this legacy swing would leave the zombie raised and play the sound twice
        const minLand = Number(getProp("MinLandingColumn") ?? 4);
        const maxLand = Math.max(minLand, Number(getProp("MaxLandingColumn") ?? (isSwashbuckler ? 4 : 5)));
        const colPick = minLand + Math.floor(Math.random() * (maxLand - minLand + 1));
        const landX = specOverrides && Number.isFinite(specOverrides.swingLandingX)
          ? specOverrides.swingLandingX // Raiding Party column picked in the editor
          : LAWN_X + clamp(colPick + 0.5, 0.5, COLS - 1.2) * CELL_W;
        const fallChance = Number(getProp("FallIntoDrinkChance") || 0);
        if (isSwashbuckler && !isRelicHunter) {
          // ZombieSwashbuckler::vfunc_204 (0xbd26e0): play Play_Swashbucklers_Swing on entering ZS_SB_Intro
          if (typeof this._playSfx === "function") this._playSfx("Play_Swashbucklers_Swing");
          z._playedSwashSwingCue = true; // the class onSpawned below must not post it a second time
          // ZombieSwashbuckler::vfunc_49 (0xbd2300): FallIntoDrinkChance applies on PirateStage plankless water rows (sub_11db640, sub_11ddc8c)
          const onPiratePlanklessRow = Boolean(this.isPirateStage && (!Array.isArray(this.piratePlankRows) || !this.piratePlankRows.includes(z.row)));
          if (onPiratePlanklessRow && fallChance > 0 && Math.random() < fallChance) {
            z._swashFallInDrink = true;
          }
        }
        const reqCycles = (specOverrides && typeof specOverrides.swingBackCycles === "number")
          ? specOverrides.swingBackCycles
          : 1;
        if (typeof this._initSwashbucklerSwingState === "function") {
          this._initSwashbucklerSwingState(z, landX, reqCycles);
        } else {
          z.x = landX;
          z.swingTimer = 2.20;
          z.swingElapsed = 0;
        }
      }

      if (this._r4ActiveJamCond && !z.hypnotized) {
        z.speedCondTimers[this._r4ActiveJamCond] = 999999;
        this._applyZombieCondition(z, this._r4ActiveJamCond, 999999);
      }

      if (isRelicHunter) {
        z.m_board = this;
        z._relicHunterAutoSwing = Boolean(customX === null && this.mode === "battle");
        const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
        if (!cppOn && z._relicHunterAutoSwing && !z.swingState && typeof z.onSpawned === "function") {
          z.setupFromProps();
          z.onSpawned();
        }
      }

      if (specOverrides && specOverrides.forcedCondition && specOverrides.forcedCondition.Condition) {
        const fc = specOverrides.forcedCondition;
        if (fc.Condition !== "none") {
          this._applyZombieCondition(z, fc.Condition, Number(fc.Duration || 10.0));
        }
      }

      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", this);
      }
      // slot 169 before the spawn hook below, in the engine's order (Zombie.cppSetupOnce)
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && this.mode === "battle" && typeof z.cppSetupAtSpawn === "function") {
        z.cppSetupAtSpawn();
      }
      if (typeof z.vfunc_117_CanDropHead === "function" && !z.vfunc_117_CanDropHead()) {
        z.skipHeadDropState = true;
        z.dropsHeadOnDeath = false;
      }
      const risesFromGrid = Boolean(specOverrides && specOverrides.riseFromGridItem);
      const risesFromGround = risesFromGrid || Boolean(specOverrides && specOverrides.riseFromGround);
      if (isCannon && risesFromGround && typeof z.cppInitRiseSpawn === "function") {
        // The native rise path does not call the cannon's vfunc_49. In particular, do not let its first
        // cppStep run the normal spawn initialization after it surfaces.
        z.cppInitRiseSpawn(this);
      } else if (risesFromGround && hasClass("ZombieWithPushingAction")) {
        // Zombie::vfunc_57 (0xc4cad4) never runs vfunc_49, unlike a street spawn (sub_628058): the pusher keeps its cell
        // and brings no block. Cryosiege raises Troglobites on column 19, behind the blocks the level placed there
        z._cppPusherSpawned = true;
        z.blocksRemainingToSpawn = 0;
        if (this.mode === "battle" && typeof z.setupFromProps === "function") z.setupFromProps(this);
      } else if (!risesFromGrid && typeof z.vfunc_49_Init === "function") {
        z.vfunc_49_Init(this, zSpec, fromStreet, customX, specOverrides);
      }
      this.zombies.push(z);
      // Beach boss v49 / 0xadea40 creates the five SharkMinion effects
      // before active combat; preserve the authored IntroPan poses during
      // camera pan and chooser, and do not initialize again on first tick.
      if(hasClass("ZombieZombossMech_Beach"))z.cppInitSharkMinions?.(this);

      if (hasClass("ZombieBeachOctopus")) {
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE");
        this._getPam("popanim", "POPANIM_ZOMBIE_ZOMBIE_BEACH_OCTOPUS_MENU");
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        if (typeof z.setupFromProps === "function") z.setupFromProps();
      }
      if (isFisherman) {
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK");
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES");
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        if (typeof z.initObject === "function") z.initObject(this);
        if (typeof z.setupFromProps === "function") z.setupFromProps();
        if (this.mode === "battle" && typeof z.onSpawned === "function") {
          z.onSpawned(this, fromStreet, customX);
        }
      }
      if (isPirateCaptain && this.mode === "battle") {
        // ZombiePirateCaptain::vfunc_169 (0xbc94f0): cache initial parrot Hitpoints (+0x44c) and preload parrot PopAnim
        const pCat = this.zombieMap && this.zombieMap.get("pirate_captain_parrot");
        const pHp = Number((pCat && pCat.obb && pCat.obb.props && pCat.obb.props.objdata && pCat.obb.props.objdata.Hitpoints) || 100);
        z._savedParrotHp = Math.max(1, pHp);
        this._getPam("zombie", "pirate_captain_parrot");
      }
      if (hasClass("ZombieRomanTopShield") || (specOverrides && specOverrides._hasRomanTopShield)) {
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK");
      }
      if (isLostPilot && !fromStreet && this.mode === "battle" && !(specOverrides && specOverrides.parachutePhase) && ((startX - LAWN_X) / CELL_W) < 8.15) {
        const cppPilot = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
        Object.defineProperty(z, "m_board", { value: this, writable: true, enumerable: false, configurable: true });
        z._needsParachuteDropStart = cppPilot;
        z.parachutePhase = cppPilot ? "" : "drop";
        z.parachuteElapsed = 0;
        z.parachuteTimer = 47.0 / 30.0;
        z.parachuteHangNoEatTimer = Math.max(1.5, Number(getProp("HangingNoEatTimeUntilDrop") ?? 6.0));
        z.zHeightBoard = 0.0;
        z._parachuteLanded = false;
      }
      if (isJetpack && typeof z.setupFromProps === "function") {
        z.setupFromProps(this);
      }
        if (isZcorpChair && this.mode === "battle" && !z.racerSlammed) {
          const RtReg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
          const RacerCtor = (RtReg?.getClass?.("ZombieZcorpRacer")?.ctor || RtReg?.getConstructor?.("ZombieZcorpRacer"));
          RtReg?.promoteEntity?.(z, "Zombie", this);
          if (typeof z.onSpawned === "function") z.onSpawned(this, Boolean(fromStreet && startX >= LAWN_X + 8.6 * CELL_W));
          else if (RacerCtor?.prototype?.onSpawned) RacerCtor.prototype.onSpawned.call(z, this, Boolean(fromStreet && startX >= LAWN_X + 8.6 * CELL_W));
        }
      if (isBull && !z.thrownRider && this.mode === "battle" && (fromStreet || startX >= LAWN_X + 8.6 * CELL_W)) {
        // ZombieBull::vfunc_205 (0xae3b20) -> vfunc_208 (0xae3e48) -> vfunc_211 (0xae42a0): walk in at BullEnterSpeed, paw at BullPawLocation (810), lead in, then run
        z._bullNeedsEntryLeadIn = true;
        z._bullCharging = false;
      }
      if (isCamel) {
        z._camelSegmentRole = (specOverrides && specOverrides._camelSegmentRole) || "head";
        if (hasClass("ZombieRomanShield")) {
          const rsP = typeof z.onSpawned === "function" ? z : ((window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieRomanShield")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieRomanShield"))?.prototype || null);
          if (rsP && typeof rsP.getBaseMummyTypeName === "function") z._baseMummyType = rsP.getBaseMummyTypeName.call(z);
          if (rsP && typeof rsP.onSpawned === "function") rsP.onSpawned.call(z, this, zSpec, fromStreet, customX, specOverrides);
          if (rsP && typeof rsP.getCollisionRect === "function") rsP.getCollisionRect.call(z, this);
        }
        // preload the PopAnim a camel re-rigs to when its sign drops (ZombieCamel::vfunc_207 "mummy",
        // ZombieRomanShield "roman", ZombieLNYDragonWall "lunar")
        if (this.mode === "battle") {
          const rsType = hasClass("ZombieRomanShield")
            ? ((typeof z.getUnarmoredZombieTypeName === "function" ? z.getUnarmoredZombieTypeName() : (window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieRomanShield")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieRomanShield"))?.prototype?.getUnarmoredZombieTypeName?.call(z)) || "roman")
            : "";
          this._getPam("zombie", hasClass("ZombieRomanShield") ? rsType : (hasClass("ZombieLNYDragonWall") ? "lunar" : "mummy"));
        }
      }
      // ZombieCamel::vfunc_49 (0xb162a8), sub_b16770 (0xb16770), ZombieLNYDragonWall::vfunc_206 (0xc02d54), ZombieRomanShield::vfunc_49 (0xbdedf8) & vfunc_206 (0xc10498):
      // match TypeName ("camel_onehump"->2, "camel_twohump"->3 incl. "lunar_camel_twohump", "camel_manyhump"->5, "roman_shield_pair"->1, "roman_shield_triad"->2; overridden by SegmentCount)
      const rawSegOff = getProp("CamelSegmentOffset");
      const lowCid = String(zSpec.id || "").toLowerCase();
      const lowType = String(zSpec.typeName || zSpec.id || "").toLowerCase();
      const propSegCount = Number(getProp("SegmentCount") || 0);
      const isPureZombieCamel = (zSpec.zombieClass === "ZombieCamel" || (zSpec.zombieClass === "ZombieLNYDragonWall" && !(propSegCount > 0))) && !/^camel_almanac/.test(lowCid) && !/^night_camel/i.test(lowCid);
      if (isPureZombieCamel && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
        if (Number(getProp("Hitpoints") ?? 1) <= 2 && runtimeArmors.some((a) => a && a.invincible)) {
          z._camelSignLost = true;
        }
        z._camelFirstTickVerified = true;
        window.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", this);
        if (typeof z.setupFromProps === "function") z.setupFromProps(this);
        if (typeof z.onSpawned === "function") z.onSpawned(this, zSpec, fromStreet, startX, specOverrides);
      }
      let extraSegs = 0;
      if (propSegCount > 0) extraSegs = propSegCount;
      else if (/camel_manyhump/.test(lowType)) extraSegs = 5;
      else if (/camel_twohump/.test(lowType)) extraSegs = 3;
      else if (/camel_onehump/.test(lowType) || /^camel_almanac/.test(lowCid)) extraSegs = 2;
      else if (hasClass("ZombieRomanShield") && typeof z._romanSpawnFollowers === "number") extraSegs = z._romanSpawnFollowers;
      else if (/roman_shield_triad/.test(lowType)) extraSegs = 2;
      else if (/roman_shield_pair/.test(lowType)) extraSegs = 1;
      const effSegOffBu = (rawSegOff !== undefined && Number(rawSegOff) > 0)
        ? Number(rawSegOff)
        : (isCamel ? (/roman_shield/.test(lowType) ? 35 : (/_touch/.test(lowType) ? 55 : 50)) : 0);
      const isMultiCamelSpawn = !isPureZombieCamel && isCamel && effSegOffBu > 0 && extraSegs > 0 && !/_segment/i.test(lowType) && !/^night_camel/i.test(lowCid);
      if (isMultiCamelSpawn && this.mode === "battle" && !(specOverrides && specOverrides._camelFollower)) {
        z._camelFirstTickVerified = true;
        z._camelSpawnHandled = true;
        const segOff = effSegOffBu * BOARD_TO_PX;
        const resolveZombieKey = (candKey) => {
          if (!candKey || !this.zombieMap) return "";
          const ck = String(candKey).toLowerCase();
          if (this.zombieMap.has(ck)) return ck;
          for (const [zidK, zVal] of this.zombieMap.entries()) {
            if (zVal && String(zVal.typeName || "").toLowerCase() === ck) return zidK;
          }
          return "";
        };
        const baseSpawnId = /^camel_almanac/i.test(lowCid) && this.zombieMap && this.zombieMap.has("camel_onehump")
          ? "camel_onehump"
          : zSpec.id;
        if (/^camel_almanac/i.test(lowCid) && baseSpawnId !== zSpec.id) {
          z.assetId = baseSpawnId;
        }
        // Snowie 0x8d458 reads SegmentZombieType for unarmored slots207/208,
        // not the follower type. sub_b16770 calls native slot206 for followers.
        // ZombieLNYDragonWall::vfunc_206 (0xc02d54): follower segment ZombieType ("lunar_camel_segment")
        const lnyCls = hasClass("ZombieLNYDragonWall") && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry
          ? window.PvZ2Apk.RtClassRegistry.getClass("ZombieLNYDragonWall")
          : null;
        const lnySegFn = (typeof z.getCamelSegmentTypeName === "function" && z.getCamelSegmentTypeName)
          || (lnyCls && lnyCls.ctor && lnyCls.ctor.prototype && lnyCls.ctor.prototype.getCamelSegmentTypeName)
          || null;
        const dragonSegId = hasClass("ZombieLNYDragonWall")
          ? resolveZombieKey(typeof lnySegFn === "function" ? lnySegFn.call(z, 2) : "lunar_camel_segment")
          : "";
        const isRomanTriad = hasClass("ZombieRomanShield") && extraSegs >= 2;
        const train = [z];
        // ZombieCamelTouch's own onSpawned has already made its segments: link those instead of a second set
        const ownSegs = Array.isArray(z._camelFollowers) ? z._camelFollowers : [];
        train.push(...ownSegs);
        for (let k = 1; !ownSegs.length && k <= extraSegs; k++) {
          const segRole = k < extraSegs ? "hump" : "tail";
          const nativeSegType = hasClass("ZombieCamelTouch") ? "camel_segment_touch" : "camel_segment";
          let segSpawnId = hasClass("ZombieLNYDragonWall") ? dragonSegId : resolveZombieKey(nativeSegType);
          if (hasClass("ZombieRomanShield")) {
            const rsSegFn = typeof z.getCamelSegmentTypeName === "function" ? z.getCamelSegmentTypeName : (window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieRomanShield")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieRomanShield"))?.prototype?.getCamelSegmentTypeName;
            const wantRoman = typeof rsSegFn === "function" ? rsSegFn.call(z, isRomanTriad && segRole === "hump" ? 2 : 3) : ((isRomanTriad && segRole === "hump") ? "roman_shield_top" : "roman_segment");
            segSpawnId = resolveZombieKey(wantRoman);
          }
          // A missing segment type is not a request to spawn another head.
          if (!segSpawnId) continue;
          const seg = this.spawnZombie(segSpawnId, r, z.x + k * segOff, false, {
            _camelFollower: true,
            _camelSegmentRole: segRole,
            _hasRomanTopShield: Boolean(isRomanTriad && segRole === "hump"),
          });
          if (seg && seg.isCamel) train.push(seg);
        }
        // ZombieCamelSubSystem links every segment to the one ahead (ZombieCamel sub_b165e4 -> sub_10f4f68); the spacing
        // rule (stepCamelSpacingWait) reads the segment ahead and the one behind
        if (train.length > 1) {
          for (let k = 0; k < train.length; k++) {
            train[k]._camelTrain = true;
            train[k]._camelAhead = k > 0 ? train[k - 1] : null;
            train[k]._camelBehind = k + 1 < train.length ? train[k + 1] : null;
          }
        }
      }

      // ZombiePirateBarrelPusher::vfunc_7 (0xbc452c), ZombiePirateBarrelPusher::vfunc_169 (0xbc46a4) & ZombiePirateBarrelPusher::vfunc_49 (0xbc49b4) -> sub_bc4a9c (0xbc4a9c) & sub_bc4dc0 (0xbc4dc0): spawn BarrelType at x - 39 BU
      if (isBarrelRoller && typeof z.initObject === "function" && z.zombieClass === "ZombiePirateBarrelPusher") {
        z.initObject(this);
        z.setupFromProps(this);
        if (this.mode === "battle" && !(specOverrides && specOverrides._skipBarrelSpawn)) {
          z.onSpawned(this);
        }
      }

      if (iceblocksToPush > 0 && !risesFromGround && this.mode === "battle") {
        if (isTroglobite) {
          this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
          this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_BEHIND");
        } else if (isArcade) {
          this._getPam("popanim", "POPANIM_EFFECTS_80S_ARCADE_CABINET");
          if (typeof z.setupFromProps === "function") z.setupFromProps(this);
        }
        if (impType) this._getPam("zombie", impType);
        // ZombieWithPushingAction::vfunc_49 (0xce9da8): sub_ce9e08 (0xce9e08) places the pusher at board x = N*64 + 872
        // (row*76 + 222), then calls vfunc_215(i + 10) for every i < N (N = +0x484, set by vfunc_169 from
        // ZOMBIEPROPERTIES.json NumberOfIceblocksToSpawnWith); ZombieIceAgeTroglobite::vfunc_215 (0xb8e100) /
        // ZombieEightiesArcade::vfunc_215 (0xb273e0) spawn block i at col (i + 10), board x col*64 + 232.
        // The whole N-block train exists at spawn, the pusher stands one tile behind its last block.
        if (isTroglobite) {
          z._troglobiteFromStreet = Boolean(fromStreet);
          z._troglobiteStartX = startX;
        }
        const nBlocks = isTroglobite ? 0 : Math.max(0, Math.floor(Number(z.blocksRemainingToSpawn) || 0));
        let firstCol = 10;
        if (!fromStreet) {
          // UNVERIFIED: editor-placed pusher (vfunc_49 only runs for street spawns); keeps the vfunc_49 layout relative to
          // the pusher: N blocks on the N tiles in front of it
          const dropCol = clamp(Math.floor((startX - LAWN_X) / CELL_W), 1, COLS - 1);
          firstCol = Math.max(0, dropCol - nBlocks);
        }
        for (let bi = 0; bi < nBlocks; bi++) {
          const bc = firstCol + bi;
          if (this.gridItems.some((g) => g.row === r && g.col === bc && this._isPushableBlock(g))) continue;
          if (isArcade && typeof z.spawnPushedItemAtColumn === "function") {
            z.spawnPushedItemAtColumn(bc, this);
          } else {
            this._spawnTroglobiteBlockAt(z, bc, true);
          }
        }
        z.blocksRemainingToSpawn = 0;
        if (!isTroglobite) z.x = LAWN_X + (firstCol + nBlocks + 0.5) * CELL_W;
      }
      if (this.mode === "battle") {
        // Preload transform/spawn chains declared in ARMORTYPES.json EntitiesToSpawn (e.g. SarcophagusDefault -> pharaoh_idle -> pharaoh_dot / pharaoh_dot_back / pharaoh_basic)
        if (Array.isArray(z.armors)) {
          for (let ai = 0; ai < z.armors.length; ai++) {
            const ets = z.armors[ai] && z.armors[ai].entitiesToSpawn;
            if (!Array.isArray(ets)) continue;
            for (let ei = 0; ei < ets.length; ei++) {
              const rawA = String((ets[ei] && ets[ei].ActionArgs) || "");
              const tm = /TransformArgs\[\s*[^,\]]+\s*,\s*([A-Za-z0-9_]+)/i.exec(rawA);
              const ty = /Type:\s*([A-Za-z0-9_]+)/i.exec(rawA);
              const preId = (tm && tm[1]) || (ty && ty[1]) || "";
              if (preId && this.zombieMap && this.zombieMap.has(preId.toLowerCase())) {
                this._getPam("zombie", preId);
              }
            }
          }
        }
        // ZOMBIEPROPERTIES.json ZombiePharaohDefault / pharaoh_idle & ZombiePharaoh::vfunc_7 (0xb1ed3c) / ZombiePharaoh::vfunc_169 (0xb1ef1c)
        if (String(z.id || "").toLowerCase() === "pharaoh" || String(z.id || "").toLowerCase() === "pharaoh_idle") {
          this._getPam("zombie", "pharaoh_idle");
          this._getPam("zombie", "pharaoh_dot");
          this._getPam("zombie", "pharaoh_dot_back");
          this._getPam("zombie", "pharaoh_basic");
        }
        if (z.isSarcophagus && !z._pharaohCoreInited) {
          const boardRef = this;
          let curAnimClock = z.animClock;
          Object.defineProperty(z, "animClock", {
            enumerable: true,
            configurable: true,
            get() { return curAnimClock; },
            set(v) {
              curAnimClock = v;
              Object.defineProperty(z, "animClock", { value: v, writable: true, enumerable: true, configurable: true });
              if (!z._pharaohCoreInited) {
                z._pharaohCoreInited = true;
                if (typeof z.setupFromProps === "function") z.setupFromProps(boardRef, z.props || null);
                if (typeof z.initObject === "function") z.initObject(boardRef);
              }
            },
          });
        }
        // ZOMBIEACTIONS.json ZombieDarkWizardZap: preload purple lightning bolt, hit burst, and sheepening PAMs
        if (Array.isArray(z.classChain) && z.classChain.includes("ZombieDarkWizard")) {
          this._getPam("popanim", "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT");
          this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT");
          this._getPam("popanim", "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING");
        }
      }
      // ZombieGeneralCaesar::vfunc_169 @ 0xb70bfc -> ZombieGeneralBase::vfunc_169 @ 0xb6efa0
      // (?engine=cpp ran it before vfunc_49; again here it would clear the retreat deadline vfunc_49 0xb6fafc set)
      if (isGeneralCaesar && typeof z.setupFromProps === "function" && !z._cppSetupDone) {
        z.setupFromProps(this);
      }
      if(z.isZombossMech)initNativeZombossLoot(this,z);
      assignZombieLoot(this, z);
      // Zombie +0x1a4, the wave a zombie came with (WaveManager adds up the current wave's health by it, sub_1405e70)
      if (this.m_waveSpawn) {
        z.waveIdx = this.m_waveSpawnIdx;
        if (z.waveIdx === this.currentWaveIdx) this.currentWaveSpawnedHp = (this.currentWaveSpawnedHp || 0) + this._h3_estimateZombieWaveHp(zid);
      }
      return z;
    },

    _h3_areZombieImmunitiesRemovedByLibProps(classChain) {
      const libProps = (this.catalog && this.catalog.solsticeRules && this.catalog.solsticeRules.libProps) || null;
      if (!libProps || !Array.isArray(classChain)) return false;
      const chainSet = new Set(classChain);
      const remMagician = Boolean(libProps.RemoveMagicianImmunities ?? libProps.removeMagicianImmunities);
      const remHealer = Boolean(libProps.RemoveHealerImmunities ?? libProps.removeHealerImmunities);
      if (remMagician && (chainSet.has("ZombieDarkWizard") || chainSet.has("ZombieCarnieMagician"))) {
        return true;
      }
      if (chainSet.has("ZombieRomanHealer")) {
        const RtClassRegistry = typeof window !== "undefined" ? window.PvZ2Apk?.RtClassRegistry : null;
        const HealerCtor = RtClassRegistry?.getClass?.("ZombieRomanHealer")?.ctor || RtClassRegistry?.getConstructor?.("ZombieRomanHealer");
        if (typeof HealerCtor?.prototype?.isCommandImmune === "function") {
          return !HealerCtor.prototype.isCommandImmune.call(this, this);
        }
        if (remHealer) return true;
      }
      return false;
    },

    _h3_buildZombieConditionImmunities(rawImmunities, classChain) {
      if (this._h3_areZombieImmunitiesRemovedByLibProps(classChain)) {
        return [];
      }
      const list = Array.isArray(rawImmunities) ? rawImmunities : [];
      const out = [];
      for (const entry of list) {
        if (typeof entry === "string") {
          if (entry && entry !== "none") out.push(entry);
        } else if (entry && typeof entry.Condition === "string" && entry.Condition !== "none") {
          // sub_c43614 (0xc43614) & ZOMBIEPROPERTIES.json ZombieEightiesBoombox ConditionImmunities: Percent > 0 scales duration (e.g. 1.5x freeze/stun)
          if (typeof entry.Percent === "number" && entry.Percent > 0) {
            out.push({ Condition: entry.Condition, Percent: entry.Percent });
          } else {
            out.push(entry.Condition);
          }
        }
      }
      return out;
    },

    _h3_getConditionDurationScale(z, cLow, condEnumVal) {
      if (!z) return 1.0;
      if (z.isBoss || z.isZombossMech) {
        if (
          condEnumVal === 23 ||
          condEnumVal === 43 ||
          condEnumVal === 3 ||
          condEnumVal === 58 ||
          cLow === "hypnotized" ||
          cLow === "shrunken" ||
          cLow === "butter" ||
          cLow === "gummed"
        ) {
          return 0;
        }
      }
      if (this._h3_areZombieImmunitiesRemovedByLibProps(z.classChain || [])) {
        return 1.0;
      }
      const idx = this._h3_ensureZombieEngineIndex();
      const rawImm = z.conditionImmunities;
      const iterList = rawImm instanceof Set ? Array.from(rawImm) : (Array.isArray(rawImm) ? rawImm : []);
      if (!iterList.length) return 1.0;
      for (const imRaw of iterList) {
        const imStr = typeof imRaw === "string"
          ? imRaw
          : (imRaw && typeof imRaw.Condition === "string" ? imRaw.Condition : "");
        const imLow = imStr.toLowerCase();
        if (!imLow) continue;
        const imVal = idx.condNameToValue.has(imLow) ? idx.condNameToValue.get(imLow) : null;
        if (
          imLow === cLow ||
          (condEnumVal !== null && imVal === condEnumVal) ||
          (condEnumVal === 0 && (imLow === "chilled" || imLow === "chill")) ||
          (condEnumVal === 1 && (imLow === "frozen" || imLow === "freeze")) ||
          (condEnumVal === 2 && (imLow === "stunned" || imLow === "stun")) ||
          (condEnumVal === 32 && (imLow === "sapped" || imLow === (idx.condValueToName.get(32) || ""))) ||
          (condEnumVal === 35 && (imLow === "stalled" || imLow === "stall"))
        ) {
          const pct = (this._h3_isPlainRecord(imRaw) && typeof imRaw.Percent === "number") ? imRaw.Percent : 0;
          // sub_c43614 (0xc43614): positive Percent scales condition duration (Boombox Percent 1.5 -> 1.5x); 0 or omitted means full immunity
          if (pct > 0) return pct;
          return 0;
        }
      }
      return 1.0;
    },

    _h3_isConditionImmune(z, cLow, condEnumVal) {
      return this._h3_getConditionDurationScale(z, cLow, condEnumVal) <= 0;
    },

    _h3_readActiveCondValue(ac, key) {
      if (!ac) return 0;
      const raw = ac instanceof Map ? ac.get(key) : ac[key];
      if (typeof raw === "number") return raw > 0 ? raw : 0;
      if (this._h3_isPlainRecord(raw)) {
        const t = Number(raw.timer ?? raw.rem ?? raw.remaining ?? raw.duration ?? 0);
        return t > 0 ? t : 0;
      }
      return 0;
    },

    _h3_writeActiveCondValue(ac, key, val) {
      if (!ac || !key) return;
      if (ac instanceof Map) {
        if (val > 0) ac.set(key, val);
        else ac.delete(key);
      } else {
        if (val > 0) ac[key] = val;
        else delete ac[key];
      }
    },

    _h3_snapshotCondSync(z) {
      if (!z || zombieConditions(this, z)) return;
      const ac = z.activeConditions;
      const idx = this._h3_ensureZombieEngineIndex();
      const bKey = idx.condValueToName.get(3) || "butter";
      z._h3CondSyncSnap = {
        chill: Number(z.chillTimer || 0),
        freeze: Number(z.freezeTimer || 0),
        butter: Number(z.butterTimer || 0),
        stun: Number(z.stunTimer || 0),
        stall: Number(z.stallTimer || 0),
        sap: Number(z.sapTimer || 0),
        acChilled: Math.max(this._h3_readActiveCondValue(ac, "chilled"), this._h3_readActiveCondValue(ac, "chill")),
        acFreeze: Math.max(this._h3_readActiveCondValue(ac, "freeze"), this._h3_readActiveCondValue(ac, "frozen")),
        acButter: this._h3_readActiveCondValue(ac, bKey),
        acStun: Math.max(this._h3_readActiveCondValue(ac, "stun"), this._h3_readActiveCondValue(ac, "stunned")),
        acStalled: Math.max(this._h3_readActiveCondValue(ac, "stalled"), this._h3_readActiveCondValue(ac, "stall")),
        acSapped: this._h3_readActiveCondValue(ac, "sapped"),
      };
    },

    _h3_syncZombieConditions(z) {
      if (!z) return;
      const tracker = zombieConditions(this, z);
      if (tracker) return tracker.syncLegacyWrites();
      if (!(z.activeConditions instanceof Map) && !this._h3_isPlainRecord(z.activeConditions)) {
        z.activeConditions = {};
      }
      const ac = z.activeConditions;
      const idx = this._h3_ensureZombieEngineIndex();
      const bKey = idx.condValueToName.get(3) || "butter";
      const snap = z._h3CondSyncSnap || {
        chill: 0, freeze: 0, butter: 0, stun: 0, stall: 0, sap: 0,
        acChilled: 0, acFreeze: 0, acButter: 0, acStun: 0, acStalled: 0, acSapped: 0,
      };

      const syncPair = (timerProp, snapTimerKey, primaryAcKey, aliasAcKey, snapAcKey, preferAcTick = false) => {
        const curTimer = Math.max(0, Number(z[timerProp] || 0));
        const curAc = Math.max(
          this._h3_readActiveCondValue(ac, primaryAcKey),
          aliasAcKey ? this._h3_readActiveCondValue(ac, aliasAcKey) : 0
        );
        const timerChanged = curTimer !== snap[snapTimerKey];
        const acChanged = curAc !== snap[snapAcKey];
        let nextVal = curTimer;
        if (preferAcTick) {
          if (timerChanged && !acChanged) nextVal = curTimer;
          else if (acChanged) nextVal = curAc;
          else nextVal = curTimer > 0 ? curTimer : curAc;
        } else {
          if (timerChanged) nextVal = curTimer;
          else if (acChanged) nextVal = curAc;
          else nextVal = Math.max(curTimer, curAc);
        }
        z[timerProp] = nextVal;
        this._h3_writeActiveCondValue(ac, primaryAcKey, nextVal);
        if (aliasAcKey) this._h3_writeActiveCondValue(ac, aliasAcKey, 0);
      };

      syncPair("chillTimer", "chill", "chilled", "chill", "acChilled", false);
      // The visual freeze timer is a projection of ordinary freeze (1)
      // and the separate iceblock conditions (31 / 57). Do not turn an
      // iceblock refresh into an additional ordinary freeze flag.
      const blockRem = Math.max(0, Number(z.iceBlockTimer || 0),
        this._h3_readActiveCondValue(ac, idx.condValueToName.get(31)),
        this._h3_readActiveCondValue(ac, idx.condValueToName.get(57)));
      if (blockRem > 0) {
        let rem = Math.max(this._h3_readActiveCondValue(ac, "freeze"), this._h3_readActiveCondValue(ac, "frozen"));
        const visual = Math.max(0, Number(z.freezeTimer || 0));
        if (visual !== snap.freeze && rem === snap.acFreeze && visual > blockRem) rem = visual;
        z.freezeTimer = Math.max(rem, blockRem);
        this._h3_writeActiveCondValue(ac, "freeze", rem);
        this._h3_writeActiveCondValue(ac, "frozen", 0);
      } else syncPair("freezeTimer", "freeze", "freeze", "frozen", "acFreeze", false);
      syncPair("butterTimer", "butter", bKey, null, "acButter", false);
      syncPair("stunTimer", "stun", "stun", "stunned", "acStun", false);
      syncPair("stallTimer", "stall", "stalled", "stall", "acStalled", false);
      syncPair("sapTimer", "sap", "sapped", null, "acSapped", true);

      this._h3_snapshotCondSync(z);
    },

    // sub_88f500 (0x88f6ac): the entry speed-up (condition 6) doubles the condition factor. sub_aae9f0 puts it on every
    // zombie it creates whose ZombieType.HastyOnStart is set (the ctor default, +0xe9 written 0x101 at 0x1068114), and
    // Zombie::vfunc_29 (0xc3d7a0) takes it off once the zombie stands at board x <= 792
    // ZombieConditionTracker::vfunc_3 (0x677b40): is the zombie held still (frozen, stunned, buttered ...)? Without the
    // C++ tracker some effects write the freeze, butter, stun and warp-in timers on their own.
    _isZombieSuspended(z) {
      if (!z) return false;
      this._h3_syncZombieConditions(z);
      const tracker = zombieConditions(this, z);
      if (tracker) return tracker.isSuspended();
      if (this._r4_hasZombieConditionEnum(z, 33)) return false;
      return (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.warpInTimer || 0) > 0 ||
        SUSPENDING.some((id) => this._r4_hasZombieConditionEnum(z, id));
    },

    _getZombieConditionSpeedFactor(z, ignoreGum = false) {
      if (!z) return 1.0;
      if (z.entryHaste && this._screenToBoardX(z.x) <= 792) z.entryHaste = false;
      const factor = this._h3_zombieConditionFactor(z, ignoreGum);
      const tracker = zombieConditions(this, z);
      if (tracker) return tracker.adjustSpeed(factor);
      let speed = (z.entryHaste || this._r4_hasZombieConditionEnum(z, 6)) ? factor * 2 : factor;
      // sub_88f500 @ 0x88f638: condition 52 caps speed using its data value.
      // The old timer map also stores records, so keep that value together
      // with its expiry; clearing/expiring the condition clears its effect.
      const slowKey = this._h3_ensureZombieEngineIndex().condValueToName.get(52) || "stackableslow";
      const slow = z.activeConditions instanceof Map ? z.activeConditions.get(slowKey) : z.activeConditions?.[slowKey];
      if (this._h3_readActiveCondValue(z.activeConditions, slowKey) > 0 && Number.isFinite(slow?.additionalDataValue)) {
        speed = Math.min(speed, slow.additionalDataValue);
      }
      const reduceKey = this._h3_ensureZombieEngineIndex().condValueToName.get(63);
      const reduce = z.activeConditions instanceof Map ? z.activeConditions.get(reduceKey) : z.activeConditions?.[reduceKey];
      if (reduceKey && this._h3_readActiveCondValue(z.activeConditions, reduceKey) > 0 && Number.isFinite(reduce?.additionalDataValue)) {
        speed *= 1 - reduce.additionalDataValue;
      }
      return speed;
    },

    _h3_zombieConditionFactor(z, ignoreGum) {
      this._h3_syncZombieConditions(z);
      const tracker = zombieConditions(this, z);
      const stopped = tracker ? tracker.isSuspended() || tracker.has(29) || tracker.has(67)
        : z.warpInTimer > 0 || (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0;
      if (z._thymeWarp || stopped || (!ignoreGum && (z.gumHp || 0) > 0)) {
        return 0;
      }

      const idx = this._h3_ensureZombieEngineIndex();
      const active = new Set();
      const addActiveName = (rawKey) => {
        const k = String(rawKey || "").toLowerCase();
        if (!k || k === "none") return false;
        const ev = idx.condNameToValue.has(k) ? idx.condNameToValue.get(k) : null;
        if (ignoreGum && (ev === 58 || k === "gummed")) {
          return false;
        }
        if (!tracker && (ev === 1 || ev === 2 || ev === 3 || ev === 29 || ev === 31 || ev === 34 || ev === 60 || ev === 56 || ev === 57 || ev === 58 || ev === 61 || ev === 67 || ev === 68)) {
          return true;
        }
        active.add(k);
        if (k === "chill" || ev === 0) active.add("chilled");
        else if (k === "stall" || ev === 35) active.add("stalled");
        else if (ev === 32) active.add("sapped");
        return false;
      };

      if ((z.chillTimer || 0) > 0) active.add("chilled");
      if ((z.stallTimer || 0) > 0) active.add("stalled");
      if (z._onSap || (z.sapTimer || 0) > 0) active.add("sapped");
      if ((z.dinoSpeedTimer || 0) > 0) active.add("speedup3");
      if ((z.terrifiedTimer || 0) > 0) active.add("terrified");

      if (z.activeConditions instanceof Map) {
        for (const [ck, cv] of z.activeConditions.entries()) {
          const rem = typeof cv === "number" ? cv : Number((cv && (cv.timer ?? cv.rem ?? cv.remaining ?? cv.duration)) ?? 0);
          if (rem > 0 && addActiveName(ck)) return 0;
        }
      } else if (this._h3_isPlainRecord(z.activeConditions)) {
        for (const [ck, cv] of Object.entries(z.activeConditions)) {
          const rem = typeof cv === "number" ? cv : Number((cv && (cv.timer ?? cv.rem ?? cv.remaining ?? cv.duration)) ?? 0);
          if (rem > 0 && addActiveName(ck)) return 0;
        }
      }
      if (this._h3_isPlainRecord(z.speedCondTimers) && z.speedCondTimers !== z.activeConditions) {
        for (const [ck, cv] of Object.entries(z.speedCondTimers)) {
          if (Number(cv) > 0 && addActiveName(ck)) return 0;
        }
      }

      if (active.size === 0) return 1.0;

      const rules = (this.catalog && this.catalog.solsticeRules) || {};
      const zScm = this._h3_isPlainRecord(rules.zombieSpeedConditionsMap) ? rules.zombieSpeedConditionsMap : null;
      let groups = null;
      if (zScm && Array.isArray(zScm.groups) && zScm.groups.length > 0) {
        groups = zScm.groups;
      } else if (zScm && Array.isArray(zScm.orderedGroups) && zScm.orderedGroups.length > 0) {
        groups = zScm.orderedGroups.map((g) => (g && Array.isArray(g.entries) ? g.entries : []));
      } else if (Array.isArray(rules.speedConditions) && rules.speedConditions.length > 0 && Array.isArray(rules.speedConditions[0].groups)) {
        groups = rules.speedConditions[0].groups;
      } else if (Array.isArray(this.speedCondGroups) && this.speedCondGroups.length > 0) {
        groups = this.speedCondGroups;
      }

      let factor = 1.0;
      if (Array.isArray(groups) && groups.length > 0) {
        for (const grp of groups) {
          if (!Array.isArray(grp)) continue;
          let grpVal = null;
          for (const entry of grp) {
            if (!entry) continue;
            const cKey = String(entry.Condition ?? entry.condition ?? entry.cond ?? "").toLowerCase();
            if (!cKey || !active.has(cKey)) continue;
            const v = Number(entry.Value ?? entry.value ?? entry.val ?? entry.scale);
            if (!Number.isFinite(v)) continue;
            // sub_88f500: first match per group; later groups take precedence.
            grpVal = v;
            break;
          }
          if (grpVal !== null) {
            factor = grpVal;
          }
        }
        return factor;
      }

      if (zScm && this._h3_isPlainRecord(zScm.byCondition)) {
        for (const cKey of active) {
          if (cKey !== "_src" && zScm.byCondition[cKey] !== undefined) {
            const v = Number(zScm.byCondition[cKey]);
            if (Number.isFinite(v)) factor = v;
          }
        }
      }
      // PROPERTYSHEETS.json ZombieSpeedConditionsMapDefault: terrified = 5.0
      if (active.has("terrified") && factor < 4.5) factor *= 5.0;
      return factor;
    },

    _computeZombieSpeedMultiplier(z) {
      if (!z) return 1.0;
      const condFactor = this._getZombieConditionSpeedFactor(z);
      if (condFactor <= 0) return 0;
      return condFactor * (z.speedScale != null ? z.speedScale : 1.0);
    },

    // A zombie in a state of its class's own (16 and up), or thrown: the engine aims a lobbed shot at where it is now
    _zombieInOwnState(z) {
      const is = (cls) => Array.isArray(z.classChain) && z.classChain.includes(cls);
      return Boolean(
        z.launchArc || // thrown imps and riders
        is("ZombiePirateParrot") || // ZS_P_FlyToTarget .. ZS_P_FlyingAway, 16-21 (0xbcc6f8): it never walks
        // ZombiePirateBarrel and ZombieHamsterBall never have their aim led at all (their vfunc_90, 0xbc33ec / 0xb6dac8)
        is("ZombiePirateBarrel") || is("ZombieHamsterBall") ||
        (z.flying && (is("ZombieIceAgeDodo") || is("ZombieModernBalloon") || is("ZombieLostCityBug") || is("ZombieProspector"))) ||
        (z._isSurfingWater && is("ZombieBeachSurfer")) ||
        (z.isBull && z._bullCharging) ||
        (is("ZombieModernAllStar") && !is("ZombieBigHeadAllStar") && !z.tackled) || // ZMASRunning (16)
        (is("ZombieTreasureYeti") && z.m_cppState === 16) || // TreasureYeti_WalkBackward
        (z.swingState && is("ZombieSwashbuckler")) ||
        (typeof z.cppJuggling === "function" && z.cppJuggling() > 0) || // JUGGLER_JuggleWalk (17)
        (z.isGarg && (z.smashTimer || 0) > 0) // Gargantuar_Smashing (16)
      );
    },

    _estimateZombieLeadSpeedPx(z) {
      // Zombie::vfunc_89 (0xc4dfe4): only a walking (state 1) or bleeding out (3) zombie is led; any other keeps its place
      if (!z || z.isGridTarget || z.eating || z.trogPushState || this._zombieInOwnState(z)) {
        return 0;
      }
      if (z.cowboyDanceState && z.cowboyDanceState.phase !== "loop") return 0;
      const spdMul = this._computeZombieSpeedMultiplier(z);
      if (spdMul <= 0) return 0;
      const poleMult = (z.isPoleVaulter && !z.vaulted)
        ? (z.poleVaultRunSpeed > 0 && z.speed > 0 ? (z.poleVaultRunSpeed / z.speed) : 1.85)
        : 1.0;
      let allStarMult = 1.0;
      if (Array.isArray(z.classChain) && z.classChain.includes("ZombieModernAllStar") && !z.classChain.includes("ZombieBigHeadAllStar")) {
        // ZombieModernAllStar::vfunc_204 (0xbb94b8), vfunc_206 (0xbb98ec) & sub_c484c0 (0xc484c0)
        const asPamL = this._getPam ? this._getPam("zombie", z.assetId || z.id) : null;
        const rigL = window.SolsticeAnimRig;
        const wDurL = (rigL && asPamL && rigL.getClipDuration) ? rigL.getClipDuration(asPamL, "walk", 3.0) : 3.0;
        const rDurL = (rigL && asPamL && rigL.getClipDuration) ? rigL.getClipDuration(asPamL, "run", 20.0 / 30.0) : (20.0 / 30.0);
        const baseDurL = Math.max(wDurL, rDurL, 0.033);
        const curDurL = !z.tackled ? Math.max(0.033, rDurL) : Math.max(0.033, wDurL);
        const scaleL = !z.tackled ? Number(z.allStarRunScale || 0.8) : 1.0;
        allStarMult = (baseDurL / curDurL) * scaleL;
      } else if (z.isAllStar && !z.tackled) {
        allStarMult = z.allStarRunScale || 2.25;
      }
      const newsMult = z.isNewspaper ? ((z._newspaperEnraging && (z.smashTimer || 0) > 0) ? (typeof z.updateStateDiscardNewspaper === "function" && z.updateStateDiscardNewspaper(this, 0), 0) : (z.enraged ? Number(z.enragedSpeedScale ?? 4.0) : 1.0)) : 1.0;
      return Math.max(0, (z.speed || 0) * CELL_W * spdMul * newsMult * poleMult * allStarMult);
    },

    _applyZombieSmashToPlant(z, plant, rawDmg) {
      if (!plant) return;
      const pcat = this.plantMap.get(String(plant.id || "").toLowerCase());
      const pFw = (pcat && pcat.plantFramework) || plant.plantFramework || "";
      if (pFw === "PlantSpikerock" && plant.m_framework && typeof plant.m_framework.isPlantIncapacitated === "function") {
        plant.m_framework.isPlantIncapacitated(this);
        return;
      }
      if (pFw === "PlantSpikerock" && (plant.remainingSmashes || 0) > 1) {
        plant.remainingSmashes--;
        return;
      }
      const smashFwChain = (pcat && Array.isArray(pcat.frameworkChain)) ? pcat.frameworkChain : (plant.frameworkChain || []);
      if (smashFwChain.includes("PlantPumpkin") || smashFwChain.includes("PlantMurkadamia")) {
        return squishPlant(this,plant,z,rawDmg);
      }
      if ((pFw === "PlantExplodeOVine" || smashFwChain.includes("PlantExplodeOVine")) && plant.m_framework && typeof plant.m_framework.isPlantIncapacitated === "function") {
        plant._detonatedOnSmash = true;
        plant.m_framework.isPlantIncapacitated(this, z, null);
        return;
      }
      const effDmg = (plant.plantSmashDamage || 0) > 0 ? plant.plantSmashDamage : rawDmg;
      this._damagePlantFromEat(z, plant, effDmg);
    },

    // Zombie eat tick (sub_c508f8 @ 0xc508f8): while a bite deals damage, at most once per second (next time = TimeMgr
    // time + 1.0 at +0x1a8) the zombie plays its SoundOnEat (vfunc_203, props +0x1c8) and the bitten target its sound:
    // a plant "Play_Chomp" / "Play_Chomp_Soft" (SOFT_CHOMP_FRAMEWORKS), a zombie or grid item "Play_Chomp_Soft"
    _playZombieEatSfx(z, target, targetIsPlant) {
      if (!z || typeof this._playSfx !== "function") return;
      const now = Number(this.time || 0);
      if (typeof z._eatSfxNextTime === "number" && now <= z._eatSfxNextTime) return;
      z._eatSfxNextTime = now + 1.0;
      const pan = (z.x - LAWN_X) / CELL_W;
      // ZombieEighties8BitBasic::vfunc_203 (0xb26850) replaces the zombie's SoundOnEat with Play_Zomb_Eighties_8Bit_Chomp
      const zEatChain = Array.isArray(z.classChain) ? z.classChain : [];
      if (zEatChain.includes("ZombieEighties8BitBasic")) this._playSfx("Play_Zomb_Eighties_8Bit_Chomp", pan);
      else if (z.soundOnEat) this._playSfx(z.soundOnEat, pan);
      let chomp = "Play_Chomp_Soft";
      if (targetIsPlant && target) {
        const pcat = this.plantMap.get(String(target.id || "").toLowerCase()) || null;
        const fwChain = (pcat && pcat.frameworkChain) || [];
        if (fwChain.includes("PlantPeanut") && target.m_framework && typeof target.m_framework.playBeingEatenSound === "function") {
          target.m_framework.playBeingEatenSound(this, pan);
          return;
        }
        chomp = fwChain.some((c) => SOFT_CHOMP_FRAMEWORKS.has(c)) ? "Play_Chomp_Soft" : "Play_Chomp";
      }
      this._playSfx(chomp, pan);
    },

    // Plant::Die @ 0x1273244, the branch for a death whose flags hold fire (bit 9, 0x200; tbz w20, #9): the
    // POPANIM_EFFECTS_PLANT_BURNT effect plays its "animation" clip where the plant stood (sub_123251c / sub_1232824
    // / sub_12325f8) and "Play_Zomb_Egypt_Explorer_Mvmt_Burn" plays on the plant (sub_10b0608). Every fire death takes this
    // branch: the Explorer's torch, the Future Gargantuar's eye laser (flags 0x100a00) and the others.
    _spawnPlantFireDeathEffect(plant) {
      if (!plant) return;
      this._getPam("popanim", "POPANIM_EFFECTS_PLANT_BURNT");
      if (Array.isArray(this.splats)) {
        this.splats.push({
          pam: "POPANIM_EFFECTS_PLANT_BURNT",
          clip: "animation",
          x: LAWN_X + (plant.col + 0.5) * CELL_W,
          y: LAWN_Y + (plant.row + 0.5) * CELL_H,
          pamAnchor: [225.0, 225.0],
          pamAnchorInPamUnits: true,
          scale: (CELL_H / 152.0) / PAM_SCALE,
          elapsed: 0,
          dur: 50.0 / 24.0,
        });
      }
      if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Egypt_Explorer_Mvmt_Burn", plant.col);
    },

    // opts.burn: the plant is not bitten. A torch or a laser kills through Plant::Die (0x1273244), which runs the
    // framework's death slot (vfunc_31), never its bitten slot (vfunc_77), so the reactions a lethal bite sets off
    // (Hypno-shroom, Chili Bean, Shadow-shroom, Sun Bean) do not happen. opts.fire: the killing blow carries the fire
    // flag, so the plant dies with the burnt effect (_spawnPlantFireDeathEffect).
    _damagePlantFromEat(z, targetPlant, dmg, opts = null) {
      if (!targetPlant) return;
      if(hasVerifiedNativePlantDamageHook(targetPlant)){
        // Native Zombie bite enters Plant v35 and the same framework v77
        // as non-bite damage. Do not re-absorb armor in the legacy setter,
        // fabricate a second lethal amount or drop the incoming flags.
        return applyPlantDamageInfo(this,targetPlant,{amount:dmg,attacker:z,flags:opts?.damageFlags??(opts?.burn?["fire"]:["eating"]),conditions:opts?.conditions});
      }
      // Plant::vfunc_35 (0x1278a14) drops every hit while the framework's v87 holds. v61 stays true for a Squash winding up
      // (0xecf9e8 vs 0xecfb4c, m_state != 4), so a zombie does stop at it, but its bites do nothing. A lily pad is a grid item.
      if (targetPlant.m_framework?.isPlantUntargetableLow?.(this) && !nativePlantIsLilyPad(this, targetPlant)) return;
      const lethalBite = !(opts && opts.burn);
      const nativeBite=Boolean(parseDamageFlags(opts?.damageFlags??(lethalBite?["eating"]:["fire"]))&DamageFlags.EATING);
      const preBodyHp=Number(targetPlant.hp);
      const idx = this._h3_ensureZombieEngineIndex();
      const pcat = this.plantMap.get(String(targetPlant.id || "").toLowerCase()) || null;
      const pFw = (pcat && pcat.plantFramework) || targetPlant.plantFramework || "";
      const pPropsClass = (pcat && pcat.propsClass) || "PlantPropertySheet";
      const pObbProps = (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const pClassDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[pPropsClass]) || {};
      const getPlantProp = (k) => (pObbProps[k] !== undefined ? pObbProps[k] : pClassDefs[k]);

      const pFwChain = (pcat && Array.isArray(pcat.frameworkChain))
        ? pcat.frameworkChain
        : (targetPlant.frameworkChain || (pFw ? [pFw] : []));
      if (pFwChain.includes("PlantHurrikale")) {
        // PlantHurrikale::vfunc_60 (0x101c384) & vfunc_61 (0x101c38c): untargetable and undamageable by zombie bites
        if (targetPlant.m_framework && typeof targetPlant.m_framework.canBeTargetedByZombieEat === "function") {
          if (!targetPlant.m_framework.canBeTargetedByZombieEat(this)) return;
        }
        if (targetPlant.m_framework && typeof targetPlant.m_framework.canBeDamagedByZombies === "function") {
          if (!targetPlant.m_framework.canBeDamagedByZombies(this)) return;
        }
        return;
      }
      if (pFwChain.includes("PlantSpringbean")) {
        // 0x1274910 -> Springbean v87 (0xeb360c): neither state12 nor
        // state13 can be bitten. This does not gate the distinct v81 stomp.
        const fw = targetPlant.m_framework;
        const low = typeof fw?.isPlantUntargetableLow === "function"
          ? fw.isPlantUntargetableLow()
          : ((Number(targetPlant._sbState) | 1) === 13);
        if (low) return;
      }
      if (pFwChain.includes("PlantStallia")) {
        // PlantStallia::vfunc_77 @ 0xe86764 -> sub_e855cc @ 0xe855cc
        if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
          targetPlant.m_framework.getWeaponSpawnOffset(dmg, true, z, this);
        } else if (!targetPlant._stalliaTriggered && (targetPlant.pfTimer || 0) <= 0 && typeof this._h4_triggerStalliaAttack === "function") {
          this._h4_triggerStalliaAttack(targetPlant);
        }
        return;
      }
      if (pFwChain.includes("PlantStunion")) {
        if (targetPlant._stunionTriggered) return;
        if ((targetPlant.pfTimer || 0) <= 0 && (!z || (!z.flying && !z.isSpawnedFlying)) && typeof this._h4_triggerStunionAttack === "function") {
          this._h4_triggerStunionAttack(targetPlant);
          return;
        }
      }
      if (pFwChain.includes("PlantGumnut")) {
        if (targetPlant._gumnutTriggered) return;
        if ((targetPlant.pfTimer || 0) <= 0 && (!z || (!z.flying && !z.isSpawnedFlying)) && typeof this._h4_triggerGumnutAttack === "function") {
          this._h4_triggerGumnutAttack(targetPlant);
          return;
        }
      }
      if (pFwChain.includes("PlantShrinkingViolet")) {
        if (targetPlant.m_framework && typeof targetPlant.m_framework.isPlantUntargetableLow === "function" && targetPlant.m_framework.isPlantUntargetableLow()) {
          return;
        }
        if ((targetPlant.pfTimer || 0) <= 0 && targetPlant.m_framework && typeof targetPlant.m_framework.onWeaponProjectileSpawned === "function") {
          if (targetPlant.m_framework.onWeaponProjectileSpawned(z || true, Math.max(1, Math.round(dmg || 1)), this)) {
            return;
          }
        }
      }

      if (pFwChain.includes("PlantPotatomine") || pFw === "PlantPotatomine") {
        if (targetPlant._mineSwellState) {
          return;
        }
        if (targetPlant.armed) {
          if (typeof this._h4_startPotatoMineSwell === "function") {
            this._h4_startPotatoMineSwell(targetPlant);
          } else if (typeof this._detonatePotatoMine === "function") {
            this._detonatePotatoMine(targetPlant);
          }
          return;
        }
        if (dmg >= 500) {
          const idxM = this.plants.indexOf(targetPlant);
          if (idxM !== -1) this.plants.splice(idxM, 1);
          return;
        }
      } else if (
        (targetPlant.role === "mine" || pFw === "PlantEscapeRoot" || pFwChain.includes("PlantEscapeRoot")) &&
        dmg >= 500
      ) {
        const isEscapeRootTarget = pFw === "PlantEscapeRoot" || pFwChain.includes("PlantEscapeRoot");
        const zCatEat = (z && this.zombieMap) ? this.zombieMap.get(String(z.recordKey || z.id || "").toLowerCase()) : null;
        const zChainEat = (zCatEat && Array.isArray(zCatEat.classChain))
          ? zCatEat.classChain
          : ((z && Array.isArray(z.classChain)) ? z.classChain : []);
        const isGargClubSmash = Boolean(
          z &&
          !z.isZombossMech &&
          (z.isGarg || zChainEat.includes("ZombieGargantuar"))
        );
        if (!isEscapeRootTarget || isGargClubSmash) {
          if (isEscapeRootTarget && targetPlant.m_framework && typeof targetPlant.m_framework.isPlantIncapacitated === "function" && typeof targetPlant.m_framework.onWeaponProjectileSpawned === "function") {
            if (targetPlant.m_framework.isPlantIncapacitated(this)) {
              targetPlant.m_framework.onWeaponProjectileSpawned(z || true, 1, this);
              return;
            }
          }
          if (targetPlant.armed) {
            if (isEscapeRootTarget) {
              targetPlant._erMorphType = "potatomine";
            }
            targetPlant._detonatedOnSmash = true;
            targetPlant.hp = 0;
            this._detonatePotatoMine(targetPlant);
          } else {
            targetPlant._detonatedOnSmash = true;
            targetPlant.hp = 0;
            const idxM = this.plants.indexOf(targetPlant);
            if (idxM !== -1) this.plants.splice(idxM, 1);
          }
          return;
        }
      }
      // Torchwood contact burn is governed strictly by BoardUpdate Actions[1] (ActionDamageEaten @ 0.25s)
      if (pFwChain.includes("PlantTorchwood") && targetPlant.m_framework) {
        // PlantTorchwood::vfunc_61 @ 0xed3c54, vfunc_77 @ 0xed3c88 & vfunc_17 @ 0x101aea0
        if (typeof targetPlant.m_framework.canBeDamagedByZombies === "function" && !targetPlant.m_framework.canBeDamagedByZombies()) {
          return;
        }
        if (typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
          const twHit = targetPlant.m_framework.getWeaponSpawnOffset(dmg, this, z);
          if (twHit && twHit.lethalIntercepted) {
            return;
          }
        }
      }
      if (dmg > 0) flashDamagedPlant(targetPlant);
      if ((pFw === "PlantExplodeOVine" || pFwChain.includes("PlantExplodeOVine")) && targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
        const eovHit = targetPlant.m_framework.getWeaponSpawnOffset(this, z, dmg, pObbProps);
        if (eovHit && eovHit.handledFatal) {
          return;
        }
        dmg = eovHit && typeof eovHit.remainingDamage === "number" ? eovHit.remainingDamage : dmg;
        if (dmg <= 0) {
          return;
        }
      }
      const hpDesc = Object.getOwnPropertyDescriptor(targetPlant, "hp");
      if (dmg > 0 && (targetPlant.pfArmorHp || 0) > 0 && !(hpDesc && typeof hpDesc.set === "function")) {
        const absorbed = Math.min(targetPlant.pfArmorHp, dmg);
        targetPlant.pfArmorHp = Math.max(0, targetPlant.pfArmorHp - absorbed);
        if (targetPlant.pfArmorHp <= 0) {
          targetPlant.pfArmor = false;
          targetPlant.pfHelmet = false;
          targetPlant._armorBreakOffTimer = 8.0 / 30.0;
          targetPlant._armorBreakOffElapsed = 0;
          if (pFw === "PlantExplodeONut" || pFwChain.includes("PlantExplodeONut")) {
            if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
              // PlantExplodeONut::vfunc_77 @ 0xf2ebd0 -> sub_f2ee58 @ 0xf2ee58: shield break detonates ExplodeRadius
              targetPlant.m_framework.getWeaponSpawnOffset(this, absorbed, true);
            } else if (typeof this._executeInstantPlant === "function") {
              this._executeInstantPlant({ ...targetPlant, id: targetPlant.id, dmg: Number(targetPlant.explodeDamage || 1300) });
            }
          }
        }
        dmg = Math.max(0, dmg - absorbed);
      }
      if (pFw === "PlantHolonut" && targetPlant.m_framework && pFwChain[0] === "PlantHolonut") {
        // PlantHolonut::vfunc_15 @ 0xe4e524 ("Play_Chomp_Soft") & PlantHolonut::vfunc_77 @ 0xe4da08
        if (typeof targetPlant.m_framework.playBeingEatenSound === "function") {
          targetPlant.m_framework.playBeingEatenSound(this, targetPlant.col, z);
        }
        if (typeof targetPlant.m_framework.getWeaponSpawnOffset === "function" && targetPlant.m_framework.getWeaponSpawnOffset(this, dmg, z)) {
          return;
        }
      }
      if (dmg > 0 && pFw === "PlantGuacodile" && targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
        // PlantGuacodile::vfunc_77 @ 0xdf8e24: first non-ambient damage triggers lane rush sub_df8550 when not in Plant Food
        if (targetPlant.m_framework.getWeaponSpawnOffset(this, 0)) {
          return;
        }
      }
      if (dmg > 0 && (pFwChain.includes("PlantMurkadamia") || pFwChain.includes("PlantPumpkin")) && targetPlant.m_framework && typeof targetPlant.m_framework.cppAbsorbDamage === "function") {
        // Native v77 damage passes through the framework shields before body HP.
        dmg = targetPlant.m_framework.cppAbsorbDamage(this, dmg, z, opts?.damageFlags ?? []);
        if (dmg <= 0) return;
      }
      targetPlant.hp -= dmg;
      targetPlant.regenTimer = 0;
      if (targetPlant.hp <= 0) {
        if (pFw === "PlantHolonut") {
          if (!targetPlant.downed) {
            targetPlant._holonutDieTimer = 19.0 / 30.0;
            targetPlant._holonutDieElapsed = 0;
          }
          targetPlant.hp = 1;
          targetPlant.downed = true;
          targetPlant.regenTimer = 0;
          targetPlant.pfArmor = false;
          targetPlant.pfArmorHp = 0;
          return;
        }
        if (pFw === "PlantParsnip" && !targetPlant.rushedOnce && targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
          const rushResPn = targetPlant.m_framework.getWeaponSpawnOffset(Math.max(1, Number(targetPlant.hp || 1)) + 9999, 0, this);
          if (rushResPn && rushResPn.absorbed) return;
        }
        if ((pFw === "PlantParsnip" || pFw === "PlantGuacodile") && !targetPlant.rushedOnce) {
          targetPlant.hp = 9999;
          this._startPlantLaneRush(targetPlant);
          return;
        }
        if (z && nativeBite && preBodyHp>=0 && preBodyHp-dmg<=0 && pFw === "PlantChilibean") {
          const cbBiteSpec = (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function")
            ? targetPlant.m_framework.getWeaponSpawnOffset(z, dmg, true, this, preBodyHp)
            : null;
          if (!cbBiteSpec || cbBiteSpec.eligible) {
            const profCbEat = (pcat && typeof this._h2_resolvePlantTierProfile === "function")
              ? this._h2_resolvePlantTierProfile(pcat, targetPlant.tier || 1)
              : null;
            const fltCbEat = (profCbEat && profCbEat.floatStats) || {};
            // Capture exact active animation clip & frame BEFORE clearing z.eating so the zombie freezes immediately on that exact eating frame!
            let frozenClipCb = null;
            let frozenTCb = null;
            const zPamCb = typeof this._getPam === "function" ? this._getPam("zombie", z.id) : null;
            const rigCb = globalThis.SolsticeAnimRig;
            if (rigCb && typeof rigCb.selectZombieClipAndTime === "function" && zPamCb) {
              const preSelCb = rigCb.selectZombieClipAndTime(this, z, zPamCb);
              if (preSelCb && preSelCb.clip) {
                frozenClipCb = preSelCb.clip;
                frozenTCb = typeof preSelCb.t === "number" ? preSelCb.t : 0;
              }
            }
            if (!frozenClipCb) {
              frozenClipCb = z.eating ? "eat" : (z.walkClipName || "eat");
              frozenTCb = typeof z.eatAnimTime === "number"
                ? z.eatAnimTime
                : (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0));
            }
            z.chiliPoisonTimer = 2.0;
            z._chiliChoking = true;
            z.chiliStunDur = Number((cbBiteSpec && cbBiteSpec.stunDuration) ?? fltCbEat.ActionStunDuration ?? targetPlant.stunDuration ?? 20.0);
            z.chiliDamage = Number((cbBiteSpec && cbBiteSpec.lethalDamage) ?? (targetPlant.actions && targetPlant.actions[0] && targetPlant.actions[0].Damage) ?? targetPlant.dmg ?? 8000);
            z.eating = false;
            z._wasEating = false;
            z.smashTimer = 0;
            z._gsActive = false;
            z._chiliFlatulence = {
              state: 0,
              elapsed: 0,
              startAt: Math.fround(this.time || 0),
              stunDuration:z.chiliStunDur,
              authoredDamage:z.chiliDamage,
              masteryPiercing:Number(targetPlant.masteryResistancePiercing ?? getPlantTierProps(this,targetPlant)?.MasteryResistancePiercing ?? 0),
              sourcePlant:targetPlant,
              frozenClip: frozenClipCb,
              frozenT: frozenTCb,
            };
            this._applyZombieCondition(z,2,2.0);
          }
          // Zombie.cpp plays Play_Chomp_Soft while biting; PlantChilibeanSubSystem plays Play_ChiliBean_Fart on release
        }
        if (z && lethalBite && pFw === "PlantShadowShroom" && !z.hypnotized) {
          const profSsEat = (pcat && typeof this._h2_resolvePlantTierProfile === "function")
            ? this._h2_resolvePlantTierProfile(pcat, targetPlant.tier || 1)
            : null;
          const tpSsEat = (profSsEat && profSsEat.tierProps) || pObbProps || {};
          if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            // PlantShadowShroom::vfunc_77 @ 0xe939e8: lethal eat bite poisons attacker and applies condition 46 when shadowPowered
            targetPlant.m_framework.getWeaponSpawnOffset(this, z, dmg, Number(targetPlant.hp || 0) + Number(dmg || 0), profSsEat, tpSsEat);
          }
        }
        if (z && lethalBite && pFw === "PlantHypnoShroom" && !z.hypnotized && !z.isPiano) {
          const stageGargId = (this.m_stageModule && typeof this.m_stageModule.resolveStageGargantuarType === "function")
            ? this.m_stageModule.resolveStageGargantuarType(this)
            : "";
          const stageGargEntry = (stageGargId && this.zombieMap) ? this.zombieMap.get(stageGargId.toLowerCase()) : null;
          if (targetPlant.m_framework && pFwChain[0] === "PlantHypnoShroom" && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            // PlantHypnoShroom::vfunc_77 @ 0xeca134 & PlantHypnoShroom::vfunc_57 @ 0xeca12c
            const hypnoIdx = (stageGargEntry && idx && idx.zombiesByClass)
              ? { ...idx, zombiesByClass: new Map([["ZombieGargantuar", [stageGargEntry]]]) }
              : idx;
            targetPlant.m_framework.getWeaponSpawnOffset(this, z, Math.max(1, Number(targetPlant.hp || 50)), { idx: hypnoIdx, getPlantProp });
          } else {
            const noHypList = getPlantProp("CannotBeHypnotized");
            const zLowIdH = String(z.id || "").toLowerCase();
            const zLowTyH = String(z.typeName || "").toLowerCase();
            const blockedHypno = Array.isArray(noHypList) && noHypList.some((ex) => {
              const exL = String(ex || "").toLowerCase();
              return exL === zLowIdH || exL === zLowTyH;
            });
            if (!blockedHypno) {
              const healPct = (typeof targetPlant.healPct === "number" && targetPlant.healPct > 0)
                ? targetPlant.healPct
                : Number(getPlantProp("HypnotismHealPercentage") ?? 0);
              if (targetPlant.pfHypnoGarg) {
                const gargs = idx.zombiesByClass.get("ZombieGargantuar") || [];
                const hw = (this.stageInfo && this.stageInfo.prefix) || "";
                const gargMatch = stageGargEntry
                  || gargs.find((gz) => gz.homeWorld === hw && gz.isBasicZombie !== false)
                  || gargs[0];
                if (gargMatch) {
                  const gz = this.spawnZombie(gargMatch.id, z.row, z.x, false);
                  if (gz) this._hypnotizeZombie(gz, 1.0);
                  const zIdx = this.zombies.indexOf(z);
                  if (zIdx !== -1) this.zombies.splice(zIdx, 1);
                }
              } else if (!z.isGarg) {
                this._hypnotizeZombie(z, healPct);
              }
            }
          }
        }
        if (z && lethalBite && pFw === "PlantSunBean" && !z.hypnotized) {
          if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            targetPlant.m_framework.getWeaponSpawnOffset(this, z, Math.max(1, Number(targetPlant.hp || 0) + 1));
          } else if (window.PvZ2Apk && window.PvZ2Apk.PlantSunBean) {
            window.PvZ2Apk.PlantSunBean.applyOnEaten(this, targetPlant, z);
          } else {
            z.sunBeanMult = (z.sunBeanMult || 0) + Number(getPlantProp("SunPerHitpoint") || 0.24);
            z.sunBeanRem = (z.sunBeanRem || 0) + Number(getPlantProp("MaxSunPerZombie") || 350);
          }
        }
        if (pFw === "PlantSolarSage" && targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
          const torchIntercept = targetPlant.m_framework.getWeaponSpawnOffset({ attacker: z, hasZombieAttacker: Boolean(z), amount: dmg }, this);
          if (torchIntercept && torchIntercept.absorbed) {
            targetPlant.hp = Math.max(1, Number(targetPlant.maxHp || 50));
            return;
          }
          targetPlant.m_framework.stopPlantLoopingAudio(0, this);
        } else if (pFw === "PlantSolarSage" && !targetPlant._solarTriggeredOnce && typeof this._spawnSunOrb === "function") {
          if (window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) {
            const pcatSage = this.plantMap ? this.plantMap.get(String(targetPlant.id || "").toLowerCase()) : null;
            const profSage = (pcatSage && typeof this._h2_resolvePlantTierProfile === "function")
              ? this._h2_resolvePlantTierProfile(pcatSage, targetPlant.tier || 1)
              : null;
            window.PvZ2Apk.PlantSolarSage.trigger(this, targetPlant, profSage, false);
          }
          let totalSun = 0;
          if (!(window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) && this.plantMap && typeof this._h2_resolvePlantTierProfile === "function") {
            const pcatSage = this.plantMap.get(String(targetPlant.id || "").toLowerCase());
            const profSage = pcatSage ? this._h2_resolvePlantTierProfile(pcatSage, targetPlant.tier || 1) : null;
            if (profSage && Array.isArray(profSage.resolvedPowers)) {
              for (let pi = 0; pi < profSage.resolvedPowers.length; pi++) {
                const rp = profSage.resolvedPowers[pi];
                const ctxStr = String((rp && (rp.context || rp.Context)) || "");
                if (ctxStr === "SolarSageSunTriggered") {
                  const amt = Number((rp && rp.data && rp.data.Amount) ?? 0);
                  if (amt > 0) totalSun += amt;
                }
              }
            }
          }
          if (!(window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) && totalSun <= 0) {
            const rawPws = Array.isArray(targetPlant.powers)
              ? targetPlant.powers
              : (targetPlant.powers && Array.isArray(targetPlant.powers.List) ? targetPlant.powers.List : []);
            const catPws = (this.catalog && Array.isArray(this.catalog.powers)) ? this.catalog.powers : [];
            for (let pi = 0; pi < rawPws.length; pi++) {
              const pe = rawPws[pi];
              if (!pe) continue;
              const ctxStr = String(pe.context || pe.Context || "");
              if (ctxStr === "SolarSageSunTriggered" || ctxStr === "SolarSageSunProducedZombie") {
                const rec = pe.record || (pe.Props ? catPws.find((cp) => cp && cp.id === pe.Props) : null);
                const amt = Number((rec && rec.fields && rec.fields.Amount) ?? (rec && rec.objdata && rec.objdata.Amount) ?? (rec && rec.obb && rec.obb.objdata && rec.obb.objdata.Amount) ?? 0);
                if (amt > 0) totalSun += amt;
              }
            }
          }
          if (totalSun > 0) {
            const sxOrb = LAWN_X + (targetPlant.col + 0.5) * CELL_W;
            const syOrb = LAWN_Y + (targetPlant.row + 0.35) * CELL_H;
            this._spawnSunOrb(sxOrb, syOrb, totalSun, null, false);
          }
        }
        if (pFw === "PlantExplodeONut") {
          if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            // PlantExplodeONut::vfunc_77 @ 0xf2ebd0 -> sub_f2ee58 @ 0xf2ee58: lethal bite detonates ExplodeRadius
            targetPlant.m_framework.getWeaponSpawnOffset(this, dmg, false);
          } else {
            this._executeInstantPlant({ ...targetPlant, id: targetPlant.id, dmg: Number(targetPlant.explodeDamage || 1300) });
          }
        } else if (pFw === "PlantTorchwood" && typeof this._triggerTorchwoodDeathLaneFire === "function") {
          this._triggerTorchwoodDeathLaneFire(targetPlant);
        }

        if (opts && opts.fire) this._spawnPlantFireDeathEffect(targetPlant);
        this.deadPlantGraveyard.push({
          col: targetPlant.col,
          row: targetPlant.row,
          id: targetPlant.id,
          tier: targetPlant.tier || 1,
        });
        if (this.aimingArtilleryPlant === targetPlant) this.aimingArtilleryPlant = null;
        const pIdx = this.plants.indexOf(targetPlant);
        if (pIdx !== -1) this.plants.splice(pIdx, 1);

        // plant-loss and protected-plant objectives are settled by stepPlantLosses at the end of the step
      }
    },

    _r4_trySpawnPlantDuplicates(srcPlant) {
      if (!srcPlant || srcPlant._isDuplicatedCopy || typeof this.spawnPlant !== "function") return 0;
      let dupSpec = srcPlant.duplicatorProps || null;
      if (!dupSpec && this.plantMap && typeof this._h2_resolvePlantTierProfile === "function") {
        const pcat = this.plantMap.get(String(srcPlant.id || "").toLowerCase());
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, srcPlant.tier || 1) : null;
        if (prof && prof.duplicatorProps) dupSpec = prof.duplicatorProps;
      }
      if (!dupSpec && Array.isArray(srcPlant.powers)) {
        for (let i = 0; i < srcPlant.powers.length; i++) {
          const pw = srcPlant.powers[i];
          const rec = pw && pw.record;
          if (rec && rec.objclass === "PowerPropsDuplicator") {
            dupSpec = (rec.fields && rec.fields.DuplicationProps) || (rec.objdata && rec.objdata.DuplicationProps) || null;
            if (dupSpec) break;
          }
        }
      }
      if (!dupSpec) return 0;
      const numDups = Math.max(0, Number(dupSpec.NumberOfDuplicates || 0));
      if (numDups <= 0) return 0;
      const ranges = Array.isArray(dupSpec.PlantingRanges) && dupSpec.PlantingRanges.length
        ? dupSpec.PlantingRanges
        : [{ leftColumn: 0, rightColumn: COLS - 2 }];

      const openCells = [];
      for (let r = 0; r < ROWS; r++) {
        for (let c = 0; c < COLS; c++) {
          if (c === srcPlant.col && r === srcPlant.row) continue;
          const inRange = ranges.some((rg) => c >= Number(rg.leftColumn ?? 0) && c <= Number(rg.rightColumn ?? (COLS - 2)));
          if (!inRange) continue;
          const hasPlant = this.plants.some((op) => op && op.col === c && op.row === r && !op.isPad && !op.isVine);
          if (hasPlant) continue;
          const hasBlocker = this.gridItems.some((g) => g && g.col === c && g.row === r && g.destructible && !g.m_parentShield);
          if (hasBlocker) continue;
          openCells.push({ col: c, row: r });
        }
      }
      let spawned = 0;
      for (let k = 0; k < numDups && openCells.length > 0; k++) {
        const pickIdx = Math.floor(Math.random() * openCells.length);
        const cell = openCells.splice(pickIdx, 1)[0];
        const prevLen = this.plants.length;
        this.spawnPlant(srcPlant.id, cell.col, cell.row, srcPlant.tier || 1, false, false, true, false, false);
        if (this.plants.length > prevLen) {
          const np = this.plants[this.plants.length - 1];
          if (np) {
            np.armed = true;
            np.armTimer = 0;
            np._isDuplicatedCopy = true;
          }
          spawned++;
        }
      }
      return spawned;
    },

    _h3_releaseBoomboxBalladIfHolding(z) {
      if (!z) return;
      if (z._pendingWindupAction && String(z._pendingWindupAction.kind || "").startsWith("boombox_")) {
        z._pendingWindupAction = null;
        z.smashTimer = 0;
        z.smashClip = "";
      }
      if (z._holdingBoomboxJamOverride) {
        z._holdingBoomboxJamOverride = false;
        z._pendingWalkAction = null;
        if (typeof this._r4_popBoomboxJamOverride === "function") {
          this._r4_popBoomboxJamOverride();
        }
      }
    },

    // sub_c420d0 (0xc420d0): drop one condition at once (its active flag and timer)
    _removeZombieConditionEnum(z, wantEnum) {
      if (!z) return;
      const tracker = zombieConditions(this, z);
      if (tracker) {
        tracker.remove(wantEnum);
        return;
      }
      const idx = this._h3_ensureZombieEngineIndex();
      const wanted = (k) => resolveZombieCondition(idx, String(k || "").toLowerCase()) === wantEnum;
      // without the C++ core every stun-type condition shares stunTimer (see _applyZombieCondition), so an endless
      // one (bramblebushstunned, 9999 s) has to be cleared there too
      if ([2, 29, 56, 61, 67, 68].includes(wantEnum) && (z.stunTimer || 0) > 9000) {
        z.stunTimer = 0;
        if (z.activeConditions instanceof Map) z.activeConditions.delete("stun");
        else if (this._h3_isPlainRecord(z.activeConditions)) delete z.activeConditions.stun;
      }
      if (this._h3_isPlainRecord(z.speedCondTimers)) {
        for (const k of Object.keys(z.speedCondTimers)) if (wanted(k)) delete z.speedCondTimers[k];
      }
      if (z.activeConditions instanceof Map) {
        for (const k of [...z.activeConditions.keys()]) if (wanted(k)) z.activeConditions.delete(k);
      } else if (this._h3_isPlainRecord(z.activeConditions)) {
        for (const k of Object.keys(z.activeConditions)) if (wanted(k)) delete z.activeConditions[k];
      }
    },

    _applyZombieCondition(z, cond, dur, opts = null) {
      if (!z || dur <= 0) return;
      // libSnowie 0x9cd14..9cdb0: source Plant+0x128 PF byte and
      // framework RTTI libPVZ2 0xe7c570 (PlantRedStinger) rewrite id=38.
      // Duration, additional data, source and resistance checks unchanged.
      const sourcePlant=opts?.attacker;
      if(sourcePlant && this.plants?.includes(sourcePlant) &&
         (sourcePlant.isInPlantFoodState||sourcePlant.pfActive||Number(sourcePlant.pfTimer||0)>0) &&
         (sourcePlant.frameworkChain?.includes("PlantRedStinger")||sourcePlant.plantFramework==="PlantRedStinger"||sourcePlant.m_framework?.className==="PlantRedStinger"))cond=38;
      this._h3_syncZombieConditions(z);
      const idx = this._h3_ensureZombieEngineIndex();
      const tracker = zombieConditions(this, z);
      let cLow = String(cond ?? "").toLowerCase();
      let condEnumVal = resolveZombieCondition(idx, cond);
      if (condEnumVal !== null && (typeof cond === "number" || /^\d+$/.test(cLow))) {
        cLow = (idx.condValueToName.get(condEnumVal) ?? cLow).toLowerCase();
      }

      if (tracker) {
        condEnumVal = resolveZombieCondition(idx, cond);
        if (condEnumVal === null || !(dur > 0)) return;
        cLow = (idx.condValueToName.get(condEnumVal) ?? String(condEnumVal)).toLowerCase();
      } else if (cLow === "chilled" || cLow === "chill") condEnumVal = 0;
      else if (cLow === "frozen" || cLow === "freeze") condEnumVal = 1;
      else if (cLow === "stunned" || cLow === "stun") condEnumVal = 2;
      else if (cLow === "29" || cLow === "empea" || cLow === "empstun") condEnumVal = 29;
      else if (cLow === "stall") condEnumVal = 35;
      else if (cLow === "24") condEnumVal = 24;
      else if (cLow === "50") condEnumVal = 50;
      else if (cLow === "56") condEnumVal = 56;
      else if (cLow === "67") condEnumVal = 67;
      else if (condEnumVal === null && cLow.startsWith("but")) condEnumVal = 3;
      else if (condEnumVal === null && cLow.startsWith("gu")) condEnumVal = 58;

      // C++ core (?engine=cpp): Zombie.cppCheckCondition is sub_c43614 itself (immunities, family resistances,
      // ChillInsteadOfFreeze, exclusions, event 0xc3575c); it replaces the sandbox's own checks below
      const checkedByCore = Boolean(tracker && typeof z.cppCheckCondition === "function");
      let checkedData;
      // sub_c43614: ChillInsteadOfFreeze turns freeze (1) into chill (0) (0xc4397c) and refuses the iceblock (57)
      // (0xc439a0); the ice cube of a zombie placed frozen (31) is not looked at, so Frostbite zombies stay in it
      if (!checkedByCore && condEnumVal === 57 && z.chillInsteadOfFreeze) return;
      // The immunity list is read before that, with the condition the hit asked for (0xc43720).
      const askedName = cLow, askedCond = condEnumVal;
      if (!checkedByCore && condEnumVal === 1 && z.chillInsteadOfFreeze) {
        condEnumVal = 0;
        cLow = idx.condValueToName.get(0) || "chill";
      }

      if (!tracker) {
        // sub_c43614: the two shrink phases are mutually exclusive, and
        // poison is rejected by stoneblocked/petrified conditions.
        if ((condEnumVal === 43 || condEnumVal === 44) &&
            (this._r4_hasZombieConditionEnum(z, 43) || this._r4_hasZombieConditionEnum(z, 44))) return;
        if (condEnumVal >= 45 && condEnumVal <= 47 &&
            (this._r4_hasZombieConditionEnum(z, 60) || this._r4_hasZombieConditionEnum(z, 62))) return;
      }

      // onConditionApplied (0xb6c4fc): allow gummed (58), flag PF carrier (27), clear all other conditions
      if ((z.isHamsterBall || z.isBarrelAir) && !z.ballBroken) {
        if (typeof z.onConditionApplied !== "function" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
          window.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", this);
        }
        if (typeof z.onConditionApplied === "function") {
          if (z.onConditionApplied(this, condEnumVal, dur, cLow, opts) === false) return;
        } else if (condEnumVal !== 58) {
          return;
        }
      }

      if (checkedByCore) {
        // the bosses' immunity to hypnosis, shrinking, butter and gum is the sandbox's rule, kept as it was
        if ((z.isBoss || z.isZombossMech) && [23, 43, 3, 58].includes(condEnumVal)) return;
        const source = damageSource(this, opts);
        const check = z.cppCheckCondition(condEnumVal, dur, opts?.additionalDataValue ?? opts?.poisonDps, source.sourceTags, source.resistancePiercing);
        if (!check || check.skip) return;
        if (check.id !== condEnumVal) {
          condEnumVal = check.id;
          cLow = (idx.condValueToName.get(condEnumVal) ?? String(condEnumVal)).toLowerCase();
        }
        dur = check.duration;
        checkedData = check.data;
      } else {
        const durScale = this._h3_getConditionDurationScale(z, askedName, askedCond);
        if (durScale <= 0) {
          return;
        }
        if(dur!==NATIVE_GUM_FOREVER)dur *= durScale;
        // The legacy timer still owns the effect, but receives the same native
        // family-resistance calculation as sub_c43614. Do not rerun the core
        // immunity/check callbacks (those belong to the tracker branch).
        const source = damageSource(this, opts);
        if (typeof z.cppMatchingFamilyResistances === "function") {
          let factor = 1;
          for (const r of z.cppMatchingFamilyResistances(source.sourceTags)) factor *= Number(r.ConditionResistance ?? 1);
          const resistance = Math.min(1, Math.max(0, factor + source.resistancePiercing));
          if ([23, 24, 47, 48].includes(condEnumVal) && resistance < 1) return;
          if (condEnumVal !== 47 && dur !== 3.4028234663852886e38) dur *= resistance;
          if (!(dur > 0)) return;
        }
      }
      if (tracker && condEnumVal === 23) return this._hypnotizeZombie(z, 1, dur);
      const filter = tracker && conditionFilter(z, this, condEnumVal, dur, cLow, opts);
      // The cannon handler is a notification (name, duration), not a (board, id) veto.
      const specialButter = condEnumVal === 3 && (z.isBug || z.isSeagull || z.isParrot || z.isDove);
      if (!tracker && !z.isCannon && typeof z.vfunc_71_OnConditionApplied === "function"
        && (!specialButter || z.vfunc_71_OnConditionApplied !== installedCoreSlot(z, 71))) {
        if (z.vfunc_71_OnConditionApplied(this, condEnumVal, dur, cLow, opts) === false) {
          return;
        }
      }

      // Keep the legacy effects (rig, gum entity, poison, class reactions), but
      // publish timers from the real condition IDs, never from an aggregate.
      if (tracker && !(condEnumVal === 3 && (z.isBug || z.isSeagull || z.isParrot || z.isDove))) {
        if ((condEnumVal === 43 || condEnumVal === 44) && z.isGumObstacle && z.canBeShrunk?.() === false) return;
        tracker.now = this.time ?? tracker.now;
        const seconds = condEnumVal === 58 ? Infinity : dur;
        const data = checkedByCore ? checkedData : opts?.additionalDataValue ?? opts?.poisonDps;
        const refreshingGum = condEnumVal === 58 && tracker.has(58);
        const applied = tracker.apply(condEnumVal, seconds, data, opts?.eventDelay, filter, checkedByCore);
        if (!applied && !refreshingGum) {
          if (condEnumVal === 47 && tracker.has(47)) tracker.publish();
          return;
        }
        if (condEnumVal === 45 && opts?.contagionFx) tracker.apply(46, seconds, data);
      } else if (filter && !filter()) {
        return;
      }
      if(!tracker)recordNativeVisualCondition(this,z,condEnumVal,dur,opts?.additionalDataValue??opts?.poisonDps);
      const ac = tracker ? null : z.activeConditions;
      const bKey = idx.condValueToName.get(3) || "butter";
      if (z.isProspector) {
        if (typeof z.onConditionApplied === "function") z.onConditionApplied(this, condEnumVal, dur);
        if (condEnumVal === 23 && typeof z.onHypnotized === "function") z.onHypnotized(this);
      }
      if (condEnumVal === 0 || condEnumVal === 1 || condEnumVal === 2 || condEnumVal === 3 || condEnumVal === 31 || condEnumVal === 32 || condEnumVal === 57) {
        z.dinoSpeedTimer = 0;
        z.terrifiedTimer = 0;
        tracker?.remove(42);
      }
      if (condEnumVal === 0) {
        z.chillTimer = Math.max(z.chillTimer || 0, dur);
        this._h3_writeActiveCondValue(ac, "chilled", z.chillTimer);
      } else if (condEnumVal === 34 || condEnumVal === 60) {
        this._h3_writeActiveCondValue(ac, cLow, dur);
        if (!tracker) spawnConditionTarget(this, z, condEnumVal);
      } else if (condEnumVal === 1 || condEnumVal === 31 || condEnumVal === 57) {
        if (condEnumVal === 31 && !tracker) spawnConditionTarget(this, z, 31);
        z.freezeTimer = Math.max(z.freezeTimer || 0, dur);
        if (condEnumVal === 1) this._h3_writeActiveCondValue(ac, "freeze", Math.max(this._h3_readActiveCondValue(ac,"freeze"),dur));
        if (condEnumVal === 31 || condEnumVal === 57) {
          z.iceBlockTimer = Math.max(z.iceBlockTimer || 0, dur);
          z.iceBlockCondId = condEnumVal;
          const kIce = idx.condValueToName.get(condEnumVal);
          if (kIce) this._h3_writeActiveCondValue(ac, kIce, z.iceBlockTimer);
        }
      } else if (condEnumVal === 3) {
        if (z.isSeagull || z.isParrot || z.isDove) {
          z._butteredBirdKill = true;
          z.hp = 0;
          return true;
        }
        if (z.isBug) {
          // ZombieLostCityBug::vfunc_71 (0xb9abe0): Condition 3 (butter) calls sub_c3e730 (0xc3e730) -> die_bug / die_bug2 (not die_bug3!)
          if (typeof z.onConditionApplied === "function") {
            z.onConditionApplied(3, this);
          } else {
            z._bugOnlyKill = true;
            z.hp = 0;
          }
          return true;
        }
        z.butterTimer = Math.max(z.butterTimer || 0, dur);
        this._h3_writeActiveCondValue(ac, bKey, z.butterTimer);
      } else if (condEnumVal === 2 || condEnumVal === 29 || condEnumVal === 56 || condEnumVal === 61 || condEnumVal === 67 || condEnumVal === 68) {
        const prevStunRem = z.stunTimer || 0;
        z.stunTimer = Math.max(prevStunRem, dur);
        this._h3_writeActiveCondValue(ac, "stun", z.stunTimer);
        if (condEnumVal === 67) {
          z._hasStunGasFx = false;
          z.headStunFxTimer = Math.max(z.headStunFxTimer || 0, dur);
          const k67 = idx.condValueToName.get(67);
          if (k67) this._h3_writeActiveCondValue(ac, k67, z.headStunFxTimer);
        } else if (condEnumVal === 56) {
          z._hasStunGasFx = false;
          z.stallFxTimer = Math.max(z.stallFxTimer || 0, dur);
          const k56 = idx.condValueToName.get(56);
          if (k56) this._h3_writeActiveCondValue(ac, k56, z.stallFxTimer);
        } else if (condEnumVal === 2) {
          if (opts && opts.stunGasFx) {
            const prevGasElapsed = (prevStunRem > 0 && z._hasStunGasFx)
              ? Math.max(0, Number(z._stunGasTotalDur || prevStunRem) - prevStunRem)
              : 0;
            z._stunGasTotalDur = prevGasElapsed + z.stunTimer;
            z._hasStunGasFx = true;
          } else if (prevStunRem <= 0) {
            z._hasStunGasFx = false;
          }
        } else if (prevStunRem <= 0) {
          z._hasStunGasFx = false;
        }
      } else if (condEnumVal === 13) {
        // sub_c3ec70: stands still and cannot be aimed at or shot (zombie +0x170 bits 0xc0000)
        z.warpInTimer = dur;
        z.warpInDuration = dur;
        this._h3_writeActiveCondValue(ac, cLow, dur);
      } else if (condEnumVal === 24 || condEnumVal === 50) {
        const kSun = idx.condValueToName.get(condEnumVal) || cLow;
        z.sunFxTimer = Math.max(z.sunFxTimer || 0, dur);
        if (kSun) this._h3_writeActiveCondValue(ac, kSun, z.sunFxTimer);
      } else if (condEnumVal === 32 || cLow === "sapped") {
        z.sapTimer = Math.max(z.sapTimer || 0, dur);
        this._h3_writeActiveCondValue(ac, "sapped", z.sapTimer);
      } else if (condEnumVal === 35 || cLow === "stall" || cLow === "stalled") {
        z.stallTimer = Math.max(z.stallTimer || 0, dur);
        this._h3_writeActiveCondValue(ac, "stalled", z.stallTimer);
      } else if (condEnumVal === 48) {
        const k48 = idx.condValueToName.get(48) || cLow;
        this._h3_writeActiveCondValue(ac, k48, Math.max(this._h3_readActiveCondValue(ac, k48), dur));
      } else if (condEnumVal === 49) {
        const k49 = idx.condValueToName.get(49) || cLow;
        z.hotDateAttractedTimer = Math.max(z.hotDateAttractedTimer || 0, dur);
        if (k49) this._h3_writeActiveCondValue(ac, k49, z.hotDateAttractedTimer);
      } else if (condEnumVal === 43 || condEnumVal === 44 || cLow === "shrinking" || cLow === "shrunken") {
        // ZombieGum::vfunc_82 (0xc09ad8): ZombieGum cannot be shrunk
        if (z.isGumObstacle && typeof z.canBeShrunk === "function" && !z.canBeShrunk()) return;
        // C++ core (?engine=cpp): sub_c4987c already ended the shrink (a command-immune zombie) or removed the Imp
        // (condition 44 on an Imp), so the old shrink look is not started.
        const shrinkEnded = tracker && ((!tracker.has(43) && !tracker.has(44)) || z.m_isBeingDestroyed);
        if (!shrinkEnded) {
          if (!z.shrunk) {
            z.shrinkFxTimer = 0.65;
            z.shrinkStartTime = typeof this.animTime === "number" ? this.animTime : (this.time || 0);
          }
          z.shrunk = true;
          const nextShrinkDur = Number(dur || 0) > 0 ? Number(dur) : 999999;
          z.shrinkTimer = Math.max(z.shrinkTimer || 0, nextShrinkDur >= 9000 ? 999999 : nextShrinkDur);
          if (!tracker) {
            const k = idx.condValueToName.get(condEnumVal);
            if (k) this._h3_writeActiveCondValue(ac, k, z.shrinkTimer);
          }
          if (opts && typeof opts.damageScale === "number" && opts.damageScale > 0) {
            z.damageScale = opts.damageScale;
          }
          const explicitShrinkMult = Number((opts && opts.damageMultiplier) ?? this._activeShrinkMultiplier ?? 0);
          if (Number.isFinite(explicitShrinkMult) && explicitShrinkMult > 0) {
            z.shrunkDamageMult = explicitShrinkMult;
          }
          if (z.impPorterPitchState && !z.impPorterPitchState.tentSpawned) {
            z.impPorterPitchState = null;
            z._abortedPitchOnGoldTile = true;
          }
          if (z.isStiltwalker && !z.stiltsLost) {
            // ZombieStiltWalker::vfunc_71 @ 0xbfd1c0 -> sub_c48c08 (0xc48c08): cond 43 destroys "Stilts" armor and enters state 16
            if (typeof z.onConditionApplied === "function") z.onConditionApplied(43, this);
            else this._dropStiltwalkerStilts(z);
          }
        }
      } else if (condEnumVal === 23) {
        this._hypnotizeZombie(z, 1.0);
      } else if (condEnumVal === 42 || cLow === "terrified") {
        // PROPERTYSHEETS.json ZombieSpeedConditionsMapDefault & sub_88f500 (0x88f638): terrified grants 5.0x forward speed and cleanses slows
        z.terrifiedTimer = Math.max(z.terrifiedTimer || 0, dur);
        z.chillTimer = 0;
        z.sapTimer = 0;
        z.stallTimer = 0;
        if (tracker) for (const id of [0, 32, 35]) tracker.remove(id);
        this._h3_writeActiveCondValue(ac, "terrified", z.terrifiedTimer);
        this._h3_writeActiveCondValue(ac, "chilled", 0);
        this._h3_writeActiveCondValue(ac, "sapped", 0);
        this._h3_writeActiveCondValue(ac, "stalled", 0);
      } else if (condEnumVal === 58 || cLow === "gummed") {
        const nativeGum=opts?.nativeGumPayload;
        const nextGumHp=nativeGum?Number(nativeGum.hp):Math.max(z.gumHp || 0, dur >= 10 ? dur : 3000);
        if(nativeGum)z._nativeGumPending=true;
        if(nativeGum&&!tracker){
          this._h3_writeActiveCondValue(ac,"gummed",NATIVE_GUM_FOREVER);
          z._cppFlags170=(Number(z._cppFlags170)||0)|0x400;
          z.isSuspendedInParachute?.();
        }
        z.gumHp = nextGumHp;
        z.maxGumHp = nativeGum?nextGumHp:Math.max(z.maxGumHp || 0, nextGumHp);
        z.gumTimer = 999;
        if (!z.isGumObstacle && !z.bleedingOut && !z.dyingHeadless && !z.isGarg) {
          z.eating = true;
          if (typeof z.eatAnimTime !== "number") z.eatAnimTime = 0;
        }
        // sub_c42a74 (0xc42a74) -> sub_b7f418 (0xb7f418): spawn & attach real ZombieGum ("gum") entity to gummed m_owner
        if (!nativeGum && !z.isGumObstacle && this.mode === "battle" && this.zombieMap && this.zombieMap.has("gum")) {
          const liveGum = z._gumEntity && Array.isArray(this.zombies) && this.zombies.includes(z._gumEntity) && !z._gumEntity.m_isGumDying
            ? z._gumEntity
            : null;
          if (liveGum && typeof liveGum.cppAttachToOwner === "function") {
            liveGum.cppAttachToOwner(z, nextGumHp, this);
          } else {
            const gumRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
            const gumEnt = this.spawnZombie("gum", gumRow, z.x, false, {
              hp: nextGumHp,
              maxHp: nextGumHp,
              canSurrender: true,
              canTriggerWin: false,
              _gumOwner: z,
            });
            if (gumEnt && typeof gumEnt.cppAttachToOwner === "function") {
              gumEnt.cppAttachToOwner(z, nextGumHp, this);
            }
          }
        }
      } else if (condEnumVal === 53 || condEnumVal === 54 || condEnumVal === 55 || condEnumVal === 71) {
        // CPP pays the active carrier flags at death, independently of wave loot.
        if (!tracker) {
          const amount = { 53: 250, 54: 50, 55: 100, 71: 25 }[condEnumVal];
          z.dropSun = Math.max(z.dropSun || 0, amount);
          if (condEnumVal !== 71) z.sunFxTimer = Math.max(z.sunFxTimer || 0, dur);
        }
      } else if (condEnumVal === 27) {
        z.hasPf = true;
      } else if (condEnumVal === 45 || condEnumVal === 46 || condEnumVal === 47 || cLow === "poisoned") {
        const data = Number(opts?.poisonDps ?? opts?.additionalDataValue ?? 0);
        if (tracker) {
          // Bridge the accepted condition to legacy renderer fields; the
          // tracker publishes the authoritative independent records after
          // class callbacks (and can reject a consumed effect).
          z.poisonTimer=Math.max(Number(z.poisonTimer||0),dur);
          if(condEnumVal===46||opts?.contagionFx)z.contagionPoisonTimer=Math.max(Number(z.contagionPoisonTimer||0),dur);
        } else {
          // c43614 and the native condition record: keep the data and
          // original accepted duration separately, including an explicit 0.
          const add = (id,value) => {
            const key=idx.condValueToName.get(id)||String(id);
            const old=ac instanceof Map?ac.get(key):ac?.[key];
            const rem=this._h3_readActiveCondValue(ac,key);
            const record={timer:Math.max(rem,dur),duration:rem>=dur?Number(old?.duration??rem):Number(dur),
              additionalDataValue:id===47 && rem>0?Number(old?.additionalDataValue??0)+value:value};
            if(ac instanceof Map)ac.set(key,record);else if(ac)ac[key]=record;
            return record;
          };
          add(condEnumVal===46||condEnumVal===47?condEnumVal:45,data);
          if(opts?.contagionFx && condEnumVal!==46)add(46,0);
          const get=id=>{const k=idx.condValueToName.get(id)||String(id);return ac instanceof Map?ac.get(k):ac?.[k];};
          const p45=get(45),p47=get(47),p46=get(46);
          z.poisonDps=Number((p45??p47)?.additionalDataValue??0);
          z.poisonTimer=Math.max(Number(p45?.timer||0),Number(p47?.timer||0),Number(p46?.timer||0));
          z.contagionPoisonTimer=Number(p46?.timer||0);
        }
      } else if (condEnumVal === 30 || cLow === "haunted") {
        // sub_c4987c @ 0xc4987c & sub_c4bc48 @ 0xc4bc48: condition 30 ("haunted", sub_76477c @ 0x76477c)
        // attaches looping POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS ("animation") while active.
        const kHaunt = idx.condValueToName.get(30) || "haunted";
        const prevHaunt = Math.max(Number(z.hauntedTimer || 0), this._h3_readActiveCondValue(ac, kHaunt));
        if (prevHaunt <= 0) {
          z.hauntedStartTime = typeof this.animTime === "number" ? this.animTime : (this.time || 0);
        }
        z.hauntedTimer = Math.max(prevHaunt, dur);
        this._h3_writeActiveCondValue(ac, kHaunt, z.hauntedTimer);
        if (typeof this._getPam === "function") {
          this._getPam("popanim", "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
        }
      } else if (!tracker && (condEnumVal === 52 || condEnumVal === 63)) {
        const key = idx.condValueToName.get(condEnumVal) || String(condEnumVal);
        const record = { timer: Math.max(dur, this._h3_readActiveCondValue(ac, key)),
          additionalDataValue: opts?.additionalDataValue == null ? (condEnumVal === 52 ? Infinity : 0) : Number(opts.additionalDataValue) || 0 };
        if (ac instanceof Map) ac.set(key, record);
        else if (ac) ac[key] = record;
      } else if (condEnumVal !== null && condEnumVal >= 14 && condEnumVal <= 22) {
        // ZombieConditionTracker::vfunc_3 @ 0x677b40, sub_88f500 @ 0x88f500, sub_677fb8 @ 0x677fb8 & sub_679994 @ 0x679994:
        // potionspeed1..3 (14..16), potiontoughness1..3 (17..19), potionsuper1..3 (20..22: 1.5x/2.0x/2.5x speed & eat, 0.85x/0.70x/0.55x incoming damage, +10%/tier scale).
        const kPotion = idx.condValueToName.get(condEnumVal) || cLow;
        const prevPotion = this._h3_readActiveCondValue(ac, kPotion);
        const nextPotion = Math.max(prevPotion, dur);
        this._h3_writeActiveCondValue(ac, kPotion, nextPotion);
        if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
          z.speedCondTimers[kPotion] = Math.max(Number(z.speedCondTimers[kPotion] || 0), nextPotion);
        }
      } else if (cLow && cLow !== "none") {
        const prevRem = this._h3_readActiveCondValue(ac, cLow);
        this._h3_writeActiveCondValue(ac, cLow, Math.max(prevRem, dur));
      }
      if (tracker) {
        // Some class setters consume or defer the effect (Future Imp EMP,
        // firing Ballista). Do not write it back over their decision.
        if (tracker.wasConsumed(condEnumVal)) {
          tracker.remove(condEnumVal);
          return;
        }
        tracker.publish();
      }
      else this._h3_snapshotCondSync(z);
      // ZombieExplorer::vfunc_71 (0xb1d690): an applied chill (0), freeze (1) or gum (58) puts the torch out (immune zombies never
      // get here); fire damage relights it in _damageZombie (ZombieExplorer::vfunc_184 @ 0xb1da9c)
      if (z.isTorch) {
        if (typeof z.onConditionApplied === "function") {
          z.onConditionApplied(condEnumVal, this, cLow);
        } else if (!z.torchOut && (condEnumVal === 0 || condEnumVal === 1 || condEnumVal === 58 || cLow === "gummed")) {
          z.torchOut = true;
        }
      }
      // ZombieCarnieFireBreather::vfunc_71 (0xbfa0b4): chill (0), freeze (1), hypnotized (23), or gummed (58) permanently extinguishes _zombie_flame
      if (z.isFireBreather && typeof z.onConditionApplied === "function") {
        z.onConditionApplied(this, condEnumVal, dur, cLow, opts);
      }
      // ZombieCamel::vfunc_71: chill (0), freeze (1) and sap (32) on a train segment are copied to the segments ahead
      // and behind with the remaining time (sub_c40cc0). A condition is only written when it ends later than the one
      // already there (sub_c3eaa0), so the copy runs along the train and stops.
      if (z.isCamel && typeof z.onConditionApplied === "function") {
        z.onConditionApplied(this, condEnumVal, dur, cLow, opts);
      } else if (z._camelTrain && (condEnumVal === 0 || condEnumVal === 1 || condEnumVal === 32) && typeof this._camelNeighbour === "function") {
        const remOf = (s) => Number((condEnumVal === 0 ? s.chillTimer : (condEnumVal === 1 ? s.freezeTimer : s.sapTimer)) || 0);
        const rem = remOf(z);
        const visited = (opts && opts._camelCondVisited) || new Set();
        visited.add(z);
        if (rem > 0) {
          for (const key of ["_camelAhead", "_camelBehind"]) {
            const n = this._camelNeighbour(z, key);
            if (!n || n._isDyingZombie || visited.has(n) || !(n.hp > 0) || remOf(n) >= rem) continue;
            const condName = condEnumVal === 0 ? "chilled" : (condEnumVal === 1 ? "frozen" : (idx.condValueToName.get(32) || "sapped"));
            this._applyZombieCondition(n, condName, rem, { _camelCondVisited: visited });
          }
        }
      }
      if (!tracker && z.isCannon) z.onConditionApplied?.(cLow, dur);
      // C++ class cores (?engine=cpp): sub_c4987c @ 0xc4987c calls the class vfunc_71 once the condition is stored
      if (tracker && !filter && !z.isTorch && !z.isFireBreather && !z.isCamel && !z.isProspector && !z.isHamsterBall && !z.isBarrelAir) {
        if (z.isBull || z.isPiano) z.onConditionApplied?.(this, condEnumVal, dur);
        else if (z.isStandaloneBarrel) z.onConditionApplied?.(condEnumVal, dur, this, cLow);
        else if (z.isCannon) z.onConditionApplied?.(cLow, dur);
        // false: the class takes the condition off again (sub_c420d0), as the veto does on the default engine.
        // Taking shrinking (43) off leaves shrunken (44) behind (sub_c4bc48), so a refusal takes both.
        else if (!z.isRomanBallista && !z.isStiltwalker
          && z.cppCall?.(ZOMBIE_SLOT.onConditionApplied, condEnumVal) === false) {
          tracker.remove(condEnumVal);
          if (condEnumVal === 43) tracker.remove(44);
        }
        tracker.syncLegacyWrites();
      }
    },

    _triggerHelpdeskLaptopThrowOrNewspaperRage(z, burnedByFire = false) {
      if (!z || z.enraged || z._helpdeskThrowingLaptop) return;
      if (z.isHelpdesk) {
        // ZombieZCorpHelpdesk::vfunc_115 (0xbecd7c): dispatch Laptop armor destruction through C++-exact onArmorDropped
        if (typeof z.onArmorDropped === "function") {
          z.onArmorDropped(burnedByFire ? "fire" : null, "Laptop", this);
        }
        return;
      }
      // ZombieModernNewspaper::vfunc_115 (0xbbe3a4) -> vfunc_204 (0xbbe5b4): stand still playing newspaper_defeat (42f@30) before becoming enraged
      if (typeof z.enterStateDiscardNewspaper === "function") {
        z.enterStateDiscardNewspaper(this, burnedByFire);
        return;
      }
      if (z._newspaperEnraging) return;
      z._newspaperEnraging = true;
      z.newspaperLost = true;
      if (burnedByFire) z._newspaperBurnedByFire = true;
      z.eating = false;
      z._gsActive = false;
      const zpamN = this._getPam("zombie", z.assetId || z.id);
      const rigApiN = window.SolsticeAnimRig;
      const defDur = (rigApiN && zpamN && rigApiN.getClipDuration) ? rigApiN.getClipDuration(zpamN, "newspaper_defeat", 42.0 / 30.0) : (42.0 / 30.0);
      z.smashClip = "newspaper_defeat";
      z.smashClipOffset = 0;
      z.smashTimer = defDur;
      z.smashElapsed = 0;
      z._pendingWindupAction = {
        kind: "newspaper_enrage",
        fireSec: Math.max(0.05, defDur - 0.02),
        fired: false,
      };
    },

    _dropStiltwalkerStilts(z) {
      if (!z || z.stiltsLost) return;
      z.stiltsLost = true;
      z._gsActive = false;
      if (Array.isArray(z.armors)) {
        for (const ar of z.armors) {
          if (!ar.helm && !ar.passdamage) {
            ar.hp = 0;
            ar.broken = true;
            this._h3_syncArmorDamageLayer(ar);
          }
        }
        z.armorHp = z.armors.reduce((acc, ar) => acc + (!ar.invincible && !ar.passdamage && !ar.broken ? Math.max(0, ar.hp) : 0), 0);
      }
      if (z.hp > 0) {
        const zpam = this._getPam("zombie", z.assetId || z.id);
        const rigApi = window.SolsticeAnimRig;
        const fallClip = (rigApi && zpam && rigApi.firstExistingClip(zpam, ["stilt_zombie_fall_stage1", "drop_stilts", "stilt_fall", "fall", "drop"])) || "fall";
        const fallDur = rigApi && zpam ? rigApi.getClipDuration(zpam, fallClip, 0.75) : 0.75;
        z.smashClip = fallClip;
        z.smashTimer = fallDur;
        z.smashElapsed = 0;
      }
    },

    _damageZombie(z, amount, ignoreShield, conds, isFire = false, opts = null) {
      if (!z || z.invincible || z.bleedingOut || z.mowedDown || (z.hp <= 0 && !(opts && opts.allowDead))) return;
      // Zombie::vfunc_21 (0xc4d594): held by a Pterodactyl or a Stegosaurus (flag 0x80000) or thrown off the lawn
      // (state 8), nothing hits it
      if (z._pteroGrabbedBy || z._stegoGrabbedBy || z._flick) return;
      const idx = this._h3_ensureZombieEngineIndex();
      const tracker = zombieConditions(this, z);
      tracker?.syncLegacyWrites();
      // C++ core (?engine=cpp), Zombie::vfunc_35 (0xc43b90): zombie flags 0x1000 / 0x2000 (+0x170) or an ice cube,
      // present or stone block (31, 34, 60) turn every blow away; the block itself takes the hits
      if (((Number(z._cppFlags170) || 0) & 0x3000) !== 0 ||
          [31, 34, 60].some(id => this._r4_hasZombieConditionEnum(z, id))) return;
      const state = z.cppState?.();
      if (Number.isInteger(state) && state >= 0 && state <= 14 && ((1 << state) & 0x41f8)) return;
      const source = damageSource(this, opts);
      const rawFlags = opts?.damageFlags;
      let mask = parseDamageFlags(rawFlags);
      const addFlag = (bit) => { if (Math.floor(mask / bit) % 2 === 0) mask += bit; };
      if (ignoreShield) addFlag(DamageFlags.BYPASS_SHIELD);
      if (isFire) addFlag(DamageFlags.FIRE);
      // vfunc_55 @ 0xc45c8c scales the DamageInfo before armour/body effects.
      // Keep the live board's armour/death/condition handling as the sole owner
      // of the hit; calling the separate cppApplyDamage path would repeat it.
      const info = new DamageInfo({ amount: Math.max(0, Number(amount) || 0), flags: mask,
        ...source, conditions: opts?.condSpecs });
      // Zomboss v35 @0xb5bc5c..70: unless condition19/20 blocked
      // the hit, accumulate incoming (unscaled) PF damage from bit12.
      if(z.isZombossMech && Math.floor(info.flags/DamageFlags.PLANTFOOD_EFFECT)%2===1 &&
        ![19,20].some(id=>this._r4_hasZombieConditionEnum(z,id) || z.m_conditions?.has?.(id))) {
        z.m_plantfoodDamageAccum=Math.fround(Math.fround(Number(z.m_plantfoodDamageAccum||0))+Math.fround(info.amount));
      }
      const scaleSlot = installedCoreSlot(z, ZOMBIE_SLOT.scaleIncomingDamage);
      const scaledInfo = (scaleSlot ? scaleSlot.call(z, info) : z.scaleIncomingDamage?.(info)) || info;
      const flags = damageFlagNames(rawFlags).filter((flag) =>
        flag !== "fatal" || scaledInfo.flags % 2 === 1);
      const flagSet = new Set(flags);
      z._lastDamageFlags = flags; // read by the kill bookkeeping
      const condSpecs = (opts && opts.condSpecs) || null;
      const noFlash = !!(opts && opts.noFlash) || flagSet.has("no_flash");
      const isAshFlag = flagSet.has("ash_death");
      const isZapFlag = flagSet.has("lightning") || Boolean(z.zapDeath);
      const isFatalFlag = flagSet.has("instantly_fatal");
      const isSuperFatal = flagSet.has("fatal");
      const isMowerFlag = flagSet.has("mower");
      const isNoBleedFlag = flagSet.has("no_bleed_on_death");
      const bypassArmor = flagSet.has("bypass_armor") || flagSet.has("pierce_armor");
      const bypassInvincibleArmor = isSuperFatal || isFatalFlag || isMowerFlag;
      // ZombieGum::vfunc_35 (0xb7f46c): route damage to ZombieGum::applyDamage (DamagePhases + 0x20000000000 instant removal)
      if (z.isGumObstacle && typeof z.applyDamage === "function") {
        z.applyDamage(Math.max(0, Number(amount) || 0), this, opts);
        return;
      }

      if (!bypassInvincibleArmor && typeof z._glitterProtectedUntil === "number" && z._glitterProtectedUntil >= (this.time || 0)) {
        return;
      }
      if (flagSet.has("no_death_spawns")) {
        z._suppressDeathSpawns = true;
      }

      // opts.lightningHitsArmor: engine damage that only carries the lightning bit (BlueberryZapCloud flags 0x1040) is
      // absorbed by shields and helmets like any other hit (Armor::vfunc_13 skips armor only for bits 2 / 3)
      const zapBypassesShield = isZapFlag && !(opts && opts.lightningHitsArmor);
      const hitsShieldAndBody = flagSet.has("hits_shield_and_body");
      let bypassShield = !hitsShieldAndBody && (
        Boolean(ignoreShield)
        || flagSet.has("bypass_shield")
        || flagSet.has("lobbed")
        || flagSet.has("catapult")
        || zapBypassesShield
        // Armor::vfunc_13 (0x11519a0) skips armor only for flag bits 2 / 3, ash_death (bit 11) is not one of them:
        // an explosion with flags 0x800 is soaked by a screen door. Other ash damage is left as it was
        || (isAshFlag && !(opts && opts.explosion))
        || isFatalFlag
        || isSuperFatal
        || isMowerFlag
      );

      if (z.isExcavator && typeof z.applyDamage === "function") {
        if (z.applyDamage(flagSet, this)) {
          bypassShield = true;
        }
      }
      const fireHit = Boolean(isFire) || flagSet.has("fire");

      // v35 rounds the family-scaled amount at 0xc43c94, before the
      // condition payload and subsequent per-zombie/fire multipliers.
      const rounded = Math.ceil(Math.fround(Math.fround(Math.max(0, Number(scaledInfo.amount) || 0)) * 100)) / 100;
      if (fireHit && rounded > 0) {
        // c43cb4..c43d38 clears exactly ordinary freeze/chill (1,0),
        // before c431bc applies the hit's condition payload. Iceblock
        // condition 57 is distinct and is not cleared by this routine.
        if (tracker) { tracker.remove(1); tracker.remove(0); }
        else {
          z.chillTimer = 0;
          z.freezeTimer = z.iceBlockCondId === 57 ? (z.iceBlockTimer || 0) : 0;
          const ac = z.activeConditions;
          for (const k of ["chilled", "chill", "frozen", "freeze"]) this._h3_writeActiveCondValue(ac, k, 0);
          this._h3_snapshotCondSync(z);
        }
      }

      let appliedCold = false;
      if (condSpecs && condSpecs.length) {
        for (const cs of condSpecs) {
          if (!cs || cs.cond == null || cs.cond === "") continue;
          const cVal = resolveZombieCondition(idx, cs.cond);
          const mn = cs.min != null ? Number(cs.min) : Number(cs.dur || 3.0);
          const mx = cs.max != null ? Number(cs.max) : mn;
          const rollDur = mx > mn ? (mn + Math.random() * (mx - mn)) : mn;
          if (this._applyZombieCondition(z, cs.cond, rollDur, { ...source, additionalDataValue: cs.additionalDataValue ?? cs.value, nativeGumPayload:cVal===58?opts?.nativeGumPayload:undefined }) === true && cVal === 3) return;
          if (cVal === 0 || cVal === 1) {
            appliedCold = true;
          }
        }
      } else if (conds && conds.length) {
        for (const cRaw of conds) {
          const cStr = String(cRaw ?? "").toLowerCase();
          const cVal = resolveZombieCondition(idx, cRaw) ?? (cStr.startsWith("but") ? 3 : null);
          if (cVal === 3) {
            if (this._applyZombieCondition(z, cRaw, 4.0, source) === true) return;
          } else if (cVal === 2) {
            this._applyZombieCondition(z, cRaw, 0.65, source);
          } else if (cVal === 0) {
            appliedCold = true;
            this._applyZombieCondition(z, cRaw, 3.0, source);
          } else if (cVal === 1) {
            appliedCold = true;
            this._applyZombieCondition(z, cRaw, 3.2, source);
          } else if (cStr && cVal !== 0 && cVal !== 1) {
            this._applyZombieCondition(z, cRaw, 3.0, source);
          }
        }
      }

      if (fireHit && rounded > 0 && z.isHelpdesk && z.isNewspaper && !z.enraged) {
        this._triggerHelpdeskLaptopThrowOrNewspaperRage(z, true);
      }
      let dmg = rounded * Number(z.damageScale ?? 1) * this._r4_getConditionDamageScale(z);
      // 0xb5dee4 (state 22) scales the damage taken; a boss on the base machine (_cppHpHooked) scales it in applyDamage
      if (z._nativeStunDamageScale > 1 && !z._cppHpHooked) dmg *= z._nativeStunDamageScale;
      if (fireHit) dmg *= Number(z.fireDamageMult ?? 1);
      dmg = Math.max(0, dmg);
      // 0xc4449c..0xc444f8 restores the complete hit for body damage
      // when hits_shield_and_body (bit 4) is set.
      const fullHit = dmg;
      const bodyHit = () => hitsShieldAndBody ? Math.max(dmg, fullHit) : dmg;
      // v35 @ c43de8..c43ec4 starts damageflash condition 28 before
      // the armor chain, for a positive hit unless flags suppress it.
      if (fullHit > 0 && !noFlash && !((Number(z._cppFlags170) || 0) & 0x20)) {
        if (tracker) { tracker.now = Number(this.time || 0); tracker.apply(28, .25); tracker.publish(); }
        else {
          const key = idx.condValueToName.get(28) || "damageflash";
          this._h3_writeActiveCondValue(z.activeConditions, key, Math.max(.25,this._h3_readActiveCondValue(z.activeConditions,key)));
        }
        z.hitFlashTimer = Math.max(Number(z.hitFlashTimer || 0), .25);
        z.hitFlashKind = appliedCold ? "chill" : "hit";
      }

      const prevArmor = z.armorHp || 0;
      const prevHp = z.hp || 0;
      const totBefore = prevHp + (z.invincible ? 0 : prevArmor);
      let hitArmor = false;

      if (isSuperFatal) {
        if (Array.isArray(z.armors)) {
          for (const ar of z.armors) {
            if (!ar.invincible && ar.hp > 0) {
              ar.hp = 0;
              ar.broken = true;
              this._h3_syncArmorDamageLayer(ar);
              hitArmor = true;
              this._w5c_execEntityArmorActions(z, ar, "HealthPercentage", 0);
              this._w5c_execEntityArmorActions(z, ar, "Destroy", 0);
              if (ar.droppable) {
                this._spawnZombiePartDrop(z, "armor");
              }
              if (typeof z.vfunc_115_OnArmorDropped === "function") z.vfunc_115_OnArmorDropped(this, ar);
              if (z.isCamel && typeof this._camelOnArmorDropped === "function") this._camelOnArmorDropped(z, ar);
            }
          }
        }
        z.armorHp = 0;
        dmg = Math.max(z.hp, z.maxHp);
      } else if (!bypassArmor && Array.isArray(z.armors) && z.armors.length > 0 && dmg > 0) {
        for (const ar of z.armors) {
          if (dmg <= 0) break;
          if (ar.broken || (!ar.invincible && ar.hp <= 0)) continue;
          if (ar.invincible && bypassInvincibleArmor) continue;
          if (z.isExcavator && ar.invincible && ar.droppable && ar.maxHp <= 1 && (z.shovelLost || bypassShield)) continue;
          // ZombieBeachSurfer::vfunc_114 (0xad11b8), ZombieBeachSurfer::vfunc_186 (0xad1310), ZombieBeachSurfer::vfunc_188 (0xad12ac) & ZombieBeachSurfer::vfunc_115 (0xad1078): held surfboard bypasses normal body shots
          if (z.isSurfer && !ar.helm) {
            if (typeof z.spawnDroppedLimb === "function") z.spawnDroppedLimb(flagSet, this);
            // Native surfer v114 tests raw bit22, not an invented
            // `direct_shield` string on a Set (0xad11b8).
            if (ar.passdamage || (typeof z.onArmorDamaged === "function" ? z.onArmorDamaged(new DamageInfo({ ...scaledInfo, amount:dmg }), this) : true)) continue;
          }
          if (z.isStiltwalker && !ar.helm && z.stiltsLost) continue;

          // NewspaperArmor keeps Armor::vfunc_13 (0x11519a0), which skips an armor only for damage-flag bits 2 / 3, so the
          // hit's flags decide (not the ignoreShield shortcut that lobbed shots pass): lobbed, catapult and fire hits tear the paper
          // ZombieRomanShield (including TopShield) v114 @ 0xbdf010
          // returns bit3 only for exact armor type RomanShieldTop and
          // damage without bit22 (catapult). Armor v13 consumes that
          // per-armor result; do not treat all lobbed/fire hits alike.
          const isRomanShield = z.classChain?.includes("ZombieRomanShield") || z.classChain?.includes("ZombieRomanTopShield");
          const romanResult = isRomanShield && z.onArmorDamaged?.(new DamageInfo({ ...scaledInfo, amount:dmg }), ar.type);
          // The coffin (libSnowie EntityArmor) keeps Armor::vfunc_13 (0x11519a0), which lets only bypass_shield past it:
          // lobbed, fire and ash hits have to break it, and breaking it is what starts the fire
          const isShieldSkipped = ar.objclass === "EntityArmorPropertySheet"
            ? (flagSet.has("bypass_shield") || Boolean(conds?.includes?.("bypass_shield")) || isFatalFlag || isSuperFatal || isMowerFlag)
            : isRomanShield
            ? (scaledInfo.hasFlag(DamageFlags.BYPASS_SHIELD) || Boolean(romanResult?.flags & DamageFlags.BYPASS_ARMOR_INTERNAL))
            : ar.isNewspaperSheet
            ? (flagSet.has("bypass_shield") || zapBypassesShield || isFatalFlag || isSuperFatal || isMowerFlag)
            : ar.shield && !ar.helm && (ar.isTopOverheadShield
              ? (!flagSet.has("lobbed") && !flagSet.has("catapult") && !flagSet.has("bypass_shield") && !zapBypassesShield && !isAshFlag && !isFatalFlag && !isSuperFatal && !isMowerFlag)
              : bypassShield);
          if (isShieldSkipped) continue;

          const oldArmorHp = Math.max(0, Number(ar.hp || 0));
          const prevActiveLayer = ar.activeLayer || (Array.isArray(ar.layers) && ar.layers.length ? ar.layers[ar.layers.length - 1] : null);
          if (!ar.invincible) {
            ar.hp = Math.max(0, oldArmorHp - dmg);
            this._h3_syncArmorDamageLayer(ar);
            if (ar.hp < oldArmorHp) {
              hitArmor = true;
              // NewspaperArmor::vfunc_16 (0x1153438): the first fire damage sets the paper alight (its FireLayer); it still
              // has to lose all its health before the zombie enrages
              if (ar.isNewspaperSheet && fireHit) {
                ar.burnedByFire = true;
                z._newspaperBurnedByFire = true;
              }
              if (!flagSet.has("no_sound") && ar.impactSoundEvent && typeof this._playSfx === "function") {
                // Armor::vfunc_13 (0x11519a0): 0.1 s throttle, and the projectile that hit it stays silent (zombie+0x68 bit 1)
                this._playSfx(ar.impactSoundEvent, (z.x - LAWN_X) / CELL_W, "", 0.1);
                z._armorSoundTime = this.time;
              }
              const arPct = ar.maxHp > 0 ? (ar.hp / ar.maxHp) : 0;
              this._w5c_execEntityArmorActions(z, ar, "HealthPercentage", arPct);
            }
          } else {
            hitArmor = true;
            // ArmorTypes ImpactSoundEvent only: an invincible armor without one is hit silently
            if (!flagSet.has("no_sound") && ar.impactSoundEvent && typeof this._playSfx === "function") {
              this._playSfx(ar.impactSoundEvent, (z.x - LAWN_X) / CELL_W, "", 0.1);
              z._armorSoundTime = this.time;
            }
          }
          if (!ar.passdamage) {
            if (z.isExcavator && ar.invincible && ar.droppable && ar.maxHp <= 1) {
              dmg = 0;
            } else {
              // Zombie::vfunc_35 chains each armor's left-over into the next one (bit 4 is applied after this loop)
              dmg = ar.absorboverflow ? 0 : Math.max(0, dmg - oldArmorHp);
            }
          }
          if (!ar.invincible && ar.hp <= 0 && !ar.broken) {
            ar.broken = true;
            if (!flagSet.has("no_sound") && ar.dropSoundEvent && typeof this._playSfx === "function") {
              this._playSfx(ar.dropSoundEvent, (z.x - LAWN_X) / CELL_W, "", 0.1); // sub_1152350
            }
            this._h3_syncArmorDamageLayer(ar);
            this._w5c_execEntityArmorActions(z, ar, "Destroy", 0);
            if (ar.droppable) {
              const willKillBody = bodyHit() >= z.hp && !flagSet.has("hits_only_shield");
              // Zombie::vfunc_138 (0xc521ec) & sub_1272260 (0x1272260): ash/lightning kills incinerate without dropping limbs or armor
              const nonAshExplosion = !isAshFlag && !isZapFlag && Boolean(opts && (opts.potatoExplosion || opts.explosion));
              if (willKillBody && (isFatalFlag || nonAshExplosion)) {
                z._fatalBrokenArmorLayer = prevActiveLayer || "__broken_droppable__";
              } else if (!(willKillBody && (isAshFlag || isZapFlag))) {
                this._spawnZombiePartDrop(z, "armor", 0, prevActiveLayer ? { layerName: prevActiveLayer } : null);
              }
            }
            if ((ar.isNewspaperSheet || z.isNewspaper) && !ar.helm && !z.enraged) {
              if (!z.isHelpdesk && typeof z.onArmorDropped === "function") z.onArmorDropped(this, ar);
              else this._triggerHelpdeskLaptopThrowOrNewspaperRage(z, false);
            }
            if (z.isStiltwalker && !ar.helm && !z.stiltsLost) {
              // ZombieStiltWalker::vfunc_115 @ 0xbfc8c4 & vfunc_184 @ 0xbfcb90
              if (typeof z.onArmorDropped === "function") z.onArmorDropped(ar, this);
              else this._dropStiltwalkerStilts(z);
              if (typeof z.onFatalDeath === "function") z.onFatalDeath(this);
            }
            if (z.isSarcophagus && !ar.helm && !z.sarcophagusBroken && z.hp > bodyHit() && this.zombies.includes(z)) {
              // ZombiePharaoh::vfunc_187 (0xb1f040), ZombiePharaoh::vfunc_115 (0xb1f108) & ZombiePharaoh::vfunc_204 (0xb1f114): enter state 16 break_power + Play_CamelPanel_Break
              if (!z._pharaohCoreInited) {
                z._pharaohCoreInited = true;
                if (typeof z.setupFromProps === "function") z.setupFromProps(this, z.props || null);
                if (typeof z.initObject === "function") z.initObject(this);
              }
              if (typeof z.spawnDroppedArmorParticle === "function") {
                z.spawnDroppedArmorParticle(this, ar, { runtimePlayedBreakSfx: !flagSet.has("no_sound") && Boolean(ar.dropSoundEvent), noSound: flagSet.has("no_sound") });
              }
              if (typeof z.onArmorDropped === "function") {
                z.onArmorDropped(this, ar);
              }
            }
            if (z.isBalloon && !ar.helm && !z.balloonPopped) {
              // ZombieModernBalloon::vfunc_115 (0xbbbab0), ZombieModernBalloon::vfunc_184 (0xbbbaf0) & vfunc_213 (0xbbc754) -> sub_bbc8b4 (0xbbc8b4): enter ZS_BALLOON_Pop ("die_balloon" / Solstice 24f "die_bug" with Play_Zomb_Modern_Balloon_Pop) before ground walk
              z.balloonPopped = true;
              z.flying = false;
              z._gsActive = false;
              if (z.hp > 0) {
                const bPam = this._getPam("zombie", z.assetId || z.id);
                const bRig = window.SolsticeAnimRig;
                const isExactModernBalloon = Array.isArray(z.classChain) && z.classChain.includes("ZombieModernBalloon") && !z.classChain.includes("ZombieBigHeadBalloon");
                const popClipB = (bPam && bRig && bRig.hasClip && bRig.hasClip(bPam, "die_balloon"))
                  ? "die_balloon"
                  : (isExactModernBalloon && bPam && bRig && bRig.hasClip && bRig.hasClip(bPam, "die_bug"))
                    ? "die_bug"
                    : ((bPam && bRig && bRig.hasClip && bRig.hasClip(bPam, "fly_end")) ? "fly_end" : "");
                if (popClipB) {
                  const fallbackDurB = popClipB === "die_bug" ? (24.0 / 30.0) : (16.0 / 30.0);
                  z.smashClip = popClipB;
                  z.smashClipOffset = 0;
                  z.smashTimer = bRig.getClipDuration(bPam, popClipB, fallbackDurB);
                  z.smashElapsed = 0;
                }
              }
            }
            if (ar.isTopOverheadShield && z.hp > bodyHit()) {
              const rtsPam = this._getPam("zombie", z.assetId || z.id);
              const rtsRig = window.SolsticeAnimRig;
              if (rtsPam && rtsRig && rtsRig.hasClip && rtsRig.hasClip(rtsPam, "shield_off")) {
                z.eating = false;
                z._gsActive = false;
                z.smashClip = "shield_off";
                z.smashClipOffset = 0;
                z.smashTimer = rtsRig.getClipDuration(rtsPam, "shield_off", 39.0 / 30.0);
                z.smashElapsed = 0;
              }
              this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK");
              this.splats.push({
                pam: "POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK",
                clip: "animation",
                x: z.x,
                y: LAWN_Y + ((typeof z.visualRow === "number" ? z.visualRow : z.row) + ZOMBIE_CELL_Y) * CELL_H - 42,
                scale: 1.0,
                elapsed: 0,
                dur: 45.0 / 30.0,
              });
            }
            if (typeof z.vfunc_115_OnArmorDropped === "function") z.vfunc_115_OnArmorDropped(this, ar);
            if (z.isCamel && typeof this._camelOnArmorDropped === "function") this._camelOnArmorDropped(z, ar);
          }
        }
        z.armorHp = z.armors.reduce((acc, ar) => acc + (!ar.invincible && !ar.passdamage && !ar.broken ? Math.max(0, ar.hp) : 0), 0);
        if (prevArmor > 0 && z.armorHp <= 0) {
          if (z.isNewspaper && !z.enraged) {
            this._triggerHelpdeskLaptopThrowOrNewspaperRage(z, false);
          }
          if (z.isBarrelRoller && !z.barrelBroken) {
            z.barrelBroken = true;
            if (!fireHit && !z._suppressDeathSpawns) this._popPirateBarrelImps(z);
          }
          if (z.isSarcophagus && !z.sarcophagusBroken && z.hp > bodyHit() && this.zombies.includes(z)) {
            // ZombiePharaoh::vfunc_187 (0xb1f040), ZombiePharaoh::vfunc_115 (0xb1f108) & ZombiePharaoh::vfunc_204 (0xb1f114)
            if (!z._pharaohCoreInited) {
              z._pharaohCoreInited = true;
              if (typeof z.setupFromProps === "function") z.setupFromProps(this, z.props || null);
              if (typeof z.initObject === "function") z.initObject(this);
            }
            if (typeof z.spawnDroppedArmorParticle === "function") {
              z.spawnDroppedArmorParticle(this, null, { noSound: flagSet.has("no_sound") });
            }
            if (typeof z.onArmorDropped === "function") {
              z.onArmorDropped(this, null);
            }
          }
          if (z.isStiltwalker && !z.stiltsLost) {
            // ZombieStiltWalker::vfunc_184 @ 0xbfcb90
            if (typeof z.onFatalDeath === "function") z.onFatalDeath(this);
            else this._dropStiltwalkerStilts(z);
          }
        }
      } else if (!bypassArmor && z.armorHp > 0 && !bypassShield && dmg > 0) {
        const absorb = Math.min(z.armorHp, dmg);
        z.armorHp -= absorb;
        dmg -= absorb;
        if (absorb > 0) hitArmor = true;
        if (prevArmor > 0 && z.armorHp <= 0) {
          this._spawnZombiePartDrop(z, "armor");
          if (z.isNewspaper && !z.enraged) {
            this._triggerHelpdeskLaptopThrowOrNewspaperRage(z, false);
          }
          if (z.isBarrelRoller && !z.barrelBroken) {
            z.barrelBroken = true;
            if (!fireHit && !z._suppressDeathSpawns) this._popPirateBarrelImps(z);
          }
          if (z.isSarcophagus && !z.sarcophagusBroken && z.hp > bodyHit() && this.zombies.includes(z)) {
            // ZombiePharaoh::vfunc_187 (0xb1f040), ZombiePharaoh::vfunc_115 (0xb1f108) & ZombiePharaoh::vfunc_204 (0xb1f114)
            if (!z._pharaohCoreInited) {
              z._pharaohCoreInited = true;
              if (typeof z.setupFromProps === "function") z.setupFromProps(this, z.props || null);
              if (typeof z.initObject === "function") z.initObject(this);
            }
            if (typeof z.spawnDroppedArmorParticle === "function") {
              z.spawnDroppedArmorParticle(this, null, { noSound: flagSet.has("no_sound") });
            }
            if (typeof z.onArmorDropped === "function") {
              z.onArmorDropped(this, null);
            }
          }
          if (z.isStiltwalker && !z.stiltsLost) {
            // ZombieStiltWalker::vfunc_184 @ 0xbfcb90
            if (typeof z.onFatalDeath === "function") z.onFatalDeath(this);
            else this._dropStiltwalkerStilts(z);
          }
        }
      }

      dmg = bodyHit();
      if (flagSet.has("hits_only_shield")) {
        dmg = 0;
      }

      if (dmg > 0) {
        // Native sub_c450bc @ c451cc takes min(body amount, hitpoints).
        dmg = Math.min(dmg, Math.max(0, Number(z.hp) || 0));
        z.hp = Math.max(0, z.hp - dmg);
        if (z.isStatueObstacle && typeof z.applyDamage === "function") {
          z.applyDamage(this, dmg);
        }
      }
      // Zombie body damage (sub_c450bc @ 0xc450bc): SoundOnTakeDamage (props +0x198) unless the damage has no_sound
      if (dmg > 0 && z.soundOnTakeDamage && !flagSet.has("no_sound") && typeof this._playSfx === "function") {
        this._playSfx(z.soundOnTakeDamage, (z.x - LAWN_X) / CELL_W);
      }
      // ZombieExplorer::vfunc_184 (from sub_c450bc): fire damage on the body relights an extinguished torch
      if (z.isTorch && z.torchOut && dmg > 0 && fireHit && z.hp > 0 && !z.bleedingOut) z.torchOut = false;

      if (z.isBug) {
        // ZombieLostCityBug::vfunc_35 (0xb99d80), vfunc_56 (0xc0bd5c) & vfunc_184 (0xb9a920): evaluate catastrophic rider kill and half-HP bug damage threshold
        if (!z._bugPropsSetup && typeof z.setupFromProps === "function") {
          z.setupFromProps(this);
        }
        const srcPlant = String((opts && (opts.sourcePlantId || opts.plantId)) || "").toLowerCase();
        const isZapHit = Boolean((opts && opts.isZap) || z.zapDeath || flagSet.has("lightning") || flagSet.has("electrocute") || flagSet.has("zap"));
        if (isMowerFlag && typeof z.onButterApplied === "function") {
          z.onButterApplied();
        }
        if (typeof z.applyDamage === "function") {
          z.applyDamage({
            amount: fullHit,
            sourcePlantId: srcPlant,
            isAsh: Boolean(isAshFlag || fireHit),
            isZap: isZapHit,
            isSuperFatal: Boolean(z._suppressDeathSpawns || z._sporeShrinkSpec || isSuperFatal),
          }, this);
        }
        if (dmg > 0 && typeof z.onFatalDeath === "function") {
          const bugDmgFlags = (isAshFlag || fireHit ? 64 : 0) | (isZapHit ? 2048 : 0) | (isMowerFlag ? 2 : 0);
          z.onFatalDeath(bugDmgFlags);
        }
      }

      if (z.isZombossMech && z.hp <= 0 && Array.isArray(z.zombossStages) && z.zombossStageIdx + 1 < z.zombossStages.length) {
        const nextStage = z.zombossStageIdx + 1;
        this._h3_cancelCurrentZombieAction(z);
        this._h3_initZombossStage(z, nextStage);
        if (!Array.isArray(this.bossDebris)) this.bossDebris = [];
        this.bossDebris.push({ z, posted: 0, elapsed: 0 }); // BoardStep posts the stage change debris
        startNativeZombossStageChange(this, z);
        z.hitFlashTimer = 0.25;
        return;
      }

      if (z.isSolsticeBossPhase && z.hp <= 0 && !z._spawnedNextBossPhase && !z._hasDyingPhaseActions && this.zombieMap) {
        const mPhase = /^((?:boss|general)_[a-z0-9]+_phase)(\d+)(?:_thev)?$/i.exec(String(z.id || ""));
        if (mPhase) {
          const nextPhaseId = `${mPhase[1].toLowerCase()}${Number(mPhase[2]) + 1}`;
          if (this.zombieMap.has(nextPhaseId)) {
            z._spawnedNextBossPhase = true;
            const spawnX = clamp(z.x, LAWN_X + 4.5 * CELL_W, LAWN_X + 8.3 * CELL_W);
            const nextBoss = this.spawnZombie(nextPhaseId, clamp(Math.round(z.row || 0), 0, ROWS - 1), spawnX, false);
            if (nextBoss && z.bossDisplayName && String(nextBoss.bossDisplayName || "").toLowerCase() === nextPhaseId) {
              nextBoss.bossDisplayName = z.bossDisplayName;
            }
            this.explosions.push({
              x: spawnX,
              y: LAWN_Y + (clamp(Math.round(z.row || 0), 0, ROWS - 1) + 0.5) * CELL_H,
              t: 0.55,
              scale: 1.25,
            });
          }
        }
      }

      // ZombieCakeTank::vfunc_184 @ 0xb7af94 & sub_c4c7d4 @ 0xc4c7d4: flag pending CustomDamageSteps check (u8_494 = 1) and clamp single-step HP in updateObject (0xb7afc0)
      const CakeTankCtor = (window.PvZ2Apk?.RtClassRegistry?.getClass?.("ZombieCakeTank")?.ctor || window.PvZ2Apk?.RtClassRegistry?.getConstructor?.("ZombieCakeTank"));
      const isCakeTankInst = Boolean(z && (z.zombieClass === "ZombieCakeTank" || (Array.isArray(z.classChain) && z.classChain.includes("ZombieCakeTank")) || (CakeTankCtor && z instanceof CakeTankCtor)));
      if (isCakeTankInst && typeof z.cppNotifyCakeTankDamaged === "function") {
        const cakeSuperFatal = Boolean(bypassInvincibleArmor || (ignoreShield === true && Number(amount) > Number(z.maxHp || 0)));
        z.cppNotifyCakeTankDamaged(this, cakeSuperFatal);
      }

      // Fire CustomDamageSteps <= 0% (e.g. CakeTank tier1 cake shatter & drops) immediately upon reaching 0 HP
      if (!isCakeTankInst && z.hp <= 0 && Array.isArray(z.customDamageSteps) && z.customDamageSteps.length > 0) {
        if (!z._r4TriggeredDamageSteps) z._r4TriggeredDamageSteps = new Set();
        for (let si = 0; si < z.customDamageSteps.length; si++) {
          const step = z.customDamageSteps[si];
          if (!step || z._r4TriggeredDamageSteps.has(si)) continue;
          const maxPct = Number(step.MaxDamagePercent);
          if (Number.isFinite(maxPct) && maxPct >= 0 && step.ActionOnStart) {
            z._r4TriggeredDamageSteps.add(si);
            const stepDef = this._h3_resolveActionDef(step.ActionOnStart);
            if (stepDef) {
              const projF = stepDef.getField("Projectile") || stepDef.getField("ProjectileTypeToSpawn");
              this._r4_executeSingleActionState(z, {
                def: stepDef,
                projDef: projF ? this._h3_resolveProjectileDef(projF) : null,
                cooldown: 0,
              });
            }
          }
        }
      }

      if (z.isGeneralActor && z.hp <= 0 && z._hasDyingPhaseActions && z.actionPhase !== "Dying" && !z._enteredDyingPhase) {
        z._enteredDyingPhase = true;
        this._h3_cancelCurrentZombieAction?.(z);
        z._generalPhaseId = 6; // ZombieActionPhase::Dying, independent of GeneralPhase (boss tier).
        z.actionPhase = "Dying";
        z.hp = 1;
        z.invincible = true;
        z._generalActionWait = 0;
        z._deferredPhaseAdvance = null;
        z._activeWalkAction = null;
        z.smashTimer = 0;
        if (Array.isArray(z._h3Actions)) {
          for (let ai = 0; ai < z._h3Actions.length; ai++) {
            const st = z._h3Actions[ai];
            if (st && st.def && String(st.def.getField("Phase") || "") === "Dying") {
              st.cooldown = 0;
            }
          }
        }
        this._h3_stepZombieActions(z, 0.05, 1.0);
        return;
      }

      if (z.hp <= 0) {
        // C++ class cores (?engine=cpp): Zombie::vfunc_74 @ 0xc485ac picks the death state (4 die, 5 electrocute,
        // 6 ash, 7 mowed, 14 plantify) from the flags of the killing blow, once per zombie. The old runtime still
        // owns the death clip, limb drops and loot; the core only records the state its death handlers will take over.
        // A hit flagged INSTANTLY_FATAL or bit 41 removes the zombie at once (sub_8aeb28), as the old
        // _instantFatalKill path does; the zombie loop keeps the loot and score bookkeeping when it drops it.
        if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && !z._cppDeathSelected && typeof z.cppCall === "function") {
          z._cppDeathSelected = true;
          // the damage info of the killing blow (+0x378): the bleeding-out state hands it to executeDeath when it ends
          z._cppFatalDamage = { ...scaledInfo, flags: scaledInfo.flags };
          // a blow flagged no_sound keeps the death silent: the ported enter handlers (vfunc_135 / vfunc_138) read the
          // marker before they play
          if (flagSet.has("no_sound")) z._cppDeathSfx = "no_sound";
          z.cppCall(ZOMBIE_SLOT.executeDeath, z._cppFatalDamage);
        }
        if (z._holdingBoomboxJamOverride) {
          z._holdingBoomboxJamOverride = false;
          z._pendingWalkAction = null;
          if (typeof this._r4_popBoomboxJamOverride === "function") {
            this._r4_popBoomboxJamOverride();
          }
        }
        // ZombieMech::vfunc_12 (0xb47bcc): destroy attached m_stunDamageEffect (POPANIM_EFFECTS_EMPEACH_DAMAGE at this + 1104) on death/removal
        if (z.m_stunDamageEffect) {
          z.m_stunDamageEffect.done = true;
          const mechFxIdx = Array.isArray(this.splats) ? this.splats.indexOf(z.m_stunDamageEffect) : -1;
          if (mechFxIdx !== -1) this.splats.splice(mechFxIdx, 1);
          z.m_stunDamageEffect = null;
        }
        if (Array.isArray(z.classChain) && z.classChain[0] === "ZombieMech" && typeof z.onRemovedFromBoardForGameObject === "function") {
          z.onRemovedFromBoardForGameObject(this);
        }
        z._empDeactivated = false;
        // ExtraProps CanBeShocked / CanBeAshed (only the pharaoh sets them) are read by libSnowie sub_9b8c0 alone, which
        // nothing calls: Zombie::vfunc_74 (0xc485ac) gives the pharaoh the electrocute and ash deaths like any other
        // ZombiePirateCannon::vfunc_74 (0xbc89b4) and ZombieRomanBallista::vfunc_74 (0xbe7594) enter state 4 whatever the
        // damage flags say: neither class has an ash or an electrocute death
        // ZombieLostCityLostPilot::vfunc_191 (0xbadd64) / vfunc_192 (0xbadd84) refuse both while it hangs from the parachute
        const pilotHangs = z.classChain?.includes("ZombieLostCityLostPilot")
          && Boolean(z._isHanging || (z.parachutePhase && !z._parachuteLanded));
        const onlyDies = Boolean(pilotHangs || z.classChain?.includes("ZombiePirateCannon") || z.classChain?.includes("ZombieRomanBallista"));
        // sub_c450bc (mask 0x30000002842): a lightning (bit 6) or ash (bit 11) blow never starts ZS_BleedingOut, whichever
        // death state the zombie then takes
        z._fatalBlowSkipsBleed = Boolean(isZapFlag || isAshFlag);
        if (onlyDies) {
          z.zapDeath = false;
          z.ashDeath = false;
        } else if (isZapFlag) {
          z.zapDeath = true;
        } else if (isAshFlag && !isFatalFlag && !isNoBleedFlag) {
          z.ashDeath = true;
        }
        if (!z._playedDeathSfx && typeof this._playSfx === "function") {
          z._playedDeathSfx = true;
          const zPanCol = (z.x - LAWN_X) / CELL_W;
          if (!flagSet.has("no_sound")) {
            // Death sound by death type: electrocution (Zombie::vfunc_135) plays SoundOnElectrocute or, when it is empty,
            // "Play_LightningReed_Electrocute_PF"; ash (vfunc_138) plays SoundOnAsh only; a normal death (vfunc_197)
            // plays SoundOnDeath. SoundOnDeactivate is the ZombieMech EMP sound (vfunc_204), not a death sound
            const deathSfx = z.zapDeath
              ? (z.soundOnElectrocute || "Play_LightningReed_Electrocute_PF")
              : (z.ashDeath ? z.soundOnAsh : z.soundOnDeath);
            // C++ core (?engine=cpp): the ported enter handler already played the electrocute / ash sound (_cppDeathSfx)
            if (deathSfx && !z._cppDeathSfx) this._playSfx(deathSfx, zPanCol);
          }
          // ZombieStiltWalker::vfunc_115 (0xbfc8c4): stilts broken by the killing blow still start
          // STILT_ZOMBIE_FALL_STAGE1, and starting a clip runs its first-frame commands (0x15452b0). That frame carries
          // this sound (PAM ZOMBIE_CARNIE_STILT_WALKER). The old runtime never draws the clip of a dead zombie; the
          // C++ core starts it itself.
          if (z.isStiltwalker && z.smashClip === "stilt_zombie_fall_stage1" && !(z.smashElapsed > 0)
            && !(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn)) {
            this._playSfx("Play_Zomb_Carnival_StiltWalker_Die", zPanCol);
          }
          if (z.isPiano && !z.isUnderDancerPiano) {
            this._playSfx("Stop_MainTheme", zPanCol);
            if (typeof z.stopAmbientLoopAudio === "function") z.stopAmbientLoopAudio();
            if (z.zapDeath && typeof z.playElectrocuteEffect === "function") z.playElectrocuteEffect(this);
            else if (z.ashDeath && typeof z.enterStateAsh === "function") z.enterStateAsh(this);
            else if (typeof z.enterStateDieForZombie === "function") z.enterStateDieForZombie(this);
            if (typeof z.onDeathCleanup === "function") z.onDeathCleanup(this);
            if (typeof z.onRemovedFromBoardForGameObject === "function") z.onRemovedFromBoardForGameObject(this);
            else this._playSfx("Play_Zomb_Piano_Music_Destroy", zPanCol);
          }
          // ZombieTigerGrassTiger::vfunc_197 (0xb85dd8): its own die effect (sub_b85ee0), then the base death
          if (typeof z.cppSpawnTigerPopAnimFx === "function" && !z.zapDeath && !z.ashDeath) z.enterStateDieForZombie(this);
          if (z.isDiscoMech) {
            // ZombieMechDisco::vfunc_185 (0xb4f8d8 -> sub_b4f720 @ 0xb4f720) & ZombieMechDiscoSubsystem::sub_b50158 (0xb50158)
            if (typeof z.onDeathCleanup === "function") z.onDeathCleanup();
            const hasOtherLiveDisco = Array.isArray(this.zombies) && this.zombies.some((oz) => oz && oz !== z && oz.isDiscoMech && oz.hp > 0 && !oz.bleedingOut && !oz.dyingHeadless);
            if (!hasOtherLiveDisco) this._playSfx("Play_Zomb_Future_Disco_Music_Stop", zPanCol);
          }
          if (z.isParrot) {
            if (!z.isDove && typeof z.cppHandleFatalDamage === "function") {
              z.cppHandleFatalDamage(this); // ZombiePirateParrot::vfunc_172 (0xbcee74), vfunc_173 (0xbcef20), vfunc_185 (0xbcea40) -> vfunc_222 (0xbceb50) & vfunc_12 (0xbcd5a0)
            } else {
              this._playSfx("Stop_Captain_Parrot", zPanCol);
            }
          }
          if (z.isWeaselHoarder) {
            this._playSfx("Stop_Zomb_IceAge_Weasel_Vox", zPanCol);
          } else if (z.isChickenFarmer) {
            this._playSfx(/turkey/i.test(String(z.critterTypeName || z.id || "")) ? "Stop_Zomb_Turkey_Vox_Cluck" : "Stop_Zomb_WildWest_Chicken_Vox_Cluck", zPanCol);
          }
        }

        // Zombie::vfunc_138 (0xc521ec) & sub_1272260 (0x1272260): Burns: true (ash_death) enters ZS_Ash (POPANIM_EFFECTS_ZOMBIE_ASH); only non-ash blasts (Potato Mine) pop limbs
        const isPotatoBlast = !z.ashDeath && !z.zapDeath && Boolean(opts && (opts.potatoExplosion || opts.explosion));
        if (isFatalFlag || isPotatoBlast) {
          z._instantFatalKill = true;
          z.bleedingOut = false;
          if (isPotatoBlast) {
            z._potatoExplosion = true;
            const noLimbs = Boolean(z.isStandaloneBarrel || z.isBarrelAir || z.isHamsterBall || z.isCannon);
            const hasUnbrokenArmor = Boolean(
              z._fatalBrokenArmorLayer ||
              (Array.isArray(z.armors) && z.armors.some((ar) => !ar.broken && ar.hp > 0))
            );
            if (hasUnbrokenArmor && !z._explosionArmorDropped) {
              this._spawnZombiePartDrop(z, "armor");
            }
            if (!noLimbs) {
              const armFracP = typeof z.armDropFraction === "number" ? z.armDropFraction : 0.5;
              if (armFracP >= 0 && !z._droppedArmFx) {
                z._droppedArmFx = true;
                z.armDropped = true;
                this._spawnZombiePartDrop(z, "arm");
              }
              if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg) {
                z.headDropped = true;
                this._spawnZombiePartDrop(z, "head");
              }
            }
          }
        } else if (isNoBleedFlag) {
          z._noBleedOnDeath = true;
          z.bleedingOut = false;
          z.bleedTimer = 0;
          this._dropZombieLootAndScoreOnce(z, true);
          const noLimbs = Boolean(z.isStandaloneBarrel || z.isBarrelAir || z.isHamsterBall || z.isCannon);
          if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !noLimbs) {
            z.headDropped = true;
            this._spawnZombiePartDrop(z, "head");
          }
          if ((!this.projectiles || this.projectiles.length === 0) && !(opts && opts.deferSplice)) {
            const zIdx = this.zombies.indexOf(z);
            cppLeaveBoard(z);
            if (zIdx !== -1) this.zombies.splice(zIdx, 1);
          }
        }
      }

      const armFrac = typeof z.armDropFraction === "number" ? z.armDropFraction : 0.5;
      if (armFrac >= 0 && !z._droppedArmFx && prevHp >= z.maxHp * armFrac && z.hp < z.maxHp * armFrac && !z.isStandaloneBarrel && !z.isCannon) {
        const suppressFatalArm = z.hp <= 0 && (isFatalFlag || isZapFlag || isAshFlag);
        if (!suppressFatalArm) {
          z._droppedArmFx = true;
          z.armDropped = true;
          this._spawnZombiePartDrop(z, "arm");
        }
      }

      const totMax = z.maxHp + (z.invincible ? 0 : (z.maxArmorHp || 0));
      const totNow = Math.max(0, z.hp) + (z.invincible ? 0 : Math.max(0, z.armorHp));
      const critterThresh = typeof z.chickeningHpPct === "number" ? z.chickeningHpPct : 0.75;
      // ZombieChickenFarmer::vfunc_184 (0xae9b58): release 0 critters if stunned, frozen, buttered, shrunk, hypnotized, or suppressed by no_death_spawns
      const critterBlockedByCc = Boolean(
        (z.freezeTimer || 0) > 0 ||
        (z.stunTimer || 0) > 0 ||
        (z.butterTimer || 0) > 0 ||
        this._r4_hasZombieConditionEnum(z, 31) ||
        this._r4_hasZombieConditionEnum(z, 57)
      );
      if ((z.isChickenFarmer || z.isWeaselHoarder) && !z.releasedCritters && !z.hypnotized && !z.shrunk && !z._suppressDeathSpawns && !critterBlockedByCc && ((totNow > 0 && totNow <= totMax * critterThresh) || (z.hp <= 0 && !isAshFlag && !isZapFlag && !isMowerFlag))) {
        this._releaseZombieCritters(z);
      }

      const dealt = Math.max(0, totBefore - totNow);
      // ZombiePirateBarrel::vfunc_184 (0xbc2d24) & ZombiePirateBarrel::vfunc_71 (0xbc2250): Play_BarrelHit, 3-band barrel_front damage stage, and chill/freeze forwarding to m_myPusher
      if (z.isStandaloneBarrel && dealt > 0 && typeof z.onFatalDeath === "function") {
        z.onFatalDeath(opts, this);
        if (appliedCold && typeof z.onConditionApplied === "function") {
          z.onConditionApplied(0, z.chillTimer || 10.0, this, "chill");
        }
      }
      if (!z._nativeSunBeanTracked && (z.sunBeanMult || 0) > 0 && (z.sunBeanRem || 0) > 0 && dealt > 0) {
        z._sunBeanAcc = (z._sunBeanAcc || 0) + dealt * z.sunBeanMult;
        const sunDenoms = idx.sunDenominations;
        const smallSun = sunDenoms.length ? sunDenoms[sunDenoms.length - 1] : 5;
        const midSun = idx.defaultSunValue || 50;
        const minOrb = Math.max(5, Math.min(25, smallSun || 5));
        while (z._sunBeanAcc >= minOrb && z.sunBeanRem >= minOrb) {
          const dropVal = z._sunBeanAcc >= midSun && z.sunBeanRem >= midSun ? midSun : minOrb;
          z._sunBeanAcc -= dropVal;
          z.sunBeanRem -= dropVal;
          const sy = LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + 0.42) * CELL_H;
          this._spawnSunOrb(z.x, sy, dropVal, null, false);
        }
      }
      // Zombie::vfunc_35 tail @ sub_c45aac: listeners hear the accepted hit,
      // not a second invocation of the damage implementation.
      if (this.eventBus && typeof this.eventBus.dispatch === "function") {
        this.eventBus.dispatch(0xc35748, z, new DamageInfo({ ...scaledInfo, amount: fullHit }));
      }
    },

    // Zombie sub_c3e460 (0xc3e460): a zombie that is not flying is gone with a splash as soon as it stands in deep water
    _checkZombieWaterDropDrown(z) {
      if (!z || z.flying || z.isUnderDancerPiano) return false;
      const row = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      return splashIntoDeepWater(this, this._screenToBoardX(z.x), row * 76.0 + 222.0);
    },

    _hypnotizeZombie(z, healPct = 1.0, duration = Infinity) {
      if (!z || z.isUnderDancerPiano || z.isBoss || z.isZombossMech) return;
      const tracker = zombieConditions(this, z);
      if (z.hypnotized) {
        if (tracker) {
          tracker.now = this.time ?? tracker.now;
          if (tracker.apply(23, duration)) tracker.publish();
        }
        return;
      }
      // Zombie::vfunc_199 @ 0xbfe6bc (isCommandImmune)
      if (typeof z.isCommandImmune === "function" && z.isCommandImmune(this)) return;
      const filter = tracker && conditionFilter(z, this, 23, duration, "hypnotized", null);
      if (filter && !filter()) return;
      if (!tracker && typeof z.vfunc_71_OnConditionApplied === "function" && z.vfunc_71_OnConditionApplied(this, 23, 999999, "hypnotized", null) === false) {
        return;
      }
      z.hypnotized = true;
      if (tracker) {
        tracker.couldTriggerWin = z.canTriggerWin;
        tracker.now = this.time ?? tracker.now;
        tracker.apply(23, duration);
        tracker.publish();
        if (!filter && !z.isBull && !z.isBarrelRoller) z.cppCall?.(ZOMBIE_SLOT.onConditionApplied, 23);
      }
      if (z.isFireBreather) z.torchOut = true;
      // ZombiePirateBarrelPusher::vfunc_71 (0xbc5904) -> sub_bc5100 (0xbc5100): hypnotized pusher releases its barrel into idle BurstDelay countdown
      if (z.isBarrelRoller && z._pushedBarrel) {
        if (typeof z.onConditionApplied === "function" && z.zombieClass === "ZombiePirateBarrelPusher") {
          z.onConditionApplied(23, this, "hypnotized");
        } else {
          const pbH = z._pushedBarrel;
          pbH._barrelPusher = null;
          pbH._barrelPushed = false;
          pbH._barrelGrindingPlant = false;
          const pbPropsH = (pbH.obb && pbH.obb.props && pbH.obb.props.objdata) || {};
          pbH._barrelBurstRem = Number(pbPropsH.BurstDelay ?? 10.0);
          z._pushedBarrel = null;
          z.barrelBroken = true;
          z._barrelPusherWaiting = false;
        }
      }
      // ZombieCamel::vfunc_25: a segment on the plant side leaves its train (sub_b16fd0 splits it)
      if (z.isCamel && typeof z.onTeamFlagsChanged === "function") z.onTeamFlagsChanged(this);
      else if (z._camelTrain && typeof this._camelLeaveTrain === "function") this._camelLeaveTrain(z);
      z.hypnoStartTime = typeof this.animTime === "number" ? this.animTime : (this.time || 0);
      z.walkingRight = true;
      z.eating = false;
      z._gsActive = false;
      z.trogPushState = null;
      z.cowboyDanceState = null;
      const pctH = (typeof healPct === "number" && Number.isFinite(healPct)) ? Math.max(0, healPct) : 1.0;
      if (pctH > 0) {
        const baseMaxH = Math.max(1, Number(z.maxHp || z.hp || 190));
        const capHp = Math.round(baseMaxH * Math.max(1.0, pctH));
        z.hp = Math.min(capHp, Math.round(Math.max(1, z.hp) + baseMaxH * pctH));
        z.maxHp = Math.max(baseMaxH, z.hp);
      }
      if ((z.isChickenFarmer || z.isWeaselHoarder) && !z.releasedCritters && !z.shrunk && (z.freezeTimer || 0) <= 0 && (z.butterTimer || 0) <= 0) {
        const preLen = Array.isArray(this.zombies) ? this.zombies.length : 0;
        this._releaseZombieCritters(z);
        if (Array.isArray(this.zombies)) {
          for (let ci = preLen; ci < this.zombies.length; ci++) {
            const cz = this.zombies[ci];
            if (cz) {
              cz.hypnotized = true;
              cz.walkingRight = true;
              cz.canTriggerWin = false;
            }
          }
        }
      }
      // a Bot Swarm imp still landing keeps its "impact" / "Idle_Ball" / "transition" chain (see stepZombies)
      const botLanding = Boolean(z._pendingWindupAction && /^bug_bot_/.test(String(z._pendingWindupAction.kind || "")));
      if (!botLanding) {
        z.smashTimer = 0;
        z._pendingWindupAction = null;
      }
      z.vaultTimer = 0;
      z.fishermanHookState = null;
      if (z.impPorterPitchState && !z.impPorterPitchState.tentSpawned) {
        z.impPorterPitchState = null;
        z._abortedPitchOnGoldTile = true;
      }
      if (Array.isArray(this.plants)) {
        for (let pi = 0; pi < this.plants.length; pi++) {
          const sp = this.plants[pi];
          if (sp && (sp.sheepedBy === z || sp.parrotBy === z || sp._parrotGrabbingBy === z)) {
            if (sp.sheepedBy === z) {
              if (typeof this._revertWizardSheepPlant === "function") this._revertWizardSheepPlant(sp);
              else sp.sheepedBy = null;
            }
            if (sp.parrotBy === z) {
              sp.parrotBy = null;
              sp._parrotLiftOffsetY = 0;
            }
            if (sp._parrotGrabbingBy === z) sp._parrotGrabbingBy = null;
          }
        }
      }
      const zCatHyp = this.zombieMap && z.id ? this.zombieMap.get(String(z.recordKey || z.id).toLowerCase()) : null;
      const zOdHyp = (zCatHyp && zCatHyp.obb && zCatHyp.obb.props && zCatHyp.obb.props.objdata) || {};
      const hypOffInit = zOdHyp.HypnoshroomEffectOffset || null;
      const hBodyMul = z.isGarg ? 1.45 : z.isImp ? 0.65 : 1.0;
      const hOffX = (hypOffInit && typeof hypOffInit.x === "number" && Math.abs(hypOffInit.x) < 2000) ? (-hypOffInit.x) : 0.0;
      const hOffZ = (hypOffInit && typeof hypOffInit.y === "number" && Math.abs(hypOffInit.y) < 2000) ? hypOffInit.y : (63.0 * hBodyMul);
      const visRowH = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
      this._getPam("popanim", "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT");
      this.splats.push({
        pam: "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT",
        clip: "animation",
        pamAnchor: [229.4, 200.0],
        pamAnchorInPamUnits: true,
        x: z.x + hOffX * (CELL_W / 64.0),
        y: LAWN_Y + (clamp(visRowH, 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H - hOffZ * (CELL_H / 76.0),
        scale: 1.0,
        elapsed: 0,
        dur: 66.0 / 30.0,
      });
      // ZombieBull::vfunc_71 (0xae53a0, shared by ZombieBullVeteran): condition 23 starts ZS_BULL_Rearing
      if (z.isBull && typeof z.onConditionApplied === "function") z.onConditionApplied(this, 23);
    },

    _isMetalArmorZombie(z) {
      if (!z || z.hypnotized) return false;
      // PlantMagnetShroom::vfunc_121 (0xe174ec) -> sub_e19f3c (0xe19f3c): exact 13-byte TypeName === "eighties_punk" (excludes eighties_punk_8bit)
      const isExactEightiesPunk = String(z.typeName || z.id || "").toLowerCase() === "eighties_punk";
      if (isExactEightiesPunk) return z.hp > 0;
      if (z.isExcavator && !z.shovelLost) return true;
      // ARMORTYPES.json IZFootballHelmetDefault ArmorFlags: ["damageable", "droppable", "helm"] (no "metallic" flag)
      if (z.isAllStar && !(Array.isArray(z.classChain) && z.classChain.includes("ZombieModernAllStar") && !z.classChain.includes("ZombieBigHeadAllStar")) && (z.armorHp || 0) > 0) return true;
      if (z.invincible) return false;
      if (Array.isArray(z.armors) && z.armors.length > 0) {
        return z.armors.some((ar) => !ar.broken && ar.hp > 0 && ar.metallic);
      }
      return false;
    },

    _stripZombieMetalArmor(z, magnetPlant = null) {
      if (!z) return;
      if (String(z.typeName || z.id || "").toLowerCase() === "eighties_punk") {
        this._spawnZombiePartDrop(z, "head", 0, { customLaunch: true, magnetPlant });
        z.keepHeadOnDie = true;
        z.hp = 0;
        return;
      }
      if (z.isExcavator && !z.shovelLost) {
        if (typeof z.spawnDroppedArmorParticle === "function") {
          z.m_board = this;
          z.spawnDroppedArmorParticle(13, this, { customLaunch: true, magnetPlant });
        } else {
          z.shovelLost = true;
          this._spawnZombiePartDrop(z, "armor", 0, { customLaunch: true, magnetPlant });
        }
        return;
      }
      // PlantMagnetShroom::vfunc_121 (0xe174ec): strip ONLY metallic armor layer (e.g. PonchoPlateDefault, NOT non-metallic Poncho cloth!)
      let metalLayerName = null;
      if (Array.isArray(z.armors)) {
        for (const ar of z.armors) {
          if (!ar || ar.invincible || ar.broken || ar.hp <= 0) continue;
          // ARMORTYPES.json IZFootballHelmetDefault ArmorFlags: only strip armors carrying "metallic"
          if (ar.metallic || (z.isAllStar && !(Array.isArray(z.classChain) && z.classChain.includes("ZombieModernAllStar") && !z.classChain.includes("ZombieBigHeadAllStar")))) {
            if (!metalLayerName && Array.isArray(ar.layers) && ar.layers.length) {
              metalLayerName = ar.activeLayer || ar.layers[0];
            }
            ar.hp = 0;
            ar.broken = true;
            this._h3_syncArmorDamageLayer(ar);
          }
        }
        z.armorHp = z.armors.reduce((acc, ar) => acc + (!ar.invincible && !ar.passdamage && !ar.broken ? Math.max(0, ar.hp) : 0), 0);
      } else {
        z.armorHp = 0;
      }
      // Spawn ONLY the metallic layer flying to Magnet-shroom (never duplicate Poncho cloth behind Poncho's back)
      if (metalLayerName || !Array.isArray(z.armors) || z.armors.length === 0) {
        const beforeLen = Array.isArray(this.partDrops) ? this.partDrops.length : 0;
        this._spawnZombiePartDrop(z, "armor", 0, { customLaunch: true, layerName: metalLayerName || undefined });
        if (magnetPlant && Array.isArray(this.partDrops) && this.partDrops.length > beforeLen) {
          const pd = this.partDrops[this.partDrops.length - 1];
          const mRow = typeof magnetPlant.row === "number" ? magnetPlant.row : 0;
          const mx = magnetPlant.worldX ?? (LAWN_X + (magnetPlant.col + 0.5) * CELL_W);
          const my = LAWN_Y + (mRow + PLANT_CELL_Y) * CELL_H - 42;
          pd._magnetPull = {
            plant: magnetPlant,
            startX: pd.x,
            startY: pd.y,
            targetX: mx,
            targetY: my,
            elapsed: 0,
            flyDur: 0.35,
            holdDur: Math.max(4.0, Number(magnetPlant.restCooldown || 15.0)),
          };
          pd.vx = 0;
          pd.vy = 0;
          pd.vr = 0;
          pd.rot = 0;
        }
      }
    },

    _popPirateBarrelImps(z) {
      return popPirateBarrelImps(this, z);
    },

    _releaseZombieCritters(z) {
      if (!z || z.releasedCritters) return;
      z.releasedCritters = true;
      z._gsActive = false;
      const idx = this._h3_ensureZombieEngineIndex();
      let critterId = z.critterTypeName || "";
      if (!critterId) {
        const targetCls = z.isWeaselHoarder ? "ZombieWeasel" : "ZombieChicken";
        const cands = idx.zombiesByClass.get(targetCls) || [];
        if (cands[0]) critterId = cands[0].id;
      }
      if (!critterId || !this.zombieMap.has(critterId.toLowerCase())) return;

      if (typeof this._playSfx === "function") {
        const zPanC = (z.x - LAWN_X) / CELL_W;
        if (z.isWeaselHoarder) {
          this._playSfx("Stop_Zomb_IceAge_Weasel_Vox", zPanC);
        } else {
          this._playSfx(/turkey/i.test(String(critterId || z.id || "")) ? "Stop_Zomb_Turkey_Vox_Cluck" : "Stop_Zomb_WildWest_Chicken_Vox_Cluck", zPanC);
        }
        const releaseSfx = z.chickeningSound || (z.isWeaselHoarder ? "Play_WeaselAction" : (/turkey/i.test(critterId) ? "Play_TurkeyAction" : "Play_ChickenAction"));
        this._playSfx(releaseSfx, zPanC);
      }
      const props=this._h4_getZombieMeta(z)?.props??z.obb?.props?.objdata??{};
      const startCritterStream=()=>startNativeCritterStream(this,z,critterId,props);
      if (z.isWeaselHoarder && typeof z.releaseCritterSwarmAcrossLanes === "function") {
        // ZombieWeaselHoarder::vfunc_204 (0xaead10), ZombieWeaselHoarder::vfunc_170 (0xaeb060), ZombieChickenFarmer::vfunc_25 (0xae9d3c), ZombieChickenFarmer::vfunc_184 (0xae9b58)
        if (!z._farmerPropsInitialized && typeof z.setupFromProps === "function") z.setupFromProps(this);
        if (z.hypnotized && typeof z.onTeamFlagsChanged === "function") {
          z.onTeamFlagsChanged(0, 1, this);
        } else if (typeof z.onFatalDeath === "function" && z.hp > 0) {
          z.onFatalDeath(this, 0);
        } else {
          z.releaseCritterSwarmAcrossLanes(this);
        }
      } else {
        startCritterStream();
      }
    },

    // The editor's "Clear zombies": what is in play leaves the board without dying. The level's hidden workings stay
    // (user 2026-12-29): clock actors, invisible helpers, everything outside the five lanes (row 6, the dancers under
    // the piano), what the level placed off the lawn that has not walked on, and queued spawns of invisible helpers.
    // The level's reward is thrown from where the last zombie to leave stood (sub_5eee78), so here from the one
    // nearest the house.
    clearAllZombies() {
      const offLawnX = (x) => x < LAWN_X || x >= LAWN_X + COLS * CELL_W;
      const invisibleType = (id, spec) => isInvisibleActor(this._h3_resolveZombieSpec(id, spec)?.obb);
      let last = null;
      const keep = [];
      for (const z of this.zombies || []) {
        if (!z) continue;
        if (isClockActor(this, z) || isInvisibleActor(z.obb) || z.row < 0 || z.row >= ROWS || z.isUnderDancerPiano ||
            (z._placedOffLawn && offLawnX(z.x))) {
          keep.push(z); // preserve the actor, elapsed partial second, and pending expiry actions
          continue;
        }
        if (!z.canSurrender && (!last || z.x < last.x)) last = z;
      }
      if (last) rememberLastZombie(this, last);
      this.zombies = keep;
      this.pendingWaveSpawns = (this.pendingWaveSpawns || []).filter(p => p.ze && invisibleType(p.ze.id, p.ze.spec));
      // Plant Food, traps, sticky bombs, cleanup and other callbacks live in the same array.
      // Clear the explicit wave spawns only; do not cancel a plant's pending attack or state transition.
      this.pendingAmbushActions = (this.pendingAmbushActions || []).filter(a => !isDeferredWaveAction(a) ||
        Boolean(a.zombieIds?.length && a.zombieIds.every(id => invisibleType(id))));
    },

    _dropZombieLootAndScoreOnce(z, staysToDie = false) {
      if (!z || z.lootDropped) return;
      z.lootDropped = true;
      rememberLastZombie(this, z);
      // C++ class cores (?engine=cpp): Zombie::vfunc_12 (removal) of the class, e.g. ZombieDarkWizard turns its sheep back
      // A zombie that still bleeds out and plays its death clip leaves the board later (stepZombies)
      if (!staysToDie) cppLeaveBoard(z);
      const idx = this._h3_ensureZombieEngineIndex();
      const ch = (this.state && this.state.challenges) || {};
      const zRowSafe = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const zColSafe = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);

      if (z.hasPf) {
        this._spawnPfDrop(clamp(z.x, LAWN_X + 26, LAWN_X + COLS * CELL_W - 22), LAWN_Y + (zRowSafe + 0.48) * CELL_H);
      }

      if (z.collectableType) {
        dropLoot(this, z.collectableType, zombieGroundPoint(this, z));
      } else if (z.isCarnieMonkey && typeof z.onDeathCleanup === "function") {
        // ZombieCarnieMonkey::vfunc_185 (0xbf4c20 -> sub_14a4318 & sub_894668)
        z.onDeathCleanup(this);
      }

      if (z.isStatueObstacle && z.statueBreakEffect) {
        this._getPam("popanim", z.statueBreakEffect);
        this.splats.push({
          pam: z.statueBreakEffect,
          clip: "animation",
          x: z.x,
          y: LAWN_Y + (zRowSafe + 0.48) * CELL_H,
          scale: 0.95,
          elapsed: 0,
          dur: 0.85,
        });
      }

      if (z.isZombossMech) {
        for (let oi = this.zombies.length - 1; oi >= 0; oi--) {
          const oz = this.zombies[oi];
          if (oz && oz !== z && !oz.hypnotized && oz.hp > 0) {
            oz.hp = 0;
          }
        }
      }

      let sunToDrop = (z.stolenSun || 0) + (z.dropSun || 0) + (zombieConditions(this, z)?.carriedSun() ?? 0);
      // sun a zombie stole and gives back counts as produced; other zombie drops do not
      this.sunProducedTotal = (this.sunProducedTotal || 0) + (z.stolenSun || 0);
      if (sunToDrop > 0) {
        let orbIdx = 0;
        const dropBaseY = LAWN_Y + (zRowSafe + 0.45) * CELL_H;
        const denoms = idx.sunDenominations.length ? idx.sunDenominations : [75, 50, 25];
        while (sunToDrop > 0) {
          let sv = sunToDrop;
          for (const dVal of denoms) {
            if (dVal >= 75 && sunToDrop >= dVal && sunToDrop % 50 !== 0) {
              sv = dVal;
              break;
            }
            if (dVal < 75 && dVal >= 25 && sunToDrop >= dVal) {
              sv = dVal;
              break;
            }
          }
          sunToDrop -= sv;
          const spreadX = ((orbIdx % 5) - 2) * 20 + (Math.random() - 0.5) * 14;
          this._spawnSunOrb(clamp(z.x + spreadX, LAWN_X + 24, LAWN_X + COLS * CELL_W - 18), dropBaseY - 12, sv, dropBaseY + 14 + (orbIdx % 2) * 10, false, { produced: false });
          orbIdx++;
        }
      }

      if (z.isBug && z.bugSpawnZombieName && z._bugOnlyKill && !z.hypnotized && !z.mowedDown) {
        let dropId = z.bugSpawnZombieName;
        if (z.bugBasicHelm && z.bugBasicHelm !== "none") {
          const hwCands = (this.catalog && this.catalog.zombies
            ? this.catalog.zombies.filter((cz) => cz.homeWorld === z.homeWorld && Array.isArray(cz.armors) && cz.armors.some((a) => String(a.type || "").toLowerCase() === z.bugBasicHelm.toLowerCase()))
            : []);
          if (hwCands[0]) dropId = hwCands[0].id;
        }
        if (this.zombieMap.has(dropId.toLowerCase())) {
          z._bugPendingRiderId = dropId;
        }
      }

      // ZombieCarnieImpTwins::vfunc_185 (0xbf2904) -> sub_bf29f0 (0xbf29f0), vfunc_172 (0xbf2d40), vfunc_180 (0xbf2c28), vfunc_192 (0xc124e4)
      if (z.isImpTwins) {
        if (typeof z.isGroundedForShadow === "function") z._impTwinsGroundedShadow = z.isGroundedForShadow();
        if (z.zapDeath && typeof z.playElectrocuteEffect === "function") {
          z.playElectrocuteEffect(this);
        } else if (typeof z.onDeathCleanup === "function") {
          z.onDeathCleanup(this);
        }
        if (typeof z.cleanupGeneralAttachedEffects === "function") z.cleanupGeneralAttachedEffects(this);
      }

      // ZombieCarnieFireBreather::vfunc_132 (0xbfaf54) -> sub_bfaf8c (0xbfaf8c): lit torch triggers DeathExplosionDamage (300) within sqrt(DeathExplosionRadius)*64 BU to same-team zombies on entering Die
      if (z.isFireBreather && !z.ashDeath && !z.zapDeath && !z.mowedDown && typeof z.enterStateDie === "function") {
        z.enterStateDie(this);
      }

      // ZombieRomanHealer::vfunc_171 (0xbd8750) & sub_bd9964 -> sub_bd8fa0: arm staff drop for "die" use_action in dyingZombies (or drop immediately if vaporized without die clip)
      if (z.isRomanHealer && z.gridItemToDrop && !z.hypnotized && !z.ashDeath && !z.zapDeath && !z.mowedDown) {
        if (typeof z.onElementalDamage === "function") z.onElementalDamage();
        else z.m_dyingStaffDropArmed = true;
        const eatTgt = (z._eatTarget && z._eatTarget.hp > 0) ? z._eatTarget : (z.eatTargetPlant && z.eatTargetPlant.hp > 0 ? z.eatTargetPlant : null);
        const dropCol = (eatTgt && Number.isInteger(eatTgt.col)) ? clamp(eatTgt.col, 0, COLS - 1) : zColSafe;
        const dropRow = (eatTgt && Number.isInteger(eatTgt.row)) ? clamp(eatTgt.row, 0, ROWS - 1) : zRowSafe;
        const parsedDrop = this._h3_parseRtid(z.gridItemToDrop);
        const dropGid = parsedDrop ? parsedDrop.alias : z.gridItemToDrop;
        if (dropGid) {
          if (z._vaporizeImmediate) {
            if (typeof this._h4_dropRomanHealerStaffAt === "function") this._h4_dropRomanHealerStaffAt(z, dropGid, dropCol, dropRow);
          } else {
            z._pendingHealerStaffGid = dropGid;
            z._pendingHealerStaffCol = dropCol;
            z._pendingHealerStaffRow = dropRow;
          }
        }
      }

      if (Array.isArray(z._stickyBombs) && z._stickyBombs.length > 0) {
        for (let sbi = 0; sbi < z._stickyBombs.length; sbi++) {
          const sb = z._stickyBombs[sbi];
          if (sb && !sb.detonated && typeof sb.detonateNow === "function") {
            sb.detonateNow(1.0);
          }
        }
      }

      if ((z.gumHp || 0) > 0 && !z.isGumObstacle && this.zombieMap && this.zombieMap.has("gum")) {
        if (z._gumEntity && Array.isArray(this.zombies) && this.zombies.includes(z._gumEntity)) {
          // ZombieGum::vfunc_29 (0xb7f7a4): live ZombieGum attached to m_owner transitions to ZS_GUM_GumDeath (animation2) when m_owner dies
          z.gumHp = 0;
          z.gumTimer = 0;
        } else {
        const remGum = Number(z.gumHp || 0);
        const maxGum = Math.max(remGum, Number(z.maxGumHp || remGum));
        z.gumHp = 0;
        z.gumTimer = 0;
        const gumLump = this.spawnZombie("gum", zRowSafe, z.x, false, {
          hp: remGum,
          maxHp: maxGum,
          canSurrender: true,
          canTriggerWin: false,
        });
        if (gumLump) {
          gumLump.hp = remGum;
          gumLump.maxHp = maxGum;
          gumLump.isGumObstacle = true;
          gumLump.hasPf = false;
          gumLump.collectableType = "";
        }
        }
      }

      if (z.isSurfer) {
        if (typeof z.canDropHead === "function" && !z.canDropHead()) z.keepHeadOnDie = true;
        if (typeof z.getHeadDropFraction === "function") z.getHeadDropFraction();
        if (
          !z.droppedSurfboard &&
          !z.ashDeath &&
          !z.zapDeath &&
          !z.shrunk &&
          !z.hypnotized &&
          !z.mowedDown
        ) {
          if (typeof z.onArmorDropped === "function") z.onArmorDropped(this, null);
          else if (!z._isSurfingWater) z._surferDropBoardOnDie = true;
        }
      }

      // onDeathCleanup (0xb6d84c) -> sub_b6d908 (0xb6d908): spawn ZombieInsideBallType on zombie team & transfer PF
      if ((z.isHamsterBall || z.isBarrelAir) && !z.ashDeath) {
        if (typeof z.onDeathCleanup !== "function" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
          window.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", this);
        }
        if (typeof z.onDeathCleanup === "function") {
          z.onDeathCleanup(this, zRowSafe);
        } else if (!z.hypnotized && z.zombieInsideBall) {
          const insideId = z.zombieInsideBall.toLowerCase();
          if (this.zombieMap.has(insideId)) {
            this.spawnZombie(insideId, zRowSafe, z.x, false);
          }
        }
      }

      // ZombiePirateBarrel::vfunc_12 (0xbc32cc) & sub_bc5100 (0xbc5100): barrel bursts into 2-lane Imps on non-ash death and detaches pusher; dying pusher detaches its barrel into idle BurstDelay countdown
      if (z.isStandaloneBarrel) {
        if (typeof z.onDeathCleanup === "function" && z.zombieClass === "ZombiePirateBarrel") {
          if (!z.canDropLootOnDeath()) z.lootDropped = true;
          z.executeDeath(this);
          z.onDeathCleanup(null, this);
          z.onRemovedFromBoardForGameObject(this);
        } else {
          if (z._barrelPusher) {
            z._barrelPusher._pushedBarrel = null;
            z._barrelPusher.barrelBroken = true;
            z._barrelPusher._barrelPusherWaiting = false;
            z._barrelPusher = null;
          }
          if (!z.ashDeath && !z.hypnotized && !z._barrelImpsPopped) {
            z._barrelImpsPopped = true;
            this._popPirateBarrelImps(z);
          }
        }
      } else if (z.isBarrelRoller) {
        if (typeof z.enterStateBleedingOut === "function" && z.zombieClass === "ZombiePirateBarrelPusher") {
          z.enterStateBleedingOut(1, this);
          z.onDeathCleanup(null, this);
          z.onRemovedFromBoardForGameObject(this);
        } else if (z._pushedBarrel && this.zombies.includes(z._pushedBarrel)) {
          const pbD = z._pushedBarrel;
          pbD._barrelPusher = null;
          pbD._barrelPushed = false;
          pbD._barrelGrindingPlant = false;
          const pbPropsD = (pbD.obb && pbD.obb.props && pbD.obb.props.objdata) || {};
          pbD._barrelBurstRem = Number(pbPropsD.BurstDelay ?? 10.0);
          z._pushedBarrel = null;
          z.barrelBroken = true;
        } else if (!z.barrelBroken && !z.ashDeath && !z.hypnotized) {
          z.barrelBroken = true;
          this._popPirateBarrelImps(z);
        }
      }

      // ZombieWeaselHoarder::vfunc_185 (0xaeacf4): if WeaselHoarder died mid-weasel_attack before use_action fired, flush via onDeathCleanup
      if (z.isWeaselHoarder && typeof z.onDeathCleanup === "function" && z.m_startedWeaselAttack && !z.m_releasedCritters && !z.shrunk) {
        z.onDeathCleanup(this);
      } else if (z.isWeaselHoarder && z.releasedCritters && !z._critterStreamStarted && z._pendingWindupAction && typeof z._pendingWindupAction.spawnFn === "function" && !z.shrunk && !z.ashDeath && !z.zapDeath) {
        z._pendingWindupAction.spawnFn();
      } else if ((z.isChickenFarmer || z.isWeaselHoarder) && !z.releasedCritters && !z.shrunk && !z.ashDeath && !z.zapDeath && (z.freezeTimer || 0) <= 0 && (z.butterTimer || 0) <= 0 && !z.hypnotized && !this._r4_hasZombieConditionEnum(z, 31) && !this._r4_hasZombieConditionEnum(z, 57)) {
        this._releaseZombieCritters(z);
      }

      dropZombieLoot(this, z);

      const countsToKilled = !(z.extraProps && (z.extraProps.CountsToZombiesKilled === false || z.extraProps.countsToZombiesKilled === false));
      if (countsToKilled) {
        scoreZombieKill(this, z);
        // "Defeat these zombies" (0x12b6df0) ignores kills by a mower (damage flag 0x2000), friendly fire (0x100000), a
        // zombie's own suicide (0x800000000) and hypnotized zombies (team 1); "defeat N zombies in T seconds" counts every kill.
        const flags = z._lastDamageFlags || [];
        const byPlayer = !z.hypnotized && !z._killedByMower && !z.mowedDown && !flags.includes("friendly_fire") && !flags.includes("suicide");
        if (byPlayer) {
          const typeName = String(z.typeName || z.id).toLowerCase();
          this.defeatedTypeNames[typeName] = (this.defeatedTypeNames[typeName] || 0) + 1;
          this.defeatedByType[z.id.toLowerCase()] = (this.defeatedByType[z.id.toLowerCase()] || 0) + 1;
          if (z.typeName && z.typeName.toLowerCase() !== z.id.toLowerCase()) {
            this.defeatedByType[z.typeName.toLowerCase()] = (this.defeatedByType[z.typeName.toLowerCase()] || 0) + 1;
          }
        }
        if (ch.zombieConditionsCount > 0 && (z.ashDeath || z.zapDeath)) {
          const props = conditionChallengeProps(this);
          if ((z.ashDeath && props.IncludeBurnedToAsh) || (z.zapDeath && props.IncludeElectrified)) {
            this.zombieConditionsApplied = (this.zombieConditionsApplied || 0) + 1;
          }
        }
        this.recentKillTimestamps.push(this.time);
        if (ch.killCount > 0) {
          const winSec = Math.max(1, Number(ch.killTime || 10));
          this.recentKillTimestamps = this.recentKillTimestamps.filter((t) => this.time - t <= winSec);
          if (this.recentKillTimestamps.length >= ch.killCount) this.killInTimeAchieved = true;
        }
      }
      if ((z.isParrot || z.isDove) && z._captainOwner) {
        z._captainOwner._parrotDead = true;
        z._captainOwner._activeParrot = null;
      }
      // ZombieCarnieDove::vfunc_185 (0xbf8db8 -> vfunc_222 @ 0xbf8dc8) & ZombiePirateParrot::vfunc_12 (0xbcd5a0)
      if (z.isDove) {
        if (typeof z.onDeathCleanup === "function") z.onDeathCleanup(this);
        // once: ZombiePirateParrot::vfunc_12 of the C++ core plays it too, before or after this
        if (typeof this._playSfx === "function" && !z._stoppedWingFlapSfx) this._playSfx("Stop_Parrot_WingFlap");
        z._stoppedWingFlapSfx = true;
      }
      for (const sp of this.plants) {
        if (sp.sheepedBy === z) {
          if (typeof this._revertWizardSheepPlant === "function") this._revertWizardSheepPlant(sp);
          else sp.sheepedBy = null;
        }
        if (sp.parrotBy === z) {
          sp.parrotBy = null;
          sp._parrotLiftOffsetY = 0;
        }
        if (sp._parrotGrabbingBy === z) {
          sp._parrotGrabbingBy = null;
        }
      }
    },

    // ZombieDarkWizard::sub_afc3ec (0xafc3ec): play 33-frame "animation2" (Play_Zomb_DarkAges_Sheep_Explosion) when reverting sheeped plants
    // True while whatever sheeped this plant (a Wizard zombie, or a Sheep Amulet grid item) is still active.
    _isSheepSourceActive(sp) {
      // moved out of the zapped cell before the Wizard's revert: the sheep condition is never removed
      if (sp && sp._sheepLost) return true;
      const src = sp && sp.sheepedBy;
      if (!src || !(src.hp > 0)) return false;
      if (Array.isArray(this.zombies) && this.zombies.includes(src)) return true;
      if (sp._sheepByGridItem && Array.isArray(this.gridItems) && this.gridItems.includes(src)) {
        return !(typeof sp._sheepUntil === "number" && Number(this.time || 0) >= sp._sheepUntil);
      }
      return false;
    },

    _revertWizardSheepPlant(sp) {
      if (!sp || !sp.sheepedBy || sp._sheepLost) return;
      const renderSheep=sp._wizardSheepPrimary!==false;
      const sheepPam = sp._sheepPam || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING";
      const shOff = sp._sheepOffset || { mX: 0, mY: 20 };
      // sub_afc3ec reverts only the cell group the Wizard remembered. A plant that a minecart, a rising gravestone or
      // any other move took out of that group (sub_9ba23c sends 0x126b954 -> sub_12a679c) stays a sheep for good:
      // hidden, inert and still in the way of planting. ChallengeSystem counts it as a lost plant.
      const cast = sp._sheepByGridItem ? null : sp._sheepCast || null;
      const movedOut = Boolean(cast && sp._sheepLeftCell);
      if (movedOut) {
        sp._sheepLost = true;
      } else {
        sp.sheepedBy = null;
        sp._wizardSheepPrimary=undefined;
        sp._sheepByGridItem = undefined;
        sp._sheepUntil = undefined;
        sp._sheepElapsed = undefined;
        sp._sheepOffset = undefined;
        sp._sheepCast = undefined;
        sp._sheepLeftCell = undefined;
      }
      if (renderSheep && Array.isArray(this.splats)) {
        const shPamObj = this._getPam("popanim", sheepPam);
        const shSize = (shPamObj && Array.isArray(shPamObj.size) && shPamObj.size.length >= 2) ? shPamObj.size : [390.0, 390.0];
        const pRowPos = movedOut
          ? cast.row
          : typeof sp._relocRowPos === "number"
            ? sp._relocRowPos
            : ((sp.cartRef && typeof sp.cartRef.rowPos === "number") ? sp.cartRef.rowPos : sp.row);
        const footX = (movedOut ? cast.x : sp.worldX ?? (LAWN_X + (sp.col + 0.5) * CELL_W)) + Number(shOff.mX || 0) * BOARD_TO_PX;
        const footY = LAWN_Y + (pRowPos + (62.0 / 76.0)) * CELL_H - Number(shOff.mY ?? 20) * (CELL_H / 76.0) - ((movedOut ? cast.onCart : sp.cartRef) ? 10 : 0);
        this.splats.push({
          pam: sheepPam,
          clip: "animation2",
          x: footX,
          y: footY,
          pamAnchor: [Number(shSize[0] || 390.0) * 0.5, Number(shSize[1] || 390.0) * 0.5],
          pamAnchorInPamUnits: true,
          scale: (CELL_H / 152.0) / PAM_SCALE,
          elapsed: 0,
          dur: 33.0 / 30.0,
        });
      }
    },

    _h3_collectRigSlotHiddenLayers(animRigClass, slotIndices) {
      const idx = this._h3_ensureZombieEngineIndex();
      const rigRec = idx.rigClasses[animRigClass] || idx.rigClasses.ZombieAnimRig_Basic || null;
      const primary = new Set();
      const particleFallback = new Set();
      if (!rigRec || !Array.isArray(rigRec.slots)) return primary;
      const targetSlots = new Set(slotIndices);

      const addLayerToken = (targetSet, val) => {
        if (typeof val === "string" && val) {
          targetSet.add(val.toLowerCase());
        }
      };

      for (const slotObj of rigRec.slots) {
        if (!slotObj || !targetSlots.has(slotObj.slot)) continue;
        for (const ret of slotObj.returns || []) {
          if (!ret) continue;
          const vals = Array.isArray(ret.value) ? ret.value : [ret.value];
          for (const v of vals) addLayerToken(primary, v);
          if (ret.expansion && Array.isArray(ret.expansion.matchedLayers)) {
            for (const ml of ret.expansion.matchedLayers) addLayerToken(primary, ml);
          }
        }
        for (const call of slotObj.apiCalls || []) {
          if (!call || call.apiKind !== "layer" || !call.strings) continue;
          const isParticleSpawnCall = call.api === "0x5ac148";
          const isHideCall = (call.args && call.args.x2 === 0) || call.api === "0x9dfbd4" || call.api === "0x5db468";
          if (!isParticleSpawnCall && !isHideCall) continue;
          for (const [regKey, sVal] of Object.entries(call.strings)) {
            if (!sVal) continue;
            const dst = (isParticleSpawnCall && regKey === "x2") ? particleFallback : primary;
            if (typeof sVal.text === "string" && sVal.text) addLayerToken(dst, sVal.text);
            if (Array.isArray(sVal.list)) {
              for (const li of sVal.list) {
                if (typeof li === "string") addLayerToken(dst, li);
                else if (li && typeof li.text === "string") addLayerToken(dst, li.text);
              }
            }
            if (sVal.expansion && Array.isArray(sVal.expansion.matchedLayers)) {
              for (const ml of sVal.expansion.matchedLayers) addLayerToken(dst, ml);
            }
          }
        }
      }
      if (primary.size > 0) return primary;
      return particleFallback;
    },

    // ZombieParticle launch sub_89907c (0x89907c), shared by Zombie::DropHead (sub_c47e24 -> ZombieAnimRig vtable[40]),
    // DropArm (vtable[45]) and droppable Armor (vtable[14]) via sub_5ac148: the horizontal sign is a coin flip
    // (uniform_int(0, 1)), vx = U(60, 120) BU/s, vz = U(175, 195) BU/s up, gravity 1000 BU/s^2, spin = +-U(pi/2, 3pi/2) rad/s
    _h3_zombieParticleLaunch() {
      const pxPerBuX = CELL_W / 64.0;
      const pxPerBuY = CELL_H / 76.0;
      const signX = Math.random() < 0.5 ? 1 : -1;
      const signSpin = Math.random() < 0.5 ? 1 : -1;
      return {
        vx: signX * (60.0 + Math.random() * 60.0) * pxPerBuX,
        vy: -(175.0 + Math.random() * 20.0) * pxPerBuY,
        gravity: 1000.0 * pxPerBuY,
        vr: signSpin * (Math.PI * 0.5 + Math.random() * Math.PI),
      };
    },

    // Start = centre of the rig's head / arm / armor layers in the live frame; art = the PAM sprite named by
    // vtable[44] / vtable[49] ("particle_head", "particle_arm", Gargantuar "Gargantuar_Head_Particle") as posed in the
    // single-frame "particles" clip. opts.customLaunch keeps a caller's hand-tuned dir / vx / vy (Chili Bean video
    // calibration, Magnet-shroom strips); every other drop uses _h3_zombieParticleLaunch and ignores dirOverride.
    _spawnZombiePartDrop(z, kind, dirOverride = 0, opts = null) {
      if (!z) return;
      // Zombie arm drop (sub_c47944) and head drop (sub_c47e24) both play "Play_limbs_pop"
      if ((kind === "arm" || kind === "head") && typeof this._playSfx === "function") {
        this._playSfx("Play_limbs_pop", (z.x - LAWN_X) / CELL_W);
      }
      if (!Array.isArray(this.partDrops)) this.partDrops = [];
      if (this.partDrops.length > 36) return;

      if (kind === "armor") {
        const hasRuntimeArmors = Array.isArray(z.armors) && z.armors.length > 0;
        if (!hasRuntimeArmors && !(z.maxArmorHp > 0)) return;
        if (dirOverride < 0) {
          if (z._explosionArmorDropped) return;
          const intactExists = Boolean(
            z._fatalBrokenArmorLayer ||
            (hasRuntimeArmors && z.armors.some((ar) => !ar.broken && ar.hp > 0))
          );
          if (!intactExists) return;
          z._explosionArmorDropped = true;
        }
      }

      const zRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const footY = LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H - ((!z.swingState && !z.parachutePhase && Number(z.zHeightBoard || 0) > 0) ? (Number(z.zHeightBoard) * (CELL_H / 76.0)) : 0);
      const zScale = (z.shrunk ? (z.shrunkenScale || 0.5) : 1.0) * (z.artScale || 1.0);
      const baseScale = PAM_SCALE * zScale;
      const flipX = (z.hypnotized || z.walkingRight) ? -1 : 1;
      let vxVal;
      let vyVal;
      let gravVal;
      let vrVal;
      if (opts && opts.customLaunch) {
        const defaultDir = kind === "armor" ? (z.hypnotized ? -1 : 1) : (z.hypnotized ? 1 : -1);
        const dir = dirOverride !== 0 ? dirOverride : defaultDir;
        vxVal = typeof opts.vx === "number"
          ? opts.vx
          : (kind === "head"
            ? dir * (68 + Math.random() * 4)
            : kind === "armor"
              ? dir * (52 + Math.random() * 38)
              : dir * (38 + Math.random() * 24));
        vyVal = typeof opts.vy === "number" ? opts.vy : (kind === "head" ? -365 : kind === "armor" ? -285 : -240);
        gravVal = typeof opts.gravity === "number" ? opts.gravity : 1520;
        vrVal = (Math.random() < 0.5 ? -1 : 1) * (5.2 + Math.random() * 3.8);
      } else {
        const launch = this._h3_zombieParticleLaunch();
        vxVal = launch.vx;
        vyVal = launch.vy;
        gravVal = launch.gravity;
        vrVal = launch.vr;
      }

      const zpam = this._getPam("zombie", (z._rigTypeId && typeof this._zombiePamId === "function") ? this._zombiePamId(z) : (z.assetId || z.id));
      if (!zpam || !zpam.images || !zpam.images.length || !zpam.clips) {
        this.partDrops.push({
          kind,
          pieces: [],
          x: z.x,
          y: footY - (kind === "arm" ? 42 : 68) * zScale,
          groundY: footY - 12 * zScale,
          shadowY: LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H, // ZombieParticle::vfunc_28 (0x89a340)
          shadowScale: zScale,
          vx: vxVal,
          vy: vyVal,
          gravity: gravVal,
          rot: 0,
          vr: vrVal,
          baseScale,
          flipX,
        });
        return;
      }

      const layers = zpam.layers || [];
      const chains = zpam.chains || null;
      const rigApi = window.SolsticeAnimRig;
      if (rigApi && rigApi.buildZombieLayerFilter) {
        try { rigApi.buildZombieLayerFilter(z, zpam, -1, 1.0); } catch (_) { /* optional rig hook */ }
      }

      const headSet = (z._headDropSet && z._headDropSet.size)
        ? z._headDropSet
        : this._h3_collectRigSlotHiddenLayers(z.animRigClass, [40, 42, 43, 55]);
      const armSet = (z._armDropSet && z._armDropSet.size)
        ? z._armDropSet
        : this._h3_collectRigSlotHiddenLayers(z.animRigClass, [45, 46, 56]);
      const headParticleSet = this._h3_collectRigSlotHiddenLayers("ZombieAnimRig_Basic", [40]);
      const armParticleSet = this._h3_collectRigSlotHiddenLayers("ZombieAnimRig_Basic", [45]);
      // Butter (slot 64) / Ink (slot 65) stay hidden on the particle unless the condition is active, as on the live rig
      const statusHidden = new Set();
      if (!((z.butterTimer || 0) > 0)) {
        const butterNames = this._h3_collectRigSlotHiddenLayers(z.animRigClass, [64]);
        for (const n of butterNames) statusHidden.add(n);
        statusHidden.add("butter");
      }
      if (!((z.poisonTimer || 0) > 0 || (z.inkTimer || 0) > 0)) {
        const inkNames = this._h3_collectRigSlotHiddenLayers(z.animRigClass, [65]);
        for (const n of inkNames) statusHidden.add(n);
        statusHidden.add("ink");
      }
      const liveRigPartFilter = (rigApi && typeof rigApi.buildZombieLayerFilter === "function")
        ? rigApi.buildZombieLayerFilter(
            { ...z, headDropped: false, armDropped: false, dyingHeadless: false, bleedingOut: false },
            zpam,
            -1,
            1.0
          )
        : null;

      const armorSpriteIndices = new Set();
      const armorLayerNames = new Set();
      if (kind === "armor") {
        const pamArmorData = zpam.layerData && Array.isArray(zpam.layerData.armor) ? zpam.layerData.armor : [];
        let chosenLayerName = (opts && typeof opts.layerName === "string" && opts.layerName)
          ? opts.layerName
          : (typeof z._fatalBrokenArmorLayer === "string" && z._fatalBrokenArmorLayer !== "__broken_droppable__" ? z._fatalBrokenArmorLayer : null);
        if (!chosenLayerName && Array.isArray(z.armors)) {
          for (const ar of z.armors) {
            if (ar && Array.isArray(ar.layers) && ar.layers.length) {
              chosenLayerName = ar.activeLayer || ar.layers[ar.layers.length - 1];
              if (chosenLayerName) break;
            }
          }
        }
        if (chosenLayerName) {
          armorLayerNames.add(chosenLayerName.toLowerCase());
          for (const entry of pamArmorData) {
            if (entry && String(entry.name || "").toLowerCase() === chosenLayerName.toLowerCase() && Array.isArray(entry.sprites)) {
              for (const sIdx of entry.sprites) armorSpriteIndices.add(sIdx);
            }
          }
        } else if (pamArmorData.length > 0 && Array.isArray(pamArmorData[0].sprites)) {
          for (const sIdx of pamArmorData[0].sprites) armorSpriteIndices.add(sIdx);
        }
      }

      const callSpriteIndices = (dc) => {
        if (chains && typeof dc[8] === "number" && Array.isArray(chains[dc[8]])) {
          return chains[dc[8]];
        }
        const sIdx = dc.length > 10 ? dc[10] : -1;
        return sIdx >= 0 ? [sIdx] : [];
      };

      const callLayerNames = (dc) => callSpriteIndices(dc)
        .map((sIdx) => String(layers[sIdx] || "").toLowerCase())
        .filter(Boolean);

      const pickCallsWithSet = (calls, targetSet) => {
        if (!Array.isArray(calls) || !targetSet || targetSet.size === 0) return [];
        return calls.filter((dc) => {
          const names = callLayerNames(dc);
          return names.length > 0 && names.some((n) => targetSet.has(n));
        });
      };

      const pickCalls = (calls) => {
        if (!Array.isArray(calls)) return [];
        if (kind === "head") {
          const pri = pickCallsWithSet(calls, headSet);
          return pri.length > 0 ? pri : pickCallsWithSet(calls, headParticleSet);
        }
        if (kind === "arm") {
          const pri = pickCallsWithSet(calls, armSet);
          return pri.length > 0 ? pri : pickCallsWithSet(calls, armParticleSet);
        }
        return calls.filter((dc) => {
          const sIdxs = callSpriteIndices(dc);
          if (armorSpriteIndices.size > 0 && sIdxs.some((s) => armorSpriteIndices.has(s))) return true;
          const names = callLayerNames(dc);
          return armorLayerNames.size > 0 && names.some((n) => armorLayerNames.has(n));
        });
      };

      const resolveClipFrameCalls = (clipObj, frameOffset) => {
        if (!clipObj) return [];
        if (Array.isArray(zpam.frames) && typeof clipObj.start === "number") {
          const count = Math.max(1, Number(clipObj.frameCount || (clipObj.end - clipObj.start + 1) || 1));
          const fi = ((frameOffset % count) + count) % count;
          return zpam.frames[clipObj.start + fi] || [];
        }
        if (Array.isArray(clipObj.frames) && clipObj.frames.length > 0) {
          const fi = frameOffset % clipObj.frames.length;
          return clipObj.frames[fi] || [];
        }
        return [];
      };

      let matched = [];
      let liveClip = null;
      let liveTimeSec = Math.max(0, z.animClock || 0);
      if (rigApi && typeof rigApi.selectZombieClipAndTime === "function") {
        const zSelNow = rigApi.selectZombieClipAndTime(this, z, zpam);
        if (zSelNow && zSelNow.clip && zpam.clips[zSelNow.clip]) {
          liveClip = zpam.clips[zSelNow.clip];
          if (typeof zSelNow.t === "number" && Number.isFinite(zSelNow.t)) {
            liveTimeSec = Math.max(0, zSelNow.t);
          }
        }
      }
      if (!liveClip) {
        liveClip = zpam.clips[z.eating ? "eat" : "walk"] || zpam.clips.walk || zpam.clips.idle;
      }
      if (liveClip) {
        const fps = Number(liveClip.fps || zpam.mainSpriteFps || zpam.fps || 30);
        const rawIdx = Math.floor(liveTimeSec * fps);
        matched = pickCalls(resolveClipFrameCalls(liveClip, rawIdx));
      }
      if (!matched.length) {
        for (const ck of ["walk", "idle", "eat"]) {
          const cl = zpam.clips[ck];
          if (cl) {
            matched = pickCalls(resolveClipFrameCalls(cl, 0));
            if (matched.length) break;
          }
        }
      }
      const isDrawable = (dc) => {
        const im = zpam.images[dc[0]];
        if (!im || !im.atlas || (typeof dc[7] === "number" && dc[7] <= 0.01)) return false;
        if (callLayerNames(dc).some((n) => statusHidden.has(n))) return false;
        if (liveRigPartFilter && kind !== "armor") {
          const sIdxPart = dc.length > 10 ? dc[10] : -1;
          if (!liveRigPartFilter(dc[8], sIdxPart, dc[0], dc)) return false;
        }
        return true;
      };
      matched = matched.filter(isDrawable);

      let artCalls = [];
      if ((kind === "head" || kind === "arm") && zpam.clips.particles) {
        const partSet = this._h3_collectRigSlotHiddenLayers(z.animRigClass, [kind === "head" ? 44 : 49]);
        const wanted = partSet.size ? partSet : new Set([kind === "head" ? "particle_head" : "particle_arm"]);
        artCalls = pickCallsWithSet(resolveClipFrameCalls(zpam.clips.particles, 0), wanted).filter(isDrawable);
      }
      const pieceCalls = artCalls.length ? artCalls : matched;
      if (!pieceCalls.length) return;

      const weightedCentre = (calls) => {
        let sumW = 0;
        let cx = 0;
        let cy = 0;
        for (const dc of calls) {
          const im = zpam.images[dc[0]];
          const wgt = Math.max(1, im.aw * im.ah);
          cx += (dc[5] + dc[1] * im.aw * 0.5 + dc[3] * im.ah * 0.5) * wgt;
          cy += (dc[6] + dc[2] * im.aw * 0.5 + dc[4] * im.ah * 0.5) * wgt;
          sumW += wgt;
        }
        return { x: cx / sumW, y: cy / sumW };
      };
      const pieceCentre = weightedCentre(pieceCalls);
      const startCentre = matched.length ? weightedCentre(matched) : pieceCentre;

      let minX = Infinity;
      let minY = Infinity;
      let maxX = -Infinity;
      let maxY = -Infinity;
      const pieces = pieceCalls.map((dc) => {
        const im = zpam.images[dc[0]];
        const dx = dc[5] - pieceCentre.x;
        const dy = dc[6] - pieceCentre.y;
        for (const [u, v] of [[0, 0], [im.aw, 0], [0, im.ah], [im.aw, im.ah]]) {
          const px = dc[1] * u + dc[3] * v + dx;
          const py = dc[2] * u + dc[4] * v + dy;
          if (px < minX) minX = px;
          if (px > maxX) maxX = px;
          if (py < minY) minY = py;
          if (py > maxY) maxY = py;
        }
        return {
          atlas: im.atlas, ax: im.ax, ay: im.ay, aw: im.aw, ah: im.ah,
          sx: im.sx, sy: im.sy, sw: im.sw, sh: im.sh,
          m0: dc[1], m1: dc[2], m2: dc[3], m3: dc[4],
          dx, dy,
          alpha: typeof dc[7] === "number" ? dc[7] : 1.0,
          additive: Boolean(dc[9]),
        };
      });
      // sub_89998c ground contact: the particle centre rests (w + h) / 4 of its sprite rect above the lawn
      const restPx = ((maxX - minX) + (maxY - minY)) * 0.25 * baseScale;

      const pamPerArt = 2.0;
      let ancX;
      let ancY;
      if (Array.isArray(zpam.rawAnchor) && zpam.rawAnchor.length >= 2 && zpam.rawAnchor[0] !== null && zpam.rawAnchor[1] !== null) {
        const ancPreScaled = Boolean(zpam._h1Normalized);
        const ancScale = ancPreScaled ? 1.0 : pamPerArt;
        ancX = Array.isArray(zpam.anchor) ? Number(zpam.anchor[0] || 0) * ancScale : Number(zpam.rawAnchor[0]) * pamPerArt;
        ancY = Array.isArray(zpam.anchor) ? Number(zpam.anchor[1] || 0) * ancScale : Number(zpam.rawAnchor[1]) * pamPerArt;
      } else {
        const zmDrop = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(z) : null;
        const zpDrop = (zmDrop && zmDrop.props) || (z && z.obb && z.obb.props && z.obb.props.objdata) || null;
        const acDrop = (zpDrop && zpDrop.ArtCenter) || (z && z.artCenter) || { x: 90, y: 125 };
        const unitScaleDrop = zpam.format === "solstice-pam/2" ? 2.0 : 1.0;
        ancX = Number(acDrop.x ?? 90) * unitScaleDrop;
        ancY = Number(acDrop.y ?? 125) * unitScaleDrop;
      }
      const startX = z.x + (startCentre.x - ancX) * baseScale * flipX;
      // 0x89907c: the part starts on the zombie, lowered while it wades, at least 1 BU above its rest height on the lawn
      const restY = LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H - restPx;
      const wade = this._h5_zombieTideSubmersion?.(z, Boolean(z.flying || z.isSpawnedFlying));
      const startY = Math.min(footY + (startCentre.y - ancY) * baseScale + (wade ? wade.lowerPx : 0), restY - CELL_H / 76.0);

      this.partDrops.push({
        kind,
        pieces,
        x: startX,
        y: startY,
        groundY: restY,
        shadowY: LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H, // ZombieParticle::vfunc_28 (0x89a340)
        shadowScale: zScale,
        vx: vxVal,
        vy: vyVal,
        gravity: gravVal,
        rot: 0,
        vr: vrVal,
        baseScale,
        flipX,
      });
    },
  });
}
export default installZombieRuntime;
