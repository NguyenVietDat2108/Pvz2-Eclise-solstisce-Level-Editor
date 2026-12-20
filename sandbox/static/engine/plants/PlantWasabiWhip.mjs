/**
 * PlantWasabiWhip.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWasabiWhip.
 * RTTI Inheritance: PlantWasabiWhip -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: wasabiwhip
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const WASABI_ATTACK_FRONT_FALLBACK_SEC = 20.0 / 30.0;
const WASABI_ATTACK_BACK_FALLBACK_SEC = 17.0 / 30.0;
const WASABI_USE_SPECIAL_FALLBACK_SEC = 4.0 / 30.0;
const WASABI_PF_ON_FALLBACK_SEC = 11.0 / 30.0;
const WASABI_PF_LOOP_FALLBACK_SEC = 4.0 / 30.0;
const WASABI_PF_OFF_FALLBACK_SEC = 33.0 / 30.0;

// sub_f2d4e0 (0xf2d4e0): resolve WasabiWhipProps (+456 NormalWarmingRadius, +840 PlantfoodWarmingRadius)
function cppResolveWasabiWhipProps(fw, board, tierPropsArg = null) {
  const p = fw && (fw.m_plant || fw.plant);
  if (tierPropsArg && typeof tierPropsArg === "object") return tierPropsArg;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "wasabiwhip").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppGetBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0;
}

function cppResolveClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p || typeof board._getPam !== "function") return fallbackSec;
  const pam = board._getPam("plant", p.id);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppResolveUseSpecialSec(board, p, clipName) {
  if (!board || !p || typeof board._getPam !== "function") return WASABI_USE_SPECIAL_FALLBACK_SEC;
  const pam = board._getPam("plant", p.id);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && typeof rigApi.getClipEventTime === "function") {
    return rigApi.getClipEventTime(pam, clipName, ["use_special"], WASABI_USE_SPECIAL_FALLBACK_SEC);
  }
  return WASABI_USE_SPECIAL_FALLBACK_SEC;
}

// sub_f2d40c (0xf2d40c): apply ComponentWarmingRadius settings (NormalWarmingRadius vs PlantfoodWarmingRadius)
function cppApplyWasabiWarmingConfig(fw, props, isPlantFood) {
  const p = fw && (fw.m_plant || fw.plant);
  const cfg = isPlantFood
    ? (props.PlantfoodWarmingRadius || props.NormalWarmingRadius || null)
    : (props.NormalWarmingRadius || null);
  if (fw) {
    fw.m_warmingRadiusComponent = {
      name: "WarmingRadius",
      isPlantFood: Boolean(isPlantFood),
      radiusTiles: Number((cfg && cfg.RadiusInGridSquareWidths) ?? 1.5),
      pulseCooldown: Number((cfg && cfg.PulseCooldown) ?? (isPlantFood ? 1.5 : 6.0)),
    };
  }
  if (p && fw && fw.m_warmingRadiusComponent) {
    p.warmingRadiusTiles = fw.m_warmingRadiusComponent.radiusTiles;
  }
}

// sub_1382e04 (0x1382e04) & sub_1382f78 (0x1382f78): split Actions[0].RectTriggerRange (-155..+162, width 317) into dir=1 (left/back half -> "attack2") and dir=2 (right/front half -> "attack")
function cppQueryWasabiDirectionalTarget(fw, board, props, dir) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p || (dir !== 1 && dir !== 2)) return null;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);

  const act0 = (props && Array.isArray(props.Actions) && props.Actions[0]) || (p.actions && p.actions[0]) || {};
  const rect = act0.RectTriggerRange || { mX: -155, mY: -114, mWidth: 317, mHeight: 223 };
  const rawMx = Math.trunc(Number(rect.mX ?? -155));
  const halfW = Math.trunc(Number(rect.mWidth ?? 317) * 0.5);
  const subMx = dir === 2 ? (rawMx + halfW) : rawMx;
  const minX = footX + subMx * boardToPx - 12;
  const maxX = footX + (subMx + halfW) * boardToPx + 12;

  let bestZ = null;
  let bestDist = Infinity;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      if (z._thymeWarp || z._citronTossed || z.row !== p.row) continue;
      if (z.x < minX || z.x > maxX) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      const dist = Math.abs(z.x - footX);
      if (dist < bestDist) {
        bestDist = dist;
        bestZ = z;
      }
    }
  }
  if (bestZ) return { kind: "zombie", entity: bestZ };

  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row) continue;
      const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
      if (gx >= minX && gx <= maxX) {
        return { kind: "grid", entity: g };
      }
    }
  }
  return null;
}

// sub_1382bb8 (0x1382bb8): check dir=1 (left/back) then dir=2 (right/front) across zombies and grid items
function cppScanWasabiAttackDirection(fw, board, props) {
  if (cppQueryWasabiDirectionalTarget(fw, board, props, 1)) return 1;
  if (cppQueryWasabiDirectionalTarget(fw, board, props, 2)) return 2;
  return 0;
}

export class PlantWasabiWhip extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ac38",
    virtualSlotCount: 121,
    rttiChain: ["PlantWasabiWhip", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wasabiwhip"],
    referencedClipsAndEvents: ["WarmingRadius"],
  });

  constructor(plantEntity, className = "PlantWasabiWhip") {
    super(plantEntity, className);
  }

  // PlantWasabiWhip::vfunc_7 @ 0xf2c6e8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveWasabiWhipProps(this, board, tierProps || (prof && prof.tierProps));
    this.m_attackDir = 0;
    this.m_plantState = 10;
    this.m_nextPfDamageTime = 0;
    this.m_meleeClipDur = 0;
    this.m_meleeClipElapsed = 0;
    this.m_meleeHitFired = false;
    this.m_meleeHitAtSec = WASABI_USE_SPECIAL_FALLBACK_SEC;
    this.m_cppInitialized = true;
    cppApplyWasabiWarmingConfig(this, props, false);
    if (p) {
      p.fireTimer = 999999;
    }
    return 1;
  }

  // PlantWasabiWhip::vfunc_16 @ 0xf2d740
  setupPlantAnimRig(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!board || !p || !this.m_attackDir) return 0;
    const props = cppResolveWasabiWhipProps(this, board, tierProps);
    const target = cppQueryWasabiDirectionalTarget(this, board, props, this.m_attackDir);
    if (!target) return 0;

    const act0 = (props && Array.isArray(props.Actions) && props.Actions[0]) || (p.actions && p.actions[0]) || {};
    const dmg = Number(act0.Damage ?? p.dmg ?? 40);
    const flagMask = this.blocksPlantFoodActivation(0);
    const damageFlags = (flagMask & 0x1000)
      ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"]
      : ["fire", "ash_death", "bypass_shield"];

    if (target.kind === "zombie" && typeof board._damageZombie === "function") {
      board._damageZombie(target.entity, dmg, true, [], true, { damageFlags });
    } else if (target.kind === "grid") {
      const g = target.entity;
      g.hp -= dmg;
      if (g.hp <= 0 && Array.isArray(board.gridItems)) {
        const gi = board.gridItems.indexOf(g);
        if (gi !== -1) {
          if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
          board.gridItems.splice(gi, 1);
        }
      }
    }
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Bonk");
    }
    return 1;
  }

  // PlantWasabiWhip::vfunc_36 @ 0xf2c94c
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0) {
    const p = this.m_plant || this.plant;
    if (!board || !p) return false;
    if (!this.m_cppInitialized) {
      this.initPlantFramework(board, null, tierProps);
    }
    if (!this.m_probeInitSynced) {
      this.m_probeInitSynced = true;
      if (this.m_plantState === 10 && !this.m_attackDir && (p.pfTimer || 0) <= 0) {
        this.initPlantFramework(board, null, tierProps);
      }
    }
    const props = cppResolveWasabiWhipProps(this, board, tierProps);
    p.fireTimer = 999999;

    // State 12: Plant Food active -> step PlantWasabiWhip::vfunc_38 (fireAttack), then transition via vfunc_42 (onPlantFoodEnded)
    if (this.m_plantState === 12) {
      if ((p.pfTimer || 0) > 0) {
        this.fireAttack(board, props);
        return true;
      }
      this.onPlantFoodEnded(board, props);
    }

    if ((p.pfTimer || 0) > 0) {
      return true;
    }

    const incapacitated = typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p);
    const effDt = dt * Math.max(0, Number(chillRate ?? 1.0));

    // State 11: melee whip clip ("attack" for front dir=2, "attack2" for back dir=1)
    if (this.m_plantState === 11) {
      this.m_meleeClipElapsed += effDt;
      if (!this.m_meleeHitFired && this.m_meleeClipElapsed >= this.m_meleeHitAtSec) {
        this.m_meleeHitFired = true;
        this.setupPlantAnimRig(board, props);
      }
      if (this.m_meleeClipElapsed >= this.m_meleeClipDur) {
        this.m_plantState = 10;
        this.m_attackDir = 0;
        this.m_meleeClipDur = 0;
        this.m_meleeClipElapsed = 0;
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
        p.attackClipKey = "";
      } else {
        p.attackAnimTimer = Math.max(0.002, this.m_meleeClipDur - this.m_meleeClipElapsed);
        p.attackAnimElapsed = this.m_meleeClipElapsed;
      }
    }

    // State 10: idle target scan -> enter state 11 via sub_f2d938 / sub_f2daa0 (dir==2 -> "attack", dir==1 -> "attack2")
    if (this.m_plantState === 10 && !incapacitated && this.isInstantOrSingleUsePlant()) {
      const dir = cppScanWasabiAttackDirection(this, board, props);
      if (dir !== 0) {
        this.m_attackDir = dir;
        this.m_plantState = 11;
        const clipKey = dir === 2 ? "attack" : "attack2";
        const fallbackDur = dir === 2 ? WASABI_ATTACK_FRONT_FALLBACK_SEC : WASABI_ATTACK_BACK_FALLBACK_SEC;
        this.m_meleeClipDur = cppResolveClipDur(board, p, clipKey, fallbackDur);
        this.m_meleeClipElapsed = 0;
        this.m_meleeHitFired = false;
        this.m_meleeHitAtSec = cppResolveUseSpecialSec(board, p, clipKey);
        p.attackClipKey = clipKey;
        p.attackAnimTimer = this.m_meleeClipDur;
        p.attackAnimElapsed = 0;
      }
    }
    return true;
  }

  // PlantWasabiWhip::vfunc_38 @ 0xf2cc44
  fireAttack(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    const curTime = cppGetBoardTime(board);
    if (!(curTime > this.m_nextPfDamageTime)) return 0;

    // 0xf2cd60: advance f32_10 = m_curTime + Actions[1].CooldownTime (0.1s)
    const props = cppResolveWasabiWhipProps(this, board, tierProps);
    const act1 = (props && Array.isArray(props.Actions) && props.Actions[1]) || (p.actions && p.actions[1]) || {};
    const tickIv = Math.max(0.05, Number(act1.CooldownTimeMin ?? act1.CooldownTimeMax ?? 0.1));
    this.m_nextPfDamageTime = curTime + tickIv;

    // Do not continue dealing spin ticks during plantfood_off wind-down
    const offDur = (p._threePhasePfSeq && Number(p._threePhasePfSeq.offDur)) || WASABI_PF_OFF_FALLBACK_SEC;
    if ((p.pfTimer || 0) <= offDur) return 0;

    // 0xf2cea4 -> sub_1383378: damage all targets in Actions[1].RectTriggerRange (-96..+91, -114..+109)
    const tickDmg = Number((act1.DamagePF ?? act1.Damage) ?? p.pfDamage ?? 75);
    const rr = act1.RectTriggerRange || { mX: -96, mY: -114, mWidth: 187, mHeight: 223 };
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
    const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
    const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const minX = footX + Number(rr.mX ?? -96) * boardToPx - 10;
    const maxX = minX + Number(rr.mWidth ?? 187) * boardToPx + 20;
    const rowSpan = Number(rr.mHeight ?? 223) > 110 ? 1 : 0;

    const flagMask = this.blocksPlantFoodActivation(1);
    const pfFlags = (flagMask & 0x1000)
      ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"]
      : ["fire", "ash_death", "bypass_shield"];

    let hitAny = false;
    if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const mz = board.zombies[zi];
        if (!mz || mz.hp <= 0 || mz.hypnotized || mz.isUnderDancerPiano || mz.bleedingOut || mz.mowedDown) continue;
        if (Math.abs(mz.row - p.row) <= rowSpan && mz.x >= minX && mz.x <= maxX) {
          board._damageZombie(mz, tickDmg, true, [], true, { damageFlags: pfFlags });
          hitAny = true;
        }
      }
    }
    if (Array.isArray(board.gridItems)) {
      for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
        const mg = board.gridItems[gi];
        if (!mg || !mg.destructible || mg.hp <= 0 || Math.abs(mg.row - p.row) > rowSpan) continue;
        const mgx = mg.worldX ?? (lawnX + (mg.col + 0.5) * cellW);
        if (mgx >= minX && mgx <= maxX) {
          mg.hp -= tickDmg;
          hitAny = true;
          if (mg.hp <= 0) {
            if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(mg.id);
            board.gridItems.splice(gi, 1);
          }
        }
      }
    }

    if (hitAny && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_WasabiWhip_Impact");
    }
    return hitAny ? 1 : 0;
  }

  // PlantWasabiWhip::vfunc_40 @ 0x101e7b4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantWasabiWhip::vfunc_41 @ 0xf2d1ec
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!p || !this.isInstantOrSingleUsePlant()) return 0;
    const props = cppResolveWasabiWhipProps(this, board, tierProps);
    const curTime = cppGetBoardTime(board);

    const onDur = cppResolveClipDur(board, p, "plantfood_on", WASABI_PF_ON_FALLBACK_SEC);
    const loopClipDur = cppResolveClipDur(board, p, "plantfood", WASABI_PF_LOOP_FALLBACK_SEC);
    const offDur = cppResolveClipDur(board, p, "plantfood_off", WASABI_PF_OFF_FALLBACK_SEC);
    const playCount = Math.max(1, Number(props.PlantFoodPlayCount ?? 26));

    this.m_plantState = 12;
    this.m_attackDir = 0;
    this.m_nextPfDamageTime = curTime + onDur;
    this.resetAttackAndReloadState(board, props);

    p.attackAnimTimer = 0;
    p.attackClipKey = "";
    p._threePhasePfSeq = {
      onClip: "plantfood_on",
      midClip: "plantfood",
      offClip: "plantfood_off",
      onDur,
      offDur,
    };
    p.pfTimer = onDur + playCount * loopClipDur + offDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantWasabiWhip::vfunc_42 @ 0xf2d374
  onPlantFoodEnded(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveWasabiWhipProps(this, board, tierProps);
    this.m_plantState = 10;
    this.m_attackDir = 0;
    if (p) {
      p._threePhasePfSeq = null;
    }
    this.resetAttackAndReloadState(board, props);
    return 1;
  }

  // PlantWasabiWhip::vfunc_58 @ 0xf2ca98
  blocksPlantFoodActivation(actionIdx = 0) {
    return Number(actionIdx) === 1 ? 0x1a00 : 0x0a00;
  }

  // PlantWasabiWhip::vfunc_116 @ 0xf2dcf4
  resetAttackAndReloadState(board = null, tierProps = null) {
    const props = cppResolveWasabiWhipProps(this, board, tierProps);
    cppApplyWasabiWarmingConfig(this, props, this.m_plantState === 12);
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantWasabiWhip } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
