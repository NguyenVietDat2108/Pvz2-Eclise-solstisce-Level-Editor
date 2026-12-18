/**
 * ZombieInstantTargetAttackActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieInstantTargetAttackActionHandler.
 * RTTI Inheritance: ZombieInstantTargetAttackActionHandler -> ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da0f8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieProjectileLaunchActionHandler } from "./ZombieProjectileLaunchActionHandler.mjs";

export class ZombieInstantTargetAttackActionHandler extends ZombieProjectileLaunchActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da0f8",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombieInstantTargetAttackActionHandler",
      "ZombieProjectileLaunchActionHandler",
      "ZombieProjectileActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["HelmetDefault"],
  });

  constructor(definition = null) {
    super(definition);
  }

  // sub_1490614 @ 0x1490614
  updateInstantTargetAttackActionHandlerInternal() {
    return this.m_definition || this.definition || null;
  }

  // sub_1485d4c @ 0x1485d4c
  getOwnerZombie() {
    return this.m_zombie || this.zombie || null;
  }

  // sub_c36fe4 @ 0xc36fe4
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_1487a10 @ 0x1487a10
  findInstantTargetAttackActionHandlerTargetZombie(def, casterZombie, board = null) {
    const b = board || (casterZombie && casterZombie.m_board) || null;
    if (!b || !Array.isArray(b.zombies)) return null;
    return b.zombies.find(
      (oz) => oz && oz !== casterZombie && !oz.hypnotized && oz.hp > 0 && (oz.armorHp || 0) <= 0 && !oz.isGarg && !oz.isImp
    ) || null;
  }

  // sub_c3ee98 @ 0xc3ee98
  updateInstantTargetAttackActionHandlerInternalSecondary(targetZombie, armorTypeName) {
    if (!targetZombie) return null;
    const helmHp = Math.max(500, Number(targetZombie.knightHelmHitpoints || 900));
    targetZombie.armorType = armorTypeName;
    targetZombie.armorHp = helmHp;
    targetZombie.maxArmorHp = helmHp;
    return targetZombie;
  }

  // sub_c40cc0 @ 0xc40cc0
  applyZombieCondition(targetZombie, condId, sourceFlag, durationSec, paramVal, board = null) {
    void sourceFlag;
    void paramVal;
    if (!targetZombie) return 0;
    const b = board || targetZombie.m_board || null;
    if (b && typeof b._h2_condName === "function" && typeof b._applyZombieCondition === "function") {
      const tok = b._h2_condName(condId);
      if (tok) b._applyZombieCondition(targetZombie, tok, durationSec);
    } else {
      if (!targetZombie.conditions) targetZombie.conditions = {};
      targetZombie.conditions[condId] = Math.max(Number(targetZombie.conditions[condId] || 0), durationSec);
    }
    return 1;
  }

  // vfunc_20 @ 0x14904fc
  vfunc_20(board = null) {
    const def = this.updateInstantTargetAttackActionHandlerInternal();
    if (!def) return 0;
    const rawTgt = typeof def.getField === "function" ? def.getField("TargetType") : def.TargetType;
    const isFriendlyZombies = rawTgt === 1 || String(rawTgt || "").toLowerCase() === "friendlyzombies";
    if (!isFriendlyZombies) return 0;
    const caster = this.getOwnerZombie();
    const target = this.findInstantTargetAttackActionHandlerTargetZombie(def, caster, board);
    if (!target) return 0;
    const zombieType = this.isZombieEntityInstance();
    const isZombie = Boolean(
      (typeof target.isType === "function" && target.isType(zombieType)) ||
      Array.isArray(target.classChain) ||
      typeof target.hp === "number"
    );
    if (!isZombie) return 0;
    this.updateInstantTargetAttackActionHandlerInternalSecondary(target, "HelmetDefault");
    return this.applyZombieCondition(target, 26, 0, 5.0, 0.0, board);
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_Y, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
    const { def, advancePhase } = ctx;
    const tgtType = String(def.getField("TargetType") || "").toLowerCase();
    if (tgtType === "friendlyzombies") {
      const ally = board.zombies.find((oz) => oz && oz !== z && !oz.hypnotized && oz.hp > 0 && (oz.armorHp || 0) <= 0 && !oz.isGarg && !oz.isImp);
      if (ally) {
        const helmHp = Math.max(500, Number(z.knightHelmHitpoints || 900));
        ally.armorHp = helmHp;
        ally.maxArmorHp = helmHp;
        board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT");
        board.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT", clip: "animation", x: ally.x, y: LAWN_Y + (ally.row + ZOMBIE_CELL_Y) * CELL_H - 60, scale: 0.95, elapsed: 0, dur: 0.65 });
      }
    } else {
      const pCand = board.plants.filter((p) => board._isPlantTargetable(p));
      if (pCand.length) {
        // MT19937 uniform random target selection
        const tgt = pCand[Math.floor(Math.random() * pCand.length)];
        board._damagePlantFromEat(z, tgt, 2000);
      }
    }
    advancePhase();
    actState.cooldown = 7.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieInstantTargetAttackActionHandler", ZombieInstantTargetAttackActionHandler, "ZombieProjectileLaunchActionHandler", ZombieInstantTargetAttackActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieInstantTargetAttackActionDefinition", "ZombieProjectileLaunchActionDefinition", {
  createActionHandler() {
    return new ZombieInstantTargetAttackActionHandler(this);
  },
});
export default ZombieInstantTargetAttackActionHandler;
