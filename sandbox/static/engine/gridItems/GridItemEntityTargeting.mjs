/**
 * GridItemEntityTargeting.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemEntityTargeting.
 * RTTI Inheritance: GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c0b10 (78 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";

const FLT_MAX_COOLDOWN = 3.4028235e38;
const RIG_DELEGATE_TAG = "̥|";

export class GridItemEntityTargeting extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c0b10",
    virtualSlotCount: 78,
    rttiChain: [
      "GridItemEntityTargeting",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "test_attacker",
      "test_healer",
      "test_chiller",
      "test_plantheal_zombiekill",
      "protectionrune",
      "entity_targeting_1",
      "entity_targeting_2",
      "entity_targeting_3",
      "entity_targeting_4",
      "entity_targeting_5",
      "entity_targeting_6",
      "entity_targeting_7",
      "entity_targeting_8",
      "entity_targeting_9",
      "entity_targeting_10",
      "nae13_destroyable_1",
      "nae13_destroyable_2",
      "iz_gravestone",
      "iz_sheepforce",
    ],
    referencedClipsAndEvents: ["onAnimationComplete"],
  });

  constructor(...args) {
    super(...args);
    this.u8_15c = 0;
    this.i32_178 = -1;
    this.m_actionCooldowns = [];
  }

  _resolveEntityTargetingProps(board = null) {
    const props = this._resolveBreakableTargetProps(board);
    if (props && typeof props.isKindOf === "function" && !props.isKindOf("GridItemEntityTargetingProps")) {
      return props;
    }
    return props || { rtClassName: "GridItemEntityTargetingProps", Actions: [] };
  }

  _extractActionsList(props) {
    if (Array.isArray(props?.Actions)) return props.Actions;
    if (Array.isArray(props?.TargetingActions)) return props.TargetingActions;
    return [];
  }

  _combineBitmaskArray(listOrVal, fallback = 0) {
    if (typeof listOrVal === "number") return listOrVal | 0;
    if (!Array.isArray(listOrVal) || !listOrVal.length) return fallback | 0;
    let mask = 0;
    for (const item of listOrVal) {
      if (typeof item === "number") {
        mask |= item;
      } else if (typeof item === "string") {
        const low = item.toLowerCase();
        if (low === "plants" || low === "plant") mask |= 1;
        else if (low === "zombies" || low === "zombie") mask |= 2;
        else if (low === "griditems" || low === "griditem") mask |= 4;
        else if (low === "everything") mask |= 3;
      }
    }
    return mask;
  }

  // sub_64bcf8 @ 0x64bcf8
  _pushActionCooldownTimer(timerArray, initialValue) {
    if (Array.isArray(timerArray)) {
      timerArray.push(Number(initialValue));
      return timerArray.length;
    }
    return 0;
  }

  // sub_9dbc20 @ 0x9dbc20
  _bindAnimRigFrameEventDelegate(animRig, markerTag) {
    const rig = animRig || this.m_animRig || null;
    const delegate = {
      tag: markerTag,
      owner: this,
      onFrameEvent: () => this.vfunc_75(null),
    };
    if (rig && typeof rig === "object") {
      rig.m_frameEventDelegate = delegate;
    }
    this.m_frameEventDelegate = delegate;
    return delegate;
  }

  // sub_9dbdb8 @ 0x9dbdb8
  _playTargetingClipWithDelegate(animRig, clipName, playFlags = 0, delegate = null) {
    const clip = String(clipName || "").trim();
    if (!clip) return -1;
    const rig = animRig || this.m_animRig || null;
    if (rig) {
      rig.m_completionDelegate = delegate || null;
      this.playAnimRigClip(rig, clip, playFlags);
      return 0;
    }
    this.m_activeClip = clip;
    this.m_completionDelegate = delegate || null;
    return 0;
  }

  // sub_a1b028 @ 0xa1b028
  _cloneGridItemActionSpec(actionSrc) {
    const src = actionSrc && typeof actionSrc === "object" ? actionSrc : {};
    return {
      AnimName: String(src.AnimName || src.ActionAnim || ""),
      ImpactEffect: String(src.ImpactEffect || src.TargetEffect || ""),
      SoundEvent: String(src.SoundEvent || ""),
      Cooldown: Number(src.Cooldown ?? src.TriggerInterval ?? 1.0),
      InitialCooldown: Number(src.InitialCooldown ?? src.Cooldown ?? 0.0),
      AreaType: typeof src.AreaType === "number" ? (src.AreaType | 0) : 0,
      EffectType: String(src.EffectType || "damage").toLowerCase(),
      Range: Number(src.Range ?? src.Radius ?? 1.5),
      DamageAmount: Number(src.Damage ?? src.DamageAmount ?? 0),
      HealAmount: Number(src.Heal ?? src.HealAmount ?? 0),
      TargetTeams: Array.isArray(src.TargetTeams) ? [...src.TargetTeams] : (src.TeamFlags ? [src.TeamFlags] : []),
      TargetTypes: Array.isArray(src.TargetTypes) ? [...src.TargetTypes] : [],
      ZombieConditions: Array.isArray(src.ZombieConditions) ? [...src.ZombieConditions] : [],
      PlantConditions: Array.isArray(src.PlantConditions) ? [...src.PlantConditions] : [],
      disposed: false,
      destructInPlace() {
        this.disposed = true;
        this.TargetTeams.length = 0;
        this.TargetTypes.length = 0;
      },
    };
  }

  // sub_a18548 @ 0xa18548
  _buildRandomizedActionPayload(actionSpec) {
    // MT19937 uniform [Min..Max] across action condition/damage value ranges (0xa18548 -> sub_14ceebc)
    const rng = this.getMt19937RngState();
    const sampleRange = (entry) => {
      if (typeof entry === "number") return entry;
      const minVal = Number(entry?.Min ?? entry?.Value ?? 0);
      const maxVal = Number(entry?.Max ?? minVal);
      return minVal + (maxVal - minVal) * rng.nextFloat();
    };
    const zombieConds = [];
    for (const zc of actionSpec.ZombieConditions || []) {
      zombieConds.push({
        condition: zc?.Condition ?? zc?.id ?? 0,
        duration: sampleRange(zc?.Duration ?? zc),
      });
    }
    const plantConds = [];
    for (const pc of actionSpec.PlantConditions || []) {
      plantConds.push({
        condition: pc?.Condition ?? pc?.id ?? 0,
        duration: sampleRange(pc?.Duration ?? pc),
      });
    }
    return {
      instigator: this,
      effectType: actionSpec.EffectType,
      damage: sampleRange(actionSpec.DamageAmount),
      heal: sampleRange(actionSpec.HealAmount),
      zombieConds,
      plantConds,
    };
  }

  // sub_a180e0 @ 0xa180e0
  _executeTargetingActionEffects(actionSpec, targets, payload, board = null) {
    const activeBoard = this.getActiveBoard(board);
    const list = Array.isArray(targets) ? targets : [];
    for (const target of list) {
      if (!target || target._destroyed) continue;
      if (actionSpec.EffectType === "healing" || payload.heal > 0) {
        const healAmt = Number(payload.heal || payload.damage || 0);
        if (healAmt > 0 && typeof target.hp === "number") {
          const cap = Number(target.maxHp ?? target.hp);
          target.hp = Math.min(cap, target.hp + healAmt);
        }
      } else if (payload.damage > 0) {
        if (typeof target.applyDamage === "function") {
          target.applyDamage({ instigator: this, damage: payload.damage, flags: 0 }, activeBoard);
        } else if (typeof target.hp === "number") {
          target.hp = Math.max(0, target.hp - payload.damage);
        }
      }
      for (const zc of payload.zombieConds || []) {
        if (typeof target.applyZombieCondition === "function") {
          target.applyZombieCondition(zc.condition, 0, zc.duration, 0);
        }
      }
    }
    return list.length;
  }

  // sub_14062c4 @ 0x14062c4
  _isBoardIntroOrCutsceneActive(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (!activeBoard) return false;
    return Boolean(activeBoard.inSeedChooser || activeBoard.inIntroCutscene || activeBoard.m_cutsceneActive);
  }

  // sub_86ea20 @ 0x86ea20
  _queryEntitiesAcrossEntireBoard(outList, typeMask, board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (!activeBoard) return outList;
    if ((typeMask & 1) !== 0 && Array.isArray(activeBoard.plants)) {
      outList.push(...activeBoard.plants);
    }
    if ((typeMask & 2) !== 0 && Array.isArray(activeBoard.zombies)) {
      outList.push(...activeBoard.zombies);
    }
    if ((typeMask & 4) !== 0 && Array.isArray(activeBoard.gridItems)) {
      outList.push(...activeBoard.gridItems);
    }
    return outList;
  }

  // sub_86efa4 @ 0x86efa4
  _queryEntitiesInTileBox(outList, typeMask, boxRect, board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (activeBoard && typeof activeBoard.queryEntitiesInRect === "function") {
      const hits = activeBoard.queryEntitiesInRect(boxRect, typeMask);
      if (Array.isArray(hits)) outList.push(...hits);
      return outList;
    }
    const candidates = [];
    this._queryEntitiesAcrossEntireBoard(candidates, typeMask, activeBoard);
    for (const ent of candidates) {
      const ex = Number(ent?.posX ?? ent?.x ?? 0);
      const ey = Number(ent?.posY ?? ent?.y ?? 0);
      if (
        ex >= boxRect.mX &&
        ex <= boxRect.mX + boxRect.mWidth &&
        ey >= boxRect.mY &&
        ey <= boxRect.mY + boxRect.mHeight
      ) {
        outList.push(ent);
      }
    }
    return outList;
  }

  // sub_c56a54 @ 0xc56a54
  _isZombieUntargetableByFlags(zombie, filterFlags) {
    if (!zombie || zombie._destroyed || (typeof zombie.hp === "number" && zombie.hp <= 0)) return true;
    const state = Number(zombie.m_state ?? zombie.state ?? 0) | 0;
    if ((filterFlags & 1) !== 0 && state >= 3 && state <= 14 && ((2111 >>> (state - 3)) & 1) !== 0) {
      return true;
    }
    if ((filterFlags & 8) !== 0 && typeof zombie.isBleedingOut === "function" && zombie.isBleedingOut()) {
      return true;
    }
    return false;
  }

  // sub_1338bcc @ 0x1338bcc
  _isPlantGroupTargetable(plantGroup, requester) {
    void requester;
    if (!plantGroup || plantGroup._destroyed) return false;
    const members = Array.isArray(plantGroup.plants) ? plantGroup.plants : [plantGroup];
    for (const plant of members) {
      const p = this.resolveWeakPtr(plant);
      if (p && !p._destroyed && (typeof p.hp !== "number" || p.hp > 0)) {
        return true;
      }
    }
    return false;
  }

  // vfunc_7 @ 0xa1a588
  initEntity(board = null) {
    if (typeof super.initEntity === "function") {
      super.initEntity(board);
    }
    this.subscribeMessageEvent("LevelStart", () => this.vfunc_71(board));
    return this.subscribeMessageEvent("GameplayStarted", () => this.vfunc_73(board));
  }

  // vfunc_29 @ 0xa1a82c
  updateEntity(board = null, dt = 0) {
    const activeBoard = this.getActiveBoard(board);
    super.updateEntity(activeBoard, dt);
    const props = this._resolveEntityTargetingProps(activeBoard);
    if ((this.u8_155 | 0) !== 0 || (this.u8_15c | 0) !== 0) {
      return 0;
    }
    const actions = this._extractActionsList(props);
    const actionCount = actions.length;
    if (actionCount === 0) {
      return 0;
    }

    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    const startIdx = ((this.i32_178 + 1) % actionCount + actionCount) % actionCount;
    let idx = startIdx;
    do {
      const readyAt = Number(this.m_actionCooldowns[idx] ?? 0);
      if (readyAt <= curTime) {
        const actionCopy = this._cloneGridItemActionSpec(actions[idx]);
        const payload = this._buildRandomizedActionPayload(actionCopy);
        const teamMask = this._combineBitmaskArray(actionCopy.TargetTeams, 0);
        const typeMask = this._combineBitmaskArray(actionCopy.TargetTypes, 0);
        const matchedTargets = [];
        const found = this.vfunc_74(matchedTargets, teamMask, typeMask, actionCopy.AreaType, actionCopy.Range);
        if (found) {
          this.u8_15c = 1;
          this.i32_178 = idx;
          this.m_actionCooldowns[idx] = curTime + actionCopy.Cooldown;
          if (actionCopy.AnimName) {
            this.vfunc_76(actionCopy.AnimName);
          } else {
            const snap = this.clonePlantStateSnapshot(payload);
            this._executeTargetingActionEffects(actionCopy, matchedTargets, { ...payload, ...snap }, activeBoard);
            this.u8_15c = 0;
          }
          actionCopy.destructInPlace();
          return matchedTargets.length;
        }
        actionCopy.destructInPlace();
      }
      idx = (idx + 1) % actionCount;
    } while (idx !== startIdx);

    return 0;
  }

  // vfunc_61 @ 0xa1a338
  updateGridItemSpecial(board = null) {
    const activeBoard = this.getActiveBoard(board);
    super.updateGridItemSpecial(activeBoard);
    const rig = this.resolveWeakPtr(this.m_animRig) || this.m_animRig || null;
    this._bindAnimRigFrameEventDelegate(rig, RIG_DELEGATE_TAG);

    const props = this._resolveEntityTargetingProps(activeBoard);
    const teamMask = this._combineBitmaskArray(props?.Teams ?? props?.TeamFlags, 1);
    this.setEntityStateFlags(teamMask);

    this.m_actionCooldowns = [];
    const actions = this._extractActionsList(props);
    for (let i = 0; i < actions.length; i += 1) {
      this._pushActionCooldownTimer(this.m_actionCooldowns, FLT_MAX_COOLDOWN);
    }
    return this.m_actionCooldowns.length;
  }

  // vfunc_71 @ 0xa1a72c
  vfunc_71(board = null) {
    if (this._isBoardIntroOrCutsceneActive(board)) {
      return true;
    }
    return this.vfunc_72(board);
  }

  // vfunc_72 @ 0xa1a768
  vfunc_72(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const props = this._resolveEntityTargetingProps(activeBoard);
    const actions = this._extractActionsList(props);
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    for (let i = 0; i < actions.length; i += 1) {
      const initDelay = Number(actions[i]?.InitialCooldown ?? actions[i]?.Cooldown ?? 0);
      this.m_actionCooldowns[i] = curTime + initDelay;
    }
    return actions.length;
  }

  // vfunc_73 @ 0xa1a668
  vfunc_73(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const props = this._resolveEntityTargetingProps(activeBoard);
    const actions = this._extractActionsList(props);
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    for (let i = 0; i < actions.length; i += 1) {
      const initDelay = Number(actions[i]?.InitialCooldown ?? actions[i]?.Cooldown ?? 0);
      this.m_actionCooldowns[i] = curTime + initDelay;
    }
    return actions.length;
  }

  // vfunc_74 @ 0xa1b970
  vfunc_74(outTargets = [], teamMask = 0, entityTypeMask = 63, areaType = 0, rangeTiles = 1.0) {
    const activeBoard = this.getActiveBoard(null);
    const effTypeMask = (entityTypeMask | 0) === 0 ? 63 : (entityTypeMask | 0);
    const posX = Number(this.posX ?? ((Number(this.col ?? 0) * 64) + 232));
    const posY = Number(this.posY ?? ((Number(this.row ?? 0) * 76) + 212));
    const posZ = Number(this.posZ ?? 0);
    const groundY = posY - posZ;
    const candidates = [];

    const mode = areaType | 0;
    if (mode === 1) {
      const halfW = 64.0 * rangeTiles;
      const halfH = 76.0 * rangeTiles;
      this._queryEntitiesInTileBox(
        candidates,
        effTypeMask,
        { mX: Math.trunc(posX - halfW), mY: Math.trunc(groundY - halfH), mWidth: Math.trunc(halfW * 2), mHeight: Math.trunc(halfH * 2) },
        activeBoard,
      );
    } else if (mode === 2) {
      const laneRect = { mX: 200, mY: Math.trunc(groundY - 38.0), mWidth: 576, mHeight: 76 };
      if (activeBoard && typeof activeBoard.queryEntitiesInRect === "function") {
        const laneHits = activeBoard.queryEntitiesInRect(laneRect, effTypeMask);
        if (Array.isArray(laneHits)) candidates.push(...laneHits);
      } else {
        this._queryEntitiesInTileBox(candidates, effTypeMask, laneRect, activeBoard);
      }
    } else if (mode === 3) {
      this._queryEntitiesAcrossEntireBoard(candidates, effTypeMask, activeBoard);
    } else {
      const radiusPx = rangeTiles * 64.0;
      const circleBox = { mX: posX - radiusPx, mY: groundY - radiusPx, mWidth: radiusPx * 2, mHeight: radiusPx * 2 };
      if (activeBoard && typeof activeBoard.queryEntitiesInRect === "function") {
        const boxHits = activeBoard.queryEntitiesInRect(circleBox, effTypeMask);
        if (Array.isArray(boxHits)) candidates.push(...boxHits);
      } else {
        this._queryEntitiesInTileBox(candidates, effTypeMask, circleBox, activeBoard);
      }
    }

    for (const ent of candidates) {
      if (!ent || ent._destroyed) continue;
      if ((teamMask | 0) !== 0) {
        const entTeam = Number(ent.u8_24 ?? ent.teamFlags ?? (ent.isKindOf?.("Zombie") ? 2 : 1)) | 0;
        if ((entTeam & teamMask) === 0) continue;
      }

      const isZombie = Boolean(
        (typeof ent.isKindOf === "function" && ent.isKindOf("Zombie")) ||
        typeof ent.getZombieRtClass === "function",
      );
      if (isZombie) {
        if (typeof ent.getZombieRtClass === "function") ent.getZombieRtClass();
        if (this._isZombieUntargetableByFlags(ent, 66089)) continue;
        if (typeof ent.hasZombieConditionFlag === "function") {
          if (ent.hasZombieConditionFlag(31) || ent.hasZombieConditionFlag(34) || ent.hasZombieConditionFlag(60)) {
            continue;
          }
        }
      } else if (typeof ent.isKindOf === "function" && ent.isKindOf("PlantGroup")) {
        if (!this._isPlantGroupTargetable(ent, this)) continue;
      } else if (typeof ent.isKindOf === "function" && ent.isKindOf("GridItem")) {
        const hasHp = typeof ent.hasPositiveHealth === "function" ? ent.hasPositiveHealth() : Number(ent.hp ?? 0) > 0;
        if (ent === this || !hasHp) continue;
      }

      this.appendEntityListItem(outTargets, ent);
    }

    return outTargets.length > 0;
  }

  // vfunc_75 @ 0xa1bcac
  vfunc_75(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const props = this._resolveEntityTargetingProps(activeBoard);
    const actions = this._extractActionsList(props);
    const activeAction = actions[this.i32_178];
    if (!activeAction) return 0;

    const actionSpec = this._cloneGridItemActionSpec(activeAction);
    const payload = this._buildRandomizedActionPayload(actionSpec);
    const teamMask = this._combineBitmaskArray(actionSpec.TargetTeams, 0);
    const typeMask = this._combineBitmaskArray(actionSpec.TargetTypes, 0);
    const targets = [];
    if (this.vfunc_74(targets, teamMask, typeMask, actionSpec.AreaType, actionSpec.Range)) {
      const snap = this.clonePlantStateSnapshot(payload);
      return this._executeTargetingActionEffects(actionSpec, targets, { ...payload, ...snap }, activeBoard);
    }
    return 0;
  }

  // vfunc_76 @ 0xa1c1b8
  vfunc_76(animClipName = "") {
    const rig = this.resolveWeakPtr(this.m_animRig) || this.m_animRig || null;
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimationComplete");
    return this._playTargetingClipWithDelegate(rig, animClipName, 0, delegate);
  }

  // vfunc_77 @ 0xa1c1b0
  onAnimationComplete() {
    this.u8_15c = 0;
    return this.u8_15c;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemEntityTargeting", GridItemEntityTargeting, "GridItemBreakableTarget", GridItemEntityTargeting.binaryMetadata);
export default GridItemEntityTargeting;
