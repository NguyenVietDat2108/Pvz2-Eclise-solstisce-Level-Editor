/**
 * HollyKnightLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HollyKnightLeaf.
 * RTTI Inheritance: HollyKnightLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440958 (53 virtual slots)
 * Bound Solstice Entities: HollyKnightDefault, HollyKnightPlantfood
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetLeafLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY };
}

function cppResolveLeafRawProps(leaf) {
  if (leaf && leaf.rawProps && typeof leaf.rawProps === "object" && Object.keys(leaf.rawProps).length > 0) {
    return leaf.rawProps;
  }
  if (leaf && leaf.spec && leaf.spec.obb && leaf.spec.obb.objdata) {
    return leaf.spec.obb.objdata;
  }
  if (leaf && leaf.obb && leaf.obb.objdata) {
    return leaf.obb.objdata;
  }
  return {};
}

function cppIsHollyBarrierPlant(board, plant) {
  if (!plant) return false;
  const lowId = String(plant.id || "").toLowerCase();
  if (lowId === "hollybarrierleaf" || lowId === "hollybarrierleafplantfood") {
    return true;
  }
  const pcat = (plant.plantCat) || (board && board.plantMap ? board.plantMap.get(lowId) : null);
  if (pcat && pcat.propsClass === "HollyBarrierLeafProps") {
    return true;
  }
  const chain = Array.isArray(plant.frameworkChain) ? plant.frameworkChain : [];
  return chain.includes("HollyBarrierLeaf");
}

function cppCanKnockbackZombie(board, targetEntity) {
  // sub_f568ec (0xf568ec): checks targetEntity->IsKindOf(Zombie) (sub_c36fe4 @ 0xc36fe4),
  // !sub_c56a54(z, 69) (not immune/banished), and f32_174 (ProjectileKnockback) >= 1.
  if (!targetEntity || typeof targetEntity !== "object") {
    return false;
  }
  const isZombie = Boolean(
    (board && Array.isArray(board.zombies) && board.zombies.includes(targetEntity)) ||
    typeof targetEntity.eating === "boolean" ||
    targetEntity.typeName !== undefined
  );
  if (!isZombie) {
    return false;
  }
  if (
    targetEntity.hypnotized ||
    targetEntity._thymeWarp ||
    targetEntity.isUnderDancerPiano ||
    targetEntity.isZombossMech ||
    targetEntity.isGeneralActor ||
    targetEntity.isStatueObstacle ||
    targetEntity.isGumObstacle ||
    (targetEntity.isStiltwalker && !targetEntity.stiltsLost)
  ) {
    return false;
  }
  const zOd = targetEntity.obb && targetEntity.obb.props && targetEntity.obb.props.objdata;
  if (zOd && zOd.CanBePlantTossedWeak === false && zOd.CanBePlantTossedStrong === false) {
    return false;
  }
  return true;
}

export class HollyKnightLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440958",
    virtualSlotCount: 53,
    rttiChain: ["HollyKnightLeaf", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["HollyKnightDefault", "HollyKnightPlantfood"],
    referencedClipsAndEvents: ["HollyKnightLeafProps", "HollyBarrierLeaf"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HollyKnightLeaf" });
    this.f32_170 = 1200.0;
    this.f32_174 = 64.0;
    this.f32_178 = 600.0;
    this.f32_17c = 5.0;
  }

  // HollyKnightLeaf::vfunc_36 @ 0xf563e8
  onFlightComplete(board = null, landCol = null, landRow = null) {
    // 0xf563e8: resolves landing grid cell (sub_9b1718 @ 0x9b1718); if an existing HollyBarrierLeaf occupies the cell
    // (sub_9ba0b4 @ 0x9ba0b4), heals it (sub_1274648 @ 0x1274648) on normal shot or replaces it (sub_1273244 @ 0x1273244)
    // on Plant Food shot; spawns ShieldType via sub_9bb46c (0x9bb46c) with BarrierLeafHitpoints (+0x178) & BarrierLeafDamage (+0x17c),
    // then runs Projectile::onFlightComplete (0xc9fd7c) for SplashDamage, impact PAM animation5, and per-target knockback.
    const b = board || this.m_board || null;
    if (!b || this._hollyFlightCompleted) {
      return 0;
    }
    this._hollyFlightCompleted = true;

    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, zombieCellY } = cppGetLeafLayout();
    const rawProps = cppResolveLeafRawProps(this);
    const isFromPf = Boolean(this._isHollyPfShot || this.fromPlantFood || rawProps.IsFromPlantFood);
    const rawCol = typeof landCol === "number"
      ? landCol
      : (typeof this.spawnPlantCol === "number" ? this.spawnPlantCol : Math.floor((Number(this.x || lawnX) - lawnX) / cellW));
    const rawRow = typeof landRow === "number"
      ? landRow
      : (typeof this.spawnPlantRow === "number" ? this.spawnPlantRow : Number(this.row || 0));
    const dstCol = Math.max(0, Math.min(cols - 1, Math.trunc(rawCol)));
    const dstRow = Math.max(0, Math.min(rows - 1, Math.trunc(rawRow)));

    const shieldType = String(
      this._hollyShieldType ||
      rawProps.ShieldType ||
      (isFromPf ? "hollybarrierleafplantfood" : "hollybarrierleaf")
    ).toLowerCase();
    const barrierHp = Math.max(1, Number(this.f32_178 ?? this.spawnPlantHp ?? 600));
    const barrierDmg = Math.max(0, Number(this.f32_17c ?? this.spawnPlantDmg ?? 5));
    const splashDmg = Math.max(0, Number(this.f32_170 ?? rawProps.SplashDamage ?? rawProps.BaseDamage ?? 1200));
    const splashRadTiles = Math.max(0.4, Number(rawProps.SplashRadius ?? (isFromPf ? 2.1 : 0.8)));

    let healedExisting = false;
    if (Array.isArray(b.plants)) {
      for (let pi = b.plants.length - 1; pi >= 0; pi--) {
        const ep = b.plants[pi];
        if (!ep || ep.col !== dstCol || ep.row !== dstRow) continue;
        if (!cppIsHollyBarrierPlant(b, ep)) continue;
        if (!isFromPf) {
          ep.maxHp = Math.max(Number(ep.maxHp || barrierHp), barrierHp);
          ep.hp = ep.maxHp;
          ep.dmg = barrierDmg;
          healedExisting = true;
          break;
        } else {
          b.plants.splice(pi, 1);
        }
      }
    }

    if (!healedExisting && shieldType && b.plantMap && b.plantMap.has(shieldType)) {
      const ownerTier = (this.ownerPlant && this.ownerPlant.tier) || 1;
      const canPlant = typeof b.canPlacePlant === "function"
        ? b.canPlacePlant(shieldType, dstCol, dstRow, ownerTier)
        : !b.plants.some((op) => op && op.col === dstCol && op.row === dstRow && !op.isPad && !op.isVine);
      if (canPlant && typeof b.spawnPlant === "function") {
        b.spawnPlant(shieldType, dstCol, dstRow, ownerTier, false, false, true, false, false);
        const sp = Array.isArray(b.plants)
          ? b.plants.find((lp) => lp && lp.col === dstCol && lp.row === dstRow && String(lp.id || "").toLowerCase() === shieldType)
          : null;
        if (sp) {
          sp.hp = barrierHp;
          sp.maxHp = barrierHp;
          sp.dmg = barrierDmg;
          const rigSp = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
          const pamSp = typeof b._getPam === "function" ? b._getPam("plant", sp.id) : null;
          sp.spawnAnimClip = "grow";
          sp.spawnAnimElapsed = 0;
          sp.spawnAnimTimer = (rigSp && pamSp && typeof rigSp.getClipDuration === "function")
            ? rigSp.getClipDuration(pamSp, "grow", 0.75)
            : 0.75;
        }
      }
    }

    const landX = lawnX + (dstCol + 0.5) * cellW;
    const landFootY = lawnY + (dstRow + plantCellY) * cellH;
    const impactPam = String(rawProps.ImpactPAM || "POPANIM_EFFECTS_HOLLY_PROJECTILE");
    const impactClips = Array.isArray(rawProps.ImpactPAMAnimationToPlay) ? rawProps.ImpactPAMAnimationToPlay : ["animation5"];
    const impactClip = String(impactClips[0] || "animation5");
    if (typeof b._getPam === "function") {
      const impObj = b._getPam("popanim", impactPam);
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const impDur = (rigApi && impObj && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(impObj, impactClip, 26.0 / 30.0)
        : (26.0 / 30.0);
      if (Array.isArray(b.splats)) {
        b.splats.push({
          pam: impactPam,
          clip: impactClip,
          x: landX,
          y: landFootY,
          scale: 1.0,
          elapsed: 0,
          dur: impDur,
          _fixedDuration: true,
        });
      }
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Holly_impact_explosion", dstCol);
    }

    if (Array.isArray(b.zombies)) {
      const radPx = splashRadTiles * cellW;
      const centerZY = lawnY + (dstRow + zombieCellY) * cellH;
      const flags = isFromPf ? ["lobbed", "hits_submerged", "plantfood_effect"] : ["lobbed", "hits_submerged"];
      const snapshot = b.zombies.slice();
      for (let zi = 0; zi < snapshot.length; zi++) {
        const z = snapshot[zi];
        if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
          continue;
        }
        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
        const zy = lawnY + (zVisRow + zombieCellY) * cellH;
        const dist = Math.hypot((Number(z.x || 0) - landX), (zy - centerZY) * (cellW / Math.max(1.0, cellH)));
        if (dist <= radPx) {
          this.onProjectileDestroyed(b, z);
          if (splashDmg > 0 && typeof b._damageZombie === "function") {
            b._damageZombie(z, splashDmg, true, [], false, { damageFlags: flags });
          }
        }
      }
    }
    this._expired = true;
    return 1;
  }

  // HollyKnightLeaf::vfunc_49 @ 0xf5680c
  onProjectileDestroyed(board = null, targetEntity = null) {
    // 0xf5680c: checks sub_f568ec (0xf568ec: MT19937 roll <= KnockbackChance = 1.0 via sub_14ceebc @ 0x14ceebc,
    // Zombie RTTI & ProjectileKnockback >= 1), then pushes zombie back +ProjectileKnockback (64 BU, clamped to 776 BU
    // in sub_6a0ba4 @ 0x6a0ba4) over KnockbackTime (0.1s) and KnockbackHeight (0.1 BU) via sub_ca0438 (0xca0438).
    const b = board || this.m_board || null;
    const rawProps = cppResolveLeafRawProps(this);
    const kbChance = Number(rawProps.KnockbackChance ?? 1.0);
    // Binary RNG sub_14ceebc (0x14ceebc) in sub_f568ec (0xf568ec): uniform float roll in [0, 1] compared against HollyKnightLeafProps.KnockbackChance (+0x168 = 1.0)
    if (kbChance <= 0.0 || Math.random() > kbChance) {
      return 0;
    }
    const kbDistBu = Number(this.f32_174 ?? 64.0);
    if (kbDistBu < 1.0 || !cppCanKnockbackZombie(b, targetEntity)) {
      return 0;
    }
    const { lawnX, cellW, cellH, boardToPx } = cppGetLeafLayout();
    const kbDur = Math.max(0.05, Number(rawProps.KnockbackTime ?? 0.1));
    const kbHeightBu = Math.max(0.0, Number(rawProps.KnockbackHeight ?? 0.1));
    const maxLawnRightPx = lawnX + ((776.0 - 200.0) / 64.0) * cellW;
    const dstX = Math.min(maxLawnRightPx, Number(targetEntity.x || 0) + kbDistBu * boardToPx);
    targetEntity.eating = false;
    targetEntity.launchArc = {
      startX: Number(targetEntity.x || 0),
      endX: dstX,
      apexPx: kbHeightBu * (cellH / 76.0),
      parabolic: true,
      elapsed: 0,
      dur: kbDur,
    };
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { HollyKnightLeaf } }]);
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
