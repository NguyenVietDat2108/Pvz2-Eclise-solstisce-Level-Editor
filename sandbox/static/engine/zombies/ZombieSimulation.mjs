/* APK Zombie 60FPS Locomotion, Conditions, Eating, Camel Train, TombRaiser & Bug Flight Simulation (engine/zombies/ZombieSimulation.mjs) */
let _installZombieSimulation_done = false;
export function installZombieSimulation() {
  if (_installZombieSimulation_done) return;
  _installZombieSimulation_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Zombie, "engine/zombies/ZombieSimulation.mjs", {
    _stepPreStartZombies(dt, allowAnyZombie = false) {
      const ch = (this.state && this.state.challenges) || {};
      const flD = Number(ch.zombieDistance || 0);
      const parkScreenX = this._h4_boardToScreenX(this._h4_ensureCaches().board.mowerParkedBoardX);
      for (const z of this.zombies) {
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isStationaryActor) continue;
        if (!allowAnyZombie && !z.isPreplaced) continue;
        const condMult = this._h4_getCondSpeedFactor(z);
        if (z.eating || condMult <= 0) continue;
        const zSpd = (z.speed || 0.16) * CELL_W * condMult;
        z.x = Math.max(parkScreenX, z.x - zSpd * dt);
        z.animClock = (typeof z.animClock === "number" ? z.animClock : 0) + dt * 2.25;
        if (!allowAnyZombie && flD > 0 && !z.flying && !z.isSpawnedFlying && z.x < LAWN_X + flD * CELL_W - CELL_W * 0.5) {
          this.flowerTrampled = true;
          this.challengeViolatedPreStart = true;
          if (!this.flowerFadeTimer) this.flowerFadeTimer = 5.0;
        }
      }
      if (Array.isArray(this.streetPreviewDinos) && this.streetPreviewDinos.length > 0) {
        this._stepStreetPreviewDinos(dt);
      }
      if (allowAnyZombie) {
        this._stepSplats(dt);
      }
    },

    _h4_clearZombieFatalHeadDropConditions(z, isFinalDie = false) {
      if (!z) return;
      z.butterTimer = 0;
      z.stunTimer = 0;
      z.headStunFxTimer = 0;
      z.gumHp = 0;
      if (z.iceBlockCondId === 57 || isFinalDie) {
        z.iceBlockTimer = 0;
        z.iceBlockCondId = 0;
      }
      if (isFinalDie) {
        z.freezeTimer = 0;
      }
      const shouldClearEnum = (ev) => (
        ev === 2 || ev === 3 || ev === 45 || ev === 47 || ev === 57 || ev === 67 || ev === 68 ||
        (isFinalDie && (ev === 1 || ev === 31))
      );
      if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
        for (const sk of Object.keys(z.speedCondTimers)) {
          if (shouldClearEnum(this._h4_resolveCondEnum(sk))) delete z.speedCondTimers[sk];
        }
      }
      if (z.activeConditions) {
        if (z.activeConditions instanceof Map) {
          for (const [ak] of z.activeConditions.entries()) {
            if (shouldClearEnum(this._h4_resolveCondEnum(ak))) z.activeConditions.delete(ak);
          }
        } else if (Array.isArray(z.activeConditions)) {
          for (let ai = z.activeConditions.length - 1; ai >= 0; ai--) {
            const item = z.activeConditions[ai];
            const ck = item && (item.condition ?? item.cond ?? item.type);
            if (shouldClearEnum(this._h4_resolveCondEnum(ck))) z.activeConditions.splice(ai, 1);
          }
        } else if (Object(z.activeConditions) === z.activeConditions) {
          for (const ak of Object.keys(z.activeConditions)) {
            if (shouldClearEnum(this._h4_resolveCondEnum(ak))) delete z.activeConditions[ak];
          }
        }
      }
    },

    _h4_tickZombieConditions(z, dt, onlyAllowGumEnum = false) {
      if (!z) return;
      if (z.hitFlashTimer > 0) z.hitFlashTimer = Math.max(0, z.hitFlashTimer - dt);

      if (onlyAllowGumEnum) {
        z.chillTimer = 0;
        z.freezeTimer = 0;
        z.iceBlockTimer = 0;
        z.iceBlockCondId = 0;
        z.butterTimer = 0;
        z.stunTimer = 0;
        z.sunFxTimer = 0;
        z.headStunFxTimer = 0;
        z.stallFxTimer = 0;
        z.stallTimer = 0;
        z.sapTimer = 0;
        z.poisonTimer = 0;
        z.contagionPoisonTimer = 0;
        z.hotDateAttractedTimer = 0;
        if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
          for (const sk of Object.keys(z.speedCondTimers)) {
            if (this._h4_resolveCondEnum(sk) !== 58) delete z.speedCondTimers[sk];
          }
        }
        if (z.activeConditions) {
          if (z.activeConditions instanceof Map) {
            for (const [ak] of z.activeConditions.entries()) {
              if (this._h4_resolveCondEnum(ak) !== 58) z.activeConditions.delete(ak);
            }
          } else if (Array.isArray(z.activeConditions)) {
            for (let ai = z.activeConditions.length - 1; ai >= 0; ai--) {
              const item = z.activeConditions[ai];
              const ck = item && (item.condition ?? item.cond ?? item.type);
              if (this._h4_resolveCondEnum(ck) !== 58) z.activeConditions.splice(ai, 1);
            }
          } else if (Object(z.activeConditions) === z.activeConditions) {
            for (const ak of Object.keys(z.activeConditions)) {
              if (this._h4_resolveCondEnum(ak) !== 58) delete z.activeConditions[ak];
            }
          }
        }
        return;
      }

      if (z.stallTimer > 0) z.stallTimer = Math.max(0, z.stallTimer - dt);
      if (z.chillTimer > 0) {
        z.chillTimer = Math.max(0, z.chillTimer - dt);
        const zm = this._h4_getZombieMeta(z);
        if (z.isProspector || (zm && this._h4_hasExact(zm.classChain, "ZombieProspector"))) {
          z.dynamiteOut = true;
        }
      }
      if (z.butterTimer > 0) z.butterTimer = Math.max(0, z.butterTimer - dt);
      if (z.stunTimer > 0) {
        if (!z._wasRigStunned) z._stunElapsed = 0;
        else z._stunElapsed = (z._stunElapsed || 0) + dt;
        z._wasRigStunned = true;
        z.stunTimer = Math.max(0, z.stunTimer - dt);
      }
      if (z._wasRigStunned && !(z.stunTimer > 0)) {
        z._wasRigStunned = false;
        z._stunElapsed = 0;
        if (z.hp > 0 && !z.bleedingOut && (z.freezeTimer || 0) <= 0) {
          const stEndPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
          const stEndRig = window.SolsticeAnimRig;
          if (stEndPam && stEndRig && stEndRig.hasClip && stEndRig.hasClip(stEndPam, "stun_end")) {
            z._gsActive = false;
            z.smashClip = "stun_end";
            z.smashClipOffset = 0;
            z.smashTimer = stEndRig.getClipDuration(stEndPam, "stun_end", 38.0 / 30.0);
            z.smashElapsed = 0;
          }
        }
      }
      // ZombieMech::vfunc_206: the EMP wears off -> SoundOnActivate
      if (z._empDeactivated && !(z.stunTimer > 0)) {
        z._empDeactivated = false;
        if (z.soundOnActivate && z.hp > 0 && typeof this._playSfx === "function") this._playSfx(z.soundOnActivate, (z.x - LAWN_X) / CELL_W);
      }
      if (z.sunFxTimer > 0) z.sunFxTimer = Math.max(0, z.sunFxTimer - dt);
      if (z.headStunFxTimer > 0) z.headStunFxTimer = Math.max(0, z.headStunFxTimer - dt);
      if (z.stallFxTimer > 0) z.stallFxTimer = Math.max(0, z.stallFxTimer - dt);
      if (z.freezeTimer > 0) z.freezeTimer = Math.max(0, z.freezeTimer - dt);
      if (z.iceBlockTimer > 0) {
        z.iceBlockTimer = Math.max(0, z.iceBlockTimer - dt);
        if (z.iceBlockTimer <= 0) z.iceBlockCondId = 0;
      }
      if (z.sapTimer > 0) z.sapTimer = Math.max(0, z.sapTimer - dt);
      if (z.poisonTimer > 0) z.poisonTimer = Math.max(0, z.poisonTimer - dt);
      if (z.contagionPoisonTimer > 0) z.contagionPoisonTimer = Math.max(0, z.contagionPoisonTimer - dt);
      if (typeof z.shrinkTimer === "number" && z.shrinkTimer > 0 && z.shrinkTimer < 900000) {
        z.shrinkTimer = Math.max(0, z.shrinkTimer - dt);
        if (z.shrinkTimer <= 0) {
          z.shrunk = false;
          z.shrunkDamageMult = 1.0;
        }
      }
      if (z.hotDateAttractedTimer > 0) z.hotDateAttractedTimer = Math.max(0, z.hotDateAttractedTimer - dt);
      if (z.terrifiedTimer > 0) z.terrifiedTimer = Math.max(0, z.terrifiedTimer - dt);
      if (z.shrinkFxTimer > 0) z.shrinkFxTimer = Math.max(0, z.shrinkFxTimer - dt);
      if ((z.gumHp || 0) <= 0 && (z.gumTimer || 0) > 0) z.gumTimer = 0;
      else if ((z.gumHp || 0) > 0 && !(z.maxGumHp > 0)) z.maxGumHp = z.gumHp;

      if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
        for (const [sk, sv] of Object.entries(z.speedCondTimers)) {
          if (typeof sv === "number" && sv > 0 && sv < 9000) {
            const nextV = Math.max(0, sv - dt);
            if (nextV <= 0) delete z.speedCondTimers[sk];
            else z.speedCondTimers[sk] = nextV;
          }
        }
      }

      if (z.activeConditions) {
        if (z.activeConditions instanceof Map) {
          for (const [ak, av] of z.activeConditions.entries()) {
            if (typeof av === "number") {
              const nv = Math.max(0, av - dt);
              if (nv <= 0) z.activeConditions.delete(ak);
              else z.activeConditions.set(ak, nv);
            } else if (av && Object(av) === av) {
              const tField = typeof av.timer === "number" ? "timer" : typeof av.rem === "number" ? "rem" : typeof av.remaining === "number" ? "remaining" : typeof av.duration === "number" ? "duration" : null;
              if (tField) {
                av[tField] = Math.max(0, av[tField] - dt);
                if (av[tField] <= 0) z.activeConditions.delete(ak);
              }
            }
          }
        } else if (Array.isArray(z.activeConditions)) {
          for (let ai = z.activeConditions.length - 1; ai >= 0; ai--) {
            const item = z.activeConditions[ai];
            if (!item || Object(item) !== item) continue;
            const tField = typeof item.timer === "number" ? "timer" : typeof item.rem === "number" ? "rem" : typeof item.remaining === "number" ? "remaining" : typeof item.duration === "number" ? "duration" : null;
            if (tField) {
              item[tField] = Math.max(0, item[tField] - dt);
              if (item[tField] <= 0) z.activeConditions.splice(ai, 1);
            }
          }
        } else if (Object(z.activeConditions) === z.activeConditions) {
          for (const [ak, av] of Object.entries(z.activeConditions)) {
            if (typeof av === "number") {
              const nv = Math.max(0, av - dt);
              if (nv <= 0) delete z.activeConditions[ak];
              else z.activeConditions[ak] = nv;
            } else if (av && Object(av) === av) {
              const tField = typeof av.timer === "number" ? "timer" : typeof av.rem === "number" ? "rem" : typeof av.remaining === "number" ? "remaining" : typeof av.duration === "number" ? "duration" : null;
              if (tField) {
                av[tField] = Math.max(0, av[tField] - dt);
                if (av[tField] <= 0) delete z.activeConditions[ak];
              }
            }
          }
        }
      }
    },

    _h4_getCondSpeedFactor(z, ignoreGum = false) {
      if (!z) return 1.0;
      const extFn = this._getZombieConditionSpeedFactor;
      if (typeof extFn === "function") {
        return extFn.call(this, z, ignoreGum);
      }
      if ((z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (!ignoreGum && (z.gumHp || 0) > 0)) {
        return 0;
      }

      const caches = this._h4_ensureCaches();
      const active = new Set();
      if ((z.chillTimer || 0) > 0) active.add("chilled");
      if ((z.stallTimer || 0) > 0) active.add("stalled");
      if (z._onSap || (z.sapTimer || 0) > 0) active.add("sapped");
      if ((z.dinoSpeedTimer || 0) > 0) active.add("speedup3");
      if ((z.terrifiedTimer || 0) > 0) active.add("terrified");

      const addRawCond = (rawName) => {
        const low = String(rawName || "").toLowerCase();
        if (!low) return false;
        const ev = this._h4_resolveCondEnum(low);
        if (this._h4_isImmobilizingEnum(ev)) return true;
        if (ev === 0) active.add("chilled");
        else if (ev === 35) active.add("stalled");
        else if (ev === 32 || ev === 36) active.add("sapped");
        active.add(low);
        return false;
      };

      if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
        for (const [k, v] of Object.entries(z.speedCondTimers)) {
          if (v > 0 && addRawCond(k)) return 0;
        }
      }
      if (z.activeConditions) {
        if (z.activeConditions instanceof Map) {
          for (const [k, v] of z.activeConditions.entries()) {
            const rem = typeof v === "number" ? v : Number((v && (v.timer ?? v.rem ?? v.remaining ?? v.duration)) ?? 1);
            if (rem > 0 && addRawCond(k)) return 0;
          }
        } else if (Array.isArray(z.activeConditions)) {
          for (const item of z.activeConditions) {
            if (!item) continue;
            const rem = Number(item.timer ?? item.rem ?? item.remaining ?? item.duration ?? 1);
            if (rem > 0 && addRawCond(item.condition ?? item.cond ?? item.type)) return 0;
          }
        } else if (Object(z.activeConditions) === z.activeConditions) {
          for (const [k, v] of Object.entries(z.activeConditions)) {
            const rem = typeof v === "number" ? v : Number((v && (v.timer ?? v.rem ?? v.remaining ?? v.duration)) ?? 1);
            if (rem > 0 && addRawCond(k)) return 0;
          }
        }
      }

      if (caches.speedCondGroups.length > 0) {
        let mul = 1.0;
        for (const grp of caches.speedCondGroups) {
          let grpVal = null;
          for (const item of grp) {
            if (item.cond && active.has(item.cond) && Number.isFinite(item.val)) {
              grpVal = grpVal === null ? item.val : Math.min(grpVal, item.val);
            }
          }
          if (grpVal !== null) mul *= grpVal;
        }
        if (active.has("terrified") && mul < 4.5) mul *= 5.0;
        return mul * (z.speedScale != null ? z.speedScale : 1.0);
      }

      const terrBoost = active.has("terrified") ? 5.0 : 1.0;
      const fbSlow = terrBoost * (active.has("sapped") ? 0.5 : 1.0) * (active.has("stalled") ? 0.5 : (active.has("chilled") ? 0.5 : 1.0));
      if (typeof this._computeZombieSpeedMultiplier === "function") {
        const computed = this._computeZombieSpeedMultiplier(z);
        if (fbSlow !== 1.0 && computed === 1.0) return fbSlow;
        return computed < 4.5 ? computed * terrBoost : computed;
      }
      return fbSlow * (z.speedScale != null ? z.speedScale : 1.0);
    },

    // Zombie::vfunc_103 @ 0xc4146c (called with Plant::vfunc_45 @ 0x127b698 height 0=low, 1=normal, 2=tall)
    _h4_zombieCanTargetPlantHeight(z, p) {
      if (!z || !p) return false;
      const h = (typeof p.getPlantHeight === "function")
        ? p.getPlantHeight(this)
        : (p.isLowGround || p.isSpikeweed ? 0 : (p.isTallNut ? 2 : 1));
      return typeof z.canTargetPlantHeight === "function" ? Boolean(z.canTargetPlantHeight(h)) : (h > 0);
    },

    _h4_spawnPartDropGuaranteed(z, kind, dirOverride = 0, opts = null) {
      if (!z) return;
      // Zombie::vfunc_117 @ 0xbfe680 (canDropHead)
      if (kind === "head" && typeof z.canDropHead === "function" && z.canDropHead(this) === false) return;
      this.partDrops = this.partDrops || [];
      const prevLen = this.partDrops.length;
      if (typeof this._spawnZombiePartDrop === "function") {
        this._spawnZombiePartDrop(z, kind, dirOverride, opts);
      }

      if (this.partDrops.length > prevLen) {
        this.partDrops[this.partDrops.length - 1].kind = kind;
      } else if (this.partDrops.length <= 36) {
        const zRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
        const footY = LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H - ((!z.swingState && !z.parachutePhase && Number(z.zHeightBoard || 0) > 0) ? (Number(z.zHeightBoard) * (CELL_H / 76.0)) : 0);
        const zScale = (z.shrunk ? (z.shrunkenScale || 0.5) : 1.0) * (z.artScale || 1.0);
        const launch = this._h3_zombieParticleLaunch();
        this.partDrops.push({
          kind,
          pieces: null,
          atlas: null,
          x: z.x,
          y: footY - (kind === "arm" ? 42 : 68) * zScale,
          groundY: footY - 12 * zScale,
          vx: launch.vx,
          vy: launch.vy,
          gravity: launch.gravity,
          rot: 0,
          vr: launch.vr,
          baseScale: PAM_SCALE * zScale,
          flipX: (z.hypnotized || z.walkingRight) ? -1 : 1,
        });
      }
    },

    _shatterSurfboardAt(col, row) {
      const sx = LAWN_X + (clamp(col, 0, COLS - 1) + 0.5) * CELL_W;
      const sy = LAWN_Y + (clamp(row, 0, ROWS - 1) + PLANT_CELL_Y) * CELL_H;
      this._getPam("popanim", "POPANIM_EFFECTS_SURF_BOARD_PARTICLES");
      if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Beach_Surfer_Board_Impact_01");
      this.splats.push({
        pam: "POPANIM_EFFECTS_SURF_BOARD_PARTICLES",
        clip: "animation",
        x: sx,
        y: sy,
        scale: 0.96,
        elapsed: 0,
        dur: 46.0 / 30.0,
      });
    },

    // ZombieRomanHealer sub_bd8fa0 (0xbd8fa0): drop roman_healer_staff onto (col, row), destroying unprotected plants or breaking on BreaksStaff
    _h4_dropRomanHealerStaffAt(z, dropGid, col, row) {
      const gc = clamp(Number(col ?? 0), 0, COLS - 1);
      const gr = clamp(Number(row ?? 0), 0, ROWS - 1);
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      if (!dropGid || !gridIdx || !gridIdx.byId.has(String(dropGid).toLowerCase())) return;
      const zPropsH = (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
      const breaksSpec = (z && z.breaksStaffSpec) || zPropsH.BreaksStaff || null;
      const blocksSpec = zPropsH.BlocksStaff || null;
      const cellPlants = this.plants.filter((p) => p && p.hp > 0 && p.col === gc && p.row === gr && !p.isPad && !p.isMint);
      for (let pi = 0; pi < cellPlants.length; pi++) {
        const cp = cellPlants[pi];
        if (blocksSpec && this._h4_evalRestrictionSet(blocksSpec, [cp.id, cp.typeName])) return;
        if (breaksSpec && this._h4_evalRestrictionSet(breaksSpec, [cp.id, cp.typeName])) return;
      }
      for (let pi = cellPlants.length - 1; pi >= 0; pi--) {
        const cp = cellPlants[pi];
        if (!cp.invulnerable) this._damagePlantFromEat(z || null, cp, 99999);
      }
      const stGi = this.spawnGridItem(dropGid, gc, gr);
      if (stGi) {
        stGi._slammedIntro = true;
        stGi.spawnElapsed = 0;
      }
    },

    // ZombieCamelSubSystem keeps every camel train as an ordered list (ZombieCamel sub_b165e4 -> sub_10f4f68 at spawn).
    // A segment stays in its list until the zombie object is destroyed (GameObject destroy sub_8aeb28 -> Zombie::vfunc_12
    // fires 0xc35738 -> ZombieCamelSubSystem::vfunc_15 -> sub_10f4e1c erases it), so a dying segment is still a neighbour
    // until its death clip ends, then the segments around it link up. Leaving early (sign dropped or hypnotized:
    // sub_b16fd0 -> sub_10f5ce4 / sub_10f60d4) splits the list instead (_camelLeaveTrain).
    _camelNeighbour(z, key) {
      const back = key === "_camelAhead" ? "_camelBehind" : "_camelAhead";
      let n = z[key] || null;
      for (let guard = 0; n && guard < 32; guard++) {
        if (this.zombies.includes(n)) return n;
        const dc = n._camelDyingCopy;
        if (dc && this.dyingZombies.includes(dc)) return dc;
        const next = n[key] || null;
        z[key] = next;
        if (next) next[back] = z;
        n = next;
      }
      return null;
    },

    // sub_b16fd0 clears both spacing flags; sub_10f60d4 moves the segments behind into a new train whose first segment
    // is its head (ZombieCamel::vfunc_204 only reads SwitchToHeadCamelSign in this build, the sign stays as it is)
    _camelLeaveTrain(z) {
      const a = z._camelAhead;
      const b = z._camelBehind;
      if (a && a._camelBehind === z) a._camelBehind = null;
      if (b && b._camelAhead === z) b._camelAhead = null;
      z._camelAhead = null;
      z._camelBehind = null;
      z._camelTrain = false;
      z._camelTooClose = false;
      z._camelTooFar = false;
      z._camelWaiting = false;
    },

    // ZombieCamel train spacing (ZombieCamel::vfunc_124 walking / vfunc_210 waiting, both through sub_b17438): a segment
    // stops (state 16) while it is closer than CamelSegmentOffset - CamelSegmentTooCloseBuffer to the segment ahead or
    // farther than CamelSegmentOffset + CamelSegmentTooFarBuffer from the one behind; each flag clears at half its buffer
    // (+0x44d / +0x44e hysteresis). The engine compares whole board units (int distance, int props). Returns true while
    // the segment has to wait. Fallback values are the ZombieCamelDefault sheet.
    _stepCamelSpacingWait(z, zProps) {
      const offBu = Number(zProps.CamelSegmentOffset ?? 50);
      const closeBu = Number(zProps.CamelSegmentTooCloseBuffer ?? 10);
      const farBu = Number(zProps.CamelSegmentTooFarBuffer ?? 15);
      const ahead = this._camelNeighbour(z, "_camelAhead");
      const behind = this._camelNeighbour(z, "_camelBehind");
      if (ahead) {
        const d = Math.trunc(Math.abs(ahead.x - z.x) / BOARD_TO_PX);
        if (z._camelTooClose) {
          if (d > Math.trunc(offBu - closeBu * 0.5)) z._camelTooClose = false;
        } else if (d < offBu - closeBu) {
          z._camelTooClose = true;
        }
      } else {
        z._camelTooClose = false;
      }
      if (behind) {
        const d = Math.trunc(Math.abs(behind.x - z.x) / BOARD_TO_PX);
        if (z._camelTooFar) {
          if (d < Math.trunc(offBu + farBu * 0.5)) z._camelTooFar = false;
        } else if (d > offBu + farBu) {
          z._camelTooFar = true;
        }
      } else {
        z._camelTooFar = false;
      }
      return Boolean(z._camelTooClose || z._camelTooFar);
    },

    // WalkCycleOffset is in animation frames (sub_10f5a74 adds it to the frame of the segment ahead)
    _camelWalkCycleOffsetSec(z, zProps) {
      const pam = this._getPam("zombie", this._zombiePamId(z));
      return Number(zProps.WalkCycleOffset ?? -10) / Math.max(1, Number((pam && pam.fps) || 30));
    },

    // State 16 enter (ZombieCamel::vfunc_209): play the idle clip; when the segment ahead is idle too, start at its idle
    // frame + WalkCycleOffset (sub_10f5a74 -> sub_c30100)
    _camelEnterWait(z, zProps) {
      z._camelWaitStart = this.animTime;
      z._camelIdlePhase = 0;
      const ahead = this._camelNeighbour(z, "_camelAhead");
      if (ahead && !ahead._isDyingZombie && ahead._camelWaiting && typeof ahead._camelWaitStart === "number") {
        z._camelIdlePhase = (this.animTime - ahead._camelWaitStart) + (ahead._camelIdlePhase || 0) + this._camelWalkCycleOffsetSec(z, zProps);
      }
    },

    // Walk state enter (ZombieCamel::vfunc_123 -> sub_10f5a74 -> sub_c2fe94): the walk clip starts at the frame of the
    // walking segment ahead + WalkCycleOffset. Segments spawned in one frame update before their head starts walking,
    // so the sync may land up to 0.25 s after the walk starts.
    _camelSyncWalkCycle(z, zProps) {
      const ahead = this._camelNeighbour(z, "_camelAhead");
      const aheadWalking = Boolean(ahead && !ahead._isDyingZombie && !ahead._camelWaiting && ahead._gsActive &&
        ahead.walkClipName && typeof ahead.walkAnimTime === "number");
      if (!aheadWalking) {
        if (!(this.animTime < (z._camelWalkSyncUntil || 0))) z._camelWalkSyncPending = false;
        return;
      }
      z._camelWalkSyncPending = false;
      const rigApi = window.SolsticeAnimRig;
      const pam = this._getPam("zombie", this._zombiePamId(z));
      const dur = rigApi && rigApi.getClipDuration && pam ? Number(rigApi.getClipDuration(pam, ahead.walkClipName, 0)) : 0;
      let t = ahead.walkAnimTime + this._camelWalkCycleOffsetSec(z, zProps);
      if (dur > 0) t = ((t % dur) + dur) % dur;
      z._gsActive = true;
      z.walkClipName = ahead.walkClipName;
      z.walkAnimTime = t;
    },

    // ZombieCamel::vfunc_115 runs when an armor drops (Armor::vfunc_14 calls the owner's slot 115 with the armor type).
    // vfunc_215 / vfunc_216 return 1 for every armor (ZombieRomanShield: not for RomanShieldTop, and only once
    // RomanShieldMain is gone; ZombieRomanTopShield: never). The segment then leaves its train (u8_44c = 0,
    // sub_b16fd0), re-rigs as the vfunc_207 type (sub_b18168 -> sub_c3cde0: PopAnim + AnimRig of "mummy" / "roman" /
    // "lunar", speed re-rolled from its own props) and, when it was walking, stands surprised (state 17, vfunc_212 idle)
    // until SurprisedTime has passed (vfunc_213), then walks on.
    _camelOnArmorDropped(z, ar) {
      if (!z || !z.isCamel || z._camelSignLost) return;
      const zm = this._h4_getZombieMeta(z);
      const zChain = (zm && zm.classChain) || [];
      const zProps = (zm && zm.props) || {};
      const arKey = String((ar && (ar.id || ar.type)) || "");
      if (this._h4_hasExact(zChain, "ZombieRomanTopShield")) return;
      if (this._h4_hasExact(zChain, "ZombieRomanShield")) {
        if (/RomanShieldTop/i.test(arKey)) return;
        if ((z.armors || []).some((a) => a && a !== ar && /RomanShieldMain/i.test(String(a.id || a.type || "")) && !a.broken && a.hp > 0)) return;
      }
      z._camelSignLost = true;
      if (z._camelTrain) this._camelLeaveTrain(z);
      const rigType = this._h4_hasExact(zChain, "ZombieRomanShield")
        ? "roman"
        : (this._h4_hasExact(zChain, "ZombieLNYDragonWall") ? "lunar" : "mummy");
      if (this.zombieMap && this.zombieMap.has(rigType)) {
        const rigSpec = this.zombieMap.get(rigType);
        z._rigTypeId = rigType;
        if (rigSpec && rigSpec.animRigClass) z.animRigClass = rigSpec.animRigClass;
        z._gsActive = false;
        this._getPam("zombie", rigType);
      }
      const surprisedSec = Number(zProps.SurprisedTime ?? 0);
      if (surprisedSec > 0 && !z.eating && z.hp > 0 && !z.bleedingOut) {
        z._camelSurpriseTimer = surprisedSec;
        z._camelSurpriseStart = this.animTime;
        z._gsActive = false;
      }
    },

    // Board::sub_aa2d10(col, row, allowPlants = 0, 1): a lawn tile (type 1, no blocking region) where nothing stands -
    // any plant or a grid item whose vfunc_42 blocks placement makes the tile invalid for a grave
    _tombGraveTileOk(col, row) {
      if (col < 0 || col >= COLS || row < 0 || row >= ROWS) return false;
      if (typeof this.tideCol === "number" && this.tideCol < COLS && col >= this.tideCol) return false;
      if (this.plants.some((p) => p && p.hp > 0 && p.col === col && p.row === row)) return false;
      return !this.gridItems.some((g) => {
        if (!g || g.col !== col || g.row !== row) return false;
        const gm = this._h4_getGridMeta(g);
        return Boolean(gm && (gm.isGravestone || gm.isTent || gm.isCrater || gm.isFreezeEncase || gm.isOctoTarget || gm.isZombieCondTarget || gm.isVase));
      });
    },

    // ZombieTombRaiser sub_b23470: candidate tiles are the three columns max(col - 2, 2) - 1 .. max(col - 2, 2) + 1
    // (col = (x - 200) / 64) in every row, valid for a grave, not already targeted by a bone in flight
    // (m_pendingGraves) and not the raiser's own tile; they are shuffled (sub_b043cc). The very first throw
    // (m_remainingAmmo still == Ammo) goes to column 7 of its own row when that tile is valid.
    _tombPickTarget(z, zProps) {
      const bx = this._screenToBoardX(z.x);
      const colRaw = Math.floor((bx - 200) / 64);
      const col = colRaw >= 0 && colRaw <= 8 ? colRaw : -1;
      const c0 = Math.max(col - 2, 2);
      const cEnd = Math.min(c0 + 2, 9);
      if (c0 > cEnd) return null;
      const pending = z._tombPendingGraves || [];
      const isPending = (c, r) => pending.some((pg) => pg.col === c && pg.row === r);
      const cand = [];
      for (let c = c0 - 1; c < cEnd; c++) {
        for (let r = 0; r < ROWS; r++) {
          if (!this._tombGraveTileOk(c, r) || isPending(c, r)) continue;
          if (c === col && r === z.row) continue;
          cand.push({ col: c, row: r });
        }
      }
      if (!cand.length) return null;
      for (let k = cand.length - 1; k > 0; k--) {
        const j = Math.floor(Math.random() * (k + 1));
        const tmp = cand[k];
        cand[k] = cand[j];
        cand[j] = tmp;
      }
      if (z._tombAmmo === Number(zProps.Ammo ?? 5) && this._tombGraveTileOk(7, z.row) && !isPending(7, z.row)) {
        return { col: 7, row: z.row };
      }
      return cand[0];
    },

    // ZombieTombRaiser state 17 entry / onSpawnAnimDone repeat (sub_b23b14): Play_TombRaiser_Puke, pick the target into
    // m_throwingTarget (kept when none is found), play the rig's "power" clip whose "throw" event calls onThrow
    _tombStartThrow(z, zProps) {
      if (typeof this._playSfx === "function") this._playSfx("Play_TombRaiser_Puke", (z.x - LAWN_X) / CELL_W);
      const tgt = this._tombPickTarget(z, zProps);
      if (tgt) z._tombTarget = tgt;
      const pam = this._getPam("zombie", z.id);
      const rigApi = window.SolsticeAnimRig;
      const clip = (rigApi && pam && rigApi.firstExistingClip(pam, ["power"])) || "power";
      const dur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, clip, 90.0 / 30.0) : (90.0 / 30.0);
      const evt = (rigApi && pam && rigApi.getClipEventTime) ? rigApi.getClipEventTime(pam, clip, ["throw"], 59.0 / 30.0) : (59.0 / 30.0);
      z.eating = false;
      z._gsActive = false;
      z.smashClip = clip;
      z.smashClipOffset = 0;
      z.smashTimer = dur;
      z.smashElapsed = 0;
      z._pendingWindupAction = { kind: "tomb_raiser", fireSec: evt > 0.05 ? evt : (59.0 / 30.0), fired: false };
    },

    // ZombieTombRaiser walking check (vfunc_124): at board x <= 744, not on the plant side, once the time passes the next
    // raise time (0 at spawn) and a target exists -> state 16 (idle, TimeBetweenCasts) -> state 17 (vfunc_207:
    // m_remainingGravespawnAttempts = NumberOfTombsToSpawn, then sub_b23b14). Returns true when the zombie is busy.
    _h4_stepTombRaiser(z, zProps, dt) {
      if (z._tombCastWait > 0) {
        z._tombCastWait -= dt;
        if (z._tombCastWait <= 0) {
          if (this._tombPickTarget(z, zProps)) this._tombStartThrow(z, zProps);
          else z._tombAttempts = 0;
        }
        return true;
      }
      if ((z._tombAttempts || 0) > 0 || z.smashTimer > 0 || !((z._tombAmmo ?? Number(zProps.Ammo ?? 5)) > 0)) return false;
      if (z.eating || z.hypnotized || !(z.hp > 0) || z.bleedingOut) return false;
      if (this._screenToBoardX(z.x) > 744) return false;
      if (!(this.time > (z._tombNextRaise || 0))) return false;
      if (!this._tombPickTarget(z, zProps)) return false;
      z._tombAttempts = Math.max(1, Number(zProps.NumberOfTombsToSpawn ?? 2));
      const castWait = Number(zProps.TimeBetweenCasts ?? 0);
      z._gsActive = false;
      if (castWait > 0) {
        z._tombCastWait = castWait;
        return true;
      }
      this._tombStartThrow(z, zProps);
      return true;
    },

    // ZombieTombRaiser onSpawnAnimDone (sub_b24288): one attempt used; throw again while attempts remain, else the next
    // raise is TimeBetweenRaisings away while ammo is left (never again otherwise) and the zombie walks on
    _tombOnThrowAnimDone(z, zProps) {
      z._tombAttempts = Math.max(0, (z._tombAttempts || 0) - 1);
      if (z._tombAttempts > 0) {
        this._tombStartThrow(z, zProps);
        return;
      }
      z._tombNextRaise = (z._tombAmmo || 0) >= 1 ? this.time + Number(zProps.TimeBetweenRaisings ?? 6) : Infinity;
      z._gsActive = false;
    },

    _bugPlayFlightClip(z, clip, state) {
      const pam = this._getPam("zombie", z.id);
      const rigApi = window.SolsticeAnimRig;
      const dur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, clip, 16.0 / 30.0) : (16.0 / 30.0);
      z._bugFly = state;
      z.eating = false;
      z._gsActive = false;
      z.smashClip = clip;
      z.smashClipOffset = 0;
      z.smashTimer = dur;
      z.smashElapsed = 0;
      z._pendingWindupAction = null;
    },

    // ZombieLostCityBug flight, run after the plant in its attack rect is found:
    // - walking (vfunc_124): a tall plant is eaten (state 2); any other plant -> state 16 "fly_start" (vfunc_204, rig
    //   plays it with onFlyUpCompleted), standing still
    // - eating (vfunc_127): a target of normal height -> state 16
    // - state 17 "fly" (vfunc_207 sets the pass-over flag +0x170 bit 0 and loops the clip; moves on its ground track):
    //   each frame (vfunc_208) it keeps flying while a non-tall plant is under its attack rect, else state 18
    //   "fly_end" (onFlyDownCompleted -> walk)
    // Returns "skip" (state changed or busy), "ignore" (flying over: nothing is eaten) or "".
    _h4_stepBugFlight(z, targetPlant) {
      const st = z._bugFly || "";
      if (st === "up" || st === "down") return "skip";
      const height = targetPlant ? this._h4_plantHeightName(targetPlant) : "";
      if (st === "over") {
        if (targetPlant && height !== "tall") return "ignore";
        this._bugPlayFlightClip(z, "fly_end", "down");
        return "skip";
      }
      if (!targetPlant) return "";
      if (z.eating) {
        if (height !== "normal") return "";
      } else if (height === "tall") {
        return "";
      }
      this._bugPlayFlightClip(z, "fly_start", "up");
      return "skip";
    },

    // PopAnim id of a zombie's current rig: a camel that dropped its sign draws with its re-rig type (sub_c3cde0)
    // once that PopAnim is loaded
    _zombiePamId(z) {
      if (!z) return "";
      if (z._rigTypeId && this._getPam("zombie", z._rigTypeId)) return z._rigTypeId;
      return z.id;
    },

    // Exact ZombieTosserSubSystem::sub_69f8b4 (0x69f8b4) 3D ballistic launch kinematics:
    // denom = 0.5*T - 0.125*T^2, s1 = min(apex - endZ, apex - startZ), az = -s1 / denom, vz0 = (endZ - startZ)/T - 0.5*az*T
    _h4_makeTosserLaunchArc(startX, endX, startZBu, endZBu, apexBu, durSec, startRow = null, endRow = null) {
      const T = Math.max(0.2, Number(durSec || 1.0));
      const z0 = Math.max(0, Number(startZBu || 0));
      const z1 = Math.max(0, Number(endZBu || 0));
      const apex = Math.max(Math.max(z0, z1) + 24.0, Number(apexBu || 250));
      const s1 = Math.min(apex - z1, apex - z0);
      const denom = Math.max(0.05, 0.5 * T - 0.125 * T * T);
      const azBoard = -s1 / denom;
      const vz0Board = (z1 - z0) / T - 0.5 * azBoard * T;
      const arc = {
        startX,
        endX,
        startZBoard: z0,
        endZBoard: z1,
        vz0Board,
        azBoard,
        useTosserPhysics: true,
        elapsed: 0,
        dur: T,
      };
      if (typeof startRow === "number" && typeof endRow === "number") {
        arc.startRow = startRow;
        arc.endRow = endRow;
      }
      return arc;
    },

    _h4_stepZombies(dt, ch, caches) {
      // ZombiePianoSubsystem::vfunc_13 (0xc1bad4) & sub_c1c0ec (0xc1c0ec): live un-disabled ZombiePiano within boardX <= 800.0 BU keeps cowboys continuously dancing
      const pianoMaxBoardScreenX = this._h4_boardToScreenX(800.0);
      const pianoSources = this.zombies.filter((pz) => {
        if (!pz || pz.hp <= 0 || pz.bleedingOut || pz.mowedDown) return false;
        if ((pz.freezeTimer || 0) > 0 || (pz.stunTimer || 0) > 0 || (pz.butterTimer || 0) > 0) return false;
        if (pz.x > pianoMaxBoardScreenX) return false;
        const pzm = this._h4_getZombieMeta(pz);
        return Boolean(pz.isPiano || (pzm && this._h4_hasExact(pzm.classChain, "ZombiePiano")));
      });
      const pianoMusicActive = pianoSources.length > 0;
      const pianoWorlds = new Set(
        pianoSources.map((pz) => {
          const pzm = this._h4_getZombieMeta(pz);
          return pzm && pzm.homeWorld ? String(pzm.homeWorld).toLowerCase() : "";
        }).filter(Boolean)
      );
      // ZombiePianoSubsystem::sub_c1b998 (0xc1b998): global lane-swap beat every 5.0 + rand(0..3.0) seconds while piano music is active
      let pianoLaneSwapTriggered = false;
      if (pianoMusicActive) {
        if (typeof this._pianoLaneSwapTimer !== "number") {
          // Prompt initial cowboy lane-swap beat (2.2..3.2s) then standard ZombiePianoSubsystem::sub_c1b998 (5.0..8.0s)
          this._pianoLaneSwapTimer = 2.2 + Math.random() * 1.0;
        } else {
          this._pianoLaneSwapTimer -= dt;
          if (this._pianoLaneSwapTimer <= 0) {
            pianoLaneSwapTriggered = true;
            this._pianoLaneSwapTimer = 5.0 + Math.random() * 3.0; // ZombiePianoSubsystem::sub_c1b998 (0xc1b998)
          }
        }
      } else {
        this._pianoLaneSwapTimer = null;
      }

      const mowerTriggerX = Math.max(LAWN_X - 24, this._h4_boardToScreenX(caches.board.mowerParkedBoardX) + 25);
      const winCfg = this._h4_getZombieWinConfig();
      const loseScreenX = winCfg.screenX;
      const zombieDiesAtWinLine = winCfg.zombieDiesInstead;

      for (let i = this.zombies.length - 1; i >= 0; i--) {
        const z = this.zombies[i];
        if (!z) continue;
        if (z.hp > 0 && !z.bleedingOut && typeof this._w5c_runZombieAnimEvents === "function" && this._w5c_runZombieAnimEvents(z)) continue;
        const zm = this._h4_getZombieMeta(z);
        const zChain = (zm && zm.classChain) || [];
        const zProps = (zm && zm.props) || {};
        const zWorld = zm && zm.homeWorld ? String(zm.homeWorld).toLowerCase() : "";
        const zExtraProps = z.extraProps || (zm && zm.extraProps) || null;
        const isHamsterClassPre = this._h4_hasExact(zChain, "ZombieHamsterBall");
        const isStandaloneBarrelPre = Boolean(z.isStandaloneBarrel || this._h4_hasExact(zChain, "ZombiePirateBarrel"));
        const zEatDpsVal = Number(z.eatDps ?? zProps.EatDPS ?? 100);
      // ZombieChickenSubsystem (0x697684): tick active critter streams once per frame on first zombie iteration
      if (i === this.zombies.length - 1 && Array.isArray(this._activeCritterStreams) && this._activeCritterStreams.length > 0) {
        for (let csi = this._activeCritterStreams.length - 1; csi >= 0; csi--) {
          const stC = this._activeCritterStreams[csi];
          if (!stC || stC.remaining <= 0) {
            this._activeCritterStreams.splice(csi, 1);
            continue;
          }
          stC.timer -= dt;
          while (stC.timer <= 0 && stC.remaining > 0) {
            stC.timer += stC.interval;
            stC.remaining--;
            const drC = ((stC.seq++) % 3) - 1;
            const rrC = clamp(stC.baseRow + drC, 0, ROWS - 1);
            const czS = this.spawnZombie(stC.critterId, rrC, stC.x + ((stC.seq % 3) - 1) * 14, false);
            if (czS && stC.hypnotized) {
              czS.hypnotized = true;
              czS.walkingRight = true;
              czS.canTriggerWin = false;
            }
          }
          if (stC.remaining <= 0) this._activeCritterStreams.splice(csi, 1);
        }
      }
        const isAirBarrelPre = Boolean(
          z.isBarrelAir ||
          (isHamsterClassPre && Number(zProps.Behavior ?? z.behaviorMode ?? -1) === 1) ||
          (isStandaloneBarrelPre && zEatDpsVal <= 0)
        );
        const isBallModePre = Boolean(!isAirBarrelPre && (z.isHamsterBall || isHamsterClassPre));

        if (z._thymeWarpFx) {
          z._thymeWarpFx.elapsed += dt;
          if (z._thymeWarpFx.elapsed >= z._thymeWarpFx.dur) z._thymeWarpFx = null;
        }
        if (z._thymeWarp) {
          const tw = z._thymeWarp;
          if (z.hitFlashTimer > 0) z.hitFlashTimer = Math.max(0, z.hitFlashTimer - dt);
          z.eating = false;
          tw.rem -= dt;
          if (tw.phase === "warp_out" && tw.rem <= 0) {
            const overOut = -tw.rem;
            if (typeof this._w6b_stripWarpAndLaneSubsystems === "function") {
              this._w6b_stripWarpAndLaneSubsystems(z, tw.condsRemoved, true);
            }
            z.x = tw.rewindX;
            z.walkingRight = false;
            tw.phase = "gone";
            tw.dur = tw.goneDur;
            tw.rem = tw.goneDur - overOut;
          }
          if (tw.phase === "gone" && tw.rem <= 0) {
            const overGone = -tw.rem;
            this._h4_startThymeWarpFx(z, "warp_in");
            tw.phase = "warp_in";
            tw.dur = tw.warpInDur;
            tw.rem = tw.warpInDur - overGone;
          }
          if (tw.phase === "warp_in" && tw.rem <= 0) {
            z._thymeWarp = null;
          } else {
            continue;
          }
        }

        if (z.launchArc) {
          if (z.hitFlashTimer > 0) z.hitFlashTimer = Math.max(0, z.hitFlashTimer - dt);
          const prevArcX = z.x;
          z.launchArc.elapsed += dt;
          const durL = Math.max(0.05, z.launchArc.dur || 2.5);
          const rawUL = z.launchArc.elapsed / durL;
          let uL = rawUL >= 1.0 - 1e-5 ? 1.0 : clamp(rawUL, 0, 1);
          z.x = z.launchArc.startX + (z.launchArc.endX - z.launchArc.startX) * uL;
          if (typeof z.launchArc.startRow === "number" && typeof z.launchArc.endRow === "number") {
            z.visualRow = z.launchArc.startRow + (z.launchArc.endRow - z.launchArc.startRow) * uL;
          }
          if (z.launchArc.useTosserPhysics) {
            // Exact ZombieTosserSubSystem::vfunc_13 (0x6a0480): z(t) = z0 + vz0*t + 0.5*az*t^2
            const tCur = Math.min(durL, Math.max(0, z.launchArc.elapsed));
            const rawZBoard = z.launchArc.startZBoard + z.launchArc.vz0Board * tCur + 0.5 * z.launchArc.azBoard * tCur * tCur;
            const vzBoardCur = z.launchArc.vz0Board + z.launchArc.azBoard * tCur;
            const groundZBoard = Number(z.launchArc.endZBoard || 0);
            if (tCur > 0.02 && vzBoardCur < 0 && rawZBoard <= groundZBoard + 1e-3) {
              uL = 1.0;
              z.x = z.launchArc.endX;
            }
            const zBoardCur = Math.max(0, rawZBoard);
            z.zHeightBoard = zBoardCur;
            z.launchLiftY = zBoardCur * (CELL_H / 76.0);
          } else if (typeof z.launchArc.cTosserHeightBoard === "number") {
            const hBoard = Math.max(0, Number(z.launchArc.cTosserHeightBoard || 0));
            const zPeakBoard = 0.25 * hBoard * durL;
            const zBoardCur = Math.max(0, 4.0 * zPeakBoard * uL * (1.0 - uL));
            z.zHeightBoard = zBoardCur;
            z.launchLiftY = zBoardCur * (CELL_H / 76.0);
          } else {
            const liftCurve = z.launchArc.parabolic ? (4.0 * uL * (1.0 - uL)) : Math.sin(uL * Math.PI);
            const baseLift = (1.0 - uL) * Number(z.launchArc.startLiftPx || 0);
            z.launchLiftY = baseLift + liftCurve * (z.launchArc.apexPx || 48);
            z.zHeightBoard = z.launchLiftY / (CELL_H / 76.0);
          }
          z.eating = false;
          if (!z.hypnotized && !z._pteroCarried && z.launchArc.endX < z.launchArc.startX) {
            const tallBlock = this.plants.find((tp) => {
              if (!tp || tp.row !== z.row || !this._isPlantTargetable(tp)) return false;
              const tpm = this._h4_getPlantMeta(tp);
              const tpProps = this._h4_getPlantTierProps(tp);
              const isTall = Boolean(tp.blocksFlying || (tpm && tpm.isTall) || tpProps.Height === "tall");
              if (!isTall) return false;
              const tpX = tp.worldX ?? (LAWN_X + (tp.col + 0.5) * CELL_W);
              return prevArcX >= tpX && z.x <= tpX + 24;
            });
            if (tallBlock) {
              const tpX = tallBlock.worldX ?? (LAWN_X + (tallBlock.col + 0.5) * CELL_W);
              z.x = tpX + 22;
              const bonkPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
              const bonkRig = window.SolsticeAnimRig;
              const isBullImpBonk = Boolean(z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || ""))));
              const hasChairBonk = Boolean(bonkPam && bonkRig && bonkRig.hasClip && bonkRig.hasClip(bonkPam, "bonk") && bonkRig.hasClip(bonkPam, "fall"));
              const hasBullBonk = Boolean(isBullImpBonk && bonkPam && bonkRig && bonkRig.hasClip && bonkRig.hasClip(bonkPam, "imp bonk") && bonkRig.hasClip(bonkPam, "imp fall"));
              if (hasChairBonk || hasBullBonk) {
                const bonkClip = hasBullBonk ? "imp bonk" : "bonk";
                const fallClip = hasBullBonk ? "imp fall" : "fall";
                const landClip = hasBullBonk ? "imp land" : "land";
                const getUpClip = hasBullBonk ? "imp get up" : "get_up";
                const bonkDur = bonkRig.getClipDuration(bonkPam, bonkClip, 7.0 / 24.0);
                const fallDur = bonkRig.getClipDuration(bonkPam, fallClip, 8.0 / 24.0);
                const landDur = bonkRig.getClipDuration(bonkPam, landClip, 18.0 / 24.0);
                const getUpDur = bonkRig.getClipDuration(bonkPam, getUpClip, 45.0 / 24.0);
                if (!hasBullBonk && typeof this._playSfx === "function") this._playSfx("Play_Zomb_ZCorp_ChairRacer_Bonk");
                z._bonkFallSeq = {
                  elapsed: 0,
                  startLiftPx: Math.max(18, Number(z.launchLiftY || 36)),
                  bonkClip,
                  fallClip,
                  landClip,
                  getUpClip,
                  bonkDur,
                  fallDur,
                  landDur,
                  getUpDur,
                  totalDur: bonkDur + fallDur + landDur + getUpDur,
                };
                z._gsActive = false;
                z.launchArc = null;
              } else {
                z.zHeightBoard = 0;
                z.launchLiftY = 0;
                z.launchArc = null;
              }
            }
          }
          if (z.launchArc) {
            if (uL >= 1) {
              const wasEject = Boolean(z.launchArc.ejectOffBoard || z.launchArc.dinoOffscreenKill);
              z.x = z.launchArc.endX;
              if (typeof z.launchArc.endRow === "number") {
                z.row = clamp(Math.round(z.launchArc.endRow), 0, ROWS - 1);
                z.visualRow = z.row;
              }
              z.zHeightBoard = 0;
              z.launchLiftY = 0;
              z.launchArc = null;
              z._gsActive = false;
              z._gsSeededOnce = true;
              z.walkAnimTime = 0;
              if (wasEject || (!z.flying && this._checkZombieWaterDropDrown(z))) {
                this._dropZombieLootAndScoreOnce(z);
                this.zombies.splice(i, 1);
                continue;
              }
              const landPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
              const landRig = window.SolsticeAnimRig;
              const isRomanImpLand = Boolean((z.isRomanImp || this._h4_hasExact(zChain, "ZombieRomanImp")) && !z._romanNetThrown);
              const isRacerRiderLand = Boolean(z.zombieClass === "ZombieZcorpRacerZombie" || this._h4_hasExact(zChain, "ZombieZcorpRacerZombie"));
              // ZOMBIE_TUTORIAL_IMP.PAM / ZOMBIE_EGYPT_IMP.PAM ("land" f285..314, "fly" f315): land[0..2] is an authored pre-impact sky drop while land[3..4] (0.10s) is true ground contact
              const flyClipMeta = (landPam && landRig && landRig.resolveClip) ? landRig.resolveClip(landPam, "fly") : null;
              const landClipMeta = (landPam && landRig && landRig.resolveClip) ? landRig.resolveClip(landPam, "land") : null;
              const hasPreImpactSkyFrames = Boolean(
                flyClipMeta &&
                landClipMeta &&
                typeof flyClipMeta.start === "number" &&
                typeof flyClipMeta.end === "number" &&
                (flyClipMeta.end - flyClipMeta.start) <= 0 &&
                typeof landClipMeta.start === "number" &&
                typeof landClipMeta.end === "number" &&
                (landClipMeta.end - landClipMeta.start + 1) >= 25
              );
              const landTouchOffsetSec = hasPreImpactSkyFrames ? (3.0 / 30.0) : 0.0;
              if (isRomanImpLand) {
                // ZombieRomanImp::vfunc_226 (0xbe04b0): deploy net at "land" use_action (f7 = 0.2333s) after a throw/launch
                const lDurR = (landPam && landRig && landRig.getClipDuration) ? landRig.getClipDuration(landPam, "land", 38.0 / 30.0) : (38.0 / 30.0);
                const netEvt = (landPam && landRig && landRig.getClipEventTime) ? landRig.getClipEventTime(landPam, "land", ["use_action"], 7.0 / 30.0) : (7.0 / 30.0);
                z._hasRomanNet = true;
                z._gsActive = false;
                z.smashClip = "land";
                z.smashClipOffset = 0;
                z.smashElapsed = landTouchOffsetSec;
                z.smashTimer = Math.max(0.25, lDurR - landTouchOffsetSec);
                z._pendingWindupAction = { kind: "roman_imp_land_net", fireSec: netEvt > 0.02 ? netEvt : (7.0 / 30.0), fired: false };
              } else if (isRacerRiderLand) {
                const lDurZ = (landPam && landRig && landRig.getClipDuration) ? landRig.getClipDuration(landPam, "land", 18.0 / 24.0) : (18.0 / 24.0);
                const gDurZ = (landPam && landRig && landRig.getClipDuration) ? landRig.getClipDuration(landPam, "get_up", 42.0 / 24.0) : (42.0 / 24.0);
                z._gsActive = false;
                z.smashClip = "land";
                z.smashClipOffset = 0;
                z.smashElapsed = 0;
                z.smashTimer = lDurZ + gDurZ;
                z._pendingWindupAction = { kind: "imp_get_up", fireSec: lDurZ, fired: false, nextClip: "get_up" };
              } else if (landPam && landRig && landRig.hasClip && landRig.hasClip(landPam, "impact") && landRig.hasClip(landPam, "transition")) {
                // ZombieFutureImp::vfunc_228 (0xb41658): chain impact (32f) -> Idle_Ball (0.20s) -> transition (37f)
                // ZombieFutureImp::vfunc_225 (0xb41394) & ZombieImp::vfunc_222 (0xb56ef0) -> ZombieAnimRig_FutureImp::vfunc_89 (0xb427e8): tossed pod chains IMPACT -> TRANSITION directly without Idle_Ball pause
                if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Future_SpiderBot_Mvmt_Land");
                z._gsActive = false;
                z.smashClip = "impact";
                z.smashClipOffset = 0;
                z.smashElapsed = 0;
                const impImpactDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "impact", 32.0 / 30.0) : (32.0 / 30.0);
                const impTransDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "transition", 37.0 / 30.0) : (37.0 / 30.0);
                z.smashTimer = impImpactDur + impTransDur;
                z._pendingWindupAction = {
                  kind: "bug_bot_unfold",
                  fireSec: impImpactDur,
                  fired: false,
                  nextClip: "transition",
                };
              } else if (landPam && landRig && landRig.hasClip) {
                const isBullImp = Boolean(z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || ""))));
                if (isBullImp && landRig.hasClip(landPam, "imp land")) {
                  const lDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "imp land", 20.0 / 24.0) : (20.0 / 24.0);
                  const gDur = landRig.hasClip(landPam, "imp get up") ? (landRig.getClipDuration ? landRig.getClipDuration(landPam, "imp get up", 54.0 / 24.0) : (54.0 / 24.0)) : 0;
                  z._gsActive = false;
                  z.smashClip = "imp land";
                  z.smashClipOffset = 0;
                  z.smashElapsed = 0;
                  z.smashTimer = lDur + gDur;
                  if (gDur > 0) {
                    z._pendingWindupAction = { kind: "imp_get_up", fireSec: lDur, fired: false, nextClip: "imp get up" };
                  }
                } else if ((z.isBigHeadSuperfan || this._h4_hasExact(zChain, "ZombieModernSuperfanImp")) && landRig.hasClip(landPam, "land2")) {
                  z._gsActive = false;
                  if (z._allStarPunted && landRig.hasClip(landPam, "land")) {
                    z._allStarPunted = false;
                    const lDurSf = landRig.getClipDuration ? landRig.getClipDuration(landPam, "land", 146.0 / 30.0) : (146.0 / 30.0);
                    const sfEvt = landRig.getClipEventTime ? landRig.getClipEventTime(landPam, "land", ["use_action"], 38.0 / 30.0) : (38.0 / 30.0);
                    z._superfanExploding = true;
                    z.smashClip = "land";
                    z.smashClipOffset = 0;
                    z.smashElapsed = 0;
                    z.smashTimer = Math.max(1.45, lDurSf);
                    z._pendingWindupAction = { kind: "superfan_explode", fireSec: sfEvt > 0.05 ? sfEvt : (38.0 / 30.0), fired: false };
                  } else {
                    const l2Dur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "land2", 30.0 / 30.0) : (30.0 / 30.0);
                    z.smashClip = "land2";
                    z.smashClipOffset = 0;
                    z.smashElapsed = 0;
                    z.smashTimer = l2Dur;
                  }
                } else if (landRig.hasClip(landPam, "land") && !z.isImpPorter) {
                  // ZombieImp::vfunc_210 (0xb56d68) & ZombieAnimRig_Imp::vfunc_86 (0xb42600): play full "land" clip to onLandingAnimStopped (vfunc_222 @ 0xb56ef0) without 0.85s truncation
                  const lDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "land", 30.0 / 30.0) : (30.0 / 30.0);
                  const hasGetUp = landRig.hasClip(landPam, "get_up");
                  const gDur = hasGetUp ? (landRig.getClipDuration ? landRig.getClipDuration(landPam, "get_up", 1.75) : 1.75) : 0;
                  z._gsActive = false;
                  z.smashClip = "land";
                  z.smashClipOffset = 0;
                  z.smashElapsed = hasGetUp ? 0 : landTouchOffsetSec;
                  if (hasGetUp && gDur > 0) {
                    z.smashTimer = lDur + gDur;
                    z._pendingWindupAction = { kind: "imp_get_up", fireSec: lDur, fired: false, nextClip: "get_up" };
                  } else {
                    z.smashTimer = Math.max(0.25, lDur - landTouchOffsetSec);
                  }
                } else if (landRig.hasClip(landPam, "fly_end")) {
                  const lDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "fly_end", 0.40) : 0.40;
                  z._gsActive = false;
                  z.smashClip = "fly_end";
                  z.smashClipOffset = 0;
                  z.smashElapsed = 0;
                  z.smashTimer = lDur;
                }
              }
              // Render exact frame 0 of the landing clip on the touchdown tick instead of double-stepping smashElapsed at line 15149
              if (z.smashTimer > 0) {
                continue;
              }
            } else {
              continue;
            }
          }
        }

        if (z._pteroGrabbedBy) {
          if (!this.activeDinos || !this.activeDinos.includes(z._pteroGrabbedBy)) {
            z._pteroGrabbedBy = null;
            z.zHeightBoard = 0;
          } else {
            z.eating = false;
            continue;
          }
        }

        if (z._stegoGrabbedBy) {
          if (!this.activeDinos || !this.activeDinos.includes(z._stegoGrabbedBy)) {
            z._stegoGrabbedBy = null;
            z.launchLiftY = 0;
          } else {
            z.eating = false;
            continue;
          }
        }

        if (z._ankyloSlide && z.hp > 0) {
          const sl = z._ankyloSlide;
          const prevSlideX = z.x;
          const stepPx = Math.min(sl.remPx, (sl.speedPx || 560) * dt);
          z.x = Math.max(sl.minX, z.x - stepPx);
          sl.remPx -= stepPx;
          z.eating = false;
          // DinosaurAnkylosaurus.cpp: strictly collide ONLY with plants in columns to the LEFT of the zombie's start column (p.col < sl.startCol)
          const maxHitCol = typeof sl.startCol === "number" ? (sl.startCol - 1) : Math.floor((prevSlideX - LAWN_X) / CELL_W);
          const frontPlant = this.plants
            .filter((p) => {
              if (!p || p.row !== z.row || p.isPad || p.isMint || p.hp <= 0 || p.instantFuse > 0 || !this._isPlantTargetable(p)) return false;
              return p.col <= maxHitCol;
            })
            .sort((a, b) => b.col - a.col)[0];
          if (frontPlant) {
            const fpRightX = LAWN_X + (frontPlant.col + 0.72) * CELL_W;
            if (z.x <= fpRightX) {
              z.x = fpRightX;
              if (!sl.pushedChain) {
                sl.pushedChain = true;
                this._h4_pushAnkyloPlantChainLeft(z.row, frontPlant.col, z);
              }
              z._ankyloSlide = null;
              continue;
            }
          }
          if (sl.remPx <= 0.5 || z.x <= sl.minX + 0.5) {
            z._ankyloSlide = null;
          }
          continue;
        }

        if (z.hp <= 0) {
          if (z.isUnderDancerPiano) {
            this.zombies.splice(i, 1);
            continue;
          }
          this._dropZombieLootAndScoreOnce(z);
          const deathRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
          const deathVisRow = typeof z.visualRow === "number" ? z.visualRow : deathRow;
          const deathY = LAWN_Y + (deathVisRow + ZOMBIE_CELL_Y) * CELL_H - ((!z.swingState && !z.parachutePhase && Number(z.zHeightBoard || 0) > 0) ? (Number(z.zHeightBoard) * (CELL_H / 76.0)) : 0);
          this.lastKilledZombiePos = { x: z.x, y: deathY };
          const noLimbs = isStandaloneBarrelPre || isAirBarrelPre || isBallModePre || z.isCannon || this._h4_hasExact(zChain, "ZombiePirateCannon");
          const canBeAshed = !(zExtraProps && (zExtraProps.canBeAshed === false || zExtraProps.CanBeAshed === false));
          const canBeShocked = !(zExtraProps && (zExtraProps.canBeShocked === false || zExtraProps.CanBeShocked === false));
          const isZapDeath = Boolean(z.zapDeath && canBeShocked);
          const isAshDeath = Boolean(z.ashDeath && canBeAshed && !z._instantFatalKill && !z._noBleedOnDeath);

          // Sec. 1.5 & Sec. 1.6: instantly_fatal & no_bleed_on_death
          if (z._noBleedOnDeath && !z._instantFatalKill && !z._chompedKill && !z._vaporizeImmediate) {
            if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !noLimbs) {
              z.headDropped = true;
              this._h4_spawnPartDropGuaranteed(z, "head");
            }
            this.zombies.splice(i, 1);
            continue;
          }
          if (z._chompedKill || z._instantFatalKill || z._vaporizeImmediate) {
            if (z._potatoExplosion && !noLimbs) {
              if (!z.headDropped && !z.skipHeadDropState && !z.keepHeadOnDie && !z.isGarg) {
                z.headDropped = true;
                this._h4_spawnPartDropGuaranteed(z, "head");
              }
              const armFracP = typeof z.armDropFraction === "number" ? z.armDropFraction : Number(zProps.ArmDropFraction ?? 0.5);
              if (armFracP >= 0 && !z._droppedArmFx) {
                z._droppedArmFx = true;
                this._h4_spawnPartDropGuaranteed(z, "arm");
              }
              if (Array.isArray(z.armors) && z.armors.some((ar) => !ar.invincible && !ar.broken && ar.hp > 0 && ar.droppable !== false)) {
                this._h4_spawnPartDropGuaranteed(z, "armor");
              }
            }
            this.zombies.splice(i, 1);
            continue;
          }

          const isStiltsUp = (z.isStiltwalker || this._h4_hasExact(zChain, "ZombieStiltWalker")) && !z.stiltsLost;
          const isBalloonFly = (z.isBalloon || this._h4_hasExact(zChain, "ZombieBalloon")) && !z.balloonPopped;
          const isGargZ = Boolean(z.isGarg || this._h4_hasExact(zChain, "ZombieGargantuar"));
          const customAshPam = zExtraProps && (zExtraProps.ashAnim || zExtraProps.AshAnim);
          const customShockPam = zExtraProps && (zExtraProps.shockAnim || zExtraProps.ShockAnim);
          // Zombie::vfunc_189 @ 0xbbcb88 (getShockEffectPam) & Zombie::vfunc_190 @ 0xbbcc78 (getAshEffectPam)
          const vtableAshPam = typeof z.getAshEffectPam === "function" ? z.getAshEffectPam(this) : "POPANIM_EFFECTS_ZOMBIE_ASH";
          const vtableShockPam = typeof z.getShockEffectPam === "function" ? z.getShockEffectPam(this) : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
          const ashPam = customAshPam != null ? customAshPam : vtableAshPam;
          const fxShockPam = customShockPam != null ? customShockPam : vtableShockPam;

          const artCenter = zProps.ArtCenter || { x: 90, y: 125 };
          const burnOff = zProps.ArtCenterBurnEffectOffset || { x: 0, y: 0 };
          const hideAshOffscreen = (
            Math.abs(Number(artCenter.x || 0)) > 2000 ||
            Math.abs(Number(artCenter.y || 0)) > 2000 ||
            Math.abs(Number(burnOff.x || 0)) > 900 ||
            Math.abs(Number(burnOff.y || 0)) >= 900
          );
          const walkRightZ = Boolean(z.hypnotized || z.walkingRight);
          const stdAshAnchor = [
            Number(artCenter.x ?? 90) + Number(burnOff.x || 0),
            Number(artCenter.y ?? 125) + Number(burnOff.y || 0),
          ];
          // Zombie::vfunc_138 (0xc521ec) & ZombieGargantuar::vfunc_190 (0xc02358): POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH
          // is authored left-facing just like POPANIM_EFFECTS_ZOMBIE_ASH (same facing & ArtCenter + ArtCenterBurnEffectOffset)
          const ashAnchor = stdAshAnchor;
          const ashFlipX = walkRightZ ? -1.0 : 1.0;
          const shockFlipX = walkRightZ ? -1.0 : 1.0;
          const ashScale = (z.shrunk ? 0.5 : 1.0) * Number(z.artScale || 1.0);

          // Zombie::Die (0xc48678: tbnz w8, #13) -> Zombie::vfunc_150/151 (0xc5369c, 0xc53778):
          // Spore-shroom shrink-to-zero death state precedes ash, electrocute, and headless bleed-out.
          if (z._sporeShrinkSpec) {
            // Zombie::vfunc_150 (0xc5369c -> sub_c47e24): pop off remaining head on fatal PlantSporeshroom conversion
            if (!noLimbs && !z.headDropped && !z.skipHeadDropState && !z.keepHeadOnDie && !isGargZ) {
              z.headDropped = true;
              this._h4_spawnPartDropGuaranteed(z, "head");
            }
            const spDur = Number(z._sporeShrinkSpec.dur || 0.50);
            const zpamSp = this._getPam("zombie", z.id);
            const rigSpZ = window.SolsticeAnimRig;
            const freezeCands = z.eating ? ["eat", "idle", "walk"] : ["walk", "idle"];
            const freezeKey = (rigSpZ && zpamSp && rigSpZ.firstExistingClip && rigSpZ.firstExistingClip(zpamSp, freezeCands)) || "idle";
            const dzSporeEntry = {
              ...z,
              headDropped: Boolean(z.headDropped),
              _pamBlend: null,
              row: deathRow,
              dieKey: freezeKey,
              freezeTime: this.animTime + (z.animOffset || 0),
              sporeShrinkDeath: true,
              sporeSpec: z._sporeShrinkSpec,
              sporeDur: spDur,
              sporeScaleMul: 1.0,
              sporeTintStage: 8,
              hitFlashTimer: 0.16,
              hitFlashKind: "normal",
              hp: 0,
              armorHp: 0,
              bleedingOut: false,
              elapsed: 0,
              dur: spDur,
              dieClipDur: spDur,
              fadeDur: 0,
              totalDur: spDur,
              alpha: 1.0,
            };
            if (rigSpZ && typeof rigSpZ.transferEntityRigState === "function") {
              rigSpZ.transferEntityRigState(z, dzSporeEntry);
            }
            this.dyingZombies.push(dzSporeEntry);
            this.zombies.splice(i, 1);
            continue;
          }

          // Sec. 1.3 & B33: ZS_Electrocute (1.30s) -> ZS_Ash (starting at elapsed = 0.90s, dur = 3.50s)
          if (isZapDeath && fxShockPam) {
            if (!hideAshOffscreen) {
              const shockPam = fxShockPam;
              const rigApi = window.SolsticeAnimRig;
              const sPamObj = this._getPam("popanim", shockPam);
              const aPamObj = this._getPam("popanim", ashPam);
              const shockClip = (rigApi && sPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(sPamObj, ["animation", "idle"])) || "animation";
              const ashClip = (rigApi && aPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(aPamObj, ["animation", "idle", "ash"])) || "animation";
              const shockDur = (rigApi && sPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(sPamObj, shockClip, 1.30) : 1.30;
              const ashDur = (rigApi && aPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(aPamObj, ashClip, 3.50) : 3.50;
              this.splats.push({
                pam: shockPam,
                clip: shockClip,
                x: z.x,
                y: deathY,
                scale: ashScale,
                flipX: shockFlipX,
                pamAnchor: stdAshAnchor,
                pamAnchorInPamUnits: false,
                elapsed: 0,
                dur: shockDur,
                chainSplat: {
                  pam: ashPam,
                  clip: ashClip,
                  x: z.x,
                  y: deathY,
                  scale: ashScale,
                  flipX: ashFlipX,
                  pamAnchor: ashAnchor,
                  pamAnchorInPamUnits: false,
                  elapsed: 0.90,
                  dur: ashDur,
                },
              });
            }
            // ZombieLostCityBug::vfunc_135 (0xb9ad78): bug-only electrocute shocks the bug and plays "die_bug3" to drop surviving basic rider at f28
            if (!(z.isBug && z._bugOnlyKill && z._bugPendingRiderId && !z._suppressDeathSpawns && !z._sporeShrinkSpec)) {
              this.zombies.splice(i, 1);
              continue;
            }
            z.zapDeath = false;
            z._bugDie3 = true;
          }

          // Sec. 1.2 & B32: ZS_Ash (sub_c521ec @ 0xc521ec + 0xb7d1ec, ArtCenter + ArtCenterBurnEffectOffset); skip when vfunc_173 overrides with own-PAM clip (ashPam === "")
          if (isAshDeath && ashPam) {
            if (!hideAshOffscreen) {
              const rigApi = window.SolsticeAnimRig;
              const aPamObj = this._getPam("popanim", ashPam);
              const ashClip = (rigApi && aPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(aPamObj, ["animation", "idle", "ash"])) || "animation";
              const ashDur = (rigApi && aPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(aPamObj, ashClip, 3.50) : 3.50;
              this.splats.push({
                pam: ashPam,
                clip: ashClip,
                x: z.x,
                y: deathY,
                scale: ashScale,
                flipX: ashFlipX,
                pamAnchor: ashAnchor,
                pamAnchorInPamUnits: false,
                elapsed: 0,
                dur: ashDur,
              });
              // ZombieLostCityBug::vfunc_138 (0xb9af10) -> sub_b9b014 (0xb9b014): when blast/fire kills both bug & rider, also spawn basic_ash at rodata 0x1bcfb28 = {-11.0f, -23.0f}
              if (z.isBug && !z._bugOnlyKill) {
                const bAshObj = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ASH");
                const bAshClip = (rigApi && bAshObj && rigApi.firstExistingClip && rigApi.firstExistingClip(bAshObj, ["animation", "idle", "ash"])) || "animation";
                const bAshDur = (rigApi && bAshObj && rigApi.getClipDuration) ? rigApi.getClipDuration(bAshObj, bAshClip, 3.50) : 3.50;
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ZOMBIE_ASH",
                  clip: bAshClip,
                  x: z.x + (walkRightZ ? 11.0 : -11.0) * BOARD_TO_PX,
                  y: deathY - 23.0 * (CELL_H / 76.0),
                  scale: ashScale,
                  flipX: walkRightZ ? -1.0 : 1.0,
                  pamAnchor: [90.0, 125.0],
                  pamAnchorInPamUnits: false,
                  elapsed: 0,
                  dur: bAshDur,
                });
              }
            }
            if (!(z.isBug && z._bugOnlyKill && z._bugPendingRiderId && !z._suppressDeathSpawns && !z._sporeShrinkSpec)) {
              this.zombies.splice(i, 1);
              continue;
            }
            z.ashDeath = false;
            z._bugDie3 = true;
          }

          // PlantChilibeanSubSystem / ZombieFlatulence: while holding gas or actively streaming the 2.00s fart,
          // keep the zombie standing completely still in "idle" (even after +0.50s arm/head pop sets hp <= 0!) until the fart finishes.
          if ((z._chiliFlatulence && !z._chiliFlatulence.done) || (z.chiliPoisonTimer || 0) > 0) {
            this._h4_stepChiliBeanFlatulence(z, i, dt, zProps, zChain, isGargZ, noLimbs);
            continue;
          }

          if (z.impPorterPitchState && !z.impPorterPitchState.tentSpawned) {
            z.impPorterPitchState = null;
            z._abortedPitchOnGoldTile = true;
          }
          if (z._parrotTarget && z._parrotTarget.parrotBy === z) {
            z._parrotTarget.parrotBy = null;
            z._parrotTarget._parrotLiftOffsetY = 0;
          }
          if (z._parrotTarget && z._parrotTarget._parrotGrabbingBy === z) {
            z._parrotTarget._parrotGrabbingBy = null;
          }
          if (z._captainOwner) {
            z._captainOwner._parrotDead = true;
            z._captainOwner._parrotAway = false;
            z._captainOwner._activeParrot = null;
          }
          z._pendingWindupAction = null;
          z._gargThrowingImp = false;
          z._helpdeskThrowingLaptop = false;
          if (z.fishermanHookState && z.fishermanHookState.hookSplatRef) {
            z.fishermanHookState.hookSplatRef.elapsed = (z.fishermanHookState.hookSplatRef.dur || 1.0) + 1.0;
          }
          z.fishermanHookState = null;
          z._jesterSpinState = null;

          // Sec. 1.1 & B27: Normal Death (ZS_BleedingOut 1.15s scaled by 1/condSpeed -> ZS_Die full clip + 0.50s linear alpha fade;
          // standard "die" 55f already begins with ~0.95s of headless standing/buckling before knees hit the floor at frame 30)
          const canDropHead = typeof z.vfunc_117_CanDropHead === "function" ? z.vfunc_117_CanDropHead() : !z.skipHeadDropState;
          const skipBleedWalk = Boolean(
            !canDropHead ||
            z._forceCollapseDie ||
            z.skipHeadDropState ||
            zProps.SkipHeadDropState ||
            z.keepHeadOnDie ||
            z.isImpPorter ||
            (z.isSurfer && !z.droppedSurfboard) ||
            z.isBug ||
            (z.parachutePhase && !z._parachuteLanded) ||
            z._cannonFinalBurst ||
            z.isZcorpChair ||
            z.isGarg ||
            this._h4_hasExact(zChain, "ZombieGargantuar") ||
            this._h4_hasExact(zChain, "ZombieCakeTank") ||
            this._h4_hasExact(zChain, "ZombieGeneralBase") ||
            noLimbs
          );
          if (!skipBleedWalk && !z._bleedOutFinished) {
            if (!z.bleedingOut) {
              z.bleedingOut = true;
              z._bleedOutStarted = true;
              z.bleedTimer = typeof z.bleedTimer === "number" && z.bleedTimer > 0 ? z.bleedTimer : 1.15;
              z.eating = false;
              z._wasEating = false;
              z.eatAnimTime = 0;
              z.smashTimer = 0;
              if (!z.headDropped) {
                z.headDropped = true;
                this._h4_spawnPartDropGuaranteed(z, "head");
              }
              this._h4_clearZombieFatalHeadDropConditions(z, false);
              if (Array.isArray(z.armors) && z.armors.length > 0) {
                let hadDroppableArmor = false;
                for (const ar of z.armors) {
                  if (!ar.invincible && !ar.broken && ar.hp > 0) {
                    if (ar.droppable !== false) hadDroppableArmor = true;
                    ar.hp = 0;
                    ar.broken = true;
                  }
                }
                z.armorHp = 0;
                if (hadDroppableArmor) {
                  this._h4_spawnPartDropGuaranteed(z, "armor");
                }
              } else if ((z.armorHp || 0) > 0 && !z.invincible) {
                z.armorHp = 0;
                this._h4_spawnPartDropGuaranteed(z, "armor");
              }
            }

            this._h4_tickZombieConditions(z, dt, false);
            const bleedCondSpd = this._h4_getCondSpeedFactor(z);
            if (bleedCondSpd > 0) {
              z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * bleedCondSpd;
              if (!z.isStationaryActor && (z.speed || 0) > 0) {
                let bleedSpdMult = bleedCondSpd;
                if ((z.isPoleVaulter || this._h4_hasExact(zChain, "ZombiePoleVaulter")) && !z.vaulted) bleedSpdMult *= 1.85;
                if ((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar")) && !z.tackled) bleedSpdMult *= 2.25;
                if ((z.isNewspaper || this._h4_hasExact(zChain, "ZombieModernNewspaper")) && z.enraged) {
                  bleedSpdMult *= Number(z.enragedSpeedScale || zProps.EnragedSpeedScale || 4.0);
                }
                const bleedPxPerSec = z.speed * CELL_W * bleedSpdMult;
                const rigApi = window.SolsticeAnimRig;
                if (rigApi && rigApi.stepZombieRootMotion) {
                  rigApi.stepZombieRootMotion(this, z, this._getPam("zombie", this._zombiePamId(z)), bleedPxPerSec, dt, PAM_SCALE);
                } else {
                  z.x += (z.walkingRight ? 1 : -1) * bleedPxPerSec * dt;
                }
                if ((!z.flying && this._checkZombieWaterDropDrown(z)) || (!z.walkingRight && z.x <= loseScreenX - 64)) {
                  this.zombies.splice(i, 1);
                  continue;
                }
              }
              z.bleedTimer = (typeof z.bleedTimer === "number" ? z.bleedTimer : 1.15) - dt * bleedCondSpd;
            }
            if (z.bleedTimer > 0) {
              continue;
            }
            z.bleedingOut = false;
            z._bleedOutFinished = true;
          }

          const dieCarryover = (typeof z.bleedTimer === "number" && z.bleedTimer < 0) ? Math.min(dt, -z.bleedTimer) : 0;
          const pam = this._getPam("zombie", this._zombiePamId(z));
          const rigApi = window.SolsticeAnimRig;
          if (this._h4_hasExact(zChain, "ZombieChicken") && z._playingChickenBucketDie === undefined) {
            // ZombieChicken::vfunc_172 (0xae7d7c): BucketPercentage (0.2) rolls silent chicken_bucket (44f) vs feather_burst (163f)
            z._playingChickenBucketDie = Math.random() < Number(zProps.BucketPercentage ?? 0.20);
          }
          const dieKey = (rigApi && typeof rigApi.selectZombieDieClip === "function")
            ? rigApi.selectZombieDieClip(this, z, pam)
            : ((rigApi && pam && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, ["die", "death"])) || "die");
          const dieDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, dieKey, 1.833) : 1.833;
          // ZombieChicken::vfunc_204 plays Play_Bird_Explo with the feather_burst death effect
          if (dieKey === "feather_burst" && typeof this._playSfx === "function") this._playSfx("Play_Bird_Explo");
          const preservedChill = Math.max(0, Number(z.chillTimer || 0));
          const preservedPoison = Math.max(0, Number(z.poisonTimer || 0));
          this._h4_clearZombieFatalHeadDropConditions(z, true);
          const shouldDropImpBackpack = Boolean(
            z.isImpPorter &&
            !z._pitchedTent &&
            !z._abortedPitchOnGoldTile &&
            !isAshDeath &&
            !isZapDeath &&
            !z.shrunk &&
            !z.hypnotized &&
            !z.mowedDown
          );
          const dzEntry = {
            ...z,
            _isDyingZombie: true,
            _pamBlend: null,
            swingState: null,
            swingTimer: 0,
            zHeightBoard: (z.parachutePhase && !z._parachuteLanded) ? Number(z.zHeightBoard || 0) : 0,
            _impPackDropPending: shouldDropImpBackpack,
            packEvtSec: 16.0 / 30.0,
            packDropCol: clamp(Math.floor(((z.x + 35.0 * BOARD_TO_PX) - LAWN_X) / CELL_W), 0, COLS - 1),
            // ZombieBeachSurfer::vfunc_115 (0xad1078): zero surfboard drop on ash/zap/shrunk/hypnotized/mowed/suppressed death
            _surferBoardDropPending: Boolean(z._surferDropBoardOnDie && !z._suppressDeathSpawns && !isAshDeath && !isZapDeath && !z.shrunk && !z.hypnotized && !z.mowedDown),
            boardDropSec: 0.45,
            boardDropCol: clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1),
            _bugSpawnPending: Boolean(z._bugPendingRiderId && !z._suppressDeathSpawns && !z._sporeShrinkSpec),
            bugSpawnSec: 28.0 / 30.0,
            bugRiderId: (!z._suppressDeathSpawns && !z._sporeShrinkSpec) ? (z._bugPendingRiderId || "") : "",

            _cannonBurstPending: Boolean(z._cannonFinalBurst && !z._suppressDeathSpawns),
            cannonBurstSec: z._cannonBurstEvtSec || 0.80,
            cannonImpId: z._cannonImpId || "",
            _healerStaffPending: Boolean(z._pendingHealerStaffGid && !z._suppressDeathSpawns),
            healerStaffSec: 9.0 / 30.0,
            healerStaffGid: z._pendingHealerStaffGid || "",
            healerStaffCol: typeof z._pendingHealerStaffCol === "number" ? z._pendingHealerStaffCol : 0,
            healerStaffRow: typeof z._pendingHealerStaffRow === "number" ? z._pendingHealerStaffRow : deathRow,
            animClock: typeof z.animClock === "number" ? z.animClock : (this.animTime + (z.animOffset || 0)),
            row: deathRow,
            dieKey,
            hp: 0,
            armorHp: 0,
            chillTimer: preservedChill,
            poisonTimer: preservedPoison,
            butterTimer: 0,
            stunTimer: 0,
            freezeTimer: 0,
            iceBlockTimer: 0,
            iceBlockCondId: 0,
            bleedingOut: Boolean(!z.keepHeadOnDie && !(z.isBug && z._bugOnlyKill)),
            headDropped: Boolean(!z.keepHeadOnDie && !(z.isBug && z._bugOnlyKill) && (z.headDropped || !skipBleedWalk)),
            elapsed: dieCarryover,
            dur: dieDur,
            dieClipDur: dieDur,
            fadeDur: dieDur >= 7.5 ? 0 : 0.50,
            totalDur: dieDur >= 7.5 ? dieDur : (dieDur + 0.50),
            alpha: 1.0,
          };
          if (rigApi && typeof rigApi.transferEntityRigState === "function") {
            rigApi.transferEntityRigState(z, dzEntry);
          }
          // the dying segment stays in its camel train until the death clip ends (_camelNeighbour)
          if (z._camelTrain) z._camelDyingCopy = dzEntry;
          this.dyingZombies.push(dzEntry);
          this.zombies.splice(i, 1);
          continue;
        }

        if (z.isUnderDancerPiano || z.row < 0 || z.row >= ROWS) {
          continue;
        }

        if (z.killTimerRem && z.killTimerRem > 0) {
          z.killTimerRem -= dt;
          if (z.killTimerRem <= 0) {
            z.invincible = false;
            z.hp = 0;
            z._vaporizeImmediate = true;
            this._dropZombieLootAndScoreOnce(z);
            const curIdx = this.zombies.indexOf(z);
            if (curIdx !== -1) this.zombies.splice(curIdx, 1);
            continue;
          }
        }

        if (z.vaultTimer && z.vaultTimer > 0) {
          z.vaultElapsed = (z.vaultElapsed || 0) + dt;
          z.vaultTimer -= dt;
          const uV = clamp(z.vaultElapsed / 0.68, 0, 1);
          z.x = z.vaultStartX + (z.vaultEndX - z.vaultStartX) * uV;
          if (z.vaultTimer <= 0) {
            z.vaultTimer = 0;
            z.vaulted = true;
            z._gsActive = false;
          }
          continue;
        }

        if (z.jamStyle) {
          z.jamActive = Boolean(this.activeJam && this.activeJam !== "none" && this.activeJam !== "jam_none" && this.activeJam === z.jamStyle);
        }

        // ZombieFutureProtector (GridItemProtectorShield) force-field lifecycle + S-17 Escape Root force-field detonation
        if (z.isProtector || this._h4_hasExact(zChain, "ZombieFutureProtector")) {
          const actColPr = Number(z.protectorShieldActivationCol ?? zProps.ShieldActivationColumn ?? 8.5);
          const diesOnDisable = z.protectorDiesOnLossOfControl !== undefined
            ? Boolean(z.protectorDiesOnLossOfControl)
            : (zProps.ShieldDiesUponLossOfControl !== false);
          const reactDelayPr = Number(z.protectorShieldReactDelay ?? zProps.ShieldReactivationDelay ?? -1.0);
          const curColFloatPr = (z.x - LAWN_X) / CELL_W;

          if (z.hypnotized && diesOnDisable) {
            z.shieldActive = false;
            z.protectorShieldCountRem = 0;
          } else if (((z.stunTimer || 0) > 0 || (z.freezeTimer || 0) > 0) && diesOnDisable) {
            if (z.shieldActive) {
              z.shieldActive = false;
              z.protectorShieldCooldown = reactDelayPr > 0 ? reactDelayPr : 5.0;
            }
          } else if (!z.shieldActive) {
            if (!z._protectorActivatedOnce) {
              if (curColFloatPr <= actColPr) {
                z._protectorActivatedOnce = true;
                const sMax = Number(z.protectorShieldMaxHp ?? zProps.ShieldHP ?? 900);
                z.protectorShieldInfinite = sMax < 0;
                z.protectorShieldHp = sMax < 0 ? 1e9 : Math.max(1, sMax);
                z.shieldActive = true;
              }
            } else if ((z.protectorShieldCountRem || 0) > 0 && reactDelayPr > 0) {
              z.protectorShieldCooldown = Math.max(0, Number(z.protectorShieldCooldown || 0) - dt * ((z.chillTimer || 0) > 0 ? 0.5 : 1.0));
              if (z.protectorShieldCooldown <= 0 && curColFloatPr <= actColPr) {
                z.protectorShieldCountRem--;
                const sMax = Number(z.protectorShieldMaxHp ?? zProps.ShieldHP ?? 900);
                z.protectorShieldInfinite = sMax < 0;
                z.protectorShieldHp = sMax < 0 ? 1e9 : Math.max(1, sMax);
                z.shieldActive = true;
              }
            }
          }

          // Active GridItemProtectorShield m_shieldArea ([zPosX - (|ShieldSizeX|-0.5)*64 .. zPosX + 32] x ShieldSizeY) detonates armed PlantEscapeRoot (S-17: Groundscapers)
          if (z.shieldActive && (z.protectorShieldInfinite || (z.protectorShieldHp || 0) > 0) && typeof this._detonatePotatoMine === "function") {
            const zPosXPr = this._screenToBoardX(z.x);
            const rawSizeXPr = Number(z.protectorShieldSizeX ?? zProps.ShieldSizeX ?? 3.0);
            const sizeYPr = Math.max(1, Math.round(Math.abs(Number(z.protectorShieldSizeY ?? zProps.ShieldSizeY ?? 3))));
            const halfRowsPr = Math.floor((sizeYPr - 1) * 0.5);
            const zCenterRowPr = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
            const dirSignPr = ((z.walkingRight || z.hypnotized) ? 1 : -1) * (rawSizeXPr < 0 ? -1 : 1);
            const reachBuPr = Math.max(0.5, Math.abs(rawSizeXPr) - 0.5) * 64.0;
            const shMinX = dirSignPr < 0 ? Math.trunc(zPosXPr - reachBuPr) : Math.trunc(zPosXPr - 32.0);
            const shMaxX = dirSignPr < 0 ? Math.trunc(zPosXPr + 32.0) : Math.trunc(zPosXPr + reachBuPr);
            const shieldRectB = {
              mX: shMinX,
              mY: Math.trunc(222.0 + (zCenterRowPr - halfRowsPr) * 76.0 - 64.0),
              mWidth: Math.max(16, shMaxX - shMinX),
              mHeight: sizeYPr * 76,
            };
            for (let epi = this.plants.length - 1; epi >= 0; epi--) {
              const ep = this.plants[epi];
              if (!ep || !ep.armed || ep.hp <= 0 || Math.abs(ep.row - zCenterRowPr) > halfRowsPr) continue;
              const epm = this._h4_getPlantMeta(ep);
              const epFw = (epm && epm.frameworkChain) || ep.frameworkChain || [];
              if (!this._h4_hasExact(epFw, "PlantEscapeRoot")) continue;
              const epRectB = this._getPlantCollisionRectBoard(ep);
              if (this._rectsOverlapStrictBoard(shieldRectB, epRectB)) {
                ep._erMorphType = "potatomine";
                ep._detonatedOnSmash = true;
                this._detonatePotatoMine(ep, epi);
              }
            }
            if (z.hp <= 0 || !this.zombies.includes(z)) continue;
          }
        }

        // ZombieGargantuar multi-slot imp throw ("fire" windup -> "cannon_fire" launch + parabolic arc + per-slot ProjectileLayersToHide)
        // Supports Gargantuar Prime launching 2 Bug Bots onto ImpTargetColumn=3 (4th column) and Sloth Gargantuar launching 3 Yeti Imps at 80%/60%/40% HP
        const isGargEntity = Boolean(z.isGarg || this._h4_hasExact(zChain, "ZombieGargantuar"));
        const gargStepDt = dt * ((z.chillTimer || 0) > 0 ? 0.5 : 1.0);
        const gargSmashFinishing = Boolean((z.smashTimer || 0) <= 0 || ((z.smashTimer || 0) <= gargStepDt && (!z._pendingWindupAction || z._pendingWindupAction.fired)));
        if (isGargEntity && !z.impThrown && !z._gargThrowingImp && !z.hypnotized && gargSmashFinishing && (z.stunTimer || 0) <= 0) {
          const threshArr = Array.isArray(zProps.HealthThresholdToImpAmmoLayers) ? zProps.HealthThresholdToImpAmmoLayers : [];
          const totalSlots = threshArr.length > 0 ? threshArr.length : (zProps.ImpType ? 1 : 0);
          const ammoIdx = Number(z.impAmmoThrownCount || 0);
          if (ammoIdx >= totalSlots) {
            if (totalSlots > 0) z.impThrown = true;
          } else {
            const slotObj = threshArr[ammoIdx] || null;
            const throwPct = (slotObj && typeof slotObj.HealthPercentThrowImp === "number")
              ? slotObj.HealthPercentThrowImp
              : 0.5;
            const minThrowBoardX = Number(zProps.MinPosXThrowImp ?? z.minPosXThrowImp ?? 424);
            const minThrowScreenX = this._h4_boardToScreenX(minThrowBoardX);
            if (throwPct > 0 && z.hp < z.maxHp * throwPct && z.x > minThrowScreenX) {
              const explicitImp = zProps.ImpType ? String(zProps.ImpType).trim() : "";
              let resolvedExplicitImp = "";
              if (explicitImp) {
                const expLow = explicitImp.toLowerCase();
                if (this.zombieMap.has(expLow)) {
                  resolvedExplicitImp = this.zombieMap.get(expLow).id;
                } else if (this.catalog && Array.isArray(this.catalog.zombies)) {
                  const hitZ = this.catalog.zombies.find((cz) =>
                    cz && (
                      String(cz.id || "").toLowerCase() === expLow ||
                      String(cz.typeName || "").toLowerCase() === expLow ||
                      (Array.isArray(cz.aliases) && cz.aliases.some((al) => String(al || "").toLowerCase() === expLow))
                    )
                  );
                  if (hitZ) resolvedExplicitImp = hitZ.id;
                }
              }
              const impId = resolvedExplicitImp || (caches.impByWorld.get(zWorld) || caches.defaultImpId);
              const gPam = this._getPam("zombie", z.id);
              const gRig = window.SolsticeAnimRig;
              if (impId && gPam && gRig && gRig.hasClip && gRig.hasClip(gPam, "fire")) {
                const fireDur = gRig.getClipDuration(gPam, "fire", 29.0 / 30.0);
                const hasCannonFire = gRig.hasClip(gPam, "cannon_fire");
                const cannonDur = hasCannonFire ? gRig.getClipDuration(gPam, "cannon_fire", 17.0 / 30.0) : 0;
                const fireSec = hasCannonFire ? fireDur : Math.min(fireDur * 0.65, 16.0 / 30.0);
                const isMechGarg = this._h4_hasExact(zChain, "ZombieGargantuarMech");
                z._gargThrowingImp = true;
                z.eating = false;
                z._gsActive = false;
                z.smashClip = "fire";
                z.smashClipOffset = 0;
                z.smashTimer = hasCannonFire ? (fireDur + cannonDur) : Math.max(fireSec + 0.35, fireDur);
                z.smashElapsed = 0;
                if (isMechGarg && typeof this._playSfx === "function") {
                  this._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Cannon_Rattle");
                }
                z._pendingWindupAction = {
                  kind: "garg_imp_throw",
                  fireSec,
                  fired: false,
                  nextClip: hasCannonFire ? "cannon_fire" : "",
                  impId,
                  ammoIdx,
                  totalSlots,
                  layersToHide: (slotObj && Array.isArray(slotObj.ProjectileLayersToHide)) ? slotObj.ProjectileLayersToHide : [],
                  isMechGarg,
                  targetCol: typeof zProps.ImpTargetColumn === "number" ? zProps.ImpTargetColumn : (isMechGarg ? 3 : 2),
                  flightTime: Math.max(0.45, Number(zProps.ImpFlightTime || z.impFlightTime || 1.5)),
                  apexBoard: Math.max(60, Number(zProps.ImpApex || z.impApex || (isMechGarg ? 350 : 250))),
                  spawnOffX: Number((zProps.ImpSpawnOffset && zProps.ImpSpawnOffset.x) || 0),
                  spawnOffZ: Number((zProps.ImpSpawnOffset && zProps.ImpSpawnOffset.z) || 0),
                };
                continue;
              }
            }
          }
        }

        if (z._garlicRegret) {
          z.eating = false;
          z._garlicRegret.elapsed = (z._garlicRegret.elapsed || 0) + dt;
          z._garlicRegret.rem -= dt;
          if (z._garlicRegret.rem <= 0) {
            const grInfo = z._garlicRegret;
            z._garlicRegret = null;
            if (grInfo.stunDur > 0) {
              this._applyZombieCondition(z, "stun", grInfo.stunDur);
            }
            const prevVisEatGa = typeof z.visualRow === "number" ? z.visualRow : z.row;
            const nextRowGa = z.row === 0 ? 1 : z.row === ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? z.row - 1 : z.row + 1);
            const movedUpGa = nextRowGa < z.row;
            z.row = nextRowGa;
            z.slideCooldown = Math.max(0.8, Number(grInfo.indiffDur ?? 1.5));
            z._laneShift = {
              fromRow: prevVisEatGa,
              toRow: z.row,
              elapsed: 0,
              dur: Math.max(0.1, Number(grInfo.laneChangeDur ?? 0.5)),
            };
            if (typeof this._playSfx === "function") {
              this._playSfx(movedUpGa ? (grInfo.soundUp || "Play_Plant_Garlic_Bite_Move_Zombie_Up") : (grInfo.soundDown || "Play_Plant_Garlic_Bite_Move_Zombie_Down"));
            }
          } else {
            continue;
          }
        }

        if ((z._chiliFlatulence && !z._chiliFlatulence.done) || (z.chiliPoisonTimer || 0) > 0) {
          const noLimbsLiveCb = Boolean(z.isStandaloneBarrel || z.isBarrelAir || z.isHamsterBall || z.isCannon);
          this._h4_stepChiliBeanFlatulence(z, i, dt, zProps, zChain, isGargEntity, noLimbsLiveCb);
          continue;
        }

        const zColPre = Math.floor((z.x - LAWN_X) / CELL_W);
        let sapStepDuration = 0;
        if (z._impPitchFinishing && z.impPorterPitchState) {
          z.impPorterPitchState.elapsed += dt;
          if (z.impPorterPitchState.elapsed >= z.impPorterPitchState.dur) {
            this._dropZombieLootAndScoreOnce(z);
            this.zombies.splice(i, 1);
          }
          continue;
        }
        const onSapPre = !this._isZombieOffGround(z) && !(isBallModePre && !z.ballBroken) && zColPre >= 0 && zColPre < COLS && this.gridItems.some((g) => {
          if (g.col !== zColPre || g.row !== z.row) return false;
          const gm = this._h4_getGridMeta(g);
          if (!gm || !gm.isSap) return false;
          const zMetaSap = this._h4_getZombieMeta(z);
          if (this._h4_evalRestrictionSet(gm.props.ZombieExcludelist, [z.id, z.typeName], (zMetaSap && zMetaSap.classChain) || z.classChain || [])) {
            return false;
          }
          sapStepDuration = Math.max(sapStepDuration, Number((gm.props && gm.props.SapTime) || 0.5));
          return true;
        });
        z._onSap = onSapPre;
        if (onSapPre && sapStepDuration > 0) {
          this._applyZombieCondition(z, "sapped", sapStepDuration);
        }

        if (z.hypnotized) {
          z.walkingRight = true;
          z.canTriggerWin = false;
          this._h4_tickZombieConditions(z, dt, isBallModePre && !z.ballBroken);
          const hSpdMul = this._h4_getCondSpeedFactor(z);
          if (hSpdMul <= 0) continue;

          if ((z.isTigerCreature || this._h4_hasExact(zChain, "ZombieTigerGrassTiger")) && !z._tigerPounced) {
            const pounceEnemy = this.zombies
              .filter((oz) => oz && oz !== z && !oz.hypnotized && !oz.ignoreHypnoCollision && !(oz.isPetActor && oz.invincible && (oz.artScale ?? 1) === 0) && oz.hp > 0 && !oz.bleedingOut && oz.row === z.row && oz.x > z.x + 28 && oz.x <= z.x + CELL_W * 3.2)
              .sort((a, b) => a.x - b.x)[0];
            if (pounceEnemy) {
              z._tigerPounced = true;
              z.launchArc = {
                startX: z.x,
                endX: pounceEnemy.x - 18,
                apexPx: 42,
                elapsed: 0,
                dur: 0.35,
              };
              continue;
            }
          }

          const enemyZ = this.zombies.find((oz) => {
            if (!oz || oz === z || oz.hypnotized || oz.ignoreHypnoCollision || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano || oz.hp <= 0) return false;
            if (oz.isPetActor && oz.invincible && (oz.artScale ?? 1) === 0) return false;
            const ozTop = oz.row;
            const ozBot = oz.isZombossMech ? clamp(ozTop + Math.max(1, oz.zombossRowSpan || 2) - 1, ozTop, ROWS - 1) : ozTop;
            if (z.row < ozTop || z.row > ozBot) return false;
            const hitReach = oz.isZombossMech ? Math.max(48, (oz.zombossColSpan || 2) * 0.45 * CELL_W) : 38;
            return Math.abs(oz.x - z.x) < hitReach;
          });
          const isHypnoChair = Boolean((z.isZcorpChair || this._h4_hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed);
          if (isHypnoChair && enemyZ) {
            z.racerSlammed = true;
            const chairDmg = Number(z.chairCollideDamage ?? zProps.ChairCollideDamage ?? 5000);
            this._damageZombie(enemyZ, chairDmg, true, [], false, { damageFlags: ["crushing"] });
            const riderId = z.riderZombieType || zProps.RiderZombieType || caches.zcorpRacerPassengerId;
            if (riderId && this.zombieMap.has(String(riderId).toLowerCase())) {
              const launchDist = Number(z.launchZombieDistance ?? zProps.LaunchZombieDistance ?? 2.5);
              const landX = clamp(z.x + launchDist * CELL_W, LAWN_X + 0.5 * CELL_W, LAWN_X + 8.5 * CELL_W);
              const rider = this.spawnZombie(riderId, z.row, z.x, false, {
                walkingRight: true,
                hypnotized: true,
                launchArc: {
                  startX: z.x,
                  endX: landX,
                  apexPx: Number(z.launchZombieApex ?? zProps.LaunchZombieApex ?? 75) * BOARD_TO_PX,
                  elapsed: 0,
                  dur: Number(z.launchZombieTimeToLand ?? zProps.LaunchZombieTimeToLand ?? 2.5),
                },
              });
              if (rider) {
                rider.hypnotized = true;
                rider.walkingRight = true;
              }
            }
            this.zombies.splice(i, 1);
            continue;
          }
          if ((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar") || this._h4_hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled && enemyZ) {
            z.tackled = true;
            z.lostTackleCharge = true;
            this._damageZombie(enemyZ, Number(z.smashDamage || zProps.SmashDamage || 1500), false, [], false, { damageFlags: ["crushing"] });
            continue;
          }

          const isAlliedGarg = Boolean(z.isGarg || this._h4_hasExact(zChain, "ZombieZoybeanPodGargantuar") || this._h4_hasExact(zChain, "ZombieGargantuar"));
          if (isAlliedGarg && enemyZ) {
            z.eating = false;
            z._hypnoSmashCd = (typeof z._hypnoSmashCd === "number" ? z._hypnoSmashCd : 0) - dt * hSpdMul;
            if (z._hypnoSmashCd <= 0) {
              z._hypnoSmashCd = 1.35;
              z.smashClip = "smash";
              const smashAmt = Math.max(1500, Number(z.smashDamage || zProps.SmashDamage || 1500));
              this._damageZombie(enemyZ, smashAmt, true, [], false, { damageFlags: ["crushing"] });
            }
            const enemySpdMulG = this._h4_getCondSpeedFactor(enemyZ);
            if (enemyZ.hp > 0 && enemySpdMulG > 0 && !enemyZ.isGumObstacle && !enemyZ.isStatueObstacle) {
              this._playZombieEatSfx(enemyZ, z, false);
              this._damageZombie(z, Math.max(50, enemyZ.eatDps || 100) * enemySpdMulG * dt, false, []);
            }
            continue;
          }

          z.eating = Boolean(enemyZ);
          if (enemyZ) {
            const allyDps = Math.max(85, z.eatDps || 100);
            this._playZombieEatSfx(z, enemyZ, false);
            this._damageZombie(enemyZ, allyDps * hSpdMul * dt, false, []);
            const enemySpdMul = this._h4_getCondSpeedFactor(enemyZ);
            if (enemyZ.hp > 0 && enemySpdMul > 0 && !enemyZ.isGumObstacle && !enemyZ.isStatueObstacle && !enemyZ.isZombossMech) {
              this._playZombieEatSfx(enemyZ, z, false);
              this._damageZombie(z, Math.max(50, enemyZ.eatDps || 100) * enemySpdMul * dt, false, []);
            }
          } else {
            const baseHypSpd = isHypnoChair ? Number(z.racerSpeed || zProps.RacerSpeed || 1.0) : Math.max(0.14, z.speed || 0.185);
            const allStarMul = ((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar") || this._h4_hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled) ? 2.25 : 1.0;
            const pxPerSec = baseHypSpd * CELL_W * hSpdMul * allStarMul;
            const rigApi = window.SolsticeAnimRig;
            if (rigApi && rigApi.stepZombieRootMotion) {
              rigApi.stepZombieRootMotion(this, z, this._getPam("zombie", z.id), pxPerSec, dt, PAM_SCALE);
            } else {
              z.x += pxPerSec * dt;
            }
            if (z.x > LAWN_X + COLS * CELL_W + 80) {
              this.zombies.splice(i, 1);
            }
          }
          continue;
        }

        this._h4_tickZombieConditions(z, dt, isBallModePre && !z.ballBroken);

        if ((z.gumHp || 0) > 0 && !z.isGumObstacle) {
          z.gumTimer = 1.0;
          if (z.bleedingOut || z.dyingHeadless) {
            z.eating = false;
            z._wasEating = false;
            z.eatAnimTime = 0;
            continue;
          }
          const gumChewFactor = this._h4_getCondSpeedFactor(z, true);
          if (isGargEntity) {
            // Almanac rule: "Weakness: Gargantuars instantly dispose of gum" via smash animation
            if (!z._gumSmashActive) {
              const pamG = this._getPam("zombie", z.id);
              const rigG = window.SolsticeAnimRig;
              const smClipG = (rigG && pamG && rigG.firstExistingClip && rigG.firstExistingClip(pamG, ["smash_left", "smash_right", "smash"])) || "smash_left";
              const rawEvtG = (rigG && pamG && rigG.getClipEventTime)
                ? rigG.getClipEventTime(pamG, smClipG, ["smash", "use_action", "strike", "hit", "attack"], 1.00)
                : 1.00;
              const hitEvtG = rawEvtG > 0.20 ? rawEvtG : 1.00;
              const fullDurG = (rigG && pamG && rigG.getClipDuration) ? rigG.getClipDuration(pamG, smClipG, 1.767) : 1.767;
              z._gumSmashActive = true;
              z.smashClip = smClipG;
              z.smashHitTime = hitEvtG;
              z.smashTimer = Math.max(hitEvtG + 0.25, fullDurG);
              z.smashElapsed = 0;
              z.eating = false;
            }
            if (gumChewFactor > 0) {
              z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * gumChewFactor;
              z.smashElapsed = (z.smashElapsed || 0) + dt * gumChewFactor;
              z.smashTimer = Math.max(0.05, (z.smashTimer || 1.0) - dt * gumChewFactor);
              if (z.smashElapsed >= (z.smashHitTime || 1.0)) {
                z.gumHp = 0;
                z.gumTimer = 0;
                z._gumSmashActive = false;
                z.smashTimer = 0;
                if (z.activeConditions && typeof this._h3_writeActiveCondValue === "function") {
                  this._h3_writeActiveCondValue(z.activeConditions, "gummed", 0);
                }
              }
            }
            if ((z.gumHp || 0) > 0) {
              continue;
            }
          } else {
            z.eating = true;
            if (gumChewFactor > 0) {
              z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * gumChewFactor;
              z.eatAnimTime = (z._wasEating ? (z.eatAnimTime || 0) : 0) + dt * gumChewFactor;
              z._wasEating = true;
              const gumEatMult = (z.shrunk ? 0.5 : 1.0) * gumChewFactor;
              z.gumHp -= Math.max(60, z.eatDps || 100) * gumEatMult * dt;
              if (z.gumHp <= 0) {
                z.gumHp = 0;
                z.gumTimer = 0;
                z.eating = false;
                z._wasEating = false;
                z.eatAnimTime = 0;
                if (z.activeConditions && typeof this._h3_writeActiveCondValue === "function") {
                  this._h3_writeActiveCondValue(z.activeConditions, "gummed", 0);
                }
              } else {
                continue;
              }
            } else {
              continue;
            }
          }
        }
        if ((z._hurrikaleBlownTimer || 0) > 0) {
          z._hurrikaleBlownTimer = Math.max(0, z._hurrikaleBlownTimer - dt);
          z.eating = false;
          continue;
        }
        // Buttered Swashbuckler swinging over plankless water immediately loses grip and falls into the drink
        if (z.swingState && !z.swingState.released && (z.butterTimer || 0) > 0 && this._checkZombieWaterDropDrown(z)) {
          this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
          this.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_DROWNING",
            clip: "animation",
            x: z.x,
            y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
            scale: 0.95,
            elapsed: 0,
            dur: 0.85,
          });
          this._dropZombieLootAndScoreOnce(z);
          this.zombies.splice(i, 1);
          continue;
        }
        const condSpdFactor = this._h4_getCondSpeedFactor(z);
        if (condSpdFactor <= 0) {
          if ((z.stunTimer || 0) > 0 && (z._gargMechLaserState || (z._pendingWindupAction && !z._pendingWindupAction.fired && (z._pendingWindupAction.kind === "garg_mech_laser" || z._pendingWindupAction.kind === "garg_mech_laser_end" || (z._pendingWindupAction.kind === "garg_imp_throw" && z._pendingWindupAction.isMechGarg))))) {
            // ZombieGargantuarMech::vfunc_212 (0xb4bb5c): EMPeach stun cancels active eye-laser beam immediately
            z._gargThrowingImp = false;
            z._gargMechLaserState = null;
            z._pendingWindupAction = null;
            z.smashTimer = 0;
            z.smashElapsed = 0;
            z.smashClipOffset = 0;
          }
          continue;
        }
        const spdFactor = condSpdFactor;
        if (z._gargMechLaserState && z._gargMechLaserState.active) {
          // ZombieGargantuarMech::vfunc_29 (0xb4b444) & sub_b11514 (0xb11514): extend beam over EyeLaserWarmUpTime, then sweep scorch across EyeLaserSweepLength dealing continuous DPS
          const ls = z._gargMechLaserState;
          ls.elapsed = (ls.elapsed || 0) + dt * spdFactor;
          const warmDur = Math.max(0.05, Number(ls.warmUp || 0.5));
          const swpDur = Math.max(0.1, Number(ls.sweepDur || 1.0));
          if (ls.elapsed < warmDur) {
            ls.reachFrac = clamp(ls.elapsed / warmDur, 0.08, 1.0);
            ls.curX = ls.startX;
            ls.curY = ls.startY;
            ls.sweeping = false;
          } else {
            ls.reachFrac = 1.0;
            const uSw = clamp((ls.elapsed - warmDur) / swpDur, 0, 1);
            ls.curX = ls.startX + (ls.endX - ls.startX) * uSw;
            ls.curY = ls.startY + (ls.endY - ls.startY) * uSw;
            ls.sweeping = true;
            const stepLaserDmg = (Number(ls.laserDmg || 1000) / swpDur) * dt * spdFactor;
            for (let pi = this.plants.length - 1; pi >= 0; pi--) {
              const p = this.plants[pi];
              if (!p || p.hp <= 0 || p.isPad || p.invulnerable || p.isMint) continue;
              const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const py = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
              if (Math.abs(px - ls.curX) <= CELL_W * 0.48 && Math.abs(py - ls.curY) <= CELL_H * 0.50) {
                this._damagePlantFromEat(z, p, stepLaserDmg);
              }
            }
          }
        }
        z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * spdFactor;
        if (z.eating) {
          z.eatAnimTime = (z._wasEating ? (z.eatAnimTime || 0) : 0) + dt * spdFactor;
          z._wasEating = true;
        } else {
          z.eatAnimTime = 0;
          z._wasEating = false;
        }
        if (z.slideCooldown > 0) z.slideCooldown -= dt;

        // ZombieProspector launch sequence driven by ZombieProspectorProps (blastoff f4=0.133s explode -> fly -> land + StunTime)
        if ((z.isProspector || this._h4_hasExact(zChain, "ZombieProspector")) && !z.walkingRight && !z.dynamiteOut) {
          const prosInWater = typeof this.tideCol === "number" && this.tideCol < COLS && z.x >= LAWN_X + this.tideCol * CELL_W + 14;
          if ((z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || prosInWater) {
            if (!z.prospectorPhase) {
              z.dynamiteOut = true;
              z.dynamiteExtinguished = true;
            }
          } else if (z.prospectorPhase) {
            z.prospectorElapsed = (z.prospectorElapsed || 0) + dt * spdFactor;
            // ZOMBIEPROPERTIES.json ZombieProspectorDefault: TimeToTravel=1.5, Apex=250; ZombieProspector::sub_69f640 -> sub_69f8b4
            const travelTime = Math.max(0.6, Number(zProps.TimeToTravel ?? 1.5));
            const apexBoardP = Math.max(80, Number(zProps.Apex ?? 250));
            const denomP = Math.max(0.05, 0.5 * travelTime - 0.125 * travelTime * travelTime);
            const azBoardP = -apexBoardP / denomP;
            const vz0BoardP = -0.5 * azBoardP * travelTime;
            if (z.prospectorPhase === "blastoff") {
              if (!z._prosBlastFx && z.prospectorElapsed >= (4.0 / 30.0)) {
                z._prosBlastFx = true;
                z.prospectorBlasted = true;
                // ZombieProspector::vfunc_170 (0xaf23a0) & sub_12325f8 (0x12325f8): POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF "animation" at (-20, -20) BU with mOrigin=(0.5, 0.5)
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
                  clip: "animation",
                  x: z.x - 20.0 * BOARD_TO_PX,
                  y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 20.0 * (CELL_H / 76.0),
                  pamAnchor: [195.0, 195.0],
                  pamAnchorInPamUnits: true,
                  scale: (CELL_H / 152.0) / PAM_SCALE,
                  elapsed: 0,
                  dur: 50.0 / 30.0,
                });
              }
              if (z.prospectorElapsed >= (8.0 / 30.0)) {
                z.prospectorPhase = "fly";
                z.prospectorElapsed = 0;
                z.prospectorStartX = z.x;
                z.flying = true;
                z._prosSmokeCd = 0;
                z._prosSmokeIdx = 0;
              }
            } else if (z.prospectorPhase === "fly") {
              const tF = Math.min(travelTime, Math.max(0, z.prospectorElapsed));
              const uF = clamp(tF / travelTime, 0, 1);
              const prosLandX = typeof this._boardToScreenX === "function" ? this._boardToScreenX(227.0) : (LAWN_X + 0.421875 * CELL_W);
              z.x = z.prospectorStartX + (prosLandX - z.prospectorStartX) * uF;
              // Exact sub_69f8b4 vertical parabola (peaks at ~150 BU cleanly inside lawn viewport)
              const zBuP = Math.max(0, vz0BoardP * tF + 0.5 * azBoardP * tF * tF);
              z.zHeightBoard = zBuP;
              z.launchLiftY = zBuP * (CELL_H / 76.0);
              z._prosSmokeCd = (z._prosSmokeCd || 0) - dt * spdFactor;
              if (z._prosSmokeCd <= 0) {
                z._prosSmokeCd = 0.14;
                const smokeClips = ["animation", "animation2", "animation3"];
                const sClip = smokeClips[(z._prosSmokeIdx || 0) % smokeClips.length];
                z._prosSmokeIdx = (z._prosSmokeIdx || 0) + 1;
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC",
                  clip: sClip,
                  x: z.x + 12,
                  y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - z.launchLiftY - 18,
                  pamAnchor: [195.0, 195.0],
                  pamAnchorInPamUnits: true,
                  scale: 0.85,
                  elapsed: 0,
                  dur: 0.35,
                });
              }
              if (uF >= 1) {
                z.prospectorPhase = "land";
                z.prospectorElapsed = 0;
                z.flying = false;
                z.launchLiftY = 0;
                z.zHeightBoard = 0;
                // ZombieProspector::vfunc_210: POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF "animation2" + Play_Prospector_Land
                // ZombieProspector::vfunc_210 (0xaf1abc) & sub_12325f8 (0x12325f8): (-5, -10) BU with mOrigin=(0.5, 0.5)
                if (typeof this._playSfx === "function") this._playSfx("Play_Prospector_Land", (z.x - LAWN_X) / CELL_W);
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
                  clip: "animation2",
                  x: z.x - 5.0 * BOARD_TO_PX,
                  y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 10.0 * (CELL_H / 76.0),
                  pamAnchor: [195.0, 195.0],
                  pamAnchorInPamUnits: true,
                  scale: (CELL_H / 152.0) / PAM_SCALE,
                  elapsed: 0,
                  dur: 28.0 / 30.0,
                });
              }
            } else if (z.prospectorPhase === "land" && z.prospectorElapsed >= (10.0 / 30.0)) {
              z.prospectorPhase = null;
              z.walkingRight = true;
              z._gsActive = false;
              const landStun = Math.max(0, Number(zProps.StunTime ?? 2.5));
              if (landStun > 0) {
                this._applyZombieCondition(z, "stun", landStun);
              }
            }
            continue;
          } else if (z.x <= LAWN_X + 8.65 * CELL_W) {
            if (typeof z.prospectorFuse !== "number") z.prospectorFuse = Number(zProps.LaunchCountdown || 10.0);
            z.prospectorFuse -= dt * spdFactor;
            if (z.prospectorFuse <= 0) {
              z.prospectorPhase = "blastoff";
              z.prospectorElapsed = 0;
              z.eating = false;
              continue;
            }
          }
        }

        // Multi-row Zomboss charge attack (interruptible by PlantFood plants / Spikerock)
        if (z.isZombossMech && z.zombossChargeState) {
          const cs = z.zombossChargeState;
          if (cs.phase === "rush") {
            z.x -= cs.speedPx * dt * spdFactor;
            const rTop = cs.rowTop ?? z.row;
            const rBot = cs.rowBot ?? clamp(rTop + Math.max(1, z.zombossRowSpan || 2) - 1, rTop, ROWS - 1);
            let stoppedCharge = false;
            for (let pi = this.plants.length - 1; pi >= 0; pi--) {
              const cp = this.plants[pi];
              if (!cp || cp.row < rTop || cp.row > rBot || cp.isPad || cp.instantFuse > 0) continue;
              const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
              if (Math.abs(z.x - cpX) < 42) {
                if ((cp.pfTimer || 0) > 0) {
                  z.zombossChargeState = null;
                  z.x = cs.homeX || z.zombossHomeX || z.x;
                  z.stunTimer = Math.max(z.stunTimer || 0, z.zombossStunTime || 4.5);
                  stoppedCharge = true;
                  break;
                }
                const cpm = this._h4_getPlantMeta(cp);
                const cpFw = (cpm && cpm.frameworkChain) || cp.frameworkChain || [];
                const wasSpikerock = this._h4_hasExact(cpFw, "PlantSpikerock") && (cp.remainingSmashes || 3) > 0;
                this._squishPlant(cp, z, 5000);
                if (wasSpikerock) {
                  cs.phase = "return";
                  z.stunTimer = Math.max(z.stunTimer || 0, 1.5);
                  stoppedCharge = true;
                  break;
                }
              }
            }
            if (!stoppedCharge) {
              for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                const oz = this.zombies[zi];
                if (oz && oz !== z && oz.row >= rTop && oz.row <= rBot && oz.hp > 0 && Math.abs(oz.x - z.x) < 44) {
                  this._damageZombie(oz, 5000, true, [], false, { damageFlags: ["crushing"] });
                }
              }
              if (z.x <= cs.minX) {
                cs.phase = "return";
              }
            }
          } else {
            const homeX = cs.homeX || z.zombossHomeX || (LAWN_X + 7.5 * CELL_W);
            z.x = Math.min(homeX, z.x + cs.speedPx * 1.15 * dt);
            if (z.x >= homeX - 2) {
              z.x = homeX;
              z.zombossChargeState = null;
            }
          }
          continue;
        }

        // Active Imp Porter "land" tent-pitching sequence on Gold Tile (66f = 2.20s, tent_intro @ f26 = 0.8667s)
        if (z.impPorterPitchState) {
          if (z.hypnotized || z.shrunk || z.launchArc) {
            z.impPorterPitchState = null;
            z._abortedPitchOnGoldTile = true;
          } else {
            const ps = z.impPorterPitchState;
            z.eating = false;
            z._gsActive = false;
            ps.elapsed += dt * spdFactor;
            if (!ps.landSfxPlayed && ps.elapsed >= (1.0 / 30.0)) {
              ps.landSfxPlayed = true;
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pack_Land");
            }
            if (!ps.tentSpawned && ps.elapsed >= ps.tentEvtSec) {
              ps.tentSpawned = true;
              const tentEntries = (caches.gridByClass && (caches.gridByClass.get("GridItemTent") || caches.gridByClass.get("GridItemImpPorterTent")))
                || (this.catalog && this.catalog.gridItems ? this.catalog.gridItems.filter((g) => g.classChain && (g.classChain.includes("GridItemTent") || (g.classChain.includes("GridItemZombiePortal") && g.obb && g.obb.props && g.obb.props.objclass === "GridItemImpPorterTentProps"))) : []);
              const tentItem = tentEntries[0] || (this.gridMap && this.gridMap.get("tent")) || null;
              const stillHasGold = this.gridItems.some((g) => g && g.col === ps.col && g.row === ps.row && Boolean(this._h4_getGridMeta(g)?.isGoldTile || g.gridClass === "GridItemGoldTile" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile"))));
              const alreadyHasTent = tentItem && this.gridItems.some((g) => g && g.col === ps.col && g.row === ps.row && String(g.id || "").toLowerCase() === String(tentItem.id).toLowerCase());
              if (tentItem && stillHasGold && !alreadyHasTent) {
                z._pitchedTent = true;
                for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                  const cp = this.plants[pi];
                  if (cp && cp.col === ps.col && cp.row === ps.row && !cp.invulnerable && !cp.isMint) {
                    this._squishPlant(cp, z, 9999);
                  }
                }
                const spawnedTent = this.spawnGridItem(tentItem.id, ps.col, ps.row);
                if (spawnedTent) spawnedTent.spawnElapsed = 0;
                if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pack_Explode");
              }
              z._impPitchFinishing = true;
              z.invincible = true;
              z.ignorePlantCollision = true;
              z.canTriggerWin = false;
            }
            if (ps.elapsed >= ps.dur) {
              this._dropZombieLootAndScoreOnce(z);
              this.zombies.splice(i, 1);
            }
            continue;
          }
        }

        if (typeof z._splitSlideToRow === "number" && typeof z.visualRow === "number") {
          const diffR = z._splitSlideToRow - z.visualRow;
          const stepR = 4.2 * dt * Math.max(0.25, spdFactor);
          if (Math.abs(diffR) <= stepR) {
            z.visualRow = z._splitSlideToRow;
            delete z._splitSlideToRow;
          } else {
            z.visualRow += Math.sign(diffR) * stepR;
          }
        }
        if ((spdFactor <= 0 || (z.butterTimer || 0) > 0) && z._parrotTarget && (z._parrotTarget.parrotBy === z || z._parrotTarget._parrotGrabbingBy === z)) {
          if (z._parrotTarget.parrotBy === z) z._parrotTarget.parrotBy = null;
          if (z._parrotTarget._parrotGrabbingBy === z) z._parrotTarget._parrotGrabbingBy = null;
          z._parrotTarget._parrotLiftOffsetY = 0;
          z._parrotTarget = null;
          z._parrotPhase = "return";
          z._parrotReturning = true;
        }
        // ZombieTeleportActionHandler::vfunc_16 (0x148d450) & sub_148f5a8: vanish during TimeZombieIsGone, then warp in at destination with POPANIM_EFFECTS_ZMECH_PORT_FX "animation_end"
        if (z._warpState) {
          const ws = z._warpState;
          ws.rem -= dt;
          if (ws.phase === "gone") {
            if (ws.rem <= 0) {
              z.x = ws.dstX;
              z.row = ws.dstRow;
              z.visualRow = ws.dstRow;
              if (Array.isArray(ws.remConds)) {
                if (ws.remConds.some((c) => String(c || "").toLowerCase() === "gummed")) {
                  z.gumHp = 0;
                  z.gumTimer = 0;
                }
                if (z.activeConditions && typeof this._h3_writeActiveCondValue === "function") {
                  for (let ci = 0; ci < ws.remConds.length; ci++) {
                    this._h3_writeActiveCondValue(z.activeConditions, String(ws.remConds[ci] || "").toLowerCase(), 0);
                  }
                }
              }
              const dstFootY = LAWN_Y + (clamp(ws.dstRow, 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H;
              this.splats.push({
                pam: ws.portPam || "POPANIM_EFFECTS_ZMECH_PORT_FX",
                clip: "animation_end",
                x: z.x,
                y: dstFootY - 40.0 * (CELL_H / 76.0),
                scale: 1.0,
                elapsed: 0,
                dur: Math.max(0.75, ws.warpInDur || 1.0),
              });
              ws.phase = "warp_in";
              ws.dur = Math.max(0.35, ws.warpInDur || 1.0);
              ws.rem = ws.dur;
            } else {
              continue;
            }
          } else {
            if (ws.rem <= 0) z._warpState = null;
          }
        }
        // ZombieDarkJuggler::vfunc_207 (0xaf6874): step spinup -> spin/spin_walk -> spindown and launch queued projectiles back toward plants
        if (z._jesterSpinState && spdFactor > 0) {
          const js = z._jesterSpinState;
          js.phaseElapsed += dt * spdFactor;
          js.moving = !z.eating && (z.smashTimer || 0) <= 0;
          if (js.phase === "spinup" && js.phaseElapsed >= js.spinupDur) {
            js.phase = "spin";
            js.phaseElapsed = 0;
          }
          for (let qi = js.queue.length - 1; qi >= 0; qi--) {
            const item = js.queue[qi];
            item.rem -= dt * spdFactor;
            if (item.rem <= 0 && js.phase !== "spinup") {
              js.queue.splice(qi, 1);
              const tpl = item.template;
              const lvJ = zProps.LaunchVelocity || null;
              const agList = Array.isArray(zProps.AngleAgnosticProjectiles) ? zProps.AngleAgnosticProjectiles : [];
              const tplAlLow = String(tpl.projAlias || (tpl.projSpecRef && tpl.projSpecRef.id) || "").toLowerCase();
              const isAngleAgnostic = Boolean(tplAlLow && agList.some((al) => String(al || "").toLowerCase() === tplAlLow));
              // sub_af7260 (0xaf7260): LaunchVelocity {x: 0, y: 0, z: -500} negates z to +500 BU/s straight upward (vx = 0)
              const launchStraightUp = Boolean(!isAngleAgnostic && lvJ && Number(lvJ.x || 0) === 0 && Number(lvJ.z || 0) < 0);
              const sxJ = launchStraightUp ? z.x : (z.x - 18);
              const syJ = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H - 28;
              if (launchStraightUp) {
                const upVelBu = Math.abs(Number(lvJ.z || -500));
                const ftUp = clamp(upVelBu / 500.0, 0.55, 1.25);
                const eyUp = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H;
                this.projectiles.push({
                  ...tpl,
                  x: sxJ,
                  startX: sxJ,
                  y: syJ,
                  startY: syJ,
                  zHeight: 0,
                  dzDt: 0,
                  age: 0,
                  row: z.row,
                  lob: true,
                  _true3DLob: false,
                  lobEndX: sxJ,
                  lobEndY: eyUp,
                  flightTime: ftUp,
                  peakH: Math.max(95, upVelBu * 0.25 * (CELL_H / 76.0)),
                  vx: 0,
                  vy: (eyUp - syJ) / ftUp,
                  enemyShot: true,
                  _hasExplicitCFlags: false,
                  collisionFlags: ["plants", "normal_plants", "tall_plants", "ground"],
                  isHomingLeaf: false,
                  hitSet: new Set([z]),
                });
              } else if (tpl.lob) {
                const lanePlants = this.plants.filter((p) => p && p.hp > 0 && p.row === z.row && !p.isPad && this._isPlantTargetable(p) && (LAWN_X + (p.col + 0.5) * CELL_W) < z.x).sort((a, b) => b.col - a.col);
                const tgtPJ = lanePlants[0] || null;
                const exJ = tgtPJ ? (LAWN_X + (tgtPJ.col + 0.5) * CELL_W) : Math.max(LAWN_X + 0.5 * CELL_W, z.x - 3.5 * CELL_W);
                const eyJ = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H;
                const ftJ = Math.max(0.55, Math.min(1.15, Number(tpl.flightTime || 0.95)));
                this.projectiles.push({
                  ...tpl,
                  x: sxJ,
                  startX: sxJ,
                  y: syJ,
                  startY: syJ,
                  zHeight: 0,
                  dzDt: 0,
                  age: 0,
                  row: z.row,
                  lob: true,
                  _true3DLob: false,
                  lobEndX: exJ,
                  lobEndY: eyJ,
                  flightTime: ftJ,
                  peakH: Math.max(84, Number(tpl.peakH || 135)),
                  vx: (exJ - sxJ) / ftJ,
                  vy: (eyJ - syJ) / ftJ,
                  enemyShot: true,
                  _hasExplicitCFlags: false,
                  collisionFlags: ["plants", "normal_plants", "tall_plants", "ground"],
                  isHomingLeaf: false,
                  hitSet: new Set([z]),
                });
              } else {
                const lvVxPx = (lvJ && Number(lvJ.x || 0) > 0) ? (Number(lvJ.x) * BOARD_TO_PX) : 0;
                const retSpd = lvVxPx > 0 ? lvVxPx : Math.max(320, Math.abs(Number(tpl.vx || 380)));
                this.projectiles.push({
                  ...tpl,
                  x: sxJ,
                  startX: sxJ,
                  y: syJ,
                  startY: syJ,
                  age: 0,
                  row: z.row,
                  vx: -retSpd,
                  vy: 0,
                  _threepeaterDecel: 0,
                  targetLaneY: undefined,
                  rot: tpl.rotateToVel ? Math.PI : (tpl.rot || 0),
                  enemyShot: true,
                  _hasExplicitCFlags: false,
                  collisionFlags: ["plants", "normal_plants", "tall_plants"],
                  isHomingLeaf: false,
                  hitSet: new Set([z]),
                });
              }
            }
          }
          if (js.queue.length === 0 && js.phase === "spin") {
            js.holdRem -= dt * spdFactor;
            if (js.holdRem <= 0) {
              js.phase = "spindown";
              js.phaseElapsed = 0;
            }
          } else if (js.phase === "spindown" && js.phaseElapsed >= js.spindownDur) {
            z._jesterSpinState = null;
          }
        }

        // Active Fisherman 3-phase hook sequence (ZombieBeachFisherman::vfunc_217 @ 0xac9c80, sub_aca39c): cast (38f, use_action @ f33=1.10s) -> cast_loop (DelayBeforeReeling=0.60s) -> reel (44f) smooth 0.50s Plant::Relocate
        if (z.fishermanHookState && z.hypnotized) {
          if (z.fishermanHookState.hookSplatRef) {
            z.fishermanHookState.hookSplatRef.elapsed = (z.fishermanHookState.hookSplatRef.dur || 1.0) + 1.0;
          }
          z.fishermanHookState = null;
        }
        if (z.fishermanHookState) {
          const fh = z.fishermanHookState;
          z.eating = false;
          fh.elapsed += dt * spdFactor;
          const reelReturnStartSec = 27.0 / 30.0;
          const reelReturnEndSec = 35.0 / 30.0;
          if (fh.hookSplatRef && fh.targetPlant && this.plants.includes(fh.targetPlant) && (fh.phase !== "reel" || fh.elapsed < reelReturnStartSec)) {
            fh.hookSplatRef.x = fh.targetPlant.worldX != null ? fh.targetPlant.worldX : (LAWN_X + (fh.targetPlant.col + 0.5) * CELL_W);
            fh._returnOriginX = fh.hookSplatRef.x;
            fh._returnOriginY = fh.hookSplatRef.y;
          }
          if (fh.phase === "cast") {
            if (!fh.hookSpawned && fh.elapsed >= fh.hookEvtSec) {
              // sub_ac94b8 (0xac94b8): hide rod's zombie_fishingpole_hook when cast hook spawns onto target plant
              fh.hookSpawned = true;
              fh._hideRodHook = true;
              if (fh.targetPlant && this._h4_hasExact(this.plants, fh.targetPlant)) {
                const hx = fh.targetPlant.worldX != null ? fh.targetPlant.worldX : (LAWN_X + (fh.targetPlant.col + 0.5) * CELL_W);
                const hy = LAWN_Y + (fh.targetPlant.row + PLANT_CELL_Y) * CELL_H;
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK");
                const hSplat = { pam: "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK", clip: "animation", x: hx, y: hy - 14, scale: 0.95, elapsed: 0, dur: Math.max(0.95, fh.loopDur + fh.reelDur) };
                this.splats.push(hSplat);
                fh.hookSplatRef = hSplat;
                fh._returnOriginX = hSplat.x;
                fh._returnOriginY = hSplat.y;
              }
            }
            if (fh.elapsed >= fh.castDur) {
              fh.phase = "loop";
              fh.elapsed = 0;
            }
          } else if (fh.phase === "loop") {
            if (fh.elapsed >= fh.loopDur) {
              fh.phase = "reel";
              fh.elapsed = 0;
            }
          } else {
            if (!fh.pulled && fh.elapsed >= fh.pullEvtSec) {
              fh.pulled = true;
              // sub_acab70 (0xacab70): Infi-nut holoshield blocks hook pull and takes 5 damage
              const holoGi = this.gridItems.find((g) => g && g.hp > 0 && g.row === z.row && (Boolean(this._h4_getGridMeta(g)?.isInfinutShield) || String(g.id || "").toLowerCase() === "holoshield"));
              const blockedNow = Boolean(holoGi) || this.plants.some((hp) => {
                if (!hp.pfArmor) return false;
                const hm = this._h4_getPlantMeta(hp);
                return Boolean(hm && this._h4_hasExact(hm.frameworkChain, "PlantHolonut"));
              });
              if (holoGi) {
                if (holoGi._linkedShieldPool) {
                  holoGi._linkedShieldPool.hp = Math.max(0, holoGi._linkedShieldPool.hp - 5);
                  for (const seg of holoGi._linkedShieldPool.segments || []) {
                    if (seg) seg.hp = holoGi._linkedShieldPool.hp;
                  }
                } else {
                  holoGi.hp = Math.max(0, holoGi.hp - 5);
                }
              }
              const tp = fh.targetPlant;
              if (!blockedNow && tp && tp.hp > 0 && !tp._relocation && this._h4_hasExact(this.plants, tp) && tp.row === z.row && !(typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(tp))) {
                const srcC = tp.col;
                const nextCol = srcC + 1;
                const cellStack = this.plants.filter((op) => op && op.hp > 0 && !op.isPad && !op.isMint && !op.invulnerable && !op._relocation && op.col === srcC && op.row === z.row);
                const blockedByPlant = nextCol < COLS && (this._h4_isCellBlockedByRelocObstacle(nextCol, z.row) || cellStack.some((mp) =>
                  this.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === nextCol && op.row === z.row && Boolean(op.isVine) === Boolean(mp.isVine))
                ));
                if (!blockedByPlant) {
                  const openWaterDest = nextCol < COLS && typeof this.tideCol === "number" && this.tideCol < COLS && nextCol >= this.tideCol && !this._cellHasLilyPad(nextCol, z.row);
                  for (let si = 0; si < cellStack.length; si++) {
                    const movingP = cellStack[si];
                    const mpm = this._h4_getPlantMeta(movingP);
                    const mFw = (mpm && mpm.frameworkChain) || [];
                    const isAquatic = Boolean(movingP.isPad || this._h4_hasExact(mFw, "PlantTangleKelp") || this._h4_hasExact(mFw, "PlantGuacodile") || this._h4_hasExact(mFw, "PlantLilyPad") || this._h4_hasExact(mFw, "PlantGhostPepper") || this._h4_hasExact(mFw, "PlantRotobaga") || this._h4_hasExact(mFw, "PlantCaulipower"));
                    if (openWaterDest && !isAquatic) {
                      this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
                      this.splats.push({ pam: "POPANIM_EFFECTS_PLANT_DROWNING", clip: "animation", x: LAWN_X + (nextCol + 0.5) * CELL_W, y: LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H + 6, scale: 0.95, elapsed: 0, dur: 0.85 });
                      const pIdxD = this.plants.indexOf(movingP);
                      if (pIdxD !== -1) this.plants.splice(pIdxD, 1);
                    } else {
                      this._h4_startPlantRelocation(movingP, nextCol, z.row, {
                        dir: 1,
                        forceArc: false,
                        dur: 0.50,
                        flingOffBoard: nextCol >= COLS,
                        instigator: z,
                      });
                    }
                  }
                }
              }
            }
            // ZombieBeachFisherman::vfunc_217 (0xac9c80): reel hook projectile back to rod tip ("onHookReeledIn") and restore rod hook at reel f35
            if (fh.hookSplatRef && fh.hookSpawned && fh.elapsed >= reelReturnStartSec && fh.elapsed < reelReturnEndSec) {
              const uRet = clamp((fh.elapsed - reelReturnStartSec) / Math.max(0.05, reelReturnEndSec - reelReturnStartSec), 0, 1);
              const tipX = typeof z._fishermanRodTipX === "number" ? z._fishermanRodTipX : (z.x - 42);
              const tipY = typeof z._fishermanRodTipY === "number" ? z._fishermanRodTipY : (LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 82);
              const ox = typeof fh._returnOriginX === "number" ? fh._returnOriginX : fh.hookSplatRef.x;
              const oy = typeof fh._returnOriginY === "number" ? fh._returnOriginY : fh.hookSplatRef.y;
              fh.hookSplatRef.x = ox + (tipX - ox) * uRet;
              fh.hookSplatRef.y = oy + (tipY - oy) * uRet;
            } else if (fh.elapsed >= reelReturnEndSec && fh._hideRodHook) {
              fh._hideRodHook = false;
              fh.hookSpawned = false;
              if (fh.hookSplatRef) {
                fh.hookSplatRef.elapsed = (fh.hookSplatRef.dur || 1.0) + 1.0;
                fh.hookSplatRef = null;
              }
            }
            if (fh.elapsed >= fh.reelDur) {
              if (fh.hookSplatRef) {
                fh.hookSplatRef.elapsed = (fh.hookSplatRef.dur || 1.0) + 1.0;
              }
              z.fishermanHookState = null;
            }
          }
          if (z.fishermanHookState) continue;
        }

        // ZombiePirateBarrel::vfunc_29 (0xbc1fa8) & vfunc_208 (0xbc2ccc): unpushed barrel stands idle and bursts after BurstDelay (10s)
        if (isStandaloneBarrelPre && !z._barrelPushed) {
          if (typeof z._barrelBurstRem === "number" && z._barrelBurstRem > 0) {
            z._barrelBurstRem -= dt;
            if (z._barrelBurstRem <= 0) {
              z.hp = 0;
              z._vaporizeImmediate = true;
              this._dropZombieLootAndScoreOnce(z);
              const bIdx = this.zombies.indexOf(z);
              if (bIdx !== -1) this.zombies.splice(bIdx, 1);
              continue;
            }
          }
        }

        // ZombieModernAllStar::vfunc_124 (0xbb9430) & vfunc_170 (0xbb8a90): punt allied Super-Fan Imp ahead into plant defense
        if ((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar")) && !z.tackled && !z.hypnotized && !z.eating && (z.smashTimer || 0) <= 0) {
          const sfAhead = this.zombies.find((oz) => {
            if (!oz || oz === z || oz.hp <= 0 || oz.hypnotized || oz.row !== z.row || oz.launchArc || oz._superfanExploding || oz._superfanDetonated) return false;
            const ozChain = oz.classChain || [];
            if (!this._h4_hasExact(ozChain, "ZombieModernSuperfanImp")) return false;
            const dxAhead = z.x - oz.x;
            return dxAhead >= -8 && dxAhead <= 56 * BOARD_TO_PX;
          });
          if (sfAhead) {
            const asPamP = this._getPam("zombie", z.assetId || z.id);
            const asRigP = window.SolsticeAnimRig;
            const tkDurP = (asRigP && asPamP && asRigP.getClipDuration) ? asRigP.getClipDuration(asPamP, "tackle", 39.0 / 30.0) : (39.0 / 30.0);
            const tkEvtP = (asRigP && asPamP && asRigP.getClipEventTime) ? asRigP.getClipEventTime(asPamP, "tackle", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
            z._gsActive = false;
            z.smashClip = "tackle";
            z.smashClipOffset = 0;
            z.smashTimer = tkDurP;
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "allstar_punt_imp",
              fireSec: tkEvtP > 0.02 ? tkEvtP : (5.0 / 30.0),
              fired: false,
              impTarget: sfAhead,
            };
          }
        }

        // ZombieIceAgeDodo::vfunc_204 (0xb8a168) -> fly_loop -> ZombieIceAgeDodo::vfunc_210 (0xb8a724) flight state machine
        if ((z.dodoJumpCd || 0) > 0) z.dodoJumpCd = Math.max(0, z.dodoJumpCd - dt * spdFactor);
        if ((z.isDodo || this._h4_hasExact(zChain, "ZombieIceAgeDodo")) && !z.flying && !z._dodoFlightPhase && (z.dodoJumpCd || 0) <= 0 && !z.eating && (z.smashTimer || 0) <= 0) {
          const gFlySpec = zProps.GridItemsToFlyOver || null;
          const zColDodo = Math.floor((z.x - LAWN_X) / CELL_W);
          const dirD0 = (z.hypnotized || z.walkingRight) ? 1 : -1;
          const aheadColD = zColDodo + dirD0;
          const hasFlyGrid = Boolean(gFlySpec && this.gridItems.some((g) => g && g.row === z.row && (g.col === zColDodo || g.col === aheadColD) && this._h4_evalRestrictionSet(gFlySpec, [g.id])));
          if (hasFlyGrid) {
            const dPam0 = this._getPam("zombie", z.assetId || z.id);
            const dRig0 = window.SolsticeAnimRig;
            const maxSq0 = Math.max(1.0, Number(zProps.MaximumGridSquaresToFlyOver ?? 3.5));
            z._gsActive = false;
            z._dodoFlightPhase = "start";
            z._dodoFlightElapsed = 0;
            z._dodoStartDur = (dRig0 && dPam0 && dRig0.getClipDuration) ? dRig0.getClipDuration(dPam0, "fly_start", 29.0 / 30.0) : (29.0 / 30.0);
            z._dodoEndDur = (dRig0 && dPam0 && dRig0.getClipDuration) ? dRig0.getClipDuration(dPam0, "fly_end", 44.0 / 30.0) : (44.0 / 30.0);
            z._dodoTargetX = clamp(z.x + dirD0 * maxSq0 * CELL_W, LAWN_X + 12, LAWN_X + COLS * CELL_W + 24);
            z.dodoJumpCd = Math.max(1.0, Number(zProps.CooldownSecondsUntilNextJumpAvailable ?? 99999));
          }
        }
        if (z._dodoFlightPhase) {
          z._dodoFlightElapsed = (z._dodoFlightElapsed || 0) + dt * spdFactor;
          if (z._dodoFlightPhase === "start") {
            z.eating = false;
            z.smashTimer = 0;
            z.smashClip = "";
            if (z._dodoFlightElapsed >= (z._dodoStartDur || 0.967)) {
              z._dodoFlightPhase = "loop";
              z._dodoFlightElapsed = 0;
              z.flying = true;
            }
            continue;
          } else if (z._dodoFlightPhase === "loop") {
            z.flying = true;
            z.eating = false;
            const dirD = (z.hypnotized || z.walkingRight) ? 1 : -1;
            const flySpdPx = Math.max(0.35, Number(z.speed || zProps.Speed || 0.55)) * CELL_W * spdFactor;
            z.x += dirD * flySpdPx * dt;
            const hitTallDodo = this.plants.find((p) => {
              if (!p || p.row !== z.row || !this._isPlantTargetable(p)) return false;
              const pmT = this._h4_getPlantMeta(p);
              const fwT = (pmT && pmT.frameworkChain) || p.frameworkChain || [];
              const tpP = this._h4_getPlantTierProps(p) || {};
              const isTall = Boolean(p.blocksFlying || (pmT && pmT.isTall) || tpP.Height === "tall" || this._h4_hasExact(fwT, "PlantTallnut"));
              return isTall && Math.abs((p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) - z.x) < 0.48 * CELL_W;
            });
            const reachedEnd = dirD < 0 ? (z.x <= z._dodoTargetX) : (z.x >= z._dodoTargetX);
            if (hitTallDodo || reachedEnd) {
              if (hitTallDodo) z.x = (hitTallDodo.worldX ?? (LAWN_X + (hitTallDodo.col + 0.5) * CELL_W)) - dirD * 0.46 * CELL_W;
              z._dodoFlightPhase = "end";
              z._dodoFlightElapsed = 0;
              z.flying = false;
            }
            continue;
          } else if (z._dodoFlightPhase === "end") {
            z.flying = false;
            z.eating = false;
            if (z._dodoFlightElapsed >= (z._dodoEndDur || (44.0 / 30.0))) {
              z._dodoFlightPhase = null;
              z._gsActive = false;
            } else {
              continue;
            }
          }
        }

        // Active smash / throw / cast windup execution
        if (z.smashTimer > 0) {
          const prevSmashEl = z.smashElapsed || 0;
          z.smashTimer -= dt * spdFactor;
          z.smashElapsed += dt * spdFactor;
          // ZombieBull::sub_ae541c ("bull jump back", 24fps): f13 (jump_back_begin) .. f19 (jump_back_end) recoils Bull +32 BU away from Wall-nut
          if (z.smashClip === "bull jump back") {
            const jbStart = 13.0 / 24.0;
            const jbEnd = 19.0 / 24.0;
            const u0 = clamp((prevSmashEl - jbStart) / (jbEnd - jbStart), 0, 1);
            const u1 = clamp((z.smashElapsed - jbStart) / (jbEnd - jbStart), 0, 1);
            if (u1 > u0) {
              const bullDir = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
              z.x = clamp(z.x + bullDir * (u1 - u0) * (32.0 * BOARD_TO_PX), LAWN_X + 20, LAWN_X + (COLS + 0.8) * CELL_W);
            }
          }
          if (z._pendingWindupAction && !z._pendingWindupAction.fired && z.smashElapsed >= z._pendingWindupAction.fireSec) {
            const pwa = z._pendingWindupAction;
            pwa.fired = true;
            if (pwa.nextClip) {
              z.smashClip = pwa.nextClip;
              z.smashClipOffset = pwa.fireSec || z.smashElapsed;
            }
            if (pwa.kind === "surfer_slam") {
              z.droppedSurfboard = true;
              z._isSurfingWater = false;
              if (Array.isArray(z.armors)) {
                for (const ar of z.armors) {
                  if (ar && !ar.helm && !ar.passdamage) {
                    ar.hp = 0;
                    ar.broken = true;
                    ar.dropped = true;
                  }
                }
                z.armorHp = z.armors.reduce((acc, ar) => acc + (!ar.invincible && !ar.passdamage && !ar.broken ? Math.max(0, ar.hp) : 0), 0);
              }
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Beach_Surfer_Board_Slam_Impact");

              const tCol = clamp(Number(pwa.targetCol ?? Math.floor((z.x - LAWN_X) / CELL_W)), 0, COLS - 1);
              const tRow = clamp(Number(pwa.targetRow ?? z.row), 0, ROWS - 1);
              const inWaterCell = typeof this.tideCol === "number" && this.tideCol < COLS && tCol >= this.tideCol;
              const hadLilyPad = this._cellHasLilyPad(tCol, tRow);

              // Top (non-pad) plant takes priority over an underlying Lily Pad; empty Lily Pad is impaled directly
              const topCandidates = this.plants
                .filter((op) => op && op.hp > 0 && !op.isPad && op.col === tCol && op.row === tRow && !op.invulnerable && !op.isMint && this._isPlantTargetable(op))
                .sort((a, b) => ((b.isVine || b.isArmorPlant) ? 1 : 0) - ((a.isVine || a.isArmorPlant) ? 1 : 0));
              const topPlant = (pwa.targetPlant && !pwa.targetPlant.isPad && pwa.targetPlant.hp > 0 && this._h4_hasExact(this.plants, pwa.targetPlant) && pwa.targetPlant.col === tCol && pwa.targetPlant.row === tRow)
                ? pwa.targetPlant
                : (topCandidates[0] || null);
              const padPlant = !topPlant
                ? this.plants.find((op) => op && op.hp > 0 && op.isPad && op.col === tCol && op.row === tRow && !op.invulnerable)
                : null;

              let boardShattered = Boolean(inWaterCell || hadLilyPad);
              const victim = topPlant || padPlant;
              if (victim) {
                const vpm = this._h4_getPlantMeta(victim);
                const vFw = (vpm && vpm.frameworkChain) || [];
                const blocksSpec = zProps.BlocksSurfboard || null;
                const breaksSpec = zProps.BreaksSurfboard || null;
                const isBlocked = Boolean(blocksSpec && this._h4_evalRestrictionSet(blocksSpec, [victim.id, victim.typeName], vFw));
                const isBreakOnly = Boolean(breaksSpec && this._h4_evalRestrictionSet(breaksSpec, [victim.id, victim.typeName], vFw));
                if (isBlocked || isBreakOnly) {
                  boardShattered = true;
                } else if (this._h4_hasExact(vFw, "PlantEscapeRoot") && victim.armed) {
                  this._squishPlant(victim, z, 99999);
                  boardShattered = true;
                } else {
                  // OBB-verified: BlocksSurfboard=[] & BreaksSurfboard=[], so Surfer slam fatally impales Wall-nut, Tall-nut (PlantPrimalWallnut), Primal Wall-nut, and empty Lily Pad
                  const fatalImpaleDmg = Math.max(999999, Number(victim.hp || 0) + Number(victim.maxHp || 0) + 99999);
                  this._damagePlantFromEat(z, victim, fatalImpaleDmg);
                }
              } else if (hadLilyPad) {
                const gPadIdx = this.gridItems.findIndex((g) => g && g.hp > 0 && g.col === tCol && g.row === tRow && (String(g.id || "").toLowerCase() === "lilypad" || this._h4_getGridMeta(g)?.gridClass === "GridItemLilyPad"));
                if (gPadIdx !== -1) this._h4_destroyGridItemWithEffects(gPadIdx, false);
              }

              // BombegranateSeeds on (tCol, tRow) are ignored; Lily Pad or water shatters the surfboard without spawning GridItemSurfboard
              if (boardShattered) {
                this._shatterSurfboardAt(tCol, tRow);
              } else {
                const sbId = caches.surfboardGridId || (this.gridMap && this.gridMap.has("surfboard") ? "surfboard" : "");
                if (sbId && !this.gridItems.some((g) => g && g.col === tCol && g.row === tRow && String(g.id || "").toLowerCase() === sbId.toLowerCase())) {
                  const sbGi = this.spawnGridItem(sbId, tCol, tRow);
                  if (sbGi) {
                    sbGi._slammedIntro = true;
                    sbGi.spawnElapsed = 0;
                  }
                }
              }
            } else if (pwa.kind === "captain_release_parrot") {
              if (!z._parrotDead && !z._parrotShrunkGone && !z.shrunk && pwa.parrotId && this.zombieMap.has(String(pwa.parrotId).toLowerCase())) {
                z._parrotAway = true;
                z.smashTimer = 0;
                z.smashClip = "";
                z.smashClipOffset = 0;
                const tgtP = (pwa.targetPlant && pwa.targetPlant.hp > 0 && this.plants.includes(pwa.targetPlant) && !pwa.targetPlant.parrotBy && !(pwa.targetPlant._parrotGrabbingBy && pwa.targetPlant._parrotGrabbingBy.hp > 0 && this.zombies.includes(pwa.targetPlant._parrotGrabbingBy)))
                  ? pwa.targetPlant
                  : null;
                const capRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
                // Exact 4-space hat takeoff coordinates matching PAM_POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN "parrot_release" f23 (f345: avg [114.9, 60.5]) -> Parrot "fly" f0 (avg [112.8, 60.2])
                const capDirSign = (z.hypnotized || z.walkingRight) ? 1.0 : -1.0;
                const hatSpawnX = z.x + capDirSign * 44.18 * BOARD_TO_PX;
                const parrot = this.spawnZombie(pwa.parrotId, capRow, hatSpawnX, false);
                if (parrot) {
                  // sub_bca474 (0xbca474): restore surviving parrot HP across flights
                  if ((z._savedParrotHp || 0) > 0) {
                    parrot.hp = Math.min(parrot.maxHp, Number(z._savedParrotHp));
                  }
                  parrot.visualRow = typeof z.visualRow === "number" ? z.visualRow : capRow;
                  // ZombiePirateParrot::vfunc_205 (0xbcd8bc): baseFootY omits artificial 28px fly lift, so hat takeoff adds 28 / bpxY BU
                  const hatTakeoffZBu = 40.55;
                  parrot.zHeightBoard = hatTakeoffZBu;
                  parrot.launchLiftY = hatTakeoffZBu * (CELL_H / 76.0);
                  parrot.flying = true;
                  parrot.walkingRight = false;
                  parrot._parrotFlyRight = Boolean(tgtP && ((tgtP.worldX ?? (LAWN_X + (tgtP.col + 0.5) * CELL_W)) > hatSpawnX + 2.0));
                  parrot.ignorePlantCollision = true;
                  parrot.canTriggerWin = false;
                  parrot._captainOwner = z;
                  parrot._parrotTarget = tgtP;
                  parrot._parrotPhase = "fly";
                  z._activeParrot = parrot;
                }
              }
            } else if (pwa.kind === "disco_mech_summon") {
              const backupId = pwa.backupId;
              if (backupId && this.zombieMap.has(String(backupId).toLowerCase())) {
                const dx64 = 64.0 * BOARD_TO_PX;
                const offsetsDisco = [[-1, 0], [1, 0], [0, -dx64], [0, dx64]];
                for (const [dr, dx] of offsetsDisco) {
                  const rr = z.row + dr;
                  if (rr < 0 || rr >= ROWS) continue;
                  const dj = this.spawnZombie(backupId, rr, clamp(z.x + dx, LAWN_X + 32, LAWN_X + 8.7 * CELL_W), false);
                  if (dj) {
                    // ZombieFutureJetpack::vfunc_204 (0xb44360): summoned Disco Jetpack dancers play 71-frame "enter" descent
                    dj._jetpackEnterRem = 71.0 / 30.0;
                    dj._jetpackEnterElapsed = 0;
                    if (z.hypnotized) this._hypnotizeZombie(dj, 1.0);
                    if (z.shrunk) this._applyZombieCondition(dj, "shrunken", 999999);
                  }
                }
              }
              z._pendingWindupAction = {
                kind: "disco_mech_dance_end",
                fireSec: (pwa.fireSec || (23.0 / 30.0)) + Number(pwa.idleDur || 1.50),
                fired: false,
                nextClip: "dance_end",
              };
            } else if (pwa.kind === "disco_mech_dance_end") {
              // Final dance_end recovery clip transition
            } else if (pwa.kind === "bug_bot_ball_pause") {
              z._pendingWindupAction = {
                kind: "bug_bot_unfold",
                fireSec: Number(pwa.unfoldFireSec || ((pwa.fireSec || 1.067) + 0.20)),
                fired: false,
                nextClip: "transition",
              };
            } else if (pwa.kind === "bug_bot_unfold") {
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Future_SpiderBot_Mvmt_Spawn");
            } else if (pwa.kind === "garg_imp_throw") {
              z._gargThrowingImp = false;
              const nextCount = Number(pwa.ammoIdx ?? (z.impAmmoThrownCount || 0)) + 1;
              z.impAmmoThrownCount = nextCount;
              if (!Array.isArray(z.hiddenImpProjectileLayers)) z.hiddenImpProjectileLayers = [];
              if (Array.isArray(pwa.layersToHide)) {
                for (let li = 0; li < pwa.layersToHide.length; li++) {
                  if (!z.hiddenImpProjectileLayers.includes(pwa.layersToHide[li])) {
                    z.hiddenImpProjectileLayers.push(pwa.layersToHide[li]);
                  }
                }
              }
              if (nextCount >= Math.max(1, Number(pwa.totalSlots || 1))) {
                z.impThrown = true;
              }
              if (typeof this._playSfx === "function") {
                this._playSfx(pwa.isMechGarg ? "Play_Zomb_Future_Gargantuar_Mvmt_Cannon_Launch" : "Play_Zomb_Tutorial_Gargantuar_Mvmt_Attack_Throw");
              }
              if (pwa.impId && this.zombieMap.has(String(pwa.impId).toLowerCase())) {
                // ZombieGargantuar::sub_b546b8 (0xb546b8) & sub_b54604 (0xb54604): spawn imp at m_position + ImpSpawnOffset {x, y, z}
                const gFaceSign = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
                const bpxYG = CELL_H / 76.0;
                const startZBu = Math.max(0, Number(pwa.spawnOffZ || 0));
                const startLiftPxG = startZBu * bpxYG;
                const apexBoardG = Math.max(startZBu + 30, Number(pwa.apexBoard || 250));
                const flightTimeG = Math.max(0.45, Number(pwa.flightTime || 1.5));
                const startXImp = clamp(z.x + gFaceSign * Number(pwa.spawnOffX || 0) * (CELL_W / 64.0), LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
                const spreadPx = Number(pwa.totalSlots || 1) > 1 ? ((Number(pwa.ammoIdx || 0) % 2 === 0) ? -9 : 9) : 0;
                const landColClamped = clamp(Number(pwa.targetCol ?? 2), 0, COLS - 1);
                const landXImp = LAWN_X + (landColClamped + 0.5) * CELL_W + spreadPx;
                this.spawnZombie(pwa.impId, z.row, startXImp, false, {
                  thrownRider: /^west_bullrider/i.test(String(pwa.impId || "")),
                  zHeightBoard: startZBu,
                  launchLiftY: startLiftPxG,
                  launchArc: this._h4_makeTosserLaunchArc(startXImp, landXImp, startZBu, 0.0, apexBoardG, flightTimeG),
                });
              }
            } else if (pwa.kind === "garg_mech_laser_end") {
              // ZombieGargantuarMech::vfunc_216 (0xb4c0c4) -> sub_11c9a18 (0x11c9a18): shut off beam and play full "laser_end" recovery clip
              z._gargMechLaserState = null;
            } else if (pwa.kind === "garg_mech_laser") {
              // ZombieGargantuarMech::vfunc_215 (0xb4bd04) & vfunc_29 (0xb4b444): onEyeLaserStartComplete starts live dual-eye visor beam + ground scorch sweep
              const tx = LAWN_X + (clamp(pwa.targetCol, 0, COLS - 1) + 0.5) * CELL_W;
              const ty = LAWN_Y + (clamp(pwa.targetRow, 0, ROWS - 1) + PLANT_CELL_Y) * CELL_H;
              const warmUpDur = Math.max(0.25, Number(pwa.warmUp || 0.5));
              const sweepDur = Math.max(0.4, Number(pwa.sweepDur || 1.0));
              const sxL = typeof pwa.startX === "number" ? pwa.startX : tx;
              const syL = typeof pwa.startY === "number" ? pwa.startY : ty;
              const exL = typeof pwa.endX === "number" ? pwa.endX : clamp(tx - CELL_W * 1.4, LAWN_X + 18, LAWN_X + COLS * CELL_W - 24);
              const eyL = typeof pwa.endY === "number" ? pwa.endY : ty;
              z._gargMechLaserState = {
                active: true,
                elapsed: 0,
                warmUp: warmUpDur,
                sweepDur,
                startX: sxL,
                startY: syL,
                endX: exL,
                endY: eyL,
                curX: sxL,
                curY: syL,
                reachFrac: 0.08,
                sweeping: false,
                laserDmg: Number(pwa.laserDmg || 1000),
              };
              z._pendingWindupAction = {
                kind: "garg_mech_laser_end",
                fireSec: (pwa.fireSec || (53.0 / 30.0)) + warmUpDur + sweepDur,
                fired: false,
                nextClip: "laser_end",
              };
            } else if (pwa.kind === "imp_get_up") {
              // Transition from "imp land" -> "imp get up"
            } else if (pwa.kind === "boombox_power_loop") {
              // Transition from "power_up" -> looping "power" for BoomBoxDuration
              const pwrEndDur = Number(pwa.powerDownDur || 0.7);
              z._pendingWindupAction = {
                kind: "boombox_power_down",
                fireSec: (pwa.fireSec || 0.5) + Math.max(0.5, Number(pwa.holdDur || 6.0)),
                fired: false,
                nextClip: "power_down",
                prevJam: pwa.prevJam,
                powerDownDur: pwrEndDur,
              };
            } else if (pwa.kind === "boombox_power_down") {
              // Restore previous jam after Boombox finishes ballad override (JamStageMechanic m_numberOfJamOverrides--)
              if (z._holdingBoomboxJamOverride) {
                z._holdingBoomboxJamOverride = false;
                if (typeof this._r4_popBoomboxJamOverride === "function") {
                  this._r4_popBoomboxJamOverride(pwa.prevJam);
                }
              }
            } else if (pwa.kind === "eighties_garg_sonic") {
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_80s_Gargantuar_Weapon_Impact_1st");
              const swRec = caches.projByAlias && caches.projByAlias.get("shockwavedefault");
              const swFields = (swRec && swRec.fields) || {};
              const spOff = zProps.ShockWaveSpawnOffset || { x: -50, y: -20 };
              const sx = z.x + Number(spOff.x ?? -50) * BOARD_TO_PX;
              const sy = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H + Number(spOff.y ?? -20) * (CELL_H / 76.0);
              const velArr = Array.isArray(swFields.InitialVelocity) ? swFields.InitialVelocity : [];
              const vxBu = velArr[0] ? this._h4_sampleRangeVal(velArr[0], -250.0) : -250.0;
              const attOff = swFields.AttachedPAMOffset || { x: -100.5, y: -97.0 };
              this.projectiles.push({
                x: sx,
                startX: sx,
                y: sy,
                startY: sy,
                zHeight: 0,
                dzDt: 0,
                row: z.row,
                vx: vxBu * BOARD_TO_PX,
                vy: 0,
                dmg: Number(swFields.BaseDamage ?? 600),
                splash: 0,
                bounces: 0,
                pierce: false,
                lob: false,
                enemyShot: true,
                eightiesSonicWave: true,
                authoredLeft: true,
                pamAnchor: [-Number(attOff.x ?? -100.5), -Number(attOff.y ?? -97.0)],
                pamAnchorInPamUnits: false,
                ownerZombie: z,
                noPeaFallback: true,
                conds: [],
                pamId: swFields.AttachedPAM || "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
                clipName: "animation",
                renderImg: "",
                impactPam: swFields.ImpactPAM || "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
                impactClip: "animation",
                scale: 1.0,
                age: 0,
                rot: 0,
                spin: 0,
                hitSet: new Set(),
              });
            } else if (pwa.kind === "rockpuncher_smash_start") {
              z._pendingWindupAction = {
                kind: "rockpuncher_smash",
                fireSec: Number(pwa.smashImpactSec || 1.0),
                fired: false,
                targetPlant: pwa.targetPlant,
                targetCol: pwa.targetCol,
                targetRow: pwa.targetRow,
                smashDmg: pwa.smashDmg,
              };
            } else if (pwa.kind === "rockpuncher_smash") {
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Weapon_Impact");
              const pCol = pwa.targetCol;
              const pRow = pwa.targetRow;
              const liveRp = (pwa.targetPlant && pwa.targetPlant.hp > 0 && this.plants.includes(pwa.targetPlant) && pwa.targetPlant.col === pCol && pwa.targetPlant.row === pRow)
                ? pwa.targetPlant
                : this.plants.find((op) => op && op.hp > 0 && !op.isPad && op.col === pCol && op.row === pRow && !op.invulnerable && !op.isMint);
              if (liveRp) {
                const rpm = this._h4_getPlantMeta(liveRp);
                const rFw = (rpm && rpm.frameworkChain) || [];
                const rProps = this._h4_getPlantTierProps(liveRp);
                const rDmg = Number(pwa.smashDmg || 999999);
                const hasCap = Number(liveRp.maxInstantCrushDamage || liveRp.plantSmashDamage || rProps.SmashDamage || 0) > 0 || this._h4_hasExact(rFw, "PlantSpikerock") || this._h4_hasExact(rFw, "PlantEscapeRoot");
                if (hasCap) this._squishPlant(liveRp, z, rDmg);
                else this._damagePlantFromEat(z, liveRp, rDmg);
              }
              const craterId = (Number(zProps.CraterLifetime || 0) > 0 && caches.craterTimedGridId)
                ? caches.craterTimedGridId
                : caches.craterGridId;
              const inWaterCrater = typeof this.tideCol === "number" && this.tideCol < COLS && pCol >= this.tideCol;
              if (craterId && !inWaterCrater && !this.plants.some((op) => op && op.hp > 0 && op.col === pCol && op.row === pRow) && this.gridMap.has(craterId.toLowerCase())) {
                this.spawnGridItem(craterId, pCol, pRow);
              }
            } else if (pwa.kind === "zombie_spawn_chain_done") {
              // ZOMBIEACTIONS.json ZombieRaRefund: spawn ra_projectile at spawn_projectile event (f19), then transition into throw_end (24f)
              if (pwa.spawnAlias) {
                const dxSp = Number(pwa.spawnOffX ?? -20) * BOARD_TO_PX;
                const cntSp = Math.max(1, Number(pwa.spawnCount || 1));
                for (let di = 0; di < cntSp; di++) {
                  const sz = this.spawnZombie(pwa.spawnAlias, z.row, clamp(z.x + dxSp - di * 10, LAWN_X + 20, LAWN_X + COLS * CELL_W + 24), false);
                  if (sz && pwa.isDoveAction) sz.flying = true;
                }
              }
              if (pwa.doneClip && typeof pwa.doneStartSec === "number") {
                z._pendingWindupAction = {
                  kind: "zombie_spawn_done_clip",
                  fireSec: pwa.doneStartSec,
                  fired: false,
                  nextClip: pwa.doneClip,
                };
              }
            } else if (pwa.kind === "zombie_spawn_done_clip") {
              // Smoothly plays SpawnDoneAnimation ("throw_end", 24f) until smashTimer ends
            } else if (pwa.kind === "bull_buck") {
              // ZombieBull::sub_ae4ff8 (0xae5188): spawn BullRider at (x - 60 BU, y, z + 50 BU) and launch to (x - 256 BU) in 0.75s via ZombieTosserSubSystem::sub_69f8b4
              if (typeof this._playSfx === "function") {
                this._playSfx("Play_Zomb_WildWest_Imp_VO_Throw");
                this._playSfx("Play_Zomb_WildWest_Bull_Yell_Throw");
              }
              z.thrownRider = true;
              z._bullCharging = false;
              z._bullRechargeRem = Math.max(1.5, Number(zProps.BullRunAgainDelay || 3.0));
              if (pwa.riderId && this.zombieMap.has(String(pwa.riderId).toLowerCase())) {
                const bpxYB = CELL_H / 76.0;
                const riderStartX = clamp(z.x - 60.0 * BOARD_TO_PX, LAWN_X + 20, LAWN_X + COLS * CELL_W);
                const riderTargetX = Math.max(LAWN_X + 0.45 * CELL_W, z.x - 256.0 * BOARD_TO_PX);
                this.spawnZombie(pwa.riderId, z.row, riderStartX, false, {
                  thrownRider: true,
                  zHeightBoard: 50.0,
                  launchLiftY: 50.0 * bpxYB,
                  launchArc: this._h4_makeTosserLaunchArc(riderStartX, riderTargetX, 50.0, 0.0, 220.0, 0.75),
                });
              }
            } else if (pwa.kind === "bull_lead_in") {
              z._bullCharging = true;
            } else if (pwa.kind === "bull_stamp_done") {
              z._pendingWindupAction = {
                kind: "bull_lead_in",
                fireSec: Number(pwa.leadInFireSec || ((pwa.fireSec || 2.5) + 12.0 / 24.0)),
                fired: false,
              };
            } else if (pwa.kind === "newspaper_enrage") {
              z._newspaperEnraging = false;
              z.enraged = true;
              z._gsActive = false;
            } else if (pwa.kind === "allstar_tackle") {
              const tpTackle = pwa.targetPlant;
              if (tpTackle && tpTackle.hp > 0 && this._h4_hasExact(this.plants, tpTackle)) {
                this._squishPlant(tpTackle, z, pwa.tackleDmg || 1500);
              }
            } else if (pwa.kind === "allstar_punt_imp") {
              const sfImp = pwa.impTarget;
              if (sfImp && sfImp.hp > 0 && this._h4_hasExact(this.zombies, sfImp) && !sfImp.launchArc) {
                const rightmostPlant = this.plants
                  .filter((p) => p && p.row === z.row && !p.isPad && this._isPlantTargetable(p) && (LAWN_X + (p.col + 0.5) * CELL_W) < sfImp.x)
                  .sort((a, b) => b.col - a.col)[0] || null;
                const dstX = rightmostPlant
                  ? (LAWN_X + (rightmostPlant.col + 0.5) * CELL_W)
                  : clamp(sfImp.x - 4.0 * CELL_W, LAWN_X + 0.5 * CELL_W, sfImp.x - CELL_W);
                sfImp._allStarPunted = true;
                sfImp.launchArc = {
                  startX: sfImp.x,
                  endX: dstX,
                  startRow: sfImp.row,
                  endRow: sfImp.row,
                  apexPx: 128 * (CELL_H / 76.0),
                  dur: 1.5,
                  elapsed: 0,
                  parabolic: true,
                };
                sfImp._superfanTrigCol = COLS;
              }
            } else if (pwa.kind === "football_mech_push") {
              // ZombieMechFootball::vfunc_170 (0xb524e8) -> sub_b51d48 (0xb51d48): push plant column chain on "push" frame command (f21 = 0.70s) via smooth 0.50s Plant::Relocate (1.50s 4*PI spin if pushed off col 0)
              const tpPush = pwa.targetPlant;
              if (tpPush && tpPush.hp > 0 && this._h4_hasExact(this.plants, tpPush)) {
                const pushDir = (z.hypnotized || z.walkingRight) ? 1 : -1;
                this._h4_pushContiguousPlantChain(z.row, tpPush.col, pushDir, z, Number(zProps.PushDamageToZombies || 400));
              }
            } else if (pwa.kind === "weasel_hoarder_release") {
              if (typeof pwa.spawnFn === "function") pwa.spawnFn();
            } else if (pwa.kind === "superfan_explode") {
              // ZombieModernSuperfanImp::vfunc_170 (0xbc0960): sub_86f2ec queries only plants on single cell (col, row)
              z._superfanDetonated = true;
              z._superfanExploding = false;
              const expDmg = Number(zProps.ExplosionDamage ?? 800);
              const zBx = typeof this._screenToBoardX === "function" ? this._screenToBoardX(z.x) : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
              const expCol = Math.floor((zBx - 200.0) * 0.015625);
              const expRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
              this.explosions.push({ x: z.x, y: LAWN_Y + (expRow + 0.5) * CELL_H, t: 0.45, scale: 0.85 });
              for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                const p = this.plants[pi];
                if (!p || p.row !== expRow || p.col !== expCol || p.invulnerable || p.isMint) continue;
                this._damagePlantFromEat(z, p, expDmg);
              }
              z._instantFatalKill = true;
              z.smashTimer = 0;
              z.hp = 0;
            } else if (pwa.kind === "helpdesk_laptop_throw") {
              z._helpdeskThrowingLaptop = false;
              z.laptopThrown = true;
              z.enraged = true;
              if (Array.isArray(z.armors)) {
                for (const ar of z.armors) {
                  if (ar && !ar.helm) ar.dropped = true;
                }
              }
              const maxGridDist = Math.max(1, Number(zProps.MaxTossGridDistance ?? 3));
              const zColNow = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
              const candPlants = this.plants
                .filter((p) => p && p.hp > 0 && p.instantFuse <= 0 && !p.invulnerable && !p.isMint && p.col <= zColNow && (zColNow - p.col) <= maxGridDist + 1)
                .sort((a, b) => {
                  const drA = Math.abs(a.row - z.row);
                  const drB = Math.abs(b.row - z.row);
                  if (drA !== drB) return drA - drB;
                  return b.col - a.col;
                });
              const dstCol = candPlants[0] ? candPlants[0].col : clamp(zColNow - Math.min(2, maxGridDist), 0, COLS - 1);
              const dstRow = candPlants[0] ? candPlants[0].row : z.row;
              const sx = z.x - 16;
              const sy = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 42;
              const ex = LAWN_X + (dstCol + 0.5) * CELL_W;
              const ey = LAWN_Y + (dstRow + PLANT_CELL_Y) * CELL_H;
              const ft = Math.max(0.45, Math.min(1.1, Number(zProps.TimeUntilHit ?? 0.8)));
              this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_PROJECTILE");
              this._getPam("popanim", zProps.DeathExplosionPAM || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE");
              this.projectiles.push({
                x: sx, startX: sx, y: sy, startY: sy, zHeight: 0, dzDt: 0,
                lobEndX: ex, lobEndY: ey, flightTime: ft, peakH: Math.max(76, Number(zProps.ApexHeight || 300) * BOARD_TO_PX * 0.38),
                row: dstRow, vx: (ex - sx) / ft, vy: (ey - sy) / ft,
                dmg: Math.max(200, Number(zProps.DeathExplosionDamage ?? 800)),
                splashRadiusCols: Math.max(1, Number(zProps.DeathExplosionRadius ?? 2)),
                splash: 0, bounces: 0, pierce: false, lob: true, enemyShot: true, helpdeskLaptop: true,
                noPeaFallback: true, conds: [],
                pamId: "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_PROJECTILE",
                clipName: "animation", renderImg: "",
                impactPam: zProps.DeathExplosionPAM || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE",
                impactClip: zProps.DeathExplosionAnim || "animation",
                scale: 0.95, age: 0, rot: 0, spin: -8.0, hitSet: new Set(),
              });
            } else if (pwa.kind === "breakdancer_kick") {
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Eighties_Breakdancer_Kick_Impact");
              const ally = pwa.ally;
              if (ally && ally.hp > 0 && !ally.hypnotized && !ally.launchArc && this.zombies.includes(ally) && ally.row === z.row) {
                // ZombieEightiesBreakDancer::vfunc_204 (0xb2e7f0) -> sub_69f8b4 (0x69f8b4)
                const kickBoard = Math.abs(Number(zProps.TossDistance ?? -100));
                const dstX = Math.max(LAWN_X + 0.45 * CELL_W, ally.x - kickBoard * BOARD_TO_PX);
                const bdApexBu = Math.max(40, Number(zProps.TossHeight ?? 70));
                const bdDur = Math.max(0.22, Number(zProps.TossTime ?? 0.40));
                ally._gsActive = false;
                ally.eating = false;
                ally.launchArc = this._h4_makeTosserLaunchArc(ally.x, dstX, 0.0, 0.0, bdApexBu, bdDur, ally.row, ally.row);
              }
              if (pwa.endSpinSec) {
                z._pendingWindupAction = {
                  kind: "breakdancer_spin_end",
                  fireSec: Number(pwa.endSpinSec),
                  fired: false,
                  nextClip: "jam_transition_end",
                };
              }
            } else if (pwa.kind === "breakdancer_spin_end") {
              // ZombieEightiesBreakDancer::vfunc_204 (0xb2e7f0) & sub_b2d818 (0xb2d818): jam_spin (35f) -> jam_transition_end (32f)
            } else if (pwa.kind === "excavator_shovel") {
              // ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70): toss shoveled cell plants along 0.50s 100-BU parabolic sine-arc (or 1.50s 4*PI spin off-board right if full)
              if (!z.shovelLost) {
                this._h4_shovelCellPlantsArc(z, pwa.startCol, z.row, pwa.tossDist);
              }
            } else if (pwa.kind === "wizard_sheep") {
              let cand = (pwa.cand && pwa.cand.hp > 0 && this._h4_hasExact(this.plants, pwa.cand) && this._isPlantTargetable(pwa.cand))
                ? pwa.cand
                : null;
              if (!cand) {
                const validPlants = this.plants.filter((p) => this._isPlantTargetable(p));
                if (validPlants.length > 0) cand = validPlants[Math.floor(Math.random() * validPlants.length)];
              }
              if (cand) {
                // ZombieDarkWizardZapActionHandler::vfunc_13 (0xafe40c) & sub_afec70 (0xafec70):
                // single POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING rig plays "animation" (51f) -> "idle"/"idle2"/"idle3" in-place without duplicate splat
                const bpxX = CELL_W / 64.0;
                const bpxY = CELL_H / 76.0;
                const zScaleW = (z.shrunk ? 0.5 : 1.0) * (Number(z.artScale) > 0 ? Number(z.artScale) : 1.0);
                const zFlipW = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
                const zVisRowW = typeof z.visualRow === "number" ? z.visualRow : z.row;
                const zFootYW = LAWN_Y + (zVisRowW + ZOMBIE_CELL_Y) * CELL_H;
                // ZombieDarkWizardZapActionHandler::vfunc_13 (0xafe40c): sample live "wizard_staff_ball" center on dark_wizard PAM
                let staffX = z.x + 24.7 * bpxX * zScaleW * zFlipW;
                let staffY = zFootYW - 144.0 * bpxY * zScaleW;
                const wPam = this._getPam("zombie", z.assetId || z.id);
                if (wPam && Array.isArray(wPam.sprites) && Array.isArray(wPam.images) && typeof this._h5_evalPamClipPoses60 === "function") {
                  const ballSpIdx = wPam.sprites.findIndex((sp) => String((sp && sp.name) || "").toLowerCase() === "wizard_staff_ball");
                  if (ballSpIdx >= 0) {
                    const poses = this._h5_evalPamClipPoses60(wPam, "sheep", 37.0 / 30.0, null, z);
                    const ballCall = poses && poses.find((c) => c && c.length > 10 && c[10] === ballSpIdx);
                    if (ballCall) {
                      const bIm = wPam.images[ballCall[0]];
                      const awB = Number((bIm && bIm.aw) || 0);
                      const ahB = Number((bIm && bIm.ah) || 0);
                      const cxPam = ballCall[1] * (awB * 0.5) + ballCall[3] * (ahB * 0.5) + ballCall[5];
                      const cyPam = ballCall[2] * (awB * 0.5) + ballCall[4] * (ahB * 0.5) + ballCall[6];
                      const wAnc = this._h5_resolvePamAnchor(wPam, this._h5_resolveZombiePamAnchor(z, wPam));
                      staffX = z.x + (CELL_W / 128.0) * zScaleW * zFlipW * (cxPam - wAnc[0]);
                      staffY = zFootYW + (CELL_H / 152.0) * zScaleW * (cyPam - wAnc[1]);
                    }
                  }
                }
                const px = cand.worldX ?? (LAWN_X + (cand.col + 0.5) * CELL_W);
                const shOffW = pwa.sheepOffset || { mX: 0, mY: 20 };
                // RayEntity::vfunc_50 (0x134e2e8) -> Plant m_position (232+col*64, 222+row*76) - SheepOffset.mY (20 BU)
                const py = LAWN_Y + (cand.row + ZOMBIE_CELL_Y) * CELL_H - Number(shOffW.mY ?? 20) * bpxY;
                const boltPam = pwa.boltPam || "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT";
                const hitPam = "POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT";
                const sheepPam = pwa.sheepPam || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING";
                this._getPam("popanim", boltPam);
                this._getPam("popanim", hitPam);
                this._getPam("popanim", sheepPam);
                cand.sheepedBy = z;
                cand._sheepElapsed = 0; // sheep clock advances with board.update(dt) (sub_afec70 0xafec70 intro timing)
                cand._sheepPam = sheepPam;
                cand._sheepOffset = shOffW;
                if (typeof this._playSfx === "function") {
                  this._playSfx(pwa.soundOnActivate || "Play_RaZombie_WandActivate", (z.x - LAWN_X) / CELL_W);
                }
                // sub_134d92c (0x134d92c): 0.45s chained purple lightning ray from wizard_staff_ball to target plant
                const boltClips = ["animation"];
                for (let bi = 1; bi < 16; bi++) boltClips.push((bi % 2 === 1) ? "animation2" : "animation3");
                this.splats.push({
                  rayBolt: true,
                  pam: boltPam,
                  x: px,
                  y: py,
                  sx: staffX,
                  sy: staffY,
                  tx: px,
                  ty: py,
                  segClips: boltClips,
                  elapsed: 0,
                  dur: 0.45,
                });
                // RayEntity::sub_134e9c4 (0x134e9c4): impact burst POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT ("idle") at rodata {96, 114} BU
                this.splats.push({
                  pam: hitPam,
                  clip: "idle",
                  x: px,
                  y: py,
                  scale: (CELL_H / 152.0) / PAM_SCALE,
                  pamAnchor: [192.0, 228.0],
                  pamAnchorInPamUnits: true,
                  elapsed: 0,
                  dur: 23.0 / 30.0,
                });
              }
            } else if (pwa.kind === "tomb_raiser") {
              // ZombieTombRaiser onThrow (sub_b23de8 -> sub_b23eb4): one bone (Projectile, TombraiserProjectile) flies to
              // m_throwingTarget in 1.5 s with a 250 apex argument (sub_ca2d50: ~146 BU high), ammo -1, Play_TombRaiser_Throw
              // sub_b23eb4 (0xb23eb4): spawn bone from "zombie_egypt_tr_bone" hand bone at f58 of "power" (-26.2 BU, +34.25 BU above footY) to (col*64+232, row*76+222) BU
              const tgt = z._tombTarget;
              if (tgt && !z.hypnotized) {
                const boneAl = this._h4_parseRtidAlias(zProps.Projectile || "");
                const boneRec = caches.projByAlias.get(boneAl.toLowerCase()) || null;
                const bf = (boneRec && boneRec.fields) || {};
                if (bf.RenderImage) this._getImg(`/api/asset/sprite/${bf.RenderImage}.png`);
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT");
                const zScaleTr = (z.shrunk ? 0.5 : 1.0) * (Number(z.artScale) > 0 ? Number(z.artScale) : 1.0);
                const zFlipTr = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
                const zVisRowTr = typeof z.visualRow === "number" ? z.visualRow : z.row;
                const zFootYTr = LAWN_Y + (zVisRowTr + ZOMBIE_CELL_Y) * CELL_H;
                const sx = z.x - 26.2 * BOARD_TO_PX * zScaleTr * zFlipTr;
                const sy = zFootYTr - 34.25 * (CELL_H / 76.0) * zScaleTr;
                const ex = LAWN_X + (tgt.col + 0.5) * CELL_W;
                const ey = LAWN_Y + (tgt.row + (62.0 / 76.0)) * CELL_H;
                const ft = 1.5;
                if (!Array.isArray(z._tombPendingGraves)) z._tombPendingGraves = [];
                z._tombPendingGraves.push({ col: tgt.col, row: tgt.row });
                this.projectiles.push({
                  x: sx, startX: sx, y: sy, startY: sy, zHeight: 0, dzDt: 0,
                  lobEndX: ex, lobEndY: ey, flightTime: ft, peakH: 146.0 * (CELL_H / 76.0),
                  row: tgt.row, vx: (ex - sx) / ft, vy: (ey - sy) / ft, dmg: 0, splash: 0, bounces: 0,
                  pierce: false, lob: true, enemyShot: true, tombBone: true,
                  tombTargetCol: tgt.col, tombTargetRow: tgt.row, tombOwner: z,
                  projClassName: bf.ClassName || "TombraiserProjectile",
                  noPeaFallback: true,
                  conds: [], pamId: bf.AttachedPAM || "", clipName: "animation",
                  renderImg: bf.RenderImage || "IMAGE_ZOMBIE_BONE_PROJECTILE",
                  impactPam: bf.ImpactPAM || "", impactClip: "animation",
                  scale: 1.0, age: 0, rot: 0, spin: -8.0, hitSet: new Set(),
                });
              }
              z._tombAmmo = (z._tombAmmo ?? Number(zProps.Ammo ?? 5)) - 1;
              if (typeof this._playSfx === "function") this._playSfx("Play_TombRaiser_Throw", (z.x - LAWN_X) / CELL_W);
            } else if (pwa.kind === "octo_toss") {
              let cand = (pwa.cand && pwa.cand.hp > 0 && this._h4_hasExact(this.plants, pwa.cand) && this._isPlantTargetable(pwa.cand))
                ? pwa.cand
                : null;
              if (!cand) {
                const zColOctNow = Math.floor((z.x - LAWN_X) / CELL_W);
                cand = this.plants
                  .filter((p) => this._isPlantTargetable(p) && (LAWN_X + (p.col + 0.5) * CELL_W) <= z.x + 28)
                  .sort((a, b) => {
                    const drA = Math.abs(a.row - z.row);
                    const drB = Math.abs(b.row - z.row);
                    if (drA !== drB) return drA - drB;
                    return Math.abs(a.col - zColOctNow) - Math.abs(b.col - zColOctNow);
                  })[0] || null;
              }
              if (cand && typeof this._fireOctoProjectileNow === "function") {
                this._fireOctoProjectileNow(z, cand);
              }
            } else if (pwa.kind === "dark_king_knight") {
              let peasant = (pwa.peasant && pwa.peasant.hp > 0 && !pwa.peasant.hypnotized && (pwa.peasant.armorHp || 0) <= 0 && this._h4_hasExact(this.zombies, pwa.peasant))
                ? pwa.peasant
                : null;
              if (!peasant) {
                const validTargets = Array.isArray(zProps.ValidKnightTargets) && zProps.ValidKnightTargets.length ? zProps.ValidKnightTargets : null;
                peasant = this.zombies.find((oz) => {
                  if (oz === z || oz.hp <= 0 || oz.hypnotized || oz.armorHp > 0 || oz.isGarg || oz.isImp) return false;
                  if (validTargets) return this._h4_hasCI(validTargets, oz.id) || this._h4_hasCI(validTargets, oz.typeName);
                  const ozTypeOd = (oz.obb && oz.obb.type && oz.obb.type.objdata) || {};
                  if (ozTypeOd.IsBasicZombie === false || (oz.zombieClass && oz.zombieClass !== "ZombieBasic")) return false;
                  const ozm = this._h4_getZombieMeta(oz);
                  return Boolean(ozm && String(ozm.homeWorld || "").toLowerCase() === zWorld);
                }) || null;
              }
              if (peasant) {
                // ZombieDarkKing::vfunc_170 (0xafaf74): knighting grants ShoulderArmorDefault (passdamage) + CrownDefault (1600 HP metallic helm)
                const zIdxK = typeof this._h3_ensureZombieEngineIndex === "function" ? this._h3_ensureZombieEngineIndex() : null;
                const knightAliases = ["ShoulderArmorDefault", "CrownDefault"];
                if (!Array.isArray(peasant.armors)) peasant.armors = [];
                // Replace any existing broken/lower helm cleanly and attach real OBB armor objects
                peasant.armors = peasant.armors.filter((a) => a && !a.broken && !a.helm);
                let addedRealHp = 0;
                for (let ki = 0; ki < knightAliases.length; ki++) {
                  const kAl = knightAliases[ki];
                  const kRec = (zIdxK && zIdxK.armorByAlias && zIdxK.armorByAlias.get(kAl.toLowerCase())) || null;
                  const kOd = (kRec && kRec.obb && kRec.obb.objdata) || {};
                  const kFlags = Array.isArray(kOd.ArmorFlags) ? kOd.ArmorFlags.map((f) => String(f).toLowerCase()) : (kAl === "CrownDefault" ? ["damageable", "droppable", "metallic", "helm"] : ["damageable", "passdamage"]);
                  const kHp = Number(kOd.BaseHealth ?? 1600);
                  const kLayers = Array.isArray(kOd.ArmorLayers) && kOd.ArmorLayers.length
                    ? kOd.ArmorLayers.slice()
                    : (kAl === "CrownDefault"
                      ? ["zombie_armor_crown_norm", "zombie_armor_crown_damage_01", "zombie_armor_crown_damage_02"]
                      : ["zombie_shoulder_armor_norm", "zombie_shoulder_armor_damage_01", "zombie_shoulder_armor_damage_02"]);
                  const kThresholds = Array.isArray(kOd.ArmorLayerHealth) ? kOd.ArmorLayerHealth.slice() : [0.67, 0.33];
                  const kObj = {
                    alias: kAl,
                    armorType: String(kOd.ArmorType || (kAl === "CrownDefault" ? "Crown" : "ShoulderArmor")),
                    hp: kHp,
                    maxHp: kHp,
                    broken: false,
                    invincible: kFlags.includes("invincible"),
                    passdamage: kFlags.includes("passdamage"),
                    droppable: kFlags.includes("droppable"),
                    metallic: kFlags.includes("metallic"),
                    helm: kFlags.includes("helm"),
                    shield: kFlags.includes("shield"),
                    layers: kLayers,
                    layerHealth: kThresholds,
                    activeLayer: kLayers[0] || "",
                    impactSoundEvent: kOd.ImpactSoundEvent || "",
                    dropSoundEvent: kOd.DropSoundEvent || "",
                  };
                  if (typeof this._h3_syncArmorDamageLayer === "function") this._h3_syncArmorDamageLayer(kObj);
                  peasant.armors.push(kObj);
                  if (!kObj.passdamage && !kObj.invincible) addedRealHp += kHp;
                }
                const helmHp = Math.max(400, addedRealHp || 1600);
                peasant.armorHp = helmHp;
                peasant.maxArmorHp = Math.max(peasant.maxArmorHp || 0, helmHp);
                peasant.armorType = "Crown";
                peasant.isMetallicArmor = true;
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT");
                this.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT", clip: "animation", x: peasant.x, y: LAWN_Y + (peasant.row + ZOMBIE_CELL_Y) * CELL_H - 68, scale: 0.95, elapsed: 0, dur: 0.65 });
              }
            } else if (pwa.kind === "fisherman_adjacent_toss") {
              const adjCol = Number(pwa.targetCol ?? (Math.floor((z.x - LAWN_X) / CELL_W) - 1));
              const adjRow = Number(pwa.targetRow ?? z.row);
              const adjStack = this.plants.filter((op) => op && op.hp > 0 && !op.isPad && !op.isMint && !op.invulnerable && !op._relocation && op.col === adjCol && op.row === adjRow && !(typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(op)));
              for (let si = 0; si < adjStack.length; si++) {
                this._h4_startPlantRelocation(adjStack[si], COLS, adjRow, {
                  dir: 1,
                  forceArc: true,
                  dur: 0.50,
                  flingOffBoard: true,
                  instigator: z,
                });
              }
            } else if (pwa.kind === "crystal_skull_charge") {
              // ZombieCrystalSkull::vfunc_109 (0xb9d740): power_up (20f) -> power (30f) -> power_down (38f, arming/lowering skull) -> attack (59f, laser @ f21)
              z._pendingWindupAction = {
                kind: "crystal_skull_power_down",
                fireSec: Number(pwa.powerDownSec || ((pwa.fireSec || (20.0 / 30.0)) + (30.0 / 30.0))),
                fired: false,
                nextClip: "power_down",
                attackStartSec: Number(pwa.attackStartSec),
                laserFireSec: Number(pwa.laserFireSec),
                frontP: pwa.frontP,
              };
            } else if (pwa.kind === "crystal_skull_power_down") {
              z._pendingWindupAction = {
                kind: "crystal_skull_attack_start",
                fireSec: Number(pwa.attackStartSec),
                fired: false,
                nextClip: "attack",
                laserFireSec: Number(pwa.laserFireSec),
                frontP: pwa.frontP,
              };
            } else if (pwa.kind === "crystal_skull_attack_start") {
              z._pendingWindupAction = {
                kind: "crystal_skull_laser",
                fireSec: Number(pwa.laserFireSec),
                fired: false,
                frontP: pwa.frontP,
              };
            } else if (pwa.kind === "crystal_skull_laser") {
              // ZombieCrystalSkull::vfunc_170 (0xb9e00c) & ZOMBIEPROPERTIES.json ZombieCrystalSkullDefault LaserBeamLength (200) / LaserBeamDamage (3000):
              // attach POPANIM_EFFECTS_CRYSTALSKULL_BEAM ("laser_beam") directly at Crystal Skull muzzle (-38 BU elevation) across LaserBeamLength
              const zScaleSk = (z.shrunk ? 0.5 : 1.0) * ((typeof z.artScale === "number" && z.artScale > 0) ? z.artScale : 1.0);
              const dirSk = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
              const beamLenBu = Number(zProps.LaserBeamLength || 200);
              const beamLenPx = Math.max(CELL_W, beamLenBu * BOARD_TO_PX) * (z.shrunk ? 0.5 : 1.0);
              const beamDmg = Number(zProps.LaserBeamDamage || 3000);
              if (z.hp > 0 && !z.bleedingOut) {
                this._getPam("popanim", "POPANIM_EFFECTS_CRYSTALSKULL_BEAM");
                const zVisRowSk = typeof z.visualRow === "number" ? z.visualRow : z.row;
                const zFootYSk = LAWN_Y + (zVisRowSk + ZOMBIE_CELL_Y) * CELL_H;
                this.splats.push({
                  pam: "POPANIM_EFFECTS_CRYSTALSKULL_BEAM",
                  clip: "laser_beam",
                  x: z.x + 9.4 * zScaleSk * dirSk,
                  y: zFootYSk - 38.0 * (CELL_H / 76.0) * zScaleSk,
                  pamAnchor: [396.0, 190.5],
                  pamAnchorInPamUnits: true,
                  scale: beamLenPx / (503.0 * PAM_SCALE),
                  flipX: dirSk,
                  elapsed: 0,
                  dur: 20.0 / 30.0,
                });
                if (!z.hypnotized) {
                  const beamVictims = this.plants.filter((bp) => {
                    if (!bp || bp.hp <= 0 || bp.row !== z.row || bp.instantFuse > 0 || bp.invulnerable || bp.isMint) return false;
                    if (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(bp)) return false;
                    const bpx = bp.worldX ?? (LAWN_X + (bp.col + 0.5) * CELL_W);
                    const dist = (z.x - bpx) * dirSk;
                    return dist >= -12 && dist <= beamLenPx;
                  });
                  for (let bi = 0; bi < beamVictims.length; bi++) {
                    this._damagePlantFromEat(z, beamVictims[bi], beamDmg);
                  }
                } else {
                  for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                    const oz = this.zombies[zi];
                    if (!oz || oz === z || oz.hp <= 0 || oz.hypnotized || oz.row !== z.row) continue;
                    const distZ = (oz.x - z.x);
                    if (distZ >= -12 && distZ <= beamLenPx) {
                      this._damageZombie(oz, beamDmg, { instigator: z });
                    }
                  }
                }
              }
              // power_down (38f arming) already ran before attack (59f) per ZombieCrystalSkull::vfunc_109 (0xb9d740)
            } else if (pwa.kind === "mc_jam_spin") {
              // ZombieEightiesMC::vfunc_124 -> sub_b35b5c (0xb35b5c) & sub_b35984 (0xb35984):
              // deal exact JamAttackDamage (600) within circular JamAttackRadius (100 BU) strictly to plants with PlantHeight > 1 (skipping ground & low plants)
              if (z.jamActive) {
                const mcDmg = Number(zProps.JamAttackDamage ?? 600);
                const mcRadBu = Math.max(50, Number(zProps.JamAttackRadius ?? 100));
                const zBxMc = this._screenToBoardX(z.x);
                const zByMc = 222.0 + z.row * 76.0;
                for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                  const mp = this.plants[pi];
                  if (!mp || mp.hp <= 0 || mp.isPad || mp.invulnerable || mp.isMint || !this._isPlantTargetable(mp)) continue;
                  if (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(mp)) continue;
                  const mpm = this._h4_getPlantMeta(mp);
                  const mpFw = (mpm && mpm.frameworkChain) || mp.frameworkChain || [];
                  const mpProps = this._h4_getPlantTierProps(mp);
                  const hLow = String(mpProps.Height || (mpm && mpm.height) || "").toLowerCase();
                  const mpIdLow = String(mp.id || "").toLowerCase();
                  const isGroundOrLow = (
                    hLow === "ground" ||
                    hLow === "low" ||
                    mpIdLow === "puffshroom" ||
                    mpIdLow === "sunshroom" ||
                    mpIdLow === "shadowshroom" ||
                    this._h4_hasExact(mpFw, "PlantSpikeweed") ||
                    this._h4_hasExact(mpFw, "PlantSpikerock") ||
                    this._h4_hasExact(mpFw, "PlantIceweed") ||
                    this._h4_hasExact(mpFw, "PlantPotatomine") ||
                    this._h4_hasExact(mpFw, "PlantTeleportatoMine") ||
                    this._h4_hasExact(mpFw, "PlantEscapeRoot") ||
                    this._h4_hasExact(mpFw, "PlantIceburg") ||
                    this._h4_hasExact(mpFw, "PlantStallia") ||
                    this._h4_hasExact(mpFw, "PlantSpringbean") ||
                    this._h4_hasExact(mpFw, "PlantLavaGuava") ||
                    this._h4_hasExact(mpFw, "PlantSolarSage") ||
                    this._h4_hasExact(mpFw, "PlantOlivePit") ||
                    this._h4_hasExact(mpFw, "PlantLilyPad")
                  );
                  if (isGroundOrLow) continue;
                  const pBxMc = mp.worldX != null ? this._screenToBoardX(mp.worldX) : (232.0 + mp.col * 64.0);
                  const pByMc = 222.0 + mp.row * 76.0;
                  if (Math.hypot(pBxMc - zBxMc, pByMc - zByMc) <= mcRadBu) {
                    this._damagePlantFromEat(z, mp, mcDmg);
                  }
                }
              }
            } else if (pwa.kind === "cannon_fire") {
              // Polymorphic dispatch -> ZombiePirateCannon::vfunc_210 @ 0xbc8454
              if (typeof z.vfunc_210 === "function") {
                z.vfunc_210(this, pwa, zProps);
              }
            } else if (pwa.kind === "roman_healer_cast") {
              const targetsH = Array.isArray(pwa.targets) ? pwa.targets : [];
              const healerFootY = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H;
              if (pwa.beamPam) {
                this.splats.push({ pam: pwa.beamPam, clip: "animation", x: z.x - 16, y: healerFootY - 58, scale: 1.0, elapsed: 0, dur: 0.75 });
              }
              for (let hi = 0; hi < targetsH.length; hi++) {
                const ally = targetsH[hi];
                if (!ally || ally.hp <= 0 || !this.zombies.includes(ally)) continue;
                if (pwa.castMode === "hypno" && ally.hypnotized && ally !== z) {
                  ally.hypnotized = false;
                  ally.walkingRight = false;
                } else if (pwa.castMode === "poison") {
                  ally.poisonTimer = 0;
                  ally.chillTimer = 0;
                  ally.stunTimer = 0;
                  ally.stallTimer = 0;
                  ally.sunFxTimer = 0;
                  ally.headStunFxTimer = 0;
                  ally.stallFxTimer = 0;
                } else if (pwa.castMode === "hp" && !ally.hypnotized && ally.hp < ally.maxHp) {
                  ally.hp = clamp(ally.hp + ally.maxHp * Math.max(0.05, Number(pwa.healPct || 0.5)), 0, ally.maxHp);
                }
                if (pwa.auraPam) {
                  this.splats.push({
                    pam: pwa.auraPam,
                    clip: "start",
                    x: ally.x,
                    y: LAWN_Y + (ally.row + ZOMBIE_CELL_Y) * CELL_H + Number(pwa.auraOffY ?? -25) * (CELL_H / 76.0),
                    scale: 0.95,
                    elapsed: 0,
                    dur: 0.95,
                  });
                }
              }
              z._pendingWindupAction = {
                kind: "roman_healer_power_down",
                fireSec: (pwa.fireSec || 0.5) + Number(pwa.powerLoopDur || 0.8),
                fired: false,
                nextClip: "power_down",
              };
            } else if (pwa.kind === "roman_healer_power_down") {
              // Transition power -> power_down
            } else if (pwa.kind === "medusa_petrify") {
              const frontZ = pwa.targetZombie;
              if (frontZ && frontZ.hp > 0 && frontZ.hypnotized && this.zombies.includes(frontZ)) {
                const sxM = frontZ.x;
                const srM = frontZ.row;
                const pTypeM = pwa.petrifiedType || "zombie_statue";
                const baseSpec = typeof this._h3_resolveZombieSpec === "function" ? this._h3_resolveZombieSpec(pTypeM) : null;
                const baseHp = baseSpec ? Number(baseSpec.getProp("Hitpoints") || 700) : 700;
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ZOMBIE_ROMAN_MEDUSA_PETRIFICATION_EFFECT",
                  clip: "animation",
                  x: sxM,
                  y: LAWN_Y + (srM + ZOMBIE_CELL_Y) * CELL_H - 24,
                  scale: 1.0,
                  elapsed: 0,
                  dur: 0.85,
                });
                const zIdxM = this.zombies.indexOf(frontZ);
                if (zIdxM !== -1) this.zombies.splice(zIdxM, 1);
                const stHp = baseHp * Math.max(1, Number(pwa.hpMult || 2));
                this.spawnZombie(pTypeM, srM, sxM, false, { hp: stHp, maxHp: stHp });
              }
            } else if (pwa.kind === "magician_dove_intro") {
              z._pendingWindupAction = {
                kind: "magician_dove_release",
                fireSec: pwa.releaseFireSec || ((pwa.fireSec || 1.1) + 2.0),
                fired: false,
                spawnAlias: pwa.spawnAlias,
                spawnCount: pwa.spawnCount,
                spawnOffX: pwa.spawnOffX,
                spawnOffY: pwa.spawnOffY,
              };
            } else if (pwa.kind === "magician_dove_release") {
              const dAlias = pwa.spawnAlias;
              const dCount = Math.max(1, Number(pwa.spawnCount || 1));
              if (dAlias && this.zombieMap && this.zombieMap.has(String(dAlias).toLowerCase())) {
                const baseDx = Number(pwa.spawnOffX ?? -55) * BOARD_TO_PX;
                for (let di = 0; di < dCount; di++) {
                  const spreadX = (di - (dCount - 1) * 0.5) * 14;
                  const doveZ = this.spawnZombie(dAlias, z.row, clamp(z.x + baseDx + spreadX, LAWN_X + 20, LAWN_X + COLS * CELL_W + 24), false);
                  if (doveZ) {
                    doveZ.flying = true;
                    doveZ.visualRow = clamp(z.row + ((di % 3) - 1) * 0.22, 0, ROWS - 1);
                  }
                }
              }
            } else if (pwa.kind === "ballista_load_done") {
              z._pendingWindupAction = {
                kind: "ballista_fire_vase",
                fireSec: pwa.fireEvtAfterLoad || ((pwa.fireSec || 2.5) + 0.75),
                fired: false,
              };
            } else if (pwa.kind === "ballista_fire_vase") {
              // ZombieRomanBallista sub_be61f8: spawn RomanTossedVase at (x - 10, y, z + 145 BU) with VaseShotHeight (500 BU) & VaseShotTime (1.0s)
              z._ballistaShots = (z._ballistaShots || 0) + 1;
              const zColB = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 2, COLS - 1);
              const leftOff = Number(zProps.VaseTargetLeftmostGridXOffset ?? -6);
              const rightOff = Number(zProps.VaseTargetRightmostGridXOffset ?? -2);
              const minColB = clamp(zColB + leftOff, 0, COLS - 2);
              const maxColB = clamp(zColB + rightOff, minColB, COLS - 2);
              const laneTargets = this.plants.filter((p) => p && p.hp > 0 && p.row === z.row && !p.isPad && p.col >= minColB && p.col <= maxColB && this._isPlantTargetable(p));
              const defGridX = Number(zProps.VaseDefaultGridX ?? 3) + (Math.random() > Number(zProps.ChanceImpFallsInWater ?? 0.0) ? 0 : 1);
              const dstColB = laneTargets.length
                ? laneTargets[Math.floor(Math.random() * laneTargets.length)].col
                : clamp(defGridX, 0, COLS - 2);
              const entriesB = (zProps.ZombieSpawnData && Array.isArray(zProps.ZombieSpawnData.Entries)) ? zProps.ZombieSpawnData.Entries : [];
              let pickedZB = "roman";
              if (entriesB.length) {
                const totWB = entriesB.reduce((s, e) => s + Math.max(0.01, Number((e && e.Weight) ?? 1)), 0);
                let rollWB = Math.random() * totWB;
                for (let ei = 0; ei < entriesB.length; ei++) {
                  rollWB -= Math.max(0.01, Number((entriesB[ei] && entriesB[ei].Weight) ?? 1));
                  if (rollWB <= 0) {
                    pickedZB = String(entriesB[ei].TypeName || "roman");
                    break;
                  }
                }
              }
              // sub_be61f8 -> sub_be70a0 -> sub_ca2d50 (0xca2d50): exact 3D board-space launch from (x - 10, y, z = 145 BU) with VaseShotHeight = 500 & VaseShotTime = 1.0s
              const startBoardX = 200.0 + ((z.x - LAWN_X) / BOARD_TO_PX) - 10.0;
              const endBoardX = 232.0 + dstColB * 64.0 + 16.0;
              const laneBoardY = 160.0 + (z.row + ZOMBIE_CELL_Y) * 76.0;
              const startZBu = 145.0;
              const ftV = Math.max(0.45, Number(zProps.VaseShotTime ?? 1.0));
              const shotHBu = Math.max(180.0, Number(zProps.VaseShotHeight ?? 500.0));
              const s0Bu = Math.min(shotHBu, shotHBu - startZBu);
              const denomT = Math.max(0.05, ftV * 0.5 - ftV * ftV * 0.125);
              const azBu = (-s0Bu) / denomT;
              const vz0Bu = ((0.0 - startZBu) / ftV) - 0.5 * azBu * ftV;
              const sxV = LAWN_X + (startBoardX - 200.0) * BOARD_TO_PX;
              const exV = LAWN_X + (endBoardX - 200.0) * BOARD_TO_PX;
              const eyV = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H;
              this._getPam("popanim", "POPANIM_VASEBREAKER_VASE_BROWN");
              this.projectiles.push({
                _true3DLob: true,
                boardX: startBoardX, boardY: laneBoardY, boardZ: startZBu,
                vxBoard: (endBoardX - startBoardX) / ftV, vyBoard: 0, vzBoard: vz0Bu, azBoard: azBu,
                x: sxV, startX: sxV, y: eyV, startY: eyV, groundY: eyV,
                zHeight: startZBu * (CELL_H / 76.0), zHeightPx: startZBu * (CELL_H / 76.0), dzDt: vz0Bu * (CELL_H / 76.0),
                lobEndX: exV, lobEndY: eyV, flightTime: ftV, peakH: 202.0 * (CELL_H / 76.0),
                row: z.row, vx: (exV - sxV) / ftV, vy: 0,
                dmg: 1750, splash: 0, bounces: 0, pierce: false, lob: true, enemyShot: true,
                romanBallistaVase: true, projClassName: "RomanBallistaProjectile",
                targetCol: dstColB, vaseSpawnZombieId: pickedZB, ownerZombie: z,
                noPeaFallback: true, conds: [],
                pamId: "POPANIM_VASEBREAKER_VASE_BROWN", clipName: "idle", renderImg: "",
                impactPam: "POPANIM_VASEBREAKER_VASE_BROWN", impactClip: "break2",
                scale: 0.95, age: 0, rot: -Math.random() * Math.PI * 2.0,
                spin: -(10.0 + Math.random() * 10.0), hitSet: new Set(),
              });
            } else if (pwa.kind === "roman_imp_land_net") {
              // ZombieRomanImp::vfunc_226 (0xbe04b0): suspend plant on landing cell for NetSuspendSeconds (10s) and hide impnet_ball / impnet_rope
              z._romanNetThrown = true;
              const impCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
              const netSec = clamp(Number(zProps.NetSuspendSeconds ?? 10.0), 1.0, 15.0);
              const cellP = this.plants.filter((p) => p && p.hp > 0 && p.col === impCol && p.row === z.row && !p.isPad && !p.invulnerable && !p.isMint);
              if (cellP.length) {
                this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
                for (let ni = 0; ni < cellP.length; ni++) {
                  cellP[ni].stunTimer = Math.max(cellP[ni].stunTimer || 0, netSec);
                  cellP[ni]._romanNetRem = Math.max(cellP[ni]._romanNetRem || 0, netSec);
                  cellP[ni]._romanNetElapsed = 0;
                }
              }
            } else if (pwa.kind === "zcorp_imp_smash") {
              // ZombieZCorpImp::vfunc_170 (0xbe95ec): deal SmashDamage (750) at f39 = 1.30s of mini-Gargantuar "eat"
              const tpZ = (pwa.targetPlant && pwa.targetPlant.hp > 0 && this.plants.includes(pwa.targetPlant) && pwa.targetPlant.row === z.row)
                ? pwa.targetPlant
                : this.plants.find((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && op.col === pwa.targetCol && !op.invulnerable && !op.isMint);
              if (tpZ) {
                const zpm = this._h4_getPlantMeta(tpZ);
                const zFw = (zpm && zpm.frameworkChain) || [];
                const zPProps = this._h4_getPlantTierProps(tpZ);
                const sDmg = Math.max(250, Number(pwa.smashDmg ?? 750));
                const hasCap = Number(tpZ.maxInstantCrushDamage || tpZ.plantSmashDamage || zPProps.SmashDamage || 0) > 0 || this._h4_hasExact(zFw, "PlantSpikerock") || this._h4_hasExact(zFw, "PlantEscapeRoot");
                if (hasCap) this._squishPlant(tpZ, z, sDmg);
                else this._damagePlantFromEat(z, tpZ, sDmg);
              }
            }
          }
          if (z.smashTimer <= 0) {
            if (z._newspaperEnraging) {
              z._newspaperEnraging = false;
              z.enraged = true;
            }
            // ZombieAnimRig::vfunc_33 (0x8dc460): reset locomotion root-motion state so post-action walk starts cleanly at frame 0
            z._gsActive = false;
            z._gsSeededOnce = true;
            z.walkAnimTime = 0;
            const endedTombThrow = Boolean(z._pendingWindupAction && z._pendingWindupAction.kind === "tomb_raiser");
            z._pendingWindupAction = null;
            z.smashClip = "";
            z.smashClipOffset = 0;
            if (endedTombThrow && (z._tombAttempts || 0) > 0) this._tombOnThrowAnimDone(z, zProps);
            // ZombieLostCityBug onFlyUpCompleted -> state 17 (fly over), onFlyDownCompleted -> state 1 (walk)
            if (z._bugFly === "up") {
              z._bugFly = "over";
              z._gsActive = false;
            } else if (z._bugFly === "down") {
              z._bugFly = "";
              z._gsActive = false;
            }
          }
          if (isGargEntity && !z.smashDealt && z.smashElapsed >= (z.smashHitTime || 1.00)) {
            z.smashDealt = true;
            if (z.smashNextClip1) {
              z.smashClip = z.smashNextClip1;
              z.smashClipOffset = z.smashHitTime || z.smashElapsed;
            }
            if (z._isMechDoubleSmash && typeof this._playSfx === "function") {
              this._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_Melee_Impact");
            }
            const pickGargSmashVictim = () => {
              if (z.smashTarget && z.smashTarget.hp > 0 && this._h4_hasExact(this.plants, z.smashTarget) && z.smashTarget.row === z.row && (typeof z.smashTargetCol !== "number" || z.smashTarget.col === z.smashTargetCol)) {
                return z.smashTarget;
              }
              if (typeof z.smashTargetCol === "number") {
                const sameCell = this.plants
                  .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && op.col === z.smashTargetCol && !op.invulnerable && !op.isMint && this._isPlantTargetable(op))
                  .sort((a, b) => ((b.isVine || b.isArmorPlant) ? 1 : 0) - ((a.isVine || a.isArmorPlant) ? 1 : 0));
                if (sameCell[0]) return sameCell[0];
              }
              return this.plants
                .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && !op.invulnerable && !op.isMint && this._isPlantTargetable(op) && Math.abs((LAWN_X + (op.col + 0.5) * CELL_W) - (z.x - 28)) <= CELL_W * 0.72)
                .sort((a, b) => b.col - a.col)[0] || null;
            };
            const vic1 = pickGargSmashVictim();
            if (vic1) {
              const gSmashDmg = Number(z.smashDamage || zProps.SmashDamage || 1500);
              this._squishPlant(vic1, z, gSmashDmg);
            }
            if (z.jamActive && this._h4_hasExact(zChain, "ZombieEightiesGargantuar")) {
              const swRecM = caches.projByAlias && caches.projByAlias.get("shockwavedefault");
              const swFieldsM = (swRecM && swRecM.fields) || {};
              const spOffM = zProps.ShockWaveSpawnOffset || { x: -50, y: -20 };
              const attOffM = swFieldsM.AttachedPAMOffset || { x: -100.5, y: -97.0 };
              this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
              this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
              const syM = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H + Number(spOffM.y ?? -20) * (CELL_H / 76.0);
              this.projectiles.push({
                x: z.x + Number(spOffM.x ?? -50) * BOARD_TO_PX,
                startX: z.x + Number(spOffM.x ?? -50) * BOARD_TO_PX,
                y: syM,
                startY: syM,
                zHeight: 0, dzDt: 0, row: z.row,
                vx: -250.0 * BOARD_TO_PX, vy: 0,
                dmg: Number(swFieldsM.BaseDamage ?? 600),
                splash: 0, bounces: 0, pierce: false, lob: false,
                enemyShot: true, eightiesSonicWave: true, authoredLeft: true,
                pamAnchor: [-Number(attOffM.x ?? -100.5), -Number(attOffM.y ?? -97.0)],
                pamAnchorInPamUnits: false,
                ownerZombie: z, noPeaFallback: true, conds: [],
                pamId: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
                clipName: "animation", renderImg: "",
                impactPam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
                impactClip: "animation", scale: 1.0, age: 0, rot: 0, spin: 0, hitSet: new Set(),
              });
            }
          }
          if (isGargEntity && z.smashDealt && !z.smashSecondDealt && (z.smashSecondHitTime || 0) > 0 && z.smashElapsed >= z.smashSecondHitTime) {
            z.smashSecondDealt = true;
            if (z.smashNextClip2) {
              z.smashClip = z.smashNextClip2;
              z.smashClipOffset = z.smashSecondHitTime;
            }
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_Melee_Impact");
            }
            const pickGargSmashVictim = () => {
              if (z.smashTarget && z.smashTarget.hp > 0 && this._h4_hasExact(this.plants, z.smashTarget) && z.smashTarget.row === z.row && (typeof z.smashTargetCol !== "number" || z.smashTarget.col === z.smashTargetCol)) {
                return z.smashTarget;
              }
              if (typeof z.smashTargetCol === "number") {
                const sameCell = this.plants
                  .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && op.col === z.smashTargetCol && !op.invulnerable && !op.isMint && this._isPlantTargetable(op))
                  .sort((a, b) => ((b.isVine || b.isArmorPlant) ? 1 : 0) - ((a.isVine || a.isArmorPlant) ? 1 : 0));
                if (sameCell[0]) return sameCell[0];
              }
              return this.plants
                .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && !op.invulnerable && !op.isMint && this._isPlantTargetable(op) && Math.abs((LAWN_X + (op.col + 0.5) * CELL_W) - (z.x - 28)) <= CELL_W * 0.72)
                .sort((a, b) => b.col - a.col)[0] || null;
            };
            const vic2 = pickGargSmashVictim();
            if (vic2) {
              const gSmashDmg2 = Number(z.smashDamage || zProps.SmashDamage || 1500);
              this._squishPlant(vic2, z, gSmashDmg2);
            }
          }
          if ((z.isHunter || this._h4_hasExact(zChain, "ZombieIceAgeHunter")) && z.hunterShotPending && z.smashElapsed >= (z.hunterFireDelay || 0.833)) {
            z.hunterShotPending = false;
            const projAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieProjectileActionDefinition") : null;
            const actFields = (projAct && projAct.fields) || {};
            const projAl = this._h4_parseRtidAlias(actFields.Projectile || "");
            const projRec = caches.projByAlias.get(projAl.toLowerCase()) || null;
            const pf = (projRec && projRec.fields) || {};
            const so = actFields.SpawnOffset || { x: -20.0, y: 0.0, z: 45.0 };
            const sx = z.x + Number(so.x ?? -20.0) * BOARD_TO_PX;
            const sy = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - Number(so.z ?? 45.0) * BOARD_TO_PX;
            const initVelArr = Array.isArray(pf.InitialVelocity) ? pf.InitialVelocity : [];
            const vxBoard = initVelArr[0] ? this._h4_sampleRangeVal(initVelArr[0], -500.0) : -500.0;
            if (pf.RenderImage) this._getImg(`/api/asset/sprite/${pf.RenderImage}.png`);
            if (pf.ImpactPAM) this._getPam("popanim", pf.ImpactPAM);
            this.projectiles.push({
              x: sx,
              startX: sx,
              y: sy,
              startY: sy,
              zHeight: 0,
              dzDt: 0,
              lobEndX: sx,
              lobEndY: sy,
              flightTime: 0,
              peakH: 0,
              row: z.row,
              vx: vxBoard * BOARD_TO_PX,
              vy: 0,
              dmg: Number(pf.BaseDamage || 0),
              splash: 0,
              bounces: 0,
              pierce: false,
              lob: false,
              enemyShot: true,
              snowball: true,
              damageFlags: Array.isArray(pf.DamageFlags) ? [...pf.DamageFlags] : ["frost_whole_stage", "heals_iceblocks", "shooter"],
              healAmount: Number(pf.HealAmount || 50),
              noPeaFallback: true,
              conds: [],
              pamId: pf.AttachedPAM || "",
              clipName: "animation",
              renderImg: pf.RenderImage || "",
              impactPam: pf.ImpactPAM || "",
              impactClip: "animation",
              scale: 1.12,
              age: 0,
              rot: 0,
              spin: -14.0,
              hitSet: new Set(),
            });
          }
          if (z.hp <= 0 || z.smashTimer > 0) continue;
        }

        // ZombieBeachOctopus action (ZombieProjectileLaunchActionDefinition)
        const isOctoEntity = Boolean(z.isOcto || this._h4_hasExact(zChain, "ZombieBeachOctopus"));
        if (isOctoEntity && !z.hypnotized && z.x < LAWN_X + 8.95 * CELL_W) {
          const octAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieProjectileLaunchActionDefinition") : null;
          const octF = (octAct && octAct.fields) || {};
          if (!z.octoTimerInit) {
            z.octoTimerInit = true;
            // ZOMBIEACTIONS.json ZombieOctopusLaunchAction TimeBeforeFirst {Min: 7.5, Max: 8.5}
            z.castTimer = this._h4_sampleRangeVal(octF.TimeBeforeFirst, 7.5);
          }
          z.castTimer -= dt * spdFactor;
          if (z.castTimer <= 0) {
            // ZOMBIEACTIONS.json ZombieOctopusLaunchAction TimeBetween {Min: 12.0, Max: 13.0}
            z.castTimer = this._h4_sampleRangeVal(octF.TimeBetween, 12.0);
            const zColOct = Math.floor((z.x - LAWN_X) / CELL_W);
            const octCands = this.plants
              .filter((p) => this._isPlantTargetable(p) && (LAWN_X + (p.col + 0.5) * CELL_W) <= z.x + 28)
              .sort((a, b) => {
                const drA = Math.abs(a.row - z.row);
                const drB = Math.abs(b.row - z.row);
                if (drA !== drB) return drA - drB;
                return Math.abs(a.col - zColOct) - Math.abs(b.col - zColOct);
              });
            if (octCands.length > 0) {
              this._octoLaunchAtPlant(z, octCands[0]);
              continue;
            }
          }
        }

        // ZombieTombRaiser (engine state machine, see _h4_stepTombRaiser)
        const isTombEntity = Boolean(z.isTombRaiser || this._h4_hasExact(zChain, "ZombieTombRaiser"));
        if (isTombEntity && this._h4_stepTombRaiser(z, zProps, dt * spdFactor)) continue;

        // ZombieDarkWizard (ZombieDarkWizardZapActionDefinition)
        const isWizardEntity = Boolean(z.isWizard || this._h4_hasExact(zChain, "ZombieDarkWizard"));
        if (isWizardEntity && z.x < LAWN_X + 8.6 * CELL_W) {
          const wizAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieDarkWizardZapActionDefinition") : null;
          const wizF = (wizAct && wizAct.fields) || {};
          if (typeof z.castTimer !== "number" || z.castTimer <= 0) {
            if (!z._wizInitDone) {
              z._wizInitDone = true;
              z.castTimer = this._h4_sampleRangeVal(wizF.TimeBeforeFirst, 7.5);
            }
          }
          z.castTimer -= dt * spdFactor;
          if (z.castTimer <= 0) {
            z.castTimer = this._h4_sampleRangeVal(wizF.TimeBetween, 12.0);
            const pam = this._getPam("zombie", z.id);
            const rigApi = window.SolsticeAnimRig;

            {
              const validPlants = this.plants.filter((p) => this._isPlantTargetable(p));
              if (validPlants.length > 0) {
                const cand = validPlants[Math.floor(Math.random() * validPlants.length)];
                const smClip = (rigApi && pam && rigApi.firstExistingClip(pam, ["sheep", "cast", "power", "throw", "smash"])) || "sheep";
                const fullDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClip, 69.0 / 30.0) : (69.0 / 30.0);
                const rawEvt = (rigApi && pam && rigApi.getClipEventTime) ? rigApi.getClipEventTime(pam, smClip, ["use_action"], 37.0 / 30.0) : (37.0 / 30.0);
                const fireSec = rawEvt > 0.05 ? rawEvt : (37.0 / 30.0);
                z.eating = false;
                z._gsActive = false;
                z.smashClip = smClip;
                z.smashTimer = Math.max(fireSec + 0.35, fullDur);
                z.smashElapsed = 0;
                z._pendingWindupAction = {
                  kind: "wizard_sheep",
                  fireSec,
                  fired: false,
                  cand,
                  boltPam: wizF.ProjectilePopAnim || "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT",
                  sheepPam: wizF.SheepPopAnim || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING",
                  sheepOffset: wizF.SheepOffset || { mX: 0, mY: 20 },
                  soundOnActivate: wizF.SoundOnActivate || "Play_RaZombie_WandActivate",
                };
                continue;
              }
            }
          }
        }

        // ZombieIceAgeHunter::vfunc_124 (0xb8c79c): walking barrage uses ZombieProjectileActionDefinition TimeBeforeFirst (7.5..8.5s) and does not interrupt melee eating
        if ((z.isHunter || this._h4_hasExact(zChain, "ZombieIceAgeHunter")) && !z.eating && z.x < LAWN_X + 8.85 * CELL_W) {
          const projAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieProjectileActionDefinition") : null;
          const actF = (projAct && projAct.fields) || {};
          if (typeof z.hunterTimer !== "number") {
            z.hunterTimer = this._h4_sampleRangeVal(actF.TimeBeforeFirst, 7.5);
          }
          z.hunterTimer -= dt * spdFactor;
          if (z.hunterTimer <= 0) {
            const nearR = Number(zProps.NearAttackRange ?? 1) - 0.25;
            const farR = Number(zProps.FarAttackRange ?? 4) + 0.75;
            const zTileCol = (z.x - LAWN_X) / CELL_W;
            const rowTarget = this.plants
              .filter((p) => {
                if (p.row !== z.row || p.col >= Math.floor(zTileCol) || (zTileCol - p.col) < nearR || (zTileCol - p.col) > farR) return false;
                if (typeof this._isFrostImmunePlant === "function" && this._isFrostImmunePlant(p.id)) return false;
                return !this.gridItems.some((g) => g.col === p.col && g.row === p.row && Boolean(this._h4_getGridMeta(g)?.isFreezeEncase));
              })
              .sort((a, b) => b.col - a.col)[0];
            const iceHealTarget = !rowTarget
              ? this.gridItems.filter((g) => {
                if (g.row !== z.row || g.hp >= g.maxHp) return false;
                const gm = this._h4_getGridMeta(g);
                if (!gm || (!gm.isFreezeEncase && !gm.isZombieCondTarget)) return false;
                return (zTileCol - g.col) >= 0.5 && (zTileCol - g.col) <= farR;
              }).sort((a, b) => b.col - a.col)[0]
              : null;
            const chosenTarget = rowTarget || iceHealTarget;
            if (chosenTarget) {
              const pam = this._getPam("zombie", z.id);
              const rigApi = window.SolsticeAnimRig;
              const thClip = (rigApi && pam && rigApi.firstExistingClip(pam, ["throw", "smash"])) || "throw";
              const thDur = rigApi && pam ? Math.min(1.45, rigApi.getClipDuration(pam, thClip, 1.15)) : 1.15;
              z.smashClip = thClip;
              z.smashTimer = thDur;
              z.hunterFireDelay = rigApi && pam ? rigApi.getClipFireDelay(pam, thClip, 0.72) : 0.833;
              z.smashElapsed = 0;
              z.hunterShotPending = true;
              z.hunterTargetCell = chosenTarget.col;

              // ZombieIceAgeHunter::sub_b8c0d4 (0xb8c0d4): throw all SnowballsPerBarrage (3) back-to-back without walking between throws;
              // only reset cooldown (TimeBetweenBarrages) once the full barrage finishes.
              const perBarrage = Number(z.hunterSnowballsPerBarrage || zProps.SnowballsPerBarrage || 3);
              z.hunterSnowballsThrown = (z.hunterSnowballsThrown || 0) + 1;
              if (z.hunterSnowballsThrown < perBarrage) {
                z.hunterTimer = 0;
              } else {
                z.hunterSnowballsThrown = 0;
                z.hunterTimer = this._h4_sampleRangeVal(actF.TimeBetweenBarrages, 10.5);
              }
              continue;
            } else {
              z.hunterSnowballsThrown = 0;
              z.hunterTimer = 0.5;
            }
          }
        }

        const zCol = Math.floor((z.x - LAWN_X) / CELL_W);
        if (z.dinoSpeedTimer && z.dinoSpeedTimer > 0) {
          if ((z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0 || onSapPre) z.dinoSpeedTimer = 0;
          else z.dinoSpeedTimer = Math.max(0, z.dinoSpeedTimer - dt);
        }

        // Stationary & Special World Zombie Classes
        const isCannonZ = Boolean(z.isCannon || this._h4_hasExact(zChain, "ZombiePirateCannon"));
        const isCaptainZ = Boolean(z.isPirateCaptain || this._h4_hasExact(zChain, "ZombiePirateCaptain"));
        const isDiscoMechZ = Boolean(z.isDiscoMech || this._h4_hasExact(zChain, "ZombieMechDisco"));
        const isDarkKingZ = Boolean(z.isDarkKing || this._h4_hasExact(zChain, "ZombieDarkKing"));
        const isFishermanZ = Boolean(z.isFisherman || this._h4_hasExact(zChain, "ZombieBeachFisherman"));
        const isSkullZ = Boolean(z.isCrystalSkull || this._h4_hasExact(zChain, "ZombieCrystalSkull"));
        const isBreakdancerZ = Boolean(z.isBreakdancer || this._h4_hasExact(zChain, "ZombieEightiesBreakDancer"));

        // ZombieDarkKing::vfunc_204 (0xafa004) & ZombieBeachFisherman::vfunc_49 (0xac7e6c): play one-shot "intro" before idle/ability cycle
        if (z._introClipState) {
          const iPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
          const iRig = window.SolsticeAnimRig;
          if (iRig && iPam && iRig.hasClip && iRig.hasClip(iPam, z._introClipState.clip)) {
            z._introClipState.dur = iRig.getClipDuration(iPam, z._introClipState.clip, z._introClipState.dur);
          }
          z._introClipState.elapsed += dt * spdFactor;
          z.eating = false;
          z._gsActive = false;
          if (z._introClipState.elapsed >= z._introClipState.dur) {
            z._introClipState = null;
          } else {
            continue;
          }
        }

        // Polymorphic dispatch -> ZombiePirateCannon::vfunc_124 @ 0xbc8028 & vfunc_205 @ 0xbc8274
        if (isCannonZ) {
          if (z._cannonRollIn) {
            z.vfunc_124(this, dt, spdFactor, zProps);
            continue;
          }
          if (!z.isStationaryActor && z.x <= this._h4_boardToScreenX(798.4)) {
            z.vfunc_204(this);
          }
          if (z.isStationaryActor && z.vfunc_205(this, dt, spdFactor, zProps, caches, zWorld)) {
            continue;
          }
        }
        const canRunSpecial = Boolean(!isCannonZ && (isCaptainZ || isDiscoMechZ || isDarkKingZ || isFishermanZ || isSkullZ || isBreakdancerZ) && z.x <= LAWN_X + 8.85 * CELL_W);
        if (canRunSpecial) {
          if (isDarkKingZ && typeof z.vfunc_208 === "function") {
            if (z.vfunc_208(this, dt, spdFactor, zProps)) continue;
          }
          z.specialTimer = (typeof z.specialTimer === "number" ? z.specialTimer : 6.0) - (isDarkKingZ ? 0 : dt * spdFactor);
          if (!isDarkKingZ && z.specialTimer <= 0 && (z.smashTimer || 0) <= 0) {
            if (false) {
            } else if (isCaptainZ) {
              if (z._parrotDead || z._parrotShrunkGone || z.shrunk || (z._activeParrot && z._activeParrot.hp > 0 && this.zombies.includes(z._activeParrot))) {
                z.specialTimer = Math.max(1.5, Number(zProps.ParrotRetryCooldown || 1.5));
              } else {
                z.specialTimer = Math.max(4.0, Number(zProps.ParrotCooldown || 7.0));
                const parrotId = caches.captainParrotId;
                const parrotMeta = parrotId ? this._h4_getZombieMeta(parrotId) : null;
                const exclRaw = parrotMeta && parrotMeta.props ? parrotMeta.props.ParrotTargetExcludeList : null;
                const stealCand = this.plants.filter((p) => {
                  if (!p || p.hp <= 0 || p.endangered || p.isPad || p.instantFuse > 0 || p.invulnerable || p.isMint || p.parrotBy) return false;
                  if (p._parrotGrabbingBy && p._parrotGrabbingBy.hp > 0 && this.zombies.includes(p._parrotGrabbingBy)) return false;
                  if (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(p)) return false;
                  if (Array.isArray(exclRaw)) {
                    const lowPid = String(p.id || "").toLowerCase();
                    if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) return false;
                  } else if (exclRaw && this._h4_evalRestrictionSet(exclRaw, [p.id])) {
                    return false;
                  }
                  return true;
                });
                if (stealCand.length && parrotId && this.zombieMap.has(parrotId.toLowerCase())) {
                  const tgtP = stealCand[Math.floor(Math.random() * stealCand.length)];
                  z.eating = false;
                  z._gsActive = false;
                  z.smashClip = "parrot_release";
                  z.smashClipOffset = 0;
                  z.smashTimer = 24.0 / 30.0;
                  z.smashElapsed = 0;
                  z._pendingWindupAction = {
                    kind: "captain_release_parrot",
                    fireSec: 23.0 / 30.0,
                    fired: false,
                    parrotId,
                    targetPlant: tgtP,
                  };
                  continue;
                } else {
                  z.specialTimer = Math.max(1.0, Number(zProps.ParrotRetryCooldown || 1.0));
                }
              }
            } else if (isDiscoMechZ) {
              z.specialTimer = Math.max(4.0, Number(zProps.DanceCountdown || 10.0));
              const dmPam = this._getPam("zombie", z.assetId || z.id);
              const dmRig = window.SolsticeAnimRig;
              const dmStartDur = (dmRig && dmPam && dmRig.hasClip && dmRig.hasClip(dmPam, "dance_start"))
                ? dmRig.getClipDuration(dmPam, "dance_start", 23.0 / 30.0)
                : (23.0 / 30.0);
              // ZOMBIEPROPERTIES.json ZombieMechDisco DanceDuration (6.0s)
              const dmIdleDur = Math.max(1.5, Number(zProps.DanceDuration || 6.0));
              const dmEndDur = (dmRig && dmPam && dmRig.hasClip && dmRig.hasClip(dmPam, "dance_end"))
                ? dmRig.getClipDuration(dmPam, "dance_end", 28.0 / 30.0)
                : (28.0 / 30.0);
              z.eating = false;
              z._gsActive = false;
              z.smashClip = "dance_start";
              z.smashClipOffset = 0;
              z.smashTimer = dmStartDur + dmIdleDur + dmEndDur;
              z.smashElapsed = 0;
              z._pendingWindupAction = {
                kind: "disco_mech_summon",
                fireSec: dmStartDur,
                fired: false,
                nextClip: "dance_idle",
                idleDur: dmIdleDur,
                backupId: caches.discoJetpackId,
              };
              continue;
            } else if (isDarkKingZ) {
              if (z.hypnotized) continue;
              z.specialTimer = Math.max(0.5, Number(zProps.DelayBetweenKnightings ?? 2.5));
              const validTargets = Array.isArray(zProps.ValidKnightTargets) && zProps.ValidKnightTargets.length ? zProps.ValidKnightTargets : null;
              const peasant = this.zombies.find((oz) => {
                if (!oz || oz === z || oz.hp <= 0 || oz.bleedingOut || oz.hypnotized || (oz.armorHp || 0) > 0 || oz.isGarg || oz.isImp) return false;
                if (validTargets) return this._h4_hasCI(validTargets, oz.id) || this._h4_hasCI(validTargets, oz.typeName);
                const ozTypeOd = (oz.obb && oz.obb.type && oz.obb.type.objdata) || {};
                if (ozTypeOd.IsBasicZombie === false || (oz.zombieClass && oz.zombieClass !== "ZombieBasic")) return false;
                const ozm = this._h4_getZombieMeta(oz);
                return Boolean(ozm && String(ozm.homeWorld || "").toLowerCase() === zWorld);
              });
              if (peasant) {
                const kPam = this._getPam("zombie", z.id);
                const kRig = window.SolsticeAnimRig;
                const kDur = (kRig && kPam && kRig.getClipDuration) ? kRig.getClipDuration(kPam, "special", 120.0 / 30.0) : (120.0 / 30.0);
                const kEvt = (kRig && kPam && kRig.getClipEventTime) ? kRig.getClipEventTime(kPam, "special", ["knight", "use_action"], 57.0 / 30.0) : (57.0 / 30.0);
                const fireSec = kEvt > 0.05 ? kEvt : (57.0 / 30.0);
                z.smashClip = "special";
                z.smashTimer = Math.max(fireSec + 0.35, kDur);
                z.smashElapsed = 0;
                z._pendingWindupAction = {
                  kind: "dark_king_knight",
                  fireSec,
                  fired: false,
                  peasant,
                };
                continue;
              }
            } else if (isFishermanZ) {
              if (z.hypnotized) continue;
              z.specialTimer = Math.max(2.0, Number(zProps.DelayBetweenCasting > 0 ? zProps.DelayBetweenCasting : 3.0));
              const fishCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
              const allowedLowSpec = zProps.AllowedLowPlants || null;
              const isEligibleFishPlant = (p) => {
                if (!p || p.hp <= 0 || p.row !== z.row || p.isPad || p.instantFuse > 0 || p.invulnerable || p.isMint || p._relocation) return false;
                if (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(p)) return false;
                const hName = this._h4_plantHeightName(p);
                if (hName === "ground" || hName === "low") {
                  return Boolean(allowedLowSpec && this._h4_evalRestrictionSet(allowedLowSpec, [p.id, p.typeName]));
                }
                return true;
              };
              // sub_ac8dd8 (0xac8dd8): adjacent cell (fishCol - 1) triggers 73f "toss" flinging plant stack off right edge at f33 = 1.10s
              const adjColF = fishCol - 1;
              if (adjColF >= 0 && this.plants.some((p) => p && p.col === adjColF && isEligibleFishPlant(p))) {
                const fPam = this._getPam("zombie", z.assetId || z.id);
                const fRig = window.SolsticeAnimRig;
                const tClipF = (fRig && fPam && fRig.firstExistingClip && fRig.firstExistingClip(fPam, ["toss", "cast"])) || "toss";
                const tDurF = (fRig && fPam && fRig.getClipDuration) ? fRig.getClipDuration(fPam, tClipF, 73.0 / 30.0) : (73.0 / 30.0);
                const tEvtF = (fRig && fPam && fRig.getClipEventTime) ? fRig.getClipEventTime(fPam, tClipF, ["use_action"], 33.0 / 30.0) : (33.0 / 30.0);
                z.eating = false;
                z._gsActive = false;
                z.smashClip = tClipF;
                z.smashClipOffset = 0;
                z.smashTimer = Math.max(tDurF, 1.45);
                z.smashElapsed = 0;
                z._pendingWindupAction = {
                  kind: "fisherman_adjacent_toss",
                  fireSec: tEvtF > 0.05 ? tEvtF : (33.0 / 30.0),
                  fired: false,
                  targetCol: adjColF,
                  targetRow: z.row,
                };
                continue;
              }
              // sub_ac8edc (0xac8edc) & sub_aca150 (0xaca150): cast hook strictly in [fishCol - maxRange .. fishCol - minRange]
              const minCastR = Math.max(2, Number(zProps.CastingAreaMinRange ?? 2));
              const maxCastR = Math.max(minCastR, Number(zProps.CastingAreaMaxRange ?? 7));
              const rightmostP = this.plants
                .filter((p) => isEligibleFishPlant(p) && (fishCol - p.col) >= minCastR && (fishCol - p.col) <= maxCastR)
                .sort((a, b) => b.col - a.col)[0] || null;
              if (rightmostP) {
                const fPam = this._getPam("zombie", z.assetId || z.id);
                const fRig = window.SolsticeAnimRig;
                const fCastDur = (fRig && fPam && fRig.getClipDuration) ? fRig.getClipDuration(fPam, "cast", 38.0 / 30.0) : (38.0 / 30.0);
                const fReelDur = (fRig && fPam && fRig.getClipDuration) ? fRig.getClipDuration(fPam, "reel", 43.0 / 30.0) : (43.0 / 30.0);
                z.fishermanHookState = {
                  phase: "cast",
                  elapsed: 0,
                  castDur: fCastDur,
                  hookEvtSec: 33.0 / 30.0,
                  loopDur: Math.max(0.2, Number(zProps.DelayBeforeReeling ?? 0.60)),
                  reelDur: fReelDur,
                  pullEvtSec: 12.0 / 30.0,
                  hookSpawned: false,
                  pulled: false,
                  targetPlant: rightmostP,
                };
                continue;
              }
            } else if (isSkullZ) {
              z.specialTimer = Math.max(4.0, Number(zProps.LaserCooldownTime || 7.5));
              const maxColSpan = Math.max(1, Math.round(Number(zProps.LaserBeamLength || 200) / caches.board.boardCellW));
              const frontP = this.plants
                .filter((p) => p.row === z.row && p.col < zCol && zCol - p.col <= maxColSpan && p.instantFuse <= 0 && !(typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(p)))
                .sort((a, b) => b.col - a.col)[0];
              if (frontP) {
                // ZombieCrystalSkull::vfunc_109 (0xb9d740) & ZombieAnimRig_CrystalSkull: power_up (20f) -> power (30f) -> power_down (38f, lowering skull to aim!) -> attack (59f, beam @ f21)
                const sPam = this._getPam("zombie", z.id);
                const sRig = window.SolsticeAnimRig;
                const hasPwrChain = Boolean(sRig && sPam && sRig.hasClip && sRig.hasClip(sPam, "power_up") && sRig.hasClip(sPam, "power") && sRig.hasClip(sPam, "power_down"));
                const upDur = hasPwrChain ? sRig.getClipDuration(sPam, "power_up", 20.0 / 30.0) : 0;
                const holdDur = hasPwrChain ? sRig.getClipDuration(sPam, "power", 30.0 / 30.0) : 0;
                const downDur = hasPwrChain ? sRig.getClipDuration(sPam, "power_down", 38.0 / 30.0) : 0;
                const sDur = (sRig && sPam && sRig.getClipDuration) ? sRig.getClipDuration(sPam, "attack", 59.0 / 30.0) : (59.0 / 30.0);
                const sEvt = (sRig && sPam && sRig.getClipEventTime) ? sRig.getClipEventTime(sPam, "attack", ["laser_on", "use_action"], 21.0 / 30.0) : (21.0 / 30.0);
                const atkEvt = sEvt > 0.05 ? sEvt : (21.0 / 30.0);
                z.eating = false;
                z._gsActive = false;
                z.smashClipOffset = 0;
                z.smashElapsed = 0;
                if (hasPwrChain) {
                  z.smashClip = "power_up";
                  z.smashTimer = upDur + holdDur + downDur + sDur;
                  z._pendingWindupAction = {
                    kind: "crystal_skull_charge",
                    fireSec: upDur,
                    fired: false,
                    nextClip: "power",
                    powerDownSec: upDur + holdDur,
                    attackStartSec: upDur + holdDur + downDur,
                    laserFireSec: upDur + holdDur + downDur + atkEvt,
                    frontP,
                  };
                } else {
                  z.smashClip = "attack";
                  z.smashTimer = Math.max(atkEvt + 0.35, sDur);
                  z._pendingWindupAction = {
                    kind: "crystal_skull_laser",
                    fireSec: atkEvt,
                    fired: false,
                    frontP,
                  };
                }
                continue;
              }
            } else if (isBreakdancerZ) {
              z.specialTimer = z.jamActive ? 2.4 : 1.0;
              if (z.jamActive) {
                const noKickSpec = zProps.ZombiesToNotKick || null;
                const kickReachPx = Math.max(58, Number((zProps.TossTargetRect && zProps.TossTargetRect.mWidth) || 64) * BOARD_TO_PX);
                const ally = this.zombies.find((oz) => {
                  if (!oz || oz === z || oz.hp <= 0 || oz.bleedingOut || oz.hypnotized || oz.flying || oz.launchArc || oz.isStationaryActor || oz.isGumObstacle || oz.isStatueObstacle || oz.row !== z.row) return false;
                  const dxA = z.x - oz.x;
                  if (dxA < -24 || dxA > kickReachPx) return false;
                  if (noKickSpec) {
                    const ozm = this._h4_getZombieMeta(oz);
                    if (this._h4_evalRestrictionSet(noKickSpec, [oz.id, oz.typeName], ozm ? ozm.classChain : [])) return false;
                  }
                  return true;
                });
                if (ally) {
                  // ZombieEightiesBreakDancer::vfunc_204 (0xb2e7f0) & sub_b2d818 (0xb2d818): jam_transition_start (21f) -> jam_spin (35f) -> jam_transition_end (32f)
                  const bdPam = this._getPam("zombie", z.assetId || z.id);
                  const bdRig = window.SolsticeAnimRig;
                  const introSec = (bdRig && bdPam && bdRig.getClipDuration) ? bdRig.getClipDuration(bdPam, "jam_transition_start", 21.0 / 30.0) : (21.0 / 30.0);
                  const spinSec = (bdRig && bdPam && bdRig.getClipDuration) ? bdRig.getClipDuration(bdPam, "jam_spin", 35.0 / 30.0) : (35.0 / 30.0);
                  const hasEndClip = Boolean(bdRig && bdPam && bdRig.hasClip && bdRig.hasClip(bdPam, "jam_transition_end"));
                  const outroSec = hasEndClip ? bdRig.getClipDuration(bdPam, "jam_transition_end", 32.0 / 30.0) : 0;
                  if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Eighties_Breakdancer_Spin_Start");
                  z.eating = false;
                  z._gsActive = false;
                  z.smashClip = "jam_transition_start";
                  z.smashClipOffset = 0;
                  z.smashTimer = introSec + spinSec + outroSec;
                  z.smashElapsed = 0;
                  z._pendingWindupAction = {
                    kind: "breakdancer_kick",
                    fireSec: introSec,
                    fired: false,
                    nextClip: "jam_spin",
                    endSpinSec: hasEndClip ? (introSec + spinSec) : 0,
                    ally,
                  };
                  continue;
                }
              }
            }
          }
        }

        // Ambush entry states: Swashbuckler / Relic Hunter multi-swing pendulum & Lost Pilot parachute hang
        if (z.swingState) {
          const sw = z.swingState;
          z.eating = false;
          z._gsActive = false;
          sw.elapsed += dt * spdFactor;
          const swSample = this._syncSwashbucklerSwingKinematics(z);
          const phaseDur = Math.max(0.5, Number((swSample && swSample.dur) || sw.dur || 2.20));
          if (sw.phase === "swing_back") {
            if (sw.elapsed >= phaseDur) {
              sw.elapsed -= phaseDur;
              sw.cyclesLeft = Math.max(0, (sw.cyclesLeft || 1) - 1);
              if (sw.cyclesLeft <= 0) {
                sw.phase = sw.failDrop ? "swing_failure" : "swing_success";
                sw.clipName = sw.failDrop ? "swing failure" : "swing success";
                this._syncSwashbucklerSwingKinematics(z);
              }
            }
          } else if (sw.phase === "swing_failure") {
            if (!sw._splashDone && sw.elapsed >= (48.0 / 30.0)) {
              sw._splashDone = true;
              this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
              this.splats.push({
                pam: "POPANIM_EFFECTS_PLANT_DROWNING",
                clip: "animation",
                x: z.x,
                y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
                scale: 0.95,
                elapsed: 0,
                dur: 0.85,
              });
            }
            if (sw.elapsed >= phaseDur) {
              this._dropZombieLootAndScoreOnce(z);
              this.zombies.splice(i, 1);
            }
          } else {
            if (!sw._checkedReleaseWater && sw.released) {
              sw._checkedReleaseWater = true;
              z.x = sw.landingX;
              z.zHeightBoard = 0;
              if (sw.failDrop || this._checkZombieWaterDropDrown(z)) {
                this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_PLANT_DROWNING",
                  clip: "animation",
                  x: z.x,
                  y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
                  scale: 0.95,
                  elapsed: 0,
                  dur: 0.85,
                });
                this._dropZombieLootAndScoreOnce(z);
                this.zombies.splice(i, 1);
                continue;
              }
            }
            if (sw.elapsed >= phaseDur) {
              const finalX = sw.landingX;
              z.swingState = null;
              z.x = finalX;
              z.zHeightBoard = 0;
            }
          }
          if (z.swingState) continue;
        }
        if (z.swingTimer && z.swingTimer > 0) {
          z.swingElapsed = (z.swingElapsed || 0) + dt * spdFactor;
          z.swingTimer = Math.max(0, z.swingTimer - dt * spdFactor);
          if (z.swingTimer <= 0 && (z._swashFallInDrink || this._checkZombieWaterDropDrown(z))) {
            this._dropZombieLootAndScoreOnce(z);
            this.zombies.splice(i, 1);
          }
          continue;
        }
        if (z.parachutePhase) {
          z._gsActive = false;
          z.parachuteElapsed = (z.parachuteElapsed || 0) + dt * spdFactor;
          if (z.parachutePhase === "drop") {
            z._parachuteLanded = false;
            if (!z._pilotDropSfx && z.parachuteElapsed >= (2.0 / 30.0)) {
              z._pilotDropSfx = true;
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pilot_Drop");
            }
            const dropU = clamp(z.parachuteElapsed / (14.0 / 30.0), 0, 1);
            z.zHeightBoard = 160.0 + (52.0 - 160.0) * dropU;
            z.parachuteTimer = (typeof z.parachuteTimer === "number" ? z.parachuteTimer : (47.0 / 30.0)) - dt * spdFactor;
            if (z.parachuteTimer <= 0 || z.parachuteElapsed >= (47.0 / 30.0)) {
              z.parachutePhase = "hang";
              z.parachuteElapsed = 0;
              z.parachuteHangNoEatTimer = Math.max(1.5, Number(z.parachuteHangNoEatTimer ?? zProps.HangingNoEatTimeUntilDrop ?? 6.0));
              z.zHeightBoard = 52.0;
            }
          } else if (z.parachutePhase === "hang") {
            z._parachuteLanded = false;
            z.zHeightBoard = 52.0;
            const pColNow = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const hangTargetP = this.plants
              .filter((p) => {
                if (!p || p.row !== z.row || p.col !== pColNow || !this._isPlantTargetable(p) || p.invulnerable || p.isMint) return false;
                const pm = this._h4_getPlantMeta(p);
                const pFw = (pm && pm.frameworkChain) || p.frameworkChain || [];
                if (this._h4_hasExact(pFw, "PlantSpikeweed") || this._h4_hasExact(pFw, "PlantSpikerock") || this._h4_hasExact(pFw, "PlantGoldLeaf")) return false;
                return true;
              })
              .sort((a, b) => (b.isVine ? 1 : 0) - (a.isVine ? 1 : 0))[0] || null;
            if (hangTargetP) {
              z.eating = true;
              const hangEatMult = (z.shrunk ? 0.5 : 1.0) * spdFactor;
              const hangBite = Math.max(40, Number(z.eatDps || zProps.EatDPS || 100)) * hangEatMult * dt;
              this._playZombieEatSfx(z, hangTargetP, true);
              this._damagePlantFromEat(z, hangTargetP, hangBite);
              hangTargetP.biteFlashTimer = 0.11;
            } else {
              z.eating = false;
              z.parachuteHangNoEatTimer = (typeof z.parachuteHangNoEatTimer === "number" ? z.parachuteHangNoEatTimer : Number(zProps.HangingNoEatTimeUntilDrop ?? 6.0)) - dt * spdFactor;
              if (z.parachuteHangNoEatTimer <= 0) {
                z.parachutePhase = "cut";
                z.parachuteElapsed = 0;
                z.parachuteTimer = 44.0 / 30.0;
                if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pilot_Fall_Start");
              }
            }
          } else {
            z.eating = false;
            if (!z._pilotCutImpactSfx && z.parachuteElapsed >= (7.0 / 30.0)) {
              z._pilotCutImpactSfx = true;
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pilot_Fall_Impact");
            }
            const cutDropU = clamp(z.parachuteElapsed / (16.0 / 30.0), 0, 1);
            z.zHeightBoard = 52.0 * (1.0 - cutDropU);
            if (z.parachuteElapsed >= (20.0 / 30.0)) {
              z._parachuteLanded = true;
              z.zHeightBoard = 0;
            }
            z.parachuteTimer = (typeof z.parachuteTimer === "number" ? z.parachuteTimer : (44.0 / 30.0)) - dt * spdFactor;
            if (z.parachuteTimer <= 0 || z.parachuteElapsed >= (44.0 / 30.0)) {
              z.parachutePhase = null;
              z._parachuteLanded = true;
              z.zHeightBoard = 0;
            }
          }
          if (z.parachutePhase) continue;
        }
        if (z._tentExitTimer && z._tentExitTimer > 0) {
          z._tentExitElapsed = (z._tentExitElapsed || 0) + dt * spdFactor;
          z._tentExitTimer = Math.max(0, z._tentExitTimer - dt * spdFactor);
          continue;
        }
        if (z.airDropTimer && z.airDropTimer > 0) {
          // ZombieRainSpawner::sub_5e2444 (0x5e2444) & ZombieImp::vfunc_206 (0xb564c8): drop from z0 = 600.0 BU under downward gravity z(u) = 600*(1 - u^2)
          if (!z._airDropTotalDur) z._airDropTotalDur = Math.max(0.2, Number(z.airDropDur || z.airDropTimer || 1.5));
          z.airDropTimer = Math.max(0, z.airDropTimer - dt);
          const uAirDrop = clamp(1.0 - (z.airDropTimer / Math.max(0.2, z._airDropTotalDur)), 0, 1);
          z.zHeightBoard = z.airDropTimer > 0 ? (Number(z.airDropStartZBu || 600.0) * (1.0 - uAirDrop * uAirDrop)) : 0;
          if (z.airDropTimer <= 0) {
            z.zHeightBoard = 0;
            this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
            this.splats.push({
              pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
              clip: "gravebuster_dirt_anim",
              x: z.x,
              y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
              scale: 0.85,
              elapsed: 0,
              dur: 0.65,
            });
            const adPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
            const adRig = window.SolsticeAnimRig;
            if (adPam && adRig && adRig.hasClip && adRig.hasClip(adPam, "impact") && adRig.hasClip(adPam, "transition")) {
              if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Future_SpiderBot_Mvmt_Land");
              const impDur = adRig.getClipDuration(adPam, "impact", 32.0 / 30.0);
              const ballDur = adRig.hasClip(adPam, "Idle_Ball") ? 0.20 : 0;
              const trDur = adRig.getClipDuration(adPam, "transition", 37.0 / 30.0);
              z._gsActive = false;
              z.smashClip = "impact";
              z.smashClipOffset = 0;
              z.smashElapsed = 0;
              z.smashTimer = impDur + ballDur + trDur;
              z._pendingWindupAction = ballDur > 0
                ? { kind: "bug_bot_ball_pause", fireSec: impDur, fired: false, nextClip: "Idle_Ball", unfoldFireSec: impDur + ballDur }
                : { kind: "bug_bot_unfold", fireSec: impDur, fired: false, nextClip: "transition" };
            } else if (adPam && adRig && adRig.hasClip && adRig.hasClip(adPam, "land2")) {
              z._gsActive = false;
              z.smashClip = "land2";
              z.smashClipOffset = 0;
              z.smashElapsed = 0;
              z.smashTimer = adRig.getClipDuration(adPam, "land2", 30.0 / 30.0);
            }
          }
          continue;
        }
        if (z.riseTimer && z.riseTimer > 0) {
          z.riseTimer = Math.max(0, z.riseTimer - dt);
          continue;
        }
        if (z.stormWaitTimer && z.stormWaitTimer > 0) {
          z.stormWaitTimer = Math.max(0, z.stormWaitTimer - dt);
          continue;
        }
        if (z.targetX !== null && z.targetX !== undefined) {
          if (z.stormKind) z.stormElapsed = (z.stormElapsed || 0) + dt;
          if (z.x > z.targetX) {
            const slideSpd = Math.max(120, ((z.stormStartX || z.x) - z.targetX) / (z.stormSlideDur || 2.60));
            z.x = Math.max(z.targetX, z.x - slideSpd * dt);
            continue;
          } else if (z.stormEmergeTimer && z.stormEmergeTimer > 0) {
            z.stormEmergeTimer = Math.max(0, z.stormEmergeTimer - dt);
            continue;
          } else {
            if (z.stormKind) {
              const outroPam = z.stormKind === "snowstorm" ? "POPANIM_EFFECTS_SNOWSTORM_TOP" : "POPANIM_EFFECTS_SANDSTORM_TOP";
              this.splats.push({
                pam: outroPam,
                clip: "outro",
                x: z.x,
                y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
                scale: 1.0,
                elapsed: 0,
                dur: 0.45,
              });
              z.stormKind = null;
            }
            z.targetX = null;
          }
        }

        // GridItemSliderTile lane deflection (read Direction from OBB GridItemSliderTileProps)
        // GridItemSliderTile::vfunc_70 (0x10b2d50): ZombieWeasel is exempt from slider deflection
        if (!this._isZombieOffGround(z) && !this._h4_hasExact(zChain, "ZombieWeasel") && z.slideCooldown <= 0 && zCol >= 0 && zCol < COLS) {
          const slider = this.gridItems.find((g) => {
            if (g.col !== zCol || g.row !== z.row) return false;
            const gm = this._h4_getGridMeta(g);
            return Boolean(gm && gm.isSlider);
          });
          // GridItemSliderTileProps TriggerRect {mX: -15, mWidth: 30} -> ±24px around tile center triggers briskly on contact
          if (slider && Math.abs(z.x - (LAWN_X + (zCol + 0.5) * CELL_W)) <= 24) {
            const sm = this._h4_getGridMeta(slider);
            this._slideZombieOnSliderTile(z, slider, (sm && sm.props) || {});
          }
        }

        // GridItemZombiePotion trample & EffectStacks buff
        if (!this._isZombieOffGround(z) && zCol >= 0 && zCol < COLS) {
          const potIdx = this.gridItems.findIndex((g) => {
            if (g.col !== zCol || g.row !== z.row) return false;
            const gm = this._h4_getGridMeta(g);
            return Boolean(gm && gm.isPotion);
          });
          if (potIdx !== -1 && Math.abs(z.x - (LAWN_X + (zCol + 0.5) * CELL_W)) < 20) {
            const potGi = this.gridItems[potIdx];
            const potMeta = this._h4_getGridMeta(potGi);
            const stacks = (potMeta && potMeta.props && Array.isArray(potMeta.props.EffectStacks)) ? potMeta.props.EffectStacks : [];
            if (stacks.length) {
              if (!z.speedCondTimers) z.speedCondTimers = {};
              z._potionStackIdx = Math.min(stacks.length - 1, (z._potionStackIdx == null ? -1 : z._potionStackIdx) + 1);
              const stackCond = String(stacks[z._potionStackIdx] || "");
              if (stackCond) z.speedCondTimers[stackCond] = 9999;
            }
            this._recordDestroyedGridItem(potGi.id);
            this.gridItems.splice(potIdx, 1);
          }
        }

        const onSap = !this._isZombieOffGround(z) && zCol >= 0 && zCol < COLS && this.gridItems.some((g) => {
          if (g.col !== zCol || g.row !== z.row) return false;
          const gm = this._h4_getGridMeta(g);
          if (!gm || !gm.isSap) return false;
          return !this._h4_evalRestrictionSet(gm.props.ZombieExcludelist, [z.id, z.typeName]);
        });

        // Polymorphic dispatch -> ZombieWithPushingAction::vfunc_124 @ 0xcea330 (sub_cea364 + ZombiePushGriditemActionHandler)
        if ((z.isBlockPusher || z.isTroglobite || this._h4_hasExact(zChain, "ZombieWithPushingAction")) && typeof z.stepPushingOrHoldBehindBlock === "function") {
          if (z.stepPushingOrHoldBehindBlock(this, dt, spdFactor, zProps, { onSap })) {
            continue;
          }
        }

        // ZombiePiano rolling crush & OBB PlantsWhichBreakPianoOnCollision
        const isPianoEntity = Boolean(z.isPiano || this._h4_hasExact(zChain, "ZombiePiano"));
        if (isPianoEntity && !z.isUnderDancerPiano && zCol >= 0 && zCol < COLS) {
          const breakPianoSpec = zProps.PlantsWhichBreakPianoOnCollision || null;
          for (let pi = this.plants.length - 1; pi >= 0; pi--) {
            const cp = this.plants[pi];
            if (cp.row !== z.row || cp.instantFuse > 0 || (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(cp))) continue;
            const cpm = this._h4_getPlantMeta(cp);
            const cpFw = (cpm && cpm.frameworkChain) || [];
            const isSpikePiano = this._h4_hasExact(cpFw, "PlantSpikeweed");
            let hitPianoPlant = false;
            if (isSpikePiano) {
              const actSpP = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange) || (cpm && cpm.actions && cpm.actions[0] && cpm.actions[0].RectTriggerRange) || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
              const spPosX = cp.worldX != null ? this._screenToBoardX(cp.worldX) : (232.0 + Number(cp.col || 0) * 64.0);
              const spPosY = 222.0 + Number(cp.row || 0) * 76.0;
              hitPianoPlant = this._rectsOverlapStrictBoard(
                { mX: Math.trunc(spPosX + Number(actSpP.mX ?? -32)), mY: Math.trunc(spPosY + Number(actSpP.mY ?? -40)), mWidth: Math.max(4, Math.trunc(Number(actSpP.mWidth ?? 64))), mHeight: Math.max(4, Math.trunc(Number(actSpP.mHeight ?? 50))) },
                this._getZombieCollisionRectBoard(z)
              );
            } else {
              const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
              hitPianoPlant = Math.abs(z.x - cpX) < 34;
            }
            if (hitPianoPlant) {
              const breaksPiano = (breakPianoSpec && this._h4_evalRestrictionSet(breakPianoSpec, [cp.id])) ||
                this._h4_hasExact(cpFw, "PlantSpikeweed") || this._h4_hasExact(cpFw, "PlantCactus");
              if (breaksPiano) {
                if ((cp.spikePfRem || 0) <= 0) {
                  if (this._h4_hasExact(cpFw, "PlantSpikerock")) {
                    this._squishPlant(cp, z, 1500);
                  } else if (this._h4_hasExact(cpFw, "PlantSpikeweed")) {
                    // PlantSpikeweed disappears cleanly on crushing Pianist (NOT flattened pancake squish)
                    cp.hp = 0;
                    this.plants.splice(pi, 1);
                  }
                }
                z.hp = 0;
                break;
              }
              this._squishPlant(cp, z, 5000);
            }
          }
          if (z.hp <= 0) continue;
        }

        // ZombieHamsterBall (Hamster Ball vs Barrel Air) & Standalone Rolling Barrel (PlantsWhichBreakBarrelOnCollision)
        const isBallMode = isBallModePre;
        const isAirBarrelMode = isAirBarrelPre;
        if (isStandaloneBarrelPre) z._barrelGrindingPlant = false;
        if ((isBallMode || isAirBarrelMode || (isStandaloneBarrelPre && z._barrelPushed)) && !z.ballBroken && zCol >= 0 && zCol < COLS) {
          const breakSpec = zProps.PlantsWhichBreakBarrelOnCollision || z.breakBarrelPlants || null;
          let barrelBrokenNow = false;
          for (let pi = this.plants.length - 1; pi >= 0; pi--) {
            const cp = this.plants[pi];
            if (!cp || cp.row !== z.row || cp.instantFuse > 0 || (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(cp))) continue;
            const cpm = this._h4_getPlantMeta(cp);
            const cpFw = (cpm && cpm.frameworkChain) || [];
            const isSpikeBarrel = this._h4_hasExact(cpFw, "PlantSpikeweed");
            let hitBarrelPlant = false;
            if (isSpikeBarrel) {
              const actSpB = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange) || (cpm && cpm.actions && cpm.actions[0] && cpm.actions[0].RectTriggerRange) || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
              const spPosX = cp.worldX != null ? this._screenToBoardX(cp.worldX) : (232.0 + Number(cp.col || 0) * 64.0);
              const spPosY = 222.0 + Number(cp.row || 0) * 76.0;
              hitBarrelPlant = this._rectsOverlapStrictBoard(
                { mX: Math.trunc(spPosX + Number(actSpB.mX ?? -32)), mY: Math.trunc(spPosY + Number(actSpB.mY ?? -40)), mWidth: Math.max(4, Math.trunc(Number(actSpB.mWidth ?? 64))), mHeight: Math.max(4, Math.trunc(Number(actSpB.mHeight ?? 50))) },
                this._getZombieCollisionRectBoard(z)
              );
            } else {
              const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
              hitBarrelPlant = Math.abs(z.x - cpX) < 36;
            }
            if (hitBarrelPlant) {
              const breaksBarrel = Boolean(
                (breakSpec && this._h4_evalRestrictionSet(breakSpec, [cp.id, cp.typeName])) ||
                ((!breakSpec || (Array.isArray(breakSpec.List) && breakSpec.List.length > 0)) && (this._h4_hasExact(cpFw, "PlantSpikeweed") || this._h4_hasExact(cpFw, "PlantCactus")))
              );
              if (breaksBarrel) {
                if ((cp.spikePfRem || 0) <= 0) {
                  if (this._h4_hasExact(cpFw, "PlantSpikerock")) {
                    this._squishPlant(cp, z, 1500);
                  } else if (this._h4_hasExact(cpFw, "PlantSpikeweed")) {
                    // PlantSpikeweed disappears cleanly when popping a barrel (NOT flattened pancake squish)
                    cp.hp = 0;
                    this.plants.splice(pi, 1);
                  }
                }
                z.ballBroken = true;
                z.barrelBroken = true;
                z.hp = 0;
                // ZombiePirateBarrel::vfunc_185 (0xbc2e4c): release pusher, spawn 2 pirate_imp in adjacent lanes, play Play_BarrelBreak + full 40f "die" shatter animation (NO _vaporizeImmediate!)
                if (isStandaloneBarrelPre) {
                  if (z._barrelPusher) {
                    z._barrelPusher._pushedBarrel = null;
                    z._barrelPusher.barrelBroken = true;
                    z._barrelPusher._barrelPusherWaiting = false;
                    z._barrelPusher = null;
                  }
                  if (!z._barrelImpsPopped && typeof this._popPirateBarrelImps === "function") {
                    z._barrelImpsPopped = true;
                    this._popPirateBarrelImps(z);
                  }
                  if (typeof this._playSfx === "function") this._playSfx("Play_BarrelBreak", (z.x - LAWN_X) / CELL_W);
                } else {
                  z._vaporizeImmediate = true;
                  this._dropZombieLootAndScoreOnce(z);
                  this.zombies.splice(i, 1);
                }
                barrelBrokenNow = true;
                break;
              }
              if (isAirBarrelMode) {
                if (!z.barrelStopped && !z.barrelImpacted) {
                  z.speed = 0;
                  z.barrelStopped = true;
                  z.barrelImpacted = true;
                }
                break;
              }
              if (isBallMode) {
                z.barrelImpacted = true;
                if (this._h4_hasExact(cpFw, "PlantEscapeRoot")) {
                  this._squishPlant(cp, z, 5000);
                } else if (zEatDpsVal > 0) {
                  this._damagePlantFromEat(z, cp, zEatDpsVal >= 1000 ? zEatDpsVal : zEatDpsVal * spdFactor * dt);
                }
              } else if (isStandaloneBarrelPre && z._barrelPushed) {
                // ZombiePirateBarrel sub_bc260c (0xbc260c) -> sub_c511cc (0xc511cc): grind plant at EatDPS * dt and set u8_449 = 1 so pusher pauses behind barrel
                z._barrelGrindingPlant = true;
                if (zEatDpsVal > 0) {
                  this._damagePlantFromEat(z, cp, zEatDpsVal * spdFactor * dt);
                }
              }
            }
          }
          if (barrelBrokenNow) continue;
        }

        // Opposing hypnotized zombie collision check for ZCorp Chair Racer & All-Star tackle
        // Smooth 0.50s ZombieStatue slide when pushed by Medusa / Troglobite
        if (z.isStatueObstacle && z._statueSlide) {
          const ss = z._statueSlide;
          ss.elapsed += dt;
          const uSt = clamp(ss.elapsed / Math.max(0.08, ss.dur || 0.50), 0, 1);
          const easeSt = 1.0 - Math.pow(1.0 - uSt, 2.2);
          z.x = ss.startX + (ss.endX - ss.startX) * easeSt;
          const stColNow = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          for (let pi = this.plants.length - 1; pi >= 0; pi--) {
            const sp = this.plants[pi];
            if (sp && sp.hp > 0 && sp.col === stColNow && sp.row === z.row && !sp.isPad && Math.abs((sp.worldX ?? (LAWN_X + (sp.col + 0.5) * CELL_W)) - z.x) < 30) {
              this._squishPlant(sp, ss.pusher || z, 1500);
            }
          }
          if (uSt >= 1) z._statueSlide = null;
        }
        const isZcorpChairPre = Boolean((z.isZcorpChair || this._h4_hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed);
        const isAllStarPre = Boolean((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar")) && !z.tackled);
        if (isZcorpChairPre || isAllStarPre) {
          const oppHypnoZ = this.zombies.find(
            (oz) => oz && oz !== z && oz.hypnotized && !oz.bleedingOut && !oz.mowedDown && oz.hp > 0 && oz.row === z.row && Math.abs(oz.x - z.x) < 38
          );
          if (oppHypnoZ) {
            if (isZcorpChairPre) {
              // ZombieZcorpRacer::vfunc_204 (0xbf0540) & sub_befee0: play chair_crash while launching zcorp_racer rider 2.5 tiles forward
              z.racerSlammed = true;
              const chairDmg = Number(z.chairCollideDamage ?? zProps.ChairCollideDamage ?? 5000);
              this._damageZombie(oppHypnoZ, chairDmg, true, [], false, { damageFlags: ["crushing"] });
              const riderId = z.riderZombieType || zProps.RiderZombieType || caches.zcorpRacerPassengerId || "zcorp_racer";
              if (riderId && this.zombieMap.has(String(riderId).toLowerCase())) {
                const launchDist = Number(z.launchZombieDistance ?? zProps.LaunchZombieDistance ?? 2.5);
                const landX = clamp(z.x - launchDist * CELL_W, LAWN_X + 0.5 * CELL_W, LAWN_X + 8.5 * CELL_W);
                this.spawnZombie(riderId, z.row, z.x, false, {
                  launchArc: {
                    startX: z.x,
                    endX: landX,
                    apexPx: Number(z.launchZombieApex ?? zProps.LaunchZombieApex ?? 75) * (CELL_H / 76.0),
                    elapsed: 0,
                    dur: Number(z.launchZombieTimeToLand ?? zProps.LaunchZombieTimeToLand ?? 2.5),
                    parabolic: true,
                  },
                });
              }
              z.hp = 0;
              continue;
            }
            if (isAllStarPre) {
              z.tackled = true;
              z.lostTackleCharge = true;
              this._damageZombie(oppHypnoZ, Number(z.smashDamage || zProps.SmashDamage || 1500), false, [], false, { damageFlags: ["crushing"] });
              continue;
            }
          }
        }

        let targetPlant = null;
        const stiltsSkippingPlants = (z.isStiltwalker || this._h4_hasExact(zChain, "ZombieStiltWalker")) && !z.stiltsLost;
        // ZombieCamel::vfunc_108 (0xb189a4): OnlyHeadZombieEats blocks follower segments of an active camel train from eating independently
        const camelFollowerNoEat = Boolean(z._camelFollower && zProps.OnlyHeadZombieEats !== false);
        const ignoresPlants = Boolean(z.ignorePlantCollision || camelFollowerNoEat || String(zProps.CollidePlants || "").toLowerCase() === "ignore");
        const zAtkBoard = this._getZombieAttackRectBoard(z);
        if (!z.bleedingOut && !z.mowedDown && !ignoresPlants && zAtkBoard.mWidth > 0 && zAtkBoard.mHeight > 0 && zCol >= -1 && zCol <= COLS + 1 && !z.isStationaryActor && !(isBallMode || isAirBarrelMode)) {
          const getOuterPriority = (pl) => {
            const plm = this._h4_getPlantMeta(pl);
            const layer = String((plm && plm.multiPlantLayer) || pl.multiPlantLayer || "").toLowerCase();
            if (pl.isVine || pl.isArmorPlant || layer === "vine" || layer === "armor") return 3;
            if (pl.isPad || layer === "water") return 1;
            return 2;
          };
          const cellPlants = this.plants
            .filter((p) => {
              if (p.row !== z.row || Math.abs(p.col - zCol) > 2 || !this._isPlantTargetable(p)) return false;
              if (p.invulnerable || p.isMint) return false;
              const pm = this._h4_getPlantMeta(p);
              const pFw = (pm && pm.frameworkChain) || p.frameworkChain || [];
              if (
                p._svTriggered ||
                p._iceburgTriggered ||
                p._stalliaTriggered ||
                p._stunionTriggered ||
                p._gumnutTriggered ||
                this._h4_hasExact(pFw, "PlantHurrikale") ||
                this._h4_hasExact(pFw, "PlantBurnade") ||
                this._h4_hasExact(pFw, "PlantBrambleBush") ||
                (!(isGargEntity || z.isRockpuncher || this._h4_hasExact(zChain, "ZombieDinoBullyVeteran")) && (
                  this._h4_hasExact(pFw, "PlantSpikeweed") ||
                  this._h4_hasExact(pFw, "PlantSpikerock")
                )) ||
                this._h4_hasExact(pFw, "PlantHotPotato") ||
                this._h4_hasExact(pFw, "PlantEmpowermint") ||
                this._h4_hasExact(pFw, "PlantGoldLeaf") ||
                this._h4_hasExact(pFw, "PlantPowerPlant")
              ) {
                return false;
              }
              return true;
            })
            .sort((a, b) => {
              const ax = a.worldX ?? (LAWN_X + (a.col + 0.5) * CELL_W);
              const bx = b.worldX ?? (LAWN_X + (b.col + 0.5) * CELL_W);
              if (a.col !== b.col) {
                return z.walkingRight ? (ax - bx) : (bx - ax);
              }
              const prioDiff = getOuterPriority(b) - getOuterPriority(a);
              if (prioDiff !== 0) return prioDiff;
              return Math.abs(z.x - ax) - Math.abs(z.x - bx);
            });
          for (const cp of cellPlants) {
            const cpm = this._h4_getPlantMeta(cp);
            const cpFw = (cpm && cpm.frameworkChain) || cp.frameworkChain || [];
            const cpProps = this._h4_getPlantTierProps(cp);
            if (cp.hiding && (this._h4_hasExact(cpFw, "PlantCeleryStalker") || this._h4_hasExact(cpFw, "PlantCactus"))) continue;
            const isParrotZ = Boolean(z.isParrot || this._h4_hasExact(zChain, "ZombiePirateParrot") || this._h4_hasExact(zChain, "ZombieCarnieDove"));
            const blocksAirborne = Boolean(cp.blocksFlying || (cpm && cpm.isTall) || cpProps.Height === "tall" || this._h4_hasExact(cpFw, "PlantTallnut"));
            if (stiltsSkippingPlants && !blocksAirborne) continue;
            // ZombieFutureJetpack::vfunc_124 (0xb442d0) & ZombieModernBalloon::vfunc_124 (0xbbbb4c):
            // continuous fliers (future_jetpack*, modern_balloon, tutorial_balloon, sportzball_balloon, bighead_balloon) fly over non-tall plants,
            // while Solstice seagull (POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_RUSH) collides to trigger fly_up + SeagullRushProjectile
            const isSeagullRushType = String(z.id || "").toLowerCase() === "seagull" || String(z.popAnim || (zm && zm.popAnim) || "").toUpperCase() === "POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_RUSH";
            const isContinuousJetpackFlier = !isSeagullRushType && Boolean(z.isJetpack || this._h4_hasExact(zChain, "ZombieFutureJetpack")) && Boolean(z.flying || z.isSpawnedFlying);
            const isContinuousBalloonFlier = !z.balloonPopped && Boolean(z.isBalloon || this._h4_hasExact(zChain, "ZombieModernBalloon") || this._h4_hasExact(zChain, "ZombieBigHeadBalloon"));
            const bypassesGroundPlants = Boolean(
              (z._dodoFlyRem && z._dodoFlyRem > 0) ||
              isContinuousBalloonFlier ||
              isContinuousJetpackFlier ||
              z.swingState ||
              z.launchArc ||
              (z.airDropTimer || 0) > 0
            );
            if (bypassesGroundPlants && !blocksAirborne && !isParrotZ) continue;
            if (this._h4_hasExact(cpFw, "PlantHolonut") && cp.hp <= 1) continue;
            const pRectBoard = this._getPlantCollisionRectBoard(cp);
            if (blocksAirborne && z.flying) {
              const tallTop = Math.trunc(222.0 + Number(cp.row || 0) * 76.0 - 115.0);
              if (pRectBoard.mY > tallTop) {
                pRectBoard.mHeight += (pRectBoard.mY - tallTop);
                pRectBoard.mY = tallTop;
              }
            }
            if (this._h4_hasExact(cpFw, "PlantPotatomine") && (cp.armed || cp._mineSwellState)) {
              if (!cp._mineSwellState && !this._isZombieOffGround(z)) {
                const cpAct0 = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange) || { mX: -30, mY: -40, mWidth: 45, mHeight: 50 };
                const trRectB = {
                  mX: Math.trunc(232.0 + cp.col * 64.0 + Number(cpAct0.mX ?? -30)),
                  mY: Math.trunc(222.0 + cp.row * 76.0 + Number(cpAct0.mY ?? -40)),
                  mWidth: Math.trunc(Number(cpAct0.mWidth ?? 45)),
                  mHeight: Math.trunc(Number(cpAct0.mHeight ?? 50)),
                };
                if (
                  this._rectsOverlapStrictBoard(trRectB, this._getZombieCollisionRectBoard(z)) ||
                  this._rectsOverlapStrictBoard(zAtkBoard, pRectBoard)
                ) {
                  this._h4_startPotatoMineSwell(cp);
                }
              }
              continue;
            }
            if (this._rectsOverlapStrictBoard(zAtkBoard, pRectBoard)) {
              targetPlant = cp;
              break;
            }
          }
        }

        // ZombieLostCityBug: eat a tall plant, fly over the others (_h4_stepBugFlight)
        if (z.isBug && !z.hypnotized && !z.bleedingOut && z.hp > 0 && !z.mowedDown) {
          const bugRes = this._h4_stepBugFlight(z, targetPlant);
          if (bugRes === "skip") continue;
          if (bugRes === "ignore") targetPlant = null;
        }

        const blockedByHoloShield =!z.bleedingOut && !z.hypnotized && !z.walkingRight && !z.ignorePlantCollision && this.gridItems.find((gg) => {
          if (!gg || gg.hp <= 0 || gg.row !== z.row) return false;
          const gmSh = this._h4_getGridMeta(gg);
          const isHolo = Boolean((gmSh && gmSh.isInfinutShield) || String(gg.id || "").toLowerCase() === "holoshield");
          if (!isHolo) return false;
          // HoloShieldDefault HitRectOffsetX=50, HitRectOffsetWidth=-33 -> 600p Board Space front barrier [posX + 16, posX + 46]
          const shPosX = 232.0 + gg.col * 64.0;
          const shRectB = {
            mX: Math.trunc(shPosX + 16.0),
            mY: Math.trunc(222.0 + gg.row * 76.0 - 76.0),
            mWidth: 30,
            mHeight: 86,
          };
          return this._rectsOverlapStrictBoard(zAtkBoard, shRectB);
        });
        if (blockedByHoloShield) {
          z.dinoSpeedTimer = 0;
          z.terrifiedTimer = 0;
          const applyLinkedShieldDamage = (dmgAmt) => {
            const shProps = (blockedByHoloShield.obb && blockedByHoloShield.obb.props && blockedByHoloShield.obb.props.objdata) || {};
            if (typeof this._playSfx === "function") {
              const nowT = this.time || 0;
              if (nowT - (blockedByHoloShield._lastShieldHitSfxT || -9) >= 0.35) {
                blockedByHoloShield._lastShieldHitSfxT = nowT;
                if (shProps.SoundOnHit) this._playSfx(shProps.SoundOnHit, blockedByHoloShield.col);
              }
            }
            const pool = blockedByHoloShield._linkedShieldPool;
            if (pool && Array.isArray(pool.segments)) {
              pool.hp = Math.max(0, pool.hp - dmgAmt);
              for (let si = 0; si < pool.segments.length; si++) {
                if (pool.segments[si]) pool.segments[si].hp = pool.hp;
              }
              if (pool.hp <= 0) {
                if (typeof this._playSfx === "function") {
                  if (shProps.SoundOnDeactivate) this._playSfx(shProps.SoundOnDeactivate, blockedByHoloShield.col);
                }
                for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                  if (this.gridItems[gi] && this.gridItems[gi]._linkedShieldPool === pool) {
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            } else {
              blockedByHoloShield.hp = Math.max(0, (blockedByHoloShield.hp || 0) - dmgAmt);
              if (blockedByHoloShield.hp <= 0) {
                if (typeof this._playSfx === "function") {
                  if (shProps.SoundOnDeactivate) this._playSfx(shProps.SoundOnDeactivate, blockedByHoloShield.col);
                }
                const idxSh = this.gridItems.indexOf(blockedByHoloShield);
                if (idxSh !== -1) this.gridItems.splice(idxSh, 1);
              }
            }
          };
          if ((z.isSurfer || this._h4_hasExact(zChain, "ZombieBeachSurfer")) && !z.droppedSurfboard) {
            z.eating = false;
            z.droppedSurfboard = true;
            z._isSurfingWater = false;
            applyLinkedShieldDamage(700);
            this._shatterSurfboardAt(blockedByHoloShield.col, z.row);
            z.smashClip = "slam";
            z.smashClipOffset = 0;
            z.smashTimer = 0.75;
            z.smashElapsed = 29.0 / 30.0;
          } else if (isGargEntity) {
            z.eating = false;
            z._holoSmashCd = (typeof z._holoSmashCd === "number" ? z._holoSmashCd : 0) - dt * spdFactor;
            if (z._holoSmashCd <= 0) {
              z._holoSmashCd = 1.35;
              z.smashClip = "smash";
              z.smashTimer = 0.85;
              z.smashElapsed = 0;
              applyLinkedShieldDamage(Math.max(1500, Number(z.smashDamage || zProps.SmashDamage || 1500)));
            }
          } else {
            z.eating = true;
            const chewShield = Math.max(40, z.eatDps || 100) * (z.shrunk ? 0.5 : 1.0) * spdFactor * dt;
            this._playZombieEatSfx(z, null, false);
            applyLinkedShieldDamage(chewShield);
          }
          continue;
        }

        const blockedByGummedMate = !z.bleedingOut && !targetPlant && !z.flying && !z.isSpawnedFlying && !z.walkingRight && this.zombies.find(
          (oz) => {
            if (!oz || oz === z || oz.hp <= 0 || !((oz.gumHp || 0) > 0 || oz.isGumObstacle) || oz.row !== z.row) return false;
            // ZombieGumDefault.HitRect = { mX: 30, mY: 10, mWidth: 64, mHeight: 95 } -> board span [ozPosX - 2, ozPosX + 62]
            const ozBx = this._screenToBoardX(oz.x);
            const gumBoardRect = {
              mX: Math.trunc(ozBx - 2.0),
              mY: Math.trunc(222.0 + oz.row * 76.0 - 85.0),
              mWidth: 64,
              mHeight: 95,
            };
            return this._rectsOverlapStrictBoard(zAtkBoard, gumBoardRect) || ((z.x - oz.x) >= -12 && (z.x - oz.x) <= 68);
          }
        );
        if (blockedByGummedMate) {
          if (isGargEntity) {
            // Gargantuars instantly dispose of gum barriers in front of them via smash
            if ((blockedByGummedMate.gumHp || 0) > 0) {
              blockedByGummedMate.gumHp = 0;
              blockedByGummedMate.gumTimer = 0;
              blockedByGummedMate.eating = false;
              blockedByGummedMate._wasEating = false;
              blockedByGummedMate.eatAnimTime = 0;
            } else if (blockedByGummedMate.isGumObstacle) {
              this._damageZombie(blockedByGummedMate, Math.max(99999, blockedByGummedMate.hp || 99999), true, [], false, { noFlash: true });
            }
            continue;
          }
          z.eating = true;
          const chewAmt = (z.eatDps || 100) * (z.shrunk ? 0.5 : 1.0) * spdFactor * dt;
          if (chewAmt > 0) this._playZombieEatSfx(z, blockedByGummedMate, false);
          if ((blockedByGummedMate.gumHp || 0) > 0) {
            blockedByGummedMate.gumHp = Math.max(0, blockedByGummedMate.gumHp - chewAmt);
            if (blockedByGummedMate.gumHp <= 0) {
              blockedByGummedMate.gumTimer = 0;
              blockedByGummedMate.eating = false;
              blockedByGummedMate._wasEating = false;
              blockedByGummedMate.eatAnimTime = 0;
              if (blockedByGummedMate.activeConditions && typeof this._h3_writeActiveCondValue === "function") {
                this._h3_writeActiveCondValue(blockedByGummedMate.activeConditions, "gummed", 0);
              }
            }
          } else if (blockedByGummedMate.isGumObstacle) {
            this._damageZombie(blockedByGummedMate, chewAmt, true, [], false, { noFlash: true });
          }
          continue;
        }

        const frontStatue = !z.bleedingOut && !targetPlant && !z.flying && !z.walkingRight && !z.isStatueObstacle && this.zombies.find(
          (oz) => oz && oz !== z && oz.hp > 0 && oz.isStatueObstacle && oz.row === z.row && (z.x - oz.x) > 8 && (z.x - oz.x) < 44
        );
        if (z._medusaStatuePushState) {
          const mps = z._medusaStatuePushState;
          z.eating = false;
          z._gsActive = false;
          const stepDtM = dt * spdFactor * (onSap ? 0.45 : 1.0);
          const prevElM = mps.elapsed;
          mps.elapsed += stepDtM;
          z.smashClip = "push";
          z.smashClipOffset = 0;
          z.smashElapsed = mps.elapsed;
          z.smashTimer = Math.max(0.02, mps.dur - mps.elapsed);
          if (!mps.hasPushed && mps.elapsed >= mps.fireDelay) {
            mps.hasPushed = true;
            const stTarget = mps.statue;
            if (stTarget && stTarget.hp > 0 && this.zombies.includes(stTarget)) {
              const dstStX = Math.max(LAWN_X + 0.45 * CELL_W, stTarget.x - CELL_W);
              stTarget._statueSlide = { startX: stTarget.x, endX: dstStX, elapsed: 0, dur: 0.50, pusher: z };
            }
          }
          const spanM = Math.max(0.25, mps.dur - mps.fireDelay);
          const p0M = clamp((prevElM - mps.fireDelay) / spanM, 0, 1);
          const p1M = clamp((mps.elapsed - mps.fireDelay) / spanM, 0, 1);
          if (p1M > p0M) z.x -= (p1M - p0M) * CELL_W;
          if (mps.elapsed >= mps.dur) {
            z._medusaStatuePushState = null;
            z.smashTimer = 0;
          } else {
            continue;
          }
        }
        if (frontStatue) {
          if (z.isTroglobite || this._h4_hasExact(zChain, "ZombieRomanMedusa") || this._h4_hasExact(zChain, "ZombieWithPushingAction")) {
            if (!frontStatue._statueSlide && frontStatue.x > LAWN_X + 0.65 * CELL_W) {
              const mPamP = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
              const mRigP = window.SolsticeAnimRig;
              const pDurM = (mRigP && mPamP && mRigP.hasClip && mRigP.hasClip(mPamP, "push")) ? mRigP.getClipDuration(mPamP, "push", 121.0 / 30.0) : (121.0 / 30.0);
              const pEvtM = (mRigP && mPamP && mRigP.getClipEventTime) ? mRigP.getClipEventTime(mPamP, "push", ["use_action"], 60.0 / 30.0) : 2.0;
              z.eating = false;
              z._gsActive = false;
              z._medusaStatuePushState = {
                elapsed: 0,
                dur: pDurM,
                fireDelay: pEvtM > 0.1 ? pEvtM : 2.0,
                hasPushed: false,
                statue: frontStatue,
              };
              continue;
            }
          } else {
            z.eating = true;
            if (spdFactor > 0) this._playZombieEatSfx(z, frontStatue, false);
            this._damageZombie(frontStatue, Math.max(40, z.eatDps || 100) * spdFactor * dt, false, [], false, { noFlash: true });
            continue;
          }
        }

        // ZombiePianoSubsystem (0xc1bad4, 0xc1bbac, 0xc1c0ec) + ZombieAnimRig_CowboyBasic (0x1044e70, 0x1044ff8):
        // Continuously play "dance start" (16f) -> "dance loop" while any live ZombiePiano is active; slide lanes at 100.0 BU/s on global beat;
        // play "dance stop" (30f) -> "walk" only when piano music stops.
        const isDancerEligible = Boolean(
          z.isCowboyDancer || z.cowboyDanceState || (pianoMusicActive && zWorld && pianoWorlds.has(zWorld) && zm && zm.zombieClass === "ZombieBasic" && !z.isImp)
        );
        if (isDancerEligible) {
          const zPamD = this._getPam("zombie", z.id);
          const rigApiD = window.SolsticeAnimRig;
          const hasDanceClips = !zPamD || !rigApiD || !rigApiD.hasClip || rigApiD.hasClip(zPamD, "dance loop");
          const canDanceNow = Boolean(
            pianoMusicActive &&
            hasDanceClips &&
            !targetPlant &&
            !z.hypnotized &&
            !z.bleedingOut &&
            !z.mowedDown &&
            z.x < LAWN_X + 8.92 * CELL_W &&
            z.x > LAWN_X + 0.25 * CELL_W &&
            (z.freezeTimer || 0) <= 0 &&
            (z.butterTimer || 0) <= 0 &&
            (z.stunTimer || 0) <= 0
          );
          if (targetPlant || (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0 || z.hypnotized) {
            if (z.cowboyDanceState) {
              z.row = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
              z.visualRow = z.row;
              z.cowboyDanceState = null;
              z._gsActive = false;
            }
          } else if (!pianoMusicActive) {
            if (z.cowboyDanceState) {
              const dsStop = z.cowboyDanceState;
              const danceRateStop = spdFactor * (onSap ? 0.45 : 1.0);
              if (dsStop.phase !== "stop") {
                z.row = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
                z.visualRow = z.row;
                dsStop.phase = "stop";
                dsStop.elapsed = 0;
                dsStop.laneSliding = false;
                dsStop.targetRow = z.row;
                z._gsActive = false;
              }
              dsStop.elapsed += dt * danceRateStop;
              z.eating = false;
              if (dsStop.elapsed >= (dsStop.stopDur || (30 / 30))) {
                z.cowboyDanceState = null;
                z._gsActive = false;
              } else {
                continue;
              }
            }
          } else if (canDanceNow) {
            if (!z.cowboyDanceState || z.cowboyDanceState.phase === "stop") {
              const dStartDur = (rigApiD && zPamD && rigApiD.getClipDuration) ? rigApiD.getClipDuration(zPamD, "dance start", 16 / 30) : (16 / 30);
              const dStopDur = (rigApiD && zPamD && rigApiD.getClipDuration) ? rigApiD.getClipDuration(zPamD, "dance stop", 29 / 30) : (29 / 30);
              z.cowboyDanceState = {
                phase: "start",
                elapsed: 0,
                startDur: dStartDur,
                stopDur: dStopDur,
                laneSliding: false,
                fromRow: z.row,
                targetRow: z.row,
              };
              z._gsActive = false;
            }
            const ds = z.cowboyDanceState;
            const danceRate = spdFactor * (onSap ? 0.45 : 1.0);
            ds.elapsed += dt * danceRate;
            z.eating = false;

            if (ds.phase === "start") {
              z._gsActive = false;
              if (ds.elapsed >= ds.startDur) {
                ds.phase = "loop";
                ds.elapsed = 0;
                z._gsActive = false;
              }
            } else {
              // Continuous "dance loop": lane-swap slide at 100.0 BU/s (sub_c1bbac @ 0xc1bbac) on global beat while staying in "dance loop"
              if (pianoLaneSwapTriggered && !ds.laneSliding) {
                const nextRow = z.row <= 0 ? 1 : z.row >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? z.row - 1 : z.row + 1);
                ds.laneSliding = true;
                ds.fromRow = z.row;
                ds.targetRow = nextRow;
              }
              if (ds.laneSliding) {
                const stepRows = (100.0 / 76.0) * danceRate * dt;
                const curVis = typeof z.visualRow === "number" ? z.visualRow : z.row;
                const diffR = ds.targetRow - curVis;
                if (Math.abs(diffR) <= stepRows) {
                  z.visualRow = ds.targetRow;
                  z.row = ds.targetRow;
                  ds.laneSliding = false;
                } else {
                  z.visualRow = curVis + Math.sign(diffR) * stepRows;
                  z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
                }
              }
              const pxPerSec = z.speed * CELL_W * danceRate;
              if (rigApiD && rigApiD.stepZombieRootMotion) {
                rigApiD.stepZombieRootMotion(this, z, zPamD, pxPerSec, dt, PAM_SCALE);
              } else {
                z.x -= pxPerSec * dt;
              }
            }

            const flD = Number(ch.zombieDistance || 0);
            if (flD > 0 && !z.flying && z.x < LAWN_X + flD * CELL_W) {
              this.flowerTrampled = true;
              this._triggerObjectiveFail(
                "ZOMBIES TRAMPLED\nYOUR FLOWERS!",
                "Never let the zombies trample the flowers!",
                { wx: LAWN_X + flD * CELL_W, wy: LAWN_Y + (z.row + 0.5) * CELL_H }
              );
              break;
            }
            continue;
          }
        }
        if (z._laneShift) {
          z._laneShift.elapsed = (z._laneShift.elapsed || 0) + dt * spdFactor;
          const uLs = clamp(z._laneShift.elapsed / Math.max(0.05, z._laneShift.dur || 0.45), 0, 1);
          // ZombieLaneChangingSubsystem::sub_da1cfc (0xda1cfc) ease type 4 (cubic in-out)
          const eLs = z._laneShift.easeInOut
            ? (uLs < 0.5 ? 4.0 * uLs * uLs * uLs : 1.0 - Math.pow(-2.0 * uLs + 2.0, 3.0) * 0.5)
            : uLs;
          z.visualRow = z._laneShift.fromRow + (z._laneShift.toRow - z._laneShift.fromRow) * eLs;
          if (uLs >= 1) {
            z.visualRow = z.row;
            z._laneShift = null;
          }
        } else if (!z.isParrot && !z.isDove && !z._consultantLaneSlide && typeof z._splitSlideToRow !== "number") {
          z.visualRow = z.row;
        }

        if (targetPlant && isOctoEntity && !z.hypnotized) {
          z.eating = false;
          this._octoLaunchAtPlant(z, targetPlant);
          continue;
        }
        if (targetPlant && typeof z.vfunc_127_UpdateEating === "function") {
          const tpmPre = this._h4_getPlantMeta(targetPlant);
          const tpFwPre = (tpmPre && tpmPre.frameworkChain) || [];
          if (z.vfunc_127_UpdateEating(this, targetPlant, dt, spdFactor, zProps, tpFwPre)) {
            continue;
          }
        }

        const hasNonEmptyAtkRect = !(zAtkBoard && (zAtkBoard.mWidth <= 0 || zAtkBoard.mHeight <= 0));
        const opposingHypnoZ = (!targetPlant && hasNonEmptyAtkRect && !z.flying && !z.isSpawnedFlying && !z.isGeneralActor && !z.isGumObstacle && !z.isStatueObstacle)
          ? this.zombies.find((oz) => (
              oz &&
              oz !== z &&
              oz.hypnotized &&
              !oz.ignoreHypnoCollision &&
              !oz.bleedingOut &&
              !oz.mowedDown &&
              !oz.isUnderDancerPiano &&
              !oz.flying &&
              oz.hp > 0 &&
              oz.row === z.row &&
              Math.abs(oz.x - z.x) < (z.isZombossMech ? Math.max(48, (z.zombossColSpan || 2) * 0.45 * CELL_W) : 38)
            ))
          : null;
        if (opposingHypnoZ) {
          if (z.isBoss || z.isZombossMech) {
            this._damageZombie(opposingHypnoZ, 2500, true, [], false, { damageFlags: ["crushing", "bypass_shield"] });
            continue;
          }
          if (z.isGarg || this._h4_hasExact(zChain, "ZombieGargantuar")) {
            z.eating = false;
            z._enemyVsHypnoSmashCd = (typeof z._enemyVsHypnoSmashCd === "number" ? z._enemyVsHypnoSmashCd : 0) - dt * spdFactor;
            if (z._enemyVsHypnoSmashCd <= 0) {
              z._enemyVsHypnoSmashCd = 1.35;
              z.smashClip = "smash";
              z.smashTimer = 0.85;
              z.smashElapsed = 0;
              this._damageZombie(opposingHypnoZ, Math.max(1500, Number(z.smashDamage || zProps.SmashDamage || 1500)), true, [], false, { damageFlags: ["crushing"] });
            }
          } else {
            z.eating = true;
          }
          continue;
        }
        // ZombieFutureProtector::vfunc_29 (0xb4733c): ShieldActivationColumn & ShieldReactivationDelay -> shield_start (51f)
        if (z.isProtector && !z.bleedingOut && (z.stunTimer || 0) <= 0 && (z.freezeTimer || 0) <= 0) {
          const curColPr = (z.x - LAWN_X) / CELL_W;
          if (!z._protectorActivatedOnce && curColPr <= Number(z.protectorShieldActivationCol ?? 15.0)) {
            z._protectorActivatedOnce = true;
            z.shieldActive = true;
            const prPamAct = this._getPam("zombie", z.assetId || z.id);
            const prRigAct = window.SolsticeAnimRig;
            if (prPamAct && prRigAct && prRigAct.hasClip && prRigAct.hasClip(prPamAct, "shield_start")) {
              z.smashClip = "shield_start";
              z.smashClipOffset = 0;
              z.smashTimer = prRigAct.getClipDuration(prPamAct, "shield_start", 51.0 / 30.0);
              z.smashElapsed = 0;
            }
          } else if (!z.shieldActive && (z.protectorShieldCooldown || 0) > 0 && (z.protectorShieldInfinite || (z.protectorShieldCountRem || 0) > 0)) {
            z.protectorShieldCooldown = Math.max(0, z.protectorShieldCooldown - dt * spdFactor);
            if (z.protectorShieldCooldown <= 0) {
              if (!z.protectorShieldInfinite) {
                z.protectorShieldCountRem = Math.max(0, (z.protectorShieldCountRem || 0) - 1);
                z.protectorShieldHp = Math.max(1, Number(z.protectorShieldMaxHp || 1200));
              }
              z.shieldActive = true;
              const prPamRe = this._getPam("zombie", z.assetId || z.id);
              const prRigRe = window.SolsticeAnimRig;
              if (prPamRe && prRigRe && prRigRe.hasClip && prRigRe.hasClip(prPamRe, "shield_start")) {
                z.smashClip = "shield_start";
                z.smashClipOffset = 0;
                z.smashTimer = prRigRe.getClipDuration(prPamRe, "shield_start", 51.0 / 30.0);
                z.smashElapsed = 0;
              }
            }
          }
        }
        if (z._bonkFallSeq) {
          const bfs = z._bonkFallSeq;
          bfs.elapsed += dt * spdFactor;
          const airDurB = Math.max(0.05, bfs.bonkDur + bfs.fallDur);
          if (bfs.elapsed < airDurB) {
            const uFallB = clamp(Math.max(0, bfs.elapsed - bfs.bonkDur * 0.5) / Math.max(0.05, airDurB - bfs.bonkDur * 0.5), 0, 1);
            z.launchLiftY = bfs.startLiftPx * (1.0 - uFallB * uFallB);
            z.zHeightBoard = z.launchLiftY / (CELL_H / 76.0);
          } else {
            if (!bfs._playedLandSfx) {
              bfs._playedLandSfx = true;
              if (bfs.bonkClip === "bonk" && typeof this._playSfx === "function") this._playSfx("Play_Zomb_ZCorp_ChairRacer_Land");
            }
            z.launchLiftY = 0;
            z.zHeightBoard = 0;
          }
          if (bfs.elapsed >= bfs.totalDur) {
            z._bonkFallSeq = null;
            z.launchLiftY = 0;
            z.zHeightBoard = 0;
          } else {
            continue;
          }
        }
        if ((z._jetpackEnterRem || 0) > 0) {
          z._jetpackEnterElapsed = (z._jetpackEnterElapsed || 0) + dt * spdFactor;
          z._jetpackEnterRem = Math.max(0, z._jetpackEnterRem - dt * spdFactor);
        }
        if ((z._chairStartRem || 0) > 0) {
          z._chairStartElapsed = (z._chairStartElapsed || 0) + dt * spdFactor;
          z._chairStartRem = Math.max(0, z._chairStartRem - dt * spdFactor);
        }
        // ZombieFutureJetpack::vfunc_207 (0xb44698) & vfunc_208 (0xb449c8): smooth fly_up -> up_idle -> fly_down when flying over non-tall plants (+64 BU clearance)
        const isTrueJetpackFlier = Boolean(z.isJetpack || this._h4_hasExact(zChain, "ZombieFutureJetpack"))
          && Boolean(z.flying || z.isSpawnedFlying)
          && !/^seagull/i.test(String(z.id || ""));
        if (isTrueJetpackFlier && !z.bleedingOut && (z.stunTimer || 0) <= 0 && (z.freezeTimer || 0) <= 0) {
          const jpPamFo = this._getPam("zombie", z.assetId || z.id);
          const jpRigFo = window.SolsticeAnimRig;
          if (jpPamFo && jpPamFo.clips && jpPamFo.clips.fly_up && jpPamFo.clips.up_idle && jpPamFo.clips.fly_down) {
            const dirJp = (z.hypnotized || z.walkingRight) ? 1 : -1;
            const clear64Px = 64.0 * BOARD_TO_PX;
            const nearGroundPlant = this.plants.some((gp) => {
              if (!gp || gp.hp <= 0 || gp.row !== z.row || gp.isPad || gp.isMint || gp.instantFuse > 0) return false;
              const gpm = this._h4_getPlantMeta(gp);
              const gpProps = this._h4_getPlantTierProps(gp);
              if (gp.blocksFlying || (gpm && gpm.isTall) || gpProps.Height === "tall") return false;
              const gpx = gp.worldX ?? (LAWN_X + (gp.col + 0.5) * CELL_W);
              const aheadDist = (gpx - z.x) * dirJp;
              return aheadDist >= -38.0 * BOARD_TO_PX && aheadDist <= 46.0 * BOARD_TO_PX;
            });
            const upDurJp = (jpRigFo && jpRigFo.getClipDuration) ? jpRigFo.getClipDuration(jpPamFo, "fly_up", 54.0 / 30.0) : (54.0 / 30.0);
            const downDurJp = (jpRigFo && jpRigFo.getClipDuration) ? jpRigFo.getClipDuration(jpPamFo, "fly_down", 36.0 / 30.0) : (36.0 / 30.0);
            if (!z._jetpackFlyOverState && nearGroundPlant) {
              z._jetpackEnterRem = 0;
              z._jetpackFlyOverState = { phase: "up", elapsed: 0, upDur: upDurJp, downDur: downDurJp };
            } else if (z._jetpackFlyOverState) {
              const jfs = z._jetpackFlyOverState;
              jfs.elapsed += dt * spdFactor;
              // ZombieFutureJetpack::vfunc_208 (0xb449c8): fly_up -> up_idle -> fly_down lift is authored inside PAM at m_position.z = 0
              z.zHeightBoard = 0;
              z.launchLiftY = 0;
              if (jfs.phase === "up") {
                if (jfs.elapsed >= jfs.upDur) {
                  jfs.phase = "cruise";
                  jfs.elapsed = 0;
                }
              } else if (jfs.phase === "cruise") {
                if (!nearGroundPlant) {
                  jfs.phase = "down";
                  jfs.elapsed = 0;
                }
              } else {
                if (jfs.elapsed >= jfs.downDur) {
                  z._jetpackFlyOverState = null;
                }
              }
            }
          }
        }
        if (z.isProtector) {
          if (z._wasProtectorShieldActive && !z.shieldActive && (z.stunTimer || 0) <= 0 && z.hp > 0 && !z.bleedingOut && (z.smashTimer || 0) <= 0) {
            const prPamEnd = this._getPam("zombie", z.assetId || z.id);
            const prRigEnd = window.SolsticeAnimRig;
            if (prPamEnd && prRigEnd && prRigEnd.hasClip && prRigEnd.hasClip(prPamEnd, "shield_end")) {
              z._gsActive = false;
              z.smashClip = "shield_end";
              z.smashClipOffset = 0;
              z.smashTimer = prRigEnd.getClipDuration(prPamEnd, "shield_end", 28.0 / 30.0);
              z.smashElapsed = 0;
            }
          }
          z._wasProtectorShieldActive = Boolean(z.shieldActive);
        }
        // _stunElapsed and stun_end recovery are stepped in _h4_tickZombieConditionTimers (line 2074) before early stun continues
        if ((z.isWeasel || this._h4_hasExact(zChain, "ZombieWeasel")) && z._wasWeaselEating && !targetPlant && z.hp > 0 && !z.bleedingOut && (z.smashTimer || 0) <= 0) {
          z._wasWeaselEating = false;
          const wsPam = this._getPam("zombie", z.assetId || z.id);
          const wsRig = window.SolsticeAnimRig;
          if (wsPam && wsRig && wsRig.hasClip && wsRig.hasClip(wsPam, "eat stop")) {
            z._gsActive = false;
            z.smashClip = "eat stop";
            z.smashClipOffset = 0;
            z.smashTimer = wsRig.getClipDuration(wsPam, "eat stop", 20.0 / 30.0);
            z.smashElapsed = 0;
          }
        }
        if (z.isWeasel || this._h4_hasExact(zChain, "ZombieWeasel")) {
          z._wasWeaselEating = Boolean(targetPlant && z.eating);
        }

        // ZombieEightiesMC::vfunc_124 -> sub_b35b5c (0xb35b5c): 100-BU circular proximity scan for PlantHeight > 1 plants while jamActive
        if (!targetPlant && (z.isEightiesMc || this._h4_hasExact(zChain, "ZombieEightiesMC")) && z.jamActive && !z.hypnotized && (z.smashTimer || 0) <= 0) {
          const mcRadScan = Math.max(50, Number(zProps.JamAttackRadius ?? 100));
          const zBxScan = this._screenToBoardX(z.x);
          const zByScan = 222.0 + z.row * 76.0;
          const hasTallOrNormalInRad = this.plants.some((mp) => {
            if (!mp || mp.hp <= 0 || mp.isPad || mp.invulnerable || mp.isMint || !this._isPlantTargetable(mp)) return false;
            const mpm = this._h4_getPlantMeta(mp);
            const mpFw = (mpm && mpm.frameworkChain) || mp.frameworkChain || [];
            const mpProps = this._h4_getPlantTierProps(mp);
            const hLow = String(mpProps.Height || (mpm && mpm.height) || "").toLowerCase();
            const mpIdLow = String(mp.id || "").toLowerCase();
            if (
              hLow === "ground" || hLow === "low" ||
              mpIdLow === "puffshroom" || mpIdLow === "sunshroom" || mpIdLow === "shadowshroom" ||
              this._h4_hasExact(mpFw, "PlantSpikeweed") || this._h4_hasExact(mpFw, "PlantSpikerock") ||
              this._h4_hasExact(mpFw, "PlantIceweed") || this._h4_hasExact(mpFw, "PlantPotatomine") ||
              this._h4_hasExact(mpFw, "PlantTeleportatoMine") || this._h4_hasExact(mpFw, "PlantEscapeRoot") ||
              this._h4_hasExact(mpFw, "PlantIceburg") || this._h4_hasExact(mpFw, "PlantStallia") ||
              this._h4_hasExact(mpFw, "PlantSpringbean") || this._h4_hasExact(mpFw, "PlantLavaGuava") ||
              this._h4_hasExact(mpFw, "PlantSolarSage") || this._h4_hasExact(mpFw, "PlantOlivePit") ||
              this._h4_hasExact(mpFw, "PlantLilyPad")
            ) return false;
            const pBxS = mp.worldX != null ? this._screenToBoardX(mp.worldX) : (232.0 + mp.col * 64.0);
            const pByS = 222.0 + mp.row * 76.0;
            return Math.hypot(pBxS - zBxScan, pByS - zByScan) <= mcRadScan;
          });
          if (hasTallOrNormalInRad) {
            const mcPamS = this._getPam("zombie", z.id);
            const mcRigS = window.SolsticeAnimRig;
            const mcDurS = (mcRigS && mcPamS && mcRigS.getClipDuration) ? mcRigS.getClipDuration(mcPamS, "attack_jam", 70.0 / 30.0) : (70.0 / 30.0);
            const mcEvtS = (mcRigS && mcPamS && mcRigS.getClipEventTime) ? mcRigS.getClipEventTime(mcPamS, "attack_jam", ["use_action"], 31.0 / 30.0) : (31.0 / 30.0);
            const fireSecS = mcEvtS > 0.05 ? mcEvtS : (31.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "attack_jam";
            z.smashTimer = Math.max(fireSecS + 0.35, mcDurS);
            z.smashElapsed = 0;
            z._pendingWindupAction = { kind: "mc_jam_spin", fireSec: fireSecS, fired: false };
            continue;
          }
        }

        z.eating = Boolean(targetPlant);
        if (z.eating) z._monkeyEatElapsed = (z._monkeyEatElapsed || 0) + dt * spdFactor;
        else z._monkeyEatElapsed = 0;
        // ZombieBull / ZombieBullVeteran BuckRect check & Veteran BullRunAgainDelay re-charge
        const isBullEntity = Boolean(z.isBull || this._h4_hasExact(zChain, "ZombieBull") || this._h4_hasExact(zChain, "ZombieBullVeteran"));
        const isBullVetEntity = Boolean(z.isBullVeteran || this._h4_hasExact(zChain, "ZombieBullVeteran"));
        if (isBullEntity && !z.hypnotized && !z.walkingRight) {
          const zPosXBullEntry = this._screenToBoardX(z.x);
          // ZombieBull::vfunc_204 (0xae3428): street entry at BullPawLocation (810.0) plays "bull stamp" -> "bull run lead in" -> charge
          if (z._bullNeedsEntryLeadIn && !z.thrownRider && zPosXBullEntry <= Number(zProps.BullPawLocation || 810.0)) {
            z._bullNeedsEntryLeadIn = false;
            z._bullCharging = false;
            const bPamE = this._getPam("zombie", z.assetId || z.id);
            const bRigE = window.SolsticeAnimRig;
            const stampDur = (bRigE && bPamE && bRigE.hasClip && bRigE.hasClip(bPamE, "bull stamp"))
              ? bRigE.getClipDuration(bPamE, "bull stamp", 64.0 / 24.0)
              : 0;
            const leadDur = (bRigE && bPamE && bRigE.getClipDuration)
              ? bRigE.getClipDuration(bPamE, "bull run lead in", 13.0 / 24.0)
              : (13.0 / 24.0);
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Zomb_WildWest_Bull_Snort");
              this._playSfx("Play_Zomb_WildWest_Bull_FS_Scuff");
            }
            z.eating = false;
            z._gsActive = false;
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            if (stampDur > 0) {
              z.smashClip = "bull stamp";
              z.smashTimer = stampDur + leadDur;
              z._pendingWindupAction = {
                kind: "bull_stamp_done",
                fireSec: stampDur,
                fired: false,
                nextClip: "bull run lead in",
                leadInFireSec: stampDur + Math.max(0.05, leadDur - (1.0 / 24.0)),
              };
            } else {
              z.smashClip = "bull run lead in";
              z.smashTimer = leadDur;
              z._pendingWindupAction = {
                kind: "bull_lead_in",
                fireSec: Math.max(0.05, leadDur - (1.0 / 24.0)),
                fired: false,
              };
            }
            continue;
          }
          if (!z.thrownRider && zProps.BuckRect) {
            const zPosXBull = zPosXBullEntry;
            const br = zProps.BuckRect;
            const buckRectB = {
              mX: Math.trunc(zPosXBull + Number(br.mX ?? -45)),
              mY: Math.trunc(222.0 + z.row * 76.0 + Number(br.mY ?? 10) - Number(br.mHeight ?? 80)),
              mWidth: Math.max(8, Math.trunc(Number(br.mWidth ?? 40))),
              mHeight: Math.max(16, Math.trunc(Number(br.mHeight ?? 80))),
            };
            const buckPlant = this.plants.find((bp) => {
              if (!bp || bp.row !== z.row || !this._isPlantTargetable(bp) || bp.invulnerable || bp.isMint) return false;
              const bpm = this._h4_getPlantMeta(bp);
              const bpFw = (bpm && bpm.frameworkChain) || [];
              if (this._h4_hasExact(bpFw, "PlantSpikeweed") || this._h4_hasExact(bpFw, "PlantSpikerock") || this._h4_hasExact(bpFw, "PlantGoldLeaf")) return false;
              // ZombieBull::vfunc_215 (0xae4818): skip ground/low plants except PlantBrambleBush
              const bHeight = this._h4_plantHeightName(bp);
              if ((bHeight === "ground" || bHeight === "low") && !this._h4_hasExact(bpFw, "PlantBrambleBush")) return false;
              return this._rectsOverlapStrictBoard(buckRectB, this._getPlantCollisionRectBoard(bp));
            });
            if (buckPlant) {
              const bPamB = this._getPam("zombie", z.assetId || z.id);
              const bRigB = window.SolsticeAnimRig;
              const buckDur = (bRigB && bPamB && bRigB.getClipDuration)
                ? bRigB.getClipDuration(bPamB, "bull jump back", 115.0 / 24.0)
                : (115.0 / 24.0);
              const riderId = caches.impByWorld.get(zWorld) || caches.defaultImpId;
              z.eating = false;
              z._gsActive = false;
              z.smashClip = "bull jump back";
              z.smashClipOffset = 0;
              z.smashTimer = buckDur;
              z.smashElapsed = 0;
              z._pendingWindupAction = {
                kind: "bull_buck",
                fireSec: 65.0 / 24.0,
                fired: false,
                riderId,
              };
              continue;
            }
          } else if (isBullVetEntity && z.thrownRider && !z._bullCharging && !targetPlant && z.x <= LAWN_X + 8.6 * CELL_W) {
            z._bullRechargeRem = (typeof z._bullRechargeRem === "number" ? z._bullRechargeRem : Number(zProps.BullRunAgainDelay || 3.0)) - dt * spdFactor;
            if (z._bullRechargeRem <= 0) {
              z._bullRechargeRem = Math.max(1.5, Number(zProps.BullRunAgainDelay || 3.0));
              z.eating = false;
              z._gsActive = false;
              z.smashClip = "bull run lead in";
              z.smashClipOffset = 0;
              z.smashTimer = 13.0 / 24.0;
              z.smashElapsed = 0;
              z._pendingWindupAction = {
                kind: "bull_lead_in",
                fireSec: 12.0 / 24.0,
                fired: false,
              };
              continue;
            }
          }
        }

        if (targetPlant && !(Boolean(z.isFootballMech || this._h4_hasExact(zChain, "ZombieMechFootball")) && (this._h4_plantHeightName(targetPlant) === "ground" || this._h4_plantHeightName(targetPlant) === "low"))) {
          z.dinoSpeedTimer = 0;
          const tpm = this._h4_getPlantMeta(targetPlant);
          const tpFw = (tpm && tpm.frameworkChain) || [];
          const tpProps = this._h4_getPlantTierProps(targetPlant);

          const targetBlocksAir = Boolean(targetPlant.blocksFlying || (tpm && tpm.isTall) || tpProps.Height === "tall" || this._h4_hasExact(tpFw, "PlantTallnut"));

          // ZombiePirateBarrel::vfunc_208 (0xbc2ccc): unpushed standalone barrel does not melee-eat or crush adjacent plants; pushed barrel grinds in sub_bc260c above
          if (isStandaloneBarrelPre) {
            if (z._barrelPushed && !z._barrelGrindingPlant) {
              z._barrelRollTime = (z._barrelRollTime || 0) + dt * spdFactor;
            }
            z.eating = false;
            continue;
          }
          // ZombieFutureJetpack::vfunc_124 (0xb442d0) & vfunc_207 (0xb44698): Solstice 1.0.2 seagull enters fly_up directly on non-tall plants (35:SeagullRushProjectile 1000 dmg, 67:transform -> seagull_postrush), while Tall-nut triggers eat -> f120 play_anim fly_up
          if ((z.isJetpack || this._h4_hasExact(zChain, "ZombieFutureJetpack")) && !z._jetpackRushedOnce && !z.hypnotized && !targetBlocksAir) {
            const jpPam = this._getPam("zombie", z.assetId || z.id);
            if (jpPam && jpPam.clips && jpPam.clips.fly_up) {
              z._jetpackRushedOnce = true;
              const jpRig = window.SolsticeAnimRig;
              const flyUpDur = (jpRig && jpRig.getClipDuration) ? jpRig.getClipDuration(jpPam, "fly_up", 69.0 / 30.0) : (69.0 / 30.0);
              z.eating = false;
              z._gsActive = false;
              z.smashClip = "fly_up";
              z.smashClipOffset = 0;
              z.smashTimer = flyUpDur;
              z.smashElapsed = 0;
              continue;
            }
          }

          // ZombieIceAgeDodo::vfunc_204 (0xb8a168) & vfunc_210 (0xb8a724): fly MaximumGridSquaresToFlyOver (3.5 tiles) over first non-excluded plant, blocked mid-air by Tall-nut, with CooldownSecondsUntilNextJumpAvailable (99999s)
          if ((z.isDodo || this._h4_hasExact(zChain, "ZombieIceAgeDodo")) && !z.flying && !z._dodoFlightPhase && (z.dodoJumpCd || 0) <= 0) {
            const pFlySpec = zProps.PlantsToFlyOver || null;
            const allowedBySpec = !pFlySpec || this._h4_evalRestrictionSet(pFlySpec, [targetPlant.id, targetPlant.typeName]);
            const canFlyOverPlant = !targetBlocksAir && tpProps.Height !== "ground" && allowedBySpec;
            if (canFlyOverPlant) {
              const dPam = this._getPam("zombie", z.assetId || z.id);
              const dRig = window.SolsticeAnimRig;
              const maxSq = Math.max(1.0, Number(zProps.MaximumGridSquaresToFlyOver ?? 3.5));
              const dirDodo = (z.hypnotized || z.walkingRight) ? 1 : -1;
              z.eating = false;
              z._gsActive = false;
              z._dodoFlightPhase = "start";
              z._dodoFlightElapsed = 0;
              z._dodoStartDur = (dRig && dPam && dRig.getClipDuration) ? dRig.getClipDuration(dPam, "fly_start", 29.0 / 30.0) : (29.0 / 30.0);
              z._dodoEndDur = (dRig && dPam && dRig.getClipDuration) ? dRig.getClipDuration(dPam, "fly_end", 44.0 / 30.0) : (44.0 / 30.0);
              z._dodoTargetX = clamp(z.x + dirDodo * maxSq * CELL_W, LAWN_X + 12, LAWN_X + COLS * CELL_W + 24);
              z.dodoJumpCd = Math.max(1.0, Number(zProps.CooldownSecondsUntilNextJumpAvailable ?? 99999));
              continue;
            }
          }

          // ZombiePoleVaulter vaults over non-tall plant
          if ((z.isPoleVaulter || this._h4_hasExact(zChain, "ZombiePoleVaulter")) && !z.vaulted) {
            if (targetBlocksAir) {
              z.vaulted = true;
              z._gsActive = false;
            } else {
              z.eating = false;
              z.vaultTimer = 0.68;
              z.vaultElapsed = 0;
              z.vaultStartX = z.x;
              z.vaultEndX = Math.max(LAWN_X + 18, z.x - CELL_W * 1.25);
              continue;
            }
          }

          // ZombieZcorpRacer::vfunc_204 (0xbf0540), vfunc_206 (0xbf034c), vfunc_208 (0xbefeac) & sub_befee0:
          // deal ChairCollideDamage (5000), play full "chair_crash" clip on the chair, and launch zcorp_racer rider 2.5 tiles forward (75 BU apex, 2.5s)
          const isZcorpChairEntity = Boolean(z.isZcorpChair || this._h4_hasExact(zChain, "ZombieZcorpRacer"));
          if (isZcorpChairEntity && !z.racerSlammed) {
            z.racerSlammed = true;
            const chairHitDmg = Number(z.chairCollideDamage ?? zProps.ChairCollideDamage ?? 5000);
            const hasChairCap = Number(targetPlant.maxInstantCrushDamage || targetPlant.plantSmashDamage || tpProps.SmashDamage || 0) > 0 || this._h4_hasExact(tpFw, "PlantSpikerock") || this._h4_hasExact(tpFw, "PlantEscapeRoot");
            if (hasChairCap) this._squishPlant(targetPlant, z, chairHitDmg);
            else this._damagePlantFromEat(z, targetPlant, chairHitDmg);
            const passengerId = z.riderZombieType || zProps.RiderZombieType || caches.zcorpRacerPassengerId || "zcorp_racer";
            if (passengerId && this.zombieMap.has(String(passengerId).toLowerCase())) {
              const dirSign = (z.hypnotized || z.walkingRight) ? 1 : -1;
              const launchDist = Number(z.launchZombieDistance ?? zProps.LaunchZombieDistance ?? 2.5);
              const landX = clamp(z.x + dirSign * launchDist * CELL_W, LAWN_X + 0.5 * CELL_W, LAWN_X + 8.5 * CELL_W);
              const rider = this.spawnZombie(passengerId, z.row, z.x, false, {
                walkingRight: Boolean(z.hypnotized || z.walkingRight),
                launchArc: {
                  startX: z.x,
                  endX: landX,
                  apexPx: Number(z.launchZombieApex ?? zProps.LaunchZombieApex ?? 75) * (CELL_H / 76.0),
                  elapsed: 0,
                  dur: Number(z.launchZombieTimeToLand ?? zProps.LaunchZombieTimeToLand ?? 2.5),
                  parabolic: true,
                },
              });
              if (rider && z.hypnotized) {
                rider.hypnotized = true;
                rider.walkingRight = true;
              }
            }
            z.hp = 0;
            continue;
          }



          // PlantChardGuard::vfunc_86 (0xe75f60): trigger leaf toss only on zombies passing PlantChardGuard::vfunc_122_CanTossZombie / _h4_isValidSpringbeanTarget(..., true)
          const canChardToss = (targetPlant.m_framework && typeof targetPlant.m_framework.vfunc_122_CanTossZombie === "function")
            ? targetPlant.m_framework.vfunc_122_CanTossZombie(this, z)
            : this._h4_isValidSpringbeanTarget(targetPlant, z, true);
          if (this._h4_hasExact(tpFw, "PlantChardGuard") && canChardToss && ((targetPlant.pushesRem ?? targetPlant.leaves ?? 0) > 0 || targetPlant._chardPendingFling)) {
            if ((targetPlant._chardFlipCd || 0) <= 0 && !targetPlant._chardPendingFling && (targetPlant.pushesRem ?? targetPlant.leaves ?? 0) > 0) {
              const curVisLeaves = clamp(Math.round(targetPlant.leaves || 3), 1, 3);
              const flingClip = `attack_flip_leaves${curVisLeaves}`;
              const flingDur = curVisLeaves === 1 ? (54.0 / 30.0) : (43.0 / 30.0);
              this._triggerPlantAttackAnim(targetPlant, flingDur, flingClip);
              const ppl = Math.max(1, Number(targetPlant.pushesPerLeaf || tpProps.PushesPerLeaf || 1));
              if (typeof targetPlant.pushesRem !== "number") targetPlant.pushesRem = curVisLeaves * ppl;
              targetPlant.pushesRem = Math.max(0, targetPlant.pushesRem - 1);
              const nextLeavesCg = targetPlant.pushesRem > 0 ? clamp(Math.ceil(targetPlant.pushesRem / ppl), 1, 3) : 0;
              targetPlant._chardFlipCd = 0.62;

              const kbBoard = Number(tpProps.KnockbackOffset || 200);
              const kbDur = Math.max(0.15, Number(tpProps.KnockbackTime || 0.5));
              const kbApexPx = (0.25 * Number(tpProps.KnockbackHeight || 130) * kbDur) * (CELL_H / 76.0);
              const cgDmg = Number(targetPlant.dmg || 0);
              const posXCg = 232.0 + targetPlant.col * 64.0;
              const actCg = (targetPlant.actions && targetPlant.actions[0]) || {};
              const rrCg = actCg.RectTriggerRange || { mX: -35, mY: -50, mWidth: 95, mHeight: 60 };
              const cgRectB = {
                mX: Math.trunc(posXCg + Number(rrCg.mX ?? -35)),
                mY: Math.trunc(222.0 + targetPlant.row * 76.0 + Number(rrCg.mY ?? -50)),
                mWidth: Math.trunc(Number(rrCg.mWidth ?? 95)),
                mHeight: Math.trunc(Number(rrCg.mHeight ?? 60)),
              };
              targetPlant._chardPendingFling = {
                rem: 6.0 / 30.0,
                nextLeaves: nextLeavesCg,
                primaryZ: z,
                cgRectB,
                kbBoard,
                kbDur,
                kbApexPx,
                cgDmg,
              };

            }
            continue;
          }

          // ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70): always shovel non-PlantsToBashInsteadOfShovel plants ("shovel_attack" 84f, "use_shovel" @ f55 = 1.8333s); PlantRelocator resolves nearest free rightward cell or off-board fling
          if ((z.isExcavator || this._h4_hasExact(zChain, "ZombieExcavator")) && !z.shovelLost) {
            const bashSpec = zProps.PlantsToBashInsteadOfShovel || null;
            const shouldBash = Array.isArray(bashSpec)
              ? this._h4_hasCI(bashSpec, targetPlant.id)
              : (bashSpec && Array.isArray(bashSpec.List) && bashSpec.List.length > 0
                  ? this._h4_evalRestrictionSet(bashSpec, [targetPlant.id, targetPlant.typeName], tpFw)
                  : false);
            const isUnderground = this._h4_hasExact(tpFw, "PlantSpikeweed") || this._h4_hasExact(tpFw, "PlantSpikerock") || this._h4_hasExact(tpFw, "PlantGoldLeaf");
            if (!shouldBash && !isUnderground && !targetPlant.isPad) {
              const tossDist = Math.max(1, Number(zProps.PreferredDistanceToThrowPlant || 3));
              const exPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
              const exRig = window.SolsticeAnimRig;
              const shClip = (exRig && exPam && exRig.firstExistingClip(exPam, ["shovel_attack", "shovel", "smash"])) || "shovel_attack";
              const fullDur = (exRig && exPam && exRig.getClipDuration) ? exRig.getClipDuration(exPam, shClip, 84.0 / 30.0) : (84.0 / 30.0);
              const rawEvt = (exRig && exPam && exRig.getClipEventTime) ? exRig.getClipEventTime(exPam, shClip, ["use_shovel", "use_action"], 55.0 / 30.0) : (55.0 / 30.0);
              const fireSec = rawEvt > 0.05 ? rawEvt : (55.0 / 30.0);
              z.eating = false;
              z._gsActive = false;
              z.smashClip = shClip;
              z.smashTimer = Math.max(fireSec + 0.35, fullDur);
              z.smashElapsed = 0;
              z._pendingWindupAction = {
                kind: "excavator_shovel",
                fireSec,
                fired: false,
                targetPlant,
                startCol: targetPlant.col,
                tossDist,
              };
              continue;
            }
          }

          // ZombieBeachSurfer surfboard slam ("slam" 61f = 2.0333s, "use_action" @ f29 = 0.9667s; triggers on dry land AND on Lily Pad / plants over water)
          if ((z.isSurfer || this._h4_hasExact(zChain, "ZombieBeachSurfer")) && !z.droppedSurfboard) {
            const sfPam = this._getPam("zombie", z.id);
            const sfRig = window.SolsticeAnimRig;
            const sfClip = (sfRig && sfPam && sfRig.firstExistingClip(sfPam, ["slam", "smash"])) || "slam";
            const fullDur = (sfRig && sfPam && sfRig.getClipDuration) ? sfRig.getClipDuration(sfPam, sfClip, 61.0 / 30.0) : (61.0 / 30.0);
            const rawEvt = (sfRig && sfPam && sfRig.getClipEventTime) ? sfRig.getClipEventTime(sfPam, sfClip, ["use_action"], 29.0 / 30.0) : (29.0 / 30.0);
            const fireSec = rawEvt > 0.05 ? rawEvt : (29.0 / 30.0);
            if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Beach_Surfer_Board_Slam_Start");
            z.eating = false;
            z._gsActive = false;
            z.smashClip = sfClip;
            z.smashTimer = Math.max(fireSec + 0.35, fullDur);
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "surfer_slam",
              fireSec,
              fired: false,
              targetPlant,
              targetCol: targetPlant.col,
              targetRow: targetPlant.row,
            };
            continue;
          }

          if (this._h4_hasExact(zChain, "ZombieBigHeadBarrelRoller") && !z.barrelBroken && !z._pushedBarrel) {
            const hasBarrelCap = Number(targetPlant.maxInstantCrushDamage || targetPlant.plantSmashDamage || tpProps.SmashDamage || 0) > 0 || this._h4_hasExact(tpFw, "PlantSpikerock") || this._h4_hasExact(tpFw, "PlantEscapeRoot");
            if (hasBarrelCap) this._squishPlant(targetPlant, z, 2400);
            else this._damagePlantFromEat(z, targetPlant, 2400);
            continue;
          }
          // ZombiePirateBarrelPusher::vfunc_124 (0xbc5714): while pushing a live barrel, pusher does not melee-bite plants directly
          if ((z.isBarrelRoller || this._h4_hasExact(zChain, "ZombiePirateBarrelPusher")) && z._pushedBarrel && z._pushedBarrel.hp > 0 && this.zombies.includes(z._pushedBarrel)) {
            z.eating = false;
            z._barrelPusherWaiting = true;
            continue;
          }

          // ZombieMechFootball::vfunc_124 (0xb52344), vfunc_170 (0xb524e8) & vfunc_207 (0xb523c4): play one-shot "eat" (69f@30) and push plant chain at "push" event (f21 = 0.70s)
          const isFootballMechZ = Boolean(z.isFootballMech || this._h4_hasExact(zChain, "ZombieMechFootball"));
          if (isFootballMechZ) {
            const fmPam = this._getPam("zombie", z.assetId || z.id);
            const fmRig = window.SolsticeAnimRig;
            const fmDur = (fmRig && fmPam && fmRig.getClipDuration) ? fmRig.getClipDuration(fmPam, "eat", 69.0 / 30.0) : (69.0 / 30.0);
            const fmEvt = (fmRig && fmPam && fmRig.getClipEventTime) ? fmRig.getClipEventTime(fmPam, "eat", ["push"], 21.0 / 30.0) : (21.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "eat";
            z.smashClipOffset = 0;
            z.smashTimer = fmDur;
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "football_mech_push",
              fireSec: fmEvt > 0.05 ? fmEvt : (21.0 / 30.0),
              fired: false,
              targetPlant,
            };
            continue;
          }

          // Clear Dino T. Rex terrified sprint on reaching a plant
          z.terrifiedTimer = 0;
          // ZombieEightiesGlitter::vfunc_127 -> sub_b33658 (0xb33658) & sub_13387d4 (0x13387d4): while jamActive, skate-crush plants immediately (pause without eating on PF/invulnerable plants)
          if ((z.isGlitter || this._h4_hasExact(zChain, "ZombieEightiesGlitter")) && z.jamActive) {
            if (targetPlant.invulnerable || targetPlant.isMint || (targetPlant.pfTimer || 0) > 0) {
              z.eating = false;
              z._glitterBlockedByPfPlant = true;
              continue;
            }
            const gpx = targetPlant.worldX ?? (LAWN_X + (targetPlant.col + 0.5) * CELL_W);
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT");
            this.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT", clip: "animation", x: gpx, y: LAWN_Y + (targetPlant.row + PLANT_CELL_Y) * CELL_H, scale: 0.95, elapsed: 0, dur: 0.65 });
            z.eating = false;
            this._squishPlant(targetPlant, z, 999999);
            continue;
          }

          // ZombieEightiesPunk::vfunc_204 (0xb3861c), sub_b38254 & vfunc_208 (0xb386f8): while jamActive, push contiguous plant chain 1 col left over 0.50s (or 1.50s spin-arc off col 0) with PushCooldown (1.0s) while keeping walk_jam; deal KickFallbackDPS (200) on PlantsToKickInsteadOfPush
          const isPunkZ = Boolean(z.isEightiesPunk || this._h4_hasExact(zChain, "ZombieEightiesPunk"));
          if ((z._punkPushCd || 0) > 0) z._punkPushCd = Math.max(0, z._punkPushCd - dt * spdFactor);
          if (isPunkZ && z.jamActive) {
            const kickSpec = zProps.PlantsToKickInsteadOfPush || null;
            const kickInstead = Boolean(kickSpec && this._h4_evalRestrictionSet(kickSpec, [targetPlant.id, targetPlant.typeName]));
            const fallbackDps = Number(zProps.KickFallbackDPS ?? 200);
            if (kickInstead) {
              z.eating = false;
              this._damagePlantFromEat(z, targetPlant, fallbackDps * spdFactor * dt);
              continue;
            }
            if ((z._punkPushCd || 0) <= 0) {
              z._punkPushCd = Math.max(0.25, Number(zProps.PushCooldown ?? 1.0));
              const pushDirP = (z.hypnotized || z.walkingRight) ? 1 : -1;
              z.eating = false;
              this._h4_pushContiguousPlantChain(z.row, targetPlant.col, pushDirP, z, Number(zProps.PushDamageToZombies ?? fallbackDps));
            } else {
              z.eating = false;
            }
            continue;
          }

          // ZombieEightiesMC::vfunc_124 -> sub_b35b5c (0xb35b5c): skip ground/low plants on attack_jam trigger
          const tpHeightLowMc = String(tpProps.Height || (tpm && tpm.height) || "").toLowerCase();
          const tpIdLowMc = String(targetPlant.id || "").toLowerCase();
          const tpIsLowForMc = (
            tpHeightLowMc === "ground" || tpHeightLowMc === "low" ||
            tpIdLowMc === "puffshroom" || tpIdLowMc === "sunshroom" || tpIdLowMc === "shadowshroom" ||
            this._h4_hasExact(tpFw, "PlantSpikeweed") || this._h4_hasExact(tpFw, "PlantSpikerock") ||
            this._h4_hasExact(tpFw, "PlantIceweed") || this._h4_hasExact(tpFw, "PlantPotatomine") ||
            this._h4_hasExact(tpFw, "PlantTeleportatoMine") || this._h4_hasExact(tpFw, "PlantEscapeRoot") ||
            this._h4_hasExact(tpFw, "PlantIceburg") || this._h4_hasExact(tpFw, "PlantStallia") ||
            this._h4_hasExact(tpFw, "PlantSpringbean") || this._h4_hasExact(tpFw, "PlantLavaGuava") ||
            this._h4_hasExact(tpFw, "PlantSolarSage") || this._h4_hasExact(tpFw, "PlantOlivePit") ||
            this._h4_hasExact(tpFw, "PlantLilyPad")
          );
          if ((z.isEightiesMc || this._h4_hasExact(zChain, "ZombieEightiesMC")) && z.jamActive && !tpIsLowForMc) {
            const mcPam = this._getPam("zombie", z.id);
            const mcRig = window.SolsticeAnimRig;
            const mcDur = (mcRig && mcPam && mcRig.getClipDuration) ? mcRig.getClipDuration(mcPam, "attack_jam", 70.0 / 30.0) : (70.0 / 30.0);
            const mcEvt = (mcRig && mcPam && mcRig.getClipEventTime) ? mcRig.getClipEventTime(mcPam, "attack_jam", ["use_action"], 31.0 / 30.0) : (31.0 / 30.0);
            const fireSec = mcEvt > 0.05 ? mcEvt : (31.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "attack_jam";
            z.smashTimer = Math.max(fireSec + 0.35, mcDur);
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "mc_jam_spin",
              fireSec,
              fired: false,
            };
            continue;
          }

          // ZombieDinoBullyVeteran 2-clip smash ("eat" 26f@26fps=1.00s windup -> "smash_left" 41f@26fps=1.577s impact + crater)
          if (z.isRockpuncher || this._h4_hasExact(zChain, "ZombieDinoBullyVeteran")) {
            const rpPam = this._getPam("zombie", z.id);
            const rpRig = window.SolsticeAnimRig;
            const hasEatWindup = Boolean(rpRig && rpPam && rpRig.hasClip && rpRig.hasClip(rpPam, "eat") && rpRig.hasClip(rpPam, "smash_left"));
            const hasSmashStart = !hasEatWindup && Boolean(rpRig && rpPam && rpRig.hasClip && rpRig.hasClip(rpPam, "smash_start") && rpRig.hasClip(rpPam, "smash"));
            const windupSec = hasEatWindup
              ? rpRig.getClipDuration(rpPam, "eat", 1.00)
              : (hasSmashStart ? rpRig.getClipDuration(rpPam, "smash_start", 2.0 / 26.0) : 0.70);
            const mainSmashClip = hasEatWindup ? "smash_left" : (hasSmashStart ? "smash" : "smash_left");
            const recovSec = (rpRig && rpPam && rpRig.getClipDuration) ? rpRig.getClipDuration(rpPam, mainSmashClip, 41.0 / 26.0) : (41.0 / 26.0);
            const smashEvtSec = hasSmashStart && rpRig.getClipEventTime
              ? (windupSec + rpRig.getClipEventTime(rpPam, "smash", ["use_action"], 24.0 / 26.0))
              : windupSec;
            z.eating = false;
            z._gsActive = false;
            z.smashClip = hasEatWindup ? "eat" : (hasSmashStart ? "smash_start" : "smash_left");
            z.smashClipOffset = 0;
            z.smashTimer = (hasEatWindup || hasSmashStart) ? (windupSec + recovSec) : Math.max(1.1, recovSec);
            z.smashElapsed = 0;
            if (hasSmashStart) {
              z._pendingWindupAction = {
                kind: "rockpuncher_smash_start",
                fireSec: windupSec,
                fired: false,
                nextClip: "smash",
                smashImpactSec: smashEvtSec,
                targetPlant,
                targetCol: targetPlant.col,
                targetRow: targetPlant.row,
                smashDmg: Number(zProps.SmashDamage || 999999),
              };
            } else {
              z._pendingWindupAction = {
                kind: "rockpuncher_smash",
                fireSec: windupSec,
                fired: false,
                nextClip: hasEatWindup ? "smash_left" : "",
                targetPlant,
                targetCol: targetPlant.col,
                targetRow: targetPlant.row,
                smashDmg: Number(zProps.SmashDamage || 999999),
              };
            }
            continue;
          }

          // ZombieBull / ZombieBullVeteran rider buck & Veteran re-charge ramming smash (BullRammingDamage: 2000)
          if (isBullEntity && !z.thrownRider) {
            const bPamM = this._getPam("zombie", z.assetId || z.id);
            const bRigM = window.SolsticeAnimRig;
            const buckDurM = (bRigM && bPamM && bRigM.getClipDuration)
              ? bRigM.getClipDuration(bPamM, "bull jump back", 115.0 / 24.0)
              : (115.0 / 24.0);
            const riderId = caches.impByWorld.get(zWorld) || caches.defaultImpId;
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "bull jump back";
            z.smashClipOffset = 0;
            z.smashTimer = buckDurM;
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "bull_buck",
              fireSec: 65.0 / 24.0,
              fired: false,
              riderId,
            };
            continue;
          }
          if (isBullVetEntity && z.thrownRider && z._bullCharging) {
            z._bullCharging = false;
            z._bullRechargeRem = Math.max(1.5, Number(zProps.BullRunAgainDelay || 3.0));
            z.eating = false;
            z._gsActive = false;
            const ramDmg = Math.max(1000, Number(zProps.BullRammingDamage || 2000));
            const hasRamCap = Number(targetPlant.maxInstantCrushDamage || targetPlant.plantSmashDamage || tpProps.SmashDamage || 0) > 0 || this._h4_hasExact(tpFw, "PlantSpikerock") || this._h4_hasExact(tpFw, "PlantEscapeRoot");
            if (hasRamCap) this._squishPlant(targetPlant, z, ramDmg);
            else this._damagePlantFromEat(z, targetPlant, ramDmg);
            z.smashClip = "bull jump back";
            z.smashClipOffset = 0;
            z.smashTimer = 0.48;
            z.smashElapsed = 0;
            continue;
          }

          // ZombieRomanImp::vfunc_226 (0xbe04b0) deploys net ONLY on post-launch "land" use_action (f7 = 0.2333s), never on regular walking melee contact

          // ZombieZCorpImp::vfunc_170 (0xbe95ec): repeatable mini-Gargantuar "eat" (91f = 3.0333s) smash dealing SmashDamage (750) at f39 = 1.30s
          if (z.isZCorpImp || this._h4_hasExact(zChain, "ZombieZCorpImp")) {
            const zcPam = this._getPam("zombie", typeof this._zombiePamId === "function" ? this._zombiePamId(z) : (z.assetId || z.id));
            const zcRig = window.SolsticeAnimRig;
            const zcDur = (zcRig && zcPam && zcRig.getClipDuration) ? zcRig.getClipDuration(zcPam, "eat", 91.0 / 30.0) : (91.0 / 30.0);
            const smashDmgZ = Math.max(250, Number(z.smashDamage || zProps.SmashDamage || 750));
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "eat";
            z.smashClipOffset = 0;
            z.smashTimer = zcDur;
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "zcorp_imp_smash",
              fireSec: Math.min(39.0 / 30.0, zcDur * 0.6),
              fired: false,
              targetPlant,
              targetCol: targetPlant.col,
              smashDmg: smashDmgZ,
            };
            continue;
          }

          // ZombieExplorer::vfunc_124 (0xb1d4fc) & vfunc_133 (0xb1d5ec) -> sub_1336d2c (0x1336d2c) -> sub_1273244 (0x1273244) & sub_12325f8 (0x12325f8):
          // spawn POPANIM_EFFECTS_PLANT_BURNT ("animation", 50f@24fps) centered on tile (col*64+232, row*76+198) BU with mOrigin=(0.5, 0.5) = [225.0, 225.0] PAM + Play_Zomb_Egypt_Explorer_Mvmt_Burn
          if ((z.isTorch || this._h4_hasExact(zChain, "ZombieExplorer")) && z.chillTimer <= 0 && z.freezeTimer <= 0 && !z.torchOut) {
            this._getPam("popanim", "POPANIM_EFFECTS_PLANT_BURNT");
            this.splats.push({
              pam: "POPANIM_EFFECTS_PLANT_BURNT",
              clip: "animation",
              x: LAWN_X + (targetPlant.col + 0.5) * CELL_W,
              y: LAWN_Y + (targetPlant.row + 0.5) * CELL_H,
              pamAnchor: [225.0, 225.0],
              pamAnchorInPamUnits: true,
              scale: (CELL_H / 152.0) / PAM_SCALE,
              elapsed: 0,
              dur: 50.0 / 24.0,
            });
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Zomb_Egypt_Explorer_Mvmt_Burn", targetPlant.col);
            }
            this._damagePlantFromEat(z, targetPlant, 9999);
            continue;
          }

          // ZombieModernAllStar::vfunc_204 (0xbb94b8) & vfunc_207 (0xbb9918): play tackle clip (39f@30, use_action @ f5) before switching to post-tackle walk
          if ((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar") || this._h4_hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled) {
            z.tackled = true;
            z.lostTackleCharge = true;
            z.eating = false;
            z._gsActive = false;
            const tackleDmg = Number(z.smashDamage || zProps.SmashDamage || 1500);
            const asPam = this._getPam("zombie", z.assetId || z.id);
            const asRig = window.SolsticeAnimRig;
            if (asPam && asRig && asRig.hasClip && asRig.hasClip(asPam, "tackle")) {
              const tkDur = asRig.getClipDuration ? asRig.getClipDuration(asPam, "tackle", 39.0 / 30.0) : (39.0 / 30.0);
              const tkEvt = asRig.getClipEventTime ? asRig.getClipEventTime(asPam, "tackle", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
              z.smashClip = "tackle";
              z.smashClipOffset = 0;
              z.smashTimer = tkDur;
              z.smashElapsed = 0;
              z._pendingWindupAction = {
                kind: "allstar_tackle",
                fireSec: tkEvt > 0.02 ? tkEvt : (5.0 / 30.0),
                fired: false,
                targetPlant,
                tackleDmg,
              };
            } else {
              this._squishPlant(targetPlant, z, tackleDmg);
            }
            continue;
          }

          // ZombieChickenFarmer::vfunc_127 (0xae9d54): release chickens immediately upon biting any non-PlantHypnoShroom plant
          if (z.isChickenFarmer && !z.releasedCritters && !z.hypnotized && !z.shrunk && !this._h4_hasExact(tpFw, "PlantHypnoShroom")) {
            this._releaseZombieCritters(z);
          }

          if (isGargEntity) {
            const pam = this._getPam("zombie", z.id);
            const rigApi = window.SolsticeAnimRig;
            const hasEatW = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "eat"));
            const hasSmL = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "smash_left"));
            const hasSmR = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "smash_right"));
            z.eating = false;
            z._gsActive = false;
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            z.smashTarget = targetPlant;
            z.smashTargetCol = targetPlant.col;
            z.smashTargetRow = targetPlant.row;
            z.smashDealt = false;
            if (hasEatW && hasSmL && hasSmR) {
              // Gargantuar Prime (POPANIM_ZOMBIE_GARGANTUAR): "eat" (34f=1.1333s) -> "smash_left" (45f=1.50s, Hit #1 @ f0) -> "smash_right" (12f=0.40s, Hit #2 @ f0)
              const eatDur = rigApi.getClipDuration(pam, "eat", 34.0 / 30.0);
              const leftDur = rigApi.getClipDuration(pam, "smash_left", 45.0 / 30.0);
              const rightDur = rigApi.getClipDuration(pam, "smash_right", 12.0 / 30.0);
              z._isMechDoubleSmash = true;
              z.smashClip = "eat";
              z.smashNextClip1 = "smash_left";
              z.smashNextClip2 = "smash_right";
              z.smashHitTime = eatDur;
              z.smashSecondHitTime = eatDur + leftDur;
              z.smashSecondDealt = false;
              z.smashTimer = eatDur + leftDur + rightDur;
            } else if (hasEatW && hasSmL) {
              // Standard 2-clip Gargantuars: "eat" (38f=1.2667s windup) -> "smash_left" (53f=1.7667s, Hit #1 @ f0)
              const eatDur = rigApi.getClipDuration(pam, "eat", 38.0 / 30.0);
              const leftDur = rigApi.getClipDuration(pam, "smash_left", 53.0 / 30.0);
              z._isMechDoubleSmash = false;
              z.smashClip = "eat";
              z.smashNextClip1 = "smash_left";
              z.smashNextClip2 = "";
              z.smashHitTime = eatDur;
              z.smashSecondHitTime = 0;
              z.smashSecondDealt = true;
              z.smashTimer = eatDur + leftDur;
            } else if (hasEatW) {
              // ZCorp Gargantuar single-clip "eat" (91f=3.0333s, impact @ f39=1.30s)
              const eatDur = rigApi.getClipDuration(pam, "eat", 91.0 / 30.0);
              z._isMechDoubleSmash = false;
              z.smashClip = "eat";
              z.smashNextClip1 = "";
              z.smashNextClip2 = "";
              z.smashHitTime = Math.min(1.30, eatDur * 0.45);
              z.smashSecondHitTime = 0;
              z.smashSecondDealt = true;
              z.smashTimer = eatDur;
            } else {
              const smClipKey = (rigApi && pam && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, ["smash_left", "smash"])) || "smash_left";
              const fullClipDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClipKey, 1.767) : 1.767;
              z._isMechDoubleSmash = false;
              z.smashClip = smClipKey;
              z.smashNextClip1 = "";
              z.smashNextClip2 = "";
              z.smashHitTime = 1.00;
              z.smashSecondHitTime = 0;
              z.smashSecondDealt = true;
              z.smashTimer = Math.max(1.35, fullClipDur);
            }
            continue;
          }

          // Bite interval flash (0.11s every ~0.28s bite tick) & Chill Condition Speed Factor (0.6x slows eating by 40%)
          const biteCondFactor = this._h4_getCondSpeedFactor(z);
          let eatMult = (z.shrunk ? 0.5 : 1.0) * biteCondFactor;
          if ((z.isNewspaper || this._h4_hasExact(zChain, "ZombieModernNewspaper") || this._h4_hasExact(zChain, "ZombieBigHeadNewspaper")) && z.enraged) {
            eatMult *= Number(z.enragedDpsScale || zProps.EnragedDpsScale || zProps.EnragedDamageScale || 4.0);
          }
          // ZombieCarnieGrinderhead (vfunc_115/123/124/170) only adds the monkey walk/eat animations and sounds; it eats at
          // the plain EatDPS, so no grinder multiplier here
          const biteDmg = zEatDpsVal * eatMult * dt;
          if (biteDmg > 0) {
            this._playZombieEatSfx(z, targetPlant, true);
            const bitePeriod = 0.28;
            if (!z._eatingTargetRef || z._eatingTargetRef !== targetPlant) {
              z._eatingTargetRef = targetPlant;
              z._biteTickAcc = 0;
              targetPlant.biteFlashTimer = 0.11;
              targetPlant.eatFlashTimer = 0.11;
            } else {
              z._biteTickAcc = (z._biteTickAcc || 0) + dt * biteCondFactor;
              if (z._biteTickAcc >= bitePeriod) {
                z._biteTickAcc %= bitePeriod;
                targetPlant.biteFlashTimer = 0.11;
                targetPlant.eatFlashTimer = 0.11;
              }
            }
          }

          // PlantGarlic bite damage -> FromEating.EatDuration (0.5s) -> RegretfulDuration (1.5s) disgust + stink lines -> LaneChangeDuration (0.5s)
          if (this._h4_hasExact(tpFw, "PlantGarlic")) {
            this._damagePlantFromEat(z, targetPlant, biteDmg);
            const eatAff = tpProps.ZombiesAffectedByEating || null;
            const canDivert = !eatAff || this._h4_evalRestrictionSet(eatAff, [z.id, z.typeName], zChain);
            if (canDivert && (z.slideCooldown || 0) <= 0 && !z._garlicRegret) {
              const fromEatGa = tpProps.FromEating || {};
              const eatDurReq = Math.max(0.12, Number(fromEatGa.EatDuration ?? 0.5));
              if (z._garlicEatRef !== targetPlant) {
                z._garlicEatRef = targetPlant;
                z._garlicEatAcc = 0;
              }
              z._garlicEatAcc = (z._garlicEatAcc || 0) + dt * biteCondFactor;
              if (z._garlicEatAcc >= eatDurReq || targetPlant.hp <= 0) {
                z._garlicEatAcc = 0;
                z._garlicEatRef = null;
                z.eating = false;
                const regretDurGa = Math.max(0.25, Number(fromEatGa.RegretfulDuration ?? 1.5));
                if (typeof this._playSfx === "function") {
                  this._playSfx(fromEatGa.SoundOfRegret || "Play_Plant_Garlic_Bite_Move_Zombie");
                }
                this._getPam("popanim", "POPANIM_EFFECTS_GARLIC_STINK_LINES");
                const bpxYGaEat = CELL_H / 76.0;
                const zScaleGa = (z.shrunk ? 0.55 : 1.0) * (z.artScale || 1.0);
                this.splats.push({
                  pam: "POPANIM_EFFECTS_GARLIC_STINK_LINES",
                  clip: "stink",
                  x: z.x - 14 * BOARD_TO_PX * zScaleGa,
                  y: LAWN_Y + (((typeof z.visualRow === "number" ? z.visualRow : z.row) + ZOMBIE_CELL_Y) * CELL_H) - 58 * bpxYGaEat * zScaleGa,
                  scale: zScaleGa,
                  elapsed: 0,
                  dur: regretDurGa + 0.35,
                });
                z._garlicRegret = {
                  rem: regretDurGa,
                  elapsed: 0,
                  laneChangeDur: Math.max(0.1, Number(fromEatGa.LaneChangeDuration ?? 0.5)),
                  indiffDur: Math.max(0.8, Number(fromEatGa.IndifferenceDuration ?? 1.5)),
                  stunDur: Math.max(0, Number(fromEatGa.StunDuration || 0)),
                  soundUp: fromEatGa.SoundOfMoveUp || "Play_Plant_Garlic_Bite_Move_Zombie_Up",
                  soundDown: fromEatGa.SoundOfMoveDown || "Play_Plant_Garlic_Bite_Move_Zombie_Down",
                };
              }
            }
          } else {
            this._damagePlantFromEat(z, targetPlant, biteDmg);
            if (this._h4_hasExact(tpFw, "PlantButtercup") && targetPlant.hp > 0 && (targetPlant.pfTimer || 0) <= 0 && (targetPlant._buttercupCd || 0) <= 0) {
              const bcExcl = tpProps.ZombiesExcludeList || null;
              const bcAllowed = !bcExcl || this._h4_evalRestrictionSet(bcExcl, [z.id, z.typeName], zChain);
              if (bcAllowed) {
                const actBc0 = targetPlant.actions && targetPlant.actions[0];
                const cdMinBc = Number((actBc0 && actBc0.CooldownTimeMin) || 2.85);
                const cdMaxBc = Number((actBc0 && actBc0.CooldownTimeMax) || cdMinBc);
                targetPlant._buttercupCd = cdMaxBc > cdMinBc ? (cdMinBc + Math.random() * (cdMaxBc - cdMinBc)) : cdMinBc;
                this._triggerPlantAttackAnim(targetPlant, 0.75, "attack");
                const bcSpec = (actBc0 && actBc0.projSpec) || targetPlant.projectileSpec;
                if (bcSpec) {
                  const bcFootX = LAWN_X + (targetPlant.col + 0.5) * CELL_W;
                  const bcFootY = LAWN_Y + (targetPlant.row + PLANT_CELL_Y) * CELL_H;
                  const aimLeftPx = Number(tpProps.AmountToAimLeftOfZombie || 0.33) * CELL_W;
                  const aimTarget = { x: Math.max(bcFootX + 8, z.x - aimLeftPx), row: z.row, visualRow: z.visualRow, speed: 0, eating: true };
                  const bcPr = this._makeProjectileFromPlant(targetPlant, bcFootX + 15 * BOARD_TO_PX, bcFootY - 48, targetPlant.row, 0, 0, 1.0, bcSpec, aimTarget);
                  bcPr.dmg = Number((actBc0 && actBc0.Damage) || targetPlant.dmg || 100);
                  this.projectiles.push(bcPr);
                }
              }
            }
            const tpIsHollyShield = ((targetPlant.plantCat && targetPlant.plantCat.propsClass) === "HollyBarrierLeafProps");
            if (tpIsHollyShield) {
              const reflectDps = Number(targetPlant.dmg || 35);
              this._damageZombie(z, reflectDps * dt, false, []);
              if (!(z.isStiltwalker && !z.stiltsLost) && (z.slideCooldown || 0) <= 0) {
                z.slideCooldown = 1.1;
                z.x += 26;
              }
            } else if (this._h4_hasExact(tpFw, "PlantImpPear") && targetPlant.hp <= 0) {
              if (z.isImp) {
                this._damageZombie(z, z.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
              } else if (!z.isGarg) {
                const impType = String(tpProps.ImpType || "");
                const zx = z.x;
                const zr = z.row;
                this.zombies.splice(i, 1);
                if (impType && this.zombieMap && this.zombieMap.has(impType.toLowerCase())) {
                  this.spawnZombie(impType, zr, zx, false);
                }
                continue;
              }
            } else if (this._h4_hasExact(tpFw, "PlantElectricitea") && targetPlant.hp <= 0) {
              this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK");
              this.splats.push({ pam: "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK", clip: "animation", x: z.x, y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 42, scale: 1.0, elapsed: 0, dur: 0.85 });
              for (const oz of this.zombies) {
                if (!oz.hypnotized && Math.abs(oz.row - z.row) <= 1 && Math.abs(oz.x - z.x) <= CELL_W * 1.8) {
                  this._damageZombie(oz, 900, true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
                }
              }
            } else if (this._h4_hasExact(tpFw, "PlantSweetPotato") && targetPlant.hp <= 0) {
              this._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
              for (let cc = 0; cc < COLS; cc++) {
                this.splats.push({ pam: "POPANIM_EFFECTS_JALAPENO_FIRE", clip: "idle", x: LAWN_X + (cc + 0.5) * CELL_W, y: LAWN_Y + (targetPlant.row + PLANT_CELL_Y) * CELL_H, scale: 0.96, elapsed: 0, dur: 0.95 });
              }
              for (const oz of this.zombies) {
                if (!oz.hypnotized && oz.row === targetPlant.row) {
                  this._damageZombie(oz, 1800, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
                }
              }
            }
          }
        } else {
          z._eatingTargetRef = null;
          z._biteTickAcc = 0;
          if ((z.isAllStar || this._h4_hasExact(zChain, "ZombieModernAllStar")) && !z.tackled && zCol >= 0 && zCol < COLS) {
            const hitGiIdx = this.gridItems.findIndex(
              (g) => g.destructible && g.col === zCol && g.row === z.row && Math.abs(z.x - (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W))) < 36
            );
            if (hitGiIdx !== -1) {
              z.tackled = true;
              z.lostTackleCharge = true;
              z._gsActive = false;
              const hg = this.gridItems[hitGiIdx];
              hg.hp -= Number(z.smashDamage || zProps.SmashDamage || 1500);
              if (hg.hp <= 0) {
                this._h4_destroyGridItemWithEffects(hitGiIdx, false);
              }
              continue;
            }
          }
        }

        // Polymorphic C++ Zombie::vfunc_124 @ 0xc506b4 locomotion dispatch (executes Zombie.mjs / subclass vfunc_124!)
        const walkStepFn = typeof z.vfunc_124 === "function" ? z.vfunc_124 : (typeof z.vfunc_124_UpdateWalking === "function" ? z.vfunc_124_UpdateWalking : z.vfunc_124_BaseWalk);
        if (typeof walkStepFn === "function") {
          const walkRes = walkStepFn.call(z, this, dt, spdFactor, zProps, {
            targetPlant,
            isAirBarrelMode,
            isBallMode,
            isStandaloneBarrelPre,
            isBreakdancerZ,
            isBullEntity,
            isBullVetEntity,
            onSap,
            zombieIdx: i,
          });
          if (walkRes === "spliced") continue;
        }

        const fl = Number(ch.zombieDistance || 0);
        if (!z.bleedingOut && !z.mowedDown && fl > 0 && !z.flying && z.x < LAWN_X + fl * CELL_W - CELL_W * 0.5) {
          this.flowerTrampled = true;
          this._triggerObjectiveFail(
            "Don't let the zombies trample the flowers",
            "Don't let the zombies trample the flowers!",
            null
          );
          break;
        }

        const canTriggerWin = z.canTriggerWin !== false && zProps.CanTriggerZombieWin !== false;
        const bypassesMowerHighFlyer = Boolean(z.flying && !z.balloonPopped && Number(z.hitRect && z.hitRect.mY) <= -50);
        if (!z.bleedingOut && !z.mowedDown && canTriggerWin && z.x <= mowerTriggerX) {
          const mower = bypassesMowerHighFlyer ? null : this.mowers.find((m) => m.row === z.row && !m.used && !m.active);
          if (mower) {
            this._activateMower(mower, false);
            if (ch.saveMowersChallenge && !this.outcome) {
              this.mowersLostCount = (this.mowersLostCount || 0) + 1;
              this._triggerObjectiveFail("MOWER LOST!", "Don't lose any lawn mowers!");
              break;
            }
            if (this.outcome === "lose") break;
          } else if (z.x <= loseScreenX) {
            if (zombieDiesAtWinLine) {
              this.zombies.splice(i, 1);
              continue;
            }
            this.outcome = "lose";
            this.loseZombie = z;
            this.loseZombie.x = loseScreenX;
            this.loseZombie.loseAlpha = 1.0;
            this.loseElapsed = 0;
            if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            break;
          }
        } else if (!z.walkingRight && z.x <= loseScreenX - 72) {
          this.zombies.splice(i, 1);
          continue;
        }
      }
    },
  });
}
export default installZombieSimulation;
