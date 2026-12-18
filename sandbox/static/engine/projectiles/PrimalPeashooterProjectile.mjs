// PrimalPeashooterProjectile.mjs
// Pure ES6 implementation of libPVZ2.so PrimalPeashooterProjectile.
// RTTI Inheritance: PrimalPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x244ade8 (53 virtual slots)
// Bound Solstice Entities: PeapodPlantfoodPea, MagnifyingGrassNLC19, PrimalPeashooterPea, PrimalPeashooterFirePea, PrimalPeashooterFirePea2, PrimalPeashooterUltraFirePea, PrimalPeashooterPlantfoodPea, PrimalPeashooterPlantfoodFirePea, PrimalPeashooterPlantfoodFirePea2, PrimalPeashooterPlantfoodUltraFirePea

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetPrimalProjLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, cellW, cellH, cols, boardToPx };
}

function cppResolvePrimalProjProps(proj, hitCtx) {
  // sub_7e04c0 (0x7e04c0): resolves PrimalPeashooterProjectileProps property sheet
  if (hitCtx && hitCtx.pFields && typeof hitCtx.pFields === "object") {
    return hitCtx.pFields;
  }
  if (proj && proj.projSpecRef && proj.projSpecRef.obb && proj.projSpecRef.obb.objdata) {
    return proj.projSpecRef.obb.objdata;
  }
  if (proj && proj.rawProps && typeof proj.rawProps === "object") {
    return proj.rawProps;
  }
  return {};
}

function cppIsZombieEntity(board, target) {
  // sub_c36fe4 (0xc36fe4): RTTI Zombie check
  if (!target || typeof target !== "object") return false;
  if (board && Array.isArray(board.zombies) && board.zombies.includes(target)) return true;
  return Boolean(typeof target.eating === "boolean" || target.typeName !== undefined);
}

function cppShouldKnockbackZombie(proj, target, props, blockedByShovel) {
  // sub_e1c6fc (0xe1c6fc): draws uniform [0, 1] float via MT19937 sub_14ceebc (0x14ceebc);
  // checks roll <= KnockbackChance (+0x284), target is Zombie (sub_c36fe4 @ 0xc36fe4),
  // KnockbackDistance (+0x288) > 0.0f, !sub_c4d588 (0xc4d588), and Zombie::vfunc_97(1) (CanBePlantTossedWeak).
  if (!target || blockedByShovel) return false;
  const kbChance = Number(
    proj.knockbackChance !== undefined ? proj.knockbackChance : (props.KnockbackChance ?? 0.65)
  );
  const kbDist = Number(
    proj._overrideKnockbackBoard ?? proj.knockbackDistBoard ?? props.KnockbackDistance ?? props.KnockBackDistance ?? 64.0
  );
  // 0xe1c7f8..0xe1c810: MT19937 sub_14ceebc (0x14ceebc) uniform float in [0.0, 1.0] <= KnockbackChance
  const roll = Math.random();
  if (!(proj.knockback || (kbChance > 0.0 && roll <= kbChance))) {
    return false;
  }
  if (kbDist <= 0.0) {
    return false;
  }
  if (
    target.canBePlantTossedWeak === false ||
    target.isGumObstacle ||
    (target.isStatueObstacle && (typeof target.canBePlantTossed === "function" ? !target.canBePlantTossed() : true)) ||
    Number(target.gumHp || 0) > 0 ||
    (target.isStiltwalker && !target.stiltsLost) ||
    target.isZombossMech ||
    target.isGeneralActor
  ) {
    return false;
  }
  return true;
}

function cppTossZombieKnockback(board, proj, target, props) {
  // sub_ca0438 (0xca0438) -> sub_6a0ba4 (0x6a0ba4) + ZombieTosserSubSystem::sub_69f640 (0x69f640):
  // tosses target rightward by KnockbackDistance (+0x288 = 64.0) clamped to right board edge,
  // with KnockbackHeight (+0x28c = 0.1) and KnockbackTime (+0x290 = 0.1).
  const { lawnX, cellW, cellH, cols, boardToPx } = cppGetPrimalProjLayout();
  const kbDist = Number(
    proj._overrideKnockbackBoard ?? proj.knockbackDistBoard ?? props.KnockbackDistance ?? props.KnockBackDistance ?? 64.0
  );
  const kbPx = kbDist > 0.0 ? (kbDist * boardToPx) : Number(proj.knockbackDistPx || 28.0);
  const kbHeight = Number(proj.knockbackHeight !== undefined ? proj.knockbackHeight : (props.KnockbackHeight ?? 0.1));
  const kbTime = Number(proj.knockbackTime || props.KnockbackTime || 0.1);
  const minX = lawnX;
  const maxX = lawnX + (cols + 0.35) * cellW;
  const dstX = Math.max(minX, Math.min(maxX, Number(target.x || 0) + kbPx));

  if (dstX <= Number(target.x || 0)) {
    return 0;
  }
  if (kbTime >= 0.05 && !target.launchArc) {
    target.eating = false;
    target.launchArc = {
      startX: target.x,
      endX: dstX,
      startRow: typeof target.visualRow === "number" ? target.visualRow : target.row,
      endRow: target.row,
      cTosserHeightBoard: Math.max(0, kbHeight),
      apexPx: (0.25 * Math.max(0, kbHeight) * kbTime) * (cellH / 76.0),
      elapsed: 0,
      dur: kbTime,
      parabolic: true,
    };
  } else {
    target.x = dstX;
    if (board && !target.flying && typeof board._checkZombieWaterDropDrown === "function" && board._checkZombieWaterDropDrown(target)) {
      if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(target);
      if (Array.isArray(board.zombies)) {
        const wIdx = board.zombies.indexOf(target);
        if (wIdx !== -1) board.zombies.splice(wIdx, 1);
      }
    }
  }
  return 1;
}

function cppApplyPrimalImpactEffects(proj, board, targetEntity, hitCtx) {
  // sub_e1c608 (0xe1c608): if targetEntity != nullptr, evaluates sub_e1c6fc -> sub_ca0438 knockback
  // AND independently applies StunDuration (+0x280) stun condition 2 via sub_c40cc0 (0xc40cc0) on non-ZombossMech zombies.
  if (!targetEntity) {
    return 0;
  }
  const blockedByShovel = Boolean(hitCtx && hitCtx.blockedByShovel);
  if (blockedByShovel || !cppIsZombieEntity(board, targetEntity)) {
    return 0;
  }

  const props = cppResolvePrimalProjProps(proj, hitCtx);
  const didKb = cppShouldKnockbackZombie(proj, targetEntity, props, blockedByShovel);
  if (didKb) {
    cppTossZombieKnockback(board, proj, targetEntity, props);
  }

  // 0xe1c660..0xe1c6f4: if StunDuration (+0x280) > 0.0f && is Zombie (sub_c36fe4) && !is ZombieZombossMech (sub_adcdfc @ 0xadcdfc),
  // calls sub_c40cc0(targetEntity, 2, ownerPlant, StunDuration, 0.0f).
  const stunDur = Number(proj.stunDur !== undefined ? proj.stunDur : (props.StunDuration ?? 0));
  if (stunDur > 0.0 && !targetEntity.isZombossMech && board && typeof board._applyZombieCondition === "function") {
    board._applyZombieCondition(targetEntity, proj.overrideStunCond || "stun", stunDur, { noStunFx: true });
  }
  return 1;
}

export class PrimalPeashooterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ade8",
    virtualSlotCount: 53,
    rttiChain: ["PrimalPeashooterProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "PeapodPlantfoodPea",
      "MagnifyingGrassNLC19",
      "PrimalPeashooterPea",
      "PrimalPeashooterFirePea",
      "PrimalPeashooterFirePea2",
      "PrimalPeashooterUltraFirePea",
      "PrimalPeashooterPlantfoodPea",
      "PrimalPeashooterPlantfoodFirePea",
      "PrimalPeashooterPlantfoodFirePea2",
      "PrimalPeashooterPlantfoodUltraFirePea",
      "DraftodilDamageDefault",
      "DraftodilKnockbackDefault",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PrimalPeashooterProjectile" });
  }

  // PrimalPeashooterProjectile::vfunc_41 @ 0xe1c5dc
  onGroundOrTargetImpact(board = null, targetEntity = null, hitCtx = null) {
    // 0xe1c5dc: executes sub_e1c608(this, arg1) (knockback toss + stun condition 2), then calls Projectile::vfunc_41 (0xca065c)
    cppApplyPrimalImpactEffects(this, board, targetEntity, hitCtx);
    return 1;
  }

  // PrimalPeashooterProjectile::vfunc_49 @ 0xe1c6f8
  onProjectileDestroyed(board = null, targetEntity = null) {
    // 0xe1c6f8: tail-branch `b sub_e1c608` (returns immediately when targetEntity == nullptr on projectile destruction)
    return cppApplyPrimalImpactEffects(this, board, targetEntity, null);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PrimalPeashooterProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
