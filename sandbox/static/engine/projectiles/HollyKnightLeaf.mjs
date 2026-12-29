/**
 * HollyKnightLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HollyKnightLeaf.
 * RTTI Inheritance: HollyKnightLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440958 (53 virtual slots)
 * Bound Solstice Entities: HollyKnightDefault, HollyKnightPlantfood
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";
import {writeNativePlantBodyHp} from "../plants/PlantDamageHooks.mjs";
import {removePlantDirect} from "../plants/NativePlantRemoval.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { beginNativeProjectileToss,nativePlantTossEligible } from "../zombies/NativeCannonToss.mjs";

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
  if(leaf?.projFields&&Object.keys(leaf.projFields).length)return leaf.projFields;
  if(leaf?.projSpecRef?.obb?.objdata)return leaf.projSpecRef.obb.objdata;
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

/** Holly v49 f5680c -> f568ec native MT draw, then v98(0)
 * strong eligibility and signed authored-distance toss. */
export function nativeHollyKnockback(board,leaf,target) {
 if(!target||!board)return false;
 const props=cppResolveLeafRawProps(leaf),roll=nativeLinearFloatRange(board,0,1);
 const distance=Number(leaf.f32_174??0)|0;
 if(!board.zombies?.includes(target)||roll>Number(props.KnockbackChance??0)||distance<1||
    !(typeof target.canStartPlantToss==="function"?target.canStartPlantToss(0):nativePlantTossEligible(target,0,true)))return false;
 const owner=board.plants?.includes(leaf.ownerPlant)?leaf.ownerPlant:
  board.zombies?.includes(leaf.ownerZombie)?leaf.ownerZombie:null;
 return beginNativeProjectileToss(board,target,distance,Number(props.KnockbackHeight??0),Number(props.KnockbackTime??0),owner);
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
    const isFromPf = Boolean(rawProps.IsFromPlantFood??this._isHollyPfShot??this.fromPlantFood);
    const rawCol = typeof landCol === "number"
      ? landCol
      : (typeof this.spawnPlantCol === "number" ? this.spawnPlantCol : Math.floor((Number(this.x || lawnX) - lawnX) / cellW));
    const rawRow = typeof landRow === "number"
      ? landRow
      : (typeof this.spawnPlantRow === "number" ? this.spawnPlantRow : Number(this.row || 0));
    const dstCol=Math.trunc(rawCol),dstRow=Math.trunc(rawRow);
    const validCell=dstCol>=0&&dstCol<cols&&dstRow>=0&&dstRow<rows;

    const shieldType = String(
      rawProps.ShieldType ||
      this._hollyShieldType ||
      (isFromPf ? "hollybarrierleafplantfood" : "hollybarrierleaf")
    ).toLowerCase();
    const barrierHp = Number(this.f32_178 ?? this.spawnPlantHp ?? 600)|0;
    const barrierDmg = Number(this.f32_17c ?? this.spawnPlantDmg ?? 5)|0;
    const splashDmg = Math.max(0, Number(this.f32_170 ?? rawProps.SplashDamage ?? rawProps.BaseDamage ?? 1200));
    const splashRadTiles = Number(rawProps.SplashRadius ?? this.splashRadius ?? 0);

    let healedExisting = false;
    if (validCell&&Array.isArray(b.plants)) {
      for (let pi = b.plants.length - 1; pi >= 0; pi--) {
        const ep = b.plants[pi];
        if (!ep || ep.col !== dstCol || ep.row !== dstRow) continue;
        if (!cppIsHollyBarrierPlant(b, ep)) continue;
        if (!isFromPf) {
          // 1274648 heals to at least max(current, authored capacity,
          // actor's max HP), no rewrite of barrier tier damage.
          const fw=ep.m_framework??ep.framework;
          const authored=Number(fw?.cppProps?.()?.Hitpoints??ep.props?.Hitpoints??ep.maxHp??0);
          writeNativePlantBodyHp(ep,Math.max(Number(ep.hp??0),Number(ep.maxHp??0),authored));
          fw?.onPlantHealed?.(b);
          healedExisting = true;
          break;
        } else {
          removePlantDirect(b,ep,{flags:2});
          break;
        }
      }
    }

    if (validCell && !healedExisting && shieldType && b.plantMap && b.plantMap.has(shieldType)) {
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
          sp.maxHp = barrierHp;
          writeNativePlantBodyHp(sp,barrierHp);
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

    const landX=Number(this.x??lawnX+(dstCol+.5)*cellW);
    const landFootY=Number(this.groundY??lawnY+(dstRow+plantCellY)*cellH);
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

    // f566d0 delegates base v36/c9fd7c, thence v42/c9ff2c.
    // Use real rectangle/circle query and per-target v49 AFTER damage.
    this.splash=splashDmg;this.splashRadius=splashRadTiles;
    b._h4_applySplashDamage?.(this,dstRow,null,this.damageFlags??rawProps.DamageFlags??[]);
    this._expired = true;
    return 1;
  }

  // HollyKnightLeaf::vfunc_49 @ 0xf5680c
  onProjectileDestroyed(board = null, targetEntity = null) {
    return nativeHollyKnockback(board||this.m_board,this,targetEntity)?1:0;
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
