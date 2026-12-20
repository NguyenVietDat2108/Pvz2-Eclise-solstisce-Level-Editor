/**
 * ShockWaveProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ShockWaveProjectile.
 * RTTI Inheritance: ShockWaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eccb8 (53 virtual slots)
 * Bound Solstice Entities: ShockWaveDefault
 * Inherited libSnowie Override Note: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function isBoardLikeObject(obj) {
  return Boolean(obj && typeof obj === "object" && (Array.isArray(obj.plants) || Array.isArray(obj.gridItems)));
}

// sub_8051ec (0x8051ec): check whether entity is a GridItem instance.
function isGridItemEntity(board, entity) {
  if (!entity || typeof entity !== "object") return false;
  if (Array.isArray(entity.classChain) && entity.classChain.includes("GridItem")) return true;
  if (typeof entity.gridClass === "string" && entity.gridClass.startsWith("GridItem")) return true;
  if (board && Array.isArray(board.gridItems) && board.gridItems.includes(entity)) return true;
  return false;
}

// sub_f336f4 (0xf336f4) + sub_f3383c (0xf3383c): check whether GridItem is GridItemBombegranateSeeds.
function isBombegranateSeedsEntity(board, sg) {
  if (!sg || typeof sg !== "object") return false;
  if (sg.gridClass === "GridItemBombegranateSeeds" || sg.cppClass === "GridItemBombegranateSeeds") return true;
  if (Array.isArray(sg.classChain) && sg.classChain.includes("GridItemBombegranateSeeds")) return true;
  const sgm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(sg) : null;
  if (sgm && sgm.isSeeds) return true;
  const idLow = String(sg.id || "").toLowerCase();
  return idLow.includes("bombegranate");
}

// GridItem::startDestroyAnim (slot 56 invoked at 0xb31d64 when GridItem is GridItemBombegranateSeeds).
function triggerBombegranateSeedsDetonation(board, sg) {
  if (!sg || sg._seedAttacking) return;
  if (typeof sg.startDestroyAnim === "function") {
    sg.startDestroyAnim(board);
  }
  sg._seedAttacking = true;
  sg._seedAttackElapsed = 0;
}

// Projectile::vfunc_35 (0xc9f50c): spawn ImpactPAM ("POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
// clip "animation") and deal ShockWaveDefault BaseDamage = 600 (respecting plant crush/smash caps).
function applyShockWaveImpactToPlant(proj, board, hitPlant, laneRow) {
  if (!hitPlant) return false;
  const b = board || proj.m_board || null;
  const raw = (proj && proj.rawProps) || {};
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number((b && b.LAWN_X) ?? shared.LAWN_X ?? 457.0);
  const lawnY = Number((b && b.LAWN_Y) ?? shared.LAWN_Y ?? 101.0);
  const cellW = Math.max(1.0, Number((b && b.CELL_W) ?? shared.CELL_W ?? 98.6));
  const cellH = Math.max(1.0, Number((b && b.CELL_H) ?? shared.CELL_H ?? 115.8));
  const row = typeof laneRow === "number" && Number.isFinite(laneRow) ? laneRow : Number(hitPlant.row ?? proj.row ?? 0);

  const hx = lawnX + (Number(hitPlant.col || 0) + 0.5) * cellW;
  const hy = lawnY + (row + 62.0 / 76.0) * cellH;
  const impPam = String(
    proj.impactPam ||
    raw.ImpactPAM ||
    "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT"
  );
  const animArr = Array.isArray(raw.ImpactPAMAnimationToPlay) ? raw.ImpactPAMAnimationToPlay : null;
  const impClip = String(proj.impactClip || (animArr && animArr[0]) || "animation");

  if (b && typeof b._getPam === "function") {
    b._getPam("popanim", impPam);
  }
  if (b && Array.isArray(b.splats)) {
    b.splats.push({
      pam: impPam,
      clip: impClip,
      pamAnchor: [195.0, 195.0],
      pamAnchorInPamUnits: true,
      x: hx,
      y: hy,
      scale: (cellH / 152.0) / 0.78,
      elapsed: 0,
      dur: 18.0 / 30.0,
    });
  }

  // PROJECTILETYPES.json ShockWaveDefault BaseDamage = 600
  const baseDmg = Number(proj.dmg ?? raw.BaseDamage ?? proj.damage ?? 600);
  if (b) {
    const spm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(hitPlant) : null;
    const spFw = (spm && spm.frameworkChain) || hitPlant.frameworkChain || [];
    const spProps = typeof b._h4_getPlantTierProps === "function" ? (b._h4_getPlantTierProps(hitPlant) || {}) : {};
    const hasExactFn = typeof b._h4_hasExact === "function"
      ? (arr, cls) => b._h4_hasExact(arr, cls)
      : (arr, cls) => Array.isArray(arr) && arr.includes(cls);
    const hasCap =
      Number(hitPlant.maxInstantCrushDamage || hitPlant.plantSmashDamage || spProps.SmashDamage || 0) > 0 ||
      hasExactFn(spFw, "PlantSpikerock") ||
      hasExactFn(spFw, "PlantEscapeRoot");
    if (hasCap && typeof b._squishPlant === "function") {
      b._squishPlant(hitPlant, proj.ownerZombie || null, baseDmg);
    } else if (typeof b._damagePlantFromEat === "function") {
      b._damagePlantFromEat(proj.ownerZombie || null, hitPlant, baseDmg);
    } else {
      hitPlant.hp = Math.max(0, Number(hitPlant.hp || 0) - baseDmg);
    }
  } else {
    hitPlant.hp = Math.max(0, Number(hitPlant.hp || 0) - baseDmg);
  }

  proj.isDead = true;
  return true;
}

export class ShockWaveProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eccb8",
    virtualSlotCount: 53,
    rttiChain: ["ShockWaveProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ShockWaveDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ShockWaveProjectile" });
  }

  // ShockWaveProjectile::vfunc_35 @ 0xb31d64
  onTargetImpact(boardOrTarget, prRow, caches) {
    // 0xb31d64: if target is a GridItem (sub_8051ec @ 0x8051ec), checks if it is GridItemBombegranateSeeds
    // (sub_f336f4 @ 0xf336f4, sub_f3383c @ 0xf3383c) -> triggers GridItem::startDestroyAnim (slot 56), and returns 0
    // (bypasses all GridItems without consuming ShockWaveProjectile); otherwise delegates to base
    // Projectile::vfunc_35 (0xc9f50c) to deal BaseDamage = 600 and spawn POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT.
    // Inherited rig setup slot Projectile::vfunc_52 (0xca160c) uses libSnowie sub_97930 on the mod runtime.
    void caches;
    if (!boardOrTarget) return false;

    // Direct C++ single-entity target signature: onTargetImpact(targetEntity, optionalBoard)
    if (!isBoardLikeObject(boardOrTarget)) {
      const explicitBoard = isBoardLikeObject(prRow) ? prRow : (this.m_board || null);
      if (isGridItemEntity(explicitBoard, boardOrTarget)) {
        if (isBombegranateSeedsEntity(explicitBoard, boardOrTarget)) {
          triggerBombegranateSeedsDetonation(explicitBoard, boardOrTarget);
        }
        return false;
      }
      return applyShockWaveImpactToPlant(this, explicitBoard, boardOrTarget, Number(boardOrTarget.row ?? this.row ?? 0));
    }

    // BoardUpdate lane sweep signature: onTargetImpact(board, prRow, caches)
    const board = boardOrTarget;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(board.LAWN_X ?? shared.LAWN_X ?? 457.0);
    const cellW = Math.max(1.0, Number(board.CELL_W ?? shared.CELL_W ?? 98.304));
    const laneRow = typeof prRow === "number" && Number.isFinite(prRow) ? prRow : Number(this.row ?? 0);
    const prX = Number(this.x ?? (lawnX + (Number(this.col || 0) + 0.5) * cellW));

    // Step 1 (0xb31d64 -> sub_8051ec + sub_f336f4): bypass ordinary GridItems, detonating only GridItemBombegranateSeeds
    if (Array.isArray(board.gridItems)) {
      for (let sgi = 0; sgi < board.gridItems.length; sgi++) {
        const sg = board.gridItems[sgi];
        if (!sg || sg.row !== laneRow || sg.hp <= 0 || sg._seedAttacking) continue;
        if (Math.abs((lawnX + (sg.col + 0.5) * cellW) - prX) < 30 && isBombegranateSeedsEntity(board, sg)) {
          triggerBombegranateSeedsDetonation(board, sg);
        }
      }
    }

    // Step 2 (0xb31d64 -> Projectile::vfunc_35 @ 0xc9f50c): collide with targetable plant in lane
    if (!Array.isArray(board.plants)) return false;
    const movingRight = Number(this.vx || -1) > 0;
    const hitSonicP = board.plants
      .filter((p) => p && p.row === laneRow && !p.isPad && p.hp > 0 && (p.instantFuse || 0) <= 0 && !p.invulnerable && !p.isMint && Math.abs((lawnX + (p.col + 0.5) * cellW) - prX) < 30)
      .sort((a, b) => (movingRight ? a.col - b.col : b.col - a.col))[0];

    if (!hitSonicP) return false;
    return applyShockWaveImpactToPlant(this, board, hitSonicP, laneRow);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ShockWaveProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
