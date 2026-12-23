/**
 * ZombieZcorpRacerZombie.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZcorpRacerZombie.
 * RTTI Inheritance: ZombieZcorpRacerZombie -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: zcorp_racer
 */
import { ZombieImp } from "./ZombieImp.mjs";

const STATE_IMP_FLYING = 16;

export class ZombieZcorpRacerZombie extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415298",
    virtualSlotCount: 227,
    rttiChain: ["ZombieZcorpRacerZombie", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_racer"],
    referencedClipsAndEvents: ["blover", "POPANIM_EFFECTS_ZOMBIE_SHOCK", "POPANIM_EFFECTS_ZOMBIE_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZcorpRacerZombie" });
    this.isImp = false;
  }

  // Check active Blover wind while airborne in launchArc (State 16 ZS_I_Flying)
  cppStepBloverAirBonk(board, _dt, uL) {
    this.isImp = Boolean(this.isImpClass());
    if (!this.launchArc) return uL;
    if (board) {
      const bloverPlant = (Number(board.bloverTimer || 0) > 0 || Number(board.bloverWindTimer || 0) > 0)
        ? { id: "blover", typeName: "blover" }
        : (Array.isArray(board.plants)
          ? board.plants.find((bp) => bp && bp.hp > 0 && Array.isArray(bp.frameworkChain) && bp.frameworkChain.includes("PlantBlover") &&
            (Boolean(bp._bloverState) || Number(bp.attackAnimTimer || 0) > 0))
          : null);
      if (bloverPlant) {
        this.canBeBlownByWind(bloverPlant, board);
      }
    }
    return this.launchArc ? uL : 0;
  }

  // ZombieZcorpRacerZombie::vfunc_79 @ 0xbf143c
  canBeBlownByWind(windSource = null, board = null) {
    let plantArg = windSource;
    let b = board || this.m_board;
    if (windSource && Array.isArray(windSource.zombies) && Array.isArray(windSource.plants)) {
      b = windSource;
      plantArg = board;
    }
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const srcName = typeof plantArg === "string"
      ? plantArg.toLowerCase()
      : String((plantArg && (plantArg.typeName || plantArg.id)) || "blover").toLowerCase();
    const isAlive = Number(this.hp || 0) > 0 && !this.bleedingOut;
    const isFlying = Boolean(this.launchArc) ||
      (typeof this.cppState === "function" && this.cppState() === STATE_IMP_FLYING);

    // 0xbf143c: when wind source is Plant "blover" and zombie is airborne in ZS_I_Flying (state 16, != state 1),
    // cancel ZombieTosserSubSystem toss (sub_69fd48 @ 0x69fd48) and enter State 18 (ZS_I_HitHead: bonk -> fall -> land -> get_up)
    if (srcName === "blover" && isAlive && isFlying && !this._bonkFallSeq) {
      const cellH = (b && Number(b.CELL_H) > 0) ? Number(b.CELL_H) : 76.0;
      const curLiftPx = Math.max(18.0, Number(this.launchLiftY || (Number(this.zHeightBoard || 40.0) * (cellH / 76.0))));
      const bonkPam = (b && typeof b._getPam === "function")
        ? b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.assetId || this.id))
        : null;
      const bonkRig = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
      const bonkDur = (bonkPam && bonkRig && bonkRig.getClipDuration) ? bonkRig.getClipDuration(bonkPam, "bonk", 7.0 / 24.0) : (7.0 / 24.0);
      const fallDur = (bonkPam && bonkRig && bonkRig.getClipDuration) ? bonkRig.getClipDuration(bonkPam, "fall", 7.0 / 24.0) : (7.0 / 24.0);
      const landDur = (bonkPam && bonkRig && bonkRig.getClipDuration) ? bonkRig.getClipDuration(bonkPam, "land", 18.0 / 24.0) : (18.0 / 24.0);
      const getUpDur = (bonkPam && bonkRig && bonkRig.getClipDuration) ? bonkRig.getClipDuration(bonkPam, "get_up", 42.0 / 24.0) : (42.0 / 24.0);
      this.launchArc = null;
      this.smashTimer = 0;
      this.smashElapsed = 0;
      this.smashClip = "";
      this.eating = false;
      this._gsActive = false;
      this._bonkFallSeq = {
        elapsed: 0,
        startLiftPx: curLiftPx,
        bonkClip: "bonk",
        fallClip: "fall",
        landClip: "land",
        getUpClip: "get_up",
        bonkDur,
        fallDur,
        landDur,
        getUpDur,
        totalDur: bonkDur + fallDur + landDur + getUpDur,
      };
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_ZCorp_ChairRacer_Bonk");
      }
      return false;
    }
    return false;
  }

  // ZombieZcorpRacerZombie::vfunc_189 @ 0xc122b8
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // ZombieZcorpRacerZombie::vfunc_190 @ 0xc12310
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // ZombieZcorpRacerZombie::vfunc_200 @ 0xc12368
  isImpClass() {
    return false;
  }
}
