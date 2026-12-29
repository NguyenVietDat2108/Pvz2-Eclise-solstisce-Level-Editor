/**
 * TumbleweedProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TumbleweedProjectile.
 * RTTI Inheritance: TumbleweedProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c448 (54 virtual slots)
 * Bound Solstice Entities: TumbleweedDefault, TumbleweedOnFire, MiniTumbleweedDefault, MiniTumbleweedOnFire, IZPBuffDefault, SunUrchinDefault, BlackUrchinDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { beginNativeProjectileToss } from "../zombies/NativeCannonToss.mjs";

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
  // Native draws even when chance is zero, and accepts equality.
  if (nativeLinearFloatRange(board,0,1) > chance) return false;
  // A successful bucket roll skips the knockback/stun branch even when
  // the target is not a zombie (fb1b84 -> fb1c50).
  if (cppIsZombieTarget(target,board) && target.cppFlickOff && board?._screenToBoardX) {
    target.cppFlickOff(board,board._screenToBoardX(target.x)+850,
      Math.max(Number(target.zHeightBoard||0),150),400,-1120);
  }
  return true;
}

function cppCanTargetBeKnockedBack(target) {
  // sub_fb1e80 @ 0xfb1e80 checks target->vfunc_97(1) (Zombie knockback / plant-toss eligibility)
  if (!target) return false;
  if(typeof target.canBePlantTossed==="function")return target.canBePlantTossed(1);
  if (target.canBePlantTossedWeak === false) return false;
  if (target.isGumObstacle || target.isStatueObstacle || (target.gumHp || 0) > 0) return false;
  if (target.isStiltwalker && !target.stiltsLost) return false;
  if (cppIsZombossMechTarget(target) || target.isGeneralActor) return false;
  return true;
}

function cppTryTumbleweedKnockback(self, target, board, props) {
  // sub_fb1e80 @ 0xfb1e80 rolls MT19937 [0, 1) (sub_14ceebc @ 0x14ceebc) <= m_tumbleKnockbackChance (+0x184)
  // and applies knockback via sub_ca0438 @ 0xca0438 -> ZombieTosserSubSystem sub_6a0ba4 @ 0x6a0ba4
  const roll=nativeLinearFloatRange(board,0,1);
  if (!cppIsZombieTarget(target, board)) return false;
  const kbChance = Number(
    self.m_tumbleKnockbackChance !== undefined
      ? self.m_tumbleKnockbackChance
      : 0
  );
  const kbDistBu = Number(
    self.m_tumbleKnockbackDistance !== undefined
      ? self.m_tumbleKnockbackDistance
      : 0
  );
  if (roll>kbChance || !(kbDistBu>0))return false;
  if (!cppCanTargetBeKnockedBack(target)) return false;

  // ca0438 resolves the projectile's weak owner; the target's family
  // condition resistance scales displacement and height, not duration.
  const owner=board.plants?.includes(self.ownerPlant)?self.ownerPlant:
    board.zombies?.includes(self.ownerZombie)?self.ownerZombie:null;
  return beginNativeProjectileToss(board,target,kbDistBu,Number(props.KnockbackHeight??0),Number(props.KnockbackTime??0),owner);
}

function cppTryTumbleweedStun(self, target, board, props) {
  // sub_fb1fec @ 0xfb1fec rolls MT19937 [0, 1) (sub_14ceebc @ 0x14ceebc) <= m_tumbleStunChance (+0x178),
  // excludes ZombieZombossMech (sub_adcdfc @ 0xadcdfc), and applies condition 2 ("stun") via sub_c40cc0 @ 0xc40cc0
  const roll=nativeLinearFloatRange(board,0,1);
  const stunChance=Number(self.m_tumbleStunChance??0);
  const stunDur=Number(self.m_tumbleStunDuration??0);
  if(roll>stunChance||!(stunDur>0))return false;
  if (!cppIsZombieTarget(target, board)) return false;
  if (cppIsZombossMechTarget(target)) return false;

  if (board && typeof board._applyZombieCondition === "function") {
    board._applyZombieCondition(target,2,stunDur,{attacker:self.ownerPlant??self.instigator});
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
