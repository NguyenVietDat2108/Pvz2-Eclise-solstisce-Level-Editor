/**
 * ZombieWeaselHoarder.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWeaselHoarder.
 * RTTI Inheritance: ZombieWeaselHoarder -> ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ddf58 (206 virtual slots)
 * Bound Solstice Entities: iceage_weaselhoarder, iceage_weaselhoarder_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieChickenFarmer } from "./ZombieChickenFarmer.mjs";

export class ZombieWeaselHoarder extends ZombieChickenFarmer {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ddf58",
    virtualSlotCount: 206,
    rttiChain: ["ZombieWeaselHoarder", "ZombieChickenFarmer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_weaselhoarder", "iceage_weaselhoarder_template"],
    referencedClipsAndEvents: ["use_action", "WEASEL_ATTACK", "onWeaselAttackEnd"],
  });

  constructor(...args) {
    super(...args);
    this.u8_449 = 0; // +0x449: m_hasStartedChickening
  }

  // sub_ae9ed8 @ 0xae9ed8: ZombieChickenFarmer::vfunc_204 inherited critter release
  resolveZombieChickenFarmerVfuncInherited(board = null) {
    return super.vfunc_204(board);
  }

  // sub_c4fbb0 @ 0xc4fbb0: base Zombie::vfunc_170 OnPopAnimEvent delegation
  invokeBaseOnPopAnimEvent(board, eventName) {
    if (typeof super.onPopAnimEvent === "function") {
      return super.onPopAnimEvent(board, eventName);
    }
    return 0;
  }

  // sub_aeade0 @ 0xaeade0: play "WEASEL_ATTACK" animation on ZombieAnimRig::vfunc_38 with onWeaselAttackEnd callback
  resolvePlayWEASELATTACK(board, callbackName = "onWeaselAttackEnd") {
    const b = board || this.m_board;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clip = (rigApi && pam && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, ["weasel_attack", "WEASEL_ATTACK", "release"])) || "weasel_attack";
    const dur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, clip, 1.1) : 1.1;
    this.eating = false;
    this._gsActive = false;
    this.smashClip = clip;
    this.smashClipOffset = 0;
    this.smashElapsed = 0;
    this.smashTimer = dur;
    if (typeof this.ensureAnimRig === "function") {
      const rig = this.ensureAnimRig();
      if (rig) {
        rig.m_showCritters_298 = 0;
        rig.m_pendingCallback = callbackName;
      }
    }
    return 1;
  }

  // Reflected RMethod @ 0xaeaf58 (registered in buildSymbols @ 0xaeaa04)
  onWeaselAttackEnd(_board = null) {
    this._gsActive = false;
    return 1;
  }

  // vfunc_170 @ 0xaeb060 — OnPopAnimEvent("use_action")
  // On "use_action", invokes ZombieChickenFarmer_vfunc_204_0xae9ed8 to release ice weasels, then delegates to Zombie_vfunc_170_0xc4fbb0.
  onPopAnimEvent(board, eventName) {
    if (String(eventName || "") === "use_action") {
      this.resolveZombieChickenFarmerVfuncInherited(board);
    }
    return this.invokeBaseOnPopAnimEvent(board, eventName);
  }

  // vfunc_185 @ 0xaeacf4 — OnDeathCleanup
  // If weasel attack started (u8_449 != 0) before "use_action" fired (u8_448 == 0), releases weasels on death via ZombieChickenFarmer_vfunc_204_0xae9ed8.
  onDeathCleanup(board) {
    if (this.u8_449 && !this.u8_448) {
      return this.resolveZombieChickenFarmerVfuncInherited(board);
    }
    return 0;
  }

  // vfunc_204 @ 0xaead10 — StartWeaselRelease
  // If not yet started (!u8_449 && !u8_448): when hypnotized (sub_c3e44c(23)), releases immediately via ZombieChickenFarmer_vfunc_204_0xae9ed8;
  // otherwise plays "WEASEL_ATTACK" via sub_aeade0, hides log layer (+0x298 = 0), and sets u8_449 = 1.
  vfunc_204(board = null) {
    if (this.u8_449 || this.u8_448) return 0;
    this.u8_449 = 1;
    if (this.hasZombieConditionFlag(23)) {
      return this.resolveZombieChickenFarmerVfuncInherited(board);
    }
    return this.resolvePlayWEASELATTACK(board, "onWeaselAttackEnd");
  }

  // vfunc_205 @ 0xc00030 — ShouldReleaseOnPlantEat (returns 0: Weasel Hoarder does not release on bite)
  vfunc_205() {
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieWeaselHoarder", ZombieWeaselHoarder, "ZombieChickenFarmer", ZombieWeaselHoarder.binaryMetadata);
export default ZombieWeaselHoarder;
