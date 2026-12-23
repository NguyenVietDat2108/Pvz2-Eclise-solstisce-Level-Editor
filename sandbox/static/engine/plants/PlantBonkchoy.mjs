// PlantBonkchoy.mjs
// Pure ES6 implementation of libPVZ2.so PlantBonkchoy.
// RTTI Inheritance: PlantBonkchoy -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x243a120 (121 virtual slots)
// Bound Solstice Entities: bonkchoy, iz_bonkchoy

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { laneWideGridSpan } from "../core/UpdateCaches.mjs";

const NO_UPPERCUT_CRITTER_TYPES = new Set([
  "chicken",
  "foodfight_turkey",
  "iceage_weasel",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx };
}

function cppScreenToBoardX(board, px) {
  if (board && typeof board._h4_screenToBoardX === "function") {
    return Number(board._h4_screenToBoardX(px));
  }
  const { lawnX, cellW } = cppGetLayoutMetrics();
  return 200.0 + ((Number(px || 0) - lawnX) / cellW) * 64.0;
}

function cppIsUppercutExcludedCritter(zombie) {
  // sub_e2da44 (0xe2da44): "chicken", "foodfight_turkey", and "iceage_weasel" never trigger uppercut finisher
  if (!zombie) return true;
  const id = String(zombie.id || "").toLowerCase();
  const typeName = String(zombie.typeName || "").toLowerCase();
  return NO_UPPERCUT_CRITTER_TYPES.has(id) || NO_UPPERCUT_CRITTER_TYPES.has(typeName);
}

function cppIsKillingBlowOnZombie(p, zombie, actionDamage) {
  // sub_e2d688 (0xe2d688) & sub_e2da44 (0xe2da44): checks if zombie effective HP <= actionDamage and not an excluded critter/garg
  if (!zombie || cppIsUppercutExcludedCritter(zombie)) {
    return false;
  }
  if (zombie.isGarg || zombie.isBoss) {
    return false;
  }
  const totalHp = Number(zombie.hp || 0) + Number(zombie.helmHp || 0) + Number(zombie.shieldHp || 0);
  return totalHp > 0 && totalHp <= Number(actionDamage || p.dmg || 15);
}

function cppScanSideTargets(self, board, p, punchBehind) {
  // sub_e2d5c0 (0xe2d5c0) & sub_e2d7f8 (0xe2d7f8): queries half-width trigger rect via slot 75 (0xe2dddc)
  self.m_punchBehind = punchBehind ? 1 : 0;
  const rect = self.getWeaponActionTriggerRect(0);
  const minBx = Number(rect.mX);
  const maxBx = minBx + Number(rect.mWidth);
  const plantBx = Number(rect.plantBx);

  const zombies = [];
  if (board && Array.isArray(board.zombies)) {
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.row !== p.row || !self.canTriggerAbilityNow(z)) continue;
      const zBx = cppScreenToBoardX(board, z.x);
      if (zBx >= minBx - 4.0 && zBx <= maxBx + 4.0) {
        zombies.push(z);
      }
    }
  }
  zombies.sort((a, b) => Math.abs(cppScreenToBoardX(board, a.x) - plantBx) - Math.abs(cppScreenToBoardX(board, b.x) - plantBx));

  const gridItems = [];
  if (board && Array.isArray(board.gridItems)) {
    const adjCol = Number(p.col || 0) + (punchBehind ? -1 : 1);
    const candidateCols = [adjCol, Number(p.col || 0)];
    for (let ci = 0; ci < candidateCols.length; ci++) {
      const cCol = candidateCols[ci];
      for (let gi = 0; gi < board.gridItems.length; gi++) {
        const g = board.gridItems[gi];
        // a row-wide rect (the sheep stone) is under the punch in either direction
        const wide = g && g.row === p.row ? laneWideGridSpan(board, g) : null;
        if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || g.row !== p.row || (g.col !== cCol && !(wide && ci === 0))) continue;
        const gBx = wide ? plantBx + (punchBehind ? -16 : 16) : 232.0 + Number(g.col || 0) * 64.0;
        if (punchBehind ? (gBx <= plantBx + 4.0 && gBx >= minBx - 16.0) : (gBx >= plantBx - 4.0 && gBx <= maxBx + 16.0)) {
          if (!gridItems.includes(g)) {
            gridItems.push(g);
          }
        }
      }
    }
  }

  return { zombies, gridItems, rect };
}

function cppSelectBonkAttackPlan(self, board, p) {
  // sub_e2c5b8 (0xe2c5b8) & PlantAnimRig_Bonkchoy::vfunc_68 (0xe2e81c):
  // strictly prioritizes front targets (punchBehind = 0) over back targets (punchBehind = 1);
  // maps variant = 2 * isFinisher + (punchBehind ? 0 : 1): 0 -> attack2, 1 -> attack, 2 -> attack5, 3 -> attack4.
  const front = cppScanSideTargets(self, board, p, false);
  const back = cppScanSideTargets(self, board, p, true);
  const act0 = (p.actions && p.actions[0]) || {};
  const baseDmg = Number(act0.Damage ?? p.dmg ?? 15);

  if (front.zombies.length > 0 || back.zombies.length > 0) {
    const useFront = front.zombies.length > 0;
    const chosenZ = useFront ? front.zombies[0] : back.zombies[0];
    const isFinisher = cppIsKillingBlowOnZombie(p, chosenZ, baseDmg);
    const variant = (isFinisher ? 2 : 0) + (useFront ? 1 : 0);
    const clip = variant === 3 ? "attack4" : variant === 2 ? "attack5" : variant === 1 ? "attack" : "attack2";
    const flipX = useFront ? 1 : -1;

    self.m_punchBehind = useFront ? 0 : 1;
    self.m_attackVariant = variant;
    self.m_state = useFront ? 11 : 12;

    if (p._lastBonkDir !== undefined && p._lastBonkDir !== flipX) {
      p._ccSkipBlendOnce = true;
    }
    p._lastBonkDir = flipX;
    p._bonkLockedTarget = chosenZ;
    p._bonkLockedFlipX = flipX;
    p._bonkPreselected = true;
    p._meleeFlipX = 1;
    p._meleeFlipHoldTimer = 0;
    return { clip, flipX, isFinisher, target: chosenZ };
  }

  if (front.gridItems.length > 0 || back.gridItems.length > 0) {
    const useFrontG = front.gridItems.length > 0;
    const chosenG = useFrontG ? front.gridItems[0] : back.gridItems[0];
    const isFinisherG = Number(chosenG.hp || 0) <= baseDmg;
    const variantG = (isFinisherG ? 2 : 0) + (useFrontG ? 1 : 0);
    const clipG = variantG === 3 ? "attack4" : variantG === 2 ? "attack5" : variantG === 1 ? "attack" : "attack2";
    const flipXG = useFrontG ? 1 : -1;

    self.m_punchBehind = useFrontG ? 0 : 1;
    self.m_attackVariant = variantG;
    self.m_state = useFrontG ? 11 : 12;

    if (p._lastBonkDir !== undefined && p._lastBonkDir !== flipXG) {
      p._ccSkipBlendOnce = true;
    }
    p._lastBonkDir = flipXG;
    p._bonkLockedTarget = null;
    p._bonkLockedFlipX = flipXG;
    p._bonkPreselected = true;
    p._meleeFlipX = 1;
    p._meleeFlipHoldTimer = 0;
    return { clip: clipG, flipX: flipXG, isFinisher: isFinisherG, target: null };
  }

  self.m_state = 10;
  return null;
}

export class PlantBonkchoy extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a120",
    virtualSlotCount: 121,
    rttiChain: ["PlantBonkchoy", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bonkchoy", "iz_bonkchoy"],
    referencedClipsAndEvents: [
      "Play_Bonk",
      "Play_Plant_BonkChoy_Impact_Final",
      "Play_Plant_BonkChoy_Impact_Nitro",
      "Play_Plant_BonkChoy_Nitro",
      "attack",
      "attack2",
      "attack4",
      "attack5",
      "idle",
    ],
  });

  constructor(plantEntity, className = "PlantBonkchoy") {
    super(plantEntity, className);
    this.m_punchBehind = 0;
    this.m_nextPfStrikeTime = 0.0;
    this.m_attackVariant = 1;
    this.m_state = 10;
    this._pfActivationToken = 0;
    this._knockbackDelegateRegistered = false;
    this._cppInited = false;
  }

  // PlantBonkchoy::vfunc_7 @ 0xe2c3f8
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe2c3f8: clears u8_10 = 0 (m_punchBehind = 0), initializes m_state = 10, and registers board delegate
    this.m_punchBehind = 0;
    this.m_nextPfStrikeTime = 0.0;
    this.m_attackVariant = 1;
    this.m_state = 10;
    this._cppInited = true;
    this.onAttackCycleStart(board);
  }

  // PlantBonkchoy::vfunc_12 @ 0xe2ce90
  onPlantRemoving() {
    // 0xe2ce90: during Plant Food (vfunc_39 != 0), returns elevated render order 409000 + (row + 1) * 2;
    // otherwise delegates to PlantFramework::vfunc_12 (0x7c94b4).
    const p = cppResolvePlantEntity(this);
    const row = Number((p && p.row) || 0);
    if (this.m_state === 15 || Number((p && p.pfTimer) || 0) > 0) {
      return 409000 + (row + 1) * 2;
    }
    return 400000 + (row + 1) * 1000;
  }

  // PlantBonkchoy::vfunc_16 @ 0xe2cfb0
  setupPlantAnimRig(board = null, ctx = {}) {
    // 0xe2cfb0: PopAnim "use_special" melee impact handler at frame 4 of attack / attack2 / attack4 / attack5.
    // Resolves zombie target (sub_e2d5c0 @ 0xe2d5c0) or grid obstacle (sub_e2d7f8 @ 0xe2d7f8);
    // on uppercut killing blow ((m_attackVariant | 1) == 3 & sub_e2d688 @ 0xe2d688) deals 2000.0f damage with
    // blocksPlantFoodActivation(0) flags and plays "Play_Plant_BonkChoy_Impact_Final" via sub_10b0608 (0x10b0608),
    // otherwise deals Actions[0].Damage (15) and plays "Play_Bonk" via sub_10b0608 (0x10b0608).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return false;
    }

    const clipNow = String(p.attackClipKey || "");
    const punchBehind = (
      (this.m_state | 2) === 14 ||
      p._bonkLockedFlipX === -1 ||
      clipNow === "attack2" ||
      clipNow === "attack5"
    ) ? 1 : 0;

    const scan = cppScanSideTargets(this, b, p, Boolean(punchBehind));
    const sideZombies = scan.zombies.slice();
    const lockedT = p._bonkLockedTarget;
    p._bonkLockedTarget = null;
    if (
      lockedT &&
      !sideZombies.includes(lockedT) &&
      this.canTriggerAbilityNow(lockedT) &&
      lockedT.row === p.row &&
      Array.isArray(b.zombies) &&
      b.zombies.includes(lockedT)
    ) {
      const zBx = cppScreenToBoardX(b, lockedT.x);
      const minGrace = Number(scan.rect.mX) - 18.0;
      const maxGrace = Number(scan.rect.mX) + Number(scan.rect.mWidth) + 18.0;
      if (zBx >= minGrace && zBx <= maxGrace) {
        sideZombies.unshift(lockedT);
      }
    } else if (lockedT && sideZombies.includes(lockedT) && sideZombies[0] !== lockedT) {
      const idx = sideZombies.indexOf(lockedT);
      if (idx > 0) {
        sideZombies.splice(idx, 1);
        sideZombies.unshift(lockedT);
      }
    }

    const act0 = (p.actions && p.actions[0]) || {};
    const baseDmg = Number(act0.Damage ?? p.dmg ?? 15);
    const rawFlagMask = this.blocksPlantFoodActivation(0);
    const dmgFlags = rawFlagMask ? ["melee", "bypass_shield"] : ["bypass_shield"];
    p._bonkPreselected = false;

    if (sideZombies.length > 0) {
      const targetZ = sideZombies[0];
      const isUppercut = ((this.m_attackVariant | 1) === 3) || clipNow === "attack4" || clipNow === "attack5";
      const isKillFinisher = isUppercut && cppIsKillingBlowOnZombie(p, targetZ, baseDmg);
      const dealDmg = isKillFinisher ? 2000.0 : baseDmg;
      if (typeof b._damageZombie === "function") {
        b._damageZombie(targetZ, dealDmg, true, [], false, { damageFlags: dmgFlags });
      }
      if (typeof b._playSfx === "function") {
        b._playSfx(isKillFinisher ? "Play_Plant_BonkChoy_Impact_Final" : "Play_Bonk");
      }
      this.m_state = 10;
      return true;
    }

    if (scan.gridItems.length > 0) {
      const targetG = scan.gridItems[0];
      targetG.hp = Number(targetG.hp || 0) - baseDmg;
      const destroyed = targetG.hp <= 0;
      if (destroyed && Array.isArray(b.gridItems)) {
        const giIdx = b.gridItems.indexOf(targetG);
        if (giIdx !== -1) {
          const gm = typeof b._h4_getGridMeta === "function" ? b._h4_getGridMeta(targetG) : null;
          if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof b._shatterIceBlockItem === "function") {
            b._shatterIceBlockItem(giIdx, false);
          } else {
            if (typeof b._recordDestroyedGridItem === "function") {
              b._recordDestroyedGridItem(targetG.id);
            }
            b.gridItems.splice(giIdx, 1);
          }
        }
      }
      if (typeof b._playSfx === "function") {
        b._playSfx(destroyed ? "Play_Plant_BonkChoy_Impact_Final" : "Play_Bonk");
      }
      this.m_state = 10;
      return true;
    }

    this.m_state = 10;
    return false;
  }

  // PlantBonkchoy::vfunc_36 @ 0xe2c534
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0, queryMode = null) {
    // 0xe2c534: coordinates state 10 (idle), states 11/12 (front/back jab & uppercut selection via sub_e2c5b8),
    // and state 15 (Plant Food 3x3 flurry via slot 38 @ 0xe2c908).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return false;
    }
    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    if (queryMode === "canAttack") {
      if (this.m_state === 15 || Number(p.pfTimer || 0) > 0) {
        return false;
      }
      const front = cppScanSideTargets(this, b, p, false);
      const back = cppScanSideTargets(this, b, p, true);
      return (
        front.zombies.length > 0 ||
        back.zombies.length > 0 ||
        front.gridItems.length > 0 ||
        back.gridItems.length > 0
      );
    }

    if (queryMode === "pickPlan") {
      return cppSelectBonkAttackPlan(this, b, p);
    }

    p.renderOrderOverride = this.onPlantRemoving();

    if (this.m_state === 15) {
      if (Number(p.pfTimer || 0) > 0.0) {
        this.fireAttack(b, pProps);
      } else {
        this.onPlantFoodEnded(b);
      }
      return false;
    }

    if (Number(p.attackAnimTimer || 0) <= 0.0) {
      this.m_state = 10;
    }
    return false;
  }

  // PlantBonkchoy::vfunc_38 @ 0xe2c908
  fireAttack(board = null, _tierProps = null) {
    // 0xe2c908: Plant Food rapid flurry tick; each Actions[1].Cooldown (0.1s) after plantfood_on finishes,
    // queries getWeaponActionTriggerRect(1) across [row - 1, row + 1], damages all targetable zombies & grid items
    // with blocksPlantFoodActivation(1) flags, plays "Play_Plant_BonkChoy_Nitro", and when hitCount >= 1 && killCount == 0
    // also plays "Play_Plant_BonkChoy_Impact_Nitro" via sub_10b0608 (0x10b0608).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_state !== 15) {
      return 0;
    }

    const curTime = Number(b.time || 0.0);
    if (curTime <= this.m_nextPfStrikeTime) {
      return 0;
    }

    const pfAct = (p.actions && p.actions[1]) || {};
    const tickInterval = Math.max(0.05, Number((pfAct.CooldownTimeMax || pfAct.CooldownTimeMin) ?? 0.1));
    const tickDmg = Number((pfAct.DamagePF ?? pfAct.Damage) ?? p.pfDamage ?? 60);
    this.m_nextPfStrikeTime = curTime + tickInterval;

    const pfRect = this.getWeaponActionTriggerRect(1);
    const minBx = Number(pfRect.mX);
    const maxBx = minBx + Number(pfRect.mWidth);
    const rowSpan = Number(pfRect.mHeight) > 110 ? 1 : 0;
    const rawFlags = this.blocksPlantFoodActivation(1);
    const pfDmgFlags = rawFlags ? ["melee", "bypass_shield", "plantfood_effect"] : ["bypass_shield", "plantfood_effect"];

    let hitCount = 0;
    let killCount = 0;

    if (Array.isArray(b.zombies)) {
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const z = b.zombies[zi];
        if (!z || Math.abs(Number(z.row || 0) - Number(p.row || 0)) > rowSpan || !this.canTriggerAbilityNow(z)) {
          continue;
        }
        const zBx = cppScreenToBoardX(b, z.x);
        if (zBx >= minBx - 6.0 && zBx <= maxBx + 6.0) {
          hitCount += 1;
          if (typeof b._damageZombie === "function") {
            b._damageZombie(z, tickDmg, true, [], false, { damageFlags: pfDmgFlags });
          }
          if (Number(z.hp || 0) <= 0 || z.bleedingOut) {
            killCount += 1;
          }
        }
      }
    }

    if (Array.isArray(b.gridItems)) {
      for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
        const g = b.gridItems[gi];
        if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || Math.abs(Number(g.row || 0) - Number(p.row || 0)) > rowSpan) {
          continue;
        }
        const wide = laneWideGridSpan(b, g);
        const gBx = wide ? Math.max(wide[0], Math.min(wide[1], (minBx + maxBx) / 2)) : 232.0 + Number(g.col || 0) * 64.0;
        if (gBx >= minBx - 6.0 && gBx <= maxBx + 6.0) {
          hitCount += 1;
          g.hp = Number(g.hp || 0) - tickDmg;
          if (g.hp <= 0) {
            killCount += 1;
            if (typeof b._recordDestroyedGridItem === "function") {
              b._recordDestroyedGridItem(g.id);
            }
            b.gridItems.splice(gi, 1);
          }
        }
      }
    }

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_BonkChoy_Nitro");
      if (hitCount >= 1 && killCount <= 0) {
        b._playSfx("Play_Plant_BonkChoy_Impact_Nitro");
      }
    }
    return hitCount;
  }

  // PlantBonkchoy::vfunc_40 @ 0xe2cee4
  isInstantOrSingleUsePlant() {
    // 0xe2cee4: returns constant 1
    return 1;
  }

  // PlantBonkchoy::vfunc_41 @ 0xe2ceec
  activatePlantFood(board = null, ctx = {}) {
    // 0xe2ceec: invokes PlantFramework::vfunc_41 (0x7c8834), sets Plant::m_state = 15, and sets
    // m_nextPfStrikeTime = TimeMgr::m_curTime + rig->vfunc_49(0) (plantfood_on intro duration = 1.0s),
    // running plantfood_on -> PlantFoodPlayCount (9) x plantfood -> plantfood_off.
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return false;
    }

    const tierProps = (ctx && ctx.tierProps) || (typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : {});
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    // PLANTPROPERTIES.json BonkchoyDefault PlantFoodPlayCount (9)
    const playCount = Math.max(1, Math.round(Number(tierProps.PlantFoodPlayCount || 9)));
    const onDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 30.0 / 30.0)
      : 1.0;
    const midDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 30.0 / 30.0)
      : 1.0;
    const offDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_off", 10.0 / 30.0)
      : (10.0 / 30.0);

    const totalDur = onDur + playCount * midDur + offDur;
    this.m_state = 15;
    this.m_nextPfStrikeTime = Number(b.time || 0.0) + onDur;
    this._pfActivationToken = Number(this._pfActivationToken || 0) + 1;
    const token = this._pfActivationToken;

    p.pfTimer = totalDur;
    p.pfElapsed = 0.0;
    p._threePhasePfSeq = {
      onClip: "plantfood_on",
      midClip: "plantfood",
      offClip: "plantfood_off",
      onDur,
      offDur,
    };
    p.pendingShotTimer = -1;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p.renderOrderOverride = this.onPlantRemoving();

    if (!Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions = [];
    }
    const schedulePfTick = () => {
      b.pendingAmbushActions.push({
        rem: 0,
        fn: () => {
          if (this._pfActivationToken !== token || this.m_state !== 15) return;
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.updatePlantAbility(b, 0, tierProps, 1.0);
          if (this.m_state === 15) {
            schedulePfTick();
          }
        },
      });
    };
    schedulePfTick();
    return true;
  }

  // PlantBonkchoy::vfunc_42 @ 0xe2cf84
  onPlantFoodEnded(_board = null) {
    // 0xe2cf84: calls PlantFramework::vfunc_42 (0x7c8cc4) and restores Plant::m_state = 10
    const p = cppResolvePlantEntity(this);
    this.m_state = 10;
    if (p) {
      p.renderOrderOverride = this.onPlantRemoving();
    }
    return true;
  }

  // PlantBonkchoy::vfunc_58 @ 0xe2c8f0
  blocksPlantFoodActivation(isPf = 0) {
    // 0xe2c8f0: returns melee damage flag bitmask (0x400001000 when isPf == 1, else 0x400000000)
    return Number(isPf) === 1 ? 0x400001000 : 0x400000000;
  }

  // PlantBonkchoy::vfunc_75 @ 0xe2dddc
  getWeaponActionTriggerRect(actionIdx = 0) {
    // 0xe2dddc: calls PlantFramework::vfunc_75 (0x7c9038); for actionIdx == 0, halves mWidth *= 0.5
    // and shifts mX += halfWidth when m_punchBehind == 0 (front half [0, +130] vs back half [-130, 0] BU).
    const p = cppResolvePlantEntity(this);
    const b = p && p.m_board ? p.m_board : null;
    const plantBx = (p && typeof p.worldX === "number")
      ? cppScreenToBoardX(b, p.worldX)
      : (232.0 + Number((p && p.col) || 0) * 64.0);
    const plantBy = 222.0 + Number((p && p.row) || 0) * 76.0;

    const act = (p && Array.isArray(p.actions) && p.actions[actionIdx]) ? p.actions[actionIdx] : {};
    const rr = act.RectTriggerRange || (actionIdx === 1
      ? { mX: -96, mY: -114, mWidth: 187, mHeight: 223 }
      : { mX: -130, mY: -60, mWidth: 260, mHeight: 70 });

    let mX = plantBx + Number(rr.mX ?? (actionIdx === 1 ? -96 : -130));
    const mY = plantBy + Number(rr.mY ?? (actionIdx === 1 ? -114 : -60));
    let mWidth = Number(rr.mWidth ?? (actionIdx === 1 ? 187 : 260));
    const mHeight = Number(rr.mHeight ?? (actionIdx === 1 ? 223 : 70));

    if (Number(actionIdx) === 0) {
      const halfWidth = Math.trunc(mWidth * 0.5);
      mWidth = halfWidth;
      if (!this.m_punchBehind) {
        mX += halfWidth;
      }
    }
    return { mX, mY, mWidth, mHeight, plantBx, plantBy };
  }

  // PlantBonkchoy::vfunc_107 @ 0xe2c40c
  onAttackCycleStart(_board = null) {
    // 0xe2c40c: registers zombie uppercut particle knockback delegate via sub_96c4d8 (0x96c4d8)
    this._knockbackDelegateRegistered = true;
    return 1;
  }

  // PlantBonkchoy::vfunc_108 @ 0xe2c518
  onAttackCycleComplete(_board = null) {
    // 0xe2c518: unregisters zombie uppercut particle knockback delegate via sub_96cad4 (0x96cad4)
    this._knockbackDelegateRegistered = false;
    return 1;
  }

  // PlantBonkchoy::vfunc_110 @ 0xe2da18
  canTriggerAbilityNow(zombie = null) {
    // 0xe2da18: returns (~zombie->vfunc_76()) & 1 (targetable enemy check)
    if (!zombie || Number(zombie.hp || 0) <= 0 || zombie.hypnotized || zombie.bleedingOut || zombie.mowedDown || zombie.isUnderDancerPiano) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBonkchoy } }]);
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
