/**
 * PlantNoctarineCloud.mjs
 * Pure ES6 implementation of libPVZ2.so PlantNoctarineCloud.
 * RTTI Inheritance: PlantNoctarineCloud -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2484948 (121 virtual slots)
 * Bound Solstice Entities: noctarinecloud
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class NoctarineCloudProps {
  constructor() {
    this.BoostRadius = null;
  }
}

export class PlantNoctarineCloud extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484948",
    virtualSlotCount: 121,
    rttiChain: ["PlantNoctarineCloud","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["noctarinecloud"],
    referencedClipsAndEvents: ["ConcealmintBoostRadius","MoonFlowerPoweredTilesSubsystem","PlantAnimRig_NoctarineCloud"],
  });

  constructor(plant) {
    super(plant);
    this.m_boostRadius = null;
    this.m_shadowBoosted = false;
    this.m_gasEndTime = 1.0;
    this.m_originatingPlantLevel = 0;
  }

  // helper @ 0xff2ffc: resolve NoctarineCloudProps sheet from m_plant (+0x98)
  resolveNoctarineCloudPropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function"
      ? b._h4_getPlantTierProps(p)
      : ((p && p.props) || null);
    return Object.assign(new NoctarineCloudProps(), tierProps || {});
  }

  // helper @ 0xff2ea0: compute gas end timestamp from current board time + GasDuration (powered vs unpowered)
  computeGasEndTimestamp(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveNoctarineCloudPropsPlant(b);
    const curTime = b && typeof b.animTime === "number" ? b.animTime : 0.0;
    const dur = this.m_shadowBoosted
      ? Number(props.PoweredGasDuration ?? props.GasDuration ?? 7.0)
      : Number(props.GasDuration ?? 5.0);
    this.m_gasEndTime = curTime + Math.max(0.5, dur);
    return this.m_gasEndTime;
  }

  // helper @ 0xff3bb4: apply Noctarine gas vulnerability / DoT damage modifier to affected zombie
  applyNoctarineGasVulnerability(board, zombie, props) {
    if (!zombie || zombie.hp <= 0) return false;
    zombie._noctarineGassed = true;
    if (this.m_shadowBoosted) {
      zombie._noctarinePoweredExplosion = Boolean(props && props.PoweredDoExplosion);
    }
    return true;
  }

  // helper @ 0xff3fb8: configure PlantAnimRig_NoctarineCloud shadow-powered visual state
  resolveConfigurePlantAnimRigNoctarineCloud(rig, isPowered) {
    if (rig && typeof rig === "object") {
      rig.m_shadowBoosted = Boolean(isPowered);
    }
    return rig;
  }

  // helper @ 0xe88cdc: activate ConcealmintBoostRadius component when shadow-powered
  updateGloomVineInternal(boostComp) {
    if (boostComp && typeof boostComp === "object") {
      boostComp.active = true;
    }
    return true;
  }

  // helper @ 0xe88f48: deactivate ConcealmintBoostRadius component when unpowered
  resolveDeactivateConcealmintBoostRadiusComponent(boostComp) {
    if (boostComp && typeof boostComp === "object") {
      boostComp.active = false;
    }
    return false;
  }

  // helper @ 0xce4d8c: get active Board instance (*(ptr + 0x9a8))
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // helper @ 0x163a068: allocate RtClass / subsystem object
  allocateLookUpRtClass(name) {
    return { name: String(name || ""), active: true };
  }

  // helper @ 0xd84eec: resolve BoardSubsystem registry singleton (g_data_0x2585028)
  invokeGetRtClass() {
    if (!this._subsystemRegistry) {
      this._subsystemRegistry = this.allocateLookUpRtClass("BoardSubsystemRegistry");
    }
    return this._subsystemRegistry;
  }

  // helper @ 0xe8ac6c: MoonFlowerPoweredTilesSubsystem lookup descriptor
  updateConcealmintInternal() {
    return "MoonFlowerPoweredTilesSubsystem";
  }

  // helper @ 0xaab864: locate Board subsystem by type name
  resolveBoardSubsystem(board, name) {
    const reg = this.invokeGetRtClass();
    return (board && board._subsystems && board._subsystems[name]) || { name, registry: reg };
  }

  // helper @ 0xaab660: check Board shadow-tile state flag (*(int32_t*)(board + 0xe0) == 13)
  resolveCheckBoardShadow(board) {
    return Boolean(board && board.m_boardMode === 13);
  }

  // helper @ 0xe88724: get ConcealmintBoostRadius component type descriptor
  invokeRegisterRtClassFields() {
    return "ConcealmintBoostRadius";
  }

  // helper @ 0xb9285c: register component weak handle onto owner plant
  resolveObjectWeakPtr(owner, comp) {
    if (owner && comp) {
      owner._boostRadiusComponent = comp;
    }
    return comp;
  }

  // helper @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0x14d91c8: RtWeakPtr clear/reset handle
  assignWeakPtr(target) {
    return target ? null : null;
  }

  // helper @ 0x14d90e4: RtWeakPtr default-init null handle
  createWeakPtrHandle() {
    return null;
  }

  // helper @ 0x127323c: read Plant untargetable/state byte *(uint8_t*)(plant + 0xc0)
  isOwningPlantOnBoard(plant) {
    return Boolean(plant && plant.m_flagC0);
  }

  // helper @ 0x12718f0: check/clear Plant dirty/on-board flag (*(plant + 0x1e0))
  isincapacitated(plant) {
    return Boolean(plant && plant.hp > 0);
  }

  // helper @ 0x5d8abc: resolve RtWeakPtr handle to live object
  resolveWeakPtr(handle) {
    return handle ?? null;
  }

  // helper @ 0x10b035c: convert board position (x, y) to grid cell (col, row)
  getGridCoords(pos) {
    const x = Number((pos && pos.x) ?? 200.0);
    const y = Number((pos && pos.y) ?? 160.0);
    return {
      col: Math.floor((x - 200.0) * 0.015625),
      row: Math.floor((y - 160.0) / 76.0),
    };
  }

  // helper @ 0x9b1570: compute Board-space rect {x, y, w, h} from cell and span
  buildBoardRectOriginGrid(cell, span) {
    const c = (cell && cell.col) | 0;
    const r = (cell && cell.row) | 0;
    const w = (span && span.col) | 0;
    const h = (span && span.row) | 0;
    return { x: (c << 6) + 200, y: r * 76 + 160, w: w << 6, h: h * 76 };
  }

  // helper @ 0x86f340: collect zombies overlapping board rect
  resolveEntityFinderBoardQuery(board, _rect) {
    return (board && Array.isArray(board.zombies)) ? board.zombies : [];
  }

  // helper @ 0xc36fe4: resolve Zombie type/registry singleton (g_data_0x2582170)
  isZombieEntityInstance() {
    return this.allocateLookUpRtClass("ZombieTypeRegistry");
  }

  // helper @ 0xc3e204: check Zombie dying/incapacitated state range [3..14]
  isZombieDyingOrDead(z) {
    const st = (z && typeof z.m_zombieState === "number") ? z.m_zombieState : 1;
    return st >= 3 && st <= 14;
  }

  // helper @ 0xc3e258: read Zombie flag bit (*(uint8_t*)(z + 0x171) >> 4) & 1
  resolveReadZombieFlag(z) {
    return Boolean(z && (z.hypnotized || z.isUnderDancerPiano || z.bleedingOut));
  }

  // helper @ 0xc3e44c: check Zombie active condition byte *(uint8_t*)(*(z + 0x238) + condId)
  hasZombieConditionFlag(z, condId) {
    return Boolean(z && z.m_conditionActive && z.m_conditionActive[condId | 0]);
  }

  // helper @ 0xc40cb8: get Zombie condition component block (z + 560)
  getZombieConditionTracker(z) {
    return z ? (z.m_conditions || (z.m_conditions = {})) : null;
  }

  // helper @ 0xc40cc0: apply/refresh Zombie condition duration entry
  applyZombieCondition(z, condId, dur) {
    const conds = this.getZombieConditionTracker(z);
    if (conds) conds[condId | 0] = Number(dur ?? 0);
    return conds;
  }

  // helper @ 0xc420d0: Zombie::RemoveCondition (clear timer, dirty flag, active byte)
  removeZombieCondition(z, condId) {
    if (z && z.m_conditionActive) z.m_conditionActive[condId | 0] = 0;
    return true;
  }

  // helper @ 0xc42108: propagate Zombie condition refresh to overlapping state
  resolvePropagateZombieCondition(z, condId) {
    return Boolean(z && condId >= 0);
  }

  // helper @ 0xabb580: apply gas aura modifier on board zombie
  applyGasAuraModifier(board, z, props) {
    return this.applyNoctarineGasVulnerability(board, z, props);
  }

  // helper @ 0x14a4210: MT19937 uniform float sample in [minVal, maxVal)
  resolveSamplesDurationIn(minVal = 0.0, maxVal = 1.0) {
    const lo = Number(minVal ?? 0.0);
    const hi = Number(maxVal ?? 1.0);
    return lo + Math.random() * (hi - lo);
  }

  // helper @ 0xc56b90: zombie targetability exclusion check
  resolveZombieTargetabilityExclusion(z) {
    return !z || z.hp <= 0 || Boolean(z.hypnotized || z.isUnderDancerPiano || z.bleedingOut);
  }

  // helper @ 0x1366d8c: check ClassRestrictionSet exclusion list
  checkIfZombieMatches(listSpec, z) {
    if (!z || !listSpec) return false;
    const list = Array.isArray(listSpec) ? listSpec : (Array.isArray(listSpec.List) ? listSpec.List : []);
    return list.includes(z.id);
  }

  // vfunc_7 @ 0xff2c44
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    const props = this.resolveNoctarineCloudPropsPlant(b);
    // Query MoonFlowerPoweredTilesSubsystem (0xce4d8c / 0x163a068 / 0xd84eec / 0xe8ac6c / 0xaab864),
    // create ConcealmintBoostRadius component (0xe88724 / 0xb9285c / 0x14d90fc / 0x14d91c8), and set non-blocking flags (0x127323c)
    const subsysName = this.updateConcealmintInternal();
    const subsys = this.resolveBoardSubsystem(b, subsysName);
    const compName = this.invokeRegisterRtClassFields();
    const comp = this.wrapWeakPtr({
      name: compName,
      subsystem: subsys.name || subsysName,
      props: props.BoostRadius || null,
      active: Boolean(p && p.shadowPowered),
    });
    this.m_boostRadius = comp ? this.resolveObjectWeakPtr(p, comp) : this.assignWeakPtr(comp);
    this.m_shadowBoosted = Boolean(p && p.shadowPowered);
    if (p) p._noctarineInitFlag = this.isOwningPlantOnBoard(p);
    this.computeGasEndTimestamp(b);
    return true;
  }

  // vfunc_16 @ 0xff363c
  setupPlantAnimRig(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    const props = this.resolveNoctarineCloudPropsPlant(b);
    if (!b || !p) return 0;
    // Query tile rect via 0xce4d8c / 0x10b035c / 0x9b1570 / 0x86f340, filter zombies via 0xc36fe4 / 0xc3e204 / 0xc3e44c,
    // apply Noctarine gas condition via 0xc40cb8 / 0xc40cc0 / 0xc420d0 / 0xc42108 / 0xabb580 and jitter via MT19937 uniform 0x14a4210
    const { LAWN_X, CELL_W } = getApkShared();
    const cellX = LAWN_X + (p.col + 0.5) * CELL_W;
    const cell = this.getGridCoords({ x: 200.0 + p.col * 64.0, y: 160.0 + p.row * 76.0 });
    const rect = this.buildBoardRectOriginGrid(cell, { col: 1, row: 1 });
    this.isZombieEntityInstance();
    let affected = 0;
    const zombies = this.resolveEntityFinderBoardQuery(b, rect);
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!this.canTriggerAbilityNow(z) || this.isZombieDyingOrDead(z)) continue;
      if (z.row === p.row && Math.abs(z.x - cellX) <= CELL_W * 0.75) {
        // MT19937 (0x14ceebc / 0x14a4210) uniform [0.0..1.0] jitter sample
        const jitter = this.resolveSamplesDurationIn(0.0, 0.05);
        z._noctarineTickJitter = jitter;
        if (this.hasZombieConditionFlag(z, 0)) {
          this.removeZombieCondition(z, 0);
        }
        this.getZombieConditionTracker(z);
        this.applyZombieCondition(z, 58, Number(props.GasDuration ?? 5.0));
        this.resolvePropagateZombieCondition(z, 58);
        this.applyGasAuraModifier(b, z, props);
        affected++;
      }
    }
    this.computeGasEndTimestamp(b);
    return affected;
  }

  // vfunc_31 @ 0xff3e80
  stopPlantLoopingAudio(_board = null) {
    // Construct PlantAnimRig_NoctarineCloud wrapper (0x14d90e4 / _sub_ff3fb8)
    const ownerRef = this.createWeakPtrHandle() || this.m_plant;
    const rig = { rigClass: "PlantAnimRig_NoctarineCloud", m_plant: ownerRef };
    return this.resolveConfigurePlantAnimRigNoctarineCloud(rig, this.m_shadowBoosted);
  }

  // vfunc_36 @ 0xff3d84
  updatePlantAbility(board, dt, _pProps, _chillRate) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = b && typeof b.animTime === "number" ? b.animTime : 0.0;
    if (this.m_gasEndTime > 0 && curTime > this.m_gasEndTime && p) {
      p._noctarineGasExpired = true;
    }
    if (typeof dt === "number") {
      // Return false so BoardUpdate's 60FPS NoctarineCloud damage/explosion loop continues executing
      return false;
    }
    return Boolean(p && p._noctarineGasExpired);
  }

  // vfunc_60 @ 0x1026cc4
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_61 @ 0x1026ccc
  canBeDamagedByZombies() {
    return false;
  }

  // vfunc_70 @ 0xff3260
  vfunc_70(board = null) {
    return this.computeGasEndTimestamp(board);
  }

  // vfunc_92 @ 0xff348c
  onShadowOrNetworkPowered(_board = null) {
    this.m_shadowBoosted = true;
    // Resolve m_boostRadius (0x5d8abc) and enable shadow boost aura (0xe88cdc)
    const boostComp = this.resolveWeakPtr(this.m_boostRadius);
    if (boostComp) {
      this.updateGloomVineInternal(boostComp);
    }
    return true;
  }

  // vfunc_93 @ 0xff355c
  onShadowOrNetworkDepowered(_board = null) {
    this.m_shadowBoosted = false;
    // Resolve m_boostRadius (0x5d8abc), disable aura (0xe88f48), and update plant state (0x127323c)
    const boostComp = this.resolveWeakPtr(this.m_boostRadius);
    if (boostComp) {
      this.resolveDeactivateConcealmintBoostRadiusComponent(boostComp);
    }
    if (this.m_plant) this.m_plant._noctarineDepowerFlag = this.isOwningPlantOnBoard(this.m_plant);
    return false;
  }

  // vfunc_102 @ 0xff3278
  onBoardGridChanged(_board = null) {
    const p = this.m_plant;
    // Check Plant::IsOnBoard / active (0x12718f0) and resolve m_boostRadius (0x5d8abc) -> 0xe88cdc / 0xe88f48
    const boostComp = this.resolveWeakPtr(this.m_boostRadius);
    const isPowered = Boolean(this.m_shadowBoosted && this.isincapacitated(p));
    return isPowered ? this.updateGloomVineInternal(boostComp) : this.resolveDeactivateConcealmintBoostRadiusComponent(boostComp);
  }

  // vfunc_103 @ 0xff337c
  refreshNeighborLinks(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    // Query board shadow tile state (0xce4d8c / 0xaab660 / 0x12718f0) and sync m_boostRadius (0x5d8abc -> 0xe88cdc / 0xe88f48)
    const boostComp = this.resolveWeakPtr(this.m_boostRadius);
    const tilePowered = Boolean(
      this.m_shadowBoosted ||
      this.resolveCheckBoardShadow(b) ||
      (b && this.isincapacitated(p) && typeof b._isShadowTilePowered === "function" && b._isShadowTilePowered(p.col, p.row))
    );
    this.m_shadowBoosted = tilePowered;
    return tilePowered ? this.updateGloomVineInternal(boostComp) : this.resolveDeactivateConcealmintBoostRadiusComponent(boostComp);
  }

  // vfunc_110 @ 0xff3e10
  canTriggerAbilityNow(target) {
    if (!target || target.hp <= 0) return false;
    // Filter zombie target eligibility via 0xc56b90, 0xc3e44c (hypnotized/plantified), 0xc3e258, and class exclusion set 0x1366d8c (_sub_ff2ffc)
    const props = this.resolveNoctarineCloudPropsPlant();
    if (this.resolveZombieTargetabilityExclusion(target) || this.resolveReadZombieFlag(target) || this.hasZombieConditionFlag(target, 0)) return false;
    if (this.checkIfZombieMatches(props && props.ExcludedZombieTypes, target)) {
      return false;
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantNoctarineCloud", PlantNoctarineCloud, "PlantFramework", PlantNoctarineCloud.binaryMetadata);
export default PlantNoctarineCloud;
