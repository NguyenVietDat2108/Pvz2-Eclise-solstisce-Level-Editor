/**
 * ZombieDarkKing.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkKing.
 * RTTI Inheritance: ZombieDarkKing -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e1b98 (215 virtual slots)
 * Bound Solstice Entities: dark_king, dark_king_armor4, dark_king_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieDarkKing extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e1b98",
    virtualSlotCount: 215,
    rttiChain: [
      "ZombieDarkKing",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["dark_king", "dark_king_armor4", "dark_king_template"],
    referencedClipsAndEvents: [
      "hit_ground",
      "knight",
      "ShoulderArmorDefault",
      "CrownDefault",
      "onIntroCompleted",
      "onKnightingCompleted",
    ],
  });

  constructor(...args) {
    super(...args);
    this._knightTargetRef = null;
    this._knightTargetWeakHandle = null;
    this._messageSubscriptions = [];
  }

  // sub_af9ea8 @ 0xaf9ea8: resolve ZombieDarkKingProps property sheet (+1088)
  resolveResolveZombieDarkKingPropsProperty(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_afb7f8 @ 0xafb7f8: query GridItemDestroyable at throne landing cell (sub_86f2ec, sub_12663d4) to crush on "hit_ground"
  resolveQueryGridItemDestroyableThrone(board, col, row) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.gridItems)) return -1;
    return b.gridItems.findIndex((g) => g && g.destructible && g.col === col && g.row === row);
  }

  // sub_96c4d8 @ 0x96c4d8: subscribe message delegate onto MessageRouter (0x2513070)
  invokeSubscribe(board, messageChannel, callbackFn) {
    const sub = { channel: String(messageChannel || ""), callback: callbackFn, owner: this };
    this._messageSubscriptions.push(sub);
    if (board) {
      if (!Array.isArray(board._darkKingMessageBus)) {
        board._darkKingMessageBus = [];
      }
      board._darkKingMessageBus.push(sub);
    }
    return sub;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn initialization
  invokeBaseOnSpawned(board) {
    if (board) this.m_board = board;
    if (!this.u8_1f8) {
      this.u8_1f8 = 1;
    }
    return true;
  }

  // sub_c3d428 @ 0xc3d428: Zombie::EnterState state-machine transition dispatcher
  transitionZombieState(targetStateId, _forceRestart = 0, board = null, peasantOverride = null) {
    const nextState = targetStateId | 0;
    const prevState = typeof this.m_state === "number" ? this.m_state : -1;
    if (prevState === 16 && nextState !== 16) this.exitStateKingIntro();
    else if (prevState === 17 && nextState !== 17) this.exitStateKingIdle();
    else if (prevState === 18 && nextState !== 18) this.exitStateKingCast();

    this.m_state = nextState;
    this.i32_b0 = nextState;
    this._stateElapsedSec = 0.0;

    const b = board || this.m_board;
    if (nextState === 16) return this.enterStateKingIntro(b);
    if (nextState === 17) return this.enterStateKingIdle(b);
    if (nextState === 18) return this.enterStateKingCast(b, peasantOverride);
    return true;
  }

  // sub_5ff174 @ 0x5ff174: std::vector<int>::push_back candidate lane index
  resolveFfVectorPush(rowList, rowVal) {
    if (Array.isArray(rowList)) {
      rowList.push(rowVal | 0);
    }
    return rowList;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie::GetRTClass descriptor
  isZombieEntityInstance() {
    return RtClassRegistry.getClass("Zombie") || "Zombie";
  }

  // sub_af91fc @ 0xaf91fc: ZombieDarkKing::register & symbol registration table
  register() {
    return ZombieDarkKing.binaryMetadata;
  }

  // sub_163a068 @ 0x163a068: RtClass descriptor resolver for RTTI dynamic checks
  allocateLookUpRtClass(className, parentRtClass = null, registerFn = null) {
    if (typeof registerFn === "function") registerFn();
    return RtClassRegistry.getClass(className) || { className, parent: parentRtClass };
  }

  // sub_9b17f8 @ 0x9b17f8: Board::PixelYToGridRow (floor((posY - 160) / 76) in 0..4, else -1)
  updateLavaGuavaInternal(entityOrPosY) {
    if (entityOrPosY && typeof entityOrPosY === "object") {
      if (typeof entityOrPosY.row === "number") {
        const r = entityOrPosY.row | 0;
        return r >= 0 && r <= 4 ? r : -1;
      }
      if (typeof entityOrPosY.posY === "number") {
        const r = Math.floor((entityOrPosY.posY - 160.0) / 76.0);
        return r >= 0 && r <= 4 ? r : -1;
      }
    }
    const y = Number(entityOrPosY);
    if (!Number.isFinite(y)) return -1;
    const r = Math.floor((y - 160.0) / 76.0);
    return r >= 0 && r <= 4 ? r : -1;
  }

  // sub_5fea4c @ 0x5fea4c: Fisher-Yates uniform shuffle across candidate lane array (MT19937)
  resolveFeaShuffleVector(arr) {
    if (!Array.isArray(arr) || arr.length <= 1) return arr;
    for (let i = arr.length - 1; i > 0; i--) {
      // MT19937 uniform [0..i] index swap
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = arr[i];
      arr[i] = arr[j];
      arr[j] = tmp;
    }
    return arr;
  }

  // sub_c4bbb4 @ 0xc4bbb4: Zombie::SetStationaryOnThrone (sets immobile bit 1 << 10 on i32_170 & clears butter condition 40)
  updateSpikeweedInternal(stationaryFlag) {
    const on = Boolean(stationaryFlag);
    this.isStationaryActor = on;
    if (on) {
      this.i32_170 = (this.i32_170 | 0) | (1 << 10);
      if (this.conditions && this.conditions[40]) {
        this.conditions[40] = 0;
      }
    } else {
      this.i32_170 = (this.i32_170 | 0) & ~(1 << 10);
    }
    return on;
  }

  // sub_10b035c @ 0x10b035c: RealObject::GetGridCoords -> { col, row }
  getGridCoords(board) {
    const b = board || this.m_board;
    if (typeof this.gridCol === "number") {
      return { col: this.gridCol, row: Number(this.row || 0) | 0 };
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const col = Math.floor(((Number(this.x) || LAWN_X) - LAWN_X) / CELL_W);
    const row = Number(this.row ?? (b ? 0 : 0)) | 0;
    return { col, row };
  }

  // sub_86f180 @ 0x86f180: Board::GetZombiesInGridRect ahead of King throne
  invokeGetZombiesAlongFenceBeam(board, _entityTypeFilter, gridRect) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.zombies)) return [];
    if (!gridRect) return b.zombies.slice();
    const { LAWN_X, CELL_W } = getApkShared();
    const minCol = Number(gridRect.mX ?? 0);
    const maxCol = minCol + Number(gridRect.mWidth ?? 9);
    const minRow = Number(gridRect.mY ?? 0);
    const maxRow = minRow + Number(gridRect.mHeight ?? 5) - 1;
    const out = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z) continue;
      const zCol = typeof z.gridCol === "number" ? z.gridCol : Math.floor(((Number(z.x) || LAWN_X) - LAWN_X) / CELL_W);
      if (z.row >= minRow && z.row <= maxRow && zCol >= minCol && zCol <= maxCol) {
        out.push(z);
      }
    }
    return out;
  }

  // sub_c56a54 @ 0xc56a54: Zombie::IsDeadOrUntargetableByFilter(cand, mask=11)
  isdeadoruntargetablebyfilter(cand, filterMask = 11) {
    if (!cand || cand === this) return true;
    if ((filterMask & 8) !== 0 && (cand.hypnotized || cand.isAlliedZomboid)) return true;
    if ((filterMask & 1) !== 0) {
      if (cand.hp <= 0 || cand.bleedingOut) return true;
      const st = cand.m_state ?? cand.i32_b0 ?? 1;
      if (st >= 3 && st <= 14) return true;
    }
    return false;
  }

  // sub_c3f2e4 @ 0xc3f2e4: check whether candidate zombie already wears knight crown / helm armor
  resolveCheckWhetherCandidate(cand, armorClassSubstring = "Crown") {
    if (!cand) return true;
    if (cand._knightedByKing || (cand.armorHp || 0) > 0) return true;
    if (Array.isArray(cand.armors) && cand.armors.length > 0) {
      const needle = String(armorClassSubstring || "").toLowerCase();
      return cand.armors.some((a) => a && (a.hp > 0 || String(a.alias || a.type || "").toLowerCase().includes(needle)));
    }
    return false;
  }

  // sub_c40cb8 @ 0xc40cb8: query EntityConditionTracker (+560) on candidate zombie
  getZombieConditionTracker(cand) {
    const z = cand || this;
    return {
      isEnchantedOrHypnotized: Boolean(z.hypnotized || (z.conditions && z.conditions[24])),
      conditions: z.conditions || null,
    };
  }

  // sub_abb580 @ 0xabb580: Board::ShakeBoard camera shake on throne impact ("hit_ground")
  applyGasAuraModifier(board, ampX = 3, ampY = -4, duration = 0.12) {
    const b = board || this.m_board;
    if (b) {
      b._screenShakeTimer = Math.max(Number(b._screenShakeTimer || 0), duration > 0 ? duration : 0.12);
      b._screenShakeAmp = { x: ampX, y: ampY };
    }
    return true;
  }

  // sub_9b9a50 @ 0x9b9a50: BoardPlanting singleton accessor
  updateAloeInternal(board) {
    return board || this.m_board || null;
  }

  // sub_9b9c18 @ 0x9b9c18: BoardPlanting::GetPlantGroupAt(col, row)
  findAloeTargetPlant(plantingBoard, col, row) {
    const b = plantingBoard || this.m_board;
    if (!b || !Array.isArray(b.plants)) return null;
    const plants = b.plants.filter((p) => p && p.hp > 0 && p.col === col && p.row === row);
    return plants.length > 0 ? { col, row, plants } : null;
  }

  // sub_1338440 @ 0x1338440: PlantGroup::HasIndestructibleThroneBlocker
  hasindestructiblethroneblocker(plantGroup) {
    if (!plantGroup || !Array.isArray(plantGroup.plants)) return false;
    return plantGroup.plants.some((p) => Boolean(p && p.blocksKingThroneLethal));
  }

  // sub_c3e730 @ 0xc3e730: deal lethal self-damage if throne lands on indestructible blocker
  resolveDealLethalSelf(targetZombie, flags = 0, board = null) {
    const z = targetZombie || this;
    const b = board || this.m_board;
    if (b && typeof b._damageZombie === "function") {
      b._damageZombie(z, Math.max(1, Number(z.hp || 1000)), true, null, false, { flags });
    } else {
      z.hp = 0;
    }
    return true;
  }

  // sub_9e9b28 @ 0x9e9b28: copy Plant weak-ptr list from PlantGroup (+136)
  resolveCopyPlantList(plantGroup) {
    return plantGroup && Array.isArray(plantGroup.plants) ? plantGroup.plants.slice() : [];
  }

  // sub_f58444 @ 0xf58444: PlantEmpowermint::GetRTClass check (mints cannot be crushed by throne)
  invokeGetRTClass(plant) {
    if (!plant) return false;
    if (plant.isMint) return true;
    const fw = plant.frameworkClass || (plant.m_framework && plant.m_framework.getRtClassName && plant.m_framework.getRtClassName()) || "";
    return String(fw) === "PlantEmpowermint";
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null RtWeakPtr handle
  createWeakPtrHandle() {
    return null;
  }

  // sub_14d90fc @ 0x14d90fc: wrap target entity into RtWeakPtr handle
  wrapWeakPtr(targetObj) {
    return targetObj ? { target: targetObj } : null;
  }

  // sub_14d91c8 @ 0x14d91c8: move-assign RtWeakPtr handle into member slot (+1096)
  assignWeakPtr(holder, propName, weakHandle) {
    const resolved = weakHandle && weakHandle.target ? weakHandle.target : (weakHandle || null);
    if (holder && propName) {
      holder[propName] = resolved;
    }
    this._knightTargetWeakHandle = weakHandle || null;
    return resolved;
  }

  // sub_c40cc0 @ 0xc40cc0: Zombie::ApplyCondition (condition 26 knighting buff for 5.0s)
  applyZombieCondition(peasant, condId, _source, durationSec, _param, board = null) {
    if (!peasant) return 0;
    if (!peasant.conditions) peasant.conditions = Object.create(null);
    peasant.conditions[condId | 0] = Math.max(Number(peasant.conditions[condId | 0] || 0), Number(durationSec) || 0);
    const b = board || this.m_board;
    if (b && typeof b._applyZombieCondition === "function" && condId === 26) {
      peasant._knightGlowTimer = Number(durationSec) || 5.0;
    }
    return 1;
  }

  // sub_c3c270 @ 0xc3c270: override knighted zombie base HP (+0x80/+0x1a0) & scale (+0x7c) when configured in props
  resolveOverrideKnightedZombie(peasant, healthOverride, scaleOverride = 1.0) {
    if (!peasant) return 0;
    const hpVal = Number(healthOverride) || 0;
    if (hpVal > 0) {
      peasant.hp = hpVal;
      peasant.maxHp = hpVal;
    }
    if (Number(scaleOverride) > 0) {
      peasant._knightScaleOverride = Number(scaleOverride);
    }
    return 1;
  }

  // sub_c3f918 @ 0xc3f918: strip existing helm slot flag (64) before attaching knight helm
  resolveStripExistingHelm(peasant, slotMask = 64) {
    if (!peasant || !Array.isArray(peasant.armors)) return 0;
    peasant.armors = peasant.armors.filter((a) => !a || ((a.slotFlags || 0) & slotMask) === 0);
    return 1;
  }

  // sub_c3ee98 @ 0xc3ee98: Zombie::AddArmorByAlias ("ShoulderArmorDefault", "CrownDefault")
  updateInstantTargetAttackActionHandlerInternal(peasant, armorAlias, board = null) {
    if (!peasant || !armorAlias) return null;
    const b = board || this.m_board;
    const idx = b && typeof b._h3_ensureZombieEngineIndex === "function" ? b._h3_ensureZombieEngineIndex() : null;
    const spec = idx && idx.armorByAlias ? idx.armorByAlias.get(String(armorAlias)) : null;
    if (!Array.isArray(peasant._pendingKnightArmorSpecs)) {
      peasant._pendingKnightArmorSpecs = [];
    }
    if (spec) {
      peasant._pendingKnightArmorSpecs.push(spec);
    }
    return spec || { alias: String(armorAlias), u8_35: 1 };
  }

  // sub_134381c @ 0x134381c: ZombieAnimRig_Basic::GetRTClass check
  resolveZombieAnimRigBasicGetRTClass(peasant) {
    if (!peasant) return false;
    return Boolean(peasant.m_animRig || peasant.id);
  }

  // sub_1344270 @ 0x1344270: stamp TimeMgr current time onto ZombieAnimRig_Basic (+0x2a4) for helm reveal
  resolveStampTimeMgrCurrent(peasant, board = null) {
    if (!peasant) return 0;
    const b = board || this.m_board;
    peasant._knightHelmTimestamp = Number((b && b.animTime) || 0);
    return peasant._knightHelmTimestamp;
  }

  // sub_c4fbb0 @ 0xc4fbb0: Zombie::vfunc_170 base PopAnim event tail
  invokeBaseOnPopAnimEvent(_board, eventName) {
    this._lastZombiePopAnimEvent = String(eventName || "");
    return 0;
  }

  // sub_6fdddc @ 0x6fdddc: construct Sexy::Delegate1<std::string const&> for RMethod animation callback
  bindAnimCallbackDelegate(weakHandle, callbackMethodName) {
    const target = weakHandle && weakHandle.target ? weakHandle.target : this;
    const methodName = String(callbackMethodName || "");
    return {
      target,
      methodName,
      invoke: (arg) => (target && typeof target[methodName] === "function" ? target[methodName](arg) : undefined),
    };
  }

  // sub_c4c828 @ 0xc4c828: toggle intro invulnerability bit (1 << 19) on i32_170
  resolveToggleIntroInvulnerability(enableFlag) {
    if (enableFlag) this.i32_170 = (this.i32_170 | 0) | (1 << 19);
    else this.i32_170 = (this.i32_170 | 0) & ~(1 << 19);
    this._introInvulnerable = Boolean(enableFlag);
  }

  // sub_c4c80c @ 0xc4c80c: toggle perched targetability bit (~(1 << 18) when enabled) on i32_170
  resolveTogglePerchedTargetability(targetableFlag) {
    if (targetableFlag) this.i32_170 = (this.i32_170 | 0) & ~(1 << 18);
    else this.i32_170 = (this.i32_170 | 0) | (1 << 18);
    this._introUntargetable = !targetableFlag;
  }

  // sub_c4ff3c @ 0xc4ff3c: Zombie::GetTimeInCurrentState
  resolveZombieGetTimeInCurrentState() {
    return Number(this._stateElapsedSec || 0.0);
  }

  // sub_c3e44c @ 0xc3e44c: Zombie::HasCondition(conditionId)
  hasZombieConditionFlag(condId) {
    if (condId === 58 && this.hypnotized) return true;
    return Boolean(this.conditions && this.conditions[condId | 0]);
  }

  // sub_c3e204 @ 0xc3e204: check whether King is dying/dead (states 3..14 or hp <= 0)
  isZombieDyingOrDead() {
    if (this.hp <= 0 || this.bleedingOut) return true;
    const st = this.m_state ?? this.i32_b0 ?? 17;
    return st >= 3 && st <= 14;
  }

  // vfunc_7 @ 0xaf9bc0 — ZombieDarkKing::InitEntity
  initEntity(board) {
    if (board) this.m_board = board;
    this._blocksThroneCellPlanting = true;
    this.invokeSubscribe(board, "CanPlantOnThroneCell", (col, row) => {
      const c = this.getGridCoords(board);
      return !(this.hp > 0 && c.col === col && c.row === row);
    });
    this.invokeSubscribe(board, "CanMagnetAttractThrone", (col, row) => {
      const c = this.getGridCoords(board);
      return Boolean(this.hp > 0 && c.col === col && c.row === row);
    });
    return true;
  }

  // vfunc_49 @ 0xafa238 — ZombieDarkKing::OnSpawned
  onSpawned(board, _zSpec = null, fromStreet = true, customX = null) {
    const b = board || this.m_board;
    if (!b) return false;
    const { ROWS } = getApkShared();
    this.invokeBaseOnSpawned(b);
    this.initEntity(b);
    const kingRtClass = this.allocateLookUpRtClass("ZombieDarkKing", this.isZombieEntityInstance(), () => this.register());
    const kingClassName = (kingRtClass && kingRtClass.className) || "ZombieDarkKing";

    if (b.mode === "battle") {
      const candidateRows = [];
      for (let r = 0; r < ROWS; r++) {
        this.resolveFfVectorPush(candidateRows, r);
      }
      for (let i = 0; i < b.zombies.length; i++) {
        const oz = b.zombies[i];
        if (oz && oz !== this && oz.hp > 0 && oz.isKindOf && oz.isKindOf(kingClassName)) {
          const occupiedRow = this.updateLavaGuavaInternal(oz);
          const idx = candidateRows.indexOf(occupiedRow);
          if (idx >= 0) candidateRows.splice(idx, 1);
        }
      }
      const ownRow = this.updateLavaGuavaInternal(this);
      if (!candidateRows.includes(ownRow) && candidateRows.length > 0) {
        this.resolveFeaShuffleVector(candidateRows);
        this.row = candidateRows[0];
        this.visualRow = this.row;
      }
      const throneX = typeof b._h4_boardToScreenX === "function" ? b._h4_boardToScreenX(744.0) : this.x;
      if (fromStreet || customX === null || this.x > throneX) {
        this.x = throneX;
      }
      this.transitionZombieState(16, 0, b);
    }
    this.updateSpikeweedInternal(1);
    return true;
  }

  // vfunc_51 @ 0xafae10 — ZombieDarkKing::SelectSpecialTargetZombie
  selectSpecialTargetZombie(board) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.zombies)) return null;
    const cell = this.getGridCoords(b);
    const props = this.resolveResolveZombieDarkKingPropsProperty(b);
    const gridW = Math.max(1, Number(props.KnightGridWidth ?? 9));
    const gridH = Number(props.KnightGridHeight ?? 5);
    const halfH = Math.trunc((gridH >= 0 ? gridH : gridH + 1) / 2);
    const queryRect = {
      mX: Math.max(0, cell.col + 1 - gridW),
      mY: gridH >= 5 ? 0 : Math.max(0, cell.row - halfH),
      mWidth: gridW + 2,
      mHeight: gridH >= 5 ? 5 : Math.max(1, gridH),
    };
    const candidates = this.invokeGetZombiesAlongFenceBeam(b, 2, queryRect);
    const pool = candidates.length > 0 ? candidates : b.zombies;
    let best = null;
    for (let i = 0; i < pool.length; i++) {
      const cand = pool[i];
      if (!this.canAffectSpecialTargetZombie(cand, b)) continue;
      if (!best || cand.x < best.x) {
        best = cand;
      }
    }
    return best;
  }

  // vfunc_52 @ 0xafaaf4 — ZombieDarkKing::CanAffectSpecialTargetZombie
  canAffectSpecialTargetZombie(cand, board = null) {
    const b = board || this.m_board;
    if (!cand || this.isdeadoruntargetablebyfilter(cand, 11) || cand.isGarg || cand.isImp) {
      return 0;
    }
    if (this.resolveCheckWhetherCandidate(cand, "Crown")) {
      return 0;
    }
    const tracker = this.getZombieConditionTracker(cand);
    if (tracker.isEnchantedOrHypnotized) {
      return 0;
    }
    const props = this.resolveResolveZombieDarkKingPropsProperty(b);
    const validTargets = Array.isArray(props.ValidKnightTargets) && props.ValidKnightTargets.length ? props.ValidKnightTargets : null;
    if (validTargets && b && typeof b._h4_hasCI === "function") {
      return (b._h4_hasCI(validTargets, cand.id) || b._h4_hasCI(validTargets, cand.typeName)) ? 1 : 0;
    }
    const ozTypeOd = (cand.obb && cand.obb.type && cand.obb.type.objdata) || {};
    if (ozTypeOd.IsBasicZombie === false || (cand.zombieClass && cand.zombieClass !== "ZombieBasic")) return 0;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const kMeta = b._h4_getZombieMeta(this);
      const cMeta = b._h4_getZombieMeta(cand);
      const kw = String((kMeta && kMeta.homeWorld) || "dark").toLowerCase();
      const cw = String((cMeta && cMeta.homeWorld) || "").toLowerCase();
      if (kw && cw && kw !== cw) return 0;
    }
    return 1;
  }

  // vfunc_170 @ 0xafaf74 — ZombieDarkKing::OnPopAnimEvent
  onPopAnimEvent(board, cmdName = "knight", targetOverride = null) {
    const b = board || this.m_board;
    if (!b) return false;
    const ev = String(cmdName || "");
    let handled = false;

    if (ev === "hit_ground") {
      this.applyGasAuraModifier(b, 3, -4, 0.0);
      const cell = this.getGridCoords(b);
      const plantingMgr = this.updateAloeInternal(b);
      const plantGroup = this.findAloeTargetPlant(plantingMgr, cell.col, cell.row);
      if (plantGroup) {
        if (this.hasindestructiblethroneblocker(plantGroup)) {
          this.resolveDealLethalSelf(this, 0, b);
        } else {
          const cellPlants = this.resolveCopyPlantList(plantGroup);
          for (let pi = cellPlants.length - 1; pi >= 0; pi--) {
            const p = cellPlants[pi];
            if (p && !p.invulnerable && !this.invokeGetRTClass(p)) {
              b._squishPlant(p, this, 5000);
            }
          }
        }
      }
      const giIdx = this.resolveQueryGridItemDestroyableThrone(b, cell.col, cell.row);
      if (giIdx >= 0 && typeof b._h4_destroyGridItemWithEffects === "function") {
        b._h4_destroyGridItemWithEffects(giIdx, false);
      }
      handled = true;
    } else if (ev === "knight") {
      let peasant = targetOverride || this._knightTargetRef;
      const nullHandle = this.createWeakPtrHandle();
      this.assignWeakPtr(this, "_knightTargetRef", nullHandle);
      if (!this.canAffectSpecialTargetZombie(peasant, b)) {
        peasant = this.selectSpecialTargetZombie(b);
      }
      if (peasant && this.canAffectSpecialTargetZombie(peasant, b)) {
        this.applyZombieCondition(peasant, 26, null, 5.0, 0.0, b);
        const props = this.resolveResolveZombieDarkKingPropsProperty(b);
        const hpOverride = Number(props.KnightZombieHealthOverride || 0);
        if (hpOverride > 0) {
          this.resolveOverrideKnightedZombie(peasant, hpOverride, Number(props.KnightZombieScaleOverride || 1.0));
        } else {
          this.resolveStripExistingHelm(peasant, 64);
          peasant._pendingKnightArmorSpecs = [];
          const shoulderSpec = this.updateInstantTargetAttackActionHandlerInternal(peasant, "ShoulderArmorDefault", b);
          const crownSpec = this.updateInstantTargetAttackActionHandlerInternal(peasant, "CrownDefault", b);
          const rawArmors = peasant._pendingKnightArmorSpecs.filter(Boolean);
          if (rawArmors.length && typeof b._h3_buildRuntimeArmors === "function") {
            const zSpecP = typeof b._h3_resolveZombieSpec === "function" ? b._h3_resolveZombieSpec(peasant.id) : peasant;
            const built = b._h3_buildRuntimeArmors(rawArmors, zSpecP);
            peasant.armors = built.runtimeArmors;
            peasant.armorHp = built.totalArmorHp;
            peasant.maxArmorHp = built.totalArmorHp;
          } else if (shoulderSpec && crownSpec) {
            peasant.armorHp = 1600;
            peasant.maxArmorHp = 1600;
          }
        }
        if (this.resolveZombieAnimRigBasicGetRTClass(peasant)) {
          this.resolveStampTimeMgrCurrent(peasant, b);
        }
        peasant._knightedByKing = true;
        handled = true;
      }
    }

    this.invokeBaseOnPopAnimEvent(b, ev);
    return handled;
  }

  // vfunc_199 @ 0xc00f90 — ZombieDarkKing::IsCommandImmune
  isCommandImmune() {
    return 1;
  }

  // vfunc_204 @ 0xafa004 — ZombieDarkKing::EnterStateKingIntro
  enterStateKingIntro(board) {
    const b = board || this.m_board;
    this.m_state = 16;
    this.i32_b0 = 16;
    const weakSelf = this.wrapWeakPtr(this);
    const introDelegate = this.bindAnimCallbackDelegate(weakSelf, "onIntroCompleted");
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (rig && pam && rig.hasClip && rig.hasClip(pam, "intro")) {
      this._introClipState = {
        clip: "intro",
        elapsed: 0,
        dur: rig.getClipDuration(pam, "intro", 1.25),
        callback: introDelegate.methodName,
        delegate: introDelegate,
      };
    }
    this.resolveToggleIntroInvulnerability(1);
    this.resolveTogglePerchedTargetability(0);
    return true;
  }

  // vfunc_205 @ 0xafa1cc — ZombieDarkKing::UpdateStateKingIntro
  updateStateKingIntro() {
    return;
  }

  // vfunc_206 @ 0xafa1d0 — ZombieDarkKing::ExitStateKingIntro
  exitStateKingIntro() {
    this.resolveToggleIntroInvulnerability(0);
    this.resolveTogglePerchedTargetability(1);
    this._introClipState = null;
    return true;
  }

  // vfunc_207 @ 0xafa67c — ZombieDarkKing::EnterStateKingIdle
  enterStateKingIdle(board) {
    const nullCb = this.createWeakPtrHandle();
    if (this.m_animRig && typeof this.m_animRig.vfunc_32 === "function") {
      this.m_animRig.vfunc_32(nullCb);
    }
    const props = this.resolveResolveZombieDarkKingPropsProperty(board);
    this.m_state = 17;
    this.i32_b0 = 17;
    this._stateElapsedSec = 0.0;
    this.specialTimer = Math.max(0.5, Number(props.DelayBetweenKnightings ?? 2.5));
    return true;
  }

  // vfunc_208 @ 0xafa74c — ZombieDarkKing::UpdateStateKingIdle
  updateStateKingIdle(board, dt, spdFactor = 1.0, zProps = null) {
    const b = board || this.m_board;
    if (!b || this.hypnotized || this.hasZombieConditionFlag(58)) return false;
    const props = zProps || this.resolveResolveZombieDarkKingPropsProperty(b);
    const step = dt * spdFactor;
    this._stateElapsedSec = this.resolveZombieGetTimeInCurrentState() + step;
    this.specialTimer = (typeof this.specialTimer === "number" ? this.specialTimer : 2.5) - step;
    if (this.specialTimer > 0 || (this.smashTimer || 0) > 0) return false;
    this.specialTimer = Math.max(0.5, Number(props.DelayBetweenKnightings ?? 2.5));
    const peasant = this.selectSpecialTargetZombie(b);
    if (!peasant) return false;
    const weakPeasant = this.wrapWeakPtr(peasant);
    this.assignWeakPtr(this, "_knightTargetRef", weakPeasant);
    return this.transitionZombieState(18, 0, b, peasant);
  }

  // vfunc_209 @ 0xafa8f0 — ZombieDarkKing::ExitStateKingIdle
  exitStateKingIdle() {
    return;
  }

  // vfunc_210 @ 0xafa8f4 — ZombieDarkKing::EnterStateKingCast
  enterStateKingCast(board, peasantOverride = null) {
    const b = board || this.m_board;
    if (!b) return false;
    this.m_state = 18;
    this.i32_b0 = 18;
    const weakSelf = this.wrapWeakPtr(this);
    const doneDelegate = this.bindAnimCallbackDelegate(weakSelf, "onKnightingCompleted");
    const peasant = peasantOverride || this._knightTargetRef;
    const kPam = b._getPam("zombie", this.id);
    const kRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const kDur = (kRig && kPam && kRig.getClipDuration) ? kRig.getClipDuration(kPam, "special", 120.0 / 30.0) : (120.0 / 30.0);
    const kEvt = (kRig && kPam && kRig.getClipEventTime) ? kRig.getClipEventTime(kPam, "special", ["knight", "use_action"], 57.0 / 30.0) : (57.0 / 30.0);
    const fireSec = kEvt > 0.05 ? kEvt : (57.0 / 30.0);
    this.smashClip = "special";
    this.smashTimer = Math.max(fireSec + 0.35, kDur);
    this.smashElapsed = 0;
    this._pendingWindupAction = {
      kind: "dark_king_knight",
      fireSec,
      fired: false,
      peasant,
      onCompleteCallback: doneDelegate.methodName,
      onCompleteDelegate: doneDelegate,
    };
    return true;
  }

  // vfunc_211 @ 0xafaab0 — ZombieDarkKing::UpdateStateKingCast
  updateStateKingCast() {
    return;
  }

  // vfunc_212 @ 0xafaab4 — ZombieDarkKing::ExitStateKingCast
  exitStateKingCast() {
    return;
  }

  // vfunc_213 @ 0xafa1fc — ZombieDarkKing::onIntroCompleted
  onIntroCompleted(board) {
    if (this.isZombieDyingOrDead()) return false;
    return this.transitionZombieState(17, 0, board);
  }

  // vfunc_214 @ 0xafaab8 — ZombieDarkKing::onKnightingCompleted
  onKnightingCompleted(board) {
    if (this.isZombieDyingOrDead()) return false;
    return this.transitionZombieState(17, 0, board);
  }
}

RtClassRegistry.registerOopClass(
  "ZombieDarkKing",
  ZombieDarkKing,
  "Zombie",
  ZombieDarkKing.binaryMetadata,
);
export default ZombieDarkKing;
