/**
 * PlantFramework.mjs
 * Pure ES6 base class for all 187 PvZ2 / ECLISE Solstice plant behavior classes
 * (libPVZ2.so PlantFramework -> Sexy::RtObject, VTable root for all Plant* subclasses).
 *
 * Each concrete Plant<Name>.mjs subclass overrides lifecycle hooks:
 *   - onInit(board)
 *   - onUpdate(dt, board)
 *   - canReceivePlantFood()
 *   - onPlantFoodStart(board)
 *   - onPlantFoodTick(dt, board)
 *   - onPlantFoodEnd(board)
 *   - onChewedByZombie(damageAmount, attackerZombie, board)
 *   - onGargantuarSmash(board)
 *   - onTapActivate(board, targetCol, targetRow)
 */
import { PlantFramework, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

class _PlantFrameworkMethods {
  vfunc_20_Update(board, dt, ctx) {
    if (!ctx) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, pcat, prof, tierProps, fwChain, footX, footY, mintDmgMult, mintRateMult } = ctx;
    if (p.lobStartLoopEndPfState) {
      const stLob = p.lobStartLoopEndPfState;
      stLob.elapsed += dt;
      if (stLob.elapsed < stLob.startDur) {
        p.pfAnimClip = "plantfood_start";
        p.pfAnimTime = stLob.elapsed;
      } else if (stLob.elapsed < stLob.startDur + stLob.loopTotalDur) {
        p.pfAnimClip = "plantfood_loop";
        p.pfAnimTime = (stLob.elapsed - stLob.startDur) % Math.max(0.05, stLob.oneLoopDur);
      } else if (stLob.elapsed < stLob.startDur + stLob.loopTotalDur + stLob.endDur) {
        p.pfAnimClip = "plantfood_end";
        p.pfAnimTime = stLob.elapsed - (stLob.startDur + stLob.loopTotalDur);
      } else {
        p.lobStartLoopEndPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, effRowPos, footX, footY, spec, fwChain, cactusPfAct, so, pcat, prof, tierProps, gridIdx, bpxYAttack, plantScale, useBasketRel, px, py, projSpd } = ctx;








    if (
      board._h2_hasItem(fwChain, "PlantChomper") ||
      board._h2_hasItem(fwChain, "PlantToadstool") ||
      board._h2_hasItem(fwChain, "PlantSnapPea") ||
      board._h2_hasItem(fwChain, "PlantBonkchoy") ||
      board._h2_hasItem(fwChain, "PlantWasabiWhip") ||
      board._h2_hasItem(fwChain, "PlantPokra") ||
      board._h2_hasItem(fwChain, "PlantHeadbutterLettuce")
    ) {
      const isChomperFw = board._h2_hasItem(fwChain, "PlantChomper");
      const isToadstoolFw = board._h2_hasItem(fwChain, "PlantToadstool");
      const isChomperLike = isChomperFw || isToadstoolFw || board._h2_hasItem(fwChain, "PlantSnapPea");
      const isWhip = board._h2_hasItem(fwChain, "PlantWasabiWhip") || board._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
      const isTongue = isToadstoolFw || board._h2_hasItem(fwChain, "PlantSnapPea");
      const isBonkFw = board._h2_hasItem(fwChain, "PlantBonkchoy");
      const bonkRectA = isBonkFw && p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
      let range = bonkRectA
        ? Math.max(40, (Number(bonkRectA.mX ?? -130) + Number(bonkRectA.mWidth ?? 260)) * BOARD_TO_PX)
        : (isTongue ? CELL_W * 3.2 : (isWhip ? CELL_W * 2.1 : CELL_W * 1.6));
      let leftR = bonkRectA
        ? Math.abs(Math.min(0, Number(bonkRectA.mX ?? -130))) * BOARD_TO_PX
        : (isWhip ? CELL_W * 2.1 : (isBonkFw ? 130 * BOARD_TO_PX : 25));
      if (isChomperFw) {
        const actRect = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
        leftR = actRect ? Math.abs(Math.min(0, Number(actRect.mX || -30))) * BOARD_TO_PX : 30 * BOARD_TO_PX;
        range = actRect ? Math.max(40, Number(actRect.mX || -30) + Number(actRect.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
      } else if (isToadstoolFw) {
        leftR = 30 * BOARD_TO_PX;
        range = Math.min(COLS - p.col, Number(tierProps.NormalTongueRange ?? 3.5)) * CELL_W;
      }
      const targets = board.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (z.row !== p.row || z.x < footX - leftR || z.x > footX + range) return false;
        if (isChomperFw && z.flying) return false;
        if (isToadstoolFw && z.flying && board._w6b_isZombieInChewExclude(z, p.chewExclude)) return false;
        return true;
      });

      if (isChomperLike) {
        if (!targets.length) {
          let giIdx = -1;
          let bestGiDist = Infinity;
          for (let gi = 0; gi < board.gridItems.length; gi++) {
            const gCand = board.gridItems[gi];
            if (!gCand || gCand.row !== p.row) continue;
            const ok = typeof board._h4_isBiteableObstacleGridItem === "function"
              ? board._h4_isBiteableObstacleGridItem(gCand)
              : Boolean(gCand.destructible && gCand.hp > 0);
            if (!ok) continue;
            const gx = gCand.worldX ?? (LAWN_X + (gCand.col + 0.5) * CELL_W);
            if (gx >= footX - leftR && gx <= footX + range) {
              const d = Math.abs(gx - footX);
              if (d < bestGiDist) {
                bestGiDist = d;
                giIdx = gi;
              }
            }
          }
          if (giIdx === -1) return false;
          const g = board.gridItems[giIdx];
          const giDmg = isToadstoolFw
            ? Number(tierProps.NormalTongueSlapDamage ?? p.chewDamage ?? 30)
            : Number(p.chewDamage || 200);
          g.hp -= giDmg;
          if (g.hp <= 0) {
            if (typeof board._h4_destroyGridItemWithEffects === "function") {
              board._h4_destroyGridItemWithEffects(giIdx, false);
            } else {
              const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
              if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) board._shatterIceBlockItem(giIdx, false);
              else {
                board._recordDestroyedGridItem(g.id);
                board.gridItems.splice(giIdx, 1);
              }
            }
          }
          return true;
        }
        targets.sort((a, b) => Math.abs(a.x - footX) - Math.abs(b.x - footX));
        const chTgt = targets[0];
        const excl = board._w6b_isZombieInChewExclude(chTgt, p.chewExclude);
        if (excl) {
          const biteDmg = isToadstoolFw
            ? Number(tierProps.NormalTongueSlapDamage ?? p.chewDamage ?? 30)
            : Number(p.chewDamage ?? (prof && prof.chewDamage) ?? 200);
          board._damageZombie(chTgt, biteDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        } else {
          board._dropZombieLootAndScoreOnce(chTgt);
          const ziCh = board.zombies.indexOf(chTgt);
          if (ziCh !== -1) board.zombies.splice(ziCh, 1);
          if (isToadstoolFw) {
            const useChewSec = Number(tierProps.NormalChewTimeSeconds ?? p.chewTimeSeconds ?? 0);
            const sunGain = Number(
              (prof && prof.suffixStats.NormalAmountOfSunProducedPerZombie) ??
              tierProps.NormalAmountOfSunProducedPerZombie ??
              50
            );
            if (useChewSec > 0) {
              p.chewTimer = useChewSec;
              p.chewingRem = useChewSec;
              p.burpTimeSeconds = Number(tierProps.BurpingTimeSeconds ?? 0.5);
              p.burpingTimeSeconds = p.burpTimeSeconds;
              p.toadstoolPendingSun = (p.toadstoolPendingSun || 0) + Math.max(0, sunGain);
            } else {
              p.chewTimer = 0;
              p.chewingRem = 0;
              p.burpTimer = 0;
              if (sunGain > 0) {
                board._spawnSunOrb(footX, footY - 24, sunGain, null, false);
              }
            }
          } else if (isChomperFw) {
            const gobbleCap = Math.max(1, Number(tierProps.GobbleCapacity ?? 1));
            p.chomperGobbled = (p.chomperGobbled || 0) + 1;
            if (p.chomperGobbled >= gobbleCap) {
              p.chomperGobbled = 0;
              const useChewSec = Number(p.chewTimeSeconds ?? (prof && prof.chewTimeSeconds) ?? 30.0);
              p.chewTimer = useChewSec;
              p.chewingRem = useChewSec;
              p.burpTimeSeconds = Number(p.burpTimeSeconds ?? (prof && prof.burpTimeSeconds) ?? 1.5);
              p.burpingTimeSeconds = p.burpTimeSeconds;
            }
          } else {
            const useChewSec = Number(p.chewTimeSeconds ?? (prof && prof.chewTimeSeconds) ?? 30.0);
            p.chewTimer = useChewSec;
            p.chewingRem = useChewSec;
            p.burpTimeSeconds = Number(p.burpTimeSeconds ?? (prof && prof.burpTimeSeconds) ?? 1.5);
            p.burpingTimeSeconds = p.burpTimeSeconds;
            if (board._h2_hasItem(fwChain, "PlantSnapPea")) {
              p.snapPeaPendingSpit = true;
            }
          }
        }
        return true;
      }

      if (isBonkFw && typeof board._classifyBonkChoyTargets === "function") {
        const cls = board._classifyBonkChoyTargets(p);
        const lockedFlip = (p._bonkLockedFlipX === -1 || p._bonkLockedFlipX === 1) ? p._bonkLockedFlipX : null;
        let sideFlip = lockedFlip;
        let sideZombies = [];
        if (sideFlip === 1) {
          sideZombies = cls.frontZombies.slice();
        } else if (sideFlip === -1) {
          sideZombies = cls.backZombies.slice();
        } else if (cls.frontZombies.length > 0) {
          sideFlip = 1;
          sideZombies = cls.frontZombies.slice();
        } else if (cls.backZombies.length > 0) {
          sideFlip = -1;
          sideZombies = cls.backZombies.slice();
        }

        // Grace check: if locked target stepped slightly across range edge during 4-frame wind-up, still connect on that locked side
        const lockedT = p._bonkLockedTarget;
        p._bonkLockedTarget = null;
        if (
          lockedT &&
          !sideZombies.includes(lockedT) &&
          lockedT.hp > 0 &&
          !lockedT.hypnotized &&
          !lockedT.bleedingOut &&
          !lockedT.mowedDown &&
          !lockedT.isUnderDancerPiano &&
          lockedT.row === p.row &&
          board.zombies.includes(lockedT)
        ) {
          const zBx = typeof board._h4_screenToBoardX === "function"
            ? board._h4_screenToBoardX(lockedT.x)
            : (200.0 + ((lockedT.x - LAWN_X) / CELL_W) * 64.0);
          const onLockedSide = sideFlip === -1 ? (zBx < cls.posX + 6.0 && zBx >= cls.posX - cls.leftBU - 18.0) : (zBx >= cls.posX - 6.0 && zBx <= cls.posX + cls.rightBU + 18.0);
          if (onLockedSide) {
            sideZombies.unshift(lockedT);
          }
        } else if (lockedT && sideZombies.includes(lockedT) && sideZombies[0] !== lockedT) {
          const lIdx = sideZombies.indexOf(lockedT);
          if (lIdx > 0) {
            sideZombies.splice(lIdx, 1);
            sideZombies.unshift(lockedT);
          }
        }

        if (!sideZombies.length) {
          const sideGIs = sideFlip === -1
            ? cls.backGridItems
            : sideFlip === 1
              ? cls.frontGridItems
              : (cls.frontGridItems.length > 0 ? cls.frontGridItems : cls.backGridItems);
          if (!sideGIs.length) {
            p._bonkPreselected = false;
            return false;
          }
          const bestG = sideGIs[0];
          const finalGiDir = sideFlip || (bestG.isFront ? 1 : -1);
          if (p._lastBonkDir !== undefined && p._lastBonkDir !== finalGiDir) p._ccSkipBlendOnce = true;
          p._lastBonkDir = finalGiDir;
          p._bonkLockedFlipX = finalGiDir;
          p._meleeFlipX = 1;
          p._meleeFlipHoldTimer = 0;
          if (!p._bonkPreselected) {
            p.attackClipKey = finalGiDir === -1 ? "attack2" : "attack";
          }
          p._bonkPreselected = false;
          bestG.g.hp -= Number(p.dmg || 15);
          if (bestG.g.hp <= 0) {
            const giRealIdx = board.gridItems.indexOf(bestG.g);
            const gm = gridIdx && gridIdx.byId.get(String(bestG.g.id || "").toLowerCase());
            if (giRealIdx !== -1) {
              if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) board._shatterIceBlockItem(giRealIdx, false);
              else {
                board._recordDestroyedGridItem(bestG.g.id);
                board.gridItems.splice(giRealIdx, 1);
              }
            }
          }
          return true;
        }

        const finalFlip = sideFlip || 1;
        if (p._lastBonkDir !== undefined && p._lastBonkDir !== finalFlip) p._ccSkipBlendOnce = true;
        p._lastBonkDir = finalFlip;
        p._bonkLockedFlipX = finalFlip;
        p._meleeFlipX = 1;
        p._meleeFlipHoldTimer = 0;
        const primaryT = sideZombies[0];
        if (!p._bonkPreselected) {
          const isFinisher = board._isBonkKillingBlowOnNormalZombie(p, primaryT);
          p.attackClipKey = isFinisher
            ? (finalFlip === -1 ? "attack5" : "attack4")
            : (finalFlip === -1 ? "attack2" : "attack");
        }
        p._bonkPreselected = false;
        targets.length = 0;
        for (let ti = 0; ti < sideZombies.length; ti++) targets.push(sideZombies[ti]);
      } else if (!targets.length) {
        return false;
      }
      const isPokra = board._h2_hasItem(fwChain, "PlantPokra");
      const isWasabi = board._h2_hasItem(fwChain, "PlantWasabiWhip");
      const maxHit = isPokra ? 4 : Math.max(1, Number(tierProps.TargetCount || 1));
      const stallCond = board._h2_condName(35) || board._h2_condName(0);
      const pinCond = board._h2_condName(3);
      const strikeSlowDur = Number((prof && prof.suffixStats.StrikeSlowDuration) ?? tierProps.StrikeSlowDuration ?? 5.0);
      const hitCondSpecs = isPokra && stallCond ? [{ cond: stallCond, min: strikeSlowDur, max: strikeSlowDur, value: null }] : [];
      const meleeFlags = isWasabi ? ["fire", "ash_death", "bypass_shield"] : ["bypass_shield"];

      for (let ti = 0; ti < targets.length && ti < maxHit; ti++) {
        const t = targets[ti];
        board._damageZombie(t, p.dmg, true, [], isWasabi, { damageFlags: meleeFlags, condSpecs: hitCondSpecs });
        if (board._h2_hasItem(fwChain, "PlantHeadbutterLettuce") && pinCond && Math.random() < Number(tierProps.ButterChance || 0.35)) {
          board._applyZombieCondition(t, pinCond, Number(tierProps.ButterDuration || 4.0));
        }
      }

      return true;
    }





    if (board._h2_hasItem(p.classChain || [], "HollyBarrierLeafProps") || p.animRigClass === "PlantAnimRig_HollyBarrierLeaf") {
      const act0 = p.actions && p.actions[0];
      if (!act0) return false;
      const stDur = Number(act0.StunDuration || 0);
      const hDmg = Number(act0.Damage || 0);
      const stunTok = board._h2_condName(2);
      const targetableZ = (z) => !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && z.hp > 0;
      let hitAny = false;
      for (const z of board.zombies) {
        if (!targetableZ(z) || z.row !== p.row) continue;
        if (z.x >= footX - CELL_W * 0.65 && z.x <= footX + CELL_W * 1.85) {
          if (hDmg > 0) board._damageZombie(z, hDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          if (stunTok && stDur > 0) board._applyZombieCondition(z, stunTok, stDur);
          hitAny = true;
        }
      }
      return hitAny;
    }




    if (
      board._h2_hasItem(fwChain, "PlantPhatBeet") ||
      board._h2_hasItem(fwChain, "PlantGhostPepper") ||
      board._h2_hasItem(fwChain, "PlantKiwiBeast") ||
      board._h2_hasItem(fwChain, "PlantElectricitea")
    ) {
      const isPhat = board._h2_hasItem(fwChain, "PlantPhatBeet");
      const isGhost = board._h2_hasItem(fwChain, "PlantGhostPepper");
      const isKiwi = board._h2_hasItem(fwChain, "PlantKiwiBeast");
      const isTea = board._h2_hasItem(fwChain, "PlantElectricitea");
      const kiwiMul = isKiwi ? Math.max(1, p.kiwiStage || 1) : 1;
      const radTilesAoe = isPhat ? 1.6 : (1.5 * kiwiMul);
      const leftSpan = CELL_W * radTilesAoe;
      const rightSpan = CELL_W * radTilesAoe;
      const rowSpan = kiwiMul >= 3 ? 2 : 1;
      const inRange = board.zombies.filter(
        (z) => z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && Math.abs(z.row - p.row) <= rowSpan && z.x >= footX - leftSpan && z.x <= footX + rightSpan
      );

      let pulseDmg = p.dmg || 0;
      let isFireAoe = Boolean(tierProps.IsHotPlant);
      let aoeFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
      const extraConds = [];

      if (isPhat || isKiwi) {
        p.phatThumps = (p.phatThumps || 0) + 1;
        const ratioMin = Number(tierProps.PowerfulAttackRatioMin || 5);
        const isPowerful = ratioMin < 100 && p.phatThumps % Math.max(3, ratioMin) === 0;
        if (isPowerful && p.waveDamage > 0) pulseDmg = p.waveDamage;
        if (isKiwi) pulseDmg = Math.max(25, pulseDmg * kiwiMul);
        const drUse = isPowerful && prof && prof.dmgRadiusPowerful ? prof.dmgRadiusPowerful : (prof && prof.dmgRadiusNormal);
        const pbPam = (drUse && drUse.PopAnimEffectName) || (isPowerful ? "POPANIM_EFFECTS_PHATBEETS_ATTACK_PULSE" : "POPANIM_EFFECTS_PHATBEETS_IDLE_PULSE");
        const isAtkPulsePam = String(pbPam).toUpperCase().includes("ATTACK_PULSE");
        const pbPulseAnchor = isPhat ? (isAtkPulsePam ? [197.4, 199.6] : [189.1, 191.6]) : null;
        const pbPulseDur = isAtkPulsePam ? (22.0 / 30.0) : (20.0 / 30.0);
        const pbPulseScale = isPhat
          ? (isAtkPulsePam ? 1.00 : 0.98)
          : ((isPowerful ? 1.06 : 0.92) * (0.85 + kiwiMul * 0.2));
        const pbPulseY = isPhat ? (LAWN_Y + (p.row + 0.5) * CELL_H - 2) : (footY - 16);
        board._getPam("popanim", pbPam);
        board.splats.push({
          pam: pbPam,
          clip: "animation",
          x: footX,
          y: pbPulseY,
          scale: pbPulseScale,
          pamAnchor: pbPulseAnchor,
          pamAnchorInPamUnits: Boolean(pbPulseAnchor),
          elapsed: 0,
          dur: pbPulseDur,
        });
        if (isPhat && inRange.length > 0) {
          const pbHitPam = (drUse && drUse.PopAnimHitEffectName)
            || ((p.tier || 1) >= 3 ? "POPANIM_EFFECTS_PHATBEETS_TILE_HIT" : "POPANIM_EFFECTS_PHATBEETS_TILE_HIT_SMALL");
          board._getPam("popanim", pbHitPam);
          for (let pi = 0; pi < inRange.length; pi++) {
            const pz = inRange[pi];
            const pzRow = typeof pz.visualRow === "number" ? pz.visualRow : pz.row;
            board.splats.push({
              pam: pbHitPam,
              clip: "animation",
              x: pz.x,
              y: LAWN_Y + (pzRow + ZOMBIE_CELL_Y) * CELL_H,
              scale: 1.0,
              pamAnchor: [198.5, 240.0],
              pamAnchorInPamUnits: true,
              elapsed: 0,
              dur: 27.0 / 30.0,
            });
          }
        }
      } else if (isTea) {
        const boltPam = "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT";
        const hitPam = "POPANIM_EFFECTS_LIGHTNINGREED_HIT";
        board._getPam("popanim", boltPam);
        board._getPam("popanim", hitPam);
        const lightningFlag = board._h2_condName(5) || "lightning";
        if (!board._h2_hasItemCI(aoeFlags, lightningFlag)) aoeFlags.push(lightningFlag);
        for (let ti = 0; ti < inRange.length; ti++) {
          const tz = inRange[ti];
          const zy = LAWN_Y + (tz.row + ZOMBIE_CELL_Y) * CELL_H - 42;
          board.splats.push({ pam: boltPam, clip: "idle", x: tz.x, y: zy, scale: 0.92, elapsed: 0, dur: 0.34 });
          board.splats.push({ pam: hitPam, clip: "animation", x: tz.x, y: zy, scale: 0.92, elapsed: 0, dur: 0.28 });
        }
      }

      if (isFireAoe) {
        if (!board._h2_hasItemCI(aoeFlags, "fire")) aoeFlags.push("fire");
        if (!board._h2_hasItemCI(aoeFlags, "ash_death")) aoeFlags.push("ash_death");
      }
      for (const z of inRange) {
        board._damageZombie(z, pulseDmg, true, [], isFireAoe, { damageFlags: aoeFlags });
        for (let ci = 0; ci < extraConds.length; ci++) {
          const cc = extraConds[ci];
          const cdur = board._h2_sampleRange(cc.Duration, 6);
          if (cdur > 0) board._applyZombieCondition(z, cc.Condition, cdur);
        }
      }
      if (isPhat && pulseDmg > 0) {
        for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
          const g = board.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || Math.abs(g.row - p.row) > rowSpan) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (gx >= footX - leftSpan && gx <= footX + rightSpan) {
            g.hp -= pulseDmg;
            if (g.hp <= 0) {
              if (typeof board._h4_destroyGridItemWithEffects === "function") {
                board._h4_destroyGridItemWithEffects(gi, false);
              } else {
                board._recordDestroyedGridItem(g.id);
                board.gridItems.splice(gi, 1);
              }
            }
          }
        }
      }
      return true;
    }






    if (
      board._h2_hasItem(fwChain, "PlantThreepeater") ||
      board._h2_hasItem(fwChain, "PlantAppleMortar") ||
      board._h2_hasItem(fwChain, "PlantDandelion")
    ) {
      const isThreepeater = board._h2_hasItem(fwChain, "PlantThreepeater");
      const isDandelion = board._h2_hasItem(fwChain, "PlantDandelion");
      const bpxY = CELL_H / 76.0;
      for (const dr of [-1, 0, 1]) {
        const rr = p.row + dr;
        if (rr < 0 || rr >= ROWS) continue;
        const rTarget = useBasketRel
          ? (
            board.zombies.filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === rr && z.x > footX - 36).sort((a, b) => a.x - b.x)[0] ||
            board.gridItems.filter((g) => g.destructible && g.row === rr && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX).map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: rr, speed: 0, eating: true }))[0] ||
            null
          )
          : null;
        if (useBasketRel && board._h2_hasItem(fwChain, "PlantStickybombRice") && !rTarget) continue;
        const targetLaneY = LAWN_Y + (rr + PLANT_CELL_Y) * CELL_H + so[1] * bpxY;
        if ((isThreepeater || isDandelion) && dr !== 0) {
          const initOffBoard = isThreepeater ? 25.0 : 12.0;
          const initOffY = dr * initOffBoard * bpxY;
          const remDy = dr * (76.0 - initOffBoard) * bpxY;
          const curveDur = isThreepeater ? (350.0 / 850.0) : 0.48;
          const curveVy = (2.0 * remDy) / curveDur;
          const tpr = board._makeProjectileFromPlant(p, px, py + initOffY, rr, projSpd, curveVy, 1.0, null, null);
          tpr.groundY = footY + initOffY;
          tpr.zHeightPx = Math.max(0, tpr.groundY - tpr.y);
          tpr._threepeaterDecel = -curveVy / curveDur;
          tpr.targetLaneY = targetLaneY;
          if (isThreepeater) {
            tpr.rotateToVel = true;
            tpr.rot = Math.atan2(curveVy, projSpd);
          }
          board.projectiles.push(tpr);
        } else {
          const spawnY = useBasketRel ? footY : targetLaneY;
          const lpr = board._makeProjectileFromPlant(p, px, spawnY, rr, projSpd, 0, 1.0, null, rTarget);
          board.projectiles.push(lpr);
        }
      }
      return true;
    }





    const minAimX = useBasketRel ? (footX - 36) : (footX - 10);
    const isSapShot = board._h2_hasItem(fwChain, "PlantSapfling");
    let laneTargetZ = null;
    if (isSapShot) {
      const exclSap = tierProps.TargetableZombieTypes || null;
      const sapCands = board.zombies
        .filter((z) => {
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z.hp <= 0) return false;
          if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle) return false;
          if (z.row !== p.row || z.x <= minAimX || z.x > LAWN_X + 8.95 * CELL_W) return false;
          if (exclSap && !board._h2_evalListSpec(exclSap, [z.id, z.typeName], z.classChain)) return false;
          return true;
        })
        .sort((a, b) => a.x - b.x);
      const unsappedCand = sapCands.find((z) => {
        const zc = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
        return !board.gridItems.some((g) => {
          if (!g || g.col !== zc || g.row !== p.row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean(gm && gm.isSap);
        });
      });
      laneTargetZ = unsappedCand || sapCands[0] || null;
      if (!laneTargetZ) return false;
    } else {
      laneTargetZ = board.zombies
        .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === p.row && z.x > minAimX)
        .sort((a, b) => a.x - b.x)[0] || null;
    }
    let targetObj = laneTargetZ;
    if (!targetObj && !isSapShot) {
      const gi = board.gridItems
        .filter((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
        .sort((a, b) => (a.worldX ?? (LAWN_X + (a.col + 0.5) * CELL_W)) - (b.worldX ?? (LAWN_X + (b.col + 0.5) * CELL_W)))[0];
      if (gi) {
        targetObj = { isGridTarget: true, x: gi.worldX ?? (LAWN_X + (gi.col + 0.5) * CELL_W), row: p.row, speed: 0, eating: true, chillTimer: 0 };
      }
    }

    let customShotSpec = null;
    if (board._h2_hasItem(fwChain, "PlantCactus") && p.cactusPfBoosted && Array.isArray(p.actions) && p.actions[1] && p.actions[1].projSpec) {
      customShotSpec = p.actions[1].projSpec;
    } else if (board._h2_hasItem(fwChain, "PlantSnowPea") && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
      const freezeChance = Number((prof && prof.suffixStats.PercentChanceOfFreezingPea) ?? tierProps.PercentChanceOfFreezingPea ?? 0);
      if (freezeChance > 0 && Math.random() * 100 < freezeChance) {
        customShotSpec = p.actions[2].projSpec;
      }
    } else if (board._h2_hasItem(fwChain, "PlantFirePeashooter") && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
      const plasmaChance = Number((prof && prof.suffixStats.PercentChanceOfPlasmaPea) ?? tierProps.PercentChanceOfPlasmaPea ?? 0);
      if (plasmaChance > 0 && Math.random() * 100 < plasmaChance) {
        customShotSpec = p.actions[2].projSpec;
      }
    }

    if (board._h2_hasItem(fwChain, "PlantReincarnation")) {
      const maxPetals = Math.max(1, Number(tierProps.PetalAmount || 12));
      if (typeof p.reincarnationPetalsRem !== "number" || p.reincarnationPetalsRem <= 0) {
        p.reincarnationPetalsRem = maxPetals;
      }
      const curStage = clamp(Number(p.reincarnationStage || 1), 1, 3);
      const stgActIdx = (curStage * 2) - 2;
      const stgAct = (p.actions && p.actions[stgActIdx]) || null;
      const petalSpec = (stgAct && stgAct.projSpec) || spec;
      const isMultiPetalBallistic = Boolean(
        petalSpec &&
        petalSpec.initVelSpec &&
        (Math.abs(Number(petalSpec.accZ || 0)) > 1 || Math.abs(Number(petalSpec.velZ || 0)) > 1)
      );
      if (isMultiPetalBallistic) {
        const soR = (stgAct && stgAct.SpawnOffset)
          ? [Number(stgAct.SpawnOffset.x ?? 0), Number(stgAct.SpawnOffset.y ?? -20)]
          : ((petalSpec && petalSpec.spawnOffset) || [0, -20]);
        const sxR = footX + soR[0] * plantScale * BOARD_TO_PX;
        const syR = footY + soR[1] * plantScale * bpxYAttack;
        const volleyCount = p._activeActionEvt ? 1 : (curStage >= 3 ? 16 : 8);
        const basePetalSpd = (petalSpec.speed || 0) * BOARD_TO_PX;
        for (let vk = 0; vk < volleyCount; vk++) {
          const pPr = board._makeProjectileFromPlant(p, sxR, syR, p.row, basePetalSpd, 0, 1.0, petalSpec);
          board.projectiles.push(pPr);
        }
        p.reincarnationShots = (p.reincarnationShots || 0) + volleyCount;
        p.reincarnationPetalsRem -= volleyCount;
        const queueDone = !Array.isArray(p._pendingActionQueue) || p._pendingActionQueue.length === 0;
        if (p.reincarnationPetalsRem <= 0 && queueDone) {
          const puffIdx = (curStage * 2) - 1;
          const puffAct = p.actions && p.actions[puffIdx];
          if (puffAct && puffAct.projSpec) {
            board._h2_fireReincarnationPuff(p, puffAct, footX, footY);
          } else {
            const stunCond = board._h2_condName(2);
            const stDur = Number((puffAct && puffAct.StunDuration) || (curStage >= 3 ? 3.5 : 2.2));
            for (const z of board.zombies) {
              if (!z.hypnotized && !z.isUnderDancerPiano && z.row === p.row && z.x >= footX - 10) {
                if (stunCond) board._applyZombieCondition(z, stunCond, stDur);
              }
            }
          }
          const transClip = `transition${curStage + 1}`;
          const pamR = board._getPam("plant", p.id);
          const rigR = window.SolsticeAnimRig;
          const transDur = (rigR && pamR && rigR.getClipDuration)
            ? rigR.getClipDuration(pamR, transClip, 28.0 / 30.0)
            : (28.0 / 30.0);
          const recTime = Math.max(0, Number(tierProps.RecoveryTime ?? 0.5));
          p.reincarnationTransitionClip = transClip;
          p.reincarnationTransitionElapsed = 0;
          p.reincarnationTransitionRem = transDur + recTime;
          p.reincarnationStage = curStage <= 2 ? (curStage + 1) : 3;
          p.reincarnationPetalsRem = maxPetals;
        }
        return true;
      }
      p.reincarnationShots = (p.reincarnationShots || 0) + 1;
      p.reincarnationPetalsRem -= 1;
      if (p.reincarnationPetalsRem <= 0) {
        const prevStage = curStage;
        p.reincarnationStage = curStage <= 2 ? (curStage + 1) : 3;
        p.reincarnationPetalsRem = maxPetals;
        const puffIdx = (prevStage * 2) - 1;
        const puffAct = p.actions && p.actions[puffIdx];
        if (puffAct && puffAct.projSpec) {
          board._h2_fireReincarnationPuff(p, puffAct, footX, footY);
        } else {
          const stunCond = board._h2_condName(2);
          const stDur = Number((puffAct && puffAct.StunDuration) || (p.reincarnationStage >= 3 ? 3.5 : 2.2));
          for (const z of board.zombies) {
            if (!z.hypnotized && !z.isUnderDancerPiano && z.row === p.row && z.x >= footX - 10) {
              if (stunCond) board._applyZombieCondition(z, stunCond, stDur);
            }
          }
        }
      }
      if (stgAct && stgAct.projSpec) {
        customShotSpec = stgAct.projSpec;
      }
    }

    if (board._h2_hasItem(fwChain, "PlantPrimalPeashooter") && prof && prof.primaryAction) {
      const pTrig = String(prof.primaryAction.TriggerType || "").toLowerCase();
      if (pTrig === "board" && spec) {
        const gpr = board._makeProjectileFromPlant(p, px, py, p.row, projSpd || 0, 0, 1.0, spec);
        board.projectiles.push(gpr);
        return true;
      }
      if (pTrig === "rect_grid" && prof.primaryAction.RectTriggerRange) {
        if (spec && spec.velZ > 0 && spec.initVelSpec) {
          const bpxYW = CELL_H / 76.0;
          const kin = board._sampleProjKinematics(spec);
          const startZPx = Math.max(0, -(so[1] || -50)) * bpxYW;
          const arcSpec = Object.assign({}, spec, { _zHeight: startZPx, _groundY: footY, _noAutoScatter: true });
          const wpr = board._makeProjectileFromPlant(p, px, footY - startZPx, p.row, kin.vx * BOARD_TO_PX, kin.vy * bpxYW, 1.0, arcSpec);
          wpr.lob = false;
          wpr._isBallisticArc = true;
          wpr._hasExplicitCFlags = true;
          wpr.vx = kin.vx * BOARD_TO_PX;
          wpr.vy = kin.vy * bpxYW;
          wpr.vz = kin.vz * bpxYW;
          wpr.ax = kin.ax * BOARD_TO_PX;
          wpr.ay = kin.ay * bpxYW;
          wpr.az = kin.az * bpxYW;
          wpr.zHeight = startZPx;
          wpr.zHeightPx = startZPx;
          wpr.groundY = footY;
          wpr.y = footY - startZPx;
          if (wpr.rotateToVel) wpr.rot = Math.atan2(-wpr.vz, wpr.vx);
          board.projectiles.push(wpr);
          return true;
        }
        const rr = prof.primaryAction.RectTriggerRange;
        const minC = p.col + Number(rr.mX || 0);
        const maxC = minC + Number(rr.mWidth || 1);
        const rectTgt = board.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === p.row && ((z.x - LAWN_X) / CELL_W) >= minC - 0.2 && ((z.x - LAWN_X) / CELL_W) <= maxC + 0.2)
          .sort((a, b) => a.x - b.x)[0] || targetObj;
        const wpr = board._makeProjectileFromPlant(p, px, py, p.row, Math.abs(projSpd || 360), 0, 1.0, spec, rectTgt);
        wpr.lob = true;
        const dstX = rectTgt ? rectTgt.x : LAWN_X + ((minC + maxC) * 0.5) * CELL_W;
        wpr.lobEndX = clamp(dstX, LAWN_X + 16, LAWN_X + COLS * CELL_W - 10);
        wpr.lobEndY = LAWN_Y + (p.row + ZOMBIE_CELL_Y) * CELL_H - 38;
        wpr.flightTime = 0.88;
        wpr.peakH = 110;
        wpr.vx = (wpr.lobEndX - px) / 0.88;
        board.projectiles.push(wpr);
        return true;
      }
    }

    let shots = p.heads || 1;
    const isPeanutShot = board._h2_hasItem(fwChain, "PlantPeanut");
    const isPeapodShot = board._h2_hasItem(fwChain, "PlantPeapod") || board._h2_hasItem(fwChain, "PlantSunpod");
    if (board._h2_hasItem(fwChain, "PlantRepeater") && !(customShotSpec && customShotSpec._isPfShot)) shots = 2;
    else if (isPeanutShot) shots = 1;
    else if (p._activeActionEvt) shots = 1;

    // PlantPeapod::vfunc_86 @ 0xe04a44 & PlantSunpod::vfunc_86 @ 0xe6c680:
    // rodata 0x1c05b28 adds dx to m_position.x (+0x18), rodata 0x1c05b3c adds dz to m_position.z (+0x20, upward altitude)
    const peapodHeadDx = [-20, -35, -5, -20, -20];
    const peapodHeadDz = [-25, -20, -20, -10, 10];
    let usePx = px;
    let usePy = py;
    if (isPeanutShot) {
      const twoHeads = p.hp > p.maxHp * 0.5;
      p.peanutActiveHeads = twoHeads ? 2 : 1;
      const shootBottom = p._peanutNextShotBottom !== undefined
        ? Boolean(p._peanutNextShotBottom)
        : (!twoHeads || Boolean(p._peanutBottomToggle));
      if (p._peanutNextShotBottom === undefined) {
        p._peanutBottomToggle = twoHeads ? !p._peanutBottomToggle : true;
      }
      p._peanutNextShotBottom = undefined;
      const basePnX = Number((so && so[0]) ?? 23.0);
      const basePnY = Number((so && so[1]) ?? -37.0);
      if (shootBottom) {
        usePx = footX + basePnX * BOARD_TO_PX;
        usePy = footY + (basePnY + 20.0) * (CELL_H / 76.0);
      } else {
        usePx = footX + basePnX * BOARD_TO_PX;
        usePy = footY + basePnY * (CELL_H / 76.0);
      }
    } else if (isPeapodShot) {
      const activeHeadIdx = p._activeActionEvt ? clamp(Number(p._activeActionEvt.headIdx || 0), 0, 4) : 0;
      usePx = px + peapodHeadDx[activeHeadIdx] * plantScale * BOARD_TO_PX;
      usePy = py - peapodHeadDz[activeHeadIdx] * plantScale * (CELL_H / 76.0);
    }

    const baseSpd = (customShotSpec && customShotSpec.speed ? customShotSpec.speed * BOARD_TO_PX : projSpd) || 460;
    const pvineHost = !p.isVine && board.plants.find((vp) => vp.isVine && vp.col === p.col && vp.row === p.row && board._h2_hasItem(vp.frameworkChain || [], "PlantPvine"));
    let vineDmgMult = 1.0;
    if (pvineHost) {
      const pvCat = board.plantMap.get(String(pvineHost.id || "").toLowerCase());
      const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
      vineDmgMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
    }

    const firstPr = board._makeProjectileFromPlant(p, usePx, usePy, p.row, baseSpd, 0, vineDmgMult, customShotSpec, targetObj);
    if (isPeapodShot && !firstPr.lob) {
      firstPr.groundY = footY;
      firstPr.zHeight = Math.max(0, footY - usePy);
      firstPr.zHeightPx = firstPr.zHeight;
    }
    if (customShotSpec && customShotSpec.baseDamage > 0) {
      firstPr.dmg = customShotSpec.baseDamage * vineDmgMult;
    }
    if (board._h2_hasItem(fwChain, "PlantPuffshroom")) {
      const pAct0 = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
      const reachPx = Number((pAct0 && pAct0.mWidth) ?? 226) * BOARD_TO_PX;
      firstPr.maxLifetime = Math.max(0.40, reachPx / Math.max(180, baseSpd));
    }
    board.projectiles.push(firstPr);

    if (shots > 1 && !useBasketRel) {
      if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
      const bpxYHead = CELL_H / 76.0;
      for (let s = 1; s < shots; s++) {
        const hIdx = isPeapodShot ? clamp(s, 0, 4) : 0;
        const burstDx = isPeapodShot ? ((so[0] + peapodHeadDx[hIdx]) * plantScale * BOARD_TO_PX) : (so[0] * plantScale * BOARD_TO_PX);
        const burstDy = isPeapodShot ? ((so[1] - peapodHeadDz[hIdx]) * plantScale * bpxYHead) : (so[1] * plantScale * bpxYHead);
        p.pendingBurstQueue.push({
          delay: isPeapodShot ? (s * (1.0 / 30.0)) : (s * 0.15),
          dx: burstDx,
          dy: burstDy,
          row: p.row,
          vx: baseSpd,
          vy: 0,
          dmgMult: vineDmgMult,
          customSpec: customShotSpec,
        });
      }
    } else if (shots > 1) {
      for (let s = 1; s < shots; s++) {
        const extraPr = board._makeProjectileFromPlant(p, px, py, p.row, baseSpd, 0, vineDmgMult, customShotSpec, targetObj);
        if (extraPr.lob) extraPr.flightTime += s * 0.08;
        board.projectiles.push(extraPr);
      }
    }
    return true;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    if (!ctx) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, fromPowerTile, pam, rigApi, pfDurClip, pcat, prof, fwChain, tierProps, cx, cy } = ctx;
    if (prof && prof.duplicatorProps && Number(prof.duplicatorProps.NumberOfDuplicates || 0) > 0) {
      const isPotatoDup = board._h2_hasItem(fwChain, "PlantPotatomine") || board._h2_hasItem(fwChain, "PlantTeleportatoMine");
      const isChiliDup = board._h2_hasItem(fwChain, "PlantChilibean");
      if (isPotatoDup) {
        p.armed = true;
        p.armTimer = 0;
        p._potatomineRecoverTimer = 0;
        p._mineSwellState = null;
      }
      let dupEvtDelay = 0;
      if (pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off && rigApi && rigApi.getClipDuration) {
        const onDurPm = rigApi.getClipDuration(pam, "plantfood_on", 18.0 / 30.0);
        const midDurPm = rigApi.getClipDuration(pam, "plantfood", 15.0 / 30.0);
        const offDurPm = rigApi.getClipDuration(pam, "plantfood_off", 13.0 / 30.0);
        const playCntPm = Math.max(1, Number(tierProps.PlantFoodPlayCount || 1));
        p._pfClipSeq = [
          { clip: "plantfood_on", dur: onDurPm, loop: false },
          { clip: "plantfood", dur: playCntPm * midDurPm, loop: playCntPm > 1, oneLoopDur: midDurPm },
          { clip: "plantfood_off", dur: offDurPm, loop: false },
        ];
        p.pfTimer = onDurPm + playCntPm * midDurPm + offDurPm;
        const midActPm = rigApi.getClipEventTime ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 3.0 / 30.0) : (3.0 / 30.0);
        dupEvtDelay = onDurPm + midActPm;
      } else if (isChiliDup) {
        const pfDurCb = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 89.0 / 30.0)
          : (89.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurCb, loop: false }];
        p.pfTimer = pfDurCb;
        dupEvtDelay = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 59.0 / 30.0)
          : (59.0 / 30.0);
      }
      const dupCnt = Math.max(1, Number(prof.duplicatorProps.NumberOfDuplicates || 2));
      const dupRanges = Array.isArray(prof.duplicatorProps.PlantingRanges) && prof.duplicatorProps.PlantingRanges.length
        ? prof.duplicatorProps.PlantingRanges
        : null;
      const launchDuplicatesNow = () => {
        if (!board.plants.includes(p)) return;
        const preferredCells = [];
        const fallbackCells = [];
        for (let cc = 0; cc < COLS; cc++) {
          for (let rr = 0; rr < ROWS; rr++) {
            if (cc === p.col && rr === p.row) continue;
            if (!board.canPlacePlant(p.id, cc, rr, p.tier || 1)) continue;
            const inPrefRange = dupRanges
              ? dupRanges.some((rg) => cc >= Number(rg.leftColumn ?? 0) && cc <= Number(rg.rightColumn ?? (COLS - 1)))
              : (cc > p.col);
            if (inPrefRange) preferredCells.push([cc, rr]);
            else fallbackCells.push([cc, rr]);
          }
        }
        for (let si = preferredCells.length - 1; si > 0; si--) {
          const sj = Math.floor(Math.random() * (si + 1));
          const tmp = preferredCells[si];
          preferredCells[si] = preferredCells[sj];
          preferredCells[sj] = tmp;
        }
        for (let si = fallbackCells.length - 1; si > 0; si--) {
          const sj = Math.floor(Math.random() * (si + 1));
          const tmp = fallbackCells[si];
          fallbackCells[si] = fallbackCells[sj];
          fallbackCells[sj] = tmp;
        }
        const openCells = [...preferredCells, ...fallbackCells];
        const srcFootX = LAWN_X + (p.col + 0.5) * CELL_W;
        const srcFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        const lowDupId = String(p.id || "").toLowerCase();
        const isPrimalPotatoDup = isPotatoDup && (lowDupId === "primalpotatomine" || lowDupId === "custom_primalpotatomine");
        const hasPrimalRoundSpudClip = Boolean(isPrimalPotatoDup && pam && pam.clips && pam.clips.plantfood3);
        const hasPf3AirClip = Boolean(
          pam && pam.clips && pam.clips.plantfood3 &&
          Number(pam.clips.plantfood3.frameCount || 0) > 4 &&
          !isPrimalPotatoDup
        );
        const emergeClipKey = (isChiliDup && pam && pam.clips && pam.clips.plantfood4)
          ? "plantfood4"
          : ((isPotatoDup && pam && pam.clips && pam.clips.plantfood2) ? "plantfood2" : "recover");
        const emergeDurClone = (rigApi && pam && pam.clips && pam.clips[emergeClipKey] && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, emergeClipKey, isChiliDup ? (30.0 / 30.0) : (14.0 / 30.0))
          : (isChiliDup ? (30.0 / 30.0) : (14.0 / 30.0));

        for (let di = 0; di < dupCnt && di < openCells.length; di++) {
          const [dc, dr] = openCells[di];
          const dstFootX = LAWN_X + (dc + 0.5) * CELL_W;
          const dstFootY = LAWN_Y + (dr + PLANT_CELL_Y) * CELL_H;
          const flightDur = clamp(0.86 + Math.hypot(dc - p.col, dr - p.row) * 0.03, 0.90, 1.08);
          const apexBoard = clamp(172.0 + Math.abs(dc - p.col) * 7.5, 180.0, 232.0);
          const apexPx = apexBoard * (CELL_H / 76.0);
          if (isChiliDup) {
            board.splats.push({
              plantPamId: p.id,
              costumeTag: p.costumeTag || 0,
              _allowPfSprites: true,
              clip: "plantfood2",
              clipSeq: [
                { clip: "plantfood2", dur: flightDur * 0.54 },
                { clip: "plantfood3", dur: flightDur * 0.46 },
              ],
              x: srcFootX,
              y: srcFootY,
              _parabolicArc: { startX: srcFootX, startY: srcFootY, endX: dstFootX, endY: dstFootY, apexPx, dur: flightDur },
              scale: Number(p.baseScale || 1.0),
              elapsed: 0,
              dur: flightDur,
              _fixedDuration: true,
            });
          } else if (hasPrimalRoundSpudClip) {
            // POPANIM_PLANT_PRIMAL_POTATOMINE:plantfood3 (f203..204) is the round dirtless/eyeless spud ball;
            // spin smoothly around its visual center during parabolic flight, then land into plantfood2 smoke puff!
            const spinDir = dstFootX >= srcFootX ? 1.0 : -1.0;
            const centerLiftPx = 18.0;
            board.splats.push({
              plantPamId: p.id,
              costumeTag: p.costumeTag || 0,
              _allowPfSprites: true,
              _centerSpinPivot: true,
              spinSpeed: spinDir * 14.5,
              clip: "plantfood3",
              loop: true,
              x: srcFootX,
              y: srcFootY - centerLiftPx,
              _parabolicArc: {
                startX: srcFootX,
                startY: srcFootY - centerLiftPx,
                endX: dstFootX,
                endY: dstFootY - centerLiftPx,
                apexPx,
                dur: flightDur,
              },
              scale: Number(p.baseScale || 1.0),
              elapsed: 0,
              dur: flightDur,
              _fixedDuration: true,
            });
          } else {
            board.splats.push({
              plantPamId: p.id,
              costumeTag: p.costumeTag || 0,
              _allowPfSprites: true,
              _hideRockDirtLayers: !hasPf3AirClip,
              clip: hasPf3AirClip ? "plantfood3" : "idle",
              loop: true,
              x: srcFootX,
              y: srcFootY,
              _parabolicArc: { startX: srcFootX, startY: srcFootY, endX: dstFootX, endY: dstFootY, apexPx, dur: flightDur },
              scale: Number(p.baseScale || 1.0),
              elapsed: 0,
              dur: flightDur,
              _fixedDuration: true,
            });
          }
          board.pendingAmbushActions.push({
            rem: flightDur,
            fn: () => {
              if (!board.canPlacePlant(p.id, dc, dr, p.tier || 1)) return;
              if (isPrimalPotatoDup) board._suppressPlantingSplatOnce = true;
              const didSpawnClone = board.spawnPlant(p.id, dc, dr, p.tier || 1, false, false, true, false, Boolean(p.isImitated));
              board._suppressPlantingSplatOnce = false;
              if (didSpawnClone) {
                const spawned = board.plants.find((sp) => sp.col === dc && sp.row === dr && sp.id === p.id);
                if (spawned) {
                  spawned.armed = true;
                  spawned.armTimer = 0;
                  spawned.spawnAnimTimer = 0;
                  spawned._ccSkipBlendOnce = true;
                  if (emergeClipKey && emergeDurClone > 0) {
                    spawned._spawnCustomClip = {
                      clip: emergeClipKey,
                      dur: emergeDurClone,
                      timer: emergeDurClone,
                      elapsed: 0,
                    };
                  }
                }
              }
            },
          });
        }
      };
      if (dupEvtDelay > 0.05) {
        board.pendingAmbushActions.push({ rem: dupEvtDelay, fn: launchDuplicatesNow });
      } else {
        launchDuplicatesNow();
      }
      return;
    }
    if (prof && prof.growthStages && window.PvZ2Apk && window.PvZ2Apk.PlantSunshroom) {
      window.PvZ2Apk.PlantSunshroom.activatePlantFood(board, p, prof, cx, cy);
      return true;
    }
    if (prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0 && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower) {
      window.PvZ2Apk.PlantSunflower.activatePlantFood(board, p, prof, cx, cy);
      return true;
    }
    if (board._h2_isLobberFramework(fwChain, p.projectileSpec) && !(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 0) > 20 && Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 0) > 0)) {
      const bpxY = CELL_H / 76.0;
      const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const pfSpec = p.pfProjectileSpec || p.projectileSpec;
      const pfSo = (pfSpec && pfSpec.spawnOffset) || [15, -60];
      const sx = cx + pfSo[0] * BOARD_TO_PX;
      const startZPx = Math.max(0, -pfSo[1]) * bpxY;
      const targets = [
        ...this.zombies.filter((z) => z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && z.row >= 0 && z.row < ROWS),
        ...this.gridItems
          .filter((g) => g.destructible)
          .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true })),
      ];
      const rawPfLobCnt = Number(tierProps.PlantfoodProjectilesToFire || tierProps.PlantfoodPineconeCount || tierProps.PlantfoodTurkeysToLaunch || 0);
      const count = rawPfLobCnt > 0 ? Math.round(rawPfLobCnt) : Math.max(5, Math.min(14, targets.length || 6));
      const savedButter = p.nextIsButter;
      if (board._h2_hasItem(fwChain, "PlantKernelpult")) p.nextIsButter = true;
      for (let k = 0; k < count; k++) {
        const tgt = targets.length
          ? targets[k % targets.length]
          : { isGridTarget: true, x: LAWN_X + (3.5 + (k % 5)) * CELL_W, row: k % ROWS, speed: 0, eating: true };
        const lobPfMult = (pfSpec && pfSpec !== p.projectileSpec && (pfSpec.baseDamage > 0 || pfSpec.splashDamage > 0)) ? 1.0 : 2.5;
        const shotSpec = pfSpec
          ? Object.assign({}, pfSpec, {
            _zHeight: startZPx,
            _launchProps: Object.assign({}, p.pfLaunchProps || { lobHeight: 500, timeOfFlight: 1.35 }, {
              timeOfFlight: ((p.pfLaunchProps && p.pfLaunchProps.timeOfFlight) || 1.35) + (k % 4) * 0.06,
            }),
            _isPfShot: true,
          })
          : null;
        const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, lobPfMult, shotSpec, tgt);
        board.projectiles.push(pr);
      }
      p.nextIsButter = savedButter;
      return true;
    }
    const hasProj = Boolean(p.projectileSpec);
    const pfCount = Number(p.pfProjectileCount || (hasProj && p.pfDuration > 0 ? 60 : 0));
    const pfDur = Number(p.pfDuration || (pfCount > 0 ? 3.0 : 0));
    if (pfCount > 0 && pfDur > 0) {
      p.pfTimer = pfDur;
      p.pfDurationActual = pfDur;
      p.pfStreamRem = pfCount;
      p.pfStreamDur = pfDur;
      p.pfStreamTimer = 0;
      p.pfHelmet = Boolean(
        board._h2_hasItem(fwChain, "PlantPeashooter") ||
        board._h2_hasItem(fwChain, "PlantRepeater")
      );
    } else if (hasProj) {
      const pfUseSpec = p.pfProjectileSpec || p.projectileSpec;
      const baseSpd = ((pfUseSpec && pfUseSpec.speed) ? pfUseSpec.speed * BOARD_TO_PX : p.projSpeed) || 440;
      if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
      for (let k = 0; k < 6; k++) {
        p.pendingBurstQueue.push({
          delay: k * 0.14,
          dx: 28 * BOARD_TO_PX,
          dy: -32 * BOARD_TO_PX,
          row: p.row,
          vx: baseSpd,
          vy: 0,
          dmgMult: (pfUseSpec && pfUseSpec !== p.projectileSpec && pfUseSpec.baseDamage > 0) ? 1.0 : 1.5,
          customSpec: pfUseSpec,
        });
      }
    }
    return true;
  }
}
for (const k of Object.getOwnPropertyNames(_PlantFrameworkMethods.prototype)) {
  if (k === "constructor") continue;
  Object.defineProperty(PlantFramework.prototype, k, Object.getOwnPropertyDescriptor(_PlantFrameworkMethods.prototype, k));
}

RtClassRegistry.registerOopClass("PlantFramework", PlantFramework, "Sexy::RtObject", {
  sourceBinary: "libPVZ2.so",
  vtableAddress: "0x239bda0",
});

export { PlantFramework };
export default PlantFramework;
