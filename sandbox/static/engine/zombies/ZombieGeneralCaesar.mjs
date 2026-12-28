/**
 * ZombieGeneralCaesar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralCaesar.
 * RTTI Inheritance: ZombieGeneralCaesar -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fb1f8 (216 virtual slots)
 * Bound Solstice Entities: pharaoh_dot, pharaoh_dot_back, barrel_basic_spawner, barrel_basic_killer, barrel_cone_spawner, barrel_cone_killer, barrel_bucket_spawner, barrel_bucket_killer, barrel_cannon_spawner, barrel_cannon_killer
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import {
  ZombieInstantTargetAttackActionDefinition,
  hasHelmetArmorFlag64,
} from "../zombieActions/ZombieInstantTargetAttackActionDefinition.mjs";

// Per ZombieGeneralCaesar::vfunc_52 (0xb70c00): static 5-entry eligible Roman TypeName set (g_data_0x257c618)
const CAESAR_PROMOTABLE_ROMAN_TYPES = new Set([
  "roman",
  "roman_armor1",
  "roman_armor2",
  "roman_armor3",
  "roman_armor4",
]);

// Per ZombieGeneralCaesar::vfunc_71 (0xb711d0): unconditionally cleared condition IDs (1=chill, 57=gummed, 59=petrified; omits 2=freeze and 56)
const COND_CHILL = 1;
const COND_HYPNOTIZED = 9;
const COND_GUMMED = 57;
const COND_PETRIFIED = 59;

// Per ZombieGeneralBase::vfunc_71 (0xb6f6a8) / g_data_0x257c480: conditions cleared during RetreatInjured (5) / Dying (6) phases
const RETREAT_PHASE_CLEAR_CONDITIONS = new Set([
  1, 2, 3, 4, 5, 6, 7, 8, 10, 11, 12, 19, 20, 41, 43, 56, 57, 58, 59,
]);

const CONDITION_NAME_TO_ID = Object.freeze({
  chill: COND_CHILL,
  freeze: 2,
  stun: 3,
  stalled: 4,
  butter: 5,
  buttered: 5,
  sapped: 6,
  poisoned: 7,
  hypnotized: COND_HYPNOTIZED,
  shrinking: 19,
  shrunken: 20,
  dazeystunned: 41,
  stickybombed: 43,
  gummed: COND_GUMMED,
  petrified: COND_PETRIFIED,
});

function resolveBoard(zombie, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && Array.isArray(maybeBoard.zombies)) {
    if (zombie && !zombie.m_board) {
      Object.defineProperty(zombie, "m_board", {
        value: maybeBoard,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    return maybeBoard;
  }
  return (zombie && zombie.m_board) || null;
}

// sub_b710bc @ 0xb710bc: resolves ZombieGeneralCaesarProps
function resolveCaesarProps(zombie, board) {
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(zombie);
    if (zm && zm.props) return zm.props;
  }
  return (zombie && zombie.obb && zombie.obb.props && zombie.obb.props.objdata) || (zombie && zombie.rawProps) || {};
}

// Converts sandbox 768p or 600p entity coordinates into 600p Board Space (x: 200 + col*64, y: 160 + row*76 + 38)
function getZombieBoard600X(cand, board) {
  if (typeof cand.posX === "number" && Number.isFinite(cand.posX)) return cand.posX;
  if (typeof cand.boardX === "number" && Number.isFinite(cand.boardX) && (!board || typeof board.LAWN_X !== "number")) {
    return cand.boardX;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = (board && typeof board.LAWN_X === "number") ? board.LAWN_X : (shared.LAWN_X ?? 457);
  const cellW = (board && typeof board.CELL_W === "number") ? board.CELL_W : (shared.CELL_W ?? 98.304);
  const rawX = Number(cand.x ?? cand.boardX ?? lawnX);
  return 200 + ((rawX - lawnX) / cellW) * 64;
}

function getZombieBoard600Y(cand) {
  if (typeof cand.posY === "number" && Number.isFinite(cand.posY)) return cand.posY;
  const row = Number.isFinite(Number(cand.row)) ? Number(cand.row) : 0;
  return 160 + row * 76 + 62;
}

function isExcludedCandidate(excludeList, cand) {
  if (!excludeList) return false;
  if (typeof excludeList.has === "function") return excludeList.has(cand);
  if (Array.isArray(excludeList)) return excludeList.includes(cand);
  return false;
}

function normalizeConditionId(cond) {
  if (typeof cond === "number" && Number.isFinite(cond)) return cond | 0;
  const key = String(cond || "").trim().toLowerCase();
  return Object.prototype.hasOwnProperty.call(CONDITION_NAME_TO_ID, key) ? CONDITION_NAME_TO_ID[key] : -1;
}

// sub_c420d0 @ 0xc420d0: clears an active condition from the zombie
function clearConditionOnZombie(zombie, condId) {
  if (!zombie || typeof zombie !== "object") return false;
  if (zombie._activeConditions && typeof zombie._activeConditions === "object") {
    delete zombie._activeConditions[condId];
  }
  if (condId === COND_CHILL) {
    zombie._caesarChillTimerVal = 0;
    if (!zombie._caesarCondGuardInstalled) zombie.chillTimer = 0;
  } else if (condId === 2) {
    zombie.freezeTimer = 0;
  } else if (condId === 3 || condId === 41) {
    zombie.stunTimer = 0;
  } else if (condId === 4) {
    zombie.stallTimer = 0;
  } else if (condId === 5) {
    zombie.butterTimer = 0;
  } else if (condId === 6) {
    zombie.sapTimer = 0;
  } else if (condId === COND_GUMMED) {
    zombie._caesarGummedTimerVal = 0;
    if (!zombie._caesarCondGuardInstalled) zombie.gummedTimer = 0;
  } else if (condId === COND_PETRIFIED) {
    zombie._caesarPetrifiedTimerVal = 0;
    if (!zombie._caesarCondGuardInstalled) zombie.petrifiedTimer = 0;
  }
  return true;
}

function isRetreatOrDyingPhase(zombie) {
  const gp = Number(zombie._generalPhaseId);
  if (Number.isFinite(gp) && ((gp - 5) >>> 0) <= 1) return true;
  const ap = String(zombie.actionPhase || "");
  return ap === "RetreatInjured" || ap === "Dying";
}

function installCaesarConditionGuards(zombie, board) {
  if (!zombie || zombie._caesarCondGuardInstalled) return;
  zombie._caesarCondGuardInstalled = true;
  zombie._caesarChillTimerVal = Number(zombie.chillTimer) || 0;
  zombie._caesarGummedTimerVal = Number(zombie.gummedTimer) || 0;
  zombie._caesarPetrifiedTimerVal = Number(zombie.petrifiedTimer) || 0;

  const bindTimerProp = (propName, backingKey, condId) => {
    Object.defineProperty(zombie, propName, {
      configurable: true,
      enumerable: true,
      get() {
        return this[backingKey] || 0;
      },
      set(val) {
        const num = Number(val) || 0;
        this[backingKey] = num;
        if (num > 0 && typeof this.onConditionApplied === "function") {
          this.onConditionApplied(condId, resolveBoard(this, board));
        }
      },
    });
  };

  bindTimerProp("chillTimer", "_caesarChillTimerVal", COND_CHILL);
  bindTimerProp("gummedTimer", "_caesarGummedTimerVal", COND_GUMMED);
  bindTimerProp("petrifiedTimer", "_caesarPetrifiedTimerVal", COND_PETRIFIED);
}

function bindCaesarInstantTargetActions(zombie) {
  const rawList = Array.isArray(zombie && zombie.actions) ? zombie.actions : [];
  if (!rawList.length) return;
  const defs = [];
  const handlers = [];
  for (let i = 0; i < rawList.length; i++) {
    const entry = rawList[i];
    if (!entry || typeof entry !== "object") continue;
    const cls = String(entry.objclass || (entry.obb && entry.obb.objclass) || "");
    if (cls !== "ZombieInstantTargetAttackActionDefinition") continue;
    const def = new ZombieInstantTargetAttackActionDefinition(entry);
    const handler = def.createActionHandler(zombie);
    defs.push(def);
    if (handler) handlers.push(handler);
  }
  if (defs.length) {
    zombie._caesarInstantAttackDefs = defs;
    zombie._caesarInstantAttackHandlers = handlers;
  }
}

export class ZombieGeneralCaesar extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fb1f8",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieGeneralCaesar",
      "ZombieGeneralBase",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "pharaoh_dot",
      "pharaoh_dot_back",
      "barrel_basic_spawner",
      "barrel_basic_killer",
      "barrel_cone_spawner",
      "barrel_cone_killer",
      "barrel_bucket_spawner",
      "barrel_bucket_killer",
      "barrel_cannon_spawner",
      "barrel_cannon_killer",
      "boss_pepperman_straightattack_phase1",
      "boss_pepperman_scatterattack_phase1_spawner",
      "boss_pepperman_scatterattack_phase1",
      "boss_pepperman_straightattack_phase2",
      "boss_pepperman_scatterattack_phase2_spawner",
      "boss_pepperman_scatterattack_phase2",
      "boss_pepperman_piercingattack_phase2_spawner",
      "boss_pepperman_piercingattack_phase2",
      "boss_plasman_pierceattack_phase3_spawner",
      "boss_plasman_pierceattack_phase3",
      "boss_plasman_straightattack_phase1",
      "boss_discodeity_transform",
      "boss_discodeity_storm",
      "boss_discodeity_storm_hypno",
    ],
    referencedClipsAndEvents: [
      "roman_armor2",
      "roman_armor1",
      "roman_armor3",
      "roman_armor4",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralCaesar" });
  }

  // ZombieGeneralCaesar::vfunc_51 @ 0xb70f30
  selectSpecialTargetZombie(excludeList, maybeBoard) {
    // sub_b710bc @ 0xb710bc: reads ActionAttackTargetRect (+0x260, registered in sub_b7071c @ 0xb7071c)
    // and queries board zombies via sub_86f180(&list, 2, &rect) @ 0x86f180
    const board = resolveBoard(this, maybeBoard);
    if (!board || !Array.isArray(board.zombies)) return null;
    const props = resolveCaesarProps(this, board);
    const rect = props && props.ActionAttackTargetRect;
    const hasRect = Boolean(rect && Number(rect.mWidth) > 0 && Number(rect.mHeight) > 0);
    const minX = hasRect ? Number(rect.mX) || 0 : -Infinity;
    const maxX = hasRect ? minX + Number(rect.mWidth) : Infinity;
    const minY = hasRect ? Number(rect.mY) || 0 : -Infinity;
    const maxY = hasRect ? minY + Number(rect.mHeight) : Infinity;

    let best = null;
    let bestX = -Infinity;
    for (let i = 0; i < board.zombies.length; i++) {
      const cand = board.zombies[i];
      if (!cand || isExcludedCandidate(excludeList, cand)) continue;
      const cx = getZombieBoard600X(cand, board);
      if (hasRect) {
        const cy = getZombieBoard600Y(cand);
        if (cx < minX || cx > maxX || cy < minY || cy > maxY) continue;
      }
      if (!this.canAffectSpecialTargetZombie(cand, board)) continue;
      // 0xb70f30: *(float*)(x23 + 0x18) > *(float*)(x22 + 0x18) -> selects qualifying Roman with largest X
      if (best === null || cx > bestX) {
        best = cand;
        bestX = cx;
      }
    }
    return best;
  }

  // ZombieGeneralCaesar::vfunc_52 @ 0xb70c00
  canAffectSpecialTargetZombie(target, maybeBoard) {
    // 0xb70c00: non-null, not self, TypeName in ["roman","roman_armor1","roman_armor2","roman_armor3","roman_armor4"],
    // sub_c4cdf4 (alive), !sub_c56a54(target, 9) (not hypnotized), hostile zombie team, and !sub_c3f174(target, 64)
    if (!target || typeof target !== "object" || target === this) return false;
    const typeName = String(target.typeName || target.id || "").toLowerCase();
    if (!CAESAR_PROMOTABLE_ROMAN_TYPES.has(typeName)) return false;
    // sub_c4cdf4 @ 0xc4cdf4: alive and not in dying/bleeding/mowed/electrocute/ash states
    if (!(Number(target.hp) > 0)) return false;
    if (
      target.dead ||
      target.isDead ||
      target.isDying ||
      target.bleedingOut ||
      target.mowedDown ||
      target.ashDeath ||
      target.zapDeath ||
      target.electrocuteDeath
    ) {
      return false;
    }
    // sub_c56a54(target, 9) @ 0xc56a54 + team flags (+0x24 bit 0, sub_c40cb8 +0x14/+0x15/+0x16/+0x18)
    if (
      target.hypnotized ||
      target.isHypnotized ||
      target.isPlantTeam ||
      target.isAlliedZomboid ||
      target.isNativeAllied ||
      target.walkingRight
    ) {
      return false;
    }
    resolveBoard(this, maybeBoard);
    // !sub_c3f174(target, 64) @ 0xc3f174: must not already wear a flag-64 helmet (e.g. HelmetDefault / roman_armor3..4 unbroken)
    return !hasHelmetArmorFlag64(target);
  }

  // ZombieGeneralCaesar::vfunc_71 @ 0xb711d0
  onConditionApplied(cond, maybeBoard) {
    // 0xb711d0: clears chill (1), gummed (57), and petrified (59) immediately via sub_c420d0 (0xc420d0),
    // omitting freeze (2) and 56; during RetreatInjured (5) / Dying (6), clears retreat-blocked conditions
    resolveBoard(this, maybeBoard);
    const condId = normalizeConditionId(cond);
    if (condId === COND_CHILL || condId === COND_GUMMED || condId === COND_PETRIFIED) {
      return clearConditionOnZombie(this, condId);
    }
    if (isRetreatOrDyingPhase(this) && RETREAT_PHASE_CLEAR_CONDITIONS.has(condId)) {
      return clearConditionOnZombie(this, condId);
    }
    return false;
  }

  // ZombieGeneralCaesar::vfunc_81 @ 0xc07eb8
  canBeFlicked() {
    // 0xc07eb8: mov w0, #0; ret (overrides ZombieGeneralBase::vfunc_81 (0xb6fc04) so Caesar is never flickable)
    return false;
  }

  // ZombieGeneralCaesar::vfunc_107 @ 0xc07ec0
  getFlickAndKnockbackFlags() {
    // 0xc07ec0: mov w0, #1; ret
    return 1;
  }

  // ZombieGeneralCaesar::vfunc_169 @ 0xb70bfc
  setupFromProps(maybeBoard) {
    // 0xb70bfc: tail-calls ZombieGeneralBase::vfunc_169 (0xb6efa0)
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(maybeBoard);
    }
    const board = resolveBoard(this, maybeBoard);
    this._cppCanBeFlicked = Boolean(this.canBeFlicked());
    this._cppFlickAndKnockbackFlags = this.getFlickAndKnockbackFlags();
    this._cppElectrocuteEffectPam = this.getElectrocuteEffectPam();
    this._cppAshEffectPam = this.getAshEffectPam();
    installCaesarConditionGuards(this, board);
    bindCaesarInstantTargetActions(this);
  }

  // ZombieGeneralCaesar::vfunc_189 @ 0xc07ec8
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieGeneralCaesar::vfunc_190 @ 0xc07f18
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }
}
