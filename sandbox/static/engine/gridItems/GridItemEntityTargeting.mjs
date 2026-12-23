/**
 * GridItemEntityTargeting.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemEntityTargeting.
 * RTTI Inheritance: GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c0b10 (78 virtual slots)
 * Bound Solstice Entities: test_attacker, test_healer, test_chiller, test_plantheal_zombiekill, protectionrune, entity_targeting_1, entity_targeting_2, entity_targeting_3, entity_targeting_4, entity_targeting_5
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const CELL_W_DEFAULT = 64.0;
const CELL_H_DEFAULT = 76.0;

function _resolveProps(self) {
  return (self && (self.props || (self.catalogRecord && self.catalogRecord.props))) || {};
}

function _resolveActions(self) {
  const props = _resolveProps(self);
  return Array.isArray(props.Actions) ? props.Actions : [];
}

function _resolveNow(board) {
  if (board && typeof board.time === "number") return board.time;
  if (board && typeof board.elapsed === "number") return board.elapsed;
  return 0;
}

function _playAnimWithOverride(self, board, animName) {
  // libSnowie sub_9d268 @ 0x9d268 (inline hook of sub_9dbdb8)
  const name = typeof animName === "string" ? animName : "";
  if (board && board._actionEventSubSystem && typeof board._actionEventSubSystem.remap === "function") {
    const mapped = board._actionEventSubSystem.remap(self.className || "GridItemEntityTargeting", name);
    if (mapped) return mapped;
  }
  return name;
}

function _entityMatchesFilter(entity, entitiesToAffect, teamsToAffect) {
  if (!entity) return false;
  const entSet = new Set((entitiesToAffect || ["zombie"]).map((e) => String(e).toLowerCase()));
  const teamSet = new Set((teamsToAffect || ["everything"]).map((t) => String(t).toLowerCase()));
  const kind = String(entity._kind || (entity.eatDps !== undefined ? "zombie" : "plant")).toLowerCase();
  if (!entSet.has("everything") && !entSet.has(kind)) return false;
  if (teamSet.has("everything")) return true;
  if (kind === "zombie") {
    return entity.hypnotized ? teamSet.has("plants") : teamSet.has("zombies");
  }
  return teamSet.has("plants");
}

function _isInTargetingArea(self, entity, board, action) {
  const area = String((action && action.TargetArea) || "rect").toLowerCase();
  const rangeSq = Math.max(0.5, Number((action && action.RangeInGridSquares) ?? 1.5));
  const cellW = (board && typeof board.cellW === "number" ? board.cellW : CELL_W_DEFAULT);
  const cellH = (board && typeof board.cellH === "number" ? board.cellH : CELL_H_DEFAULT);
  const selfX = Number(self.worldX ?? gridToBoardX(Number(self.col ?? 0)));
  const selfY = Number(self.worldY ?? gridToBoardY(Number(self.row ?? 0)));
  const entX = Number(entity.x ?? entity.worldX ?? gridToBoardX(Number(entity.col ?? 0)));
  const entY = Number(entity.y ?? entity.worldY ?? gridToBoardY(Number(entity.row ?? 0)));

  if (area === "row") {
    return Number(entity.row ?? -1) === Number(self.row ?? -2);
  }
  if (area === "circle") {
    // GridItemEntityTargeting::vfunc_74 (0xa1b970) scales range by 64.0f via sub_86fae0
    const dx = (entX - selfX) / cellW;
    const dy = (entY - selfY) / cellH;
    return dx * dx + dy * dy <= rangeSq * rangeSq;
  }
  // GridItemEntityTargeting::vfunc_74 (0xa1b970) rect query uses 64.0f x 76.0f cell geometry (sub_86efa4)
  const dx = Math.abs(entX - selfX) / cellW;
  const dy = Math.abs(entY - selfY) / cellH;
  return dx <= rangeSq && dy <= rangeSq;
}

export class GridItemEntityTargeting extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c0b10",
    virtualSlotCount: 78,
    rttiChain: ["GridItemEntityTargeting","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["test_attacker","test_healer","test_chiller","test_plantheal_zombiekill","protectionrune","entity_targeting_1","entity_targeting_2","entity_targeting_3","entity_targeting_4","entity_targeting_5","entity_targeting_6","entity_targeting_7","entity_targeting_8","entity_targeting_9","entity_targeting_10","nae13_destroyable_1","nae13_destroyable_2","iz_gravestone","iz_sheepforce"],
    referencedClipsAndEvents: ["onAnimationComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemEntityTargeting" });
    this._actionInProgress = false; // u8_15c
    this._actionTimers = [];        // ptr_160 vector<float>
    this._currentActionIndex = 0;   // i32_178
    this._lockedTarget = null;
    this._lastActionAnim = "";
  }

  // GridItemEntityTargeting::vfunc_7 @ 0xa1a588
  initObject(board) {
    // Calls sub_80623c (GridItem init) and registers event listeners via sub_96c3ec
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    this._actionInProgress = false;
    this._currentActionIndex = 0;
    this._actionTimers = [];
    this._lockedTarget = null;
    return true;
  }

  // GridItemEntityTargeting::vfunc_29 @ 0xa1a82c
  updateObject(board, dt = 0) {
    // Calls GridItemBreakableTarget::vfunc_29 (0x132a5b4), then cycles Actions[i] cooldowns,
    // queries candidate targets (vfunc_74), triggers action anim (vfunc_76) or applies effect directly (vfunc_75).
    super.updateObject(board, dt);
    const actions = _resolveActions(this);
    if (actions.length === 0) return;

    if (this._actionTimers.length !== actions.length) {
      this._actionTimers = actions.map((a) => Math.max(0, Number((a && a.SecondsBetweenEffects) ?? 2.0)));
    }
    if (this._actionInProgress) return;

    const nextIdx = (this._currentActionIndex + 1) % actions.length;
    const action = actions[nextIdx];
    const now = _resolveNow(board);
    if (now < Number(this._actionTimers[nextIdx] || 0)) {
      return;
    }

    const candidates = this.queryCandidateTargetsInRadius(board, action);
    if (candidates.length === 0) return;

    this._actionInProgress = true;
    this._currentActionIndex = nextIdx;
    this._actionTimers[nextIdx] = now + Math.max(0, Number((action && action.SecondsBetweenEffects) ?? 2.0));

    if (action && typeof action.ActionAnimation === "string" && action.ActionAnimation.length > 0) {
      this.playTargetingActionAnim(board, action.ActionAnimation);
    } else {
      this.applyEffectToTargetedEntities(board, candidates, action);
      this._actionInProgress = false;
    }
  }

  // GridItemEntityTargeting::vfunc_61 @ 0xa1a338
  setupAnimRig(board) {
    // Calls GridItemBreakableTarget::vfunc_61 (0x1329568), seeds action timer slots from Actions vector.
    const ok = super.setupAnimRig(board);
    const actions = _resolveActions(this);
    const now = _resolveNow(board);
    this._actionTimers = actions.map((a) => now + Math.max(0, Number((a && a.SecondsBetweenEffects) ?? 2.0)));
    this._currentActionIndex = actions.length > 0 ? actions.length - 1 : 0;
    this._actionInProgress = false;
    return ok;
  }

  // GridItemEntityTargeting::vfunc_71 @ 0xa1a72c
  updateEntityTargetingTick(board, dt = 0) {
    // Checks sub_14062c4 guard; if inactive/not blocked, calls acquireBestBoardTarget (vfunc_72).
    if (this._disabled || this._destroyedFlag) return false;
    void dt;
    return this.acquireBestBoardTarget(board);
  }

  // GridItemEntityTargeting::vfunc_72 @ 0xa1a768
  acquireBestBoardTarget(board) {
    // Resets action timer offsets relative to TimeMgr::m_curTime for all Actions entries.
    const actions = _resolveActions(this);
    const now = _resolveNow(board);
    for (let i = 0; i < actions.length; i++) {
      const interval = Math.max(0, Number((actions[i] && actions[i].SecondsBetweenEffects) ?? 2.0));
      this._actionTimers[i] = now + interval;
    }
    const targets = this.queryCandidateTargetsInRadius(board);
    this._lockedTarget = targets.length > 0 ? targets[0] : null;
    return this._lockedTarget;
  }

  // GridItemEntityTargeting::vfunc_73 @ 0xa1a668
  clearLockedBoardTarget() {
    // Clears locked target reference and refreshes action cooldowns from Actions.
    this._lockedTarget = null;
    this._actionInProgress = false;
    return true;
  }

  // GridItemEntityTargeting::vfunc_74 @ 0xa1b970
  queryCandidateTargetsInRadius(board, actionOverride = null) {
    // Queries zombies, plants, and grid items inside circle (64.0f), rect (64.0f x 76.0f), or row (-38.0f center)
    // matching EntitiesToAffect and TeamsToAffect filters.
    const out = [];
    if (!board) return out;
    const actions = _resolveActions(this);
    const action = actionOverride || actions[this._currentActionIndex] || actions[0] || {};
    const props = _resolveProps(this);
    const entitiesToAffect = action.EntitiesToAffect || ["zombie"];
    const teamsToAffect = action.TeamsToAffect || props.Teams || ["everything"];

    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.hp <= 0) continue;
      const wrapped = { ...z, _kind: "zombie" };
      if (_entityMatchesFilter(wrapped, entitiesToAffect, teamsToAffect) && _isInTargetingArea(this, wrapped, board, action)) {
        out.push(z);
      }
    }

    const plants = Array.isArray(board.plants) ? board.plants : [];
    for (let i = 0; i < plants.length; i++) {
      const p = plants[i];
      if (!p || (typeof p.hp === "number" && p.hp <= 0)) continue;
      const wrapped = { ...p, _kind: "plant" };
      if (_entityMatchesFilter(wrapped, entitiesToAffect, teamsToAffect) && _isInTargetingArea(this, wrapped, board, action)) {
        out.push(p);
      }
    }

    return out;
  }

  // GridItemEntityTargeting::vfunc_75 @ 0xa1bcac
  applyEffectToTargetedEntities(board, candidatesOverride = null, actionOverride = null) {
    // Resolves current Action entry, queries targets if not supplied, and applies damage/heal/condition effects.
    const actions = _resolveActions(this);
    const action = actionOverride || actions[this._currentActionIndex] || actions[0] || null;
    if (!action) return 0;
    const targets = Array.isArray(candidatesOverride)
      ? candidatesOverride
      : this.queryCandidateTargetsInRadius(board, action);
    const actType = String(action.Type || "damage").toLowerCase();
    const amount = Math.max(0, Number(action.Damage ?? 0));
    let affected = 0;
    for (let i = 0; i < targets.length; i++) {
      const t = targets[i];
      if (!t) continue;
      if (actType === "damage" && amount > 0 && board) {
        if (t.eatDps !== undefined && typeof board._damageZombie === "function") {
          board._damageZombie(t, amount, true, [], true, {});
          affected++;
        } else if (typeof board._damagePlantFromEat === "function") {
          board._damagePlantFromEat(null, t, amount);
          affected++;
        }
      } else if ((actType === "heal" || actType === "healing") && amount > 0 && typeof t.hp === "number") {
        const cap = Number(t.maxHp ?? t.hp);
        t.hp = Math.min(cap, t.hp + amount);
        affected++;
      }
    }
    return affected;
  }

  // GridItemEntityTargeting::vfunc_76 @ 0xa1c1b8
  playTargetingActionAnim(board, animName = "") {
    // Plays action animation with "onAnimationComplete" callback via libSnowie sub_9d268 (0x9d268).
    const mapped = _playAnimWithOverride(this, board, animName || "action");
    this._lastActionAnim = mapped;
    this._pendingCompleteEvent = "onAnimationComplete";
    return mapped;
  }

  // GridItemEntityTargeting::vfunc_77 @ 0xa1c1b0
  onTargetingAnimationComplete(_board) {
    // Clears u8_15c (_actionInProgress = false).
    this._actionInProgress = false;
    return true;
  }
}
