/**
 * ZombieBeachSnorkel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachSnorkel.
 * RTTI Inheritance: ZombieBeachSnorkel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cbff0 (210 virtual slots)
 * Bound Solstice Entities: beach_snorkel, beach_snorkel_template
 */
import { Zombie, DamageFlags, DamageInfo } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const SNORKEL_SUBMERGE_OFFSET_BU = -33.0; // sub_acd9c4 (0xacd9c4), sub_acdd58 (0xacdd58), sub_ace170 (0xace170)
const SNORKEL_LERP_DURATION_SEC = 0.5; // ZombieBeachSnorkel::vfunc_32 (0xacea94), vfunc_208 (0xace41c), ZombieAnimRig_BeachSnorkel::vfunc_28 (0xacf94c)
const SNORKEL_OFFSET_TIME_UNSET = 3.4028235e38; // ZombieAnimRig_BeachSnorkel::vfunc_21 (0xacf938): 0x7f7fffff
const STATE_SNORKEL_SUBMERGE = 16; // sub_acd25c (0xacd25c): ZS_SNORKEL_Submerge
const STATE_SNORKEL_EMERGE = 17; // sub_acd25c (0xacd25c): ZS_SNORKEL_Emerge
const SUBMERGED_BYPASS_FLAG_MASK = (1 << 22) | (1 << 24); // sub_ace620 (0xace620): catapult | hits_submerged

function _isBoardLike(candidate) {
  return Boolean(candidate && typeof candidate === "object" && Array.isArray(candidate.zombies));
}

function _resolveBoard(z, boardArg = null) {
  if (_isBoardLike(boardArg)) {
    if (!z.m_board) {
      Object.defineProperty(z, "m_board", { value: boardArg, writable: true, enumerable: false, configurable: true });
    }
    return boardArg;
  }
  return z.m_board || null;
}

// sub_ace8a4 (0xace8a4) -> sub_db3460 (0xdb3460): resolve ZombieBeachSnorkelProps
function _resolveSnorkelProps(z, board = null, explicitProps = null) {
  if (explicitProps && typeof explicitProps === "object") return explicitProps;
  if (z.obb && z.obb.props && z.obb.props.objdata) return z.obb.props.objdata;
  const b = _resolveBoard(z, board);
  const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(z) : null;
  if (zm && zm.props) return zm.props;
  return z.rawProps || {};
}

// sub_c4f7a0 (0xc4f7a0) -> sub_10b0428 (0x10b0428): grounded (m_position.z <= 0, !(flags_170 & 0x40)) and tile has tide water
function _canSubmergeAtCurrentPosition(z, board = null) {
  const b = _resolveBoard(z, board);
  if (!b) return false;
  if (Number(z.boardZ || z.zHeight || 0) > 0.0) return false;
  if (z._isAirborne || z.launchArc || Number(z.airDropDuration || 0) > 0) return false;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const cols = Number.isFinite(Number(b.COLS)) ? Number(b.COLS) : Number(shared.COLS || 9);
  const lawnX = Number.isFinite(Number(b.LAWN_X)) ? Number(b.LAWN_X) : Number(shared.LAWN_X || 457.0);
  const cellW = Number.isFinite(Number(b.CELL_W)) ? Number(b.CELL_W) : Number(shared.CELL_W || 84);
  if (typeof b.tideCol !== "number" || !(b.tideCol < cols)) return false;
  const zScreenX = typeof z.x === "number"
    ? z.x
    : (typeof b._boardToScreenX === "function" ? b._boardToScreenX(z.boardX) : z.boardX);
  return Number(zScreenX) >= lawnX + b.tideCol * cellW + 14;
}

// sub_acd9c4 (0xacd9c4): immediately snap startingOffset (+0x298) and targetOffset (+0x29c) to -33.0 or 0.0 and reset offsetChangeTime (+0x2a0) = 0
function _snapSubmergeRigOffset(z, isSubmerged) {
  const off = isSubmerged ? SNORKEL_SUBMERGE_OFFSET_BU : 0.0;
  z._snorkelStartingOffset = off;
  z._snorkelTargetOffset = off;
  z._snorkelOffsetChangeTime = 0.0;
  z._snorkelOnLerpDone = null;
  z._snorkelCurrentOffset = off;
  z._snorkelSubmergeRatio = isSubmerged ? 1.0 : 0.0;
}

// sub_acdd58 (0xacdd58) & sub_ace170 (0xace170): start 0.5s vertical offset lerp using TimeMgr::m_curTime
function _startSubmergeRigLerp(z, board, startOffset, targetOffset, onDoneDelegateName = null) {
  const b = _resolveBoard(z, board);
  const curTime = Number((b && b.time) || (typeof z.cppTime === "function" ? z.cppTime() : 0) || 0);
  z._snorkelStartingOffset = startOffset;
  z._snorkelTargetOffset = targetOffset;
  z._snorkelOffsetChangeTime = curTime;
  z._snorkelOnLerpDone = onDoneDelegateName;
  z._snorkelCurrentOffset = startOffset;
  z._snorkelSubmergeRatio = Math.max(0.0, Math.min(1.0, -startOffset / 33.0));
}

// sub_1364c00 (0x1364c00): evaluate PlantRestrictionSet (List + ListType includelist/excludelist)
function _evalPlantRestrictionSet(board, spec, plantId, fwChain = []) {
  if (!spec) return false;
  const pid = String(plantId || "").toLowerCase();
  if (board && typeof board._h2_evalListSpec === "function") {
    return Boolean(board._h2_evalListSpec(spec, pid ? [pid] : [], fwChain));
  }
  if (board && typeof board._h4_evalRestrictionSet === "function") {
    return Boolean(board._h4_evalRestrictionSet(spec, pid ? [pid] : []));
  }
  const list = Array.isArray(spec) ? spec : (Array.isArray(spec.List) ? spec.List : []);
  const listType = Array.isArray(spec) ? "includelist" : String(spec.ListType || "includelist").toLowerCase();
  let matched = false;
  for (let i = 0; i < list.length; i++) {
    const item = String(list[i] || "").toLowerCase();
    if (!item) continue;
    if ((pid && item === pid) || (Array.isArray(fwChain) && fwChain.some((f) => String(f || "").toLowerCase() === item))) {
      matched = true;
      break;
    }
  }
  return listType === "excludelist" ? !matched : matched;
}

function _extractPlantIdentity(plantOrId) {
  if (!plantOrId) return { pid: "", fwChain: [], isPlantObj: false };
  if (typeof plantOrId === "string") {
    return { pid: plantOrId.toLowerCase(), fwChain: [], isPlantObj: true };
  }
  if (typeof plantOrId === "object") {
    const rawId = plantOrId.id || plantOrId.plantId || plantOrId.typeName || "";
    const fw = Array.isArray(plantOrId.frameworkChain) ? plantOrId.frameworkChain : [];
    const isPlantObj = Boolean(
      rawId ||
      fw.length > 0 ||
      plantOrId.m_framework ||
      (Array.isArray(plantOrId.classChain) && plantOrId.classChain.includes("Plant"))
    );
    return { pid: String(rawId).toLowerCase(), fwChain: fw, isPlantObj };
  }
  return { pid: "", fwChain: [], isPlantObj: false };
}

function _hasFlagCI(flags, token) {
  if (!Array.isArray(flags)) return false;
  const low = token.toLowerCase();
  for (let i = 0; i < flags.length; i++) {
    if (String(flags[i] || "").toLowerCase() === low) return true;
  }
  return false;
}

// sub_ace620 (0xace620): submerged plant damage eligibility
//   1) (damageFlags & ((1 << 22) | (1 << 24))) != 0 -> bit 22 (catapult) | bit 24 (hits_submerged) always damages submerged Snorkel
//   2) PlantType in props + 608 (DamageWhileSubmerged) -> allowed
//   3) (damageFlags & (1 << 12)) != 0 (plantfood_effect) and PlantType in props + 648 (DamageWhileSubmergedPlantfoodOnly) -> allowed
function _canPlantDamageWhileSubmerged(z, plantOrId, rawFlags, board, explicitProps = null, proj = null) {
  const numFlags = typeof rawFlags === "number" ? rawFlags : 0;
  if ((numFlags & SUBMERGED_BYPASS_FLAG_MASK) !== 0) return true;
  if (_hasFlagCI(rawFlags, "hits_submerged") || _hasFlagCI(rawFlags, "catapult")) return true;

  const { pid, fwChain } = _extractPlantIdentity(plantOrId);
  if (!pid && fwChain.length === 0) return false;

  const props = _resolveSnorkelProps(z, board, explicitProps);
  if (props.DamageWhileSubmerged && _evalPlantRestrictionSet(board, props.DamageWhileSubmerged, pid, fwChain)) {
    return true;
  }

  const isPfAttack = Boolean(
    (numFlags & 0x1000) !== 0 ||
    (numFlags & (DamageFlags.PLANTFOOD || 0)) !== 0 ||
    _hasFlagCI(rawFlags, "plantfood_effect") ||
    (proj && (proj.isPfShot || (proj.ownerPlant && Number(proj.ownerPlant.pfTimer || 0) > 0))) ||
    (plantOrId && typeof plantOrId === "object" && Number(plantOrId.pfTimer || 0) > 0)
  );
  if (isPfAttack && props.DamageWhileSubmergedPlantfoodOnly) {
    return _evalPlantRestrictionSet(board, props.DamageWhileSubmergedPlantfoodOnly, pid, fwChain);
  }
  return false;
}

export class ZombieBeachSnorkel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cbff0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieBeachSnorkel", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_snorkel", "beach_snorkel_template"],
    referencedClipsAndEvents: ["onSubmergeAnimFinished", "Play_Zomb_Beach_Snorkel_Change_Lanes"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachSnorkel" });
    this.m_isSubmerged = false; // +0x448 (u8_448)
    this._snorkelStartingOffset = 0.0; // ZombieAnimRig_BeachSnorkel +0x298
    this._snorkelTargetOffset = 0.0; // ZombieAnimRig_BeachSnorkel +0x29c
    this._snorkelOffsetChangeTime = SNORKEL_OFFSET_TIME_UNSET; // ZombieAnimRig_BeachSnorkel +0x2a0
    this._snorkelOnLerpDone = null; // ZombieAnimRig_BeachSnorkel +0x2a8
    this._snorkelCurrentOffset = 0.0;
    this._snorkelSubmergeRatio = 0.0;
  }

  // ZombieBeachSnorkel::vfunc_32 @ 0xacea94
  updateSubmergedDepthOffset(board = null) {
    const b = _resolveBoard(this, board);
    if (!(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) && this.eating && this.m_isSubmerged) {
      this.cppSetState(STATE_SNORKEL_EMERGE);
    }
    if (typeof this._snorkelStartingOffset !== "number") {
      _snapSubmergeRigOffset(this, Boolean(this.m_isSubmerged));
    }
    const startOff = Number(this._snorkelStartingOffset || 0.0);
    const targetOff = Number(this._snorkelTargetOffset || 0.0);
    const changeTime = typeof this._snorkelOffsetChangeTime === "number"
      ? this._snorkelOffsetChangeTime
      : SNORKEL_OFFSET_TIME_UNSET;
    const curTime = Number((b && b.time) || (typeof this.cppTime === "function" ? this.cppTime() : 0) || 0);

    let offset = targetOff;
    if (changeTime < SNORKEL_OFFSET_TIME_UNSET) {
      const endTime = changeTime + SNORKEL_LERP_DURATION_SEC; // s9 = s8 + 0.5f (0xacea94)
      const span = endTime - changeTime;
      if (Math.abs(span) >= 0.001) {
        const u = (curTime - changeTime) / span;
        if (u <= 0.0) {
          offset = startOff;
        } else if (u < 1.0) {
          // sub_7ca638(3) @ 0xaceb54: smooth ease curve over (0, 1)
          const eased = u * u * (3.0 - 2.0 * u);
          offset = startOff + eased * (targetOff - startOff);
        } else {
          offset = targetOff;
        }
      }
    }

    // ZombieAnimRig_BeachSnorkel::vfunc_28 (0xacf94c): fire onSubmergeAnimFinished once 0.5s lerp finishes
    if (this._snorkelOnLerpDone === "onSubmergeAnimFinished") {
      if (changeTime >= SNORKEL_OFFSET_TIME_UNSET || (curTime - changeTime) >= SNORKEL_LERP_DURATION_SEC) {
        this._snorkelOnLerpDone = null;
        this.m_isSubmerged = true; // m_isSubmerged (+0x448) = 1
      }
    }

    this._snorkelCurrentOffset = offset;
    this._snorkelSubmergeRatio = Math.max(0.0, Math.min(1.0, -offset / 33.0));
    return offset;
  }

  // ZombieBeachSnorkel::vfunc_35 @ 0xace58c
  applyDamage(rawDamageInfo, board = null) {
    const b = _resolveBoard(this, board);
    const info = typeof rawDamageInfo === "number" ? new DamageInfo({ amount: rawDamageInfo }) : rawDamageInfo;
    if (info && this.m_isSubmerged) {
      const attacker = info.attacker || info.sourcePlant || info.ownerPlant || info.plantId || null;
      if (attacker) {
        const { isPlantObj } = _extractPlantIdentity(attacker);
        const rawFlags = info.damageFlags ?? info.flags ?? 0;
        const allowed = _canPlantDamageWhileSubmerged(this, isPlantObj ? attacker : null, rawFlags, b);
        if (allowed) {
          return super.takeDamage(info, b);
        }
        if (isPlantObj) {
          return 0;
        }
      }
    }
    return super.takeDamage(info, b);
  }

  // ZombieBeachSnorkel::vfunc_43 @ 0xace9b8
  canBeHitByProjectile(board = null, pr = null, pDmgFlags = null, zProps = null) {
    const b = _resolveBoard(this, board);
    if (!(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) && this.eating && this.m_isSubmerged) {
      this.cppSetState(STATE_SNORKEL_EMERGE);
    }
    if (!this.m_isSubmerged) {
      return "allow"; // BoardEntity::vfunc_43 (0x628a1c)
    }
    if (!pr) {
      return "skip"; // 0xacea70
    }
    // sub_7eb048 (0x7eb048) & Plant::GetRTClass (0x126b964): resolve projectile's Plant owner
    const ownerPlant = pr.ownerPlant || null;
    const ownerId = String(pr.sourcePlantId || pr.plantId || (ownerPlant && ownerPlant.id) || "");
    if (ownerPlant || ownerId) {
      const flags = pDmgFlags ?? pr.damageFlags ?? 0;
      const allowed = _canPlantDamageWhileSubmerged(this, ownerPlant || ownerId, flags, b, zProps, pr);
      return allowed ? "allow" : "skip";
    }
    // 0xacea50 -> sub_ca2844 (0xca2844): non-Plant projectiles require vertical motion (*(float*)(proj + 0xa4) != 0.0f)
    const hasVerticalArc = Boolean(
      pr.lob ||
      pr._isBallisticArc ||
      Number(pr.accZ || pr.vz || 0) !== 0.0
    );
    return hasVerticalArc ? "allow" : "skip";
  }

  // ZombieBeachSnorkel::vfunc_49 @ 0xacd988
  onSpawned(board = null) {
    const b = _resolveBoard(this, board);
    const inWater = _canSubmergeAtCurrentPosition(this, b);
    this.m_isSubmerged = Boolean(inWater);
    _snapSubmergeRigOffset(this, this.m_isSubmerged);
  }

  // ZombieBeachSnorkel::vfunc_93 @ 0xace7b0
  isImmuneToPlantEffect(plantOrBoard = null, boardOrPlant = null, explicitProps = null) {
    const firstIsBoard = _isBoardLike(plantOrBoard);
    const b = _resolveBoard(this, firstIsBoard ? plantOrBoard : boardOrPlant);
    const plantArg = firstIsBoard ? boardOrPlant : plantOrBoard;
    if (!(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) && this.eating && this.m_isSubmerged) {
      this.cppSetState(STATE_SNORKEL_EMERGE);
    }
    const props = _resolveSnorkelProps(this, b, explicitProps);
    const { pid, fwChain } = _extractPlantIdentity(plantArg);
    if ((pid || fwChain.length > 0) && this.m_isSubmerged) {
      // ZombieBeachSnorkelProps + 568: TargetByIncludelist (sub_1364c00 @ 0x1364c00)
      if (!props.TargetByIncludelist) return false;
      return _evalPlantRestrictionSet(b, props.TargetByIncludelist, pid, fwChain);
    }
    // Base Zombie::vfunc_93 (0xc5677c): ImmuneToPlantRestrictionSet
    if (!props.ImmuneToPlantRestrictionSet) return true;
    return _evalPlantRestrictionSet(b, props.ImmuneToPlantRestrictionSet, pid, fwChain);
  }

  // ZombieBeachSnorkel::vfunc_124 @ 0xacdb90
  updateStateWalk(board = null) {
    const b = _resolveBoard(this, board);
    if (!this._snorkelSpawnSynced) {
      this._snorkelSpawnSynced = true;
      this.onSpawned(b);
    }
    const inWater = _canSubmergeAtCurrentPosition(this, b);
    if (inWater && !this.m_isSubmerged) {
      this.cppSetState(STATE_SNORKEL_SUBMERGE); // sub_c3d428(this, 16, 0)
      return true;
    }
    if (inWater) {
      if (this.m_isSubmerged) {
        const hasEatTarget = Boolean(
          this.eating ||
          (typeof this.cppEatTarget === "function" && this.cppEatTarget())
        );
        if (hasEatTarget) {
          this.cppSetState(STATE_SNORKEL_EMERGE); // sub_c3d428(this, 17, 0)
          return true;
        }
      }
      return false; // Zombie::vfunc_124 (0xc506b4)
    }
    if (!this.m_isSubmerged) {
      return false; // Zombie::vfunc_124 (0xc506b4)
    }
    this.cppSetState(STATE_SNORKEL_EMERGE); // sub_c3d428(this, 17, 0)
    return true;
  }

  // ZombieBeachSnorkel::vfunc_168 @ 0xacdb54
  getWalkSpeed(board = null) {
    const b = _resolveBoard(this, board);
    // Zombie::vfunc_168 (0xc3d644) -> sub_c4f7a0 (0xc4f7a0) -> sub_acd9c4 (0xacd9c4)
    const inWater = _canSubmergeAtCurrentPosition(this, b);
    this.m_isSubmerged = Boolean(inWater);
    _snapSubmergeRigOffset(this, this.m_isSubmerged);
    const props = _resolveSnorkelProps(this, b);
    return Number(this.speed ?? props.Speed ?? 0.18);
  }

  // ZombieBeachSnorkel::vfunc_204 @ 0xacdc0c
  enterStateSubmerge() {
    // sub_acdd58 (0xacdd58): ZombieAnimRig::vfunc_32 (0x8dc27c) idle + 0 -> -33.0 lerp -> "onSubmergeAnimFinished"
    if (typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("idle", "loop");
    }
    _startSubmergeRigLerp(this, this.m_board, 0.0, SNORKEL_SUBMERGE_OFFSET_BU, "onSubmergeAnimFinished");
  }

  // ZombieBeachSnorkel::vfunc_205 @ 0xace004
  updateStateSubmerge() {
    this.updateSubmergedDepthOffset(this.m_board);
    if (this.m_isSubmerged) {
      // Zombie::vfunc_62 (0xc41d24) -> sub_c3d428(this, 1, 0)
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieBeachSnorkel::vfunc_206 @ 0xace028
  exitStateSubmerge() {
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // ZombieBeachSnorkel::vfunc_207 @ 0xace02c
  enterStateEmerge() {
    // sub_ace170 (0xace170): ZombieAnimRig::vfunc_32 (0x8dc27c) idle + -33.0 -> 0.0 lerp
    if (typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("idle", "loop");
    }
    _startSubmergeRigLerp(this, this.m_board, SNORKEL_SUBMERGE_OFFSET_BU, 0.0, null);
    // sub_10b0608 (0x10b0608): play "Play_Zomb_Beach_Snorkel_Change_Lanes" and clear m_isSubmerged = 0
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Beach_Snorkel_Change_Lanes");
    }
    this.m_isSubmerged = false;
  }

  // ZombieBeachSnorkel::vfunc_208 @ 0xace41c
  updateStateEmerge() {
    const b = this.m_board;
    this.updateSubmergedDepthOffset(b);
    const changeTime = typeof this._snorkelOffsetChangeTime === "number"
      ? this._snorkelOffsetChangeTime
      : SNORKEL_OFFSET_TIME_UNSET;
    if (changeTime !== SNORKEL_OFFSET_TIME_UNSET && changeTime < SNORKEL_OFFSET_TIME_UNSET) {
      const curTime = Number((b && b.time) || (typeof this.cppTime === "function" ? this.cppTime() : 0) || 0);
      if ((curTime - changeTime) < SNORKEL_LERP_DURATION_SEC) {
        return;
      }
    }
    // Zombie::vfunc_108 (0xc41910): enter ZS_Eat (2) if target in AttackRect, else ZS_Walk (1) via vfunc_62 (0xc41d24)
    const hasEatTarget = Boolean(
      this.eating ||
      (typeof this.cppEatTarget === "function" && this.cppEatTarget())
    );
    if (hasEatTarget) {
      this.cppSetState(ZOMBIE_STATE.EAT);
    } else {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieBeachSnorkel::vfunc_209 @ 0xace588
  exitStateEmerge() {
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // Default-runtime walking bridge driving C++ state 16/17 submerge/emerge transitions when ?engine=cpp is off
  cppStepSnorkelDefault(board) {
    const b = _resolveBoard(this, board);
    if (!this._snorkelSpawnSynced) {
      this._snorkelSpawnSynced = true;
      this.onSpawned(b);
    }
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.updateSubmergedDepthOffset(b);
      return false;
    }
    const st = this.cppState();
    if (st === STATE_SNORKEL_SUBMERGE) {
      this.updateStateSubmerge();
      return this.cppState() === STATE_SNORKEL_SUBMERGE;
    }
    if (st === STATE_SNORKEL_EMERGE) {
      this.updateStateEmerge();
      return this.cppState() === STATE_SNORKEL_EMERGE;
    }
    const transitioned = this.updateStateWalk(b);
    this.updateSubmergedDepthOffset(b);
    return Boolean(transitioned);
  }
}
