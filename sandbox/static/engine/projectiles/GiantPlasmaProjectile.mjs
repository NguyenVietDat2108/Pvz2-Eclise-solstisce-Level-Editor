/**
 * GiantPlasmaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GiantPlasmaProjectile.
 * RTTI Inheritance: GiantPlasmaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24516a8 (53 virtual slots)
 * Bound Solstice Entities: GiantPlasmaBall
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppIsUntossableCitronTarget(board, z, zChain, zProps) {
  // 0xe4aac8..0xe4ab70: RTTI checks for ZombieZombossMech (sub_adcdfc), ZombieMech (sub_b45e24),
  // ZombieGeneralBase (sub_b6eac8), ZombieGargantuar (sub_b304a8), and unbroken immunity shields/vehicles (sub_c463d4)
  const hasCls = (cls) => Boolean(
    board && typeof board._h4_hasExact === "function"
      ? board._h4_hasExact(zChain, cls)
      : (Array.isArray(zChain) && zChain.includes(cls))
  );
  const isUnbrokenBallZ = Boolean(
    (z.isHamsterBall || hasCls("ZombieHamsterBall")) &&
    !z.ballBroken &&
    Number((zProps && zProps.Behavior) ?? z.behaviorMode ?? -1) !== 1
  );
  return Boolean(
    z.isBoss ||
    z.isGarg ||
    z.isZombossMech ||
    z.isGeneralActor ||
    z.isStationaryActor ||
    z.isCannon ||
    z.isPiano ||
    isUnbrokenBallZ ||
    hasCls("ZombieZombossMech") ||
    hasCls("ZombieMech") ||
    hasCls("ZombieGeneralBase") ||
    hasCls("ZombieGargantuar") ||
    hasCls("ZombiePirateCannon") ||
    hasCls("ZombieRomanBallista") ||
    hasCls("ZombieDarkKing") ||
    hasCls("ZombiePiano")
  );
}

function cppSpawnCitronOrbImpactFx(board, z, hitImpactY, isShockFlick) {
  // sub_e4acb0 (0xe4acb0): spawns POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK ("animation3") when arg2 == 1,
  // or POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT ("animation") when exploding on an untossable target (arg2 == 0)
  if (!board) return;
  const pamId = isShockFlick
    ? "POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK"
    : "POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT";
  const clip = isShockFlick ? "animation3" : "animation";
  const dur = isShockFlick ? 0.45 : 0.65;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", pamId);
  }
  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: pamId,
      clip,
      x: z.x,
      y: hitImpactY,
      scale: 1.0,
      elapsed: 0,
      dur,
    });
  }
}

function cppFlickTossZombieOffBoard(proj, board, z, hitImpactY, bpxY, pFields) {
  // sub_e4afe8 (0xe4afe8): samples toss angle in [MinTossAngle, MaxTossAngle] via sub_14a4210, intersects X=850.0f
  // via sub_6b1658, launches zombie via sub_c52bfc, deals 100.0f shock damage (sub_c40cc0), spawns shock PAM
  // (sub_e4acb0(..., 1)), and plays "Play_Plant_Future_Citron_PF_Impact_Flick" (sub_a38d18)
  const fields = pFields || (proj && proj.rawProps) || {};
  const minAngleDeg = Number(fields.MinTossAngle ?? 30.0);
  const maxAngleDeg = Math.max(minAngleDeg, Number(fields.MaxTossAngle ?? 85.0));
  const tossSpdBoard = Math.max(100.0, Number(fields.TossSpeed ?? 500.0));

  if (board && typeof board._damageZombie === "function") {
    board._damageZombie(z, 100, true, [], false, { damageFlags: ["lightning", "bypass_shield", "plantfood_effect"] });
  }
  cppSpawnCitronOrbImpactFx(board, z, hitImpactY, true);
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Future_Citron_PF_Impact_Flick");
  }

  if (z.hp > 0 && !z.bleedingOut) {
    z._citronTossed = true;
    z.eating = false;
    // sub_e4afe8 (0xe4afe8) -> sub_14a4210 (0x14a4210): uniform random angle in [MinTossAngle=30, MaxTossAngle=85] (PROJECTILETYPES.json GiantPlasmaBall)
    const angleDeg = minAngleDeg + Math.random() * (maxAngleDeg - minAngleDeg);
    const tossTheta = (angleDeg * Math.PI) / 180.0;
    const curBoardX = (board && typeof board._screenToBoardX === "function") ? board._screenToBoardX(z.x) : 520.0;
    const targetBoardX = Math.max(curBoardX + 140.0, 850.0);
    const vxBoardT = Math.max(140.0, tossSpdBoard * Math.cos(tossTheta));
    const vzBoardT = tossSpdBoard * Math.sin(tossTheta);
    const rawDur = (targetBoardX - curBoardX) / vxBoardT;
    const tossDur = Math.max(0.35, Math.min(1.50, rawDur));
    const endPxT = (board && typeof board._h4_boardToScreenX === "function")
      ? board._h4_boardToScreenX(targetBoardX)
      : (z.x + 420);
    const useBpxY = typeof bpxY === "number" && bpxY > 0 ? bpxY : 1.0;
    z.launchArc = {
      startX: z.x,
      endX: endPxT,
      apexPx: Math.max(48, vzBoardT * tossDur * 0.25 * useBpxY),
      elapsed: 0,
      dur: tossDur,
      ejectOffBoard: true,
    };
  }
}

export class GiantPlasmaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24516a8",
    virtualSlotCount: 53,
    rttiChain: ["GiantPlasmaProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["GiantPlasmaBall"],
    referencedClipsAndEvents: ["CitronPlasmaBurst SpecialDamage or NormalDamage", "Play_Plant_Future_Citron_PF_Impact_Flick"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GiantPlasmaProjectile" });
  }

  // GiantPlasmaProjectile::vfunc_35 @ 0xe4a9b0
  onTargetImpact(board = null, target = null, ctx = null) {
    // 0xe4a9b0: non-zombie / grid obstacle takes BaseDamage (0x1000 flag); untossable zombie takes BaseDamage (2500),
    // spawns POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT (sub_e4acb0), and destroys the orb (sub_8aeb28); tossable zombie
    // is flick-tossed off-board via sub_e4afe8 while the orb continues piercing down the lane.
    if (!target || !board) return 0;
    const info = ctx || {};
    const zChain = info.zChain || target.classChain || [];
    const zProps = info.zProps || {};
    const pFields = info.pFields || this.rawProps || {};
    const hitImpactY = typeof info.hitImpactY === "number" ? info.hitImpactY : (target.y || 0);
    const bpxY = typeof info.bpxY === "number" ? info.bpxY : 1.0;
    const effectiveDmg = Number(info.effectiveDmg ?? this.dmg ?? this.damage ?? 2500);

    if (cppIsUntossableCitronTarget(board, target, zChain, zProps)) {
      if (typeof board._damageZombie === "function") {
        board._damageZombie(target, effectiveDmg, true, this.conds || [], false, {
          damageFlags: ["lightning", "bypass_shield", "plantfood_effect"],
          condSpecs: this.condSpecs,
        });
      }
      cppSpawnCitronOrbImpactFx(board, target, hitImpactY, false);
      this._citronOrbExploded = true;
      return 1;
    }

    cppFlickTossZombieOffBoard(this, board, target, hitImpactY, bpxY, pFields);
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { GiantPlasmaProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
