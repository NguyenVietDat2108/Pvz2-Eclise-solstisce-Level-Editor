/**
 * ZombieWeasel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWeasel (vtable 0x23dcc28, 205 virtual slots).
 * RTTI Inheritance: ZombieWeasel -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: iceage_weasel, iz_weasel, iceage_weasel_template
 */
import { ZombieChicken } from "./ZombieChicken.mjs";

export class ZombieWeasel extends ZombieChicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dcc28",
    virtualSlotCount: 205,
    rttiChain: ["ZombieWeasel", "ZombieChicken", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_weasel", "iz_weasel", "iceage_weasel_template"],
    referencedClipsAndEvents: ["weasel_shock", "weasel_burn", "weasel_die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieWeasel" });
  }

  // ZombieWeasel::vfunc_172 @ 0xae89d8
  playElectrocuteEffect(_board) {
    // Spawns Effect_PopAnim of POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASEL playing "weasel_shock" (39f = 1.300s) at render order vfunc_44() + 1
    this._critterDeathClip = "weasel_shock";
    return "weasel_shock";
  }

  // ZombieWeasel::vfunc_173 @ 0xae8660
  playAshDeathEffect(_board) {
    // Spawns Effect_PopAnim of POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASEL playing "weasel_burn" (96f = 3.200s) at render order vfunc_44() + 1
    this._critterDeathClip = "weasel_burn";
    return "weasel_burn";
  }

  // ZombieWeasel::vfunc_204 @ 0xae8360
  explodeCritterIntoFeathers(_useBucketVariant = 0, _board = null) {
    // Spawns Effect_PopAnim of POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASEL playing "weasel_die" (46f = 1.533s, f0 Play_Zomb_IceAge_WeaselHoarder_WeaselExplode)
    this._critterDeathClip = "weasel_die";
    return "weasel_die";
  }

  // Default sandbox runtime step for ZombieWeasel locomotion, Hypno-shroom pre-bite conversion, and death clip resolution
  cppWeaselRuntimeStep(targetPlant, dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._critterInited) {
      this.initObject(board);
      this._weaselIsImp = Boolean(this.isImpClass());
      this._weaselShockPam = this.getElectrocuteEffectPam(board);
      this._weaselSliderFlag = this.getCritterReleaseFlag(board);
      this.onConditionApplied(0);
      this.enterStateWalk();
    }
    const nowEating = Boolean(targetPlant && this.eating);
    if (nowEating) {
      if (this._critterWalking) {
        this.exitStateWalk();
      }
      this.updateStateEat(board, targetPlant);
    } else {
      if (!this._critterWalking) {
        this.enterStateWalk();
      }
      this.updateStateWalk(dt, spdFactor, board);
    }
    return nowEating;
  }
}
