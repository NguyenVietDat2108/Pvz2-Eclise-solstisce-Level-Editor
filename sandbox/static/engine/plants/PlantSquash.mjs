/**
 * PlantSquash.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSquash.
 * RTTI Inheritance: PlantSquash -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2461998 (121 virtual slots)
 * Bound Solstice Entities: squash, custom_squash
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class SquashProps extends PlantPropertySheet {
  constructor() {
    super();
    this.SquashRadius = 32;
    this.PlantfoodZombiesToTarget = 2;
    this.NormalZombiesToTarget = 1;
  }
}

export class PlantSquash extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461998",
    virtualSlotCount: 121,
    rttiChain: ["PlantSquash", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["squash", "custom_squash"],
    referencedClipsAndEvents: [
      "plantfood_on",
      "plantfood",
      "Play_Plant_Squash_Attack_Nitro",
      "POPANIM_EFFECTS_PLANTFOOD_FX",
      "plantfood_off",
      "size_up",
      "jump_down_left",
      "jump_down_right",
      "plantfood_jump_down_left",
      "plantfood_jump_down_right",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_originalColumn = -1;
    this.m_originalRow = -1;
    this.m_startPos = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_endPos = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_plantfoodJumpsLeft = 0;
    this.m_hitZombies = 0;
    this.m_plantfoodEffect = null;
    this.m_targetZombie = null;
    this.m_remainingNormalZombies = 1;
    this.m_returningHome = false;
    this._squashRouterToken = null;
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle wrapping target
  wrapWeakPtr(target) {
    const resolved = target && target.target !== undefined ? target.target : (target || null);
    return { target: resolved, valid: Boolean(resolved) };
  }

  // sub_14d91c8 @ 0x14d91c8: reset and move-assign RtWeakPtr handle
  assignWeakPtr(srcHandle) {
    return srcHandle && srcHandle.target !== undefined ? srcHandle.target : (srcHandle || null);
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid
  resolveWeakPtr(ptr) {
    if (!ptr) return 0;
    return Boolean(ptr.target !== undefined ? ptr.target : ptr) ? 1 : 0;
  }

  // sub_7c94b4 @ 0x7c94b4: PlantFramework::vfunc_12 base render order
  invokeBaseOnPlantRemoving() {
    if (typeof super.onPlantRemoving === "function") {
      return super.onPlantRemoving();
    }
    return 404000;
  }

  // sub_9b17f8 @ 0x9b17f8: convert board Y coordinate to lawn row index [0..4] or -1
  updateLavaGuavaInternal(y) {
    const raw = Math.floor((Number(y) - 160.0) / 76.0);
    return (raw >= 0 && raw <= 4) ? raw : -1;
  }

  // sub_abb938 @ 0xabb938: compute row render order ((base + offset) + row * 16000)
  resolveComputeRowRender(baseOrder, row, offset = 0) {
    return (Number(baseOrder) + Number(offset)) + ((row | 0) * 16000);
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 1;
  }

  // sub_e0e464 @ 0xe0e464: Plant::ResetActiveActionRigState
  resolvePlantResetActiveActionRigState(plant) {
    if (plant && plant.m_animRig) {
      plant.m_animRig.m_state = 0;
      return plant.m_animRig;
    }
    return null;
  }

  // sub_10b0608 @ 0x10b0608: post positional plant audio event
  playSoundEvent(board, soundName) {
    if (board && typeof board._playSound === "function") {
      board._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_105cef0 @ 0x105cef0: lookup PopAnim resource handle in ResourceManager
  playEffectPopAnimClip(board, pamId) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // sub_1230edc @ 0x1230edc: Effect_PopAnim::GetRtClass()
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc: Board::SpawnEffectObject(board, rtClass)
  resolveEffectWorldPosition(_board, rtClass) {
    return { rtClass, pam: "", clip: "", clipQueue: [], x: 0, y: 0, renderOrder: 0, scale: 1.0 };
  }

  // sub_ac46dc @ 0xac46dc: EffectObject::SetPositionAndRenderOrder
  resolveEffectObjectSetPositionAndRenderOrder(fx, x, y, renderOrder) {
    if (fx) {
      fx.x = x;
      fx.y = y;
      fx.renderOrder = renderOrder;
    }
    return fx;
  }

  // sub_123251c @ 0x123251c: Effect_PopAnim::SetPopAnimResource
  setEffectPopAnimRender(fx, pamRes, scale = 1.5) {
    if (fx) {
      fx.pam = pamRes;
      fx.scale = scale;
    }
    return fx;
  }

  // sub_1230928 @ 0x1230928: enqueue one-shot clip onto Effect_PopAnim animation sequence
  appendShadowPeashooterEntry(queue, clipName) {
    if (Array.isArray(queue)) queue.push(String(clipName));
    return queue;
  }

  // sub_1230b0c @ 0x1230b0c: enqueue looping clip onto Effect_PopAnim animation sequence
  appendShadowPeashooterEntrySecondary(queue, clipName) {
    if (Array.isArray(queue)) queue.push(String(clipName));
    return queue;
  }

  // sub_1232950 @ 0x1232950: Effect_PopAnim::SetClipQueue
  resolveEffectPopAnimSetClipQueue(fx, clipQueue) {
    if (fx) {
      fx.clipQueue = Array.isArray(clipQueue) ? [...clipQueue] : [];
      fx.clip = fx.clipQueue[0] || "";
    }
    return fx;
  }

  // sub_1232824 @ 0x1232824: Effect_PopAnim::PlaySingleClip
  bindEffectPopAnimResource(fx, clipName) {
    if (!fx) return 0;
    fx.clip = String(clipName);
    fx.clipQueue = [fx.clip];
    return 1;
  }

  // sub_12716ec @ 0x12716ec: Plant::MoveToGridCoords(plant, col, row)
  invokeMoveToGridCoords(plant, col, row) {
    if (!plant) return 0;
    plant.col = col | 0;
    plant.row = row | 0;
    plant.i32_a0 = (Number(plant.i32_a0 || 0) & ~4);
    return 1;
  }

  // sub_96c98c @ 0x96c98c: MessageRouter::FlushDeferredQueue
  syncGargantuarLayerVisibility(board = null) {
    if (board && Array.isArray(board._deferredMessages) && board._deferredMessages.length > 0) {
      board._deferredMessages.length = 0;
      return 1;
    }
    return 0;
  }

  // sub_1271f48 @ 0x1271f48: Plant::HasShadowFlag (+0x128)
  updateBoomFlowerInternal(plant) {
    if (!plant) return 0;
    return (plant.hasShadow ?? true) ? 1 : 0;
  }

  // sub_1273244 @ 0x1273244: Plant::Die / destroy spent Squash on board
  destroyOwningPlant(plant, reasonFlags, board = null) {
    if (!plant) return 0;
    plant.dead = true;
    plant.hp = 0;
    plant.destroyReason = reasonFlags;
    const b = board || plant.m_board || null;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_96c4d8 @ 0x96c4d8: MessageRouter::Subscribe
  invokeSubscribe() {
    this._squashRouterSubscribed = true;
    this._squashRouterToken = { active: true };
    return this._squashRouterToken;
  }

  // sub_96cad4 @ 0x96cad4: MessageRouter::Unsubscribe
  invokeUnsubscribe(token) {
    if (token) token.active = false;
    this._squashRouterSubscribed = false;
    this._squashRouterToken = null;
    return 1;
  }

  // sub_c3e204 @ 0xc3e204: Zombie::IsDyingOrDead
  isZombieDyingOrDead(z) {
    return Boolean(!z || z.hp <= 0 || z.bleedingOut || z.mowedDown);
  }

  // sub_eccfd0 @ 0xeccfd0: resolve SquashProps
  resolveResolveSquashProps() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || new SquashProps();
  }

  // sub_7ca638 @ 0x7ca638: curve interpolation helper (mode 4 smoothstep / mode 1 ease-in)
  resolveCaPopCapEasing(mode, t) {
    const u = Math.max(0.0, Math.min(1.0, Number(t) || 0.0));
    if (mode === 1) return u * u;
    return u * u * (3.0 - 2.0 * u);
  }

  // sub_ecd0e4 @ 0xecd0e4: transition PlantSquash jump state machine (4=idle, 10=turn, 11=size_up, 12..18=jump/slam)
  resolveTransitionPlantSquashJump(nextState, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const st = Number(nextState) | 0;
    if ((p.i32_9c ?? p.m_state) === st) return 0;
    p.m_state = st;
    p.i32_9c = st;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : Boolean((p.pfTimer || 0) > 0);
    if (st === 4) {
      if (p.m_animRig && typeof p.m_animRig.playIdle === "function") p.m_animRig.playIdle();
    } else if (st === 12 || st === 13) {
      p.f32_cc = now + 0.5;
    } else if (st === 14 || st === 15) {
      p.f32_cc = now + (this.m_returningHome ? 0.5 : (pfActive ? 0.25 : 0.5));
    } else if (st === 16 || st === 17) {
      p.f32_cc = now + 0.15;
    }
    return 1;
  }

  // sub_ece0d8 @ 0xece0d8: select next Plant Food jump target on board or return home to (m_originalColumn, m_originalRow)
  resolveSelectNextPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    this.m_startPos = {
      x: Number((p && p.worldX) ?? (232 + this.m_originalColumn * 64)),
      y: Number((p && p.worldY) ?? (212 + this.m_originalRow * 76)),
      z: 0.0,
    };
    if (this.m_plantfoodJumpsLeft > 0 && b && Array.isArray(b.zombies)) {
      const candidates = b.zombies.filter((z) => z && this.canTriggerAbilityNow(z));
      if (candidates.length > 0) {
        const chosen = candidates[candidates.length - 1];
        this.m_targetZombie = chosen;
        this.m_endPos = { x: Number(chosen.x || 0), y: Number(212 + (chosen.row | 0) * 76), z: 0.0 };
        return this.resolveTransitionPlantSquashJump(13, b);
      }
    }
    this.m_plantfoodJumpsLeft = 0;
    this.m_targetZombie = null;
    this.m_endPos = {
      x: 232 + this.m_originalColumn * 64,
      y: 212 + this.m_originalRow * 76,
      z: 0.0,
    };
    return this.resolveTransitionPlantSquashJump(13, b);
  }

  // sub_ece450 @ 0xece450: update mid-air arc interpolation between m_startPos and m_endPos (apex -120 BU)
  resolveUpdateMidAir(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    if (this.m_targetZombie && this.m_targetZombie.hp > 0) {
      this.m_endPos.x = Number(this.m_targetZombie.x ?? this.m_endPos.x);
    }
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : Boolean((p.pfTimer || 0) > 0);
    const dur = pfActive ? 0.25 : 0.5;
    const startT = Number(p.f32_cc ?? now) - dur;
    const frac = dur > 0.001 ? this.resolveCaPopCapEasing(4, (now - startT) / dur) : 1.0;
    p._squashInterpX = this.m_startPos.x + frac * (this.m_endPos.x - this.m_startPos.x);
    p._squashInterpY = this.m_startPos.y + frac * ((this.m_endPos.y - 120.0) - this.m_startPos.y);
    return 1;
  }

  // sub_ece8ac @ 0xece8ac: update downward slam interpolation over 0.15s
  resolveUpdateDownwardSlam(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    const startT = Number(p.f32_cc ?? now) - 0.15;
    const frac = this.resolveCaPopCapEasing(1, (now - startT) / 0.15);
    const apexY = this.m_endPos.y - 120.0;
    p._squashInterpY = apexY + frac * (this.m_endPos.y - apexY);
    return 1;
  }

  // sub_ecf084 @ 0xecf084: re-validate target zombie after turn / size_up before leaping
  resolveValidateTargetZombie(board = null) {
    if (this.m_targetZombie && !this.canTriggerAbilityNow(this.m_targetZombie)) {
      const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
      if (pfActive) return this.resolveSelectNextPlant(board);
      this.m_targetZombie = null;
    }
    return 1;
  }

  // sub_ecf8d0 @ 0xecf8d0: finish slam impact — chain next PF jump, return home if multi-squash levels remain, or destroy Squash
  resolveFinishSlamImpact(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
    if (pfActive) {
      if (this.m_plantfoodJumpsLeft <= 0) {
        return this.onPlantFoodEnded(b);
      }
      this.m_plantfoodJumpsLeft -= 1;
      return this.resolveSelectNextPlant(b);
    }
    if (this.m_returningHome) {
      this.m_returningHome = false;
      return this.resolveTransitionPlantSquashJump(4, b);
    }
    this.m_remainingNormalZombies -= 1;
    if (this.m_remainingNormalZombies <= 0) {
      return this.destroyOwningPlant(p, 0x800000000, b);
    }
    this.m_returningHome = true;
    this.m_startPos = { ...this.m_endPos };
    const homeX = 232 + this.m_originalColumn * 64;
    const homeY = 212 + this.m_originalRow * 76;
    this.m_endPos = { x: homeX, y: homeY, z: 0.0 };
    return this.resolveTransitionPlantSquashJump(this.m_startPos.x > homeX ? 12 : 13, b);
  }

  // Unowned runtime hook preserved untouched for live 60FPS Board dispatch
  vfunc_38_FireAttack(board, ctx) {
    const { p } = ctx;
    const b = (board && typeof board._startSquashAttack === "function") ? board : this;
    return b._startSquashAttack(p, false);
  }

  // vfunc_7 @ 0xeccefc
  initPlantFramework() {
    const p = this.m_plant;
    this.m_originalColumn = Number((p && p.col) ?? -1);
    this.m_originalRow = Number((p && p.row) ?? -1);
    const px = Number((p && p.worldX) ?? (232 + Math.max(0, this.m_originalColumn) * 64));
    const py = Number((p && p.worldY) ?? (212 + Math.max(0, this.m_originalRow) * 76));
    this.m_startPos = { x: px, y: py, z: 0.0 };
    this.m_endPos = { x: px, y: py, z: 0.0 };
    this.m_plantfoodJumpsLeft = 0;
    this.m_plantfoodEffect = this.assignWeakPtr(null);
    const props = this.resolveResolveSquashProps();
    this.m_returningHome = false;
    this.m_remainingNormalZombies = Math.max(1, Math.trunc(Number(props.NormalZombiesToTarget ?? 1)));
    if (p) {
      p.m_state = 0;
      p.i32_9c = 0;
    }
    return this.resolveTransitionPlantSquashJump(4);
  }

  // vfunc_12 @ 0xecfb60
  onPlantRemoving() {
    const p = this.m_plant;
    const st = Number((p && (p.i32_9c ?? p.m_state)) ?? 4);
    if (st >= 0 && st <= 11 && ((1 << st) & 3088) !== 0) {
      return this.invokeBaseOnPlantRemoving();
    }
    const y = Number((p && (p._squashInterpY ?? p.worldY)) ?? (212 + Math.max(0, this.m_originalRow) * 76));
    const rawRow = this.updateLavaGuavaInternal(y);
    const row = rawRow >= 0 ? rawRow : Math.max(0, this.m_originalRow);
    return this.resolveComputeRowRender(412000, row, 0);
  }

  // vfunc_30 @ 0xece088
  onPlantConditionChanged(board = null) {
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
    if (!pfActive) {
      const b = board || (this.m_plant && this.m_plant.m_board) || null;
      if (b && b._reservedSquashCells instanceof Set) {
        b._reservedSquashCells.delete(`${this.m_originalColumn},${this.m_originalRow}`);
      }
    }
    return pfActive ? 1 : 0;
  }

  // vfunc_36 @ 0xecf324
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    const st = Number(p.i32_9c ?? p.m_state ?? 4);
    if (st === 4) {
      if (b && Array.isArray(b.zombies)) {
        const { LAWN_X, CELL_W } = getApkShared();
        const cx = LAWN_X + (p.col + 0.5) * CELL_W;
        const hit = b.zombies.find((z) => z && z.row === p.row && Math.abs(z.x - cx) <= CELL_W * 1.6 && this.canTriggerAbilityNow(z));
        if (this.resolveWeakPtr(hit)) {
          this.m_targetZombie = hit;
          this.m_startPos = { x: cx, y: 212 + p.row * 76, z: 0.0 };
          this.m_endPos = { x: hit.x, y: 212 + hit.row * 76, z: 0.0 };
          this.m_originalColumn = p.col;
          this.m_originalRow = p.row;
          return this.resolveTransitionPlantSquashJump(this.m_endPos.x < this.m_startPos.x ? 10 : 11, b);
        }
      }
      return 0;
    }
    if (st === 12 || st === 13) {
      if (now >= Number(p.f32_cc ?? 0)) {
        p.i32_a0 = (Number(p.i32_a0 || 0) | 4);
        return this.resolveTransitionPlantSquashJump(st + 2, b);
      }
      return 0;
    }
    if (st === 14 || st === 15) {
      this.resolveUpdateMidAir(b);
      if (now >= Number(p.f32_cc ?? 0)) return this.resolveTransitionPlantSquashJump(st + 2, b);
      return 1;
    }
    if (st === 16 || st === 17) {
      this.resolveUpdateDownwardSlam(b);
      if (now >= Number(p.f32_cc ?? 0)) return this.resolveTransitionPlantSquashJump(18, b);
      return 1;
    }
    return 0;
  }

  // vfunc_40 @ 0xecfbb8
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    return Number((p && (p.i32_9c ?? p.m_state)) ?? 4) === 4 ? 1 : 0;
  }

  // vfunc_41 @ 0xecfbcc
  activatePlantFood(board = null, ctx = null) {
    if (ctx) {
      const { p } = ctx;
      const b = (board && typeof board._startSquashAttack === "function") ? board : this;
      b._startSquashAttack(p, true);
      return true;
    }

    this.invokeBaseActivatePlantFood(board, ctx);
    const p = this.m_plant;
    const props = this.resolveResolveSquashProps();
    this.m_remainingNormalZombies = Math.max(1, Math.trunc(Number(props.NormalZombiesToTarget ?? 1)));
    this.resolvePlantResetActiveActionRigState(p);
    this.playSoundEvent(board, "Play_Plant_Squash_Attack_Nitro");

    const pamRes = this.playEffectPopAnimClip(board, "POPANIM_EFFECTS_PLANTFOOD_FX");
    const fxClass = this.spawnEffectPopAnim();
    const fx = this.resolveEffectWorldPosition(board, fxClass);
    const px = Number((p && p.worldX) ?? (232 + Math.max(0, p ? p.col : 0) * 64));
    const py = Number((p && p.worldY) ?? (212 + Math.max(0, p ? p.row : 0) * 76));
    this.resolveEffectObjectSetPositionAndRenderOrder(fx, px, py, this.onPlantRemoving());
    this.setEffectPopAnimRender(fx, pamRes, 1.5);
    const clipQueue = [];
    this.appendShadowPeashooterEntry(clipQueue, "plantfood_on");
    this.appendShadowPeashooterEntrySecondary(clipQueue, "plantfood");
    this.resolveEffectPopAnimSetClipQueue(fx, clipQueue);
    this.m_plantfoodEffect = this.assignWeakPtr(this.wrapWeakPtr(fx));

    this.m_plantfoodJumpsLeft = Math.max(1, Math.trunc(Number(props.PlantfoodZombiesToTarget ?? 2)));
    this.m_hitZombies = 0;
    if (p) {
      this.m_originalColumn = p.col | 0;
      this.m_originalRow = p.row | 0;
    }
    this.resolveSelectNextPlant(board);
    this.resolveTransitionPlantSquashJump(11, board);
    return true;
  }

  // vfunc_42 @ 0xed00c4
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    const p = this.m_plant;
    this.resolvePlantResetActiveActionRigState(p);
    if (p && this.m_originalColumn >= 0 && this.m_originalRow >= 0) {
      this.invokeMoveToGridCoords(p, this.m_originalColumn, this.m_originalRow);
      this.syncGargantuarLayerVisibility(board);
    }
    const wantClass = this.spawnEffectPopAnim();
    if (this.m_plantfoodEffect && (!this.m_plantfoodEffect.rtClass || this.m_plantfoodEffect.rtClass === wantClass)) {
      this.bindEffectPopAnimResource(this.m_plantfoodEffect, "plantfood_off");
    }
    return this.resolveTransitionPlantSquashJump(4, board);
  }

  // vfunc_57 @ 0xecfbb0
  getRenderSortOffset() {
    return 3;
  }

  // vfunc_60 @ 0xecfa0c
  canBeTargetedByZombieEat() {
    const p = this.m_plant;
    return Number((p && (p.i32_9c ?? p.m_state)) ?? 4) === 4 ? 1 : 0;
  }

  // vfunc_61 @ 0xecf9e8
  canBeDamagedByZombies() {
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
    return pfActive ? 0 : 1;
  }

  // vfunc_64 @ 0xecfa20
  vfunc_64() {
    const p = this.m_plant;
    return Number((p && (p.i32_9c ?? p.m_state)) ?? 4) !== 4 ? 1 : 0;
  }

  // vfunc_72 @ 0xecfa34
  vfunc_72(board = null) {
    const p = this.m_plant;
    if (!p) return 0.0;
    const st = Number(p.i32_9c ?? p.m_state ?? 4);
    if (st < 14 || st > 17) return 0.0;
    if (this.updateBoomFlowerInternal(p) && (st & ~1) === 14) {
      const b = board || p.m_board || null;
      const now = Number((b && b.elapsed) || 0);
      const endT = Number(p.f32_cc ?? now);
      const startT = endT - 0.25;
      const span = endT - startT;
      if (Math.abs(span) >= 0.001) {
        const raw = (now - startT) / span;
        if (raw <= 0.0) return this.m_startPos.y;
        if (raw < 1.0) {
          const u = this.resolveCaPopCapEasing(4, raw);
          return this.m_startPos.y + u * (this.m_endPos.y - this.m_startPos.y);
        }
      }
    }
    return this.m_endPos.y;
  }

  // vfunc_81 @ 0x101ac8c
  isPlantIncapacitated() {}

  // vfunc_87 @ 0xecfb4c
  isPlantUntargetableLow() {
    const p = this.m_plant;
    return Number((p && (p.i32_9c ?? p.m_state)) ?? 4) !== 4 ? 1 : 0;
  }

  // vfunc_92 @ 0xecf280
  onShadowOrNetworkPowered(board = null) {
    const p = this.m_plant;
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
    if (pfActive) {
      if (this.m_plantfoodJumpsLeft === 0) this.onPlantFoodEnded(board);
    } else if (this.m_remainingNormalZombies <= 0) {
      return this.destroyOwningPlant(p, 0x800000000, board);
    }
    if (p && ((p.i32_9c ?? p.m_state) === 3 || ((p.i32_a0 ?? 0) & 4) !== 0)) {
      this.m_returningHome = false;
      p.i32_a0 = (Number(p.i32_a0 || 0) & ~4);
      return this.resolveTransitionPlantSquashJump(4, board);
    }
    return 0;
  }

  // vfunc_96 @ 0xecf6c0
  syncPlantAnimRigClips(clipName, board = null) {
    const name = typeof clipName === "string" ? clipName : String(clipName || "");
    if (name === "turn" || name === "size_up") {
      this.resolveValidateTargetZombie(board);
      if (!this.resolveWeakPtr(this.m_targetZombie)) {
        const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
        if (pfActive) return this.onPlantFoodEnded(board);
      }
      const nextSt = this.m_endPos.x < this.m_startPos.x ? 12 : 13;
      return this.resolveTransitionPlantSquashJump(nextSt, board);
    }
    if (
      name === "jump_down_left" ||
      name === "jump_down_right" ||
      name === "plantfood_jump_down_left" ||
      name === "plantfood_jump_down_right"
    ) {
      return this.resolveFinishSlamImpact(board);
    }
    return 0;
  }

  // vfunc_107 @ 0xecdf6c
  onAttackCycleStart() {
    this.invokeSubscribe();
    return 1;
  }

  // vfunc_108 @ 0xece06c
  onAttackCycleComplete() {
    return this.invokeUnsubscribe(this._squashRouterToken);
  }

  // vfunc_110 @ 0xece3e8
  canTriggerAbilityNow(target) {
    if (!target) return 0;
    if (target.untargetable || target.isUnderDancerPiano) return 0;
    if (this.isZombieDyingOrDead(target)) return 0;
    if (target.hypnotized) return 0;
    return 1;
  }

  // vfunc_116 @ 0xecded0
  resetAttackAndReloadState(board = null) {
    const props = this.resolveResolveSquashProps();
    this.m_remainingNormalZombies = Math.max(1, Math.trunc(Number(props.NormalZombiesToTarget ?? 1)));
    const p = this.m_plant;
    if (this.m_originalColumn >= 0 && this.m_originalRow >= 0 && p) {
      const reserve = this.m_remainingNormalZombies > 0 && (p.i32_9c ?? p.m_state) !== 4;
      const b = board || p.m_board || null;
      if (b && b._reservedSquashCells instanceof Set) {
        const key = `${this.m_originalColumn},${this.m_originalRow}`;
        if (reserve) b._reservedSquashCells.add(key);
        else b._reservedSquashCells.delete(key);
      }
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("SquashProps", SquashProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSquash", PlantSquash, "PlantFramework", PlantSquash.binaryMetadata);
export default PlantSquash;
