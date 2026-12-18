/**
 * ZombieSpawnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSpawnActionHandler.
 * RTTI Inheritance: ZombieSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da328 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da328",
    virtualSlotCount: 19,
    rttiChain: ["ZombieSpawnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.u8_20 = 0; // +0x20: m_actionDone
    this.m_targets = []; // +0x28: std::vector<RtWeakPtr<Plant>>
  }

  // sub_1492e2c @ 0x1492e2c: resolve ZombieSpawnActionDefinition from handler + 0x10
  resolveZombieSpawnActionDefinitionHandler() {
    return this.m_definition || this.definition || null;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from handler + 0x18
  getOwnerZombie() {
    return this.m_zombie || this.zombie || null;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle for animation callback binding
  wrapWeakPtr(target) {
    return target || null;
  }

  // sub_6fdddc @ 0x6fdddc: bind RMethod callback delegate by reflected symbol name
  bindAnimCallbackDelegate(target, methodName) {
    return { target, methodName: String(methodName || "") };
  }

  // sub_14918c8 @ 0x14918c8: collect stealable/targetable board plants (sub_14921f8) and sort by squared distance to zombie (sub_1494a70)
  collectStealableTargetableBoard(def, zombie, board = null) {
    const b = board || (zombie && zombie.m_board);
    if (!b || !Array.isArray(b.plants)) return [];
    const excl = (def && typeof def.getField === "function" && def.getField("PlantTargetExcludeList")) || [];
    const exclSet = new Set(Array.isArray(excl) ? excl.map((e) => String(e || "").toLowerCase()) : []);
    const zx = Number((zombie && zombie.x) ?? 0);
    const zy = Number((zombie && zombie.y) ?? 0);
    const zz = Number((zombie && zombie.z) ?? 0);

    const candidates = b.plants.filter((p) => {
      if (!p || p.dead || (typeof p.hp === "number" && p.hp <= 0)) return false;
      if (p.isPad || p.endangered || p.invulnerable || p.isMint || p.parrotBy) return false;
      const pid = String(p.typeName || p.id || "").toLowerCase();
      if (exclSet.has(pid)) return false;
      return true;
    });

    candidates.sort((a, c) => {
      const dax = Number(a.x ?? 0) - zx;
      const day = Number(a.y ?? 0) - zy;
      const daz = Number(a.z ?? 0) - zz;
      const dcx = Number(c.x ?? 0) - zx;
      const dcy = Number(c.y ?? 0) - zy;
      const dcz = Number(c.z ?? 0) - zz;
      return (dax * dax + day * day + daz * daz) - (dcx * dcx + dcy * dcy + dcz * dcz);
    });
    return candidates;
  }

  // sub_1492f7c @ 0x1492f7c: roll weighted spawn count via MT19937 sub_14ceebc / sub_5ccfd0 and spawn zombie(s) onto m_targets (sub_1493360)
  resolveRollWeightedSpawn(board = null) {
    const def = this.resolveZombieSpawnActionDefinitionHandler();
    const z = this.getOwnerZombie();
    const b = board || (z && z.m_board);
    const weights = (def && typeof def.getField === "function" && def.getField("ZombieSpawnWeights")) || [];
    let spawnCount = 1;
    if (Array.isArray(weights) && weights.length > 0) {
      let totalWeight = 0;
      const deduped = [];
      for (const entry of weights) {
        const cnt = Math.max(0, Number((entry && entry.Count) ?? 1) | 0);
        const w = Math.max(0, Number((entry && entry.Weight) ?? 1) | 0);
        const existing = deduped.find((d) => d.cnt === cnt);
        if (existing) {
          totalWeight += w - existing.w;
          existing.w = w;
        } else {
          deduped.push({ cnt, w });
          totalWeight += w;
        }
      }
      if (totalWeight > 0) {
        // MT19937 sub_14ceebc / sub_5ccfd0 uniform [0..totalWeight-1] roll
        const roll = Math.floor(Math.random() * totalWeight);
        let acc = 0;
        for (const d of deduped) {
          acc += d.w;
          if (roll < acc) {
            spawnCount = d.cnt;
            break;
          }
        }
      }
    }

    const rawType = (def && typeof def.getField === "function" && def.getField("SpawnZombieType")) || "";
    const isDove = Boolean(def && typeof def.getField === "function" && def.getField("IsADove"));
    const offset = (def && typeof def.getField === "function" && def.getField("SpawnOffset")) || { x: 0, y: 0 };
    const targets = Array.isArray(this.m_targets) ? this.m_targets : [];
    const limit = targets.length < spawnCount ? targets.length : spawnCount;
    let spawned = 0;

    for (let i = 0; i < Math.max(limit, targets.length === 0 ? spawnCount : 0); i++) {
      const targetPlant = targets[i] || null;
      if (b && z && rawType && typeof b.spawnZombie === "function") {
        const parsed = typeof b._h3_parseRtid === "function" ? b._h3_parseRtid(rawType) : null;
        const alias = parsed ? parsed.alias : String(rawType);
        const sz = b.spawnZombie(alias, z.row, Number(z.x || 0) + Number(offset.x || 0), false);
        if (sz && isDove) {
          sz.flying = true;
          if (targetPlant) {
            sz.doveTargetCol = targetPlant.col;
            sz.doveTargetRow = targetPlant.row;
          }
        }
        spawned++;
      }
    }
    return spawned;
  }

  // vfunc_13 @ 0x1492f14 — ZombieActionHandler::onActionAnimEvent
  onActionAnimEvent(_rig = null, eventName = "", board = null) {
    if (String(eventName || "") === "use_action") {
      return this.resolveRollWeightedSpawn(board);
    }
    return 0;
  }

  // vfunc_16 @ 0x1492c1c — ZombieActionHandler::startAction
  startAction(board = null) {
    const def = this.resolveZombieSpawnActionDefinitionHandler();
    const zombie = this.getOwnerZombie();
    this.m_targets = this.collectStealableTargetableBoard(def, zombie, board);
    if (this.m_targets.length === 0) {
      this.u8_20 = 1;
    }
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onAnimationDone");
    const startAnim = String((def && typeof def.getField === "function" && def.getField("SpawnStartAnimation")) || "");
    if (zombie) {
      zombie.activeActionCallback = cb;
      if (startAnim) {
        zombie.smashClip = startAnim;
      }
    }
    return cb;
  }

  // vfunc_18 @ 0x1493668 — ZombieActionHandler::finishAction
  finishAction() {
    const count = Array.isArray(this.m_targets) ? this.m_targets.length : 0;
    this.m_targets = [];
    return count;
  }

  // MT19937 sub_14ceebc uniform weighted spawn selection for live 60FPS sandbox
  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const rawZ = def.getField("SpawnZombieType");
    const weights = def.getField("ZombieSpawnWeights");
    let spawnAlias = "";
    let spawnCount = 1;
    if (rawZ) {
      const parsed = board._h3_parseRtid(rawZ);
      spawnAlias = parsed ? parsed.alias : String(rawZ || "");
      if (Array.isArray(weights) && weights.length && weights.some((w) => w && typeof w.Count === "number")) {
        const totCW = weights.reduce((acc, w) => acc + Math.max(0, Number((w && w.Weight) ?? 1)), 0);
        // MT19937 uniform weight roll
        let rollCW = Math.random() * Math.max(0.01, totCW);
        for (let wi = 0; wi < weights.length; wi++) {
          rollCW -= Math.max(0, Number((weights[wi] && weights[wi].Weight) ?? 1));
          if (rollCW <= 0) {
            spawnCount = Math.max(1, Number(weights[wi].Count || 1));
            break;
          }
        }
      }
    } else if (Array.isArray(weights) && weights.length) {
      const firstW = weights[Math.floor(Math.random() * weights.length)];
      const rawEntry = firstW && (firstW.ZombieTypeName || firstW.TypeName || firstW.Type || "");
      const p = board._h3_parseRtid(rawEntry);
      spawnAlias = p ? p.alias : String(rawEntry || "");
    }
    const isDoveAction = Boolean(def.getField("IsADove"));
    const zPropsSp = (z.obb && z.obb.props && z.obb.props.objdata) || {};
    const nextSpawnCd = isDoveAction && Number(zPropsSp.TimeBetweenDoveSpawn) > 0
      ? Number(zPropsSp.TimeBetweenDoveSpawn)
      : Math.max(2.5, board._h3_rollValueRange(def.getField("TimeBetween") ?? def.getField("Cooldown"), 6.5));
    const startAnim = String(def.getField("SpawnStartAnimation") || "");
    const doneAnim = String(def.getField("SpawnDoneAnimation") || "");
    const rigS = window.SolsticeAnimRig;
    const zpamS = board._getPam("zombie", typeof board._zombiePamId === "function" ? board._zombiePamId(z) : (z.assetId || z.id));
    const so = def.getField("SpawnOffset") || { x: -20, y: 0 };
    if (isDoveAction && spawnAlias && zpamS && rigS && rigS.hasClip && rigS.hasClip(zpamS, "dove_release")) {
      const exclDove = def.getField("PlantTargetExcludeList") || null;
      const hasStealable = board.plants.some((p) => p && p.hp > 0 && !p.isPad && !p.endangered && !p.invulnerable && !p.isMint && !p.parrotBy && !(p._parrotGrabbingBy && p._parrotGrabbingBy.hp > 0 && board.zombies.includes(p._parrotGrabbingBy)) && !(Array.isArray(exclDove) && exclDove.includes(String(p.id || "").toLowerCase())));
      if (!hasStealable) {
        actState.cooldown = 1.5;
        return false;
      }
      const mStartDur = rigS.hasClip(zpamS, "magic_start") ? rigS.getClipDuration(zpamS, "magic_start", 34.0 / 30.0) : 0;
      const dRelDur = rigS.getClipDuration(zpamS, "dove_release", 95.0 / 30.0);
      const dEvt = rigS.getClipEventTime ? rigS.getClipEventTime(zpamS, "dove_release", ["use_action"], 60.0 / 30.0) : 2.0;
      z.eating = false;
      z._gsActive = false;
      z.smashClip = mStartDur > 0 ? "magic_start" : "dove_release";
      z.smashClipOffset = 0;
      z.smashElapsed = 0;
      z.smashTimer = mStartDur + dRelDur;
      z._pendingWindupAction = mStartDur > 0
        ? {
            kind: "magician_dove_intro",
            fireSec: mStartDur,
            fired: false,
            nextClip: "dove_release",
            releaseFireSec: mStartDur + (dEvt > 0.05 ? dEvt : 2.0),
            spawnAlias,
            spawnCount,
            spawnOffX: Number(so.x ?? -55),
            spawnOffY: Number(so.y ?? -10),
          }
        : {
            kind: "magician_dove_release",
            fireSec: dEvt > 0.05 ? dEvt : 2.0,
            fired: false,
            spawnAlias,
            spawnCount,
            spawnOffX: Number(so.x ?? -55),
            spawnOffY: Number(so.y ?? -10),
          };
      advancePhase();
      actState.cooldown = nextSpawnCd;
      return true;
    }
    const hasBothStartAndDone = Boolean(
      startAnim && doneAnim && startAnim !== doneAnim &&
      rigS && zpamS && rigS.hasClip && rigS.hasClip(zpamS, startAnim) && rigS.hasClip(zpamS, doneAnim)
    );
    if (hasBothStartAndDone) {
      const startDur = rigS.getClipDuration(zpamS, startAnim, 34.0 / 30.0);
      const doneDur = rigS.getClipDuration(zpamS, doneAnim, 24.0 / 30.0);
      const evtFireSec = (rigS.getClipEventTime)
        ? rigS.getClipEventTime(zpamS, startAnim, ["spawn_projectile", "use_action"], 19.0 / 30.0)
        : (19.0 / 30.0);
      const spawnAtSec = clamp(evtFireSec > 0.04 ? evtFireSec : (19.0 / 30.0), 0.05, Math.max(0.08, startDur - 0.04));
      z.eating = false;
      z._gsActive = false;
      z.smashClip = startAnim;
      z.smashClipOffset = 0;
      z.smashTimer = startDur + doneDur;
      z.smashElapsed = 0;
      z._pendingWindupAction = {
        kind: "zombie_spawn_chain_done",
        fireSec: spawnAtSec,
        fired: false,
        doneStartSec: startDur,
        doneClip: doneAnim,
        spawnAlias,
        spawnCount,
        spawnOffX: Number(so.x ?? -20),
        isDoveAction,
      };
    } else {
      if (startAnim || doneAnim) {
        const pickAnim = (rigS && zpamS && rigS.firstExistingClip && rigS.firstExistingClip(zpamS, [startAnim, doneAnim, "action_start", "action_end", "power"].filter(Boolean))) || startAnim || doneAnim;
        const sDur = (rigS && zpamS && rigS.getClipDuration) ? rigS.getClipDuration(zpamS, pickAnim, 0.85) : 0.85;
        z.eating = false;
        z._gsActive = false;
        z.smashClip = pickAnim;
        z.smashClipOffset = 0;
        z.smashTimer = Math.max(0.45, sDur);
        z.smashElapsed = 0;
      }
      if (spawnAlias) {
        const dx = Number(so.x ?? -20) * BOARD_TO_PX;
        for (let di = 0; di < spawnCount; di++) {
          const sz = board.spawnZombie(spawnAlias, z.row, clamp(z.x + dx - di * 10, LAWN_X + 20, LAWN_X + COLS * CELL_W + 24), false);
          if (sz && isDoveAction) sz.flying = true;
        }
      }
    }
    advancePhase();
    actState.cooldown = nextSpawnCd;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieSpawnActionHandler", ZombieSpawnActionHandler, "ZombieActionHandler", ZombieSpawnActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieSpawnActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieSpawnActionHandler(this);
  },
});
export default ZombieSpawnActionHandler;
