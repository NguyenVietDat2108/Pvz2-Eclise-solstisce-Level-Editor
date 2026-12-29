/**
 * ZombieZCorpImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpImp.
 * RTTI Inheritance: ZombieZCorpImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: zcorp_imp
 */
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieZCorpImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2412be8",
    virtualSlotCount: 230,
    rttiChain: ["ZombieZCorpImp", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_imp"],
    referencedClipsAndEvents: ["PlaySample", "Play_Zombie_ZCorp_Garg_Attack"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpImp" });
  }

  // ZombieZCorpImp::vfunc_81 @ 0xc11358
  canBeFlicked() {
    // C++ slot 81 (0xc11358): returns 0 (Head Office Impgantuar cannot be flicked).
    return false;
  }

  // ZombieZCorpImp::vfunc_124 @ 0xbe949c
  updateStateWalk(targetPlant = null, board = null, zProps = null) {
    // C++ slot 124 (0xbe949c): queries Zombie vfunc_108() for an eat/attack target;
    // when non-null, transitions to State 21 (ZS_ZCorpImp_Smashing) via sub_c3d428(this, 21, 0).
    this.cannotBeFlicked = !this.canBeFlicked();
    const tgt = targetPlant || (typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null);
    if (!tgt || this.smashTimer > 0) return 0; // the core calls this every walk frame; a running smash goes on
    this.enterStateZCorpImpSmashing(board, tgt, zProps);
    return 21;
  }

  // ZombieZCorpImp::vfunc_170 @ 0xbe95ec
  onPopAnimEvent(arg1, arg2 = "", arg3 = "", board = null, pwa = null) {
    // C++ slot 170 (0xbe95ec): triggers on PlaySample("Play_Zombie_ZCorp_Garg_Attack") at frame 39 (1.30s) of "eat".
    let cmd = String(arg2 || "");
    let sample = String(arg3 || "");
    if (String(arg1 || "") === "PlaySample") {
      cmd = "PlaySample";
      sample = String(arg2 || "");
    }
    if (cmd !== "PlaySample" || sample !== "Play_Zombie_ZCorp_Garg_Attack") return 0;

    const b = board || this.m_board || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zombie_ZCorp_Garg_Attack");
    }
    if (!b) return 0;

    // loc_be96b8 -> this->vfunc_108(): re-evaluate live target currently inside AttackRect at frame 39.
    let tpZ = null;
    if (typeof b._getZombieAttackRectBoard === "function" && typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
      const atkRect = b._getZombieAttackRectBoard(this);
      if (atkRect && Array.isArray(b.plants)) {
        const cands = b.plants.filter((op) =>
          op && op.hp > 0 && !op.isPad && op.row === this.row && !op.invulnerable && !op.isMint &&
          (typeof b._isPlantTargetable !== "function" || b._isPlantTargetable(op)) &&
          b._rectsOverlapStrictBoard(atkRect, b._getPlantCollisionRectBoard(op))
        );
        if (cands.length) {
          cands.sort((a, c) => Number(c.col || 0) - Number(a.col || 0));
          tpZ = cands[0];
        }
      }
    }
    if (!tpZ && pwa && !this._blownMidAction) {
      const cand = (pwa.targetPlant && pwa.targetPlant.hp > 0 && Array.isArray(b.plants) && b.plants.includes(pwa.targetPlant) && pwa.targetPlant.row === this.row)
        ? pwa.targetPlant
        : (Array.isArray(b.plants)
            ? b.plants.find((op) => op && op.hp > 0 && !op.isPad && op.row === this.row && op.col === pwa.targetCol && !op.invulnerable && !op.isMint)
            : null);
      if (cand) {
        const lawnX = Number(b.LAWN_X || 200);
        const cellW = Number(b.CELL_W || 64);
        const plantX = typeof cand.worldX === "number" ? cand.worldX : (lawnX + (Number(cand.col || 0) + 0.5) * cellW);
        if (Math.abs(Number(this.x ?? plantX) - plantX) <= cellW * 1.15) {
          tpZ = cand;
        }
      }
    }
    if (!tpZ) return 0;

    // sub_be98f8 (0xbe98f8) -> props + 0x234 (SmashDamage = 750) * sub_c40cb8 (0xc40cb8) stats + 0x3c (outgoing damage multiplier)
    const metaProps = (typeof b._h4_getZombieMeta === "function" && b._h4_getZombieMeta(this)?.props) || this.rawProps || {};
    const baseSmash = Number((pwa && pwa.smashDmg) ?? this.smashDamage ?? metaProps.SmashDamage ?? 750);
    const dmgScale = this.shrunk ? 0.5 : 1.0;
    const sDmg = Math.max(0, baseSmash * dmgScale);

    const zpm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(tpZ) : null;
    const zFw = (zpm && zpm.frameworkChain) || [];
    const zPProps = typeof b._h4_getPlantTierProps === "function" ? (b._h4_getPlantTierProps(tpZ) || {}) : {};
    const hasExact = typeof b._h4_hasExact === "function" ? b._h4_hasExact.bind(b) : ((arr, k) => Array.isArray(arr) && arr.includes(k));
    const hasCap = Number(tpZ.maxInstantCrushDamage || tpZ.plantSmashDamage || zPProps.SmashDamage || 0) > 0 ||
      hasExact(zFw, "PlantSpikerock") || hasExact(zFw, "PlantEscapeRoot");
    if (hasCap && typeof b._squishPlant === "function") b._squishPlant(tpZ, this, sDmg);
    else if (typeof b._damagePlantFromEat === "function") b._damagePlantFromEat(this, tpZ, sDmg);
    else tpZ.hp = Math.max(0, Number(tpZ.hp || 0) - sDmg);
    return 1;
  }

  // ZombieZCorpImp::vfunc_227 @ 0xbe94e0
  enterStateZCorpImpSmashing(board = null, targetPlant = null, zProps = null) {
    board = this.cppBoardArg(board);
    // C++ slot 227 (0xbe94e0): plays one-shot "eat" (91 frames = 3.0333s @ 30fps) via rig->vfunc_38("eat", 0, cb)
    // and stores handle in this->i32_458 (m_watchAnimHandle).
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const pamId = (b && typeof b._zombiePamId === "function") ? b._zombiePamId(this) : (this.assetId || this.id);
    const zcPam = (b && typeof b._getPam === "function") ? b._getPam("zombie", pamId) : null;
    const zcRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const zcDur = (zcRig && zcPam && zcRig.getClipDuration) ? zcRig.getClipDuration(zcPam, "eat", 91.0 / 30.0) : (91.0 / 30.0);
    const smashDmgZ = Number(this.smashDamage || (zProps && zProps.SmashDamage) || 750);

    this.m_watchAnimHandle = (Number(this.m_watchAnimHandle) || 0) + 1;
    this._zcorpImpSmashing = true;
    this._zcorpImpVoFired = false;
    this._zcorpImpClipDur = zcDur;
    this.eating = false;
    this._gsActive = false;
    this.smashClip = "eat";
    this.smashClipOffset = 0;
    this.smashTimer = zcDur;

    // POPANIM_ZOMBIE_ZOMBIE_CORPORATE_GARGANTUAR.json clip "eat":
    // f15 PlaySample(Play_Zombie_ZCorp_Garg_Attack_VO), f39 PlaySample(Play_Zombie_ZCorp_Garg_Attack)
    const voSec = 15.0 / 30.0;
    let _elapsed = 0;
    const self = this;
    Object.defineProperty(this, "smashElapsed", {
      enumerable: true,
      configurable: true,
      get() { return _elapsed; },
      set(v) {
        _elapsed = v;
        if (!self._zcorpImpSmashing) return;
        if (!self._zcorpImpVoFired && v + 1e-6 >= voSec) {
          self._zcorpImpVoFired = true;
          if (b && typeof b._playSfx === "function") b._playSfx("Play_Zombie_ZCorp_Garg_Attack_VO");
        }
        if (v > 0) {
          self.updateStateZCorpImpSmashing(b);
        }
      },
    });
    this.smashElapsed = 0;

    this._pendingWindupAction = {
      kind: "zcorp_imp_smash",
      fireSec: Math.min(39.0 / 30.0, zcDur * 0.6),
      fired: false,
      targetPlant,
      targetCol: targetPlant ? targetPlant.col : -1,
      smashDmg: smashDmgZ,
    };
    return this.m_watchAnimHandle;
  }

  // ZombieZCorpImp::vfunc_228 @ 0xbe95a4
  updateStateZCorpImpSmashing(board = null) {
    // C++ slot 228 (0xbe95a4): checks sub_9dcbe8(rig, this->i32_458) (0x9dcbe8) whether one-shot "eat" finished;
    // when finished, calls this->vfunc_62() to return to walk state 1 (triggering slot 229 exit).
    if (!this._zcorpImpSmashing) return 0;
    const dur = Number(this._zcorpImpClipDur) || (91.0 / 30.0);
    const stopped = Number(this.smashElapsed || 0) + 1e-6 >= dur || Number(this.smashTimer || 0) <= 0;
    if (stopped) {
      this._zcorpImpSmashing = false;
      this.exitStateZCorpImpSmashing(1, board);
      return 1;
    }
    return 0;
  }

  // ZombieZCorpImp::vfunc_229 @ 0xbe95e8
  exitStateZCorpImpSmashing(_nextState = 1, _board = null) {
    // C++ slot 229 (0xbe95e8): 1-instruction ret on leaving State 21 (ZS_ZCorpImp_Smashing).
    this._zcorpImpSmashing = false;
    return;
  }
}
