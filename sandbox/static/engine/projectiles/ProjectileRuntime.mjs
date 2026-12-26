/* APK Projectile & Ballistics Subsystem (engine/projectiles/Projectile.mjs) */
import { findSquidPlant, wrapPlantWithSquid } from "./SquidProjectile.mjs";
let _installProjectileRuntime_done = false;
export function installProjectileRuntime() {
  if (_installProjectileRuntime_done) return;
  _installProjectileRuntime_done = true;

  const { COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, POWER_TILE_COLORS, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }



  // ==========================================================================
  // 1:1 libPVZ2.so C++ Projectile Subclass VTable Definitions (0x2421040)
  // ==========================================================================
  (function registerCppProjectileVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg || typeof Reg.defineVirtualMethods !== "function") return;

    // HunterSnowballProjectile::vfunc_35 (0xb8d1c4): absorb snowball on existing iceblock and heal +50 HP even at full HP
    Reg.defineVirtualMethods("HunterSnowballProjectile", "Projectile", {
      vfunc_35_OnImpact(board, prRow) {
        const hitIce = board.gridItems.find((g) => {
          if (!g || g.row !== prRow) return false;
          const gm = board._h4_getGridMeta(g);
          if (!gm || (!gm.isFreezeEncase && !gm.isZombieCondTarget)) return false;
          return Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - this.x) < 34;
        });
        if (hitIce) {
          const healed = hitIce.hp + (this.healAmount || 50);
          hitIce.hp = clamp(healed, 0, hitIce.maxHp);
          board._h4_spawnProjectileImpactSplat(this, this.x, this.y, null);
          return true;
        }
        return false;
      },
    });

    // TombraiserProjectile::vfunc_36: spawn gravestone_egypt + POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT on valid tile
    Reg.defineVirtualMethods("TombraiserProjectile", "Projectile", {
      vfunc_36_OnFlightComplete(board, prRow, caches) {
        if (this.age < (this.flightTime || 0.75)) return false;
        const gc = typeof this.tombTargetCol === "number" ? this.tombTargetCol : clamp(Math.floor((this.x - LAWN_X) / CELL_W), 0, COLS - 1);
        const gr = typeof this.tombTargetRow === "number" ? this.tombTargetRow : prRow;
        const owner = this.tombOwner;
        if (owner && Array.isArray(owner._tombPendingGraves)) {
          const pIdx = owner._tombPendingGraves.findIndex((pg) => pg.col === gc && pg.row === gr);
          if (pIdx >= 0) owner._tombPendingGraves.splice(pIdx, 1);
        }
        if (board._tombGraveTileOk(gc, gr)) {
          const gIdx = board._h2_ensureGridIndex();
          const graveId = (gIdx && gIdx.byId && gIdx.byId.has("gravestone_egypt")) ? "gravestone_egypt" : (caches && caches.defaultGravestoneId);
          if (graveId) {
            // TombraiserProjectile::vfunc_36 (0xb22ef8) -> GridItemGravestone::sub_1267674(grave, 0.0f) & sub_1267240 (1.0s rise)
            const spawnedGrave = board.spawnGridItem(graveId, gc, gr);
            if (spawnedGrave) {
              spawnedGrave._tombRising = true;
              spawnedGrave.spawnElapsed = 0;
            }
          }
          // TombraiserProjectile::vfunc_36 (0xb22ef8): POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT (40f @ 30fps) at (col*64+232, row*76+192)
          // sub_12325f8 (0x12325f8): mOrigin=(0.5, 0.5) = [195.0, 195.0] PAM
          const hitPam = "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT";
          board._getPam("popanim", hitPam);
          board.splats.push({
            pam: hitPam,
            clip: "animation",
            x: LAWN_X + (gc + 0.5) * CELL_W,
            y: LAWN_Y + (gr + (32.0 / 76.0)) * CELL_H,
            pamAnchor: [195.0, 195.0],
            pamAnchorInPamUnits: true,
            scale: (CELL_H / 152.0) / PAM_SCALE,
            elapsed: 0,
            dur: 40.0 / 30.0,
          });
          if (typeof board._playSfx === "function") board._playSfx("Play_Zomb_Egypt_TombRaiser_Grave_Rise", gc);
        }
        return true;
      },
    });

    // RomanBallistaProjectile::vfunc_41 (0xbe7fb4): 1750 BaseDamage + POPANIM_VASEBREAKER_VASE_BROWN "break2" + weighted Roman zombie
    Reg.defineVirtualMethods("RomanBallistaProjectile", "Projectile", {
      vfunc_41_OnGroundImpact(board, prRow) {
        if (this.age < (this.flightTime || 1.0)) return false;
        const landColV = typeof this.targetCol === "number" ? clamp(this.targetCol, 0, COLS - 1) : clamp(Math.floor((this.x - LAWN_X) / CELL_W), 0, COLS - 1);
        const landXScreen = LAWN_X + (landColV + 0.5) * CELL_W;
        const landYScreen = LAWN_Y + (prRow + ZOMBIE_CELL_Y) * CELL_H;
        const vDmg = Math.max(100, Number(this.dmg ?? 1750));
        for (let pi = board.plants.length - 1; pi >= 0; pi--) {
          const vp = board.plants[pi];
          if (!vp || vp.hp <= 0 || vp.row !== prRow || vp.col !== landColV || vp.invulnerable || vp.isMint) continue;
          board._damagePlantFromEat(this.ownerZombie || null, vp, vDmg);
        }
        const brkPam = this.impactPam || "POPANIM_VASEBREAKER_VASE_BROWN";
        board._getPam("popanim", brkPam);
        board.splats.push({
          pam: brkPam,
          clip: this.impactClip || "break2",
          x: landXScreen,
          y: landYScreen,
          scale: 0.95,
          elapsed: 0,
          dur: 0.95,
        });
        const spawnZId = String(this.vaseSpawnZombieId || "");
        if (spawnZId && board.zombieMap && board.zombieMap.has(spawnZId.toLowerCase())) {
          const szV = board.spawnZombie(spawnZId, prRow, landXScreen, false);
          if (szV && !szV.flying && board._checkZombieWaterDropDrown(szV)) {
            board._dropZombieLootAndScoreOnce(szV);
            const rIdxV = board.zombies.indexOf(szV);
            if (rIdxV !== -1) board.zombies.splice(rIdxV, 1);
          }
        }
        return true;
      },
    });

    // HelpdeskLaptopProjectile: 800 AoE laptop explosion on flight completion
    Reg.defineVirtualMethods("HelpdeskLaptopProjectile", "Projectile", {
      vfunc_36_OnFlightComplete(board, prRow) {
        if (this.age < (this.flightTime || 0.85)) return false;
        const landCol = clamp(Math.floor((this.x - LAWN_X) / CELL_W), 0, COLS - 1);
        const expPam = this.impactPam || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE";
        board._getPam("popanim", expPam);
        if (typeof board._playSfx === "function") board._playSfx("Play_Zomb_ZCorp_HelpDesk_Laptop_Impact");
        board.splats.push({
          pam: expPam,
          clip: this.impactClip || "animation",
          x: LAWN_X + (landCol + 0.5) * CELL_W,
          y: LAWN_Y + (prRow + PLANT_CELL_Y) * CELL_H,
          scale: 1.0,
          elapsed: 0,
          dur: 25.0 / 30.0,
        });
        const radSpan = Math.max(1, Math.floor(Number(this.splashRadiusCols ?? 2) * 0.5));
        const expDmg = Math.max(200, Number(this.dmg || 800));
        for (let pi = board.plants.length - 1; pi >= 0; pi--) {
          const hp = board.plants[pi];
          if (!hp || hp.hp <= 0 || hp.invulnerable || hp.isMint || hp.instantFuse > 0) continue;
          if (Math.abs(hp.row - prRow) <= radSpan && Math.abs(hp.col - landCol) <= radSpan) {
            board._damagePlantFromEat(null, hp, expDmg);
          }
        }
        return true;
      },
    });

    // ShockWaveProjectile::vfunc_35 (0xb31d64): detonate GridItemBombegranateSeeds and smash frontline plant
    Reg.defineVirtualMethods("ShockWaveProjectile", "Projectile", {
      vfunc_35_OnImpact(board, prRow) {
        for (let sgi = 0; sgi < board.gridItems.length; sgi++) {
          const sg = board.gridItems[sgi];
          if (!sg || sg.row !== prRow || sg.hp <= 0 || sg._seedAttacking) continue;
          const sgm = board._h4_getGridMeta(sg);
          if (sgm && sgm.isSeeds && Math.abs((LAWN_X + (sg.col + 0.5) * CELL_W) - this.x) < 30) {
            sg._seedAttacking = true;
            sg._seedAttackElapsed = 0;
          }
        }
        const hitSonicP = board.plants
          .filter((p) => p && p.row === prRow && !p.isPad && p.hp > 0 && p.instantFuse <= 0 && !p.invulnerable && !p.isMint && Math.abs((LAWN_X + (p.col + 0.5) * CELL_W) - this.x) < 30)
          .sort((a, b) => b.col - a.col)[0];
        if (hitSonicP) {
          const hx = LAWN_X + (hitSonicP.col + 0.5) * CELL_W;
          const hy = LAWN_Y + (prRow + 62.0 / 76.0) * CELL_H;
          board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
          board.splats.push({
            pam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
            clip: "animation",
            pamAnchor: [195.0, 195.0],
            pamAnchorInPamUnits: true,
            x: hx,
            y: hy,
            scale: (CELL_H / 152.0) / 0.78,
            elapsed: 0,
            dur: 18.0 / 30.0,
          });
          const spm = board._h4_getPlantMeta(hitSonicP);
          const spFw = (spm && spm.frameworkChain) || [];
          const spProps = board._h4_getPlantTierProps(hitSonicP);
          const hasCap = Number(hitSonicP.maxInstantCrushDamage || hitSonicP.plantSmashDamage || spProps.SmashDamage || 0) > 0 || board._h4_hasExact(spFw, "PlantSpikerock") || board._h4_hasExact(spFw, "PlantEscapeRoot");
          if (hasCap) board._squishPlant(hitSonicP, this.ownerZombie || null, Number(this.dmg || 999999));
          else board._damagePlantFromEat(this.ownerZombie || null, hitSonicP, Number(this.dmg || 999999));
          return true;
        }
        return false;
      },
    });

    // SquidProjectile::vfunc_36_OnFlightComplete (0xacd0ac): complete full parabolic lob arc to destination tile, then spawn planttarget_squid (animation2 29f wrap -> animation3/4 90f squeeze)
    Reg.defineVirtualMethods("SquidProjectile", "Projectile", {
      vfunc_36_OnFlightComplete(board, prRow, caches) {
        if (this.lob) {
          if (this.age < (this.flightTime || 1.25)) return false;
          const dstR = typeof this.targetRow === "number" ? clamp(this.targetRow, 0, ROWS - 1) : prRow;
          const tc = typeof this.targetCol === "number"
            ? clamp(this.targetCol, 0, COLS - 1)
            : clamp(Math.floor((this.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const sqId = (this.pamId && caches && caches.squidByPopAnim && caches.squidByPopAnim.get(String(this.pamId).toUpperCase())) || (caches && caches.defaultSquidGridId);
          const sqPlant = sqId ? findSquidPlant(board, tc, dstR) : null;
          if (sqPlant) wrapPlantWithSquid(board, sqPlant, sqId);
          else if (this.impactSound && typeof board._playSfx === "function") board._playSfx(this.impactSound, tc);
          return true;
        }
        const hitP = board.plants.find((p) => p.row === prRow && p.instantFuse <= 0 && Math.abs(LAWN_X + (p.col + 0.5) * CELL_W - this.x) < 30);
        if (hitP) {
          const sqId = (this.pamId && caches && caches.squidByPopAnim && caches.squidByPopAnim.get(String(this.pamId).toUpperCase())) || (caches && caches.defaultSquidGridId);
          const sqPlant = sqId ? findSquidPlant(board, hitP.col, prRow) : null;
          if (sqPlant) wrapPlantWithSquid(board, sqPlant, sqId);
          return true;
        }
        return false;
      },
    });

    // SpeakerProjectile::vfunc_35 (0xd9d478 -> sub_c52bfc @ 0xc52bfc): crushes plants (igniting Torchwood) & launches zombies -850 BU leftwards
    Reg.defineVirtualMethods("SpeakerProjectile", "Projectile", {
      vfunc_35_OnPlantImpact(board, dp, pi) {
        if (board._h4_hasExact(dp.frameworkChain || [], "PlantTorchwood")) {
          board._triggerTorchwoodDeathLaneFire(dp);
        }
        board.plants.splice(pi, 1);
        return true;
      },
      vfunc_35_OnZombieImpact(_board, z, bpxY) {
        if (!(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isBoss) {
          z.eating = false;
          z.launchArc = {
            startX: z.x,
            endX: Math.max(LAWN_X + 18, z.x - 850.0 * BOARD_TO_PX),
            startRow: typeof z.visualRow === "number" ? z.visualRow : z.row,
            endRow: z.row,
            apexPx: 75.0 * bpxY,
            parabolic: true,
            elapsed: 0,
            dur: 0.75,
          };
        }
        return true;
      },
    });

    Reg.defineVirtualMethods("PennyPerkShockwaveProjectile", "Projectile", {
      vfunc_35_OnZombieImpact(_board, z) {
        if (!(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech) {
          z.x += 96;
        }
        return true;
      },
    });

    // PlantDraftodilProjectile: instant blow-away on shrunk, airborne, or CanBlowAway zombies
    Reg.defineVirtualMethods("PlantDraftodilProjectile", "Projectile", {
      vfunc_35_OnPreDamageZombie(board, z, ctx) {
        const blowSpec = (ctx && ctx.pFields && ctx.pFields.CanBlowAway) || null;
        const canBlow = Boolean(
          z.shrunk ||
          (ctx && ctx.isFlyZ) ||
          board._isZombieAirborneForWind(z) ||
          (blowSpec && board._h4_evalRestrictionSet(blowSpec, [z.id, z.typeName], (ctx && ctx.zChain) || []))
        );
        if (canBlow && !z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor) {
          board._dropZombieLootAndScoreOnce(z);
          const blowIdx = board.zombies.indexOf(z);
          if (blowIdx !== -1) board.zombies.splice(blowIdx, 1);
          board._h4_spawnProjectileImpactSplat(this, ctx.hitImpactX, ctx.hitImpactY, z);
          return this.pierce ? "continue" : "consumed";
        }
        return "none";
      },
    });

    // CaulipowerProjectile: hypnotize target zombie with _caulipowerHealPct
    Reg.defineVirtualMethods("CaulipowerProjectile", "Projectile", {
      vfunc_35_OnPreDamageZombie(board, z, ctx) {
        // CaulipowerProjectile::vfunc_41 (0xf49df0 -> sub_c41d3c @ 0xc41d3c): delegate impact to onGroundOrTargetImpact
        if (typeof this.onGroundOrTargetImpact === "function") {
          if (!this.onGroundOrTargetImpact(board, z, ctx)) {
            this.hitSet.delete(z);
            return "continue";
          }
          return "consumed";
        }
        if (this._caulipowerTarget && z !== this._caulipowerTarget && this._caulipowerTarget.hp > 0 && !this._caulipowerTarget.hypnotized && board.zombies.includes(this._caulipowerTarget)) {
          this.hitSet.delete(z);
          return "continue";
        }
        if (!z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor && typeof board._hypnotizeZombie === "function") {
          const useHeal = typeof this._caulipowerHealPct === "number" ? this._caulipowerHealPct : 1.0;
          board._hypnotizeZombie(z, useHeal);
        }
        board._h4_spawnProjectileImpactSplat(this, ctx.hitImpactX, ctx.hitImpactY, z);
        return "consumed";
      },
    });

    // SporeshroomProjectile::vfunc_35 (0xe40398): registered on RtClassRegistry for plantify_on_death conversion
    Reg.ensureRegisteredClass("SporeshroomProjectile", "Projectile", null);
  })();

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Projectile, "apk_classes/projectiles/Projectile.js", {
    // a projectile the level defines itself (a trap's EnemyGunShot, ...)
    _levelProjectile(name) {
      const objs = this.state && this.state.source && this.state.source.objects;
      if (!Array.isArray(objs)) return null;
      const low = String(name).toLowerCase();
      return objs.find((o) => o && o.objdata && /Projectile/.test(String(o.objclass || ""))
        && Array.isArray(o.aliases) && o.aliases.some((a) => String(a).toLowerCase() === low)) || null;
    },

    _h2_buildProjectileSpec(projAlias) {
      if (!projAlias) return null;
      const idx = this._h2_ensurePlantEngineIndex();
      // "RTID(Name@CurrentLevel)" (or "@."): the level's own definition, else the game's
      const rtid = /^RTID\(([^@)]+)@([^)]*)\)$/.exec(String(projAlias));
      const name = rtid ? rtid[1] : String(projAlias);
      const lowKey = name.toLowerCase();
      const inLevel = Boolean(rtid && (rtid[2] === "CurrentLevel" || rtid[2] === "."));
      const local = inLevel || !idx.projByLowAlias.has(lowKey) ? this._levelProjectile(name) : null;
      // level definitions are cached by object, so another level with the same name is built anew
      const cache = local ? (idx.levelSpecCache || (idx.levelSpecCache = new WeakMap())) : idx.projSpecCache;
      const cacheKey = local || lowKey;
      if (cache.has(cacheKey)) {
        return cache.get(cacheKey);
      }
      const found = local ? { alias: name, rec: { objclass: local.objclass, obb: local } } : idx.projByLowAlias.get(lowKey);
      if (!found) return null;

      const rec = found.rec;
      const cat = this.catalog || {};
      const classDefs = cat.classDefaults || {};
      const base = classDefs[rec.objclass] || classDefs.ProjectilePropertySheet || {};
      const od = (rec.obb && rec.obb.objdata) || {};
      const compiled = local ? null : idx.compiledProjByAlias.get(lowKey);
      const cFields = (compiled && compiled.fields) || {};
      const readCompiled = (fieldKey) => (cFields[fieldKey] && cFields[fieldKey].value !== undefined ? cFields[fieldKey].value : undefined);

      const getField = (k) => {
        if (od[k] !== undefined) return od[k];
        const cv = readCompiled(k);
        if (cv !== undefined && cv !== null) return cv;
        return base[k];
      };

      const initVel = getField("InitialVelocity");
      const speedX = Array.isArray(initVel) && initVel[0] ? this._h2_avgRange(initVel[0], 320) : 320;
      const speedY = Array.isArray(initVel) && initVel[1] ? this._h2_avgRange(initVel[1], 0) : 0;
      const speedZ = Array.isArray(initVel) && initVel[2] ? this._h2_avgRange(initVel[2], 0) : 0;
      const initAcc = getField("InitialAcceleration");
      const accX = Array.isArray(initAcc) && initAcc[0] ? this._h2_avgRange(initAcc[0], 0) : 0;
      const accY = Array.isArray(initAcc) && initAcc[1] ? this._h2_avgRange(initAcc[1], 0) : 0;
      const accZ = Array.isArray(initAcc) && initAcc[2] ? this._h2_avgRange(initAcc[2], 0) : 0;

      const ownPam = String(rec.attachedPam || od.AttachedPAM || readCompiled("AttachedPAM") || base.AttachedPAM || "");
      const ownPamOffset = od.AttachedPAMOffset !== undefined
        ? od.AttachedPAMOffset
        : (readCompiled("AttachedPAMOffset") !== undefined
          ? readCompiled("AttachedPAMOffset")
          : (ownPam && ownPam === base.AttachedPAM ? base.AttachedPAMOffset : null));
      let pamAnchor = null;
      let invisibleProj = false;
      if (ownPamOffset && (ownPamOffset.x !== undefined || ownPamOffset.y !== undefined)) {
        const ox = Number(ownPamOffset.x || 0);
        const oy = Number(ownPamOffset.y || 0);
        if (Math.abs(ox) > 20000 || Math.abs(oy) > 20000) {
          invisibleProj = true;
        } else if (ox !== 0 || oy !== 0 || (ownPam && od.AttachedPAMOffset !== undefined)) {
          pamAnchor = [-ox, -oy];
        }
      }

      const rawEffOff = od.AttachedPAMEffectOffset !== undefined
        ? od.AttachedPAMEffectOffset
        : (readCompiled("AttachedPAMEffectOffset") !== undefined ? readCompiled("AttachedPAMEffectOffset") : null);
      const effectOffset = (rawEffOff && (rawEffOff.x || rawEffOff.y))
        ? { x: Number(rawEffOff.x || 0), y: Number(rawEffOff.y || 0) }
        : null;

      const rawImpactOff = getField("ImpactOffset");
      const impactOffsetSpec = Array.isArray(rawImpactOff) && rawImpactOff.length >= 2
        ? [rawImpactOff[0], rawImpactOff[1]]
        : null;
      const impactOffset = impactOffsetSpec
        ? [this._h2_avgRange(impactOffsetSpec[0], 0), this._h2_avgRange(impactOffsetSpec[1], 0)]
        : null;
      const impactAtFeet = Boolean(getField("ImpactShowsAtZombieFeet"));

      const rawInitScale = od.InitialScale !== undefined ? od.InitialScale : readCompiled("InitialScale");
      let scaleMin = 1.0;
      let scaleMax = 1.0;
      let hasZeroInitScale = false;
      if (typeof rawInitScale === "number") {
        if (rawInitScale > 0) {
          scaleMin = rawInitScale;
          scaleMax = rawInitScale;
        } else if (rawInitScale === 0) {
          scaleMin = 0;
          scaleMax = 0;
          hasZeroInitScale = true;
        }
      } else if (rawInitScale && (typeof rawInitScale.Min === "number" || typeof rawInitScale.Max === "number")) {
        const sLo = Number(rawInitScale.Min ?? rawInitScale.Max ?? 0);
        const sHi = Number(rawInitScale.Max ?? rawInitScale.Min ?? 0);
        if (sLo > 0 || sHi > 0) {
          scaleMin = sLo > 0 ? sLo : sHi;
          scaleMax = sHi > 0 ? sHi : sLo;
        } else if (sLo === 0 && sHi === 0) {
          scaleMin = 0;
          scaleMax = 0;
          hasZeroInitScale = true;
        }
      }

      const rawSpin = getField("InitialAngularVelocity");
      const spinMin = typeof rawSpin === "number" ? rawSpin : Number((rawSpin && (rawSpin.Min ?? rawSpin.min)) || 0);
      const spinMax = typeof rawSpin === "number" ? rawSpin : Number((rawSpin && (rawSpin.Max ?? rawSpin.max)) ?? spinMin);

      const rawInitRot = getField("InitialRotation");
      const initRotMin = typeof rawInitRot === "number" ? rawInitRot : Number((rawInitRot && (rawInitRot.Min ?? rawInitRot.min)) || 0);
      const initRotMax = typeof rawInitRot === "number" ? rawInitRot : Number((rawInitRot && (rawInitRot.Max ?? rawInitRot.max)) ?? initRotMin);

      const rawColor = getField("RenderColor");
      let renderTint = null;
      let renderAlpha = 1.0;
      if (rawColor && !Array.isArray(rawColor) && rawColor.mRed !== undefined) {
        const cr = clamp(Math.round(Number(rawColor.mRed ?? 255)), 0, 255);
        const cg = clamp(Math.round(Number(rawColor.mGreen ?? 255)), 0, 255);
        const cb = clamp(Math.round(Number(rawColor.mBlue ?? 255)), 0, 255);
        const ca = clamp(Number(rawColor.mAlpha ?? 255), 0, 255);
        renderAlpha = ca / 255.0;
        if (cr !== 255 || cg !== 255 || cb !== 255) {
          const toHex2 = (n) => (n < 16 ? "0" : "") + n.toString(16);
          renderTint = `#${toHex2(cr)}${toHex2(cg)}${toHex2(cb)}`;
        }
      }

      const rawStun = rec.stunDuration !== undefined ? rec.stunDuration : getField("StunDuration");
      let stunMin = typeof rawStun === "number" ? rawStun : Number((rawStun && (rawStun.min ?? rawStun.Min)) || 0);
      let stunMax = typeof rawStun === "number" ? rawStun : Number((rawStun && (rawStun.max ?? rawStun.Max)) ?? stunMin);

      const stunToken = this._h2_condName(2);
      const noneToken = this._h2_condName(-1);
      const catConds = Array.isArray(rec.conditions) ? rec.conditions : null;
      const rawConds = catConds || (Array.isArray(getField("Conditions")) ? getField("Conditions") : []);
      const conditionSpecs = [];
      let hasExplicitStunCond = false;
      for (let i = 0; i < rawConds.length; i++) {
        const rc = rawConds[i];
        if (!rc) continue;
        const cRaw = rc.condition !== undefined ? rc.condition : rc.Condition;
        if (!cRaw) continue;
        const cName = String(cRaw);
        if (noneToken && cName.toLowerCase() === noneToken.toLowerCase()) continue;
        const dObj = rc.duration !== undefined ? rc.duration : rc.Duration;
        const minD = typeof dObj === "number" ? dObj : Number((dObj && (dObj.min ?? dObj.Min)) ?? 0);
        const maxD = typeof dObj === "number" ? dObj : Number((dObj && (dObj.max ?? dObj.Max)) ?? minD);
        const cVal = rc.value !== undefined ? rc.value : (rc.Value !== undefined ? rc.Value : null);
        if (stunToken && cName.toLowerCase() === stunToken.toLowerCase()) {
          hasExplicitStunCond = true;
        }
        conditionSpecs.push({
          cond: cName,
          min: minD,
          max: maxD,
          value: cVal,
          minDur: minD,
          maxDur: maxD,
          dur: (minD + maxD) * 0.5,
        });
      }
      if (hasExplicitStunCond) {
        stunMin = 0;
        stunMax = 0;
      }

      const rawOverrideStun = String(rec.overrideStunCondition || getField("OverrideStunCondition") || "");
      const overrideStunCond = (rawOverrideStun && (!noneToken || rawOverrideStun.toLowerCase() !== noneToken.toLowerCase()))
        ? rawOverrideStun
        : "";

      const resolvedFlags = Array.isArray(rec.damageFlags)
        ? [...rec.damageFlags]
        : (Array.isArray(getField("DamageFlags")) ? [...getField("DamageFlags")] : []);
      const resolvedCollFlags = Array.isArray(rec.collisionFlags)
        ? [...rec.collisionFlags]
        : (Array.isArray(getField("CollisionFlags")) ? [...getField("CollisionFlags")] : []);

      const resolvedPam = String(rec.attachedPam || od.AttachedPAM || readCompiled("AttachedPAM") || base.AttachedPAM || "");
      const resolvedRenderImg = String(rec.renderImage || od.RenderImage || readCompiled("RenderImage") || base.RenderImage || "");
      const hasExplicitVisual = Boolean(resolvedPam || resolvedRenderImg);
      const resolvedClassName = String(getField("ClassName") || rec.className || "Projectile");
      const isStunionGasCls = resolvedClassName === "StunionGasProjectile";
      const rawPierces = isStunionGasCls ? true : getField("Pierces");
      const resolvedDiesOnImpact = rawPierces === true ? false : (getField("DiesOnImpact") !== false);
      const resolvedLifetime = Number(getField("Lifetime") ?? getField("LifeTime") ?? 0);

      const spec = {
        projAlias: found.alias,
        objclass: rec.objclass || "ProjectilePropertySheet",
        classChain: Array.isArray(rec.classChain) ? rec.classChain : [],
        className: resolvedClassName,
        pam: resolvedPam,
        clips: Array.isArray(getField("AttachedPAMAnimationToPlay"))
          ? getField("AttachedPAMAnimationToPlay").filter((c) => Boolean(c && String(c).trim()))
          : [],
        pamAnchor,
        effectOffset,
        invisibleProj: Boolean(invisibleProj || hasZeroInitScale),
        hasExplicitVisual: Boolean(hasExplicitVisual && !hasZeroInitScale),
        renderImg: resolvedRenderImg,
        renderTint,
        renderAlpha,
        spawnPam: String(getField("SpawnPAM") || ""),
        spawnClips: Array.isArray(getField("SpawnPAMAnimationToPlay")) ? [...getField("SpawnPAMAnimationToPlay")] : [],
        impactPam: String(rec.impactPam || getField("ImpactPAM") || ""),
        impactClips: Array.isArray(getField("ImpactPAMAnimationToPlay")) ? [...getField("ImpactPAMAnimationToPlay")] : [],
        impactOffset,
        impactOffsetSpec,
        impactAtFeet,
        impactSound: String(rec.impactSoundEvent || getField("ImpactSoundEvent") || ""),
        impactSoundThrottle: Number(getField("ImpactSoundThrottleTimer") || 0),
        impactSoundForce: Boolean(getField("ImpactSoundForce")),
        baseDamage: Number(rec.baseDamage ?? getField("BaseDamage") ?? 0),
        splashDamage: Number(rec.splashDamage ?? getField("SplashDamage") ?? 0),
        splashRadius: Number(rec.splashRadius ?? getField("SplashRadius") ?? 0),
        splashCutoff: Number(rec.splashCutoff ?? getField("SplashRadiusBaseDamageCutoff") ?? 0),
        collisionRect: getField("CollisionRect") || { mX: -15, mY: -10, mWidth: 30, mHeight: 20 },
        damageFlags: resolvedFlags,
        collisionFlags: resolvedCollFlags,
        diesOnImpact: resolvedDiesOnImpact,
        pierces: rawPierces === true,
        rotateToVel: Boolean(getField("RotateToMatchVelocity")),
        followsGround: Boolean(getField("FollowsGround")),
        hasShadow: getField("HasShadow") !== false,
        shakeBoardOnSplash: Boolean(getField("ShakeBoardOnSplash")),
        speed: speedX,
        velY: speedY,
        velZ: speedZ,
        accX,
        accY,
        accZ,
        initVelSpec: Array.isArray(initVel) ? initVel : null,
        initAccSpec: Array.isArray(initAcc) ? initAcc : null,
        scale: (scaleMin + scaleMax) * 0.5,
        scaleMin,
        scaleMax,
        spin: (spinMin + spinMax) * 0.5,
        spinMin,
        spinMax,
        initRotMin,
        initRotMax,
        stunMin,
        stunMax,
        overrideStunCond,
        conditionSpecs,
        sapItemName: String(getField("SapItemName") || ""),
        butterItemName: String(getField("ButterItemName") || ""),
        retargetRadius: Number(getField("RetargetZombieRadius") || getField("ProjectileRetargetingRadius") || 0),
        maxTurnRps: Number(getField("MaxRotationsPerSecond") || 20.0),
        lifetime: resolvedLifetime,
        bounceCount: Number(getField("BouncesUntilSelfDestruct") || 0),
        damagePerChomp: Number(getField("DamagePerChomp") || 0),
        knockbackChance: Number(getField("KnockbackChance") || 0),
        knockbackDist: Number(getField("KnockbackDistance") ?? getField("KnockBackDistance") ?? 0),
        knockbackTime: Number(getField("KnockbackTime") ?? getField("KnockBackTime") ?? 0),
        knockbackHeight: Number(getField("KnockbackHeight") ?? getField("KnockBackHeight") ?? 0),
        pierceChance: Number(getField("InitialPierceChance") ?? 1.0),
        pierceReduce: Number(getField("PierceChanceReductionPerHit") ?? 0),
        tumbleStunChance: Number(getField("TumbleStunChance") || 0),
        tumbleStunDur: this._h2_avgRange(getField("TumbleStunDuration"), 0),
        tossChance: Number(getField("TossChance") || 0),
        childProjectileType: this._h2_parseRtidAlias(String(getField("ChildProjectileType") || "")),
        childProjectileXStart: Number(getField("ChildProjectileXStart") || 0),
        childProjectileXSpacing: Number(getField("ChildProjectileXSpacing") || 64),
        addDmgPerStack: Number(getField("AdditionalDamagePerStack") || 0),
        maxStacks: Number(getField("MaximumStacks") || 0),
        stacksToAdd: Number(getField("StacksToAdd") || 0),
        maxTargetHits: Number(getField("MaxTargetHits") || 0),
        finalHitDmgMult: Number(getField("FinalHitDamageMultiplier") || 1.0),
        poisonDps: Number(getField("PoisonDPS") || getField("PoisonDPSPerStack") || 0),
        poisonDur: Number(getField("PoisonAndSlowDuration") || 0),
        poisonSlowPct: Number(getField("SpeedPercentDecrease") || getField("SpeedPercentDecreasePerStack") || 0),
        boltDamage: Number(getField("BoltDamage") || 0),
        boltRange: Number(getField("BoltRange") || 0),
        boltFreq: Number(getField("BoltFrequency") || 0),
        boltCount: Number(getField("BoltCount") || 0),
        shieldType: String(getField("ShieldType") || ""),
        entitiesToSpawn: Array.isArray(getField("EntitiesToSpawn")) ? getField("EntitiesToSpawn") : null,
        ignoreList: Array.isArray(getField("IgnoreList")) ? getField("IgnoreList") : null,
      };
      cache.set(cacheKey, spec);
      return spec;
    },

    _h2_upgradeProjectileViaTorchwood(pr, tw) {
      if (!pr || !tw || pr.enemyShot || pr.lob) return false;
      if (!pr._torchUsedSet) pr._torchUsedSet = new Set();
      if (pr._torchUsedSet.has(tw)) return false;

      const twCat = this.plantMap ? this.plantMap.get(String(tw.id || "").toLowerCase()) : null;
      const twProf = twCat ? this._h2_resolvePlantTierProfile(twCat, tw.tier || 1) : null;
      const twProps = (twProf && twProf.tierProps) || (tw.obb && tw.obb.props && tw.obb.props.objdata) || {};
      const convList = Array.isArray(tw.convertProjectiles)
        ? tw.convertProjectiles
        : (Array.isArray(twProps.ConvertProjectiles) ? twProps.ConvertProjectiles : []);
      if (!convList.length) return false;

      let matchedConv = null;
      const curAliasLow = String(pr.projAlias || "").toLowerCase();
      for (let i = 0; i < convList.length; i++) {
        const entry = convList[i];
        if (!entry || !entry.InputType) continue;
        const inSpec = this._h2_buildProjectileSpec(entry.InputType);
        const inLow = String(entry.InputType).toLowerCase();
        if (
          (curAliasLow && curAliasLow === inLow) ||
          (inSpec && inSpec.pam && pr.pamId === inSpec.pam && !curAliasLow)
        ) {
          matchedConv = entry;
          break;
        }
      }
      if (!matchedConv) return false;

      const autoBoostTier = Number(twProps.LevelToStartAutoBoost ?? 99999999);
      const usePfOut = Boolean(tw.pfTorchBoosted || tw.pfArmor || (tw.tier || 1) >= autoBoostTier);
      const outAlias = (usePfOut && matchedConv.PFOutputType) ? matchedConv.PFOutputType : matchedConv.OutputType;
      if (!outAlias) return false;

      const inSpec = this._h2_buildProjectileSpec(matchedConv.InputType);
      const outSpec = this._h2_buildProjectileSpec(outAlias);
      if (!outSpec) return false;

      pr._torchUsedSet.add(tw);
      if (Array.isArray(this.splats)) {
        if (!pr._torchFxSet) pr._torchFxSet = new Set();
        if (!pr._torchFxSet.has(tw)) {
          pr._torchFxSet.add(tw);
          const twScreenX = (typeof tw.x === "number" ? tw.x : (LAWN_X + (tw.col + 0.5) * CELL_W)) + 14;
          const twHitClip = usePfOut ? "hit_power" : "hit_normal";
          this._getPam("popanim", "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS");
          this.splats.push({
            pam: "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS",
            clip: twHitClip,
            x: twScreenX,
            y: typeof pr.y === "number" ? pr.y : (LAWN_Y + (tw.row + 0.5) * CELL_H),
            scale: 0.95,
            elapsed: 0,
            dur: 15.0 / 30.0,
          });
        }
      }
      Object.defineProperty(pr, "_torchConverted", {
        value: true,
        writable: true,
        enumerable: true,
        configurable: true,
      });
      pr.projAlias = outSpec.projAlias;
      pr.projClassName = outSpec.className || pr.projClassName;
      pr.damageFlags = [...outSpec.damageFlags];
      pr.fire = Boolean(
        this._h2_hasItemCI(outSpec.damageFlags, "fire") ||
        this._h2_hasItemCI(outSpec.damageFlags, "ash_death")
      );
      pr.condSpecs = outSpec.conditionSpecs.map((cs) => Object.assign({}, cs));
      pr.conds = pr.condSpecs.map((cs) => cs.cond);
      pr.stunDur = outSpec.stunMax > 0
        ? this._h2_sampleRange({ Min: outSpec.stunMin, Max: outSpec.stunMax }, outSpec.stunMax)
        : 0;
      pr.overrideStunCond = outSpec.overrideStunCond || "";
      if (typeof outSpec.knockbackChance === "number") {
        pr.knockbackChance = outSpec.knockbackChance;
        pr.knockback = outSpec.knockbackChance >= 1.0;
      }
      if (typeof outSpec.knockbackDist === "number" && outSpec.knockbackDist > 0) {
        pr.knockbackDistBoard = outSpec.knockbackDist;
        pr.knockbackDistPx = outSpec.knockbackDist * BOARD_TO_PX;
      }
      if (typeof outSpec.knockbackTime === "number" && outSpec.knockbackTime > 0) {
        pr.knockbackTime = outSpec.knockbackTime;
      }
      if (typeof outSpec.knockbackHeight === "number") {
        pr.knockbackHeight = outSpec.knockbackHeight;
      }

      if (outSpec.baseDamage > 0) {
        const inBase = (inSpec && inSpec.baseDamage > 0) ? inSpec.baseDamage : outSpec.baseDamage;
        pr.dmg = (typeof pr.dmg === "number" ? pr.dmg : inBase) * (outSpec.baseDamage / inBase);
      } else if (this._h2_hasItemCI(outSpec.damageFlags, "no_flash")) {
        pr.dmg = 0;
      }
      if (outSpec.splashDamage > 0 || outSpec.splashRadius > 0) {
        pr.splash = Math.max(pr.splash || 0, outSpec.splashDamage || 0);
        pr.splashRadius = outSpec.splashRadius || 0;
        pr.rawSplashR = pr.splashRadius;
        pr.splashRadiusTiles = pr.splashRadius;
        pr.splashCutoff = outSpec.splashCutoff || 0;
      } else {
        pr.splash = 0;
        pr.splashRadius = 0;
        pr.rawSplashR = 0;
        pr.splashRadiusTiles = 0;
        pr.splashCutoff = 0;
      }

      pr.pamId = outSpec.pam || "";
      pr.attachedPam = pr.pamId;
      pr.pamAnchor = outSpec.pamAnchor || null;
      pr.pamAnchorInPamUnits = false;
      pr.effectOffset = outSpec.effectOffset || null;
      pr.renderImg = outSpec.renderImg || "";
      pr.renderTint = outSpec.renderTint || null;
      pr.renderAlpha = typeof outSpec.renderAlpha === "number" ? outSpec.renderAlpha : 1.0;
      pr.scale = this._h2_sampleRange({ Min: outSpec.scaleMin ?? outSpec.scale, Max: outSpec.scaleMax ?? outSpec.scale }, outSpec.scale || 1.0);
      if (outSpec.clips && outSpec.clips.length) {
        const twTier = clamp((tw.tier || 1) - 1, 0, outSpec.clips.length - 1);
        pr.clipName = outSpec.clips[twTier] || "animation";
      }
      if (pr.pamId) this._getPam("popanim", pr.pamId);
      if (pr.renderImg) this._getImg(`/api/asset/sprite/${pr.renderImg}.png`);
      pr.impactSound = outSpec.impactSound;
      pr.impactSoundThrottle = outSpec.impactSoundThrottle;
      pr.impactSoundForce = outSpec.impactSoundForce;
      if (outSpec.impactPam) {
        pr.impactPam = outSpec.impactPam;
        pr.impactOffset = outSpec.impactOffset || null;
        pr.impactAtFeet = Boolean(outSpec.impactAtFeet);
        if (outSpec.impactClips && outSpec.impactClips.length) {
          const twTier = clamp((tw.tier || 1) - 1, 0, outSpec.impactClips.length - 1);
          pr.impactClip = outSpec.impactClips[twTier] || "animation";
        }
        this._getPam("popanim", pr.impactPam);
      }
      if (matchedConv.AudioEventName) this._playSfx(matchedConv.AudioEventName);
      return true;
    },

    _h2_isLobberFramework(fwChain, projSpec) {
      if (this._h2_hasItem(fwChain, "PlantArmamintPeashooter")) return true;
      if (
        this._h2_hasItem(fwChain, "PlantCabbagepult") ||
        this._h2_hasItem(fwChain, "PlantKernelpult") ||
        this._h2_hasItem(fwChain, "PlantMelonpult") ||
        this._h2_hasItem(fwChain, "PlantWinterMelon") ||
        this._h2_hasItem(fwChain, "PlantPepperpult") ||
        this._h2_hasItem(fwChain, "PlantSapfling") ||
        this._h2_hasItem(fwChain, "PlantAkee") ||
        this._h2_hasItem(fwChain, "PlantSporeshroom") ||
        this._h2_hasItem(fwChain, "PlantAppleMortar") ||
        this._h2_hasItem(fwChain, "PlantTurkeypult") ||
        this._h2_hasItem(fwChain, "PlantStickybombRice") ||
        this._h2_hasItem(fwChain, "PlantButtercup") ||
        this._h2_hasItem(fwChain, "PlantBloomingHearts") ||
        this._h2_hasItem(fwChain, "PlantArmamintPeashooter")
      ) {
        return true;
      }
      if (
        projSpec &&
        (
          projSpec.className === "DusklobberProjectile" ||
          projSpec.className === "DusklobberPlantfoodProjectile" ||
          projSpec.className === "StrawburstProjectile" ||
          projSpec.className === "BlastberryMainProjectile" ||
          (
            this._h2_hasItemCI(projSpec.damageFlags, "catapult") &&
            !this._h2_hasItem(fwChain, "PlantPrimalPeashooter") &&
            projSpec.className !== "BloomerangProjectile" &&
            projSpec.className !== "BowlingBulbProjectile"
          )
        )
      ) {
        return true;
      }
      return false;
    },

    _makeProjectileFromPlant(p, px, py, row, vx, vy, dmgMult = 1.0, customSpec = null, targetZ = null) {
      const _ownerLaunchElevBu = (p && typeof this.getTileElevationBu === "function")
        ? Number(this.getTileElevationBu(p.col, p.row) || 0)
        : 0;
      const fwChain = (p && p.frameworkChain) || [];
      const isKernel = this._h2_hasItem(fwChain, "PlantKernelpult");
      const isButter = isKernel && !!p.nextIsButter;

      let spec = customSpec || p.projectileSpec;
      if (isButter && !customSpec && Array.isArray(p.actions) && p.actions[1] && p.actions[1].projSpec) {
        spec = p.actions[1].projSpec;
      }

      let pamId = (spec && spec.pam) || "";
      let clipName = "animation";
      let pamAnchor = (spec && spec.pamAnchor) ? [spec.pamAnchor[0], spec.pamAnchor[1]] : null;
      let pamAnchorInPamUnits = false;
      const effectOffset = (spec && spec.effectOffset) ? { x: spec.effectOffset.x, y: spec.effectOffset.y } : null;
      let renderImg = (spec && spec.renderImg) || "";
      let impactPam = (spec && spec.impactPam) || "";
      let impactClip = "animation";
      const scale = spec
        ? ((spec.scaleMin === 0 && spec.scaleMax === 0)
          ? 0
          : this._h2_sampleRange({ Min: spec.scaleMin ?? spec.scale ?? 1.0, Max: spec.scaleMax ?? spec.scale ?? 1.0 }, spec.scale ?? 1.0))
        : 1.0;
      const clsName = (spec && spec.className) || "";
      const projAlias = (spec && spec.projAlias) || "";
      const plantTier = (p && p.tier) ? p.tier : 1;

      if (spec && spec.clips && spec.clips.length) {
        clipName = this._h2_pickPamClipVariant(spec.clips, plantTier, "animation");
        if (clsName === "PokraProjectile" && spec.clips.some((c) => /^projectile_t[123]$/i.test(String(c || "")))) {
          clipName = "projectile_t" + clamp(Math.round(Number(plantTier) || 1), 1, 3);
        }
      }
      if (spec && spec.impactClips && spec.impactClips.length) {
        impactClip = this._h2_pickPamClipVariant(spec.impactClips, plantTier, "animation");
      }
      if (renderImg) {
        this._getImg(`/api/asset/sprite/${renderImg}.png`);
      }

      const isSapfling = this._h2_hasItem(fwChain, "PlantSapfling") || clsName === "SapflingProjectile";
      const isAkee = this._h2_hasItem(fwChain, "PlantAkee") || clsName === "AkeeProjectile";
      const isBloomerang = this._h2_hasItem(fwChain, "PlantBloomerang") || clsName === "BloomerangProjectile";
      const isBowling = this._h2_hasItem(fwChain, "PlantBowlingBulb") || clsName === "BowlingBulbProjectile";
      const isDuskProj = (
        clsName === "DusklobberProjectile" ||
        clsName === "DusklobberPlantfoodProjectile" ||
        clsName === "DusklobberPlantfoodProjectileBomb"
      );
      const isHoming = !isDuskProj && (
        this._h2_hasItem(fwChain, "PlantHomingThistle") ||
        this._h2_hasItem(fwChain, "PlantDartichoke") ||
        clsName === "HomingThistleLeaf" ||
        clsName === "DartichokeLeaf" ||
        clsName === "HeathSeekerProjectile"
      );
      const isStarFruit = this._h2_hasItem(fwChain, "PlantStarFruit");
      const isXShot = this._h2_hasItem(fwChain, "PlantXShot") || clsName === "XShotProjectile";
      const isMultiDir = isXShot || isStarFruit;
      const isLob = !isBloomerang && !isBowling && !isHoming && !isMultiDir && (
        Boolean(customSpec && customSpec._forceLob) ||
        isDuskProj ||
        this._h2_isLobberFramework(fwChain, spec)
      );
      const isPierce = (
        isBloomerang ||
        clsName === "GiantPlasmaProjectile" ||
        (clsName === "CactusProjectile" && Number(spec && spec.pierceChance) > 0) ||
        clsName === "PokraProjectile" ||
        clsName === "GuacodileProjectile" ||
        clsName === "ParsnipProjectile" ||
        clsName === "ElectricPeaProjectile" ||
        clsName === "ElectricPeaPlantfoodProjectile" ||
        clsName === "InfernoProjectile" ||
        clsName === "InfernoPFProjectile" ||
        Boolean(spec && spec.pierces) ||
        (spec && spec.diesOnImpact === false && !isBowling && !isAkee && !isLob)
      );

      const isSpriteLessHelper = Boolean(spec && !spec.hasExplicitVisual && !pamId && !renderImg);
      // Projectile::SpawnImpactPAM (0xca0760) returns without an effect when ImpactPAM is empty, so a projectile
      // type from PROJECTILETYPES keeps exactly its own value (FireFlyJarProjectile has none). Only hand-made
      // sandbox specs, which name no OBB type, fall back to the pea splat.
      const isObbProjectileType = Boolean(projAlias && this.catalog && this.catalog.projectiles && this.catalog.projectiles[projAlias]);
      if (!impactPam && !isObbProjectileType && !isPierce && !isSapfling && !isBowling && !isSpriteLessHelper) {
        impactPam = "POPANIM_EFFECTS_T_SPLAT_PEA";
      }
      if (!pamId && !renderImg && !isPierce && !isSapfling && !isSpriteLessHelper) {
        pamId = "POPANIM_EFFECTS_T_PEA_PROJECTILE";
        pamAnchor = [112.5, 111.5];
      }
      const projPamObj = pamId ? this._getPam("popanim", pamId) : null;
      if (impactPam) this._getPam("popanim", impactPam);
      const hasSpinSpec = Boolean(spec && (Math.abs(spec.spinMin || 0) > 0.01 || Math.abs(spec.spinMax || 0) > 0.01 || Math.abs(spec.spin || 0) > 0.01));
      const rotateToVel = !isBloomerang && !isStarFruit && !isXShot && (
        Boolean(spec && spec.rotateToVel) ||
        clsName === "ThreepeaterProjectile" ||
        isAkee ||
        isHoming ||
        (!isLob && !hasSpinSpec && Math.abs(vy) > 5)
      );

      const projClipObj = projPamObj && projPamObj.clips
        ? (window.SolsticeAnimRig ? window.SolsticeAnimRig.resolveClip(projPamObj, clipName) : (projPamObj.clips[clipName] || projPamObj.clips.animation))
        : null;
      const pamHasInternalSpin = Boolean(projClipObj && projClipObj.internalSpin);
      const clipVisualCenter = (projClipObj && Array.isArray(projClipObj.visualCenter))
        ? [projClipObj.visualCenter[0], projClipObj.visualCenter[1]]
        : null;
      if (clipVisualCenter && (pamHasInternalSpin || hasSpinSpec || (!pamAnchor && isLob))) {
        pamAnchor = clipVisualCenter;
        pamAnchorInPamUnits = true;
      }
      const sampledSpin = spec
        ? this._h2_sampleRange({ Min: spec.spinMin ?? spec.spin ?? 0, Max: spec.spinMax ?? spec.spin ?? 0 }, spec.spin || 0)
        : 0;
      // Projectile::vfunc_40 (0xc9f010): m_rotation += m_angularVelocity * dt whenever !RotatesToMatchVelocity;
      // with RotateToMatchVelocity the angle is atan2f(vz, vx) and InitialAngularVelocity is never read (AkeeDefault 10..20)
      let spinVel = (spec && spec.rotateToVel) ? 0 : sampledSpin;
      if (isButter && Math.abs(sampledSpin) <= 0.01) {
        spinVel = 13.5;
      } else if (pamHasInternalSpin && Math.abs(sampledSpin) <= 0.01) {
        spinVel = 0;
      }
      const initRot = spec
        ? this._h2_sampleRange({ Min: spec.initRotMin ?? 0, Max: spec.initRotMax ?? 0 }, 0)
        : 0;

      let flightTime = 0;
      let peakH = 0;
      let lobEndX = px + 360;
      let lobEndY = LAWN_Y + (row + ZOMBIE_CELL_Y) * CELL_H - 42;
      let effVx = vx;
      let lobTargetRef = null;
      if (isLob) {
        const usePfLp = Boolean(customSpec && p && customSpec === p.pfProjectileSpec && p.pfLaunchProps);
        const lp = usePfLp ? p.pfLaunchProps : (p && p.normalLaunchProps);
        flightTime = (lp && typeof lp.timeOfFlight === "number" && lp.timeOfFlight > 0)
          ? lp.timeOfFlight
          : 1.2;
        const lobHeightBoard = (lp && typeof lp.lobHeight === "number" && lp.lobHeight > 0)
          ? lp.lobHeight
          : 450;
        peakH = clamp(lobHeightBoard * 0.28, 72, 185);
        if (targetZ) {
          const zLeadPxPerSec = this._estimateZombieLeadSpeedPx(targetZ);
          lobEndX = clamp(targetZ.x - zLeadPxPerSec * flightTime, LAWN_X - 8, LAWN_X + COLS * CELL_W + 42);
          const tRow = typeof targetZ.visualRow === "number" ? targetZ.visualRow : targetZ.row;
          lobEndY = LAWN_Y + (tRow + ZOMBIE_CELL_Y) * CELL_H - (targetZ.isGarg ? 68 : targetZ.isImp ? 28 : 44);
          if (!targetZ.isGridTarget) lobTargetRef = targetZ;
        } else {
          lobEndX = clamp(px + 380, LAWN_X + 24, LAWN_X + COLS * CELL_W - 12);
        }
        effVx = (lobEndX - px) / Math.max(0.2, flightTime);
      }

      const stunMinVal = Number((spec && spec.stunMin) || 0);
      const stunMaxVal = Number((spec && spec.stunMax) || stunMinVal);
      const initStunDur = stunMaxVal > 0 ? this._h2_sampleRange({ Min: stunMinVal, Max: stunMaxVal }, stunMaxVal) : 0;

      const chillCond = this._h2_condName(0);
      const freezeCond = this._h2_condName(1);
      const stunCond = this._h2_condName(2);
      const pinCond = this._h2_condName(3);
      let condSpecs = [];
      let condNames = [];
      if (spec && Array.isArray(spec.conditionSpecs) && spec.conditionSpecs.length) {
        condSpecs = spec.conditionSpecs.map((cs) => {
          if (!customSpec && isButter && pinCond && cs.cond === pinCond && p && p.butterDuration > 0) {
            return Object.assign({}, cs, {
              min: p.butterDuration,
              max: p.butterDuration,
              minDur: p.butterDuration,
              maxDur: p.butterDuration,
              dur: p.butterDuration,
            });
          }
          if (!customSpec && this._h2_hasItem(fwChain, "PlantWinterMelon") && chillCond && cs.cond === chillCond && p && p.chillDuration > 0) {
            return Object.assign({}, cs, {
              min: p.chillDuration,
              max: p.chillDuration,
              minDur: p.chillDuration,
              maxDur: p.chillDuration,
              dur: p.chillDuration,
            });
          }
          if (!customSpec && freezeCond && cs.cond === freezeCond && p && p.freezeDuration > 0) {
            return Object.assign({}, cs, {
              min: p.freezeDuration,
              max: p.freezeDuration,
              minDur: p.freezeDuration,
              maxDur: p.freezeDuration,
              dur: p.freezeDuration,
            });
          }
          if (!customSpec && stunCond && cs.cond === stunCond && p && p.stunDuration > 0) {
            return Object.assign({}, cs, {
              min: p.stunDuration,
              max: p.stunDuration,
              minDur: p.stunDuration,
              maxDur: p.stunDuration,
              dur: p.stunDuration,
            });
          }
          return Object.assign({}, cs);
        });
        condNames = condSpecs.map((cs) => cs.cond);
      } else if (isButter && pinCond) {
        const bDur = Number(p.butterDuration || 4.0);
        condSpecs = [{ cond: pinCond, min: bDur, max: bDur, value: null, minDur: bDur, maxDur: bDur, dur: bDur }];
        condNames = [pinCond];
      } else if (Array.isArray(p && p.conditions) && p.conditions.length) {
        condNames = [...p.conditions];
        if (p.chillDuration > 0) {
          const cd = p.chillDuration;
          condSpecs = condNames.map((cn) => ({ cond: cn, min: cd, max: cd, value: null, minDur: cd, maxDur: cd, dur: cd }));
        }
      }

      const dmgFlags = Array.isArray(spec && spec.damageFlags) ? [...spec.damageFlags] : [];
      const isPoisonPea = this._h2_hasItem(fwChain, "PlantPoisonPeashooter") || clsName === "PoisonPeaProjectile" || clsName === "PoisonPeaPlantfoodProjectile";
      if (isPoisonPea && !this._h2_hasItemCI(dmgFlags, "bypass_shield")) {
        dmgFlags.push("bypass_shield");
      }
      const isWindGust = Boolean(
        clsName === "PlantDraftodilProjectile" ||
        (spec && spec.objclass === "DraftodilProjectileProps") ||
        (
          spec &&
          spec.knockbackDist >= 64 &&
          Array.isArray(spec.collisionFlags) &&
          this._h2_hasItemCI(spec.collisionFlags, "off_ground_zombies") &&
          !this._h2_hasItemCI(spec.collisionFlags, "ground_zombies") &&
          clsName !== "PrimalPeashooterProjectile" &&
          spec.objclass !== "PrimalPeashooterProjectileProps"
        )
      );
      const isInfernoTornado = this._h2_hasItem(fwChain, "PlantInferno") || clsName === "InfernoProjectile" || clsName === "InfernoPFProjectile";
      const isFireShot = Boolean(
        this._h2_hasItemCI(dmgFlags, "fire") ||
        this._h2_hasItemCI(dmgFlags, "ash_death") ||
        this._h2_hasItem(fwChain, "PlantFirePeashooter") ||
        this._h2_hasItem(fwChain, "PlantPepperpult") ||
        isInfernoTornado
      );
      if (isFireShot && !this._h2_hasItemCI(dmgFlags, "fire")) {
        dmgFlags.push("fire");
      }
      if (
        (this._h2_hasItem(fwChain, "PlantFirePeashooter") || this._h2_hasItem(fwChain, "PlantPepperpult")) &&
        !this._h2_hasItemCI(dmgFlags, "ash_death")
      ) {
        dmgFlags.push("ash_death");
      }

      const isPrimalPea = this._h2_hasItem(fwChain, "PlantPrimalPeashooter") && clsName === "PrimalPeashooterProjectile";
      let rawShotDmg = 0;
      if (isSapfling) {
        rawShotDmg = Number((spec && spec.baseDamage) ?? 0);
      } else if (customSpec) {
        rawShotDmg = typeof customSpec.baseDamage === "number"
          ? customSpec.baseDamage
          : Number((p && p.dmg) ?? 0);
      } else if (isButter) {
        rawShotDmg = typeof (spec && spec.baseDamage) === "number"
          ? spec.baseDamage
          : Number((p && p.dmg) ?? 0);
      } else if (p && typeof p.dmg === "number" && (p.dmg > 0 || !(spec && spec.baseDamage > 0))) {
        rawShotDmg = p.dmg;
      } else {
        rawShotDmg = Number((spec && spec.baseDamage) ?? 0);
      }
      const mintMult = (p && typeof p._mintDmgMult === "number" && p._mintDmgMult > 0) ? p._mintDmgMult : 1.0;
      const cactusMult = (p && p.cactusPfBoosted && !(customSpec && p.actions && p.actions[1] && customSpec === p.actions[1].projSpec)) ? 1.5 : 1.0;
      const baseShotDmg = rawShotDmg * dmgMult * mintMult * cactusMult;

      const rawSplashDmg = customSpec
        ? Number(customSpec.splashDamage ?? (spec && spec.splashDamage) ?? 0)
        : Number(((p && typeof p.splash === "number") ? p.splash : (spec && spec.splashDamage)) ?? 0);
      const resolvedSplashDmg = rawSplashDmg * dmgMult * mintMult;
      const resolvedSplashRad = Number((spec && spec.splashRadius) ?? 0);
      const resolvedSplashCut = Number((spec && spec.splashCutoff) ?? 0);

      let maxPierceHits = 99;
      let bloomSlowdownRadPx = 75.0 * BOARD_TO_PX;
      let bloomMinSpeedPct = 0.1;
      let bloomStunsZombies = false;
      let bloomStunDur = 0;
      if (isBloomerang && p && p.obb && p.obb.props && p.obb.props.objdata) {
        const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
        const tpBloom = (prof && prof.tierProps) || p.obb.props.objdata;
        maxPierceHits = Number((prof && prof.suffixStats.HitCount) ?? tpBloom.BoomerangHitCount ?? p.obb.props.objdata.BoomerangHitCount ?? 3);
        bloomSlowdownRadPx = Number(tpBloom.BoomerangSlowdownRadius ?? p.obb.props.objdata.BoomerangSlowdownRadius ?? 75.0) * BOARD_TO_PX;
        bloomMinSpeedPct = Number(tpBloom.BoomerangMinSpeedPercentage ?? p.obb.props.objdata.BoomerangMinSpeedPercentage ?? 0.1);
        bloomStunsZombies = Boolean(tpBloom.BoomerangStunsZombies ?? p.obb.props.objdata.BoomerangStunsZombies);
        bloomStunDur = Number(tpBloom.BoomerangStunDuration ?? p.obb.props.objdata.BoomerangStunDuration ?? 0);
      }

      const kbChance = (spec && spec.knockbackChance > 0) ? spec.knockbackChance : (isPrimalPea ? 0.65 : 0);
      const doKnockback = kbChance >= 1.0;
      const bpxYProj = CELL_H / 76.0;
      const pEffRow = p
        ? ((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : (typeof p.row === "number" ? p.row : row))
        : row;
      const usePlantLaunchOrigin = Boolean(isLob && p && !(customSpec && customSpec._skyDropAtTarget));
      const groundYDefault = (customSpec && typeof customSpec._groundY === "number")
        ? customSpec._groundY
        : (usePlantLaunchOrigin
          ? (LAWN_Y + (pEffRow + PLANT_CELL_Y) * CELL_H - (p && p.cartRef ? 8 : 0))
          : (LAWN_Y + (row + PLANT_CELL_Y) * CELL_H));
      let initAx = 0;
      let initAy = 0;
      let initVz = 0;
      let initAz = 0;
      let initZHeight = (customSpec && typeof customSpec._zHeight === "number") ? customSpec._zHeight : 0;
      let scatterDiag = false;
      let isBallisticArc = false;
      let projStartY = py;
      if (!isLob && !isHoming && !isMultiDir && spec && spec.initVelSpec && !(customSpec && customSpec._noAutoScatter)) {
        const kin = this._sampleProjKinematics(spec);
        initAx = kin.ax * BOARD_TO_PX;
        initAy = kin.ay * bpxYProj;
        const v0 = spec.initVelSpec[0];
        const v1 = spec.initVelSpec[1];
        const v2 = spec.initVelSpec[2];
        const hasXScatter = Boolean(v0 && Number(v0.Min ?? v0.min ?? 0) !== Number(v0.Max ?? v0.max ?? 0));
        const hasYScatter = Boolean(v1 && (Number(v1.Min ?? v1.min ?? 0) !== 0 || Number(v1.Max ?? v1.max ?? 0) !== 0));
        const hasZScatter = Boolean(v2 && (Number(v2.Min ?? v2.min ?? 0) !== 0 || Number(v2.Max ?? v2.max ?? 0) !== 0));
        const hasZGravity = Math.abs(kin.az) > 1;
        if ((hasXScatter || hasYScatter || hasZScatter || hasZGravity) && vy === 0) {
          const avgV0 = v0 ? ((Number(v0.Min ?? v0.min ?? 0) + Number(v0.Max ?? v0.max ?? 0)) * 0.5) : 0;
          const hasTierSpeedOverride = Boolean(typeof spec.speed === "number" && v0 && Math.abs(spec.speed - avgV0) > 0.5);
          if (!hasTierSpeedOverride) {
            effVx = kin.vx * BOARD_TO_PX;
          }
          vy = kin.vy * bpxYProj;
          initVz = kin.vz * bpxYProj;
          initAz = kin.az * bpxYProj;
          if (initZHeight === 0 && groundYDefault > py) {
            initZHeight = groundYDefault - py;
          }
          if ((initVz !== 0 || initAz !== 0) && initZHeight > 0) {
            projStartY = groundYDefault - initZHeight;
          }
          scatterDiag = Math.abs(vy) > 0.5;
          isBallisticArc = hasZGravity;
        }
      }

      if (p && !customSpec && typeof this._playSfx === "function" && p._lastProjLaunchSfxTime !== this.time) {
        // PlantFramework::vfunc_79 (0x7c92f8): the sound of the action being used, the one that throws this projectile
        const acts = p.actions || [];
        const act = (projAlias && acts.find((a) => a && (a._projAlias === projAlias || String(a.Projectile || "").includes(`(${projAlias}@`)))) || acts[0];
        const launchSfx = (act && act.ProjectileLaunchSound) || p.projectileLaunchSound || "";
        if (launchSfx) {
          p._lastProjLaunchSfxTime = this.time;
          this._playSfx(String(launchSfx), p.col);
        }
      }
      // 0xc9d028: the new projectile's plant level becomes the Plant_Level switch (after the launch sound)
      if (p && typeof this._setPlantLevelSwitch === "function") this._setPlantLevelSwitch(plantTier);

      const pr = {
        ownerPlant: p,
        tier: plantTier,
        projAlias,
        projClassName: clsName,
        projSpecRef: spec || null,
        x: px,
        startX: px,
        y: projStartY,
        startY: projStartY,
        groundY: groundYDefault,
        zHeight: initZHeight,
        zHeightPx: initZHeight,
        _isBallisticArc: isBallisticArc,
        dzDt: 0,
        lobEndX,
        lobEndY,
        lobTargetZ: lobTargetRef,
        flightTime,
        peakH,
        row: usePlantLaunchOrigin ? clamp(Math.round(pEffRow), 0, ROWS - 1) : row,
        visualRow: usePlantLaunchOrigin ? pEffRow : row,
        multiRowDiag: isMultiDir || scatterDiag,
        collisionFlags: (spec && Array.isArray(spec.collisionFlags)) ? [...spec.collisionFlags] : [],
        _hasExplicitCFlags: Boolean(spec && Array.isArray(spec.collisionFlags) && spec.collisionFlags.length > 0),
        vx: effVx,
        vy,
        vz: initVz,
        ax: initAx,
        ay: initAy,
        az: initAz,
        internalSpin: pamHasInternalSpin,
        baseRot: initRot,
        mirrored: Boolean((customSpec && customSpec.mirrored) || effVx < -0.01),
        dmg: baseShotDmg,
        splash: resolvedSplashDmg,
        splashRadius: resolvedSplashRad,
        rawSplashR: resolvedSplashRad,
        splashCutoff: resolvedSplashCut,
        stunDur: initStunDur,
        overrideStunCond: (spec && spec.overrideStunCond) || "",
        damageFlags: dmgFlags,
        condSpecs,
        bounces: isBowling
          ? 3
          : ((customSpec && typeof customSpec._bounces === "number")
            ? customSpec._bounces
            : ((p && typeof p.bounces === "number") ? p.bounces : (isAkee ? 3 : 0))),
        retargetRadius: (spec && spec.retargetRadius) ? (spec.retargetRadius * BOARD_TO_PX) : (400 * BOARD_TO_PX),
        akeeBounce: isAkee,
        bowlingBounce: isBowling,
        bloomerang: isBloomerang && !(customSpec && customSpec._isW6bPfBoomerang),
        bloomOriginX: p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : (px - 35.0 * BOARD_TO_PX),
        bloomMaxTurnX: LAWN_X + 600.0 * BOARD_TO_PX,
        bloomTurnX: null,
        bloomBaseSpeedPx: Math.abs(effVx) > 1.0 ? Math.abs(effVx) : ((p && p.projSpeed > 0) ? p.projSpeed : (400.0 * BOARD_TO_PX)),
        bloomSlowdownRadPx,
        bloomMinSpeedPct,
        bloomStunsZombies,
        bloomStunDur,
        bloomIgnoredSet: isBloomerang ? new Set() : null,
        _w6bPfBoomerang: Boolean(customSpec && customSpec._isW6bPfBoomerang),
        _pfPhase: 0,
        _pfPauseRem: 0,
        _pfBaseVx: effVx,
        _pfBaseVy: vy || 0,
        _pfSlowRadPx: Number((customSpec && customSpec._pfSlowRadPx) || 75 * BOARD_TO_PX),
        _pfPauseDur: Number((customSpec && customSpec._pfPauseDur) || 0.25),
        _pfMinSpdPct: Number((customSpec && customSpec._pfMinSpdPct) || 0.1),
        bloomPhase: 0,
        bloomHoverTimer: 0,
        maxPierceHits: (customSpec && customSpec._isW6bPfBoomerang)
          ? 999999
          : ((spec && spec.maxTargetHits > 0) ? spec.maxTargetHits : maxPierceHits),
        pierceChanceCur: (spec && typeof spec.pierceChance === "number") ? spec.pierceChance : 1.0,
        pierceReduce: (spec && spec.pierceReduce) || 0,
        pierce: isPierce,
        lob: isLob,
        hasShadow: spec ? spec.hasShadow !== false : true,
        shakeBoardOnSplash: Boolean(
          spec &&
          spec.shakeBoardOnSplash &&
          !this._h2_hasItem(fwChain, "PlantBanana") &&
          !this._h2_hasItem(fwChain, "PlantMelonpult") &&
          !this._h2_hasItem(fwChain, "PlantWinterMelon") &&
          !this._h2_hasItem(fwChain, "PlantAkee")
        ),
        invisibleProj: Boolean(spec && spec.invisibleProj),
        noPeaFallback: Boolean(isSpriteLessHelper || isSapfling || (spec && spec.invisibleProj)),
        noFlipX: Boolean(isStarFruit || isXShot || isHoming || hasSpinSpec),
        sapDrop: isSapfling,
        sapItemName: (spec && spec.sapItemName) || "",
        butterItemName: (spec && spec.butterItemName) || "",
        homingTarget: null,
        isHomingLeaf: isHoming,
        homingAngle: Math.atan2(vy || 0, effVx || 320),
        homingSpeed: Math.hypot(effVx || 320, vy || 0),
        homingBoardSpeed: (spec && typeof spec.speed === "number" && spec.speed > 0)
          ? spec.speed
          : (Math.hypot(effVx || 320, vy || 0) / Math.max(0.01, BOARD_TO_PX)),
        maxTurnRadPerSec: ((spec && spec.maxTurnRps) || 20.0) * Math.PI * 2,
        maxLifetime: (spec && spec.lifetime) || 0,
        splashRadiusTiles: resolvedSplashRad,
        conds: condNames,
        fire: isFireShot,
        knockback: doKnockback,
        knockbackChance: kbChance,
        knockbackDistBoard: Number((spec && spec.knockbackDist) || 0),
        knockbackTime: Number((spec && spec.knockbackTime) || 0),
        knockbackHeight: Number((spec && spec.knockbackHeight) || 0),
        knockbackDistPx: (spec && spec.knockbackDist > 0) ? spec.knockbackDist * BOARD_TO_PX : 28,
        hypno: this._h2_hasItem(fwChain, "PlantCaulipower"),
        electricArc: clsName === "ElectricPeaProjectile" || clsName === "ElectricPeaPlantfoodProjectile",
        electricArcTimer: 0,
        isPoisonPea,
        isWindGust,
        isInfernoTornado,
        isPfShot: Boolean(customSpec && customSpec._isPfShot),
        childProjectileType: (spec && spec.childProjectileType) || "",
        childProjectileXStart: (spec && spec.childProjectileXStart) || 0,
        childProjectileXSpacing: (spec && spec.childProjectileXSpacing) || 64,
        childNextX: px + ((spec && spec.childProjectileXStart) || 96) * BOARD_TO_PX,
        entitiesToSpawn: (spec && spec.entitiesToSpawn) || null,
        ignoreList: (spec && spec.ignoreList) || null,
        pamId,
        attachedPam: pamId,
        clipName,
        collisionRect: (spec && spec.collisionRect) || { mX: -15, mY: -10, mWidth: 30, mHeight: 20 },
        spinPivotPam: (clipVisualCenter && (hasSpinSpec || pamHasInternalSpin || !spec || !spec.pamAnchor)) ? clipVisualCenter : null,
        pamAnchor,
        pamAnchorInPamUnits,
        effectOffset,
        renderImg,
        renderTint: (spec && spec.renderTint) || null,
        renderAlpha: (spec && typeof spec.renderAlpha === "number") ? spec.renderAlpha : 1.0,
        impactPam,
        impactClips: (spec && Array.isArray(spec.impactClips) && spec.impactClips.length > 0) ? [...spec.impactClips] : null,
        impactClip,
        impactOffset: (spec && spec.impactOffset) || null,
        impactOffsetSpec: (spec && spec.impactOffsetSpec) || null,
        impactSound: (spec && spec.impactSound) || "",
        impactSoundThrottle: (spec && spec.impactSoundThrottle) || 0,
        impactSoundForce: Boolean(spec && spec.impactSoundForce),
        impactAtFeet: Boolean(spec && spec.impactAtFeet),
        _sporeshroomSpawnId: (p && (clsName === "SporeshroomProjectile" || this._h2_hasItemCI(dmgFlags, "death_spawn_sporeshroom"))) ? p.id : "",
        _sporeshroomSpawnTier: (p && p.tier) ? p.tier : 1,
        _sporeshroomDuplicatable: (p && p.obb && p.obb.props && p.obb.props.objdata && p.obb.props.objdata.DuplicatableZombies) || null,
        scale: scale * ((customSpec && typeof customSpec._scaleMult === "number") ? customSpec._scaleMult : 1.0),
        rotateToVel,
        age: 0,
        rot: (rotateToVel || (isXShot && Math.abs(spinVel) <= 0.01))
          ? (((effVx || 0) !== 0 || (vy || 0) !== 0) ? Math.atan2(vy || 0, effVx || 0) : 0)
          : initRot,
        spin: spinVel,
        hitSet: new Set(),
      };

      if (isLob) {
        const usePfLp = Boolean(customSpec && ((customSpec._isPfShot) || (p && customSpec === p.pfProjectileSpec)) && p && p.pfLaunchProps);
        const useLp = (customSpec && customSpec._launchProps)
          || (usePfLp ? p.pfLaunchProps : (p && p.normalLaunchProps))
          || { timeOfFlight: flightTime || 1.2, lobHeight: 500, fireOnlyForward: true };
        const initZPx = (customSpec && typeof customSpec._zHeight === "number")
          ? customSpec._zHeight
          : (Math.max(0, -Number(((spec && spec.spawnOffset && spec.spawnOffset[1]) ?? -60))) * (CELL_H / 76.0));
        pr.zHeight = initZPx;
        pr.zHeightPx = initZPx;
        const ovrZ = (customSpec && typeof customSpec._overrideTargetZ === "number") ? customSpec._overrideTargetZ : null;
        this._h2_initTrue3DLobTrajectory(pr, p, useLp, targetZ, ovrZ, row);
        if (this._h2_hasItem(fwChain, "PlantWinterMelon") && p && p.m_framework && typeof p.m_framework.computeMelonSplashDamage === "function") {
          const isPfWinterShot = Boolean(customSpec && ((customSpec._isPfShot) || (customSpec === p.pfProjectileSpec)));
          p.m_framework.computeMelonSplashDamage(this, pr, isPfWinterShot, null);
          if (!isPfWinterShot && typeof p.m_framework.getMelonNormalLaunchSound === "function") {
            p.m_framework.getMelonNormalLaunchSound(this);
          }
        }
      }

      if (!pr.lob && effVx > 0 && Array.isArray(this.plants) && this.plants.length > 0) {
        const spawnCol = Math.floor((px - LAWN_X) / CELL_W);
        const ownerCol = p && typeof p.col === "number" ? p.col : spawnCol;
        for (let ti = 0; ti < this.plants.length; ti++) {
          const tp = this.plants[ti];
          if (!tp || tp.row !== row || (tp.frostStage || 0) >= 3) continue;
          if ((tp.col === spawnCol || tp.col === ownerCol) && this._h2_hasItem(tp.frameworkChain || [], "PlantTorchwood")) {
            this._h2_upgradeProjectileViaTorchwood(pr, tp);
            break;
          }
        }
      }
      if (!pr._torchConverted && !pr.lob && effVx > 0) {
        const simSelf = this;
        let manualConvFlag = false;
        Object.defineProperty(pr, "_torchConverted", {
          configurable: true,
          enumerable: false,
          get() {
            if (manualConvFlag || pr.enemyShot || pr.lob || (pr.vx || 0) <= 0) return manualConvFlag;
            const pArr = simSelf.plants;
            if (!Array.isArray(pArr) || pArr.length === 0) return false;
            const curCol = Math.floor((pr.x - LAWN_X) / CELL_W);
            if (curCol < 0 || curCol >= COLS) return false;
            for (let ti = 0; ti < pArr.length; ti++) {
              const tp = pArr[ti];
              if (!tp || tp.col !== curCol || tp.row !== pr.row || (tp.frostStage || 0) >= 3) continue;
              if (simSelf._h2_hasItem(tp.frameworkChain || [], "PlantTorchwood")) {
                if (simSelf._h2_upgradeProjectileViaTorchwood(pr, tp)) {
                  manualConvFlag = true;
                  return true;
                }
              }
            }
            return false;
          },
          set(v) {
            manualConvFlag = Boolean(v);
          },
        });
      }
      pr.launchElevBu = _ownerLaunchElevBu;
      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", this);
      }
      return pr;
    },

    _h2_rayIntersectsGroundBox(sx, sy, vx, vy, left, right, top, bottom) {
      let tMin = 0.0;
      let tMax = 1e9;
      if (Math.abs(vx) < 1e-5) {
        if (sx < left || sx > right) return false;
      } else {
        const invVx = 1.0 / vx;
        let t1 = (left - sx) * invVx;
        let t2 = (right - sx) * invVx;
        if (t1 > t2) {
          const tmp = t1;
          t1 = t2;
          t2 = tmp;
        }
        if (t1 > tMin) tMin = t1;
        if (t2 < tMax) tMax = t2;
        if (tMin > tMax) return false;
      }
      if (Math.abs(vy) < 1e-5) {
        if (sy < top || sy > bottom) return false;
      } else {
        const invVy = 1.0 / vy;
        let t1 = (top - sy) * invVy;
        let t2 = (bottom - sy) * invVy;
        if (t1 > t2) {
          const tmp = t1;
          t1 = t2;
          t2 = tmp;
        }
        if (t1 > tMin) tMin = t1;
        if (t2 < tMax) tMax = t2;
        if (tMin > tMax) return false;
      }
      return tMax >= 0.0;
    },

    _h2_rayHitsBoardTarget(sx, syGround, vx, vy, collisionFlags = null) {
      const spd = Math.hypot(vx, vy);
      if (spd < 1e-3) return false;
      // sub_c56a54 0xc56a54 (flag 0x200): DefaultBoardProps PlantTargetingXThreshold (820), as in _canPlantAttack
      const maxRightX = this._boardToScreenX(820);
      const minLeftX = LAWN_X - 48;
      const bpxY = CELL_H / 76.0;
      const allowFlying = !Array.isArray(collisionFlags) || !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "off_ground_zombies") || this._h2_hasItemCI(collisionFlags, "flying_zombies");
      const allowGround = !Array.isArray(collisionFlags) || !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "ground_zombies");
      const allowGrid = !Array.isArray(collisionFlags) || !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "griditems");

      for (let zi = 0; zi < this.zombies.length; zi++) {
        const z = this.zombies[zi];
        if (!z || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown || z.hp <= 0) continue;
        if (z.row < 0 || z.row >= ROWS || z.x > maxRightX || z.x < minLeftX) continue;
        const isFly = Boolean(z.flying || z.isSpawnedFlying);
        if (isFly && !allowFlying) continue;
        if (!isFly && !allowGround) continue;

        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        const zGroundY = LAWN_Y + (zVisRow + PLANT_CELL_Y) * CELL_H;
        const zHalfW = z.isGarg
          ? 34 * BOARD_TO_PX
          : (z.hitRect && z.hitRect.mWidth ? Math.max(18, z.hitRect.mWidth * 0.5 * BOARD_TO_PX) : 22 * BOARD_TO_PX);
        const zHalfH = (z.isGarg ? 34 : 26) * bpxY;
        if (this._h2_rayIntersectsGroundBox(sx, syGround, vx, vy, z.x - zHalfW, z.x + zHalfW, zGroundY - zHalfH, zGroundY + zHalfH)) {
          return true;
        }
      }

      if (allowGrid) {
        for (let gi = 0; gi < this.gridItems.length; gi++) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hasDirectHitRect === false || g.hp <= 0) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
          const gHalfW = 24 * BOARD_TO_PX;
          const gHalfH = 26 * bpxY;
          if (this._h2_rayIntersectsGroundBox(sx, syGround, vx, vy, gx - gHalfW, gx + gHalfW, gGroundY - gHalfH, gGroundY + gHalfH)) {
            return true;
          }
        }
      }
      return false;
    },

    _getPultBasketReleaseOffsetPx(lowId) {
      const pcat = this.plantMap ? this.plantMap.get(String(lowId || "").toLowerCase()) : null;
      const so = (pcat && Array.isArray(pcat.actions) && pcat.actions[0] && pcat.actions[0].SpawnOffset)
        ? pcat.actions[0].SpawnOffset
        : { x: 15, y: -95 };
      return [Number(so.x ?? 15) * BOARD_TO_PX, Number(so.y ?? -95) * (CELL_H / 76.0)];
    },
  });
}
export default installProjectileRuntime;
