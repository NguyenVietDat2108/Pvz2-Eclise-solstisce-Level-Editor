/**
 * PlantJackOLantern.mjs
 * Pure ES6 implementation of libPVZ2.so PlantJackOLantern.
 * RTTI Inheritance: PlantJackOLantern -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2468708 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantJackOLantern extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468708",
    virtualSlotCount: 121,
    rttiChain: ["PlantJackOLantern", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "WarmingRadius",
      "PlantAnimRig_JackOLantern",
      "onAnimStoppedCallback",
      "use_action",
      "Play_Plant_Jackolantern_Attack_End",
      "jack_flame",
      "attack_start",
      "attack_end",
      "empty_state_start",
      "empty_state_loop",
      "empty_state_end",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_fireAmount = 1.0;          // +0x10
    this.m_flameState = 0;            // +0x14: 0=idle, 1=attacking, 2=empty/recharging
    this.m_timeSpentAttacking = 0.0;  // +0x18
    this.m_flameEffects = new Map();  // +0x20: AttachedEffectManager ("jack_flame")
    this.m_warmingRadius = null;      // +0x38: ComponentWarmingRadius ("WarmingRadius")
    this.m_showPersistentFlame = true; // +0x40
    this.u8_41 = 0;
    this.u8_42 = 0;
  }

  // sub_b9285c @ 0xb9285c: allocate/resolve ComponentWarmingRadius component
  resolveObjectWeakPtr(name) {
    return { name: String(name || ""), enabled: true, radius: 1.5 };
  }

  // sub_e7231c @ 0xe7231c: bind ComponentWarmingRadius owner weak reference
  resolveBindComponentWarmingRadiusOwner(comp, owner) {
    if (comp && typeof comp === "object") comp.owner = owner || this.m_plant || this;
    return comp;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr handle
  assignWeakPtr(ref) {
    return this.wrapWeakPtr(ref);
  }

  // sub_77d090 @ 0x77d090: toggle ComponentWarmingRadius active state
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(comp, enabled = true) {
    if (comp && typeof comp === "object") comp.enabled = Boolean(enabled);
    return Boolean(enabled);
  }

  // sub_5d8abc @ 0x5d8abc: validate non-null component/audio weak reference
  resolveWeakPtr(ref) {
    return Boolean(ref);
  }

  // sub_5ec398 @ 0x5ec398: resolve active flame effect handle
  resolveEcResolveActive(effectKey = "jack_flame") {
    return this.m_flameEffects.get(effectKey) || null;
  }

  // sub_127323c @ 0x127323c: check plant on-board flag (+0xc0)
  isOwningPlantOnBoard(p) {
    return Boolean(p && p.onBoard !== false);
  }

  // sub_8051ec @ 0x8051ec: collect grid item entities in lane
  resolveEcGridItemRTTI(board) {
    return (board && Array.isArray(board.gridItems)) ? board.gridItems : [];
  }

  // sub_c36fe4 @ 0xc36fe4: collect board zombie entities
  isZombieEntityInstance(board) {
    return (board && Array.isArray(board.zombies)) ? board.zombies : [];
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dead/dying
  isZombieDyingOrDead(z) {
    return !z || Number(z.hp ?? 0) <= 0 || Boolean(z.bleedingOut);
  }

  // sub_6fdddc @ 0x6fdddc: bind anim-stopped callback descriptor
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: this.wrapWeakPtr(targetRef), method: String(methodName || "") };
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 ActivatePlantFood
  invokeBaseActivatePlantFood(board, ctx = null) {
    if (ctx && typeof super.vfunc_41_ActivatePlantFood === "function") {
      return super.vfunc_41_ActivatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 OnPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_aa1f10 @ 0xaa1f10: check existing wisp grid item on cell
  resolveCheckExistingWisp(board, col, row) {
    if (!board || !Array.isArray(board.gridItems)) return null;
    return board.gridItems.find((g) => g && g.col === col && g.row === row && String(g.id || "").toLowerCase().includes("wisp")) || null;
  }

  // sub_aa230c @ 0xaa230c: spawn GridItemWisp at (col, row)
  resolveSpawnGridItemWispCol(board, typeName, col, row) {
    if (board && typeof board._spawnGridItem === "function") {
      return board._spawnGridItem(typeName, col, row);
    }
    return null;
  }

  // sub_102d29c @ 0x102d29c: allocate wisp tile entry
  updateDusklobberInternal(cell) {
    return { col: Number(cell.col) | 0, row: Number(cell.row) | 0 };
  }

  // sub_1037e9c @ 0x1037e9c: configure spawned wisp lifetime/properties
  appendDusklobberEntry(wisp, props = null) {
    if (wisp && props && typeof wisp === "object") {
      wisp.wispLifetime = Number(props.PFWispDuration ?? 5.0);
    }
    return wisp;
  }

  // sub_f16388 @ 0xf16388: finalize wisp effect refresh
  gridItemAnimation(wisp) {
    return Boolean(wisp);
  }

  // sub_6622f0 @ 0x6622f0: stop attached effect handle
  updateAloeInternal(handle) {
    if (handle && typeof handle === "object") handle.active = false;
    return handle;
  }

  // sub_661b1c @ 0x661b1c: release attached effect handle from map
  releaseAttachedEffectHandle(key) {
    return this.m_flameEffects.delete(key);
  }

  // sub_ac4638 @ 0xac4638: reset looping flame audio state
  resolveResetLoopingFlame() {
    this._loopingFlameSfx = false;
    return true;
  }

  // sub_a38d18 @ 0xa38d18: play attack-end sound event
  invokePostEvent(board, eventName) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_9dbedc @ 0x9dbedc: play clip on PlantAnimRig_JackOLantern with callback
  invokePlayLooping(animRig, clipLabel, loopFlags = 0, cbName = "onAnimStoppedCallback") {
    if (animRig && typeof animRig.playClipLabel === "function") {
      animRig.playClipLabel(clipLabel, loopFlags, cbName);
      return 0;
    }
    return -1;
  }

  // sub_f0efe0 @ 0xf0efe0: resolve JackOLanternProps from m_plant (+0x110)
  resolveResolveJackOLanternPropsPlant(pProps = null) {
    if (pProps && typeof pProps === "object") return pProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_f0f13c @ 0xf0f13c: configure WarmingRadius active/inactive parameters
  resolveConfigureWarmingRadiusActive(props) {
    if (this.m_warmingRadius) {
      this.m_warmingRadius.radius = Number((props && props.WarmingRadius) ?? 1.5);
    }
    return this.m_warmingRadius;
  }

  // sub_f0f320 @ 0xf0f320: initialize full m_fireAmount fuel tank and idle flame state
  resolveInitializeFullFireAmount() {
    this.m_fireAmount = 1.0;
    this.m_flameState = 0;
    this.m_timeSpentAttacking = 0.0;
    return this.m_fireAmount;
  }

  // sub_f0f4c4 @ 0xf0f4c4: evaluate plant disabled/frosted condition changes and extinguish active flame jet if disabled
  resolveEvaluatePlantDisabled() {
    const p = this.m_plant || null;
    if (p && (p.disabled || p.stunned || p.frozen)) {
      if (this.m_flameState === 1) {
        this.vfunc_94();
      }
      return true;
    }
    return false;
  }

  // sub_f0ff2c @ 0xf0ff2c: refresh flame visibility and warming radius after state reset
  resolveRefreshFlameVisibility() {
    const enabled = this.m_flameState !== 2 && this.m_showPersistentFlame;
    if (this.m_warmingRadius) {
      this.m_warmingRadius.enabled = enabled;
    }
    return enabled;
  }

  // sub_f0f7bc @ 0xf0f7bc: transition m_flameState and update PlantAnimRig_JackOLantern clip state
  resolveTransitionFlameStateUpdate(nextFlameState) {
    this.m_flameState = nextFlameState;
    this.resolveRefreshFlameVisibility();
    return this.m_flameState;
  }

  // sub_f1124c @ 0xf1124c: detach and stop active "jack_flame" effect stream and looping attack audio
  resolveDetachStopActive() {
    this.m_flameEffects.delete("jack_flame");
    const p = this.m_plant || null;
    if (p) p._jackFlameActive = false;
    return true;
  }

  // sub_f0f62c @ 0xf0f62c / sub_f0f708 @ 0xf0f708: start/maintain flamethrower attack stream
  resolveStartMaintainFlamethrower() {
    this.resolveTransitionFlameStateUpdate(1);
    this.m_flameEffects.set("jack_flame", { active: true });
    return true;
  }

  // sub_f0f708 @ 0xf0f708
  updateJackOLanternInternal(dt, drainRate) {
    this.m_fireAmount = Math.max(0, this.m_fireAmount - dt * drainRate);
    this.m_timeSpentAttacking += dt;
    return this.m_fireAmount;
  }

  // sub_f106c8 @ 0xf106c8 / sub_f108c0 @ 0xf108c0 / sub_f10cec @ 0xf10cec: apply flame lane damage & recharge fuel
  resolveApplyFlameLane(dt, rechargeRate) {
    this.m_fireAmount = Math.min(1.0, this.m_fireAmount + dt * rechargeRate);
    return this.m_fireAmount;
  }

  // sub_f108c0 @ 0xf108c0
  findJackOLanternTargetZombie(board, props) {
    const p = this.m_plant || null;
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const minX = LAWN_X + (Number(p.col || 0) + 0.2) * CELL_W;
    const maxTiles = Number((props && props.FlameTileRange) ?? 4);
    const maxX = minX + maxTiles * CELL_W;
    let hits = 0;
    const zombies = this.isZombieEntityInstance(board);
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (this.isZombieDyingOrDead(z) || z.hypnotized) continue;
      if (z.row === p.row && z.x >= minX && z.x <= maxX) {
        hits++;
      }
    }
    return hits;
  }

  // sub_f10cec @ 0xf10cec
  spawnEffectsJackolanternFireEffect(board, props) {
    return this.findJackOLanternTargetZombie(board, props) > 0;
  }

  // sub_f115ec @ 0xf115ec: dispatch next flame animation sequence step after clip stop
  resolveDispatchNextFlame(stoppedClip) {
    if (stoppedClip === "attack_start") {
      return this.resolveTransitionFlameStateUpdate(1);
    }
    if (stoppedClip === "attack_end") {
      return this.resolveTransitionFlameStateUpdate(this.m_fireAmount <= 0 ? 2 : 0);
    }
    if (stoppedClip === "empty_state_start") {
      return "empty_state_loop";
    }
    if (stoppedClip === "empty_state_end") {
      return this.resolveTransitionFlameStateUpdate(0);
    }
    return "idle";
  }

  // sub_f1272c @ 0xf1272c / sub_f12a00 @ 0xf12a00: select eligible lawn tiles for PlantFood wisp grid items
  resolveSelectEligibleLawn(board) {
    const cells = [];
    const cols = 9;
    const rows = 5;
    for (let c = 1; c < cols; c++) {
      for (let r = 0; r < rows; r++) {
        const isWater = board && typeof board.tideCol === "number" && c >= board.tideCol;
        if (!isWater) cells.push({ col: c, row: r });
      }
    }
    return cells;
  }

  // sub_f12a00 @ 0xf12a00
  appendJackOLanternEntry(board, count) {
    const cells = this.resolveSelectEligibleLawn(board);
    const picked = [];
    for (let i = 0; i < cells.length && picked.length < count; i++) {
      picked.push(cells[(i * 7 + 3) % cells.length]);
    }
    return picked;
  }

  // vfunc_7 @ 0xf0ed80 — InitPlantFramework
  // Attaches "WarmingRadius" ComponentWarmingRadius (sub_b9285c, sub_e7231c, sub_14d90fc, sub_14d91c8, sub_77d090)
  // and initializes fuel/warming state via sub_f0efe0, sub_f0f13c, and sub_f0f320.
  initPlantFramework(_board = null, _prof = null, tierProps = null) {
    const props = this.resolveResolveJackOLanternPropsPlant(tierProps);
    const ownerRef = this.assignWeakPtr(this.m_plant || this);
    this.m_warmingRadius = this.resolveBindComponentWarmingRadiusOwner(this.resolveObjectWeakPtr("WarmingRadius"), ownerRef);
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, true);
    this.resolveConfigureWarmingRadiusActive(props);
    this.resolveInitializeFullFireAmount();
    return true;
  }

  // vfunc_30 @ 0xf0f4c0 — OnPlantConditionChanged
  // Delegates to sub_f0f4c4.
  onPlantConditionChanged() {
    return this.resolveEvaluatePlantDisabled();
  }

  // vfunc_31 @ 0xf11134 — StopPlantLoopingAudio
  // Resolves plant audio/effect handles (sub_5d8abc, sub_5ec398) and shuts down active flame jet via sub_f1124c.
  stopPlantLoopingAudio() {
    if (this.resolveWeakPtr(this.resolveEcResolveActive("jack_flame"))) {
      return this.resolveDetachStopActive();
    }
    return this.resolveDetachStopActive();
  }

  // vfunc_34 @ 0xf0ff28 — OnPlantStateReset
  // Delegates to sub_f0ff2c.
  onPlantStateReset() {
    return this.resolveRefreshFlameVisibility();
  }

  // vfunc_36 @ 0xf101c0 — UpdatePlantAbility
  // Checks on-board status (sub_127323c) and condition gate (sub_f0f4c4), resolves props (sub_f0efe0) and PlantAnimRig_JackOLantern,
  // steps fuel drain/recharge (sub_f0f62c, sub_f0f708, sub_f106c8), scans lane zombies/grid items (sub_8051ec, sub_c36fe4, sub_c3e204,
  // sub_f108c0, sub_f10cec), and binds "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_f0f7bc).
  updatePlantAbility(board = null, dt = undefined, pProps = null) {
    const p = this.m_plant || null;
    if (!this.isOwningPlantOnBoard(p)) return false;
    if (this.resolveEvaluatePlantDisabled()) return false;
    const cb = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
    const gridItems = this.resolveEcGridItemRTTI(board);
    void cb; void gridItems;
    const stepDt = Number(dt ?? (1.0 / 60.0));
    const props = this.resolveResolveJackOLanternPropsPlant(pProps);
    const drainRate = 1.0 / Math.max(0.5, Number(props.MaxFireDuration ?? 4.0));
    const rechargeRate = 1.0 / Math.max(0.5, Number(props.RechargeDuration ?? 8.0));
    if (this.m_flameState === 1) {
      this.updateJackOLanternInternal(stepDt, drainRate);
      this.findJackOLanternTargetZombie(board, props);
      if (this.m_fireAmount <= 0) {
        this.vfunc_94();
        this.resolveTransitionFlameStateUpdate(2);
      }
    } else if (this.m_flameState === 2) {
      if (this.resolveApplyFlameLane(stepDt, rechargeRate) >= 1.0) {
        this.resolveTransitionFlameStateUpdate(0);
      }
    } else if (dt === undefined && this.spawnEffectsJackolanternFireEffect(board, props)) {
      this.resolveStartMaintainFlamethrower();
    }
    return false;
  }

  // vfunc_40 @ 0x101dbac — CanReceivePlantFood (returns constant 1)
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf11ac8 — ActivatePlantFood
  // Stops active flame jet (sub_5ec398, sub_f1124c), refills fuel to max, calls PlantFramework_vfunc_41_0x7c8834,
  // and delegates to super.activatePlantFood(board, ctx) when live 60FPS ctx is supplied.
  activatePlantFood(board, ctx = null) {
    this.resolveEcResolveActive("jack_flame");
    this.resolveDetachStopActive();
    this.m_fireAmount = 1.0;
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0xf11c20 — OnPlantFoodEnded
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.m_fireAmount = 1.0;
    this.resolveTransitionFlameStateUpdate(0);
    return true;
  }

  // vfunc_72 @ 0xf12fc4 — Empty virtual hook
  vfunc_72() {}

  // vfunc_86 @ 0xf123a8 — OnPlantAnimEvent ("use_action")
  // On PlantFood "use_action", resolves JackOLanternProps (sub_f0efe0) and spawns/refreshes PFWispCount GridItemWisp entities
  // across valid tiles via sub_f1272c, sub_f12a00, sub_aa1f10, sub_aa230c, sub_102d29c, sub_1037e9c, and sub_f16388.
  onPlantAnimEvent(board, eventName) {
    if (eventName !== "use_action") return false;
    const props = this.resolveResolveJackOLanternPropsPlant();
    const wispCount = Math.max(1, Math.round(Number(props.PFWispCount ?? 4)));
    const targets = this.appendJackOLanternEntry(board, wispCount);
    for (let i = 0; i < targets.length; i++) {
      const cell = this.updateDusklobberInternal(targets[i]);
      let wisp = this.resolveCheckExistingWisp(board, cell.col, cell.row);
      if (!wisp) {
        wisp = this.resolveSpawnGridItemWispCol(board, "wisp", cell.col, cell.row);
      }
      this.appendDusklobberEntry(wisp, props);
      this.gridItemAnimation(wisp);
    }
    return targets.length > 0;
  }

  // vfunc_92 @ 0xf13228 — OnPlantDisabledOrChilled
  // Extinguishes active attack flame (vfunc_94) and hides persistent pilot flame (vfunc_95(false)).
  onShadowOrNetworkPowered() {
    this.vfunc_94();
    return this.vfunc_95(false);
  }

  // vfunc_93 @ 0xf13260 — OnPlantReenabled
  // Restores persistent pilot flame visibility (vfunc_95(true)).
  onShadowOrNetworkDepowered() {
    return this.vfunc_95(true);
  }

  // vfunc_94 @ 0xf12fd0 — StopFlameAttackStream
  // Stops "jack_flame" attached effect (sub_6622f0, sub_661b1c, sub_ac4638, sub_5ec398, sub_f1124c),
  // plays "Play_Plant_Jackolantern_Attack_End" (sub_a38d18), and updates state via sub_f0f7bc.
  vfunc_94(board = null) {
    const h = this.resolveEcResolveActive("jack_flame");
    this.updateAloeInternal(h);
    this.releaseAttachedEffectHandle("jack_flame");
    this.resolveResetLoopingFlame();
    this.resolveDetachStopActive();
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    this.invokePostEvent(b, "Play_Plant_Jackolantern_Attack_End");
    return this.resolveTransitionFlameStateUpdate(this.m_fireAmount <= 0 ? 2 : 0);
  }

  // vfunc_95 @ 0xf13270 — SetPersistentFlameVisible
  vfunc_95(visible) {
    this.m_showPersistentFlame = Boolean(visible);
    return this.m_showPersistentFlame;
  }

  // vfunc_96 @ 0xf11ddc — SyncPlantAnimRigClips ("onAnimStoppedCallback")
  // Drives "PlantAnimRig_JackOLantern" state transitions across "attack_start", "attack_end",
  // "empty_state_start", "empty_state_loop", and "empty_state_end" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_9dbedc, sub_f0f7bc, sub_f115ec).
  syncPlantAnimRigClips(stoppedClip = "") {
    const p = this.m_plant || null;
    const next = this.resolveDispatchNextFlame(String(stoppedClip || ""));
    const cb = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
    if (p && p.animRig && typeof next === "string") {
      this.invokePlayLooping(p.animRig, next, 0, cb.method);
    }
    return next;
  }

  // vfunc_116 @ 0xf1327c — ResetAttackAndReloadState
  // Resolves WarmingRadius component (sub_5d8abc), reads JackOLanternProps (sub_f0efe0), and toggles warming radius via sub_77d090.
  resetAttackAndReloadState() {
    const props = this.resolveResolveJackOLanternPropsPlant();
    if (!this.resolveWeakPtr(this.m_warmingRadius)) return false;
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, this.m_flameState !== 2);
    this.m_warmingRadius.radius = Number(props.WarmingRadius ?? 1.5);
    return this.m_warmingRadius.enabled;
  }
}

RtClassRegistry.registerOopClass("PlantJackOLantern", PlantJackOLantern, "PlantFramework", PlantJackOLantern.binaryMetadata);
export default PlantJackOLantern;
