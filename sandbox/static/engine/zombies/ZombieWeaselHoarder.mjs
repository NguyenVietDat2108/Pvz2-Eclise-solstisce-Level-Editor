/**
 * ZombieWeaselHoarder.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWeaselHoarder (vtable 0x23ddf58, 206 virtual slots).
 * RTTI Inheritance: ZombieWeaselHoarder -> ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: iceage_weaselhoarder, iceage_weaselhoarder_template
 */
import { ZombieChickenFarmer } from "./ZombieChickenFarmer.mjs";

export class ZombieWeaselHoarder extends ZombieChickenFarmer {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ddf58",
    virtualSlotCount: 206,
    rttiChain: ["ZombieWeaselHoarder", "ZombieChickenFarmer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_weaselhoarder", "iceage_weaselhoarder_template"],
    referencedClipsAndEvents: ["weasel_attack", "use_action"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieWeaselHoarder" });
  }

  // ZombieWeaselHoarder::vfunc_170 @ 0xaeb060
  onPopAnimEvent(cmd, arg, _frame, board) {
    // On "use_action" (f76 of "weasel_attack"), invoke ZombieChickenFarmer::vfunc_204 (0xae9ed8)
    const b = board || this.m_board;
    if (cmd === "use_action" || arg === "use_action") {
      super.releaseCritterSwarmAcrossLanes(b);
    }
    return this;
  }

  // ZombieWeaselHoarder::vfunc_185 @ 0xaeacf4
  onDeathCleanup(board) {
    board = this.cppBoardArg(board);
    // If weasel_attack started (u8_449 != 0) but use_action had not fired yet (u8_448 == 0), flushZombieChickenFarmer::vfunc_204 (0xae9ed8)
    const b = board || this.m_board;
    if (this.m_startedWeaselAttack && !this.m_releasedCritters && !this.ashDeath && !this.zapDeath) {
      return super.releaseCritterSwarmAcrossLanes(b);
    }
    return this;
  }

  // ZombieWeaselHoarder::vfunc_204 @ 0xaead10
  releaseCritterSwarmAcrossLanes(board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._farmerPropsInitialized) {
      this.setupFromProps(b);
    }
    this.hasReleasedCritterSwarm();

    if (!this.m_startedWeaselAttack && !this.m_releasedCritters) {
      this.m_startedWeaselAttack = true;
      this.releasedCritters = true;
      this._gsActive = false;

      // sub_c3e44c(this, 23): if hypnotized (condition 23) or already dead, bypass weasel_attack and spawn immediately via ZombieChickenFarmer::vfunc_204
      if (this.hypnotized || !(this.hp > 0)) {
        return super.releaseCritterSwarmAcrossLanes(b);
      }

      // sub_aeade0 (0xaeade0): play "weasel_attack" (122f = 4.067s, f76 use_action) and clear rig +0x298 = 0
      const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
      const rigApi = window.SolsticeAnimRig;
      const atkDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pam, "weasel_attack", 122.0 / 30.0)
        : (122.0 / 30.0);
      const atkEvt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
        ? rigApi.getClipEventTime(pam, "weasel_attack", ["use_action"], 76.0 / 30.0)
        : (76.0 / 30.0);
      const fireSec = atkEvt > 0.05 ? atkEvt : (76.0 / 30.0);

      this.eating = false;
      this.smashClip = "weasel_attack";
      this.smashClipOffset = 0;
      this.smashTimer = atkDur;
      this.smashElapsed = 0;
      this._pendingWindupAction = {
        kind: "weasel_hoarder_release",
        fireSec,
        fired: false,
        spawnFn: () => {
          this.onPopAnimEvent("use_action", "use_action", 76, b);
        },
      };

      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
        this.cppPlayAnim("weasel_attack", "once", () => {
          if (typeof this.cppStopAnim === "function") this.cppStopAnim();
        });
      }
    }
    return this;
  }

  // ZombieWeaselHoarder::vfunc_205 @ 0xc00030
  hasReleasedCritterSwarm() {
    // Returns 0 on ZombieWeaselHoarder so eating plants keeps chewing in tree_eat without releasing weasels
    return 0;
  }
}
