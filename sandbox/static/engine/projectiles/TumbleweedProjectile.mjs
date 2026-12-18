/**
 * TumbleweedProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TumbleweedProjectile.
 * RTTI Inheritance: TumbleweedProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c448 (54 virtual slots)
 * Bound Solstice Entities: TumbleweedDefault, TumbleweedOnFire, MiniTumbleweedDefault, MiniTumbleweedOnFire, IZPBuffDefault, SunUrchinDefault, BlackUrchinDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, cellW, cellH, cols, boardToPx };
}

function cppResolveTumbleweedProjectileProps(self, projFields) {
  // sub_7e04c0 @ 0x7e04c0 resolves TumbleweedProjectileProps
  if (projFields && typeof projFields === "object" && Object.keys(projFields).length > 0) {
    return projFields;
  }
  if (self && self.projSpecRef && self.projSpecRef.obbFields) {
    return self.projSpecRef.obbFields;
  }
  if (self && self.obbFields && typeof self.obbFields === "object") {
    return self.obbFields;
  }
  return {};
}

function cppIsZombieTarget(target, board) {
  // sub_c36fe4 @ 0xc36fe4 RTTI check: target->IsKindOf(Zombie)
  if (!target || typeof target !== "object") return false;
  if (target.isGridTarget || target.destructible !== undefined) return false;
  if (Array.isArray(target.classChain)) {
    return target.classChain.includes("Zombie");
  }
  if (board && Array.isArray(board.zombies) && board.zombies.includes(target)) {
    return true;
  }
  return typeof target.hp === "number" && typeof target.row === "number";
}

function cppIsZombossMechTarget(target) {
  // sub_adcdfc @ 0xadcdfc RTTI check: target->IsKindOf(ZombieZombossMech)
  if (!target || typeof target !== "object") return false;
  if (target.isZombossMech) return true;
  if (Array.isArray(target.classChain) && target.classChain.includes("ZombieZombossMech")) {
    return true;
  }
  return false;
}

function cppResolveTossBucketIndex(bucketsSpec, target, board) {
  // sub_1108cf8 @ 0x1108cf8 iterates TossChanceBuckets.Buckets via sub_1366d8c @ 0x1366d8c;
  // returns matching bucket index i, or Buckets.length as default fallback index when none match
  const buckets = (bucketsSpec && Array.isArray(bucketsSpec.Buckets)) ? bucketsSpec.Buckets : [];
  for (let i = 0; i < buckets.length; i++) {
    const b = buckets[i];
    if (!b) continue;
    if (board && typeof board._h2_evalListSpec === "function") {
      if (board._h2_evalListSpec(b, [target.id, target.typeName], target.classChain)) {
        return i;
      }
    } else {
      const types = Array.isArray(b.Types) ? b.Types : (Array.isArray(b) ? b : []);
      const lowNames = [String(target.id || "").toLowerCase(), String(target.typeName || "").toLowerCase()];
      const chain = Array.isArray(target.classChain) ? target.classChain : [];
      if (types.some((t) => lowNames.includes(String(t || "").toLowerCase()) || chain.includes(String(t || "")))) {
        return i;
      }
    }
  }
  return buckets.length;
}

function cppTryTumbleweedToss(self, target, board, props) {
  // sub_fb1c7c @ 0xfb1c7c evaluates ClassBucketFilter (props + 656) via sub_1108cf8 @ 0x1108cf8
  // and compares MT19937 float [0, 1) (sub_14ceebc @ 0x14ceebc) against TossChance[bucketIdx]
  const rawToss = props.TossChance;
  const tossArr = Array.isArray(rawToss)
    ? rawToss
    : (typeof rawToss === "number" ? [rawToss] : []);
  const bucketIdx = cppResolveTossBucketIndex(props.TossChanceBuckets, target, board);
  if (bucketIdx < 0 || bucketIdx >= tossArr.length) {
    return false;
  }
  const chance = Number(tossArr[bucketIdx] ?? 0);
  if (!(chance > 0)) {
    return false;
  }
  // sub_fb1c7c @ 0xfb1c7c draws uniform [0, 1) roll via sub_14ceebc @ 0x14ceebc
  if (Math.random() > chance) {
    return false;
  }
  if (!cppIsZombieTarget(target, board)) {
    return false;
  }
  if (target.isBoss || cppIsZombossMechTarget(target) || target.isGeneralActor) {
    return false;
  }
  // sub_fb1b20 @ 0xfb1b20 flings zombie off-board right via sub_c52bfc @ 0xc52bfc ({x + 850.0f, max(z, 150.0f)}, 400.0f, -1120.0f)
  if (board) {
    if (typeof board._dropZombieLootAndScoreOnce === "function") {
      board._dropZombieLootAndScoreOnce(target);
    }
    if (Array.isArray(board.zombies)) {
      const idx = board.zombies.indexOf(target);
      if (idx !== -1) board.zombies.splice(idx, 1);
    }
  }
  return true;
}

function cppCanTargetBeKnockedBack(target) {
  // sub_fb1e80 @ 0xfb1e80 checks target->vfunc_97(1) (Zombie knockback / plant-toss eligibility)
  if (!target) return false;
  if (target.canBePlantTossedWeak === false) return false;
  if (target.isGumObstacle || target.isStatueObstacle || (target.gumHp || 0) > 0) return false;
  if (target.isStiltwalker && !target.stiltsLost) return false;
  if (cppIsZombossMechTarget(target) || target.isGeneralActor) return false;
  return true;
}

function cppTryTumbleweedKnockback(self, target, board, props) {
  // sub_fb1e80 @ 0xfb1e80 rolls MT19937 [0, 1) (sub_14ceebc @ 0x14ceebc) <= m_tumbleKnockbackChance (+0x184)
  // and applies knockback via sub_ca0438 @ 0xca0438 -> ZombieTosserSubSystem sub_6a0ba4 @ 0x6a0ba4
  if (!cppIsZombieTarget(target, board)) return false;
  const kbChance = Number(
    self.m_tumbleKnockbackChance !== undefined
      ? self.m_tumbleKnockbackChance
      : (props.KnockbackChance ?? 0)
  );
  const kbDistBu = Number(
    self.m_tumbleKnockbackDistance !== undefined
      ? self.m_tumbleKnockbackDistance
      : (props.KnockbackDistance ?? 0)
  );
  if (!(kbChance > 0) || !(kbDistBu > 0)) return false;
  // sub_fb1e80 @ 0xfb1e80 draws uniform [0, 1) roll via sub_14ceebc @ 0x14ceebc
  if (Math.random() > kbChance) return false;
  if (!cppCanTargetBeKnockedBack(target)) return false;

  const { lawnX, cellW, cellH, cols, boardToPx } = cppGetLayoutMetrics();
  const kbPx = kbDistBu * boardToPx;
  const kbTime = Number(props.KnockbackTime ?? 0);
  const kbHeight = Number(props.KnockbackHeight ?? 0);
  // sub_6a0ba4 @ 0x6a0ba4 clamps target x + dist against right board bound (776.0f BU)
  const maxRightPx = lawnX + (cols + 0.35) * cellW;
  const dstX = Math.max(lawnX, Math.min(maxRightPx, Number(target.x || lawnX) + kbPx));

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
      if (typeof board._dropZombieLootAndScoreOnce === "function") {
        board._dropZombieLootAndScoreOnce(target);
      }
      if (Array.isArray(board.zombies)) {
        const wIdx = board.zombies.indexOf(target);
        if (wIdx !== -1) board.zombies.splice(wIdx, 1);
      }
    }
  }
  return true;
}

function cppTryTumbleweedStun(self, target, board, props) {
  // sub_fb1fec @ 0xfb1fec rolls MT19937 [0, 1) (sub_14ceebc @ 0x14ceebc) <= m_tumbleStunChance (+0x178),
  // excludes ZombieZombossMech (sub_adcdfc @ 0xadcdfc), and applies condition 2 ("stun") via sub_c40cc0 @ 0xc40cc0
  const stunChance = Number(
    self.m_tumbleStunChance !== undefined
      ? self.m_tumbleStunChance
      : (props.TumbleStunChance ?? 0)
  );
  const rawDur = self.m_tumbleStunDuration !== undefined
    ? self.m_tumbleStunDuration
    : props.TumbleStunDuration;
  const stunDur = (board && typeof board._h4_sampleRangeVal === "function")
    ? board._h4_sampleRangeVal(rawDur, 0)
    : Number(rawDur ?? 0);

  if (!(stunChance > 0) || !(stunDur > 0)) return false;
  // sub_fb1fec @ 0xfb1fec draws uniform [0, 1) roll via sub_14ceebc @ 0x14ceebc
  if (Math.random() > stunChance) return false;
  if (!cppIsZombieTarget(target, board)) return false;
  if (cppIsZombossMechTarget(target)) return false;

  if (board && typeof board._applyZombieCondition === "function") {
    board._applyZombieCondition(target, "stun", stunDur);
  } else {
    target.stunTimer = Math.max(Number(target.stunTimer || 0), stunDur);
  }
  return true;
}

export class TumbleweedProjectile extends BouncingAndRollingProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c448",
    virtualSlotCount: 54,
    rttiChain: [
      "TumbleweedProjectile",
      "BouncingAndRollingProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "TumbleweedDefault",
      "TumbleweedOnFire",
      "MiniTumbleweedDefault",
      "MiniTumbleweedOnFire",
      "IZPBuffDefault",
      "SunUrchinDefault",
      "BlackUrchinDefault",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TumbleweedProjectile" });
  }

  // TumbleweedProjectile::vfunc_41 @ 0xfb1af4
  onGroundOrTargetImpact(targetEntity = null, board = null, projFields = null) {
    // 0xfb1af4 executes sub_fb1b20 @ 0xfb1b20 then chains Projectile::onGroundOrTargetImpact (0xca065c)
    if (targetEntity) {
      const props = cppResolveTumbleweedProjectileProps(this, projFields);
      const tossed = cppTryTumbleweedToss(this, targetEntity, board, props);
      if (!tossed) {
        cppTryTumbleweedKnockback(this, targetEntity, board, props);
        cppTryTumbleweedStun(this, targetEntity, board, props);
      }
    }
    if (typeof super.onGroundOrTargetImpact === "function") {
      return super.onGroundOrTargetImpact(targetEntity, board, projFields);
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { TumbleweedProjectile } }]);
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
