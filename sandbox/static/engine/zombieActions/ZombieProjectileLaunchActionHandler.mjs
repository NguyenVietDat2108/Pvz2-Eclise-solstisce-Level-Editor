/**
 * ZombieProjectileLaunchActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileLaunchActionHandler.
 * RTTI Inheritance: ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9eb8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieProjectileActionHandler } from "./ZombieProjectileActionHandler.mjs";

export class ZombieProjectileLaunchActionHandler extends ZombieProjectileActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9eb8",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombieProjectileLaunchActionHandler",
      "ZombieProjectileActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_targetX = 0.0; // +0x24: target 3D X
    this.m_targetY = 0.0; // +0x28: target 3D Y
    this.m_targetZ = 0.0; // +0x2c: target 3D Z
    this.m_targetEntity = null; // +0x30: RtWeakPtr<BoardEntity>
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from handler (+0x18)
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_14888cc @ 0x14888cc: resolve ZombieProjectileLaunchActionDefinition (+0x10)
  resolveCcResolveZombieProjectileLaunchActionDefinition() {
    return this.m_definition || null;
  }

  // sub_c40cb8 @ 0xc40cb8: access Zombie::m_conditionTracker (+0x230 / 560)
  getZombieConditionTracker(zombie) {
    if (!zombie) return null;
    return zombie.m_conditionTracker || zombie.m_conditions || zombie;
  }

  // sub_67a3dc @ 0x67a3dc: query owner Zombie scale factor (+0x90) from ConditionTracker (sub_c40cb8)
  resolveDcReadEntity(zombie) {
    const tracker = this.getZombieConditionTracker(zombie);
    if (!tracker) return 1.0;
    if (zombie.shrunk || zombie.shrunken || tracker.shrunk || tracker.shrunken) return 0.5;
    return Number(tracker.scale ?? zombie.scale ?? 1.0) || 1.0;
  }

  // sub_c575ec @ 0xc575ec: record targeted entity in Zombie's hit-targets vector (+0x410..+0x420)
  resolveRecordTargetedEntity(zombie, targetEntity) {
    if (!zombie || !targetEntity) return false;
    if (!Array.isArray(zombie._launchedHitTargets)) {
      zombie._launchedHitTargets = [];
    }
    if (!zombie._launchedHitTargets.includes(targetEntity)) {
      zombie._launchedHitTargets.push(targetEntity);
    }
    return true;
  }

  // sub_1488b28 @ 0x1488b28: spawn lobbed Projectile at scaled muzzle offset and configure parabolic arc (sub_ca2d50)
  spawnLobbedProjectileAt(board, zombie, projDef, teamFlag, homingTarget, spawnPos, destPos, gravityScale, lobHeight) {
    const b = board || (zombie && zombie.m_board);
    if (!b || !zombie) return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
    const targetEnt = homingTarget || this.m_targetEntity || null;
    const dstX = targetEnt
      ? (targetEnt.worldX ?? targetEnt.x ?? (LAWN_X + ((targetEnt.col ?? 0) + 0.5) * CELL_W))
      : destPos.x;
    const dstY = targetEnt && typeof targetEnt.row === "number"
      ? (LAWN_Y + (targetEnt.row + PLANT_CELL_Y) * CELL_H)
      : destPos.y;
    const launchedSpec = {
      projDef,
      teamFlag,
      homingTarget: targetEnt,
      spawnX: spawnPos.x,
      spawnY: spawnPos.y,
      spawnZ: spawnPos.z,
      destX: dstX,
      destY: dstY,
      gravityScale,
      lobHeight,
    };
    zombie._lastLaunchedProjSpec = launchedSpec;
    return launchedSpec;
  }

  // vfunc_19 @ 0x1488818
  // Invokes vfunc_20 to launch the projectile; if definition flag +0xc2 (RecordTargetAsHit in sub_14888cc) is set,
  // appends m_targetEntity (+0x30) to owning Zombie's hit-target list (sub_1485d4c, sub_c575ec).
  vfunc_19(board = null, zombie = null) {
    const res = this.vfunc_20(board, zombie);
    const def = this.resolveCcResolveZombieProjectileLaunchActionDefinition();
    const recordTarget = Boolean(
      def && (typeof def.getField === "function" ? def.getField("RecordTargetAsHit") : def.RecordTargetAsHit),
    );
    if (recordTarget) {
      const z = this.getOwnerZombie(zombie);
      this.resolveRecordTargetedEntity(z, this.m_targetEntity);
    }
    return res;
  }

  // vfunc_20 @ 0x14889b4
  // Resolves owner Zombie (sub_1485d4c), launch definition (sub_14888cc), and ConditionTracker scale (sub_c40cb8, sub_67a3dc),
  // computes scaled 3D launch origin (zPos + offset * scale) and team alignment (1 vs 2), and launches lobbed projectile via sub_1488b28.
  vfunc_20(board = null, zombie = null) {
    const z = this.getOwnerZombie(zombie);
    const def = this.resolveCcResolveZombieProjectileLaunchActionDefinition();
    if (!z) return null;
    const scale = this.resolveDcReadEntity(z);
    const getF = (k, fb = null) => (def && typeof def.getField === "function" ? (def.getField(k) ?? fb) : ((def && def[k]) ?? fb));
    const offset = getF("SpawnOffset", { x: 0, y: 0, z: 40 }) || { x: 0, y: 0, z: 40 };
    const offX = Number(offset.x ?? offset.mX ?? 0) * scale;
    const offY = Number(offset.y ?? offset.mY ?? 0) * scale;
    const offZ = Number(offset.z ?? offset.mZ ?? 40) * scale;
    const teamType = Number(getF("TargetTeam", z.hypnotized ? 1 : 2));
    const teamFlag = teamType === 1 ? 1 : 2;
    const trackTarget = Boolean(getF("TrackTarget", false));
    const projDef = getF("Projectile") || getF("ProjectileTypeToSpawn") || null;
    const grav = Number(getF("GravityScale", 1.0));
    const lobH = Number(getF("LobHeight", 120.0));
    const spawnPos = {
      x: Number(z.x || 0) + offX,
      y: Number(z.y || 0) + offY,
      z: Number(z.zHeightBoard || 0) + offZ,
    };
    const destPos = {
      x: this.m_targetX,
      y: this.m_targetY,
      z: this.m_targetZ,
    };
    return this.spawnLobbedProjectileAt(
      board,
      z,
      projDef,
      teamFlag,
      trackTarget ? this.m_targetEntity : null,
      spawnPos,
      destPos,
      grav,
      lobH,
    );
  }
}

RtClassRegistry.registerOopClass(
  "ZombieProjectileLaunchActionHandler",
  ZombieProjectileLaunchActionHandler,
  "ZombieProjectileActionHandler",
  ZombieProjectileLaunchActionHandler.binaryMetadata,
);
RtClassRegistry.defineVirtualMethods("ZombieProjectileLaunchActionDefinition", "ZombieProjectileActionDefinition", {
  createActionHandler() {
    return new ZombieProjectileLaunchActionHandler(this);
  },
});
export default ZombieProjectileLaunchActionHandler;
