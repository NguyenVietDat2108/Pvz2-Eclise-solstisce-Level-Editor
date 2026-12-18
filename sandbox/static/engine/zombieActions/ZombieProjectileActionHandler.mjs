/**
 * ZombieProjectileActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileActionHandler.
 * RTTI Inheritance: ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9bc8 (20 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieProjectileActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9bc8",
    virtualSlotCount: 20,
    rttiChain: ["ZombieProjectileActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie entity
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_14871d8 @ 0x14871d8: resolve ZombieProjectileActionDefinition property sheet
  resolveZombieProjectileActionDefinition() {
    return this.m_definition || {};
  }

  // sub_14d90fc @ 0x14d90fc: construct RtWeakPtr wrapper for delegate target
  wrapWeakPtr(target) {
    return { target: target || this };
  }

  // sub_6fdddc @ 0x6fdddc: bind reflected RMethod callback name onto weak ptr target
  bindAnimCallbackDelegate(weakPtr, methodName) {
    return { target: weakPtr ? weakPtr.target : this, method: String(methodName || "onAnimationDone") };
  }

  // sub_c40cb8 @ 0xc40cb8: sync zombie scale state before projectile launch
  getZombieConditionTracker(zombie) {
    return zombie ? Number(zombie.scale ?? (zombie.shrunk ? 0.5 : 1.0)) : 1.0;
  }

  // sub_67a3dc @ 0x67a3dc: read active scale multiplier
  resolveDcReadEntity(zombie) {
    return zombie ? Number(zombie.scale ?? (zombie.shrunk ? 0.5 : 1.0)) : 1.0;
  }

  // sub_aae5b4 @ 0xaae5b4: spawn configured ZombieProjectile on board
  invokeAddProjectileByType(board, owner, projClass, spawnX, spawnY, row) {
    if (board && typeof board._spawnZombieProjectile === "function") {
      return board._spawnZombieProjectile(owner, projClass, spawnX, spawnY, row);
    }
    return { owner, projectile: projClass, x: spawnX, y: spawnY, row };
  }

  // vfunc_13 @ 0x14872c8
  // When PopAnim fires "use_action", invokes vfunc_19 to spawn the zombie's projectile.
  onActionAnimEvent(board, eventName = "use_action", zombie = null) {
    if (String(eventName || "") !== "use_action") return false;
    return this.vfunc_19(board, zombie);
  }

  // vfunc_16 @ 0x1486f48
  // Resolves action definition (sub_14871d8) and owning zombie (sub_1485d4c), plays custom projectile action clip (+0xa0)
  // or default shoot clip on ZombieAnimRig with reflected callback "onAnimationDone" (sub_14d90fc / sub_6fdddc).
  startAction(board, zombie = null) {
    const z = this.getOwnerZombie(zombie);
    const def = this.resolveZombieProjectileActionDefinition();
    if (!z) return false;
    const clipName = String((typeof def.getField === "function" ? def.getField("AnimName") : def.AnimName) || "");
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimationDone");
    z._activeProjectileAction = {
      clip: clipName || "attack",
      onCompleteCallback: cb.method,
      hasFired: false,
    };
    const b = board || z.m_board;
    if (b && clipName && typeof z.ensureAnimRig === "function") {
      const rig = z.ensureAnimRig();
      if (rig && typeof rig.playClip === "function") {
        rig.playClip(clipName, { callback: cb.method });
      }
    }
    return true;
  }

  // vfunc_17 @ 0x14872c0
  updateAction() {}

  // vfunc_18 @ 0x14872c4
  finishAction() {}

  // vfunc_19 @ 0x1487338
  // Resolves owner (sub_1485d4c), definition (sub_14871d8), and zombie scale tracker (sub_c40cb8 / sub_67a3dc),
  // then spawns the configured ZombieProjectile at zombie position + scale * LaunchOffset (+0x78..+0x80) via sub_aae5b4.
  vfunc_19(board = null, zombie = null) {
    const z = this.getOwnerZombie(zombie);
    const def = this.resolveZombieProjectileActionDefinition();
    const b = board || (z && z.m_board);
    if (!z || !b) return null;
    const { BOARD_TO_PX, CELL_H } = getApkShared();
    this.getZombieConditionTracker(z);
    const scale = this.resolveDcReadEntity(z);
    const rawOff = (typeof def.getField === "function" ? def.getField("LaunchOffset") : def.LaunchOffset) || {};
    const offX = Number(rawOff.x ?? -20) * scale;
    const offY = Number(rawOff.y ?? 0) * scale;
    const offZ = Number(rawOff.z ?? 44) * scale;
    const projClass = (typeof def.getField === "function" ? def.getField("Projectile") : def.Projectile) || def.ProjectileType || "";
    const spawnX = (z.x ?? 0) + offX * BOARD_TO_PX;
    const spawnY = (z.y ?? 0) + (offY - offZ) * (CELL_H / 76.0);
    return this.invokeAddProjectileByType(b, z, projClass, spawnX, spawnY, z.row ?? 0);
  }
}

RtClassRegistry.registerOopClass("ZombieProjectileActionHandler", ZombieProjectileActionHandler, "ZombieActionHandler", ZombieProjectileActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieProjectileActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieProjectileActionHandler(this);
  },
});
export default ZombieProjectileActionHandler;
