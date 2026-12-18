/**
 * GridItemTent.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTent.
 * RTTI Inheritance: GridItemTent -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24075e8 (70 virtual slots)
 * Bound Solstice Entities: tent
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemTent extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24075e8",
    virtualSlotCount: 70,
    rttiChain: ["GridItemTent", "GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tent"],
    referencedClipsAndEvents: ["TentAnimRig", "onDestroyAnimCompleted"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_29 @ 0xba7c00
  updateEntity(board, dt) {
    const markerTag = String.raw`\W^` || "\\W^";
    const now = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
    const nextSpawnTime = Number(this.f32_170 ?? 0);
    if (nextSpawnTime <= now && Math.trunc(this.u8_174 ?? 0) === 0 && markerTag.length > 0) {
      const props = this._resolveTentProps();
      const chosenTypeName = this._pickWeightedTentZombieTypeName(props);
      const zombieTypeEntry = this.lookupZombieTypeDirectory(chosenTypeName);
      this._preloadZombieTypeResources(zombieTypeEntry);
      const spawnedZombie = this._spawnTentZombieInstance(board, chosenTypeName, Math.trunc(this.i32_124 ?? this.row ?? 0));
      const spawnOffsetX = Number(props?.ZombieSpawnOffsetX ?? props?.i32_178 ?? 0);
      const spawnX = Number(this.f32_18 ?? this.posX ?? 200) + spawnOffsetX;
      const spawnY = Number(this.f32_1c ?? this.posY ?? 160);
      if (spawnedZombie && typeof spawnedZombie.setPositionAndInit === "function") {
        spawnedZombie.setPositionAndInit(spawnX, spawnY, 0);
      } else {
        this.setPositionAndInit( Number(this.f32_18 ?? this.posX ?? spawnX), spawnY, 0 );
      }
      if (spawnedZombie && typeof spawnedZombie.isKindOf === "function" && spawnedZombie.isKindOf("ZombieBasic")) {
        this._enterTentSpawnZombieState(spawnedZombie);
      } else if (spawnedZombie) {
        this._enterTentSpawnZombieState(spawnedZombie);
      }
      const rng = this.getMt19937RngState();
      const minDelay = Number(props?.SpawnIntervalMin ?? props?.f32_154 ?? 12.0);
      const maxDelay = Number(props?.SpawnIntervalMax ?? props?.f32_158 ?? 18.0);
      const u = this._sampleRngUnit(rng);
      this.f32_170 = nextSpawnTime + minDelay + Math.max(0, maxDelay - minDelay) * u;
    }
    return super.updateEntity(board, dt);
  }

  // vfunc_44 @ 0xba7bd8
  getRenderOrder() {
    const row = Math.trunc(this.i32_124 ?? this.row ?? 0);
    return this.computeRowLayerRenderOrder(406990, row, 0);
  }

  // vfunc_54 @ 0xc0ca28
  blocksZombieMovement() {
    return true;
  }

  // vfunc_56 @ 0xba84cc
  startDestroyAnim(board) {
    if (Math.trunc(this.u8_174 ?? 0) === 0) {
      const rig = this.m_animRig || { rigClass: "TentAnimRig" };
      const selfWeak = this.wrapWeakPtr(this);
      const callbackDelegate = this.bindAnimCallbackDelegate(selfWeak, "onDestroyAnimCompleted");
      this._playTentDestroyRigClip(rig, callbackDelegate, board);
    }
    this.u8_174 = 1;
    return this.u8_174;
  }

  // vfunc_61 @ 0xba7674
  updateGridItemSpecial(board) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    this._setGravestoneLifecycleState(3);
    this.u8_174 = 0;
    const now = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
    const props = this._resolveTentProps();
    const rng = this.getMt19937RngState();
    const minDelay = Number(props?.SpawnIntervalMin ?? props?.f32_154 ?? 12.0);
    const maxDelay = Number(props?.SpawnIntervalMax ?? props?.f32_158 ?? 18.0);
    const candidateDelay = minDelay + Math.max(0, maxDelay - minDelay) * this._sampleRngUnit(rng);
    const initialDelay = this._sampleInitialTentSpawnDelay(0.0, candidateDelay, rng);
    this.f32_170 = now + initialDelay;
    if (this.m_animRig && typeof this.m_animRig === "object") {
      this.m_animRig.isTentActive = true;
    }
    this._syncTentDamageStageToRig();
    return this.unsubscribeAllMessages();
  }

  // vfunc_62 @ 0xba8344
  onDamaged(damageInfo, board) {
    const snap = this.clonePlantStateSnapshot(damageInfo || {});
    const packet = Object.assign({}, snap || {});
    if (Math.trunc(this.u8_174 ?? 0) !== 0) {
      packet.flags = (Math.trunc(packet.flags ?? 0) | 128);
    }
    if (typeof super.onDamaged === "function") {
      return super.onDamaged(packet, board);
    }
    return packet;
  }

  // vfunc_68 @ 0xba7bd0
  vfunc_68() {
    return 19;
  }

  // vfunc_69 @ 0xba8904
  vfunc_69(waveIndex) {
    if (!this._isTentWaveSpawnEnabled()) {
      return 0;
    }
    const props = this._resolveTentProps();
    const minWave = Math.trunc(props?.MinWaveToSpawn ?? props?.i32_17c ?? 1);
    return (Math.trunc(waveIndex ?? 0) + 1) >= minWave ? 1 : 0;
  }

  _resolveTentProps() {
    const raw = this.m_props || this.props || {};
    return Object.assign({ _rtClass: "GridItemTentProps" }, raw);
  }

  _sampleRngUnit(rng) {
    if (rng && typeof rng.nextFloat === "function") {
      return rng.nextFloat();
    }
    const seed = Math.trunc((this._rngStep = (this._rngStep || 1) * 1664525 + 1013904223)) >>> 0;
    return seed * 2.3283064e-10;
  }

  // sub_1069570 @ 0x1069570
  _preloadZombieTypeResources(zombieTypeEntry) {
    if (!zombieTypeEntry || typeof zombieTypeEntry !== "object") {
      return 0;
    }
    zombieTypeEntry._resourcesLoaded = true;
    return 1;
  }

  // sub_aae9f0 @ 0xaae9f0
  _spawnTentZombieInstance(board, zombieTypeName, row) {
    if (!zombieTypeName) return null;
    if (board && typeof board._spawnZombieByType === "function") {
      return board._spawnZombieByType(zombieTypeName, row);
    }
    const spawned = {
      typeName: zombieTypeName,
      row,
      rtClass: "ZombieBasic",
      isKindOf: (cls) => cls === "ZombieBasic" || cls === "Zombie",
    };
    return spawned;
  }

  // sub_b97570 @ 0xb97570
  _enterTentSpawnZombieState(zombie) {
    if (!zombie || typeof zombie !== "object") return 0;
    zombie.stateId = 16;
    zombie.tentExitCallback = "onTentPlayed";
    return 1;
  }

  // sub_ba7fe0 @ 0xba7fe0
  _pickWeightedTentZombieTypeName(props) {
    const weights = Array.isArray(props?.ZombieWeights) ? props.ZombieWeights : [];
    if (weights.length === 0) {
      return String(props?.DefaultZombieType ?? "lostcity_basic");
    }
    let totalWeight = 0;
    for (let i = 0; i < weights.length; i++) {
      totalWeight += Math.max(0, Number(weights[i]?.Weight ?? weights[i]?.weight ?? 1));
    }
    if (totalWeight <= 0) {
      return String(weights[0]?.ZombieType ?? weights[0]?.type ?? "lostcity_basic");
    }
    const pick = this._sampleRngUnit(this.getMt19937RngState()) * totalWeight;
    let acc = 0;
    for (let i = 0; i < weights.length; i++) {
      const entry = weights[i];
      acc += Math.max(0, Number(entry?.Weight ?? entry?.weight ?? 1));
      if (pick <= acc) {
        return String(entry?.ZombieType ?? entry?.type ?? "lostcity_basic");
      }
    }
    return String(weights[weights.length - 1]?.ZombieType ?? "lostcity_basic");
  }

  // sub_ba872c @ 0xba872c
  _playTentDestroyRigClip(rig, callbackDelegate, board) {
    if (rig && typeof rig === "object") {
      rig.isDestroying = true;
      rig.activeClip = "end";
      rig.onComplete = callbackDelegate;
    }
    this.destroyed = true;
    if (board && typeof this.releaseEffectHandle === "function") {
      this.releaseEffectHandle(this);
    }
    return rig;
  }

  // sub_1266de4 @ 0x1266de4
  _setGravestoneLifecycleState(nextState) {
    const st = Math.trunc(nextState);
    if (Math.trunc(this.i32_140 ?? -1) !== st) {
      this.i32_140 = st;
      this.i32_160 = 0;
    }
    return st;
  }

  // sub_14a4210 @ 0x14a4210
  _sampleInitialTentSpawnDelay(minVal, maxVal, rng) {
    const lo = Math.min(Number(minVal ?? 0), Number(maxVal ?? 0));
    const hi = Math.max(Number(minVal ?? 0), Number(maxVal ?? 0));
    return lo + (hi - lo) * this._sampleRngUnit(rng);
  }

  // sub_ba7aa8 @ 0xba7aa8
  _syncTentDamageStageToRig() {
    const stageCount = Math.max(1, Math.trunc(this.i32_16c ?? 3));
    const maxHp = Math.max(1, Number(this.f32_11c ?? this.maxHp ?? 1000));
    const curHp = Math.max(0, Number(this.f32_118 ?? this.hp ?? maxHp));
    const rawStage = stageCount - Math.trunc((curHp * stageCount) / maxHp);
    const clampedStage = Math.min(stageCount - 1, Math.max(0, rawStage));
    this.i32_144 = clampedStage;
    if (this.m_animRig && typeof this.m_animRig === "object") {
      this.m_animRig.damageStage = clampedStage;
    }
    return clampedStage;
  }

  // sub_147d6e4 @ 0x147d6e4
  _isTentWaveSpawnEnabled() {
    return true;
  }
}

RtClassRegistry.registerOopClass("GridItemTent", GridItemTent, "GridItemGravestone", GridItemTent.binaryMetadata);
export default GridItemTent;
