/**
 * GridItemGravestoneZombieTimeSpawner.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneZombieTimeSpawner.
 * RTTI Inheritance: GridItemGravestoneZombieTimeSpawner -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d65b0 (70 virtual slots)
 * Bound Solstice Entities: gravestoneZombieTimeSpawner, gravestoneZombieTimeSpawner_1, gravestoneZombieTimeSpawner_2, gravestoneZombieTimeSpawner_3, gravestoneZombieTimeSpawner_4, gravestoneZombieTimeSpawner_5, gravestoneZombieTimeSpawner_6, gravestoneZombieTimeSpawner_7, gravestoneZombieTimeSpawner_8, gravestoneZombieTimeSpawner_9
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function _resolveProps(self) {
  return (self && (self.props || (self.catalogRecord && self.catalogRecord.props))) || {};
}

function _sampleRange(minVal, maxVal, fallback) {
  const lo = Number(minVal ?? fallback);
  const hi = Number(maxVal ?? lo);
  if (hi <= lo) return lo;
  // GridItemGravestoneZombieTimeSpawner::vfunc_29 (0x143d74c): sub_14ceebc / sub_14a4210 uniform range sample over OBB {Min, Max}
  return lo + (hi - lo) * Math.random();
}

function _spawnZombieOverride(board, zombieTypeName, col, row) {
  // libSnowie sub_81b04 @ 0x81b04 (inline hook of sub_aae9f0)
  if (!board || !zombieTypeName) return null;
  if (typeof board.spawnZombie === "function") {
    const x = gridToBoardX(Number(col ?? 0));
    return board.spawnZombie(zombieTypeName, Number(row ?? 0), x);
  }
  return null;
}

function _triggerDeathAnimWithOverride(self, board, animName) {
  // libSnowie sub_9d268 @ 0x9d268 (inline hook of sub_9dbdb8) for GravestoneAnimRig_ZombieTimeSpawner "onDeathAnimFinished"
  const name = typeof animName === "string" ? animName : "closed_die";
  if (board && board._actionEventSubSystem && typeof board._actionEventSubSystem.remap === "function") {
    const mapped = board._actionEventSubSystem.remap("GravestoneAnimRig_ZombieTimeSpawner", name);
    if (mapped) return mapped;
  }
  self._deathAnimClip = name;
  self._pendingDeathEvent = "onDeathAnimFinished";
  return name;
}

export class GridItemGravestoneZombieTimeSpawner extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d65b0",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneZombieTimeSpawner","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestoneZombieTimeSpawner","gravestoneZombieTimeSpawner_1","gravestoneZombieTimeSpawner_2","gravestoneZombieTimeSpawner_3","gravestoneZombieTimeSpawner_4","gravestoneZombieTimeSpawner_5","gravestoneZombieTimeSpawner_6","gravestoneZombieTimeSpawner_7","gravestoneZombieTimeSpawner_8","gravestoneZombieTimeSpawner_9","timer_attack_spawner","timer_blank_spawner","timer_blank_spawner2"],
    referencedClipsAndEvents: ["GravestoneAnimRig_ZombieTimeSpawner","onDeathAnimFinished"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneZombieTimeSpawner" });
    this._nextSpawnAt = -1;       // f32_170
    this._selfDestructAt = -1;    // f32_174
    this._rattleAt = -1;          // animRig +0x254
    this._deathStarted = false;   // animRig +0x25d
    this._spawnerOpened = false;
    this._deathAnimClip = "";
    this._pendingDeathEvent = "";
  }

  // GridItemGravestoneZombieTimeSpawner::vfunc_29 @ 0x143d74c
  updateObject(board, dt = 0) {
    // Calls GridItemGravestone::vfunc_29 (0x12671cc), skips if animRig death flag (+0x25d) is set.
    // On first tick (f32_170 == -1), samples initial wait [MinInitialSpawnWaitSeconds, MaxInitialSpawnWaitSeconds]
    // and midpoint rattle offset [-0.5, 0.5]. On spawn tick, spawns ZombieTypeName via libSnowie sub_81b04 (0x81b04)
    // and reschedules repeat wait [MinSpawnWaitSeconds, MaxSpawnWaitSeconds]. Self-destructs at f32_174 via
    // closed_die / open_die ("onDeathAnimFinished").
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    if (this._deathStarted) return;

    const props = _resolveProps(this);
    const now = (board && typeof board.time === "number") ? board.time : ((this._localTime || 0) + Number(dt || 0));
    this._localTime = now;

    if (this._nextSpawnAt === -1) {
      // GridItemGravestoneZombieTimeSpawnerPropertySheet: MinInitialSpawnWaitSeconds (10), MaxInitialSpawnWaitSeconds (12)
      const initWait = _sampleRange(props.MinInitialSpawnWaitSeconds, props.MaxInitialSpawnWaitSeconds, 10);
      this._nextSpawnAt = now + initWait;
      // sub_14a4210(-0.5f, 0.5f, (s9 - m_curTime) * 0.5f)
      this._rattleAt = now + initWait * 0.5 + _sampleRange(-0.5, 0.5, 0);
    } else if (now >= this._nextSpawnAt) {
      const zombieType = props.ZombieTypeName || "dark";
      // libSnowie sub_81b04 @ 0x81b04 (inline hook of sub_aae9f0)
      _spawnZombieOverride(board, zombieType, this.col, this.row);
      this._spawnerOpened = true;
      // GridItemGravestoneZombieTimeSpawnerPropertySheet: MinSpawnWaitSeconds (5), MaxSpawnWaitSeconds (7)
      const repeatWait = _sampleRange(props.MinSpawnWaitSeconds, props.MaxSpawnWaitSeconds, 6);
      this._nextSpawnAt = now + repeatWait;
    }

    if (this._selfDestructAt === -1) {
      // GridItemGravestoneZombieTimeSpawnerPropertySheet: MinSelfDestructWaitSeconds (90), MaxSelfDestructWaitSeconds (90)
      const sdWait = Math.floor(_sampleRange(props.MinSelfDestructWaitSeconds, props.MaxSelfDestructWaitSeconds, 90));
      if (sdWait >= 1) {
        this._selfDestructAt = now + sdWait;
      }
      return;
    }

    if (now >= this._selfDestructAt) {
      this._deathStarted = true;
      const dieClip = this._spawnerOpened ? "open_die" : "closed_die";
      _triggerDeathAnimWithOverride(this, board, dieClip);
    }
  }

  // GridItemGravestoneZombieTimeSpawner::vfunc_61 @ 0x143d2fc
  setupAnimRig(board) {
    // Resolves ZombieTypeName via sub_143d61c / sub_1069570, calls GridItemGravestone::vfunc_61 (0x1266bb0),
    // registers with GravestoneSubSystem (0x812988 / 0x813308), binds GravestoneAnimRig_ZombieTimeSpawner,
    // and initializes armor/damage state via vfunc_32(i32_144, 0).
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    this._deathStarted = false;
    this._spawnerOpened = false;
    this._nextSpawnAt = -1;
    this._selfDestructAt = -1;
    this._rattleAt = -1;
    this._animRigClass = "GravestoneAnimRig_ZombieTimeSpawner";
    return true;
  }

  // GridItemGravestoneZombieTimeSpawner::vfunc_62 @ 0x143e800
  onDamaged(damageInfo, board) {
    // Calls GridItemGravestone::vfunc_62 (0x1267934). When hp (f32_118) <= 0, clamps hp to 1.0f (0x3f800000)
    // and starts GravestoneAnimRig_ZombieTimeSpawner death animation with "onDeathAnimFinished" callback (sub_143e5ec).
    if (typeof super.onDamaged === "function") {
      super.onDamaged(damageInfo, board);
    }
    if (typeof this.hp === "number" && this.hp <= 0) {
      this.hp = 1.0;
      if (!this._deathStarted) {
        this._deathStarted = true;
        const dieClip = this._spawnerOpened ? "open_die" : "closed_die";
        _triggerDeathAnimWithOverride(this, board, dieClip);
      }
    }
    return this.hp;
  }
}
