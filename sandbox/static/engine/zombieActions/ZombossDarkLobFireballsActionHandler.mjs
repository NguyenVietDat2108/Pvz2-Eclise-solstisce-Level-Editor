/**
 * ZombossDarkLobFireballsActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkLobFireballsActionHandler.
 * RTTI Inheritance: ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3248 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossDarkLobFireballsActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkLobFireballsActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "fire_bomb", "onFireLobStartEnded", "magnetshroom"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_fireballsToLob = []; // +0x28: std::vector<Point>
    this.m_fireballSpawnsDragon = []; // +0x40: std::vector<long>
  }

  // sub_1485d4c @ 0x1485d4c: resolve ZombieZombossMech owner
  getOwnerZombie(zombie = null) {
    const z = zombie || this.m_zombie || null;
    if (!z) return null;
    if (Array.isArray(z.classChain) && !z.classChain.includes("ZombieZombossMech") && !z.isZomboss) {
      return z;
    }
    return z;
  }

  // sub_b036f8 @ 0xb036f8: resolve ZombossDarkLobFireballsActionDefinition
  resolveResolveZombossDarkLobFireballsActionDefinition() {
    return this.m_definition || null;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from raw/weak source
  wrapWeakPtr(outSlot, srcRef) {
    const target = outSlot || {};
    target.ref = srcRef?.ref ?? srcRef ?? null;
    return target;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<const std::string&> constructor/binder
  bindAnimCallbackDelegate(delegateObj, weakOwner, methodName) {
    const d = delegateObj || {};
    const owner = this.wrapWeakPtr({}, weakOwner);
    d.owner = owner.ref;
    d.method = methodName;
    d.vtable = "Sexy::Delegate1<const std::string&>";
    return d;
  }

  // sub_14ceebc @ 0x14ceebc: global MT19937 PRNG state accessor (g_data_0x25982f8)
  getMt19937RngState() {
    if (globalThis.__solsticeRng && typeof globalThis.__solsticeRng.nextFloat === "function") {
      return globalThis.__solsticeRng;
    }
    return { nextFloat: () => Math.random() };
  }

  // sub_b03508 @ 0xb03508: play "fire_bomb" clip on ZombieAnimRig with delegate callback (sub_14d90fc / sub_6fdddc)
  resolvePlayFireBomb(mech, callbackName = "onFireLobStartEnded") {
    if (!mech) return false;
    const delegate = this.bindAnimCallbackDelegate({}, this, callbackName);
    this._fireLobDelegate = delegate;
    mech.smashClip = "fire_bomb";
    mech.smashElapsed = 0;
    mech.smashTimer = Math.max(mech.smashTimer || 0, 1.1);
    this._fireLobCallback = delegate.method;
    return true;
  }

  // sub_10b035c @ 0x10b035c: convert 600p board coords (x - 200)/64, (y - 160)/76 to grid Point(col, row)
  getGridCoords(entity) {
    if (!entity) return { col: 7, row: 0 };
    if (typeof entity.col === "number" && typeof entity.row === "number") {
      return { col: Math.floor(entity.col), row: Math.floor(entity.row) };
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const col = typeof entity.x === "number" ? Math.floor((entity.x - LAWN_X) / CELL_W) : 7;
    return { col, row: Math.floor(entity.row ?? 0) };
  }

  // sub_b037d4 @ 0xb037d4: collect candidate grid cells [MinColumn .. mechLeftCol) x [0 .. ROWS-1], shuffle (sub_b043cc), take flameCount
  resolveCollectCandidateGrid(board, mech, flameCount) {
    const { COLS, ROWS, clamp } = getApkShared();
    const def = this.resolveResolveZombossDarkLobFireballsActionDefinition();
    const minColRaw = def && typeof def.getField === "function" ? def.getField("MinColumn") : def?.MinColumn;
    const minCol = clamp(Number(minColRaw ?? 1), 0, COLS - 2);
    const mechPt = this.getGridCoords(mech);
    const maxExclusiveCol = clamp(mechPt.col > minCol ? mechPt.col : COLS - 2, minCol + 1, COLS);
    const rows = Number(board?.rows || ROWS || 5);
    const candidates = [];
    for (let c = minCol; c < maxExclusiveCol; c++) {
      for (let r = 0; r < rows; r++) {
        candidates.push({ x: c, y: r });
      }
    }
    // Fisher-Yates shuffle matching sub_b043cc (MT19937 uniform index)
    for (let i = candidates.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = candidates[i];
      candidates[i] = candidates[j];
      candidates[j] = tmp;
    }
    const take = Math.min(Math.max(0, flameCount | 0), candidates.length);
    for (let i = 0; i < take; i++) {
      this.m_fireballsToLob.push(candidates[i]);
    }
    return take;
  }

  // sub_7be730 @ 0x7be730: push dragon-spawn flag into m_fireballSpawnsDragon (+0x40)
  appendStunionEntry(flag) {
    this.m_fireballSpawnsDragon.push(flag ? 1 : 0);
  }

  // sub_5fea4c @ 0x5fea4c: shuffle int32 vector m_fireballSpawnsDragon in-place (MT19937 uniform swap)
  resolveFeaShuffleVector(arr) {
    for (let i = arr.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = arr[i];
      arr[i] = arr[j];
      arr[j] = tmp;
    }
    return arr;
  }

  // sub_9b9a50 @ 0x9b9a50: BoardPlanting subsystem accessor/initializer
  updateAloeInternal(board) {
    if (!board) return null;
    if (board.boardPlanting) return board.boardPlanting;
    return board;
  }

  // sub_9bc6e4 @ 0x9bc6e4: BoardPlanting lookup of live plants matching typeName ("magnetshroom")
  resolveBcBoardPlantingLookup(board, typeNames) {
    const bp = this.updateAloeInternal(board);
    if (!bp || !Array.isArray(bp.plants)) return [];
    const wanted = new Set((typeNames || []).map((s) => String(s || "").toLowerCase()));
    return bp.plants.filter((p) => p && p.hp > 0 && wanted.has(String(p.id || p.plantId || "").toLowerCase()));
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieZombossMech state machine to stateId (22 = ZS_Zomboss_Stun)
  transitionZombieState(mech, stateId, forceRestart = 0) {
    if (!mech) return false;
    mech.m_state = stateId;
    if (stateId === 22) {
      mech.stunTimer = Math.max(mech.stunTimer || 0, 2.0);
    }
    return Boolean(forceRestart || true);
  }

  _rollRange(board, rangeVal, fallbackMin = 1, fallbackMax = fallbackMin) {
    if (board && typeof board._h3_rollValueRange === "function" && rangeVal != null) {
      return board._h3_rollValueRange(rangeVal, fallbackMin);
    }
    if (rangeVal && typeof rangeVal === "object") {
      const lo = Number(rangeVal.Min ?? rangeVal.min ?? fallbackMin);
      const hi = Number(rangeVal.Max ?? rangeVal.max ?? lo);
      // MT19937 sub_14ceebc uniform [Min..Max]
      const rng = this.getMt19937RngState();
      return lo + rng.nextFloat() * Math.max(0, hi - lo);
    }
    if (typeof rangeVal === "number" && Number.isFinite(rangeVal)) return rangeVal;
    return fallbackMin + Math.random() * Math.max(0, fallbackMax - fallbackMin);
  }

  // vfunc_16 @ 0xb02d68
  // Bridges sub_14d90fc / sub_6fdddc ("onFireLobStartEnded"), MT19937 sub_14ceebc uniform {Min, Max} rolls for
  // LobbedFlameCount (+0x58), DragonImpCount (+0x60), and TargetMagnetshroomChance (+0x78), plus sub_9b9a50 BoardPlanting init.
  startAction(board, zombie, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    super.startAction(b, mech, actionState);
    if (mech) {
      mech.m_plantfoodDamageAccum = 0; // +0x524 = 0
      this.resolvePlayFireBomb(mech, "onFireLobStartEnded");
    }
    const def = this.resolveResolveZombossDarkLobFireballsActionDefinition();
    this.m_fireballsToLob.length = 0;
    const flameSpec = def && typeof def.getField === "function" ? def.getField("LobbedFlameCount") : def?.LobbedFlameCount;
    const flameCount = Math.max(0, Math.trunc(this._rollRange(b, flameSpec, 2, 3)));
    this.resolveCollectCandidateGrid(b, mech, flameCount);

    const dragonSpec = def && typeof def.getField === "function" ? def.getField("DragonImpCount") : def?.DragonImpCount;
    const rawDragonCnt = Math.max(0, Math.trunc(this._rollRange(b, dragonSpec, 1, 2)));
    const dragonCnt = Math.min(rawDragonCnt, this.m_fireballsToLob.length);
    this.m_fireballSpawnsDragon.length = 0;
    for (let i = 0; i < flameCount; i++) {
      this.appendStunionEntry(i < dragonCnt ? 1 : 0);
    }
    this.resolveFeaShuffleVector(this.m_fireballSpawnsDragon);

    if (this.m_fireballsToLob.length > 0) {
      const magChanceRaw = def && typeof def.getField === "function" ? def.getField("TargetMagnetshroomChance") : def?.TargetMagnetshroomChance;
      const magChance = Number(magChanceRaw ?? 0.5);
      // MT19937 sub_14ceebc uniform [0, 1) < TargetMagnetshroomChance (+0x78)
      if (Math.random() < magChance) {
        const magnets = this.resolveBcBoardPlantingLookup(b, ["magnetshroom"]);
        if (magnets.length > 0) {
          const mPt = this.getGridCoords(magnets[0]);
          const alreadyTargeted = this.m_fireballsToLob.some((pt) => pt.x === mPt.col && pt.y === mPt.row);
          if (!alreadyTargeted) {
            this.m_fireballsToLob[0] = { x: mPt.col, y: mPt.row };
            if (this.m_fireballSpawnsDragon.length > 0) {
              this.m_fireballSpawnsDragon[0] = 0;
            }
          }
        }
      }
    }
    return true;
  }

  // vfunc_17 @ 0xb042ec
  updateAction(board, zombie, _dt = 0, _actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    if (!mech) return false;
    const def = this.resolveResolveZombossDarkLobFireballsActionDefinition();
    const interruptThresh = Number(
      (def && typeof def.getField === "function" ? def.getField("PlantfoodDamageToInterrupt") : def?.PlantfoodDamageToInterrupt) ?? Infinity
    );
    if (Number(mech.m_plantfoodDamageAccum || 0) > interruptThresh) {
      mech.i32_450 = 0;
      return this.transitionZombieState(mech, 22, 0);
    }
    return false;
  }

  // vfunc_18 @ 0xb044a8
  finishAction(_board, _zombie, _actionState) {}

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const cnt = Math.max(1, Math.round(board._h3_rollValueRange(def.getField("LobbedFlameCount"), 2)));
    const minC = clamp(Number(def.getField("MinColumn") ?? 1), 0, COLS - 2);
    const imps = idx.zombiesByClass.get("ZombieImp") || [];
    const impMatch = imps.find((iz) => iz.homeWorld === z.homeWorld) || imps[0];
    for (let k = 0; k < cnt; k++) {
      // MT19937 uniform column/row selection
      const col = minC + Math.floor(Math.random() * Math.max(1, COLS - 2 - minC));
      const row = Math.floor(Math.random() * ROWS);
      for (let pi = board.plants.length - 1; pi >= 0; pi--) {
        const p = board.plants[pi];
        if (p && p.col === col && p.row === row) board._damagePlantFromEat(z, p, 3000);
      }
      board.explosions.push({ x: LAWN_X + (col + 0.5) * CELL_W, y: LAWN_Y + (row + 0.5) * CELL_H, t: 0.5, scale: 0.9 });
      if (impMatch) board.spawnZombie(impMatch.id, row, LAWN_X + (col + 0.5) * CELL_W, false);
    }
    actState.cooldown = 10.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossDarkLobFireballsActionHandler", ZombossDarkLobFireballsActionHandler, "ZombieActionHandler", ZombossDarkLobFireballsActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossDarkLobFireballsActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossDarkLobFireballsActionHandler(this);
  },
});
export default ZombossDarkLobFireballsActionHandler;
