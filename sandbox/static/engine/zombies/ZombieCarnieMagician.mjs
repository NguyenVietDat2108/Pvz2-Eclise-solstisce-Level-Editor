/**
 * ZombieCarnieMagician.mjs
 * libPVZ2.so ZombieCarnieMagician (vtable 0x2417bb8, 215 slots).
 * RTTI Inheritance: ZombieCarnieMagician -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: ra, ra_new, barrel_ambush, boss_leafgal_phase2, miniboss, dummy2, wave_delayer, ... (and dark_werewolf / beghouled_dark)
 *
 * C++ core (?engine=cpp). Three timers start props Actions[0] / [1] / [2] (sub_bf7e8c): "teleport other" =
 * Actions[0] at TeleportOtherStartTime then every TimeBetweenTeleportOther, "teleport self" = Actions[1], "dove" =
 * Actions[2]. The mod's ra lists ZombieRaRefund three times with the last two timers at 9999999 s, so it raises its
 * wand every 15 s; dark_werewolf does the same with ZombieDarkWerewolfBoostLane.
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { spawnActionCanStart } from "../zombieActions/ZombieSpawnActionHandler.mjs";

const MAGICIAN_READY = 3;

export class ZombieCarnieMagician extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417bb8",
    virtualSlotCount: 215,
    rttiChain: ["ZombieCarnieMagician","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra","ra_new","barrel_ambush","boss_leafgal_phase2","miniboss","dummy2","wave_delayer","iz_endless","doublewave","dino_s16","lostcity_nlc19","zombie_mover","triggerer_once","triggerer_constant","magician_template1","magician_template2","magician_template3","magician_template4","magician_template5","magician_template6","magician_template7","magician_template8","magician_template9","magician_template10"],
    referencedClipsAndEvents: ["enchantmint"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieMagician" });
  }

  // ZombieCarnieMagician::vfunc_169 @ 0xbf79d0: ZombieWithActions::vfunc_169, then next "teleport other" time (+1156)
  // = now + TeleportOtherStartTime (+0x250), "teleport self" (+1160) = now + TeleportSelfStartTime (+0x254), slot
  // i32_490 = 3 (ready), next dove time f32_48c = now + DoveSpawnStartTime (+0x258), action phase 1 (sub_107bd00)
  vfunc_169() {
    super.vfunc_169();
    const p = this.cppProps();
    const now = this.cppTime();
    this.m_cppNextTeleportOther = now + Number(p.TeleportOtherStartTime ?? 0);
    this.m_cppNextTeleportSelf = now + Number(p.TeleportSelfStartTime ?? 0);
    this.m_cppMagicianSlot = MAGICIAN_READY;
    this.m_cppNextDove = now + Number(p.DoveSpawnStartTime ?? 0);
    this.m_cppActionPhase = 1;
  }

  // sub_bf7e8c @ 0xbf7e8c: on the lawn (sub_c4d4cc: grid column < 9) and ready (i32_490 == 3), the first timer that
  // has passed sets the slot (0 / 1 / 2), is rescheduled by its TimeBetween* and starts Actions[slot] if that
  // definition can start (vfunc_14) - then the slot stays busy until the next call. Otherwise (no start), a zombie
  // that is not immobilized (sub_c419d4) is ready again. (The u8_24 bit 1 flag it also tests has no sandbox field.)
  cppMagicianTick() {
    const p = this.cppProps();
    const now = this.cppTime();
    const S = window.PvZ2ApkShared || {};
    const col = Math.floor((this.x - Number(S.LAWN_X)) / Number(S.CELL_W));
    if (col < 9 && this.m_cppMagicianSlot === MAGICIAN_READY) {
      const defs = this.cppActionDefinitions();
      let slot = -1;
      if (now > this.m_cppNextTeleportOther) {
        slot = 0;
        this.m_cppNextTeleportOther = now + Number(p.TimeBetweenTeleportOther ?? 0);
      } else if (now > this.m_cppNextTeleportSelf) {
        slot = 1;
        this.m_cppNextTeleportSelf = now + Number(p.TimeBetweenTeleportSelf ?? 0);
      } else if (now > this.m_cppNextDove) {
        slot = 2;
        this.m_cppNextDove = now + Number(p.TimeBetweenDoveSpawn ?? 0);
      }
      if (slot >= 0) {
        this.m_cppMagicianSlot = slot;
        const def = defs[slot];
        if (def && this.cppActionCanStart(def) && this.cppStartAction(def)) return true;
      }
    }
    const immobilized = (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0;
    if (!immobilized) this.m_cppMagicianSlot = MAGICIAN_READY;
    return false;
  }

  // <X>ActionDefinition::vfunc_14 (can start). ZombieSpawnActionDefinition @ 0x1491834: a targetable plant exists.
  cppActionCanStart(def) {
    if (def && def.objclass === "ZombieSpawnActionDefinition") return spawnActionCanStart(def, this);
    return Boolean(def);
  }

  // ZombieCarnieMagician::vfunc_124 @ 0xbf7e5c (walk update): sub_bf7e8c, action phase 1, then Zombie::vfunc_124
  // (old runtime walk / bite)
  vfunc_124() {
    this.cppMagicianTick();
    this.m_cppActionPhase = 1;
  }

  // ZombieCarnieMagician::vfunc_127 @ 0xbf839c (eat update): sub_bf7e8c, action phase 2, then Zombie::vfunc_127
  vfunc_127() {
    this.cppMagicianTick();
    this.m_cppActionPhase = 2;
  }

  // ZombieCarnieMagician::vfunc_69 @ 0xc12b78 (empty)
  vfunc_69() {}

  // ZombieCarnieMagician::vfunc_199 @ 0xc12b7c
  vfunc_199() {
    return 1;
  }
}
