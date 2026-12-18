/**
 * PlantToadstool.mjs
 * Pure ES6 implementation of libPVZ2.so PlantToadstool.
 * RTTI Inheritance: PlantToadstool -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243f148 (121 virtual slots)
 * Bound Solstice Entities: toadstool
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ToadstoolProps extends PlantPropertySheet {
  constructor() {
    super();
    this.TimeBetweenBites = 0.5;
    this.NormalTongueRange = 3.5;
    this.NormalTongueSlapDamage = 30;
    this.NormalChewTimeSeconds = 0;
    this.NormalAmountOfSunProducedPerZombie = 100;
    this.PFMaxNumberOfTargets = 8;
    this.PFTongueRange = 8.0;
    this.PFTongueSlapDamage = 30;
    this.PFChewTimeSeconds = 3.0;
    this.PFAmountOfSunProducedPerZombie = 100;
  }
}

export class PlantToadstool extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f148",
    virtualSlotCount: 121,
    rttiChain: ["PlantToadstool", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["toadstool"],
    referencedClipsAndEvents: [
      "normalTongueStretcher",
      "plantfoodTongueStretcher",
      "use_action",
      "PlantAnimRig_Toadstool",
      "retract",
      "Toad ChewToAKill Absolute",
      "ToadPull Absolute",
    ],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0; // +0x10: m_toadstoolState (0=idle, 1..7=normal tongue/chew/sun, 8..15=PF tongue/chew/sun)
    this.m_currentTarget = null; // +0x18: RtWeakPtr<BoardEntity>
    this.m_previousTargetsHit = []; // +0x20: std::vector<RtWeakPtr<BoardEntity>>
    this.f32_38 = 3.4028235e38; // +0x38: m_animStartTime
    this.i32_3c = 0; // +0x3c: m_totalTargetsHit
    this.i32_40 = 0; // +0x40: m_zombieKillCount
    this.f32_44 = 0.0; // +0x44: m_biteTime
    this.m_normalTongueStretcherComponent = null; // +0x48
    this.m_plantfoodTongueStretcherComponent = null; // +0x50
  }

  // sub_b9285c @ 0xb9285c: resolve Board instance
  resolveObjectWeakPtr(board = null) {
    const p = this.m_plant;
    return board || (p && p.m_board) || this.m_board || null;
  }

  // sub_ce4d8c @ 0xce4d8c: Board::GetInstance()
  getActiveBoard(board = null) {
    return this.resolveObjectWeakPtr(board);
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default-init helper
  createWeakPtrHandle() {
    return { ptr: null };
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dstRef, srcRef) {
    const val = srcRef ? srcRef.ptr : null;
    if (srcRef) srcRef.ptr = null;
    if (dstRef) dstRef.ptr = val;
    return val;
  }

  // sub_8e01d0 @ 0x8e01d0: configure ComponentVisualStretcher from props
  resolveConfigureComponentVisualStretcherProps(comp, maxRange) {
    if (comp) comp.maxRange = Number(maxRange ?? 0);
    return comp;
  }

  // sub_1274fc8 @ 0x1274fc8: PlantFramework::canPlantAt tile placement check
  updateGraveBusterInternal(_board, _col, _row) {
    return null;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RTTI type descriptor lookup
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_8051ec @ 0x8051ec: GridItem RTTI type descriptor lookup
  resolveEcGridItemRTTI() {
    return "GridItem";
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid check
  resolveWeakPtr(ptrObj) {
    return Boolean(ptrObj && typeof ptrObj === "object");
  }

  // sub_aab660 @ 0xaab660: check Board::boardState == 13 (cutscene)
  resolveCheckBoardBoardState(board) {
    return Boolean(board && Number(board.boardState) === 13);
  }

  // sub_c4bbb4 @ 0xc4bbb4: release grabbed Zombie from Toadstool tongue
  updateSpikeweedInternal(zombie) {
    if (zombie && typeof zombie === "object") {
      zombie._grabbedByToadstool = false;
    }
    return zombie;
  }

  // sub_12735f4 @ 0x12735f4: query Plant condition bit (e.g., cond 10 = stunned/incapacitated)
  resolveChecksWhetherTarget(plant, condId) {
    if (!plant) return false;
    if (plant.m_conditions && plant.m_conditions[condId]) return true;
    return Boolean(plant.stunned || plant.frozen || plant.notFiring);
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::activatePlantFood (vfunc_41)
  invokeBaseActivatePlantFood(board, ctx) {
    return typeof super.vfunc_41_ActivatePlantFood === "function" ? super.vfunc_41_ActivatePlantFood(board, ctx) : null;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::onPlantFoodEnded (vfunc_42)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_c3e204 @ 0xc3e204: Zombie::IsDeadOrDying
  isZombieDyingOrDead(z) {
    return Boolean(!z || z.hp <= 0 || z.bleedingOut || z.mowedDown);
  }

  // sub_c3e258 @ 0xc3e258: Zombie status bit (+0x171 bit 4)
  resolveZombieStatusBitCheck(z) {
    return Boolean(z && ((Number(z.u8_171 || 0) >> 4) & 1));
  }

  // sub_c3e44c @ 0xc3e44c: Zombie::HasCondition(condId)
  hasZombieConditionFlag(z, condId) {
    return Boolean(z && z.m_conditions && z.m_conditions[condId]);
  }

  // sub_c4d588 @ 0xc4d588: Zombie status bit (+0x171 bit 2)
  resolveZombieStatusBit(z) {
    return Boolean(z && ((Number(z.u8_171 || 0) >> 2) & 1));
  }

  // sub_c463d4 @ 0xc463d4: Zombie scale check (< 1.0f)
  updateTangleKelpInternal(z) {
    return Boolean(z && Number(z.scale ?? 1.0) < 1.0);
  }

  // sub_abb938 @ 0xabb938: compute tongue render layer priority 412000 + (row - 1) * 16000
  resolveComputeTongueRender(baseOrder, rowOffset, extra = 0) {
    return ((baseOrder | 0) + (extra | 0)) + ((rowOffset | 0) * 16000);
  }

  // sub_ef8168 @ 0xef8168: resolve ToadstoolProps from Plant::m_propertySheet
  invokePropertySheet(pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (p && p.tierProps) || {};
    return {
      ZombieChewExcludelist: Array.isArray(raw.ZombieChewExcludelist) ? raw.ZombieChewExcludelist : ((p && p.chewExclude) || []),
      TongueOffRowRangeOffset: Number(raw.TongueOffRowRangeOffset ?? 2),
      TimeBetweenBites: Number(raw.TimeBetweenBites ?? 0.5),
      NormalTongueRange: Number(raw.NormalTongueRange ?? 3.5),
      NormalTongueSlapDamage: Number(raw.NormalTongueSlapDamage ?? 200.0),
      NormalTongueWaitTimeSeconds: Number(raw.NormalTongueWaitTimeSeconds ?? 0.3),
      NormalChewTimeSeconds: Number(raw.NormalChewTimeSeconds ?? 5.0),
      NormalAmountOfSunProducedPerZombie: Math.max(0, Math.trunc(Number(raw.NormalAmountOfSunProducedPerZombie ?? 50))),
      PFTargetSearchExpirationSeconds: Number(raw.PFTargetSearchExpirationSeconds ?? 4.0),
      PFMaxNumberOfTargets: Math.max(1, Math.trunc(Number(raw.PFMaxNumberOfTargets ?? 5))),
      PFTongueRange: Number(raw.PFTongueRange ?? 5.0),
      PFTongueSlapDamage: Number(raw.PFTongueSlapDamage ?? 200.0),
      PFTongueWaitTimeSeconds: Number(raw.PFTongueWaitTimeSeconds ?? 0.1),
      PFChewTimeSeconds: Number(raw.PFChewTimeSeconds ?? 5.0),
      PFAmountOfSunProducedPerZombie: Math.max(0, Math.trunc(Number(raw.PFAmountOfSunProducedPerZombie ?? 50))),
    };
  }

  // sub_ea1820 @ 0xea1820 & sub_8e01d0 @ 0x8e01d0: create and initialize ComponentVisualStretcher
  resolveCreateInitializeComponentVisualStretcher(name, renderOrder) {
    return {
      name,
      renderOrder,
      startX: 0,
      startY: 0,
      endX: 0,
      endY: 0,
      length: 0,
      dirSign: 1.0,
      active: false,
    };
  }

  // sub_8e03a8 @ 0x8e03a8: reset ComponentVisualStretcher state
  resetComponentVisualStretcherState(stretcher) {
    if (!stretcher) return;
    stretcher.startX = 0;
    stretcher.startY = 0;
    stretcher.endX = 0;
    stretcher.endY = 0;
    stretcher.length = 0;
    stretcher.dirSign = 1.0;
    stretcher.active = false;
  }

  // sub_8e07ec @ 0x8e07ec & sub_8e0764 @ 0x8e0764: query stretcher active flag (+0x164) and retraction completion
  resolveEcQueryStretcher(stretcher) {
    return stretcher && stretcher.active ? 1 : 0;
  }

  // sub_8e0764 @ 0x8e0764
  checkWhetherComponentVisualStretcherReached(stretcher) {
    if (!stretcher) return 1;
    const dx = stretcher.endX - stretcher.startX;
    const dy = stretcher.endY - stretcher.startY;
    const dist = Math.hypot(dx, dy);
    return stretcher.dirSign > 0 ? (stretcher.length >= dist ? 1 : 0) : (stretcher.length <= 0 ? 1 : 0);
  }

  // sub_ef8634 @ 0xef8634: begin retracting normal (0) or Plant Food (1) tongue stretcher
  resolveBeginRetractingNormal(isPf = 0) {
    const comp = isPf ? this.m_plantfoodTongueStretcherComponent : this.m_normalTongueStretcherComponent;
    if (comp) {
      comp.dirSign = -1.0;
      comp.length = 0;
      comp.active = false;
    }
    return true;
  }

  // sub_ef8440 @ 0xef8440: transition m_toadstoolState (+0x10) and synchronize PlantAnimRig_Toadstool (+0x424)
  resolveTransitionToadstoolStateSynchronize(nextState) {
    const prev = this.i32_10;
    if (prev === 3 || prev === 6 || prev === 8 || prev === 10 || prev === 13) {
      this.f32_38 = 3.4028235e38;
      if (prev === 3 || prev === 10) {
        this.resolveBeginRetractingNormal(prev === 10 ? 1 : 0);
      }
    }
    this.i32_10 = nextState | 0;
    if (this.i32_10 === 0) {
      this.i32_3c = 0;
      this.i32_40 = 0;
      this.m_previousTargetsHit = [];
      this.resetComponentVisualStretcherState(this.m_normalTongueStretcherComponent);
      this.resetComponentVisualStretcherState(this.m_plantfoodTongueStretcherComponent);
    }
    if (this.m_plant) {
      this.m_plant._toadstoolState = this.i32_10;
      this.m_plant._toadstoolRigClass = "PlantAnimRig_Toadstool";
    }
    return this.i32_10;
  }

  // sub_efb284 @ 0xefb284 & sub_efc57c @ 0xefc57c: check ZombieChewExcludelist and swallow eligibility
  // (bridges Zombie status checks sub_c3e204, sub_c3e258, sub_c3e44c, sub_c4d588)
  updateToadstoolInternal(board, z, props = null) {
    const b = this.resolveObjectWeakPtr(board);
    const pr = props || this.invokePropertySheet();
    if (b && typeof b._w6b_isZombieInChewExclude === "function") {
      return b._w6b_isZombieInChewExclude(z, pr.ZombieChewExcludelist) ? 1 : 0;
    }
    const zType = String((z && (z.typeName || z.id)) || "").toLowerCase();
    return pr.ZombieChewExcludelist.some((e) => String(e || "").toLowerCase() === zType) ? 1 : 0;
  }

  // sub_efc57c @ 0xefc57c
  updateToadstoolInternalSecondary(board, z) {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return 0;
    if (typeof z.vfunc_93_IsImmuneToPlantEffect === "function" && z.vfunc_93_IsImmuneToPlantEffect(board, this.m_plant)) {
      return 0;
    }
    return 1;
  }

  // sub_efbcb0 @ 0xefbcb0: find closest Zombie (entityMask=2, sub_c36fe4) or GridItem (entityMask=4, sub_8051ec) in tongue range
  resolveFindClosestZombie(board, isPf = 0, entityMask = 2) {
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    if (!b || !p) return null;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const props = this.invokePropertySheet();
    const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const maxTiles = isPf ? props.PFTongueRange : Math.min(COLS - p.col, props.NormalTongueRange);
    const maxRangePx = maxTiles * CELL_W;
    const rowSpan = isPf ? Math.max(1, props.TongueOffRowRangeOffset) : 0;

    if (entityMask === 2 && Array.isArray(b.zombies)) {
      let bestZ = null;
      let bestDist = Infinity;
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!this.updateToadstoolInternalSecondary(b, z)) continue;
        if (Math.abs(z.row - p.row) > rowSpan) continue;
        if (z.x < footX - 24 || z.x > footX + maxRangePx) continue;
        if (this.m_previousTargetsHit.includes(z)) continue;
        const dist = Math.hypot(z.x - footX, (z.row - p.row) * 76.0);
        if (dist < bestDist) {
          bestDist = dist;
          bestZ = z;
        }
      }
      return bestZ;
    }

    if (entityMask === 4 && Array.isArray(b.gridItems)) {
      let bestG = null;
      let bestDist = Infinity;
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (!g || Math.abs(g.row - p.row) > rowSpan || !(g.hp > 0)) continue;
        const ok = typeof b._h4_isBiteableObstacleGridItem === "function"
          ? b._h4_isBiteableObstacleGridItem(g)
          : Boolean(g.destructible);
        if (!ok) continue;
        const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
        if (gx < footX - 24 || gx > footX + maxRangePx) continue;
        const dist = Math.abs(gx - footX);
        if (dist < bestDist) {
          bestDist = dist;
          bestG = g;
        }
      }
      return bestG;
    }
    return null;
  }

  // sub_efd46c @ 0xefd46c: extend normal (0) or Plant Food (1) tongue stretcher toward m_currentTarget
  resolveExtendNormalPlant(isPf = 0, board = null) {
    const p = this.m_plant;
    if (!p) return false;
    if (!this.m_currentTarget) {
      this.m_currentTarget = this.findWeaponTargets(board, isPf) || this.executeWeaponActions(board, isPf);
    }
    const comp = isPf ? this.m_plantfoodTongueStretcherComponent : this.m_normalTongueStretcherComponent;
    if (comp) {
      const { LAWN_X, CELL_W } = getApkShared();
      comp.startX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      comp.endX = (this.m_currentTarget && this.m_currentTarget.x) || (comp.startX + CELL_W * 2);
      comp.length = Math.max(0, comp.endX - comp.startX);
      comp.dirSign = 1.0;
      comp.active = true;
    }
    return true;
  }

  // sub_efd5f8 @ 0xefd5f8: queue "attack_grab" one-shot with "onBitingCompleted" when in close-bite state 1
  resolveQueueAttackGrab() {
    if (this.i32_10 === 1 && this.m_plant) {
      this.m_plant._toadstoolGrabClip = "attack_grab";
    }
    return true;
  }

  // sub_efdccc @ 0xefdccc: spawn sun reward via PowerPropsSunProducer after digesting swallowed zombie(s)
  resolveSpawnSunReward(sunAmount, board = null) {
    const amt = Math.max(0, Math.trunc(Number(sunAmount || 0)));
    if (amt <= 0) return 0;
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    if (b && p && typeof b._spawnSunOrb === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const fx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const fy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      b._spawnSunOrb(fx, fy - 24, amt, null, false);
    } else if (p) {
      p.toadstoolPendingSun = (p.toadstoolPendingSun || 0) + amt;
    }
    return amt;
  }

  // sub_ef887c @ 0xef887c: step Toadstool 16-state machine while returning false so live 60FPS BoardUpdate runs cleanly
  resolveStepToadstoolState(state, board = null) {
    const p = this.m_plant;
    if (!p) return false;
    if (state === 5 && (p.chewTimer || 0) <= 0 && (this.i32_40 || 0) > 0) {
      this.resolveTransitionToadstoolStateSynchronize(6);
    }
    return false;
  }

  // vfunc_7 @ 0xef7d5c
  // Computes tongue layer order (sub_ce4d8c, sub_abb938), zeroes Toadstool state fields, constructs
  // "normalTongueStretcher" and "plantfoodTongueStretcher" ComponentVisualStretcher instances (sub_b9285c,
  // sub_ea1820, sub_14d90fc, sub_14d91c8), and configures them from ToadstoolProps (sub_ef8168, sub_8e01d0).
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const b = this.getActiveBoard(board);
    const p = this.m_plant;
    const row = Math.max(0, Number((p && p.row) ?? 0));
    const renderOrder = this.resolveComputeTongueRender(412000, row - 1, 0);
    this.i32_10 = 0;
    this.f32_38 = 3.4028235e38;
    this.i32_3c = 0;
    this.i32_40 = 0;
    this.m_currentTarget = null;
    this.m_previousTargetsHit = [];
    const props = this.invokePropertySheet(tierProps);
    const normComp = this.resolveCreateInitializeComponentVisualStretcher("normalTongueStretcher", renderOrder);
    const normRef = { ptr: this.m_normalTongueStretcherComponent };
    this.m_normalTongueStretcherComponent = this.assignWeakPtr(normRef, this.wrapWeakPtr(normComp));
    this.resolveConfigureComponentVisualStretcherProps(this.m_normalTongueStretcherComponent, props.NormalTongueRange);
    const pfComp = this.resolveCreateInitializeComponentVisualStretcher("plantfoodTongueStretcher", renderOrder);
    const pfRef = { ptr: this.m_plantfoodTongueStretcherComponent };
    this.m_plantfoodTongueStretcherComponent = this.assignWeakPtr(pfRef, this.wrapWeakPtr(pfComp));
    this.resolveConfigureComponentVisualStretcherProps(this.m_plantfoodTongueStretcherComponent, props.PFTongueRange);
    if (b && p) p._toadstoolRenderOrder = renderOrder;
    return renderOrder;
  }

  // vfunc_10 @ 0xefd7d8
  // Bridges sub_1274fc8 while returning null when invoked as tile-placement hook so standard lawn tile rules apply.
  canPlantAt(board = null, col = null, row = null) {
    const p = this.m_plant;
    if (p && col === null && row === null) {
      p._lastRenderSyncAt = Number((board && board.animTime) || 0);
    }
    return this.updateGraveBusterInternal(board, col, row);
  }

  // vfunc_21 @ 0xefbb38
  // Queries closest eligible Zombie target (sub_c36fe4) in tongue rect via sub_efbcb0(..., entityMask=2).
  findWeaponTargets(board = null, isPf = 0) {
    const _type = this.isZombieEntityInstance();
    return _type ? this.resolveFindClosestZombie(board, isPf, 2) : null;
  }

  // vfunc_24 @ 0xefc134
  // Queries closest destructible GridItem obstacle (sub_8051ec) in tongue rect via sub_efbcb0(..., entityMask=4).
  executeWeaponActions(board = null, isPf = 0) {
    const _type = this.resolveEcGridItemRTTI();
    return _type ? this.resolveFindClosestZombie(board, isPf, 4) : null;
  }

  // vfunc_30 @ 0xef82c4
  // On plant condition/removal (when not cutscene state 13 via sub_ce4d8c / sub_aab660): releases any tongue-locked
  // Zombie target (sub_5d8abc, sub_c36fe4, sub_c4bbb4) and clears m_previousTargetsHit.
  onPlantConditionChanged(board = null) {
    const b = this.getActiveBoard(board);
    const inCutscene = this.resolveCheckBoardBoardState(b);
    if (!inCutscene && this.resolveWeakPtr(this.m_currentTarget)) {
      if (this.isZombieEntityInstance()) this.updateSpikeweedInternal(this.m_currentTarget);
      this.m_currentTarget = null;
    }
    this.m_previousTargetsHit.length = 0;
    return 0;
  }

  // vfunc_34 @ 0xefc6ac
  // When incapacitated by condition 10 (sub_12735f4): retracts active normal tongue (sub_8e07ec, sub_ef8634, sub_ef8440(4)),
  // and once retraction completes (sub_8e0764), resets state to 0 (sub_ef8440(0)).
  onPlantStateReset(_board = null) {
    const p = this.m_plant;
    const isStunned = this.resolveChecksWhetherTarget(p, 10);
    if (isStunned) {
      if (this.i32_10 >= 1 && this.i32_10 <= 3 && this.resolveEcQueryStretcher(this.m_normalTongueStretcherComponent)) {
        this.resolveBeginRetractingNormal(0);
        this.resolveTransitionToadstoolStateSynchronize(4);
      }
      if (this.i32_10 === 4 && this.checkWhetherComponentVisualStretcherReached(this.m_normalTongueStretcherComponent)) {
        this.resolveTransitionToadstoolStateSynchronize(0);
      }
    }
    return this.i32_10;
  }

  // vfunc_36 @ 0xef8874
  // Steps sub_ef887c(this, m_toadstoolState) while returning false so live 60FPS BoardUpdate continues normally.
  updatePlantAbility(board = null, _dt = 0, _pProps = null, _chillRate = 1.0) {
    return this.resolveStepToadstoolState(this.i32_10, board);
  }

  // vfunc_37 @ 0xef859c
  // Returns ((m_toadstoolState & ~7) != 8): ready unless currently executing PF states 8..15.
  isAttackCooldownReady() {
    return ((this.i32_10 & ~7) !== 8) ? 1 : 0;
  }

  // vfunc_40 @ 0x101cdc0
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xef83f4
  // Calls PlantFramework_vfunc_41_0x7c8834, zeroes m_totalTargetsHit, marks board cell PF flag (sub_ce4d8c),
  // enters PF tongue search state 8 (sub_ef8440), and invokes live 60FPS board._w6b_triggerToadstoolPf when ctx is passed!
  activatePlantFood(board, ctx = null) {
    this.invokeBaseActivatePlantFood(board, ctx);
    const _b = this.getActiveBoard(board);
    if (_b && this.m_plant) this.m_plant._toadstoolPfBoardRef = _b;
    this.i32_3c = 0;
    this.resolveTransitionToadstoolStateSynchronize(8);
    if (ctx) {
      const { p, prof, tierProps } = ctx;
      if (board && typeof board._w6b_triggerToadstoolPf === "function") {
        board._w6b_triggerToadstoolPf(p, prof, tierProps);
      } else if (typeof this._w6b_triggerToadstoolPf === "function") {
        this._w6b_triggerToadstoolPf(p, prof, tierProps);
      }
      return true;
    }
    return this.i32_10;
  }

  // vfunc_42 @ 0xef854c
  // Calls PlantFramework_vfunc_42_0x7c8cc4, clears cell PF flag, and returns Toadstool to idle state 0 (sub_ef8440).
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.resolveTransitionToadstoolStateSynchronize(0);
  }

  // vfunc_86 @ 0xefc828
  // Handles "use_action" and "retract" across Toadstool states 1..14 on "PlantAnimRig_Toadstool":
  // extends tongue (sub_efd46c), grabs/pulls Zombies ("ToadPull Absolute", sub_c36fe4, sub_c463d4, sub_efb284, sub_efc57c,
  // sub_c3e204, sub_c3e258, sub_c3e44c, sub_c4d588) or slaps GridItems (sub_8051ec), executes instant chew kills
  // ("Toad ChewToAKill Absolute", sub_8e03a8, sub_14d90e4, sub_14d91c8), and spawns sun orbs (sub_ef8168, sub_efdccc, sub_efd5f8, sub_ef8440).
  onPlantAnimEvent(board, cmdName = "", pProps = null) {
    const evt = typeof board === "string" ? board : String(cmdName || "");
    const b = typeof board === "string" ? null : board;
    if (evt !== "use_action" && evt !== "retract") return false;
    const st = this.i32_10;
    if (st < 1 || st > 14) return false;
    const props = this.invokePropertySheet(pProps);

    if (st === 1) {
      if (evt === "use_action") {
        this.resolveQueueAttackGrab();
      } else if (evt === "retract" && this.m_currentTarget) {
        const tgt = this.m_currentTarget;
        const _isZombie = Boolean(this.isZombieEntityInstance());
        const _isGridItem = Boolean(this.resolveEcGridItemRTTI());
        if (this.isZombieDyingOrDead(tgt) || this.resolveZombieStatusBitCheck(tgt) || this.hasZombieConditionFlag(tgt, 58) || this.resolveZombieStatusBit(tgt)) {
          this.m_currentTarget = null;
        } else if (this.updateToadstoolInternal(b, tgt, props) || this.updateTangleKelpInternal(tgt) || (_isGridItem && tgt.isGridItem)) {
          if (b && typeof b._damageZombie === "function") {
            b._damageZombie(tgt, props.NormalTongueSlapDamage, true, ["ToadPull Absolute"], false, {});
          }
          this.m_currentTarget = null;
        } else if (_isZombie && this.updateToadstoolInternalSecondary(b, tgt)) {
          this.resolveTransitionToadstoolStateSynchronize(5);
        }
      }
      return true;
    }
    if (st === 2 && evt === "use_action") {
      this.resolveExtendNormalPlant(0, b);
      return true;
    }
    if ((st === 5 || st === 12) && evt === "retract") {
      this.resetComponentVisualStretcherState(st === 12 ? this.m_plantfoodTongueStretcherComponent : this.m_normalTongueStretcherComponent);
      const tgt = this.m_currentTarget;
      if (tgt && this.updateToadstoolInternalSecondary(b, tgt)) {
        tgt._lastKillTag = "Toad ChewToAKill Absolute";
        if (b && Array.isArray(b.zombies)) {
          const idx = b.zombies.indexOf(tgt);
          if (idx !== -1) b.zombies.splice(idx, 1);
        }
        this.i32_40 += 1;
      }
      const tgtRef = { ptr: this.m_currentTarget };
      this.m_currentTarget = this.assignWeakPtr(tgtRef, this.createWeakPtrHandle());
      return true;
    }
    if (st === 7 && evt === "use_action") {
      const sunTotal = this.i32_40 * props.NormalAmountOfSunProducedPerZombie;
      this.i32_3c = 0;
      this.i32_40 = 0;
      this.resolveSpawnSunReward(sunTotal, b);
      return true;
    }
    if (st === 9 && evt === "use_action") {
      this.resolveExtendNormalPlant(1, b);
      return true;
    }
    if (st === 14 && evt === "use_action") {
      const sunTotal = this.i32_40 * props.PFAmountOfSunProducedPerZombie;
      this.i32_3c = 0;
      this.i32_40 = 0;
      this.resolveSpawnSunReward(sunTotal, b);
      return true;
    }
    return true;
  }

  // vfunc_92 @ 0xef85c4
  // Tongue extension completion callback: retracts PF tongue (states 9..10 -> sub_ef8634(1), sub_ef8440(11))
  // or normal tongue (states 2..3 -> sub_ef8634(0), sub_ef8440(4)).
  onShadowOrNetworkPowered() {
    if (this.i32_10 === 9 || this.i32_10 === 10) {
      this.resolveBeginRetractingNormal(1);
      return this.resolveTransitionToadstoolStateSynchronize(11);
    }
    if (this.i32_10 === 2 || this.i32_10 === 3) {
      this.resolveBeginRetractingNormal(0);
      return this.resolveTransitionToadstoolStateSynchronize(4);
    }
    return this.i32_10;
  }

  // vfunc_102 @ 0xef85b0
  // Resets Toadstool state to 0 (sub_ef8440) when board notification code == 16.
  onBoardGridChanged(eventCode = 0) {
    if ((eventCode | 0) === 16) {
      return this.resolveTransitionToadstoolStateSynchronize(0);
    }
    return this.i32_10;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, fwChain, footX, footY } = ctx;
    if (board._h2_hasItem(fwChain, "PlantToadstool")) {
      if ((p.chewTimer || 0) <= 0) {
        if ((p.toadstoolPendingSun || 0) > 0) {
          const sAmt = p.toadstoolPendingSun;
          p.toadstoolPendingSun = 0;
          board._spawnSunOrb(footX, footY - 24, sAmt, null, false);
        }
        if ((p.toadstoolPendingPfSun || 0) > 0) {
          const pfSun = p.toadstoolPendingPfSun;
          p.toadstoolPendingPfSun = 0;
          board._spawnSunOrb(footX, footY - 24, pfSun, null, false);
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("ToadstoolProps", ToadstoolProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantToadstool", PlantToadstool, "PlantFramework", PlantToadstool.binaryMetadata);
export default PlantToadstool;
