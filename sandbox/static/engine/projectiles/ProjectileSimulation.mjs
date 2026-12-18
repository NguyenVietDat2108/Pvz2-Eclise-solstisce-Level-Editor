/* APK Projectile 60FPS Ballistics, 2D Collision, Splash, Akee Bounce & Stickybomb Simulation (engine/projectiles/ProjectileSimulation.mjs) */
let _installProjectileSimulation_done = false;
export function installProjectileSimulation() {
  if (_installProjectileSimulation_done) return;
  _installProjectileSimulation_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Projectile, "engine/projectiles/ProjectileSimulation.mjs", {
    // AkeeProjectile (0xe7fbe4): retarget nearest unhit zombie or destructible GridItem in m_rowBeingFiredAt
    // within m_targetingRadius, including overlapping/adjacent targets at the impact site (not in m_targetsAlreadyHit).
    _h4_bounceAkeeProjectile(pr, pFields, row, refX, hitEntity) {
      const mult = typeof pFields.PropertyReductionMultiplierPerBounce === "number"
        ? pFields.PropertyReductionMultiplierPerBounce
        : 0.85;
      const redAmt = Number(pFields.DamageReductionAmountPerBounce || 0);
      pr.dmg = Math.max(0, pr.dmg - redAmt);
      const searchRad = pr.retargetRadius || (400 * BOARD_TO_PX);
      pr.retargetRadius = searchRad * mult;
      const baseLobHB = Number(
        pr._akeeLobHeightBoard ||
        (pr.isPfShot
          ? (pr.ownerPlant && pr.ownerPlant.pfLaunchProps && pr.ownerPlant.pfLaunchProps.lobHeight)
          : (pr.ownerPlant && pr.ownerPlant.normalLaunchProps && pr.ownerPlant.normalLaunchProps.lobHeight)) ||
        500.0
      );
      const nextLobHB = Math.max(60.0, baseLobHB * mult);
      pr._akeeLobHeightBoard = nextLobHB;
      const bounceT = Math.max(0.18, Number(pFields.TimeToNextTarget || ((pr._akeeNextFlightTime || pr.flightTime || 1.2) * mult)));
      pr._akeeNextFlightTime = bounceT;

      // Allow overlapping unhit targets whose 36-BU HitRect overlaps the impact site (~32 px = 20.8 BU),
      // while never bouncing backward across tiles toward the left.
      const overlapSlackPx = 32.0;
      const cands = [];
      for (let zi = 0; zi < this.zombies.length; zi++) {
        const nz = this.zombies[zi];
        if (
          !nz ||
          nz === hitEntity ||
          nz.row !== row ||
          nz.hp <= 0 ||
          nz.hypnotized ||
          nz._thymeWarp ||
          nz._citronTossed ||
          nz.isUnderDancerPiano ||
          nz.bleedingOut ||
          nz.mowedDown ||
          nz.isGumObstacle ||
          pr.hitSet.has(nz)
        ) {
          continue;
        }
        if (nz.isPetActor && nz.invincible && (nz.artScale ?? 1) === 0) continue;
        if (nz.x >= refX - overlapSlackPx && nz.x <= refX + searchRad) {
          cands.push(nz);
        }
      }
      for (let gi = 0; gi < this.gridItems.length; gi++) {
        const ng = this.gridItems[gi];
        if (!ng || ng === hitEntity || !ng.destructible || ng.hp <= 0 || ng.row !== row || pr.hitSet.has(ng)) continue;
        if (typeof this._h4_isBiteableObstacleGridItem === "function" && !this._h4_isBiteableObstacleGridItem(ng)) continue;
        const ngX = ng.worldX ?? (LAWN_X + (ng.col + 0.5) * CELL_W);
        if (ngX >= refX - overlapSlackPx && ngX <= refX + searchRad) {
          cands.push({ isGridTarget: true, gridRef: ng, x: ngX, row, speed: 0, eating: true });
        }
      }
      cands.sort((a, b) => {
        const da = Math.max(0, a.x - refX);
        const db = Math.max(0, b.x - refX);
        if (Math.abs(da - db) > 1e-4) return da - db;
        return a.x - b.x;
      });
      const nextTgt = cands[0] || null;
      if (!nextTgt) return false;

      pr.age = 0;
      pr.x = refX;
      pr.startX = refX;
      pr.lobTargetZ = nextTgt;
      pr._isAkeeBounceArc = true;
      if (typeof this._h2_initTrue3DLobTrajectory === "function") {
        this._h2_initTrue3DLobTrajectory(
          pr,
          pr.ownerPlant || null,
          { lobHeight: nextLobHB, timeOfFlight: bounceT, fireOnlyForward: false },
          nextTgt,
          null,
          row
        );
      } else {
        const bpxY = CELL_H / 76.0;
        pr.startY = pr.y;
        pr.flightTime = bounceT;
        pr.peakH = nextLobHB * 0.43 * bpxY;
        const zSpd = nextTgt.isGridTarget ? 0 : this._estimateZombieLeadSpeedPx(nextTgt);
        pr.lobEndX = nextTgt.x - zSpd * pr.flightTime;
        pr.lobEndY = LAWN_Y + (nextTgt.row + ZOMBIE_CELL_Y) * CELL_H - 38;
        pr.vx = (pr.lobEndX - pr.startX) / pr.flightTime;
      }
      return true;
    },

    _h4_segHitsBox2D(x0, y0, x1, y1, minX, minY, maxX, maxY) {
      let t0 = 0.0;
      let t1 = 1.0;
      const dx = x1 - x0;
      const dy = y1 - y0;
      const checks = [
        [-dx, x0 - minX],
        [dx, maxX - x0],
        [-dy, y0 - minY],
        [dy, maxY - y0],
      ];
      for (let ci = 0; ci < checks.length; ci++) {
        const pVal = checks[ci][0];
        const qVal = checks[ci][1];
        if (Math.abs(pVal) < 1e-6) {
          if (qVal < 0) return false;
        } else {
          const r = qVal / pVal;
          if (pVal < 0) {
            if (r > t1) return false;
            if (r > t0) t0 = r;
          } else {
            if (r < t0) return false;
            if (r < t1) t1 = r;
          }
        }
      }
      return t0 <= t1;
    },

    _h4_parseCollisionMask(cFlags, hasExplicitSpec = false) {
      if (!Array.isArray(cFlags)) {
        return {
          collideNone: false,
          allowGroundZ: true,
          allowFlyingZ: true,
          allowDyingZ: false,
          allowOffscreenZ: false,
          allowGrid: true,
          allowLowPlants: false,
          allowNormalPlants: false,
          allowTallPlants: false,
          onlyTallPlants: false,
          allowGroundImpact: false,
        };
      }
      if (cFlags.length === 0) {
        if (hasExplicitSpec) {
          return {
            collideNone: true,
            allowGroundZ: false,
            allowFlyingZ: false,
            allowDyingZ: false,
            allowOffscreenZ: false,
            allowGrid: false,
            allowLowPlants: false,
            allowNormalPlants: false,
            allowTallPlants: false,
            onlyTallPlants: false,
            allowGroundImpact: false,
          };
        }
        return {
          collideNone: false,
          allowGroundZ: true,
          allowFlyingZ: true,
          allowDyingZ: false,
          allowOffscreenZ: false,
          allowGrid: true,
          allowLowPlants: false,
          allowNormalPlants: false,
          allowTallPlants: false,
          onlyTallPlants: false,
          allowGroundImpact: false,
        };
      }
      if (this._h4_hasCI(cFlags, "none")) {
        return {
          collideNone: true,
          allowGroundZ: false,
          allowFlyingZ: false,
          allowDyingZ: false,
          allowOffscreenZ: false,
          allowGrid: false,
          allowLowPlants: false,
          allowNormalPlants: false,
          allowTallPlants: false,
          onlyTallPlants: false,
          allowGroundImpact: false,
        };
      }
      const allZ = this._h4_hasCI(cFlags, "all_zombies") || this._h4_hasCI(cFlags, "everything");
      const anyPlants = this._h4_hasCI(cFlags, "plants") || this._h4_hasCI(cFlags, "everything");
      const hasLowP = this._h4_hasCI(cFlags, "low_plants");
      const hasNormP = this._h4_hasCI(cFlags, "normal_plants");
      const hasTallP = this._h4_hasCI(cFlags, "tall_plants");
      return {
        collideNone: false,
        allowGroundZ: allZ || this._h4_hasCI(cFlags, "ground_zombies"),
        allowFlyingZ: allZ || this._h4_hasCI(cFlags, "off_ground_zombies") || this._h4_hasCI(cFlags, "flying_zombies"),
        allowDyingZ: this._h4_hasCI(cFlags, "dying_zombies"),
        allowOffscreenZ: this._h4_hasCI(cFlags, "offscreen_zombies"),
        allowGrid: this._h4_hasCI(cFlags, "griditems") || this._h4_hasCI(cFlags, "everything"),
        allowLowPlants: anyPlants || hasLowP,
        allowNormalPlants: anyPlants || hasNormP,
        allowTallPlants: anyPlants || hasNormP || hasTallP,
        onlyTallPlants: !anyPlants && !hasNormP && !hasLowP && hasTallP,
        allowGroundImpact: this._h4_hasCI(cFlags, "ground"),
      };
    },

    _h4_pickImpactClip(pr, caches = null) {
      if (!pr) return "animation";
      if (pr._tempImpactClip) return String(pr._tempImpactClip);
      if (pr.impactClip && (pr.impactClip !== "animation" || pr.ownerPlant || pr.tier)) {
        return String(pr.impactClip);
      }
      let clips = Array.isArray(pr.impactClips) && pr.impactClips.length > 0
        ? pr.impactClips
        : (pr.projSpecRef && Array.isArray(pr.projSpecRef.impactClips) && pr.projSpecRef.impactClips.length > 0
          ? pr.projSpecRef.impactClips
          : null);
      if (!clips && pr.projAlias) {
        const useCaches = caches || this._h4_ensureCaches();
        const rec = useCaches.projByAlias.get(String(pr.projAlias).toLowerCase());
        if (rec && rec.fields && Array.isArray(rec.fields.ImpactPAMAnimationToPlay) && rec.fields.ImpactPAMAnimationToPlay.length > 0) {
          clips = rec.fields.ImpactPAMAnimationToPlay;
        }
      }
      if (clips && clips.length > 1) {
        const tierVal = Number((pr.ownerPlant && pr.ownerPlant.tier) || pr.tier || 1);
        const tierIdx = clamp(tierVal - 1, 0, clips.length - 1);
        const picked = clips[tierIdx] || clips[0];
        if (picked) return String(picked);
      }
      if (clips && clips.length === 1 && clips[0]) {
        return String(clips[0]);
      }
      return pr.impactClip || "animation";
    },

    _h4_rayHitsGroundPlane2D(sx, groundSy, vx, vy, collisionFlags = null, hasExplicitSpec = true) {
      const spd = Math.hypot(vx || 0, vy || 0);
      if (spd < 1e-3) return false;
      const mask = this._h4_parseCollisionMask(collisionFlags, hasExplicitSpec);
      if (mask.collideNone) return false;
      const ux = vx / spd;
      const uy = vy / spd;
      const ex = sx + ux * 1800;
      const ey = groundSy + uy * 1800;
      const bpxY = CELL_H / 76.0;
      const maxRightX = mask.allowOffscreenZ ? (LAWN_X + (COLS + 3) * CELL_W) : (LAWN_X + COLS * CELL_W + 48);
      const minLeftX = LAWN_X - 48;

      if (mask.allowGroundZ || mask.allowFlyingZ) {
        for (let zi = 0; zi < this.zombies.length; zi++) {
          const z = this.zombies[zi];
          if (!z || z.isUnderDancerPiano || z.hypnotized || z.mowedDown || z.hp <= 0) continue;
          if (z.bleedingOut && !mask.allowDyingZ) continue;
          if (z.row < 0 || z.row >= ROWS || z.x > maxRightX || z.x < minLeftX) continue;
          const isFly = Boolean(z.flying || z.isSpawnedFlying);
          if (isFly && !mask.allowFlyingZ) continue;
          if (!isFly && !mask.allowGroundZ) continue;

          const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
          const zRowTop = z.isZombossMech ? Math.round(zVisRow) : zVisRow;
          const zRowBot = z.isZombossMech ? clamp(Math.round(zVisRow) + Math.max(1, z.zombossRowSpan || 2) - 1, Math.round(zVisRow), ROWS - 1) : zVisRow;
          // Ground hellbird (HitRect.mY = 135) sits below straight-shooter ray height; submerged ZombieBeachSnorkel honors TargetByIncludelist (0xace620)
          if (!isFly && Math.abs(vy || 0) < 1e-3 && Number(z.hitRect && z.hitRect.mY) >= 120) continue;
          if (!isFly && (z.isSnorkel || (Array.isArray(z.classChain) && z.classChain.includes("ZombieBeachSnorkel"))) && !z.eating && this.tideCol < COLS && z.x >= LAWN_X + this.tideCol * CELL_W + 14) {
            const zmSn = this._h4_getZombieMeta(z);
            const tInc = zmSn && zmSn.props && zmSn.props.TargetByIncludelist;
            const actPid = this._activeTargetingPlantId ? String(this._activeTargetingPlantId).toLowerCase() : "";
            if (!actPid || !(tInc && this._h4_evalRestrictionSet(tInc, [actPid]))) continue;
          }
          const zHitB = this._getZombieCollisionRectBoard(z);
          if (zHitB.mWidth <= 0 || zHitB.mHeight <= 0) continue;
          const topFootY = LAWN_Y + (zRowTop + PLANT_CELL_Y) * CELL_H;
          const botFootY = LAWN_Y + (zRowBot + PLANT_CELL_Y) * CELL_H;
          const padPx = 12 * BOARD_TO_PX;
          const zLeftPx = this._boardToScreenX(zHitB.mX) - padPx;
          const zRightPx = this._boardToScreenX(zHitB.mX + zHitB.mWidth) + padPx;
          const hy = ((z.isGarg ? 28 : 22) + 10) * bpxY;
          if (this._h4_segHitsBox2D(sx, groundSy, ex, ey, zLeftPx, topFootY - hy, zRightPx, botFootY + hy)) {
            return true;
          }
        }
      }

      if (mask.allowGrid) {
        for (let gi = 0; gi < this.gridItems.length; gi++) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0) continue;
          const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
          const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
          const hyGrid = 24 * bpxY;
          if (this._h4_segHitsBox2D(sx, groundSy, ex, ey, gx - 28, gGroundY - hyGrid, gx + 28, gGroundY + hyGrid)) {
            return true;
          }
        }
      }
      return false;
    },

    _h4_hydrateProjectileRuntime(pr, caches) {
      if (!pr || pr._h4Hydrated) return;
      pr._h4Hydrated = true;
      const bpxY = CELL_H / 76.0;
      const rec = pr.projAlias ? caches.projByAlias.get(String(pr.projAlias).toLowerCase()) : null;
      const fields = (rec && rec.fields) || {};
      pr.projFields = fields;
      if (!pr.projObjClass) pr.projObjClass = (rec && rec.objclass) || (pr.projSpecRef && pr.projSpecRef.objclass) || "";
      if (typeof fields.ClassName === "string" && fields.ClassName.length > 0) {
        pr.projClassName = fields.ClassName.endsWith("Projectile") ? fields.ClassName : "Projectile";
      } else if (!pr.projClassName) {
        pr.projClassName = String((pr.projSpecRef && pr.projSpecRef.className) || "");
      }
      if (pr._hasExplicitCFlags === undefined) {
        pr._hasExplicitCFlags = Boolean(rec && Array.isArray(fields.CollisionFlags));
      }
      if ((!pr.impactClips || !pr.impactClips.length) && Array.isArray(fields.ImpactPAMAnimationToPlay)) {
        pr.impactClips = [...fields.ImpactPAMAnimationToPlay];
      }
      if (!pr.collisionRect && fields.CollisionRect) {
        pr.collisionRect = fields.CollisionRect;
      }
      if (pr.groundY == null) {
        if (pr.skyStrike) {
          pr.zHeightPx = pr.zHeight || 0;
          pr.groundY = pr.targetSkyY != null ? pr.targetSkyY : (LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H);
        } else if (pr.multiRowDiag || (!pr.lob && typeof pr.targetLaneY !== "number" && Math.abs(pr.vy || 0) > 12)) {
          if (pr.grapeRicochet || pr.isTumbleweed || pr.bowlingBounce) {
            pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
            pr.zHeightPx = pr.groundY - pr.y;
          } else {
            let ownerFireH = 0;
            if (pr.ownerPlant) {
              const pProps = this._h4_getPlantTierProps(pr.ownerPlant);
              ownerFireH = Number(pProps.FireHeight ?? pr.ownerPlant.fireHeight ?? 0);
            }
            const zLift = pr.zHeightPx != null ? pr.zHeightPx : ((pr.zHeight || 0) + ownerFireH * bpxY);
            pr.zHeightPx = zLift;
            pr.groundY = pr.y + zLift;
          }
        } else {
          const baseRow = typeof pr.visualRow === "number" ? pr.visualRow : (pr.row || 0);
          pr.groundY = LAWN_Y + (baseRow + PLANT_CELL_Y) * CELL_H;
          if (pr.zHeightPx == null) pr.zHeightPx = pr.zHeight || 0;
        }
      } else if (pr.zHeightPx == null) {
        pr.zHeightPx = pr.zHeight || (pr.groundY - pr.y);
      }

      if (pr.rotateToVel === undefined && pr.projClassName === "ThreepeaterProjectile") {
        pr.rotateToVel = true;
      }
      if (pr.projObjClass === "BowlingBulbProjectileProps" || pr.projClassName === "BowlingBulbProjectile") {
        pr.bowlingBounce = pr.diesOnImpact === false || pr.pierce || Boolean(pr.bowlingBounce);
        if (pr._awardNextHits == null && Number(fields.HitsUntilFirstAward || 0) > 0 && fields.LootAwardOnHits) {
          pr._awardNextHits = Number(fields.HitsUntilFirstAward);
          pr._awardRepeatHits = Math.max(1, Number(fields.HitsUntilRepeatAward || 1));
          pr._awardLootType = String(fields.LootAwardOnHits);
        }
      }
      if (pr.projObjClass === "SnowieProjectileProps" || pr.projClassName === "SnowieProjectile") {
        const snLife = fields.LifeTime !== undefined ? Number(fields.LifeTime) : Number(fields.Lifetime);
        if (!pr.maxLifetime && Number.isFinite(snLife) && snLife > 0) {
          pr.maxLifetime = snLife;
        }
        if (fields.Pierces === true && !pr.lob) {
          pr.pierce = true;
          pr.diesOnImpact = false;
        }
        if (pr.pierceReduce === undefined && fields.PierceChanceReductionPerHit !== undefined) {
          pr.pierceReduce = Number(fields.PierceChanceReductionPerHit);
        }
        if (!pr.entitiesToSpawn && Array.isArray(fields.EntitiesToSpawn)) {
          pr.entitiesToSpawn = fields.EntitiesToSpawn;
        }
      }
      if (pr.projObjClass === "BoomFlowerProjectileProps" || pr.projClassName === "BoomFlowerProjectile") {
        if (!pr.maxLifetime && Number(fields.BalloonLifetime || 0) > 0) {
          pr.maxLifetime = Number(fields.BalloonLifetime);
        }
        pr._detonateOnExpire = true;
      }
      if (pr.projObjClass === "BoomFlowerPlantfoodProjectileProps" || pr.projClassName === "BoomFlowerPlantfoodProjectile") {
        pr._isCenterBoardBalloon = true;
      }
      if (pr.projObjClass === "BoulderProjectileProps" || pr.projClassName === "BoulderProjectile") {
        pr._isBoulder = true;
        pr._boulderRolling = (pr.zHeight || 0) <= 0 && (pr.vz || 0) === 0 && (pr.az || 0) === 0;
      }
      if (pr.projObjClass === "InfernoProjectileProps" || pr.projObjClass === "InfernoPFProjectileProps" || pr.projClassName === "InfernoProjectile" || pr.projClassName === "InfernoPFProjectile") {
        pr._isInfernoTornado = true;
        const ownerProps = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
        const isPfTornado = pr.projObjClass === "InfernoPFProjectileProps" || pr.projClassName === "InfernoPFProjectile";
        if (!pr.maxLifetime) {
          pr.maxLifetime = Number(isPfTornado ? (ownerProps.PFTornadoDuration || 3.05) : (ownerProps.TornadoDuration || 1.05));
        }
        pr._infernoBaseVx = pr.vx || (100 * BOARD_TO_PX);
        pr._infernoPulseInterval = Math.max(0.08, Number(fields.TimeBetweenDamagePulses || 0.2));
        pr._infernoPulseTimer = 0;
        pr._infernoIsPf = isPfTornado;
      }
      if (pr.childProjectileType && (pr.projObjClass === "BlastberryMainProjectileProps" || pr.projClassName === "BlastberryMainProjectile")) {
        const startTiles = Number(fields.ChildProjectileXStart ?? pr.childProjectileXStart ?? -0.6);
        const spaceTiles = Math.max(0.25, Math.abs(Number(fields.ChildProjectileXSpacing ?? pr.childProjectileXSpacing ?? 0.6)));
        pr._blastberrySpacePx = spaceTiles * CELL_W;
        pr.childNextX = Math.max(pr.startX + 16, (pr.lobEndX || (pr.startX + 240)) + startTiles * CELL_W);
      }
    },

    _h4_circleIntersectsRectBoard(cx, cy, rad, rx, ry, rw, rh) {
      const nearX = clamp(cx, rx, rx + Math.max(0, rw));
      const nearY = clamp(cy, ry, ry + Math.max(0, rh));
      const dx = cx - nearX;
      const dy = cy - nearY;
      return (dx * dx + dy * dy) <= (rad * rad);
    },

    _h4_applySplashDamage(pr, impactRow, primaryZombie, baseFlags, allowExtraBurst = false) {
      if (!pr) return;
      const canMultiSplash = Boolean(allowExtraBurst || pr.akeeBounce);
      if (!canMultiSplash && pr._splashDetonatedOnce) return;
      if (!canMultiSplash) pr._splashDetonatedOnce = true;
      if (primaryZombie && pr.hitSet) pr.hitSet.add(primaryZombie);
      if (pr.shakeBoardOnSplash) {
        this.boardShakeTimer = Math.max(this.boardShakeTimer || 0, 0.24);
        this.boardShakeMag = Math.max(this.boardShakeMag || 0, 4.5);
      }
      const splashDmg = Number(pr.splash ?? pr.splashDamage ?? 0);
      const rawR = pr.splashRadius != null
        ? Math.max(0, Number(pr.splashRadius) || 0)
        : (pr.rawSplashR > 0
          ? Number(pr.rawSplashR)
          : Math.max(0, Number(pr.splashRadiusTiles || 0)));
      const hasSplashConds = Boolean((pr.condSpecs && pr.condSpecs.length > 0) || (pr.conds && pr.conds.length > 0));
      if (!(rawR > 0 && (splashDmg > 0 || hasSplashConds))) return;

      const circleX = 200.0 + ((pr.x - LAWN_X) / CELL_W) * 64.0;
      const circleY = 198.0 + impactRow * 76.0;
      const radBoard = rawR >= 10 ? (rawR * 64.0) : (rawR >= 2.0 ? (1.65 * 64.0) : (Math.sqrt(rawR) * 64.0));
      const rowHalfSpan = rawR >= 10 ? ROWS : (rawR >= 1.4 && rawR < 2.0 ? 1 : (Math.trunc(rawR) >> 1));
      const cutoffR = Math.max(0, Number(pr.splashCutoff || 0));
      const hasCutoff = cutoffR > 0;
      const cutoffRadBoard = hasCutoff ? (Math.sqrt(cutoffR) * 64.0) : radBoard;
      const cutoffRowHalfSpan = hasCutoff ? (cutoffR >= 1.4 && cutoffR < 2.0 ? 1 : (Math.trunc(cutoffR) >> 1)) : rowHalfSpan;
      const splashFlags = (baseFlags || []).filter((f) => {
        const low = String(f || "").toLowerCase();
        return low !== "lobbed" && low !== "shooter";
      });
      const mask = this._h4_parseCollisionMask(pr.collisionFlags, Boolean(pr._hasExplicitCFlags));
      const splashOpts = { damageFlags: splashFlags, condSpecs: pr.condSpecs, isSplash: true };

      for (const oz of this.zombies) {
        if (!oz || oz === primaryZombie || oz._thymeWarp || (!pr.akeeBounce && pr.hitSet && pr.hitSet.has(oz)) || oz.hypnotized || oz.mowedDown || oz.isUnderDancerPiano || oz.hp <= 0) {
          continue;
        }
        if (oz.bleedingOut && !mask.allowDyingZ) continue;
        const isFly = Boolean(oz.flying || oz.isSpawnedFlying);
        const isGroundOnlyDetonator = Boolean(mask.allowGroundImpact && !mask.allowGroundZ && !mask.allowFlyingZ && !pr.enemyShot);
        if (!pr._isCenterBoardBalloon && !isGroundOnlyDetonator) {
          if (isFly && !mask.allowFlyingZ && !pr.lob && !pr.skyStrike) continue;
          if (!isFly && !mask.allowGroundZ && !pr.lob && !pr.skyStrike) continue;
        }
        const rowDiff = Math.abs(oz.row - impactRow);
        if (rowDiff > rowHalfSpan) continue;
        const zRect = this._getZombieCollisionRectBoard(oz);
        if (!this._h4_circleIntersectsRectBoard(circleX, circleY, radBoard, zRect.mX, zRect.mY, zRect.mWidth, zRect.mHeight)) {
          continue;
        }
        const insideCutoff = !hasCutoff || (
          rowDiff <= cutoffRowHalfSpan &&
          this._h4_circleIntersectsRectBoard(circleX, circleY, cutoffRadBoard, zRect.mX, zRect.mY, zRect.mWidth, zRect.mHeight)
        );
        const sDmg = insideCutoff ? splashDmg : 0;
        if (sDmg > 0 || hasSplashConds) {
          if (sDmg <= 0 && hasSplashConds && pr.trapShot) {
            if (Array.isArray(pr.condSpecs)) {
              for (let ci = 0; ci < pr.condSpecs.length; ci++) {
                const cs = pr.condSpecs[ci];
                if (cs && cs.cond) this._applyZombieCondition(oz, cs.cond, cs.dur || 10.0);
              }
            }
          } else {
            this._damageZombie(oz, sDmg, true, pr.conds, pr.fire, sDmg <= 0 ? { ...splashOpts, noFlash: true } : splashOpts);
            if (oz.hp <= 0) {
              this._h4_trySpawnSporeshroomFromKill(pr, oz);
            }
          }
        }
      }

      if (splashDmg > 0 && (mask.allowGrid || pr.skyStrike || pr.lob) && Array.isArray(this.gridItems)) {
        for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || (pr.hitSet && pr.hitSet.has(g))) continue;
          if (Math.abs(g.row - impactRow) > rowHalfSpan) continue;
          if (this._h4_shouldSnowieIgnoreEntity(pr, "GridItem", g.id)) continue;
          const gxB = 200.0 + g.col * 64.0;
          const gyB = 160.0 + g.row * 76.0;
          if (this._h4_circleIntersectsRectBoard(circleX, circleY, cutoffRadBoard, gxB, gyB, 64.0, 76.0)) {
            if (pr.hitSet) pr.hitSet.add(g);
            g.hp -= splashDmg;
            if (g.hp <= 0) {
              this._h4_destroyGridItemWithEffects(gi, Boolean(pr.fire));
            }
          }
        }
      }
    },

    _h4_spawnProjectileImpactSplat(pr, hitX, hitY, targetZombie = null) {
      if (!pr) return;
      const impPamName = pr.impactPam || (pr.bloomerang ? "POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT" : "");
      if (!impPamName) return;
      const impPamObj = this._getPam("popanim", impPamName);
      const rigApi = window.SolsticeAnimRig;
      // Projectile::SpawnImpactPAM (sub_ca0760 @ 0xca0a50): index ImpactPAMAnimationToPlay by plant tier (0..size-1).
      // BloomerangProjectile::vfunc_35 (0xe26d28): outbound -> animation/animation2, returning -> animation3/animation4.
      let clip = pr._tempImpactClip || pr.impactClip || "animation";
      if (pr.bloomerang && !pr._tempImpactClip) {
        clip = (pr.bloomPhase || 0) !== 0
          ? (Math.random() < 0.5 ? "animation3" : "animation4")
          : (Math.random() < 0.5 ? "animation" : "animation2");
      } else if (!pr._tempImpactClip && Array.isArray(pr.impactClips) && pr.impactClips.length > 0) {
        const tierNum = Math.max(1, Math.round(Number(pr.tier || (pr.ownerPlant && pr.ownerPlant.tier) || 1)));
        const tIdx = clamp(tierNum - 1, 0, pr.impactClips.length - 1);
        clip = pr.impactClips[tIdx] || clip;
      }
      if (rigApi && impPamObj && rigApi.firstExistingClip) {
        clip = rigApi.firstExistingClip(impPamObj, [clip, "animation", "hit", "hit2", "hit3", "splat", "idle"]) || clip;
      }
      const dur = (rigApi && impPamObj && rigApi.getClipDuration)
        ? rigApi.getClipDuration(impPamObj, clip, 0.38)
        : 0.38;
      const bpxY = CELL_H / 76.0;
      const evalOffAxis = (v) => {
        if (typeof v === "number") return Number.isFinite(v) ? v : 0;
        if (v && typeof v === "object") {
          const lo = Number(v.Min ?? v.min ?? v.Max ?? v.max ?? 0);
          const hi = Number(v.Max ?? v.max ?? v.Min ?? v.min ?? 0);
          const a = Number.isFinite(lo) ? lo : 0;
          const b = Number.isFinite(hi) ? hi : a;
          return a === b ? a : (a + Math.random() * (b - a));
        }
        const n = Number(v);
        return Number.isFinite(n) ? n : 0;
      };
      const rawOff = (Array.isArray(pr.impactOffsetSpec) && pr.impactOffsetSpec.length >= 2)
        ? pr.impactOffsetSpec
        : (Array.isArray(pr.impactOffset) && pr.impactOffset.length >= 2 ? pr.impactOffset : [0, 0]);
      const offBoardX = evalOffAxis(rawOff[0]);
      const offBoardY = evalOffAxis(rawOff[1]);
      let sx = hitX + offBoardX * BOARD_TO_PX;
      let sy = hitY + offBoardY * bpxY;
      if (pr.impactAtFeet && targetZombie) {
        const zVisR = typeof targetZombie.visualRow === "number" ? targetZombie.visualRow : targetZombie.row;
        sx = targetZombie.x + offBoardX * BOARD_TO_PX;
        sy = LAWN_Y + (zVisR + ZOMBIE_CELL_Y) * CELL_H + offBoardY * bpxY;
      }
      // Effect_PopAnim constructor (0x1231ed0) uses m_xScale = 1.0f, m_yScale = 1.0f (never inherits Projectile::m_scale).
      // Projectile::sub_ca0760 (0xca0938): ImpactPAM always calls sub_12325f8(x21, 1) (centered 0.5/0.5 focus), never AttachedPAMOffset.
      const splatScale = (typeof pr.impactScale === "number" && pr.impactScale > 0) ? pr.impactScale : 1.0;
      this.splats.push({
        pam: impPamName,
        clip,
        pamAnchor: null,
        pamAnchorInPamUnits: false,
        x: sx,
        y: sy,
        scale: splatScale,
        tint: pr.impactTint || null,
        elapsed: 0,
        dur: Math.max(0.22, dur),
      });
      if (pr.impactSound && typeof this._playSfx === "function") {
        this._playSfx(pr.impactSound);
      }
    },

    _h4_shouldSnowieIgnoreEntity(pr, entityType, candId) {
      if (!pr || !Array.isArray(pr.ignoreList) || !pr.ignoreList.length) return false;
      const lowType = String(entityType || "").toLowerCase();
      const lowId = String(candId || "").toLowerCase();
      for (let k = 0; k < pr.ignoreList.length; k++) {
        const ent = pr.ignoreList[k];
        if (!ent) continue;
        if (String(ent.EntityType || "").toLowerCase() === lowType && String(ent.TypeName || "").toLowerCase() === lowId) {
          return true;
        }
      }
      return false;
    },

    _h4_execSnowieProjectileActions(pr, triggerOn, targetEntity, targetKind) {
      if (!pr || !Array.isArray(pr.entitiesToSpawn) || !pr.entitiesToSpawn.length) return;
      const wantTrig = String(triggerOn || "Collision").toLowerCase();
      const isExpireTrig = wantTrig === "lifetimeended" || wantTrig === "expire" || wantTrig === "destroy";
      for (let k = 0; k < pr.entitiesToSpawn.length; k++) {
        const act = pr.entitiesToSpawn[k];
        if (!act) continue;
        const actTrig = String(act.ActivateOn || "Collision").toLowerCase();
        if (isExpireTrig ? (actTrig !== wantTrig) : (actTrig !== wantTrig)) continue;
        const aType = String(act.ActionType || "").toLowerCase();
        const rawArgs = String(act.ActionArgs || "");
        let parsedType = "";
        let parsedMx = 0;
        let includeFilter = null;
        let excludeFilter = null;
        let hpBelowVal = null;
        let hpAboveVal = null;
        if (rawArgs) {
          const incOpen = rawArgs.indexOf("Include[");
          if (incOpen !== -1) {
            const incBody = rawArgs.split("Include[")[1] || "";
            const incContent = incBody.split("]")[0] || "";
            includeFilter = incContent.split(",").map((s) => s.trim().toLowerCase()).filter(Boolean);
          }
          const excOpen = rawArgs.indexOf("Exclude[");
          if (excOpen !== -1) {
            const excBody = rawArgs.split("Exclude[")[1] || "";
            const excContent = excBody.split("]")[0] || "";
            excludeFilter = excContent.split(",").map((s) => s.trim().toLowerCase()).filter(Boolean);
          }
          const parts = rawArgs.split(",");
          for (let pi = 0; pi < parts.length; pi++) {
            const kv = parts[pi].split(":");
            if (kv.length >= 2) {
              const keyName = kv[0].trim();
              const valStr = kv[1].trim();
              if (keyName === "Type") parsedType = valStr;
              else if (keyName === "mX") parsedMx = Number(valStr || 0);
              else if (keyName === "HpBelow") hpBelowVal = Number(valStr);
              else if (keyName === "HpAbove") hpAboveVal = Number(valStr);
            }
          }
        }
        if (targetEntity) {
          const tid = String(targetEntity.id || targetEntity.typeName || "").toLowerCase();
          if (includeFilter && includeFilter.length && !this._h4_hasCI(includeFilter, tid)) continue;
          if (excludeFilter && excludeFilter.length && this._h4_hasCI(excludeFilter, tid)) continue;
          const thp = Number(targetEntity.hp || 0);
          if (hpBelowVal !== null && Number.isFinite(hpBelowVal) && thp >= hpBelowVal) continue;
          if (hpAboveVal !== null && Number.isFinite(hpAboveVal) && thp <= hpAboveVal) continue;
        }
        if (aType === "spawn_collectable") {
          if (parsedType && typeof this._spawnLawnCoin === "function") {
            this._spawnLawnCoin(pr.x + parsedMx * BOARD_TO_PX, pr.y - 12, 10, 0, parsedType);
          } else {
            this._spawnSunOrb(pr.x + parsedMx * BOARD_TO_PX, pr.y - 12, 50, null, false);
          }
        } else if (aType === "spawn_projectile" && parsedType && typeof this._h2_buildProjectileSpec === "function") {
          const fSpec = this._h2_buildProjectileSpec(parsedType);
          if (fSpec) {
            const tx = targetEntity && targetEntity.x !== undefined ? targetEntity.x : (targetEntity ? (LAWN_X + (targetEntity.col + 0.5) * CELL_W) : pr.x);
            const tr = targetEntity && typeof targetEntity.row === "number" ? targetEntity.row : pr.row;
            const npr = this._makeProjectileFromPlant(pr.ownerPlant || null, tx, pr.y, tr, (fSpec.speed || 0) * BOARD_TO_PX, 0, 1.0, fSpec);
            npr.enemyShot = Boolean(pr.enemyShot);
            this.projectiles.push(npr);
          }
        } else if (aType === "add_state" && parsedType && targetKind === "zombie" && targetEntity) {
          this._applyZombieCondition(targetEntity, parsedType, 4.0);
        } else if ((aType === "die" || aType === "destroy") && targetEntity) {
          if (targetKind === "zombie") {
            targetEntity.hp = 0;
          } else if (targetKind === "plant") {
            const pIdx = this.plants.indexOf(targetEntity);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
          }
        }
      }
    },

    _h4_stepProjectiles(dt, caches) {
      const halfAcc = caches.board.halfAccelFactor;
      const maxCullScreenX = this._h4_boardToScreenX(caches.board.gridOriginX + caches.board.cullMaxBoard);
      const bpxY = CELL_H / 76.0;

      for (let i = this.projectiles.length - 1; i >= 0; i--) {
        const pr = this.projectiles[i];
        if (!pr) continue;
        this._h4_hydrateProjectileRuntime(pr, caches);
        const pFields = pr.projFields || {};

        pr.age = (pr.age || 0) + dt;
        pr.rot = (pr.rot || 0) + (pr.spin || pr.angularVelocity || 0) * dt;

        if (pr.maxLifetime && pr.maxLifetime > 0 && pr.age >= pr.maxLifetime - 1e-6) {
          if (pr._detonateOnExpire && (pr.splash ?? pr.splashDamage ?? 0) > 0) {
            const expFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["shooter"];
            this._h4_applySplashDamage(pr, pr.row, null, expFlags);
          }
          if (pr.projClassName === "TigerGrassProjectile" && !pr._tigerSpawned && pr.ownerPlant) {
            const ownerProps = this._h4_getPlantTierProps(pr.ownerPlant);
            const tType = String(ownerProps.TigerTypeToSpawn || "");
            if (tType && this.zombieMap && this.zombieMap.has(tType.toLowerCase())) {
              const tg = this.spawnZombie(tType, pr.row, pr.x, false);
              if (tg) {
                tg.hypnotized = true;
                tg.walkingRight = true;
                tg.canTriggerWin = false;
                const tHp = Number(ownerProps.TigerHealth || 525);
                tg.hp = tHp;
                tg.maxHp = tHp;
              }
              pr._tigerSpawned = true;
            }
          }
          this._h4_execSnowieProjectileActions(pr, "LifeTimeEnded", null, "");
          this._h4_execSnowieProjectileActions(pr, "Expire", null, "");
          this._h4_execSnowieProjectileActions(pr, "Destroy", null, "");
          if (pFields.EndingPAM) {
            this._getPam("popanim", pFields.EndingPAM);
            this.splats.push({ pam: pFields.EndingPAM, clip: "animation", x: pr.x, y: pr.y, elapsed: 0, dur: 0.36 });
          } else if (!pr.isHomingLeaf) {
            this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.y, null);
          }
          this.projectiles.splice(i, 1);
          continue;
        }

        const prevX = pr.x;
        const prevGroundY = typeof pr._stepStartGroundY === "number" ? pr._stepStartGroundY : pr.groundY;
        pr._stepStartGroundY = undefined;
        const prevZHeight = pr.zHeight || 0;

        if (pr.bloomerang) {
          // PlantBloomerang::vfunc_18 @ 0xe27ec4 & BloomerangProjectile::vfunc_29 @ 0xe277bc:
          // +0x1a8 m_maxTurnPos.x = 800.0f board X (LAWN_X + 600.0 * BOARD_TO_PX), +0x1d8 SlowdownRadius = 75.0f board units.
          const ownerProps = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
          const bSpd = (typeof pr.bloomBaseSpeedPx === "number" && pr.bloomBaseSpeedPx > 1.0)
            ? pr.bloomBaseSpeedPx
            : ((pr.ownerPlant && pr.ownerPlant.projSpeed > 0) ? pr.ownerPlant.projSpeed : (400.0 * BOARD_TO_PX));
          const maxTurnX = typeof pr.bloomMaxTurnX === "number" ? pr.bloomMaxTurnX : (LAWN_X + 600.0 * BOARD_TO_PX);
          const slowRadPx = Math.max(
            8.0,
            typeof pr.bloomSlowdownRadPx === "number" && pr.bloomSlowdownRadPx > 0
              ? pr.bloomSlowdownRadPx
              : (Number(ownerProps.BoomerangSlowdownRadius ?? 75.0) * BOARD_TO_PX)
          );
          const minSpdPct = clamp(
            typeof pr.bloomMinSpeedPct === "number"
              ? pr.bloomMinSpeedPct
              : Number(ownerProps.BoomerangMinSpeedPercentage ?? 0.1),
            0.02,
            1.0
          );
          const hitCap = Math.max(1, Number(pr.maxPierceHits || 3));
          const curHits = pr.hitSet ? pr.hitSet.size : 0;

          if (pr.bloomPhase === 0 && typeof pr.bloomTurnX !== "number") {
            const oneBoardPx = BOARD_TO_PX;
            if (pr.x + slowRadPx < maxTurnX - oneBoardPx) {
              if (curHits >= 1) {
                const cMaskB = this._h4_parseCollisionMask(pr.collisionFlags, Boolean(pr._hasExplicitCFlags));
                const aheadEntities = [];
                if (cMaskB.allowGroundZ || cMaskB.allowFlyingZ) {
                  for (let ziB = 0; ziB < this.zombies.length; ziB++) {
                    const zB = this.zombies[ziB];
                    if (!zB || zB.hp <= 0 || zB.hypnotized || zB.bleedingOut || zB.mowedDown || zB.isUnderDancerPiano || zB._citronTossed) continue;
                    if (Math.round(typeof zB.visualRow === "number" ? zB.visualRow : zB.row) !== pr.row) continue;
                    const isFlyZB = Boolean(zB.flying || zB.isSpawnedFlying);
                    if (isFlyZB && !cMaskB.allowFlyingZ) continue;
                    if (!isFlyZB && !cMaskB.allowGroundZ) continue;
                    if (pr.hitSet && pr.hitSet.has(zB)) continue;
                    if (zB.x >= pr.x - 4.0 && zB.x <= maxTurnX) {
                      aheadEntities.push(zB);
                    }
                  }
                }
                if (cMaskB.allowGrid) {
                  for (let giB = 0; giB < this.gridItems.length; giB++) {
                    const gB = this.gridItems[giB];
                    if (!gB || !gB.destructible || gB.hp <= 0 || gB.row !== pr.row) continue;
                    if (pr.hitSet && pr.hitSet.has(gB)) continue;
                    const gxB = gB.worldX != null ? gB.worldX : (LAWN_X + (gB.col + 0.5) * CELL_W);
                    if (gxB >= pr.x - 4.0 && gxB <= maxTurnX) {
                      aheadEntities.push(gB);
                    }
                  }
                }
                if (curHits >= hitCap) {
                  if (!pr.bloomIgnoredSet) pr.bloomIgnoredSet = new Set();
                  for (let ai = 0; ai < aheadEntities.length; ai++) {
                    pr.bloomIgnoredSet.add(aheadEntities[ai]);
                  }
                  pr.bloomTurnX = pr.x + slowRadPx;
                } else if (aheadEntities.length === 0) {
                  pr.bloomTurnX = pr.x + slowRadPx;
                }
              }
            } else {
              pr.bloomTurnX = maxTurnX;
            }
          }

          let speedFactor = 1.0;
          if (typeof pr.bloomTurnX === "number") {
            const distToTurn = Math.abs(pr.bloomTurnX - pr.x);
            if (pr.bloomPhase === 0 && (distToTurn <= BOARD_TO_PX || pr.x >= pr.bloomTurnX)) {
              pr.bloomPhase = 2;
              if (pr.hitSet) pr.hitSet.clear();
              pr._bloomUncappedReturn = true;
            }
            const ratio = distToTurn > slowRadPx ? 1.0 : (distToTurn / slowRadPx);
            const inv = 1.0 - ratio;
            const easedMin = inv > 0.0
              ? (inv < 1.0 ? (1.0 + inv * inv * (minSpdPct - 1.0)) : minSpdPct)
              : 1.0;
            speedFactor = ratio < easedMin ? easedMin : ratio;
          }

          const dirSign = pr.bloomPhase === 0 ? 1.0 : -1.0;
          pr.vx = dirSign * bSpd * speedFactor;
          pr.x += pr.vx * dt;

          if (pr.bloomPhase !== 0) {
            const ownerAlive = Boolean(pr.ownerPlant && this._h4_hasExact(this.plants, pr.ownerPlant));
            if (ownerAlive) {
              const catchX = typeof pr.bloomOriginX === "number"
                ? (pr.bloomOriginX + 20.0 * BOARD_TO_PX)
                : (pr.startX - 8.0);
              if (pr.x <= catchX) {
                if (!pr.isPfShot && pr.ownerPlant.attackClipKey !== "attack") {
                  this._triggerPlantAttackAnim(pr.ownerPlant, 0.45, "attack_02");
                } else if (!pr.isPfShot && (pr.ownerPlant.attackAnimTimer || 0) <= 0.02) {
                  this._triggerPlantAttackAnim(pr.ownerPlant, 0.45, "attack_02");
                }
                this.projectiles.splice(i, 1);
                continue;
              }
            } else if (pr.x < LAWN_X - 120.0) {
              this.projectiles.splice(i, 1);
              continue;
            }
          }
        } else if (pr.lob) {
          if (pr._true3DLob) {
            pr.boardX += pr.vxBoard * dt;
            pr.boardY += pr.vyBoard * dt;
            pr.boardZ += pr.vzBoard * dt + halfAcc * pr.azBoard * dt * dt;
            pr.vzBoard += pr.azBoard * dt;
            pr.x = LAWN_X + (pr.boardX - 200.0) * BOARD_TO_PX;
            pr.groundY = LAWN_Y + ((pr.boardY - 160.0) / 76.0) * CELL_H;
            pr.y = pr.groundY;
            pr.zHeight = Math.max(0.0, pr.boardZ) * bpxY;
            pr.zHeightPx = pr.zHeight;
            pr.vx = pr.vxBoard * BOARD_TO_PX;
            pr.vy = pr.vyBoard * bpxY;
            pr.dzDt = pr.vzBoard * bpxY;
            const curRow = clamp(Math.floor((pr.boardY - 160.0) / 76.0), 0, ROWS - 1);
            pr.row = curRow;
            pr.visualRow = ((pr.boardY - 160.0) / 76.0) - PLANT_CELL_Y;
          } else {
            const ft = Math.max(0.2, pr.flightTime || 1.2);
            const u = clamp(pr.age / ft, 0, 1.08);
            const uClamped = Math.min(1, u);
            pr.x = pr.startX + (pr.lobEndX - pr.startX) * u;
            pr.y = pr.startY + (pr.lobEndY - pr.startY) * uClamped;
            if (typeof pr.startRow === "number" && typeof pr.targetRow === "number") {
              pr.visualRow = pr.startRow + (pr.targetRow - pr.startRow) * uClamped;
              pr.groundY = LAWN_Y + (pr.visualRow + PLANT_CELL_Y) * CELL_H;
            } else {
              pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
            }
            pr.vx = (pr.lobEndX - pr.startX) / ft;
            pr.vy = (pr.lobEndY - pr.startY) / ft;
            pr.zHeight = u <= 1.0 ? (4.0 * pr.peakH * u * (1.0 - u)) : 0;
            pr.dzDt = (4.0 * pr.peakH * (1.0 - 2.0 * uClamped)) / ft;
          }
          if (pr.childProjectileType && pr.x >= (pr.childNextX || Infinity) && typeof this._h2_buildProjectileSpec === "function") {
            const cSpec = this._h2_buildProjectileSpec(pr.childProjectileType);
            const stepPx = pr._blastberrySpacePx || Math.max(36, (pr.childProjectileXSpacing || 64) * BOARD_TO_PX);
            pr.childNextX = pr.x + stepPx;
            if (cSpec) {
              const subPr = this._makeProjectileFromPlant(pr.ownerPlant || null, pr.x, pr.y - (pr.zHeight || 0), pr.row, 0, 360, 1.0, cSpec);
              subPr.lob = false;
              subPr.targetSkyY = LAWN_Y + (pr.row + ZOMBIE_CELL_Y) * CELL_H - 18;
              subPr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
              subPr.skyStrike = true;
              this.projectiles.push(subPr);
            }
          }
        } else {
          if (pr.isHomingLeaf && !pr.enemyShot) {
            if (!pr.homingTarget || pr.homingTarget.hp <= 0 || (!pr.homingTarget.isGridTarget && !this._h4_hasExact(this.zombies, pr.homingTarget))) {
              const ownerMeta = this._h4_getPlantMeta(pr.ownerPlant);
              const onlyRowFront = Boolean(ownerMeta && this._h4_hasExact(ownerMeta.frameworkChain, "PlantDartichoke"));
              pr.homingTarget = this._findThistleTarget(pr.ownerPlant || null, pr.x, onlyRowFront);
            }
            const spdBoard = (typeof pr.homingBoardSpeed === "number" && pr.homingBoardSpeed > 0)
              ? pr.homingBoardSpeed
              : ((pr.homingSpeed || Math.hypot(pr.vx || 320, pr.vy || 0)) / BOARD_TO_PX);
            const spdPx = spdBoard * BOARD_TO_PX;
            let curX = pr.x;
            let curZ = typeof pr.zHeight === "number" ? pr.zHeight : (typeof pr.zHeightPx === "number" ? pr.zHeightPx : Math.max(0, (pr.groundY || pr.y) - pr.y));
            let curY = pr.y;
            let curAng = typeof pr.homingAngle === "number"
              ? pr.homingAngle
              : Math.atan2(pr.vy || 0, pr.vx || 320);
            if (pr.homingTarget) {
              const t = pr.homingTarget;
              const tx = t.x;
              const tGroundY = t.isGridTarget
                ? (LAWN_Y + (t.row + PLANT_CELL_Y) * CELL_H)
                : (LAWN_Y + ((typeof t.visualRow === "number" ? t.visualRow : t.row) + PLANT_CELL_Y) * CELL_H);
              // HomingThistleLeaf::vfunc_40 @ 0xee1a5c: Board::Scale(-15.0f) above target m_position.y
              const tHitZ = t.isGridTarget
                ? (15.0 * bpxY)
                : ((Number(t.zHeightBoard || 0) + 15.0) * bpxY);
              const ty = tGroundY - tHitZ;
              const effTurnRate = pr.maxTurnRadPerSec || (20.0 * Math.PI * 2);
              const dxPx = tx - curX;
              const dyPx = ty - curY;
              const distPx = Math.hypot(dxPx, dyPx);
              if (distPx <= 0.01) {
                curX = tx;
                curY = ty;
                curZ = tHitZ;
              } else {
                const wantAng = Math.atan2(dyPx, dxPx);
                const dAng = Math.atan2(Math.sin(wantAng - curAng), Math.cos(wantAng - curAng));
                const maxStep = effTurnRate * dt;
                curAng += clamp(dAng, -maxStep, maxStep);
                if (curAng > Math.PI) curAng -= Math.PI * 2;
                else if (curAng < -Math.PI) curAng += Math.PI * 2;
                const stepLenPx = spdPx * dt;
                if (Math.abs(dAng) <= maxStep + 1e-4 && stepLenPx >= distPx) {
                  curX = tx;
                  curY = ty;
                  curZ = tHitZ;
                } else {
                  curX += Math.cos(curAng) * stepLenPx;
                  curY += Math.sin(curAng) * stepLenPx;
                  curZ += (tHitZ - curZ) * clamp(stepLenPx / distPx, 0.0, 1.0);
                }
              }
              pr.row = t.row;
            } else {
              curX += Math.cos(curAng) * spdPx * dt;
              curY += Math.sin(curAng) * spdPx * dt;
            }
            const nextGroundY = curY + curZ;
            pr.homingAngle = curAng;
            pr.rot = curAng;
            pr.vx = Math.cos(curAng) * spdPx;
            pr.vy = Math.sin(curAng) * spdPx;
            pr._homingSnapTo = {
              x: curX,
              y: curY,
              groundY: nextGroundY,
              zHeight: curZ,
              row: pr.homingTarget ? pr.homingTarget.row : clamp(Math.floor((nextGroundY - LAWN_Y) / CELL_H), 0, ROWS - 1),
            };
          }

          if (pr._isInfernoTornado) {
            const extraSec = Number(pFields.InitialExtraVelocitySeconds || 0.5);
            const extraStart = Number(pFields.InitialExtraVelocityStart || 200) * BOARD_TO_PX;
            const extraNow = (extraSec > 0 && pr.age < extraSec) ? (extraStart * (1.0 - pr.age / extraSec)) : 0;
            pr.vx = (pr._infernoBaseVx || (100 * BOARD_TO_PX)) + extraNow;
          } else if (pr.projObjClass === "DandelionProjectileProps" || pr.projClassName === "DandelionProjectile") {
            const decayPeriod = Number(pFields.DriftDecayXPeriod || 0);
            const targetVx = Number(pFields.DriftDecayXTargetVelocity || 0) * BOARD_TO_PX;
            if (decayPeriod > 0 && targetVx > 0 && (pr.vx || 0) > targetVx) {
              pr.vx = Math.max(targetVx, pr.vx - (Number(pFields.ResistancePerSecond || 40) * BOARD_TO_PX) * dt);
            }
          }

          const vScaleX = typeof pr.velScaleX === "number" ? pr.velScaleX : (pr.velScale ?? 1.0);
          const vScaleY = typeof pr.velScaleY === "number" ? pr.velScaleY : (pr.velScale ?? 1.0);
          const ax = pr.ax || 0;
          const ay = pr.ay || 0;
          const stepDx = (pr.vx || 0) * vScaleX * dt + halfAcc * ax * dt * dt;
          let stepDy = (pr.vy || 0) * vScaleY * dt + halfAcc * ay * dt * dt;
          let threepeaterFinished = false;
          if (typeof pr._threepeaterDecel === "number" && pr._threepeaterDecel !== 0 && (pr.vy || 0) !== 0) {
            const decel = pr._threepeaterDecel;
            const oldVy = pr.vy;
            const nextVy = oldVy + decel * dt;
            if ((oldVy > 0 && nextVy <= 0) || (oldVy < 0 && nextVy >= 0)) {
              const tZero = clamp(-oldVy / decel, 0, dt);
              stepDy = halfAcc * oldVy * vScaleY * tZero;
              pr.vy = 0;
              pr._threepeaterDecel = 0;
              threepeaterFinished = true;
            } else {
              stepDy = halfAcc * (oldVy + nextVy) * vScaleY * dt;
              pr.vy = nextVy;
            }
          }
          if (pr._homingSnapTo) {
            pr.x = pr._homingSnapTo.x;
            pr.y = pr._homingSnapTo.y;
            pr.groundY = pr._homingSnapTo.groundY;
            pr.zHeight = pr._homingSnapTo.zHeight;
            pr.zHeightPx = pr.zHeight;
            pr.row = pr._homingSnapTo.row;
            pr._homingSnapTo = null;
          } else {
            pr.x += stepDx;
            pr.y += stepDy;
            pr.groundY = prevGroundY + stepDy;
          }
          if (ax !== 0) pr.vx = (pr.vx || 0) + ax * dt;
          if (ay !== 0) pr.vy = (pr.vy || 0) + ay * dt;
          if (pr.vz || pr.az) {
            const nextZ = (pr.zHeight || 0) + (pr.vz || 0) * dt + halfAcc * (pr.az || 0) * dt * dt;
            pr.zHeight = Math.max(0, nextZ);
            pr.zHeightPx = pr.zHeight;
            pr.y = pr.groundY - pr.zHeight;
            pr.vz = (pr.vz || 0) + (pr.az || 0) * dt;
            if (pr._isBoulder && !pr._boulderRolling && pr.zHeight <= 0) {
              pr._boulderRolling = true;
              pr.vz = 0;
              pr.az = 0;
              const rv = pFields.RollingVelocity || { x: 200, y: 0 };
              pr.vx = Number(rv.x || 0) * BOARD_TO_PX;
              pr.vy = Number(rv.y || 0) * bpxY;
              pr.multiRowDiag = Math.abs(pr.vy) > 1;
              pr.pierce = true;
            }
          }
          if (threepeaterFinished) {
            if (typeof pr.targetLaneY === "number") {
              pr.y = pr.targetLaneY;
              pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
              pr.targetLaneY = undefined;
            }
            if (pr.rotateToVel) pr.rot = Math.atan2(-(pr.vz || 0), pr.vx || 0);
          } else if (typeof pr._threepeaterDecel === "number" && pr._threepeaterDecel !== 0) {
            if (pr.rotateToVel) pr.rot = Math.atan2((pr.vy || 0) - (pr.vz || 0), pr.vx || 0);
          } else if (typeof pr.targetLaneY === "number") {
            const crossedDown = (pr.vy || 0) >= 0 && pr.y >= pr.targetLaneY;
            const crossedUp = (pr.vy || 0) <= 0 && pr.y <= pr.targetLaneY;
            if (crossedDown || crossedUp) {
              pr.y = pr.targetLaneY;
              pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
              pr.vy = 0;
              pr.targetLaneY = undefined;
              if (pr.rotateToVel) pr.rot = Math.atan2(-(pr.vz || 0), pr.vx || 0);
            }
          }
          if (pr.electricArc) {
            pr.electricArcTimer = (pr.electricArcTimer || 0) + dt;
            const ownerP = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
            const boltFreq = Math.max(0.18, Number(ownerP.BoltFrequency || 0.34));
            if (pr.electricArcTimer >= boltFreq) {
              pr.electricArcTimer = 0;
              const rawBoltR = Number(ownerP.BoltRange || 2);
              const boltRangePx = rawBoltR <= 6 ? Math.max(95, rawBoltR * CELL_W) : Math.max(95, rawBoltR * BOARD_TO_PX);
              const boltDmg = Math.max(8, Number(ownerP.BoltDamage || (pr.dmg || 20) * 0.5));
              const boltMax = Math.max(1, Number(ownerP.BoltCount || 3));
              let zapped = 0;
              this._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
              for (const ez of this.zombies) {
                if (zapped >= boltMax) break;
                if (!ez || ez.hypnotized || ez.isUnderDancerPiano || ez.bleedingOut || ez.hp <= 0) continue;
                const ezGroundY = LAWN_Y + ((typeof ez.visualRow === "number" ? ez.visualRow : ez.row) + ZOMBIE_CELL_Y) * CELL_H;
                if (Math.hypot(ez.x - pr.x, ezGroundY - pr.groundY) <= boltRangePx) {
                  this._damageZombie(ez, boltDmg, true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
                  this.splats.push({ pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT", clip: "animation", x: ez.x, y: ezGroundY - 42, scale: 0.85, elapsed: 0, dur: 0.25 });
                  zapped++;
                }
              }
            }
          }
          if (pr.hypno && (pr._caulipowerTarget || pr.projClassName === "CaulipowerProjectile")) {
            let cTgt = pr._caulipowerTarget;
            const cValid = typeof this._isValidCaulipowerTarget === "function"
              ? this._isValidCaulipowerTarget(pr.ownerPlant, cTgt, null)
              : Boolean(cTgt && cTgt.hp > 0 && !cTgt.hypnotized && !cTgt._thymeWarp && !cTgt.bleedingOut && !cTgt.mowedDown && this.zombies.includes(cTgt));
            if (!cValid && typeof this._pickWeightedCaulipowerTarget === "function") {
              cTgt = this._pickWeightedCaulipowerTarget(pr.ownerPlant, null, null);
              pr._caulipowerTarget = cTgt;
            }
            if (cTgt) {
              const cVisRow = typeof cTgt.visualRow === "number" ? cTgt.visualRow : Number(cTgt.row || 0);
              const tgtY = LAWN_Y + (cVisRow + ZOMBIE_CELL_Y) * CELL_H - 42;
              const tgtGroundPlaneY = LAWN_Y + (cVisRow + PLANT_CELL_Y) * CELL_H;
              const dxC = cTgt.x - pr.x;
              const dyC = tgtY - pr.y;
              const distC = Math.hypot(dxC, dyC);
              const spdC = pr._caulipowerSpeedPx || (250 * BOARD_TO_PX);
              pr.row = cTgt.row;
              pr.visualRow = cVisRow;
              // Keep 2D groundY strictly offset from pr.y so _h4_segHitsBox2D hits on EVERY cross-lane trajectory
              pr.groundY = pr.y + (tgtGroundPlaneY - tgtY);
              if (distC <= Math.max(18.0, spdC * dt * 1.35)) {
                pr.x = cTgt.x;
                pr.y = tgtY;
                pr.groundY = tgtGroundPlaneY;
                if (!cTgt.isBoss && !cTgt.isGarg && !cTgt.isZombossMech && !cTgt.isGeneralActor && typeof this._hypnotizeZombie === "function") {
                  const useHeal = typeof pr._caulipowerHealPct === "number" ? pr._caulipowerHealPct : 1.0;
                  this._hypnotizeZombie(cTgt, useHeal);
                }
                this._h4_spawnProjectileImpactSplat(pr, cTgt.x, tgtY, cTgt);
                this.projectiles.splice(i, 1);
                continue;
              }
              pr.vx = (dxC / distC) * spdC;
              pr.vy = (dyC / distC) * spdC;
            }
          }
          if (pr._isCoconutPfBall) {
            let pushedCount = 0;
            let hitImmovableBoss = false;
            for (let czi = 0; czi < this.zombies.length; czi++) {
              const cz = this.zombies[czi];
              if (!cz || cz.hp <= 0 || cz.hypnotized || cz._thymeWarp || cz.bleedingOut || cz.mowedDown || cz.isUnderDancerPiano) continue;
              if (cz.row !== pr.row || Math.abs(cz.x - pr.x) > 38) continue;
              const czOd = cz.obb && cz.obb.props && cz.obb.props.objdata;
              const immovable = Boolean(
                cz.isZombossMech || cz.isGeneralActor || cz.isGumObstacle || cz.isStatueObstacle || cz.isCannon ||
                (czOd && czOd.CanBePlantTossedStrong === false && cz.isZombossMech)
              );
              if (immovable) {
                hitImmovableBoss = true;
                break;
              }
              cz.eating = false;
              cz._gsActive = false;
              cz.x = Math.max(cz.x, pr.x + 16);
              if (pr._coconutPushedSet) pr._coconutPushedSet.add(cz);
              pushedCount++;
            }
            const totalPushed = pr._coconutPushedSet ? pr._coconutPushedSet.size : pushedCount;
            const minSc = Number(pr._coconutMinSpeedScale ?? 0.3);
            const nForMin = Math.max(1, Number(pr._coconutNumForMinSpeed ?? 4));
            const spdScale = totalPushed <= 0
              ? 1.0
              : Math.max(minSc, 1.0 - ((1.0 - minSc) * Math.min(totalPushed, nForMin)) / nForMin);
            pr.vx = (pr._coconutBaseVx || (200 * BOARD_TO_PX)) * spdScale;
            if (hitImmovableBoss || pr.x >= Number(pr._coconutExplodeScreenX || (LAWN_X + ((750 - 200) / 64) * CELL_W))) {
              const expX = pr.x;
              const expY = LAWN_Y + (pr.row + ZOMBIE_CELL_Y) * CELL_H - 28;
              const radPxX = Number(pr.splashRadius || 2.1) * CELL_W;
              const radPxY = Number(pr.splashRadius || 2.1) * CELL_H;
              const blastDmg = Number(pr.splash || pr.dmg || 1200);
              for (let ezi = this.zombies.length - 1; ezi >= 0; ezi--) {
                const ez = this.zombies[ezi];
                if (!ez || ez.hp <= 0 || ez.hypnotized || ez._thymeWarp || ez.isUnderDancerPiano) continue;
                const ezY = LAWN_Y + ((typeof ez.visualRow === "number" ? ez.visualRow : ez.row) + ZOMBIE_CELL_Y) * CELL_H - 28;
                const nx = (ez.x - expX) / Math.max(24, radPxX);
                const ny = (ezY - expY) / Math.max(24, radPxY);
                if (nx * nx + ny * ny <= 1.05) {
                  this._damageZombie(ez, blastDmg, false, [], false, { damageFlags: ["lobbed", "plantfood_effect"], explosion: true });
                }
              }
              for (let cgi = this.gridItems.length - 1; cgi >= 0; cgi--) {
                const cg = this.gridItems[cgi];
                if (!cg || !cg.destructible || cg.hp <= 0) continue;
                const cgX = cg.worldX != null ? cg.worldX : (LAWN_X + (cg.col + 0.5) * CELL_W);
                const cgY = LAWN_Y + (cg.row + 0.65) * CELL_H;
                const nx = (cgX - expX) / Math.max(24, radPxX);
                const ny = (cgY - expY) / Math.max(24, radPxY);
                if (nx * nx + ny * ny <= 1.05) {
                  cg.hp -= blastDmg;
                  if (cg.hp <= 0) this._h4_destroyGridItemWithEffects(cgi, true);
                }
              }
              this.splats.push({
                pam: pr.impactPam || "POPANIM_EFFECTS_T_COCONUT_PROJECTILE_EXPLOSION",
                clip: pr.impactClip || "coconut_explosion",
                x: expX,
                y: expY,
                scale: 1.15,
                elapsed: 0,
                dur: 50.0 / 30.0,
              });
              this.projectiles.splice(i, 1);
              continue;
            }
          }
          if (pr._isInfernoTornado) {
            const meltSpec = pFields.MeltableGridItems || null;
            if (meltSpec) {
              for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                const g = this.gridItems[gi];
                if (!g || g.row !== pr.row) continue;
                const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
                if (Math.abs(gx - pr.x) <= 44 && this._h4_evalRestrictionSet(meltSpec, [g.id, g.typeName])) {
                  const gm = this._h4_getGridMeta(g);
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, true);
                  else this._h4_destroyGridItemWithEffects(gi, true);
                }
              }
            }
            pr._infernoPulseTimer = (pr._infernoPulseTimer || 0) + dt;
            const doPulse = pr._infernoPulseTimer >= (pr._infernoPulseInterval || 0.2);
            if (doPulse) pr._infernoPulseTimer = 0;
            const unmovSpec = pFields.UnmovableZombies || null;
            const pullRows = pr._infernoIsPf ? Math.ceil(Number(pFields.CyclonePullSquareRange || 1.5)) : 0;
            const pullWidthPx = Number(pFields.CyclonePullSquareRange || 1.5) * CELL_W;
            for (const iz of this.zombies) {
              if (!iz || iz.hypnotized || iz.isUnderDancerPiano || iz.bleedingOut || iz.mowedDown || iz.hp <= 0) continue;
              const rowDist = Math.abs(iz.row - pr.row);
              if (rowDist > pullRows || Math.abs(iz.x - pr.x) > (rowDist === 0 ? 48 : pullWidthPx)) continue;
              const izm = this._h4_getZombieMeta(iz);
              const unmovable = Boolean(
                iz.isGarg || iz.isZombossMech || iz.isGeneralActor ||
                (unmovSpec && this._h4_evalRestrictionSet(unmovSpec, [iz.id, iz.typeName], izm ? izm.classChain : []))
              );
              if (!unmovable) {
                if (rowDist > 0 && pr._infernoIsPf) {
                  iz.row = pr.row;
                  iz.visualRow = pr.row;
                }
                iz.x = clamp(Math.max(iz.x, pr.x + 12), LAWN_X, LAWN_X + (COLS - 0.15) * CELL_W);
              }
              if (doPulse) {
                this._damageZombie(iz, Math.max(5, pr.dmg || 11), true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
              }
            }
          }
          if (pr.rotateToVel && ((pr.vx || 0) !== 0 || (pr.vy || 0) !== 0 || (pr.vz || 0) !== 0)) {
            pr.rot = Math.atan2((pr.vy || 0) - (pr.vz || 0), pr.vx || 0);
          }

          if (pr.grapeRicochet) {
            if (pr.bounces === undefined && typeof pFields.BouncesUntilSelfDestruct === "number") {
              pr.bounces = Number(pFields.BouncesUntilSelfDestruct);
            }
            const leftX = LAWN_X + 6;
            const rightX = LAWN_X + COLS * CELL_W - 6;
            const topGroundY = LAWN_Y + 0.25 * CELL_H;
            const botGroundY = LAWN_Y + (ROWS - 0.12) * CELL_H;
            let bouncedWall = false;
            if (pr.x <= leftX && pr.vx < 0) { pr.x = leftX; pr.vx = Math.abs(pr.vx); bouncedWall = true; }
            else if (pr.x >= rightX && pr.vx > 0) { pr.x = rightX; pr.vx = -Math.abs(pr.vx); bouncedWall = true; }
            if (pr.groundY <= topGroundY && pr.vy < 0) { pr.groundY = topGroundY; pr.y = pr.groundY - (pr.zHeightPx || 0); pr.vy = -pr.vy; bouncedWall = true; }
            else if (pr.groundY >= botGroundY && pr.vy > 0) { pr.groundY = botGroundY; pr.y = pr.groundY - (pr.zHeightPx || 0); pr.vy = -pr.vy; bouncedWall = true; }
            if (bouncedWall) {
              pr.bounces = (typeof pr.bounces === "number" ? pr.bounces : 0) - 1;
              if (pr.bounces < 0) {
                const endPamG = pr._endingPam || pFields.EndingPAM || "POPANIM_EFFECTS_GRAPESHOT_HIT";
                if (endPamG) {
                  this._getPam("popanim", endPamG);
                  this.splats.push({ pam: endPamG, clip: "animation", x: pr.x, y: pr.y, scale: 0.96, elapsed: 0, dur: 27.0 / 30.0, _fixedDuration: true });
                }
                this.projectiles.splice(i, 1);
                continue;
              }
              if (pr._hasDirectionalGrapeClips) {
                pr.clipName = Math.abs(pr.vy || 0) > Math.abs(pr.vx || 0) * 1.5
                  ? ((pr.vy || 0) < 0 ? "animation_verticle_up" : "animation_verticle_down")
                  : ((pr.vx || 0) < 0 ? "animation_backward" : "animation_forward");
              }
              pr.hitSet.clear();
            }
          } else if ((pr.bowlingBounce || pr.isTumbleweed) && pr.vy !== 0) {
            const topGroundY = LAWN_Y + 0.45 * CELL_H;
            const botGroundY = LAWN_Y + (ROWS - 0.20) * CELL_H;
            if (pr.groundY <= topGroundY && pr.vy < 0) {
              pr.groundY = topGroundY;
              pr.y = pr.groundY - (pr.zHeightPx || 0);
              pr.vy = -pr.vy;
              pr.hitSet.clear();
            } else if (pr.groundY >= botGroundY && pr.vy > 0) {
              pr.groundY = botGroundY;
              pr.y = pr.groundY - (pr.zHeightPx || 0);
              pr.vy = -pr.vy;
              pr.hitSet.clear();
            }
          }
        }

        if (pr._isCenterBoardBalloon) {
          if (pr.x >= LAWN_X + 4.5 * CELL_W || pr.age >= 3.2) {
            const doomFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["shooter"];
            this._h4_applySplashDamage(pr, pr.row, null, doomFlags);
            this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.y, null);
            this.projectiles.splice(i, 1);
          }
          continue;
        }

        // Sky-strike artillery descent (PlantBanana, PlantMissileToe, Secondary Bomblets)
        if (pr.skyStrike) {
          let hitSkyGround = false;
          if (typeof pr.boardZ === "number") {
            pr.boardZ += (pr.vzBoard || -450.0) * dt + halfAcc * (pr.azBoard || 0) * dt * dt;
            pr.vzBoard = (pr.vzBoard || -450.0) + (pr.azBoard || 0) * dt;
            pr.zHeight = Math.max(0.0, pr.boardZ) * bpxY;
            pr.zHeightPx = pr.zHeight;
            pr.dzDt = pr.vzBoard * bpxY;
            pr.y = pr.groundY - pr.zHeight;
            hitSkyGround = pr.boardZ <= 0.0;
          } else {
            hitSkyGround = pr.y >= pr.targetSkyY;
          }
          if (hitSkyGround) {
            const impactGroundY = typeof pr.groundY === "number" ? pr.groundY : (pr.targetSkyY + 12);
            this._h4_spawnProjectileImpactSplat(pr, pr.x, impactGroundY, null);
            const skySplashSpec = {
              ...pr,
              splash: pr.splash || pr.dmg || 0,
              splashRadius: pr.splashRadius ?? (pr.rawSplashR > 0 ? pr.rawSplashR : 2.1),
              splashCutoff: pr.splashCutoff ?? (pr.isMissileToe ? 1.0 : 0),
              fire: pr.fire != null ? pr.fire : !pr.isMissileToe,
              condSpecs: pr.condSpecs && pr.condSpecs.length
                ? pr.condSpecs
                : (pr.isMissileToe ? [{ cond: "chill", min: pr.chillDur || 10.0, max: pr.chillDur || 10.0 }] : []),
            };
            this._h4_applySplashDamage(skySplashSpec, pr.row, null, pr.damageFlags || (pr.isMissileToe ? ["lobbed"] : ["lobbed", "fire", "ash_death"]));
            if (pr.isMissileToe && (pr.freezeDur || 0) > 0) {
              const cutR = Math.max(0.5, Number(skySplashSpec.splashCutoff || 1.0));
              const cutRadBoard = Math.sqrt(cutR) * 64.0;
              const cxBoard = 200.0 + ((pr.x - LAWN_X) / CELL_W) * 64.0;
              const cyBoard = 198.0 + pr.row * 76.0;
              const cutRowHalf = cutR >= 1.4 && cutR < 2.0 ? 1 : (Math.trunc(cutR) >> 1);
              for (const z of this.zombies) {
                if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
                if (Math.abs(z.row - pr.row) > cutRowHalf) continue;
                const zRect = this._getZombieCollisionRectBoard(z);
                if (this._h4_circleIntersectsRectBoard(cxBoard, cyBoard, cutRadBoard, zRect.mX, zRect.mY, zRect.mWidth, zRect.mHeight)) {
                  this._applyZombieCondition(z, "freeze", pr.freezeDur);
                }
              }
            }
            this.projectiles.splice(i, 1);
          }
          continue;
        }

        const isDiag2D = Boolean(pr.multiRowDiag || (!pr.lob && !pr.isHomingLeaf && typeof pr.targetLaneY !== "number" && Math.abs(pr.vy || 0) > 12));
        const prRow = pr.lob
          ? pr.row
          : clamp(Math.round((pr.groundY - LAWN_Y) / CELL_H - PLANT_CELL_Y), 0, ROWS - 1);

        // PlantTorchwood projectile conversion via OBB TorchwoodProps.ConvertProjectiles (forward vx > 0 shots)
        if (!pr._torchConverted && !pr.enemyShot && !pr.lob && (pr.vx || 0) > 0) {
          const pCol = Math.floor((pr.x - LAWN_X) / CELL_W);
          if (pCol >= 0 && pCol < COLS) {
            const tw = this.plants.find((tp) => {
              if (tp.col !== pCol || tp.row !== prRow || (tp.frostStage || 0) >= 3) return false;
              const tm = this._h4_getPlantMeta(tp);
              return Boolean(tm && this._h4_hasExact(tm.frameworkChain, "PlantTorchwood"));
            });
            if (tw) {
              const twProps = this._h4_getPlantTierProps(tw);
              const convList = Array.isArray(twProps.ConvertProjectiles) ? twProps.ConvertProjectiles : [];
              let matchedConv = null;
              for (const entry of convList) {
                const inRec = caches.projByAlias.get(String(entry.InputType || "").toLowerCase());
                if (inRec && ((pr.projAlias && String(pr.projAlias).toLowerCase() === String(entry.InputType).toLowerCase()) || (inRec.fields.AttachedPAM && pr.pamId === inRec.fields.AttachedPAM))) {
                  matchedConv = entry;
                  break;
                }
              }
              if (matchedConv) {
                const usePfOut = Boolean(tw.pfTorchBoosted || tw.pfArmor || (tw.tier || 1) >= (twProps.LevelToStartAutoBoost || 3));
                const outType = (usePfOut && matchedConv.PFOutputType) ? matchedConv.PFOutputType : matchedConv.OutputType;
                const outRec = caches.projByAlias.get(String(outType || "").toLowerCase());
                pr._torchConverted = true;
                pr.fire = true;
                this._getPam("popanim", "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS",
                  clip: usePfOut ? "hit_power" : "hit_normal",
                  x: LAWN_X + (tw.col + 0.5) * CELL_W + 14,
                  y: pr.y,
                  scale: 0.95,
                  elapsed: 0,
                  dur: 15.0 / 30.0,
                });
                if (outRec) {
                  const of = outRec.fields;
                  if (typeof of.BaseDamage === "number") {
                    if (of.BaseDamage <= 0) {
                      pr.dmg = 0;
                      pr.splash = 0;
                      if (of.InitialScale && Number(of.InitialScale.Min ?? 1) === 0 && Number(of.InitialScale.Max ?? of.InitialScale.Min ?? 1) === 0) {
                        this.projectiles.splice(i, 1);
                        continue;
                      }
                    } else {
                      const inRec = caches.projByAlias.get(String(matchedConv.InputType || "").toLowerCase());
                      const inBase = (inRec && typeof inRec.fields.BaseDamage === "number" && inRec.fields.BaseDamage > 0) ? inRec.fields.BaseDamage : 20;
                      pr.dmg = (pr.dmg || inBase) * (of.BaseDamage / inBase);
                    }
                  }
                  if (typeof of.SplashDamage === "number" && of.SplashDamage > 0) {
                    pr.splash = Math.max(pr.splash || 0, of.SplashDamage);
                    pr.rawSplashR = Number(of.SplashRadius || 0.6);
                    pr.splashRadius = pr.rawSplashR;
                  }
                  if (of.AttachedPAM) {
                    pr.pamId = of.AttachedPAM;
                    pr.renderImg = null;
                    this._getPam("popanim", pr.pamId);
                    if (of.AttachedPAMOffset && typeof of.AttachedPAMOffset.x === "number" && typeof of.AttachedPAMOffset.y === "number") {
                      pr.pamAnchor = [-Number(of.AttachedPAMOffset.x), -Number(of.AttachedPAMOffset.y)];
                      pr.pamAnchorInPamUnits = false;
                    }
                    pr.effectOffset = (of.AttachedPAMEffectOffset && typeof of.AttachedPAMEffectOffset.x === "number")
                      ? { x: Number(of.AttachedPAMEffectOffset.x), y: Number(of.AttachedPAMEffectOffset.y || 0) }
                      : null;
                    if (Array.isArray(of.AttachedPAMAnimationToPlay) && of.AttachedPAMAnimationToPlay.length > 0) {
                      const tIdx = clamp((pr.tier || 1) - 1, 0, of.AttachedPAMAnimationToPlay.length - 1);
                      pr.clipName = of.AttachedPAMAnimationToPlay[tIdx] || of.AttachedPAMAnimationToPlay[0];
                    }
                    if (of.InitialScale && typeof of.InitialScale.Min === "number") {
                      const sMin = Number(of.InitialScale.Min);
                      const sMax = typeof of.InitialScale.Max === "number" ? Number(of.InitialScale.Max) : sMin;
                      pr.scale = (sMin + sMax) * 0.5;
                    }
                  }
                  if (of.ImpactPAM) {
                    pr.impactPam = of.ImpactPAM;
                    this._getPam("popanim", pr.impactPam);
                  }
                  if (Array.isArray(of.ImpactPAMAnimationToPlay) && of.ImpactPAMAnimationToPlay.length > 0) {
                    pr.impactClips = [...of.ImpactPAMAnimationToPlay];
                  }
                  if (typeof of.StunDuration === "number" && of.StunDuration > 0) {
                    pr.stunDur = of.StunDuration;
                  }
                  if (typeof of.KnockbackChance === "number") {
                    pr.knockbackChance = of.KnockbackChance;
                    pr.knockback = of.KnockbackChance >= 1.0;
                  }
                  if (typeof of.KnockbackDistance === "number" && of.KnockbackDistance > 0) {
                    pr.knockbackDistBoard = of.KnockbackDistance;
                    pr.knockbackDistPx = of.KnockbackDistance * BOARD_TO_PX;
                  }
                  if (typeof of.KnockbackTime === "number" && of.KnockbackTime > 0) {
                    pr.knockbackTime = of.KnockbackTime;
                  }
                  if (typeof of.KnockbackHeight === "number") {
                    pr.knockbackHeight = of.KnockbackHeight;
                  }
                  pr.projAlias = outType;
                  if (Array.isArray(of.DamageFlags)) pr.damageFlags = [...of.DamageFlags];
                  pr.conds = Array.isArray(pr.conds) ? pr.conds.filter((c) => c !== "chill" && c !== "freeze") : [];
                  pr.condSpecs = [];
                  if (matchedConv.AudioEventName) this._playSfx(matchedConv.AudioEventName);
                }
              }
            }
          }
        }
        if (pr._torchConverted && (pr.dmg || 0) <= 0 && (pr.splash || 0) <= 0 && (pr.scale === 0 || /^disappeared/i.test(String(pr.projAlias || "")))) {
          this.projectiles.splice(i, 1);
          continue;
        }

        const cMask = this._h4_parseCollisionMask(pr.collisionFlags, Boolean(pr._hasExplicitCFlags));

        // Vertical Z ground-impact check for non-lobbed z-falling projectiles (Trap buffs, Sandbag, Dandelion PF, Medusa traps)
        if (!pr.lob && !pr._isBoulder && prevZHeight > 0 && (pr.zHeight || 0) <= 0 && cMask.allowGroundImpact && !(cMask.allowGroundZ || cMask.allowFlyingZ || cMask.allowGrid)) {
          if (pr.projObjClass === "SnapPeaMedusaProjectileProps" || pr.projClassName === "SnapPeaMedusaProjectile") {
            this._h4_petrifyZombiesInArea(pr, pr.x, pr.groundY, null, caches);
          }
          if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || (pr.splashRadius || pr.rawSplashR || 0) > 0) {
            const gFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["lobbed"];
            this._h4_applySplashDamage(pr, prRow, null, gFlags);
          }
          this._h4_execSnowieProjectileActions(pr, "Collision", null, "ground");
          this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.groundY, null);
          this.projectiles.splice(i, 1);
          continue;
        }

        // Dual-team plant collision (BoulderProjectile, SpeakerProjectile, etc.)
        if (pr.dualTeamShot && !pr.enemyShot && (cMask.allowNormalPlants || cMask.allowTallPlants || cMask.allowLowPlants)) {
          if (!pr._isBoulder || pr._boulderRolling) {
            for (let pi = this.plants.length - 1; pi >= 0; pi--) {
              const dp = this.plants[pi];
              if (!dp || dp.row !== prRow || dp.instantFuse > 0 || dp.isPad || pr.hitSet.has(dp)) continue;
              if (this._h4_shouldSnowieIgnoreEntity(pr, "Plant", dp.id)) continue;
              const dpm = this._h4_getPlantMeta(dp);
              const dFw = (dpm && dpm.frameworkChain) || dp.frameworkChain || [];
              const isLowP = this._h4_hasExact(dFw, "PlantSpikeweed") || this._h4_hasExact(dFw, "PlantIceweed");
              const isTallP = Boolean(dp.blocksFlying || this._h4_hasExact(dFw, "PlantTallnut"));
              if (cMask.onlyTallPlants && !isTallP) continue;
              if (isLowP && !cMask.allowLowPlants && !this._h4_hasCI(pr.collisionFlags || [], "plants")) continue;
              const dpx = dp.worldX != null ? dp.worldX : (LAWN_X + (dp.col + 0.5) * CELL_W);
              if (Math.abs(dpx - pr.x) < 34) {
                pr.hitSet.add(dp);
                if (typeof pr.vfunc_35_OnPlantImpact === "function" && pr.vfunc_35_OnPlantImpact(this, dp, pi)) {
                  // Handled polymorphically by SpeakerProjectile::vfunc_35 (0xd9d478)
                } else if (pr.projClassName === "SpeakerProjectile") {
                  if (this._h4_hasExact(dp.frameworkChain || [], "PlantTorchwood")) {
                    this._triggerTorchwoodDeathLaneFire(dp);
                  }
                  this.plants.splice(pi, 1);
                } else if (pr._isBoulder) {
                  this._squishPlant(dp, null, pr.dmg || 1500);
                } else {
                  this._damagePlantFromEat(null, dp, pr.dmg || 400);
                }
                if (!pr.pierce) {
                  this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.y, null);
                  this.projectiles.splice(i, 1);
                  break;
                }
              }
            }
            if (this.projectiles[i] !== pr) continue;
          }
        }

        // Enemy projectiles (HunterSnowballProjectile, SquidProjectile, TombraiserProjectile, FishHook, ShockWave, RomanBallista)
        if (pr.enemyShot) {
          if (pr.lob || pr.snowball) {
            const umb = this.plants.find((up) => {
              if (up.instantFuse > 0 || (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(up))) return false;
              const um = this._h4_getPlantMeta(up);
              const isUmb = up.role === "umbrellaleaf" || Boolean(um && this._h4_hasExact(um.frameworkChain, "PlantUmbrellaLeaf"));
              return isUmb && Math.abs(up.row - prRow) <= 1 && Math.abs((LAWN_X + (up.col + 0.5) * CELL_W) - pr.x) <= CELL_W * 1.65;
            });
            if (umb && (!pr.lob || (pr.age / Math.max(0.2, pr.flightTime || 0.75)) >= 0.65)) {
              this._triggerPlantAttackAnim(umb, 0.55, "deflect");
              this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y, null);
              this.projectiles.splice(i, 1);
              continue;
            }
          }
          const enemyCanHit = !pr.lob || (pr.age / Math.max(0.2, pr.flightTime || 0.75)) >= 0.86;
          if (enemyCanHit) {
            const eFlags = pr.damageFlags || [];
            // Polymorphic C++ Projectile::vfunc_36_OnFlightComplete & vfunc_41_OnGroundImpact & vfunc_35_OnImpact
            if ((pr.tombBone || pr.helpdeskLaptop || pr.octoSquid || this._h4_hasCI(eFlags, "squidify")) && typeof pr.vfunc_36_OnFlightComplete === "function") {
              if (pr.vfunc_36_OnFlightComplete(this, prRow, caches)) {
                this.projectiles.splice(i, 1);
                continue;
              }
            }
            if ((pr.romanBallistaVase || pr.projClassName === "RomanBallistaProjectile") && typeof pr.vfunc_41_OnGroundImpact === "function") {
              if (pr.vfunc_41_OnGroundImpact(this, prRow, caches)) {
                this.projectiles.splice(i, 1);
                continue;
              }
            }
            if (pr.eightiesSonicWave && typeof pr.vfunc_35_OnImpact === "function") {
              if (pr.vfunc_35_OnImpact(this, prRow, caches)) {
                this.projectiles.splice(i, 1);
                continue;
              }
            }
            if (pr.tombBone || pr.projClassName === "TombraiserProjectile") {
              if (pr.age >= (pr.flightTime || 0.75)) {
                // TombraiserProjectile::vfunc_36: when the target tile is still valid (sub_aa2d10) a "gravestone_egypt"
                // rises there with POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT at (col * 64 + 232, row * 76 + 192)
                // and Play_Zomb_Egypt_TombRaiser_Grave_Rise; otherwise the bone just disappears
                const gc = typeof pr.tombTargetCol === "number" ? pr.tombTargetCol : clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
                const gr = typeof pr.tombTargetRow === "number" ? pr.tombTargetRow : prRow;
                const owner = pr.tombOwner;
                if (owner && Array.isArray(owner._tombPendingGraves)) {
                  const pIdx = owner._tombPendingGraves.findIndex((pg) => pg.col === gc && pg.row === gr);
                  if (pIdx >= 0) owner._tombPendingGraves.splice(pIdx, 1);
                }
                if (this._tombGraveTileOk(gc, gr)) {
                  const gIdx = this._h2_ensureGridIndex();
                  const graveId = (gIdx && gIdx.byId && gIdx.byId.has("gravestone_egypt")) ? "gravestone_egypt" : caches.defaultGravestoneId;
                  if (graveId) {
                    const spawnedGrave = this.spawnGridItem(graveId, gc, gr);
                    if (spawnedGrave) {
                      spawnedGrave._tombRising = true;
                      spawnedGrave.spawnElapsed = 0;
                    }
                  }
                  const hitPam = "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT";
                  this._getPam("popanim", hitPam);
                  this.splats.push({
                    pam: hitPam,
                    clip: "animation",
                    x: LAWN_X + (gc + 0.5) * CELL_W,
                    y: LAWN_Y + (gr + (62.0 / 76.0)) * CELL_H,
                    pamAnchor: [215.0, 244.0],
                    pamAnchorInPamUnits: true,
                    scale: (CELL_H / 152.0) / 0.52,
                    _tombSoftBeam: true,
                    elapsed: 0,
                    dur: 40.0 / 30.0,
                  });
                  if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Egypt_TombRaiser_Grave_Rise", gc);
                }
                this.projectiles.splice(i, 1);
                continue;
              }
            } else if (pr.romanBallistaVase || pr.projClassName === "RomanBallistaProjectile") {
              if (pr.age >= (pr.flightTime || 1.0)) {
                // RomanBallistaProjectile::vfunc_41 (0xbe7fb4): deal 1750 BaseDamage on landing, play POPANIM_VASEBREAKER_VASE_BROWN "break2", and spawn weighted Roman zombie
                const landColV = typeof pr.targetCol === "number" ? clamp(pr.targetCol, 0, COLS - 1) : clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
                const landXScreen = LAWN_X + (landColV + 0.5) * CELL_W;
                const landYScreen = LAWN_Y + (prRow + ZOMBIE_CELL_Y) * CELL_H;
                const vDmg = Math.max(100, Number(pr.dmg ?? 1750));
                for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                  const vp = this.plants[pi];
                  if (!vp || vp.hp <= 0 || vp.row !== prRow || vp.col !== landColV || vp.invulnerable || vp.isMint) continue;
                  this._damagePlantFromEat(pr.ownerZombie || null, vp, vDmg);
                }
                const brkPam = pr.impactPam || "POPANIM_VASEBREAKER_VASE_BROWN";
                this._getPam("popanim", brkPam);
                this.splats.push({
                  pam: brkPam,
                  clip: pr.impactClip || "break2",
                  x: landXScreen,
                  y: landYScreen,
                  scale: 0.95,
                  elapsed: 0,
                  dur: 0.95,
                });
                const spawnZId = String(pr.vaseSpawnZombieId || "");
                if (spawnZId && this.zombieMap && this.zombieMap.has(spawnZId.toLowerCase())) {
                  const szV = this.spawnZombie(spawnZId, prRow, landXScreen, false);
                  if (szV && !szV.flying && this._checkZombieWaterDropDrown(szV)) {
                    this._dropZombieLootAndScoreOnce(szV);
                    const rIdxV = this.zombies.indexOf(szV);
                    if (rIdxV !== -1) this.zombies.splice(rIdxV, 1);
                  }
                }
                this.projectiles.splice(i, 1);
                continue;
              }
            } else if (pr.helpdeskLaptop) {
              if (pr.age >= (pr.flightTime || 0.85)) {
                const landCol = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
                const expPam = pr.impactPam || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE";
                this._getPam("popanim", expPam);
                if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_ZCorp_HelpDesk_Laptop_Impact");
                this.splats.push({
                  pam: expPam,
                  clip: pr.impactClip || "animation",
                  x: LAWN_X + (landCol + 0.5) * CELL_W,
                  y: LAWN_Y + (prRow + PLANT_CELL_Y) * CELL_H,
                  scale: 1.0,
                  elapsed: 0,
                  dur: 25.0 / 30.0,
                });
                const radSpan = Math.max(1, Math.floor(Number(pr.splashRadiusCols ?? 2) * 0.5));
                const expDmg = Math.max(200, Number(pr.dmg || 800));
                for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                  const hp = this.plants[pi];
                  if (!hp || hp.hp <= 0 || hp.invulnerable || hp.isMint || hp.instantFuse > 0) continue;
                  if (Math.abs(hp.row - prRow) <= radSpan && Math.abs(hp.col - landCol) <= radSpan) {
                    this._damagePlantFromEat(null, hp, expDmg);
                  }
                }
                this.projectiles.splice(i, 1);
                continue;
              }
            } else if (pr.eightiesSonicWave) {
              // ShockWaveProjectile::vfunc_35 (0xb31d64): bypasses ordinary GridItems except detonating GridItemBombegranateSeeds
              for (let sgi = 0; sgi < this.gridItems.length; sgi++) {
                const sg = this.gridItems[sgi];
                if (!sg || sg.row !== prRow || sg.hp <= 0 || sg._seedAttacking) continue;
                const sgm = this._h4_getGridMeta(sg);
                if (sgm && sgm.isSeeds && Math.abs((LAWN_X + (sg.col + 0.5) * CELL_W) - pr.x) < 30) {
                  sg._seedAttacking = true;
                  sg._seedAttackElapsed = 0;
                }
              }
              const hitSonicP = this.plants
                .filter((p) => p && p.row === prRow && !p.isPad && p.hp > 0 && p.instantFuse <= 0 && !p.invulnerable && !p.isMint && Math.abs((LAWN_X + (p.col + 0.5) * CELL_W) - pr.x) < 30)
                .sort((a, b) => b.col - a.col)[0];
              if (hitSonicP) {
                const hx = LAWN_X + (hitSonicP.col + 0.5) * CELL_W;
                const hy = LAWN_Y + (prRow + PLANT_CELL_Y) * CELL_H;
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
                  clip: "animation",
                  x: hx,
                  y: hy,
                  scale: 1.0,
                  elapsed: 0,
                  dur: 18.0 / 30.0,
                });
                const spm = this._h4_getPlantMeta(hitSonicP);
                const spFw = (spm && spm.frameworkChain) || [];
                const spProps = this._h4_getPlantTierProps(hitSonicP);
                const hasCap = Number(hitSonicP.maxInstantCrushDamage || hitSonicP.plantSmashDamage || spProps.SmashDamage || 0) > 0 || this._h4_hasExact(spFw, "PlantSpikerock") || this._h4_hasExact(spFw, "PlantEscapeRoot");
                if (hasCap) this._squishPlant(hitSonicP, pr.ownerZombie || null, Number(pr.dmg || 999999));
                else this._damagePlantFromEat(pr.ownerZombie || null, hitSonicP, Number(pr.dmg || 999999));
                this.projectiles.splice(i, 1);
                continue;
              }
            } else if (pr.octoSquid || this._h4_hasCI(eFlags, "squidify")) {
              const lobDone = pr.lob ? (pr.age >= (pr.flightTime || 1.25)) : false;
              const hitP = !pr.lob ? this.plants.find((p) => p.row === prRow && p.instantFuse <= 0 && Math.abs(LAWN_X + (p.col + 0.5) * CELL_W - pr.x) < 30) : null;
              if (lobDone || hitP) {
                const dstR = typeof pr.targetRow === "number" ? clamp(pr.targetRow, 0, ROWS - 1) : prRow;
                const tc = hitP
                  ? hitP.col
                  : (typeof pr.targetCol === "number" ? clamp(pr.targetCol, 0, COLS - 1) : clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1));
                const sqId = (pr.pamId && caches.squidByPopAnim.get(String(pr.pamId).toUpperCase())) || caches.defaultSquidGridId;
                if (sqId) {
                  const gi = this.spawnGridItem(sqId, tc, dstR);
                  if (gi) gi.spawnElapsed = 0;
                }
                if (pr.impactSound && typeof this._playSfx === "function") this._playSfx(pr.impactSound, tc);
                this.projectiles.splice(i, 1);
                continue;
              }
            } else {
              if (cMask.allowGrid && !pr.lob) {
                const hitEGiIdx = this.gridItems.findIndex((g) => {
                  if (!g || !g.destructible || g.hp <= 0 || g.row !== prRow || pr.hitSet.has(g)) return false;
                  const gmHit = this._h4_getGridMeta(g);
                  const isHoloHit = Boolean((gmHit && gmHit.isInfinutShield) || String(g.id || "").toLowerCase() === "holoshield");
                  const gx = g.worldX != null
                    ? g.worldX
                    : (LAWN_X + (g.col + 0.5) * CELL_W + (isHoloHit ? (31.0 * (CELL_W / 64.0)) : 0));
                  return Math.abs(gx - pr.x) < 28;
                });
                if (hitEGiIdx !== -1) {
                  const eGi = this.gridItems[hitEGiIdx];
                  pr.hitSet.add(eGi);
                  const projGridDmg = Math.max(10, pr.dmg || 50);
                  if (eGi._linkedShieldPool && Array.isArray(eGi._linkedShieldPool.segments)) {
                    const poolPr = eGi._linkedShieldPool;
                    poolPr.hp = Math.max(0, poolPr.hp - projGridDmg);
                    for (let si = 0; si < poolPr.segments.length; si++) {
                      if (poolPr.segments[si]) poolPr.segments[si].hp = poolPr.hp;
                    }
                    if (poolPr.hp <= 0) {
                      for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                        if (this.gridItems[gi] && this.gridItems[gi]._linkedShieldPool === poolPr) {
                          this.gridItems.splice(gi, 1);
                        }
                      }
                    }
                  } else {
                    eGi.hp -= projGridDmg;
                    if (eGi.hp <= 0) this._h4_destroyGridItemWithEffects(hitEGiIdx, false);
                  }
                  if (!pr.pierce) {
                    this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.y, null);
                    this.projectiles.splice(i, 1);
                    continue;
                  }
                }
              }
              if (pr.snowball || this._h4_hasCI(eFlags, "heals_iceblocks")) {
                // HunterSnowballProjectile::vfunc_35 (0xb8d1c4): absorb snowball on existing iceblock and heal +50 HP
                if (typeof pr.vfunc_35_OnImpact === "function" && pr.vfunc_35_OnImpact(this, prRow, caches)) {
                  this.projectiles.splice(i, 1);
                  continue;
                }
                const hitIce = this.gridItems.find((g) => {
                  if (g.row !== prRow) return false;
                  const gm = this._h4_getGridMeta(g);
                  if (!gm || (!gm.isFreezeEncase && !gm.isZombieCondTarget)) return false;
                  return Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - pr.x) < 34;
                });
                if (hitIce) {
                  const healed = hitIce.hp + (pr.healAmount || 50);
                  hitIce.hp = clamp(healed, 0, hitIce.maxHp);
                  this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.y, null);
                  this.projectiles.splice(i, 1);
                  continue;
                }
              }
              const isDestTileEnemyLob = Boolean(pr.lob && (pr.octoSquid || pr.tombBone || pr.helpdeskLaptop || pr.romanBallistaVase || this._h4_hasCI(eFlags, "squidify")));
              const hitP = isDestTileEnemyLob ? null : this.plants.find((p) => {
                if (!p || p.row !== prRow || p.instantFuse > 0 || p.isPad || p.invulnerable || p.hiding || p.downed || pr.hitSet.has(p)) return false;
                if (this._h4_shouldSnowieIgnoreEntity(pr, "Plant", p.id)) return false;
                const pmHit = this._h4_getPlantMeta(p);
                const fwHit = (pmHit && pmHit.frameworkChain) || p.frameworkChain || [];
                const isLowP = this._h4_hasExact(fwHit, "PlantSpikeweed") || this._h4_hasExact(fwHit, "PlantIceweed");
                const isTallP = Boolean(p.blocksFlying || this._h4_hasExact(fwHit, "PlantTallnut"));
                if (cMask.onlyTallPlants && !isTallP) return false;
                if (isLowP && !cMask.allowLowPlants && !this._h4_hasCI(pr.collisionFlags || [], "plants")) return false;
                const pRect = this._getPlantCollisionRectBoard(p);
                if (pRect.mWidth <= 0 || pRect.mHeight <= 0) return false;
                const cr = pr.collisionRect || { mX: -15, mY: -10, mWidth: 30, mHeight: 20 };
                const prevBx = this._screenToBoardX(prevX);
                const curBx = this._screenToBoardX(pr.x);
                const sweptMinX = Math.min(prevBx, curBx) + Number(cr.mX || -15);
                const sweptMaxX = Math.max(prevBx, curBx) + Number(cr.mX || -15) + Math.max(2, Number(cr.mWidth || 30));
                return sweptMaxX > pRect.mX && sweptMinX < (pRect.mX + pRect.mWidth);
              });
              if (!isDestTileEnemyLob && (hitP || (pr.lob && pr.age >= (pr.flightTime || 0.75)))) {
                if (hitP) {
                  pr.hitSet.add(hitP);
                  this._h4_execSnowieProjectileActions(pr, "Collision", hitP, "plant");
                  if (pr.projObjClass === "FishHookProjectileProps" || pr.projClassName === "FishHookProjectile") {
                    const nextCol = hitP.col + 1;
                    const blockedDest = nextCol < COLS && this.plants.some((op) => op !== hitP && op.col === nextCol && op.row === hitP.row && Boolean(op.isVine) === Boolean(hitP.isVine));
                    if (!blockedDest) {
                      this._h4_startPlantRelocation(hitP, nextCol, hitP.row, { dir: 1, forceArc: false });
                    }
                  } else if (pr.snowball || this._h4_hasCI(eFlags, "frost_whole_stage")) {
                    if (!(typeof this._isFrostImmunePlant === "function" && this._isFrostImmunePlant(hitP.id))) {
                      this._advancePlantFrostStage(hitP, 1);
                    }
                  } else if (this._h4_hasExact(this.plants, hitP)) {
                    this._damagePlantFromEat(null, hitP, pr.dmg ?? 40);
                  }
                }
                if (!pr.pierce || (pr.lob && pr.age >= (pr.flightTime || 0.75))) {
                  this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y, null);
                  this._h4_execSnowieProjectileActions(pr, "Destroy", hitP || null, hitP ? "plant" : "");
                  this.projectiles.splice(i, 1);
                  continue;
                }
              }
              // PROJECTILETYPES.json PharaohDOTProjectile InitialVelocity [{0,0},{0,0},{-1000,-1000}] CollisionFlags "ground":
              // a shot with no horizontal speed falls straight onto its tile and ends on the ground when no plant is there
              if (!pr.lob && Math.abs(pr.vx || 0) < 1 && Math.abs(pr.vy || 0) < 1 && this._h4_hasCI(pr.collisionFlags || [], "ground")) {
                this.projectiles.splice(i, 1);
                continue;
              }
            }
          }
          if (pr.x < -60 || pr.x > Math.max(this.canvas.width + 80, maxCullScreenX)) this.projectiles.splice(i, 1);
          continue;
        }

        if (cMask.collideNone) {
          const outLeftNone = LAWN_X - 640;
          const outRightNone = Math.max(this.canvas.width + 640, maxCullScreenX + 560);
          if ((pr.x < outLeftNone && (pr.vx || 0) <= 0) || (pr.x > outRightNone && (pr.vx || 0) >= 0) || pr.y < -120 || pr.y > this.canvas.height + 120) {
            this.projectiles.splice(i, 1);
          }
          continue;
        }

        const lobU = pr.lob ? (pr.age / Math.max(0.2, pr.flightTime || 1.2)) : 1.0;
        const canCollideNow = (
          !pr.lob ||
          (pr._true3DLob
            ? (pr._isAkeeBounceArc ? (pr.vzBoard <= 0) : (pr.vzBoard <= 0 || pr.boardZ <= 90.0))
            : (lobU >= 0.92))
        ) && (!pr._isBoulder || pr._boulderRolling);
        const cRect = pr.collisionRect || pFields.CollisionRect || null;
        const projHalfW = cRect && cRect.mWidth ? Math.max(8, Number(cRect.mWidth) * 0.5 * BOARD_TO_PX) : 14;
        const projHalfHGround = cRect && cRect.mHeight ? Math.max(6, Math.min(18, Number(cRect.mHeight) * 0.35) * bpxY) : (8 * bpxY);

        // 2D Ground-Plane & Lane GridItem collision (HomingThistleLeaf::vfunc_51 bypasses non-targeted GridItems while locked onto a live zombie)
        const homingBypassGrid = Boolean(
          pr.isHomingLeaf &&
          !pr.enemyShot &&
          pr.homingTarget &&
          !pr.homingTarget.isGridTarget &&
          pr.homingTarget.hp > 0 &&
          !pr.homingTarget.hypnotized &&
          this._h4_hasExact(this.zombies, pr.homingTarget)
        );
        // Continuous chomp stream (GuacodileProjectile & ParsnipProjectile) - placed BEFORE GridItem & Zombie loops
        const chompsPerSec = Number(pr.chompsPerSec || pFields.ChompsPerSecond || 0);
        const dmgPerChomp = Number(pr.chompDamage || pFields.DamagePerChomp || 0);
        if (canCollideNow && chompsPerSec > 0 && dmgPerChomp > 0) {
          pr._chompAcc = (pr._chompAcc || 0) + dt;
          const chompStep = 1.0 / Math.max(0.5, chompsPerSec);
          if (pr._chompAcc >= chompStep) {
            pr._chompAcc -= chompStep;
            pr.hitSet.clear();
          }
        }

        if (canCollideNow && cMask.allowGrid && !homingBypassGrid) {
          let consumedByGrid = false;
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            if (!g || !g.destructible || g.hp <= 0 || pr.hitSet.has(g)) continue;
            if (pr.bloomerang) {
              if (pr.bloomPhase === 0 && pr.hitSet.size >= (pr.maxPierceHits || 3)) continue;
              if (pr.bloomIgnoredSet && pr.bloomIgnoredSet.has(g)) continue;
            }
            if (this._h4_shouldSnowieIgnoreEntity(pr, "GridItem", g.id)) continue;
            const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
            let hitGrid = false;
            if (isDiag2D) {
              const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
              const hyGrid = 22 * bpxY + projHalfHGround;
              hitGrid = this._h4_segHitsBox2D(prevX, prevGroundY, pr.x, pr.groundY, gx - 26 - projHalfW, gGroundY - hyGrid, gx + 26 + projHalfW, gGroundY + hyGrid);
            } else {
              if (g.row !== prRow) continue;
              const crG = pr.collisionRect || pr.collisionRectBoard;
              const crLeftPx = crG && typeof crG.mX === "number" ? (crG.mX * BOARD_TO_PX) : -projHalfW;
              const crRightPx = crG && typeof crG.mX === "number" && typeof crG.mWidth === "number"
                ? ((crG.mX + crG.mWidth) * BOARD_TO_PX)
                : projHalfW;
              const minSegXG = Math.min(prevX, pr.x) + Math.min(0, crLeftPx) - 26;
              const maxSegXG = Math.max(prevX, pr.x) + Math.max(0, crRightPx) + 26;
              hitGrid = gx >= minSegXG && gx <= maxSegXG;
            }
            const lobLowEnoughForGrid = (!pr.lob || !pr._true3DLob || (pr.boardZ <= 48.0 && pr.vzBoard <= 0)) && (!pr._isBallisticArc || (pr.zHeight || 0) <= 68.0 * bpxY);
            const noUnhitZombieAtGrid = !pr.lob || this.zombies.every((z) => (
              !z ||
              z.hp <= 0 ||
              z.hypnotized ||
              z._thymeWarp ||
              z.bleedingOut ||
              z.mowedDown ||
              pr.hitSet.has(z) ||
              z.row !== prRow ||
              Math.abs(z.x - pr.x) >= 30
            ));
            if (hitGrid && lobLowEnoughForGrid && noUnhitZombieAtGrid) {
              pr.hitSet.add(g);
              const chompD = Number(pr.chompDamage || pFields.DamagePerChomp || 0);
              const isBloomingGrid = Boolean(pr.projClassName === "BloomingHeartsProjectile" || pr.projObjClass === "BloomingHeartsProjectileProps");
              let gDmg = (pr.dmg || 0) > 0 ? pr.dmg : chompD;
              if (isBloomingGrid) {
                const prevGSt = g._heartStacks || 0;
                const addPerStG = Number((pr.projSpecRef && pr.projSpecRef.addDmgPerStack) ?? pFields.AdditionalDamagePerStack ?? 0);
                const maxStG = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.maxStacks) ?? pFields.MaximumStacks ?? 24));
                const stAddG = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.stacksToAdd) ?? pFields.StacksToAdd ?? 1));
                gDmg += prevGSt * addPerStG;
                g._heartStacks = clamp(prevGSt + stAddG, 0, maxStG);
                pr._tempImpactClip = prevGSt <= 0 ? "animation_sm" : (prevGSt < maxStG ? "animation_med" : "animation_lrg");
              }
              g.hp -= gDmg;
              if (!pr.pierce && (pr.splash ?? pr.splashDamage ?? 0) > 0) {
                this._h4_applySplashDamage(pr, g.row, null, pr.damageFlags || []);
              }
              const gImpactY = pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y;
              this._h4_spawnProjectileImpactSplat(pr, gx, gImpactY, null);
              pr._tempImpactClip = "";
              if (pr.projClassName === "StickybombRiceProjectile") {
                this._h4_armStickybombEffect(pr, null, gx, g.row);
              }
              if (g.hp <= 0) {
                this._h4_destroyGridItemWithEffects(gi, false);
              }
              if (pr.bounces > 0 && pr.akeeBounce) {
                pr.bounces--;
                if (this._h4_bounceAkeeProjectile(pr, pFields, g.row, gx, g)) {
                  break;
                }
              }
              if (pr.bounces > 0 && (pr.bowlingBounce || pr.isTumbleweed)) {
                pr.bounces--;
                const bounceDeg = Number(pFields.BounceAngleInDegrees || 45);
                const bounceRad = (bounceDeg * Math.PI) / 180.0;
                const spdNow = Math.max(40, Math.hypot(pr.vx || 0, pr.vy || 0)) || 295;
                const dirY = pr.vy !== 0 ? -Math.sign(pr.vy) : (g.row <= 0 ? 1 : g.row >= ROWS - 1 ? -1 : (Math.random() < 0.5 ? -1 : 1));
                pr.vx = Math.cos(bounceRad) * spdNow;
                pr.vy = dirY * Math.sin(bounceRad) * spdNow;
                pr.multiRowDiag = true;
                break;
              }
              if (!pr.pierce) {
                consumedByGrid = true;
                break;
              }
            }
          }
          if (consumedByGrid) {
            this._h4_execSnowieProjectileActions(pr, "Destroy", null, "griditem");
            this.projectiles.splice(i, 1);
            continue;
          }
        }

        let consumed = false;
        const maxZombieRightX = cMask.allowOffscreenZ ? (LAWN_X + (COLS + 4) * CELL_W) : (LAWN_X + COLS * CELL_W + 64);

        if (canCollideNow && (cMask.allowGroundZ || cMask.allowFlyingZ)) {
          const movingLeft = (pr.vx || 0) < 0;
          const lockedLobZ = (pr.lob && pr.lobTargetZ && !pr.lobTargetZ.isGridTarget) ? pr.lobTargetZ : null;
          const zOrder = this.zombies.slice().sort((za, zb) => {
            if (lockedLobZ) {
              if (za === lockedLobZ && zb !== lockedLobZ) return -1;
              if (zb === lockedLobZ && za !== lockedLobZ) return 1;
            }
            const ax = Number((za && za.x) ?? 0);
            const bx = Number((zb && zb.x) ?? 0);
            return movingLeft ? (bx - ax) : (ax - bx);
          });
          for (let zi = 0; zi < zOrder.length; zi++) {
            const z = zOrder[zi];
            if (!z || z._thymeWarp || z._citronTossed || z.isUnderDancerPiano || z.mowedDown || z.hp <= 0 || z.row < 0 || z.row >= ROWS || pr.hitSet.has(z)) continue;
            // ZombiePirateParrot::vfunc_208 (0xbcdc14): untargetable while climbing off-screen with stolen plant and returning
            if ((z._parrotUntargetable || z._untargetableByPlants) && !pr.enemyShot) continue; // sub_c4c80c (0xc4c80c) flag 0x40000
            if (z.isGumObstacle && !pr.enemyShot) continue;
            if (pr.bloomerang) {
              if (pr.bloomPhase === 0 && pr.hitSet.size >= (pr.maxPierceHits || 3)) continue;
              if (pr.bloomIgnoredSet && pr.bloomIgnoredSet.has(z)) continue;
            }
            if (z.hypnotized && !pr.dualTeamShot) continue;
            if (z.bleedingOut && !cMask.allowDyingZ) continue;
            const protectorLeadPx = (z.isProtector && z.shieldActive)
              ? (Math.max(0.5, Math.abs(Number(z.protectorShieldSizeX ?? 3)) - 0.5) * CELL_W)
              : 0;
            if ((z.x - protectorLeadPx) > maxZombieRightX && !pr.lob) continue;
            if (z.isPetActor && z.invincible && (z.artScale ?? 1) === 0 && !pr.friendlyFireZombies) continue;
            if (this._h4_shouldSnowieIgnoreEntity(pr, "Zombie", z.id || z.typeName)) continue;

            const isActiveProtectorRowCover = Boolean(
              z.isProtector &&
              z.shieldActive &&
              (z.protectorShieldInfinite || (z.protectorShieldHp || 0) > 0) &&
              Math.abs(Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row) - prRow) <=
                Math.floor((Math.max(1, Math.round(Math.abs(Number(z.protectorShieldSizeY ?? 3)))) - 1) * 0.5)
            );
            if (
              pr.isHomingLeaf &&
              !pr.enemyShot &&
              pr.homingTarget &&
              !pr.homingTarget.isGridTarget &&
              pr.homingTarget.hp > 0 &&
              !pr.homingTarget.hypnotized &&
              this._h4_hasExact(this.zombies, pr.homingTarget) &&
              z !== pr.homingTarget &&
              !isActiveProtectorRowCover
            ) {
              continue;
            }
            const isFlyZ = Boolean(z.flying || z.isSpawnedFlying);
            if (isFlyZ && !cMask.allowFlyingZ) continue;
            if (!isFlyZ && !cMask.allowGroundZ) continue;
            if (pr._isBallisticArc && (pr.zHeight || 0) > (isFlyZ ? 135.0 : (z.isGarg ? 115.0 : 88.0)) * bpxY) continue;

            const zm = this._h4_getZombieMeta(z);
            const zChain = (zm && zm.classChain) || [];
            const zProps = (zm && zm.props) || {};
            const pDmgFlags = pr.damageFlags || [];

            // Polymorphic C++ BoardEntity::vfunc_43_CanBeHitByProjectile (ZombieBeachSnorkel::vfunc_43 @ 0xace7b0, ZombieIceAgeDodo hellbird)
            if (typeof z.vfunc_43_CanBeHitByProjectile === "function") {
              const hitGate = z.vfunc_43_CanBeHitByProjectile(this, pr, pDmgFlags, zProps);
              if (hitGate === "skip") continue;
            }

            let hitThisZombie = false;
            let hitImpactX = pr.x;
            let hitImpactY = pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y;
            const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
            const zFootGroundY = LAWN_Y + (zVisRow + ZOMBIE_CELL_Y) * CELL_H;

            // GridItemProtectorShieldSegment::vfunc_20 (0x96e814) & ZombieFutureProtector::vfunc_124 (0xb47874):
            // 190-BU tall force-field dome intercepts both straight and lobbed front-incoming non-piercing projectiles across ShieldSizeX x ShieldSizeY
            const isProtectorZ = Boolean(z.isProtector || this._h4_hasExact(zChain, "ZombieFutureProtector"));
            if (!pr.pierce && isProtectorZ && z.shieldActive && (z.protectorShieldInfinite || (z.protectorShieldHp || 0) > 0)) {
              const sizeYPr = Math.max(1, Math.round(Math.abs(Number(z.protectorShieldSizeY ?? zProps.ShieldSizeY ?? 3))));
              const halfRowsPr = Math.floor((sizeYPr - 1) * 0.5);
              const domeHeightPx = 190.0 * bpxY;
              const underDomeRoof = !pr.lob || Number(pr.zHeight || 0) <= domeHeightPx;
              if (underDomeRoof && Math.abs(Math.round(zVisRow) - prRow) <= halfRowsPr) {
                const rawSizeXPr = Number(z.protectorShieldSizeX ?? zProps.ShieldSizeX ?? 3.0);
                const dirSignPr = ((z.walkingRight || z.hypnotized) ? 1 : -1) * (rawSizeXPr < 0 ? -1 : 1);
                const reachTilesPr = Math.max(0.5, Math.abs(rawSizeXPr) - 0.5);
                const fullDomeFrontX = z.x + dirSignPr * (reachTilesPr * CELL_W);
                const shieldFrontX = z.x + dirSignPr * (0.68 * CELL_W);
                const domeMinX = Math.min(z.x, fullDomeFrontX) - 22;
                const domeMaxX = Math.max(z.x, fullDomeFrontX) + 22;
                const fromFrontSide = dirSignPr < 0
                  ? ((pr.vx || 0) >= 0 && (pr.startX ?? prevX) <= z.x + 8)
                  : ((pr.vx || 0) <= 0 && (pr.startX ?? prevX) >= z.x - 8);
                const minSegX = Math.min(prevX, pr.x) - 22;
                const maxSegX = Math.max(prevX, pr.x) + 22;
                const crossesDome = pr.lob
                  ? (pr.x >= domeMinX && pr.x <= domeMaxX)
                  : (shieldFrontX >= minSegX && shieldFrontX <= maxSegX);
                if (fromFrontSide && crossesDome) {
                  const rawDomeDmg = Math.max(Number(pr.dmg || 0), Number(pr.splash || 0));
                  if (!z.protectorShieldInfinite) {
                    z.protectorShieldHp = Math.max(0, Number(z.protectorShieldHp || 0) - rawDomeDmg);
                    if (z.protectorShieldHp <= 0) {
                      z.shieldActive = false;
                      const reactD = Number(z.protectorShieldReactDelay ?? zProps.ShieldReactivationDelay ?? -1);
                      z.protectorShieldCooldown = reactD > 0 ? reactD : 0;
                      const prPamBrk = this._getPam("zombie", z.assetId || z.id);
                      const prRigBrk = window.SolsticeAnimRig;
                      if (prPamBrk && prRigBrk && prRigBrk.hasClip && prRigBrk.hasClip(prPamBrk, "shield_end")) {
                        z.smashClip = "shield_end";
                        z.smashClipOffset = 0;
                        z.smashTimer = prRigBrk.getClipDuration(prPamBrk, "shield_end", 28.0 / 30.0);
                        z.smashElapsed = 0;
                      }
                    }
                  }
                  z.hitFlashTimer = 0.10;
                  this._h4_spawnProjectileImpactSplat(pr, pr.lob ? pr.x : shieldFrontX, hitImpactY, z);
                  consumed = true;
                  break;
                }
              }
            }
            if (
              pr.isHomingLeaf &&
              !pr.enemyShot &&
              pr.homingTarget &&
              !pr.homingTarget.isGridTarget &&
              pr.homingTarget.hp > 0 &&
              !pr.homingTarget.hypnotized &&
              this._h4_hasExact(this.zombies, pr.homingTarget) &&
              z !== pr.homingTarget
            ) {
              continue;
            }

            const zHitBoard = this._getZombieCollisionRectBoard(z);
            if (!hitThisZombie && pr.trapShot && pr.row === z.row) {
              const crBZ = pr.collisionRectBoard;
              if (crBZ && Number(crBZ.mWidth || 0) >= 60) {
                const wMinXZ = pr.x + Number(crBZ.mX || 0) * BOARD_TO_PX;
                const wMaxXZ = wMinXZ + Number(crBZ.mWidth || 0) * BOARD_TO_PX;
                if (z.x >= wMinXZ - 20 && z.x <= wMaxXZ + 20) hitThisZombie = true;
              } else if ((pr.vx || 0) === 0 && Math.abs(z.x - pr.x) <= 36) {
                hitThisZombie = true;
              }
            }
            if (zHitBoard.mWidth <= 0 || zHitBoard.mHeight <= 0) continue;
            const zHitLeftPx = this._boardToScreenX(zHitBoard.mX);
            const zHitRightPx = this._boardToScreenX(zHitBoard.mX + zHitBoard.mWidth);
            const pCr = pr.collisionRect || { mX: -15, mY: -10, mWidth: 30, mHeight: 20 };
            const prLeftOffPx = Number(pCr.mX ?? -15) * BOARD_TO_PX;
            const prRightOffPx = (Number(pCr.mX ?? -15) + Math.max(2, Number(pCr.mWidth ?? 30))) * BOARD_TO_PX;

            if (pr.isHomingLeaf || isDiag2D) {
              const zRowTop2D = z.isZombossMech ? Math.round(zVisRow) : zVisRow;
              const zRowBot2D = z.isZombossMech ? clamp(Math.round(zVisRow) + Math.max(1, z.zombossRowSpan || 2) - 1, Math.round(zVisRow), ROWS - 1) : zVisRow;
              const planeCellY = PLANT_CELL_Y;
              const topGroundY = LAWN_Y + (zRowTop2D + planeCellY) * CELL_H;
              const botGroundY = LAWN_Y + (zRowBot2D + planeCellY) * CELL_H;
              const hy2D = pr.isHomingLeaf ? 38 : (((z.isGarg ? 28 : 22) * bpxY) + projHalfHGround);
              if (this._h4_segHitsBox2D(prevX, prevGroundY, pr.x, pr.groundY, zHitLeftPx - projHalfW, topGroundY - hy2D, zHitRightPx + projHalfW, botGroundY + hy2D)) {
                hitThisZombie = true;
                hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
                hitImpactY = pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y;
              }
            } else {
              const zRowTop = Math.round(zVisRow);
              const zRowBot = z.isZombossMech ? clamp(zRowTop + Math.max(1, z.zombossRowSpan || 2) - 1, zRowTop, ROWS - 1) : zRowTop;
              if (prRow >= zRowTop && prRow <= zRowBot) {
                if (pr.lob && pr._true3DLob) {
                  const prScreenBoardY = pr.boardY - Math.max(0.0, pr.boardZ);
                  const pMinX = pr.boardX + Number(pCr.mX ?? -15);
                  const pMaxX = pMinX + Math.max(4.0, Number(pCr.mWidth ?? 30));
                  const pMinY = prScreenBoardY + Number(pCr.mY ?? -15);
                  const pMaxY = pMinY + Math.max(4.0, Number(pCr.mHeight ?? 30));
                  if (
                    pMaxX > zHitBoard.mX &&
                    pMinX < (zHitBoard.mX + zHitBoard.mWidth) &&
                    pMaxY > zHitBoard.mY &&
                    pMinY < (zHitBoard.mY + zHitBoard.mHeight)
                  ) {
                    hitThisZombie = true;
                    hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
                    hitImpactY = pr.y - (pr.zHeight || 0);
                  }
                } else {
                  const sweptLeftPx = Math.min(prevX, pr.x) + (pr.lob ? -22 : prLeftOffPx);
                  const sweptRightPx = Math.max(prevX, pr.x) + (pr.lob ? 22 : prRightOffPx);
                  if (sweptRightPx > zHitLeftPx && sweptLeftPx < zHitRightPx) {
                    hitThisZombie = true;
                    if (pr.lob) {
                      hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
                    } else if ((pr.vx || 0) >= 0) {
                      hitImpactX = clamp(Math.max(prevX, pr.x), zHitLeftPx, zHitRightPx);
                    } else {
                      hitImpactX = clamp(Math.min(prevX, pr.x), zHitLeftPx, zHitRightPx);
                    }
                  }
                }
              }
            }

            if (hitThisZombie) {
              if (pr._ignorePrimaryZombie && z === pr._ignorePrimaryZombie) {
                continue;
              }
              const ownerMeta = this._h4_getPlantMeta(pr.ownerPlant);
              if (z.isBalloon && !z.balloonPopped && ownerMeta && this._h4_hasExact(ownerMeta.frameworkChain, "PlantCactus")) {
                z.balloonPopped = true;
                z.flying = false;
              }

              if (z.isZombossMech && z.zombossChargeState && (pr.isPfShot || pr.citronPfOrb || pr.projClassName === "GiantPlasmaProjectile" || (pr.ownerPlant && (pr.ownerPlant.pfTimer || 0) > 0))) {
                z.zombossChargeState = null;
                z.x = z.zombossHomeX || z.x;
                z.stunTimer = Math.max(z.stunTimer || 0, z.zombossStunTime || 4.0);
              }

              // PowerDrinkProjectileProps buffs friendly non-General zombies
              if (pr.projObjClass === "PowerDrinkProjectileProps" || pr.projClassName === "PowerDrinkProjectile") {
                const condDrink = String(pFields.ConditionToApply || "");
                if (condDrink && !this._h4_hasExact(zChain, "ZombieGeneralBase")) {
                  this._applyZombieCondition(z, condDrink, 999999);
                }
                this._h4_spawnProjectileImpactSplat(pr, hitImpactX, hitImpactY, z);
                consumed = true;
                break;
              }

              const isExcavator = Boolean(z.isExcavator || this._h4_hasExact(zChain, "ZombieExcavator"));
              const catchHalfRad = ((Number(zProps.CatchArcDegrees || 120) * 0.5) * Math.PI) / 180.0;
              const comingFromFront = !z.walkingRight ? ((pr.vx || 0) > 0) : ((pr.vx || 0) < 0);
              const hasShooterFlag = !pDmgFlags.length || this._h4_hasCI(pDmgFlags, "shooter");
              if (isExcavator && !z.shovelLost && !pr.lob && !pr.pierce && hasShooterFlag && comingFromFront && Math.abs(Math.atan2(Math.abs(pr.vy || 0), Math.max(0.001, Math.abs(pr.vx || 0)))) <= catchHalfRad) {
                this._h4_spawnProjectileImpactSplat(pr, hitImpactX, hitImpactY, z);
                consumed = true;
                break;
              }

              // ZombieLostCityJane::vfunc_43: a projectile whose type is in BounceableProjectiles bounces off the parasol
              // (sub_c9f150 + sub_ca2d50): it flies ProjectileBounceDistance further along +x in ProjectileBounceTime
              // with the ProjectileBounceHeight apex argument and lands behind the zombie, where it can hit others;
              // Play_Zomb_LostCity_Jane_Impact_Bounce. Any other projectile hits the zombie normally.
              if ((z.isParasol || this._h4_hasExact(zChain, "ZombieLostCityJane")) && !z.hypnotized) {
                const bounceList = Array.isArray(zProps.BounceableProjectiles) ? zProps.BounceableProjectiles : [];
                const prAl = String(pr.projAlias || "").toLowerCase();
                const bounces = Boolean(prAl) && bounceList.some((rt) => this._h4_parseRtidAlias(rt).toLowerCase() === prAl);
                if (bounces) {
                  const bT = Math.max(0.05, Number(zProps.ProjectileBounceTime ?? 0.9));
                  const bDist = Number(zProps.ProjectileBounceDistance ?? 160) * BOARD_TO_PX;
                  const bApex = Number(zProps.ProjectileBounceHeight ?? 120);
                  // sub_ca2d50 apex term: a = -apex / (T/2 - T^2/8) from ground level, peak = vz^2 / (2|a|)
                  const bAcc = bApex / Math.max(0.01, bT * 0.5 - bT * bT * 0.125);
                  const bPeakBu = (bAcc * bT * 0.5) * (bAcc * bT * 0.5) / (2 * bAcc);
                  pr.hitSet.add(z);
                  if (pr._true3DLob && typeof pr.boardX === "number") {
                    // ZombieLostCityJane::vfunc_43 (0xbac558) & sub_ca2d50 (0xca2d50): deflect lobbed projectile UPWARD off umbrella canopy
                    // (clamped to canopy height 35..85 BU so high-HitRect intersections never produce negative s0 downward plunge)
                    const z0 = clamp(Number(pr.boardZ || 60), 35, 85);
                    pr.boardZ = z0;
                    const targetPeakZ = Math.max(bApex, z0 + 75.0);
                    const liftAboveMid = Math.max(45.0, targetPeakZ - 0.5 * z0);
                    const acc = -(8.0 * liftAboveMid) / (bT * bT);
                    pr.vxBoard = Number(zProps.ProjectileBounceDistance ?? 160) / bT;
                    pr.vyBoard = 0;
                    pr.vzBoard = (0.0 - z0) / bT - 0.5 * acc * bT;
                    pr.azBoard = acc;
                    pr.zHeight = z0 * (CELL_H / 76.0);
                    if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Jane_Impact_Bounce", (z.x - LAWN_X) / CELL_W);
                    break;
                  }
                  const curY = pr.y - (pr.zHeight || 0);
                  const endY = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H;
                  pr.lob = true;
                  pr.x = hitImpactX;
                  pr.startX = pr.x;
                  pr.y = curY;
                  pr.startY = curY;
                  pr.zHeight = 0;
                  pr.dzDt = 0;
                  pr.lobEndX = pr.x + bDist;
                  pr.lobEndY = endY;
                  pr.flightTime = bT;
                  pr.peakH = bPeakBu * BOARD_TO_PX;
                  pr.age = 0;
                  pr.vx = bDist / bT;
                  pr.vy = (endY - curY) / bT;
                  pr.row = z.row;
                  if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Jane_Impact_Bounce", (z.x - LAWN_X) / CELL_W);
                  break;
                }
              }

              // ZombieDarkJuggler::vfunc_124 (0xaf64a4) & vfunc_207 (0xaf6874): catch JuggleableProjectiles (straight & lobbed pults), enter spinup -> spin/spin_walk -> spindown, and hurl caught projectiles back
              if ((z.isJester || this._h4_hasExact(zChain, "ZombieDarkJuggler")) && !pr.enemyShot && (z.freezeTimer || 0) <= 0 && (z.stunTimer || 0) <= 0 && (z.butterTimer || 0) <= 0) {
                const jugList = Array.isArray(zProps.JuggleableProjectiles) ? zProps.JuggleableProjectiles : null;
                const prAliasLow = String(pr.projAlias || (pr.projSpecRef && pr.projSpecRef.id) || "").toLowerCase();
                const explicitJuggle = Boolean(jugList && prAliasLow && jugList.some((al) => String(al || "").toLowerCase() === prAliasLow));
                const fallbackJuggle = !pr.pierce && !this._h4_hasCI(pr.damageFlags || [], "lightning") && !this._h4_hasCI(pr.damageFlags || [], "laser") && !(pr.fire && jugList && prAliasLow && !explicitJuggle);
                if (explicitJuggle || fallbackJuggle) {
                  if (!z._jesterSpinState) {
                    z._jesterSpinState = {
                      phase: "spinup",
                      phaseElapsed: 0,
                      spinupDur: 14.0 / 30.0,
                      spindownDur: 15.0 / 30.0,
                      holdRem: 0.75,
                      moving: !z.eating,
                      queue: [],
                    };
                  }
                  const js = z._jesterSpinState;
                  if (js.phase === "spindown") {
                    js.phase = "spin";
                    js.phaseElapsed = 0;
                  }
                  // ZombieDarkJuggler::vfunc_43 (0xaf76ec): cap queued projectiles at MaxProjectilesToJuggle while consuming excess shots for 0 damage
                  const maxToJuggle = Math.max(1, Number(zProps.MaxProjectilesToJuggle ?? 1));
                  if (js.queue.length < maxToJuggle) {
                    const launchDelay = Math.max(0.25, Number(zProps.JuggleLaunchDelay ?? 5));
                    js.holdRem = Math.max(js.holdRem, launchDelay + 0.10);
                    js.queue.push({
                      rem: launchDelay,
                      template: {
                        ...pr,
                        hitSet: new Set([z]),
                      },
                    });
                  }
                  consumed = true;
                  break;
                }
              }

              pr.hitSet.add(z);

              // Polymorphic C++ Projectile::vfunc_35_OnPreDamageZombie (PlantDraftodilProjectile, CaulipowerProjectile)
              if (typeof pr.vfunc_35_OnPreDamageZombie === "function") {
                const preRes = pr.vfunc_35_OnPreDamageZombie(this, z, { pFields, isFlyZ, zChain, hitImpactX, hitImpactY });
                if (preRes === "consumed") {
                  consumed = true;
                  break;
                }
                if (preRes === "continue") {
                  continue;
                }
              }
              // DraftodilProjectileProps: instant blow-away on shrunk, airborne (including swinging/hanging), or CanBlowAway zombies
              if (pr.projObjClass === "DraftodilProjectileProps" || pr.projClassName === "PlantDraftodilProjectile") {
                const blowSpec = pFields.CanBlowAway || null;
                const canBlow = Boolean(
                  z.shrunk ||
                  isFlyZ ||
                  this._isZombieAirborneForWind(z) ||
                  (blowSpec && this._h4_evalRestrictionSet(blowSpec, [z.id, z.typeName], zChain))
                );
                if (canBlow && !z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor) {
                  this._dropZombieLootAndScoreOnce(z);
                  const blowIdx = this.zombies.indexOf(z);
                  if (blowIdx !== -1) this.zombies.splice(blowIdx, 1);
                  this._h4_spawnProjectileImpactSplat(pr, hitImpactX, hitImpactY, z);
                  if (!pr.pierce) {
                    consumed = true;
                    break;
                  }
                  continue;
                }
              }

              if (pr._isCoconutPfBall) {
                z.eating = false;
                z._gsActive = false;
                z.x = Math.max(z.x, pr.x + 16);
                if (pr._coconutPushedSet) pr._coconutPushedSet.add(z);
                continue;
              }

              // CaulipowerProjectileProps: hypnotize target zombie with tier Caulipower_HealPercentage
              if (pr.hypno || pr.projObjClass === "CaulipowerProjectileProps" || pr.projClassName === "CaulipowerProjectile") {
                if (pr._caulipowerTarget && z !== pr._caulipowerTarget && pr._caulipowerTarget.hp > 0 && !pr._caulipowerTarget.hypnotized && this.zombies.includes(pr._caulipowerTarget)) {
                  pr.hitSet.delete(z);
                  continue;
                }
                if (!z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor && typeof this._hypnotizeZombie === "function") {
                  const useHeal = typeof pr._caulipowerHealPct === "number" ? pr._caulipowerHealPct : 1.0;
                  this._hypnotizeZombie(z, useHeal);
                }
                this._h4_spawnProjectileImpactSplat(pr, hitImpactX, hitImpactY, z);
                consumed = true;
                break;
              }

              const baseFlags = pr.damageFlags && pr.damageFlags.length
                ? [...pr.damageFlags]
                : (pr.lob ? ["catapult", "lobbed"] : pr.pierce ? ["bypass_shield"] : ["shooter"]);
              if (pr.friendlyFireZombies && this._h4_hasCI(baseFlags, "removed_from_board")) {
                z.invincible = false;
              }
              let blockedByShovel = false;
              if (isExcavator && !z.shovelLost && !pr.pierce && !this._h4_hasCI(baseFlags, "bypass_shield")) {
                const blocksClass = this._h4_hasCI(baseFlags, "shooter") || this._h4_hasCI(baseFlags, "magnet");
                const fromFront = !z.walkingRight ? ((pr.vx || 0) > 0) : ((pr.vx || 0) < 0);
                const angRad = Math.atan2(Math.abs(pr.vy || 0), Math.max(0.001, Math.abs(pr.vx || 0)));
                if (blocksClass && fromFront && angRad < catchHalfRad) {
                  blockedByShovel = true;
                } else {
                  baseFlags.push("bypass_shield");
                }
              }

              // Effective hit damage computation for specialized projectile classes
              let effectiveDmg = Number(pr.dmg || 0);
              if (dmgPerChomp > 0 && effectiveDmg <= 0) {
                effectiveDmg = dmgPerChomp;
              }
              if (pr.projObjClass === "SnowballProjectileProps" || pr.projClassName === "SnowballProjectile") {
                const minPct = Number(pFields.MinZombieDamagePct ?? 0.5);
                const maxSnowDmg = Number(pFields.MaxDamage ?? 1000);
                effectiveDmg = clamp((z.maxHp || 200) * minPct, Math.max(effectiveDmg, Number(pFields.BaseDamage || 235)), maxSnowDmg);
              }
              if ((pr.projObjClass === "HeathSeekerProjectileProps" || pr.projClassName === "HeathSeekerProjectile") && pr.hitSet.size >= (pr.maxPierceHits || 3)) {
                if (pr.finalHitDamage > 0) {
                  effectiveDmg = pr.finalHitDamage;
                } else if (Number(pFields.FinalHitDamageMultiplier || 0) > 0) {
                  effectiveDmg = effectiveDmg * Number(pFields.FinalHitDamageMultiplier);
                }
              }

              const prDmgOpts = { damageFlags: baseFlags, condSpecs: pr.condSpecs };
              if (!blockedByShovel) {
                if (pr.citronPfOrb || pr.projObjClass === "GiantPlasmaProjectileProps" || pr.projClassName === "GiantPlasmaProjectile") {
                  const isUnbrokenBallZ = Boolean(
                    (z.isHamsterBall || this._h4_hasExact(zChain, "ZombieHamsterBall")) &&
                    !z.ballBroken &&
                    Number(zProps.Behavior ?? z.behaviorMode ?? -1) !== 1
                  );
                  const isUntossableZ = Boolean(
                    z.isBoss ||
                    z.isGarg ||
                    z.isZombossMech ||
                    z.isGeneralActor ||
                    z.isStationaryActor ||
                    z.isCannon ||
                    z.isPiano ||
                    isUnbrokenBallZ ||
                    this._h4_hasExact(zChain, "ZombieMech") ||
                    this._h4_hasExact(zChain, "ZombiePirateCannon") ||
                    this._h4_hasExact(zChain, "ZombieRomanBallista") ||
                    this._h4_hasExact(zChain, "ZombieDarkKing") ||
                    this._h4_hasExact(zChain, "ZombiePiano")
                  );
                  if (isUntossableZ) {
                    this._damageZombie(z, effectiveDmg, true, pr.conds, false, { damageFlags: ["lightning", "bypass_shield"], condSpecs: pr.condSpecs });
                    this._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT");
                    this.splats.push({ pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT", clip: "animation", x: z.x, y: hitImpactY, scale: 1.0, elapsed: 0, dur: 0.65 });
                    pr._citronOrbExploded = true;
                  } else {
                    this._damageZombie(z, 100, true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
                    this._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK");
                    this.splats.push({ pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK", clip: "animation3", x: z.x, y: hitImpactY, scale: 1.0, elapsed: 0, dur: 0.45 });
                    if (z.hp > 0 && !z.bleedingOut) {
                      z._citronTossed = true;
                      z.eating = false;
                      const tossTheta = ((30 + Math.random() * 55) * Math.PI) / 180.0;
                      const tossSpdBoard = 500.0;
                      const curBoardX = this._screenToBoardX(z.x);
                      const targetBoardX = Math.max(curBoardX + 140.0, 850.0);
                      const vxBoardT = Math.max(140.0, tossSpdBoard * Math.cos(tossTheta));
                      const vzBoardT = tossSpdBoard * Math.sin(tossTheta);
                      const tossDur = clamp((targetBoardX - curBoardX) / vxBoardT, 0.35, 1.50);
                      const endPxT = this._h4_boardToScreenX(targetBoardX);
                      z.launchArc = {
                        startX: z.x,
                        endX: endPxT,
                        apexPx: Math.max(48, vzBoardT * tossDur * 0.25 * bpxY),
                        elapsed: 0,
                        dur: tossDur,
                        ejectOffBoard: true,
                      };
                    }
                  }
                } else if (pr.gumShot || pr.projClassName === "GumnutPlantfoodProjectile") {
                  const ownerPropsGum = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
                  const computedGum = pr.gumHpVal > 0
                    ? pr.gumHpVal
                    : this._h4_computeGumnutBarrierHp(pr.ownerPlant, z, ownerPropsGum, null);
                  this._applyZombieCondition(z, "gummed", computedGum);
                } else if (effectiveDmg > 0 || (pr.condSpecs && pr.condSpecs.length > 0) || (pr.conds && pr.conds.length > 0)) {
                  this._damageZombie(z, effectiveDmg, pr.pierce || pr.lob, pr.conds, pr.fire, prDmgOpts);
                  if (pr.projClassName === "StunionGasProjectile") {
                    this._applyZombieCondition(z, pr.overrideStunCond || "stun", pr.stunDur || 20.0, { stunGasFx: true });
                    if ((pr.stunionPoisonDps || 0) > 0) {
                      this._applyZombieCondition(z, "poisoned", pr.stunDur || 20.0, { poisonDps: pr.stunionPoisonDps });
                    }
                  }
                }
              }

              // PoisonPeashooter normal & PlantFood armor-bypassing poison + slow
              if (!blockedByShovel && (pr.projObjClass === "PoisonPeashooterProjectileProps" || pr.projClassName === "PlantPoisonPeashooterProjectile")) {
                const ownerP = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
                const pDur = Math.max(1.0, Number(ownerP.PoisonAndSlowDuration || 5.0));
                const maxSt = Math.max(1, Number(ownerP.MaxStacks || 5));
                const dpsPerSt = Math.max(5, Number(ownerP.PoisonDPSPerStack || 50));
                z._poisonStacks = clamp((z._poisonStacks || 0) + 1, 1, maxSt);
                z.poisonDpsOverride = z._poisonStacks * dpsPerSt;
                this._applyZombieCondition(z, "poisoned", pDur);
                this._applyZombieCondition(z, "stalled", pDur);
              } else if (!blockedByShovel && (pr.projObjClass === "PoisonPeashooterPlantFoodProjectileProps" || pr.projClassName === "PlantPoisonPeashooterPlantFoodProjectile")) {
                const pfDur = Math.max(1.0, Number(pFields.PoisonAndSlowDuration || 5.0));
                const pfDps = Math.max(20, Number(pFields.PoisonDPS || 100));
                const kbBoard = Number(pFields.KnockBackDistance || 10);
                z.poisonDpsOverride = Math.max(z.poisonDpsOverride || 0, pfDps);
                this._applyZombieCondition(z, "poisoned", pfDur);
                this._applyZombieCondition(z, "stalled", pfDur);
                if (kbBoard > 0 && !(z.isStiltwalker && !z.stiltsLost)) {
                  z.x += kbBoard * BOARD_TO_PX;
                }
              }

              // ElectricPeaPlantfoodSubProps slow & IceweedPFProjectile freeze/push
              if (!blockedByShovel && (pr.projObjClass === "ElectricPeaPlantfoodSubProps" || pr.projClassName === "ElectricPeaPlantfoodSubProjectile")) {
                const slowT = Math.max(0.15, Number(pFields.SlowDownTime || 0.2));
                this._applyZombieCondition(z, "stalled", slowT);
              } else if (!blockedByShovel && pr.projClassName === "IceweedPFProjectile") {
                this._applyZombieCondition(z, "freeze", Number(pr._iceweedFreezeDur || 2.0));
                this._applyZombieCondition(z, "chill", 8.0);
                if (!(z.isStiltwalker && !z.stiltsLost)) {
                  z.x = Math.min(LAWN_X + (COLS - 0.3) * CELL_W, z.x + 48);
                }
              } else if (typeof pr.vfunc_35_OnZombieImpact === "function" && pr.vfunc_35_OnZombieImpact(this, z, bpxY, pFields)) {
                // Handled polymorphically by SpeakerProjectile::vfunc_35 (0xd9d478) -> sub_c52bfc (0xc52bfc) / PennyPerkShockwaveProjectile
              } else if (pr.projClassName === "SpeakerProjectile") {
                // SpeakerProjectile::vfunc_35 (0xd9d478) -> sub_c52bfc (0xc52bfc): launch lane zombies -850 BU leftwards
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
              } else if (pr.projObjClass === "PennyPerkShockwaveProjectileProperties" || pr.projClassName === "PennyPerkShockwaveProjectile") {
                if (!(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech) {
                  z.x += 96;
                }
              }
              if (pr.lootAwardOnHits && typeof this._spawnSunOrb === "function") {
                pr._lootHitCount = (pr._lootHitCount || 0) + 1;
                if (pr._lootHitCount >= Math.max(1, (Number(pr.hitsUntilFirstAward ?? 0) || 0) + 1)) {
                  const awardLow = String(pr.lootAwardOnHits).toLowerCase();
                  const sunVal = awardLow.includes("large") ? 75 : (awardLow.includes("small") ? 25 : 50);
                  this._spawnSunOrb(z.x, zFootGroundY - 28, sunVal, null, false);
                }
              }

              // ElectricPeaPlantfoodProjectile radial sub-projectile burst on impact
              if (pr.projClassName === "ElectricPeaPlantfoodProjectile" && typeof this._h2_buildProjectileSpec === "function") {
                const ownerP = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
                const subCount = Math.max(3, Number(ownerP.PFSubProjectileSpawnCount || 6));
                let subAlias = "";
                caches.projByAlias.forEach((candRec, candKey) => {
                  if (!subAlias && candRec && candRec.objclass === "ElectricPeaPlantfoodSubProps") {
                    subAlias = (candRec.aliases && candRec.aliases[0]) || candKey;
                  }
                });
                const subSpec = subAlias ? this._h2_buildProjectileSpec(subAlias) : null;
                if (subSpec) {
                  const subSpd = Math.max(160, (subSpec.speed || 100) * BOARD_TO_PX);
                  for (let sk = 0; sk < subCount; sk++) {
                    const ang = (sk * Math.PI * 2) / subCount;
                    const sPr = this._makeProjectileFromPlant(pr.ownerPlant || null, z.x, hitImpactY, z.row, Math.cos(ang) * subSpd, Math.sin(ang) * subSpd, 1.0, subSpec);
                    sPr.groundY = zFootGroundY;
                    sPr.zHeightPx = zFootGroundY - hitImpactY;
                    sPr.multiRowDiag = true;
                    sPr._ignorePrimaryZombie = z;
                    this.projectiles.push(sPr);
                  }
                }
              }

              // AppeasemintProjectile radial child peas on impact
              if ((pr.projClassName === "AppeasemintProjectile" || pr._appeaseChildSpec) && typeof this._makeProjectileFromPlant === "function") {
                let chSpec = pr._appeaseChildSpec || null;
                if (!chSpec && typeof this._h2_buildProjectileSpec === "function") {
                  let chAlias = "";
                  caches.projByAlias.forEach((candRec, candKey) => {
                    if (!chAlias && candRec && candRec.fields && candRec.fields.ClassName === "AppeasemintChildProjectile") {
                      chAlias = (candRec.aliases && candRec.aliases[0]) || candKey;
                    }
                  });
                  if (chAlias) chSpec = this._h2_buildProjectileSpec(chAlias);
                }
                if (chSpec) {
                  const chCount = Math.max(4, Number(pr._appeaseChildCount || 6));
                  const chSpd = Math.max(280, (chSpec.speed || 320) * BOARD_TO_PX);
                  for (let ck = 0; ck < chCount; ck++) {
                    const ang = (ck * Math.PI * 2) / chCount;
                    const cPr = this._makeProjectileFromPlant(pr.ownerPlant || null, z.x, hitImpactY, z.row, Math.cos(ang) * chSpd, Math.sin(ang) * chSpd, 1.0, chSpec);
                    cPr.groundY = zFootGroundY;
                    cPr.zHeightPx = zFootGroundY - hitImpactY;
                    cPr.multiRowDiag = true;
                    cPr._ignorePrimaryZombie = z;
                    this.projectiles.push(cPr);
                  }
                }
              }

              // SnapPeaMedusaProjectileProps petrification
              if (!blockedByShovel && (pr.projObjClass === "SnapPeaMedusaProjectileProps" || pr.projClassName === "SnapPeaMedusaProjectile")) {
                this._h4_petrifyZombiesInArea(pr, z.x, zFootGroundY, z, caches);
              }

              const isPrimalPeaProj = Boolean(
                pr.projClassName === "PrimalPeashooterProjectile" ||
                pr.projObjClass === "PrimalPeashooterProjectileProps"
              );
              const kbChance = Number(pr.knockbackChance !== undefined ? pr.knockbackChance : (pFields.KnockbackChance || 0));
              const shouldKb = Boolean(pr.knockback || (kbChance > 0 && Math.random() < kbChance));
              const canTargetKb = Boolean(
                !blockedByShovel &&
                z.canBePlantTossedWeak !== false &&
                !z.isGumObstacle &&
                !z.isStatueObstacle &&
                (z.gumHp || 0) <= 0 &&
                !(z.isStiltwalker && !z.stiltsLost) &&
                !z.isZombossMech &&
                !z.isGeneralActor
              );
              const didPrimalKb = Boolean(isPrimalPeaProj && shouldKb && canTargetKb);

              if (!blockedByShovel && pr.stunDur && pr.stunDur > 0 && !didPrimalKb) {
                const stunOpts = isPrimalPeaProj
                  ? { noStunFx: true }
                  : (pr.projClassName === "StunionGasProjectile" ? { stunGasFx: true } : null);
                this._applyZombieCondition(z, pr.overrideStunCond || "stun", pr.stunDur, stunOpts);
              }
              if (!blockedByShovel && pr.bloomerang && pr.bloomStunsZombies && (pr.bloomStunDur || 0) > 0) {
                this._applyZombieCondition(z, "stun", pr.bloomStunDur);
              }
              const isBloomingProj = Boolean(pr.projClassName === "BloomingHeartsProjectile" || pr.projObjClass === "BloomingHeartsProjectileProps");
              const prevHeartStacks = isBloomingProj ? (z._heartStacks || 0) : 0;
              if (isBloomingProj) {
                const maxHeartSt = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.maxStacks) ?? pFields.MaximumStacks ?? 24));
                pr._tempImpactClip = prevHeartStacks <= 0
                  ? "animation_sm"
                  : (prevHeartStacks < maxHeartSt ? "animation_med" : "animation_lrg");
              }
              this._h4_execSnowieProjectileActions(pr, "Collision", z, "zombie");
              this._h4_spawnProjectileImpactSplat(pr, hitImpactX, hitImpactY, z);
              pr._tempImpactClip = "";

              // Per-target Knockback & Tumbleweed stun/toss
              if (shouldKb && canTargetKb) {
                const kbDist = Number(pr._overrideKnockbackBoard ?? pr.knockbackDistBoard ?? pFields.KnockbackDistance ?? pFields.KnockBackDistance ?? 0);
                const kbPx = kbDist > 0 ? (kbDist * BOARD_TO_PX) : Number(pr.knockbackDistPx || 28);
                const kbTime = Number(pr.knockbackTime || pFields.KnockbackTime || 0);
                const kbHeight = Number(pr.knockbackHeight !== undefined ? pr.knockbackHeight : (pFields.KnockbackHeight || 0));
                const dstXKb = clamp(z.x + kbPx, LAWN_X, LAWN_X + (COLS + 0.35) * CELL_W);
                if (kbTime >= 0.05 && !z.launchArc) {
                  z.eating = false;
                  z.launchArc = {
                    startX: z.x,
                    endX: dstXKb,
                    startRow: typeof z.visualRow === "number" ? z.visualRow : z.row,
                    endRow: z.row,
                    cTosserHeightBoard: Math.max(0, kbHeight),
                    apexPx: (0.25 * Math.max(0, kbHeight) * kbTime) * (CELL_H / 76.0),
                    elapsed: 0,
                    dur: kbTime,
                    parabolic: true,
                  };
                } else {
                  z.x = dstXKb;
                  if (!z.flying && this._checkZombieWaterDropDrown(z)) {
                    this._dropZombieLootAndScoreOnce(z);
                    const wIdx = this.zombies.indexOf(z);
                    if (wIdx !== -1) this.zombies.splice(wIdx, 1);
                  }
                }
              }
              if (!blockedByShovel && (pr.projObjClass === "TumbleweedProjectileProps" || pr.projClassName === "TumbleweedProjectile" || pr.isTumbleweed)) {
                const tStunCh = Number(pFields.TumbleStunChance || 0);
                const tStunDur = this._h4_sampleRangeVal(pFields.TumbleStunDuration, 0);
                if (tStunCh > 0 && tStunDur > 0 && Math.random() < tStunCh) {
                  this._applyZombieCondition(z, "stun", tStunDur);
                }
                const rawToss = Array.isArray(pFields.TossChance) ? Number(pFields.TossChance[0] || 0) : Number(pFields.TossChance || 0);
                if (rawToss > 0 && !z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor && Math.random() < rawToss) {
                  this._dropZombieLootAndScoreOnce(z);
                  const tIdx = this.zombies.indexOf(z);
                  if (tIdx !== -1) this.zombies.splice(tIdx, 1);
                }
              }

              // BowlingBulb LootAwardOnHits coin awards
              if (pr._awardLootType && pr._awardNextHits > 0) {
                pr._awardHitCounter = (pr._awardHitCounter || 0) + 1;
                if (pr._awardHitCounter >= pr._awardNextHits) {
                  pr._awardNextHits = pr._awardHitCounter + (pr._awardRepeatHits || 2);
                  if (typeof this._spawnLawnCoin === "function") {
                    this._spawnLawnCoin(z.x, zFootGroundY - 24, caches.collectables.silverCoinVal, 0, pr._awardLootType);
                  }
                }
              }

              if (!blockedByShovel && isBloomingProj) {
                const addPerSt = Number((pr.projSpecRef && pr.projSpecRef.addDmgPerStack) ?? pFields.AdditionalDamagePerStack ?? 0);
                const maxSt = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.maxStacks) ?? pFields.MaximumStacks ?? 24));
                const stAdd = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.stacksToAdd) ?? pFields.StacksToAdd ?? 1));
                if (prevHeartStacks > 0 && addPerSt > 0) {
                  this._damageZombie(z, prevHeartStacks * addPerSt, true, [], false, { noFlash: true });
                }
                z._heartStacks = clamp(prevHeartStacks + stAdd, 0, maxSt);
                const bhCond = typeof this._h2_condName === "function" ? this._h2_condName(48) : "";
                if (bhCond) this._applyZombieCondition(z, bhCond, 999999);
                this._getPam("popanim", "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT");
                this.splats.push({ pam: "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT", clip: "animation", x: z.x, y: hitImpactY, scale: 0.9, elapsed: 0, dur: 0.55 });
              }
              if (pr.projClassName === "StickybombRiceProjectile" && !blockedByShovel) {
                this._h4_armStickybombEffect(pr, z, z.x, z.row);
              }
              if (pr.projClassName === "TurkeypultProjectile" && pr.ownerPlant) {
                const ownerProps = this._h4_getPlantTierProps(pr.ownerPlant);
                const isPfTurkey = this._h4_hasCI(baseFlags, "plantfood_effect");
                const tType = String((isPfTurkey && ownerProps.PlantfoodTurkeyTypeToSpawn) || ownerProps.TurkeyTypeToSpawn || "");
                if (tType && this.zombieMap && this.zombieMap.has(tType.toLowerCase())) {
                  const tk = this.spawnZombie(tType, z.row, z.x - 18, false);
                  if (tk) {
                    tk.hypnotized = true;
                    tk.walkingRight = true;
                    tk.canTriggerWin = false;
                  }
                }
              }
              if (pr.projClassName === "TigerGrassProjectile" && !pr._tigerSpawned && pr.ownerPlant) {
                const ownerProps = this._h4_getPlantTierProps(pr.ownerPlant);
                const tType = String(ownerProps.TigerTypeToSpawn || "");
                if (tType && this.zombieMap && this.zombieMap.has(tType.toLowerCase())) {
                  const tg = this.spawnZombie(tType, z.row, z.x - 20, false);
                  if (tg) {
                    tg.hypnotized = true;
                    tg.walkingRight = true;
                    tg.canTriggerWin = false;
                    const tHp = Number(ownerProps.TigerHealth || 525);
                    tg.hp = tHp;
                    tg.maxHp = tHp;
                  }
                  pr._tigerSpawned = true;
                }
              }
              if (z.hp <= 0) {
                this._h4_trySpawnSporeshroomFromKill(pr, z);
              }
              if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || ((pr.splashRadius || pr.rawSplashR || 0) > 0 && pr.condSpecs && pr.condSpecs.length > 0)) {
                this._h4_applySplashDamage(pr, z.row, z, baseFlags);
              }

              const sapName = pr.butterItemName || pr.sapItemName || String(pFields.ButterItemName || pFields.SapItemName || "");
              if (pr.sapDrop || sapName) {
                const sc = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
                const sapGridMeta = Array.from(caches.gridMetaMap.values()).find((gm) => gm.isSap);
                const sapId = sapName || (sapGridMeta ? sapGridMeta.id : "");
                if (sapId && this.gridMap && this.gridMap.has(sapId.toLowerCase())) {
                  this.spawnGridItem(sapId, sc, z.row);
                  this.zombieConditionsApplied++;
                }
                if (pr.projObjClass === "ButtercupProjectileProps" || pr.projClassName === "ButtercupProjectile") {
                  const ownerPropsBc = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
                  const bcDur = (pr.isPfShot || this._h4_hasCI(baseFlags, "plantfood_effect"))
                    ? Number(ownerPropsBc.PFButterConditionDuration || 10.0)
                    : Number(ownerPropsBc.ButterConditionDuration || 5.0);
                  this._applyZombieCondition(z, "butter", bcDur);
                }
              }
              if (pr.spawnPlantOnLand && this.plantMap && this.plantMap.has(String(pr.spawnPlantOnLand).toLowerCase())) {
                const sCol = pr.spawnPlantCol ?? clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
                const sRow = pr.spawnPlantRow ?? z.row;
                const sIdLow = String(pr.spawnPlantOnLand).toLowerCase();
                if (pr._isHollyBarrierShot && typeof this._playSfx === "function") {
                  this._playSfx(pr._isHollyPfShot ? "Play_Plant_Holly_impact_explosion" : "Play_Plant_Holly_impact", sCol);
                }
                this.spawnPlant(pr.spawnPlantOnLand, sCol, sRow, (pr.ownerPlant && pr.ownerPlant.tier) || 1, false, false, true, false, false);
                const sp = this.plants.find((lp) => lp.col === sCol && lp.row === sRow && String(lp.id || "").toLowerCase() === sIdLow);
                if (sp && pr.spawnPlantHp > 0) { sp.hp = pr.spawnPlantHp; sp.maxHp = pr.spawnPlantHp; }
                if (sp && pr.spawnPlantDmg > 0) { sp.dmg = pr.spawnPlantDmg; }
                if (sp) {
                  const rigSp = window.SolsticeAnimRig;
                  const pamSp = this._getPam("plant", sp.id);
                  sp.spawnAnimClip = "grow";
                  sp.spawnAnimElapsed = 0;
                  sp.spawnAnimTimer = (rigSp && pamSp && rigSp.getClipDuration) ? rigSp.getClipDuration(pamSp, "grow", 0.75) : 0.75;
                }
                pr.spawnPlantOnLand = "";
              }

              if (pr.bounces > 0) {
                pr.bounces--;
                if (pr.bowlingBounce || pr.isTumbleweed) {
                  const bounceDeg = Number(pFields.BounceAngleInDegrees || 45);
                  const bounceRad = (bounceDeg * Math.PI) / 180.0;
                  const outTend = Number(pFields.BounceOutwardTendency ?? 0.5);
                  const spdNow = Math.max(40, Math.hypot(pr.vx || 0, pr.vy || 0)) || 295;
                  let dirY = 1;
                  if (z.row <= 0) dirY = 1;
                  else if (z.row >= ROWS - 1) dirY = -1;
                  else if (pr.vy !== 0) dirY = Math.random() < outTend ? Math.sign(pr.vy) : -Math.sign(pr.vy);
                  else dirY = Math.random() < 0.5 ? -1 : 1;
                  pr.vx = Math.cos(bounceRad) * spdNow;
                  pr.vy = dirY * Math.sin(bounceRad) * spdNow;
                  pr.multiRowDiag = true;
                } else if (pr.akeeBounce) {
                  if (!this._h4_bounceAkeeProjectile(pr, pFields, z.row, z.x, z)) {
                    consumed = true;
                  }
                }
              } else if (pr._citronOrbExploded) {
                consumed = true;
              } else if (pr.pierce && pr.projClassName !== "ElectricPeaPlantfoodProjectile") {
                const pReduce = Number(pr.pierceReduce ?? pFields.PierceChanceReductionPerHit ?? 0);
                if (pr.projClassName === "CactusProjectile" || pr.projObjClass === "CactusProjectileProps") {
                  const initChC = Number(pr.pierceChanceCur ?? pFields.InitialPierceChance ?? 0);
                  if (initChC <= 0) {
                    consumed = true;
                  } else if (pReduce > 0) {
                    const isPctC = initChC > 1.0 || pReduce > 1.0;
                    pr.pierceChanceCur = Math.max(0, initChC - pReduce);
                    const probC = isPctC ? (pr.pierceChanceCur / 100.0) : pr.pierceChanceCur;
                    if (probC <= 0 || (probC < 1.0 && Math.random() > probC)) {
                      consumed = true;
                    }
                  }
                } else if ((pr.projObjClass === "BowlingBulbProjectileProps" || pr.projClassName === "SnowieProjectile" || pr.projObjClass === "SnowieProjectileProps") && pReduce > 0) {
                  const initCh = Number(pr.pierceChanceCur ?? pFields.InitialPierceChance ?? 100);
                  const isPercentScale = initCh > 1.0 || pReduce > 1.0;
                  pr.pierceChanceCur = Math.max(0, initCh - pReduce);
                  const prob = isPercentScale ? (pr.pierceChanceCur / 100.0) : pr.pierceChanceCur;
                  if (prob <= 0 || (prob < 1.0 && Math.random() > prob)) {
                    consumed = true;
                  }
                }
                if (!consumed && !pr.bloomerang && !pr._w6bPfBoomerang && !pr._bloomUncappedReturn && pr.hitSet.size >= (pr.maxPierceHits || 99)) {
                  consumed = true;
                }
                if (!consumed && !pr.lob) {
                  continue;
                }
                if (pr.lob) {
                  consumed = true;
                }
              } else {
                consumed = true;
              }
              break;
            }
          }
        }

        if (!consumed && !pr.lob && !pr._isBoulder && prevZHeight > 0 && (pr.zHeight || 0) <= 0 && cMask.allowGroundImpact) {
          if (pr._triggerIceFlash) {
            this.iceFlashTimer = Math.max(this.iceFlashTimer || 0, 0.45);
          }
          if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || (pr.splashRadius || pr.rawSplashR || 0) > 0) {
            const gFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["lobbed"];
            const effPrG = (pr.projClassName === "ButtercupProjectile" && (pr.splash ?? 0) <= 0 && (pr.dmg || 0) > 0)
              ? Object.assign({}, pr, { splash: pr.dmg })
              : pr;
            this._h4_applySplashDamage(effPrG, prRow, null, gFlags);
          }
          const sapNameArc = pr.butterItemName || pr.sapItemName || String(pFields.ButterItemName || pFields.SapItemName || "");
          if (pr.sapDrop || sapNameArc) {
            const scArc = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const sapGridMetaArc = Array.from(caches.gridMetaMap.values()).find((gm) => gm.isSap);
            const sapIdArc = sapNameArc || (sapGridMetaArc ? sapGridMetaArc.id : "");
            if (sapIdArc && this.gridMap && this.gridMap.has(sapIdArc.toLowerCase())) {
              this.spawnGridItem(sapIdArc, scArc, prRow);
            }
          }
          if (pr.projObjClass === "ButtercupProjectileProps" || pr.projClassName === "ButtercupProjectile") {
            const ownerPropsBcG = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
            const bcDurG = pr.isPfShot ? Number(ownerPropsBcG.PFButterConditionDuration || 10.0) : Number(ownerPropsBcG.ButterConditionDuration || 5.0);
            for (const oz of this.zombies) {
              if (oz && oz.hp > 0 && !oz.hypnotized && !oz.flying && oz.row === prRow && Math.abs(oz.x - pr.x) <= CELL_W * 0.65) {
                this._applyZombieCondition(oz, "butter", bcDurG);
              }
            }
          }
          this._h4_execSnowieProjectileActions(pr, "Collision", null, "ground");
          this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.groundY, null);
          this.projectiles.splice(i, 1);
          continue;
        }

        const hitGroundLob = pr._true3DLob ? (pr.boardZ <= 0.0 && pr.vzBoard <= 0.0) : (lobU >= 1.0);
        if (!consumed && pr.lob && hitGroundLob) {
          const groundFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["catapult", "lobbed"];
          if (pr.projClassName === "PlantShadowPeashooterBomb") {
            const sbSplash = { ...pr, splash: Math.max(pr.splash || 0, pr.dmg || 500), splashRadius: Math.max(pr.splashRadius || 0, 2.5) };
            this._h4_applySplashDamage(sbSplash, pr.row, null, groundFlags);
          } else if (pr.projObjClass === "ButtercupProjectileProps" || pr.projClassName === "ButtercupProjectile") {
            if ((pr.dmg || 0) > 0) {
              this._h4_applySplashDamage({ ...pr, splash: pr.dmg, splashRadius: Math.max(1.0, pr.splashRadius || 1.0) }, pr.row, null, groundFlags);
            }
            const ownerPropsBcL = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
            const bcDurL = (pr.isPfShot || this._h4_hasCI(groundFlags, "plantfood_effect"))
              ? Number(ownerPropsBcL.PFButterConditionDuration || 10.0)
              : Number(ownerPropsBcL.ButterConditionDuration || 5.0);
            for (const oz of this.zombies) {
              if (oz && oz.hp > 0 && !oz.hypnotized && !oz.flying && oz.row === pr.row && Math.abs(oz.x - pr.x) <= CELL_W * 0.65) {
                this._applyZombieCondition(oz, "butter", bcDurL);
              }
            }
          } else if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || ((pr.splashRadius || pr.rawSplashR || 0) > 0 && pr.condSpecs && pr.condSpecs.length > 0)) {
            this._h4_applySplashDamage(pr, pr.row, null, groundFlags);
          }
          if (pr.projObjClass === "DusklobberPlantfoodProjectileProps" || pr.projClassName === "DusklobberPlantfoodProjectile") {
            const shrapDmg = Number(pFields.ShrapnelDamage || 50);
            const shrapRad = Number(pFields.ShrapnelRadius || 2.1);
            if (shrapDmg > 0) {
              this._h4_applySplashDamage({ ...pr, _splashDetonatedOnce: false, splash: shrapDmg, splashRadius: shrapRad }, pr.row, null, groundFlags, true);
            }
          }
          if (pr.projClassName === "PepperpultPlantfoodProjectile" && !pr._pepperSecondarySpawned && typeof this._h2_buildProjectileSpec === "function") {
            pr._pepperSecondarySpawned = true;
            const secSpecBase = this._h2_buildProjectileSpec("PepperpultPlantfoodSecondary");
            if (secSpecBase) {
              const impColPp = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
              const diagDirsPp = [[-1, -1], [1, -1], [-1, 1], [1, 1]];
              for (let di = 0; di < diagDirsPp.length; di++) {
                const scPp = clamp(impColPp + diagDirsPp[di][0], 0, COLS - 1);
                const srPp = clamp(pr.row + diagDirsPp[di][1], 0, ROWS - 1);
                const secTgt = {
                  isGridTarget: true,
                  x: LAWN_X + (scPp + 0.5) * CELL_W + (diagDirsPp[di][0] * 6.0),
                  row: srPp,
                  speed: 0,
                  eating: true,
                };
                const secCustom = Object.assign({}, secSpecBase, {
                  baseDamage: 0,
                  splashDamage: Number(secSpecBase.splashDamage ?? 50),
                  _groundY: pr.groundY,
                  _zHeight: 10.0 * bpxY,
                  _launchProps: { lobHeight: 240, timeOfFlight: 0.52, fireOnlyForward: false },
                  _isPfShot: true,
                });
                const secPr = this._makeProjectileFromPlant(pr.ownerPlant || null, pr.x, pr.groundY, srPp, 240, 0, 1.0, secCustom, secTgt);
                secPr._pepperSecondarySpawned = true;
                this.projectiles.push(secPr);
              }
            }
          }
          if (pr.projObjClass === "SnapPeaMedusaProjectileProps" || pr.projClassName === "SnapPeaMedusaProjectile") {
            this._h4_petrifyZombiesInArea(pr, pr.x, pr.groundY, null, caches);
          }
          if (pr.projClassName === "TurkeypultProjectile" && pr.ownerPlant) {
            const ownerPropsTk = this._h4_getPlantTierProps(pr.ownerPlant);
            const isPfTurkeyLand = Boolean(pr.isPfShot || this._h4_hasCI(groundFlags, "plantfood_effect"));
            const tTypeLand = String((isPfTurkeyLand && ownerPropsTk.PlantfoodTurkeyTypeToSpawn) || ownerPropsTk.TurkeyTypeToSpawn || "");
            if (tTypeLand && this.zombieMap && this.zombieMap.has(tTypeLand.toLowerCase())) {
              const tkLand = this.spawnZombie(tTypeLand, pr.row, pr.x, false);
              if (tkLand) {
                tkLand.hypnotized = true;
                tkLand.walkingRight = true;
                tkLand.canTriggerWin = false;
              }
            }
          }
          const sapNameLand = pr.butterItemName || pr.sapItemName || String(pFields.ButterItemName || pFields.SapItemName || "");
          if (pr.sapDrop || sapNameLand) {
            const sc = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const sapGridMeta = Array.from(caches.gridMetaMap.values()).find((gm) => gm.isSap);
            const sapId = sapNameLand || (sapGridMeta ? sapGridMeta.id : "");
            if (sapId && this.gridMap && this.gridMap.has(sapId.toLowerCase())) {
              this.spawnGridItem(sapId, sc, pr.row);
            }
          }
          if (pr.spawnPlantOnLand && this.plantMap && this.plantMap.has(String(pr.spawnPlantOnLand).toLowerCase())) {
            const sCol = pr.spawnPlantCol ?? clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const sRow = pr.spawnPlantRow ?? pr.row;
            const sIdLow = String(pr.spawnPlantOnLand).toLowerCase();
            if (pr._isHollyBarrierShot && typeof this._playSfx === "function") {
              this._playSfx(pr._isHollyPfShot ? "Play_Plant_Holly_impact_explosion" : "Play_Plant_Holly_impact", sCol);
            }
            this.spawnPlant(pr.spawnPlantOnLand, sCol, sRow, 1, false, false, true, false, false);
            const sp = this.plants.find((lp) => lp.col === sCol && lp.row === sRow && String(lp.id || "").toLowerCase() === sIdLow);
            if (sp && pr.spawnPlantHp > 0) { sp.hp = pr.spawnPlantHp; sp.maxHp = pr.spawnPlantHp; }
            if (sp && pr.spawnPlantDmg > 0) { sp.dmg = pr.spawnPlantDmg; }
            pr.spawnPlantOnLand = "";
          }
          if (pr.gumShot || pr.projClassName === "GumnutPlantfoodProjectile") {
            let gumLandZ = (pr.targetZombieGum && pr.targetZombieGum.hp > 0 && !pr.targetZombieGum.bleedingOut && this._h4_hasExact(this.zombies, pr.targetZombieGum))
              ? pr.targetZombieGum
              : null;
            if (!gumLandZ) {
              gumLandZ = this.zombies
                .filter((cand) => cand && cand.hp > 0 && !cand.hypnotized && !cand.flying && !cand.isSpawnedFlying && !cand.isGumObstacle && !cand.isStatueObstacle && cand.row === pr.row && Math.abs(cand.x - pr.x) <= CELL_W * 0.9)
                .sort((a, b) => Math.abs(a.x - pr.x) - Math.abs(b.x - pr.x))[0] || null;
            }
            if (gumLandZ) {
              const ownerPropsGum = pr.ownerPlant ? this._h4_getPlantTierProps(pr.ownerPlant) : {};
              const computedGum = pr.gumHpVal > 0
                ? pr.gumHpVal
                : this._h4_computeGumnutBarrierHp(pr.ownerPlant, gumLandZ, ownerPropsGum, null);
              this._applyZombieCondition(gumLandZ, "gummed", computedGum);
              pr.x = gumLandZ.x;
              const zVisRLand = typeof gumLandZ.visualRow === "number" ? gumLandZ.visualRow : gumLandZ.row;
              pr.y = LAWN_Y + (zVisRLand + ZOMBIE_CELL_Y) * CELL_H;
            }
          }
          if (pr.projClassName === "StickybombRiceProjectile") {
            this._h4_armStickybombEffect(pr, null, pr.x, pr.row);
          }
          this._h4_spawnProjectileImpactSplat(pr, pr.x, pr.y, null);
          consumed = true;
        }

        const outLeft = LAWN_X - 640;
        const outRight = Math.max(this.canvas.width + 640, maxCullScreenX + 560);
        const cullLeft = pr.x < outLeft && (pr.vx || 0) <= 0;
        const cullRight = pr.x > outRight && (pr.vx || 0) >= 0;
        if (consumed || cullLeft || cullRight || pr.groundY < -160 || pr.groundY > this.canvas.height + 160) {
          if (consumed) {
            this._h4_execSnowieProjectileActions(pr, "Destroy", null, "");
          }
          this.projectiles.splice(i, 1);
        }
      }
    },

    _h4_armStickybombEffect(pr, targetZombie, landX, landRow) {
      const ownerPlant = pr && pr.ownerPlant;
      const ownerProps = ownerPlant ? this._h4_getPlantTierProps(ownerPlant) : {};
      const pcatRice = (ownerPlant && this.plantMap) ? this.plantMap.get(String(ownerPlant.id || "").toLowerCase()) : null;
      const profRice = (pcatRice && typeof this._h2_resolvePlantTierProfile === "function")
        ? this._h2_resolvePlantTierProfile(pcatRice, ownerPlant.tier || 1)
        : null;
      const sStats = (profRice && profRice.suffixStats) || {};
      const isPfBomb = Boolean((pr && pr.isPfShot) || (ownerPlant && (ownerPlant.pfTimer || 0) > 0));
      const riceDmg = Math.max(
        1,
        Number(
          (isPfBomb
            ? (sStats.PlantfoodCreatedBombBaseDamage ?? ownerProps.PlantfoodCreatedBombBaseDamage)
            : (sStats.CreatedBombBaseDamage ?? ownerProps.CreatedBombBaseDamage)) ?? 20
        )
      ) * Math.max(1.0, Number((ownerPlant && ownerPlant._mintDmgMult) || 1.0));
      const riceTimer = Math.max(
        0.05,
        Number(
          (isPfBomb
            ? (sStats.PlantfoodCreatedBombTimer ?? ownerProps.PlantfoodCreatedBombTimer)
            : (sStats.CreatedBombTimer ?? ownerProps.CreatedBombTimer)) ?? 3.0
        )
      );
      const riceRad = Math.max(
        0.5,
        Number(
          (isPfBomb
            ? (sStats.PlantfoodCreatedBombExplodeRadius ?? ownerProps.PlantfoodCreatedBombExplodeRadius)
            : (sStats.CreatedBombExplodeRadius ?? ownerProps.CreatedBombExplodeRadius)) ?? 1.5
        )
      );
      const propMult = Math.max(
        0,
        Number(
          (isPfBomb
            ? (sStats.PlantfoodCreatedBombPropagationMultiplier ?? ownerProps.PlantfoodCreatedBombPropagationMultiplier)
            : (sStats.CreatedBombPropagationMultiplier ?? ownerProps.CreatedBombPropagationMultiplier)) ?? 0.15
        )
      );

      this._getPam("popanim", "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
      const attachY = LAWN_Y + (landRow + ZOMBIE_CELL_Y) * CELL_H - (targetZombie ? 38 : 14);
      this.splats.push({
        pam: "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",
        clip: "animation",
        x: landX,
        y: attachY,
        scale: 1.0,
        elapsed: 0,
        dur: 16.0 / 30.0,
      });

      const detonateArea = (bx, br, baseTotalDmg, radTiles, propBonus, directZombie, dmgScale) => {
        const effScale = dmgScale > 0 ? dmgScale : 1.0;
        const finalDmg = baseTotalDmg * effScale;
        const rowLim = radTiles >= 2.5 ? 2 : (radTiles >= 1.0 ? 1 : 0);
        const radPx = radTiles * CELL_W;
        this.splats.push({
          pam: "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",
          clip: "animation5",
          x: bx,
          y: LAWN_Y + (br + ZOMBIE_CELL_Y) * CELL_H - 36,
          scale: radTiles >= 2.5 ? 1.55 : 1.0,
          elapsed: 0,
          dur: 28.0 / 30.0,
        });
        const chainZombies = [];
        const liveDirect = Boolean(directZombie && directZombie.hp > 0 && !directZombie._thymeWarp && this._h4_hasExact(this.zombies, directZombie));
        for (let zi2 = this.zombies.length - 1; zi2 >= 0; zi2--) {
          const oz = this.zombies[zi2];
          if (!oz || oz._thymeWarp || oz.hypnotized || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano || oz.hp <= 0) continue;
          const ozRow = Math.round(typeof oz.visualRow === "number" ? oz.visualRow : oz.row);
          if ((oz === directZombie && liveDirect) || (Math.abs(ozRow - br) <= rowLim && Math.abs(oz.x - bx) <= radPx)) {
            this._damageZombie(oz, finalDmg, true, [], false, { damageFlags: ["catapult", "bypass_shield"] });
            if (oz !== directZombie && Array.isArray(oz._stickyBombs) && oz._stickyBombs.some((sb) => sb && !sb.detonated)) {
              chainZombies.push(oz);
            }
          }
        }
        for (let gi2 = this.gridItems.length - 1; gi2 >= 0; gi2--) {
          const g = this.gridItems[gi2];
          if (!g || !g.destructible || g.hp <= 0) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (Math.abs(g.row - br) <= rowLim && Math.abs(gx - bx) <= radPx) {
            g.hp -= finalDmg;
            if (g.hp <= 0) {
              this._h4_destroyGridItemWithEffects(gi2, false);
            }
          }
        }
        const nextScale = effScale * (1.0 + propBonus);
        for (let ci = 0; ci < chainZombies.length; ci++) {
          const cz = chainZombies[ci];
          if (!Array.isArray(cz._stickyBombs)) continue;
          for (let sbi = 0; sbi < cz._stickyBombs.length; sbi++) {
            const sb = cz._stickyBombs[sbi];
            if (sb && !sb.detonated && typeof sb.detonateNow === "function") {
              sb.detonateNow(nextScale);
            }
          }
        }
      };

      if (targetZombie) {
        if (!targetZombie.isZomboss && !targetZombie.isZombossMech && typeof this._applyZombieCondition === "function") {
          const stickyCondName = typeof this._h2_condName === "function" ? (this._h2_condName(61) || "stickybombed") : "stickybombed";
          this._applyZombieCondition(targetZombie, stickyCondName, riceTimer);
        }
        if (!Array.isArray(targetZombie._stickyBombs)) targetZombie._stickyBombs = [];
        const activeBomb = targetZombie._stickyBombs.find((b) => b && !b.detonated && (b.stacks || 1) < 3);
        if (activeBomb) {
          activeBomb.stacks = (activeBomb.stacks || 1) + 1;
          activeBomb.totalDmg += riceDmg;
          activeBomb.rad = Math.max(activeBomb.rad || 1.5, riceRad);
          activeBomb.propMult = Math.max(activeBomb.propMult || 0, propMult);
        } else if (targetZombie._stickyBombs.filter((b) => b && !b.detonated).length < 3) {
          const targetRef = targetZombie;
          const bombRec = { stacks: 1, totalDmg: riceDmg, rad: riceRad, propMult, detonated: false, pendingObj: null, detonateNow: null };
          const runDetonate = (dmgScale = 1.0) => {
            if (bombRec.detonated) return;
            bombRec.detonated = true;
            if (bombRec.pendingObj) bombRec.pendingObj.rem = -1;
            const bx = (targetRef && typeof targetRef.x === "number") ? targetRef.x : landX;
            const br = (targetRef && typeof targetRef.row === "number") ? Math.round(targetRef.visualRow ?? targetRef.row) : landRow;
            detonateArea(bx, br, bombRec.totalDmg, bombRec.rad, bombRec.propMult, targetRef, dmgScale);
          };
          bombRec.detonateNow = runDetonate;
          const pendingObj = { rem: riceTimer, fn: () => runDetonate(1.0) };
          bombRec.pendingObj = pendingObj;
          targetZombie._stickyBombs.push(bombRec);
          this.pendingAmbushActions.push(pendingObj);
        }
      } else {
        const groundSplat = {
          pam: "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",
          clip: "animation2",
          loop: true,
          x: landX,
          y: LAWN_Y + (landRow + PLANT_CELL_Y) * CELL_H - 10,
          scale: 0.95,
          elapsed: 0,
          dur: riceTimer,
        };
        this.splats.push(groundSplat);
        let groundDetonated = false;
        this.pendingAmbushActions.push({
          rem: riceTimer,
          fn: () => {
            if (groundDetonated) return;
            groundDetonated = true;
            groundSplat.elapsed = groundSplat.dur + 1;
            detonateArea(landX, landRow, riceDmg, riceRad, propMult, null, 1.0);
          },
        });
      }
    },
  });
}
export default installProjectileSimulation;
