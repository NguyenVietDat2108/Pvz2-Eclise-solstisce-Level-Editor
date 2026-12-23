/**
 * ZombieProjectileLaunchActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileLaunchActionDefinition.
 * RTTI Inheritance: ZombieProjectileLaunchActionDefinition -> ZombieProjectileActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9f88 (17 virtual slots)
 */
import { RtObject } from "../core/RtReflection.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";

export class ZombieProjectileLaunchActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9f88",
    virtualSlotCount: 17,
    rttiChain: [
      "ZombieProjectileLaunchActionDefinition",
      "ZombieProjectileActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null) {
    super("ZombieProjectileLaunchActionDefinition");
    if (actionSpec && typeof actionSpec === "object") {
      Object.assign(this, actionSpec);
    }
  }

  // Reads a property field from either promoted ZOMBIEACTIONS entry { fields } or RtClass getField()
  cppGetActionField(name, fallback = undefined) {
    if (typeof this.getField === "function") {
      const val = this.getField(name);
      if (val !== undefined) return val;
    }
    if (this.fields && Object.prototype.hasOwnProperty.call(this.fields, name)) {
      return this.fields[name];
    }
    if (this.objdata && Object.prototype.hasOwnProperty.call(this.objdata, name)) {
      return this.objdata[name];
    }
    if (Object.prototype.hasOwnProperty.call(this, name)) {
      return this[name];
    }
    return fallback;
  }

  // sub_1487a10 (0x1487a10) + sub_c41478 (0xc41478): target selection with NoRepeatTargets (+0xc2),
  // TargetType (+0xc4: 0="PlantGroups", 1="FriendlyZombies"), AttackRect priority, and WeightNewRows sorting
  cppSelectLaunchTarget(zombie, board = null) {
    if (!zombie) return null;
    const b = board || zombie.m_board || null;
    const trackTargets = Boolean(this.cppGetActionField("NoRepeatTargets", false));
    const excludeList = trackTargets && Array.isArray(zombie.m_trackedTargets)
      ? zombie.m_trackedTargets.filter((t) => t && t.hp > 0 && !t.dead && !t.isDead)
      : [];
    const excludeSet = new Set(excludeList);

    const rawTargetType = this.cppGetActionField("TargetType", "PlantGroups");
    const friendlyZombies =
      rawTargetType === 1 || String(rawTargetType || "").toLowerCase() === "friendlyzombies";

    let candidate = null;
    if (friendlyZombies) {
      if (b && Array.isArray(b.zombies)) {
        const zHyp = Boolean(zombie.hypnotized || zombie.walkingRight);
        const allies = b.zombies.filter(
          (other) =>
            other &&
            other !== zombie &&
            other.hp > 0 &&
            !other.bleedingOut &&
            !other.dyingHeadless &&
            Boolean(other.hypnotized || other.walkingRight) === zHyp &&
            !excludeSet.has(other)
        );
        allies.sort((a, c) => {
          const dr = Math.abs(Number(a.row) - Number(zombie.row)) - Math.abs(Number(c.row) - Number(zombie.row));
          if (dr !== 0) return dr;
          return Math.abs(Number(a.x) - Number(zombie.x)) - Math.abs(Number(c.x) - Number(zombie.x));
        });
        candidate = allies[0] || null;
      }
    } else if (b && Array.isArray(b.plants)) {
      // sub_c41478 (0xc41478) lines 165-172: if AttackRect target is a PlantGroup, return it immediately
      let meleePlant = null;
      if (typeof zombie.cppFindAttackRectTarget === "function") {
        const t = zombie.cppFindAttackRectTarget(b);
        if (t && typeof zombie.cppIsPlantTarget === "function" && zombie.cppIsPlantTarget(t)) {
          meleePlant = t;
        }
      } else if (typeof zombie.cppEatTarget === "function") {
        meleePlant = zombie.cppEatTarget();
      }
      if (meleePlant) {
        candidate = meleePlant;
      } else {
        const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
        const lawnX = Number(b.LAWN_X ?? shared.LAWN_X ?? 457.0);
        const cellW = Number(b.CELL_W ?? shared.CELL_W ?? 98.304);
        const zCol = Math.floor((Number(zombie.x) - lawnX) / cellW);
        const zRow = Number(zombie.row);
        const exRows = new Set(excludeList.map((p) => Number(p.row)));
        const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(zombie) : null;
        const plantScreenX = (p) =>
          typeof p.worldX === "number" ? p.worldX : lawnX + (Number(p.col) + 0.5) * cellW;

        // the tracked list only sends its rows to the back of the sort (sub_870fa4), no plant is dropped for it; a lily
        // pad is a grid item in the engine, not a PlantGroup, so it is never a candidate
        // sub_1338ae8 (0x1338ae8): every plant of the group must pass Plant::sub_1274910 (0x1274910) - vfunc_87 false
        // (mints, Hot Potato, Power Plant and the others that refuse to be targeted) and no squid on it; the sandbox's
        // eat filter stands for the other flags. The search has no height rule, so a ducked plant still counts
        const passes = (p) => !(p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" &&
          p.m_framework.isPlantUntargetableLow(b)) && (typeof b._isPlantTargetable !== "function" || b._isPlantTargetable(p, true));
        const cands = b.plants.filter((p) => {
          if (!p || !(p.hp > 0) || isLilyPadPlant(b, p)) return false;
          if (b.plants.some((q) => q && q.hp > 0 && q.col === p.col && q.row === p.row && !isLilyPadPlant(b, q) && !passes(q))) return false;
          // sub_c41478 (0xc415bc): plant.posX <= zombie.posX, or plant collision rect overlaps AttackRect
          if (plantScreenX(p) <= Number(zombie.x)) return true;
          return Boolean(
            atk &&
              typeof b._getPlantCollisionRectBoard === "function" &&
              typeof b._rectsOverlapStrictBoard === "function" &&
              b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p))
          );
        });

        // EntityFinder::BoardEntitySorter_Closest_WeightNewRows (0x870fa4 / 0x871234)
        cands.sort((a, c) => {
          const aNew = !exRows.has(Number(a.row));
          const cNew = !exRows.has(Number(c.row));
          if (aNew !== cNew) return aNew ? -1 : 1;
          const dr = Math.abs(Number(a.row) - zRow) - Math.abs(Number(c.row) - zRow);
          if (dr !== 0) return dr;
          return Math.abs(Number(a.col) - zCol) - Math.abs(Number(c.col) - zCol);
        });
        candidate = cands[0] || null;
      }
    }

    const allowed = Boolean(this.usesLobbedProjectileTrajectory(candidate));
    return allowed && candidate ? candidate : null;
  }

  // ZombieProjectileLaunchActionDefinition::vfunc_14 @ 0x1487c0c
  registerActionSymbols(zombie, board = null) {
    return this.cppSelectLaunchTarget(zombie, board) !== null;
  }

  // ZombieProjectileLaunchActionDefinition::vfunc_15 @ 0x1487c28
  createActionHandler(zombie = null, board = null, forcedTarget = null) {
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!zombie) {
      const bare = Reg && typeof Reg.construct === "function"
        ? Reg.construct("ZombieProjectileLaunchActionHandler")
        : null;
      if (bare) bare.m_definition = this;
      return bare;
    }

    const b = board || zombie.m_board || null;
    const target =
      forcedTarget && this.usesLobbedProjectileTrajectory(forcedTarget)
        ? forcedTarget
        : this.cppSelectLaunchTarget(zombie, b);
    if (!target) return null;

    let handler = Reg && typeof Reg.construct === "function"
      ? Reg.construct("ZombieProjectileLaunchActionHandler")
      : null;
    if (!handler) {
      const es = typeof window !== "undefined" && window.PvZ2Es6Classes;
      const HandlerCls =
        es && es.zombieActions && es.zombieActions.CLASS_REGISTRY
          ? es.zombieActions.CLASS_REGISTRY.ZombieProjectileLaunchActionHandler
          : null;
      handler = HandlerCls ? Object.create(HandlerCls.prototype) : {};
    }

    handler.m_zombie = zombie;
    handler.m_definition = this;
    handler.m_board = b;
    handler.m_done = false;
    handler.m_target = target;

    // Cache 3D landing coordinates (+0x24..+0x2c) at handler creation time (0x1487c28 lines 76-95)
    const timeUntilHit = Number(this.cppGetActionField("TimeUntilHit", 1.5));
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number((b && b.LAWN_X) ?? shared.LAWN_X ?? 457.0);
    const cellW = Number((b && b.CELL_W) ?? shared.CELL_W ?? 98.304);
    const isZombieTarget = Boolean(target && typeof target.zombieClass === "string");
    if (isZombieTarget) {
      const dir = target.walkingRight || target.hypnotized ? 1.0 : -1.0;
      const spd = Number(target.speed || 0);
      const leadScreenX = Number(target.x || lawnX) + dir * spd * timeUntilHit;
      handler.m_targetScreenX = leadScreenX;
      handler.m_targetPosX = 200.0 + ((leadScreenX - lawnX) / cellW) * 64.0;
      handler.m_targetPosY = 160.0 + 62.0 + Number(target.row || 0) * 76.0;
      handler.m_targetPosZ = Number(target.posZ || 0);
    } else {
      const px =
        typeof target.posX === "number"
          ? target.posX
          : 200.0 + Number(target.col || 0) * 64.0 + 32.0;
      const py =
        typeof target.posY === "number"
          ? target.posY
          : 160.0 + 62.0 + Number(target.row || 0) * 76.0;
      handler.m_targetScreenX =
        typeof target.worldX === "number"
          ? target.worldX
          : lawnX + (Number(target.col || 0) + 0.5) * cellW;
      handler.m_targetPosX = px;
      handler.m_targetPosY = py;
      handler.m_targetPosZ = Number(target.posZ || 0);
    }

    return handler;
  }

  // ZombieProjectileLaunchActionDefinition::vfunc_16 @ 0x1494020
  usesLobbedProjectileTrajectory(_target = null) {
    return true;
  }
}

export function cppInstallProjectileLaunchActionDefinition(reg) {
  if (!reg) return;
  installCppCores(reg, [{ classes: { ZombieProjectileLaunchActionDefinition } }]);
}

if (typeof window !== "undefined") {
  window.__pvz2InstallProjectileLaunchDefCore = cppInstallProjectileLaunchActionDefinition;
}

const _installSelf = () => { if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ZombieProjectileLaunchActionDefinition } }]); };
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
