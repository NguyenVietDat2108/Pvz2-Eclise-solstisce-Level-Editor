/**
 * ZombieTurkeypultBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTurkeypultBasic.
 * RTTI Inheritance: ZombieTurkeypultBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ff8d8 (204 virtual slots)
 * Bound Solstice Entities: turkeypult_basic, turkeypult_turkzilla
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieTurkeypultBasic extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ff8d8",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieTurkeypultBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["turkeypult_basic", "turkeypult_turkzilla"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_plantFamilies = []; // +0x448 std::vector<std::string>
    this.m_resistancePiercingOverride = 0.0; // +0x460 float
  }

  // helper @ 0x644574 — std::vector<std::string>::assign copy
  updateShadowPeashooterInternal(srcList) {
    if (!Array.isArray(srcList)) return [];
    return srcList.map((item) => String(item));
  }

  // helper @ 0xc4c7b8 — toggle locomotion bit 0 on m_flags (+0x170)
  updateBullInternal(enableFlag) {
    const cur = this.m_flags | 0;
    this.m_flags = enableFlag ? (cur | 1) : (cur & ~1);
    return this.m_flags;
  }

  // helper @ 0xc40cb8 — access condition modifier block (+0x230 / +0x38 speed multiplier)
  getZombieConditionTracker() {
    if (this.m_conditionMods && typeof this.m_conditionMods === "object") {
      return this.m_conditionMods;
    }
    const chillMult = this.chilled ? 0.5 : 1.0;
    const immobilizeMult = (this.frozen || this.buttered || this.stunned) ? 0.0 : 1.0;
    return { speedMultiplier: chillMult * immobilizeMult };
  }

  // helper @ 0xc3e418 — facing direction sign (+1.0 when m_facing == 0 rightwards, -1.0 when facing left)
  resolveFacingDirectionSign() {
    if (typeof this.m_facing === "number") {
      return this.m_facing === 0 ? 1.0 : -1.0;
    }
    if (this.hypnotized || this.isPlantTeam || this.walkingRight) {
      return 1.0;
    }
    return 1.0;
  }

  // vfunc_67 @ 0xc09f98
  isPlantTeamZomboid(plantFamilies = null, resistancePiercing = undefined) {
    // In libPVZ2.so vfunc_67 @ 0xc09f98 copies plantFamilies (+0x448 via sub_644574) and stores m_resistancePiercingOverride (+0x460);
    // in the 60FPS JS runtime zero-arg isPlantTeamZomboid() also identifies plant-team zomboids -> return true.
    if (Array.isArray(plantFamilies)) {
      this.m_plantFamilies = this.updateShadowPeashooterInternal(plantFamilies);
    }
    if (typeof resistancePiercing === "number" && Number.isFinite(resistancePiercing)) {
      this.m_resistancePiercingOverride = resistancePiercing;
    }
    return true;
  }

  // helper @ 0x14d90e4 — initialize null RtWeakPtr slot
  createWeakPtrHandle(outRef = null) {
    if (outRef && typeof outRef === "object") {
      outRef.ptr = null;
      outRef.raw = 0;
      return outRef;
    }
    return { ptr: null, raw: 0 };
  }

  // helper @ 0xc506b4 — Zombie::vfunc_124 base walk dispatch
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // helper @ 0xc50e60 — Zombie::vfunc_196 base eat damage tick
  invokeBaseApplyEatDamageTick(damageInfoOut = null, board = null) {
    return typeof super.applyEatDamageTick === "function"
      ? super.applyEatDamageTick(damageInfoOut, board)
      : null;
  }

  // vfunc_123 @ 0xb81bb4
  onWalkAnimCycle(board = null) {
    this.updateBullInternal(0);
    const nullCb = this.createWeakPtrHandle();
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playWalkAnim === "function") {
      return rig.playWalkAnim(nullCb.ptr);
    }
    if (rig && typeof rig.vfunc_33 === "function") {
      return rig.vfunc_33(nullCb.ptr);
    }
    return 0;
  }

  // vfunc_124 @ 0xb81c94
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const walkRes = this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    // When walkCtx is active, super.updateWalking already integrates 60FPS sandbox locomotion;
    // when invoked directly in native BoardEntity coordinates without walkCtx, advance x by speed * condSpeed * 64.0 * dir * dt
    if (!walkCtx) {
      const immobilized = typeof this.isImmobilized === "function"
        ? this.isImmobilized()
        : Boolean(this.frozen || this.buttered || this.stunned);
      if (!immobilized) {
        const props = zProps || this.m_props || this.props || null;
        const baseSpeed = Number(props?.Speed ?? this.speed ?? 0.25);
        const condMods = this.getZombieConditionTracker();
        const condMult = Number(condMods.speedMultiplier ?? 1.0) * Number(spdFactor ?? 1.0);
        const dirSign = this.resolveFacingDirectionSign();
        const stepDt = typeof dt === "number" ? dt : (typeof board?.m_deltaTime === "number" ? board.m_deltaTime : (1.0 / 60.0));
        const vx = baseSpeed * condMult * 64.0 * dirSign;
        if (typeof this.m_x === "number") {
          this.m_x += vx * stepDt;
        }
      }
    }
    return walkRes;
  }

  // vfunc_125 @ 0xb81e6c
  exitStateWalk() {}

  // vfunc_192 @ 0xb81e70
  vfunc_192() {
    return 0;
  }

  // vfunc_196 @ 0xb81e78
  applyEatDamageTick(damageInfoOut = null, board = null) {
    const baseDmg = this.invokeBaseApplyEatDamageTick(damageInfoOut, board);
    const out = (damageInfoOut && typeof damageInfoOut === "object")
      ? damageInfoOut
      : (baseDmg && typeof baseDmg === "object" ? baseDmg : { attacker: this });
    out.plantFamilies = this.updateShadowPeashooterInternal(this.m_plantFamilies);
    out.resistancePiercingOverride = this.m_resistancePiercingOverride;
    return out;
  }
}

RtClassRegistry.registerOopClass("ZombieTurkeypultBasic", ZombieTurkeypultBasic, "Zombie", ZombieTurkeypultBasic.binaryMetadata);
export default ZombieTurkeypultBasic;
