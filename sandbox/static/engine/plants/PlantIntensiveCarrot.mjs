/**
 * PlantIntensiveCarrot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIntensiveCarrot.
 * RTTI Inheritance: PlantIntensiveCarrot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244ffc8 (121 virtual slots)
 * Bound Solstice Entities: intensivecarrot
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class IntensiveCarrotProps {
  constructor() {
    this.PercentageOfHealthForRaisedPlant = 1.0;
    this.NewPlantFadeInTime = 0.5;
  }
}

export class PlantIntensiveCarrot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ffc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIntensiveCarrot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["intensivecarrot"],
    referencedClipsAndEvents: ["IntensiveCarrotRevivalSubsystem","onAnimStoppedCallback","use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_plantTypeToRevive = null;
    this.m_plantBeingRevived = null;
  }

  // helper @ 0xe453a4: revive recorded dead plant on tile at PercentageOfHealthForRaisedPlant
  resolveReviveRecordedPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const props = (b && typeof b._h4_getPlantTierProps === "function")
      ? Object.assign(new IntensiveCarrotProps(), b._h4_getPlantTierProps(p))
      : new IntensiveCarrotProps();
    const hpPct = Math.max(0.05, Math.min(1.0, Number(props.PercentageOfHealthForRaisedPlant ?? 1.0)));
    if (b && typeof b._w6b_findRevivableDeadRecord === "function") {
      const rec = this.m_plantTypeToRevive || b._w6b_findRevivableDeadRecord(p.col, p.row);
      if (rec) {
        this.m_plantTypeToRevive = rec;
        this.m_plantBeingRevived = Object.assign({}, rec, { revivedHealthRatio: hpPct });
      }
    }
    return true;
  }

  // helper @ 0xe455c4: finalize Intensive Carrot removal and clear revival lock after animation completes
  resolveFinalizeIntensiveCarrot(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p) {
      p._intensiveCarrotFinished = true;
      if (b && Array.isArray(b.plants) && p.hp <= 0) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
    }
    this.m_plantBeingRevived = null;
    return true;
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

  // helper @ 0xe420c4: get IntensiveCarrotRevivalSubsystem type descriptor
  getIntensiveCarrotRevivalSubsystemTypeDescriptor() {
    return "IntensiveCarrotRevivalSubsystem";
  }

  // helper @ 0xaab864: locate Board subsystem by type name
  resolveBoardSubsystem(board, name) {
    const reg = this.invokeGetRtClass();
    return (board && board._subsystems && board._subsystems[name]) || { name, registry: reg };
  }

  // helper @ 0x86f2ec: collect plants at grid cell (col, row)
  resolveEcQueryEntities(board, col, row) {
    if (!board || !Array.isArray(board.plants)) return [];
    return board.plants.filter((pl) => pl && pl.col === col && pl.row === row);
  }

  // helper @ 0x5ab660: copy weak handle from candidate list
  resolveAbTestRtWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0xc6cd8c: resolve revivable dead plant record for tile
  resolveRevivablePlantRecord(board, col, row) {
    if (board && typeof board._w6b_findRevivableDeadRecord === "function") {
      return board._w6b_findRevivableDeadRecord(col, row) || null;
    }
    return null;
  }

  // helper @ 0x14d91c8: RtWeakPtr clear/reset handle
  assignWeakPtr(target) {
    return target ? null : null;
  }

  // helper @ 0x127323c: read Plant untargetable/invulnerable byte *(uint8_t*)(plant + 0xc0)
  isOwningPlantOnBoard(plant) {
    return Boolean(plant && plant.m_flagC0);
  }

  // helper @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0x6fdddc: Sexy::Delegate1<std::string const&> bind helper
  bindAnimCallbackDelegate(target, methodName) {
    return { target: target ?? null, methodName: String(methodName || "") };
  }

  // vfunc_7 @ 0xe44f78
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    // Query IntensiveCarrotRevivalSubsystem (0x163a068 / 0xd84eec / 0xe420c4 / 0xaab864),
    // inspect grid cell plants (0x86f2ec / 0x5ab660 / 0xc6cd8c), store weak handle (0x14d91c8),
    // mark untargetable state (0x127323c), and bind "onAnimStoppedCallback" (0x14d90fc / 0x6fdddc).
    const subsystemName = this.getIntensiveCarrotRevivalSubsystemTypeDescriptor();
    const subsys = this.resolveBoardSubsystem(b, subsystemName);
    if (b && p) {
      const tilePlants = this.resolveEcQueryEntities(b, p.col, p.row);
      const deadRec = this.resolveRevivablePlantRecord(b, p.col, p.row) || (tilePlants.length > 0 ? this.resolveAbTestRtWeakPtr(null) : null);
      this.m_plantTypeToRevive = deadRec ? this.resolveAbTestRtWeakPtr(deadRec) : this.assignWeakPtr(this.m_plantTypeToRevive);
    }
    const untargetable = this.isOwningPlantOnBoard(p);
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(p), "onAnimStoppedCallback");
    if (p) {
      p._revivalSubsystem = subsys.name || subsystemName;
      p._stoppedCallback = delegate.methodName;
      p._intensiveUntargetable = untargetable;
    }
    return Boolean(this.m_plantTypeToRevive);
  }

  // vfunc_40 @ 0x1014c88
  isInstantOrSingleUsePlant() {
    return false;
  }

  // vfunc_60 @ 0x1014c90
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_61 @ 0x1014c98
  canBeDamagedByZombies() {
    return false;
  }

  // vfunc_81 @ 0x1014ca0
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xe45338
  onPlantAnimEvent(board, cmdName, _pProps) {
    if (String(cmdName || "") === "use_action") {
      return this.resolveReviveRecordedPlant(board);
    }
    return false;
  }

  // vfunc_87 @ 0x1014ca4
  isPlantUntargetableLow() {
    return true;
  }

  // vfunc_96 @ 0xe45504
  syncPlantAnimRigClips(board = null) {
    return this.resolveFinalizeIntensiveCarrot(board);
  }

  vfunc_10_CanPlantAt(board, col, row) {
    return Boolean(board._w6b_findRevivableDeadRecord(col, row));
  }
}

RtClassRegistry.registerOopClass("PlantIntensiveCarrot", PlantIntensiveCarrot, "PlantFramework", PlantIntensiveCarrot.binaryMetadata);
export default PlantIntensiveCarrot;
