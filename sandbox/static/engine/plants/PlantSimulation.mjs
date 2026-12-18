/* APK Plant & PlantFramework 60FPS Combat, MultiDir Weapons, Squish, Relocation & ZapCloud Simulation (engine/plants/PlantSimulation.mjs) */
let _installPlantSimulation_done = false;
export function installPlantSimulation() {
  if (_installPlantSimulation_done) return;
  _installPlantSimulation_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.PlantFramework, "engine/plants/PlantSimulation.mjs", {
    // PlantThymeWarp sub_e38218 / sub_e388e4 -> sub_e389c0 (0xe389c0): one-shot "warp_out" / "warp_in" Effect_PopAnim owned
    // by the zombie (drawn by _h5_drawThymeWarpFx right behind the zombie body, not in the splat layer)
    _h4_startThymeWarpFx(z, clip) {
      if (!z) return;
      const pamId = z.isGarg ? "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP" : "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP";
      const pam = this._getPam("popanim", pamId);
      const rig = window.SolsticeAnimRig;
      const dur = (rig && pam && rig.getClipDuration) ? rig.getClipDuration(pam, clip, 35.0 / 30.0) : 35.0 / 30.0;
      z._thymeWarpFx = { pam: pamId, clip, elapsed: 0, dur: Math.max(0.05, dur) };
    },

    _h4_stepBlueberryClouds(dt) {
      if (!Array.isArray(this.blueberryClouds)) return;
      for (let ci = this.blueberryClouds.length - 1; ci >= 0; ci--) {
        const bc = this.blueberryClouds[ci];
        if (!bc) {
          this.blueberryClouds.splice(ci, 1);
          continue;
        }
        bc.phaseElapsed = (bc.phaseElapsed || 0) + dt;
        if (bc.phase === "death") {
          if (bc.phaseElapsed >= 40.0 / 30.0) {
            this.blueberryClouds.splice(ci, 1);
          }
          continue;
        }
        let tgt = bc.target;
        const tgtAlive = Boolean(
          tgt &&
          tgt.hp > 0 &&
          !tgt.hypnotized &&
          !tgt._thymeWarp &&
          !tgt.bleedingOut &&
          !tgt.mowedDown &&
          !tgt.isUnderDancerPiano &&
          this.zombies.includes(tgt)
        );
        if (!tgtAlive) {
          // CloudBase sub_a479ac (0xa479ac): a new target is only chosen once the current one is dead or untargetable,
          // and each choice spends one of the remaining LightningTargets (the cloud dies when none is left)
          if (bc.targetsRem > 0 && typeof this._pickWeightedBlueberryTarget === "function") {
            bc.targetsRem--;
            tgt = this._pickWeightedBlueberryTarget(bc.ownerPlant, null, null);
            bc.target = tgt;
          } else {
            tgt = null;
          }
          if (!tgt) {
            bc.phase = "death";
            bc.phaseElapsed = 0;
            continue;
          }
        }
        // Hold storm cloud stationary at spawn offset for full 27-frame (0.90s) 'start' cloud formation
        if (bc.phase === "start") {
          if (bc.phaseElapsed >= 27.0 / 30.0) {
            bc.phase = "idle";
            bc.phaseElapsed = 0;
            bc.zapTimer = 0;
          }
          continue;
        }
        const visRowTgt = typeof tgt.visualRow === "number" ? tgt.visualRow : Number(tgt.row || 0);
        const bpxYCloud = CELL_H / 76.0;
        const tgtFlyLift = (!tgt.swingState && !tgt.parachutePhase && Number(tgt.zHeightBoard || 0) > 0)
          ? (Number(tgt.zHeightBoard) * bpxYCloud)
          : 0;
        const zFootY = LAWN_Y + (clamp(visRowTgt, 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H - tgtFlyLift;
        const hoverBuY = Number.isFinite(Number(bc.hoverOffsetBuY)) ? Number(bc.hoverOffsetBuY) : -96.0;
        const tgtY = zFootY + hoverBuY * bpxYCloud;
        const bpxXCloud = CELL_W / 64.0;
        const dxBu = (tgt.x - bc.x) / bpxXCloud;
        const dyBu = (tgtY - bc.y) / bpxYCloud;
        const distBu = Math.hypot(dxBu, dyBu);
        const cloudSpdBu = Number.isFinite(Number(bc.speedBu)) && bc.speedBu > 0
          ? Number(bc.speedBu)
          : (Number(bc.speedPx || 770) / bpxXCloud);
        // CloudBase::vfunc_53 (0xa48308): travels at full OBB PlantFoodCloudSpeed / NormalCloudSpeed (500 BU/s) in 600p Board Space
        // once AttackCooldown expires, striking within 10.0 BU of the locked target.
        bc.zapTimer = (typeof bc.zapTimer === "number" ? bc.zapTimer : 0) - dt;
        if (distBu > 10.0) {
          if (bc.zapTimer <= 1e-9) {
            const stepBu = Math.min(distBu, cloudSpdBu * dt);
            bc.x += (dxBu / distBu) * stepBu * bpxXCloud;
            bc.y += (dyBu / distBu) * stepBu * bpxYCloud;
          }
        } else {
          bc.x = tgt.x;
          bc.y = tgtY;
        }
        if (distBu <= 10.0 && bc.zapTimer <= 1e-9) {
          bc.phase = "attack";
          bc.phaseElapsed = 0;
          bc.zapTimer = bc.attackCd;
          this._zapZombieWithBlueberry(bc.ownerPlant, tgt, bc.boltDmg, bc.resistDmg);
          this.splats.push({
            pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
            clip: "animation",
            x: tgt.x,
            y: zFootY - 44,
            scale: 0.95,
            elapsed: 0,
            dur: 0.24,
          });
        } else if (bc.phase === "attack" && bc.phaseElapsed >= 40.0 / 30.0) {
          bc.phase = "idle";
          bc.phaseElapsed = 0;
        }
      }
    },

    _h4_isWarmPlantEntity(p) {
      if (!p) return false;
      if (typeof this._isWarmPlant === "function" && this._isWarmPlant(p.id)) return true;
      const pm = this._h4_getPlantMeta(p);
      if (!pm) return false;
      if (pm.hasWarmPower) {
        const wRec = pm.warmPower && pm.warmPower.record;
        const wRad = Number((wRec && wRec.fields && wRec.fields.WarmingRadius && wRec.fields.WarmingRadius.RadiusInGridSquareWidths) ?? 1);
        if (wRad > 0) return true;
      }
      return false;
    },

    _squishPlant(p, attackerZ = null, rawCrushDmg = 1500) {
      if (!p) return false;
      const pm = this._h4_getPlantMeta(p);
      const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || (p.plantFramework ? [p.plantFramework] : []);
      const pProps = this._h4_getPlantTierProps(p);

      if (
        p.invulnerable ||
        p.isMint ||
        this._h4_hasExact(fwChain, "PlantEmpowermint") ||
        this._h4_hasExact(fwChain, "PlantPowerPlant") ||
        this._h4_hasExact(fwChain, "PlantGoldLeaf")
      ) {
        return false;
      }

      if (this._h4_hasExact(fwChain, "PlantSpikerock")) {
        if (typeof p.remainingSmashes !== "number") p.remainingSmashes = 3;
        if (p.remainingSmashes > 1) {
          p.remainingSmashes--;
          p.hp = Math.max(1, (p.maxHp || 300) * (p.remainingSmashes / 3));
          p.biteFlashTimer = 0.11;
          p.eatFlashTimer = 0.11;
          return false;
        }
        p.remainingSmashes = 0;
      }

      if (this._h4_hasExact(fwChain, "PlantHurrikale")) {
        return false;
      }
      if (this._h4_hasExact(fwChain, "PlantSpringbean") && p._sbState === 13 && (p._sbPhaseElapsed || 0) <= (p._sbInvulnSec || 0.35)) {
        return false;
      }
      if (this._h4_hasExact(fwChain, "PlantStallia")) {
        if (!p._stalliaTriggered && (p.pfTimer || 0) <= 0) {
          this._h4_triggerStalliaAttack(p);
        }
        return false;
      }
      if (this._h4_hasExact(fwChain, "PlantStunion")) {
        if (!p._stunionTriggered && (p.pfTimer || 0) <= 0) {
          this._h4_triggerStunionAttack(p);
        }
        return false;
      }
      if (this._h4_hasExact(fwChain, "PlantGumnut")) {
        if (!p._gumnutTriggered && (p.pfTimer || 0) <= 0) {
          this._h4_triggerGumnutAttack(p);
        }
        return false;
      }

      const isPotatoMinePlant = this._h4_hasExact(fwChain, "PlantPotatomine");
      if (isPotatoMinePlant && (p.armed || p._mineSwellState)) {
        if (!p._mineSwellState) {
          this._h4_startPotatoMineSwell(p);
        }
        return false;
      }
      const attackerZm = attackerZ ? this._h4_getZombieMeta(attackerZ) : null;
      const attackerChain = (attackerZm && attackerZm.classChain) || (attackerZ && attackerZ.classChain) || [];
      const isGargSmashAttacker = Boolean(
        attackerZ &&
        !attackerZ.isZombossMech &&
        (attackerZ.isGarg || this._h4_hasExact(attackerChain, "ZombieGargantuar"))
      );
      if (
        this._h4_hasExact(fwChain, "PlantTeleportatoMine") &&
        p.armed &&
        typeof this._detonatePotatoMine === "function"
      ) {
        this._detonatePotatoMine(p);
        return true;
      }
      // Armed PlantEscapeRoot detonates ONLY on Gargantuar club smash (never when rolled over or crushed by barrels, pianos, pushed blocks, chairs, tackles, shields, or Zomboss)
      if (
        this._h4_hasExact(fwChain, "PlantEscapeRoot") &&
        isGargSmashAttacker &&
        p.armed &&
        typeof this._detonatePotatoMine === "function"
      ) {
        p._erMorphType = "potatomine";
        p._detonatedOnSmash = true;
        this._detonatePotatoMine(p);
        return true;
      }

      if (!p.rushedOnce && (this._h4_hasExact(fwChain, "PlantGuacodile") || this._h4_hasExact(fwChain, "PlantParsnip")) && typeof this._startPlantLaneRush === "function") {
        p.hp = 9999;
        this._startPlantLaneRush(p);
        return false;
      }

      if (this._h4_hasExact(fwChain, "PlantHolonut")) {
        if (!p.downed) {
          p._holonutDieTimer = 19.0 / 30.0;
          p._holonutDieElapsed = 0;
        }
        p.hp = 1;
        p.downed = true;
        p.regenTimer = 0;
        p.pfArmor = false;
        p.pfArmorHp = 0;
        return false;
      }

      if (this._h4_hasExact(fwChain, "PlantEscapeRoot")) {
        p.pfArmorHp = 0;
        p.pfArmor = false;
        p.pfHelmet = false;
      }

      const crushCap = this._h4_hasExact(fwChain, "PlantEscapeRoot") ? 0 : Number(
        p.maxInstantCrushDamage ||
        p.plantSmashDamage ||
        pProps.SmashDamage ||
        ((this._h4_hasExact(fwChain, "PlantPrimalWallnut") || this._h4_hasExact(fwChain, "PlantTallnut")) ? 3000 : 0)
      );
      if (crushCap > 0) {
        const useRaw = Number(rawCrushDmg) > 0 ? Number(rawCrushDmg) : crushCap;
        const appliedCrush = Math.min(useRaw, crushCap);
        const curArmor = Math.max(0, Number(p.pfArmorHp || 0));
        if (curArmor + p.hp > appliedCrush) {
          let remCrush = appliedCrush;
          const hpDesc = Object.getOwnPropertyDescriptor(p, "hp");
          const hasHpSetter = Boolean(hpDesc && typeof hpDesc.set === "function");
          if (curArmor > 0 && !hasHpSetter) {
            const absArmor = Math.min(curArmor, remCrush);
            p.pfArmorHp = curArmor - absArmor;
            remCrush -= absArmor;
            if (p.pfArmorHp <= 0) {
              p.pfArmor = false;
              p.pfHelmet = false;
              p._armorBreakOffTimer = 8.0 / 30.0;
              p._armorBreakOffElapsed = 0;
              if (this._h4_hasExact(fwChain, "PlantExplodeONut") && typeof this._executeInstantPlant === "function") {
                this._executeInstantPlant({ ...p, dmg: Number(p.explodeDamage || 1300) });
              }
            }
          }
          if (remCrush > 0) {
            p.hp -= remCrush;
          }
          p.regenTimer = 0;
          p.biteFlashTimer = 0.11;
          p.eatFlashTimer = 0.11;
          if (attackerZ && attackerZ.eating) attackerZ.eating = false;
          return false;
        }
      } else if ((p.pfArmorHp || 0) > 0) {
        p.pfArmorHp = 0;
        p.pfArmor = false;
        p.pfHelmet = false;
        p._armorBreakOffTimer = 8.0 / 30.0;
        p._armorBreakOffElapsed = 0;
        if (this._h4_hasExact(fwChain, "PlantExplodeONut") && typeof this._executeInstantPlant === "function") {
          this._executeInstantPlant({ ...p, dmg: Number(p.explodeDamage || 1300) });
        }
        p.regenTimer = 0;
        p.biteFlashTimer = 0.11;
        p.eatFlashTimer = 0.11;
        if (attackerZ && attackerZ.eating) attackerZ.eating = false;
        return false;
      }

      if (this._h4_hasExact(fwChain, "PlantExplodeONut") && typeof this._executeInstantPlant === "function") {
        this._executeInstantPlant({ ...p, dmg: Number(p.explodeDamage || 1800) });
      } else if (this._h4_hasExact(fwChain, "PlantTorchwood")) {
        this._triggerTorchwoodDeathLaneFire(p);
      }

      const cellX = LAWN_X + (p.col + 0.5) * CELL_W;
      const cellY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const snapX = p.worldX ?? cellX;
      const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const snapY = LAWN_Y + (effRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 10 : 0);

      this.squishedPlants = this.squishedPlants || [];
      const squishedRec = {
        id: p.id,
        col: p.col,
        row: p.row,
        x: cellX,
        y: cellY,
        worldX: snapX,
        worldY: snapY,
        tier: p.tier,
        costumeTag: p.costumeTag,
        elapsed: 0,
        dur: 0.95,
        life: 0.95,
        maxLife: 0.95,
      };
      this.squishedPlants.push(squishedRec);
      if (Array.isArray(this.crushedPlants) && this.crushedPlants !== this.squishedPlants) {
        this.crushedPlants.push({
          ...p,
          x: snapX,
          y: snapY,
          elapsed: 0,
          dur: 0.95,
          life: 0.95,
          maxLife: 0.95,
        });
      }

      p.hp = 0;
      const wasEndangered = Boolean(p.endangered);
      if (Array.isArray(this.deadPlantGraveyard)) {
        this.deadPlantGraveyard.push({
          col: p.col,
          row: p.row,
          id: p.id,
          tier: p.tier || 1,
        });
      }
      if (this.aimingArtilleryPlant === p) this.aimingArtilleryPlant = null;
      const pIdx = this.plants.indexOf(p);
      if (pIdx !== -1) this.plants.splice(pIdx, 1);

      const ep = p.extraProps || (pm && pm.extraProps) || null;
      const excludedFromLoss = Boolean(
        (ep && (ep.CountsToPlantLoss === false || ep.countsToPlantLoss === false)) ||
        (pProps && pProps.IsConsumable) ||
        (pm && pm.isConsumable) ||
        this._h4_hasExact(fwChain, "PlantChilibean") ||
        this._h4_hasExact(fwChain, "PlantHypnoShroom") ||
        this._h4_hasExact(fwChain, "PlantSunBean")
      );
      if (!excludedFromLoss) {
        this.plantsLostCount = (this.plantsLostCount || 0) + 1;
      }

      const ch = (this.state && this.state.challenges) || {};
      const lostPos = { wx: cellX, wy: LAWN_Y + (effRow + 0.52) * CELL_H };
      if (wasEndangered) {
        this._triggerObjectiveFail("THE ZOMBIES\nATE YOUR\nPLANT!", "Protect the endangered plants!", lostPos);
      } else if (!excludedFromLoss && ch.maxPlantsLost > 0 && this.plantsLostCount > ch.maxPlantsLost) {
        this._triggerObjectiveFail("TOO MANY\nPLANTS LOST!", `Lose no more than ${ch.maxPlantsLost} plants!`, lostPos);
      }
      if (attackerZ && attackerZ.eating) attackerZ.eating = false;
      return true;
    },

    _h4_stepChiliBeanFlatulence(z, zIdx, dt, zProps, zChain, isGargEntity, noLimbsCb) {
      if (!z._chiliFlatulence) {
        const initHold = Math.max(0.05, Number(z.chiliPoisonTimer || 1.40));
        let fbClipCb = null;
        let fbTCb = null;
        const zPamFb = typeof this._getPam === "function" ? this._getPam("zombie", z.id) : null;
        const rigFb = window.SolsticeAnimRig;
        if (rigFb && typeof rigFb.selectZombieClipAndTime === "function" && zPamFb) {
          const preFb = rigFb.selectZombieClipAndTime(this, Object.assign({}, z, { chiliPoisonTimer: 0, _chiliFlatulence: null }), zPamFb);
          if (preFb && preFb.clip) {
            fbClipCb = preFb.clip;
            fbTCb = typeof preFb.t === "number" ? preFb.t : 0;
          }
        }
        if (!fbClipCb) {
          fbClipCb = z.eating ? "eat" : (z.walkClipName || "eat");
          fbTCb = typeof z.eatAnimTime === "number"
            ? z.eatAnimTime
            : (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0));
        }
        z._chiliFlatulence = {
          state: 0,
          elapsed: 0,
          fartElapsed: 0,
          holdDur: initHold,
          fartDur: 2.00,
          armPopAt: 0.33,
          lethalPopAt: 0.50,
          armPopped: false,
          lethalApplied: false,
          done: false,
          lockedX: z.x,
          frozenClip: fbClipCb,
          frozenT: fbTCb,
        };
      }
      const cf = z._chiliFlatulence;
      z.eating = false;
      z._wasEating = false;
      z.smashTimer = 0;
      z._gsActive = false;
      if (typeof cf.lockedX === "number" && Number.isFinite(cf.lockedX)) {
        z.x = cf.lockedX;
      } else {
        cf.lockedX = z.x;
      }
      // Keep z.animClock strictly frozen on the exact eating frame throughout holding (1.40s) and farting (2.00s)!

      const behindSign = (z.hypnotized || z.walkingRight) ? -1 : 1;
      const chiliDmgVal = Math.max(1800, Number(z.chiliDamage || 8000));
      const dropPartCb = typeof this._h4_spawnPartDropGuaranteed === "function"
        ? this._h4_spawnPartDropGuaranteed.bind(this)
        : this._spawnZombiePartDrop.bind(this);

      // State 0: Holding gas while standing still in "idle" (0.00s -> 1.40s, turning CHILI_GAS_GREEN)
      if (cf.state === 0) {
        cf.elapsed += dt;
        // If external non-ash damage killed the zombie while holding gas, release the fart immediately!
        if (z.hp <= 0 && cf.elapsed < cf.holdDur) {
          cf.elapsed = cf.holdDur;
        }
        z.chiliPoisonTimer = Math.max(0.001, cf.holdDur - cf.elapsed);
        if (cf.elapsed < cf.holdDur) {
          return;
        }
        cf.state = 1;
        cf.fartElapsed = Math.max(0, cf.elapsed - cf.holdDur);
        z._chiliChoking = false;
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_ChiliBean_Fart");
        }
        const bpxYCb = CELL_H / 76.0;
        const zScaleCb = (z.shrunk ? 0.55 : 1.0) * (z.artScale || 1.0);
        const zBodyMulCb = isGargEntity ? 1.55 : (z.isImp ? 0.65 : 1.0);
        // Real-device 30fps video calibration (zf_054/zf_066): pelvis/butt gas jet at -26 BU above footY, zero floating empty-air stun cloud!
        const cyG = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 26.0 * bpxYCb * zBodyMulCb * zScaleCb;
        const gasAtkPam = this._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK");
        this._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
        const rigCbFx = window.SolsticeAnimRig;
        const gasAtkDur = (rigCbFx && gasAtkPam && rigCbFx.getClipDuration)
          ? rigCbFx.getClipDuration(gasAtkPam, "animation", 121.0 / 30.0)
          : (121.0 / 30.0);
        this.splats.push({
          pam: "POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK",
          clip: "animation",
          x: z.x + behindSign * 18.0 * BOARD_TO_PX,
          y: cyG,
          scale: 1.0,
          flipX: behindSign,
          elapsed: 0,
          dur: gasAtkDur,
          _fixedDuration: true,
        });
        // Effect_ChilibeanGasCloud (0x9b5230) attaches ONLY to stunned trailing zombies in the ~3-tile gas jet behind z!
        for (const oz of this.zombies) {
          if (
            oz !== z &&
            oz.hp > 0 &&
            Boolean(oz.hypnotized) === Boolean(z.hypnotized) &&
            !oz.flying &&
            !oz.isGumObstacle &&
            oz.row === z.row
          ) {
            const relBehindPx = (oz.x - z.x) * behindSign;
            if (relBehindPx >= -16.0 * BOARD_TO_PX && relBehindPx <= 210.0 * BOARD_TO_PX) {
              this._applyZombieCondition(oz, "stun", z.chiliStunDur || 12.0, { stunGasFx: true });
            }
          }
        }
      } else {
        cf.fartElapsed += dt;
      }

      // State 1: Farting while remaining completely stationary in "idle" (0.00s -> 2.00s)
      z.chiliPoisonTimer = 0.001;
      const willKill = (z.hp <= 0) || (chiliDmgVal >= z.hp);

      // +0.33s into fart (16.60s in video): outer arm pops off forward
      if (!cf.armPopped && cf.fartElapsed >= cf.armPopAt) {
        cf.armPopped = true;
        if (willKill && !isGargEntity && !noLimbsCb) {
          const armFracCb = typeof z.armDropFraction === "number" ? z.armDropFraction : Number((zProps && zProps.ArmDropFraction) ?? 0.5);
          if (armFracCb >= 0 && !z._droppedArmFx && !z.armDropped) {
            z._droppedArmFx = true;
            z.armDropped = true;
            const armDir = -behindSign;
            dropPartCb(z, "arm", armDir, { vx: armDir * 56, vy: -275, gravity: 1520, customLaunch: true });
          }
        }
      }

      // +0.50s into fart (16.80s in video): 8000 internal stomach damage pops head backward (+ drops helmet),
      // while headless green zombie REMAINS STANDING STILL IN "idle" for the rest of the 2.00s fart!
      if (!cf.lethalApplied && cf.fartElapsed >= cf.lethalPopAt) {
        cf.lethalApplied = true;
        if (z.hp > 0) {
          this._damageZombie(z, chiliDmgVal, true, [], false, { damageFlags: ["bypass_shield", "bypass_armor"], noFlash: true });
        }
        if (z.hp <= 0) {
          z.hp = 0;
          this._dropZombieLootAndScoreOnce(z);
          if (!isGargEntity && !noLimbsCb) {
            const armFracCb = typeof z.armDropFraction === "number" ? z.armDropFraction : Number((zProps && zProps.ArmDropFraction) ?? 0.5);
            if (armFracCb >= 0 && !z._droppedArmFx && !z.armDropped) {
              z._droppedArmFx = true;
              z.armDropped = true;
              const armDir = -behindSign;
              dropPartCb(z, "arm", armDir, { vx: armDir * 56, vy: -275, gravity: 1520, customLaunch: true });
            }
            if (!z.skipHeadDropState && !(zProps && zProps.SkipHeadDropState) && !z.headDropped && !z.keepHeadOnDie) {
              z.headDropped = true;
              dropPartCb(z, "head", behindSign, { vx: behindSign * 68, vy: -355, gravity: 1520, customLaunch: true });
            }
            const armorDirCb = -behindSign;
            if (Array.isArray(z.armors) && z.armors.length > 0) {
              let hadDropArmorCb = false;
              for (const ar of z.armors) {
                if (!ar.invincible && !ar.broken && ar.hp > 0) {
                  if (ar.droppable !== false) hadDropArmorCb = true;
                  ar.hp = 0;
                  ar.broken = true;
                }
              }
              z.armorHp = 0;
              if (hadDropArmorCb) {
                dropPartCb(z, "armor", armorDirCb, { vx: armorDirCb * 58, vy: -265, gravity: 1520, customLaunch: true });
              }
            } else if ((z.armorHp || 0) > 0 && !z.invincible) {
              z.armorHp = 0;
              dropPartCb(z, "armor", armorDirCb, { vx: armorDirCb * 58, vy: -265, gravity: 1520, customLaunch: true });
            }
          }
          // Gargantuars / limbless vehicles have no headless standing idle, so collapse immediately upon fatal internal blast
          if (isGargEntity || noLimbsCb || z.skipHeadDropState || (zProps && zProps.SkipHeadDropState)) {
            cf.fartElapsed = cf.fartDur;
          }
        } else {
          // Surviving Gargantuar / Zomboss (>8000 HP) resumes normal locomotion right after taking the internal gas hit
          cf.done = true;
          z._chiliFlatulence = null;
          z.chiliPoisonTimer = 0;
          z._chiliChoking = false;
          return;
        }
      }

      // End of 2.00s fart stream (18.35s in video): transition headless green zombie cleanly into dyingZombies "die" collapse!
      if (cf.fartElapsed >= cf.fartDur) {
        cf.done = true;
        z._chiliFlatulence = null;
        z.chiliPoisonTimer = 0;
        z._chiliChoking = false;
        if (z.hp <= 0) {
          const pamCbZ = this._getPam("zombie", z.id);
          const rigCbZ = window.SolsticeAnimRig;
          z._chiliGasDeath = true;
          const dieKeyCb = (rigCbZ && pamCbZ && typeof rigCbZ.selectZombieDieClip === "function")
            ? rigCbZ.selectZombieDieClip(this, z, pamCbZ)
            : ((rigCbZ && pamCbZ && rigCbZ.firstExistingClip && rigCbZ.firstExistingClip(pamCbZ, ["die", "death"])) || "die");
          const dieDurCb = (rigCbZ && pamCbZ && rigCbZ.getClipDuration) ? rigCbZ.getClipDuration(pamCbZ, dieKeyCb, 1.833) : 1.833;
          const deathRowCb = clamp(Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row), 0, ROWS - 1);
          this._h4_clearZombieFatalHeadDropConditions(z, true);
          const dzCbEntry = {
            ...z,
            _isDyingZombie: true,
            _pamBlend: null,
            _chiliGasDeath: true,
            animClock: typeof z.animClock === "number" ? z.animClock : (this.animTime + (z.animOffset || 0)),
            row: deathRowCb,
            dieKey: dieKeyCb,
            hp: 0,
            armorHp: 0,
            butterTimer: 0,
            stunTimer: 0,
            freezeTimer: 0,
            iceBlockTimer: 0,
            iceBlockCondId: 0,
            bleedingOut: true,
            armDropped: Boolean(z.armDropped),
            headDropped: Boolean(z.headDropped || !isGargEntity),
            elapsed: 0,
            dur: dieDurCb,
            dieClipDur: dieDurCb,
            fadeDur: 0.50,
            totalDur: dieDurCb + 0.50,
            alpha: 1.0,
          };
          if (rigCbZ && typeof rigCbZ.transferEntityRigState === "function") {
            rigCbZ.transferEntityRigState(z, dzCbEntry);
          }
          this.dyingZombies.push(dzCbEntry);
          const curIdx = this.zombies[zIdx] === z ? zIdx : this.zombies.indexOf(z);
          if (curIdx !== -1) this.zombies.splice(curIdx, 1);
        }
      }
    },

    _h4_triggerStalliaAttack(p) {
      if (!p || p._stalliaTriggered) return;
      const pamSt = this._getPam("plant", p.id);
      const rigSt = window.SolsticeAnimRig;
      const durSt = (rigSt && pamSt && rigSt.getClipDuration) ? rigSt.getClipDuration(pamSt, "attack", 1.60) : 1.60;
      let evtSecSt = 0.40;
      if (rigSt && pamSt && typeof rigSt.getClipCommandEvents === "function") {
        const evsSt = rigSt.getClipCommandEvents(pamSt, "attack", p) || [];
        const frEv = evsSt.find((e) => e && String(e.cmd || "").toLowerCase() === "freeze");
        if (frEv && Number(frEv.timeSec) > 0) evtSecSt = Number(frEv.timeSec);
      }
      p._stalliaTriggered = true;
      p._stalliaFired = false;
      p._stalliaElapsed = 0;
      p._stalliaRem = Math.max(0.2, durSt);
      p._stalliaFireAtRem = Math.max(0, durSt - evtSecSt);
    },

    _h4_triggerStunionAttack(p) {
      if (!p || p._stunionTriggered) return;
      const pamSu = this._getPam("plant", p.id);
      const rigSu = window.SolsticeAnimRig;
      const durSu = (rigSu && pamSu && rigSu.getClipDuration) ? rigSu.getClipDuration(pamSu, "attack", 3.1667) : 3.1667;
      let fireSecSu = Math.min(1.0, durSu * 0.4);
      let hideShadowSecSu = Math.min(2.7, durSu * 0.85);
      if (rigSu && pamSu && typeof rigSu.getClipCommandEvents === "function") {
        const evsSu = rigSu.getClipCommandEvents(pamSu, "attack", p) || [];
        const actEv = evsSu.find((e) => {
          const cLow = String((e && e.cmd) || "").toLowerCase();
          return cLow === "use_special" || cLow === "use_action";
        });
        if (actEv && Number(actEv.timeSec) >= 0) fireSecSu = Number(actEv.timeSec);
        const shEv = evsSu.find((e) => e && String(e.cmd || "").toLowerCase() === "hide_shadow");
        if (shEv && Number(shEv.timeSec) >= 0) hideShadowSecSu = Number(shEv.timeSec);
      }
      p._stunionTriggered = true;
      p._stunionFired = false;
      p._stunionElapsed = 0;
      p._stunionRem = Math.max(0.2, durSu);
      p._stunionFireAtElapsed = Math.max(0, fireSecSu);
      p._stunionHideShadowAt = Math.max(0, hideShadowSecSu);
    },

    _h4_computeGumnutBarrierHp(p, targetZ, pProps = null, prof = null) {
      const props = pProps || this._h4_getPlantTierProps(p) || {};
      const suf = (prof && prof.suffixStats) || {};
      const baseGum = Number(suf.BaseGumHealth ?? props.BaseGumHealth ?? 0);
      const pctGum = Number(suf.ZombieGumHealthPercent ?? props.ZombieGumHealthPercent ?? 100);
      const zTotalMaxHp = targetZ
        ? Math.max(190, Number(targetZ.maxHp || 190) + Number(targetZ.maxArmorHp || 0) + Number(targetZ.maxHelmHp || 0))
        : 190;
      return Math.max(100, Math.round(baseGum + zTotalMaxHp * (pctGum / 100.0)));
    },

    _h4_rankGumnutCandidates(p, list, pProps = null) {
      if (!Array.isArray(list) || list.length <= 1) return list || [];
      const props = pProps || this._h4_getPlantTierProps(p) || {};
      const buckets = (props.TargetPriorityBuckets && Array.isArray(props.TargetPriorityBuckets.Buckets))
        ? props.TargetPriorityBuckets.Buckets
        : [];
      const footX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : LAWN_X;
      const getBucketRank = (z) => {
        const zm = this._h4_getZombieMeta(z);
        const zChain = (zm && zm.classChain) || z.classChain || [];
        for (let bi = 0; bi < buckets.length; bi++) {
          if (this._h4_evalRestrictionSet(buckets[bi], [z.id, z.typeName], zChain)) {
            return bi;
          }
        }
        return buckets.length;
      };
      return list.slice().sort((a, b) => {
        const aGummed = (a.gumHp || 0) > 0 ? 1 : 0;
        const bGummed = (b.gumHp || 0) > 0 ? 1 : 0;
        if (aGummed !== bGummed) return aGummed - bGummed;
        const brA = getBucketRank(a);
        const brB = getBucketRank(b);
        if (brA !== brB) return brA - brB;
        const hpA = Number(a.maxHp || 190) + Number(a.maxArmorHp || 0);
        const hpB = Number(b.maxHp || 190) + Number(b.maxArmorHp || 0);
        if (Math.abs(hpB - hpA) > 1) return hpB - hpA;
        return Math.abs(a.x - footX) - Math.abs(b.x - footX);
      });
    },

    _h4_triggerGumnutAttack(p) {
      if (!p || p._gumnutTriggered) return;
      const pamGm = this._getPam("plant", p.id);
      const rigGm = window.SolsticeAnimRig;
      const durGm = (rigGm && pamGm && rigGm.getClipDuration) ? rigGm.getClipDuration(pamGm, "attack", 2.3667) : 2.3667;
      let fireSecGm = Math.min(1.40, durGm * 0.6);
      if (rigGm && pamGm && typeof rigGm.getClipCommandEvents === "function") {
        const evsGm = rigGm.getClipCommandEvents(pamGm, "attack", p) || [];
        const actEv = evsGm.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
        if (actEv && Number(actEv.timeSec) >= 0) fireSecGm = Number(actEv.timeSec);
      }
      p._gumnutTriggered = true;
      p._gumnutFired = false;
      p._gumnutElapsed = 0;
      p._gumnutRem = Math.max(0.15, durGm);
      p._gumnutFireAtElapsed = Math.max(0, fireSecGm);
    },

    _h4_isValidSpringbeanTarget(p, z, isStrong = false) {
      if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) return false;
      if (z.flying || z.isSpawnedFlying || (z.isStiltwalker && !z.stiltsLost) || z.isBoss || z.isZombossMech || z.isGeneralActor) return false;
      if (z.isGumObstacle || z.isStatueObstacle || z.isStationaryActor) return false;
      if (isStrong ? (z.canBePlantTossedStrong === false) : (z.canBePlantTossedWeak === false)) return false;
      if (z.launchArc || z.row < 0 || z.row >= ROWS) return false;
      return true;
    },

    _h4_hasSpringbeanTriggerTarget(p, pProps = null) {
      const props = pProps || this._h4_getPlantTierProps(p) || {};
      const prox = props.RectZombieProximity || { mX: -60, mY: -90, mWidth: 135, mHeight: 130 };
      const posX = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
      const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const posY = 222.0 + effRow * 76.0;
      const proxBoard = {
        mX: Math.trunc(posX + Number(prox.mX ?? -60)),
        mY: Math.trunc(posY + Number(prox.mY ?? -90)),
        mWidth: Number(prox.mWidth ?? 135) | 0,
        mHeight: Number(prox.mHeight ?? 130) | 0,
      };
      return this.zombies.some((z) => {
        if (z.row !== p.row || !this._h4_isValidSpringbeanTarget(p, z, false)) return false;
        const zHit = this._getZombieCollisionRectBoard(z);
        if (this._rectsOverlapStrictBoard(proxBoard, zHit)) return true;
        const zAtk = this._getZombieAttackRectBoard(z);
        return this._rectsOverlapStrictBoard(proxBoard, zAtk);
      });
    },

    _h4_findSpringbeanContactZombies(p) {
      const act0 = (p.actions && p.actions[0]) || {};
      const trig = act0.RectTriggerRange || { mX: -30, mY: -50, mWidth: 60, mHeight: 60 };
      const posX = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
      const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const posY = 222.0 + effRow * 76.0;
      const trigBoard = {
        mX: Math.trunc(posX + Number(trig.mX ?? -30)),
        mY: Math.trunc(posY + Number(trig.mY ?? -50)),
        mWidth: Number(trig.mWidth ?? 60) | 0,
        mHeight: Number(trig.mHeight ?? 60) | 0,
      };
      const pRectBoard = this._getPlantCollisionRectBoard(p);
      const hits = [];
      for (let zi = 0; zi < this.zombies.length; zi++) {
        const z = this.zombies[zi];
        if (z.row !== p.row || !this._h4_isValidSpringbeanTarget(p, z, false)) continue;
        const zHit = this._getZombieCollisionRectBoard(z);
        const zAtk = this._getZombieAttackRectBoard(z);
        if (
          this._rectsOverlapStrictBoard(trigBoard, zHit) ||
          this._rectsOverlapStrictBoard(trigBoard, zAtk) ||
          this._rectsOverlapStrictBoard(pRectBoard, zAtk)
        ) {
          hits.push(z);
        }
      }
      return hits;
    },

    _h4_findSpringbeanContactZombie(p) {
      const hits = this._h4_findSpringbeanContactZombies(p);
      if (!hits.length) return null;
      const sx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      hits.sort((a, b) => Math.abs(a.x - sx) - Math.abs(b.x - sx));
      return hits[0];
    },

    _h4_bounceZombieWithSpringbean(p, z, pProps, isStrong = false) {
      if (!p || !z || !this._h4_isValidSpringbeanTarget(p, z, isStrong)) return;
      const act0 = (p.actions && p.actions[0]) || {};
      const sbDmg = Number(act0.Damage ?? 1);
      if (sbDmg > 0) {
        this._damageZombie(z, sbDmg, true, [], false, {});
      }
      if (z.hp <= 0) return;

      const kbOffBoard = Number(pProps.KnockbackOffset ?? 220);
      let kbHeightBoard = Number(pProps.KnockbackHeight ?? 50);
      const kbTimeSec = Math.max(0.15, Number(pProps.KnockbackTime ?? 1.0));

      const stageMod = this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId];
      const hasPlankPit = Boolean(stageMod && Array.isArray(stageMod.classChain) && stageMod.classChain.includes("PirateStageProperties"));
      const zRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const zCol = Math.floor((z.x - LAWN_X) / CELL_W);

      let dstX = clamp(z.x + kbOffBoard * BOARD_TO_PX, LAWN_X, LAWN_X + (COLS + 0.35) * CELL_W);
      let dstRow = zRow;

      if (hasPlankPit) {
        const waterOffsets = [[0, -1], [0, 1], [1, -1], [1, 1]];
        for (let oi = 0; oi < waterOffsets.length; oi++) {
          const dc = waterOffsets[oi][0];
          const dr = waterOffsets[oi][1];
          const candCol = zCol + dc;
          const candRow = zRow + dr;
          if (candRow < 0 || candRow >= ROWS || candCol < 5 || candCol >= COLS) continue;
          if (!(this.plankRows || []).includes(candRow)) {
            dstRow = candRow;
            const cellCenterX = LAWN_X + (candCol + 0.5) * CELL_W;
            dstX = dc === 0 ? (cellCenterX + (kbOffBoard * 0.5) * BOARD_TO_PX) : cellCenterX;
            if (dr !== 0) kbHeightBoard *= 1.15;
            break;
          }
        }
      }

      z.eating = false;
      z.launchArc = {
        startX: z.x,
        endX: dstX,
        startRow: typeof z.visualRow === "number" ? z.visualRow : zRow,
        endRow: dstRow,
        cTosserHeightBoard: kbHeightBoard,
        apexPx: (0.25 * kbHeightBoard * kbTimeSec) * (CELL_H / 76.0),
        elapsed: 0,
        dur: kbTimeSec,
        parabolic: true,
      };
    },

    _h4_canMultiDirPlantAttack2D(p) {
      if (!p) return false;
      const pm = this._h4_getPlantMeta(p);
      const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || [];
      const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const bpxY = CELL_H / 76.0;
      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = (pcat && typeof this._h2_resolvePlantTierProfile === "function")
        ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1)
        : null;

      if (this._h4_hasExact(fwChain, "PlantXShot")) {
        if (p.m_framework && typeof p.m_framework.findTargets === "function") {
          return p.m_framework.findTargets(this);
        }
        if (typeof this._h2_getXShotQuadrantSpecs === "function") {
          const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 32);
          const quads = this._h2_getXShotQuadrantSpecs(p, footX, footY, prof);
          for (let qi = 0; qi < quads.length; qi++) {
            const qs = quads[qi];
            const groundSy = typeof qs.groundY === "number" ? qs.groundY : (qs.sy + fireH * bpxY);
            if (this._h4_rayHitsGroundPlane2D(qs.sx, groundSy, qs.vx, qs.vy, qs.collisionFlags, Boolean(qs.spec))) {
              return true;
            }
          }
        }
        return false;
      }

      if (this._h4_hasExact(fwChain, "PlantStarFruit") && typeof this._h2_getStarFruitRaySpecs === "function") {
        const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 0);
        const rays = this._h2_getStarFruitRaySpecs(p, footX, footY, prof, null);
        for (let ri = 0; ri < rays.length; ri++) {
          const rs = rays[ri];
          const groundSy = typeof rs.groundY === "number" ? rs.groundY : (rs.sy + fireH * bpxY);
          if (this._h4_rayHitsGroundPlane2D(rs.sx, groundSy, rs.vx, rs.vy, rs.collisionFlags, Boolean(rs.spec))) {
            return true;
          }
        }
        return false;
      }
      return this._canPlantAttack(p);
    },

    _h4_fireMultiDirPlantAttack2D(p) {
      if (!p) return false;
      const pm = this._h4_getPlantMeta(p);
      const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || [];
      const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const bpxY = CELL_H / 76.0;
      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = (pcat && typeof this._h2_resolvePlantTierProfile === "function")
        ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1)
        : null;

      if (this._h4_hasExact(fwChain, "PlantXShot")) {
        if (p.m_framework && typeof p.m_framework.fire === "function") {
          return p.m_framework.fire(this, 0);
        }
        if (typeof this._h2_getXShotQuadrantSpecs === "function") {
          const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 32);
          const zLiftPx = fireH * bpxY;
          const quads = this._h2_getXShotQuadrantSpecs(p, footX, footY, prof);
          let firedAnyQuad = false;
          const clusterSteps = [0.0, 18.0, 36.0];
          const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
          this._getPam("popanim", muzzlePam);
          for (let qi = 0; qi < quads.length; qi++) {
            const qs = quads[qi];
            const groundSy = typeof qs.groundY === "number" ? qs.groundY : (qs.sy + zLiftPx);
            const qZHeight = typeof qs.zHeight === "number" ? qs.zHeight : zLiftPx;
            if (!this._h4_rayHitsGroundPlane2D(qs.sx, groundSy, qs.vx, qs.vy, qs.collisionFlags, Boolean(qs.spec))) {
              continue;
            }
            firedAnyQuad = true;
            const mRot = Math.atan2(qs.vy, qs.vx) - 2.3561945;
            for (let ci = 0; ci < clusterSteps.length; ci++) {
              const stepB = clusterSteps[ci];
              const oxPx = qs.dirX * stepB * BOARD_TO_PX;
              const oyPx = qs.dirY * stepB * bpxY;
              if (ci === 0) {
                this.splats.push({
                  pam: muzzlePam,
                  clip: "animation",
                  pamAnchor: null,
                  pamAnchorInPamUnits: false,
                  x: qs.sx,
                  y: groundSy - qZHeight,
                  rot: mRot,
                  scale: 1.0,
                  elapsed: 0,
                  dur: 0.24,
                });
              }
              const qCustomSpec = qs.spec ? Object.assign({}, qs.spec, { _groundY: groundSy + oyPx, _zHeight: qZHeight }) : null;
              const pShot = this._makeProjectileFromPlant(p, qs.sx + oxPx, groundSy + oyPx - qZHeight, p.row, qs.vx, qs.vy, 1.0, qCustomSpec);
              pShot.rot = Math.atan2(qs.vy, qs.vx);
              pShot.rotateToVel = false;
              pShot.noFlipX = true;
              pShot.mirrored = false;
              pShot.y = groundSy + oyPx - qZHeight;
              pShot.startY = pShot.y;
              pShot.groundY = groundSy + oyPx;
              pShot.zHeight = qZHeight;
              pShot.zHeightPx = qZHeight;
              pShot.multiRowDiag = true;
              pShot._hasExplicitCFlags = Boolean(qs.spec);
              this.projectiles.push(pShot);
            }
          }
          return firedAnyQuad;
        }
        return false;
      }

      if (this._h4_hasExact(fwChain, "PlantStarFruit") && typeof this._h2_getStarFruitRaySpecs === "function") {
        const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 0);
        const zLiftPx = fireH * bpxY;
        const rays = this._h2_getStarFruitRaySpecs(p, footX, footY, prof, null);
        let anyRayTarget = false;
        for (let ri = 0; ri < rays.length; ri++) {
          const rs = rays[ri];
          const groundSy = typeof rs.groundY === "number" ? rs.groundY : (rs.sy + zLiftPx);
          if (this._h4_rayHitsGroundPlane2D(rs.sx, groundSy, rs.vx, rs.vy, rs.collisionFlags, Boolean(rs.spec))) {
            anyRayTarget = true;
            break;
          }
        }
        if (!anyRayTarget) return false;
        for (let ri = 0; ri < rays.length; ri++) {
          const rs = rays[ri];
          const groundSy = typeof rs.groundY === "number" ? rs.groundY : (rs.sy + zLiftPx);
          const rZHeight = typeof rs.zHeight === "number" ? rs.zHeight : zLiftPx;
          const rCustomSpec = rs.spec ? Object.assign({}, rs.spec, { _groundY: groundSy, _zHeight: rZHeight }) : null;
          const spr = this._makeProjectileFromPlant(p, rs.sx, rs.sy, p.row, rs.vx, rs.vy, 1.0, rCustomSpec);
          spr.groundY = groundSy;
          spr.zHeight = rZHeight;
          spr.zHeightPx = rZHeight;
          spr.multiRowDiag = true;
          spr._hasExplicitCFlags = Boolean(rs.spec);
          this.projectiles.push(spr);
        }
        return true;
      }
      return this._firePlantAttack(p);
    },

    _h4_petrifyZombiesInArea(pr, centerX, centerGroundY, primaryZ, caches) {
      const fields = (pr && pr.projFields) || {};
      const statueType = String(fields.PetrifiedZombieType || "");
      if (!statueType) return 0;
      const exclSpec = fields.CannotBePetrified || null;
      const hpMult = Math.max(0.1, Number(fields.PetrifiedHealthMultiplier ?? 2.0));
      const area = fields.PetrificationArea || { mX: -120, mY: -120, mWidth: 240, mHeight: 240 };
      const bpxY = CELL_H / 76.0;
      const minX = centerX + Number(area.mX ?? -120) * BOARD_TO_PX;
      const maxX = minX + Math.max(20, Number(area.mWidth ?? 240)) * BOARD_TO_PX;
      const minY = centerGroundY + Number(area.mY ?? -120) * bpxY;
      const maxY = minY + Math.max(20, Number(area.mHeight ?? 240)) * bpxY;
      const mask = this._h4_parseCollisionMask(pr.collisionFlags, Boolean(pr._hasExplicitCFlags));
      let converted = 0;

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const oz = this.zombies[zi];
        if (!oz || oz.hp <= 0 || oz.hypnotized || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano) continue;
        const isFly = Boolean(oz.flying || oz.isSpawnedFlying);
        if (isFly && !mask.allowFlyingZ) continue;
        if (!isFly && !mask.allowGroundZ) continue;
        const ozVisRow = typeof oz.visualRow === "number" ? oz.visualRow : oz.row;
        const ozGroundY = LAWN_Y + (ozVisRow + PLANT_CELL_Y) * CELL_H;
        const inArea = (oz === primaryZ) || (oz.x >= minX && oz.x <= maxX && ozGroundY >= minY && ozGroundY <= maxY);
        if (!inArea) continue;

        const zm = this._h4_getZombieMeta(oz);
        const zChain = (zm && zm.classChain) || oz.classChain || [];
        if (exclSpec && this._h4_evalRestrictionSet(exclSpec, [oz.id, oz.typeName], zChain)) {
          continue;
        }
        const zx = oz.x;
        const zr = oz.row;
        const prevTotalHp = Math.max(10, (oz.hp || 0) + (oz.armorHp || 0));
        this.zombies.splice(zi, 1);
        const spawnedStatue = this.spawnZombie(statueType, zr, zx, false);
        if (spawnedStatue) {
          if (spawnedStatue.isStatue) {
            const scaledHp = Math.max(spawnedStatue.maxHp || 100, prevTotalHp * hpMult);
            spawnedStatue.hp = scaledHp;
            spawnedStatue.maxHp = scaledHp;
          }
          converted++;
        }
      }
      return converted;
    },

    _h4_completeSporeshroomZombieConversion(dz) {
      if (!dz || !dz.sporeSpec) return false;
      const spec = dz.sporeSpec;
      const bpxY = CELL_H / 76.0;
      const footY = LAWN_Y + (dz.row + ZOMBIE_CELL_Y) * CELL_H;
      const rigApi = window.SolsticeAnimRig;
      // Stage 2 - Zombie::sub_c53a48 (0xc53a48..0xc53c20):
      // Effect_PopAnim("POPANIM_EFFECTS_MOWER_SPAWN") at zombie m_position, scale 0.8f, sub_12325f8 centered=1, Color::FromPreset(7) #a020f0
      const mowerSmokePam = this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
      if (mowerSmokePam) {
        this._isPamAtlasReady(mowerSmokePam);
      }
      const mowerSmokeDur = (rigApi && mowerSmokePam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(mowerSmokePam, "animation", 1.50)
        : 1.50;
      if (Number.isFinite(dz.x) && Number.isFinite(footY)) {
        this.splats.push({
          pam: "POPANIM_EFFECTS_MOWER_SPAWN",
          clip: "animation",
          x: dz.x,
          y: footY,
          scale: 0.8,
          tint: "#a020f0",
          elapsed: 0,
          dur: mowerSmokeDur,
          waitAtlasReady: true,
        });
      }
      // Stage 3 - SporeshroomSubsystem::sub_e3fb38 (0xe3fb64 sub_10b035c -> 0xe3fc70 CanPlantAt -> 0x9bb46c + libSnowie planting hook -> 0xe3fddc)
      const rawCol = Math.floor((dz.x - LAWN_X) / CELL_W);
      const rawRow = Math.round(typeof dz.row === "number" ? dz.row : spec.row);
      if (rawCol < 0 || rawCol >= COLS || rawRow < 0 || rawRow >= ROWS) {
        return false;
      }
      const sc = rawCol;
      const sr = rawRow;
      const sTier = spec.spawnTier || 1;
      // PlantSporeshroom conversion (0xe3fb38 -> 0xe3fc9c): suppress seed-packet dirt puff and play "grow" (0xe3fddc)
      const prevSuppressFx = Boolean(this._suppressNextPlantingFx);
      this._suppressNextPlantingFx = true;
      let okSpawn = false;
      try {
        okSpawn = Boolean(this.spawnPlant(spec.spawnId, sc, sr, sTier, false, false, true, false, false));
      } finally {
        this._suppressNextPlantingFx = prevSuppressFx;
      }
      if (okSpawn) {
        const spLow = String(spec.spawnId || "").toLowerCase();
        const grown = this.plants.find((lp) => lp && lp.col === sc && lp.row === sr && String(lp.id || "").toLowerCase() === spLow);
        if (grown) {
          const pamSp = this._getPam("plant", grown.id);
          const growDur = (rigApi && pamSp && rigApi.getClipDuration) ? rigApi.getClipDuration(pamSp, "grow", 0.75) : 0.75;
          grown._pamBlend = null;
          grown.spawnAnimClip = "grow";
          grown.spawnAnimElapsed = 0;
          grown.spawnAnimTimer = growDur;
        }
      }
      return okSpawn;
    },

    _h4_trySpawnSporeshroomFromKill(pr, z) {
      if (!pr || !z || z.hp > 0 || z.hypnotized || z._sporeshroomSpawnedOnce) return false;
      const baseFlags = pr.damageFlags || [];
      const isSporeShot = Boolean(
        pr._sporeshroomSpawnId ||
        pr.projClassName === "SporeshroomProjectile" ||
        this._h4_hasCI(baseFlags, "death_spawn_sporeshroom")
      );
      if (!isSporeShot) return false;
      const spawnId = pr._sporeshroomSpawnId || (pr.ownerPlant && pr.ownerPlant.id) || "";
      if (!spawnId || !this.plantMap || !this.plantMap.has(String(spawnId).toLowerCase())) return false;
      const zm = this._h4_getZombieMeta(z);
      const zChain = (zm && zm.classChain) || z.classChain || [];
      if (z.isZombossMech || z.isGeneralActor || this._h4_hasExact(zChain, "ZombieMech")) return false;
      const dupSpec = pr._sporeshroomDuplicatable || (pr.ownerPlant && this._h4_getPlantTierProps(pr.ownerPlant).DuplicatableZombies) || null;
      if (dupSpec && !this._h4_evalRestrictionSet(dupSpec, [z.id, z.typeName], zChain)) {
        return false;
      }
      z._sporeshroomSpawnedOnce = true;
      // SporeshroomProjectile::vfunc_35 (0xe40398): clear bleed-out walk flag so zombie enters shrink death state (0xc48678 -> 0xc53778)
      z.bleedingOut = false;
      z.bleedTimer = 0;
      const sc = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
      const sr = clamp(Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row), 0, ROWS - 1);
      const sTier = pr._sporeshroomSpawnTier || (pr.ownerPlant && pr.ownerPlant.tier) || pr.tier || 1;
      const zProps = (zm && zm.props) || {};
      const shrinkDur = Number(zProps.SporeShrinkDuration ?? 0.50);
      this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
      this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
      if (zProps.ExplodesWhenMowed) {
        return this._h4_completeSporeshroomZombieConversion({
          x: z.x,
          row: sr,
          flying: z.flying,
          isSpawnedFlying: z.isSpawnedFlying,
          sporeSpec: { spawnId, spawnTier: sTier, col: sc, row: sr },
        });
      }
      z._sporeShrinkSpec = {
        spawnId,
        spawnTier: sTier,
        col: sc,
        row: sr,
        dur: shrinkDur > 0.001 ? shrinkDur : 0.50,
      };
      return true;
    },

    _triggerTorchwoodDeathLaneFire(p) {
      if (!p || p._twDeathFireTriggered) return false;
      const twExpAct = p.actions && p.actions[2];
      let twExpDmg = Number(p.explodeDamage ?? (twExpAct && (twExpAct.DamageExplosion ?? twExpAct.Damage)) ?? 0);
      if (twExpDmg <= 0 && this.plantMap && typeof this._h2_resolvePlantTierProfile === "function") {
        const pcatTw = this.plantMap.get(String(p.id || "").toLowerCase());
        const profTw = pcatTw ? this._h2_resolvePlantTierProfile(pcatTw, p.tier || 1) : null;
        if (profTw && Number(profTw.explodeDamage) > 0) {
          twExpDmg = Number(profTw.explodeDamage);
        }
      }
      if (twExpDmg <= 0) return false;
      p._twDeathFireTriggered = true;
      // PlantTorchwood sub_ed247c: the lane fire (POPANIM_EFFECTS_JALAPENO_FIRE) plays "Play_Potato_Mine"
      if (typeof this._playSfx === "function") {
        this._playSfx("Play_Potato_Mine");
      }
      this._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
      const laneY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      for (let jc = 0; jc < COLS; jc++) {
        this.splats.push({
          pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
          clip: "idle",
          clipSeq: [
            { clip: "idle", dur: 20.0 / 30.0 },
            { clip: "idle2", dur: 40.0 / 30.0 },
            { clip: "idle3", dur: 20.0 / 30.0 },
          ],
          x: LAWN_X + (jc + 0.5) * CELL_W,
          y: laneY,
          scale: 0.98,
          elapsed: 0,
          dur: 80.0 / 30.0,
          _fixedDuration: true,
        });
      }
      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const lz = this.zombies[zi];
        if (!lz || lz.hypnotized || lz.isUnderDancerPiano || lz.hp <= 0 || lz.row !== p.row) continue;
        this._damageZombie(lz, twExpDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
      }
      for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
        const g = this.gridItems[gi];
        if (!g || g.row !== p.row) continue;
        const gm = this._h4_getGridMeta(g);
        if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof this._shatterIceBlockItem === "function") {
          this._shatterIceBlockItem(gi, true);
        }
      }
      for (const rp of this.plants) {
        if (rp && rp !== p && rp.row === p.row && (rp.frostStage || 0) > 0) {
          rp.frostStage = 0;
          rp.thawProgress = 0;
        }
      }
      return true;
    },

    _h4_isCellBlockedByRelocObstacle(col, row) {
      if (col < 0 || col >= COLS) return false;
      return this.gridItems.some((g) => {
        if (!g || g.col !== col || g.row !== row) return false;
        const gm = this._h4_getGridMeta(g);
        return Boolean(gm && (gm.isGravestone || gm.isTent || gm.isOctoTarget || gm.isSurfboard || gm.isArcadeCabinet || gm.isCrater));
      });
    },

    // Plant::Relocate (sub_1271b1c @ 0x1271b1c) & PlantRelocator (0x9e83f4, sub_9e8528, sub_9e8e04, sub_9e9c28):
    // on-board relocation = 0.50s (100.0 BU sine-arc when forceArc || |dst-src| > 1, 0.0 BU linear slide for 1-cell push/pull);
    // off-board fling (relocType 2) = 1.50s, 100.0 BU sine-arc, 4*PI rad spin to col -11 (left) or srcCol*2+11 (right)
    _h4_startPlantRelocation(p, dstCol, dstRow, opts = null) {
      if (!p || p.hp <= 0 || p.isPad || p.isMint || p.invulnerable || p._relocation) return false;
      const o = opts || {};
      const srcCol = Number(p.col ?? 0);
      const srcRow = Number(p.row ?? 0);
      const startX = p.worldX != null ? p.worldX : (LAWN_X + (srcCol + 0.5) * CELL_W);
      const startRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : srcRow;
      const isOffBoard = Boolean(o.flingOffBoard || dstCol < 0 || dstCol >= COLS);
      const dirSign = Number(o.dir ?? (dstCol >= srcCol ? 1 : -1)) >= 0 ? 1 : -1;
      const flingTargetCol = isOffBoard ? (dirSign < 0 ? -4.2 : (COLS + 3.2)) : dstCol;
      const endX = LAWN_X + (flingTargetCol + 0.5) * CELL_W;
      const endRow = clamp(Number(dstRow ?? srcRow), 0, ROWS - 1);
      const distCols = Math.abs(dstCol - srcCol);
      const useArc = Boolean(isOffBoard || o.forceArc || distCols > 1);
      const dur = isOffBoard ? 1.50 : Number(o.dur ?? 0.50);
      const apexBu = isOffBoard ? 100.0 : (useArc ? Number(o.apexBu ?? 100.0) : 0.0);
      const pm = this._h4_getPlantMeta(p);
      const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
      const canLiveWaves = Boolean(pm && pm.props && pm.props.CanLiveOnWaves);
      const inWaterDest = !isOffBoard && typeof this.tideCol === "number" && this.tideCol < COLS && dstCol >= this.tideCol;
      const hasPadDest = inWaterDest && this.plants.some((pad) => pad && pad.hp > 0 && pad.col === dstCol && pad.row === endRow && pad.isPad);
      const drownOnLand = Boolean(!isOffBoard && inWaterDest && !hasPadDest && !canLiveWaves);
      if (o.armMineOnRelocate && this._h4_hasExact(fw, "PlantPotatomine")) {
        p.armed = true;
        p.armTimer = 0;
      }
      if (!isOffBoard) {
        p.col = dstCol;
        p.row = endRow;
      }
      p.cartRef = null;
      p.relocating = true;
      p.worldX = startX;
      p._relocRowPos = startRow;
      p._relocLiftPx = 0;
      p._relocRot = 0;
      p.pendingShotTimer = -1;
      p.attackAnimTimer = 0;
      p._relocation = {
        startX,
        endX,
        startRow,
        endRow,
        dur: Math.max(0.1, dur),
        elapsed: 0,
        apexPx: apexBu * (CELL_H / 76.0),
        spinRad: isOffBoard ? (dirSign * 4.0 * Math.PI) : 0,
        flingOffBoard: isOffBoard,
        drownOnLand,
        instigator: o.instigator || null,
      };
      return true;
    },

    // ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70) & PlantRelocator sub_9e9c28 (0x9e9c28):
    // toss all movable plants on (srcCol, row) rightward closest to srcCol + preferredDist (skipping Excavator body & occupied cells), or fling off-board right if full
    _h4_shovelCellPlantsArc(z, srcCol, row, preferredDist = 3) {
      const cellMovable = this.plants.filter((p) => {
        if (!p || p.hp <= 0 || p.col !== srcCol || p.row !== row || p.isPad || p.isMint || p.invulnerable || p._relocation || p.instantFuse > 0) return false;
        if (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(p)) return false;
        const pm = this._h4_getPlantMeta(p);
        const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
        if (this._h4_hasExact(fw, "PlantSpikeweed") || this._h4_hasExact(fw, "PlantSpikerock") || this._h4_hasExact(fw, "PlantGoldLeaf")) return false;
        return true;
      });
      if (!cellMovable.length) return false;
      const zColNow = z ? Math.floor((z.x - LAWN_X) / CELL_W) : -99;
      const idealCol = srcCol + Math.max(1, preferredDist);
      let bestCol = -1;
      let bestScore = 999;
      for (let c = srcCol + 1; c < COLS; c++) {
        if (c === zColNow) continue;
        if (this._h4_isCellBlockedByRelocObstacle(c, row)) continue;
        const conflictPlant = cellMovable.some((mp) =>
          this.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === c && op.row === row && Boolean(op.isVine) === Boolean(mp.isVine))
        );
        if (conflictPlant) continue;
        const score = Math.abs(c - idealCol);
        if (score < bestScore || (score === bestScore && c > bestCol)) {
          bestScore = score;
          bestCol = c;
        }
      }
      for (let i = 0; i < cellMovable.length; i++) {
        if (bestCol >= 0) {
          this._h4_startPlantRelocation(cellMovable[i], bestCol, row, {
            dir: 1,
            forceArc: true,
            dur: 0.50,
            apexBu: 100.0,
            armMineOnRelocate: true,
            instigator: z,
          });
        } else {
          this._h4_startPlantRelocation(cellMovable[i], COLS + 3, row, {
            dir: 1,
            forceArc: true,
            flingOffBoard: true,
            instigator: z,
          });
        }
      }
      return true;
    },

    // Contiguous 1-cell plant chain push (ZombieMechFootball sub_b51d48, ZombieEightiesPunk::vfunc_204 @ 0xb3861c, DinosaurAnkylosaurus):
    // slides contiguous movable columns 1 cell over 0.50s (0 BU apex), flings edge plant off-board (1.50s, 100 BU apex, 4*PI spin), or deals fallbackDmg if blocked by grave/obstacle
    _h4_pushContiguousPlantChain(row, startCol, pushDir, pusherZombie, fallbackDmg = 400) {
      const dir = pushDir >= 0 ? 1 : -1;
      let curCol = startCol;
      const chainCols = [];
      while (curCol >= 0 && curCol < COLS) {
        const hasMovable = this.plants.some((p) => p && p.row === row && p.col === curCol && !p.isPad && !p.isMint && !p.invulnerable && !p._relocation && p.hp > 0 && p.instantFuse <= 0);
        if (!hasMovable) break;
        chainCols.push(curCol);
        curCol += dir;
      }
      if (!chainCols.length) return false;
      if (curCol >= 0 && curCol < COLS && this._h4_isCellBlockedByRelocObstacle(curCol, row)) {
        const frontPlants = this.plants.filter((p) => p && p.row === row && p.col === startCol && !p.isPad && p.hp > 0);
        for (let i = 0; i < frontPlants.length; i++) {
          if (fallbackDmg >= 1200) this._squishPlant(frontPlants[i], pusherZombie, fallbackDmg);
          else this._damagePlantFromEat(pusherZombie, frontPlants[i], fallbackDmg);
        }
        return false;
      }
      for (let ci = chainCols.length - 1; ci >= 0; ci--) {
        const srcCol = chainCols[ci];
        const dstCol = srcCol + dir;
        const movingPlants = this.plants.filter((p) => p && p.row === row && p.col === srcCol && !p.isPad && !p.isMint && !p.invulnerable && !p._relocation && p.hp > 0 && p.instantFuse <= 0);
        for (let pi = 0; pi < movingPlants.length; pi++) {
          this._h4_startPlantRelocation(movingPlants[pi], dstCol, row, {
            dir,
            forceArc: false,
            flingOffBoard: dstCol < 0 || dstCol >= COLS,
            instigator: pusherZombie,
          });
        }
      }
      return true;
    },

    _h4_startPotatoMineSwell(p) {
      if (!p || p._mineSwellState) return;
      // Armed/swelling Potato Mine & Primal Potato Mine are non-blocking: zombies walk freely right through during the 17f swell!
      p.invulnerable = true;
      p._ccSkipBlendOnce = true;
      p._mineSwellState = {
        elapsed: 0,
        dur: 17.0 / 30.0,
      };
      const lowIdPm = String(p.id || "").toLowerCase();
      if (typeof this._playSfx === "function" && lowIdPm.includes("primal")) {
        this._playSfx("Play_Plant_PrimalPotatoMine_Attack_Start");
      }
    },

    // Plant Height prop ([ground, low, normal, tall]) read by Plant::vfunc_45 -> PlantFramework::vfunc_80 (props +0x108);
    // the sandbox's airborne blockers (Tall-nut framework, blocksFlying) count as tall
    _h4_plantHeightName(p) {
      if (!p) return "";
      if (typeof p.vfunc_45_GetHeight === "function") {
        return p.vfunc_45_GetHeight(this);
      }
      const pm = this._h4_getPlantMeta(p);
      const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
      const props = this._h4_getPlantTierProps(p) || {};
      if (p.blocksFlying || (pm && pm.isTall) || this._h4_hasExact(fw, "PlantTallnut")) return "tall";
      return String(props.Height || "normal").toLowerCase();
    },

    _h4_stepPlants(dt, caches) {
      for (let si = 0; si < this.plants.length; si++) {
        const sp = this.plants[si];
        if (!sp) continue;
        if (typeof sp._pendingBattleStartEntry === "function") {
          const fnEntry = sp._pendingBattleStartEntry;
          sp._pendingBattleStartEntry = null;
          fnEntry();
        }
        const sm = this._h4_getPlantMeta(sp);
        const sChain = (sm && sm.frameworkChain) || sp.frameworkChain || [];
        const sProps = this._h4_getPlantTierProps(sp);
        sp.isShadowAuraSource = Boolean(
          sp.isShadowSource === true ||
          (sm && (
            this._h4_hasExact(sChain, "PlantNoctarineCloud") ||
            (this._h4_hasExact(sChain, "PlantSunflower") && sm.hasMoonflowerNeighborProps) ||
            (this._h4_hasExact(sChain, "PlantExplodeONut") && sm.hasConcealmintProps) ||
            sm.isGloomVineShadow
          ))
        );

      }
      if (typeof this._h2_ensureTickSubsystems === "function") {
        this._h2_ensureTickSubsystems();
      }

      const shadowSources = this.plants.filter((sp) => {
        if (!sp || sp.instantFuse > 0 || (sp.frostStage || 0) >= 3) return false;
        if (sp.isShadowSource === true) return true;
        const sm = this._h4_getPlantMeta(sp);
        if (!sm) return false;
        return Boolean(
          this._h4_hasExact(sm.frameworkChain, "PlantNoctarineCloud") ||
          (this._h4_hasExact(sm.frameworkChain, "PlantSunflower") && sm.hasMoonflowerNeighborProps) ||
          (this._h4_hasExact(sm.frameworkChain, "PlantExplodeONut") && sm.hasConcealmintProps) ||
          sm.isGloomVineShadow
        );
      });

      for (let i = this.plants.length - 1; i >= 0; i--) {
        const p = this.plants[i];
        if (!p) continue;
        p.biteFlashTimer = Math.max(0, (p.biteFlashTimer || 0) - dt);
        p.eatFlashTimer = Math.max(0, (p.eatFlashTimer || 0) - dt);
        if ((p._romanNetRem || 0) > 0) {
          p._romanNetRem = Math.max(0, p._romanNetRem - dt);
          p._romanNetElapsed = (p._romanNetElapsed || 0) + dt;
        }
        // Plant::UpdateRelocation (0x1271da8 & 0x1272ca8): interpolate worldX, sin(t*PI) Z-arc, and 4*PI off-board spin; suppress plant firing (sub_127897c @ 0x127897c) until landing
        if (p._relocation) {
          const rel = p._relocation;
          rel.elapsed += dt;
          const uRel = clamp(rel.elapsed / Math.max(0.05, rel.dur), 0, 1);
          p.worldX = rel.startX + (rel.endX - rel.startX) * uRel;
          p._relocRowPos = rel.startRow + (rel.endRow - rel.startRow) * uRel;
          p._relocLiftPx = Math.sin(uRel * Math.PI) * (rel.apexPx || 0);
          p._relocRot = (rel.spinRad || 0) * uRel;
          if (uRel >= 1) {
            const wasFling = Boolean(rel.flingOffBoard);
            const shouldDrown = Boolean(rel.drownOnLand);
            const instig = rel.instigator || null;
            p._relocation = null;
            p.relocating = false;
            p._relocLiftPx = 0;
            p._relocRot = 0;
            p._relocRowPos = undefined;
            delete p.worldX;
            if (wasFling) {
              this._damagePlantFromEat(instig, p, 999999);
              continue;
            }
            if (shouldDrown) {
              const hasPadNow = this.plants.some((pad) => pad && pad !== p && pad.hp > 0 && pad.col === p.col && pad.row === p.row && pad.isPad);
              if (!hasPadNow) {
                this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_PLANT_DROWNING",
                  clip: "animation",
                  x: LAWN_X + (p.col + 0.5) * CELL_W,
                  y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
                  scale: 0.95,
                  elapsed: 0,
                  dur: 0.85,
                });
                this._damagePlantFromEat(instig, p, 999999);
                continue;
              }
            }
          } else {
            continue;
          }
        }
        if (p.parrotBy && p.parrotBy.hp > 0 && this.zombies.includes(p.parrotBy)) {
          p.pendingShotTimer = -1;
          continue;
        }
        if (typeof p._meleeFlipHoldTimer === "number" && p._meleeFlipHoldTimer > 0) {
          p._meleeFlipHoldTimer = Math.max(0, p._meleeFlipHoldTimer - dt);
          if (p._meleeFlipHoldTimer <= 0 && (p.attackAnimTimer || 0) <= 0 && (p.pendingShotTimer == null || p.pendingShotTimer < 0)) {
            p._meleeFlipX = 1;
          }
        }
        if (p._boomboxStunTimer && p._boomboxStunTimer > 0) {
          if (p._boomboxOwner && (p._boomboxOwner.hp <= 0 || !this.zombies.includes(p._boomboxOwner))) {
            p.stunTimer = Math.max(0, (p.stunTimer || 0) - p._boomboxStunTimer);
            p._boomboxStunTimer = 0;
            p._boomboxOwner = null;
          } else {
            p._boomboxStunTimer = Math.max(0, p._boomboxStunTimer - dt);
            if (p._boomboxStunTimer <= 0) p._boomboxOwner = null;
          }
        }
        if (p.stunTimer && p.stunTimer > 0) {
          p.stunTimer = Math.max(0, p.stunTimer - dt);
          if (p.stunTimer > 0) continue;
        }
        const pm = this._h4_getPlantMeta(p);
        const fwChain = (Array.isArray(p.frameworkChain) && p.frameworkChain.length)
          ? p.frameworkChain
          : ((pm && pm.frameworkChain) || []);
        const pProps = this._h4_getPlantTierProps(p);

        if (pm && pm.hasConcealmintProps) {
          const lifeDefault = Number(pProps.PlantLifetime || 7.0);
          p._concealLifeRem = (typeof p._concealLifeRem === "number" ? p._concealLifeRem : lifeDefault) - dt;
          if (p._concealLifeRem <= 0) {
            this.plants.splice(i, 1);
            continue;
          }
        }

        p.shadowPowered = Boolean(pm && pm.hasShadowProps) && shadowSources.some((ms) => {
          const msm = this._h4_getPlantMeta(ms);
          if (msm && msm.hasConcealmintProps) return true;
          if (msm && msm.isGloomVineShadow) {
            return ms.col === p.col && ms.row === p.row;
          }
          return Math.abs(ms.col - p.col) <= 1 && Math.abs(ms.row - p.row) <= 1;
        });
        p.powered = p.shadowPowered;

        if (this._h4_hasExact(fwChain, "PlantPowerVine")) {
          const minNet = Math.max(2, Number(pProps.NetworkPlantMin || 2));
          let countNear = 1;
          for (const op of this.plants) {
            if (op !== p && Math.abs(op.col - p.col) <= 1 && Math.abs(op.row - p.row) <= 1) {
              const opm = this._h4_getPlantMeta(op);
              if (opm && this._h4_hasExact(opm.frameworkChain, "PlantPowerVine")) countNear++;
            }
          }
          p.networkLinked = countNear >= minNet;
        }
        if (this._h4_hasExact(fwChain, "PlantSunpod")) {
          const sunPerTier = Math.max(1, Number(pProps.SunBankPerTier || 25));
          const calcHeads = Math.floor(Math.max(0, Number(this.sun || 0)) / sunPerTier) + 1;
          p.heads = clamp(calcHeads, 1, 5);
        }
        if (typeof p._buttercupCd === "number" && p._buttercupCd > 0) {
          const bcChill = (p.frostStage || 0) >= 3 ? 0 : 1.0;
          p._buttercupCd = Math.max(0, p._buttercupCd - dt * bcChill);
        }

        if (p.sheepedBy) {
          if (p.sheepedBy.hp > 0 && this._h4_hasExact(this.zombies, p.sheepedBy)) {
            // ZombieDarkWizardZapActionHandler::sub_afec70 (0xafec70): sheep rig clock is simulation time, not render time
            p._sheepElapsed = (typeof p._sheepElapsed === "number" ? p._sheepElapsed : 0) + dt;
            p.pendingShotTimer = -1;
            continue;
          }
          if (typeof this._revertWizardSheepPlant === "function") this._revertWizardSheepPlant(p);
          else p.sheepedBy = null;
        }

        // GridItemPlantConditionTarget::vfunc_61 (0xc95a3c) & vfunc_72 (0xc95c50): planttarget_squid applies notfiring until destroyed or melted by PlantHotPotato
        if (!p._hotPotatoMelting && !this._h4_hasExact(fwChain, "PlantHotPotato")) {
          const coveredBySquid = this.gridItems.some((g) => {
            if (!g || g.hp <= 0 || g.col !== p.col || g.row !== p.row) return false;
            const gmSq = this._h4_getGridMeta(g);
            return Boolean(gmSq && (gmSq.isOctoTarget || gmSq.isSauceTarget));
          });
          if (coveredBySquid) {
            p.pendingShotTimer = -1;
            if (p.pendingBurstQueue) p.pendingBurstQueue.length = 0;
            if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
            continue;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantCactus")) {
          const pxCenter = LAWN_X + (p.col + 0.5) * CELL_W;
          const rawDuckSpec = p.hiding ? (pProps.StayDuckedRange || pProps.DuckAndCoverRange) : pProps.DuckAndCoverRange;
          const isRectDuck = Boolean(rawDuckSpec && typeof rawDuckSpec === "object" && rawDuckSpec.mWidth !== undefined);
          const duckRectW = isRectDuck ? Number(rawDuckSpec.mWidth ?? 105) : 0;
          if (isRectDuck && duckRectW <= 0) {
            p.hiding = false;
            p.cactusDucked = false;
          } else {
            const duckMinX = isRectDuck ? (pxCenter + Number(rawDuckSpec.mX ?? -60) * BOARD_TO_PX) : 0;
            const duckMaxX = isRectDuck ? (duckMinX + duckRectW * BOARD_TO_PX) : 0;
            const duckRangePx = isRectDuck ? 0 : (Number(rawDuckSpec ?? 1.2) * CELL_W);
            const noCowerSpec = pProps.ZombiesWhichDoNotCauseCower || null;
            p.hiding = this.zombies.some((z) => {
              if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.row !== p.row || z.flying || z.isSpawnedFlying) return false;
              const zmC = this._h4_getZombieMeta(z);
              if (noCowerSpec && this._h4_evalRestrictionSet(noCowerSpec, [z.id, z.typeName], (zmC && zmC.classChain) || z.classChain || [])) return false;
              if (isRectDuck) return z.x >= duckMinX && z.x <= duckMaxX;
              return Math.abs(z.x - pxCenter) < Math.max(64, duckRangePx);
            });
            p.cactusDucked = p.hiding;
          }
        }

        p._inWaterNoPad = Boolean(
          p.col >= this.tideCol &&
          !p.isPad &&
          !this.plants.some((op) => op !== p && op.col === p.col && op.row === p.row && op.isPad)
        );
        if ((p._chardFlipCd || 0) > 0) {
          p._chardFlipCd = Math.max(0, p._chardFlipCd - dt);
        }
        if ((p._holonutDieTimer || 0) > 0) {
          p._holonutDieElapsed = (p._holonutDieElapsed || 0) + dt;
          p._holonutDieTimer = Math.max(0, p._holonutDieTimer - dt);
        }
        if ((p._holonutRecoverTimer || 0) > 0) {
          p._holonutRecoverElapsed = (p._holonutRecoverElapsed || 0) + dt;
          p._holonutRecoverTimer = Math.max(0, p._holonutRecoverTimer - dt);
        }
        if (p._spawnCustomClip && (p._spawnCustomClip.timer || 0) > 0) {
          p._spawnCustomClip.elapsed = (p._spawnCustomClip.elapsed || 0) + dt;
          p._spawnCustomClip.timer = Math.max(0, p._spawnCustomClip.timer - dt);
          if (p._spawnCustomClip.timer <= 0) {
            p._spawnCustomClip = null;
            p._ccSkipBlendOnce = true;
          }
        }
        if ((p._armorBreakOffTimer || 0) > 0) {
          p._armorBreakOffElapsed = (p._armorBreakOffElapsed || 0) + dt;
          p._armorBreakOffTimer = Math.max(0, p._armorBreakOffTimer - dt);
          if (p._armorBreakOffTimer <= 0) p._ccSkipBlendOnce = true;
        }
        if (p._skipSpawnTimerTickOnce) {
          p._skipSpawnTimerTickOnce = false;
        } else {
          if ((p._emergeScaleDur || 0) > 0 && (p._emergeScaleElapsed || 0) < p._emergeScaleDur) {
            p._emergeScaleElapsed = Math.min(p._emergeScaleDur, (p._emergeScaleElapsed || 0) + dt);
          }
          if ((p._pfSpawnGlowDur || 0) > 0 && (p._pfSpawnGlowElapsed || 0) < p._pfSpawnGlowDur) {
            p._pfSpawnGlowElapsed = Math.min(p._pfSpawnGlowDur, (p._pfSpawnGlowElapsed || 0) + dt);
          }
        }
        if ((p._potatomineRecoverTimer || 0) > 0) {
          p._potatomineRecoverTimer = Math.max(0, p._potatomineRecoverTimer - dt);
        }
        if ((p._erRecoverTimer || 0) > 0) {
          p._erRecoverElapsed = (p._erRecoverElapsed || 0) + dt;
          p._erRecoverTimer = Math.max(0, p._erRecoverTimer - dt);
        }
        if (this.swappingEscapeRoot === p) {
          p._erSelectElapsed = (typeof p._erSelectElapsed === "number" ? p._erSelectElapsed : 0) + dt;
        } else {
          p._erSelectElapsed = undefined;
        }
        if (this._h4_hasExact(fwChain, "PlantChardGuard") && (p.frostStage || 0) < 3) {
          if (p._chardPendingFling) {
            p._chardPendingFling.rem -= dt;
            if (p._chardPendingFling.rem <= 0) {
              const pfCg = p._chardPendingFling;
              p._chardPendingFling = null;
              p.leaves = pfCg.nextLeaves;
              for (let kzi = this.zombies.length - 1; kzi >= 0; kzi--) {
                const kz = this.zombies[kzi];
                if (!kz || kz.hp <= 0 || kz.hypnotized || kz.bleedingOut || kz.mowedDown || kz.flying || kz.row !== p.row) continue;
                if (kz !== pfCg.primaryZ && !this._rectsOverlapStrictBoard(pfCg.cgRectB, this._getZombieCollisionRectBoard(kz))) continue;
                // PlantChardGuard::vfunc_86 (0xe75f60) & ZOMBIEPROPERTIES.json CanBePlantTossedStrong: filter immovable bosses/ballista/beghouled/obstacles
                if (this._h4_isValidSpringbeanTarget(p, kz, true)) {
                  kz.eating = false;
                  kz.launchArc = {
                    startX: kz.x,
                    endX: Math.min(LAWN_X + (COLS + 0.35) * CELL_W, kz.x + pfCg.kbBoard * BOARD_TO_PX),
                    startRow: typeof kz.visualRow === "number" ? kz.visualRow : kz.row,
                    endRow: kz.row,
                    apexPx: pfCg.kbApexPx,
                    parabolic: true,
                    elapsed: 0,
                    dur: pfCg.kbDur,
                  };
                }
                if (pfCg.cgDmg > 0) {
                  this._damageZombie(kz, pfCg.cgDmg, true, [], false, { damageFlags: ["bypass_shield"] });
                }
              }
            }
          }
          const lvCgNow = Math.round(p.leaves || 0);
          if (lvCgNow > 0 && (p.attackAnimTimer || 0) <= 0) {
            const posXCgP = 232.0 + p.col * 64.0;
            const proxRectCg = pProps.RectZombieProximity || { mX: -35, mY: -50, mWidth: 110, mHeight: 60 };
            const cgProxB = {
              mX: Math.trunc(posXCgP + Number(proxRectCg.mX ?? -35)),
              mY: Math.trunc(222.0 + p.row * 76.0 + Number(proxRectCg.mY ?? -50)),
              mWidth: Math.max(125, Math.trunc(Number(proxRectCg.mWidth ?? 125))),
              mHeight: Math.trunc(Number(proxRectCg.mHeight ?? 60)),
            };
            const hasNearZ = this.zombies.some((z) => z && z.row === p.row && this._h4_isValidSpringbeanTarget(p, z, true) && this._rectsOverlapStrictBoard(cgProxB, this._getZombieCollisionRectBoard(z)));
            if (hasNearZ) {
              if (!p._chardProxReady) {
                p._chardProxReady = true;
                p._chardProxElapsed = 0;
              } else {
                p._chardProxElapsed = (p._chardProxElapsed || 0) + dt;
              }
            } else {
              p._chardProxReady = false;
              p._chardProxElapsed = 0;
            }
          } else {
            p._chardProxReady = false;
          }
        }

        // PlantCeleryStalker C++ 4-state machine (hidden -> rising -> active -> lowering)
        if (this._h4_hasExact(fwChain, "PlantCeleryStalker") && (p.pfTimer || 0) <= 0 && (p.frostStage || 0) < 3) {
          const stepCel = dt * ((p.frostStage || 0) === 2 ? 0.48 : ((p.frostStage || 0) === 1 ? 0.68 : 1.0));
          const posXCel = 232.0 + p.col * 64.0;
          const actCel = (p.actions && p.actions[0]) || {};
          const rrCel = actCel.RectTriggerRange || { mX: -92, mY: -50, mWidth: 61, mHeight: 60 };
          const celRectB = {
            mX: Math.trunc(posXCel + Number(rrCel.mX ?? -92)),
            mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrCel.mY ?? -50)),
            mWidth: Math.trunc(Number(rrCel.mWidth ?? 61)),
            mHeight: Math.trunc(Number(rrCel.mHeight ?? 60)),
          };
          const behindZombies = this.zombies.filter((z) => {
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.flying || z.row !== p.row) return false;
            return this._rectsOverlapStrictBoard(celRectB, this._getZombieCollisionRectBoard(z));
          });
          if (!p._celeryState) p._celeryState = p.hiding ? "hidden" : "active";
          if (p._celeryState === "hidden") {
            p.hiding = true;
            p._celeryAttacking = false;
            if (behindZombies.length > 0) {
              p._celeryState = "rising";
              p._celeryPhaseElapsed = 0;
              if (typeof this._playSfx === "function") {
                this._playSfx("Play_Plant_CeleryStalker_Up");
              }
            }
          } else if (p._celeryState === "rising") {
            p.hiding = true;
            p._celeryAttacking = false;
            p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepCel;
            if (p._celeryPhaseElapsed >= 32.0 / 30.0) {
              p._celeryState = "active";
              p._celeryPhaseElapsed = 0;
              p._celeryDmgAcc = 0;
              p._celeryRetractRem = Math.max(0.5, Number(pProps.RetractionDelay ?? 3.0));
              p.hiding = false;
              p._ccSkipBlendOnce = true;
            }
          } else if (p._celeryState === "active") {
            p.hiding = false;
            if (behindZombies.length > 0) {
              p._celeryAttacking = true;
              p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepCel;
              p._celeryRetractRem = Math.max(0.5, Number(pProps.RetractionDelay ?? 3.0));
              const hitEvery = Math.max(0.1, Number(actCel.CooldownTimeMax || p.fireInterval || 0.25));
              p._celeryDmgAcc = (p._celeryDmgAcc || 0) + stepCel;
              while (p._celeryDmgAcc >= hitEvery) {
                p._celeryDmgAcc -= hitEvery;
                const celDmg = Number(p.dmg || actCel.Damage || 30);
                for (let bi = 0; bi < behindZombies.length; bi++) {
                  const bz = behindZombies[bi];
                  if (bz && bz.hp > 0) {
                    this._damageZombie(bz, celDmg, true, [], false, { damageFlags: ["bypass_shield"] });
                  }
                }
              }
            } else {
              if (p._celeryAttacking) {
                p._celeryAttacking = false;
                p._celeryAttackEndRem = 18.0 / 30.0;
              } else if ((p._celeryAttackEndRem || 0) > 0) {
                p._celeryAttackEndRem = Math.max(0, p._celeryAttackEndRem - stepCel);
              }
              p._celeryDmgAcc = 0;
              p._celeryRetractRem = (typeof p._celeryRetractRem === "number" ? p._celeryRetractRem : 3.0) - stepCel;
              if (p._celeryRetractRem <= 0) {
                p._celeryState = "lowering";
                p._celeryInitialPlantDuck = false;
                p._celeryPhaseElapsed = 0;
                p._celeryAttackEndRem = 0;
                if (typeof this._playSfx === "function") {
                  this._playSfx("Play_Plant_CeleryStalker_Down");
                }
              }
            }
          } else if (p._celeryState === "lowering") {
            if (p._celeryInitialPlantDuck && !p._celeryPlayedPlantDownSfx) {
              p._celeryPlayedPlantDownSfx = true;
              if (typeof this._playSfx === "function") {
                this._playSfx("Play_Plant_CeleryStalker_Down");
              }
            }
            p.hiding = Boolean(p._celeryInitialPlantDuck);
            p._celeryAttacking = false;
            p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepCel;
            if (p._celeryPhaseElapsed >= 32.0 / 30.0) {
              p._celeryState = "hidden";
              p._celeryInitialPlantDuck = false;
              p._celeryPhaseElapsed = 0;
              p.hiding = true;
              p._ccSkipBlendOnce = true;
            }
          }
        }

        // PlantEndurian 3-phase attack_start (14f) -> attack_loop (18f) -> attack_end (16f) + 0.6s AoE spike pulse
        if (this._h4_hasExact(fwChain, "PlantEndurian") && (p.frostStage || 0) < 3) {
          const stepEnd = dt * ((p.frostStage || 0) === 2 ? 0.48 : ((p.frostStage || 0) === 1 ? 0.68 : 1.0));
          if ((p._endurianAttackRem || 0) > 0) {
            p._endurianAttackRem = Math.max(0, p._endurianAttackRem - stepEnd);
          }
          const isPfEnd = (p.pfArmorHp || 0) > 0 || (p.pfTimer || 0) > 0;
          const actEnd = (isPfEnd && p.actions && p.actions[1]) ? p.actions[1] : ((p.actions && p.actions[0]) || {});
          const rrEnd = actEnd.RectTriggerRange || (isPfEnd ? { mX: -36, mY: -50, mWidth: 72, mHeight: 60 } : { mX: -32, mY: -50, mWidth: 64, mHeight: 60 });
          const posXEnd = 232.0 + p.col * 64.0;
          const endRectB = {
            mX: Math.trunc(posXEnd + Number(rrEnd.mX ?? -32)),
            mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrEnd.mY ?? -50)),
            mWidth: Math.trunc(Number(rrEnd.mWidth ?? 64)),
            mHeight: Math.trunc(Number(rrEnd.mHeight ?? 60)),
          };
          const endTargets = this.zombies.filter((z) => {
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.flying || z.row !== p.row) return false;
            return this._rectsOverlapStrictBoard(endRectB, this._getZombieCollisionRectBoard(z));
          });
          if (!p._endurianPhase) p._endurianPhase = "idle";
          p._endurianPhaseElapsed = (p._endurianPhaseElapsed || 0) + stepEnd;
          if (endTargets.length > 0) {
            if (p._endurianPhase === "idle" || p._endurianPhase === "end") {
              p._endurianPhase = "start";
              p._endurianPhaseElapsed = 0;
            } else if (p._endurianPhase === "start" && p._endurianPhaseElapsed >= 14.0 / 30.0) {
              p._endurianPhase = "loop";
              p._endurianPhaseElapsed = 0;
            }
          } else {
            if (p._endurianPhase === "start" || p._endurianPhase === "loop") {
              p._endurianPhase = "end";
              p._endurianPhaseElapsed = 0;
            } else if (p._endurianPhase === "end" && p._endurianPhaseElapsed >= 16.0 / 30.0) {
              p._endurianPhase = "idle";
              p._endurianPhaseElapsed = 0;
            }
          }
          p._endurianPulseTimer = (typeof p._endurianPulseTimer === "number" ? p._endurianPulseTimer : 0) - stepEnd;
          if (p._endurianPulseTimer <= 0) {
            if (endTargets.length > 0) {
              const endCd = Math.max(0.2, Number(actEnd.CooldownTimeMax || actEnd.CooldownTimeMin || 0.6));
              const endDmg = Number((isPfEnd && actEnd.Damage) ? actEnd.Damage : (p.dmg || actEnd.Damage || 15));
              p._endurianPulseTimer = endCd;
              p._endurianAttackRem = endCd + 0.08;
              if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Endurian_Attack");
              for (let ei = 0; ei < endTargets.length; ei++) {
                this._damageZombie(endTargets[ei], endDmg, true, [], false, { damageFlags: ["bypass_shield"] });
              }
            } else {
              p._endurianPulseTimer = 0.05;
            }
          }
        }

        // Phased Parsnip & Guacodile C++ projectile rushes
        if (p._parsnipRushState) {
          const stPn = p._parsnipRushState;
          stPn.elapsed += dt;
          if (stPn.phase === "drop") {
            if (stPn.elapsed >= 21.0 / 30.0) {
              stPn.phase = "pop";
              stPn.elapsed = 0;
            }
          } else {
            if (!stPn.firedProj && stPn.elapsed >= 15.0 / 30.0) {
              stPn.firedProj = true;
              const actPn1 = (p.actions && p.actions[1]) || {};
              const specPn = actPn1.projSpec || p.pfProjectileSpec || p.projectileSpec || null;
              const footXPn = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const footYPn = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              const bpxYPn = CELL_H / 76.0;
              const soPn = actPn1.SpawnOffset || { x: 15, y: -35 };
              const chompDmgPn = Number((actPn1.DamagePF ?? p.pfDamage) || ((p.tier || 1) >= 3 ? 120 : ((p.tier || 1) === 2 ? 50 : 30)));
              const prPn = this._makeProjectileFromPlant(p, footXPn + Number(soPn.x ?? 15) * BOARD_TO_PX, footYPn, p.row, 50.0 * BOARD_TO_PX, 0, 1.0, specPn);
              prPn.pierce = true;
              prPn.lob = false;
              prPn.plantPamId = "parsnip";
              prPn.pamId = null;
              prPn.clipName = "attack_run";
              prPn.groundY = footYPn;
              prPn.y = footYPn;
              prPn.zHeightPx = 0;
              this._getPam("plant", "parsnip");
              prPn.chompsPerSec = 5.0;
              prPn.chompDamage = chompDmgPn;
              prPn.dmg = chompDmgPn;
              prPn.collisionRect = { mX: -56, mY: -15, mWidth: 160, mHeight: 60 };
              prPn.damageFlags = ["bypass_shield", "hits_submerged"];
              prPn.collisionFlags = ["ground_zombies", "griditems"];
              this.projectiles.push(prPn);
            }
            if (stPn.elapsed >= 20.0 / 30.0) {
              this.plants.splice(i, 1);
            }
          }
          continue;
        }

        if (p._guacRushState) {
          const stGu = p._guacRushState;
          const prevElGu = stGu.elapsed || 0;
          stGu.elapsed = prevElGu + dt;
          const baseStartXGu = typeof stGu.startX === "number" ? stGu.startX : (LAWN_X + (p.col + 0.5) * CELL_W);
          const rushVelPxGu = 200.0 * BOARD_TO_PX;
          const leapVelPxGu = 172.0 * BOARD_TO_PX;
          const uGuJump = (stGu.elapsed >= 9.0 / 30.0 && stGu.elapsed <= 21.0 / 30.0)
            ? clamp((stGu.elapsed - 9.0 / 30.0) / (12.0 / 30.0), 0, 1)
            : 0;
          p.squashLiftY = uGuJump > 0 ? (-46.0 * Math.sin(Math.PI * uGuJump)) : 0;
          const actGu1 = (p.actions && p.actions[1]) || {};
          const chompDmgGu = Number((actGu1.DamagePF ?? actGu1.Damage) || 140);
          if (stGu.elapsed >= 9.0 / 30.0) {
            const moveDtGu = prevElGu < 9.0 / 30.0 ? (stGu.elapsed - 9.0 / 30.0) : dt;
            const curHorizVelGu = stGu.elapsed <= 21.0 / 30.0 ? leapVelPxGu : rushVelPxGu;
            p.worldX = (typeof p.worldX === "number" ? p.worldX : baseStartXGu) + curHorizVelGu * Math.max(0, moveDtGu);
            if (!stGu.hitSet) stGu.hitSet = new Set();
            stGu.chompAcc = (typeof stGu.chompAcc === "number" ? stGu.chompAcc : 0.20) + Math.max(0, moveDtGu);
            if (stGu.chompAcc >= 0.20) {
              stGu.chompAcc -= 0.20;
              stGu.hitSet.clear();
            }
            // GuacodileProjectile OBB: CollisionRect {mX:-20, mY:-15, mWidth:65, mHeight:60}, CollisionFlags ["griditems","ground_zombies","off_ground_zombies"]
            const guBoardX = this._screenToBoardX(p.worldX ?? baseStartXGu);
            const guBoardY = 222.0 + p.row * 76.0 - Math.max(0, -(p.squashLiftY || 0)) * (76.0 / CELL_H);
            const guChompRectB = {
              mX: Math.trunc(guBoardX - 20.0),
              mY: Math.trunc(guBoardY - 60.0 - 15.0),
              mWidth: 65,
              mHeight: 75,
            };
            const minChompX = (p.worldX ?? baseStartXGu) - 20.0 * BOARD_TO_PX;
            const maxChompX = (p.worldX ?? baseStartXGu) + 45.0 * BOARD_TO_PX;
            let bitSomethingGu = false;
            for (const lz of this.zombies.slice()) {
              if (!lz || lz.hp <= 0 || lz.hypnotized || lz.isUnderDancerPiano || lz.bleedingOut || lz.mowedDown || lz.row !== p.row) continue;
              if (stGu.hitSet.has(lz)) continue;
              const zRectGu = this._getZombieCollisionRectBoard(lz);
              if (this._rectsOverlapStrictBoard(guChompRectB, zRectGu)) {
                stGu.hitSet.add(lz);
                bitSomethingGu = true;
                this._damageZombie(lz, chompDmgGu, true, [], false, { damageFlags: ["bypass_shield", "hits_submerged"] });
              }
            }
            for (let giGu = this.gridItems.length - 1; giGu >= 0; giGu--) {
              const gGu = this.gridItems[giGu];
              if (!gGu || !gGu.destructible || gGu.hp <= 0 || gGu.row !== p.row || stGu.hitSet.has(gGu)) continue;
              const gxGu = gGu.worldX ?? (LAWN_X + (gGu.col + 0.5) * CELL_W);
              if (gxGu + 26 >= minChompX && gxGu - 26 <= maxChompX) {
                stGu.hitSet.add(gGu);
                bitSomethingGu = true;
                gGu.hp -= chompDmgGu;
                if (gGu.hp <= 0) this._h4_destroyGridItemWithEffects(giGu, false);
              }
            }
            if (bitSomethingGu && typeof this._playSfx === "function") {
              this._playSfx("Play_Plant_Guacodile_JawSnap_Start");
            }
          }
          if (!stGu.landedSfx && stGu.elapsed >= 21.0 / 30.0) {
            stGu.landedSfx = true;
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Plant_Guacodile_Attack_02_Land");
            }
            const guColNow = clamp(Math.floor(((p.worldX ?? baseStartXGu) - LAWN_X) / CELL_W), 0, COLS - 1);
            const guOnWater = guColNow >= this.tideCol && !this.plants.some((op) => op !== p && op.col === guColNow && op.row === p.row && op.isPad);
            if (guOnWater) {
              this._getPam("popanim", "POPANIM_EFFECTS_WATER_SPLASH");
              this.splats.push({
                pam: "POPANIM_EFFECTS_WATER_SPLASH",
                clip: "water_splash_01",
                x: p.worldX ?? baseStartXGu,
                y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H + 6,
                scale: 0.9,
                elapsed: 0,
                dur: 0.6,
              });
            }
          }
          const spawnAtGu = typeof stGu.spawnAt === "number" ? stGu.spawnAt : (25.0 / 30.0);
          if (!stGu.firedProj && stGu.elapsed >= spawnAtGu) {
            stGu.firedProj = true;
            const specGu = actGu1.projSpec || p.pfProjectileSpec || p.projectileSpec || null;
            const footXGu = p.worldX ?? baseStartXGu;
            const footYGu = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
            const prGu = this._makeProjectileFromPlant(p, footXGu, footYGu, p.row, rushVelPxGu, 0, 1.0, specGu);
            prGu.pierce = true;
            prGu.lob = false;
            prGu.plantPamId = "guacodile";
            prGu.pamId = null;
            prGu.clipName = "special2_projectile";
            prGu.groundY = footYGu;
            prGu.y = footYGu;
            prGu.zHeightPx = 0;
            this._getPam("plant", "guacodile");
            prGu.chompsPerSec = 5.0;
            prGu.chompDamage = chompDmgGu;
            prGu.dmg = chompDmgGu;
            prGu._chompAcc = typeof stGu.chompAcc === "number" ? stGu.chompAcc : 0;
            if (stGu.hitSet && stGu.hitSet.size > 0) {
              prGu.hitSet = new Set(stGu.hitSet);
            }
            prGu.collisionRect = { mX: -20, mY: -15, mWidth: 65, mHeight: 60 };
            prGu.damageFlags = ["bypass_shield", "hits_submerged"];
            prGu.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];
            this.projectiles.push(prGu);
            this.plants.splice(i, 1);
            continue;
          }
          if (stGu.elapsed >= (stGu.dur || (25.0 / 30.0))) {
            this.plants.splice(i, 1);
          }
          continue;
        }

        // Legacy fallback lane-rushing plants
        if (p.rushing) {
          p.rushElapsed = (p.rushElapsed || 0) + dt;
          p.worldX = (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) + 455 * dt;
          if (!p.rushHitSet) p.rushHitSet = new Set();
          const rushDmg = Math.max(240, p.rushDamage || p.dmg || 280);
          for (const z of this.zombies) {
            if (z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && z.row === p.row && !p.rushHitSet.has(z) && Math.abs(z.x - p.worldX) < 42) {
              p.rushHitSet.add(z);
              this._damageZombie(z, rushDmg, true, []);
            }
          }
          if (p.worldX > LAWN_X + COLS * CELL_W + 72) {
            this.plants.splice(i, 1);
          }
          continue;
        }

        // PlantGraveBuster consumption & tier-resolved PowerPropsDamageRadius detonation
        if (this._h4_hasExact(fwChain, "PlantGraveBuster")) {
          p.actionElapsed = (p.actionElapsed || 0) + dt;
          const pcatGb = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profGb = (pcatGb && typeof this._h2_resolvePlantTierProfile === "function")
            ? this._h2_resolvePlantTierProfile(pcatGb, p.tier || 1)
            : null;
          if (typeof p.actionTimer !== "number") {
            p.actionTimer = Number((profGb && profGb.suffixStats && profGb.suffixStats.EatTime) ?? pProps.EatTime ?? 5.0);
          }
          p.actionTimer -= dt;
          const gIdx = this.gridItems.findIndex((g) => {
            if (g.col !== p.col || g.row !== p.row) return false;
            const gm = this._h4_getGridMeta(g);
            return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
          });
          if (gIdx === -1 || p.actionTimer <= 0) {
            const gx = LAWN_X + (p.col + 0.5) * CELL_W;
            const gyFoot = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
            if (gIdx !== -1) {
              this._h4_destroyGridItemWithEffects(gIdx, false);
            }
            for (let si = this.splats.length - 1; si >= 0; si--) {
              const spOld = this.splats[si];
              if (spOld && spOld.pam === "POPANIM_EFFECTS_GRAVEBUSTER_DIRT" && spOld.clip === "gravebuster_dirt_anim" && Math.abs(spOld.x - gx) < 8) {
                this.splats.splice(si, 1);
              }
            }
            this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
            this.splats.push({
              pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
              clip: "gravebuster_dirt_fade",
              x: gx,
              y: LAWN_Y + (p.row + 0.75) * CELL_H + 6.0,
              scale: 1.02,
              pamAnchor: [79.0, 146.0],
              pamAnchorInPamUnits: true,
              elapsed: 0,
              dur: Math.max(10.0 / 30.0, Number(pProps.DirtFadeTime || 0.5)),
              _fixedDuration: true,
            });
            const drSpec = (profGb && profGb.dmgRadiusNormal)
              || (pm && pm.dmgRadiusPower && pm.dmgRadiusPower.record && pm.dmgRadiusPower.record.fields.DamageRadius)
              || null;
            const expDmg = Math.max(Number(p.explodeDamage || 0), Number((drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage) || 0));
            if (expDmg > 0) {
              const expPamGb = String((drSpec && drSpec.PopAnimEffectName) || "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
              const expObjGb = this._getPam("popanim", expPamGb);
              const rigGb = window.SolsticeAnimRig;
              const expDurGb = (rigGb && expObjGb && rigGb.getClipDuration)
                ? rigGb.getClipDuration(expObjGb, "animation", 1.15)
                : 1.15;
              const offGb = (drSpec && drSpec.PopAnimOffset) || { mX: 0, mY: -9 };
              this.splats.push({
                pam: expPamGb,
                clip: "animation",
                x: gx + Number(offGb.mX || 0) * BOARD_TO_PX,
                y: gyFoot + Number(offGb.mY ?? -9) * (CELL_H / 76.0),
                scale: Number((drSpec && drSpec.PopAnimScaleX) || 1.15),
                elapsed: 0,
                dur: expDurGb,
              });
              const radSq = Number((drSpec && drSpec.RadiusInGridSquareWidths) || 1.6);
              const gbFlags = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.DamageFlags) && drSpec.DamageProps.DamageFlags.length)
                ? [...drSpec.DamageProps.DamageFlags, "bypass_shield"]
                : ["bypass_shield"];
              for (const z of this.zombies) {
                if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && Math.abs(z.row - p.row) <= 1 && Math.abs((z.x - LAWN_X) / CELL_W - (p.col + 0.5)) <= radSq) {
                  this._damageZombie(z, expDmg, true, [], false, { damageFlags: gbFlags });
                }
              }
            }
            this.plants.splice(i, 1);
          }
          continue;
        }

        // PlantHotPotato (libPVZ2.so @ 0xe6d8bc): 3-state HotPotatoState lifecycle
        //   0: HOTPOTATOSTATE_LANDING (0..27f = 0.90s up to use_action@27f on target block crown)
        //   1: HOTPOTATOSTATE_MELTINGBLOCK (BlockMeltingDuration = 2.50s descending m_startPosition -> m_finalPosition with ProximityDPS & ground puddle)
        //   2: HOTPOTATOSTATE_FADINGOUT (110..139f = 0.967s fade-out at ground baseline after freeing target)
        if (this._h4_hasExact(fwChain, "PlantHotPotato")) {
          p._hotPotatoMelting = true;
          p.frostStage = 0;
          p.frozenFlag = false;
          if (typeof p._hpStartOffBU !== "number" || typeof p._hpEndOffBU !== "number") {
            const hpInit = typeof this._resolveHotPotatoTargetSpec === "function"
              ? this._resolveHotPotatoTargetSpec(p.col, p.row, pProps)
              : { kind: "plant_iceblock", isIceBlock: true, startOffBU: -Number(pProps.PlantingOffsetY ?? 15) - 27.0, endOffBU: 10.0 };
            p._hpTargetKind = hpInit.kind;
            p._hpIsIceBlock = Boolean(hpInit.isIceBlock);
            p._hpStartOffBU = hpInit.startOffBU;
            p._hpEndOffBU = hpInit.endOffBU;
            p._hpCurrentOffBU = hpInit.startOffBU;
            p._hpState = 0;
            p._hpMeltProgress = 0;
          }
          p._hpLandDur = 0.90;
          p._hpMeltDur = 2.50;
          p._hpFadeDur = 0.35;
          const landDurHp = p._hpLandDur;
          const meltDurHp = p._hpMeltDur;
          const fadeDurHp = p._hpFadeDur;
          const prevElHp = Number(p.actionElapsed || 0);
          p.actionElapsed = prevElHp + dt;
          const curElHp = p.actionElapsed;
          p.actionTimer = Math.max(0, (landDurHp + meltDurHp + fadeDurHp) - curElHp);

          const hx = LAWN_X + (p.col + 0.5) * CELL_W;
          const hyFoot = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const STEAM_DELAY_SEC = 1.20;
          const STEAM_FOLLOW_POTATO = false;
          const STEAM_SKIP_HEAD_SEC = 0.55;
          const STEAM_RATE = 1.00;
          const STEAM_OFFSET_Y_PX = 14;      // +px = lower steam base toward ground (e.g. +10 .. +25) | -px = raise upward
          const STEAM_HEIGHT_SCALE = 0.70;   // vertical height scale of rising steam above ground (0.55 .. 0.98; smaller = lower mist)
          const STEAM_WIDTH_SCALE = 0.98;    // horizontal width scale of the steam cloud

          if (!p._hotPotatoSteamSpawned && curElHp >= STEAM_DELAY_SEC) {
            p._hotPotatoSteamSpawned = true;
            const steamPamHp = p._hpIsIceBlock
              ? "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX"
              : "POPANIM_EFFECTS_HOTPOTATO_STEAMFX";
            const steamPamObjHp = this._getPam("popanim", steamPamHp);
            const steamNativeDur = p._hpIsIceBlock ? (113.0 / 30.0) : (89.0 / 30.0);
            const steamDurHp = (window.SolsticeAnimRig && steamPamObjHp && window.SolsticeAnimRig.getClipDuration)
              ? window.SolsticeAnimRig.getClipDuration(steamPamObjHp, "animation", steamNativeDur)
              : steamNativeDur;
            const initSteamY = (STEAM_FOLLOW_POTATO
              ? (hyFoot + p._hpCurrentOffBU * (CELL_H / 76.0))
              : (LAWN_Y + (p.row + 62.0 / 76.0) * CELL_H)) + STEAM_OFFSET_Y_PX;
            const stSplat = {
              pam: steamPamHp,
              clip: "animation",
              x: hx,
              y: initSteamY,
              scale: STEAM_HEIGHT_SCALE,
              flipX: STEAM_WIDTH_SCALE / STEAM_HEIGHT_SCALE,
              pamAnchor: p._hpIsIceBlock ? [201.0, 292.0] : [200.0, 272.0],
              pamAnchorInPamUnits: true,
              timeOffset: STEAM_SKIP_HEAD_SEC,
              animRate: STEAM_RATE,
              elapsed: 0,
              dur: Math.max(0.25, (steamDurHp - STEAM_SKIP_HEAD_SEC) / STEAM_RATE),
              _fixedDuration: true,
            };
            this.splats.push(stSplat);
            p._hpSteamSplat = stSplat;
          }

          if (curElHp < landDurHp) {
            p._hpState = 0;
            p._hpMeltProgress = 0;
            p._hpCurrentOffBU = p._hpStartOffBU;
          } else {
            if (!p._hpHasSpawnedPuddle && p._hpIsIceBlock) {
              p._hpHasSpawnedPuddle = true;
              this._getPam("popanim", "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE");
              const holdPuddleDur = Math.max(2.0 / 30.0, meltDurHp - (50.0 / 30.0));
              this.splats.push({
                pam: "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE",
                clip: "animation",
                clipSeq: [
                  { clip: "animation", dur: 50.0 / 30.0 },
                  { clip: "animation2", dur: holdPuddleDur },
                  { clip: "animation3", dur: 40.0 / 30.0 },
                ],
                x: hx,
                y: LAWN_Y + (p.row + 62.0 / 76.0) * CELL_H,
                scale: 0.98,
                pamAnchor: [195.0, 258.0],
                pamAnchorInPamUnits: true,
                ground: true,
                elapsed: 0,
                dur: (50.0 / 30.0) + holdPuddleDur + (40.0 / 30.0),
                _fixedDuration: true,
              });
            }

            // Compute exact overlap seconds inside [landDurHp, landDurHp + meltDurHp] so Total Melt Damage = ProximityDPS * BlockMeltingDuration (625 / 375 / 250)
            const meltWinStart = Math.max(landDurHp, prevElHp);
            const meltWinEnd = Math.min(landDurHp + meltDurHp, curElHp);
            const meltDt = Math.max(0, meltWinEnd - meltWinStart);
            if (meltDt > 0) {
              const pcatHp = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
              const profHp = (pcatHp && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatHp, p.tier || 1)
                : null;
              const proxDps = Number(
                (profHp && ((profHp.suffixStats && profHp.suffixStats.ProximityDPS) ?? (profHp.floatStats && profHp.floatStats.HotPotato_ProximityDPS))) ??
                p.dmg ??
                pProps.ProximityDPS ??
                0
              );
              if (proxDps > 0) {
                const hpRectBoard = typeof this._getPlantCollisionRect === "function"
                  ? this._getPlantCollisionRect(p)
                  : { mX: Math.trunc(200 + p.col * 64), mY: Math.trunc(160 + p.row * 76), mWidth: 64, mHeight: 68 };
                for (const z of this.zombies) {
                  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.row !== p.row) continue;
                  const zRectBoard = typeof this._getZombieHitRectBoard === "function" ? this._getZombieHitRectBoard(z) : null;
                  const hitsPassingZ = (zRectBoard && typeof this._rectsOverlapBoard === "function")
                    ? this._rectsOverlapBoard(hpRectBoard, zRectBoard)
                    : (Math.abs(z.x - hx) <= CELL_W * 0.72);
                  if (hitsPassingZ) {
                    this._damageZombie(z, proxDps * meltDt, true, [], true, { damageFlags: ["fire", "bypass_shield"], noFlash: true });
                  }
                }
              }
            }

            const uMelt = clamp((curElHp - landDurHp) / meltDurHp, 0, 1);
            if (curElHp < landDurHp + meltDurHp) {
              p._hpState = 1;
              p._hpMeltProgress = uMelt;
              p._hpCurrentOffBU = p._hpStartOffBU + (p._hpEndOffBU - p._hpStartOffBU) * uMelt;
            } else {
              p._hpState = 2;
              p._hpMeltProgress = 1;
              p._hpCurrentOffBU = p._hpEndOffBU;
              if (!p._hpMeltedTargetDone) {
                p._hpMeltedTargetDone = true;
                for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                  const g = this.gridItems[gi];
                  if (!g || g.col !== p.col || g.row !== p.row) continue;
                  const gm = this._h4_getGridMeta(g);
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
                    this._shatterIceBlockItem(gi, false, true);
                  } else if (gm && gm.isOctoTarget && pProps.CanRemoveOctopus !== false) {
                    this._recordDestroyedGridItem(g.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
                for (const tp of this.plants) {
                  if (tp !== p && tp.col === p.col && tp.row === p.row && (tp.frostStage || 0) > 0) {
                    tp.encasedIceRef = null;
                    tp.frostStage = 0;
                    tp.thawProgress = 0;
                  }
                }
                const cellMinX = LAWN_X + p.col * CELL_W;
                const cellMaxX = cellMinX + CELL_W;
                for (const z of this.zombies) {
                  if (z && z.hp > 0 && z.row === p.row && (z.iceBlockTimer || 0) > 0 && z.x >= cellMinX && z.x <= cellMaxX) {
                    z.iceBlockTimer = 0;
                    z.freezeTimer = 0;
                  }
                }
              }
              if (curElHp >= landDurHp + meltDurHp + fadeDurHp) {
                this.plants.splice(i, 1);
                continue;
              }
            }
          }

          if (STEAM_FOLLOW_POTATO && p._hpSteamSplat) {
            p._hpSteamSplat.y = hyFoot + p._hpCurrentOffBU * (CELL_H / 76.0) + STEAM_OFFSET_Y_PX;
          }
          continue;
        }

        if (p.spawnAnimTimer > 0) {
          p.spawnAnimTimer = Math.max(0, p.spawnAnimTimer - dt);
          p.spawnAnimElapsed = (p.spawnAnimElapsed || 0) + dt;
        }
        // PlantConditionTracker::vfunc_3 (0x129bff4): froststage1 & froststage2 apply zero reload/attack slow; only stage 3 freezes
        const pChillRate = 1.0;
        if (p.reloadTimer > 0) {
          if ((p.attackAnimTimer || 0) <= 0 && (p.pfTimer || 0) <= 0) {
            p.reloadElapsed = (p.reloadElapsed || 0) + dt * pChillRate;
            p.reloadTimer = Math.max(0, p.reloadTimer - dt * pChillRate);
            if (p.reloadTimer <= 0) {
              p.reloadElapsed = 0;
              if (this._h4_hasExact(fwChain, "PlantHollyKnight")) {
                p.hollyCharges = p.hollyMaxCharges || 3;
                p.hollyRechargeTimer = 0;
              }
            }
          }
        } else if (this._h4_hasExact(fwChain, "PlantHollyKnight") && (p.frostStage || 0) < 3) {
          const maxChg = p.hollyMaxCharges || 3;
          if ((p.hollyCharges ?? maxChg) < maxChg) {
            p.hollyRechargeTimer = (p.hollyRechargeTimer || Math.max(6.0, Number(p.fireInterval || 15.0))) - dt * pChillRate;
            if (p.hollyRechargeTimer <= 0) {
              p.hollyCharges = Math.min(maxChg, (p.hollyCharges || 0) + 1);
              p.hollyRechargeTimer = p.hollyCharges < maxChg ? Math.max(6.0, Number(p.fireInterval || 15.0)) : 0;
            }
          }
          p.hollyMeleeTimer = (p.hollyMeleeTimer || 0) - dt * pChillRate;
          if (p.hollyMeleeTimer <= 0) {
            const hFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const meleeDmg = Math.max(5, Number(pProps.AttackDamage || 20));
            let pokedAny = false;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const hz = this.zombies[zi];
              if (!hz || hz.hp <= 0 || hz.hypnotized || hz.flying || hz.bleedingOut || hz.isUnderDancerPiano) continue;
              if (hz.row === p.row && Math.abs(hz.x - hFootX) <= CELL_W * 0.88) {
                this._damageZombie(hz, meleeDmg, true, []);
                pokedAny = true;
              }
            }
            if (pokedAny) {
              p.hollyMeleeTimer = 1.0;
              this._getPam("popanim", "POPANIM_EFFECTS_HOLLY_ATTACK_FX");
              this.splats.push({
                pam: "POPANIM_EFFECTS_HOLLY_ATTACK_FX",
                clip: "animation",
                x: hFootX + 28,
                y: LAWN_Y + (p.row + 0.5) * CELL_H,
                scale: 0.85,
                elapsed: 0,
                dur: 0.35,
              });
            } else {
              p.hollyMeleeTimer = 0.20;
            }
          }
        }

        if (p.pfTimer > 0) {
          p.pfTimer = Math.max(0, p.pfTimer - dt);
          p.pfElapsed = (p.pfElapsed || 0) + dt;
          if (p.m_framework && typeof p.m_framework.updatePlantFood === "function") {
            p.m_framework.updatePlantFood(this, dt);
          }
          if (p.pfStreamRem > 0) {
            const interval = (p.pfStreamDur || 6.0) / Math.max(1, p.pfProjectileCount || 60);
            p.pfStreamTimer = (typeof p.pfStreamTimer === "number" ? p.pfStreamTimer : 0) + dt;
            const sRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
            const sFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const sFootY = LAWN_Y + (sRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
            const bpxYS = CELL_H / 76.0;
            const pfActS = (p.actions && p.actions[1] && p.actions[1].projSpec) ? p.actions[1] : null;
            const pfSpecS = (pfActS && pfActS.projSpec) || p.pfProjectileSpec || p.projectileSpec;
            const pfSo = (pfSpecS && pfSpecS.spawnOffset) || [34, -48];
            const sx = sFootX + pfSo[0] * BOARD_TO_PX;
            const sy = sFootY + pfSo[1] * bpxYS;
            let pfHostMult = 1.0;
            if (!p.isVine) {
              const pvHost = this.plants.find((vp) => vp !== p && vp.isVine && vp.col === p.col && vp.row === p.row && this._h4_hasExact(vp.frameworkChain || [], "PlantPvine"));
              if (pvHost) {
                const pvProps = this._h4_getPlantTierProps(pvHost);
                const pvLib = pvProps && pvProps.LibProps && pvProps.LibProps.PVineEffects;
                pfHostMult = Number((pvLib && pvLib.BoostRadius && pvLib.BoostRadius.AdditionalValue) || 1.5);
              }
            }
            const rawPfDmgVal = (p.pfDamage > 0)
              ? p.pfDamage
              : ((pfActS && (pfActS.DamagePF ?? pfActS.Damage) > 0)
                ? Number(pfActS.DamagePF ?? pfActS.Damage)
                : ((pfSpecS && pfSpecS.baseDamage > 0) ? pfSpecS.baseDamage : Math.max(20, p.dmg || 20)));
            const pfDmgVal = rawPfDmgVal * pfHostMult;
            while (p.pfStreamRem > 0 && p.pfStreamTimer >= interval) {
              p.pfStreamTimer -= interval;
              p.pfStreamRem--;
              if (pfSpecS && pfSpecS.velZ > 0 && pfSpecS.initVelSpec && typeof this._sampleProjKinematics === "function") {
                const kin = this._sampleProjKinematics(pfSpecS);
                const startZPx = Math.max(0, -pfSo[1]) * bpxYS;
                const arcPfSpec = Object.assign({}, pfSpecS, { _zHeight: startZPx, _groundY: sFootY, _noAutoScatter: true, _isPfShot: true });
                const streamPr = this._makeProjectileFromPlant(p, sx, sFootY - startZPx, p.row, kin.vx * BOARD_TO_PX, kin.vy * bpxYS, 1.0, arcPfSpec);
                streamPr.lob = false;
                streamPr._isBallisticArc = true;
                streamPr._hasExplicitCFlags = true;
                streamPr.vx = kin.vx * BOARD_TO_PX;
                streamPr.vy = kin.vy * bpxYS;
                streamPr.vz = kin.vz * bpxYS;
                streamPr.ax = kin.ax * BOARD_TO_PX;
                streamPr.ay = kin.ay * bpxYS;
                streamPr.az = kin.az * bpxYS;
                streamPr.zHeight = startZPx;
                streamPr.zHeightPx = startZPx;
                streamPr.groundY = sFootY;
                streamPr.y = sFootY - startZPx;
                streamPr.multiRowDiag = Math.abs(kin.vy) > 0.5;
                streamPr.dmg = pfDmgVal;
                streamPr.splash = Number(pfSpecS.splashDamage || 0);
                if (streamPr.rotateToVel) streamPr.rot = Math.atan2(-streamPr.vz, streamPr.vx);
                this.projectiles.push(streamPr);
              } else {
                // PlantFood pea stream sub_7d7d1c (Peashooter / Repeater / SnowPea / Splitpea / Puffshroom / Pvine):
                // shot i is moved 5 * sin(10 * i) BU along the lane depth and flies at U(1.0, 1.7) x its normal speed
                const useSpd = ((pfSpecS && pfSpecS.speed) ? pfSpecS.speed * BOARD_TO_PX : p.projSpeed) || 460;
                const shotIdx = p.pfStreamShotIdx || 0;
                p.pfStreamShotIdx = shotIdx + 1;
                const depthOffPx = Math.sin(shotIdx * 10.0) * 5.0 * bpxYS;
                const streamPr = this._makeProjectileFromPlant(p, sx, sy, p.row, useSpd, 0, 1.0, pfSpecS);
                streamPr.vx *= 1.0 + Math.random() * 0.7;
                streamPr.y += depthOffPx;
                streamPr.startY += depthOffPx;
                streamPr.groundY += depthOffPx;
                streamPr.dmg = pfDmgVal;
                this.projectiles.push(streamPr);
              }
            }
          }
          if (p.pfTimer <= 0) {
            if (!((p.pfArmorHp || 0) > 0)) {
              p.pfHelmet = false;
            }
            p.pfStreamRem = 0;
            p.pfStreamShotIdx = 0;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
            p._pfClipSeq = null;
            p._threePhasePfSeq = null;
            p._repeaterGiantPhase = false;
            if (p._aloePfSeq) {
              p._aloePfSeq = null;
              const pcatAl = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
              const profAl = (pcatAl && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatAl, p.tier || 1)
                : null;
              const healCdAl = Math.max(0.2, Number((profAl && profAl.suffixStats && profAl.suffixStats.HealCooldown) ?? pProps.HealCooldown ?? 3.5));
              p.aloeState = "cooldown";
              p.isCoolingDown = true;
              p.aloeHealTimer = healCdAl;
            }
            if (p._sbState === 16) {
              p._sbState = 10;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = 0;
              p.reloadTimer = 0;
            }
            // PlantCoconutCannon::vfunc_42 (0xeb7020): PlantFood end -> sub_eb5aa8(11), the resting state with the full
            // reload time from the property sheet (sub_eb6924), exactly like after a normal shot
            if (this._h4_hasExact(fwChain, "PlantCoconutCannon")) {
              p.reloadTimer = Math.max(8.0, p.fireInterval || 15.0);
              p.reloadDuration = p.reloadTimer;
              p.reloadElapsed = 0;
              p.isAiming = false;
              p._ccArmedClip = null;
              p._ccSkipBlendOnce = true;
            }
            if (p.m_framework && typeof p.m_framework.deactivatePlantFood === "function") {
              p.m_framework.deactivatePlantFood();
            }
          }
        }

        // Disabled while covered by an octopus GridItemPlantConditionTarget
        const hasOctoCover = this.gridItems.some((g) => {
          if (g.col !== p.col || g.row !== p.row) return false;
          const gm = this._h4_getGridMeta(g);
          return Boolean(gm && (gm.isOctoTarget || gm.isSauceTarget));
        });
        if (hasOctoCover) {
          p.pendingShotTimer = -1;
          if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
          continue;
        }

        if (p.attackAnimTimer > 0) {
          p.attackAnimTimer = Math.max(0, p.attackAnimTimer - dt * pChillRate);
          p.attackAnimElapsed = (p.attackAnimElapsed || 0) + dt * pChillRate;
          if (p.attackAnimTimer <= 0 && (p.pendingShotTimer == null || p.pendingShotTimer < 0)) {
            p._bonkLockedFlipX = null;
          }
        }
        if ((p.frostStage || 0) < 3) {
          p.animClock = (typeof p.animClock === "number" ? p.animClock : (p.animOffset || 0)) + dt * pChillRate;
        }
        if (typeof p._imitaterFadeInElapsed === "number") {
          p._imitaterFadeInElapsed += dt;
          if (p._imitaterFadeInElapsed >= Number(p._imitaterFadeInDur || 0.30)) {
            delete p._imitaterFadeInElapsed;
            delete p._imitaterFadeInDur;
          }
        }
        if (this.swappingEscapeRoot === p) {
          p._erSelectElapsed = (p._erSelectElapsed || 0) + dt;
        }

        // PlantSquash 1:1 libPVZ2.so (0xecc4f8, slot 96 0xecf6c0):
        // windup (turn OR size_up) -> crouch_launch (jump_up 0..13f on ground) -> jump_up (13..23f arc + apex)
        // -> slam_down (jump_down paused@2f in air) -> impact (unpause jump_down 2..23f on ground + slot 96 completion)
        if (p.squashState && p.squashData) {
          const sd = p.squashData;
          p.squashElapsed = (p.squashElapsed || 0) + dt;
          if (p.squashState === "windup") {
            p.squashLiftY = 0;
            if (p.squashElapsed >= sd.windupDur) {
              p.squashState = "crouch_launch";
              p.squashElapsed = 0;
              p._ccSkipBlendOnce = true;
              sd.startX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              sd.startRow = p.row;
              if (sd.target && this._h4_hasExact(this.zombies, sd.target) && sd.target.hp > 0 && !sd.target.bleedingOut) {
                sd.endX = clamp(sd.target.x, LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
                sd.endRow = sd.target.row;
              }
            }
          } else if (p.squashState === "crouch_launch") {
            p.squashLiftY = 0;
            const crouchDur = Math.max(0.08, Number(sd.crouchDur || (13.0 / 30.0)));
            if (sd.target && this._h4_hasExact(this.zombies, sd.target) && sd.target.hp > 0 && !sd.target.bleedingOut) {
              const leadPx = this._estimateZombieLeadSpeedPx(sd.target);
              sd.endX = clamp(sd.target.x - leadPx * (Number(sd.jumpUpDur || 0.44) * 0.55), LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
              sd.endRow = sd.target.row;
            }
            if (p.squashElapsed >= crouchDur) {
              p.squashState = "jump_up";
              p.squashElapsed = 0;
            }
          } else if (p.squashState === "jump_up") {
            const jumpUpDur = Math.max(0.15, Number(sd.jumpUpDur || 0.44));
            const riseDur = Math.max(0.10, Number(sd.riseDur || 0.34));
            const remRise = Math.max(0, jumpUpDur - p.squashElapsed);
            const tgt = sd.target;
            if (tgt && this._h4_hasExact(this.zombies, tgt) && !tgt.bleedingOut && tgt.hp > 0) {
              const leadPx = this._estimateZombieLeadSpeedPx(tgt);
              sd.endX = clamp(tgt.x - leadPx * (remRise * 0.5), LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
              sd.endRow = tgt.row;
            }
            const uMove = clamp(p.squashElapsed / riseDur, 0, 1);
            const easeX = 1 - Math.pow(1 - uMove, 2);
            p.worldX = sd.startX + (sd.endX - sd.startX) * easeX;
            if (sd.endRow != null) p.row = clamp(Math.round(sd.startRow + (sd.endRow - sd.startRow) * easeX), 0, ROWS - 1);
            const liftProg = Math.sin(uMove * (Math.PI * 0.5));
            p.squashLiftY = -132.0 * liftProg;
            if (p.squashElapsed >= jumpUpDur) {
              p.worldX = sd.endX;
              if (sd.endRow != null) p.row = clamp(Math.round(sd.endRow), 0, ROWS - 1);
              p.squashState = "slam_down";
              p.squashElapsed = 0;
              p._ccSkipBlendOnce = true;
            }
          } else if (p.squashState === "slam_down") {
            const slamDur = Math.max(0.06, Number(sd.slamDownDur || 0.16));
            const uSlam = clamp(p.squashElapsed / slamDur, 0, 1);
            p.squashLiftY = -132.0 * (1.0 - uSlam * uSlam);
            if (p.squashElapsed >= slamDur) {
              p.squashLiftY = 0;
              if (typeof this._playSfx === "function") {
                this._playSfx("Play_Plant_Squash_Impact");
              }
              const landY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              const landCol = clamp(Math.floor((p.worldX - LAWN_X) / CELL_W), 0, COLS - 1);
              const landOnWater = landCol >= this.tideCol && !this.plants.some((lp) => lp !== p && lp.col === landCol && lp.row === p.row && lp.isPad);
              if (landOnWater) {
                this._getPam("popanim", "POPANIM_EFFECTS_WATER_SPLASH");
                this.splats.push({ pam: "POPANIM_EFFECTS_WATER_SPLASH", clip: "water_splash_01", x: p.worldX, y: landY + 8, scale: 0.96, elapsed: 0, dur: 0.65 });
              }
              const sqRadPx = Math.max(46, Number(pProps.SquashRadius || 60) * BOARD_TO_PX);
              const sqDmg = Number(p.dmg || 1800);
              for (const z of this.zombies.slice()) {
                if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.flying && z.row === p.row && Math.abs(z.x - p.worldX) <= sqRadPx) {
                  this._damageZombie(z, sqDmg, true, [], false, { damageFlags: ["crushing", "bypass_shield"], sourcePlantId: p.id });
                }
              }
              p.squashState = "impact";
              p.squashElapsed = 0;
              sd.impactDur = sd.isPf ? 0.34 : (21.0 / 30.0);
            }
          } else if (p.squashState === "return_home") {
            const retDur = Math.max(0.20, Number(sd.returnDur || 0.48));
            const uRet = clamp(p.squashElapsed / retDur, 0, 1);
            p.worldX = sd.startX + (sd.endX - sd.startX) * uRet;
            p.row = clamp(Math.round(sd.startRow + (sd.endRow - sd.startRow) * uRet), 0, ROWS - 1);
            p.squashLiftY = -110.0 * Math.sin(uRet * Math.PI);
            if (p.squashElapsed >= retDur) {
              p.col = typeof sd.homeCol === "number" ? sd.homeCol : p.col;
              p.row = typeof sd.homeRow === "number" ? sd.homeRow : p.row;
              delete p.worldX;
              p.squashLiftY = 0;
              p.squashAlpha = 1.0;
              p.squashState = null;
              p.squashData = null;
              p.invulnerable = false;
              p.pfTimer = 0;
              p.fireTimer = Math.max(0.35, Number(p.fireInterval || 0.5));
              p._ccSkipBlendOnce = true;
            }
          } else {
            // 'impact' / 'land': unpauses [plantfood_]jump_down frames 2..23 on ground; dispatches slot 96 on completion
            p.squashLiftY = 0;
            const impDur = Math.max(0.18, Number(sd.impactDur || (21.0 / 30.0)));
            if (p.squashElapsed >= impDur) {
              sd.targetsRem = (sd.targetsRem || 1) - 1;
              if (sd.targetsRem > 0) {
                const nextT = this.zombies
                  .filter((nz) => nz && !nz.hypnotized && !nz.bleedingOut && !nz.mowedDown && !nz.isUnderDancerPiano && !nz.flying && nz.hp > 0 && nz.row >= 0 && nz.row < ROWS && (sd.isPf ? (nz.x <= LAWN_X + (COLS + 0.35) * CELL_W) : (nz.row === p.row && Math.abs(nz.x - p.worldX) <= CELL_W * 1.8)))
                  .sort((a, b) => sd.isPf
                    ? ((b.hp - a.hp) || (Math.hypot(a.x - p.worldX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - p.worldX, (b.row - p.row) * CELL_H)))
                    : (Math.abs(a.x - p.worldX) - Math.abs(b.x - p.worldX)))[0] || null;
                if (nextT) {
                  sd.target = nextT;
                  sd.startX = p.worldX;
                  sd.startRow = p.row;
                  sd.endX = clamp(nextT.x, LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
                  sd.endRow = nextT.row;
                  p.squashDir = nextT.x < p.worldX ? "left" : "right";
                  p.squashState = "crouch_launch";
                  p.squashElapsed = 0;
                  p._ccSkipBlendOnce = true;
                  continue;
                }
              }
              if (sd.isPf) {
                const homeX = typeof sd.homeX === "number" ? sd.homeX : (LAWN_X + (p.col + 0.5) * CELL_W);
                sd.startX = p.worldX;
                sd.startRow = p.row;
                sd.endX = homeX;
                sd.endRow = typeof sd.homeRow === "number" ? sd.homeRow : p.row;
                p.squashDir = homeX < p.worldX ? "left" : "right";
                p.squashState = "return_home";
                p.squashElapsed = 0;
                p._ccSkipBlendOnce = true;
              } else {
                this.plants.splice(i, 1);
              }
            }
          }
          continue;
        }

        if (p.instantFuse > 0) {
          p.instantElapsed = (p.instantElapsed || 0) + dt;
          p.instantFuse -= dt;
          if (p.instantFuse <= 0) {
            if (this._h4_hasExact(fwChain, "PlantShrinkingViolet")) {
              const pcatSv = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
              const profSv = (pcatSv && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatSv, p.tier || 1)
                : null;
              this._activeShrinkMultiplier = Number(
                (profSv && profSv.suffixStats && profSv.suffixStats.DamageMultiplier) ??
                pProps.DamageMultiplier ??
                2.0
              );
            }
            if (p.m_framework && typeof p.m_framework.vfunc_86_OnAnimEvent === "function" && p.m_framework.vfunc_86_OnAnimEvent(this, "detonate", pProps)) {
              // Handled polymorphically by PlantEMPea::vfunc_86 (0xe4c568) -> sub_e4c5d4 (0xe4c5d4) & Zombie::vfunc_69_IsAffectedByEMP (0xb413e8)
            } else if (this._h4_hasExact(fwChain, "PlantEMPea")) {
              // PlantEMPea::vfunc_86 (0xe4c568) -> sub_e4c5d4 (0xe4c5d4) & PLANTPROPERTIES.json EMPeaDefault AffectedZombieTypes
              const empDur = Math.max(4.0, Number(pProps.StunDuration || p.stunDuration || 5.0));
              const empRad = Math.max(1.5, Number(pProps.ExplodeRadius || p.explodeRadius || 2.5));
              const rawAff = Array.isArray(pProps.AffectedZombieTypes) && pProps.AffectedZombieTypes.length
                ? pProps.AffectedZombieTypes
                : [
                    "future_imp", "future_jetpack", "future_jetpack_disco", "future_jetpack_veteran",
                    "future_protector", "iz_shield", "future_protector_veteran", "mech_cone", "mech_cone_veteran",
                    "football_mech", "disco_mech", "future_gargantuar", "future_gargantuar_s18",
                    "zombossmech_future", "general_zmech_phase1", "general_zmech_phase2", "general_zmech_phase3",
                  ];
              const affSet = new Set(rawAff.map((t) => String(t || "").toLowerCase()));
              for (const z of this.zombies) {
                if (!z || z.hypnotized || z.hp <= 0) continue;
                const zTypeLow = String(z.typeName || "").toLowerCase();
                const zIdLow = String(z.id || "").toLowerCase();
                // Polymorphic C++ Zombie::vfunc_69_IsAffectedByEMP (overridden by ZombieFutureImp::vfunc_69 @ 0xb413e8)
                const isEmpAffected = typeof z.vfunc_69_IsAffectedByEMP === "function"
                  ? z.vfunc_69_IsAffectedByEMP(this, affSet)
                  : (affSet.has(zTypeLow) || affSet.has(zIdLow));
                if (!isEmpAffected) continue;
                const zc = (z.x - LAWN_X) / CELL_W;
                if (Math.abs(z.row - p.row) <= Math.ceil(empRad) && Math.abs(zc - (p.col + 0.5)) <= empRad + 1.0) {
                  if (z.zombossChargeState) z.zombossChargeState = null;
                  if (z.isProtector && z.shieldActive && z.protectorDiesOnLossOfControl && !z.protectorShieldInfinite) {
                    z.shieldActive = false;
                    const reactEmp = Number(z.protectorShieldReactDelay ?? -1);
                    z.protectorShieldCooldown = reactEmp > 0 ? reactEmp : 0;
                    const prPamEmp = this._getPam("zombie", z.assetId || z.id);
                    const prRigEmp = window.SolsticeAnimRig;
                    if (prPamEmp && prRigEmp && prRigEmp.hasClip && prRigEmp.hasClip(prPamEmp, "shield_end")) {
                      z.smashClip = "shield_end";
                      z.smashClipOffset = 0;
                      z.smashTimer = prRigEmp.getClipDuration(prPamEmp, "shield_end", 28.0 / 30.0);
                      z.smashElapsed = 0;
                    }
                  }
                  this._applyZombieCondition(z, "empea", empDur);
                }
              }
            } else {
              for (const z of this.zombies) {
                if (z && z.isZombossMech && z.zombossChargeState) {
                  const zTop = z.zombossChargeState.rowTop ?? z.row;
                  const zBot = z.zombossChargeState.rowBot ?? z.row;
                  if (p.row >= zTop - 1 && p.row <= zBot + 1) {
                    z.zombossChargeState = null;
                    z.x = z.zombossHomeX || z.x;
                    z.stunTimer = Math.max(z.stunTimer || 0, z.zombossStunTime || 4.0);
                  }
                }
              }
            }
            if (this._h4_hasExact(fwChain, "PlantHeathSeeker")) {
              const hsSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
              const dartCnt = Math.max(1, Number(pProps.DartCount || 9));
              const slotDeg = Number(pProps.DartSlotDegree || 25);
              const startOff = Number(pProps.DartStartOffset || 40) * BOARD_TO_PX;
              const pierceDmg = Number(pProps.PiercingDamage || (hsSpec && hsSpec.baseDamage) || 190);
              const finalDmg = Number(pProps.FinalDamage || pierceDmg * 3);
              const maxTgts = Math.max(1, Number(pProps.MaxTargets || (hsSpec && hsSpec.maxTargetHits) || 3));
              const cxHs = LAWN_X + (p.col + 0.5) * CELL_W;
              const groundYHs = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              const spdHs = ((hsSpec && hsSpec.speed) || 700) * BOARD_TO_PX;
              const liveTargets = this.zombies
                .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row >= 0 && z.row < ROWS)
                .sort((a, b) => a.x - b.x);
              for (let dk = 0; dk < dartCnt; dk++) {
                const deg = (dk - (dartCnt - 1) * 0.5) * slotDeg;
                const ang = (deg * Math.PI) / 180.0;
                const sxHs = cxHs + Math.cos(ang) * startOff;
                const syGroundHs = groundYHs + Math.sin(ang) * startOff;
                const dpr = this._makeProjectileFromPlant(p, sxHs, syGroundHs - 24, p.row, Math.cos(ang) * spdHs, Math.sin(ang) * spdHs, 1.0, hsSpec);
                dpr.dmg = pierceDmg;
                dpr.finalHitDamage = finalDmg;
                dpr.maxPierceHits = maxTgts;
                dpr.pierce = true;
                dpr.isHomingLeaf = true;
                dpr.homingAngle = ang;
                dpr.homingSpeed = spdHs;
                dpr.homingBoardSpeed = Number((hsSpec && hsSpec.speed) || 700);
                dpr.groundY = syGroundHs;
                dpr.zHeight = 24;
                dpr.zHeightPx = 24;
                dpr.homingTarget = liveTargets.length ? liveTargets[dk % liveTargets.length] : null;
                this.projectiles.push(dpr);
              }
            } else {
              if (this._h4_hasExact(fwChain, "PlantAppeasemint")) {
                const appSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
                const childSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || null;
                const numP = Math.max(1, Number(pProps.NumberOfProjectiles || 3));
                const numChild = Math.max(2, Number(pProps.NumberOfChildProjectiles || 6));
                const cxApp = LAWN_X + (p.col + 0.5) * CELL_W;
                const footYApp = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
                const spdApp = ((appSpec && appSpec.speed) || 400) * BOARD_TO_PX;
                for (let ak = 0; ak < numP; ak++) {
                  const launchFn = () => {
                    if (!appSpec) return;
                    const apr = this._makeProjectileFromPlant(p, cxApp + 24, footYApp - 28, p.row, spdApp, 0, 1.0, appSpec);
                    apr.groundY = footYApp;
                    apr.zHeightPx = 28;
                    apr._appeaseChildSpec = childSpec;
                    apr._appeaseChildCount = numChild;
                    this.projectiles.push(apr);
                  };
                  if (ak === 0) launchFn();
                  else this.pendingAmbushActions.push({ rem: ak * Number(pProps.TimeBetweenShots || 0.25), fn: launchFn });
                }
              }
              this._executeInstantPlant(p);
            }
            this._activeShrinkMultiplier = 0;
            // Preserve post-use_action .PAM burst/fadeout tail (e.g. Solar Tomato attack 36..54f, Bombegranate attack 12..48f seed fountain)
            const pamTail = p.id ? this._getPam("plant", p.id) : null;
            const rigTail = window.SolsticeAnimRig;
            if (
              pamTail &&
              rigTail &&
              typeof rigTail.firstExistingClip === "function" &&
              typeof rigTail.getClipDuration === "function" &&
              !this._h4_hasExact(fwChain, "PlantCherryBomb") &&
              !this._h4_hasExact(fwChain, "PlantJalapeno")
            ) {
              const tailCands = p.attackClipKey ? [p.attackClipKey] : [];
              const tailClip = rigTail.firstExistingClip(pamTail, [...tailCands, "explode", "explosion", "special", "attack", "animation"]);
              if (tailClip) {
                const fullClipDur = rigTail.getClipDuration(pamTail, tailClip, 0);
                const firedAtSec = Math.max(0, Number(p.instantElapsed || 0));
                if (fullClipDur > firedAtSec + 0.06) {
                  const rawOdTail = (p.obb && p.obb.props && p.obb.props.objdata) || {};
                  const rawTypeTail = (p.obb && p.obb.type && p.obb.type.objdata) || {};
                  const artTail = p.artCenter || rawOdTail.ArtCenter || rawTypeTail.ArtCenter || null;
                  this.splats.push({
                    plantPamId: p.id,
                    clip: tailClip,
                    timeOffset: firedAtSec,
                    elapsed: 0,
                    dur: Math.min(2.6, fullClipDur - firedAtSec),
                    _fixedDuration: true,
                    clampToEnd: true,
                    x: p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W),
                    y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
                    scale: Number(p.baseScale || 1.0),
                    pamAnchor: (artTail && Number.isFinite(Number(artTail.x)) && Number.isFinite(Number(artTail.y)))
                      ? [Number(artTail.x), Number(artTail.y)]
                      : null,
                    pamAnchorInPamUnits: false,
                  });
                }
              }
            }
            this.plants.splice(i, 1);
          }
          continue;
        }

        // PlantTorchwood Actions[1] proximity contact fire burn (OBB ActionDamageEaten @ ActionCooldownMin=0.25s)
        if (this._h4_hasExact(fwChain, "PlantTorchwood") && (p.frostStage || 0) < 3) {
          const twAct1 = (p.actions && p.actions[1]) || null;
          const twBurnDmg = Number(p.eatenDamage ?? (twAct1 && (twAct1.DamageEaten ?? twAct1.Damage)) ?? 0);
          if (twBurnDmg > 0) {
            const twBurnCd = Math.max(0.1, Number((twAct1 && (twAct1.CooldownTimeMin || twAct1.CooldownTimeMax)) || 0.25));
            p._twContactBurnTimer = (typeof p._twContactBurnTimer === "number" ? p._twContactBurnTimer : 0) - dt;
            if (p._twContactBurnTimer <= 0) {
              p._twContactBurnTimer = twBurnCd;
              const twFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const twRr = (twAct1 && twAct1.RectTriggerRange) || { mX: -30, mWidth: 60 };
              const minTwX = twFootX + Number(twRr.mX ?? -30) * BOARD_TO_PX;
              const maxTwX = minTwX + Number(twRr.mWidth ?? 60) * BOARD_TO_PX;
              for (let zi = 0; zi < this.zombies.length; zi++) {
                const tz = this.zombies[zi];
                if (!tz || tz.hp <= 0 || tz.hypnotized || tz.flying || tz.bleedingOut || tz.mowedDown || tz.row !== p.row) continue;
                if (tz.x >= minTwX - 8 && tz.x <= maxTwX + 12) {
                  this._getPam("popanim", "POPANIM_EFFECTS_T_SPLAT_FIRE_PEA");
                  const tzVisRow = clamp(Math.round(tz.visualRow ?? tz.row), 0, ROWS - 1);
                  const tzBurnY = LAWN_Y + (tzVisRow + ZOMBIE_CELL_Y) * CELL_H - (tz.isImp ? 26 : (tz.isGarg ? 64 : 44));
                  this.splats.push({
                    pam: "POPANIM_EFFECTS_T_SPLAT_FIRE_PEA",
                    clip: (p.pfTorchBoosted || (p.tier || 1) >= 3) ? "animation2" : "animation",
                    x: tz.x - 6 + ((Math.random() - 0.5) * 10),
                    y: tzBurnY + ((Math.random() - 0.5) * 10),
                    scale: tz.isGarg ? 1.15 : 0.92,
                    elapsed: 0,
                    dur: 15.0 / 30.0,
                    _fixedDuration: true,
                  });
                  this._damageZombie(tz, twBurnDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
                }
              }
            }
          }
        }

        // PowerPropsWarmingRadius: discrete tier-resolved warming pulses + POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT
        if (this._h4_isWarmPlantEntity(p)) {
          const pcatWarm = (this.plantMap && p.id) ? this.plantMap.get(String(p.id).toLowerCase()) : null;
          const profWarm = (pcatWarm && typeof this._h2_resolvePlantTierProfile === "function")
            ? this._h2_resolvePlantTierProfile(pcatWarm, p.tier || 1)
            : null;
          const warmRec = pm && pm.resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsWarmingRadius");
          const fallbackWarm = (warmRec && warmRec.record && warmRec.record.fields.WarmingRadius) || pProps.NormalWarmingRadius || null;
          const wSpec = ((p.pfTimer || 0) > 0 && profWarm && profWarm.warmingPf)
            ? profWarm.warmingPf
            : ((profWarm && profWarm.warmingNormal) || fallbackWarm);
          const rawRadW = wSpec && typeof wSpec.RadiusInGridSquareWidths === "number" ? Number(wSpec.RadiusInGridSquareWidths) : 0;
          if (!wSpec || rawRadW <= 0) {
            // Hot / fire plants without an active RadiusInGridSquareWidths > 0 (e.g. SnapdragonNoWarming, Coconut Cannon)
            // still block frost winds via _h4_isWarmPlantEntity, but do not run ComponentWarmingRadius pulses.
          } else {
          const warmSpan = Math.max(0, Math.round(rawRadW - 0.5));
          const pulseCdW = Math.max(0.5, Number((wSpec && wSpec.PulseCooldown) || ((p.pfTimer || 0) > 0 ? 1.5 : 6.0)));
          const initDelayW = Math.max(0.05, Number((wSpec && wSpec.PulseInitialDelay) ?? 0.5));
          if (typeof p._warmPulseTimer !== "number") {
            p._warmPulseTimer = initDelayW;
          } else if (p._warmPulseTimer > pulseCdW) {
            p._warmPulseTimer = pulseCdW;
          }
          p._warmPulseTimer -= dt;
          if (p._warmPulseTimer <= 0) {
            p._warmPulseTimer = pulseCdW;
            const inWarmSpan = (c, r) => Math.abs(c - p.col) <= warmSpan && Math.abs(r - p.row) <= warmSpan;
            const warmIceIdx = [];
            for (let gi = 0; gi < this.gridItems.length; gi++) {
              const g = this.gridItems[gi];
              if (!g || !WARMABLE_GRID_ITEMS.has(String(g.id || "").toLowerCase())) continue;
              const gxCol = g.worldX != null ? Math.floor((g.worldX - LAWN_X) / CELL_W) : g.col;
              if (inWarmSpan(gxCol, g.row)) warmIceIdx.push(gi);
            }
            const frostedPlants = this.plants.filter((np) => np && (np.frostStage || 0) > 0 && inWarmSpan(np.col, np.row));
            // ComponentWarmingRadius::vfunc_22 (0x77cd20): a burst needs a frosted plant or a WarmableGridItems block in range;
            // otherwise ComponentRadiusBurst::vfunc_14 (0x1124f08) only re-arms PulseCooldown (no heat effect, no damage)
            if (warmIceIdx.length > 0 || frostedPlants.length > 0) {
              const pulseIceDmg = Number((wSpec && wSpec.GridItemDamageProps && wSpec.GridItemDamageProps.BaseDamage) || ((p.pfTimer || 0) > 0 ? 100 : 200));
              const thawCaps = Array.isArray(wSpec && wSpec.PlantCapabilities) ? wSpec.PlantCapabilities : ["thaw_whole_stage"];
              const thawWhole = thawCaps.some((c) => String(c || "").toLowerCase() === "thaw_whole_stage");
              // ComponentRadiusBurst sub_1125484 (0x1125484): Effect_PopAnim centered on the warming cell (sub_12325f8(fx, 1)),
              // render layer 400002 = ground level right above score tiles (400001), under every plant and zombie
              this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT");
              this.splats.push({
                pam: "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT",
                clip: "animation",
                x: LAWN_X + (p.col + 0.5) * CELL_W,
                y: LAWN_Y + (p.row + 0.5) * CELL_H,
                scale: (Math.max(0.5, rawRadW) / 1.5) * (CELL_H / 152.0) / PAM_SCALE,
                flipX: (CELL_W / 64.0) / (CELL_H / 76.0),
                ground: true,
                elapsed: 0,
                dur: 50.0 / 30.0,
              });
              // Ice blocks take the fire damage first; the plant a shatter releases (frost stage 2) is thawed by the same
              // pulse, so an encased plant is free after 3 pulses (planttarget_iceblock 600 HP / 200)
              for (let k = warmIceIdx.length - 1; k >= 0; k--) {
                const gi = warmIceIdx[k];
                const g = this.gridItems[gi];
                g.hp -= pulseIceDmg;
                if (g.hp <= 0) {
                  this._shatterIceBlockItem(gi, true);
                }
              }
              for (const np of this.plants) {
                if (np && (np.frostStage || 0) > 0 && (np.frostStage || 0) < 3 && inWarmSpan(np.col, np.row)) {
                  np.thawProgress = 0;
                  np.frostStage = thawWhole ? 0 : Math.max(0, (np.frostStage || 0) - 1);
                }
              }
            }
          }
          }
        }

        const frozenBlock = this.gridItems.some((g) => {
          if (g.col !== p.col || g.row !== p.row) return false;
          const gm = this._h4_getGridMeta(g);
          return Boolean(gm && gm.isFreezeEncase);
        });
        if (frozenBlock) {
          p.frostStage = 3;
          p.pendingShotTimer = -1;
          if (p.pendingBurstQueue) p.pendingBurstQueue.length = 0;
          if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
          continue;
        } else if (p.frostStage === 3) {
          p.frostStage = 2;
          p.thawProgress = 0;
        }

        const chillRate = p.frostStage === 2 ? 0.48 : p.frostStage === 1 ? 0.68 : 1.0;

        if (p._pendingActionQueue && p._pendingActionQueue.length > 0) {
          for (let qi = 0; qi < p._pendingActionQueue.length; qi++) {
            p._pendingActionQueue[qi].delay -= dt * chillRate;
          }
          while (p._pendingActionQueue.length > 0) {
            let readyQ = -1;
            let earliestQ = 1;
            for (let qi = 0; qi < p._pendingActionQueue.length; qi++) {
              const candQ = p._pendingActionQueue[qi];
              if (candQ.delay <= 0 && (readyQ === -1 || candQ.delay < earliestQ)) {
                readyQ = qi;
                earliestQ = candQ.delay;
              }
            }
            if (readyQ === -1) break;
            const actEvt = p._pendingActionQueue.splice(readyQ, 1)[0];
            p._activeActionEvt = actEvt;
            if (this._h4_hasExact(fwChain, "PlantStarFruit") || this._h4_hasExact(fwChain, "PlantXShot")) {
              this._h4_fireMultiDirPlantAttack2D(p);
            } else {
              this._firePlantAttack(p);
            }
            p._activeActionEvt = null;
          }
        }

        if (p.pendingShotTimer >= 0) {
          p.pendingShotTimer -= dt * chillRate;
          if (p.pendingShotTimer <= 0) {
            p.pendingShotTimer = -1;
            if (this._h4_hasExact(fwChain, "PlantStarFruit") || this._h4_hasExact(fwChain, "PlantXShot")) {
              this._h4_fireMultiDirPlantAttack2D(p);
            } else {
              this._firePlantAttack(p);
            }
          }
        }

        if (p.pendingBurstQueue && p.pendingBurstQueue.length > 0) {
          const effBurstRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
          const bFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const bFootY = LAWN_Y + (effBurstRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const bpxYBurst = CELL_H / 76.0;
          const burstFireH = Number(pProps.FireHeight ?? p.fireHeight ?? 0);
          for (let bi = 0; bi < p.pendingBurstQueue.length; bi++) {
            p.pendingBurstQueue[bi].delay -= dt * chillRate;
          }
          while (p.pendingBurstQueue.length > 0) {
            let readyIdx = -1;
            let earliestRem = 1;
            for (let bi = 0; bi < p.pendingBurstQueue.length; bi++) {
              const candB = p.pendingBurstQueue[bi];
              if (candB.delay <= 0 && (readyIdx === -1 || candB.delay < earliestRem)) {
                readyIdx = bi;
                earliestRem = candB.delay;
              }
            }
            if (readyIdx === -1) break;
            const b = p.pendingBurstQueue.splice(readyIdx, 1)[0];
            const bSx = bFootX + (b.dx || 0);
            const bSy = bFootY + (b.dy || 0);
            if (b.muzzlePam) {
              this._getPam("popanim", b.muzzlePam);
              this.splats.push({
                pam: b.muzzlePam,
                clip: "animation",
                pamAnchor: null,
                pamAnchorInPamUnits: false,
                x: bSx,
                y: bSy - (b.zHeightPx || 0),
                rot: b.muzzleRot || 0,
                scale: 1.0,
                elapsed: 0,
                dur: 0.22,
              });
            }
            const bPr = this._makeProjectileFromPlant(
              p,
              bSx,
              bSy,
              b.row ?? p.row,
              b.vx,
              b.vy || 0,
              b.dmgMult ?? 1.0,
              b.customSpec || null,
              b.targetZ || null
            );
            if (bPr && typeof b.groundDy === "number" && Number.isFinite(b.groundDy)) {
              bPr.groundY += b.groundDy;
            }
            if (b.customSpec && b.customSpec.baseDamage > 0) {
              bPr.dmg = b.customSpec.baseDamage * (b.dmgMult ?? 1.0);
            }
            if (b.pierce || (b.customSpec && b.customSpec.pierces)) {
              bPr.pierce = true;
            }
            if (b.mirrored || (bPr.vx || 0) < -0.01) {
              bPr.mirrored = true;
            }
            if (typeof b.rotateToVel === "boolean") {
              bPr.rotateToVel = b.rotateToVel;
              if (bPr.rotateToVel) {
                bPr.rot = ((bPr.vx || 0) !== 0 || (bPr.vy || 0) !== 0)
                  ? Math.atan2(bPr.vy || 0, bPr.vx || 0)
                  : 0;
              }
            }
            if (b.multiRowDiag || this._h4_hasExact(fwChain, "PlantStarFruit") || this._h4_hasExact(fwChain, "PlantXShot")) {
              bPr.multiRowDiag = true;
              const zLiftB = b.zHeightPx != null ? b.zHeightPx : (burstFireH * bpxYBurst);
              bPr.zHeightPx = zLiftB;
              bPr.groundY = b.groundDy != null ? (bFootY + b.groundDy) : (bSy + zLiftB);
            }
            this.projectiles.push(bPr);
          }
        }

        if (this._h4_hasExact(fwChain, "PlantNoctarineCloud")) {
          p.noctarineCloudRem = (typeof p.noctarineCloudRem === "number" ? p.noctarineCloudRem : 6.0) - dt;
          if (p.noctarineCloudRem <= 0) {
            this.plants.splice(i, 1);
          }
          continue;
        }

        if (this._h4_hasExact(fwChain, "PlantPuffshroom")) {
          if (p._puffVanishing) {
            p._puffVanishElapsed = (p._puffVanishElapsed || 0) + dt;
            if (p._puffVanishElapsed >= (p._puffVanishDur || (24.0 / 30.0))) {
              this._getPam("popanim", "POPANIM_EFFECTS_MUSHROOM_EXPIRATION");
              this.splats.push({
                pam: "POPANIM_EFFECTS_MUSHROOM_EXPIRATION",
                clip: "animation",
                x: LAWN_X + (p.col + 0.5) * CELL_W,
                y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
                scale: 0.9,
                elapsed: 0,
                dur: 0.55,
              });
              this.plants.splice(i, 1);
            }
            continue;
          }
          if ((p.pfTimer || 0) <= 0 && (p.puffLifespanRem || 0) > 0) {
            p.puffLifespanRem -= dt * chillRate;
            const maxLifePf = Math.max(1.0, Number(p.puffLifespanMax || 60.0));
            const lifeRatio = clamp(p.puffLifespanRem / maxLifePf, 0, 1);
            p.zoyStage = lifeRatio > (2.0 / 3.0) ? 1 : (lifeRatio > (1.0 / 3.0) ? 2 : 3);
            if (p.puffLifespanRem <= 0) {
              p.puffLifespanRem = 0;
              p._puffVanishing = true;
              p._puffVanishElapsed = 0;
              p._puffVanishDur = 24.0 / 30.0;
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantStrawburst") && (p.pfTimer || 0) <= 0) {
          const curStg = p.strawburstStage || 0;
          if (curStg < 3) {
            const gTimes = Array.isArray(p.strawburstGrowth) && p.strawburstGrowth.length > 0 ? p.strawburstGrowth : [10, 15, 15];
            p.strawburstTimer = (typeof p.strawburstTimer === "number" ? p.strawburstTimer : Number(gTimes[0] || 10.0)) - dt * chillRate;
            while (p.strawburstTimer <= 0 && (p.strawburstStage || 0) < 3) {
              const nextStg = clamp((p.strawburstStage || 0) + 1, 1, 3);
              p.strawburstStage = nextStg;
              if (nextStg >= 3) {
                p.strawburstTimer = 0;
                break;
              }
              const gIdx = nextStg < gTimes.length ? nextStg : (gTimes.length - 1);
              p.strawburstTimer += Math.max(0, Number(gTimes[gIdx] ?? 15.0));
              if (Number(gTimes[gIdx] ?? 15.0) <= 0) continue;
              break;
            }
          }
          if ((p.strawburstStage || 0) >= 1) {
            const sbX = LAWN_X + (p.col + 0.5) * CELL_W;
            const contactZ = this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.bleedingOut && !z.mowedDown && z.row === p.row && Math.abs(z.x - sbX) <= 34);
            if (contactZ) {
              const stgNow = clamp(p.strawburstStage || 1, 1, 3);
              const sdAct = p.actions && p.actions[stgNow + 2];
              const sdSpec = sdAct && sdAct.projSpec;
              const fallbackSplash = stgNow === 1 ? 200 : (stgNow === 2 ? 400 : 900);
              const sdSplash = Number((sdSpec && sdSpec.splashDamage) || (sdAct && sdAct.Damage) || fallbackSplash);
              const sdRad = Number((sdSpec && sdSpec.splashRadius) || (stgNow === 1 ? 1.1 : 2.1));
              const sbY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              this._h4_applySplashDamage({ x: sbX, groundY: sbY, y: sbY, splash: sdSplash, splashRadius: sdRad }, p.row, null, ["lobbed", "catapult"]);
              this.plants.splice(i, 1);
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantNightshade") && !p.shadowPowered && (p.nightshadeLeaves || 0) < 3) {
          p._leafRegenAcc = (p._leafRegenAcc || 0) + dt * chillRate;
          const regenCd = Math.max(4.0, Number(pProps.LeafRespawnCooldown || 8.0));
          if (p._leafRegenAcc >= regenCd) {
            p._leafRegenAcc = 0;
            p.nightshadeLeaves = clamp((p.nightshadeLeaves || 0) + 1, 0, 3);
          }
        }

        if (this._h4_hasExact(fwChain, "PlantKiwiBeast") && !((p.pfTimer || 0) > 0)) {
          const lostHp = Math.max(0, p.maxHp - p.hp);
          const lim2 = Number(pProps.GrowthStageTwoDamageLimit || 500);
          const lim1 = Number(pProps.GrowthStageOneDamageLimit || 50);
          const prevKiwi = p.kiwiStage || 1;
          const targetKiwi = lostHp >= lim2 ? 3 : lostHp >= lim1 ? 2 : 1;
          if (targetKiwi > prevKiwi && (p.growAnimTimer || 0) <= 0) {
            const nextKiwi = prevKiwi + 1;
            const kwPam = this._getPam("plant", p.id);
            const kwRig = window.SolsticeAnimRig;
            const gKeyKw = `growth_stage${prevKiwi}`;
            const gDurKw = (kwRig && kwPam && kwPam.clips && kwPam.clips[gKeyKw] && kwRig.getClipDuration)
              ? kwRig.getClipDuration(kwPam, gKeyKw, 24.0 / 30.0)
              : (24.0 / 30.0);
            p.kiwiStage = nextKiwi;
            p.growAnimTimer = gDurKw;
            p.growAnimElapsed = 0;
            p._ccSkipBlendOnce = true;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantSweetPotato") || (this._h4_hasExact(fwChain, "PlantBoingsetta") && (!pm || !pm.actions || pm.actions.length === 0))) {
          const spX = LAWN_X + (p.col + 0.5) * CELL_W;
          for (const z of this.zombies) {
            if (!z || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
            if (Math.abs(z.row - p.row) === 1 && Math.abs(z.x - spX) <= CELL_W * 1.15 && (z.slideCooldown || 0) <= 0) {
              z.slideCooldown = 1.6;
              z.row = p.row;
              z.visualRow = p.row;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantElectricCurrant")) {
          p._fenceAcc = (p._fenceAcc || 0) + dt * chillRate;
          if (p._fenceAcc >= 0.45) {
            p._fenceAcc = 0;
            const mateV = this.plants.find((op) => op !== p && op.col === p.col && op.row > p.row && this._h4_hasExact(op.frameworkChain || [], "PlantElectricCurrant"));
            if (mateV) {
              const fx = LAWN_X + (p.col + 0.5) * CELL_W;
              this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_VERTICAL");
              for (let rr = p.row; rr <= mateV.row; rr++) {
                if (rr > p.row && rr < mateV.row) {
                  this.splats.push({ pam: "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_VERTICAL", clip: "animation", x: fx, y: LAWN_Y + (rr + 0.5) * CELL_H, scale: 0.9, elapsed: 0, dur: 0.48 });
                }
                for (const z of this.zombies) {
                  if (!z.hypnotized && !z.isUnderDancerPiano && z.row === rr && Math.abs(z.x - fx) <= 38) {
                    this._damageZombie(z, Math.max(15, p.dmg || 20), true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
                  }
                }
              }
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantOlivePit") && (p.chewTimer || 0) <= 0) {
          const ox = LAWN_X + (p.col + 0.5) * CELL_W;
          const stepZ = this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isGarg && !z.bleedingOut && z.row === p.row && Math.abs(z.x - ox) < 32);
          if (stepZ) {
            this._dropZombieLootAndScoreOnce(stepZ);
            const zIdx = this.zombies.indexOf(stepZ);
            if (zIdx !== -1) this.zombies.splice(zIdx, 1);
            this._triggerPlantAttackAnim(p, 0.7, "attack");
            p.oliveCapacityRem = (p.oliveCapacityRem || 2) - 1;
            if (p.oliveCapacityRem <= 0) {
              p.chewTimer = Math.max(6.0, Number(pProps.ChewTime || 14.0));
              p.oliveCapacityRem = Math.max(1, Number(pProps.PitCapacity || 2));
            }
            continue;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantBrambleBush")) {
          const bx = LAWN_X + (p.col + 0.5) * CELL_W;
          const act0Bb = (p.actions && p.actions[0]) || {};
          const act1Bb = (p.actions && p.actions[1]) || {};
          const rRectBb = act0Bb.RectTriggerRange || { mX: -23, mWidth: 50 };
          const minXBb = bx + Number(rRectBb.mX ?? -23) * BOARD_TO_PX;
          const maxXBb = minXBb + Number(rRectBb.mWidth ?? 50) * BOARD_TO_PX;
          const exclSpecBb = pProps.ZombieTrapExcludelist || null;
          const useExclSpecBb = pProps.ZombieTrapUseExcludelist || null;
          const trapZ = this.zombies.find((z) => {
            if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.row !== p.row) return false;
            if (z.x < minXBb - 12 || z.x > maxXBb + 12) return false;
            if (exclSpecBb) {
              const zmBb = this._h4_getZombieMeta(z);
              if (this._h4_evalRestrictionSet(exclSpecBb, [z.id, z.typeName], (zmBb && zmBb.classChain) || [])) return false;
            }
            return true;
          });
          if (trapZ) {
            const dragPxSec = Math.max(4, Number(pProps.ZombieDragSpeed || 9)) * BOARD_TO_PX;
            if (Math.abs(trapZ.x - bx) > 2) {
              const dirDrag = trapZ.x > bx ? -1 : 1;
              const stepDrag = dragPxSec * dt * chillRate;
              trapZ.x = Math.abs(trapZ.x - bx) <= stepDrag ? bx : (trapZ.x + dirDrag * stepDrag);
            }
            const tickIntervalBb = Math.max(0.15, Number(((p.pfTimer || 0) > 0 ? act1Bb.CooldownTimeMin : act0Bb.CooldownTimeMin) || 0.5));
            p._brambleTick = (p._brambleTick || 0) + dt * chillRate;
            if ((p.pfTimer || 0) <= 0 && (p.attackAnimTimer || 0) <= 0.05) {
              this._triggerPlantAttackAnim(p, 0.55, "attack_loop");
            }
            if (p._brambleTick >= tickIntervalBb) {
              p._brambleTick -= tickIntervalBb;
              this._getPam("popanim", "POPANIM_EFFECTS_BRAMBLEBUSH_DRAG_EFFECT");
              this.splats.push({ pam: "POPANIM_EFFECTS_BRAMBLEBUSH_DRAG_EFFECT", clip: "animation", x: trapZ.x, y: LAWN_Y + (p.row + ZOMBIE_CELL_Y) * CELL_H - 18, scale: 0.9, elapsed: 0, dur: 0.45 });
              const bbDmg = (p.pfTimer || 0) > 0
                ? Number(act1Bb.Damage || (p.dmg ? p.dmg * 2 : 60))
                : Number(act0Bb.Damage || p.dmg || 30);
              this._damageZombie(trapZ, bbDmg, true, ["stun"], false, { damageFlags: ["bypass_shield"] });
              this._applyZombieCondition(trapZ, "stun", tickIntervalBb + 0.08);
              if (trapZ.hp <= 0) {
                let skipConsume = (p.pfTimer || 0) > 0;
                if (!skipConsume && useExclSpecBb) {
                  const zmUse = this._h4_getZombieMeta(trapZ);
                  if (this._h4_evalRestrictionSet(useExclSpecBb, [trapZ.id, trapZ.typeName], (zmUse && zmUse.classChain) || [])) {
                    skipConsume = true;
                  }
                }
                if (!skipConsume) {
                  p.brambleTrapsRem = (typeof p.brambleTrapsRem === "number" ? p.brambleTrapsRem : Number(pProps.TrapNumber || 3)) - 1;
                  if (p.brambleTrapsRem <= 0) {
                    this.plants.splice(i, 1);
                    continue;
                  }
                }
              }
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantIceburg") && (p.pfTimer || 0) <= 0) {
          if (p._iceburgTriggered) {
            p._iceburgRem -= dt;
            if (!p._iceburgFired && p._iceburgRem <= p._iceburgFireAtRem) {
              p._iceburgFired = true;
              const ibX = LAWN_X + (p.col + 0.5) * CELL_W;
              const ibY = LAWN_Y + (p.row + 0.5) * CELL_H;
              const actIb = (p.actions && p.actions[0]) || {};
              const expRadIb = Number(actIb.ExplodeRadius ?? p.explodeRadius ?? 0);
              const isAreaIb = String(actIb.ExplodeType || p.explodeType || "").toLowerCase() === "radius" || expRadIb > 0;
              const ibDmg = Number(actIb.Damage ?? p.dmg ?? 0);
              const ibFrz = Number(actIb.FreezeDuration ?? p.freezeDuration ?? 10);
              const ibChl = Number(actIb.ChillDuration ?? p.chillDuration ?? 0);
              const frzTokIb = typeof this._h2_condName === "function" ? this._h2_condName(1) : "freeze";
              const chlTokIb = typeof this._h2_condName === "function" ? this._h2_condName(0) : "chill";
              if (isAreaIb) {
                const radPxIb = Math.max(0.8, expRadIb || 1.0) * CELL_W * 1.35;
                for (const z of this.zombies) {
                  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
                  const zy = LAWN_Y + ((typeof z.visualRow === "number" ? z.visualRow : z.row) + 0.5) * CELL_H;
                  if (Math.hypot(z.x - ibX, zy - ibY) <= radPxIb) {
                    if (ibDmg > 0) this._damageZombie(z, ibDmg, true, [], false, { damageFlags: ["ice"] });
                    if (ibFrz > 0) this._applyZombieCondition(z, frzTokIb, ibFrz);
                    if (ibChl > 0) this._applyZombieCondition(z, chlTokIb, ibChl + ibFrz);
                  }
                }
              } else {
                const hitZ = (p._iceburgTarget && p._iceburgTarget.hp > 0 && this._h4_hasExact(this.zombies, p._iceburgTarget))
                  ? p._iceburgTarget
                  : this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && z.row === p.row && Math.abs(z.x - ibX) <= 52);
                if (hitZ) {
                  if (ibDmg > 0) this._damageZombie(hitZ, ibDmg, true, [], false, { damageFlags: ["ice"] });
                  if (ibFrz > 0) this._applyZombieCondition(hitZ, frzTokIb, ibFrz);
                  if (ibChl > 0) this._applyZombieCondition(hitZ, chlTokIb, ibChl + ibFrz);
                }
              }
            }
            if (p._iceburgRem <= 0) {
              this.plants.splice(i, 1);
            }
            continue;
          } else {
            const ibX = LAWN_X + (p.col + 0.5) * CELL_W;
            const actIb = (p.actions && p.actions[0]) || {};
            const rIb = actIb.RectTriggerRange || { mX: -42, mWidth: 70 };
            const minXIb = ibX + Number(rIb.mX ?? -42) * BOARD_TO_PX;
            const maxXIb = minXIb + Number(rIb.mWidth ?? 70) * BOARD_TO_PX;
            const trigZ = this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.bleedingOut && !z.mowedDown && z.row === p.row && z.x >= minXIb && z.x <= maxXIb);
            if (trigZ) {
              const pamIb = this._getPam("plant", p.id);
              const rigIb = window.SolsticeAnimRig;
              const durIb = (rigIb && pamIb && rigIb.getClipDuration) ? rigIb.getClipDuration(pamIb, "attack", 1.5) : 1.5;
              let evtSecIb = 0.5667;
              if (rigIb && pamIb && typeof rigIb.getClipCommandEvents === "function") {
                const evsIb = rigIb.getClipCommandEvents(pamIb, "attack", p) || [];
                const hitEv = evsIb.find((e) => e && (String(e.cmd || "").toLowerCase() === "freeze" || String(e.cmd || "").toLowerCase() === "use_action"));
                if (hitEv) evtSecIb = Number(hitEv.timeSec || 0.5667);
              }
              p._iceburgTriggered = true;
              p._iceburgFired = false;
              p._iceburgTarget = trigZ;
              p._iceburgRem = Math.max(0.2, durIb);
              p._iceburgFireAtRem = Math.max(0, durIb - evtSecIb);
              this._triggerPlantAttackAnim(p, durIb, "attack");
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantBurnade") && (p.pfTimer || 0) <= 0) {
          if (p._burnadeTriggered) {
            p._burnadeRem -= dt;
            if (!p._burnadeFired && p._burnadeRem <= p._burnadeFireAtRem) {
              p._burnadeFired = true;
              const bnX = LAWN_X + (p.col + 0.5) * CELL_W;
              const tagZ = (p._burnadeTarget && p._burnadeTarget.hp > 0 && !p._burnadeTarget._burnadeTagged && this._h4_hasExact(this.zombies, p._burnadeTarget))
                ? p._burnadeTarget
                : this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z._burnadeTagged && !z.bleedingOut && z.row === p.row && Math.abs(z.x - bnX) <= 56);
              if (tagZ) {
                const teProps = pProps.TimedExplosionProps || {};
                const fuseSec = Math.max(0.25, Number(teProps.TimeUntilExplosion ?? 5.0));
                const hpPct = Math.max(10, Number(teProps.ExplosionDamageBasedOffZombieMaxHpPercent ?? 110));
                const expRadTiles = Math.max(0.8, Number(teProps.ExplosionRadius ?? 2.0));
                tagZ._burnadeTagged = true;
                this.pendingAmbushActions.push({
                  rem: fuseSec,
                  fn: () => {
                    if (!tagZ || (!this._h4_hasExact(this.zombies, tagZ) && tagZ.hp <= 0)) return;
                    tagZ._burnadeTagged = false;
                    const zMaxHpVal = Math.max(190, Number(tagZ.maxHp || 200) + Number(tagZ.maxArmorHp || 0));
                    const blastDmg = zMaxHpVal * (hpPct / 100.0);
                    const exX = tagZ.x;
                    const exRow = clamp(Math.round(typeof tagZ.visualRow === "number" ? tagZ.visualRow : tagZ.row), 0, ROWS - 1);
                    const exY = LAWN_Y + (exRow + 0.5) * CELL_H;
                    const radPxBn = expRadTiles * CELL_W;
                    for (const oz of this.zombies.slice()) {
                      if (!oz || oz.hp <= 0 || oz.hypnotized || oz.mowedDown) continue;
                      const ozy = LAWN_Y + ((typeof oz.visualRow === "number" ? oz.visualRow : oz.row) + 0.5) * CELL_H;
                      if (Math.hypot(oz.x - exX, ozy - exY) <= radPxBn) {
                        this._damageZombie(oz, blastDmg, true, [], false, { damageFlags: ["fire", "explosive", "bypass_shield"] });
                      }
                    }
                  },
                });
              }
              p.burnadeUsesRem = Math.max(0, (typeof p.burnadeUsesRem === "number" ? p.burnadeUsesRem : 1) - 1);
            }
            if (p._burnadeRem <= 0) {
              p._burnadeTriggered = false;
              p._burnadeFired = false;
              p._burnadeTarget = null;
              if ((p.burnadeUsesRem ?? 0) <= 0) {
                this.plants.splice(i, 1);
              }
            }
            continue;
          } else {
            const bnX = LAWN_X + (p.col + 0.5) * CELL_W;
            const actBn = (p.actions && p.actions[0]) || {};
            const rBn = actBn.RectTriggerRange || { mX: -50, mWidth: 77 };
            const minXBn = bnX + Number(rBn.mX ?? -50) * BOARD_TO_PX;
            const maxXBn = minXBn + Number(rBn.mWidth ?? 77) * BOARD_TO_PX;
            const trigZ = this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z._burnadeTagged && !z.flying && !z.isSpawnedFlying && !z.bleedingOut && !z.mowedDown && z.row === p.row && z.x >= minXBn && z.x <= maxXBn);
            if (trigZ) {
              const pamBn = this._getPam("plant", p.id);
              const rigBn = window.SolsticeAnimRig;
              const durBn = (rigBn && pamBn && rigBn.getClipDuration) ? rigBn.getClipDuration(pamBn, "attack", 1.5) : 1.5;
              let evtSecBn = 0.5667;
              if (rigBn && pamBn && typeof rigBn.getClipCommandEvents === "function") {
                const evsBn = rigBn.getClipCommandEvents(pamBn, "attack", p) || [];
                const hitEv = evsBn.find((e) => e && (String(e.cmd || "").toLowerCase() === "freeze" || String(e.cmd || "").toLowerCase() === "use_action"));
                if (hitEv) evtSecBn = Number(hitEv.timeSec || 0.5667);
              }
              p._burnadeTriggered = true;
              p._burnadeFired = false;
              p._burnadeTarget = trigZ;
              p._burnadeRem = Math.max(0.2, durBn);
              p._burnadeFireAtRem = Math.max(0, durBn - evtSecBn);
              this._triggerPlantAttackAnim(p, durBn, "attack");
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantShrinkingViolet") && (p.pfTimer || 0) <= 0) {
          if (p._svTriggered) {
            p._svRem -= dt;
            if (!p._svFired && p._svRem <= p._svFireAtRem) {
              p._svFired = true;
              const svX = LAWN_X + (p.col + 0.5) * CELL_W;
              const svY = LAWN_Y + (p.row + 0.5) * CELL_H;
              const actSv = (p.actions && p.actions[0]) || {};
              const pcatSv2 = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
              const profSv = (pcatSv2 && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatSv2, p.tier || 1)
                : null;
              const expRadSv = Math.max(0.8, Number((profSv && profSv.explodeRadius) ?? actSv.ExplodeRadius ?? p.explodeRadius ?? 2.0));
              const halfTilesSv = Math.max(0, Math.floor(expRadSv * 0.5));
              const unshrinkSpec = pProps.UnshrinkableZombies || null;
              const shrinkDmgMult = Number((profSv && profSv.suffixStats && profSv.suffixStats.DamageMultiplier) ?? pProps.DamageMultiplier ?? 2.0);
              const shrinkTok = typeof this._h2_condName === "function" ? this._h2_condName(43) : "shrunken";
              this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT");
              for (const z of this.zombies.slice()) {
                if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
                const zRowSv = typeof z.visualRow === "number" ? z.visualRow : z.row;
                const zColSv = (z.x - LAWN_X) / CELL_W;
                if (Math.abs(Math.round(zRowSv) - p.row) > halfTilesSv || Math.abs(zColSv - (p.col + 0.5)) > (halfTilesSv + 0.65)) continue;
                const zmSv = this._h4_getZombieMeta(z);
                if (unshrinkSpec && this._h4_evalRestrictionSet(unshrinkSpec, [z.id, z.typeName], (zmSv && zmSv.classChain) || [])) continue;
                this._applyZombieCondition(z, shrinkTok, 999999, { damageMultiplier: shrinkDmgMult });
                if (z.isImp) {
                  this._damageZombie(z, z.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
                }
              }
            }
            if (p._svRem <= 0) {
              this.plants.splice(i, 1);
            }
            continue;
          } else {
            const svX = LAWN_X + (p.col + 0.5) * CELL_W;
            const actSv = (p.actions && p.actions[0]) || {};
            const rSv = actSv.RectTriggerRange || { mX: -42, mWidth: 70 };
            const minXSv = svX + Number(rSv.mX ?? -42) * BOARD_TO_PX;
            const maxXSv = minXSv + Number(rSv.mWidth ?? 70) * BOARD_TO_PX;
            const trigZ = this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.bleedingOut && !z.mowedDown && z.row === p.row && z.x >= minXSv && z.x <= maxXSv);
            if (trigZ) {
              const pamSv = this._getPam("plant", p.id);
              const rigSv = window.SolsticeAnimRig;
              const durSv = (rigSv && pamSv && rigSv.getClipDuration) ? rigSv.getClipDuration(pamSv, "attack", 6.4) : 6.4;
              let evtSecSv = 3.0667;
              if (rigSv && pamSv && typeof rigSv.getClipCommandEvents === "function") {
                const evsSv = rigSv.getClipCommandEvents(pamSv, "attack", p) || [];
                const hitEv = evsSv.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
                if (hitEv) evtSecSv = Number(hitEv.timeSec || 3.0667);
              }
              p._svTriggered = true;
              p._svFired = false;
              p._svRem = Math.max(0.2, durSv);
              p._svFireAtRem = Math.max(0, durSv - evtSecSv);
              this._triggerPlantAttackAnim(p, durSv, "attack");
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantStallia") && (p.pfTimer || 0) <= 0) {
          if (p._stalliaTriggered) {
            p._stalliaElapsed = (p._stalliaElapsed || 0) + dt * chillRate;
            p._stalliaRem -= dt * chillRate;
            if (!p._stalliaFired && p._stalliaRem <= p._stalliaFireAtRem) {
              p._stalliaFired = true;
              const stX = LAWN_X + (p.col + 0.5) * CELL_W;
              const actSt = (p.actions && p.actions[0]) || {};
              const expRadSt = Math.max(0.8, Number(actSt.ExplodeRadius ?? p.explodeRadius ?? 2.0));
              const radBoardSt = expRadSt * 64.0;
              const pcatSt = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
              const profSt = (pcatSt && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatSt, p.tier || 1)
                : null;
              const stallDur = Math.max(1.0, Number((profSt && profSt.suffixStats && profSt.suffixStats.StallDuration) ?? pProps.StallDuration ?? 10.0));
              const kbTiles = Math.max(0, Number((profSt && profSt.suffixStats && profSt.suffixStats.Knockback) ?? pProps.Knockback ?? 0));
              const stallTok = typeof this._h2_condName === "function" ? (this._h2_condName(35) || this._h2_condName(0)) : "stalled";
              for (const z of this.zombies.slice()) {
                if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
                const zRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
                if (Math.abs(zRowVal - p.row) > 1.35) continue;
                const dxBoard = (z.x - stX) / BOARD_TO_PX;
                const dyBoard = (zRowVal - p.row) * 76.0;
                const distBoard = Math.hypot(dxBoard, dyBoard);
                if (distBoard > radBoardSt + 18.0) continue;
                if (stallTok) this._applyZombieCondition(z, stallTok, stallDur);
                if (kbTiles > 0 && distBoard <= radBoardSt + 12.0 && z.canBePlantTossedWeak !== false && !z.flying && !z.isSpawnedFlying && !z.isGumObstacle && !z.isStatueObstacle && !(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isGeneralActor) {
                  const dstXSt = clamp(z.x + kbTiles * 64.0 * BOARD_TO_PX, LAWN_X, LAWN_X + (COLS + 0.35) * CELL_W);
                  z.eating = false;
                  z.launchArc = {
                    startX: z.x,
                    endX: dstXSt,
                    startRow: zRowVal,
                    endRow: z.row,
                    cTosserHeightBoard: 150.0,
                    apexPx: (0.25 * 150.0 * 1.0) * (CELL_H / 76.0),
                    elapsed: 0,
                    dur: 1.0,
                    parabolic: true,
                  };
                }
              }
            }
            if (p._stalliaRem <= 0) {
              this.plants.splice(i, 1);
            }
            continue;
          } else {
            if (!p._stalliaIdleClip) {
              const stIdles = ["idle", "idle2", "idle3", "idle4"];
              p._stalliaIdleClip = stIdles[Math.floor(Math.random() * stIdles.length)];
              p._stalliaIdleElapsed = 0;
            } else {
              p._stalliaIdleElapsed = (p._stalliaIdleElapsed || 0) + dt * chillRate;
              if (p._stalliaIdleElapsed >= 2.0) {
                p._stalliaIdleElapsed -= 2.0;
                const stIdles = ["idle", "idle2", "idle3", "idle4"];
                p._stalliaIdleClip = stIdles[Math.floor(Math.random() * stIdles.length)];
              }
            }
            const posXSt = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
            const posYSt = 222.0 + Number(p.row || 0) * 76.0;
            const actSt = (p.actions && p.actions[0]) || {};
            const rSt = actSt.RectTriggerRange || { mX: -35, mY: -50, mWidth: 75, mHeight: 60 };
            const trigBoardSt = {
              mX: Math.trunc(posXSt + Number(rSt.mX ?? -35)),
              mY: Math.trunc(posYSt + Number(rSt.mY ?? -50)),
              mWidth: Number(rSt.mWidth ?? 75) | 0,
              mHeight: Number(rSt.mHeight ?? 60) | 0,
            };
            const trigZ = this.zombies.find((z) => {
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) return false;
              if (z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.row !== p.row) return false;
              if ((z.freezeTimer || 0) > 0 || (z.iceBlockTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.chillTimer || 0) > 0) return false;
              return this._rectsOverlapStrictBoard(trigBoardSt, this._getZombieCollisionRectBoard(z));
            });
            if (trigZ) {
              this._h4_triggerStalliaAttack(p);
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantStunion") && (p.pfTimer || 0) <= 0) {
          const stepDtSu = dt * chillRate;
          const posXSu = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
          const effRowSu = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
          const posYSu = 222.0 + effRowSu * 76.0;
          const actSu = (p.actions && p.actions[0]) || {};
          const rSu = actSu.RectTriggerRange || { mX: -30, mY: -50, mWidth: 120, mHeight: 60 };
          const trigBoardSu = {
            mX: Math.trunc(posXSu + Number(rSu.mX ?? -30)),
            mY: Math.trunc(posYSu + Number(rSu.mY ?? -50)),
            mWidth: Number(rSu.mWidth ?? 120) | 0,
            mHeight: Number(rSu.mHeight ?? 60) | 0,
          };
          if (p._stunionTriggered) {
            p._stunionElapsed = (p._stunionElapsed || 0) + stepDtSu;
            p._stunionRem -= stepDtSu;
            if (p.hasShadow !== false && p._stunionElapsed >= (p._stunionHideShadowAt ?? 0.95)) {
              p.hasShadow = false;
            }
            if (!p._stunionFired && p._stunionElapsed >= (p._stunionFireAtElapsed ?? 0.45)) {
              p._stunionFired = true;
              const pcatSu = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
              const profSu = (pcatSu && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatSu, p.tier || 1)
                : null;
              const stunDurSu = Math.max(
                1.0,
                Number((profSu && profSu.stunDuration) ?? actSu.StunDuration ?? p.stunDuration ?? pProps.StunDuration ?? 24.0)
              );
              const poisonDpsSu = Number((profSu && profSu.suffixStats && profSu.suffixStats.PoisonDPS) ?? pProps.PoisonDPS ?? 0);
              const stunTokSu = typeof this._h2_condName === "function" ? (this._h2_condName(2) || "stun") : "stun";
              const poisonTokSu = typeof this._h2_condName === "function" ? (this._h2_condName(45) || "poisoned") : "poisoned";
              const gasCloudPamId = String(pProps.StaticGasCloudPAM || "POPANIM_EFFECTS_STUNION_BURPCLOUD");
              const gasOffSu = pProps.StaticGasCloudPAMOffset || { x: 0, y: -30 };
              const suFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const suFootY = LAWN_Y + (effRowSu + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 10 : 0);
              this._getPam("popanim", gasCloudPamId);
              this._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
              this.splats.push({
                pam: gasCloudPamId,
                clip: "animation",
                x: suFootX + (Number(gasOffSu.x || 0) + 48) * BOARD_TO_PX,
                y: suFootY + Number(gasOffSu.y ?? -30) * (CELL_H / 76.0),
                scale: 1.0,
                elapsed: 0,
                dur: 1.05,
              });
              for (const z of this.zombies.slice()) {
                if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
                if (z.flying || z.isSpawnedFlying || z.row !== p.row) continue;
                const zHit = this._getZombieCollisionRectBoard(z);
                const zAtk = this._getZombieAttackRectBoard(z);
                if (!this._rectsOverlapStrictBoard(trigBoardSu, zHit) && !this._rectsOverlapStrictBoard(trigBoardSu, zAtk)) continue;
                this._applyZombieCondition(z, stunTokSu, stunDurSu, { stunGasFx: true });
                if (poisonDpsSu > 0) {
                  this._applyZombieCondition(z, poisonTokSu, stunDurSu, { poisonDps: poisonDpsSu });
                }
              }
            }
            if (p._stunionRem <= 0) {
              this.plants.splice(i, 1);
            }
            continue;
          } else {
            const trigZSu = this.zombies.find((z) => {
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) return false;
              if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || z.bleedingOut || z.mowedDown || z.row !== p.row) return false;
              if ((z.stunTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0) return false;
              return this._rectsOverlapStrictBoard(trigBoardSu, this._getZombieCollisionRectBoard(z));
            });
            if (trigZSu) {
              this._h4_triggerStunionAttack(p);
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantGumnut") && (p.pfTimer || 0) <= 0) {
          const stepDtGm = dt * chillRate;
          const pamGm = this._getPam("plant", p.id);
          const rigGm = window.SolsticeAnimRig;
          const posXGm = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
          const effRowGm = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
          const posYGm = 222.0 + effRowGm * 76.0;
          const actGm = (p.actions && p.actions[0]) || {};
          const rGm = actGm.RectTriggerRange || { mX: -30, mY: -50, mWidth: 110, mHeight: 60 };
          const trigBoardGm = {
            mX: Math.trunc(posXGm + Number(rGm.mX ?? -30)),
            mY: Math.trunc(posYGm + Number(rGm.mY ?? -50)),
            mWidth: Number(rGm.mWidth ?? 110) | 0,
            mHeight: Number(rGm.mHeight ?? 60) | 0,
          };
          const pickWeightedGumIdle = () => {
            const wObj = pProps.IdleAnimationWeights || { idle: 10, idle2: 9, idle3: 1 };
            const entries = Object.entries(wObj).filter(([, w]) => Number(w) > 0);
            if (!entries.length) return "idle";
            const tot = entries.reduce((acc, [, w]) => acc + Number(w), 0);
            let roll = Math.random() * tot;
            for (let ei = 0; ei < entries.length; ei++) {
              roll -= Number(entries[ei][1]);
              if (roll <= 0) return entries[ei][0];
            }
            return entries[0][0];
          };
          if (p._gumnutTriggered) {
            p._gumnutElapsed = (p._gumnutElapsed || 0) + stepDtGm;
            p._gumnutRem -= stepDtGm;
            if (!p._gumnutFired && p._gumnutElapsed >= (p._gumnutFireAtElapsed ?? 0.35)) {
              p._gumnutFired = true;
              const pcatGm = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
              const profGm = (pcatGm && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatGm, p.tier || 1)
                : null;
              const candsGm = this.zombies.filter((z) => {
                if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) return false;
                if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || z.row !== p.row) return false;
                const zHit = this._getZombieCollisionRectBoard(z);
                const zAtk = this._getZombieAttackRectBoard(z);
                return this._rectsOverlapStrictBoard(trigBoardGm, zHit) || this._rectsOverlapStrictBoard(trigBoardGm, zAtk);
              });
              const rankedGm = this._h4_rankGumnutCandidates(p, candsGm, pProps);
              const chosenZ = rankedGm[0] || p._gumnutInitialTarget || null;
              if (chosenZ && chosenZ.hp > 0 && !chosenZ.bleedingOut) {
                this._getPam("zombie", "gum");
                this._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE");
                this._getPam("popanim", "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT");
                const gumHpVal = this._h4_computeGumnutBarrierHp(p, chosenZ, pProps, profGm);
                this._applyZombieCondition(chosenZ, "gummed", gumHpVal);
                const zVisRGm = typeof chosenZ.visualRow === "number" ? chosenZ.visualRow : chosenZ.row;
                this.splats.push({
                  pam: "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT",
                  clip: "animation",
                  x: chosenZ.x,
                  y: LAWN_Y + (zVisRGm + ZOMBIE_CELL_Y) * CELL_H - 12 * (CELL_H / 76.0),
                  scale: 1.0,
                  elapsed: 0,
                  dur: 0.55,
                });
              }
            }
            if (p._gumnutRem <= 0) {
              if (pProps.IsConsumable !== false) {
                this.plants.splice(i, 1);
              } else {
                p._gumnutTriggered = false;
                p._gumnutFired = false;
              }
            }
            continue;
          } else {
            if (!p._gumnutIdleClip) {
              p._gumnutIdleClip = pickWeightedGumIdle();
              p._gumnutIdleElapsed = 0;
            } else {
              const idleDurGm = (rigGm && pamGm && rigGm.getClipDuration)
                ? rigGm.getClipDuration(pamGm, p._gumnutIdleClip, 1.3333)
                : 1.3333;
              p._gumnutIdleElapsed = (p._gumnutIdleElapsed || 0) + stepDtGm;
              if (p._gumnutIdleElapsed >= idleDurGm) {
                p._gumnutIdleElapsed -= idleDurGm;
                p._gumnutIdleClip = pickWeightedGumIdle();
              }
            }
            const candsNow = this.zombies.filter((z) => {
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) return false;
              if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || (z.gumHp || 0) > 0 || z.row !== p.row) return false;
              const zHit = this._getZombieCollisionRectBoard(z);
              const zAtk = this._getZombieAttackRectBoard(z);
              return this._rectsOverlapStrictBoard(trigBoardGm, zHit) || this._rectsOverlapStrictBoard(trigBoardGm, zAtk);
            });
            if (candsNow.length > 0) {
              p._gumnutInitialTarget = this._h4_rankGumnutCandidates(p, candsNow, pProps)[0];
              this._h4_triggerGumnutAttack(p);
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantBlover")) {
          if (!p._bloverState) {
            const pamBl = this._getPam("plant", p.id);
            const rigBl = window.SolsticeAnimRig;
            const durBl = (rigBl && pamBl && rigBl.getClipDuration) ? rigBl.getClipDuration(pamBl, "blow", 1.80) : 1.80;
            p._bloverState = { elapsed: 0, blowSec: 0.35, dur: durBl, blown: false };
          }
          p._bloverState.elapsed += dt;
          if (!p._bloverState.blown && p._bloverState.elapsed >= p._bloverState.blowSec) {
            p._bloverState.blown = true;
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const bz = this.zombies[zi];
              if (!bz || bz.hp <= 0 || bz.hypnotized || bz.isUnderDancerPiano || bz.isBoss || bz.isZombossMech || bz.isGeneralActor) continue;
              if (this._isZombieAirborneForWind(bz)) {
                if (bz.isBug) {
                  bz._bugKillEvaluated = true;
                  bz._bugOnlyKill = false;
                }
                this._dropZombieLootAndScoreOnce(bz);
                this.zombies.splice(zi, 1);
              }
            }
          }
          if (p._bloverState.elapsed >= p._bloverState.dur) {
            this.plants.splice(i, 1);
          }
          continue;
        }

        if (this._h4_hasExact(fwChain, "PlantHurrikale")) {
          const pamHk = this._getPam("plant", p.id);
          const rigHk = window.SolsticeAnimRig;
          if (!p._hurriState) {
            const pcatHk = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
            const profHk = (pcatHk && typeof this._h2_resolvePlantTierProfile === "function")
              ? this._h2_resolvePlantTierProfile(pcatHk, p.tier || 1)
              : null;
            const sufHk = (profHk && profHk.suffixStats) || {};
            const tierPrHk = (profHk && profHk.tierProps) || {};
            this._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_EFFECT");
            this._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT");
            const clipDurHk = (rigHk && pamHk && rigHk.getClipDuration)
              ? rigHk.getClipDuration(pamHk, "attack", 2.80)
              : 2.80;
            let blowStartSec = 0.4333;
            if (rigHk && pamHk && typeof rigHk.getClipCommandEvents === "function") {
              const evsHk = rigHk.getClipCommandEvents(pamHk, "attack", p) || [];
              const actEvHk = evsHk.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
              if (actEvHk && Number(actEvHk.timeSec) >= 0) blowStartSec = Number(actEvHk.timeSec);
            }
            p._hurriState = {
              elapsed: 0,
              blowStartSec,
              clipDur: clipDurHk,
              blowDur: Math.max(0.5, Number(sufHk.BlowDuration ?? tierPrHk.BlowDuration ?? pProps.BlowDuration ?? 3.0)),
              chillDur: Math.max(1.0, Number(sufHk.ChillDuration ?? tierPrHk.ChillDuration ?? p.chillDuration ?? pProps.ChillDuration ?? 8.0)),
              groundSpdTiles: Math.max(0.2, Number(sufHk.GroundZombieBlowingSpeed ?? pProps.GroundZombieBlowingSpeed ?? 1.5)),
              flySpdBoard: Math.max(100, Number(sufHk.FlyingZombieBlowingSpeed ?? pProps.FlyingZombieBlowingSpeed ?? 100)),
              waveSpawned: false,
            };
            p._hurriAnimT = 0;
          }
          const stHk = p._hurriState;
          stHk.elapsed += dt;
          p._hurriAnimT = Math.min(stHk.clipDur, stHk.elapsed);
          if (!stHk.waveSpawned && stHk.elapsed >= stHk.blowStartSec) {
            stHk.waveSpawned = true;
            let helpRem = Math.max(0, Number(pProps.WindGiveHelpLimit ?? 9));
            for (const dp of this.plants) {
              if (helpRem <= 0) break;
              if (dp && dp.row === p.row && this._h4_hasExact(dp.frameworkChain || [], "PlantDandelion") && typeof this._h2_triggerDandelionWindBurst === "function") {
                this._h2_triggerDandelionWindBurst(dp);
                helpRem--;
              }
            }
            if (!Array.isArray(this.hurrikaleWaves)) this.hurrikaleWaves = [];
            this.hurrikaleWaves.push({
              row: p.row,
              col: p.col,
              elapsed: 0,
              dur: stHk.blowDur,
              chillDur: stHk.chillDur,
              groundSpdTiles: stHk.groundSpdTiles,
              flySpdBoard: stHk.flySpdBoard,
            });
            this._h4_stepHurrikaleWaves(0);
          }
          if (stHk.elapsed >= stHk.clipDur) {
            this.plants.splice(i, 1);
          }
          continue;
        }

        if (this._h4_hasExact(fwChain, "PlantThymeWarp") && p._thymeWarpState) {
          const stTw = p._thymeWarpState;
          stTw.elapsed += dt;
          if (!stTw.triggered && stTw.elapsed >= stTw.startDelay) {
            stTw.triggered = true;
            const pcatTw = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
            const profTw = (pcatTw && typeof this._h2_resolvePlantTierProfile === "function")
              ? this._h2_resolvePlantTierProfile(pcatTw, p.tier || 1)
              : null;
            const tPropsTw = (profTw && profTw.tierProps) || pProps || {};
            const warpRad = Number((profTw && profTw.explodeRadius) ?? p.explodeRadius ?? 20);
            const rowSpanTw = warpRad >= 10 ? ROWS : Math.max(0, Math.round(warpRad - 0.5));
            const halfBoardW = Math.max(32.0, warpRad * 64.0);
            const pBoardX = 200.0 + (p.col + 0.5) * 64.0;
            const exclWarp = tPropsTw.ZombieExcludeList || null;
            const rewindX = LAWN_X + ((744.0 - 200.0) / 64.0) * CELL_W;
            this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
            this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
            for (const z of this.zombies) {
              if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp) continue;
              const zmTw = this._h4_getZombieMeta(z);
              const zChainTw = (zmTw && zmTw.classChain) || z.classChain || [];
              if (exclWarp && typeof this._h2_evalListSpec === "function" && this._h2_evalListSpec(exclWarp, [z.id, z.typeName], zChainTw)) {
                continue;
              }
              if (warpRad < 10) {
                const zRowNow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
                if (Math.abs(zRowNow - p.row) > rowSpanTw) continue;
                const zHitTw = this._getZombieCollisionRectBoard(z);
                if ((zHitTw.mX + zHitTw.mWidth) < (pBoardX - halfBoardW) || zHitTw.mX > (pBoardX + halfBoardW)) {
                  continue;
                }
              }
              z.eating = false;
              z.launchArc = null;
              z.zHeightBoard = 0;
              z.launchLiftY = 0;
              if (Array.isArray(z._stickyBombs) && z._stickyBombs.length > 0) {
                for (let sbi = 0; sbi < z._stickyBombs.length; sbi++) {
                  const sb = z._stickyBombs[sbi];
                  if (sb) {
                    sb.detonated = true;
                    if (sb.pendingObj) sb.pendingObj.rem = -1;
                  }
                }
                z._stickyBombs = [];
              }
              // sub_e37fe0 (0xe37fe0) -> sub_c496b4: ConditionsRemovedByWarping are cleared as the warp starts (a Mini Snow Pea
              // freeze / chill does not linger through the fade-out); the heal still happens when the zombie vanishes
              if (typeof this._w6b_stripWarpAndLaneSubsystems === "function") {
                this._w6b_stripWarpAndLaneSubsystems(z, tPropsTw.ConditionsRemovedByWarping || null, false);
              }
              this._h4_startThymeWarpFx(z, "warp_out");
              z._thymeWarp = {
                phase: "warp_out",
                rem: stTw.warpOutDur,
                dur: stTw.warpOutDur,
                warpOutDur: stTw.warpOutDur,
                goneDur: stTw.goneDur,
                warpInDur: stTw.warpInDur,
                rewindX,
                condsRemoved: tPropsTw.ConditionsRemovedByWarping || null,
              };
            }
          }
          if (stTw.elapsed >= stTw.clipDur) {
            this.plants.splice(i, 1);
          }
          continue;
        }

        if (this._h4_hasExact(fwChain, "PlantPokra") && (p.pfTimer || 0) <= 0) {
          const stepDtPk = dt * chillRate * Math.max(1.0, Number(p._mintRateMult || 1.0));
          const pamPk = this._getPam("plant", p.id);
          const rigPk = window.SolsticeAnimRig;
          const pcatPk = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
          const profPk = (pcatPk && typeof this._h2_resolvePlantTierProfile === "function")
            ? this._h2_resolvePlantTierProfile(pcatPk, p.tier || 1)
            : null;
          const tPropsPk = (profPk && profPk.tierProps) || pProps || {};
          const sufPk = (profPk && profPk.suffixStats) || {};
          const effRowPk = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
          const footXPk = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const footYPk = LAWN_Y + (effRowPk + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const bpxYPk = CELL_H / 76.0;
          const act0Pk = (p.actions && p.actions[0]) || {};
          const rPk = act0Pk.RectTriggerRange || { mX: 0, mY: -50, mWidth: 160, mHeight: 70 };
          const posBoardXPk = this._screenToBoardX(footXPk);
          const minBoardXPk = posBoardXPk + Math.min(-10.0, Number(rPk.mX ?? 0));
          const maxBoardXPk = posBoardXPk + Number(rPk.mX ?? 0) + Number(rPk.mWidth ?? 160);
          const minScreenXPk = this._boardToScreenX(minBoardXPk);
          const maxScreenXPk = this._boardToScreenX(maxBoardXPk);
          const clipDurOfPk = (ck, fb) => ((rigPk && pamPk && rigPk.getClipDuration) ? rigPk.getClipDuration(pamPk, ck, fb) : fb);

          const hasPokraTargetNow = () => {
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
              if (Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row) !== p.row) continue;
              const zHit = this._getZombieCollisionRectBoard(z);
              if ((zHit.mX + zHit.mWidth) >= minBoardXPk && zHit.mX <= maxBoardXPk) return true;
            }
            for (let gi = 0; gi < this.gridItems.length; gi++) {
              const g = this.gridItems[gi];
              if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
              const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
              if (gx >= minScreenXPk && gx <= maxScreenXPk) return true;
            }
            return false;
          };

          const execPokraJab = (hitClipName) => {
            const stallCondPk = typeof this._h2_condName === "function" ? (this._h2_condName(35) || "stalled") : "stalled";
            const slowDurPk = Number(sufPk.StrikeSlowDuration ?? tPropsPk.StrikeSlowDuration ?? 5.0);
            const hitCondSpecsPk = stallCondPk ? [{ cond: stallCondPk, min: slowDurPk, max: slowDurPk, value: null }] : [];
            const jabDmg = Number(p.dmg ?? act0Pk.Damage ?? 35) * Math.max(1.0, Number(p._mintDmgMult || 1.0));
            this._getPam("popanim", "POPANIM_EFFECTS_POKRA_HIT");
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
              if (Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row) !== p.row) continue;
              const zHit = this._getZombieCollisionRectBoard(z);
              if ((zHit.mX + zHit.mWidth) < minBoardXPk || zHit.mX > maxBoardXPk) continue;
              this._damageZombie(z, jabDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs: hitCondSpecsPk });
              this.splats.push({
                pam: "POPANIM_EFFECTS_POKRA_HIT",
                clip: hitClipName || "hit",
                x: clamp(z.x, footXPk + 12, maxScreenXPk),
                y: footYPk - 28.0 * bpxYPk,
                scale: 1.0,
                elapsed: 0,
                dur: 10.0 / 30.0,
              });
            }
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const g = this.gridItems[gi];
              if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
              const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
              if (gx < minScreenXPk || gx > maxScreenXPk) continue;
              g.hp -= jabDmg;
              if (g.hp <= 0) {
                this._h4_destroyGridItemWithEffects(gi, false);
              }
            }
          };

          const firePokraDrill = () => {
            const drillAct = (p.actions && p.actions[2]) || null;
            const drillSpec = (drillAct && drillAct.projSpec) || p.projectileSpec;
            if (!drillSpec) return;
            const soD = (drillAct && drillAct.SpawnOffset)
              ? [Number(drillAct.SpawnOffset.x ?? 35), Number(drillAct.SpawnOffset.y ?? -10)]
              : (drillSpec.spawnOffset || [35, -10]);
            const drillDmg = Number((drillAct && drillAct.Damage) ?? (profPk && profPk.waveDamage) ?? p.waveDamage ?? drillSpec.baseDamage ?? 190);
            const drillSpdBoard = Number((drillAct && drillAct.XVelocity) ?? drillSpec.speed ?? 533);
            const customDrill = Object.assign({}, drillSpec, { baseDamage: drillDmg, speed: drillSpdBoard });
            const prD = this._makeProjectileFromPlant(
              p,
              footXPk + soD[0] * BOARD_TO_PX,
              footYPk + soD[1] * bpxYPk,
              p.row,
              drillSpdBoard * BOARD_TO_PX,
              0,
              1.0,
              customDrill
            );
            prD.dmg = drillDmg * Math.max(1.0, Number(p._mintDmgMult || 1.0));
            prD.pierce = true;
            this.projectiles.push(prD);
          };

          const rate1 = Math.max(0.25, Number(tPropsPk.PhaseOneAttackRateOverrideValue || 1.0));
          const rate2 = Math.max(0.25, Number(tPropsPk.PhaseTwoAttackRateOverrideValue || 1.5));
          const rate3 = Math.max(0.25, Number(tPropsPk.PhaseThreeAttackRateOverrideValue || 1.75));
          const rate4 = Math.max(0.25, Number(tPropsPk.PhaseFourAttackRateOverrideValue || 2.15));
          const rateProj = Math.max(0.25, Number(tPropsPk.BasicProjectileAttackRateOverrideValue || 1.25));
          const pauseDurPk = Math.max(0.2, Number(sufPk.TimeBetweenAttacks ?? tPropsPk.TimeBetweenAttacks ?? 3.0));
          const recovDurPk = Math.max(0.2, Number(sufPk.RecoveryTime ?? tPropsPk.RecoveryTime ?? 5.0));

          if (!p._pokraState) {
            p._pokraState = { phase: "idle", comboRound: 1, clip: null, animTime: 0, dur: 0, rate: 1.0, hitIdx: 0, rem: 0 };
          }
          const stPk = p._pokraState;
          if (!stPk.comboRound || stPk.comboRound < 1 || stPk.comboRound > 4) stPk.comboRound = 1;
          const enterPokraPhase = (ph, clipKey, rateVal, durVal, remVal = 0) => {
            stPk.phase = ph;
            stPk.clip = clipKey;
            stPk.animTime = 0;
            stPk.rate = rateVal;
            stPk.dur = durVal;
            stPk.hitIdx = 0;
            stPk.rem = remVal;
          };

          if (stPk.phase === "pause" || stPk.phase === "recover") {
            stPk.rem -= dt * chillRate;
            p.reloadTimer = 0;
            if (stPk.rem <= 0) {
              enterPokraPhase("idle", null, 1.0, 0, 0);
            }
            continue;
          }

          p.reloadTimer = 0;
          if (stPk.phase === "idle") {
            if (hasPokraTargetNow()) {
              if (stPk.comboRound <= 2) {
                const startRate = stPk.comboRound === 1 ? rate1 : rate2;
                enterPokraPhase("attack1", "attack1", startRate, clipDurOfPk("attack1", 6.0 / 30.0));
              } else {
                const startRate = stPk.comboRound === 3 ? rate3 : rate4;
                enterPokraPhase("attack2", "attack2", startRate, clipDurOfPk("attack2", 6.0 / 30.0));
              }
            }
            continue;
          }

          stPk.animTime += stepDtPk * stPk.rate;
          if (stPk.phase === "jab1_single" || stPk.phase === "jab2_first" || stPk.phase === "jab2_second" || stPk.phase === "jab3_third") {
            if (stPk.hitIdx < 1 && stPk.animTime >= (2.0 / 30.0)) {
              stPk.hitIdx = 1;
              execPokraJab(stPk.phase === "jab2_second" || stPk.phase === "jab3_third" ? "hit2" : "hit");
            }
          } else if (stPk.phase === "jab3_pair" || stPk.phase === "jab4_pair1" || stPk.phase === "jab4_pair2") {
            if (stPk.hitIdx < 1 && stPk.animTime >= (2.0 / 30.0)) {
              stPk.hitIdx = 1;
              execPokraJab("hit");
            }
            if (stPk.hitIdx < 2 && stPk.animTime >= (12.0 / 30.0)) {
              stPk.hitIdx = 2;
              execPokraJab(stPk.phase === "jab4_pair2" ? "hit_heavy" : "hit2");
            }
          } else if (stPk.phase === "attack3") {
            if (stPk.hitIdx < 1 && stPk.animTime >= (18.0 / 30.0)) {
              stPk.hitIdx = 1;
              firePokraDrill();
            }
          }

          if (stPk.animTime >= stPk.dur) {
            if (stPk.phase === "attack1") {
              if (stPk.comboRound === 1) {
                enterPokraPhase("jab1_single", "attack1loop", rate1, clipDurOfPk("attack1loop", 8.0 / 30.0));
              } else {
                enterPokraPhase("jab2_first", "attack1loop", rate2, clipDurOfPk("attack1loop", 8.0 / 30.0));
              }
            } else if (stPk.phase === "jab1_single") {
              enterPokraPhase("attack1end", "attack1end", 1.0, clipDurOfPk("attack1end", 22.0 / 30.0));
            } else if (stPk.phase === "jab2_first") {
              if (hasPokraTargetNow()) {
                enterPokraPhase("jab2_second", "attack1loop", rate2, clipDurOfPk("attack1loop", 8.0 / 30.0));
              } else {
                stPk.comboRound = 1;
                enterPokraPhase("attack1end_abort", "attack1end", 1.0, clipDurOfPk("attack1end", 22.0 / 30.0));
              }
            } else if (stPk.phase === "jab2_second") {
              enterPokraPhase("attack1end", "attack1end", 1.0, clipDurOfPk("attack1end", 22.0 / 30.0));
            } else if (stPk.phase === "attack2") {
              if (stPk.comboRound === 3) {
                enterPokraPhase("jab3_pair", "attack2loop", rate3, clipDurOfPk("attack2loop", 22.0 / 30.0));
              } else {
                enterPokraPhase("jab4_pair1", "attack2loop", rate4, clipDurOfPk("attack2loop", 22.0 / 30.0));
              }
            } else if (stPk.phase === "jab3_pair") {
              if (hasPokraTargetNow()) {
                enterPokraPhase("jab3_third", "attack1loop", rate3, clipDurOfPk("attack1loop", 8.0 / 30.0));
              } else {
                stPk.comboRound = 1;
                enterPokraPhase("attack2end_abort", "attack2end", 1.0, clipDurOfPk("attack2end", 20.0 / 30.0));
              }
            } else if (stPk.phase === "jab3_third") {
              enterPokraPhase("attack2end", "attack2end", 1.0, clipDurOfPk("attack2end", 20.0 / 30.0));
            } else if (stPk.phase === "jab4_pair1") {
              if (hasPokraTargetNow()) {
                enterPokraPhase("jab4_pair2", "attack2loop", rate4, clipDurOfPk("attack2loop", 22.0 / 30.0));
              } else {
                stPk.comboRound = 1;
                enterPokraPhase("attack2end_abort", "attack2end", 1.0, clipDurOfPk("attack2end", 20.0 / 30.0));
              }
            } else if (stPk.phase === "jab4_pair2") {
              enterPokraPhase("attack3", "attack3", rateProj, clipDurOfPk("attack3", 43.0 / 30.0));
            } else if (stPk.phase === "attack1end" || stPk.phase === "attack2end") {
              const nextComboRound = stPk.comboRound + 1; stPk.comboRound = nextComboRound < 4 ? nextComboRound : 4;
              enterPokraPhase("pause", null, 1.0, 0, pauseDurPk);
            } else if (stPk.phase === "attack1end_abort" || stPk.phase === "attack2end_abort") {
              enterPokraPhase("pause", null, 1.0, 0, pauseDurPk);
            } else if (stPk.phase === "attack3") {
              stPk.comboRound = 1;
              enterPokraPhase("recover", null, 1.0, 0, recovDurPk);
            }
          }
          continue;
        }



        if (this._h4_hasExact(fwChain, "PlantLavaGuava")) {
          const lx = LAWN_X + (p.col + 0.5) * CELL_W;
          if (!p._lavaErupted) {
            const nearLavaZ = this.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && z.row === p.row && Math.abs(z.x - lx) < 54);
            if (nearLavaZ) {
              p._lavaErupted = true;
              p._lavaRem = 8.0;
              this._getPam("popanim", "POPANIM_EFFECTS_LAVAGUAVA_LAVA");
              this.splats.push({ pam: "POPANIM_EFFECTS_LAVAGUAVA_LAVA", clip: "animation", x: lx, y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H, scale: 1.0, elapsed: 0, dur: 8.0 });
              const expDmg = Number(pProps.ExplosionDamage || p.dmg || 250);
              for (const z of this.zombies) {
                if (!z.hypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - lx) <= CELL_W * 1.6) {
                  this._damageZombie(z, expDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
                }
              }
            }
          } else {
            p._lavaRem -= dt;
            for (const z of this.zombies) {
              if (!z.hypnotized && !z.flying && z.row === p.row && Math.abs(z.x - lx) <= CELL_W * 0.65) {
                this._damageZombie(z, 90 * dt, true, [], true, { damageFlags: ["fire"] });
              }
            }
            if (p._lavaRem <= 0) {
              this.plants.splice(i, 1);
            }
            continue;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantImpPear")) {
          const hitRectAdj = pProps.HitRectAdjust || null;
          const isImpPlacer = Boolean(
            p.isIZombiePlacer ||
            (pProps.IsConsumable && (pProps.ImpType || pProps.ZombieTypeToSpawn || pProps.ZombieType) &&
              (p.maxHp <= 5 || Number(pProps.Hitpoints ?? 300) <= 5 || (hitRectAdj && Math.abs(Number(hitRectAdj.mY || 0)) > 500)))
          );
          if (isImpPlacer) {
            const placerZid = String(pProps.ImpType || pProps.ZombieTypeToSpawn || pProps.ZombieType || "");
            if (placerZid && this.zombieMap && this.zombieMap.has(placerZid.toLowerCase())) {
              this.spawnZombie(placerZid, p.row, LAWN_X + (p.col + 0.5) * CELL_W, false, {
                hypnotized: false,
                walkingRight: false,
              });
            }
            this.plants.splice(i, 1);
            continue;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantZoybeanPod")) {
          const spawnZid = String(pProps.ZombieTypeToSpawn || pProps.ZombieType || "");
          const rawCycle = Number(pProps.CycleTime || 0);
          const artCenter = pProps.ArtCenter || null;
          const isEnemyPlacer = Boolean(
            p.isIZombiePlacer ||
            (pProps.IsConsumable && spawnZid) ||
            rawCycle >= 50000
          );
          if (isEnemyPlacer) {
            if (spawnZid && (this.zombieMap && this.zombieMap.has(spawnZid.toLowerCase()))) {
              this.spawnZombie(spawnZid, p.row, LAWN_X + (p.col + 0.5) * CELL_W, false, {
                hypnotized: false,
                walkingRight: false,
              });
            }
            this.plants.splice(i, 1);
            continue;
          }
          const isContainerSpawner = Boolean(artCenter && Number(artCenter.x || 0) >= 50000 && rawCycle > 0 && rawCycle < 50000);
          if (isContainerSpawner) {
            p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0) - dt;
            if (p.fireTimer <= 0) {
              p.fireTimer = Math.max(0.1, rawCycle);
              if (spawnZid && this.zombieMap && this.zombieMap.has(spawnZid.toLowerCase())) {
                this.spawnZombie(spawnZid, p.row, LAWN_X + (p.col + 0.5) * CELL_W, false, {
                  hypnotized: false,
                  walkingRight: false,
                });
              }
            }
            continue;
          }
          p.zoySpawnTimer = 0;
          if (typeof p.zoyTimer === "number") { p.fireTimer = p.zoyTimer; delete p.zoyTimer; }
          p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 6.0) - dt * chillRate;
          if (p.fireTimer <= 0) {
            p.fireTimer = Math.max(8.0, Number(p.fireInterval > 2 ? p.fireInterval : 17.0));
            if (spawnZid && this.zombieMap && this.zombieMap.has(spawnZid.toLowerCase())) {
              this._triggerPlantAttackAnim(p, 0.85, "special");
              const zFriend = this.spawnZombie(spawnZid, p.row, LAWN_X + (p.col + 0.5) * CELL_W + 18, false);
              if (zFriend) {
                zFriend.hypnotized = true;
                zFriend.walkingRight = true;
                zFriend.canTriggerWin = false;
              }
            }
          }
          continue;
        }

        // PowerPropsSunshroomGrowth stage progression
        if (this._h4_hasExact(fwChain, "PlantSunshroom") || (pm && pm.growthPower)) {
          if (window.PvZ2Apk && window.PvZ2Apk.PlantSunshroom) {
            window.PvZ2Apk.PlantSunshroom.stepGrowth(this, p, dt, chillRate);
          }
        }

        // PlantHolonut passive regeneration, downed die->projector_idle, revival & upward stage-transition flickers
        if (this._h4_hasExact(fwChain, "PlantHolonut") || pProps.RegenAfterDamage) {
          const calcHnStage = (hpVal, maxVal, isDown) => {
            if (isDown || hpVal <= 1) return 3;
            const r = hpVal / Math.max(1, maxVal);
            return r > (2.0 / 3.0) ? 0 : (r > (1.0 / 3.0) ? 1 : 2);
          };
          if (p.downed || p.hp < p.maxHp) {
            const prevRegenT = p.regenTimer || 0;
            p.regenTimer = prevRegenT + dt * chillRate;
            const pcatHn = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
            const profHn = (pcatHn && typeof this._h2_resolvePlantTierProfile === "function")
              ? this._h2_resolvePlantTierProfile(pcatHn, p.tier || 1)
              : null;
            const sufHn = (profHn && profHn.suffixStats) || {};
            const fltHn = (profHn && profHn.floatStats) || {};
            const regenRateHn = Math.max(40, Number(pProps.HitpointsRegenPerSecond || (p.maxHp / 10.0) || 150));
            if (p.downed || p.hp <= 1) {
              if (!p.downed) {
                p.downed = true;
                p._holonutDieTimer = 19.0 / 30.0;
                p._holonutDieElapsed = 0;
              }
              const deathDelay = Math.max(0.1, Number(sufHn.DelayBeforeRecoverFromDeath ?? fltHn.Infinut_DelayBeforeRecoverFromDeath ?? pProps.DelayBeforeRecoverFromDeath ?? 30.0));
              if (p.regenTimer >= deathDelay) {
                p.downed = false;
                p._holonutDieTimer = 0;
                p._holonutRecoverTimer = 30.0 / 30.0;
                p._holonutRecoverElapsed = 0;
                p.hp = clamp(Math.max(2, Math.round(p.maxHp * 0.06)) + regenRateHn * dt * chillRate, 2, p.maxHp);
                p._holonutStageIdx = calcHnStage(p.hp, p.maxHp, false);
                if (typeof this._playSfx === "function") {
                  this._playSfx(pProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn");
                }
              }
            } else {
              const prevStgHn = calcHnStage(p.hp, p.maxHp, false);
              const dmgDelay = Math.max(0.1, Number(sufHn.DelayBeforeRegenFromDamage ?? fltHn.Infinut_DelayBeforeRegenFromDamage ?? pProps.DelayBeforeRegenFromDamage ?? 25.0));
              if (p.regenTimer >= dmgDelay) {
                const startedRegenNow = prevRegenT < dmgDelay;
                p.hp = clamp(p.hp + regenRateHn * dt * chillRate, 0, p.maxHp);
                const nextStgHn = calcHnStage(p.hp, p.maxHp, false);
                if (startedRegenNow || nextStgHn < prevStgHn) {
                  p._holonutRecoverTimer = 30.0 / 30.0;
                  p._holonutRecoverElapsed = 0;
                  if (startedRegenNow && typeof this._playSfx === "function") {
                    this._playSfx(pProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn");
                  }
                }
                p._holonutStageIdx = nextStgHn;
              }
            }
          }
        }

        if (!p.armed) {
          if (p._erArmState) {
            const stEr = p._erArmState;
            stEr.elapsed += dt * chillRate;
            p.armTimer = Math.max(0, (p.armTimer || 0) - dt * chillRate);
            if (stEr.phase === "arming" || stEr.phase === "plant" || stEr.phase === "buried") {
              const armTargetSec = Math.max(0.05, Number(stEr.armDur ?? stEr.buriedDur ?? 0.1));
              if (stEr.elapsed >= armTargetSec) {
                stEr.phase = "emerge";
                stEr.elapsed = 0;
                p._ccSkipBlendOnce = true;
                if (typeof this._playSfx === "function") {
                  this._playSfx("Play_Plant_EscapeRoot_Recover");
                }
              }
            } else {
              if (stEr.elapsed >= 35.0 / 30.0) {
                p._erArmState = null;
                p.armTimer = 0;
                p.armed = true;
                p._ccSkipBlendOnce = true;
              }
            }
            continue;
          }
          p._unarmedElapsed = (p._unarmedElapsed || 0) + dt * chillRate;
          p.armTimer -= dt * chillRate;
          if (p.armTimer <= 0) {
            p.armed = true;
            p._ccSkipBlendOnce = true;
            p._armedAtAnimTime = this.animTime || 0;
            p._armedAtClock = typeof p.animClock === "number" ? p.animClock : 0;
            // POPANIM_PLANT_PRIMAL_POTATOMINE idle frames 0..18 flash the 4 red spikes while frames 19..29 are unlit rest!
            p._justArmedIdleOffset = 19.0 / 30.0;
          }
          continue;
        }

        // PlantEscapeRoot: detonates on standalone GridItemProtectorShield / GridItemProtectorShieldSegment or Night Jurassic Marsh 'boardshake' GridItem, plus custom Actions[0].RectTriggerRange
        if (this._h4_hasExact(fwChain, "PlantEscapeRoot")) {
          if (p.armed && typeof this._detonatePotatoMine === "function" && Array.isArray(this.gridItems)) {
            const hitShieldOrShakeGrid = this.gridItems.some((gg) => {
              if (!gg) return false;
              const gidLow = String(gg.id || "").toLowerCase();
              if (gidLow === "boardshake" && gg.col === p.col && gg.row === p.row) return true;
              const ggMeta = this._h4_getGridMeta(gg);
              const ggCh = (ggMeta && ggMeta.classChain) || gg.classChain || [];
              if (
                (gidLow === "protectorshield" ||
                  gidLow === "protectorshieldsegment" ||
                  this._h4_hasExact(ggCh, "GridItemProtectorShield") ||
                  this._h4_hasExact(ggCh, "GridItemProtectorShieldSegment")) &&
                gg.col === p.col &&
                gg.row === p.row
              ) {
                return true;
              }
              return false;
            });
            if (hitShieldOrShakeGrid) {
              p._erMorphType = "potatomine";
              p._detonatedOnSmash = true;
              this._detonatePotatoMine(p, i);
              continue;
            }
          }
          const actEr0 = (p.actions && p.actions[0]) || null;
          const rrEr = actEr0 && actEr0.RectTriggerRange;
          if (rrEr && Number(rrEr.mWidth || 0) > 0 && Number(rrEr.mHeight || 0) > 0 && Math.abs(Number(rrEr.mX || 0)) < 100000) {
            const posXEr = 232.0 + p.col * 64.0;
            const erRectB = {
              mX: Math.trunc(posXEr + Number(rrEr.mX)),
              mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrEr.mY || -40)),
              mWidth: Math.trunc(Number(rrEr.mWidth)),
              mHeight: Math.trunc(Number(rrEr.mHeight)),
            };
            const hitErZ = this.zombies.find((z) => z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.flying && !z.ignorePlantCollision && z.row === p.row && this._rectsOverlapStrictBoard(erRectB, this._getZombieCollisionRectBoard(z)));
            if (hitErZ) {
              p._erMorphType = "potatomine";
              this._detonatePotatoMine(p, i);
              continue;
            }
          }
        }

        if (this._h4_hasExact(fwChain, "PlantPotatomine")) {
          const actPm = (p.actions && p.actions[0]) || {};
          const rrPm = actPm.RectTriggerRange || { mX: -30, mY: -40, mWidth: 45, mHeight: 50 };
          const posXPm = 232.0 + p.col * 64.0;
          const pmRectB = {
            mX: Math.trunc(posXPm + Number(rrPm.mX ?? -30)),
            mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrPm.mY ?? -40)),
            mWidth: Math.trunc(Number(rrPm.mWidth ?? 45)),
            mHeight: Math.trunc(Number(rrPm.mHeight ?? 50)),
          };
          const pcatPm = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
          const profPm = (pcatPm && typeof this._h2_resolvePlantTierProfile === "function")
            ? this._h2_resolvePlantTierProfile(pcatPm, p.tier || 1)
            : null;
          const drPm = profPm && profPm.dmgRadiusNormal;
          const ignoreZPm = (drPm && drPm.TargetProps && Array.isArray(drPm.TargetProps.IgnoreZombiesFlagged))
            ? drPm.TargetProps.IgnoreZombiesFlagged
            : ["flying"];
          const ignoresFlyingPm = ignoreZPm.some((fl) => String(fl || "").toLowerCase() === "flying");
          if (p._mineSwellState) {
            p._mineSwellState.elapsed += dt;
            p.invulnerable = true;
            if (p._mineSwellState.elapsed >= (p._mineSwellState.dur || (17.0 / 30.0))) {
              p._mineSwellState = null;
              this._detonatePotatoMine(p, i);
            }
            continue;
          }
          const hitZ = this.zombies.find((z) => {
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.ignorePlantCollision || z.row !== p.row) return false;
            if (z.flying && ignoresFlyingPm) return false;
            return this._rectsOverlapStrictBoard(pmRectB, this._getZombieCollisionRectBoard(z));
          });
          if (hitZ) {
            this._h4_startPotatoMineSwell(p);
            hitZ.eating = false;
            continue;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantTangleKelp")) {
          if ((p.pfTimer || 0) > 0) {
            p.invulnerable = true;
            continue;
          }
          if (p.invulnerable && !p._kelpAttackState) {
            p.invulnerable = false;
          }
          const homeKx = LAWN_X + (p.col + 0.5) * CELL_W;
          if (p._kelpAttackState) {
            const ks = p._kelpAttackState;
            ks.elapsed += dt;
            p.invulnerable = true;
            const gz = ks.target;
            if (gz && gz.hp > 0 && this.zombies.includes(gz) && !gz.isGarg && !ks.damageOnly && !ks.drowned) {
              if (ks.phase === "grab") {
                gz.eating = false;
                gz.stunTimer = Math.max(gz.stunTimer || 0, 0.14);
                // Keep grabbed zombie standing stationary at normal height until vanishing cleanly at use_action@40f
                gz._kelpSinkProg = 0;
                gz.x = ks.targetX;
              } else if (ks.phase === "submerge") {
                const minGuardX = Math.max(LAWN_X + 0.45 * CELL_W, homeKx - 26.0);
                if (gz.x < minGuardX) gz.x = minGuardX;
                ks.targetX = gz.x;
              }
            }
            if (ks.phase === "submerge") {
              p.worldX = homeKx;
              // PlantTangleKelp::OnAnimationFinished (slot 96 @ 0xdf1234): plays full 64f (2.1333s) attack_submerge silently before erupting into attack!
              ks.animTime = Math.min(ks.elapsed, ks.submergeNativeDur || (64.0 / 30.0));
              if ((!gz || gz.hp <= 0 || !this.zombies.includes(gz)) && !ks.reacquired) {
                const altZ = this.zombies.find((oz) => oz && oz.hp > 0 && !oz._kelpGrabbedBy && !oz.bleedingOut && !oz.mowedDown && !oz.hypnotized && !oz.flying && oz.row === p.row && Math.abs(oz.x - homeKx) <= CELL_W * 1.4);
                if (altZ) {
                  altZ._kelpGrabbedBy = p;
                  ks.target = altZ;
                  ks.targetX = altZ.x;
                  ks.damageOnly = Boolean(altZ.isGarg || altZ.isBoss || altZ.isZombossMech);
                }
              }
              if (ks.elapsed >= ks.submergeDur) {
                ks.phase = "grab";
                ks.clip = "attack";
                ks.elapsed = 0;
                ks.animTime = 0;
                p._ccSkipBlendOnce = true;
                p.worldX = ks.targetX;
                if (gz && gz.hp > 0 && this.zombies.includes(gz)) {
                  gz.eating = false;
                  gz.stunTimer = Math.max(gz.stunTimer || 0, 0.25);
                  gz._kelpSinkProg = 0;
                  gz._gsActive = false;
                  gz.x = ks.targetX;
                }
                const grabSplashY = LAWN_Y + (p.row + ZOMBIE_CELL_Y) * CELL_H;
                this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_PLANT_DROWNING",
                  clip: "animation",
                  x: ks.targetX,
                  y: grabSplashY,
                  scale: 0.96,
                  elapsed: 0,
                  dur: 68.0 / 30.0,
                  _fixedDuration: true,
                });
              }
              continue;
            }
            if (ks.phase === "grab") {
              ks.animTime = ks.elapsed;
              if (!ks.drowned && ks.elapsed >= ks.actionAt) {
                ks.drowned = true;
                if (gz && gz.hp > 0 && this.zombies.includes(gz)) {
                  if (gz.isGarg || ks.damageOnly) {
                    gz._kelpSinkProg = 0;
                    this._damageZombie(gz, ks.slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
                  } else {
                    gz._kelpSinkProg = 0;
                    gz._kelpGrabbedBy = null;
                    this._dropZombieLootAndScoreOnce(gz);
                    const zIdxNow = this.zombies.indexOf(gz);
                    if (zIdxNow !== -1) this.zombies.splice(zIdxNow, 1);
                  }
                }
              }
              if (ks.elapsed >= ks.grabDur) {
                if (gz) {
                  gz._kelpSinkProg = 0;
                  gz._kelpGrabbedBy = null;
                }
                p.kelpKillsRem = Math.max(0, (p.kelpKillsRem ?? 1) - 1);
                if (p.kelpKillsRem <= 0) {
                  this.plants.splice(i, 1);
                } else {
                  ks.phase = "emerge";
                  ks.clip = "attack_emerge";
                  ks.elapsed = 0;
                  ks.animTime = 0;
                  p._ccSkipBlendOnce = true;
                  p.worldX = homeKx;
                }
              }
              continue;
            }
            if (ks.phase === "emerge") {
              p.worldX = homeKx;
              ks.animTime = ks.elapsed;
              if (ks.elapsed >= ks.emergeDur) {
                delete p.worldX;
                p._kelpAttackState = null;
                p.invulnerable = false;
                p._ccSkipBlendOnce = true;
              }
              continue;
            }
          }

          const act0Tk = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || { mX: -50, mWidth: 100 };
          const minTkX = homeKx + Number(act0Tk.mX ?? -50) * BOARD_TO_PX;
          const maxTkX = minTkX + Number(act0Tk.mWidth ?? 100) * BOARD_TO_PX;
          const drownExcl = pProps.ZombieDrownExcludeList || null;
          const isDrownExcludedZ = (z) => {
            if (!z) return false;
            if (z.isGarg || z.isBoss || z.isZombossMech) return true;
            if (drownExcl) {
              const zm = this._h4_getZombieMeta(z);
              if (this._h4_evalRestrictionSet(drownExcl, [z.id, z.typeName], zm ? zm.classChain : [])) return true;
            }
            return false;
          };
          const grabZ = this.zombies.find((z) => {
            if (!z || z.hp <= 0 || z._kelpGrabbedBy || z.bleedingOut || z.mowedDown || z.hypnotized || z.flying || z.row !== p.row) return false;
            if (z.x < minTkX || z.x > maxTkX) return false;
            return true;
          });
          if (grabZ) {
            const pcatTk = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
            const profTk = (pcatTk && typeof this._h2_resolvePlantTierProfile === "function")
              ? this._h2_resolvePlantTierProfile(pcatTk, p.tier || 1)
              : null;
            const sufTk = (profTk && profTk.suffixStats) || {};
            const fltTk = (profTk && profTk.floatStats) || {};
            const excludedFromDrown = isDrownExcludedZ(grabZ);
            const baseSlap = Math.max(200, Number(sufTk.SlapDamage ?? fltTk.TangleKelp_SlapDamage ?? p.dmg ?? pProps.SlapDamage ?? 900));
            const slapDmg = excludedFromDrown ? Math.max(1800, baseSlap) : baseSlap;
            const maxTkKills = Math.max(1, Number(sufTk.MaxNormalWaterKills ?? fltTk.TangleKelp_MaxNormalWaterKills ?? pProps.MaxNormalWaterKills ?? 1));
            if (p.kelpKillsRem == null || p.kelpKillsRem <= 0) p.kelpKillsRem = maxTkKills;
            const pamTk = this._getPam("plant", p.id);
            const rigTk = window.SolsticeAnimRig;
            const subNativeDur = (rigTk && pamTk && rigTk.getClipDuration) ? rigTk.getClipDuration(pamTk, "attack_submerge", 64.0 / 30.0) : (64.0 / 30.0);
            const subDur = subNativeDur;
            const grabDur = (rigTk && pamTk && rigTk.getClipDuration) ? rigTk.getClipDuration(pamTk, "attack", 74.0 / 30.0) : (74.0 / 30.0);
            const actAt = (rigTk && pamTk && rigTk.getClipEventTime) ? rigTk.getClipEventTime(pamTk, "attack", ["use_action"], 40.0 / 30.0) : (40.0 / 30.0);
            const emDur = (rigTk && pamTk && rigTk.getClipDuration) ? rigTk.getClipDuration(pamTk, "attack_emerge", 55.0 / 30.0) : (55.0 / 30.0);
            grabZ._kelpGrabbedBy = p;
            p.invulnerable = true;
            p._ccSkipBlendOnce = true;
            p._kelpAttackState = {
              phase: "submerge",
              clip: "attack_submerge",
              elapsed: 0,
              animTime: 0,
              target: grabZ,
              targetX: grabZ.x,
              slapDmg,
              damageOnly: Boolean(excludedFromDrown),
              submergeDur: subDur,
              submergeNativeDur: subNativeDur,
              grabDur,
              actionAt: actAt,
              emergeDur: emDur,
              drowned: false,
            };
            continue;
          }
        }

        if (this._h4_hasExact(fwChain, "PlantGuacodile") && !p.rushing && !p._guacRushState && (p.pfTimer || 0) <= 0) {
          // Mod-exact Guacodile normal rush detect box: uses Guacodile's OBB Plant Collision Rect
          // (HitRectAdjust {mX:-5, mY:15, mWidth:10, mHeight:-11} -> 61x53 BU [-30..+31] around cell center),
          // NOT Plant Food knockback Actions[1].RectTriggerRange ({-40, -50, 120, 60} reaching +80 BU into col+1).
          const guBodyRectB = this._getPlantCollisionRectBoard(p);
          const hitGuZ = this.zombies.some((z) => {
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.ignorePlantCollision || z.launchArc || z.row !== p.row) return false;
            if (this._rectsOverlapStrictBoard(guBodyRectB, this._getZombieCollisionRectBoard(z))) return true;
            if (!z.flying && typeof this._getZombieAttackRectBoard === "function" && this._rectsOverlapStrictBoard(guBodyRectB, this._getZombieAttackRectBoard(z))) return true;
            return false;
          });
          if (hitGuZ) {
            this._startPlantLaneRush(p);
            continue;
          }
        }

        // Polymorphic C++ PlantFramework::vfunc_36_UpdateAbility (PlantSpringbean::vfunc_36 @ 0xeb2eb8, PlantMagnetShroom::vfunc_121 @ 0xe174ec)
        if (p.m_framework && typeof p.m_framework.vfunc_36_UpdateAbility === "function" && p.m_framework.vfunc_36_UpdateAbility(this, dt, pProps, chillRate)) {
          continue;
        }
        if (this._h4_hasExact(fwChain, "PlantSpringbean") && (p.pfTimer || 0) <= 0) {
          const sx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const pamSb = this._getPam("plant", p.id);
          const rigSb = window.SolsticeAnimRig;
          if (typeof p._sbState !== "number" || p._sbState < 10 || p._sbState > 16) {
            p._sbState = 10;
            p._sbPhaseElapsed = 0;
            p._sbPhaseRem = 0;
            p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
            p._sbIdleElapsed = 0;
          }
          if (p._sbState === 16) {
            p._sbState = 10;
            p._sbPhaseElapsed = 0;
            p._sbPhaseRem = 0;
            p.reloadTimer = 0;
          }

          const stepDt = dt * chillRate;
          if (p._sbState === 10) {
            p.reloadTimer = 0;
            const idleDurSb = (rigSb && pamSb && rigSb.getClipDuration)
              ? rigSb.getClipDuration(pamSb, p._sbIdleClip || "idle", 1.3333)
              : 1.3333;
            p._sbIdleElapsed = (p._sbIdleElapsed || 0) + stepDt;
            if (p._sbIdleElapsed >= idleDurSb) {
              p._sbIdleElapsed -= idleDurSb;
              p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
            }
            if (this._h4_hasSpringbeanTriggerTarget(p, pProps)) {
              const crouchDur = (rigSb && pamSb && rigSb.getClipDuration)
                ? rigSb.getClipDuration(pamSb, "attack", 1.0)
                : 1.0;
              p._sbState = 11;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = crouchDur;
            }
          } else if (p._sbState === 11) {
            p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
            p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
            if (p._sbPhaseRem <= 0) {
              p._sbState = 12;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = 0;
            }
          }

          if (p._sbState === 12) {
            p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
            const contactList = this._h4_findSpringbeanContactZombies(p);
            if (contactList.length > 0) {
              const bounceClipDur = (rigSb && pamSb && rigSb.getClipDuration)
                ? rigSb.getClipDuration(pamSb, "attack2", 2.1667)
                : 2.1667;
              let fireEvtSb = 0.10;
              if (rigSb && pamSb && typeof rigSb.getClipCommandEvents === "function") {
                const evsSb = rigSb.getClipCommandEvents(pamSb, "attack2", p) || [];
                const actEvSb = evsSb.find((e) => e && (String(e.cmd || "").toLowerCase() === "use_action" || String(e.cmd || "").toLowerCase() === "use_special"));
                if (actEvSb && Number(actEvSb.timeSec) >= 0 && Number(actEvSb.timeSec) <= 0.45) {
                  fireEvtSb = Number(actEvSb.timeSec);
                }
              }
              p._sbState = 13;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = bounceClipDur;
              p._sbBounceEvtSec = fireEvtSb;
              p._sbInvulnSec = Math.max(0.32, fireEvtSb + 0.18);
              if (fireEvtSb <= 0.02) {
                p._sbBounceFired = true;
                for (let ci = 0; ci < contactList.length; ci++) {
                  this._h4_bounceZombieWithSpringbean(p, contactList[ci], pProps, false);
                }
              } else {
                p._sbBounceFired = false;
              }
            } else if (!this._h4_hasSpringbeanTriggerTarget(p, pProps)) {
              const standUpDur = (rigSb && pamSb && rigSb.getClipDuration)
                ? rigSb.getClipDuration(pamSb, "recover2", 0.8333)
                : 0.8333;
              p._sbState = 15;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = standUpDur;
            }
          } else if (p._sbState === 13) {
            p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
            p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
            if (!p._sbBounceFired && p._sbPhaseElapsed >= (p._sbBounceEvtSec || 0)) {
              p._sbBounceFired = true;
              const contactNow = this._h4_findSpringbeanContactZombies(p);
              for (let ci = 0; ci < contactNow.length; ci++) {
                this._h4_bounceZombieWithSpringbean(p, contactNow[ci], pProps, false);
              }
            }
            if (p._sbPhaseRem <= 0) {
              const pcatSb = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
              const profSb = (pcatSb && typeof this._h2_resolvePlantTierProfile === "function")
                ? this._h2_resolvePlantTierProfile(pcatSb, p.tier || 1)
                : null;
              const sleepDur = Math.max(
                0.5,
                Number(
                  (profSb && profSb.suffixStats && profSb.suffixStats.AttackRecoveryTime) ??
                  p.restCooldown ??
                  pProps.AttackRecoveryTime ??
                  12.0
                )
              );
              p._sbState = 14;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = sleepDur;
              p.reloadTimer = sleepDur;
            }
          } else if (p._sbState === 14) {
            p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
            p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
            p.reloadTimer = Math.max(0, p._sbPhaseRem);
            if (p._sbPhaseRem <= 0) {
              p.reloadTimer = 0;
              const wakeDur = (rigSb && pamSb && rigSb.getClipDuration)
                ? rigSb.getClipDuration(pamSb, "recover2", 0.8333)
                : 0.8333;
              p._sbState = 15;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = wakeDur;
            }
          } else if (p._sbState === 15) {
            p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
            p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
            if (p._sbPhaseRem <= 0) {
              p._sbState = 10;
              p._sbPhaseElapsed = 0;
              p._sbPhaseRem = 0;
              p._sbIdleElapsed = 0;
              p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
            }
          }
          continue;
        }

        if (this._h4_hasExact(fwChain, "PlantMagnetShroom") && (p.reloadTimer || 0) <= 0) {
          const mx = LAWN_X + (p.col + 0.5) * CELL_W;
          const halfRangeY = Math.max(2, Math.floor(Number(pProps.GridSquareRangeHeight || 5) * 0.5));
          const halfRangeX = Math.max(3, Number(pProps.GridSquareRangeWidth || 7) * 0.65);
          const targetZ = this.zombies.find(
            (z) => z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && Math.abs(z.row - p.row) <= halfRangeY && Math.abs(z.x - mx) <= CELL_W * halfRangeX && this._isMetalArmorZombie(z)
          );
          if (targetZ) {
            this._triggerPlantAttackAnim(p, 0.85, "special");
            this._stripZombieMetalArmor(targetZ, p);
            p.reloadTimer = Math.max(6.0, Number(p.restCooldown || pProps.DestroyPulledObjectsTime || 15.0));
            continue;
          }
        }

        if (p._flashCd && p._flashCd > 0) {
          p._flashCd = Math.max(0, p._flashCd - dt);
        }

        const isSunProducer = p.isSunProducer !== undefined
          ? Boolean(p.isSunProducer)
          : (this._h4_hasExact(fwChain, "PlantSunflower") || this._h4_hasExact(fwChain, "PlantTwinSunflower") || this._h4_hasExact(fwChain, "PlantSunshroom"));
        if (isSunProducer) {
          if (!p._pendingSunEmit && (p.growAnimTimer || 0) <= 0 && (p.pfTimer || 0) <= 0) {
            p.sunTimer = (typeof p.sunTimer === "number" ? p.sunTimer : 6.0) - dt * chillRate * (this.enlightenTimer > 0 ? 2.5 : 1.0);
            if (p.sunTimer <= 0) {
              p.sunTimer = Math.max(4.0, Number(p.sunInterval || 24.0));
              const sPam = this._getPam("plant", p.id);
              const sRig = window.SolsticeAnimRig;
              const sStg = clamp(Math.max(1, p.growthStage || 1), 1, 3);
              const isSunShroomProd = this._h4_hasExact(fwChain, "PlantSunshroom");
              const wantClip = isSunShroomProd
                ? `special_stage${sStg}`
                : this._h4_hasExact(fwChain, "PlantShineVine")
                  ? "attack"
                  : "special";
              if (isSunShroomProd && typeof this._playSfx === "function") {
                this._playSfx(`Play_Plant_DarkAges_SunShroom_Attack_0${sStg}`);
              }
              this._triggerPlantAttackAnim(p, 1.8, wantClip);
              const actualClip = p.attackClipKey || wantClip;
              const evtTime = (sRig && sPam && sRig.getClipEventTime)
                ? sRig.getClipEventTime(sPam, actualClip, caches.plantActionCmds, 0.65)
                : 0.65;
              p._pendingSunEmit = true;
              p._pendingSunEventTime = clamp(evtTime, 0.05, Math.max(0.1, (p.attackAnimTimer || 1.5) - 0.05));
            }
          }
          if (p._pendingSunEmit && ((p.attackAnimElapsed || 0) >= (p._pendingSunEventTime || 0) || (p.attackAnimTimer || 0) <= 0)) {
            p._pendingSunEmit = false;
            if (pm && pm.hasMoonflowerNeighborProps && this.plantMap && typeof this._h2_resolvePlantTierProfile === "function") {
              const pcatMf = this.plantMap.get(String(p.id || "").toLowerCase());
              const profMf = pcatMf ? this._h2_resolvePlantTierProfile(pcatMf, p.tier || 1) : null;
              const perNbr = Number((profMf && profMf.suffixStats && profMf.suffixStats.SunPerNeighbor) || 25);
              const maxProd = Number((profMf && profMf.suffixStats && profMf.suffixStats.MaxSunProduction) || 100);
              let shadowNbrs = 0;
              for (const op of this.plants) {
                if (!op || op === p || op.instantFuse > 0) continue;
                if (Math.abs(op.col - p.col) <= 1 && Math.abs(op.row - p.row) <= 1) {
                  const opm = this._h4_getPlantMeta(op);
                  if (opm && (opm.hasShadowProps || opm.hasMoonflowerNeighborProps || opm.isGloomVineShadow)) {
                    shadowNbrs++;
                  }
                }
              }
              const baseMf = Math.max(25, Number((profMf && profMf.sunAmount) || 25));
              p.sunAmount = clamp(baseMf + shadowNbrs * perNbr, baseMf, maxProd);
            }
            if (typeof this._emitPlantSunAction === "function") {
              this._emitPlantSunAction(p);
            } else {
              const sVal = Number(p.sunAmount || (pm && pm.sunPower && pm.sunPower.record && pm.sunPower.record.fields.Amount) || caches.collectables.defaultSunVal);
              this._spawnSunOrb(LAWN_X + (p.col + 0.5) * CELL_W, LAWN_Y + (p.row + 0.35) * CELL_H, sVal, null, false);
            }
          }
        } else if (this._h4_hasExact(fwChain, "PlantMarigold")) {
          const mgCdMin = Number((p.actions && p.actions[0] && p.actions[0].CooldownTimeMin) ?? 0);
          if (mgCdMin < 900000) {
            p.sunTimer = (typeof p.sunTimer === "number" ? p.sunTimer : 12.0) - dt * chillRate;
            if (p.sunTimer <= 0) {
              p.sunTimer = Math.max(8.0, Number(p.sunInterval || 18.0));
              this._triggerPlantAttackAnim(p, 0.9);
              const cVal = (p.tier || 1) >= 2 ? caches.collectables.goldCoinVal : caches.collectables.silverCoinVal;
              this._spawnLawnCoin(LAWN_X + (p.col + 0.5) * CELL_W, LAWN_Y + (p.row + 0.35) * CELL_H, cVal, 0);
            }
          }
        }

        if (p._chomperState) {
          const stCh = p._chomperState;
          stCh.elapsed += dt * chillRate;
          const footXChS = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const actRectChS = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
          const chLeftS = actRectChS ? Math.abs(Math.min(0, Number(actRectChS.mX || -30))) * BOARD_TO_PX : 30 * BOARD_TO_PX;
          const chRightS = actRectChS ? Math.max(40, Number(actRectChS.mX || -30) + Number(actRectChS.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
          if (stCh.phase === "bite") {
            if (stCh.elapsed >= 22.0 / 30.0) {
              const candsNow = this.zombies
                .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row === p.row && z.x >= footXChS - chLeftS && z.x <= footXChS + chRightS)
                .sort((a, b) => Math.abs(a.x - footXChS) - Math.abs(b.x - footXChS));
              const tgtNow = candsNow[0] || null;
              const canSwallowNow = Boolean(tgtNow && typeof this._w6b_isZombieInChewExclude === "function" && !this._w6b_isZombieInChewExclude(tgtNow, p.chewExclude));
              if (canSwallowNow) {
                stCh.phase = "special";
                stCh.elapsed = 0;
                stCh.swallowed = false;
                stCh.target = tgtNow;
              } else {
                stCh.phase = "bite_end";
                stCh.elapsed = 0;
                if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Chomper_Attack_Chew");
                const pcatChB = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
                const profChB = (pcatChB && typeof this._h2_resolvePlantTierProfile === "function")
                  ? this._h2_resolvePlantTierProfile(pcatChB, p.tier || 1)
                  : null;
                const biteDmgCh = Number(p.chewDamage ?? (profChB && profChB.chewDamage) ?? pProps.ChewDamage ?? 200);
                if (tgtNow) {
                  this._damageZombie(tgtNow, biteDmgCh, true, [], false, { damageFlags: ["bypass_shield"] });
                } else {
                  let bestGiIdx = -1;
                  let bestGiDist = Infinity;
                  for (let gi = 0; gi < this.gridItems.length; gi++) {
                    const gCand = this.gridItems[gi];
                    if (!gCand || gCand.row !== p.row || !this._h4_isBiteableObstacleGridItem(gCand)) continue;
                    const gx = gCand.worldX ?? (LAWN_X + (gCand.col + 0.5) * CELL_W);
                    if (gx >= footXChS - chLeftS && gx <= footXChS + chRightS) {
                      const d = Math.abs(gx - footXChS);
                      if (d < bestGiDist) {
                        bestGiDist = d;
                        bestGiIdx = gi;
                      }
                    }
                  }
                  if (bestGiIdx !== -1) {
                    const gCh = this.gridItems[bestGiIdx];
                    gCh.hp -= biteDmgCh;
                    if (gCh.hp <= 0) {
                      this._h4_destroyGridItemWithEffects(bestGiIdx, false);
                    }
                  }
                }
              }
            }
          } else if (stCh.phase === "special") {
            if (!stCh.swallowed && stCh.elapsed >= 1.0 / 30.0) {
              stCh.swallowed = true;
              if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Chomper_Attack_End");
              let swTgt = (stCh.target && stCh.target.hp > 0 && !stCh.target.bleedingOut && this.zombies.includes(stCh.target))
                ? stCh.target
                : null;
              if (!swTgt) {
                swTgt = this.zombies
                  .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row === p.row && z.x >= footXChS - chLeftS && z.x <= footXChS + chRightS && !this._w6b_isZombieInChewExclude(z, p.chewExclude))
                  .sort((a, b) => Math.abs(a.x - footXChS) - Math.abs(b.x - footXChS))[0] || null;
              }
              if (swTgt) {
                this._dropZombieLootAndScoreOnce(swTgt);
                const ziSw = this.zombies.indexOf(swTgt);
                if (ziSw !== -1) this.zombies.splice(ziSw, 1);
                p.chomperGobbled = (p.chomperGobbled || 0) + 1;
                stCh.didConsume = true;
              }
            }
            if (stCh.elapsed >= 59.0 / 30.0) {
              const didEat = Boolean(stCh.didConsume);
              p._chomperState = null;
              p.attackAnimTimer = 0;
              if (didEat) {
                const pcatChC = p.plantCat || (this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null);
                const profChC = (pcatChC && typeof this._h2_resolvePlantTierProfile === "function")
                  ? this._h2_resolvePlantTierProfile(pcatChC, p.tier || 1)
                  : null;
                const sufChC = (profChC && profChC.suffixStats) || {};
                const fltChC = (profChC && profChC.floatStats) || {};
                const chewSec = Math.max(0.5, Number(sufChC.ChewTimeSeconds ?? fltChC.Chomper_ChewTimeSeconds ?? p.chewTimeSeconds ?? pProps.ChewTimeSeconds ?? 22.0));
                p.chewTimer = chewSec;
                p.chewingRem = chewSec;
                p.burpTimeSeconds = 95.0 / 30.0;
              } else {
                p.fireTimer = 0.25;
              }
            }
          } else if (stCh.phase === "bite_end") {
            if (stCh.elapsed >= 24.0 / 30.0) {
              const nextCdCh = Math.max(0.25, Number(stCh.sampledInterval || p.fireInterval || 1.2));
              p._chomperState = null;
              p.attackAnimTimer = 0;
              p.fireTimer = nextCdCh;
            }
          }
        }

        if (p.chewTimer > 0) {
          p.chewTimer = Math.max(0, p.chewTimer - dt * chillRate);
          if (p.chewTimer <= 0) {
            p.burpTimer = Number(p.burpTimeSeconds || pProps.BurpingTimeSeconds || (95.0 / 30.0));
            p.burpElapsed = 0;
            if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Chomper_Attack_Gulp");
          }
        } else if ((p.burpTimer || 0) > 0) {
          const prevBurpEl = p.burpElapsed || 0;
          p.burpTimer = Math.max(0, p.burpTimer - dt * chillRate);
          p.burpElapsed = prevBurpEl + dt * chillRate;
          if (prevBurpEl < 47.0 / 30.0 && p.burpElapsed >= 47.0 / 30.0 && this._h4_hasExact(fwChain, "PlantChomper") && typeof this._playSfx === "function") {
            this._playSfx("Play_Plant_Chomper_Attack_Burp");
          }
        }

        // PlantSpikeweed / PlantSpikerock / PlantIceweed ground spikes
        if ((this._h4_hasExact(fwChain, "PlantSpikeweed") || this._h4_hasExact(fwChain, "PlantIceweed")) && pm && pm.actions.length > 0) {
          if (this._h4_hasExact(fwChain, "PlantIceweed") && p.pfTimer > 0 && !p._iceweedPfLaunched) {
            p._iceweedPfLaunched = true;
            const bladeSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
            if (bladeSpec) {
              const bx = LAWN_X + (p.col + 0.5) * CELL_W + 24;
              const bFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              const bSpd = ((bladeSpec.speed || 250) * BOARD_TO_PX);
              const bPr = this._makeProjectileFromPlant(p, bx, bFootY - 18, p.row, bSpd, 0, 1.0, bladeSpec);
              bPr.pierce = true;
              bPr.groundY = bFootY;
              bPr.zHeightPx = 18;
              bPr._iceweedFreezeDur = Number((p.actions && p.actions[1] && p.actions[1].FreezeDuration) || 2.0);
              this.projectiles.push(bPr);
            }
          } else if ((p.pfTimer || 0) <= 0) {
            p._iceweedPfLaunched = false;
          }
          p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0) - dt * chillRate;
          if (p.fireTimer <= 0) {
            const act0 = (p.actions && p.actions[0]) || (pm && pm.actions[0]) || {};
            const cdSampleSpk = Math.max(0.25, this._h4_sampleRangeVal({ Min: act0.CooldownTimeMin ?? 0.55, Max: act0.CooldownTimeMax ?? 0.55 }, 0.55));
            const chillStepDur = Number(act0.ChillDuration || 0);
            let hitAny = false;
            let spikeDestroyedSelf = false;
            const isRockPlant = this._h4_hasExact(fwChain, "PlantSpikerock");
            const isSpikeweedOnly = !isRockPlant && this._h4_hasExact(fwChain, "PlantSpikeweed");
            const rrSpk = act0.RectTriggerRange || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
            const spkPosXBoard = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
            const spkPosYBoard = 222.0 + Number(p.row || 0) * 76.0;
            const spkTrigBoard = {
              mX: Math.trunc(spkPosXBoard + Number(rrSpk.mX ?? -32)),
              mY: Math.trunc(spkPosYBoard + Number(rrSpk.mY ?? -40)),
              mWidth: Math.max(4, Math.trunc(Number(rrSpk.mWidth ?? 64))),
              mHeight: Math.max(4, Math.trunc(Number(rrSpk.mHeight ?? 50))),
            };
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.flying || z.bleedingOut || z.mowedDown || z.row !== p.row) continue;
              const zHitSpk = this._getZombieCollisionRectBoard(z);
              const zAtkSpk = this._getZombieAttackRectBoard(z);
              if (this._rectsOverlapStrictBoard(spkTrigBoard, zHitSpk) || this._rectsOverlapStrictBoard(spkTrigBoard, zAtkSpk)) {
                const zm = this._h4_getZombieMeta(z);
                const zChain = (zm && zm.classChain) || [];
                const zProps = (zm && zm.props) || {};
                const breakSpec = zProps.PlantsWhichBreakBarrelOnCollision || z.breakBarrelPlants || null;
                const breaksOnPlant = Boolean(breakSpec && this._h4_evalRestrictionSet(breakSpec, [p.id, p.typeName]));
                let brokeRollingObj = false;
                if (breaksOnPlant && (z.isHamsterBall || z.isBarrelAir || this._h4_hasExact(zChain, "ZombieHamsterBall"))) {
                  z.ballBroken = true;
                  z.hp = 0;
                  z._vaporizeImmediate = true;
                  this._dropZombieLootAndScoreOnce(z);
                  this.zombies.splice(zi, 1);
                  brokeRollingObj = true;
                } else if (z.isStandaloneBarrel || this._h4_hasExact(zChain, "ZombiePirateBarrel")) {
                  z.hp = 0;
                  z._vaporizeImmediate = true;
                  this._dropZombieLootAndScoreOnce(z);
                  this.zombies.splice(zi, 1);
                  brokeRollingObj = true;
                } else if ((z.isBarrelRoller || this._h4_hasExact(zChain, "ZombiePirateBarrelPusher")) && !z.barrelBroken) {
                  z.barrelBroken = true;
                  this._popPirateBarrelImps(z);
                  brokeRollingObj = true;
                } else {
                  this._damageZombie(z, p.dmg || act0.Damage || 20, true, chillStepDur > 0 ? ["chill"] : [], false, { damageFlags: ["spike", "bypass_shield"] });
                  if (chillStepDur > 0) this._applyZombieCondition(z, "chill", chillStepDur);
                }
                hitAny = true;
                if (brokeRollingObj && (p.spikePfRem || 0) <= 0) {
                  if (isRockPlant) {
                    this._squishPlant(p, z, 1500);
                    if (!this.plants.includes(p)) {
                      spikeDestroyedSelf = true;
                      break;
                    }
                  } else if (isSpikeweedOnly) {
                    this._squishPlant(p, z, (p.hp || 450) + 9999);
                    spikeDestroyedSelf = true;
                    break;
                  }
                }
              }
            }
            if (hitAny) {
              p.fireTimer = cdSampleSpk;
              if (!spikeDestroyedSelf) this._triggerPlantAttackAnim(p, 18.0 / 30.0);
            } else {
              p.fireTimer = 0;
            }
          }
          continue;
        }

        // PlantBoomFlower balloon charge & PlantFood doom balloon
        if (this._h4_hasExact(fwChain, "PlantBoomFlower")) {
          if (p.pfTimer > 0 && !p._boomPfSpawned) {
            p._boomPfSpawned = true;
            const pfBalloonSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
            if (pfBalloonSpec) {
              const bFootX = LAWN_X + (p.col + 0.5) * CELL_W + 15 * BOARD_TO_PX;
              const bFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              const bSpd = ((pfBalloonSpec.speed || 55) * BOARD_TO_PX);
              const bPr = this._makeProjectileFromPlant(p, bFootX, bFootY - 40, p.row, bSpd, 0, 1.0, pfBalloonSpec);
              bPr.dmg = Number(pProps.PFBalloonDamage ?? pfBalloonSpec.baseDamage ?? 0);
              bPr.splash = Number(pProps.PFBalloonSplashDamage ?? pfBalloonSpec.splashDamage ?? 1300);
              bPr.splashRadius = Number(pfBalloonSpec.splashRadius || 50);
              bPr.groundY = bFootY;
              bPr.zHeightPx = 40;
              bPr._hasExplicitCFlags = true;
              bPr._isCenterBoardBalloon = true;
              this.projectiles.push(bPr);
            }
          } else if ((p.pfTimer || 0) <= 0) {
            p._boomPfSpawned = false;
          }
          p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.2) - dt * chillRate;
          if (p.fireTimer <= 0) {
            const targetZ = this.zombies
              .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row && z.x > LAWN_X)
              .sort((a, b) => a.x - b.x)[0];
            if (targetZ) {
              p.fireTimer = Math.max(2.0, Number(pProps.NormalRechargeSeconds || 10.0));
              const normSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
              if (normSpec) {
                const bFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
                const bPr = this._makeProjectileFromPlant(p, targetZ.x, bFootY - 38, p.row, 0, 0, 1.0, normSpec);
                bPr.dmg = Number(pProps.BalloonDamage ?? normSpec.baseDamage ?? 600);
                bPr.splash = Number(pProps.BalloonSplashDamage ?? normSpec.splashDamage ?? 600);
                bPr.splashRadius = Number(normSpec.splashRadius || 1.1);
                bPr.groundY = bFootY;
                bPr.zHeightPx = 38;
                this.projectiles.push(bPr);
              }
            } else {
              p.fireTimer = 0.25;
            }
          }
          continue;
        }

        if (this._h4_hasExact(fwChain, "PlantShineVine")) {
          continue;
        }

        // MultiPlantLayer "armor" combat vines (strictly vine frameworks, not stackable armor shooters)
        const isCombatVinePlant = Boolean(
          p.isVine ||
          this._h4_hasExact(fwChain, "PlantPvine") ||
          this._h4_hasExact(fwChain, "PlantPowerVine") ||
          this._h4_hasExact(fwChain, "PlantBlastberry")
        );
        if (isCombatVinePlant && pm && pm.actions.length > 0 && !this._h4_hasExact(fwChain, "PlantShineVine") && !this._h4_hasExact(fwChain, "PlantBanana") && !this._h4_hasExact(fwChain, "PlantLightningReed") && (p.dmg || 0) > 0) {
          p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.5) - dt * chillRate;
          if (p.fireTimer <= 0) {
            const vFootX = LAWN_X + (p.col + 0.5) * CELL_W;
            const vFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
            const vSo = (p.projectileSpec && p.projectileSpec.spawnOffset) || [26, -32];
            const vDx = Number(vSo[0] ?? 26) * BOARD_TO_PX;
            const vDy = Number(vSo[1] ?? -32) * (CELL_H / 76.0);
            const laneZ = this.zombies
              .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.row === p.row && z.x > vFootX - 8)
              .sort((a, b) => a.x - b.x)[0];
            if (laneZ) {
              p.fireTimer = Math.max(0.45, Number(p.fireInterval || 1.0));
              this._triggerPlantAttackAnim(p, 0.55);
              const vSpd = p.projSpeed || 480;
              const vpr = this._makeProjectileFromPlant(p, vFootX + vDx, vFootY + vDy, p.row, vSpd, 0, 1.0, null, laneZ);
              this.projectiles.push(vpr);
              if (this._h4_hasExact(fwChain, "PlantPowerVine") && p.networkLinked) {
                const netShots = Math.max(1, Number(pProps.NetworkShots || 3));
                const netCd = Math.max(0.03, Number(pProps.NetworkShotCooldown || 0.085));
                if (!Array.isArray(p.pendingBurstQueue)) p.pendingBurstQueue = [];
                for (let ns = 1; ns < netShots; ns++) {
                  p.pendingBurstQueue.push({
                    delay: ns * netCd,
                    dx: vDx,
                    dy: vDy,
                    row: p.row,
                    vx: vSpd,
                    vy: 0,
                    dmgMult: 1.0,
                    customSpec: null,
                    targetZ: laneZ,
                  });
                }
              }
            } else {
              p.fireTimer = 0.2;
            }
          }
          continue;
        }

        // General combat plants driven by Actions / C++ PlantFramework (strictly exclude non-shooter mines, contact barriers, sprouts & utilities)
        const canCombatStep = Boolean(
          (pm && pm.actions && pm.actions.length > 0 && !isSunProducer && pm.propsClass !== "HollyBarrierLeafProps" && !this._h4_hasExact(fwChain, "PlantPotatomine") && !this._h4_hasExact(fwChain, "PlantTeleportatoMine") && !this._h4_hasExact(fwChain, "PlantEscapeRoot") && !this._h4_hasExact(fwChain, "PlantTorchwood") && !this._h4_hasExact(fwChain, "PlantChilibean") && !this._h4_hasExact(fwChain, "PlantGarlic") && !this._h4_hasExact(fwChain, "PlantTangleKelp") && !this._h4_hasExact(fwChain, "PlantHypnoShroom") && !this._h4_hasExact(fwChain, "PlantShadowShroom") && !this._h4_hasExact(fwChain, "PlantGraveBuster") && !this._h4_hasExact(fwChain, "PlantHotPotato") && !this._h4_hasExact(fwChain, "PlantLilyPad") && !this._h4_hasExact(fwChain, "PlantSprout") && !this._h4_hasExact(fwChain, "PlantPowerLily") && !this._h4_hasExact(fwChain, "PlantImitater") && !this._h4_hasExact(fwChain, "PlantCeleryStalker") && !this._h4_hasExact(fwChain, "PlantChardGuard") && !this._h4_hasExact(fwChain, "PlantEndurian") && !this._h4_hasExact(fwChain, "PlantOlivePit") && !this._h4_hasExact(fwChain, "PlantBrambleBush") && !this._h4_hasExact(fwChain, "PlantButtercup") && !this._h4_hasExact(fwChain, "PlantIceburg") && !this._h4_hasExact(fwChain, "PlantBurnade") && !this._h4_hasExact(fwChain, "PlantShrinkingViolet") && !this._h4_hasExact(fwChain, "PlantStallia") && !this._h4_hasExact(fwChain, "PlantStunion") && !this._h4_hasExact(fwChain, "PlantGumnut") && !this._h4_hasExact(fwChain, "PlantHurrikale") && !this._h4_hasExact(fwChain, "PlantThymeWarp") && !this._h4_hasExact(fwChain, "PlantPokra") && !this._h4_hasExact(fwChain, "PlantSpringbean")) ||
          this._h4_hasExact(fwChain, "PlantSquash") ||
          this._h4_hasExact(fwChain, "PlantCoconutCannon") ||
          this._h4_hasExact(fwChain, "PlantStrawburst") ||
          this._h4_hasExact(fwChain, "PlantBanana") ||
          this._h4_hasExact(fwChain, "PlantMissileToe") ||
          this._h4_hasExact(fwChain, "PlantHollyKnight") ||
          this._h4_hasExact(fwChain, "PlantCaulipower") ||
          this._h4_hasExact(fwChain, "PlantElectricBlueberry") ||
          this._h4_hasExact(fwChain, "PlantWitchHazel")
        );
        if (canCombatStep) {
          if (p.manualTapFire || p.manualTargetAim) continue;
          if ((p.pfTimer || 0) > 0) continue;
          if ((p.reloadTimer || 0) > 0) continue;
          if (this._h4_hasExact(fwChain, "PlantGuacodile") && ((p.fireInterval || 0) > 500 || p._inWaterNoPad || p._guacRushState || (p.attackAnimTimer || 0) > 0)) continue;
          p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.5) - dt * chillRate;
          if (p.fireTimer <= 0 && (p.pendingShotTimer == null || p.pendingShotTimer < 0) && (!p._pendingActionQueue || p._pendingActionQueue.length === 0)) {
            if (this._h4_hasExact(fwChain, "PlantRedStinger")) {
              const rsZoneAct = typeof this._h2_resolveRedStingerZoneAction === "function"
                ? this._h2_resolveRedStingerZoneAction(p, null)
                : ((p.redStingerLocState ?? p.locZone) === 2 ? null : true);
              if (!rsZoneAct) {
                p.fireTimer = 0.5;
                continue;
              }
            }
            if (this._h4_hasExact(fwChain, "PlantCactus") && p.hiding) {
              const spkCd = Number(pProps.SpikeCooldown ?? 0.6);
              const rawSpkDmg = pProps.SpikeDamage !== undefined ? Number(pProps.SpikeDamage) : ((p.dmg || 30) * 0.5);
              if (rawSpkDmg <= 0 || spkCd >= 900000) {
                p.fireTimer = 0.25;
                continue;
              }
              p.fireTimer = Math.max(0.3, spkCd);
              for (const z of this.zombies) {
                if (!z.hypnotized && !z.flying && !z.bleedingOut && z.row === p.row && Math.abs(z.x - (LAWN_X + (p.col + 0.5) * CELL_W)) < 38) {
                  this._damageZombie(z, rawSpkDmg, true, []);
                  this._triggerPlantAttackAnim(p, 0.45, "burrow_attack01");
                }
              }
              continue;
            }
            if (this._h4_hasExact(fwChain, "PlantCeleryStalker") && p.hiding) {
              p.fireTimer = 0.12;
              continue;
            }
            const pActionsArr = Array.isArray(p.actions) ? p.actions : [];
            const primaryProjActs = pActionsArr.filter(
              (act) => act && !act.SecondaryAction && act.projSpec && String(act.Type || "projectile").toLowerCase() === "projectile"
            );
            const hasNegSpeedAct = primaryProjActs.some((act) => Number(act.projSpec.speed || 0) < 0);
            const hasSignedDualActions = Boolean(
              primaryProjActs.length > 0 &&
              hasNegSpeedAct &&
              !this._h4_hasExact(fwChain, "PlantRedStinger") &&
              !this._h4_hasExact(fwChain, "PlantSplitpea") &&
              !this._h4_hasExact(fwChain, "PlantStarFruit") &&
              !this._h4_hasExact(fwChain, "PlantXShot") &&
              !this._h4_hasExact(fwChain, "PlantBowlingBulb") &&
              !this._h4_hasExact(fwChain, "PlantReincarnation")
            );
            if (hasSignedDualActions) {
              const footXMulti = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const minTargetX = hasNegSpeedAct ? (LAWN_X - 24) : (footXMulti - 10);
              const hasTargetInLane = (
                this.zombies.some((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row && z.x >= minTargetX && z.x <= LAWN_X + (COLS + 0.5) * CELL_W) ||
                this.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= minTargetX)
              );
              if (hasTargetInLane) {
                p.fireTimer = Math.max(0.2, Number(p.fireInterval || 1.5));
                this._triggerPlantAttackAnim(p, 0.72, "attack");
                const effRowMulti = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
                const footYMulti = LAWN_Y + (effRowMulti + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
                const bpxYMulti = CELL_H / 76.0;
                for (let ai = 0; ai < primaryProjActs.length; ai++) {
                  const actItem = primaryProjActs[ai];
                  const aSpec = actItem.projSpec;
                  const rawSpd = Number(aSpec.speed || 0);
                  if (rawSpd === 0) continue;
                  const soArr = aSpec.spawnOffset || [0, -24];
                  const sxAct = footXMulti + Number(soArr[0] || 0) * BOARD_TO_PX;
                  const syAct = footYMulti + Number(soArr[1] || -24) * bpxYMulti;
                  const signedVx = rawSpd * BOARD_TO_PX;
                  const mPr = this._makeProjectileFromPlant(p, sxAct, syAct, p.row, signedVx, 0, 1.0, aSpec, null);
                  mPr.vx = signedVx;
                  mPr.groundY = footYMulti;
                  mPr.zHeightPx = footYMulti - syAct;
                  mPr._hasExplicitCFlags = true;
                  if (typeof aSpec.baseDamage === "number") mPr.dmg = aSpec.baseDamage;
                  this.projectiles.push(mPr);
                }
              } else {
                p.fireTimer = 0.14;
              }
              continue;
            }
            const isMultiDir2DPlant = this._h4_hasExact(fwChain, "PlantStarFruit") || this._h4_hasExact(fwChain, "PlantXShot");
            const canAttackNow = isMultiDir2DPlant ? this._h4_canMultiDirPlantAttack2D(p) : this._canPlantAttack(p);
            if (canAttackNow) {
              let desiredClip = "attack";
              let bonkPlan = null;
              if (this._h4_hasExact(fwChain, "PlantBonkchoy") && typeof this._pickBonkChoyActionPlan === "function") {
                bonkPlan = this._pickBonkChoyActionPlan(p);
                if (!bonkPlan) {
                  p.fireTimer = 0.08;
                  continue;
                }
                desiredClip = bonkPlan.clip;
              } else if (this._h4_hasExact(fwChain, "PlantCaulipower") && typeof this._pickWeightedCaulipowerTarget === "function") {
                const cpPreTgt = this._pickWeightedCaulipowerTarget(p, null, pProps);
                if (!cpPreTgt) {
                  p.fireTimer = 0.14;
                  continue;
                }
                p._lockedCauliTarget = cpPreTgt;
              } else if (this._h4_hasExact(fwChain, "PlantElectricBlueberry") && typeof this._pickWeightedBlueberryTarget === "function") {
                const ebPreTgt = this._pickWeightedBlueberryTarget(p, null, pProps);
                if (!ebPreTgt) {
                  p.fireTimer = 0.14;
                  continue;
                }
                p._lockedBlueberryTarget = ebPreTgt;
              }
              const fMin = Number(p.fireIntervalMin || 0);
              const fMax = Number(p.fireIntervalMax || 0);
              const sampledInterval = (fMax > fMin && fMin > 0)
                ? (fMin + Math.random() * (fMax - fMin))
                : Number(p.fireInterval || 1.5);
              p.fireTimer = Math.max(0.15, sampledInterval);
              if (this._h4_hasExact(fwChain, "PlantPhatBeet")) {
                p.fireTimer = (27.0 / 30.0) + Math.max(0.05, Number(p.fireInterval || 0.1));
              } else if (this._h4_hasExact(fwChain, "PlantParsnip")) {
                p.fireTimer = 38.0 / 30.0;
              } else if (this._h4_hasExact(fwChain, "PlantGuacodile")) {
                p.fireTimer = Math.max(p.fireTimer, (65.0 / 30.0) + 0.04);
              }
              p._lastFireRechargeDur = p.fireTimer;
              if (bonkPlan && bonkPlan.isFinisher) {
                p.fireTimer = Math.max(p.fireTimer, 15.0 / 30.0 + 0.02);
              }
              if (this._h4_hasExact(fwChain, "PlantSquash")) {
                this._startSquashAttack(p, false);
                continue;
              }
              if (this._h4_hasExact(fwChain, "PlantBowlingBulb")) {
                const bAmmo = Array.isArray(p.bulbAmmo) ? p.bulbAmmo : [true, true, true];
                const bSlot = bAmmo[0] ? 0 : (bAmmo[1] ? 1 : 2);
                p._nextBulbSlot = bSlot;
                desiredClip = bSlot === 0 ? "special" : (bSlot === 1 ? "special2" : "special3");
              } else if (this._h4_hasExact(fwChain, "PlantChomper")) {
                desiredClip = "bite";
                p._chomperState = {
                  phase: "bite",
                  elapsed: 0,
                  sampledInterval,
                };
                if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Chomper_Attack_Start");
                p.fireTimer = (22.0 / 30.0) + (24.0 / 30.0) + Math.max(0.1, sampledInterval);
              } else if (this._h4_hasExact(fwChain, "PlantKernelpult")) {
                const bChance = typeof pProps.ButterChance === "number" ? pProps.ButterChance : 0.25;
                p.nextIsButter = Math.random() < bChance;
                desiredClip = p.nextIsButter ? "attack2" : "attack";
              } else if (this._h4_hasExact(fwChain, "PlantRedStinger")) {
                desiredClip = (p.redStingerLocState ?? p.locZone) === 1 ? "attack2" : "attack1";
              } else if (this._h4_hasExact(fwChain, "PlantPeapod") || this._h4_hasExact(fwChain, "PlantSunpod")) {
                desiredClip = (p.heads || 1) > 1 ? `attack ${clamp(p.heads, 1, 5)}` : "attack";
              } else if (this._h4_hasExact(fwChain, "PlantReincarnation")) {
                const rStg = clamp(Number(p.reincarnationStage || 1), 1, 3);
                desiredClip = `playattack${rStg}`;
                const cdMinKey = rStg === 1 ? "WhiteCooldownMin" : rStg === 2 ? "PinkCooldownMin" : "RedCooldownMin";
                const cdMaxKey = rStg === 1 ? "WhiteCooldownMax" : rStg === 2 ? "PinkCooldownMax" : "RedCooldownMax";
                const rCat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
                const rProf = (rCat && typeof this._h2_resolvePlantTierProfile === "function")
                  ? this._h2_resolvePlantTierProfile(rCat, p.tier || 1)
                  : null;
                const rSuf = (rProf && rProf.suffixStats) || {};
                const rMin = Number(rSuf[cdMinKey] ?? pProps[cdMinKey] ?? fMin ?? 1.35);
                const rMax = Math.max(rMin, Number(rSuf[cdMaxKey] ?? pProps[cdMaxKey] ?? fMax ?? rMin));
                p.fireTimer = Math.max(0.15, rMin + Math.random() * (rMax - rMin));
              } else if (this._h4_hasExact(fwChain, "PlantCactus") && p.cactusPfBoosted) {
                desiredClip = "attack_plantfood";
              } else if (this._h4_hasExact(fwChain, "PlantPeanut")) {
                const hpFracP = p.maxHp > 0 ? (p.hp / p.maxHp) : 1.0;
                const dmgStgP = hpFracP > 0.75 ? 0 : hpFracP > 0.50 ? 1 : hpFracP > 0.25 ? 2 : 3;
                const twoHeads = dmgStgP < 2;
                p.peanutDamageStage = dmgStgP;
                p.peanutActiveHeads = twoHeads ? 2 : 1;
                const degRates = [
                  Number(pProps.FirstDegradeRate || 0),
                  Number(pProps.SecondDegradeRate || 0),
                  Number(pProps.ThirdDegradeRate || 0),
                  Number(pProps.FourthDegradeRate || 0),
                ];
                const degMult = degRates[dmgStgP] > 0 ? degRates[dmgStgP] : (twoHeads ? 1.0 : 2.0);
                p.fireInterval = (p.baseFireInterval || 0.7) * degMult;
                const baseSampledP = (fMax > fMin && fMin > 0)
                  ? (fMin + Math.random() * (fMax - fMin))
                  : Number(p.baseFireInterval || 0.7);
                p.fireTimer = Math.max(0.15, baseSampledP * degMult);
                const shootBottom = !twoHeads || Boolean(p._peanutBottomToggle);
                p._peanutNextShotBottom = shootBottom;
                p._peanutBottomToggle = twoHeads ? !p._peanutBottomToggle : true;
                if (dmgStgP === 0) {
                  desiredClip = shootBottom ? "attack2" : "attack";
                } else if (dmgStgP === 1) {
                  desiredClip = shootBottom ? "attack2_damage1" : "attack_damage1";
                } else if (dmgStgP === 2) {
                  desiredClip = "attack_damage2";
                } else {
                  desiredClip = "attack_damage3";
                }
              } else if (this._h4_hasExact(fwChain, "PlantFumeshroom")) {
                desiredClip = "special";
              } else if (this._h4_hasExact(fwChain, "PlantStickybombRice")) {
                const footXSb = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
                const sbTgt = typeof this._h2_pickStickybombTarget === "function"
                  ? this._h2_pickStickybombTarget(p, footXSb)
                  : null;
                p._stickybombLockedTarget = sbTgt;
                desiredClip = (sbTgt && sbTgt.x < footXSb) ? "attack2" : "attack";
              }
              const fDelay = this._triggerPlantAttackAnim(p, 0.72, desiredClip);
              if (
                (this._h4_hasExact(fwChain, "PlantElectricBlueberry") || this._h4_hasExact(fwChain, "PlantCaulipower")) &&
                (p.attackAnimTimer || 0) > 0
              ) {
                // Begin 4-stage recharge countdown AFTER the full straining/casting 'attack' clip completes
                p._lastFireRechargeDur = Math.max(1.0, p.fireTimer);
                p.fireTimer += p.attackAnimTimer;
              }
              const usesPamMultiEvents = Boolean(
                this._h4_hasExact(fwChain, "PlantPeashooter") ||
                this._h4_hasExact(fwChain, "PlantSnowPea") ||
                this._h4_hasExact(fwChain, "PlantPrimalPeashooter") ||
                this._h4_hasExact(fwChain, "PlantRedStinger") ||
                this._h4_hasExact(fwChain, "PlantPeapod") ||
                this._h4_hasExact(fwChain, "PlantSunpod") ||
                this._h4_hasExact(fwChain, "PlantReincarnation") ||
                this._h4_hasExact(fwChain, "PlantSnapdragon") ||
                this._h4_hasExact(fwChain, "PlantFumeshroom") ||
                this._h4_hasExact(fwChain, "PlantStickybombRice")
              );
              let queuedMulti = false;
              if (usesPamMultiEvents && window.SolsticeAnimRig && typeof window.SolsticeAnimRig.getClipCommandEvents === "function") {
                const pamAtk = this._getPam("plant", p.id);
                const clipKeyAtk = p.attackClipKey || desiredClip;
                const rawEvts = pamAtk ? window.SolsticeAnimRig.getClipCommandEvents(pamAtk, clipKeyAtk, p) : [];
                const maxPeapodHead = clamp(p.heads || 1, 1, 5);
                const matchedEvts = [];
                for (let ei = 0; ei < rawEvts.length; ei++) {
                  const ev = rawEvts[ei];
                  const cLow = String((ev && ev.cmd) || "").toLowerCase();
                  if (this._h4_hasExact(fwChain, "PlantPeapod") || this._h4_hasExact(fwChain, "PlantSunpod")) {
                    let hIdx = -1;
                    if (cLow === "use_action1" || cLow === "use_action") hIdx = 0;
                    else if (cLow === "use_action2") hIdx = 1;
                    else if (cLow === "use_action3") hIdx = 2;
                    else if (cLow === "use_action4") hIdx = 3;
                    else if (cLow === "use_action5") hIdx = 4;
                    if (hIdx >= 0 && hIdx < maxPeapodHead) {
                      matchedEvts.push({ delay: Math.max(0, Number(ev.timeSec || 0)), headIdx: hIdx, cmd: cLow });
                    }
                  } else if (cLow === "use_action" || cLow === "use_attack") {
                    matchedEvts.push({ delay: Math.max(0, Number(ev.timeSec || 0)), headIdx: matchedEvts.length, cmd: cLow });
                  }
                }
                if (matchedEvts.length > 0) {
                  p._pendingActionQueue = matchedEvts;
                  p.pendingShotTimer = -1;
                  queuedMulti = true;
                }
              }
              if (!queuedMulti) {
                if (this._h4_hasExact(fwChain, "PlantChomper")) {
                  p.pendingShotTimer = -1;
                } else if (fDelay <= 0.02) {
                  if (isMultiDir2DPlant) {
                    this._h4_fireMultiDirPlantAttack2D(p);
                  } else {
                    this._firePlantAttack(p);
                  }
                } else {
                  p.pendingShotTimer = fDelay;
                }
              }
            } else {
              p.fireTimer = 0.14;
            }
          }
        }
      }
      if (Array.isArray(this.blueberryClouds) && this.blueberryClouds.length > 0) {
        this._h4_stepBlueberryClouds(dt);
      }
    },

    _h4_stepHurrikaleWaves(dt) {
      if (!Array.isArray(this.hurrikaleWaves) || !this.hurrikaleWaves.length) return;
      const chillTokHk = typeof this._h2_condName === "function" ? (this._h2_condName(0) || "chill") : "chill";
      const maxLawnRightX = LAWN_X + (COLS - 0.12) * CELL_W;
      const flyEjectX = LAWN_X + (COLS + 0.45) * CELL_W;
      for (let hi = this.hurrikaleWaves.length - 1; hi >= 0; hi--) {
        const hw = this.hurrikaleWaves[hi];
        if (!hw) {
          this.hurrikaleWaves.splice(hi, 1);
          continue;
        }
        hw.elapsed = (hw.elapsed || 0) + dt;
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const z = this.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.mowedDown) continue;
          const zEffRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
          if (zEffRow !== hw.row) continue;
          if (!z.isGumObstacle && !z.isStatueObstacle) {
            this._applyZombieCondition(z, chillTokHk, hw.chillDur);
          }
          const isAirborneHk = (typeof this._isZombieAirborneForWind === "function")
            ? this._isZombieAirborneForWind(z)
            : Boolean(z.flying || z.isSpawnedFlying);
          if (isAirborneHk) {
            z.eating = false;
            if (z.swingState) {
              z.swingState = null;
              z.zHeightBoard = Math.max(24, Number(z.zHeightBoard || 40));
              z.flying = true;
            }
            if (z.parachutePhase) {
              z.parachutePhase = null;
              z._parachuteLanded = false;
              z.flying = true;
            }
            z.x += Math.max(260, hw.flySpdBoard * 3.2) * BOARD_TO_PX * dt;
            if (z.x >= flyEjectX) {
              if (z.isBug) {
                z._bugKillEvaluated = true;
                z._bugOnlyKill = false;
              }
              this._dropZombieLootAndScoreOnce(z);
              this.zombies.splice(zi, 1);
            }
          } else if (!z.isStationaryActor && !z.isBoss && !z.isZombossMech && !z.isGeneralActor && !z.isGumObstacle && !z.isStatueObstacle && (z.gumHp || 0) <= 0 && !(z.isStiltwalker && !z.stiltsLost)) {
            z.eating = false;
            z._hurrikaleBlownTimer = Math.max(z._hurrikaleBlownTimer || 0, dt * 1.5);
            z.x = Math.min(Math.max(z.x, maxLawnRightX), z.x + hw.groundSpdTiles * CELL_W * dt);
            if (this._checkZombieWaterDropDrown(z)) {
              this._dropZombieLootAndScoreOnce(z);
              this.zombies.splice(zi, 1);
            }
          }
        }
        if (hw.elapsed >= hw.dur) {
          this.hurrikaleWaves.splice(hi, 1);
        }
      }
    },
  });
}
export default installPlantSimulation;
