/**
 * GridItemGravestoneZombieTimeSpawner.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneZombieTimeSpawner.
 * RTTI Inheritance: GridItemGravestoneZombieTimeSpawner -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d65b0 (70 virtual slots)
 * Bound Solstice Entities: gravestoneZombieTimeSpawner, gravestoneZombieTimeSpawner_1..9, timer_attack_spawner, timer_blank_spawner, timer_blank_spawner2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemGravestoneZombieTimeSpawner extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d65b0",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemGravestoneZombieTimeSpawner",
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "gravestoneZombieTimeSpawner",
      "gravestoneZombieTimeSpawner_1",
      "gravestoneZombieTimeSpawner_2",
      "gravestoneZombieTimeSpawner_3",
      "gravestoneZombieTimeSpawner_4",
      "gravestoneZombieTimeSpawner_5",
      "gravestoneZombieTimeSpawner_6",
      "gravestoneZombieTimeSpawner_7",
      "gravestoneZombieTimeSpawner_8",
      "gravestoneZombieTimeSpawner_9",
      "timer_attack_spawner",
      "timer_blank_spawner",
      "timer_blank_spawner2",
    ],
    referencedClipsAndEvents: ["GravestoneAnimRig_ZombieTimeSpawner", "onDeathAnimFinished"],
  });

  constructor(...args) {
    super(...args);
    this.f32_118 = 1000.0; // +0x118 health
    this.i32_144 = 0; // +0x144 damage stage
    this.f32_170 = -1.0; // +0x170 next periodic zombie spawn timestamp
    this.f32_174 = -1.0; // +0x174 self-destruct timestamp
  }

  resolveTimeSpawnerProps() {
    const props = this.m_props ?? this.props ?? this.getGridItemProps?.() ?? null;
    if (props && typeof props.isKindOf === "function" && props.isKindOf("GridItemGravestoneZombieTimeSpawnerPropertySheet")) {
      return props;
    }
    return props || { rtClass: "GridItemGravestoneZombieTimeSpawnerPropertySheet" };
  }

  resolveTimeSpawnerAnimRig() {
    const rig = this.resolveWeakPtr ? this.resolveWeakPtr(this.m_animRig) : this.m_animRig;
    if (rig && typeof rig.isKindOf === "function" && rig.isKindOf("GravestoneAnimRig_ZombieTimeSpawner")) {
      return rig;
    }
    return rig || {
      rtClass: "GravestoneAnimRig_ZombieTimeSpawner",
      isDying: Boolean(this._spawnerDying),
      isOpened: Boolean(this._spawnerOpened),
      nextRattleTime: 0,
      nextSpawnTime: 0,
      zombieVisualVariant: 0,
    };
  }

  // sub_8d6034 @ 0x8d6034
  isWaveManagerPaused(waveController) {
    if (!waveController) return false;
    return Boolean(waveController.m_isPaused ?? waveController.isPaused ?? waveController.u8_40);
  }

  // sub_aa1ba8 @ 0xaa1ba8
  getBoardWaveController(board) {
    if (!board) return null;
    return board.m_waveManager ?? board.waveManager ?? null;
  }

  // sub_14a4210 @ 0x14a4210
  sampleMtUniformOffset(minOffset, maxOffset, rngSeedHint = 0) {
    const lo = Math.min(Number(minOffset), Number(maxOffset));
    const hi = Math.max(Number(minOffset), Number(maxOffset));
    const rng = this.getMt19937RngState?.(hi - lo, rngSeedHint);
    if (rng && typeof rng.nextFloat01 === "function") {
      return lo + (hi - lo) * rng.nextFloat01();
    }
    // MT19937 uniform [Min..Max]
    return lo + (hi - lo) * Math.random();
  }

  // sub_143d61c @ 0x143d61c
  resolveSpawnerZombieTypeDescriptor(board = null) {
    const props = this.resolveTimeSpawnerProps();
    const zombieTypeName = String(props?.ZombieTypeName ?? this.zombieTypeName ?? "").trim();
    if (zombieTypeName) {
      const dirEntry = this.lookupZombieTypeDirectory?.(zombieTypeName) ?? null;
      if (dirEntry) return dirEntry;
      return { typeName: zombieTypeName, level: 1, audioGroups: [], popAnimGroups: [] };
    }
    const activeBoard = this.getActiveBoard?.(board) ?? board;
    const defaultType = String(activeBoard?.defaultGravestoneZombieType ?? "basic");
    return { typeName: defaultType, level: 1, audioGroups: [], popAnimGroups: [] };
  }

  // sub_aae9f0 @ 0xaae9f0
  spawnZombieFromTypeDescriptor(board, zombieTypeDesc, spawnFlags = -5, spawnReason = 6, forcedLevel = -1) {
    if (!board || !zombieTypeDesc) return null;
    const typeName = String(zombieTypeDesc.typeName ?? zombieTypeDesc.ZombieTypeName ?? zombieTypeDesc ?? "");
    if (!typeName) return null;
    const row = Number(this.m_gridY ?? this.row ?? 0);
    const col = Number(this.m_gridX ?? this.col ?? 0);
    if (typeof board._spawnRisingZombie === "function" && spawnReason === 6) {
      return board._spawnRisingZombie(typeName, col, row, null);
    }
    if (typeof board.spawnZombie === "function") {
      const { LAWN_X, CELL_W } = getApkShared();
      const worldX = this.worldX != null ? this.worldX : LAWN_X + (col + 0.5) * CELL_W;
      const spawned = board.spawnZombie(typeName, row, worldX, false);
      if (spawned) {
        spawned.spawnFlags = spawnFlags;
        if (forcedLevel > 0) spawned.level = forcedLevel;
        spawned.riseTimer = 0.35;
      }
      return spawned;
    }
    return null;
  }

  // sub_143e34c @ 0x143e34c
  spawnSelfDestructBurstZombie(board, rowDelta) {
    const activeBoard = this.getActiveBoard?.(board) ?? board;
    const zombieDesc = this.resolveSpawnerZombieTypeDescriptor(activeBoard);
    const baseRow = Number(this.m_gridY ?? this.row ?? 0);
    const rowCount = Number(activeBoard?.m_rowCount ?? activeBoard?.rows ?? 5);
    let effectiveDelta = Number(rowDelta) | 0;
    if (baseRow + effectiveDelta >= rowCount || baseRow + effectiveDelta < 0) {
      effectiveDelta = -effectiveDelta;
    }
    const targetRow = Math.max(0, Math.min(rowCount - 1, baseRow + effectiveDelta));
    const jitterUnit = this.sampleMtUniformOffset(0.0, 1.0, effectiveDelta);
    const offsetX = (jitterUnit * 2.0 - 1.0) * 64.0 + Number(this.f32_18 ?? this.x ?? 0);
    const offsetY = Number(this.f32_1c ?? this.y ?? 0) + effectiveDelta * 76.0;

    if (activeBoard && typeof activeBoard.spawnZombie === "function") {
      const typeName = String(zombieDesc?.typeName ?? "");
      if (typeName && (!activeBoard.zombieMap || activeBoard.zombieMap.has(typeName.toLowerCase()))) {
        const z = activeBoard.spawnZombie(typeName, targetRow, offsetX, false);
        if (z) {
          z.y = offsetY;
          z.knockbackSpeed = 70.0;
        }
        return z;
      }
    }
    return this.spawnZombieFromTypeDescriptor(activeBoard, zombieDesc, -5, 6, -1);
  }

  // sub_12676ac @ 0x12676ac
  spawnGravestoneStageDestructionEffect(stageIndex) {
    const props = this.resolveTimeSpawnerProps();
    const clipName = Number(stageIndex) !== 0 ? `animation${(Number(stageIndex) | 0) + 1}` : "animation";
    this._lastDestructionEffectClip = clipName;
    if (props?.DestructionSound && typeof this.playSoundEvent === "function") {
      this.playSoundEvent(props.DestructionSound, 0.0);
    }
    return clipName;
  }

  // sub_143e5ec @ 0x143e5ec
  playSpawnerDeathAnimation(animRig, callbackDelegate) {
    this._spawnerDying = true;
    const isOpened = Boolean(animRig?.isOpened ?? this._spawnerOpened);
    const dieClip = isOpened ? "open_die" : "closed_die";
    if (animRig && typeof animRig === "object") {
      animRig.isDying = true;
      animRig.currentClip = dieClip;
    }
    this._spawnerAnimPhase = dieClip;
    if (animRig && typeof animRig.playClipWithCallback === "function") {
      return animRig.playClipWithCallback(dieClip, 0, callbackDelegate);
    }
    return dieClip;
  }

  // sub_1069570 @ 0x1069570
  preloadZombieTypeResources(zombieTypeDesc, board = null) {
    if (!zombieTypeDesc) return false;
    const activeBoard = this.getActiveBoard?.(board) ?? board;
    if (activeBoard && typeof activeBoard.preloadResourceGroups === "function") {
      activeBoard.preloadResourceGroups(zombieTypeDesc.audioGroups ?? []);
      activeBoard.preloadResourceGroups(zombieTypeDesc.popAnimGroups ?? []);
    }
    return true;
  }

  // sub_5ac2b0 @ 0x5ac2b0
  resolveZombieLevelPropertySheet(zombieTypeDesc, level = 1) {
    if (!zombieTypeDesc) return { ZombieVariantIndex: 0 };
    const baseProps = zombieTypeDesc.props ?? zombieTypeDesc;
    if (Number(level) <= 1) {
      return baseProps;
    }
    return Object.assign({}, baseProps, { resolvedLevel: Number(level) });
  }

  // sub_813308 @ 0x813308
  registerWithGravestoneSubsystem(gravestoneSubsystem, gravestoneEntity) {
    if (!gravestoneSubsystem || !gravestoneEntity) return false;
    if (!gravestoneSubsystem.initialized) {
      gravestoneSubsystem.initialized = true;
    }
    if (!Array.isArray(gravestoneSubsystem.gravestones)) {
      gravestoneSubsystem.gravestones = [];
    }
    if (!gravestoneSubsystem.gravestones.includes(gravestoneEntity)) {
      gravestoneSubsystem.gravestones.push(gravestoneEntity);
    }
    return true;
  }

  // vfunc_29 @ 0x143d74c
  updateEntity(board = null, dt = 0) {
    if (super.updateEntity) {
      super.updateEntity(board, dt);
    }
    const rigClassTag = "GravestoneAnimRig_ZombieTimeSpawner";
    const propSheetClassTag = "GridItemGravestoneZombieTimeSpawnerPropertySheet";
    const animRig = this.resolveTimeSpawnerAnimRig();
    if (!animRig || animRig.isDying || this._spawnerDying) {
      return 0;
    }

    const activeBoard = this.getActiveBoard?.(board) ?? board;
    const waveCtrl = this.getBoardWaveController(activeBoard);
    if (waveCtrl && this.isWaveManagerPaused(waveCtrl)) {
      return 0;
    }
    const boardState = Number(activeBoard?.m_boardState ?? 5);
    if (boardState !== 5) {
      return 0;
    }

    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? (this.age = (this.age || 0) + (dt || 0)));
    const props = this.resolveTimeSpawnerProps();
    void rigClassTag;
    void propSheetClassTag;

    if (this.f32_170 === -1.0) {
      const minInit = Number(props?.MinInitialSpawnWaitSeconds ?? 10);
      const maxInit = Number(props?.MaxInitialSpawnWaitSeconds ?? 12);
      this.getMt19937RngState?.(minInit, maxInit);
      const waitSec = this.sampleMtUniformOffset(minInit, maxInit, 1);
      this.f32_170 = curTime + waitSec;
      animRig.nextSpawnTime = this.f32_170;
      const rattleJitter = this.sampleMtUniformOffset(-0.5, 0.5, waitSec * 0.5);
      animRig.nextRattleTime = curTime + waitSec * 0.5 + rattleJitter;
    } else if (curTime >= this.f32_170) {
      const zombieDesc = this.resolveSpawnerZombieTypeDescriptor(activeBoard);
      const spawnedZombie = this.spawnZombieFromTypeDescriptor(activeBoard, zombieDesc, -5, 6, -1);
      if (spawnedZombie && typeof spawnedZombie.onSpawnedFromGravestone === "function") {
        spawnedZombie.onSpawnedFromGravestone(this.x ?? 0, this.y ?? 0, 1);
      }
      this._spawnerOpened = true;
      animRig.isOpened = true;
      const minWait = Number(props?.MinSpawnWaitSeconds ?? 5);
      const maxWait = Number(props?.MaxSpawnWaitSeconds ?? 7);
      this.getMt19937RngState?.(minWait, maxWait);
      this.f32_170 = curTime + this.sampleMtUniformOffset(minWait, maxWait, 2);
    }

    if (this.f32_174 === -1.0) {
      const minSd = Number(props?.MinSelfDestructWaitSeconds ?? 90);
      const maxSd = Number(props?.MaxSelfDestructWaitSeconds ?? minSd);
      this.getMt19937RngState?.(minSd, maxSd);
      const sdSec = Math.trunc(this.sampleMtUniformOffset(minSd, maxSd, 3));
      if (sdSec >= 1) {
        this.f32_174 = curTime + sdSec;
      }
      return 0;
    }

    if (curTime >= this.f32_174) {
      this.spawnSelfDestructBurstZombie(activeBoard, -1);
      this.spawnSelfDestructBurstZombie(activeBoard, 0);
      this.spawnSelfDestructBurstZombie(activeBoard, 1);
      this.spawnGravestoneStageDestructionEffect(3);
      const selfWeak = this.wrapWeakPtr(this);
      const deathDelegate = this.bindAnimCallbackDelegate(selfWeak, "onDeathAnimFinished");
      return this.playSpawnerDeathAnimation(animRig, deathDelegate);
    }

    return 0;
  }

  // vfunc_61 @ 0x143d2fc
  updateGridItemSpecial(board = null, dt = 0, _idx = 0, _gm = null, gProps = null, giIndex = -1) {
    // 60FPS live sandbox simulation path (aliased as vfunc_61_Update by SexyRtObject._bindBinaryMethodAliases)
    if (board && gProps && typeof dt === "number" && typeof board._r4_sampleGridRange === "function") {
      const { LAWN_X, CELL_W } = getApkShared();
      const cx = this.worldX != null ? this.worldX : LAWN_X + (this.col + 0.5) * CELL_W;
      if (typeof this._timeSpawnerRem !== "number") {
        const initWait = Math.max(
          0.2,
          board._r4_sampleGridRange([gProps.MinInitialSpawnWaitSeconds ?? 10, gProps.MaxInitialSpawnWaitSeconds ?? 12], 10)
        );
        this._timeSpawnerRem = initWait;
        this._timeSpawnerRattleRem = Math.max(0.15, initWait * 0.5 + board._r4_sampleGridRange([-0.5, 0.5], 0));
      }
      if (typeof this._timeSpawnerSelfDestructRem !== "number") {
        const sdMin = Number(gProps.MinSelfDestructWaitSeconds ?? 90);
        const sdMax = Number(gProps.MaxSelfDestructWaitSeconds ?? sdMin);
        this._timeSpawnerSelfDestructRem = sdMin > 0 ? board._r4_sampleGridRange([sdMin, sdMax], 90) : 99999999;
      }
      if ((this._spawnerRattleTimer || 0) > 0) {
        this._spawnerRattleElapsed = (this._spawnerRattleElapsed || 0) + dt;
        this._spawnerRattleTimer = Math.max(0, this._spawnerRattleTimer - dt);
      }
      if ((this._spawnerOpeningTimer || 0) > 0) {
        this._spawnerOpeningElapsed = (this._spawnerOpeningElapsed || 0) + dt;
        this._spawnerOpeningTimer = Math.max(0, this._spawnerOpeningTimer - dt);
      }
      if (!this._spawnerOpened && typeof this._timeSpawnerRattleRem === "number") {
        this._timeSpawnerRattleRem -= dt;
        if (this._timeSpawnerRattleRem <= 0) {
          if ((this._spawnerRattleTimer || 0) <= 0 && this._timeSpawnerRem > 0.45) {
            this._spawnerRattleTimer = 40.0 / 30.0;
            this._spawnerRattleElapsed = 0;
          }
          this._timeSpawnerRattleRem =
            this._timeSpawnerRem > 1.2
              ? Math.max(0.6, this._timeSpawnerRem * 0.5 + board._r4_sampleGridRange([-0.5, 0.5], 0))
              : 999999;
        }
      }
      this._timeSpawnerRem -= dt;
      if (this._timeSpawnerRem <= 0) {
        if (!this._spawnerOpened) {
          this._spawnerOpened = true;
          this._spawnerRattleTimer = 0;
          this._spawnerOpeningTimer = 26.0 / 30.0;
          this._spawnerOpeningElapsed = 0;
        }
        this._timeSpawnerRem = Math.max(
          0.25,
          board._r4_sampleGridRange([gProps.MinSpawnWaitSeconds ?? 5, gProps.MaxSpawnWaitSeconds ?? 7], 6)
        );
        this._spawnerAnimPhase = "open";
        const zTypeSp = String(gProps.ZombieTypeName || this.zombieTypeName || "");
        if (zTypeSp && board.zombieMap && board.zombieMap.has(zTypeSp.toLowerCase())) {
          if (typeof board._spawnRisingZombie === "function") {
            board._spawnRisingZombie(zTypeSp, this.col, this.row, null);
          } else {
            const sz = board.spawnZombie(zTypeSp, this.row, cx, false);
            if (sz) sz.riseTimer = 0.35;
          }
        }
      }
      this._timeSpawnerSelfDestructRem -= dt;
      if (this._timeSpawnerSelfDestructRem <= 0) {
        board._destroyGridItemAt(giIndex, null);
        return true;
      }
      return false;
    }

    // Native C++ vtable[61] setup path
    const zombieTypeDesc = this.resolveSpawnerZombieTypeDescriptor(board);
    this.preloadZombieTypeResources(zombieTypeDesc, board);
    if (super.updateGridItemSpecial) {
      super.updateGridItemSpecial(board, dt);
    }
    const activeBoard = this.getActiveBoard?.(board) ?? board;
    const gravestoneSubsys =
      activeBoard && typeof activeBoard.getSubsystem === "function"
        ? activeBoard.getSubsystem("GravestoneSubSystem")
        : { name: "GravestoneSubSystem" };
    this.registerWithGravestoneSubsystem(gravestoneSubsys, this);

    const rigClassName = "GravestoneAnimRig_ZombieTimeSpawner";
    const animRig = this.resolveTimeSpawnerAnimRig();
    void rigClassName;
    const zombieSheet = this.resolveZombieLevelPropertySheet(zombieTypeDesc, 1);
    const variantIdx = Number(zombieSheet?.ZombieVariantIndex ?? 0);
    if (variantIdx >= 0 && variantIdx <= 9 && ((1 << variantIdx) & 518) !== 0) {
      animRig.zombieVisualVariant = variantIdx;
    }
    if (typeof animRig.applyDamageStageVisual === "function") {
      animRig.applyDamageStageVisual(this.i32_144, 0);
    }
    return false;
  }

  // vfunc_62 @ 0x143e800
  onDamaged(damageInfo = null, board = null) {
    const res = super.onDamaged ? super.onDamaged(damageInfo, board) : undefined;
    const currentHp = Number(this.hp ?? this.f32_118 ?? 0);
    const rigType = "GravestoneAnimRig_ZombieTimeSpawner";
    void rigType;
    if (currentHp <= 0.0) {
      this.f32_118 = 1.0;
      const animRig = this.resolveTimeSpawnerAnimRig();
      if (animRig && !animRig.isDying && !this._spawnerDying) {
        const selfWeak = this.wrapWeakPtr(this);
        const deathDelegate = this.bindAnimCallbackDelegate(selfWeak, "onDeathAnimFinished");
        return this.playSpawnerDeathAnimation(animRig, deathDelegate);
      }
    }
    return res;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemGravestoneZombieTimeSpawner",
  GridItemGravestoneZombieTimeSpawner,
  "GridItemGravestone",
  GridItemGravestoneZombieTimeSpawner.binaryMetadata
);
export default GridItemGravestoneZombieTimeSpawner;
