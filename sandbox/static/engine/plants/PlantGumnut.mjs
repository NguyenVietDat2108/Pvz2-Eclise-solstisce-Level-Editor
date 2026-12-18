// PlantGumnut.mjs
// Pure ES6 implementation of libPVZ2.so PlantGumnut.
// RTTI Inheritance: PlantGumnut -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x247bbc8 (121 virtual slots)
// Bound Solstice Entities: gumnut

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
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

function cppResolveGumnutProfile(board, p) {
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveGumnutProps(board, p, pProps) {
  if (pProps && typeof pProps === "object" && Object.keys(pProps).length > 0) {
    return pProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppBuildTriggerRectBoard(board, p) {
  // PlantFramework::vfunc_75(0): resolves Actions[0].RectTriggerRange ({mX:-30, mY:-50, mWidth:110, mHeight:60}) in 600p board coords
  const posX = (p.worldX != null && board && typeof board._screenToBoardX === "function")
    ? board._screenToBoardX(p.worldX)
    : (232.0 + Number(p.col || 0) * 64.0);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const posY = 222.0 + effRow * 76.0;
  const act0 = (Array.isArray(p.actions) && p.actions[0]) || {};
  const rGm = act0.RectTriggerRange || { mX: -30, mY: -50, mWidth: 110, mHeight: 60 };
  return {
    mX: Math.trunc(posX + Number(rGm.mX ?? -30)),
    mY: Math.trunc(posY + Number(rGm.mY ?? -50)),
    mWidth: Number(rGm.mWidth ?? 110) | 0,
    mHeight: Number(rGm.mHeight ?? 60) | 0,
  };
}

function cppComputeGumBarrierHp(board, p, zombie, props, prof) {
  // sub_fabbf8 (0xfabbf8): (BaseGumHealth + sub_c4074c(zombie) * (ZombieGumHealthPercent / 100.0f)) * scale
  if (board && typeof board._h4_computeGumnutBarrierHp === "function") {
    return board._h4_computeGumnutBarrierHp(p, zombie, props, prof);
  }
  const baseGum = Number(
    (prof && prof.suffixStats && prof.suffixStats.BaseGumHealth) ??
    props.BaseGumHealth ??
    3000.0
  );
  const pctGum = Number(
    (prof && prof.suffixStats && (prof.suffixStats.Gumnut_ZombieGumHealth ?? prof.suffixStats.ZombieGumHealthPercent)) ??
    props.ZombieGumHealthPercent ??
    150.0
  );
  const zTotalHp = Math.max(
    1,
    Number(zombie.hp || 0) + Number(zombie.helmHp || 0) + Number(zombie.shieldHp || 0)
  );
  return Math.max(100, baseGum + zTotalHp * (pctGum / 100.0));
}

function cppPickWeightedIdleClip(props) {
  const wObj = (props && props.IdleAnimationWeights) || { idle: 10, idle2: 9, idle3: 1 };
  const entries = Object.entries(wObj).filter(([, w]) => Number(w) > 0);
  if (!entries.length) return "idle";
  const tot = entries.reduce((acc, [, w]) => acc + Number(w), 0);
  // PLANTPROPERTIES.json GumnutDefault IdleAnimationWeights ({idle: 10, idle2: 9, idle3: 1})
  let roll = Math.random() * tot;
  for (let i = 0; i < entries.length; i++) {
    roll -= Number(entries[i][1]);
    if (roll <= 0) return entries[i][0];
  }
  return entries[0][0];
}

export class PlantGumnut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247bbc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGumnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["gumnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantGumnut") {
    super(plantEntity, className);
    this._placedInit = false;
  }

  // PlantGumnut::vfunc_8 @ 0xfaac90
  onPlantPlaced() {
    // 0xfaac90: clears m_plant+0xd0 = 0 and m_plant+0xc1 = 0 upon placement
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.fireTimer = 0;
    }
    this._placedInit = true;
    this.resetAttackAndReloadState();
    return 1;
  }

  // PlantGumnut::vfunc_14 @ 0xfaaca0
  cleanupPlantEffects(_board = null) {
    // 0xfaaca0: clears PlantAnimRig callbacks (sub_5c70e8 @ 0x5c70e8) before plant teardown
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._gumnutCleanupDone = true;
    }
    return 1;
  }

  // PlantGumnut::vfunc_16 @ 0xfab5c8
  setupPlantAnimRig(board = null, pProps = null) {
    // 0xfab5c8 -> sub_fab754 (0xfab754), sub_fabbf8 (0xfabbf8), & sub_c42a74 (0xc42a74): gums all valid zombies overlapping RectTriggerRange
    const p = cppResolvePlantEntity(this);
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const props = cppResolveGumnutProps(board, p, pProps);
    const prof = cppResolveGumnutProfile(board, p);
    const trigBoard = cppBuildTriggerRectBoard(board, p);

    const overlapping = [];
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.row !== p.row) continue;
      if (!this.canTriggerAbilityNow(z, board)) continue;
      const zHit = typeof board._getZombieCollisionRectBoard === "function" ? board._getZombieCollisionRectBoard(z) : null;
      const zAtk = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(z) : null;
      const hitOverlap = (zHit && typeof board._rectsOverlapStrictBoard === "function" && board._rectsOverlapStrictBoard(trigBoard, zHit)) ||
        (zAtk && typeof board._rectsOverlapStrictBoard === "function" && board._rectsOverlapStrictBoard(trigBoard, zAtk));
      if (hitOverlap) {
        overlapping.push(z);
      }
    }

    if (!overlapping.length && p._gumnutInitialTarget && this.canTriggerAbilityNow(p._gumnutInitialTarget, board)) {
      overlapping.push(p._gumnutInitialTarget);
    }
    if (!overlapping.length) return 0;

    overlapping.sort((a, b) => this.dealWeaponDamageToEntity(b, board, props) - this.dealWeaponDamageToEntity(a, board, props));

    if (typeof board._getPam === "function") {
      board._getPam("zombie", String(props.GumZombieType || "gum"));
      board._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE");
      board._getPam("popanim", "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT");
    }
    const { lawnY, cellH, zombieCellY } = cppGetLayoutMetrics();
    let gummedCount = 0;
    for (let i = 0; i < overlapping.length; i++) {
      const victim = overlapping[i];
      const gumHpVal = cppComputeGumBarrierHp(board, p, victim, props, prof);
      if (typeof board._applyZombieCondition === "function") {
        board._applyZombieCondition(victim, "gummed", gumHpVal);
      } else {
        victim.gumHp = gumHpVal;
        victim.maxGumHp = Math.max(Number(victim.maxGumHp || 0), gumHpVal);
        victim.gumTimer = 999;
      }
      if (Array.isArray(board.splats)) {
        const zVisR = typeof victim.visualRow === "number" ? victim.visualRow : victim.row;
        board.splats.push({
          pam: "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT",
          clip: "animation",
          x: victim.x,
          y: lawnY + (zVisR + zombieCellY) * cellH - 12.0 * (cellH / 76.0),
          scale: 1.0,
          elapsed: 0,
          dur: 0.55,
        });
      }
      gummedCount += 1;
    }
    return gummedCount;
  }

  // PlantGumnut::vfunc_36 @ 0xfab09c
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xfab09c: triggers attack state 2 when valid target overlaps RectTriggerRange, fires gum on use_action, and destroys consumable plant on clip completion
    const p = cppResolvePlantEntity(this);
    if (!board || !p || Number(p.hp || 0) <= 0) return 0;
    if (!this._placedInit) {
      this.onPlantPlaced();
    }
    p._renderSortOffset = this.getRenderSortOffset();
    if (Number(p.pfTimer || 0) > 0) {
      return 0;
    }

    const props = cppResolveGumnutProps(board, p, pProps);
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1.0));
    const trigBoard = cppBuildTriggerRectBoard(board, p);
    const pamGm = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigGm = typeof window !== "undefined" ? window.SolsticeAnimRig : null;

    if (this.isPlantUntargetableLow()) {
      p._gumnutElapsed = Number(p._gumnutElapsed || 0) + stepDt;
      p._gumnutRem = Number(p._gumnutRem || 0) - stepDt;
      if (!p._gumnutFired && p._gumnutElapsed >= Number(p._gumnutFireAtElapsed ?? 0.35)) {
        p._gumnutFired = true;
        this.setupPlantAnimRig(board, props);
      }
      if (p._gumnutRem <= 0) {
        if (props.IsConsumable !== false) {
          this.cleanupPlantEffects(board);
          const idx = Array.isArray(board.plants) ? board.plants.indexOf(p) : -1;
          if (idx !== -1) {
            board.plants.splice(idx, 1);
          }
        } else {
          p._gumnutTriggered = false;
          p._gumnutFired = false;
        }
      }
      return 1;
    }

    if (!p._gumnutIdleClip) {
      p._gumnutIdleClip = cppPickWeightedIdleClip(props);
      p._gumnutIdleElapsed = 0;
    } else {
      const idleDur = (rigGm && pamGm && typeof rigGm.getClipDuration === "function")
        ? rigGm.getClipDuration(pamGm, p._gumnutIdleClip, 1.3333)
        : 1.3333;
      p._gumnutIdleElapsed = Number(p._gumnutIdleElapsed || 0) + stepDt;
      if (p._gumnutIdleElapsed >= idleDur) {
        p._gumnutIdleElapsed -= idleDur;
        p._gumnutIdleClip = cppPickWeightedIdleClip(props);
      }
    }

    if (!this.isInstantOrSingleUsePlant()) {
      return 1;
    }

    const cands = [];
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.row !== p.row || !this.canTriggerAbilityNow(z, board)) continue;
      const zHit = typeof board._getZombieCollisionRectBoard === "function" ? board._getZombieCollisionRectBoard(z) : null;
      const zAtk = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(z) : null;
      const hitOverlap = (zHit && typeof board._rectsOverlapStrictBoard === "function" && board._rectsOverlapStrictBoard(trigBoard, zHit)) ||
        (zAtk && typeof board._rectsOverlapStrictBoard === "function" && board._rectsOverlapStrictBoard(trigBoard, zAtk));
      if (hitOverlap) {
        cands.push(z);
      }
    }

    if (cands.length > 0) {
      cands.sort((a, b) => this.dealWeaponDamageToEntity(b, board, props) - this.dealWeaponDamageToEntity(a, board, props));
      p._gumnutInitialTarget = cands[0];
      if (typeof board._h4_triggerGumnutAttack === "function") {
        board._h4_triggerGumnutAttack(p);
      } else {
        p._gumnutTriggered = true;
        p._gumnutFired = false;
        p._gumnutElapsed = 0;
        p._gumnutRem = 2.3667;
        p._gumnutFireAtElapsed = 0.8;
      }
    }
    return 1;
  }

  // PlantGumnut::vfunc_40 @ 0xfab058
  isInstantOrSingleUsePlant() {
    // 0xfab058: returns 0 if Plant Food active (vfunc_39()), else (state != 2)
    const p = cppResolvePlantEntity(this);
    if (!p || Number(p.pfTimer || 0) > 0) return 0;
    return p._gumnutTriggered ? 0 : 1;
  }

  // PlantGumnut::vfunc_57 @ 0xfabbf0
  getRenderSortOffset() {
    // 0xfabbf0: mov w0, #7; ret
    return 7;
  }

  // PlantGumnut::vfunc_87 @ 0xfab044
  isPlantUntargetableLow() {
    // 0xfab044: returns (m_plant->m_state == 2) — untargetable once gum-pop animation is triggered
    const p = cppResolvePlantEntity(this);
    return p && p._gumnutTriggered ? 1 : 0;
  }

  // PlantGumnut::vfunc_110 @ 0xfab9a4
  canTriggerAbilityNow(zombie = null, _board = null) {
    // 0xfab9a4: filters out pets/hypnotized, conditions 1/3/58(gummed)/41/13, flying, ZombieGeneralBase (sub_b6eac8), dying (sub_c3e430), & ZombieZombossMech (sub_adcdfc)
    if (!zombie || Number(zombie.hp || 0) <= 0) return 0;
    if (zombie.hypnotized || zombie.isPlantTeam || zombie.isPetActor || zombie.isUnderDancerPiano) return 0;
    if (zombie.bleedingOut || zombie.mowedDown || zombie._thymeWarp || zombie._citronTossed) return 0;
    if (Number(zombie.gumHp || 0) > 0 || zombie.isGumObstacle || zombie.isStatueObstacle) return 0;
    if (zombie.flying || zombie.isSpawnedFlying) return 0;
    if (zombie.isGeneralActor || zombie.isZombossMech || zombie.isBoss) return 0;
    const chain = Array.isArray(zombie.classChain) ? zombie.classChain : [];
    if (chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech") || chain.includes("ZombieGum")) {
      return 0;
    }
    return 1;
  }

  // PlantGumnut::vfunc_116 @ 0xfab040
  resetAttackAndReloadState() {
    // 0xfab040: ret (explicit no-op override)
    return 0;
  }

  // PlantGumnut::vfunc_119 @ 0xfababc
  dealWeaponDamageToEntity(zombie = null, board = null, pProps = null) {
    // 0xfababc: overrides PlantFramework::vfunc_119 (0x7c84b0) to add TargetPriorityBuckets (+504 via sub_1108cf8 @ 0x1108cf8) * 10000 score bonus
    const p = cppResolvePlantEntity(this);
    if (!zombie) return -1e9;
    const props = cppResolveGumnutProps(board, p, pProps);
    const buckets = (props.TargetPriorityBuckets && Array.isArray(props.TargetPriorityBuckets.Buckets))
      ? props.TargetPriorityBuckets.Buckets
      : [];
    const { lawnX, cellW } = cppGetLayoutMetrics();
    const footX = p ? (p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW)) : lawnX;

    let bucketIdx = buckets.length;
    if (buckets.length > 0 && board && typeof board._h4_evalRestrictionSet === "function") {
      const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(zombie) : null;
      const zChain = (zm && zm.classChain) || zombie.classChain || [];
      for (let bi = 0; bi < buckets.length; bi++) {
        if (board._h4_evalRestrictionSet(buckets[bi], [zombie.id, zombie.typeName], zChain)) {
          bucketIdx = bi;
          break;
        }
      }
    }

    const bucketBonus = (1 - bucketIdx + buckets.length) * 10000;
    const distScore = -Math.round(Math.abs(Number(zombie.x || 0) - footX));
    const hpTieBreak = Math.min(999, Math.round((Number(zombie.maxHp || 190) + Number(zombie.maxArmorHp || 0)) * 0.1));
    return bucketBonus + hpTieBreak + distScore;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGumnut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
