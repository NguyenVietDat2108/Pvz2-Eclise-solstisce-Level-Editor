/* APK Plant & PlantFramework Hierarchy (engine/plants/PlantFramework.mjs) */
let _installPlantFrameworkRuntime_done = false;
export function installPlantFrameworkRuntime() {
  if (_installPlantFrameworkRuntime_done) return;
  _installPlantFrameworkRuntime_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;



  // ==========================================================================
  // 1:1 libPVZ2.so C++ PlantFramework Subclass VTable Definitions (0x239bda0)
  // ==========================================================================
  (function registerCppPlantFrameworkVTables() {
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (!Reg || typeof Reg.defineVirtualMethods !== "function") return;

    // PlantIntensiveCarrot::vfunc_7 (0xe44f78) & PlantFramework::vfunc_10: requires a revivable dead plant record on (col, row)
    Reg.defineVirtualMethods("PlantIntensiveCarrot", "PlantFramework", {
      vfunc_10_CanPlantAt(board, col, row) {
        return Boolean(board._w6b_findRevivableDeadRecord(col, row));
      },
    });

    // PlantGraveBuster::vfunc_10 (0xe2b25c): requires gravestone / CanBeEatenByGravebuster === true and !== false (rejects egg & sheepforce)
    Reg.defineVirtualMethods("PlantGraveBuster", "PlantFramework", {
      vfunc_10_CanPlantAt(board, col, row, gridIdx) {
        return board.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
        });
      },
    });

    // PlantHotPotato::vfunc_7 (0xe6e238) & PlantFramework::vfunc_10: requires iceblock / octopus / zombie-cond target or frosted plant on (col, row)
    Reg.defineVirtualMethods("PlantHotPotato", "PlantFramework", {
      vfunc_10_CanPlantAt(board, col, row, gridIdx) {
        return (
          board.gridItems.some((g) => {
            if (g.col !== col || g.row !== row) return false;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget));
          }) ||
          board.plants.some((tp) => tp.col === col && tp.row === row && (tp.frostStage || 0) > 0)
        );
      },
    });

    // PlantWallnut::vfunc_7 (0xe209cc), vfunc_42 (0xe20fbc), vfunc_49 (0xe20fe8), vfunc_50 (0xe210ac), vfunc_77 (0xe20d3c): Shield16000 sync
    Reg.defineVirtualMethods("PlantWallnut", "PlantFramework", {
      updatePlantAbility(board, dt) {
        if (this.m_plant && Array.isArray(this.m_plant.frameworkChain) && this.m_plant.frameworkChain[0] === "PlantWallnut" && typeof this.cppSyncWallnutShieldTick === "function") {
          return this.cppSyncWallnutShieldTick(board, dt);
        }
        return false;
      },
    });

    // PlantFramework::vfunc_80 (0x7c9f74): tall plant height blocking low fliers
    Reg.defineVirtualMethods("PlantTallnut", "PlantWallnut", {
      vfunc_80_GetHeight(board) {
        return typeof this.cppResolveTallnutHeight === "function" ? this.cppResolveTallnutHeight(board) : "tall";
      },
    });

    // Ground/low plants (PlantSpikeweed, PlantSpikerock, PlantIceweed)
    for (const groundCls of ["PlantSpikeweed", "PlantSpikerock", "PlantIceweed"]) {
      Reg.defineVirtualMethods(groundCls, "PlantFramework", {
        vfunc_80_GetHeight(board) {
          const p = this.m_plant;
          const props = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
          return String(props.Height || "ground").toLowerCase();
        },
      });
    }
    Reg.defineVirtualMethods("PlantSpikeweed", "PlantFramework", {
      vfunc_36_UpdateAbility(board, dt, pProps, chillRate) {
        const p = this.m_plant;
        if (p && Array.isArray(p.frameworkChain) && p.frameworkChain[0] === "PlantSpikeweed" && typeof this.updatePlantAbility === "function") {
          return Boolean(this.updatePlantAbility(board, dt, pProps, chillRate));
        }
        return false;
      },
    });

    // PlantMagnetShroom::vfunc_121 (0xe174ec -> sub_e19f3c @ 0xe19f3c) & PlantMagnetShroom::vfunc_36 (0xe16848): installed by PlantMagnetShroom.mjs
    Reg.ensureRegisteredClass("PlantMagnetShroom", "PlantFramework");

    // PlantEMPea::vfunc_86 (0xe4c568 -> sub_e4c5d4 @ 0xe4c5d4): applies Condition 29 ("empea") polymorphically via z.vfunc_69_IsAffectedByEMP
    Reg.defineVirtualMethods("PlantEMPea", "PlantFramework", {
      vfunc_86_OnAnimEvent(board, cmdName, pProps) {
        if (cmdName !== "detonate") return false;
        const p = this.m_plant;
        if (!p || !board) return false;
        const empProps = pProps || {};
        const empDur = Math.max(4.0, Number(empProps.StunDuration || p.stunDuration || 5.0));
        const empRad = Math.max(1.5, Number(empProps.ExplodeRadius || p.explodeRadius || 2.5));
        const rawAff = Array.isArray(empProps.AffectedZombieTypes) && empProps.AffectedZombieTypes.length
          ? empProps.AffectedZombieTypes
          : [
              "future_imp", "future_jetpack", "future_jetpack_disco", "future_jetpack_veteran",
              "future_protector", "iz_shield", "future_protector_veteran", "mech_cone", "mech_cone_veteran",
              "football_mech", "disco_mech", "future_gargantuar", "future_gargantuar_s18",
              "zombossmech_future", "general_zmech_phase1", "general_zmech_phase2", "general_zmech_phase3",
            ];
        const affSet = new Set(rawAff.map((t) => String(t || "").toLowerCase()));
        for (const z of board.zombies) {
          if (!z || z.hypnotized || z.hp <= 0) continue;
          const zTypeLow = String(z.typeName || "").toLowerCase();
          const zIdLow = String(z.id || "").toLowerCase();
          const isEmpAffected = typeof z.vfunc_69_IsAffectedByEMP === "function"
            ? z.vfunc_69_IsAffectedByEMP(board, affSet)
            : (affSet.has(zTypeLow) || affSet.has(zIdLow));
          if (!isEmpAffected) continue;
          const zc = (z.x - LAWN_X) / CELL_W;
          if (Math.abs(z.row - p.row) <= Math.ceil(empRad) && Math.abs(zc - (p.col + 0.5)) <= empRad + 1.0) {
            if (z.zombossChargeState) z.zombossChargeState = null;
            // ZombieMech::vfunc_69 (0xb47784) -> ZombieMech::vfunc_204 (0xb4d85c): attach POPANIM_EFFECTS_EMPEACH_DAMAGE & play SoundOnDeactivate
            const isZombieMech = Array.isArray(z.classChain) && z.classChain.includes("ZombieMech");
            if (isZombieMech && !(z.isProtector && typeof z.onHitByEmp === "function")) {
              if (z.classChain[0] === "ZombieMech" && typeof z.onHitByEmp === "function") {
                z.onHitByEmp(empDur, 0, board);
              } else {
                const wasEmpDeactivated = Boolean(z._empDeactivated);
                z._empDeactivated = true;
                if (!wasEmpDeactivated) {
                  if (z.m_stunDamageEffect && Array.isArray(board.splats)) {
                    const oldIdx = board.splats.indexOf(z.m_stunDamageEffect);
                    if (oldIdx !== -1) board.splats.splice(oldIdx, 1);
                  }
                  board._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_DAMAGE");
                  if (Array.isArray(board.splats)) {
                    const visRowEmp = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
                    const empFx = {
                      pam: "POPANIM_EFFECTS_EMPEACH_DAMAGE",
                      clip: "animation",
                      x: z.x,
                      y: LAWN_Y + (visRowEmp + 0.82) * CELL_H - 25.0 * (CELL_H / 76.0),
                      scale: 1.0,
                      elapsed: 0,
                      dur: empDur + (48.0 / 30.0),
                    };
                    board.splats.push(empFx);
                    z.m_stunDamageEffect = empFx;
                  }
                  if (z.soundOnDeactivate && typeof board._playSfx === "function") {
                    board._playSfx(z.soundOnDeactivate, zc);
                  }
                }
              }
            }
            if (z.isProtector && z.shieldActive && z.protectorDiesOnLossOfControl && !z.protectorShieldInfinite) {
              z.shieldActive = false;
              const reactEmp = Number(z.protectorShieldReactDelay ?? -1);
              z.protectorShieldCooldown = reactEmp > 0 ? reactEmp : 0;
              const prPamEmp = board._getPam("zombie", z.assetId || z.id);
              const prRigEmp = window.SolsticeAnimRig;
              if (prPamEmp && prRigEmp && prRigEmp.hasClip && prRigEmp.hasClip(prPamEmp, "shield_end")) {
                z.smashClip = "shield_end";
                z.smashClipOffset = 0;
                z.smashTimer = prRigEmp.getClipDuration(prPamEmp, "shield_end", 28.0 / 30.0);
                z.smashElapsed = 0;
              }
            }
            board._applyZombieCondition(z, "empea", empDur);
          }
        }
        return true;
      },
    });

    // PlantChardGuard::vfunc_86 (0xe75f60): CanBePlantTossedStrong leaf-toss eligibility
    Reg.defineVirtualMethods("PlantChardGuard", "PlantWallnut", {
      vfunc_122_CanTossZombie(board, z) {
        return Boolean(board && this.m_plant && board._h4_isValidSpringbeanTarget(this.m_plant, z, true));
      },
    });

    // PlantSpringbean::vfunc_36 (0xeb2eb8): 6-state [10..16] crouch, contact bounce, sleep & wake state machine
    Reg.defineVirtualMethods("PlantSpringbean", "PlantFramework", {
      vfunc_36_UpdateAbility(board, dt, pProps, chillRate) {
        const pHook = this.m_plant;
        if (pHook && !pHook._sbHpCrushHooked) {
          pHook._sbHpCrushHooked = true;
          const origDesc = Object.getOwnPropertyDescriptor(pHook, "hp");
          let sbHpVal = Number(pHook.hp ?? 300);
          Object.defineProperty(pHook, "hp", {
            configurable: true,
            enumerable: true,
            get() {
              return origDesc && typeof origDesc.get === "function" ? origDesc.get.call(this) : sbHpVal;
            },
            set(nextVal) {
              const numNext = Number(nextVal);
              const prevVal = Number(origDesc && typeof origDesc.get === "function" ? origDesc.get.call(this) : sbHpVal);
              sbHpVal = numNext;
              if (origDesc && typeof origDesc.set === "function") {
                origDesc.set.call(this, numNext);
              }
              if (!pHook._sbCrushDispatching && prevVal > 0 && numNext <= 0 && (prevVal - numNext) >= 50 && pHook.m_framework) {
                const fw = pHook.m_framework;
                if (typeof fw.isPlantUntargetableLow === "function" && !fw.isPlantUntargetableLow() && typeof fw.isPlantIncapacitated === "function") {
                  pHook._sbCrushDispatching = true;
                  fw.isPlantIncapacitated(board);
                  pHook._sbCrushDispatching = false;
                }
              }
            },
          });
        }
        if (typeof this.updatePlantAbility === "function") {
          return this.updatePlantAbility(board, dt, pProps, chillRate);
        }
        const p = this.m_plant;
        if (!p || (p.pfTimer || 0) > 0) return false;
        const pamSb = board._getPam("plant", p.id);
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
        const stepDt = dt * (chillRate ?? 1.0);
        if (p._sbState === 10) {
          p.reloadTimer = 0;
          const idleDurSb = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, p._sbIdleClip || "idle", 1.3333) : 1.3333;
          p._sbIdleElapsed = (p._sbIdleElapsed || 0) + stepDt;
          if (p._sbIdleElapsed >= idleDurSb) {
            p._sbIdleElapsed -= idleDurSb;
            p._sbIdleClip = Math.random() < (10.0 / 15.0) ? "idle" : "idle2";
          }
          if (board._h4_hasSpringbeanTriggerTarget(p, pProps)) {
            const crouchDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "attack", 1.0) : 1.0;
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
          const contactList = board._h4_findSpringbeanContactZombies(p);
          if (contactList.length > 0) {
            const bounceClipDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "attack2", 2.1667) : 2.1667;
            let fireEvtSb = 0.10;
            if (rigSb && pamSb && typeof rigSb.getClipCommandEvents === "function") {
              const evsSb = rigSb.getClipCommandEvents(pamSb, "attack2", p) || [];
              const actEvSb = evsSb.find((e) => e && (String(e.cmd || "").toLowerCase() === "use_action" || String(e.cmd || "").toLowerCase() === "use_special"));
              if (actEvSb && Number(actEvSb.timeSec) >= 0 && Number(actEvSb.timeSec) <= 0.45) fireEvtSb = Number(actEvSb.timeSec);
            }
            p._sbState = 13;
            p._sbPhaseElapsed = 0;
            p._sbPhaseRem = bounceClipDur;
            p._sbBounceEvtSec = fireEvtSb;
            p._sbInvulnSec = Math.max(0.32, fireEvtSb + 0.18);
            if (fireEvtSb <= 0.02) {
              p._sbBounceFired = true;
              for (let ci = 0; ci < contactList.length; ci++) board._h4_bounceZombieWithSpringbean(p, contactList[ci], pProps, false);
            } else {
              p._sbBounceFired = false;
            }
          } else if (!board._h4_hasSpringbeanTriggerTarget(p, pProps)) {
            const standUpDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "recover2", 0.8333) : 0.8333;
            p._sbState = 15;
            p._sbPhaseElapsed = 0;
            p._sbPhaseRem = standUpDur;
          }
        } else if (p._sbState === 13) {
          p._sbPhaseElapsed = (p._sbPhaseElapsed || 0) + stepDt;
          p._sbPhaseRem = (p._sbPhaseRem || 0) - stepDt;
          if (!p._sbBounceFired && p._sbPhaseElapsed >= (p._sbBounceEvtSec || 0)) {
            p._sbBounceFired = true;
            const contactNow = board._h4_findSpringbeanContactZombies(p);
            for (let ci = 0; ci < contactNow.length; ci++) board._h4_bounceZombieWithSpringbean(p, contactNow[ci], pProps, false);
          }
          if (p._sbPhaseRem <= 0) {
            const pcatSb = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
            const profSb = (pcatSb && typeof board._h2_resolvePlantTierProfile === "function") ? board._h2_resolvePlantTierProfile(pcatSb, p.tier || 1) : null;
            const sleepDur = Math.max(0.5, Number((profSb && profSb.suffixStats && profSb.suffixStats.AttackRecoveryTime) ?? p.restCooldown ?? pProps.AttackRecoveryTime ?? 12.0));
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
            const wakeDur = (rigSb && pamSb && rigSb.getClipDuration) ? rigSb.getClipDuration(pamSb, "recover2", 0.8333) : 0.8333;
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
        return true;
      },
    });

    // PlantJalapeno (0xec6cc0): lane fire detonation carries bypass_armor and no_death_spawns (suppressing PirateBarrel imps, Bug riders & WeaselHoarder)
    // sub_1272260 (0x1272260) & Zombie::vfunc_35 (0xc43b90): Burns sets 0xA10 (hits_shield_and_body | fire | ash_death) + 0x100 (no_death_spawns)
    Reg.defineVirtualMethods("PlantJalapeno", "PlantFramework", {
      vfunc_GetInstantDamageFlags(baseFlags) {
        const out = Array.isArray(baseFlags) ? [...baseFlags] : [];
        for (const req of ["fire", "ash_death", "hits_shield_and_body", "no_death_spawns"]) {
          if (!out.some((f) => String(f || "").toLowerCase() === req)) out.push(req);
        }
        return out;
      },
    });

    // PlantCabbagepult::vfunc_18 (0xe252ac -> sub_ca2ae4 @ 0xca2ae4): normal lob trajectory & Play_CabbagePult_Throw
    Reg.defineVirtualMethods("PlantCabbagepult", "PlantFramework", {
      updatePlantAbility(board, dt, pProps) {
        if (this.m_plant && Array.isArray(this.m_plant.frameworkChain) && this.m_plant.frameworkChain[0] === "PlantCabbagepult" && typeof this.cppSyncCabbagepultTick === "function") {
          return this.cppSyncCabbagepultTick(board, dt, pProps);
        }
        return false;
      },
    });
    Reg.defineVirtualMethods("PlantSunpod", "PlantFramework", {
      vfunc_36_UpdateAbility(board, dt, pProps) {
        const p = this.m_plant;
        if (p && Array.isArray(p.frameworkChain) && p.frameworkChain[0] === "PlantSunpod" && typeof this.updatePlantAbility === "function") {
          this.updatePlantAbility(board, dt, pProps);
        }
        return false;
      },
    });

    // Preload & tag concrete zombie-interaction PlantFramework subclasses on RtClassRegistry
    Reg.defineVirtualMethods("PlantSporeshroom", "PlantCabbagepult", {
      vfunc_7_Init(board) {
        board._getPam("popanim", "POPANIM_EFFECTS_T_SPORESHROOM_PROJECTILE");
        const mwPam = board._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        const plPam = board._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        if (mwPam && typeof board._isPamAtlasReady === "function") board._isPamAtlasReady(mwPam);
        if (plPam && typeof board._isPamAtlasReady === "function") board._isPamAtlasReady(plPam);
      },
    });
    for (const interCls of ["PlantHypnoShroom", "PlantShrinkingViolet", "PlantCaulipower", "PlantDraftodil", "PlantTorchwood", "PlantGarlic", "PlantButtercup"]) {
      Reg.ensureRegisteredClass(interCls, "PlantFramework", null);
    }
  })();

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.PlantFramework, "apk_classes/plants/PlantFramework.js", {
    _h2_hasItem(arr, val) {
      if (!Array.isArray(arr)) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === val) return true;
      }
      return false;
    },

    _h2_hasItemCI(arr, val) {
      if (!Array.isArray(arr)) return false;
      const tLow = String(val || "").toLowerCase();
      for (let i = 0; i < arr.length; i++) {
        if (String(arr[i] || "").toLowerCase() === tLow) return true;
      }
      return false;
    },

    _h2_evalListSpec(spec, candidateIds, candidateChain) {
      if (!spec) return false;
      const rawList = Array.isArray(spec) ? spec : (Array.isArray(spec.List) ? spec.List : null);
      if (!rawList) return false;
      const cands = Array.isArray(candidateIds) ? candidateIds : [candidateIds];
      const chain = Array.isArray(candidateChain) ? candidateChain : [];
      let found = false;
      for (let i = 0; i < rawList.length && !found; i++) {
        const entry = String(rawList[i] || "");
        if (!entry) continue;
        const entryLow = entry.toLowerCase();
        for (let j = 0; j < cands.length; j++) {
          if (cands[j] && String(cands[j]).toLowerCase() === entryLow) {
            found = true;
            break;
          }
        }
        if (!found && chain.length > 0 && this._h2_hasItem(chain, entry)) {
          found = true;
        }
      }
      const listType = Array.isArray(spec) ? "includelist" : String(spec.ListType || "includelist").toLowerCase();
      return listType === "excludelist" ? !found : found;
    },

    _h2_isZombieAllowedForPlant(z, p) {
      if (!z) return false;
      // sub_c4c80c (0xc4c80c): flag 0x40000 (PAM set_invisible) removes the zombie from plant targeting
      if (z._untargetableByPlants) return false;
      const zm = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(z) : null;
      const zOd = (z.obb && z.obb.props && z.obb.props.objdata) || (zm && zm.props) || null;
      const pid = p && p.id ? String(p.id).toLowerCase() : "";
      const fw = (p && p.frameworkChain) || [];
      // ZombieBeachSnorkel::vfunc_93 (0xace7b0) & sub_ace620 (0xace620): submerged Snorkel is ONLY targetable by plants in TargetByIncludelist
      if (z.isSnorkel || (Array.isArray(z.classChain) && z.classChain.includes("ZombieBeachSnorkel"))) {
        if (typeof z.isImmuneToPlantEffect === "function") {
          return z.isImmuneToPlantEffect(p, this, zOd);
        }
      }
      const immuneSpec = zOd && zOd.ImmuneToPlantRestrictionSet;
      if (!immuneSpec) return true;
      return this._h2_evalListSpec(immuneSpec, [pid], fw);
    },

    _sampleProjKinematics(spec) {
      const vSpec = spec && Array.isArray(spec.initVelSpec) ? spec.initVelSpec : null;
      const aSpec = spec && Array.isArray(spec.initAccSpec) ? spec.initAccSpec : null;
      return {
        vx: vSpec && vSpec[0] ? this._h2_sampleRange(vSpec[0], spec.speed || 320) : Number((spec && spec.speed) || 320),
        vy: vSpec && vSpec[1] ? this._h2_sampleRange(vSpec[1], spec.velY || 0) : Number((spec && spec.velY) || 0),
        vz: vSpec && vSpec[2] ? this._h2_sampleRange(vSpec[2], spec.velZ || 0) : Number((spec && spec.velZ) || 0),
        ax: aSpec && aSpec[0] ? this._h2_sampleRange(aSpec[0], spec.accX || 0) : Number((spec && spec.accX) || 0),
        ay: aSpec && aSpec[1] ? this._h2_sampleRange(aSpec[1], spec.accY || 0) : Number((spec && spec.accY) || 0),
        az: aSpec && aSpec[2] ? this._h2_sampleRange(aSpec[2], spec.accZ || 0) : Number((spec && spec.accZ) || 0),
      };
    },

    _h2_avgRange(v, fallback) {
      if (typeof v === "number") return v;
      if (v && (typeof v.Min === "number" || typeof v.Max === "number")) {
        const lo = Number(v.Min ?? v.Max ?? fallback);
        const hi = Number(v.Max ?? v.Min ?? fallback);
        return (lo + hi) * 0.5;
      }
      return fallback;
    },

    _h2_sampleRange(v, fallback) {
      if (typeof v === "number") return v;
      if (v && (typeof v.Min === "number" || typeof v.Max === "number")) {
        const lo = Number(v.Min ?? v.Max ?? fallback);
        const hi = Number(v.Max ?? v.Min ?? fallback);
        return hi > lo ? lo + Math.random() * (hi - lo) : lo;
      }
      return fallback;
    },

    _h2_parseRtidAlias(rtidStr) {
      if (typeof rtidStr !== "string" || !rtidStr) return "";
      const openParts = rtidStr.split("(");
      if (openParts.length < 2) return rtidStr;
      const body = openParts[1].split(")")[0] || "";
      const atParts = body.split("@");
      const alias = atParts[0] || "";
      return alias === "0" ? "" : alias;
    },

    _h2_ensurePlantEngineIndex() {
      const cat = this.catalog || {};
      const rigsRoot = window.APK_COMPILED_RIGS || {};
      if (this._h2PlantIdx && this._h2PlantIdx.catRef === cat && this._h2PlantIdx.rigsRef === rigsRoot) {
        return this._h2PlantIdx;
      }

      const condByValue = new Map();
      const conds = Array.isArray(cat.conditions) ? cat.conditions : [];
      for (let i = 0; i < conds.length; i++) {
        const c = conds[i];
        if (c && typeof c.value === "number" && c.id) {
          condByValue.set(c.value, String(c.id));
        }
      }

      const projByLowAlias = new Map();
      const projDict = cat.projectiles || {};
      const projKeys = Object.keys(projDict);
      for (let i = 0; i < projKeys.length; i++) {
        const k = projKeys[i];
        const rec = projDict[k];
        if (rec) {
          projByLowAlias.set(k.toLowerCase(), { alias: k, rec });
        }
      }

      const compiledProjByAlias = new Map();
      const compiledProjs = Array.isArray(rigsRoot.projectileTypes)
        ? rigsRoot.projectileTypes
        : ((rigsRoot.projectileTypes && Array.isArray(rigsRoot.projectileTypes.objects)) ? rigsRoot.projectileTypes.objects : []);
      for (let i = 0; i < compiledProjs.length; i++) {
        const cp = compiledProjs[i];
        if (cp && Array.isArray(cp.aliases)) {
          for (let j = 0; j < cp.aliases.length; j++) {
            const al = String(cp.aliases[j] || "");
            if (al) compiledProjByAlias.set(al.toLowerCase(), cp);
          }
        }
      }

      let lilyPadRestrictSpec = null;
      const gItems = Array.isArray(cat.gridItems) ? cat.gridItems : [];
      for (let i = 0; i < gItems.length; i++) {
        const g = gItems[i];
        if (g && Array.isArray(g.classChain) && this._h2_hasItem(g.classChain, "GridItemLilyPad")) {
          const god = (g.obb && g.obb.props && g.obb.props.objdata) || {};
          if (god.PlantsWhichCannotBePlantedOnLilypads) {
            lilyPadRestrictSpec = god.PlantsWhichCannotBePlantedOnLilypads;
          }
          break;
        }
      }

      const frostSet = new Set();
      const sRules = cat.solsticeRules || {};
      if (Array.isArray(sRules.frostExcludePlants)) {
        for (let i = 0; i < sRules.frostExcludePlants.length; i++) {
          frostSet.add(String(sRules.frostExcludePlants[i] || "").toLowerCase());
        }
      }

      const familyTypesSet = new Set();
      const famArr = Array.isArray(cat.plantFamilyTypes) ? cat.plantFamilyTypes : [];
      for (let i = 0; i < famArr.length; i++) {
        const ft = famArr[i];
        if (ft && ft.id) familyTypesSet.add(String(ft.id));
      }

      const idx = {
        catRef: cat,
        rigsRef: rigsRoot,
        condByValue,
        projByLowAlias,
        compiledProjByAlias,
        lilyPadRestrictSpec,
        frostSet,
        familyTypesSet,
        projSpecCache: new Map(),
        tierProfileCache: new Map(),
        h4MetaPatched: false,
      };
      this._h2PlantIdx = idx;
      this._h2_syncH4PlantMeta(idx);
      return idx;
    },

    _h2_pickPamClipVariant(clips, plantTier = 1, fallback = "animation") {
      if (!Array.isArray(clips) || clips.length === 0) return fallback;
      const idx = clamp((Number(plantTier) || 1) - 1, 0, clips.length - 1);
      return clips[idx] || clips[0] || fallback;
    },

    _h2_syncH4PlantMeta(idxOpt = null) {
      const idx = idxOpt || this._h2PlantIdx;
      if (!idx || idx.h4MetaPatched) return;
      if (typeof this._h4_ensureCaches !== "function") return;
      const h4c = this._h4_ensureCaches();
      if (!h4c || !h4c.plantMetaMap || !this.plantMap) return;
      idx.h4MetaPatched = true;
      this.plantMap.forEach((pcat, lowKey) => {
        const prof = this._h2_resolvePlantTierProfile(pcat, 1);
        if (!prof) return;
        const pm = h4c.plantMetaMap.get(lowKey);
        if (!pm) return;
        if (prof.isTallBarrier) pm.isTall = true;
        if (prof.canBeShadowPowered) pm.hasShadowProps = true;
        if (prof.isPumpkinArmor) pm.multiPlantLayer = "armor";
      });
    },

    _h2_condName(enumVal) {
      const idx = this._h2_ensurePlantEngineIndex();
      return idx.condByValue.get(enumVal) || "";
    },

    _h2_resolvePlantTierProfile(pcat, tierNum = 1) {
      if (!pcat) return null;
      const idx = this._h2_ensurePlantEngineIndex();
      const cat = this.catalog || {};
      const classDefs = cat.classDefaults || {};
      const powersCatalog = cat.powers || {};

      const tiersArr = Array.isArray(pcat.tiers) ? pcat.tiers : [];
      const rawTierArg = tierNum === undefined || tierNum === null ? 1 : Number(tierNum);
      const isBaseUnleveled = !Number.isNaN(rawTierArg) && rawTierArg <= 0;
      const reqTier = isBaseUnleveled ? 0 : Math.max(1, rawTierArg || 1);
      let tierRow = null;
      if (!isBaseUnleveled) {
        for (let i = 0; i < tiersArr.length; i++) {
          if (tiersArr[i] && Number(tiersArr[i].tier) === reqTier) {
            tierRow = tiersArr[i];
            break;
          }
        }
        if (!tierRow && tiersArr.length > 0) {
          const clampIdx = clamp(reqTier - 1, 0, tiersArr.length - 1);
          tierRow = tiersArr[clampIdx];
        }
      }
      const resolvedTier = isBaseUnleveled ? 0 : (tierRow ? Number(tierRow.tier || reqTier) : reqTier);
      const cacheKey = `${String(pcat.id).toLowerCase()}:${resolvedTier}`;
      if (idx.tierProfileCache.has(cacheKey)) {
        return idx.tierProfileCache.get(cacheKey);
      }

      const propsCls = String(pcat.propsClass || "PlantPropertySheet");
      const baseDefs = classDefs[propsCls] || classDefs.PlantPropertySheet || {};
      const rawProps = (pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const tierProps = Object.assign({}, baseDefs, rawProps);
      if (tierRow && tierRow.props) {
        const tpKeys = Object.keys(tierRow.props);
        for (let i = 0; i < tpKeys.length; i++) {
          const k = tpKeys[i];
          if (k !== "_src") tierProps[k] = tierRow.props[k];
        }
      }

      const rawActions = Array.isArray(pcat.actions)
        ? pcat.actions
        : (Array.isArray(tierProps.Actions) ? tierProps.Actions : []);
      const actions = rawActions.map((a) => (a ? Object.assign({}, a) : {}));

      const rawPowersList = (pcat.powers && Array.isArray(pcat.powers.List))
        ? pcat.powers.List
        : (tierProps.Powers && Array.isArray(tierProps.Powers.List) ? tierProps.Powers.List : []);
      const powersList = rawPowersList.map((pw) => (pw ? Object.assign({}, pw) : {}));

      const refs = Array.isArray(pcat.refs) ? pcat.refs : [];
      for (let k = 0; k < actions.length; k++) {
        let pAlias = "";
        const wantPath = `props/objdata/Actions/${k}/Projectile`;
        for (let r = 0; r < refs.length; r++) {
          if (refs[r] && refs[r].path === wantPath && refs[r].alias) {
            pAlias = String(refs[r].alias);
            break;
          }
        }
        if (!pAlias && actions[k].Projectile) {
          pAlias = this._h2_parseRtidAlias(actions[k].Projectile);
        }
        actions[k]._projAlias = pAlias;
      }

      const floatStats = {};
      const suffixStats = {};
      const stringStats = {};
      const stringSuffixStats = {};
      const tierStr = String(resolvedTier);
      const lv = isBaseUnleveled ? null : (pcat.levels || null);

      if (!lv && tierRow) {
        if (tierRow.floatStats) {
          const fk = Object.keys(tierRow.floatStats);
          for (let i = 0; i < fk.length; i++) {
            const sName = fk[i];
            if (sName === "_src") continue;
            const val = tierRow.floatStats[sName];
            if (typeof val !== "number") continue;
            floatStats[sName] = val;
            const uPos = sName.indexOf("_");
            if (uPos > 0) {
              const suf = sName.slice(uPos + 1);
              suffixStats[suf] = val;
              if (tierProps[suf] !== undefined) tierProps[suf] = val;
            }
          }
        }
        const fwChainForSub = Array.isArray(pcat.frameworkChain)
          ? pcat.frameworkChain
          : (pcat.plantFramework ? [pcat.plantFramework] : []);
        const isPokraSubSwap = Boolean(
          this._h2_hasItem(fwChainForSub, "PlantPokra") &&
          actions.length >= 3 &&
          actions[1] &&
          String(actions[1]._projAlias || actions[1].Projectile || actions[1].TriggerType || "").toLowerCase().includes("plantfood")
        );
        const resolveSubActIdx = (rawSub) => {
          const idxNum = Number(rawSub);
          if (Number.isNaN(idxNum)) return -1;
          if (isPokraSubSwap) {
            if (idxNum === 1) return 2;
            if (idxNum === 2) return 1;
          }
          return idxNum;
        };
        if (Array.isArray(tierRow.subStats)) {
          for (let i = 0; i < tierRow.subStats.length; i++) {
            const sub = tierRow.subStats[i];
            if (!sub || sub.subType === undefined || sub.subType === null || sub.subType === "") continue;
            if (sub.kind === "FloatStats" && typeof sub.value === "number") {
              const actIdx = resolveSubActIdx(sub.subType);
              if (actIdx >= 0 && actIdx < actions.length) {
                const act = actions[actIdx];
                const nm = String(sub.name || "");
                if (nm === "ActionDamagePF" || nm === "ActionDamagePlantfood") {
                  act.DamagePF = sub.value;
                  if (actIdx > 0 || act.Damage === undefined) act.Damage = sub.value;
                } else if (nm.indexOf("SplashDamage") !== -1) {
                  act.SplashDamage = sub.value;
                } else if (nm.indexOf("CooldownMin") !== -1) {
                  act.CooldownTimeMin = sub.value;
                } else if (nm.indexOf("CooldownMax") !== -1) {
                  act.CooldownTimeMax = sub.value;
                } else if (nm.indexOf("Velocity") !== -1) {
                  act.XVelocity = sub.value;
                } else if (nm.indexOf("StunDuration") !== -1) {
                  act.StunDuration = sub.value;
                } else if (nm.indexOf("ChillDuration") !== -1) {
                  act.ChillDuration = sub.value;
                } else if (nm.indexOf("FreezeDuration") !== -1) {
                  act.FreezeDuration = sub.value;
                } else if (nm.indexOf("ExplodeRadius") !== -1) {
                  act.ExplodeRadius = sub.value;
                } else if (nm.indexOf("Damage") !== -1) {
                  act.Damage = sub.value;
                }
              }
            } else if (sub.kind === "StringStats" && typeof sub.value === "string" && sub.value) {
              const wantPType = String(sub.subType);
              let wantCtx = sub.context ? String(sub.context) : "";
              if (!wantCtx && sub.name && pcat.obb && pcat.obb.levels && pcat.obb.levels.objdata && Array.isArray(pcat.obb.levels.objdata.StringStats)) {
                const rawStEntry = pcat.obb.levels.objdata.StringStats.find((rs) => rs && rs.Name === sub.name);
                if (rawStEntry && rawStEntry.Context) wantCtx = String(rawStEntry.Context);
              }
              let matchedPw = false;
              for (let pIdx = 0; pIdx < powersList.length; pIdx++) {
                const pw = powersList[pIdx];
                if (pw && pw.Type === wantPType && (!wantCtx || String(pw.Context || "") === wantCtx)) {
                  pw.Props = sub.value;
                  matchedPw = true;
                  break;
                }
              }
              if (!matchedPw && wantPType !== "0") {
                powersList.push({ Type: wantPType, Context: wantCtx || undefined, Props: sub.value });
              }
            }
          }
        }
      }

      if (lv && Array.isArray(lv.float)) {
        for (let i = 0; i < lv.float.length; i++) {
          const entry = lv.float[i];
          if (!entry || !entry.stat || !entry.byTier) continue;
          const val = entry.byTier[tierStr];
          if (typeof val !== "number") continue;
          const sName = String(entry.stat.Name || "");
          const sType = String(entry.stat.Type || "");
          const subRaw = entry.stat.SubType;

          if (sName) {
            floatStats[sName] = val;
            const uPos = sName.indexOf("_");
            if (uPos > 0) {
              const suf = sName.slice(uPos + 1);
              suffixStats[suf] = val;
              if (tierProps[suf] !== undefined) tierProps[suf] = val;
            }
          }
          if (entry.propsField) {
            tierProps[entry.propsField] = val;
          }

          const fwChainForLv = Array.isArray(pcat.frameworkChain)
            ? pcat.frameworkChain
            : (pcat.plantFramework ? [pcat.plantFramework] : []);
          const isPokraLvSwap = Boolean(
            this._h2_hasItem(fwChainForLv, "PlantPokra") &&
            actions.length >= 3 &&
            actions[1] &&
            String(actions[1]._projAlias || actions[1].Projectile || actions[1].TriggerType || "").toLowerCase().includes("plantfood")
          );
          if (subRaw !== undefined && subRaw !== null && subRaw !== "") {
            let actIdx = Number(subRaw);
            if (isPokraLvSwap) {
              if (actIdx === 1) actIdx = 2;
              else if (actIdx === 2) actIdx = 1;
            }
            if (!Number.isNaN(actIdx) && actIdx >= 0 && actIdx < actions.length) {
              const act = actions[actIdx];
              const kind = sType || sName;
              if (sName === "ActionDamageEaten") {
                act.DamageEaten = val;
                act.Damage = val;
              } else if (sName === "ActionDamageExplosion" || sName === "ActionDamageExplode") {
                act.DamageExplosion = val;
                act.Damage = val;
              } else if (sName === "ActionDamagePF" || sName === "ActionDamagePlantfood" || kind === "ActionDamagePF") {
                act.DamagePF = val;
                if (actIdx > 0 || act.Damage === undefined) act.Damage = val;
              } else if (kind === "ActionSplashDamage") {
                act.SplashDamage = val;
              } else if (kind === "ActionSplashDamagePF") {
                act.SplashDamagePF = val;
                if (actIdx > 0 || act.SplashDamage === undefined) act.SplashDamage = val;
              } else if (kind === "ActionDamage" || sName.indexOf("ActionDamage") !== -1) {
                act.Damage = val;
              } else if (kind === "ActionXVelocity" || sName.indexOf("ActionXVelocity") === 0 || sName === "Almanac_BulbVelocity") {
                act.XVelocity = val;
              } else if (kind === "ActionCooldownMin" || sName.indexOf("ActionCooldownMin") !== -1) {
                act.CooldownTimeMin = val;
              } else if (kind === "ActionCooldownMax" || sName.indexOf("ActionCooldownMax") !== -1) {
                act.CooldownTimeMax = val;
              } else if (kind === "ActionStunDuration" || kind === "ActionStunDurationPF") {
                act.StunDuration = val;
              } else if (kind === "ActionChillDuration") {
                act.ChillDuration = val;
              } else if (kind === "ActionFreezeDuration") {
                act.FreezeDuration = val;
              } else if (kind === "ActionExplodeRadius") {
                act.ExplodeRadius = val;
              }
            }
          }
        }
      }

      if (lv && Array.isArray(lv.string)) {
        for (let i = 0; i < lv.string.length; i++) {
          const entry = lv.string[i];
          if (!entry || !entry.stat || !entry.byTier) continue;
          const rawVal = entry.byTier[tierStr];
          if (typeof rawVal !== "string" || !rawVal) continue;
          const sName = String(entry.stat.Name || "");
          const sType = String(entry.stat.Type || "");
          const subRaw = entry.stat.SubType;
          const ctxRaw = entry.stat.Context ? String(entry.stat.Context) : "";

          if (sName) {
            stringStats[sName] = rawVal;
            const uPos = sName.indexOf("_");
            if (uPos > 0) {
              const suf = sName.slice(uPos + 1);
              stringSuffixStats[suf] = rawVal;
              if (tierProps[suf] !== undefined) tierProps[suf] = rawVal;
            }
          }
          if (entry.propsField) {
            tierProps[entry.propsField] = rawVal;
          }

          if (sType === "Power" && subRaw) {
            const wantPType = String(subRaw);
            let matchedPw = false;
            for (let pIdx = 0; pIdx < powersList.length; pIdx++) {
              const pw = powersList[pIdx];
              if (pw && pw.Type === wantPType && (!ctxRaw || String(pw.Context || "") === ctxRaw)) {
                pw.Props = rawVal;
                matchedPw = true;
                break;
              }
            }
            if (!matchedPw) {
              powersList.push({ Type: wantPType, Context: ctxRaw || undefined, Props: rawVal });
            }
          } else if (sName === "ActionExplodeType" && subRaw !== undefined && subRaw !== null) {
            const actIdx = Number(subRaw);
            if (!Number.isNaN(actIdx) && actIdx >= 0 && actIdx < actions.length) {
              actions[actIdx].ExplodeType = rawVal;
            }
          }
        }
      }

      const fwChainEarly = Array.isArray(pcat.frameworkChain)
        ? pcat.frameworkChain
        : (pcat.plantFramework ? [pcat.plantFramework] : []);
      if (this._h2_hasItem(fwChainEarly, "PlantXShot") && actions.length >= 4 && actions[0] && typeof actions[0].Damage === "number") {
        for (let qIdx = 1; qIdx < 4; qIdx++) {
          const qAct = actions[qIdx];
          if (qAct && qAct._projAlias === actions[0]._projAlias && typeof qAct.Damage !== "number") {
            qAct.Damage = actions[0].Damage;
          }
        }
      }

      const chillTokSpec = this._h2_condName(0) || "chill";
      const freezeTokSpec = this._h2_condName(1) || "freeze";
      const stallTokSpec = this._h2_condName(35) || "stalled";
      const isPokraEarly = this._h2_hasItem(fwChainEarly, "PlantPokra");
      for (let k = 0; k < actions.length; k++) {
        const act = actions[k];
        const baseSpec = act._projAlias ? this._h2_buildProjectileSpec(act._projAlias) : null;
        if (baseSpec) {
          const mergedSpec = Object.assign({}, baseSpec);
          if (Array.isArray(baseSpec.conditionSpecs)) {
            mergedSpec.conditionSpecs = baseSpec.conditionSpecs.map((cs) => Object.assign({}, cs));
          } else {
            mergedSpec.conditionSpecs = [];
          }
          if (typeof act.Damage === "number") mergedSpec.baseDamage = act.Damage;
          if (typeof act.SplashDamage === "number") mergedSpec.splashDamage = act.SplashDamage;
          if (typeof act.XVelocity === "number" && act.XVelocity !== 0) mergedSpec.speed = act.XVelocity;
          if (typeof act.StunDuration === "number") {
            mergedSpec.stunMin = act.StunDuration;
            mergedSpec.stunMax = act.StunDuration;
          }
          const upsertCondDur = (condTok, matchAliases, durVal) => {
            if (!(typeof durVal === "number" && durVal > 0)) return;
            let hit = false;
            for (let ci = 0; ci < mergedSpec.conditionSpecs.length; ci++) {
              const cs = mergedSpec.conditionSpecs[ci];
              const cLow = String((cs && cs.cond) || "").toLowerCase();
              if (matchAliases.includes(cLow)) {
                cs.min = durVal;
                cs.max = durVal;
                cs.minDur = durVal;
                cs.maxDur = durVal;
                cs.dur = durVal;
                hit = true;
              }
            }
            if (!hit && condTok) {
              mergedSpec.conditionSpecs.push({ cond: condTok, min: durVal, max: durVal, minDur: durVal, maxDur: durVal, dur: durVal, value: null });
            }
          };
          if (typeof act.FreezeDuration === "number") {
            upsertCondDur(freezeTokSpec, [String(freezeTokSpec).toLowerCase(), "freeze", "frozen"], act.FreezeDuration);
          }
          if (typeof act.ChillDuration === "number") {
            upsertCondDur(chillTokSpec, [String(chillTokSpec).toLowerCase(), "chill", "chilled"], act.ChillDuration);
          }
          if (isPokraEarly) {
            const isPfPokraAct = String(act._projAlias || act.Projectile || act.TriggerType || "").toLowerCase().includes("plantfood");
            const pokraSlowDur = isPfPokraAct
              ? Number(suffixStats.PFStrikeSlowDuration ?? tierProps.PFStrikeSlowDuration ?? 10.0)
              : Number(suffixStats.FinalStrikeSlowDuration ?? tierProps.FinalStrikeSlowDuration ?? 5.0);
            upsertCondDur(stallTokSpec, [String(stallTokSpec).toLowerCase(), "stall", "stalled"], pokraSlowDur);
          }
          if (act.SpawnOffset && (typeof act.SpawnOffset.x === "number" || typeof act.SpawnOffset.y === "number")) {
            mergedSpec.spawnOffset = [Number(act.SpawnOffset.x || 0), Number(act.SpawnOffset.y || 0)];
          }
          act.projSpec = mergedSpec;
        } else {
          act.projSpec = null;
        }
      }

      const resolvedPowers = [];
      let shieldHealth = 0;
      let sunPowerNormal = null;
      let sunPowerPf = null;
      let sunPowerPeriodic = null;
      let sunPowerAttack = null;
      let sunPowerPfOuter = null;
      let sunPowerPfHit = null;
      let growthStages = null;
      let locationData = null;
      let dmgRadiusNormal = null;
      let dmgRadiusPowerful = null;
      let dmgRadiusPfInner = null;
      let dmgRadiusPfOuter = null;
      let linearBurstNormal = null;
      let linearBurstPf = null;
      let warmingNormal = null;
      let warmingPf = null;
      let strawburstGrowth = null;
      let duplicatorProps = null;

      for (let i = 0; i < powersList.length; i++) {
        const pw = powersList[i];
        if (!pw || !pw.Props) continue;
        const pRec = powersCatalog[pw.Props];
        if (!pRec) continue;
        const pod = (pRec.obb && pRec.obb.objdata) || {};
        const pCtx = String(pw.Context || "");
        resolvedPowers.push({
          type: String(pw.Type || ""),
          context: pCtx,
          propsId: String(pw.Props),
          objclass: String(pRec.objclass || ""),
          data: pod,
        });

        if (pRec.objclass === "PowerPropsShield" && typeof pod.Health === "number") {
          shieldHealth = Math.max(shieldHealth, pod.Health);
        } else if (pRec.objclass === "PowerPropsSunProducer") {
          if (pCtx === "PhatbeetOuterPF") {
            sunPowerPfOuter = pod;
            sunPowerPf = pod;
          } else if (pCtx === "Plantfood") {
            sunPowerPfHit = pod;
            if (!sunPowerPf) sunPowerPf = pod;
          } else if (pCtx === "PhatbeetPowerful") {
            sunPowerPeriodic = pod;
          } else if (pCtx === "Normal") {
            sunPowerAttack = pod;
          } else if (!pCtx) {
            sunPowerNormal = pod;
          }
        } else if (pRec.objclass === "PowerPropsSunshroomGrowth" && Array.isArray(pod.GrowthStages)) {
          growthStages = pod.GrowthStages;
        } else if (pRec.objclass === "PowerPropsRedStingerLocationData" && Array.isArray(pod.LocationData)) {
          locationData = pod.LocationData;
        } else if (pRec.objclass === "PowerPropsDamageRadius" && pod.DamageRadius) {
          if (pCtx === "Plantfood") dmgRadiusPfInner = pod.DamageRadius;
          else if (pCtx === "PhatbeetOuterPF") dmgRadiusPfOuter = pod.DamageRadius;
          else if (pCtx === "PhatbeetPowerful") dmgRadiusPowerful = pod.DamageRadius;
          else if (!dmgRadiusNormal) dmgRadiusNormal = pod.DamageRadius;
        } else if (pRec.objclass === "PowerPropsLinearBurst" && pod.LinearBurst) {
          if (pCtx === "Plantfood") linearBurstPf = pod.LinearBurst;
          else if (!linearBurstNormal) linearBurstNormal = pod.LinearBurst;
        } else if (pRec.objclass === "PowerPropsWarmingRadius" && pod.WarmingRadius) {
          if (pCtx === "Plantfood" && (pod.WarmingRadius.RadiusInGridSquareWidths || 0) > 0) {
            warmingPf = pod.WarmingRadius;
          } else if (pCtx !== "Plantfood" && (pod.WarmingRadius.RadiusInGridSquareWidths || 0) > 0) {
            warmingNormal = pod.WarmingRadius;
          }
        } else if (pRec.objclass === "PowerPropsStrawburstGrowth" && Array.isArray(pod.GrowthTimes)) {
          strawburstGrowth = pod.GrowthTimes;
        } else if (pRec.objclass === "PowerPropsDuplicator" && pod.DuplicationProps) {
          duplicatorProps = pod.DuplicationProps;
        }
      }

      const fwChain = Array.isArray(pcat.frameworkChain)
        ? pcat.frameworkChain
        : (pcat.plantFramework ? [pcat.plantFramework] : []);
      const clsChain = Array.isArray(pcat.classChain)
        ? pcat.classChain
        : (pcat.propsClass ? [pcat.propsClass] : []);

      let primaryActIdx = 0;
      if (actions.length > 1) {
        const a0 = actions[0];
        const a0Empty = !a0 || (!a0._projAlias && !a0.Projectile && typeof a0.Damage !== "number" && !a0.Type && !a0.SpawnOffset && !a0.TriggerType);
        if (a0Empty) {
          for (let k = 1; k < actions.length; k++) {
            const ak = actions[k];
            if (ak && (ak._projAlias || ak.Projectile || typeof ak.Damage === "number" || ak.Type)) {
              primaryActIdx = k;
              break;
            }
          }
        }
      }
      const primaryAction = actions[primaryActIdx] || actions[0] || null;
      let pfAction = null;
      for (let k = primaryActIdx + 1; k < actions.length; k++) {
        const ak = actions[k];
        if (!ak) continue;
        const aType = String(ak.Type || "");
        if (aType === "plantfood" || (aType === "special" && (ak.projSpec || typeof ak.Damage === "number"))) {
          pfAction = ak;
          break;
        }
      }
      if (!pfAction) {
        for (let k = primaryActIdx + 1; k < actions.length; k++) {
          const ak = actions[k];
          if (ak && ak.SecondaryAction && ak.projSpec) {
            pfAction = ak;
            break;
          }
        }
      }
      if (!pfAction && this._h2_hasItem(fwChain, "PlantSnowPea") && actions[3] && actions[3].projSpec) {
        pfAction = actions[3];
      }
      if (!pfAction && (this._h2_hasItem(fwChain, "PlantCitron") || this._h2_hasItem(fwChain, "PlantPokra")) && actions[1] && actions[1].projSpec) {
        pfAction = actions[1];
      }
      if (!pfAction) {
        for (let k = primaryActIdx + 1; k < actions.length; k++) {
          const ak = actions[k];
          if (ak && String(ak.TriggerType || "") !== "manual" && (ak.projSpec || typeof ak.Damage === "number")) {
            pfAction = ak;
            break;
          }
        }
      }

      const activeProjSpec = (primaryAction && primaryAction.projSpec) || null;
      const pfProjSpec = (pfAction && pfAction.projSpec) || activeProjSpec || null;

      let baseHp = Number((tierRow && tierRow.hp) ?? tierProps.Hitpoints ?? pcat.hp ?? 300);
      if (baseHp <= 0) baseHp = 300;

      let mainDamage = 0;
      if (linearBurstNormal && linearBurstNormal.DamageProps && typeof linearBurstNormal.DamageProps.BaseDamage === "number") {
        mainDamage = linearBurstNormal.DamageProps.BaseDamage;
      } else if (dmgRadiusNormal && dmgRadiusNormal.DamageProps && typeof dmgRadiusNormal.DamageProps.BaseDamage === "number" && !this._h2_hasItem(fwChain, "PlantGraveBuster") && !this._h2_hasItem(fwChain, "PlantExplodeOVine") && !this._h2_hasItem(fwChain, "PlantExplodeONut")) {
        mainDamage = dmgRadiusNormal.DamageProps.BaseDamage;
      } else if (primaryAction && typeof primaryAction.Damage === "number") {
        mainDamage = primaryAction.Damage;
      } else if (activeProjSpec && typeof activeProjSpec.baseDamage === "number" && activeProjSpec.baseDamage > 0) {
        mainDamage = activeProjSpec.baseDamage;
      } else if (activeProjSpec && typeof activeProjSpec.splashDamage === "number" && activeProjSpec.splashDamage > 0) {
        mainDamage = activeProjSpec.splashDamage;
      } else if (typeof suffixStats.SlapDamage === "number") {
        mainDamage = suffixStats.SlapDamage;
      } else if (typeof tierProps.ProximityDPS === "number" && tierProps.ProximityDPS > 0) {
        mainDamage = tierProps.ProximityDPS;
      } else if (typeof tierProps.MeleeDamage === "number" && tierProps.MeleeDamage > 0) {
        mainDamage = tierProps.MeleeDamage;
      } else if (typeof tierProps.SolarFlareDamage === "number" && tierProps.SolarFlareDamage > 0) {
        mainDamage = tierProps.SolarFlareDamage;
      }

      let mainSplash = 0;
      if (primaryAction && typeof primaryAction.SplashDamage === "number") {
        mainSplash = primaryAction.SplashDamage;
      } else if (activeProjSpec && typeof activeProjSpec.splashDamage === "number") {
        mainSplash = activeProjSpec.splashDamage;
      }

      let cdMin = primaryAction && typeof primaryAction.CooldownTimeMin === "number" ? primaryAction.CooldownTimeMin : 0;
      let cdMax = primaryAction && typeof primaryAction.CooldownTimeMax === "number" ? primaryAction.CooldownTimeMax : cdMin;
      if (cdMin >= 900000 && actions[1] && typeof actions[1].CooldownTimeMin === "number" && actions[1].CooldownTimeMin < 900000) {
        cdMin = actions[1].CooldownTimeMin;
        cdMax = typeof actions[1].CooldownTimeMax === "number" ? actions[1].CooldownTimeMax : cdMin;
      }
      let fireInterval = (cdMin > 0 || cdMax > 0) ? (cdMin + Math.max(cdMin, cdMax)) * 0.5 : 1.45;
      if (this._h2_hasItem(fwChain, "PlantCitron") && typeof floatStats.Almanac_ActionCooldown === "number") {
        fireInterval = floatStats.Almanac_ActionCooldown;
      } else if (this._h2_hasItem(fwChain, "PlantBonkchoy") && typeof floatStats.Almanac_AttackSpeed === "number" && floatStats.Almanac_AttackSpeed > 0) {
        fireInterval = floatStats.Almanac_AttackSpeed;
      } else if (this._h2_hasItem(fwChain, "PlantPokra")) {
        fireInterval = 0.55;
      } else if (this._h2_hasItem(fwChain, "PlantToadstool") && typeof tierProps.TimeBetweenBites === "number" && tierProps.TimeBetweenBites > 0) {
        fireInterval = tierProps.TimeBetweenBites;
      }

      const projBoardSpeed = (primaryAction && typeof primaryAction.XVelocity === "number" && primaryAction.XVelocity !== 0)
        ? primaryAction.XVelocity
        : ((activeProjSpec && typeof activeProjSpec.speed === "number" && activeProjSpec.speed !== 0) ? activeProjSpec.speed : 320);

      let pfDamage = 0;
      if (linearBurstPf && linearBurstPf.DamageProps && typeof linearBurstPf.DamageProps.BaseDamage === "number") {
        pfDamage = linearBurstPf.DamageProps.BaseDamage;
      } else if (dmgRadiusPfInner && dmgRadiusPfInner.DamageProps && typeof dmgRadiusPfInner.DamageProps.BaseDamage === "number") {
        pfDamage = dmgRadiusPfInner.DamageProps.BaseDamage;
      } else if (pfAction && typeof pfAction.Damage === "number" && pfAction.Damage > 0) {
        pfDamage = pfAction.Damage;
      } else if (pfProjSpec && typeof pfProjSpec.baseDamage === "number" && pfProjSpec.baseDamage > 0) {
        pfDamage = pfProjSpec.baseDamage;
      }

      let explodeDamage = 0;
      let eatenExplodeDamage = 0;
      let explodeRadius = 2.1;
      let explodeType = "";
      let burns = false;
      for (let k = 0; k < actions.length; k++) {
        const ak = actions[k];
        if (!ak) continue;
        if (ak.Burns) burns = true;
        if (k === primaryActIdx || (k === 0 && typeof ak.ExplodeRadius === "number")) {
          if (typeof ak.ExplodeRadius === "number" && ak.ExplodeRadius >= 0) {
            explodeRadius = ak.ExplodeRadius;
          }
          if (ak.ExplodeType) {
            explodeType = String(ak.ExplodeType);
          }
        } else if (!explodeType && ak.ExplodeType && String(ak.Type || "") !== "plantfood") {
          explodeType = String(ak.ExplodeType);
        }
        if (typeof ak.DamageEaten === "number" && ak.DamageEaten > 0) {
          eatenExplodeDamage = ak.DamageEaten;
        }
        if (typeof ak.DamageExplosion === "number" && ak.DamageExplosion > 0) {
          explodeDamage = ak.DamageExplosion;
        } else if (k > 0 && typeof ak.Damage === "number" && ak.Damage > 0 && (ak.ExplodeRadius > 0 || ak.ExplodeType || String(ak.Type || "") === "explode")) {
          explodeDamage = Math.max(explodeDamage, ak.Damage);
        }
      }
      if (!explodeDamage && dmgRadiusNormal && dmgRadiusNormal.DamageProps && typeof dmgRadiusNormal.DamageProps.BaseDamage === "number") {
        if (this._h2_hasItem(fwChain, "PlantGraveBuster") || this._h2_hasItem(fwChain, "PlantExplodeONut") || this._h2_hasItem(fwChain, "PlantExplodeOVine")) {
          explodeDamage = dmgRadiusNormal.DamageProps.BaseDamage;
        }
      }
      if (!explodeDamage && typeof tierProps.RegularExplosionDamage === "number") {
        explodeDamage = tierProps.RegularExplosionDamage;
      }

      const actionDamageFlags = [];
      const pushFlagUnique = (list, flagVal) => {
        if (!flagVal) return;
        const s = String(flagVal);
        if (!this._h2_hasItemCI(list, s)) list.push(s);
      };
      if (linearBurstNormal && linearBurstNormal.DamageProps && Array.isArray(linearBurstNormal.DamageProps.DamageFlags)) {
        for (let i = 0; i < linearBurstNormal.DamageProps.DamageFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, linearBurstNormal.DamageProps.DamageFlags[i]);
        }
      }
      if (dmgRadiusNormal && dmgRadiusNormal.DamageProps && Array.isArray(dmgRadiusNormal.DamageProps.DamageFlags)) {
        for (let i = 0; i < dmgRadiusNormal.DamageProps.DamageFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, dmgRadiusNormal.DamageProps.DamageFlags[i]);
        }
      }
      if (primaryAction && Array.isArray(primaryAction.DamageFlags || primaryAction.damageFlags)) {
        const pFlags = primaryAction.DamageFlags || primaryAction.damageFlags;
        for (let i = 0; i < pFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, pFlags[i]);
        }
      }
      if (!actionDamageFlags.length && activeProjSpec && Array.isArray(activeProjSpec.damageFlags)) {
        for (let i = 0; i < activeProjSpec.damageFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, activeProjSpec.damageFlags[i]);
        }
      }
      if (burns) {
        pushFlagUnique(actionDamageFlags, "fire");
        pushFlagUnique(actionDamageFlags, "ash_death");
      }
      if (
        this._h2_hasItem(fwChain, "PlantPotatomine") ||
        this._h2_hasItem(fwChain, "PlantTeleportatoMine")
      ) {
        pushFlagUnique(actionDamageFlags, "instantly_fatal");
        pushFlagUnique(actionDamageFlags, "bypass_shield");
      }
      if (
        this._h2_hasItem(fwChain, "PlantExplodeONut") ||
        this._h2_hasItem(fwChain, "PlantExplodeOVine")
      ) {
        pushFlagUnique(actionDamageFlags, "fire");
        pushFlagUnique(actionDamageFlags, "ash_death");
        pushFlagUnique(actionDamageFlags, "bypass_shield");
      }

      const sunOffsets = [];
      let sunInterval = 24.0;
      for (let k = 0; k < actions.length; k++) {
        const ak = actions[k];
        if (!ak) continue;
        if (ak.SpawnOffset && !ak.Projectile && !ak._projAlias && typeof ak.Damage !== "number") {
          sunOffsets.push({ x: Number(ak.SpawnOffset.x || 0), y: Number(ak.SpawnOffset.y ?? -52) });
          if (typeof ak.CooldownTimeMin === "number" && ak.CooldownTimeMin > 0 && ak.CooldownTimeMin < 900000) {
            const smx = typeof ak.CooldownTimeMax === "number" ? ak.CooldownTimeMax : ak.CooldownTimeMin;
            sunInterval = (ak.CooldownTimeMin + smx) * 0.5;
          }
        }
      }
      const isShineVineFw = this._h2_hasItem(fwChain, "PlantShineVine");
      if (isShineVineFw) {
        sunPowerNormal = sunPowerPeriodic;
      } else if (!sunPowerNormal) {
        sunPowerNormal = sunPowerPeriodic || sunPowerAttack;
      }
      let sunAmount = isShineVineFw ? 0 : 50;
      if (growthStages && growthStages[0] && typeof growthStages[0].Amount === "number") {
        sunAmount = growthStages[0].Amount;
      } else if (sunPowerNormal && typeof sunPowerNormal.Amount === "number") {
        sunAmount = sunPowerNormal.Amount * Math.max(1, sunOffsets.length);
      } else if (!isShineVineFw && typeof floatStats.Almanac_SunProduction === "number" && floatStats.Almanac_SunProduction > 0) {
        sunAmount = floatStats.Almanac_SunProduction;
      }
      const shineAttackSun = Number((sunPowerAttack && sunPowerAttack.Amount) ?? 0);
      const shinePfOuterSun = Number((sunPowerPfOuter && sunPowerPfOuter.Amount) ?? (sunPowerPf && sunPowerPf.Amount) ?? 150);
      const shinePfHitSun = Number((sunPowerPfHit && sunPowerPfHit.Amount) ?? 25);

      const armTime = Number(suffixStats.ArmingTime ?? tierProps.TimeUntilArmed ?? tierProps.ArmingTime ?? 0);
      const stunDuration = Number(
        (primaryAction && primaryAction.StunDuration) ??
        tierProps.SolarFlareStunDuration ??
        tierProps.StunDuration ??
        0
      );
      const chillDuration = Number(
        (primaryAction && primaryAction.ChillDuration) ??
        suffixStats.ChillDuration ??
        suffixStats.StallDuration ??
        tierProps.ChillDuration ??
        tierProps.StallDuration ??
        0
      );
      const freezeDuration = Number(
        (primaryAction && primaryAction.FreezeDuration) ??
        suffixStats.FreezeDuration ??
        tierProps.FreezeDuration ??
        0
      );
      const butterDuration = Number(suffixStats.ButterDuration ?? tierProps.ButterDuration ?? 0);

      let bounces = Number(suffixStats.NormalProjectileBounceCount ?? suffixStats.NumShotBounces ?? tierProps.NormalProjectileBounceCount ?? tierProps.NumShotBounces ?? 0);
      if (this._h2_hasItem(fwChain, "PlantBowlingBulb")) bounces = 3;

      const restCooldown = Number(
        suffixStats.EatTime ??
        suffixStats.AttackRecoveryTime ??
        suffixStats.DestroyPulledObjectsTime ??
        suffixStats.TimeBetweenAttacks ??
        tierProps.EatTime ??
        tierProps.AttackRecoveryTime ??
        tierProps.DestroyPulledObjectsTime ??
        tierProps.RecoveryTime ??
        0
      );

      let waveDamage = 0;
      if (dmgRadiusPowerful && dmgRadiusPowerful.DamageProps && typeof dmgRadiusPowerful.DamageProps.BaseDamage === "number") {
        waveDamage = dmgRadiusPowerful.DamageProps.BaseDamage;
      } else if (this._h2_hasItem(fwChain, "PlantPokra") && actions[2] && typeof actions[2].Damage === "number" && actions[2].Damage > 0) {
        waveDamage = actions[2].Damage;
      } else if (actions[1] && typeof actions[1].Damage === "number" && actions[1].Damage > 0) {
        waveDamage = actions[1].Damage;
      }

      const rushDamage = Number(
        (pfAction && pfAction.Damage) ||
        floatStats.Almanac_ActionDamage ||
        280
      );

      const rawCauliHeal = floatStats.Caulipower_HealPercentage ?? suffixStats.HealPercentage;
      const healPct = rawCauliHeal !== undefined
        ? Number(rawCauliHeal)
        : (tierProps.HealsOnHypnosis && Number(tierProps.HypnotismHealPercentage ?? 0) <= 0
          ? 1.0
          : Number(tierProps.HypnotismHealPercentage ?? 1.0));
      const gumHp = Number(suffixStats.BaseGumHealth ?? tierProps.BaseGumHealth ?? 0);
      const transformBasic = String(stringSuffixStats.BasicTransformationType || tierProps.BasicTransformationType || "");
      const transformPf = String(stringSuffixStats.PlantfoodTransformationType || tierProps.PlantfoodTransformationType || "");

      const activeTierProps = (tierRow && tierRow.props) || null;
      const isToadstoolFw = this._h2_hasItem(fwChain, "PlantToadstool");
      const chewTimeSeconds = isToadstoolFw
        ? Number(
          (activeTierProps && activeTierProps.NormalChewTimeSeconds) ??
          suffixStats.NormalChewTimeSeconds ??
          rawProps.NormalChewTimeSeconds ??
          tierProps.NormalChewTimeSeconds ??
          0
        )
        : Number(
          (activeTierProps && activeTierProps.ChewTimeSeconds) ??
          suffixStats.ChewTimeSeconds ??
          rawProps.ChewTimeSeconds ??
          tierProps.ChewTimeSeconds ??
          tierProps.NormalChewTimeSeconds ??
          pcat.chewTimeSeconds ??
          30.0
        );
      const baseChewTimeSeconds = Number(
        rawProps.ChewTimeSeconds ??
        rawProps.NormalChewTimeSeconds ??
        pcat.chewTimeSeconds ??
        chewTimeSeconds
      );
      const burpTimeSeconds = (isToadstoolFw && chewTimeSeconds <= 0)
        ? 0
        : Number(
          (activeTierProps && activeTierProps.BurpingTimeSeconds) ??
          suffixStats.BurpingTimeSeconds ??
          rawProps.BurpingTimeSeconds ??
          tierProps.BurpingTimeSeconds ??
          pcat.burpingTimeSeconds ??
          1.5
        );
      const chewDamage = Number(
        (activeTierProps && activeTierProps.ChewDamage) ??
        rawProps.ChewDamage ??
        tierProps.ChewDamage ??
        tierProps.NormalTongueSlapDamage ??
        200
      );
      const chewExclude = Array.isArray(activeTierProps && activeTierProps.ZombieChewExcludelist)
        ? activeTierProps.ZombieChewExcludelist
        : (Array.isArray(rawProps.ZombieChewExcludelist)
          ? rawProps.ZombieChewExcludelist
          : (Array.isArray(tierProps.ZombieChewExcludelist) ? tierProps.ZombieChewExcludelist : []));

      const squashNormalTargets = Number(
        (activeTierProps && activeTierProps.NormalZombiesToTarget) ??
        rawProps.NormalZombiesToTarget ??
        tierProps.NormalZombiesToTarget ??
        1
      );
      const squashPfTargets = Number(
        (activeTierProps && activeTierProps.PlantfoodZombiesToTarget) ??
        suffixStats.PlantfoodZombiesToTarget ??
        rawProps.PlantfoodZombiesToTarget ??
        tierProps.PlantfoodZombiesToTarget ??
        2
      );
      const pfDuration = Number(tierProps.PlantFoodDurationSeconds ?? 0);
      const pfProjectileCount = Number(
        suffixStats.PlantFoodProjectileCount ??
        suffixStats.PlantfoodProjectileCount ??
        tierProps.PlantFoodProjectileCount ??
        tierProps.PlantFoodForwardProjectileCount ??
        0
      );
      const pfBackwardCount = Number(
        suffixStats.PlantFoodBackwardProjectileCount ??
        tierProps.PlantFoodBackwardProjectileCount ??
        pfProjectileCount
      );
      const fireHeight = Number(tierProps.FireHeight ?? 0);

      const resolveLaunchObj = (lpObj, hKey, tKey, hVarKey, tVarKey, fbTime, fbHeight) => {
        const rawT = (lpObj && typeof lpObj.TimeOfFlight === "number")
          ? lpObj.TimeOfFlight
          : (typeof suffixStats[tKey] === "number" ? suffixStats[tKey] : tierProps[tKey]);
        const rawH = (lpObj && typeof lpObj.LobHeight === "number")
          ? lpObj.LobHeight
          : (typeof suffixStats[hKey] === "number" ? suffixStats[hKey] : tierProps[hKey]);
        const rawHVar = (lpObj && typeof lpObj.LobHeightVariance === "number")
          ? lpObj.LobHeightVariance
          : (typeof suffixStats[hVarKey] === "number" ? suffixStats[hVarKey] : tierProps[hVarKey]);
        const rawTVar = (lpObj && typeof lpObj.TimeOfFlightVariance === "number")
          ? lpObj.TimeOfFlightVariance
          : (typeof suffixStats[tVarKey] === "number" ? suffixStats[tVarKey] : tierProps[tVarKey]);
        const tof = typeof rawT === "number" && rawT > 0
          ? rawT
          : (typeof tierProps.ProjectileTimeOfFlight === "number" && tierProps.ProjectileTimeOfFlight > 0 ? tierProps.ProjectileTimeOfFlight : fbTime);
        const lobH = typeof rawH === "number" && rawH > 0
          ? rawH
          : (typeof tierProps.ProjectileLobHeight === "number" && tierProps.ProjectileLobHeight > 0 ? tierProps.ProjectileLobHeight : fbHeight);
        const hVar = typeof rawHVar === "number" && Number.isFinite(rawHVar) ? rawHVar : 0;
        const tVar = typeof rawTVar === "number" && Number.isFinite(rawTVar) ? rawTVar : 0;
        const fireOnlyForward = (lpObj && typeof lpObj.FireOnlyForward === "boolean") ? lpObj.FireOnlyForward : true;
        return {
          timeOfFlight: tof,
          timeOfFlightVar: tVar,
          lobHeight: lobH,
          lobHeightVar: hVar,
          fireOnlyForward,
        };
      };
      const defaultFlight = (this._h2_hasItem(fwChain, "PlantMelonpult") || this._h2_hasItem(fwChain, "PlantWinterMelon") || this._h2_hasItem(fwChain, "PlantAppleMortar"))
        ? 1.5
        : 1.2;
      const normalLaunchProps = resolveLaunchObj(
        tierProps.NormalLaunchProps,
        "NormalProjectileLobHeight",
        "NormalProjectileTimeOfFlight",
        "NormalProjectileLobHeightVariance",
        "NormalProjectileTimeOfFlightVariance",
        defaultFlight,
        500
      );
      const pfLaunchProps = resolveLaunchObj(
        tierProps.PlantfoodLaunchProps,
        "PlantfoodProjectileLobHeight",
        "PlantfoodProjectileTimeOfFlight",
        "PlantfoodProjectileLobHeightVariance",
        "PlantfoodProjectileTimeOfFlightVariance",
        Math.max(defaultFlight, 1.35),
        500
      );

      const condNames = [];
      if (activeProjSpec && Array.isArray(activeProjSpec.conditionSpecs)) {
        for (let i = 0; i < activeProjSpec.conditionSpecs.length; i++) {
          const cs = activeProjSpec.conditionSpecs[i];
          if (cs && cs.cond && !this._h2_hasItem(condNames, cs.cond)) {
            condNames.push(cs.cond);
          }
        }
      }
      if (!condNames.length && chillDuration > 0 && this._h2_hasItem(fwChain, "PlantWinterMelon")) {
        const chName = this._h2_condName(0);
        if (chName) condNames.push(chName);
      }

      const families = Array.isArray(pcat.families)
        ? [...pcat.families]
        : (Array.isArray(tierProps.Families) ? [...tierProps.Families] : []);
      const moonflowerSunPerNeighbor = Number(suffixStats.SunPerNeighbor ?? tierProps.SunPerNeighbor ?? 0);
      const moonflowerMaxSun = Number(suffixStats.MaxSunProduction ?? tierProps.MaxSunProduction ?? 0);
      const isPowerMint = (
        this._h2_hasItem(fwChain, "PlantEmpowermint") ||
        this._h2_hasItem(fwChain, "PlantAppeasemint") ||
        this._h2_hasItem(fwChain, "PlantContainmint") ||
        this._h2_hasItem(fwChain, "PlantEnchantmint") ||
        this._h2_hasItem(fwChain, "PlantEnforcemint") ||
        this._h2_hasItem(fwChain, "PlantFilamint") ||
        this._h2_hasItem(fwChain, "PlantReinforcemint") ||
        this._h2_hasItem(fwChain, "PlantWintermint") ||
        this._h2_hasItem(fwChain, "PlantPeppermint") ||
        this._h2_hasItem(fwChain, "PlantBombardmint") ||
        this._h2_hasItem(fwChain, "PlantAilmint") ||
        this._h2_hasItem(fwChain, "PlantArmamint") ||
        this._h2_hasItem(fwChain, "PlantConcealmint") ||
        this._h2_hasItem(fwChain, "PlantEnlightenment") ||
        this._h2_hasItem(fwChain, "PlantEnlightenmint") ||
        this._h2_hasItem(fwChain, "PlantSpearmint")
      ) && (this._h2_isCrossBinaryMainLayerFallback(pcat) || String(pcat.multiPlantLayer || tierProps.MultiPlantLayer || "main").toLowerCase() !== "armor");

      const timedLifetime = !isPowerMint ? Number(suffixStats.PlantLifetime ?? 0) : 0;

      const isShadowAuraSource = Boolean(
        this._h2_hasItem(fwChain, "PlantNoctarineCloud") ||
        this._h2_hasItem(fwChain, "PlantGloomVine") ||
        this._h2_hasItem(fwChain, "PlantConcealmint") ||
        (tierProps.BoostRadius && Array.isArray(tierProps.BoostRadius.Conditions) && tierProps.BoostRadius.Conditions.length > 0) ||
        (this._h2_hasItem(fwChain, "PlantSunflower") && (moonflowerSunPerNeighbor > 0 || moonflowerMaxSun > 0))
      );
      const canBeShadowPowered = Boolean(
        this._h2_hasItem(fwChain, "PlantNightshade") ||
        this._h2_hasItem(fwChain, "PlantShadowPeashooter") ||
        this._h2_hasItem(fwChain, "PlantShadowShroom") ||
        this._h2_hasItem(fwChain, "PlantGrimrose") ||
        (this._h2_hasItem(fwChain, "PlantHomingThistle") && activeProjSpec && activeProjSpec.className === "DusklobberProjectile") ||
        (this._h2_hasItem(fwChain, "PlantSunflower") && (moonflowerSunPerNeighbor > 0 || moonflowerMaxSun > 0)) ||
        tierProps.NumTimesToActivateWhenPowered ||
        tierProps.PoweredActionDamage ||
        tierProps.ShadowBoostedZombieSwallows
      );
      if (this._h2_hasItem(fwChain, "PlantTallnut") && !this._cppTallnutSmashHooked) {
        Object.defineProperty(this, "_cppTallnutSmashHooked", { value: true, configurable: true, enumerable: false, writable: true });
        const prevTnDamagePlant = typeof this._damagePlant === "function" ? this._damagePlant : null;
        this._damagePlant = function cppTallnutDamagePlantHook(targetPlant, smashAmount, attackerZ) {
          const tpm = targetPlant && typeof this._h4_getPlantMeta === "function" ? this._h4_getPlantMeta(targetPlant) : null;
          const tFw = (tpm && tpm.frameworkChain) || (targetPlant && targetPlant.frameworkChain) || [];
          if (targetPlant && Array.isArray(tFw) && tFw.includes("PlantTallnut") && typeof this._squishPlant === "function") {
            return this._squishPlant(targetPlant, attackerZ || null, smashAmount);
          }
          if (prevTnDamagePlant) {
            return prevTnDamagePlant.call(this, targetPlant, smashAmount, attackerZ);
          }
          if (!targetPlant) return false;
          if ((targetPlant.pfArmorHp || 0) > 0) {
            const absorbed = Math.min(targetPlant.pfArmorHp, smashAmount);
            targetPlant.pfArmorHp = Math.max(0, targetPlant.pfArmorHp - absorbed);
            if (targetPlant.pfArmorHp <= 0) {
              targetPlant.pfArmor = false;
              targetPlant.pfHelmet = false;
            }
          }
          targetPlant.hp = Math.max(0, Number(targetPlant.hp || 0) - smashAmount);
          if (targetPlant.hp <= 0 && Array.isArray(this.plants)) {
            const idx = this.plants.indexOf(targetPlant);
            if (idx !== -1) this.plants.splice(idx, 1);
          }
          return true;
        };
      }
      const isTallBarrier = Boolean(
        this._h2_hasItem(fwChain, "PlantTallnut") ||
        this._h2_hasItem(clsChain, "HollyBarrierLeafProps") ||
        pcat.animRigClass === "PlantAnimRig_HollyBarrierLeaf" ||
        this._h2_hasItem(fwChain, "PlantBlockoli") ||
        String(tierProps.Height || "").toLowerCase() === "tall"
      );
      if (this._h2_hasItem(fwChain, "PlantPrimalWallnut") && !this._cppPrimalWallnutSmashHooked) {
        // PlantPrimalWallnut::vfunc_81 @ 0xe1d470: route ZombieGargantuar::vfunc_170 (0xb30cc0 -> board._damagePlant) to _squishPlant strictly for PlantPrimalWallnut
        Object.defineProperty(this, "_cppPrimalWallnutSmashHooked", { value: true, configurable: true, enumerable: false, writable: true });
        const prevBoardDamagePlant = typeof this._damagePlant === "function" ? this._damagePlant : null;
        this._damagePlant = function cppPrimalWallnutDamagePlantHook(targetPlant, smashAmount, attackerZ) {
          const tpm = targetPlant && typeof this._h4_getPlantMeta === "function" ? this._h4_getPlantMeta(targetPlant) : null;
          const tFw = (tpm && tpm.frameworkChain) || (targetPlant && targetPlant.frameworkChain) || [];
          if (targetPlant && Array.isArray(tFw) && tFw[0] === "PlantPrimalWallnut" && typeof this._squishPlant === "function") {
            return this._squishPlant(targetPlant, attackerZ || null, smashAmount);
          }
          if (prevBoardDamagePlant) {
            return prevBoardDamagePlant.call(this, targetPlant, smashAmount, attackerZ);
          }
          if (!targetPlant) return false;
          if ((targetPlant.pfArmorHp || 0) > 0) {
            const absorbed = Math.min(targetPlant.pfArmorHp, smashAmount);
            targetPlant.pfArmorHp = Math.max(0, targetPlant.pfArmorHp - absorbed);
            if (targetPlant.pfArmorHp <= 0) {
              targetPlant.pfArmor = false;
              targetPlant.pfHelmet = false;
            }
          }
          targetPlant.hp = Math.max(0, Number(targetPlant.hp || 0) - smashAmount);
          if (targetPlant.hp <= 0 && Array.isArray(this.plants)) {
            const idx = this.plants.indexOf(targetPlant);
            if (idx !== -1) this.plants.splice(idx, 1);
          }
          return true;
        };
      }
      const maxInstantCrushDamage = this._h2_hasItem(fwChain, "PlantPrimalWallnut")
        ? Number(tierProps.SmashDamage > 0 ? tierProps.SmashDamage : 3000)
        : 0;
      const isPumpkinArmor = Boolean(
        this._h2_hasItem(fwChain, "PlantMissileToe") &&
        shieldHealth > 0 &&
        !(mainSplash > 0 || (primaryAction && primaryAction.SplashDamage > 0))
      );
      const isInstantSunBurst = Boolean(
        this._h2_hasItem(fwChain, "PlantSpikeweed") &&
        tierProps.IsZenGardenTreasurePlant &&
        Number(floatStats.Almanac_SunProduction || 0) > 0
      );
      const isPuffballInstant = Boolean(
        this._h2_hasItem(fwChain, "PlantWitchHazel") &&
        !transformBasic &&
        (tierProps.IsZenGardenTreasurePlant || (primaryAction && typeof primaryAction.Damage === "number" && primaryAction.Damage >= 500 && !primaryAction._projAlias))
      );
      // PLANTTYPES.json empea & kiwibeast both bind PlantKiwiBeast (KiwibeastZenDefault / KiwiBeastDefault), never EMPeach
      const empRadius = (this._h2_hasItem(fwChain, "PlantKiwiBeast") && tierProps.IsInstant === true)
        ? Number(suffixStats.ActivationRadius ?? 0)
        : 0;
      const bulbRegenOrder = String(stringSuffixStats.RegenOrder || tierProps.RegenOrder || "sml").toLowerCase();

      const profile = {
        tier: resolvedTier,
        fwChain,
        clsChain,
        families,
        tierProps,
        rawProps,
        actions,
        primaryActIdx,
        primaryAction,
        pfAction,
        activeProjSpec,
        pfProjSpec,
        resolvedPowers,
        shieldHealth,
        sunPowerNormal,
        sunPowerPf,
        shineAttackSun,
        shinePfOuterSun,
        shinePfHitSun,
        growthStages,
        locationData,
        dmgRadiusNormal,
        dmgRadiusPowerful,
        dmgRadiusPfInner,
        dmgRadiusPfOuter,
        linearBurstNormal,
        linearBurstPf,
        warmingNormal,
        warmingPf,
        floatStats,
        suffixStats,
        stringStats,
        stringSuffixStats,
        hp: baseHp,
        damage: mainDamage,
        splash: mainSplash,
        fireInterval,
        fireIntervalMin: cdMin > 0 ? cdMin : 0,
        fireIntervalMax: Math.max(cdMin, cdMax) > 0 ? Math.max(cdMin, cdMax) : 0,
        projBoardSpeed,
        pfDamage,
        explodeDamage,
        eatenExplodeDamage,
        explodeRadius,
        explodeType,
        burns,
        actionDamageFlags,
        sunOffsets,
        sunInterval,
        sunAmount,
        moonflowerSunPerNeighbor,
        moonflowerMaxSun,
        timedLifetime,
        isPowerMint,
        isShadowAuraSource,
        canBeShadowPowered,
        isTallBarrier,
        maxInstantCrushDamage,
        isPumpkinArmor,
        isInstantSunBurst,
        isPuffballInstant,
        empRadius,
        bulbRegenOrder,
        armTime,
        stunDuration,
        chillDuration,
        freezeDuration,
        butterDuration,
        bounces,
        restCooldown,
        waveDamage,
        rushDamage,
        healPct,
        gumHp,
        transformBasic,
        transformPf,
        chewTimeSeconds,
        baseChewTimeSeconds,
        burpTimeSeconds,
        chewDamage,
        chewExclude,
        squashNormalTargets,
        squashPfTargets,
        pfDuration,
        pfProjectileCount,
        pfBackwardCount,
        fireHeight,
        normalLaunchProps,
        pfLaunchProps,
        strawburstGrowth,
        duplicatorProps,
        conditions: condNames,
      };
      idx.tierProfileCache.set(cacheKey, profile);
      return profile;
    },

    _h2_isInstantTriggerFramework(fwChain, tierProps) {
      if (
        this._h2_hasItem(fwChain, "PlantCherryBomb") ||
        this._h2_hasItem(fwChain, "PlantGrapeshot") ||
        this._h2_hasItem(fwChain, "PlantBombegranate") ||
        this._h2_hasItem(fwChain, "PlantJalapeno") ||
        this._h2_hasItem(fwChain, "PlantThymeWarp") ||
        this._h2_hasItem(fwChain, "PlantIceBloom") ||
        this._h2_hasItem(fwChain, "PlantPowerPlant") ||
        this._h2_hasItem(fwChain, "PlantSolarTomato") ||
        this._h2_hasItem(fwChain, "PlantTumbleweed") ||
        this._h2_hasItem(fwChain, "PlantNoctarine")
      ) {
        return true;
      }
      if (this._h2_hasItem(fwChain, "PlantLavaGuava") && tierProps && tierProps.IsInstant && (!Array.isArray(tierProps.Actions) || !tierProps.Actions[0] || !tierProps.Actions[0].RectTriggerRange)) {
        return true;
      }
      return false;
    },

    _h2_normalizeExtraProps(rawEp) {
      if (!rawEp) return null;
      const canShovel = rawEp.CanShovel !== undefined ? Boolean(rawEp.CanShovel) : (rawEp.canShovel !== undefined ? Boolean(rawEp.canShovel) : true);
      const canPlantfood = rawEp.CanPlantfood !== undefined ? Boolean(rawEp.CanPlantfood) : (rawEp.canPlantfood !== undefined ? Boolean(rawEp.canPlantfood) : true);
      const countsToPlantLoss = rawEp.CountsToPlantLoss !== undefined ? Boolean(rawEp.CountsToPlantLoss) : (rawEp.countsToPlantLoss !== undefined ? Boolean(rawEp.countsToPlantLoss) : true);
      const isVisible = rawEp.IsVisible !== undefined ? Boolean(rawEp.IsVisible) : (rawEp.isVisible !== undefined ? Boolean(rawEp.isVisible) : true);
      const hasShadow = rawEp.HasShadow !== undefined ? Boolean(rawEp.HasShadow) : (rawEp.hasShadow !== undefined ? Boolean(rawEp.hasShadow) : true);
      const canSink = rawEp.CanSink !== undefined ? Boolean(rawEp.CanSink) : (rawEp.canSink !== undefined ? Boolean(rawEp.canSink) : true);
      const canBob = rawEp.CanBob !== undefined ? Boolean(rawEp.CanBob) : (rawEp.canBob !== undefined ? Boolean(rawEp.canBob) : false);
      return Object.assign({}, rawEp, {
        CanShovel: canShovel,
        canShovel,
        CanPlantfood: canPlantfood,
        canPlantfood,
        CountsToPlantLoss: countsToPlantLoss,
        countsToPlantLoss,
        IsVisible: isVisible,
        isVisible,
        HasShadow: hasShadow,
        hasShadow,
        CanSink: canSink,
        canSink,
        CanBob: canBob,
        canBob,
      });
    },

    _h2_countsToPlantLoss(p) {
      if (!p) return false;
      if (p.extraProps && (p.extraProps.CountsToPlantLoss === false || p.extraProps.countsToPlantLoss === false)) {
        return false;
      }
      if (p.isConsumable || p.isInstant || p.isMint || p.isZombiePlacer) return false;
      const fwChain = p.frameworkChain || [];
      if (
        this._h2_hasItem(fwChain, "PlantChilibean") ||
        this._h2_hasItem(fwChain, "PlantHypnoShroom") ||
        this._h2_hasItem(fwChain, "PlantSunBean") ||
        this._h2_hasItem(fwChain, "PlantEmpowermint") ||
        this._h2_hasItem(fwChain, "PlantSolarSage") ||
        this._h2_hasItem(fwChain, "PlantLavaGuava") ||
        this._h2_hasItem(fwChain, "PlantSweetPotato")
      ) {
        return false;
      }
      return true;
    },

    _h2_resolveInstantClipKey(pcat, fwChain, tier = 1) {
      const t = Math.max(1, Number(tier || 1));
      if (this._h2_hasItem(fwChain, "PlantGrapeshot")) {
        return t >= 3 ? "attack_t3" : (t === 2 ? "attack_t2" : "attack");
      }
      if (this._h2_hasItem(fwChain, "PlantBombegranate")) {
        return t >= 3 ? "attack3" : (t === 2 ? "attack2" : "attack");
      }
      if (this._h2_hasItem(fwChain, "PlantSolarTomato")) {
        return "attack";
      }
      return "attack";
    },

    _h2_resolveInstantFuseSeconds(pcat, fwChain, tier = 1) {
      const pam = pcat && pcat.id ? this._getPam("plant", pcat.id) : null;
      const rigApi = window.SolsticeAnimRig;
      const prefClip = this._h2_resolveInstantClipKey(pcat, fwChain, tier);
      if (rigApi && pam && pam.clips) {
        const clipCands = [prefClip, "attack", "special", "explode", "explosion", "animation"];
        for (let ci = 0; ci < clipCands.length; ci++) {
          const ck = clipCands[ci];
          if (!ck || (rigApi.hasClip && !rigApi.hasClip(pam, ck))) continue;
          const evDelay = rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, ck, 0, pcat) : 0;
          if (evDelay > 0) return evDelay;
        }
      }
      if (this._h2_hasItem(fwChain, "PlantGrapeshot")) return 0.70;
      if (this._h2_hasItem(fwChain, "PlantBombegranate")) return 0.40;
      if (this._h2_hasItem(fwChain, "PlantSolarTomato")) return 1.20;
      if (this._h2_hasItem(fwChain, "PlantCherryBomb")) {
        return 0.71;
      }
      return 0.62;
    },

    tryPlantFromPacket(pkt, col, row) {
      if (pkt.cooldownRem > 0) return false;
      if (this.seedMode !== "conveyor" && !this.infSun && this.sun < pkt.cost) return false;
      if (this.mold && this.mold[row] && this.mold[row][col]) return false;

      const ch = (this.state && this.state.challenges) || {};
      const activePlantCount = this.plants.filter((p) => !p.isPad && !p.isVine).length;
      if (ch.maxSimultaneousPlants > 0 && activePlantCount >= ch.maxSimultaneousPlants) {
        this._showBanner(`MAX ${ch.maxSimultaneousPlants} PLANTS ON LAWN!`, "advice", 1.8);
        return false;
      }

      if (pkt.imitaterOf && this.mode === "battle" && this.battlePhase !== "last_stand_setup") {
        let imCat = this.plantMap ? this.plantMap.get(String(pkt.id || "").toLowerCase()) : null;
        if (!imCat || !this._h2_hasItem(imCat.frameworkChain || [], "PlantImitater")) {
          imCat = null;
          if (this.plantMap) {
            this.plantMap.forEach((cand) => {
              if (!imCat && cand && this._h2_hasItem(cand.frameworkChain || [], "PlantImitater")) {
                imCat = cand;
              }
            });
          }
        }
        if (imCat) {
          if (!this.canPlacePlant(pkt.imitaterOf, col, row, pkt.tier || 1)) return false;
          const imOwnTier = Number(
            pkt.imitaterTier ||
            (typeof this._resolveChooserPlantTier === "function" ? this._resolveChooserPlantTier(imCat.id) : 1) ||
            1
          );
          this._pendingImitaterSpec = {
            targetId: pkt.imitaterOf,
            targetTier: pkt.tier || 1,
            ownTier: imOwnTier,
          };
          const okIm = this.spawnPlant(imCat.id, col, row, imOwnTier, false, false, true, false, false);
          this._pendingImitaterSpec = null;
          if (!okIm) return false;
        } else {
          if (!this.spawnPlant(pkt.imitaterOf, col, row, pkt.tier, false, false, true, false, true)) return false;
        }
      } else {
        const spawnId = pkt.imitaterOf || pkt.id;
        if (!this.spawnPlant(spawnId, col, row, pkt.tier, false, false, true, false, !!pkt.imitaterOf)) return false;
      }
      const stackedTarget = this._lastStackedPlant || null;
      const firstAidTarget = this._lastFirstAidPlant || null;
      this._lastStackedPlant = null;
      this._lastFirstAidPlant = null;
      if (firstAidTarget && firstAidTarget.col === col && firstAidTarget.row === row) {
        firstAidTarget.plantedCost = Math.max(firstAidTarget.plantedCost || 0, pkt.cost || 0);
      } else if (stackedTarget && stackedTarget.col === col && stackedTarget.row === row) {
        stackedTarget.plantedCost = (stackedTarget.plantedCost || 0) + (pkt.cost || 0);
      } else {
        const spawned = this.plants[this.plants.length - 1];
        if (spawned && spawned.col === col && spawned.row === row) {
          spawned.plantedCost = pkt.cost || 0;
        }
      }
      if (this.seedMode !== "conveyor" && !this.infSun) {
        this.sun -= pkt.cost;
        this.sunUsedTotal += pkt.cost;
        if (pkt.cost > 0 && !this.sunHoldoutAchieved) this.sunHoldoutTimer = 0;
        if (ch.maxSunUsed > 0 && this.sunUsedTotal > ch.maxSunUsed) {
          this._triggerObjectiveFail("OBJECTIVE\nFAILED!", `Spend no more than ${ch.maxSunUsed} sun!`);
        }
      }
      pkt.cooldownRem = this.battlePhase === "last_stand_setup" ? 0 : pkt.cooldownMax;
      return true;
    },

    _h2_isCrossBinaryMainLayerFallback(pcat) {
      return Boolean(
        pcat &&
        pcat._src &&
        String(pcat._src.multiPlantLayer || "").indexOf("schema:") === 0 &&
        Number(pcat.gridWidth) === 0
      );
    },

    _resolveHotPotatoTargetSpec(col, row, pPropsOd = null) {
      const pOffY = Number((pPropsOd && pPropsOd.PlantingOffsetY) ?? 15);
      const endOffBU = 10.0;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      let hasZombieIce = false;
      let hasPlantIce = false;
      let hasOcto = false;
      if (Array.isArray(this.gridItems)) {
        for (let i = 0; i < this.gridItems.length; i++) {
          const g = this.gridItems[i];
          if (!g || g.col !== col || g.row !== row) continue;
          const gm = (gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase()))
            || (typeof this._h5_getGridMeta === "function" ? this._h5_getGridMeta(g) : null)
            || (typeof this._h4_getGridMeta === "function" ? this._h4_getGridMeta(g) : null);
          if (!gm) continue;
          if (gm.isZombieCondTarget) hasZombieIce = true;
          else if (gm.isFreezeEncase) hasPlantIce = true;
          else if (gm.isOctoTarget) hasOcto = true;
        }
      }
      if (!hasZombieIce && Array.isArray(this.zombies)) {
        const cellMinX = LAWN_X + col * CELL_W;
        const cellMaxX = cellMinX + CELL_W;
        if (this.zombies.some((z) => z && z.hp > 0 && z.row === row && (z.iceBlockTimer || 0) > 0 && z.x >= cellMinX && z.x <= cellMaxX)) {
          hasZombieIce = true;
        }
      }
      let hasChilledPlant = false;
      if (Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const tp = this.plants[i];
          if (!tp || tp.col !== col || tp.row !== row) continue;
          if (this._h2_hasItem(tp.frameworkChain || [], "PlantHotPotato")) continue;
          const fs = Number(tp.frostStage || 0);
          if (fs >= 3) hasPlantIce = true;
          else if (fs > 0) hasChilledPlant = true;
        }
      }
      const UNIFIED_START_OFF_BU = -42.0;

      if (hasZombieIce) {
        return { kind: "zombie_iceblock", isIceBlock: true, startOffBU: UNIFIED_START_OFF_BU, endOffBU };
      }
      if (hasPlantIce) {
        return { kind: "plant_iceblock", isIceBlock: true, startOffBU: UNIFIED_START_OFF_BU, endOffBU };
      }
      if (hasOcto) {
        return { kind: "octopus", isIceBlock: false, startOffBU: UNIFIED_START_OFF_BU, endOffBU };
      }
      if (hasChilledPlant) {
        return { kind: "chilled_plant", isIceBlock: false, startOffBU: 8.0, endOffBU };
      }
      return { kind: "default", isIceBlock: false, startOffBU: endOffBU, endOffBU };
    },

    _h2_resolvePlantSlotKind(pcat, prof, fwChain, tierProps) {
      if (prof && prof.isPowerMint) return "mint";
      if (this._h2_hasItem(fwChain, "PlantGraveBuster") || this._h2_hasItem(fwChain, "PlantHotPotato")) return "utility";
      const rawMpl = this._h2_isCrossBinaryMainLayerFallback(pcat)
        ? "main"
        : String((pcat && pcat.multiPlantLayer) || (tierProps && tierProps.MultiPlantLayer) || "main").toLowerCase();
      if (this._h2_hasItem(fwChain, "PlantLilyPad") || rawMpl === "ground") return "ground";
      if ((prof && prof.isPumpkinArmor) || rawMpl === "armor") return "armor";
      if (rawMpl === "power") return "power";
      return "main";
    },

    canPlacePlant(pid, col, row, tier = 1) {
      if (col < 0 || col >= COLS || row < 0 || row >= ROWS) return false;
      const lowPid = String(pid || "").toLowerCase();
      const pcat = this.plantMap ? this.plantMap.get(lowPid) : null;
      if (!pcat) return false;
      const idx = this._h2_ensurePlantEngineIndex();
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const prof = this._h2_resolvePlantTierProfile(pcat, tier);
      const fwChain = prof.fwChain;
      const tierProps = prof.tierProps;

      const gridArea = tierProps && tierProps.RestrictPlantingToGridArea;
      if (gridArea && Number(gridArea.mWidth) > 0 && Number(gridArea.mHeight) > 0) {
        const minC = Number(gridArea.mX ?? 0);
        const minR = Number(gridArea.mY ?? 0);
        const maxC = minC + Number(gridArea.mWidth);
        const maxR = minR + Number(gridArea.mHeight);
        if (col < minC || col >= maxC || row < minR || row >= maxR) return false;
      }

      // Polymorphic C++ PlantFramework::vfunc_10_CanPlantAt dispatch (PlantIntensiveCarrot, PlantGraveBuster::vfunc_10 @ 0xe2b25c, PlantHotPotato)
      if (Array.isArray(fwChain) && fwChain.length > 0 && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
        const FwCtorCheck = window.PvZ2Apk.RtClassRegistry.ensureRegisteredClass(fwChain[0], fwChain[1] || "PlantFramework", null);
        if (FwCtorCheck && FwCtorCheck.prototype && typeof FwCtorCheck.prototype.vfunc_10_CanPlantAt === "function") {
          const vRes = FwCtorCheck.prototype.vfunc_10_CanPlantAt.call(null, this, col, row, gridIdx, prof, tierProps);
          if (typeof vRes === "boolean") return vRes;
        }
      }

      const blockedByGrid = this.gridItems.some((g) => {
        if (g.col !== col || g.row !== row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        if (!gm) return false;
        if (gm.props && gm.props.PlantingRestrictions && Array.isArray(gm.props.PlantingRestrictions.List) && gm.props.PlantingRestrictions.List.length > 0) {
          if (String(gm.props.PlantingRestrictions.ListType || "").toLowerCase() === "includelist") {
            return !this._h2_evalListSpec(gm.props.PlantingRestrictions, [lowPid], fwChain);
          }
        }
        return gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget || gm.isArcadeCabinet;
      });
      if (blockedByGrid) return false;

      const stageMod = (this.stageId && this.catalog && this.catalog.levelModules) ? this.catalog.levelModules[this.stageId] : null;
      if (stageMod && stageMod.objclass === "PirateStageProperties" && col >= 5) {
        const hasPlank = this._h2_hasItem(this.plankRows || [], row);
        if (!hasPlank) {
          const canHoverGap = this._h2_hasItem(fwChain, "PlantXShot") || this._h2_hasItem(fwChain, "PlantGhostPepper") || this._h2_hasItem(fwChain, "PlantCaulipower") || prof.isPowerMint;
          if (!canHoverGap) return false;
        } else {
          const stOd = (stageMod.obb && stageMod.obb.objdata) || {};
          if (stOd.PlantsWhichCannotBePlantedOnPlanks && this._h2_evalListSpec(stOd.PlantsWhichCannotBePlantedOnPlanks, [lowPid], fwChain)) {
            return false;
          }
        }
      }

      const slotKind = this._h2_resolvePlantSlotKind(pcat, prof, fwChain, tierProps);
      const isPad = this._h2_hasItem(fwChain, "PlantLilyPad");
      const isInstant = this._h2_isInstantTriggerFramework(fwChain, tierProps) || prof.isInstantSunBurst || prof.isPuffballInstant || prof.empRadius > 0;
      const isPowerSpell = slotKind === "power" && isInstant;
      if (col >= this.tideCol && slotKind !== "mint" && !isPowerSpell) {
        const hasPad = this.plants.some((p) => p.col === col && p.row === row && p.isPad);
        if (hasPad && idx.lilyPadRestrictSpec && this._h2_evalListSpec(idx.lilyPadRestrictSpec, [lowPid], fwChain)) return false;
        if (!hasPad && !isPad && !tierProps.CanLiveOnWaves) return false;
      }
      if (this._h2_hasItem(fwChain, "PlantTangleKelp") && col < this.tideCol) return false;
      if (this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const hasPowerTile = this.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean((gm && gm.isPowerTile) || POWER_TILE_COLORS[g.id]);
        });
        if (hasPowerTile) return false;
      }

      const onRailCell = !!(this.railMask && this.railMask[col] && this.railMask[col][row]);
      if (onRailCell && !isInstant && slotKind !== "mint" && !isPowerSpell) {
        const railGlobal = gridIdx && gridIdx.railGlobalProps;
        const isStationaryOnRail = Boolean(railGlobal && railGlobal.StationaryPlants && this._h2_evalListSpec(railGlobal.StationaryPlants, [lowPid], fwChain));
        if (!isStationaryOnRail && !this._getCartAt(col, row)) return false;
      }

      if (slotKind === "mint" || slotKind === "utility" || isPowerSpell) {
        if (slotKind === "mint") {
          return !this.plants.some((p) => p.col === col && p.row === row && p.isMint && String(p.id || "").toLowerCase() === lowPid);
        }
        return true;
      }

      const existingSameLayer = this.plants.find((p) => {
        if (p.col !== col || p.row !== row || p.isMint) return false;
        const pFw = p.frameworkChain || [];
        if (this._h2_hasItem(pFw, "PlantGraveBuster") || this._h2_hasItem(pFw, "PlantHotPotato")) return false;
        return (p.multiPlantLayerSlot || "main") === slotKind;
      });
      if (existingSameLayer) {
        if (Boolean(tierProps.CanPlantAgainToUpgrade) && String(existingSameLayer.id || "").toLowerCase() === lowPid) {
          const maxStack = this._h2_hasItem(fwChain, "PlantUltomato") ? 3 : 5;
          return (existingSameLayer.heads || 1) < maxStack;
        }
        return this._canFirstAidPlant(existingSameLayer, lowPid, tierProps);
      }
      return true;
    },

    applyLivePlantTier(p, newTier) {
      if (!p || !this.plantMap) return false;
      const lowPid = String(p.id || "").toLowerCase();
      const pcat = this.plantMap.get(lowPid);
      if (!pcat) return false;
      const maxT = (Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
      const useTier = Number(newTier) <= 0 ? 0 : clamp(Math.round(Number(newTier) || 1), 1, maxT);
      const prof = this._h2_resolvePlantTierProfile(pcat, useTier);
      if (!prof) return false;

      const fwChainLive = prof.fwChain || p.frameworkChain || [];
      const prevMax = Math.max(1, Number(p.maxHp || 300));
      const prevHp = Math.max(1, Number(p.hp || prevMax));
      const hpRatio = clamp(prevHp / prevMax, 0.05, 1.0);
      let nextUnitMax = prof.hp > 0 ? prof.hp : 300;
      if (Array.isArray(prof.locationData) && prof.locationData.length > 0 && typeof p.col === "number") {
        for (let li = 0; li < prof.locationData.length; li++) {
          const ld = prof.locationData[li];
          if (ld && typeof ld.RightmostColumn === "number" && p.col <= ld.RightmostColumn) {
            p.locZone = li;
            p.redStingerLocState = li;
            if (typeof ld.Hitpoints === "number" && ld.Hitpoints > 0) {
              nextUnitMax = ld.Hitpoints;
            }
            break;
          }
        }
      }
      const stackMult = this._h2_hasItem(fwChainLive, "PlantPeapod") ? Math.max(1, Number(p.heads || 1)) : 1;
      const nextMax = nextUnitMax * stackMult;

      p.tier = prof.tier;
      p.baseHeadHp = nextUnitMax;
      if (this._h2_hasItem(fwChainLive, "PlantPeanut")) {
        p.baseMaxHp = nextMax;
      }
      p.maxHp = nextMax;
      p.hp = prevHp >= prevMax - 0.5 ? nextMax : Math.max(1, Math.round(nextMax * hpRatio));
      const nextDmgVal = typeof prof.damage === "number" ? prof.damage : prof.dmg;
      if (typeof nextDmgVal === "number") p.dmg = nextDmgVal;
      if (typeof prof.projBoardSpeed === "number" && prof.projBoardSpeed > 0) {
        p.projBoardSpeed = prof.projBoardSpeed;
        p.projSpeed = prof.projBoardSpeed * BOARD_TO_PX;
      }
      if (typeof prof.pfDamage === "number") p.pfDamage = prof.pfDamage;
      if (typeof prof.explodeDamage === "number") p.explodeDamage = prof.explodeDamage;
      p.eatenDamage = Number(prof.eatenExplodeDamage || 0);
      if (Array.isArray(prof.actions)) p.actions = prof.actions;
      if (typeof prof.splash === "number") p.splash = prof.splash;
      if (typeof prof.fireInterval === "number" && prof.fireInterval > 0) {
        p.fireInterval = prof.fireInterval;
        p.baseFireInterval = prof.fireInterval;
        if (p.fireTimer > p.fireInterval) p.fireTimer = p.fireInterval;
      }
      p.fireIntervalMin = prof.fireIntervalMin || 0;
      p.fireIntervalMax = prof.fireIntervalMax || 0;
      if (this._h2_hasItem(fwChainLive, "PlantCitron")) {
        const cMultLive = Math.max(0.1, Number((prof.suffixStats && prof.suffixStats.ChargeTimeMultiplier) ?? (prof.tierProps && prof.tierProps.ChargeTimeMultiplier) ?? 0.8));
        p.citronChargeRate = cMultLive;
        p.citronChargeTime = 7.0 / cMultLive;
        if (p.citronState === "charging" && p.citronPhaseTimer > p.citronChargeTime) {
          p.citronPhaseTimer = p.citronChargeTime;
        }
      }
      if (Array.isArray(prof.actions)) p.actions = prof.actions;
      if (prof.activeProjSpec) p.projectileSpec = prof.activeProjSpec;
      if (prof.pfProjSpec) p.pfProjectileSpec = prof.pfProjSpec;
      if (typeof prof.pfProjectileCount === "number" && prof.pfProjectileCount > 0) {
        p.pfProjectileCount = prof.pfProjectileCount;
      }
      if (typeof prof.pfDuration === "number" && prof.pfDuration > 0) {
        p.pfDuration = prof.pfDuration;
      }
      if (typeof prof.fireHeight === "number" && prof.fireHeight > 0) {
        p.fireHeight = prof.fireHeight;
      }
      if (prof.normalLaunchProps) p.normalLaunchProps = prof.normalLaunchProps;
      if (prof.pfLaunchProps) p.pfLaunchProps = prof.pfLaunchProps;
      p.powers = prof.resolvedPowers;
      p.sunAmount = prof.sunAmount;
      p.sunInterval = prof.sunInterval;
      if (Array.isArray(prof.sunOffsets) && prof.sunOffsets.length > 0) {
        p.sunOffsets = prof.sunOffsets;
      }
      p.hitRectAdjust = (prof.tierProps && prof.tierProps.HitRectAdjust) || null;
      p.gridWidth = Math.max(1, Number((prof.tierProps && prof.tierProps.GridWidth) || 1));
      p.gridHeight = Math.max(1, Number((prof.tierProps && prof.tierProps.GridHeight) || 1));
      p.baseScale = Number((prof.tierProps && prof.tierProps.BaseScale) || 1.0);
      p.stunDuration = prof.stunDuration;
      p.chillDuration = prof.chillDuration;
      p.freezeDuration = prof.freezeDuration;
      if (typeof prof.bounces === "number") p.bounces = prof.bounces;
      if (typeof prof.restCooldown === "number") p.restCooldown = prof.restCooldown;
      if (typeof prof.waveDamage === "number") p.waveDamage = prof.waveDamage;
      p.chewTimeSeconds = prof.chewTimeSeconds;
      p.chewTime = prof.chewTimeSeconds;
      p.burpTimeSeconds = prof.burpTimeSeconds;
      p.burpingTimeSeconds = prof.burpTimeSeconds;
      p.chewDamage = prof.chewDamage;
      p.chewExclude = prof.chewExclude;
      p.isSunProducer = Boolean(
        !this._h2_hasItem(fwChainLive, "PlantSolarSage") &&
        !this._h2_hasItem(fwChainLive, "PlantSolarTomato") && (
          this._h2_hasItem(fwChainLive, "PlantSunshroom") ||
          (this._h2_hasItem(fwChainLive, "PlantShineVine")
            ? (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            : (
              this._h2_hasItem(fwChainLive, "PlantSunflower") ||
              this._h2_hasItem(fwChainLive, "PlantTwinSunflower") ||
              (this._h2_hasItem(fwChainLive, "PlantMarigold") && prof.sunInterval < 900000) ||
              (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            ))
        )
      );
      if (Array.isArray(prof.growthStages) && prof.growthStages.length > 0) {
        const maxStg = Math.max(1, prof.growthStages.length);
        p.growthStage = clamp(p.growthStage || 1, 1, maxStg);
        const stgSpec = prof.growthStages[p.growthStage - 1];
        if (stgSpec && typeof stgSpec.Amount === "number") p.sunAmount = stgSpec.Amount;
        p.growthTimer = p.growthStage < maxStg
          ? Math.max(0.5, Number((stgSpec && stgSpec.TimeToGrowInSeconds) || 120))
          : 0;
      }
      if (p.sunTimer > p.sunInterval) {
        p.sunTimer = Math.max(1.0, p.sunInterval * 0.35);
      }
      if (typeof this._resolvePlantExtraProps === "function") {
        this._resolvePlantExtraProps(p);
      }
      return true;
    },

    cyclePlantTierAt(col, row) {
      if (!Array.isArray(this.plants)) return 0;
      let target = null;
      for (let i = this.plants.length - 1; i >= 0; i--) {
        const cand = this.plants[i];
        if (cand && cand.col === col && cand.row === row && !cand.isMint) {
          target = cand;
          break;
        }
      }
      if (!target) return 0;
      const pcat = this.plantMap ? this.plantMap.get(String(target.id || "").toLowerCase()) : null;
      const maxT = (pcat && Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
      if (maxT <= 1) return target.tier || 1;
      const curT = clamp(Number(target.tier || 1), 1, maxT);
      const nextT = (curT % maxT) + 1;
      this.applyLivePlantTier(target, nextT);
      target.biteFlashTimer = 0.14;
      this._playSfx("Play_UI_Button_Click_Release");
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return nextT;
    },

    // Editor tier buttons: retier only the plants on the lawn. The in-game Seed Chooser, the Almanac and the seed bank
    // keep their own tiers (chooserTier / chooserPlantTiers / packet tiers), changed only from the chooser itself.
    setLawnPlantTier(newTier, filterPlantId = "") {
      const cleanTier = clamp(Math.round(Number(newTier) || 1), 1, 3);
      const wantLow = filterPlantId ? String(filterPlantId).toLowerCase() : "";
      if (Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const pl = this.plants[i];
          if (!pl || pl.isMint) continue;
          if (!wantLow || String(pl.id || "").toLowerCase() === wantLow) this.applyLivePlantTier(pl, cleanTier);
        }
      }
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return cleanTier;
    },

    setSandboxGlobalTier(newTier, applyToLawnPlants = false, filterPlantId = "") {
      const cleanTier = Number(newTier) <= 0 ? 0 : clamp(Math.round(Number(newTier) || 1), 1, 3);
      if (cleanTier >= 1) {
        this.chooserTier = cleanTier;
        if (!this.chooserPlantTiers || typeof this.chooserPlantTiers !== "object") {
          this.chooserPlantTiers = {};
        }
        if (filterPlantId) {
          this.chooserPlantTiers[String(filterPlantId).toLowerCase()] = cleanTier;
        } else {
          const keys = Object.keys(this.chooserPlantTiers);
          for (let i = 0; i < keys.length; i++) {
            this.chooserPlantTiers[keys[i]] = cleanTier;
          }
          if (this.plantMap && typeof this.plantMap.forEach === "function") {
            this.plantMap.forEach((pcat, key) => {
              if (!pcat || (!pcat.isImitater && pcat.hasSwitchableTiers === false)) return;
              const maxT = (Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
              this.chooserPlantTiers[key] = clamp(cleanTier, 1, maxT);
            });
          }
        }
        if (Array.isArray(this.seedPackets) && typeof this._updatePacketTier === "function") {
          for (let i = 0; i < this.seedPackets.length; i++) {
            const pkt = this.seedPackets[i];
            if (!pkt || (pkt.locked && !pkt.isAccountLevel)) continue;
            const pidLow = String(pkt.imitaterOf || pkt.id || "").toLowerCase();
            if (!filterPlantId || pidLow === String(filterPlantId).toLowerCase()) {
              this._updatePacketTier(pkt, cleanTier);
            }
          }
        }
      }
      if (applyToLawnPlants && Array.isArray(this.plants)) {
        const wantLow = filterPlantId ? String(filterPlantId).toLowerCase() : "";
        for (let i = 0; i < this.plants.length; i++) {
          const pl = this.plants[i];
          if (!pl || pl.isMint) continue;
          if (!wantLow || String(pl.id || "").toLowerCase() === wantLow) {
            this.applyLivePlantTier(pl, cleanTier);
          }
        }
      }
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return cleanTier;
    },

    // Board::sub_9bb5d8 (0x9bb5d8) hooked by libSnowie planting effect dispatcher:
    // plays Play_Plant / Play_Plant_Water, skips PlantGhostPepper, spawns centered POPANIM_EFFECTS_PLANT_PLANTED at y - 15.0f
    _h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, isGraveBuster, isHotPotato, inBwbWater, isPad, plantRef = null) {
      if (this._suppressNextPlantingFx || (tierProps && tierProps.HidePlantingEffects)) return;
      const fxX = LAWN_X + (col + 0.5) * CELL_W;
      const fxY = LAWN_Y + (row + PLANT_CELL_Y) * CELL_H;
      const isWaterCell = Boolean(inBwbWater || (isPad && col >= this.tideCol));
      if (typeof this._playSfx === "function") {
        this._playSfx(isWaterCell ? "Play_Plant_Water" : "Play_Plant");
      }
      if (this._h2_hasItem(fwChain, "PlantGhostPepper")) {
        return;
      }
      if (isGraveBuster) {
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_GraveBusterChomp");
        }
        const gbDirtY = LAWN_Y + (row + 0.75) * CELL_H + 6.0;
        this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
        this.splats.push({
          pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
          clip: "gravebuster_dirt_anim",
          x: fxX,
          y: gbDirtY,
          scale: 1.02,
          pamAnchor: [79.0, 146.0],
          pamAnchorInPamUnits: true,
          clampToEnd: true,
          elapsed: 0,
          dur: (plantRef && plantRef.actionTimer) || 5.0,
          _fixedDuration: true,
        });
      } else if (isHotPotato) {
        const hpRawProps = (plantRef && plantRef.obb && plantRef.obb.props && plantRef.obb.props.objdata) || null;
        const hpSpec = this._resolveHotPotatoTargetSpec(col, row, hpRawProps);
        const hasIceBlockHere = Boolean(hpSpec.isIceBlock);
        const steamPamHp = hasIceBlockHere
          ? "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX"
          : "POPANIM_EFFECTS_HOTPOTATO_STEAMFX";
        this._getPam("popanim", steamPamHp);
        const meltDurHp = Math.max(0.25, Number((plantRef && plantRef._hotPotatoTotalDur) || 2.5));
        // Real-game Hot Potato (Screenshot_2026-12-09-16-03-35-911): do NOT spawn billowing steam at top crown on landing!
        // Steam spawns ONLY once Hot Potato melts all the way down to the bottom (+10 BU, entering State 2) and rises gradually.
        if (plantRef) {
          plantRef._hotPotatoSteamSpawned = false;
          plantRef._hpSteamSplat = null;
          plantRef._hpTargetKind = hpSpec.kind;
          plantRef._hpIsIceBlock = hpSpec.isIceBlock;
          plantRef._hpStartOffBU = hpSpec.startOffBU;
          plantRef._hpEndOffBU = hpSpec.endOffBU;
          plantRef._hpCurrentOffBU = hpSpec.startOffBU;
          plantRef._hpState = 0;
          plantRef._hpMeltProgress = 0;
          plantRef._hpLandDur = 27.0 / 30.0;
          plantRef._hpMeltDur = meltDurHp;
          plantRef._hpFadeDur = 29.0 / 30.0;
          plantRef._hpHasSpawnedPuddle = false;
          plantRef._hpMeltedTargetDone = false;
        }
      } else if (this._suppressPlantingSplatOnce) {
        this._suppressPlantingSplatOnce = false;
      } else if (isWaterCell) {
        // Board::sub_9bb5d8 (0x9bb5d8) + libSnowie water planting hook: water placement plays Play_Plant_Water
        // and spawns subtle POPANIM_EFFECTS_PLANT_PLANTED plop (never surfer sea-foam wave POPANIM_EFFECTS_WATER_SPLASH!)
        const plantedWaterPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        const plantedWaterDur = (window.SolsticeAnimRig && plantedWaterPam && window.SolsticeAnimRig.getClipDuration)
          ? window.SolsticeAnimRig.getClipDuration(plantedWaterPam, "animation", 1.00)
          : 1.00;
        this.splats.push({
          pam: "POPANIM_EFFECTS_PLANT_PLANTED",
          clip: "animation",
          x: fxX,
          y: fxY - 12.0 * (CELL_H / 76.0),
          scale: 0.88,
          elapsed: 0,
          dur: plantedWaterDur,
          waitAtlasReady: true,
        });
      } else {
        const plantedPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        if (plantedPam && typeof this._isPamAtlasReady === "function") {
          this._isPamAtlasReady(plantedPam);
        }
        const plantedDur = (window.SolsticeAnimRig && plantedPam && window.SolsticeAnimRig.getClipDuration)
          ? window.SolsticeAnimRig.getClipDuration(plantedPam, "animation", 1.00)
          : 1.00;
        this.splats.push({
          pam: "POPANIM_EFFECTS_PLANT_PLANTED",
          clip: "animation",
          x: fxX,
          y: fxY - 15.0 * (CELL_H / 76.0),
          scale: 1.0,
          elapsed: 0,
          dur: plantedDur,
          waitAtlasReady: true,
        });
      }
    },

    spawnPlant(pid, col, row, tier = 1, frozen = false, endangered = false, checkOccupancy = false, isPreplaced = false, isImitated = false) {
      const lowPid = String(pid || "").toLowerCase();
      const pcat = this.plantMap.get(lowPid);
      if (!pcat) return false;

      const idx = this._h2_ensurePlantEngineIndex();
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const useTierArg = tier === undefined || tier === null ? 1 : Number(tier);
      const prof = this._h2_resolvePlantTierProfile(pcat, useTierArg);
      const fwChain = prof.fwChain;
      const tierProps = prof.tierProps;

      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantIntensiveCarrot")) {
        const foundRec = this._w6b_findRevivableDeadRecord(col, row);
        if (!foundRec) return false;
        const rev = foundRec.rec;
        const healthMult = Number(prof.suffixStats.TargetHealth ?? tierProps.PercentageOfHealthForRaisedPlant ?? 0.5);
        const pamCarrot = this._getPam("plant", pcat.id);
        const rigCarrot = window.SolsticeAnimRig;
        let pamRevDelay = 0;
        if (rigCarrot && pamCarrot && pamCarrot.clips) {
          const revClip = rigCarrot.firstExistingClip
            ? rigCarrot.firstExistingClip(pamCarrot, ["attack", "special", "idle"])
            : null;
          if (revClip) {
            pamRevDelay = rigCarrot.getClipFireDelay ? rigCarrot.getClipFireDelay(pamCarrot, revClip, 0, pcat) : 0;
          }
        }
        this.deadPlantGraveyard.splice(foundRec.index, 1);
        if (pamRevDelay > 0) {
          const carrotActor = {
            id: pcat.id,
            name: pcat.name,
            plantFramework: pcat.plantFramework || "",
            frameworkChain: fwChain,
            propsClass: pcat.propsClass || "",
            classChain: prof.clsChain,
            obb: pcat.obb || null,
            multiPlantLayer: foundRec.slotKind,
            multiPlantLayerSlot: foundRec.slotKind,
            canShovel: false,
            canPlantfood: false,
            countsToPlantLoss: false,
            isConsumable: true,
            isInstant: false,
            isMint: false,
            invulnerable: true,
            col,
            row,
            tier: prof.tier,
            hp: prof.hp > 0 ? prof.hp : 300,
            maxHp: prof.hp > 0 ? prof.hp : 300,
            dmg: 0,
            fireInterval: 999999,
            fireTimer: 999999,
            armed: true,
            attackClipKey: "attack",
            attackAnimTimer: pamRevDelay + 0.15,
            attackAnimElapsed: 0,
            pendingShotTimer: -1,
            carrotReviveRem: pamRevDelay,
            carrotReviveRecord: rev,
            carrotHealthMult: healthMult,
          };
          this.plants.push(carrotActor);
          if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
            window.PvZ2Apk.RtClassRegistry.promoteEntity(carrotActor, "PlantFramework", this);
            if (carrotActor.m_framework && typeof carrotActor.m_framework.initPlantFramework === "function") {
              carrotActor.m_framework.initPlantFramework(this, prof, tierProps);
            }
          }
          if (this.mode === "battle") {
            const carrotInWater = col >= this.tideCol && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
            this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, false, false, carrotInWater, false, carrotActor);
          }
          return true;
        }
        return this._w6b_completeCarrotRevival(rev, col, row, healthMult, checkOccupancy);
      }

      let imitaterResolvedSpec = null;
      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater")) {
        const pend = this._pendingImitaterSpec || null;
        let fallbackTargetId = "";
        let fallbackTargetTier = 1;
        if (pend && pend.targetId) {
          fallbackTargetId = String(pend.targetId);
          fallbackTargetTier = Number(pend.targetTier || 1);
        } else if (this._lastPlantedNonImitater && this._lastPlantedNonImitater.id) {
          fallbackTargetId = String(this._lastPlantedNonImitater.id);
          fallbackTargetTier = Number(this._lastPlantedNonImitater.tier || 1);
        } else if (Array.isArray(this.seedPackets)) {
          const spMatch = this.seedPackets.find((sp) => sp && sp.id && !sp.imitaterOf && String(sp.id).toLowerCase() !== lowPid);
          if (spMatch) {
            fallbackTargetId = String(spMatch.id);
            fallbackTargetTier = Number(spMatch.tier || 1);
          }
        }
        const tCat = fallbackTargetId && this.plantMap ? this.plantMap.get(fallbackTargetId.toLowerCase()) : null;
        if (tCat) {
          const tProf = this._h2_resolvePlantTierProfile(tCat, fallbackTargetTier);
          const tSlot = this._h2_resolvePlantSlotKind(tCat, tProf, tProf.fwChain, tProf.tierProps);
          imitaterResolvedSpec = {
            targetId: tCat.id,
            targetTier: fallbackTargetTier,
            ownTier: Number((pend && pend.ownTier) || useTierArg || 1),
            slotKind: tSlot,
          };
        }
      }
      const slotKind = imitaterResolvedSpec
        ? imitaterResolvedSpec.slotKind
        : this._h2_resolvePlantSlotKind(pcat, prof, fwChain, tierProps);
      const mpl = slotKind === "armor"
        ? "armor"
        : (this._h2_isCrossBinaryMainLayerFallback(pcat)
          ? "main"
          : String(pcat.multiPlantLayer || tierProps.MultiPlantLayer || "main").toLowerCase());
      const isPad = this._h2_hasItem(fwChain, "PlantLilyPad");
      const isVine = slotKind === "armor" && (
        this._h2_hasItem(fwChain, "PlantPvine") ||
        this._h2_hasItem(fwChain, "PlantShineVine") ||
        this._h2_hasItem(fwChain, "PlantPowerVine") ||
        this._h2_hasItem(fwChain, "PlantExplodeOVine") ||
        this._h2_hasItem(fwChain, "PlantPyreVine") ||
        this._h2_hasItem(fwChain, "PlantGloomVine") ||
        this._h2_hasItem(fwChain, "PlantBlastberry")
      );
      const isArmorPlant = slotKind === "armor" && !isVine;
      const isPowerMint = Boolean(prof.isPowerMint);
      const isGraveBuster = this._h2_hasItem(fwChain, "PlantGraveBuster");
      const isHotPotato = this._h2_hasItem(fwChain, "PlantHotPotato");

      let targetGraveItem = null;
      if (!isPreplaced && isGraveBuster) {
        targetGraveItem = this.gridItems.find((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
        }) || null;
        if (!targetGraveItem && checkOccupancy) return false;
      }

      if (!isPreplaced && isHotPotato) {
        const hasHotTarget =
          this.gridItems.some((g) => {
            if (g.col !== col || g.row !== row) return false;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget));
          }) ||
          this.plants.some((tp) => tp.col === col && tp.row === row && (tp.frostStage || 0) > 0);
        if (!hasHotTarget && checkOccupancy) return false;
      }

      if (!isPreplaced && checkOccupancy) {
        const gridArea = tierProps && tierProps.RestrictPlantingToGridArea;
        if (gridArea && Number(gridArea.mWidth) > 0 && Number(gridArea.mHeight) > 0) {
          const minC = Number(gridArea.mX ?? 0);
          const minR = Number(gridArea.mY ?? 0);
          const maxC = minC + Number(gridArea.mWidth);
          const maxR = minR + Number(gridArea.mHeight);
          if (col < minC || col >= maxC || row < minR || row >= maxR) return false;
        }
      }

      const allowPreplacedInstant = !this.isBeghouled;
      const isThymeWarpCandidate = (allowPreplacedInstant || !isPreplaced) && this._h2_hasItem(fwChain, "PlantThymeWarp");
      const isInstantCandidate = (allowPreplacedInstant || !isPreplaced) && !isPowerMint && !isThymeWarpCandidate && (
        this._h2_isInstantTriggerFramework(fwChain, tierProps) ||
        prof.isInstantSunBurst ||
        prof.isPuffballInstant ||
        prof.empRadius > 0
      );
      const isSandboxConsumableOverlay = Boolean(this._sandboxPlantDropActive && (isInstantCandidate || isThymeWarpCandidate || isPowerMint));

      if (!isPreplaced && checkOccupancy && !isSandboxConsumableOverlay && !isGraveBuster && !isHotPotato) {
        const blockedByGrid = this.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          if (!gm) return false;
          if (gm.props && gm.props.PlantingRestrictions && Array.isArray(gm.props.PlantingRestrictions.List) && gm.props.PlantingRestrictions.List.length > 0) {
            if (String(gm.props.PlantingRestrictions.ListType || "").toLowerCase() === "includelist") {
              return !this._h2_evalListSpec(gm.props.PlantingRestrictions, [lowPid], fwChain);
            }
          }
          return gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget || gm.isArcadeCabinet;
        });
        if (blockedByGrid) return false;
      }

      const stageMod = (this.stageId && this.catalog && this.catalog.levelModules)
        ? this.catalog.levelModules[this.stageId]
        : null;
      if (!isPreplaced && checkOccupancy && stageMod && stageMod.objclass === "PirateStageProperties" && col >= 5) {
        const hasPlank = this._h2_hasItem(this.plankRows || [], row);
        if (!hasPlank) {
          const canHoverGap =
            this._h2_hasItem(fwChain, "PlantXShot") ||
            this._h2_hasItem(fwChain, "PlantGhostPepper") ||
            this._h2_hasItem(fwChain, "PlantCaulipower") ||
            isPowerMint;
          if (!canHoverGap) return false;
        } else {
          const stOd = (stageMod.obb && stageMod.obb.objdata) || {};
          if (stOd.PlantsWhichCannotBePlantedOnPlanks && this._h2_evalListSpec(stOd.PlantsWhichCannotBePlantedOnPlanks, [lowPid], fwChain)) {
            return false;
          }
        }
      }

      const isThymeWarpPlant = isThymeWarpCandidate;
      const isInstant = isInstantCandidate;
      const isPowerSpell = (slotKind === "power" && isInstant) || isSandboxConsumableOverlay;

      if (!isPreplaced && checkOccupancy && col >= this.tideCol && !isPowerMint && !isPowerSpell) {
        const hasPad = this.plants.some((p) => p.col === col && p.row === row && p.isPad);
        if (hasPad && idx.lilyPadRestrictSpec && this._h2_evalListSpec(idx.lilyPadRestrictSpec, [lowPid], fwChain)) {
          return false;
        }
        const aquaticOk = isPad || Boolean(tierProps.CanLiveOnWaves);
        if (!hasPad && !aquaticOk) return false;
      }
      if (!isPreplaced && checkOccupancy && this._h2_hasItem(fwChain, "PlantTangleKelp") && col < this.tideCol) {
        return false;
      }

      if (!isPreplaced && checkOccupancy && this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const hasPowerTile = this.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean((gm && gm.isPowerTile) || POWER_TILE_COLORS[g.id]);
        });
        if (hasPowerTile) return false;
      }

      const isImpPlacer = Boolean(
        this._h2_hasItem(fwChain, "PlantImpPear") &&
        tierProps.ImpType &&
        (tierProps.IsConsumable || (tierProps.HitRectAdjust && Math.abs(Number(tierProps.HitRectAdjust.mY || 0)) > 400))
      );
      const isZoyPlacer = Boolean(
        this._h2_hasItem(fwChain, "PlantZoybeanPod") &&
        tierProps.ZombieTypeToSpawn &&
        Number(tierProps.Hitpoints ?? pcat.hp ?? 300) >= 90000
      );
      const isZoyImmediatePlacer = isZoyPlacer && Number(tierProps.CycleTime ?? 99999999) >= 9000;

      if (!isPreplaced && (isImpPlacer || isZoyImmediatePlacer)) {
        const zType = String(isImpPlacer ? tierProps.ImpType : tierProps.ZombieTypeToSpawn);
        const spawnX = LAWN_X + (col + 0.5) * CELL_W;
        if (zType && this.zombieMap && this.zombieMap.has(zType.toLowerCase())) {
          const zEnt = this.spawnZombie(zType, row, spawnX, false);
          if (zEnt) {
            zEnt.hypnotized = false;
            zEnt.walkingRight = false;
          }
        }
        return true;
      }

      const onRailCell = !!(this.railMask && this.railMask[col] && this.railMask[col][row]);
      let mountedCart = null;
      if (onRailCell && !isInstant && !isPowerMint && !isPowerSpell) {
        const railGlobal = gridIdx && gridIdx.railGlobalProps;
        const isStationaryOnRail = isGraveBuster || isHotPotato || slotKind === "ground" || Boolean(
          railGlobal && railGlobal.StationaryPlants && this._h2_evalListSpec(railGlobal.StationaryPlants, [lowPid], fwChain)
        );
        if (!isStationaryOnRail) {
          mountedCart = this._getCartAt(col, row);
          if (!mountedCart && checkOccupancy && !isPreplaced) {
            return false;
          }
        }
      }

      const sameSlot = (isGraveBuster || isHotPotato || isPowerMint || isPowerSpell)
        ? -1
        : this.plants.findIndex((p) => {
          if (p.col !== col || p.row !== row || p.isMint) return false;
          const pFw = p.frameworkChain || [];
          if (this._h2_hasItem(pFw, "PlantGraveBuster") || this._h2_hasItem(pFw, "PlantHotPotato")) return false;
          const pSlot = p.multiPlantLayerSlot || (p.isPad ? "ground" : (p.isArmorPlant || p.isVine) ? "armor" : "main");
          return pSlot === slotKind;
        });
      if (sameSlot !== -1) {
        const existingPlant = this.plants[sameSlot];
        if (
          this._h2_hasItem(fwChain, "PlantUltomato") &&
          Boolean(tierProps.CanPlantAgainToUpgrade) &&
          String(existingPlant.id || "").toLowerCase() === lowPid &&
          existingPlant.m_framework &&
          typeof existingPlant.m_framework.playPlantHeadCountAudio === "function"
        ) {
          if (
            (existingPlant.heads || 1) < 3 &&
            typeof existingPlant.m_framework.isInstantOrSingleUsePlant === "function" &&
            existingPlant.m_framework.isInstantOrSingleUsePlant()
          ) {
            existingPlant.m_framework.playPlantHeadCountAudio(this, tierProps);
            this._lastStackedPlant = existingPlant;
            return true;
          }
          return false;
        }
        if ((!isPreplaced || this._h2_hasItem(fwChain, "PlantPeapod")) && Boolean(tierProps.CanPlantAgainToUpgrade) && String(existingPlant.id || "").toLowerCase() === lowPid) {
          const maxStack = this._h2_hasItem(fwChain, "PlantUltomato") ? 3 : 5;
          if ((existingPlant.heads || 1) < maxStack && !((existingPlant.pfTimer || 0) > 0)) {
            let peapodHandledStackSfx = false;
            if (this._h2_hasItem(fwChain, "PlantPeapod") && existingPlant.m_framework && typeof existingPlant.m_framework.playPlantHeadCountAudio === "function") {
              // PlantPeapod::vfunc_105 @ 0xe04250 & PlantPeapod::vfunc_91 @ 0xe04d38
              existingPlant.m_framework.playPlantHeadCountAudio(this, prof);
              peapodHandledStackSfx = true;
            } else {
              existingPlant.heads = (existingPlant.heads || 1) + 1;
              if (this._h2_hasItem(fwChain, "PlantPeapod")) {
                const unitHp = Math.max(1, Number(existingPlant.baseHeadHp || prof.hp || 300));
                existingPlant.baseHeadHp = unitHp;
                existingPlant.maxHp = existingPlant.heads * unitHp;
                const nextPeapodHp = existingPlant.hp + unitHp;
                existingPlant.hp = clamp(nextPeapodHp, 1, existingPlant.maxHp);
              } else {
                existingPlant.hp = existingPlant.maxHp;
              }
            }
            this._lastStackedPlant = existingPlant;
            if (this._h2_hasItem(fwChain, "PlantSunpod")) {
              const bankPer = Math.max(25, Number(tierProps.SunBankPerTier || 25));
              existingPlant.sunBank = (existingPlant.sunBank || 0) + bankPer;
            }
            if (!isPreplaced && this.mode === "battle" && !peapodHandledStackSfx) {
              const stackInWater = col >= this.tideCol && !isPad && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
              this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, false, false, stackInWater, isPad, existingPlant);
            }
            return true;
          }
        }
        if (!isPreplaced && checkOccupancy && this._canFirstAidPlant(existingPlant, lowPid, tierProps)) {
          existingPlant.hp = existingPlant.maxHp;
          if (this._h2_hasItem(existingPlant.frameworkChain, "PlantChardGuard")) {
            if (existingPlant.m_framework && typeof existingPlant.m_framework.updatePlantCooldownTimer === "function") {
              // PlantChardGuard::vfunc_32 (0xe75e0c): restores 3 leaves & resets flip count on heal/first-aid
              existingPlant.m_framework.updatePlantCooldownTimer(this);
            } else {
              existingPlant.leaves = 3;
              existingPlant.pushesRem = 3 * Math.max(1, Number(existingPlant.pushesPerLeaf || 1));
            }
          }
          if (existingPlant.downed) {
            existingPlant.downed = false;
            existingPlant.regenTimer = 0;
          }
          this._lastFirstAidPlant = existingPlant;
          if (this.mode === "battle") {
            const aidInWater = col >= this.tideCol && !isPad && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
            this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, false, false, aidInWater, isPad, existingPlant);
          }
          return true;
        }
        if (checkOccupancy) return false;
        this.plants.splice(sameSlot, 1);
      }

      const activeProjSpec = prof.activeProjSpec;
      const pfProjSpec = prof.pfProjSpec;
      this._getImg(`/api/asset/plant/${pcat.id}.png`);
      this._getPam("plant", pcat.id);
      for (let ak = 0; ak < prof.actions.length; ak++) {
        const aspec = prof.actions[ak] && prof.actions[ak].projSpec;
        if (!aspec) continue;
        if (aspec.pam) this._getPam("popanim", aspec.pam);
        if (aspec.impactPam) this._getPam("popanim", aspec.impactPam);
        if (aspec.renderImg) this._getImg(`/api/asset/sprite/${aspec.renderImg}.png`);
      }

      let useHp = prof.hp;
      let locZoneIdx = null;
      if (prof.locationData && prof.locationData.length > 0) {
        for (let li = 0; li < prof.locationData.length; li++) {
          const ld = prof.locationData[li];
          if (ld && typeof ld.RightmostColumn === "number" && col <= ld.RightmostColumn) {
            locZoneIdx = li;
            if (typeof ld.Hitpoints === "number" && ld.Hitpoints > 0) {
              useHp = ld.Hitpoints;
            }
            break;
          }
        }
      }

      const hasGrowthStages = Boolean(prof.growthStages && prof.growthStages.length > 0);
      const initGrowthTimer = (hasGrowthStages && prof.growthStages.length > 1)
        ? Math.max(0.5, Number((prof.growthStages[0] && prof.growthStages[0].TimeToGrowInSeconds) || 120.0))
        : 0;

      const isMine = (
        this._h2_hasItem(fwChain, "PlantPotatomine") ||
        this._h2_hasItem(fwChain, "PlantEscapeRoot") ||
        this._h2_hasItem(fwChain, "PlantTeleportatoMine")
      );
      const isSunProducer = Boolean(
        !this._h2_hasItem(fwChain, "PlantSolarSage") &&
        !this._h2_hasItem(fwChain, "PlantSolarTomato") && (
          this._h2_hasItem(fwChain, "PlantSunshroom") ||
          (this._h2_hasItem(fwChain, "PlantShineVine")
            ? (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            : (
              this._h2_hasItem(fwChain, "PlantSunflower") ||
              this._h2_hasItem(fwChain, "PlantTwinSunflower") ||
              (this._h2_hasItem(fwChain, "PlantMarigold") && prof.sunInterval < 900000) ||
              (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            ))
        )
      );

      const inBwbWater = col >= this.tideCol && !isPad && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
      const rawFuse = this._h2_resolveInstantFuseSeconds(pcat, fwChain);
      const normExtraProps = this._h2_normalizeExtraProps(pcat.extraProps || null);
      const isConsumablePlant = Boolean(pcat.isConsumable ?? tierProps.IsConsumable);
      const hasManualAction = prof.actions.some((ak) => ak && String(ak.TriggerType || "") === "manual");
      const manualTargetAim = Boolean(
        this._h2_hasItem(fwChain, "PlantBanana") ||
        this._h2_hasItem(fwChain, "PlantHollyKnight") ||
        (this._h2_hasItem(fwChain, "PlantMissileToe") && !prof.isPumpkinArmor)
      );
      const manualTapFire = !manualTargetAim && Boolean(
        this._h2_hasItem(fwChain, "PlantCoconutCannon") ||
        this._h2_hasItem(fwChain, "PlantStrawburst") ||
        (this._h2_hasItem(fwChain, "PlantMagnifyingGrass") && hasManualAction) ||
        (this._h2_hasItem(fwChain, "PlantButtercup") && hasManualAction && Number(tierProps.SunMoneyPerShot || 0) > 0)
      );
      const isCitronPlant = this._h2_hasItem(fwChain, "PlantCitron");
      const citronChargeMult = Math.max(0.1, Number((prof && prof.suffixStats && prof.suffixStats.ChargeTimeMultiplier) ?? tierProps.ChargeTimeMultiplier ?? 0.8));
      const citronChargeDur = isCitronPlant ? (7.0 / citronChargeMult) : 0;



      const mintFramework = isPowerMint ? this._h2_resolveMintFramework(fwChain) : "";
      const mintFamily = isPowerMint ? this._h2_resolveMintFamily(fwChain, prof.families) : "";
      const mintLoopDur = isPowerMint
        ? Math.max(0.5, Number(prof.suffixStats.PlantLifetime ?? tierProps.PlantLifetime ?? tierProps.PlantFoodDurationSeconds ?? 8.0))
        : 0;
      const mintPam = isPowerMint ? this._getPam("plant", pcat.id) : null;
      const rigMint = window.SolsticeAnimRig;
      const hasSkyDropMintAct = Boolean(
        isPowerMint &&
        prof.primaryAction &&
        prof.primaryAction.SpawnOffset &&
        Number(prof.primaryAction.SpawnOffset.y || 0) <= -100 &&
        prof.activeProjSpec &&
        Number(prof.activeProjSpec.velZ || 0) < 0
      );
      const suppressMintAura = Boolean(
        isPowerMint && (
          hasSkyDropMintAct ||
          (tierProps.GlowEffectColor && Number(tierProps.GlowEffectColor.mAlpha ?? 255) === 0)
        )
      );
      const mintIntroDur = isPowerMint
        ? ((rigMint && mintPam && mintPam.clips && mintPam.clips.intro && rigMint.getClipDuration)
          ? rigMint.getClipDuration(mintPam, "intro", 13.0 / 30.0)
          : (hasSkyDropMintAct ? (13.0 / 30.0) : 0))
        : 0;
      const mintOutroDur = isPowerMint
        ? ((rigMint && mintPam && mintPam.clips && mintPam.clips.outro && rigMint.getClipDuration)
          ? rigMint.getClipDuration(mintPam, "outro", hasSkyDropMintAct ? 3.9 : 0.8)
          : (hasSkyDropMintAct ? 3.9 : 0))
        : 0;
      const mintDuration = isPowerMint ? (mintIntroDur + mintLoopDur + mintOutroDur) : 0;

      let initThymeWarpState = null;
      if (isThymeWarpPlant) {
        const twPam = this._getPam("plant", pcat.id);
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
        const rigTw = window.SolsticeAnimRig;
        const twClipDur = (rigTw && twPam && rigTw.getClipDuration)
          ? rigTw.getClipDuration(twPam, "attack", 212.0 / 30.0)
          : (212.0 / 30.0);
        initThymeWarpState = {
          elapsed: 0,
          triggered: false,
          clipDur: Math.max(0.5, twClipDur),
          startDelay: Math.max(0, Number(tierProps.TimeBeforeWarpStart ?? 0.1)),
          warpOutDur: Math.max(0.2, Number(tierProps.TimeOfWarpOut ?? 2.5)),
          goneDur: Math.max(0.2, Number(tierProps.TimeZombieIsGone ?? 3.0)),
          warpInDur: Math.max(0.2, Number(tierProps.TimeOfWarpIn ?? 2.5)),
        };
      }

      const plant = {
        id: pcat.id,
        name: pcat.name,
        plantFramework: pcat.plantFramework || "",
        frameworkChain: fwChain,
        propsClass: pcat.propsClass || "",
        classChain: prof.clsChain,
        obb: pcat.obb || null,
        extraProps: normExtraProps,
        families: prof.families,
        multiPlantLayer: mpl,
        multiPlantLayerSlot: slotKind,
        canShovel: (isPowerMint || isThymeWarpPlant || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily") || (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater"))) ? false : (normExtraProps ? normExtraProps.canShovel : true),
        canPlantfood: (isPowerMint || isThymeWarpPlant || isGraveBuster || isHotPotato || this._h2_hasItem(fwChain, "PlantSprout") || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily")) ? false : (normExtraProps ? normExtraProps.canPlantfood : true),
        countsToPlantLoss: isPowerMint || isThymeWarpPlant || isZoyPlacer || isImpPlacer || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily") ? false : (normExtraProps ? normExtraProps.countsToPlantLoss : !isConsumablePlant),
        isVisible: normExtraProps ? normExtraProps.isVisible : true,
        hasShadow: normExtraProps ? normExtraProps.hasShadow : true,
        canSink: normExtraProps ? normExtraProps.canSink : true,
        canBob: normExtraProps ? normExtraProps.canBob : false,
        isConsumable: isConsumablePlant,
        isInstant,
        isMint: isPowerMint,
        suppressMintAura,
        _thymeWarpState: initThymeWarpState,
        _powerLilyState: this._h2_hasItem(fwChain, "PlantPowerLily")
          ? { elapsed: 0, dur: 84.0 / 30.0, spawnAt: 18.0 / 30.0, spawnedPf: false }
          : null,
        invulnerable: isPowerMint || isThymeWarpPlant || isZoyPlacer || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily") || (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater")),
        mintFramework,
        mintFamily,
        mintLifeRem: mintDuration,
        mintLifeElapsed: 0,
        mintIntroDur,
        mintLoopDur,
        mintOutroDur,
        timedLifetimeRem: prof.timedLifetime > 0 ? prof.timedLifetime : 0,
        isZombiePlacer: isZoyPlacer || isImpPlacer,
        zoySpawnTimer: this._h2_hasItem(fwChain, "PlantZoybeanPod") && tierProps.ZombieTypeToSpawn
          ? Math.max(0.1, Number(tierProps.InitialCycleTime ?? tierProps.CycleTime ?? 18.0))
          : 0,
        zoyStage: this._h2_hasItem(fwChain, "PlantZoybeanPod") ? 1 : 0,
        zoyTransitionClip: null,
        zoyPhaseTimer: 0,
        zoyPhaseElapsed: 0,
        zoySmokeOpened: false,
        sproutGermTimer: this._h2_hasItem(fwChain, "PlantSprout") && Number(tierProps.TimeToGerminate || 0) > 0 && Number(prof.hp ?? tierProps.Hitpoints ?? pcat.hp ?? 1) < 100000
          ? Number(tierProps.TimeToGerminate)
          : 0,
        aloeHealTimer: 0,
        aloeState: this._h2_hasItem(fwChain, "PlantAloe") ? "ready" : "",
        isCoolingDown: false,
        _celeryState: this._h2_hasItem(fwChain, "PlantCeleryStalker")
          ? ((isPreplaced || this.mode === "setup") ? "hidden" : "lowering")
          : "",
        _celeryInitialPlantDuck: (!isPreplaced && this.mode !== "setup" && this._h2_hasItem(fwChain, "PlantCeleryStalker")),
        _celeryPhaseElapsed: 0,
        _celeryRetractRem: 0,
        _celeryDmgAcc: 0,
        _celeryAttacking: false,
        hiding: this._h2_hasItem(fwChain, "PlantCeleryStalker"),
        boingTimer: this._h2_hasItem(fwChain, "PlantBoingsetta")
          ? Math.max(3.0, Number((prof.primaryAction && prof.primaryAction.CooldownTimeMax) || 25.0))
          : 0,
        blockoliSmashTimer: this._h2_hasItem(fwChain, "PlantBlockoli")
          ? Math.max(2.0, Number(tierProps.ShieldSmashCooldown || 13.0) * 0.5)
          : 0,
        currantBeamTimer: 0,
        currantTileTimer: 0,
        currantPowered: false,
        grimroseActivations: 0,
        grimroseCooldown: 0,
        grimroseDragState: null,
        grimrosePfState: null,
        spikePfRem: 0,
        spikePfTickTimer: 0,
        teleportatoPhase: null,
        teleportatoTimer: 0,
        teleportatoTargets: null,
        chomperGobbled: 0,
        chomperPfState: null,
        toadstoolPendingSun: 0,
        toadstoolPendingPfSun: 0,
        peanutActiveHeads: this._h2_hasItem(fwChain, "PlantPeanut") ? 2 : 1,
        _peanutBottomToggle: false,
        pfArmorHp: 0,
        pfArmorMaxHp: 0,
        peanutPfShotsRem: 0,
        peanutPfShotInterval: 0.02,
        peanutPfShotTimer: 0,
        cactusDucked: false,
        cactusSpikeTimer: 0,
        cactusPfBoosted: false,
        attractTimer: 0,
        solarSageCooldown: 0,
        lavaArmed: this._h2_hasItem(fwChain, "PlantLavaGuava"),
        sunBank: this._h2_hasItem(fwChain, "PlantSunpod") ? Math.max(25, Number(tierProps.SunBankPerTier || 25)) : 0,
        shadowSwallowsRem: this._h2_hasItem(fwChain, "PlantShadowPeashooter") ? Math.max(0, Number(tierProps.ShadowBoostedZombieSwallows || 1)) : 0,
        snapPeaPendingSpit: false,
        bulbAmmo: this._h2_hasItem(fwChain, "PlantBowlingBulb") ? [true, true, true] : null,
        bulbRegenTimer: this._h2_hasItem(fwChain, "PlantBowlingBulb") ? Number(tierProps.AmmoRefreshTime || 2.7) : 0,
        bulbRegenOrder: prof.bulbRegenOrder,
        reedCloudRem: 0,
        reedCloudTick: 0,
        isShadowAuraSource: prof.isShadowAuraSource,
        canBeShadowPowered: prof.canBeShadowPowered,
        hitRectAdjust: tierProps.HitRectAdjust || null,
        gridWidth: Math.max(1, Number(tierProps.GridWidth || 1)),
        gridHeight: Math.max(1, Number(tierProps.GridHeight || 1)),
        baseScale: Number(tierProps.BaseScale || 1.0),
        blocksFlying: prof.isTallBarrier,
        blocksVaulting: prof.isTallBarrier,
        maxInstantCrushDamage: prof.maxInstantCrushDamage,
        manualTapFire,
        manualTargetAim,
        hollyMaxCharges: this._h2_hasItem(fwChain, "PlantHollyKnight") ? Math.max(1, Number(tierProps.StartingNumCharges ?? 3)) : 0,
        hollyCharges: this._h2_hasItem(fwChain, "PlantHollyKnight") ? Math.max(1, Number(tierProps.StartingNumCharges ?? 3)) : 0,
        hollyRechargeTimer: 0,
        hollyMeleeTimer: 0,
        reloadElapsed: 0,
        isSunProducer,
        shineFlashTimer: this._h2_hasItem(fwChain, "PlantShineVine") ? 1.4 : 0,
        sunBeanPfCharged: false,
        hideArtOffscreen: false,
        actions: prof.actions,
        powers: prof.resolvedPowers,
        levels: pcat.levels || null,
        role: pcat.plantFramework || "",
        animRigClass: pcat.animRigClass || "PlantAnimRig",
        projectileSpec: activeProjSpec,
        pfProjectileSpec: pfProjSpec,
        tierSpecs: pcat.tiers || null,
        cartRef: mountedCart,
        costumeLayers: Array.isArray(pcat.costumeLayers) ? pcat.costumeLayers : null,
        costumeTag: (this.plantCostumes && this.plantCostumes[lowPid]) || 0,
        projSpeed: prof.projBoardSpeed * BOARD_TO_PX,
        projBoardSpeed: prof.projBoardSpeed,
        pfDamage: prof.pfDamage,
        explodeDamage: prof.explodeDamage,
        eatenDamage: Number(prof.eatenExplodeDamage || 0),
        attackClipKey: isInstant ? this._h2_resolveInstantClipKey(pcat, fwChain, prof.tier) : null,
        waveDamage: prof.waveDamage,
        rushDamage: prof.rushDamage,
        restCooldown: prof.restCooldown,
        stunDuration: prof.stunDuration,
        chillDuration: prof.chillDuration,
        freezeDuration: prof.freezeDuration,
        butterDuration: prof.butterDuration,
        burns: prof.burns,
        actionDamageFlags: prof.actionDamageFlags,
        convertProjectiles: Array.isArray(tierProps.ConvertProjectiles) ? tierProps.ConvertProjectiles : null,
        chewTimeSeconds: prof.chewTimeSeconds,
        chewTime: prof.chewTimeSeconds,
        burpTimeSeconds: prof.burpTimeSeconds,
        burpingTimeSeconds: prof.burpTimeSeconds,
        chewDamage: prof.chewDamage,
        chewExclude: prof.chewExclude,
        explodeRadius: prof.explodeRadius,
        explodeType: prof.explodeType,
        shieldHealth: prof.shieldHealth,
        plantSmashDamage: Number(tierProps.SmashDamage || 0),
        squashNormalTargets: prof.squashNormalTargets,
        squashPfTargets: prof.squashPfTargets,
        remainingSmashes: this._h2_hasItem(fwChain, "PlantSpikerock") ? 3 : 0,
        healPct: prof.healPct,
        gumHp: prof.gumHp,
        transformBasic: prof.transformBasic,
        transformPf: prof.transformPf,
        bulbStage: 0,
        pokraStrikes: 0,
        phatThumps: 0,
        kelpKillsRem: this._h2_hasItem(fwChain, "PlantTangleKelp")
          ? Math.max(1, Number(prof.suffixStats.MaxNormalWaterKills ?? tierProps.MaxNormalWaterKills ?? prof.tier))
          : 0,
        rushing: false,
        rushElapsed: 0,
        rushedOnce: false,
        rushHitSet: null,
        targetGrave: targetGraveItem,
        actionTimer: isGraveBuster
          ? Number(prof.suffixStats.EatTime ?? prof.floatStats.EatTime ?? tierProps.EatTime ?? 5.0)
          : isHotPotato
            ? ((27.0 / 30.0) + Number(prof.suffixStats.BlockMeltingDuration ?? tierProps.BlockMeltingDuration ?? 2.5) + (29.0 / 30.0))
            : 0,
        _gbTotalDur: isGraveBuster
          ? Number(prof.suffixStats.EatTime ?? prof.floatStats.EatTime ?? tierProps.EatTime ?? 5.0)
          : 0,
        _hotPotatoTotalDur: isHotPotato
          ? Number(prof.suffixStats.BlockMeltingDuration ?? tierProps.BlockMeltingDuration ?? 2.5)
          : 0,
        actionElapsed: 0,
        pfHypnoGarg: false,
        isVine,
        isPad,
        isArmorPlant,
        isImitated: !!isImitated,
        shadowPowered: false,
        hiding: this._h2_hasItem(fwChain, "PlantCeleryStalker"),
        pfDuration: prof.pfDuration,
        pfProjectileCount: prof.pfProjectileCount,
        pfBackwardCount: prof.pfBackwardCount,
        fireHeight: prof.fireHeight,
        normalLaunchProps: prof.normalLaunchProps,
        pfLaunchProps: prof.pfLaunchProps,
        strawburstGrowth: prof.strawburstGrowth,
        strawburstStage: this._h2_hasItem(fwChain, "PlantStrawburst") ? 1 : 0,
        strawburstTimer: (prof.strawburstGrowth && prof.strawburstGrowth[0]) ? Number(prof.strawburstGrowth[0]) : 10.0,
        puffLifespanMax: this._h2_hasItem(fwChain, "PlantPuffshroom")
          ? Number(prof.suffixStats.ExpirationDurationSeconds ?? tierProps.ExpirationDurationSeconds ?? 60.0)
          : 0,
        puffLifespanRem: this._h2_hasItem(fwChain, "PlantPuffshroom")
          ? Number(prof.suffixStats.ExpirationDurationSeconds ?? tierProps.ExpirationDurationSeconds ?? 60.0)
          : 0,
        puffBlinkTime: this._h2_hasItem(fwChain, "PlantPuffshroom")
          ? Math.max(1.0, Number(tierProps.ExpirationBlinkTime ?? 5.0))
          : 0,
        noctarineCloudRem: this._h2_hasItem(fwChain, "PlantNoctarineCloud")
          ? Number(tierProps.Lifetime ?? tierProps.Duration ?? 7.0)
          : 0,
        reincarnationStage: this._h2_hasItem(fwChain, "PlantReincarnation") ? 1 : 0,
        reincarnationShots: 0,
        reincarnationPetalsRem: this._h2_hasItem(fwChain, "PlantReincarnation")
          ? Math.max(1, Number(tierProps.PetalAmount || 12))
          : 0,
        reincarnationTransitionRem: 0,
        reincarnationTransitionElapsed: 0,
        reincarnationTransitionClip: "",
        nightshadeLeaves: this._h2_hasItem(fwChain, "PlantNightshade") ? 3 : 0,
        oliveCapacityRem: this._h2_hasItem(fwChain, "PlantOlivePit") ? Math.max(1, Number(tierProps.PitCapacity || 2)) : 0,
        brambleTrapsRem: this._h2_hasItem(fwChain, "PlantBrambleBush") ? Math.max(1, Number(tierProps.TrapNumber || 3)) : 0,
        burnadeUsesRem: this._h2_hasItem(fwChain, "PlantBurnade") ? 1 : 0,
        kiwiStage: this._h2_hasItem(fwChain, "PlantKiwiBeast") ? 1 : 0,
        imitaterMorphRem: (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater"))
          ? (23.0 / 30.0)
          : 0,
        _imitaterElapsed: 0,
        imitaterTargetId: imitaterResolvedSpec ? imitaterResolvedSpec.targetId : "",
        imitaterTargetTier: imitaterResolvedSpec ? imitaterResolvedSpec.targetTier : (prof.tier || 1),
        imitaterOwnTier: imitaterResolvedSpec ? imitaterResolvedSpec.ownTier : (prof.tier || 1),
        imitaterPfQueued: false,
        pfStreamRem: 0,
        pfStreamDur: 0,
        pfStreamTimer: 0,
        pfStreamKind: "straight",
        relocating: false,
        citronState: isCitronPlant ? (isPreplaced ? "charged" : "charging") : null,
        citronChargeRate: citronChargeMult,
        citronChargeTime: citronChargeDur,
        citronRecoveryTime: 43.0 / 30.0,
        citronPhaseTimer: isCitronPlant && !isPreplaced ? citronChargeDur : 0,
        citronPhaseElapsed: 0,
        reloadTimer: 0,
        spawnAnimClip: (!isPreplaced && this._h2_hasItem(fwChain, "PlantHolonut"))
          ? "plant"
          : ((!isPreplaced && (this._h2_hasItem(fwChain, "PlantPotatomine") || this._h2_hasItem(fwChain, "PlantTeleportatoMine")) && prof.armTime > 0.5)
            ? "plant"
            : null),
        spawnAnimTimer: (!isPreplaced && this._h2_hasItem(fwChain, "PlantHolonut"))
          ? (30.0 / 30.0)
          : ((!isPreplaced && (this._h2_hasItem(fwChain, "PlantPotatomine") || this._h2_hasItem(fwChain, "PlantTeleportatoMine")) && prof.armTime > 0.5)
            ? (29.0 / 30.0)
            : 0),
        spawnAnimElapsed: 0,
        _erArmState: (!isPreplaced && this._h2_hasItem(fwChain, "PlantEscapeRoot"))
          ? { phase: "arming", elapsed: 0, armDur: Math.max(0.05, Number(prof.armTime ?? 0.1)) }
          : null,
        instantElapsed: 0,
        locZone: locZoneIdx,
        redStingerLocState: locZoneIdx,
        col,
        row,
        tier: prof.tier,
        baseHeadHp: isInstant || isHotPotato ? 9999 : useHp,
        baseMaxHp: isInstant || isHotPotato ? 9999 : useHp,
        overrideMinMaxHp: 0,
        hp: isInstant || isHotPotato ? 9999 : useHp,
        maxHp: isInstant || isHotPotato ? 9999 : useHp,
        explodeDamage: prof.explodeDamage,
        explodeRadius: (this._h2_hasItem(fwChain, "PlantExplodeONut") && prof.dmgRadiusNormal && Number(prof.dmgRadiusNormal.RadiusInGridSquareWidths) > 0)
          ? Number(prof.dmgRadiusNormal.RadiusInGridSquareWidths)
          : prof.explodeRadius,
        dmg: prof.damage,
        splash: prof.splash,
        fireInterval: prof.fireInterval,
        fireIntervalMin: prof.fireIntervalMin || 0,
        fireIntervalMax: prof.fireIntervalMax || 0,
        fireTimer: isCitronPlant ? 0 : (this._h2_hasItem(fwChain, "PlantSquash") ? 0.04 : Math.min(0.8, prof.fireInterval * 0.5)),
        sunAmount: prof.sunAmount,
        sunInterval: prof.sunInterval,
        sunTimer: isSunProducer
          ? (0.125 + Math.random() * 0.375) * prof.sunInterval
          : Math.min(6.0, prof.sunInterval * 0.35),
        sunOffsets: prof.sunOffsets.length ? prof.sunOffsets : [{ x: 0, y: -52 }],
        _pendingSunEmit: false,
        _pendingSunEventTime: 0,
        growthStage: hasGrowthStages ? 1 : 0,
        growthTimer: initGrowthTimer,
        growAnimTimer: 0,
        growAnimElapsed: 0,
        frostStage: frozen ? 3 : 0,
        thawProgress: 0,
        bounces: prof.bounces,
        armTimer: !isPreplaced && isMine
          ? (this._h2_hasItem(fwChain, "PlantEscapeRoot") ? (Math.max(0.05, Number(prof.armTime ?? 0.1)) + 35.0 / 30.0) : prof.armTime)
          : 0,
        armed: isPreplaced || !isMine || (!this._h2_hasItem(fwChain, "PlantEscapeRoot") && prof.armTime <= 0),
        conditions: prof.conditions,
        endangered,
        frozenFlag: frozen,
        heads: 1,
        pushesPerLeaf: this._h2_hasItem(fwChain, "PlantChardGuard")
          ? Math.max(1, Number(prof.suffixStats.PushesPerLeaf ?? tierProps.PushesPerLeaf ?? 1))
          : 1,
        pushesRem: this._h2_hasItem(fwChain, "PlantChardGuard")
          ? (3 * Math.max(1, Number(prof.suffixStats.PushesPerLeaf ?? tierProps.PushesPerLeaf ?? 1)))
          : 0,
        leaves: this._h2_hasItem(fwChain, "PlantChardGuard")
          ? 3
          : Number(prof.suffixStats.PushesPerLeaf ?? tierProps.PushesPerLeaf ?? 3),
        chewTimer: 0,
        burpTimer: 0,
        burpElapsed: 0,
        eatFlashTimer: 0,
        squashState: null,
        squashDir: "right",
        squashElapsed: 0,
        squashLiftY: 0,
        squashAlpha: 1,
        squashData: null,
        regenTimer: 0,
        downed: false,
        pfTimer: 0,
        pfArmor: false,
        instantFuse: isInstant ? this._h2_resolveInstantFuseSeconds(pcat, fwChain, prof.tier) : 0,
        attackClipKey: isInstant ? this._h2_resolveInstantClipKey(pcat, fwChain, prof.tier) : "attack",
        attackAnimTimer: isInstant
          ? this._h2_resolveInstantFuseSeconds(pcat, fwChain, prof.tier)
          : ((!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater")) ? (44.0 / 30.0) : 0),
        attackAnimElapsed: 0,
        pendingShotTimer: -1,
        pendingBurstQueue: null,
        nextIsButter: false,
        animOffset: 0,
        animClock: 0,
      };
      plant.animOffset = Math.random() * 2.5;
      plant.animClock = plant.animOffset;
      plant.artCenter = tierProps.ArtCenter || (pcat.obb && pcat.obb.props && pcat.obb.props.objdata && pcat.obb.props.objdata.ArtCenter) || null;
      if (typeof this._getPam === "function") {
        this._getPam("plant", plant.id);
      }
      if (
        this._h2_hasItem(fwChain, "PlantCaulipower") ||
        this._h2_hasItem(fwChain, "PlantElectricBlueberry") ||
        this._h2_hasItem(fwChain, "PlantLaserBean")
      ) {
        const initMinCd = Number(prof.primaryAction && prof.primaryAction.InitialMinCooldownTime);
        const fullCd = Math.max(1.0, Number(prof.fireInterval || (this._h2_hasItem(fwChain, "PlantCaulipower") ? 9.0 : 12.0)));
        if (!isPreplaced && Number.isFinite(initMinCd) && initMinCd > 0) {
          plant.fireTimer = initMinCd;
          plant._lastFireRechargeDur = initMinCd;
        } else if (isPreplaced && (this._h2_hasItem(fwChain, "PlantElectricBlueberry") || this._h2_hasItem(fwChain, "PlantCaulipower"))) {
          // Preplaced casters start in Stage 4 (final quarter) so Electric Blueberry visibly bounces ~2 cycles before first cast
          plant._lastFireRechargeDur = fullCd;
          plant.fireTimer = this._h2_hasItem(fwChain, "PlantElectricBlueberry")
            ? Math.min(2.70, fullCd * 0.23)
            : Math.min(1.50, fullCd * 0.20);
        }
      }
      if (this._h2_hasItem(fwChain, "PlantReincarnation")) {
        const wMin = Number(prof.suffixStats.WhiteCooldownMin ?? tierProps.WhiteCooldownMin ?? plant.fireIntervalMin ?? plant.fireInterval ?? 1.35);
        const wMax = Math.max(wMin, Number(prof.suffixStats.WhiteCooldownMax ?? tierProps.WhiteCooldownMax ?? plant.fireIntervalMax ?? wMin));
        plant.fireIntervalMin = wMin;
        plant.fireIntervalMax = wMax;
        plant.fireInterval = (wMin + wMax) * 0.5;
        plant.fireTimer = Math.min(0.8, plant.fireInterval * 0.5);
      }
      if (this._h2_hasItem(fwChain, "PlantSolarSage")) {
        plant._isPreplaced = Boolean(isPreplaced);
        if (!(plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") && window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) {
          window.PvZ2Apk.PlantSolarSage.onPlanted(this, plant, prof, isPreplaced);
        }
      }
      if (this._h2_hasItem(fwChain, "PlantRedStinger") && Array.isArray(prof.locationData) && prof.locationData.length >= 2) {
        const leftMax = Number(prof.locationData[0] && prof.locationData[0].RightmostColumn !== undefined ? prof.locationData[0].RightmostColumn : -1);
        const midMax = Number(prof.locationData[1] && prof.locationData[1].RightmostColumn !== undefined ? prof.locationData[1].RightmostColumn : 8);
        const locSt = col <= leftMax ? 0 : (col <= midMax ? 1 : 2);
        plant.redStingerLocState = locSt;
        const locEntry = prof.locationData[locSt];
        if (locEntry && Number(locEntry.Hitpoints) > 0) {
          plant.maxHp = Number(locEntry.Hitpoints);
          plant.hp = plant.maxHp;
        }
        const zAct = this._h2_resolveRedStingerZoneAction(plant, prof);
        if (zAct && Number(zAct.CooldownTimeMin) > 0) {
          const cMin = Number(zAct.CooldownTimeMin);
          const cMax = Number(zAct.CooldownTimeMax ?? cMin);
          plant.fireInterval = (cMin + Math.max(cMin, cMax)) * 0.5;
          plant.fireTimer = Math.min(0.8, plant.fireInterval * 0.5);
        }
      }
      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        this._placedPowerPlantCount = Number(this._placedPowerPlantCount || 0) + 1;
      }

      if (!isPreplaced && !this._w6bRevivingNow && this._w6b_isEligibleForCarrotRevival(pcat, prof, fwChain, tierProps)) {
        this._lastPlantedNonImitater = { id: pcat.id, tier: prof.tier || 1 };
        if (Array.isArray(this.deadPlantGraveyard) && this.deadPlantGraveyard.length > 0) {
          for (let gi = this.deadPlantGraveyard.length - 1; gi >= 0; gi--) {
            const gd = this.deadPlantGraveyard[gi];
            if (!gd || gd.col !== col || gd.row !== row) continue;
            const gCat = this.plantMap ? this.plantMap.get(String(gd.id || "").toLowerCase()) : null;
            const gProf = gCat ? this._h2_resolvePlantTierProfile(gCat, gd.tier || 1) : null;
            const gSlot = gCat && gProf ? this._h2_resolvePlantSlotKind(gCat, gProf, gProf.fwChain, gProf.tierProps) : "main";
            if (gSlot === slotKind) {
              this.deadPlantGraveyard.splice(gi, 1);
            }
          }
        }
      }

      if (this._h2_hasItem(fwChain, "PlantChomper")) {
        let chomperPendingVal = plant.pendingShotTimer;
        Object.defineProperty(plant, "pendingShotTimer", {
          configurable: true,
          enumerable: true,
          get() {
            return chomperPendingVal;
          },
          set(v) {
            const numV = Number(v);
            if (Math.abs(numV - 0.20) < 1e-6 && typeof plant._chomperNextPamDelay === "number" && plant._chomperNextPamDelay > 0) {
              chomperPendingVal = plant._chomperNextPamDelay;
              plant._chomperNextPamDelay = null;
              return;
            }
            chomperPendingVal = numV;
          },
        });
      }

      if (this._h2_hasItem(fwChain, "PlantPeanut")) {
        const simSelf = this;
        plant.baseMaxHp = plant.maxHp;
        plant.baseFireInterval = plant.fireInterval;
        let peanutHpVal = plant.hp;
        let peanutArmorVal = Number(plant.pfArmorHp || 0);
        let inPeanutArmorSync = false;
        let peanutInited = false;
        let absorbSyncSmashHpWrite = false;
        let absorbSmashBoardTime = -1;
        const ensurePeanutFwInit = () => {
          if (!peanutInited && plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
            peanutInited = true;
            inPeanutArmorSync = true;
            try {
              plant.m_framework.initPlantFramework(simSelf, tierProps);
            } finally {
              inPeanutArmorSync = false;
            }
          }
        };
        Object.defineProperty(plant, "pfArmorHp", {
          configurable: true,
          enumerable: true,
          get() {
            return peanutArmorVal;
          },
          set(v) {
            const numA = Math.max(0, Number(v || 0));
            if (!inPeanutArmorSync && numA < peanutArmorVal && peanutArmorVal > 0 && plant.m_framework && typeof plant.m_framework.isPlantPerformingSpecial === "function") {
              // 0xecb9fc -> 0xecb9d0 -> 0xecb2d4: sacrifice active PF helmet to absorb smash/crush without body HP loss
              inPeanutArmorSync = true;
              let absorbedSmash = 0;
              try {
                absorbedSmash = Number(plant.m_framework.isPlantPerformingSpecial(simSelf, tierProps) || 0);
              } finally {
                inPeanutArmorSync = false;
              }
              if (absorbedSmash) {
                absorbSyncSmashHpWrite = true;
                absorbSmashBoardTime = typeof simSelf.time === "number" ? simSelf.time : -1;
                if (typeof queueMicrotask === "function") {
                  queueMicrotask(() => {
                    absorbSyncSmashHpWrite = false;
                  });
                }
                return;
              }
            }
            peanutArmorVal = numA;
          },
        });
        const syncPeanutHeadState = () => {
          ensurePeanutFwInit();
          if (plant.m_framework && typeof plant.m_framework.getPlantReloadProgress === "function") {
            plant.m_framework.getPlantReloadProgress(tierProps, simSelf);
            return;
          }
          const frac = plant.maxHp > 0 ? (peanutHpVal / plant.maxHp) : 1.0;
          const stg = frac > 0.75 ? 0 : frac > 0.50 ? 1 : frac > 0.25 ? 2 : 3;
          const twoHeads = stg < 2;
          plant.peanutDamageStage = stg;
          plant.peanutActiveHeads = twoHeads ? 2 : 1;
          const degArr = [
            Number(tierProps.FirstDegradeRate || 0),
            Number(tierProps.SecondDegradeRate || 0),
            Number(tierProps.ThirdDegradeRate || 0),
            Number(tierProps.FourthDegradeRate || 0),
          ];
          const degM = degArr[stg] > 0 ? degArr[stg] : (twoHeads ? 1.0 : 2.0);
          plant.fireInterval = (plant.baseFireInterval || 0.7) * degM;
        };
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return peanutHpVal;
          },
          set(v) {
            ensurePeanutFwInit();
            const numV = Number(v);
            if (absorbSyncSmashHpWrite) {
              absorbSyncSmashHpWrite = false;
              const curTime = typeof simSelf.time === "number" ? simSelf.time : -1;
              if (numV < peanutHpVal && (absorbSmashBoardTime < 0 || curTime === absorbSmashBoardTime)) {
                return;
              }
            }
            if (numV < peanutHpVal && (plant.pfArmorHp || 0) > 0) {
              if (numV === 0 && Array.isArray(simSelf.squishedPlants) && simSelf.squishedPlants.length > 0) {
                const lastSq = simSelf.squishedPlants[simSelf.squishedPlants.length - 1];
                if (lastSq && lastSq.id === plant.id && lastSq.col === plant.col && lastSq.row === plant.row && lastSq.elapsed === 0) {
                  if (plant.m_framework && typeof plant.m_framework.isPlantPerformingSpecial === "function") {
                    inPeanutArmorSync = true;
                    try {
                      plant.m_framework.isPlantPerformingSpecial(simSelf, tierProps);
                    } finally {
                      inPeanutArmorSync = false;
                    }
                  } else {
                    peanutArmorVal = 0;
                    plant.pfArmor = false;
                    plant.pfHelmet = false;
                  }
                  simSelf.squishedPlants.pop();
                  if (Array.isArray(simSelf.crushedPlants) && simSelf.crushedPlants !== simSelf.squishedPlants && simSelf.crushedPlants.length > 0) {
                    const lastCr = simSelf.crushedPlants[simSelf.crushedPlants.length - 1];
                    if (lastCr && lastCr.id === plant.id && lastCr.col === plant.col && lastCr.row === plant.row) {
                      simSelf.crushedPlants.pop();
                    }
                  }
                  if (!simSelf._pendingCrushSurvivors) simSelf._pendingCrushSurvivors = [];
                  simSelf._pendingCrushSurvivors.push({
                    plant,
                    prevDeadLen: Array.isArray(simSelf.deadPlantGraveyard) ? simSelf.deadPlantGraveyard.length : 0,
                    prevLost: simSelf.plantsLostCount || 0,
                  });
                  return;
                }
              }
              const incomingDmg = peanutHpVal - numV;
              let overflowDmg = 0;
              if (plant.m_framework && typeof plant.m_framework.getWeaponSpawnOffset === "function") {
                inPeanutArmorSync = true;
                try {
                  overflowDmg = plant.m_framework.getWeaponSpawnOffset(incomingDmg, simSelf, tierProps);
                } finally {
                  inPeanutArmorSync = false;
                }
              } else {
                const absorbed = Math.min(plant.pfArmorHp, incomingDmg);
                peanutArmorVal = Math.max(0, peanutArmorVal - absorbed);
                if (peanutArmorVal <= 0) {
                  plant.pfArmor = false;
                  plant.pfHelmet = false;
                }
                overflowDmg = incomingDmg - absorbed;
              }
              peanutHpVal = Math.max(0, peanutHpVal - overflowDmg);
              syncPeanutHeadState();
              return;
            }
            peanutHpVal = numV;
            syncPeanutHeadState();
          },
        });
        syncPeanutHeadState();
      }

      if (this._h2_hasItem(fwChain, "PlantElectricCurrant")) {
        const simSelf = this;
        let currantHpVal = plant.hp;
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return currantHpVal;
          },
          set(v) {
            const numV = Number(v);
            const prevHp = currantHpVal;
            currantHpVal = numV;
            if (numV < prevHp && simSelf.mode === "battle") {
              const cxCur = LAWN_X + (plant.col + 0.5) * CELL_W;
              if (plant.m_framework && typeof plant.m_framework.getWeaponSpawnOffset === "function") {
                // PlantElectricCurrant::vfunc_77 (0xe5e290) & PlantElectricCurrant::vfunc_102 (0xe5fccc)
                for (let zi = 0; zi < simSelf.zombies.length; zi++) {
                  const ez = simSelf.zombies[zi];
                  if (!ez || ez.hypnotized || ez.flying || ez.hp <= 0 || ez.row !== plant.row) continue;
                  if (Math.abs(ez.x - cxCur) > CELL_W * 0.65) continue;
                  plant.m_framework.getWeaponSpawnOffset(ez, simSelf, tierProps);
                }
                if (typeof plant.m_framework.onBoardGridChanged === "function") {
                  plant.m_framework.onBoardGridChanged(0, simSelf);
                }
                return;
              }
              if (tierProps.ZombiesAffectedByEating) {
                for (let zi = 0; zi < simSelf.zombies.length; zi++) {
                  const ez = simSelf.zombies[zi];
                  if (!ez || ez.hypnotized || ez.flying || ez.hp <= 0 || ez.row !== plant.row) continue;
                  if (Math.abs(ez.x - cxCur) > CELL_W * 0.65 || (ez.slideCooldown || 0) > 0) continue;
                  if (!simSelf._h2_evalListSpec(tierProps.ZombiesAffectedByEating, [ez.id, ez.typeName], ez.classChain)) continue;
                  // sub_e3af54 (0xe3af54) / sub_14ceebc (0x14ceebc): uniform 50/50 lane diversion
                  const nextRow = plant.row === 0 ? 1 : plant.row === ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? plant.row - 1 : plant.row + 1);
                  const fromEat = tierProps.FromEating || {};
                  ez.row = nextRow;
                  ez.visualRow = nextRow;
                  ez.eating = false;
                  ez.slideCooldown = Math.max(0.5, Number(fromEat.IndifferenceDuration ?? 1.5));
                }
              }
            }
          },
        });
      }

      if (plant.maxInstantCrushDamage > 0) {
        const simSelf = this;
        let curHpVal = plant.hp;
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return curHpVal;
          },
          set(v) {
            const numV = Number(v);
            if (numV === 0 && curHpVal > 0 && Array.isArray(simSelf.squishedPlants) && simSelf.squishedPlants.length > 0) {
              const lastSq = simSelf.squishedPlants[simSelf.squishedPlants.length - 1];
              if (lastSq && lastSq.id === plant.id && lastSq.col === plant.col && lastSq.row === plant.row && lastSq.elapsed === 0) {
                const nextHp = curHpVal - plant.maxInstantCrushDamage;
                if (nextHp > 0) {
                  curHpVal = nextHp;
                  plant.biteFlashTimer = 0.14;
                  plant.eatFlashTimer = 0.14;
                  simSelf.squishedPlants.pop();
                  if (Array.isArray(simSelf.crushedPlants) && simSelf.crushedPlants !== simSelf.squishedPlants && simSelf.crushedPlants.length > 0) {
                    const lastCr = simSelf.crushedPlants[simSelf.crushedPlants.length - 1];
                    if (lastCr && lastCr.id === plant.id && lastCr.col === plant.col && lastCr.row === plant.row) {
                      simSelf.crushedPlants.pop();
                    }
                  }
                  if (!simSelf._pendingCrushSurvivors) simSelf._pendingCrushSurvivors = [];
                  simSelf._pendingCrushSurvivors.push({
                    plant,
                    prevDeadLen: Array.isArray(simSelf.deadPlantGraveyard) ? simSelf.deadPlantGraveyard.length : 0,
                    prevLost: simSelf.plantsLostCount || 0,
                  });
                  return;
                }
              }
            }
            curHpVal = numV;
          },
        });
      }

      if (this._h2_hasItem(fwChain, "PlantSunpod") && Number(tierProps.Hitpoints ?? useHp) > 10) {
        const simSelf = this;
        let podHpVal = Math.max(300 * Math.max(1, plant.heads || 1), Number(useHp > 1 ? useHp : 300));
        plant.maxHp = podHpVal;
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return podHpVal;
          },
          set(v) {
            const nextV = Number(v);
            if (nextV < podHpVal && (plant.sunBank || 0) > 0 && simSelf.mode === "battle") {
              const dropAmt = Math.min(plant.sunBank, Math.max(25, Number(tierProps.SunBankPerTier || 25)));
              plant.sunBank = Math.max(0, plant.sunBank - dropAmt);
              const pxOrb = LAWN_X + (plant.col + 0.5) * CELL_W;
              const pyOrb = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H - 36;
              simSelf._spawnSunOrb(pxOrb, pyOrb, dropAmt, null, false);
            }
            podHpVal = nextV;
          },
        });
      }

      const layerPriority = (lp) => {
        const sl = lp.multiPlantLayerSlot || (lp.isPad ? "ground" : (lp.isArmorPlant || lp.isVine) ? "armor" : "main");
        if (sl === "power") return 0;
        if (sl === "armor") return 1;
        if (sl === "main") return 2;
        if (sl === "ground") return 3;
        return 4;
      };
      let insertAt = this.plants.length;
      const myPrio = layerPriority(plant);
      for (let pi = 0; pi < this.plants.length; pi++) {
        const op = this.plants[pi];
        if (op && op.col === col && op.row === row && layerPriority(op) > myPrio) {
          insertAt = pi;
          break;
        }
      }
      this.plants.splice(insertAt, 0, plant);
      if (plant.m_framework && typeof plant.m_framework.vfunc_7_Init === "function") {
        plant.m_framework.vfunc_7_Init(this, prof, tierProps);
      }
      if (this._h2_hasItem(fwChain, "PlantBanana")) {
        this._getPam("popanim", "POPANIM_EFFECTS_BANANA_RETICLE");
        this._getPam("popanim", "POPANIM_EFFECTS_BANANA_PROJECTILE");
        this._getPam("popanim", "POPANIM_EFFECTS_T_BANANA_EXPLOSION");
      } else if (this._h2_hasItem(fwChain, "PlantEnchantmint") && plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
        plant.m_framework.initPlantFramework(this, prof, tierProps);
        const fireEnchantmintEntry = () => {
          if (!Array.isArray(this.plants) || !this.plants.includes(plant) || !plant.m_framework) return;
          if (plant.m_framework._enchantWaveTriggered) return;
          plant.m_framework.initPlantFramework(this, prof, tierProps);
          if (typeof this._playSfx === "function") {
            this._playSfx("Play_Plant_Enchantmint_intro");
          }
          const enchOutroAt = Math.max(0.1, Number(plant.mintIntroDur || 1.8) + Number(plant.mintLoopDur || 30.0) - Number(plant.mintLifeElapsed || 0));
          if (Array.isArray(this.pendingAmbushActions)) {
            this.pendingAmbushActions.push({
              rem: enchOutroAt,
              fn: () => {
                if (Array.isArray(this.plants) && this.plants.includes(plant) && typeof this._playSfx === "function") {
                  this._playSfx("Play_Plant_Enchantmint_outro");
                }
              },
            });
          }
          if (typeof plant.m_framework.triggerEmpowermintWaveAction === "function") {
            plant.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
          }
        };
        if (!isPreplaced && this.mode === "battle" && this.battlePhase === "playing") {
          fireEnchantmintEntry();
        } else if (Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({ rem: 0.03, fn: fireEnchantmintEntry });
        }
        if (plant.m_framework && Array.isArray(fwChain) && fwChain[0] === "PlantBanana") {
          // Plant::Init (0x12703a0) & Plant::PostLoad (0x127c8e0) -> PlantBanana::vfunc_107 (0xdfc18c) & PlantBanana::vfunc_116 (0xdfc9d8)
          if (typeof plant.m_framework.onAttackCycleStart === "function") {
            plant.m_framework.onAttackCycleStart(this);
          }
          if (typeof plant.m_framework.resetAttackAndReloadState === "function") {
            plant.m_framework.resetAttackAndReloadState(this);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantMissileToe")) {
        this._getPam("popanim", "POPANIM_EFFECTS_MISSILE_TOE_RETICLE");
        this._getPam("popanim", "POPANIM_EFFECTS_T_MISSILE_TOE_PROJECTILE");
      } else if (this._h2_hasItem(fwChain, "PlantHollyKnight")) {
        this._getPam("popanim", "POPANIM_EFFECTS_HOLLY_RETICLE");
        if (plant.m_framework && typeof plant.m_framework.onAttackCycleStart === "function") {
          plant.m_framework.onAttackCycleStart(this);
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnforcemint") && plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
        plant.m_framework.initPlantFramework(this, prof, tierProps);
        const fireEnforcemintEntry = () => {
          if (!Array.isArray(this.plants) || !this.plants.includes(plant) || !plant.m_framework) return;
          if (plant.m_framework._enforceWaveTriggered) return;
          plant.m_framework.initPlantFramework(this, prof, tierProps);
          if (typeof this._playSfx === "function") {
            this._playSfx("Play_Plant_Enforcemint_intro");
          }
          const enfOutroAt = Math.max(0.1, Number(plant.mintIntroDur || (85.0 / 30.0)) + Number(plant.mintLoopDur || 30.0) - Number(plant.mintLifeElapsed || 0));
          if (Array.isArray(this.pendingAmbushActions)) {
            this.pendingAmbushActions.push({
              rem: enfOutroAt,
              fn: () => {
                if (Array.isArray(this.plants) && this.plants.includes(plant) && typeof this._playSfx === "function") {
                  this._playSfx("Play_Plant_Enforcemint_outro");
                }
              },
            });
          }
          if (typeof plant.m_framework.triggerEmpowermintWaveAction === "function") {
            plant.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
          }
        };
        if (!isPreplaced && this.mode === "battle" && this.battlePhase === "playing") {
          fireEnforcemintEntry();
        } else if (Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({ rem: 0.03, fn: fireEnforcemintEntry });
        }
      } else if (this._h2_hasItem(fwChain, "PlantSporeshroom")) {
        this._getPam("popanim", "POPANIM_EFFECTS_T_SPORESHROOM_PROJECTILE");
        const mwPam = this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        const plPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        if (mwPam && typeof this._isPamAtlasReady === "function") this._isPamAtlasReady(mwPam);
        if (plPam && typeof this._isPamAtlasReady === "function") this._isPamAtlasReady(plPam);
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSporeshroom" && plant.m_framework && typeof plant.m_framework.syncPlantAnimRigClips === "function") {
          plant.m_framework.syncPlantAnimRigClips("", this);
        }
      }

      if (!isPreplaced && !this._suppressNextPlantingFx && this.mode === "battle") {
        this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, isGraveBuster, isHotPotato, inBwbWater, isPad, plant);
      }
      if (endangered) {
        this._getPam("popanim", "POPANIM_BACKGROUNDS_PROTECT_TILE");
      }
      if (frozen && this.mode === "battle" && gridIdx && gridIdx.plantIceBlockMeta) {
        this.spawnGridItem(gridIdx.plantIceBlockMeta.id, col, row);
      }

      const runPlantSpawnEntryEffects = () => {
        if (isPowerMint) {
          this._h2_triggerPowerMintEntry(plant, prof);
        } else if (this._h2_hasItem(fwChain, "PlantBoingsetta")) {
          // PlantBoingsetta::vfunc_7 @ 0xfc8a44: enter state 10 initial full-board attack slam & start 25s cooldown
          if (plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
            plant.m_framework.initPlantFramework(this, prof, tierProps);
          } else {
            this._h2_triggerBoingsettaPulse(plant, prof, false);
          }
        } else if (this._h2_hasItem(fwChain, "PlantExplodeOVine")) {
          if (plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
            plant.m_framework.initPlantFramework(this, prof, tierProps, true);
          } else {
            const initExp = Number(tierProps.InitialExplosionDamage || 900);
            const kbDist = Number(tierProps.KnockbackDistance || 50) * BOARD_TO_PX;
            if (initExp > 0) {
              this._executeInstantPlant({ ...plant, dmg: initExp, explodeDamage: initExp });
              for (const z of this.zombies) {
                if (z && !z.hypnotized && !z.isUnderDancerPiano && Math.abs(z.row - row) <= 1 && Math.abs(z.x - (LAWN_X + (col + 0.5) * CELL_W)) <= CELL_W * 1.65) {
                  if (!(z.isStiltwalker && !z.stiltsLost)) z.x += kbDist;
                }
              }
            }
          }
        }
      };
      if (!isPreplaced && this.mode === "battle" && this.battlePhase === "playing") {
        runPlantSpawnEntryEffects();
      } else if ((isPowerMint || this._h2_hasItem(fwChain, "PlantBoingsetta") || this._h2_hasItem(fwChain, "PlantExplodeOVine")) && !this.isBeghouled) {
        plant._pendingBattleStartEntry = runPlantSpawnEntryEffects;
      }

      // PlantPowerLily.cpp & PAM_POPANIM_PLANT_POWERLILY have zero custom plant SFX (planting plays Play_Plant; PF drop plays Play_FoodDrop)
      // PlantPowerLily::vfunc_7 (0xed4f50), vfunc_9 (0xed4f58), vfunc_40 (0xed5764), vfunc_60 (0x101af24), vfunc_61 (0x101af2c), vfunc_81 (0x101af34), vfunc_87 (0x101af38)
      if (this._h2_hasItem(fwChain, "PlantPowerLily") && plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
        plant.m_framework.initPlantFramework(this, prof, tierProps);
        plant.m_framework.onPlantAddedToBoard(this, prof, tierProps);
        plant.m_framework.isPlantIncapacitated();
        plant.canPlantfood = Boolean(plant.m_framework.isInstantOrSingleUsePlant());
        plant.invulnerable = !plant.m_framework.canBeTargetedByZombieEat() && !plant.m_framework.canBeDamagedByZombies() && Boolean(plant.m_framework.isPlantUntargetableLow());
      }
      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantHolonut") && typeof this._playSfx === "function") {
        if (!plant._cppHolonutSpawnSfxPlayed) this._playSfx(tierProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn");
      }
      if (this._h2_hasItem(fwChain, "PlantPhatBeet")) {
        this._getPam("popanim", "POPANIM_EFFECTS_PHATBEETS_TILE_HIT_SMALL");
        this._getPam("popanim", "POPANIM_EFFECTS_PHATBEETS_TILE_HIT");
      }
      if (this._h2_hasItem(fwChain, "PlantPowerPlant") && plant.m_framework && typeof plant.m_framework.initPlantFramework === "function") {
        // PlantPowerPlant::vfunc_7 (0xe55ea4) -> sub_10b0608 (0x10b0608) Play_Plant_Power_Plant_Spawn & attack (72f) onAnimStoppedCallback
        plant.m_framework.initPlantFramework(this, prof, tierProps);
      }
      if (!isPreplaced && !isInstant && !isPowerMint && this.mode === "battle" && this.battlePhase !== "last_stand_setup") {
        let boostedOnPlant = false;
        if (this.chooserBoostedPlants && this.chooserBoostedPlants.has(lowPid)) {
          this.chooserBoostedPlants.delete(lowPid);
          plant.pfShineTimer = 0.85;
          this._activateSinglePlantPF(plant, false);
          boostedOnPlant = true;
        }
        if (!boostedOnPlant) {
          const mbc = Number(prof.suffixStats.MasteryBoostChance ?? tierProps.MasteryBoostChance ?? 0);
          if (mbc > 0 && Math.random() * 100.0 < mbc) {
            plant.pfShineTimer = 0.85;
            this._activateSinglePlantPF(plant, false);
          }
        }
      }
      return true;
    },

    _triggerPlantAttackAnim(p, fallbackDur = 0.75, clipKey = "attack") {
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      const fw = (p && p.frameworkChain) || [];
      const isEb = this._h2_hasItem(fw, "PlantElectricBlueberry");
      const isCp = this._h2_hasItem(fw, "PlantCaulipower");
      const isBonk = this._h2_hasItem(fw, "PlantBonkchoy");
      let effFallbackDur = fallbackDur;
      if (isEb) effFallbackDur = 50.0 / 30.0;
      else if (isCp) effFallbackDur = 72.0 / 30.0;
      else if (isBonk) effFallbackDur = (clipKey === "attack4" || clipKey === "attack5") ? (15.0 / 30.0) : (10.0 / 30.0);

      let cKey = clipKey;
      if (rigApi && pam) {
        cKey = rigApi.firstExistingClip(pam, [clipKey, "attack", "attack1", "attack2", "shoot", "lob", "special"]) || clipKey || "attack";
      } else if (pam && pam.clips && !pam.clips[clipKey]) {
        cKey = "attack";
      } else {
        cKey = clipKey || "attack";
      }
      const rawDur = rigApi && pam ? rigApi.getClipDuration(pam, cKey, effFallbackDur) : effFallbackDur;
      const maxAllow = p.fireInterval > 0.45 ? Math.max(rawDur, p.fireInterval - 0.02) : rawDur;
      const dur = Math.min(maxAllow, rawDur);
      p.attackClipKey = cKey;
      p.attackAnimTimer = dur;
      p.attackAnimElapsed = 0;
      if (this._h2_hasItem(fw, "PlantChomper")) {
        const hasRealClip = Boolean(rigApi && pam && pam.clips && rigApi.hasClip && rigApi.hasClip(pam, cKey));
        const pamBiteDelay = hasRealClip ? rigApi.getClipFireDelay(pam, cKey, 0.36, p) : 0;
        p._chomperNextPamDelay = pamBiteDelay > 0 ? pamBiteDelay : null;
        return pamBiteDelay > 0 ? pamBiteDelay : 0.20;
      }
      if (rigApi && pam) {
        return rigApi.getClipFireDelay(pam, cKey, 0.36, p);
      }
      if (isEb) return 13.0 / 30.0;
      if (isCp) return 30.0 / 30.0;
      if (isBonk) return 4.0 / 30.0;
      return Math.min(0.32, dur * 0.36);
    },

    _executeInstantPlant(p) {
      if (!p) return;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + 0.5) * CELL_H;
      const lowId = String(p.id || "").toLowerCase();
      const pcat = this.plantMap.get(lowId);
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const fwChain = (prof && prof.fwChain) || p.frameworkChain || [];
      const tierProps = (prof && prof.tierProps) || {};
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;

      const chillCond = this._h2_condName(0);
      const freezeCond = this._h2_condName(1);
      const stunCond = this._h2_condName(2);
      const stallCond = this._h2_condName(35);
      const shrinkCond = this._h2_condName(43);
      const poisonCond = this._h2_condName(45);

      if (this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        // PlantPowerPlant::vfunc_86 (0xe560d4) -> sub_110eff8 (0x110eff8) -> powertile_epsilon (0x1110130) & vfunc_96 (0xe560c4)
        if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function" && !p.m_framework.m_createdTile) {
          p.m_framework.onPlantAnimEvent("use_special", this, prof);
        }
        if (p.m_framework && typeof p.m_framework.syncPlantAnimRigClips === "function") {
          p.m_framework.syncPlantAnimRigClips("attack", this);
        }
        this.powerPlantCount = (this.powerPlantCount || 0) + 1;
        const freeTiles = Number(tierProps.NumberOfFreeTiles ?? 1);
        const firstCost = Number(tierProps.FirstNonFreeCost ?? 250);
        const costMult = Number(tierProps.CostMultiplier ?? 2.0);
        const paidCount = Math.max(0, this.powerPlantCount - freeTiles);
        const nextCost = Math.round(firstCost * Math.pow(costMult, paidCount));
        for (const sp of this.seedPackets || []) {
          const spTarget = String(sp.imitaterOf || sp.id || "").toLowerCase();
          const spCat = this.plantMap.get(spTarget);
          if (spCat && this._h2_hasItem(spCat.frameworkChain || [], "PlantPowerPlant")) {
            sp.cost = nextCost;
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantPowerLily")) {
        this._spawnPfDrop(cx, cy - 8);
        return;
      }

      if (prof && prof.isInstantSunBurst) {
        const totalBurst = Math.max(75, Number(prof.sunAmount || 375));
        const orbCnt = Math.max(3, Math.round(totalBurst / 75));
        const perVal = Math.max(25, Math.round(totalBurst / orbCnt));
        for (let oi = 0; oi < orbCnt; oi++) {
          const ox = cx + (oi - (orbCnt - 1) * 0.5) * 20;
          this._spawnSunOrb(ox, cy - 18, perVal, cy + 16, false);
        }
        return;
      }

      if (prof && prof.isPuffballInstant) {
        const pDmg = Number((prof.primaryAction && prof.primaryAction.Damage) || prof.damage || 1500);
        const pStun = Number((prof.primaryAction && prof.primaryAction.StunDuration) || prof.stunDuration || 4.0);
        this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ATTACK_OVERLAY");
        const minPuffRow = p.row > 0 ? p.row - 1 : 0;
        const maxPuffRow = p.row + 1 < ROWS ? p.row + 1 : ROWS - 1;
        for (let rr = minPuffRow; rr <= maxPuffRow; rr++) {
          this.splats.push({ pam: "POPANIM_EFFECTS_SHRINKING_VIOLET_ATTACK_OVERLAY", clip: "animation", x: cx, y: LAWN_Y + (rr + 0.5) * CELL_H, scale: 1.05, elapsed: 0, dur: 0.85 });
        }
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano || Math.abs(z.row - p.row) > 1) continue;
          if (pDmg > 0) this._damageZombie(z, pDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          if (stunCond && pStun > 0) this._applyZombieCondition(z, stunCond, pStun);
          if (poisonCond) {
            this._applyZombieCondition(z, poisonCond, 15.0);
            z._poisonStacks = Math.max(z._poisonStacks || 0, 2);
            z._poisonDpsPerStack = Math.max(z._poisonDpsPerStack || 0, 35);
            z._poisonRem = Math.max(z._poisonRem || 0, 15.0);
          }
        }
        return;
      }

      if (prof && prof.empRadius > 0) {
        const radPx = Math.max(CELL_W * 1.4, prof.empRadius * BOARD_TO_PX);
        const empStun = Math.max(6.0, Number(prof.stunDuration || 10.0));
        this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK");
        this.splats.push({ pam: "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK", clip: "animation", x: cx, y: cy - 16, scale: 1.15, elapsed: 0, dur: 0.75 });
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
          const zy = LAWN_Y + (z.row + 0.5) * CELL_H;
          if (Math.hypot(z.x - cx, zy - cy) <= radPx) {
            const zCh = z.classChain || [];
            const isMechZ = this._h2_hasItem(zCh, "ZombieMech") || this._h2_hasItem(zCh, "ZombieZombossMech") || this._h2_hasItem(zCh, "ZombieFutureJetpack") || this._h2_hasItem(zCh, "ZombieDiscoMech");
            if (stunCond) this._applyZombieCondition(z, stunCond, isMechZ ? empStun : empStun * 0.5);
            // ZombieMech::vfunc_204 (0xb4d85c, EMP hit) attaches POPANIM_EFFECTS_EMPEACH_DAMAGE & plays SoundOnDeactivate; vfunc_206 (0xb4dbe8) plays SoundOnActivate after stun_end
            if (this._h2_hasItem(zCh, "ZombieMech") && zCh[0] === "ZombieMech" && typeof z.onHitByEmp === "function") {
              z.onHitByEmp(isMechZ ? empStun : empStun * 0.5, 0, this);
            } else if (!z._empDeactivated && (z.soundOnDeactivate || this._h2_hasItem(zCh, "ZombieMech"))) {
              z._empDeactivated = true;
              if (this._h2_hasItem(zCh, "ZombieMech") && Array.isArray(this.splats)) {
                this._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_DAMAGE");
                const visRowPf = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
                const empFxPf = {
                  pam: "POPANIM_EFFECTS_EMPEACH_DAMAGE",
                  clip: "animation",
                  x: z.x,
                  y: LAWN_Y + (visRowPf + 0.82) * CELL_H - 25.0 * (CELL_H / 76.0),
                  scale: 1.0,
                  elapsed: 0,
                  dur: (isMechZ ? empStun : empStun * 0.5) + (48.0 / 30.0),
                };
                this.splats.push(empFxPf);
                z.m_stunDamageEffect = empFxPf;
              }
              if (z.soundOnDeactivate && typeof this._playSfx === "function") {
                this._playSfx(z.soundOnDeactivate, (z.x - LAWN_X) / CELL_W);
              }
            }
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantLavaGuava") || (p && p.plantFramework === "PlantLavaGuava")) {
        // PlantLavaGuava::vfunc_81 @ 0xeecc9c: proximity/eat trigger plays full 131f "attack" eruption clip
        if (p && p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
          if (!p._lavaInitDone && typeof p.m_framework.initPlantFramework === "function") {
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          p.m_framework.isPlantIncapacitated(p, this, tierProps);
          return;
        }
        this._h2_eruptLavaGuava(p, prof, false);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantGarlic")) {
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantEmpowermint")) {
        const flashColor = tierProps.BoardFlashColor;
        if (flashColor && (flashColor.mBlue || 0) > (flashColor.mRed || 0)) {
          this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
          this.iceFlashTimer = 0.42;
        }
        const mintAct = prof && prof.primaryAction;
        const mintProj = mintAct && mintAct.projSpec;
        const mintDmg = Number(
          (mintProj && (mintProj.splashDamage || mintProj.baseDamage)) ||
          (mintAct && mintAct.Damage) ||
          p.dmg ||
          0
        );
        const mintCondSpecs = (mintProj && Array.isArray(mintProj.conditionSpecs)) ? mintProj.conditionSpecs : [];
        const mintFlags = (mintProj && Array.isArray(mintProj.damageFlags) && mintProj.damageFlags.length)
          ? [...mintProj.damageFlags]
          : ["bypass_shield"];
        const mintStunDur = Number(tierProps.StunDuration || (mintAct && mintAct.StunDuration) || 0);
        const shrinkTargets = Number(tierProps.NumShrinkTargets || 0);
        const hypnoTargets = Number(tierProps.NumHypotizeTargets || 0);
        const fireDps = Number(tierProps.FireDamagePerTick || 0);
        const kbDist = Number(tierProps.KnockbackDistance || 0);

        let shrunkSoFar = 0;
        let hypnoSoFar = 0;
        for (const z of this.zombies) {
          if (z.hypnotized || z.isUnderDancerPiano) continue;
          if (mintDmg > 0) {
            this._damageZombie(z, mintDmg, true, [], false, { damageFlags: mintFlags, condSpecs: mintCondSpecs });
          } else {
            for (let ci = 0; ci < mintCondSpecs.length; ci++) {
              const cs = mintCondSpecs[ci];
              const dur = this._h2_sampleRange({ Min: cs.min ?? cs.minDur, Max: cs.max ?? cs.maxDur }, cs.dur || 10);
              if (cs.cond && dur > 0) this._applyZombieCondition(z, cs.cond, dur);
            }
          }
          if (fireDps > 0) {
            this._damageZombie(z, fireDps * 4, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
          }
          if (kbDist > 0 && !(z.isStiltwalker && !z.stiltsLost)) {
            z.x += kbDist * BOARD_TO_PX;
          }
          if (mintStunDur > 0 && stunCond) {
            this._applyZombieCondition(z, stunCond, mintStunDur);
          }
          if (shrinkTargets > 0 && shrunkSoFar < shrinkTargets && shrinkCond) {
            this._applyZombieCondition(z, shrinkCond, 999);
            if (z.isImp) z.hp = 0;
            shrunkSoFar++;
          }
          if (hypnoTargets > 0 && hypnoSoFar < hypnoTargets && !z.isGarg) {
            this._hypnotizeZombie(z, Number(tierProps.HypnotismHealPercentage || 1.0));
            hypnoSoFar++;
          }
        }
        if (tierProps.PlantfoodPlants) {
          for (const op of this.plants) {
            if (op !== p && this._h2_hasItem(op.frameworkChain || [], "PlantWallnut")) {
              this._activateSinglePlantPF(op);
            }
          }
        }
        return;
      }

      const origFwChainPre = Array.isArray(p.frameworkChain) && p.frameworkChain.length ? p.frameworkChain : fwChain;
      if (
        this._h2_hasItem(fwChain, "PlantJalapeno") ||
        this._h2_hasItem(origFwChainPre, "PlantTorchwood") ||
        (prof && prof.explodeType === "row")
      ) {
        // PlantJalapeno vfunc_7 plays "Play_Plant_Jalepeno_Attack" (sic); PlantTorchwood's lane fire sub_ed247c "Play_Potato_Mine"
        if (typeof this._playSfx === "function") {
          const torchwoodFire = this._h2_hasItem(origFwChainPre, "PlantTorchwood") && !this._h2_hasItem(fwChain, "PlantJalapeno");
          this._playSfx(torchwoodFire ? "Play_Potato_Mine" : "Play_Plant_Jalepeno_Attack");
        }
        this._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
        for (let c = 0; c < COLS; c++) {
          this.splats.push({
            pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
            clip: "idle",
            clipSeq: [
              { clip: "idle", dur: 20.0 / 30.0 },
              { clip: "idle2", dur: 40.0 / 30.0 },
              { clip: "idle3", dur: 20.0 / 30.0 },
            ],
            x: LAWN_X + (c + 0.5) * CELL_W,
            y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
            scale: 0.98,
            elapsed: 0,
            dur: 80.0 / 30.0,
            _fixedDuration: true,
          });
          const iceIdx = this.gridItems.findIndex((g) => {
            if (g.col !== c || g.row !== p.row) return false;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget));
          });
          if (iceIdx !== -1) this._shatterIceBlockItem(iceIdx, true);
        }
        const rowDmg = Number(p.dmg ?? (prof && prof.damage) ?? 1800);
        const jFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : [];
        if (!this._h2_hasItemCI(jFlags, "fire")) jFlags.push("fire");
        if (!this._h2_hasItemCI(jFlags, "ash_death")) jFlags.push("ash_death");
        if (!this._h2_hasItemCI(jFlags, "hits_shield_and_body")) jFlags.push("hits_shield_and_body");
        // PlantJalapeno (0xec6cc0): polymorphic vfunc_GetInstantDamageFlags adds bypass_armor & no_death_spawns
        if (p.m_framework && typeof p.m_framework.vfunc_GetInstantDamageFlags === "function") {
          const nextJFlags = p.m_framework.vfunc_GetInstantDamageFlags(jFlags);
          if (Array.isArray(nextJFlags)) {
            jFlags.length = 0;
            jFlags.push(...nextJFlags);
          }
        } else if (this._h2_hasItem(fwChain, "PlantJalapeno")) {
          if (!this._h2_hasItemCI(jFlags, "no_death_spawns")) jFlags.push("no_death_spawns");
        }
        const useJalShieldAndBody = this._h2_hasItemCI(jFlags, "hits_shield_and_body");
        for (const z of this.zombies) {
          if (z.row === p.row && !z.hypnotized && !z.isUnderDancerPiano) {
            this._damageZombie(z, rowDmg, !useJalShieldAndBody, [], true, { damageFlags: jFlags, explosion: true });
          }
        }
        // PlantJalapeno::vfunc_36 (0xec6cc0) + GridItem::vfunc_52 (0x6bd05c): damage non-plant destructible GridItems in the lane
        if (Array.isArray(this.gridItems)) {
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row || g._linkedShieldPool) continue;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
            const lowGid = String(g.id || "").toLowerCase();
            if (lowGid === "holoshield" || lowGid === "moonflowershield") continue;
            g.hp -= rowDmg;
            if (g.hp <= 0) {
              if (typeof this._h4_destroyGridItemWithEffects === "function") this._h4_destroyGridItemWithEffects(gi, true);
              else if (typeof this._destroyGridItemAt === "function") this._destroyGridItemAt(gi, { fromWarmThaw: true });
            }
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantHurrikale") && !p._hurriState) {
        this._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_EFFECT");
        this.splats.push({
          pam: "POPANIM_EFFECTS_HURRIKALE_EFFECT",
          clip: "attack",
          x: LAWN_X + 4.5 * CELL_W,
          y: cy,
          scale: 1.0,
          elapsed: 0,
          dur: 39.0 / 30.0,
          _fixedDuration: true,
        });
        const chDur = Number(p.chillDuration || (prof && prof.chillDuration) || 8.0);
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const z = this.zombies[zi];
          if (z.row === p.row && !z.hypnotized) {
            if (z.flying) {
              this.zombies.splice(zi, 1);
            } else {
              if (!(z.isStiltwalker && !z.stiltsLost)) {
                z.x = Math.max(z.x, LAWN_X + 8.5 * CELL_W);
              }
              if (chillCond) this._applyZombieCondition(z, chillCond, chDur);
            }
          }
        }
        for (const dp of this.plants) {
          if (dp && dp.row === p.row && this._h2_hasItem(dp.frameworkChain || [], "PlantDandelion")) {
            this._h2_triggerDandelionWindBurst(dp);
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantThymeWarp")) {
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
        const warpRad = Number((prof && prof.explodeRadius) ?? p.explodeRadius ?? 20);
        const rowSpanTw = warpRad >= 10 ? ROWS : Math.max(0, Math.round(warpRad - 0.5));
        const halfBoardW = Math.max(32.0, warpRad * 64.0);
        const pBoardX = 200.0 + (p.col + 0.5) * 64.0;
        const exclWarp = tierProps.ZombieExcludeList || null;
        const rewindX = LAWN_X + ((744.0 - 200.0) / 64.0) * CELL_W;
        for (const z of this.zombies) {
          if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp) continue;
          if (exclWarp && this._h2_evalListSpec(exclWarp, [z.id, z.typeName], z.classChain)) continue;
          if (warpRad < 10) {
            const zRowNow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
            if (Math.abs(zRowNow - p.row) > rowSpanTw) continue;
            const zRect = typeof this._getZombieCollisionRectBoard === "function"
              ? this._getZombieCollisionRectBoard(z)
              : { mX: 200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0 - 18.0, mWidth: 36.0 };
            if ((zRect.mX + zRect.mWidth) < (pBoardX - halfBoardW) || zRect.mX > (pBoardX + halfBoardW)) continue;
          }
          // Same phased warp as the PlantThymeWarp tick in BoardUpdate (warp_out -> gone -> warp_in, ThymeWarpProps timings)
          const twOutDur = Math.max(0.2, Number(tierProps.TimeOfWarpOut ?? 2.5));
          this._w6b_stripWarpAndLaneSubsystems(z, tierProps.ConditionsRemovedByWarping, false);
          this._h4_startThymeWarpFx(z, "warp_out");
          z._thymeWarp = {
            phase: "warp_out",
            rem: twOutDur,
            dur: twOutDur,
            warpOutDur: twOutDur,
            goneDur: Math.max(0.2, Number(tierProps.TimeZombieIsGone ?? 3.0)),
            warpInDur: Math.max(0.2, Number(tierProps.TimeOfWarpIn ?? 2.5)),
            rewindX,
            condsRemoved: tierProps.ConditionsRemovedByWarping || null,
          };
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSolarTomato")) {
        if (p && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          p.m_framework.onPlantAnimEvent("use_action", this);
          p.m_framework.onPlantAnimEvent("freeze", this);
          return;
        }
        if (window.PvZ2Apk && window.PvZ2Apk.PlantSolarTomato) {
          window.PvZ2Apk.PlantSolarTomato.executeFlare(this, p, prof, stunCond);
          return;
        }
      }

      if (
        this._h2_hasItem(fwChain, "PlantIceburg") ||
        this._h2_hasItem(fwChain, "PlantIceBloom") ||
        this._h2_hasItem(fwChain, "PlantStunion") ||
        this._h2_hasItem(fwChain, "PlantShrinkingViolet") ||
        this._h2_hasItem(fwChain, "PlantShadowShroom")
      ) {
        if (this._h2_hasItem(fwChain, "PlantShrinkingViolet")) {
          this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT");
          this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_GARGANTUAR_EFFECT");
        }
        const act0 = (prof && prof.primaryAction) || {};
        const expType = String(act0.ExplodeType || (prof && prof.explodeType) || "");
        const expRad = Number(act0.ExplodeRadius ?? (prof && prof.explodeRadius) ?? 0);
        const trigRect = act0.RectTriggerRange || null;

        let rowSpan = 0;
        let colRad = 0.85;
        if (this._h2_hasItem(fwChain, "PlantIceBloom")) {
          if (p.m_framework && typeof p.m_framework.blocksPlantFoodActivation === "function") {
            p.m_framework.blocksPlantFoodActivation(0, this, tierProps);
            p.m_framework.blocksPlantFoodActivation(1, this, tierProps);
            return;
          }
          rowSpan = ROWS;
          colRad = COLS + 2;
        } else if (this._h2_hasItem(fwChain, "PlantShadowShroom") && p.shadowPowered) {
          rowSpan = 1;
          colRad = 1.65;
        } else if (expType === "radius" || expRad > 0) {
          rowSpan = expRad >= 0.9 ? 1 : 0;
          colRad = Math.max(1.1, expRad <= 1.2 ? 1.55 : (expRad <= 2.6 ? 1.75 : expRad * 0.65));
        } else if (trigRect && typeof trigRect.mWidth === "number") {
          rowSpan = (trigRect.mHeight || 0) > 100 ? 1 : 0;
          colRad = Math.max(0.75, (trigRect.mWidth * BOARD_TO_PX) / CELL_W);
        }

        const hitDmg = Number((prof && prof.damage) ?? p.dmg ?? 0);
        const frDur = Number((prof && prof.freezeDuration) ?? p.freezeDuration ?? 0);
        const chDur = Number((prof && prof.chillDuration) ?? p.chillDuration ?? 0);
        const stDur = Number((prof && prof.stunDuration) ?? p.stunDuration ?? 0);
        const kbCells = Number((prof && prof.suffixStats.Knockback) ?? tierProps.Knockback ?? 0);
        const unshrinkSpec = tierProps.UnshrinkableZombies || null;

        const instFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
        for (const z of this.zombies) {
          if (z.hypnotized || z.isUnderDancerPiano) continue;
          const zcol = (z.x - LAWN_X) / CELL_W;
          if (Math.abs(z.row - p.row) <= rowSpan && Math.abs(zcol - (p.col + 0.5)) <= colRad) {
            if (hitDmg > 0) this._damageZombie(z, hitDmg, true, [], false, { damageFlags: instFlags });
            if (this._h2_hasItem(fwChain, "PlantIceburg") || this._h2_hasItem(fwChain, "PlantIceBloom")) {
              if (frDur > 0 && freezeCond) this._applyZombieCondition(z, freezeCond, frDur);
              if (chDur > 0 && chillCond) this._applyZombieCondition(z, chillCond, chDur);
            } else if (this._h2_hasItem(fwChain, "PlantStunion")) {
              if (stDur > 0 && stunCond) this._applyZombieCondition(z, stunCond, stDur, { stunGasFx: true });
              if ((tierProps.PoisonDPS || 0) > 0 && poisonCond) this._applyZombieCondition(z, poisonCond, 12.0);
            } else if (this._h2_hasItem(fwChain, "PlantShrinkingViolet")) {
              if (!unshrinkSpec || !this._h2_evalListSpec(unshrinkSpec, [z.id, z.typeName], z.classChain)) {
                if (shrinkCond) this._applyZombieCondition(z, shrinkCond, 999);
                const svZPam = z.isGarg
                  ? "POPANIM_EFFECTS_SHRINKING_VIOLET_GARGANTUAR_EFFECT"
                  : "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT";
                this.splats.push({
                  pam: svZPam,
                  clip: "animation",
                  x: z.x,
                  y: LAWN_Y + (((typeof z.visualRow === "number" ? z.visualRow : z.row) + ZOMBIE_CELL_Y) * CELL_H),
                  scale: 1.0,
                  elapsed: 0,
                  dur: 114.0 / 30.0,
                });
                if (z.isImp) z.hp = 0;
              }
            } else if (this._h2_hasItem(fwChain, "PlantShadowShroom")) {
              const pDur = Number((prof && prof.suffixStats.PoisonDuration) ?? tierProps.PoisonDuration ?? 30);
              const pDps = Number((prof && prof.suffixStats.PoisonDPS) ?? tierProps.PoisonDPS ?? 30);
              if (poisonCond) this._applyZombieCondition(z, poisonCond, pDur, { poisonDps: pDps, contagionFx: Boolean(p.shadowPowered) });
            }
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantNoctarine")) {
        // PlantNoctarine::vfunc_96 @ 0xff1184 -> sub_ff11bc, vfunc_110 @ 0xff145c & vfunc_114 @ 0xff142c
        if (p.m_framework && typeof p.m_framework.syncPlantAnimRigClips === "function") {
          p.m_framework.syncPlantAnimRigClips(p.attackClipKey || "attack", this, tierProps);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantGrimrose")) {
        const dragCount = Math.max(1, Number(p.shadowPowered ? (tierProps.NumTimesToActivateWhenPowered || 3) : (tierProps.NumTimesToActivateWhenNotPowered || 1)));
        const slapDmg = Number(tierProps.SlapDamage || 800);
        const cands = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && !z.bleedingOut && z.hp > 0 && (p.shadowPowered || z.row === p.row) && z.x <= LAWN_X + COLS * CELL_W)
          .sort((a, b) => (b.hp + (b.armorHp || 0)) - (a.hp + (a.armorHp || 0)));
        for (let k = 0; k < cands.length && k < dragCount; k++) {
          const gz = cands[k];
          this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
          this.splats.push({ pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT", clip: "gravebuster_dirt_anim", x: gz.x, y: LAWN_Y + (gz.row + ZOMBIE_CELL_Y) * CELL_H, scale: 0.85, elapsed: 0, dur: 0.65 });
          if (gz.isGarg) {
            this._damageZombie(gz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          } else {
            this._dropZombieLootAndScoreOnce(gz);
            const zi = this.zombies.indexOf(gz);
            if (zi !== -1) this.zombies.splice(zi, 1);
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantTumbleweed") && prof && prof.activeProjSpec) {
        if (p.m_framework && typeof p.m_framework.onPlantPlaced === "function" && typeof p.m_framework.onPlantDying === "function") {
          p._insideExecuteInstantPlant = true;
          p.m_framework.onPlantPlaced(this, prof, tierProps);
          p.m_framework.onPlantDying(this, 0, prof, tierProps);
          p._insideExecuteInstantPlant = false;
          return;
        }
        const tSpec = prof.activeProjSpec;
        const bpxYTw = CELL_H / 76.0;
        const footYTw = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const soTw = (prof.primaryAction && prof.primaryAction.SpawnOffset)
          ? [Number(prof.primaryAction.SpawnOffset.x || 0), Number(prof.primaryAction.SpawnOffset.y || 0)]
          : ((tSpec && tSpec.spawnOffset) || [0, -16]);
        const sxTw = cx + soTw[0] * BOARD_TO_PX;
        const startZTw = Math.max(0, -soTw[1]) * bpxYTw;
        const rawBoardSpd = (tSpec && typeof tSpec.speed === "number") ? tSpec.speed : (prof.projBoardSpeed ?? 400);
        const tSpd = rawBoardSpd * BOARD_TO_PX;
        const bonusChance = Number((prof.suffixStats && prof.suffixStats.BonusTumblersChance) ?? tierProps.BonusTumblersChance ?? 0);
        const rawBonusAmt = (prof.suffixStats && prof.suffixStats.BonusTumblersAmount !== undefined)
          ? Number(prof.suffixStats.BonusTumblersAmount)
          : Number(tierProps.BonusTumblersAmount ?? 0);
        const totalTumblers = 1 + (bonusChance > 0 && rawBonusAmt > 0 && Math.random() < bonusChance ? Math.round(rawBonusAmt) : 0);
        const stepDelayTw = Math.max(0, Number(tierProps.BonusTumblersTimeBetween ?? 0));
        const hasVerticalDropTw = Boolean((rawBoardSpd === 0 && startZTw > 30) || Math.abs(tSpec.velZ || 0) > 1 || Math.abs(tSpec.accZ || 0) > 1);
        const effDmgTw = (typeof p.dmg === "number" && p.dmg > 0) ? p.dmg : Number(tSpec.baseDamage || 0);
        const spawnOneTumbler = (idxTw) => {
          const shotSpecTw = hasVerticalDropTw
            ? Object.assign({}, tSpec, { baseDamage: effDmgTw, _zHeight: startZTw, _groundY: footYTw })
            : Object.assign({}, tSpec, { baseDamage: effDmgTw });
          const spawnX = stepDelayTw > 0 ? sxTw : (sxTw - idxTw * 26);
          const spawnY = hasVerticalDropTw ? (footYTw - startZTw) : (footYTw + soTw[1] * bpxYTw);
          const tpr = this._makeProjectileFromPlant(p, spawnX, spawnY, p.row, tSpd, 0, 1.0, shotSpecTw);
          if (rawBoardSpd === 0 && startZTw > 30) {
            tpr.lob = false;
            tpr._isBallisticArc = true;
            tpr._hasExplicitCFlags = true;
            tpr.vx = 0;
            tpr.vy = 0;
            tpr.zHeight = startZTw;
            tpr.zHeightPx = startZTw;
            tpr.groundY = footYTw;
            tpr.y = footYTw - startZTw;
          }
          if (tSpec.diesOnImpact === false) {
            tpr.pierce = true;
            tpr.isTumbleweed = true;
            tpr.bounces = tSpec.bounceCount > 0 ? tSpec.bounceCount : (p.bounces > 0 ? p.bounces : 4);
          } else {
            tpr.isTumbleweed = true;
            tpr.bounces = p.bounces || 0;
          }
          if ((tSpec.knockbackChance || 0) > 0 || (tierProps.KnockbackDistance || 0) > 0) {
            tpr.knockback = true;
          }
          this.projectiles.push(tpr);
        };
        for (let tk = 0; tk < totalTumblers; tk++) {
          if (tk === 0 || stepDelayTw <= 0) {
            spawnOneTumbler(tk);
          } else {
            this.pendingAmbushActions.push({ rem: tk * stepDelayTw, fn: () => spawnOneTumbler(tk) });
          }
        }
        return;
      }

      const origFwChain = Array.isArray(p.frameworkChain) && p.frameworkChain.length ? p.frameworkChain : fwChain;
      const isExplodeNut = this._h2_hasItem(origFwChain, "PlantExplodeONut") || this._h2_hasItem(origFwChain, "PlantExplodeOVine");
      const rigApiExp = window.SolsticeAnimRig;

      if (isExplodeNut) {
        const nutCat = this.plantMap.get(String(p.id || "").toLowerCase());
        const nutProf = (nutCat && this._h2_hasItem(nutCat.frameworkChain || [], "PlantExplodeONut"))
          ? this._h2_resolvePlantTierProfile(nutCat, p.tier || 1)
          : null;
        const nutDr = nutProf && nutProf.dmgRadiusNormal;
        const nutPamName = String((nutDr && nutDr.PopAnimEffectName) || "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
        const nutPamObj = this._getPam("popanim", nutPamName);
        const nutDur = rigApiExp && nutPamObj ? rigApiExp.getClipDuration(nutPamObj, "animation", 1.20) : 1.20;
        const nutScaleFallback = (p.tier || 1) >= 3 ? 1.0 : ((p.tier || 1) === 2 ? 1.3 : 1.8);
        const nutOff = (nutDr && nutDr.PopAnimOffset) || { mX: 0, mY: -35 };
        const nutX = cx + Number(nutOff.mX || 0) * BOARD_TO_PX;
        const nutY = (LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H) + Number(nutOff.mY ?? -35) * (CELL_H / 76.0);
        if (this._h2_hasItem(origFwChain, "PlantExplodeONut")) {
          // sub_f2ee58 (0xf2ee58): spawns POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK clip "animation" at scale 1.5 behind front explosion
          const backPamObj = this._getPam("popanim", "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK");
          const backDur = rigApiExp && backPamObj ? rigApiExp.getClipDuration(backPamObj, "animation", nutDur) : nutDur;
          this.splats.push({ pam: "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK", clip: "animation", x: cx, y: nutY, scale: 1.5, elapsed: 0, dur: backDur });
        }
        this.splats.push({ pam: nutPamName, clip: "animation", x: nutX, y: nutY, scale: Number((nutDr && nutDr.PopAnimScaleX) || nutScaleFallback), elapsed: 0, dur: nutDur });
      } else if (this._h2_hasItem(fwChain, "PlantGrapeshot")) {
        // PlantGrapeshot::vfunc_18 @ 0xf16abc (sub_f169f8 & sub_f16ae8) & PlantGrapeshot::vfunc_36 @ 0xf169a8
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          p.m_framework.onPlantDying(this, prof, cx, cy);
          if (typeof p.m_framework.updatePlantAbility === "function") {
            p.m_framework.updatePlantAbility(this, Math.max(0.7, Number(p.instantElapsed || 0.7)));
          }
          return;
        }
        const gsExpPam = this._getPam("popanim", "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_GRAPESHOT");
        const gsExpDur = rigApiExp && gsExpPam ? rigApiExp.getClipDuration(gsExpPam, "animation", 1.0) : 1.0;
        const gsFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        this.splats.push({
          pam: "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_GRAPESHOT",
          clip: "animation",
          x: cx,
          y: gsFootY,
          scale: 1.0,
          pamAnchor: [195.6, 224.8],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: gsExpDur,
        });
      } else if (this._h2_hasItem(fwChain, "PlantCherryBomb")) {
        // sub_ebb0ec @ 0xebb0ec -> sub_64be3c @ 0x64be3c (TieredExplosions: "explosion", "explosion2", "explosion3", scale 1.5f)
        const cbTierIdx = clamp(Math.trunc(Number(p.tier || 1)) - 1, 0, 2);
        const cbExpClip = p._cherryTierExplosionClip || (cbTierIdx === 2 ? "explosion3" : (cbTierIdx === 1 ? "explosion2" : "explosion"));
        const rearExpPam = this._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR");
        const topExpPam = this._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        const rearClipUse = (rearExpPam && rearExpPam.clips && rearExpPam.clips[cbExpClip]) ? cbExpClip : "explosion";
        const topClipUse = (topExpPam && topExpPam.clips && topExpPam.clips[cbExpClip]) ? cbExpClip : "explosion";
        const rearExpDur = rigApiExp && rearExpPam ? rigApiExp.getClipDuration(rearExpPam, rearClipUse, 3.75) : 3.75;
        const topExpDur = rigApiExp && topExpPam ? rigApiExp.getClipDuration(topExpPam, topClipUse, 3.75) : 3.75;
        const cbFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        this.splats.push({
          pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR",
          clip: rearClipUse,
          x: cx,
          y: cbFootY,
          scale: 1.50,
          pamAnchor: [175.0, 381.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: rearExpDur,
        });
        this.splats.push({
          pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
          clip: topClipUse,
          x: cx,
          y: cbFootY,
          scale: 1.50,
          pamAnchor: [175.0, 381.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: topExpDur,
        });
      } else {
        const genExpPam = this._getPam("popanim", "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
        const genExpDur = rigApiExp && genExpPam ? rigApiExp.getClipDuration(genExpPam, "animation", 1.15) : 1.15;
        this.splats.push({
          pam: "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT",
          clip: "animation",
          x: cx,
          y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 18,
          scale: 1.12,
          elapsed: 0,
          dur: genExpDur,
        });
      }

      const isGrapeshot = !isExplodeNut && this._h2_hasItem(fwChain, "PlantGrapeshot");
      const isCherry = !isExplodeNut && this._h2_hasItem(fwChain, "PlantCherryBomb");
      const nutCat2 = isExplodeNut && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const nutProf2 = (nutCat2 && this._h2_hasItem(nutCat2.frameworkChain || [], "PlantExplodeONut"))
        ? this._h2_resolvePlantTierProfile(nutCat2, p.tier || 1)
        : null;
      const nutDr2 = nutProf2 && nutProf2.dmgRadiusNormal;
      const centerDmg = isExplodeNut
        ? Number((nutDr2 && nutDr2.DamageProps && nutDr2.DamageProps.BaseDamage) ?? p.explodeDamage ?? p.dmg ?? 1300)
        : isGrapeshot
          ? Number((prof && prof.explodeDamage) ?? p.explodeDamage ?? p.dmg ?? 500)
          : Number((prof && prof.damage) ?? p.dmg ?? 1800);

      const radVal = isExplodeNut
        ? Number((nutDr2 && nutDr2.RadiusInGridSquareWidths) || p.explodeRadius || ((p.tier || 1) >= 3 ? 2.6 : 1.6))
        : Number((prof && prof.explodeRadius) ?? p.explodeRadius ?? 2.1);
      const doBurn = isExplodeNut
        ? Boolean(this._h2_hasItemCI((nutDr2 && nutDr2.DamageProps && nutDr2.DamageProps.DamageFlags) || p.actionDamageFlags || [], "fire"))
        : Boolean(p.burns || (prof && prof.burns) || isCherry);
      const rowSpan = radVal >= 2.3 ? 2 : (radVal > 0.6 ? 1 : 0);
      const radCols = radVal >= 2.3
        ? Math.max(2.35, radVal)
        : ((isCherry || (!isExplodeNut && doBurn))
          ? Math.max(1.45, 1.22 * Math.sqrt(Math.max(0.1, radVal) / 2.1))
          : Math.max(1.45, radVal));

      // PlantCherryBomb / PlantInstant::Explode (sub_1272260 @ 0x1272260 & sub_1275e00 @ 0x1275e00 -> sub_86fd90 @ 0x86fd90):
      // Burns: true sets DamageFlags 0xA10 (hits_shield_and_body | fire | ash_death) and tests circle (posX, posY - 30, sqrt(ExplodeRadius) * 64) against each zombie's vfunc_20 HitRect
      const expTypeLow = String((prof && prof.primaryAction && prof.primaryAction.ExplodeType) || (prof && prof.explodeType) || "radius").toLowerCase();
      const actFlags = Array.isArray(p.actionDamageFlags) ? [...p.actionDamageFlags].filter((fl) => String(fl || "").toLowerCase() !== "instantly_fatal") : [];
      if (doBurn || isCherry) {
        if (!this._h2_hasItemCI(actFlags, "hits_shield_and_body")) actFlags.push("hits_shield_and_body");
      } else if (!this._h2_hasItemCI(actFlags, "bypass_shield")) {
        actFlags.push("bypass_shield");
      }
      if (doBurn) {
        if (!this._h2_hasItemCI(actFlags, "fire")) actFlags.push("fire");
        if (!this._h2_hasItemCI(actFlags, "ash_death")) actFlags.push("ash_death");
      }
      const useShieldAndBody = this._h2_hasItemCI(actFlags, "hits_shield_and_body");
      const expBx = 232.0 + Number(p.col || 0) * 64.0;
      const expBy = 222.0 + Number(p.row || 0) * 76.0 - 30.0;
      const expRadBu = (isExplodeNut || expTypeLow === "large_radius" || radVal >= 2.3)
        ? (Math.max(0.5, radVal) * 64.0)
        : (Math.sqrt(Math.max(0.01, radVal)) * 64.0);
      const circleHitsRect = (rx, ry, rw, rh) => {
        const nearX = clamp(expBx, rx, rx + Math.max(0, rw));
        const nearY = clamp(expBy, ry, ry + Math.max(0, rh));
        const dx = expBx - nearX;
        const dy = expBy - nearY;
        return (dx * dx + dy * dy) <= (expRadBu * expRadBu);
      };

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        if (Math.abs(zVisRow - p.row) > rowSpan + 0.35 && Math.abs(z.row - p.row) > rowSpan) continue;
        const zRectB = typeof this._getZombieCollisionRectBoard === "function"
          ? this._getZombieCollisionRectBoard(z)
          : { mX: 200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0 - 21.0, mY: 160.0 + Math.round(zVisRow) * 76.0, mWidth: 42.0, mHeight: 76.0 };
        if (zRectB && circleHitsRect(zRectB.mX, zRectB.mY, zRectB.mWidth, zRectB.mHeight)) {
          this._damageZombie(z, centerDmg, !useShieldAndBody, [], doBurn, { damageFlags: actFlags, explosion: true });
        }
      }

      // sub_1275ad4 @ 0x1275ad4 + GridItem::vfunc_52 @ 0x6bd05c: radial explosions also damage non-plant destructible GridItems
      if (centerDmg > 0 && Array.isArray(this.gridItems)) {
        for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || g._linkedShieldPool) continue;
          if (Math.abs(g.row - p.row) > rowSpan) continue;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
          const lowGid = String(g.id || "").toLowerCase();
          if (lowGid === "holoshield" || lowGid === "moonflowershield") continue;
          const gxB = g.worldX != null ? (this._screenToBoardX(g.worldX) - 32.0) : (200.0 + g.col * 64.0);
          const gyB = 160.0 + g.row * 76.0;
          if (circleHitsRect(gxB, gyB, 64.0, 76.0)) {
            g.hp -= centerDmg;
            if (g.hp <= 0) {
              if (typeof this._h4_destroyGridItemWithEffects === "function") this._h4_destroyGridItemWithEffects(gi, doBurn);
              else if (typeof this._destroyGridItemAt === "function") this._destroyGridItemAt(gi, { fromWarmThaw: doBurn });
            }
          }
        }
      }

      if (this._h2_hasItem(fwChain, "PlantBombegranate") && gridIdx && gridIdx.seedsMeta) {
        // sub_f31d70 @ 0xf31d70 (sub_abb580 board shake) + sub_f31f00 @ 0xf31f00 (sub_9ba7f4 plantability & sub_aa20dc duplicate guard)
        this.boardShakeTimer = Math.max(this.boardShakeTimer || 0, 0.24);
        this.boardShakeMag = Math.max(this.boardShakeMag || 0, 4.5);
        const seedDmgVal = Number((prof && prof.suffixStats && prof.suffixStats.GridItemDamage) ?? tierProps.GridItemDamage ?? 200);
        const seedMetaId = gridIdx.seedsMeta.id;
        const seedMetaLow = String(seedMetaId).toLowerCase();
        this._getPam("grid", seedMetaId);
        const canPlaceBombeSeedAt = (sc, sr, isCenterCell) => {
          if (!isCenterCell && sc >= this.tideCol && !this.plants.some((op) => op && op.col === sc && op.row === sr && op.isPad)) {
            return false;
          }
          const hasExistingSeed = Array.isArray(this.gridItems) && this.gridItems.some(
            (gi) => gi && gi.col === sc && gi.row === sr && String(gi.id || "").toLowerCase() === seedMetaLow
          );
          return !hasExistingSeed;
        };
        const placeSeedAtCell = (sc, sr, isCenterCell = false) => {
          if (!canPlaceBombeSeedAt(sc, sr, isCenterCell)) return;
          const spawnedSeed = this.spawnGridItem(seedMetaId, sc, sr);
          const seedObj = spawnedSeed || this.gridItems.find((gi) => gi && gi.col === sc && gi.row === sr && String(gi.id || "").toLowerCase() === seedMetaLow);
          if (seedObj) {
            seedObj.seedDamage = seedDmgVal;
            seedObj.spawnElapsed = 0;
          }
        };
        for (let dr = -1; dr <= 1; dr++) {
          for (let dc = -1; dc <= 1; dc++) {
            const sc = p.col + dc;
            const sr = p.row + dr;
            if (sc < 0 || sc >= COLS || sr < 0 || sr >= ROWS) continue;
            if (!canPlaceBombeSeedAt(sc, sr, dc === 0 && dr === 0)) continue;
            if (dc === 0 && dr === 0) {
              placeSeedAtCell(sc, sr, true);
            } else {
              const isDiagSeed = (dc !== 0 && dr !== 0);
              const launchSy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 28;
              const txSeed = LAWN_X + (sc + 0.5) * CELL_W;
              const tySeed = LAWN_Y + (sr + 62.0 / 76.0) * CELL_H - 8;
              // Match original mod snappy outward seed pop (0.18s cardinal / 0.22s diagonal, 42/52px apex) into GridItemBombegranateSeeds seed_land(15f)
              const flightDur = isDiagSeed ? 0.22 : 0.18;
              const seedImgIdx = ((sc + sr) & 1) ? 38 : 37;
              this.splats.push({
                bombeSeedArc: true,
                seedImgIdx,
                x: cx,
                y: launchSy,
                sx: cx,
                sy: launchSy,
                tx: txSeed,
                ty: tySeed,
                arcH: isDiagSeed ? 52 : 42,
                elapsed: 0,
                dur: flightDur,
                _fixedDuration: true,
                onComplete: () => {
                  placeSeedAtCell(sc, sr);
                },
              });
            }
          }
        }
      }

      if (isGrapeshot && prof && prof.activeProjSpec) {
        const gSpec = prof.activeProjSpec;
        if (gSpec.pam) this._getPam("popanim", gSpec.pam);
        if (gSpec.impactPam) this._getPam("popanim", gSpec.impactPam);
        const gSpd = Math.max(480, (gSpec.speed || 400) * BOARD_TO_PX);
        const gPamObj = gSpec.pam ? this._getPam("popanim", gSpec.pam) : null;
        const hasDirGrapeClips = Boolean(gPamObj && gPamObj.clips && gPamObj.clips.animation_forward);
        for (let k = 0; k < 8; k++) {
          const ang = (k * Math.PI) / 4;
          const gVx = Math.cos(ang) * gSpd;
          const gVy = Math.sin(ang) * gSpd;
          const gpr = this._makeProjectileFromPlant(p, cx, cy - 18, p.row, gVx, gVy, 1.0, gSpec);
          gpr.dmg = Number((prof && prof.damage) ?? p.dmg ?? gSpec.baseDamage ?? 0);
          gpr.splash = Number((prof && prof.splash) ?? p.splash ?? gSpec.splashDamage ?? 0);
          gpr.lob = false;
          gpr.pierce = true;
          gpr.grapeRicochet = true;
          gpr.bounces = Math.max(0, Number(gSpec.bounceCount ?? 0));
          gpr._endingPam = gSpec.endingPam || "POPANIM_EFFECTS_GRAPESHOT_HIT";
          this._getPam("popanim", gpr._endingPam);
          gpr.maxLifetime = 4.2;
          if (hasDirGrapeClips) {
            gpr._hasDirectionalGrapeClips = true;
            gpr.clipName = Math.abs(gVy) > Math.abs(gVx) * 1.5
              ? (gVy < 0 ? "animation_verticle_up" : "animation_verticle_down")
              : (gVx < 0 ? "animation_backward" : "animation_forward");
          }
          this.projectiles.push(gpr);
        }
      }
    },

    // Wall-nut First Aid (wallnut_firstaid): the same plant planted on a damaged plant flagged CanReceiveFirstAid
    // (PLANTPROPERTIES: Wall-nut, Tall-nut, Endurian, Chard Guard, ...) fully repairs it instead of being refused
    _canFirstAidPlant(existing, lowPid, tierProps) {
      if (!existing || this.mode !== "battle" || !this._hasAccountUpgrade("wallnut_firstaid")) return false;
      if (!tierProps || tierProps.CanReceiveFirstAid !== true) return false;
      if (String(existing.id || "").toLowerCase() !== lowPid) return false;
      const isDepletedChard = this._h2_hasItem(existing.frameworkChain, "PlantChardGuard") && Number(existing.leaves ?? 3) < 3;
      const isDownedHolo = Boolean(existing.downed);
      return (Number(existing.hp) > 0 && Number(existing.hp) < Number(existing.maxHp)) || isDepletedChard || isDownedHolo;
    },

    // Plant Food Refresh (pf_refresh): Plant Food dropped on a recharging seed packet refreshes it instantly
    _tryPlantFoodRefreshPacket(pkt) {
      if (!pkt || !this._hasAccountUpgrade("pf_refresh") || !this._plantFoodUnlocked() || this.mode !== "battle" || this.battlePhase !== "playing") return false;
      if (this.seedMode === "conveyor" || !((pkt.cooldownRem || 0) > 0)) return false;
      if (!(this.plantFood > 0) && !this._pfFromLawn && !this.infSun && !this.godSandbox) return false;
      this._consumePlantFoodUse();
      pkt.cooldownRem = 0;
      this._playSfx("Play_FoodApply");
      return true;
    },

    digAt(col, row, clearAll = false) {
      if (clearAll) {
        for (let i = this.plants.length - 1; i >= 0; i--) {
          const cp = this.plants[i];
          if (cp && cp.col === col && cp.row === row) {
            if (this.aimingArtilleryPlant === cp) this.aimingArtilleryPlant = null;
            this.plants.splice(i, 1);
          }
        }
        this.gridItems = this.gridItems.filter((g) => !(g.col === col && g.row === row));
        return;
      }
      const prioOf = (p) => {
        const sl = p.multiPlantLayerSlot || (p.isPad ? "ground" : (p.isArmorPlant || p.isVine) ? "armor" : "main");
        if (sl === "power") return 0;
        if (sl === "armor") return 1;
        if (sl === "main") return 2;
        return 3;
      };
      let pIdx = -1;
      let bestPrio = 99;
      for (let i = 0; i < this.plants.length; i++) {
        const p = this.plants[i];
        if (!p || p.col !== col || p.row !== row || p.isMint || p.endangered || p.canShovel === false) continue;
        if (p._stalliaTriggered || p._stunionTriggered || p._gumnutTriggered) continue;
        if (p.extraProps && (p.extraProps.CanShovel === false || p.extraProps.canShovel === false)) continue;
        const pr = prioOf(p);
        if (pr < bestPrio) {
          bestPrio = pr;
          pIdx = i;
        }
      }
      if (pIdx !== -1) {
        const rem = this.plants[pIdx];
        if (!clearAll && this.battlePhase === "last_stand_setup" && rem.plantedCost > 0 && !this.infSun) {
          this.sun += rem.plantedCost;
          this.sunUsedTotal = Math.max(0, this.sunUsedTotal - rem.plantedCost);
        }
        const fxX = LAWN_X + (col + 0.5) * CELL_W;
        const fxY = LAWN_Y + (row + PLANT_CELL_Y) * CELL_H + 2;
        if (!clearAll && this.mode === "battle") {
          const digInWater = col >= this.tideCol && !this.plants.some((op) => op !== rem && op.col === col && op.row === row && op.isPad);
          this._playSfx(digInWater ? "Play_UI_Game_Shovel_Dig_Water" : "Play_UI_Game_Shovel_Dig");
          this._getPam("popanim", "POPANIM_EFFECTS_PLANT_UNPLANTED");
          this.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_UNPLANTED",
            clip: "animation",
            x: fxX,
            y: fxY,
            scale: 0.92,
            elapsed: 0,
            dur: 0.45,
          });
        }
        if (this.aimingArtilleryPlant === rem) this.aimingArtilleryPlant = null;
        this.plants.splice(pIdx, 1);
        if (!clearAll && this.mode === "battle" && this.battlePhase === "playing" && rem.plantedCost > 0) {
          // Shovel Boost / Perk (sunshovel_lvl1 / _lvl2): 25% of the plant's sun each pops back out as a sun
          const refundSun = Math.floor(rem.plantedCost * this._profileShovelRefundRatio());
          if (refundSun > 0) this._spawnSunOrb(fxX, fxY - 24, refundSun, null, false);
        }
        if (!clearAll && this.mode === "battle" && this.battlePhase === "playing") {
          if (this._h2_countsToPlantLoss(rem)) {
            this.plantsLostCount = (this.plantsLostCount || 0) + 1;
            const ch = (this.state && this.state.challenges) || {};
            if (ch.maxPlantsLost > 0 && this.plantsLostCount > ch.maxPlantsLost) {
              this._triggerObjectiveFail("TOO MANY\nPLANTS LOST!", `Lose no more than ${ch.maxPlantsLost} plants!`, { wx: fxX, wy: fxY });
            }
          }
        }
        if (!clearAll) return;
      }
      if (clearAll) {
        this.gridItems = this.gridItems.filter((g) => !(g.col === col && g.row === row));
      }
    },

    // One Plant Food is spent: the leaf in hand when it was tapped up from the lawn with a full bank, else the bank
    _consumePlantFoodUse() {
      if (this._pfFromLawn && this.toolMode === "pf") {
        this._pfFromLawn = false;
        return;
      }
      if (this.plantFood > 0) this.plantFood--;
    },

    triggerPlantFoodAt(col, row) {
      if (this.battlePhase === "last_stand_setup" || !this._plantFoodUnlocked()) return false;
      if (this.plantFood <= 0 && !this._pfFromLawn && !this.infSun && !this.godSandbox) return false;
      const canReceivePf = (p) => {
        const allowPowerLilyPf = Boolean(
          p &&
          this._h2_hasItem(p.frameworkChain || [], "PlantPowerLily") &&
          p.m_framework &&
          typeof p.m_framework.isInstantOrSingleUsePlant === "function" &&
          p.m_framework.isInstantOrSingleUsePlant()
        );
        if (!p || p.canPlantfood === false || p.isMint || (p.isInstant && !allowPowerLilyPf) || (p.instantFuse || 0) > 0) return false;
        if (p.rushing || p.squashState || (p.frostStage || 0) >= 3 || p.sheepedBy || (p.pfTimer || 0) > 0) return false;
        const pFw = p.frameworkChain || [];
        if (this._h2_hasItem(pFw, "PlantPowerPlant") || this._h2_hasItem(pFw, "PlantIntensiveCarrot") || this._h2_hasItem(pFw, "PlantSprout") || this._h2_hasItem(pFw, "PlantGraveBuster") || this._h2_hasItem(pFw, "PlantHotPotato")) return false;
        if (this._h2_hasItem(pFw, "PlantHurrikale") || this._h2_hasItem(pFw, "PlantCherryBomb") || this._h2_hasItem(pFw, "PlantJalapeno") || this._h2_hasItem(pFw, "PlantGrapeshot") || this._h2_hasItem(pFw, "PlantBombegranate") || this._h2_hasItem(pFw, "PlantThymeWarp") || this._h2_hasItem(pFw, "PlantSolarTomato") || this._h2_hasItem(pFw, "PlantImitater")) return false;
        if (this._h2_hasItem(pFw, "PlantSpringbean") && (p._sbState === 13 || p._sbState === 16)) return false;
        if (this._h2_hasItem(pFw, "PlantStallia") && p._stalliaTriggered) return false;
        if (this._h2_hasItem(pFw, "PlantStunion") && (p._stunionTriggered || (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()))) return false;
        if (this._h2_hasItem(pFw, "PlantGumnut") && p._gumnutTriggered) return false;
        if (p.pfTorchBoosted && this._h2_hasItem(pFw, "PlantTorchwood")) return false;
        if (p.cactusPfBoosted && this._h2_hasItem(pFw, "PlantCactus")) return false;
        if (p.currantPowered && this._h2_hasItem(pFw, "PlantElectricCurrant")) return false;
        if (p.extraProps && (p.extraProps.CanPlantfood === false || p.extraProps.canPlantfood === false)) return false;
        return true;
      };
      const cellPfCands = this.plants.filter((p) => p.col === col && p.row === row && canReceivePf(p));
      const target = cellPfCands.find((p) => !p.isVine && !p.isArmorPlant && !p.isPad)
        || cellPfCands.find((p) => !p.isPad)
        || cellPfCands[0]
        || null;
      const coVine = cellPfCands.find((p) => p !== target && (p.isVine || p.isArmorPlant)) || null;
      if (!target) return false;

      this._consumePlantFoodUse();
      this._playSfx("Play_FoodApply");
      this._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_PICKUP");
      this.splats.push({
        pam: "POPANIM_EFFECTS_PLANTFOOD_PICKUP",
        clip: "animation",
        x: LAWN_X + (target.col + 0.5) * CELL_W + 4,
        y: LAWN_Y + (target.row + PLANT_CELL_Y) * CELL_H - (target.isPad ? 14 : 40),
        scale: 1.02,
        pamAnchor: [226.4, 226.5],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 21.0 / 30.0,
        _fixedDuration: true,
      });
      this.pfUsedCount++;
      const ch = (this.state && this.state.challenges) || {};
      if (ch.noPlantfood && this.battlePhase === "playing") {
        this._triggerObjectiveFail("OBJECTIVE\nFAILED!", "Don't use any Plant Food!");
        return true;
      }

      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const isTilePower = (g) => {
        if (!g) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(g.isPowerTile || (gm && gm.isPowerTile) || POWER_TILE_COLORS[g.id]);
      };
      const getTileClass = (g) => {
        if (!g) return "";
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return String(g.tileClass || (gm && gm.tileClass) || "").toLowerCase();
      };

      const pt = this.gridItems.find((g) => g.col === col && g.row === row && isTilePower(g));
      this._activateSinglePlantPF(target, false);
      if (coVine) this._activateSinglePlantPF(coVine, true);
      if (pt) {
        this._playSfx("Play_UI_Future_PowerTile_Nitro_Activate");
        const ptClass = getTileClass(pt);
        for (const g of this.gridItems) {
          if (g === pt || (g.col === col && g.row === row) || !isTilePower(g)) continue;
          const gClass = getTileClass(g);
          const sameGroup = ptClass ? (gClass === ptClass) : (g.id === pt.id);
          if (!sameGroup) continue;
          const propDelay = typeof g.linkedTilePropagationDelay === "number"
            ? g.linkedTilePropagationDelay
            : (typeof pt.linkedTilePropagationDelay === "number" ? pt.linkedTilePropagationDelay : 0);
          if (propDelay > 0 && Array.isArray(this.pendingAmbushActions)) {
            const dstCol = g.col;
            const dstRow = g.row;
            this.pendingAmbushActions.push({
              rem: propDelay,
              tileClass: ptClass,
              col: dstCol,
              row: dstRow,
              fn: () => {
                this._playSfx("Play_UI_Future_PowerTile_Nitro_Transfer");
                const linked = this.plants.find((lp) => lp.col === dstCol && lp.row === dstRow && canReceivePf(lp));
                if (linked) this._activateSinglePlantPF(linked, true);
              },
            });
          } else {
            const linked = this.plants.find((lp) => lp.col === g.col && lp.row === g.row && canReceivePf(lp));
            if (linked) this._activateSinglePlantPF(linked, true);
          }
        }
      }
      return true;
    },

    _h2_initTrue3DLobTrajectory(pr, p, lp, targetObj, overrideTargetZ = null, targetRowHint = null) {
      if (!pr) return;
      const bpxY = CELL_H / 76.0;
      const plantFootX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : pr.x;
      const plantBoardX = 200.0 + ((plantFootX - LAWN_X) / CELL_W) * 64.0;
      const startBoardX = 200.0 + ((pr.x - LAWN_X) / CELL_W) * 64.0;
      const startBoardY = 160.0 + ((pr.groundY - LAWN_Y) / CELL_H) * 76.0;
      const startBoardZ = Math.max(0.0, (pr.zHeight || 0) / bpxY);

      const sampleSym = (span) => (span ? ((Math.random() * 2.0 - 1.0) * Math.abs(span)) : 0.0);
      const baseH = Math.max(40.0, Number((lp && lp.lobHeight) || 500.0));
      const baseT = Math.max(0.15, Number((lp && lp.timeOfFlight) || 1.2));
      const effH = Math.max(startBoardZ + 12.0, baseH + sampleSym(baseH * Number((lp && lp.lobHeightVar) || 0)));
      const effT = Math.max(0.15, baseT + sampleSym(baseT * Number((lp && lp.timeOfFlightVar) || 0)));

      let targetBoardX = startBoardX + 380.0;
      let targetBoardY = typeof targetRowHint === "number"
        ? (160.0 + clamp(targetRowHint, 0, ROWS - 1) * 76.0 + 62.0)
        : startBoardY;
      let targetBoardZ = overrideTargetZ !== null ? Number(overrideTargetZ) : 0.0;

      if (targetObj && !targetObj.isGridTarget) {
        const zRect = typeof this._getZombieCollisionRectBoard === "function"
          ? this._getZombieCollisionRectBoard(targetObj)
          : {
              mX: 200.0 + ((targetObj.x - LAWN_X) / CELL_W) * 64.0 - 20.0,
              mY: 160.0 + targetObj.row * 76.0 - 27.0,
              mWidth: 40.0,
              mHeight: 95.0,
            };
        const leadPx = typeof this._estimateZombieLeadSpeedPx === "function"
          ? this._estimateZombieLeadSpeedPx(targetObj)
          : 0.0;
        const leadDir = (targetObj.hypnotized || targetObj.walkingRight) ? 1.0 : -1.0;
        const isSapLob = Boolean(
          (p && this._h2_hasItem(p.frameworkChain || [], "PlantSapfling")) ||
          pr.projClassName === "SapflingProjectile" ||
          pr.sapDrop
        );
        let aimLeftBoard = 0.0;
        if (isSapLob && p) {
          const pcatSap = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profSap = pcatSap ? this._h2_resolvePlantTierProfile(pcatSap, p.tier || 1) : null;
          const tpSap = (profSap && profSap.tierProps) || (p.obb && p.obb.props && p.obb.props.objdata) || {};
          aimLeftBoard = Number(tpSap.AmountToAimLeftOfZombie ?? 0.33) * 64.0;
        }
        const shiftedMX = zRect.mX + leadDir * (leadPx / BOARD_TO_PX) * effT - aimLeftBoard;
        targetBoardX = Math.floor(shiftedMX + zRect.mWidth * 0.5);
        const tVisRow = typeof targetObj.visualRow === "number" ? targetObj.visualRow : targetObj.row;
        targetBoardY = 160.0 + tVisRow * 76.0 + 62.0;
        const cFlagsLob = Array.isArray(pr.collisionFlags) ? pr.collisionFlags : [];
        const isGroundOnlyLob = isSapLob || (
          cFlagsLob.length > 0 &&
          this._h2_hasItemCI(cFlagsLob, "ground") &&
          !this._h2_hasItemCI(cFlagsLob, "ground_zombies") &&
          !this._h2_hasItemCI(cFlagsLob, "off_ground_zombies")
        );
        const rawTargetZ = isGroundOnlyLob ? 0.0 : -(zRect.mY + zRect.mHeight * 0.33333334 - targetBoardY);
        targetBoardZ = overrideTargetZ !== null
          ? Number(overrideTargetZ)
          : (isGroundOnlyLob ? 0.0 : clamp(rawTargetZ, 0.0, Math.max(12.0, effH - 12.0)));
      } else if (targetObj && targetObj.isGridTarget) {
        targetBoardX = 200.0 + ((targetObj.x - LAWN_X) / CELL_W) * 64.0;
        targetBoardY = 160.0 + targetObj.row * 76.0 + 62.0;
        targetBoardZ = overrideTargetZ !== null ? Number(overrideTargetZ) : 20.0;
      }

      const fireFwd = !lp || lp.fireOnlyForward !== false;
      if (fireFwd && targetBoardX < plantBoardX - 24.0) {
        targetBoardX = plantBoardX - 24.0;
      }
      targetBoardX = clamp(targetBoardX, 184.0, 200.0 + COLS * 64.0 + 32.0);

      const vxBoard = (targetBoardX - startBoardX) / effT;
      const vyBoard = (targetBoardY - startBoardY) / effT;
      let azBoard = 0.0;
      let vzBoard = 0.0;
      let peakBoardZ = Math.max(startBoardZ, targetBoardZ);
      if (lp && lp.isVerticalDrop) {
        azBoard = -40.0;
        vzBoard = (targetBoardZ - startBoardZ) / effT - 0.5 * azBoard * effT;
      } else {
        const s0 = Math.max(16.0, Math.min(effH - targetBoardZ, effH - startBoardZ));
        const apexRise = (lp && lp._isHighMortarPf)
          ? clamp(effH * 0.88, 380.0, 560.0)
          : clamp(s0 * 0.43, 18.0, 245.0);
        peakBoardZ = Math.max(startBoardZ, targetBoardZ) + apexRise;
        const hUp = Math.max(6.0, peakBoardZ - startBoardZ);
        const hDown = Math.max(6.0, peakBoardZ - targetBoardZ);
        const rootSum = Math.sqrt(hUp) + Math.sqrt(hDown);
        azBoard = -(2.0 * rootSum * rootSum) / (effT * effT);
        vzBoard = Math.sqrt(Math.max(0.0, -2.0 * azBoard * hUp));
      }

      pr._true3DLob = true;
      pr.boardX = startBoardX;
      pr.boardY = startBoardY;
      pr.boardZ = startBoardZ;
      pr.vxBoard = vxBoard;
      pr.vyBoard = vyBoard;
      pr.vzBoard = vzBoard;
      pr.azBoard = azBoard;
      pr.flightTime = effT;
      pr.peakH = peakBoardZ * bpxY;
      pr.lobEndX = LAWN_X + (targetBoardX - 200.0) * BOARD_TO_PX;
      pr.lobEndY = LAWN_Y + ((targetBoardY - 160.0) / 76.0) * CELL_H;
      pr.y = pr.groundY;
      pr.startY = pr.groundY;
      pr.zHeight = startBoardZ * bpxY;
      pr.zHeightPx = pr.zHeight;
      pr.vx = vxBoard * BOARD_TO_PX;
      pr.vy = vyBoard * bpxY;
      pr.dzDt = vzBoard * bpxY;
    },

    _activateSinglePlantPF(p, fromPowerTile = false) {
      if (!p) return;
      if (p.extraProps && (p.extraProps.CanPlantfood === false || p.extraProps.canPlantfood === false)) return;
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      let pfDurClip = 2.2;
      if (pam && pam.clips) {
        const cNames = Object.keys(pam.clips);
        let pfClipObj = null;
        for (let i = 0; i < cNames.length; i++) {
          const ck = cNames[i];
          if (ck.length === 9 && ck.charCodeAt(0) === 112 && ck.charCodeAt(5) === 102) {
            pfClipObj = pam.clips[ck];
            break;
          }
        }
        if (pfClipObj) {
          const fc = Number(pfClipObj.frameCount || 42);
          const fps = Math.max(10, Number(pfClipObj.fps || 30));
          pfDurClip = Math.max(1.4, fc / fps);
        } else if (rigApi) {
          pfDurClip = Math.max(1.4, rigApi.getClipDuration(pam, "special", 2.0));
        }
      }
      p.pfTimer = pfDurClip;
      p.pfElapsed = 0;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
      p._pfClipSeq = null;
      p._threePhasePfSeq = null;
      p._repeaterGiantPhase = false;
      p.pendingShotTimer = -1;
      if (p._pendingActionQueue) p._pendingActionQueue.length = 0;

      const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const fwChain = (prof && prof.fwChain) || p.frameworkChain || [];
      const tierProps = (prof && prof.tierProps) || {};
      if (this._h2_hasItem(fwChain, "PlantPowerLily") && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function") {
        // PlantPowerLily::vfunc_40 (0xed5764), vfunc_41 (0xed5774), vfunc_16 (0xed53e4), vfunc_42 (0xed5778)
        if (!p.m_framework.isInstantOrSingleUsePlant()) {
          p.pfTimer = 0;
          return;
        }
        const pfSfxPl = String(tierProps.PlantFoodActivationSound || (pcat && pcat.plantFoodActivationSound) || "");
        if (pfSfxPl && typeof this._playSfx === "function") this._playSfx(pfSfxPl);
        p.m_framework.activatePlantFood(this, prof, tierProps);
        return;
      }
      const pfSfx = String(tierProps.PlantFoodActivationSound || (pcat && pcat.plantFoodActivationSound) || "");
      if (pfSfx && typeof this._playSfx === "function") this._playSfx(pfSfx);
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + 0.45) * CELL_H;

      if (prof && prof.duplicatorProps && Number(prof.duplicatorProps.NumberOfDuplicates || 0) > 0) {
        const isOwnPotatoMine = Boolean(Array.isArray(fwChain) && fwChain[0] === "PlantPotatomine" && p.m_framework);
        if (isOwnPotatoMine && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          p.pfTimer = 0;
          return;
        }
        const isPotatoDup = this._h2_hasItem(fwChain, "PlantPotatomine") || this._h2_hasItem(fwChain, "PlantTeleportatoMine");
        const isChiliDup = this._h2_hasItem(fwChain, "PlantChilibean");
        if (isPotatoDup) {
          p.armed = true;
          p.armTimer = 0;
          p._potatomineRecoverTimer = 0;
          p._mineSwellState = null;
          p._playedDirtRiseSfx = true;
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
          if (isOwnPotatoMine && Array.isArray(this.pendingAmbushActions)) {
            this.pendingAmbushActions.push({
              rem: p.pfTimer,
              fn: () => {
                if (Array.isArray(this.plants) && this.plants.includes(p) && p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
                  p.m_framework.onPlantFoodEnded(this);
                }
              },
            });
          }
          const midActPm = rigApi.getClipEventTime ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 3.0 / 30.0) : (3.0 / 30.0);
          dupEvtDelay = onDurPm + midActPm;
        } else if (isChiliDup) {
          const isOwnChiliBean = Boolean(Array.isArray(fwChain) && fwChain[0] === "PlantChilibean" && p.m_framework);
          if (isOwnChiliBean && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            p.pfTimer = 0;
            return;
          }
          if (isOwnChiliBean && typeof p.m_framework.activatePlantFood === "function") {
            // 0xe036fc: emits "Play_ChiliBean_PF" (0x10b0608) and configures "plantfood" x PlantFoodPlayCount (0x7c8834)
            const pfSpecCb = p.m_framework.activatePlantFood(this, tierProps);
            dupEvtDelay = pfSpecCb && typeof pfSpecCb.useActionDelaySec === "number" ? pfSpecCb.useActionDelaySec : (59.0 / 30.0);
          } else {
            const pfDurCb = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
              ? rigApi.getClipDuration(pam, "plantfood", 89.0 / 30.0)
              : (89.0 / 30.0);
            p._pfClipSeq = [{ clip: "plantfood", dur: pfDurCb, loop: false }];
            p.pfTimer = pfDurCb;
            dupEvtDelay = (rigApi && pam && rigApi.getClipEventTime)
              ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 59.0 / 30.0)
              : (59.0 / 30.0);
          }
        }
        const dupCnt = Math.max(1, Number(prof.duplicatorProps.NumberOfDuplicates || 2));
        const dupRanges = Array.isArray(prof.duplicatorProps.PlantingRanges) && prof.duplicatorProps.PlantingRanges.length
          ? prof.duplicatorProps.PlantingRanges
          : null;
        const launchDuplicatesNow = () => {
          if (!this.plants.includes(p)) return;
          const preferredCells = [];
          const fallbackCells = [];
          for (let cc = 0; cc < COLS; cc++) {
            for (let rr = 0; rr < ROWS; rr++) {
              if (cc === p.col && rr === p.row) continue;
              if (!this.canPlacePlant(p.id, cc, rr, p.tier || 1)) continue;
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
          const isOwnChiliDup = Boolean(isChiliDup && Array.isArray(fwChain) && fwChain[0] === "PlantChilibean" && p.m_framework);
          const cppChiliDupPlan = (isOwnChiliDup && typeof p.m_framework.onPlantAnimEvent === "function")
            ? p.m_framework.onPlantAnimEvent("use_action", this, { prof, tierProps, dupCnt, dupRanges })
            : null;
          const cppPotatoDupPlan = (isOwnPotatoMine && typeof p.m_framework.onPlantAnimEvent === "function")
            ? p.m_framework.onPlantAnimEvent("use_action", this, { prof, tierProps, dupCnt, dupRanges })
            : null;
          const openCells = (cppPotatoDupPlan && Array.isArray(cppPotatoDupPlan.openCells))
            ? cppPotatoDupPlan.openCells
            : ((cppChiliDupPlan && Array.isArray(cppChiliDupPlan.openCells))
              ? cppChiliDupPlan.openCells
              : [...preferredCells, ...fallbackCells]);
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
            // sub_e02df0 (0xe02df0) & sub_e23074 (0xe23074) -> sub_1271b1c (0x1271b1c): exact 1.0f duration and 200.0f BU apex looping "plantfood3" (0x9dbedc)
            const flightDur = (isOwnChiliDup || isOwnPotatoMine) ? 1.0 : clamp(0.86 + Math.hypot(dc - p.col, dr - p.row) * 0.03, 0.90, 1.08);
            const apexBoard = (isOwnChiliDup || isOwnPotatoMine) ? 200.0 : clamp(172.0 + Math.abs(dc - p.col) * 7.5, 180.0, 232.0);
            const apexPx = apexBoard * (CELL_H / 76.0);
            if (isChiliDup) {
              this.splats.push({
                plantPamId: p.id,
                costumeTag: p.costumeTag || 0,
                _allowPfSprites: true,
                clip: "plantfood3",
                loop: true,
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
              this.splats.push({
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
              this.splats.push({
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
            this.pendingAmbushActions.push({
              rem: flightDur,
              fn: () => {
                if (!this.canPlacePlant(p.id, dc, dr, p.tier || 1)) return;
                if (isPrimalPotatoDup) this._suppressPlantingSplatOnce = true;
                const didSpawnClone = this.spawnPlant(p.id, dc, dr, p.tier || 1, false, false, true, false, Boolean(p.isImitated));
                this._suppressPlantingSplatOnce = false;
                if (didSpawnClone) {
                  const spawned = this.plants.find((sp) => sp.col === dc && sp.row === dr && sp.id === p.id);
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
          this.pendingAmbushActions.push({ rem: dupEvtDelay, fn: launchDuplicatesNow });
        } else {
          launchDuplicatesNow();
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantBrambleBush")) {
        // PlantBrambleBush::vfunc_40 @ 0x1010ef8 & PlantBrambleBush::vfunc_41 @ 0x1010b64
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant() && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, tierProps, rigApi, pam);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantBurnade")) {
        // PlantBurnade::vfunc_40 @ 0xf80da0 & PlantBurnade::vfunc_41 @ 0xf80db4
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant !== "function" || p.m_framework.isInstantOrSingleUsePlant()) {
            p.m_framework.activatePlantFood(this, tierProps, rigApi, pam);
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantButtercup")) {
        p.hp = p.maxHp;
        const canPfBc = !(p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function")
          || Boolean(p.m_framework.isInstantOrSingleUsePlant());
        if (!canPfBc) return;
        const bpxYBc = CELL_H / 76.0;
        const bcFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfDurBc = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 2.0333) : 2.0333;
        const fireAtBc = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 43.0 / 30.0)
          : (43.0 / 30.0);
        const pfActBc = (p.actions && p.actions[1]) || null;
        const pfSpecBc = (pfActBc && pfActBc.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfDmgBc = Number((pfActBc && (pfActBc.DamagePF ?? pfActBc.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 200));
        const pfSoBc = (pfActBc && pfActBc.SpawnOffset)
          ? [Number(pfActBc.SpawnOffset.x ?? 0), Number(pfActBc.SpawnOffset.y ?? -40)]
          : ((pfSpecBc && pfSpecBc.spawnOffset) || [0, -40]);
        const startZBc = Math.max(0, -pfSoBc[1]) * bpxYBc;
        p.pfTimer = pfDurBc;
        p.pfAnimClip = "plantfood";
        this.pendingAmbushActions.push({
          rem: fireAtBc > 0 ? fireAtBc : (43.0 / 30.0),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p) || !pfSpecBc) return;
            if (p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
              // PlantButtercup::setupPlantAnimRig (0x1004ac8): shuffles forward 3-row cone cells (sub_b043cc) and launches ButtercupPFProjectile via sub_10048fc
              p.m_framework.setupPlantAnimRig(this, prof, tierProps);
              return;
            }
            const shotSpecBc = Object.assign({}, pfSpecBc, {
              baseDamage: pfDmgBc,
              _zHeight: startZBc,
              _launchProps: p.pfLaunchProps || (prof && prof.pfLaunchProps),
              _isPfShot: true,
            });
            const minR = Math.max(0, p.row - 1);
            const nextRowBc = p.row + 1;
            const maxR = nextRowBc < ROWS ? nextRowBc : (ROWS - 1);
            const targetCells = [{ col: p.col, row: p.row }];
            for (let cc = p.col + 1; cc < COLS; cc++) {
              for (let rr = minR; rr <= maxR; rr++) {
                targetCells.push({ col: cc, row: rr });
              }
            }
            for (let ti = 0; ti < targetCells.length; ti++) {
              const tc = targetCells[ti];
              const cellX = LAWN_X + (tc.col + 0.5) * CELL_W;
              const cellZ = this.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && z.row === tc.row && Math.abs(z.x - cellX) <= CELL_W * 0.55) || null;
              const tgtObj = cellZ || { isGridTarget: true, x: cellX, row: tc.row, speed: 0, eating: true };
              const prBc = this._makeProjectileFromPlant(p, cx + pfSoBc[0] * BOARD_TO_PX, bcFootY, tc.row, 300, 0, 1.0, shotSpecBc, tgtObj);
              prBc.dmg = pfDmgBc;
              this.projectiles.push(prBc);
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantLilyPad")) {
        // PlantLilyPad::vfunc_7 @ 0xdecfa0 & vfunc_41 @ 0xded298 -> sub_ded33c @ 0xded33c
        if (Array.isArray(fwChain) && fwChain[0] === "PlantLilyPad" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.hp = p.maxHp;
        const pfDurLp = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 65.0 / 30.0)
          : (65.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurLp, loop: false }];
        p.pfTimer = pfDurLp;
        p.pfElapsed = 0;
        p._lilyPfGlowDur = 1.45;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
        // Real PvZ2 PlantLilyPad PF: parent Lily Pad glows brightly while vibrating and materializing
        // up to 4 orthogonal cross Lily Pads at 18f (0.60s), with zero surfer water-splash foam!
        this.pendingAmbushActions.push({
          rem: 18.0 / 30.0,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            const parentOnWater = p.col >= this.tideCol;
            const crossDirs = [[-1, 0], [1, 0], [0, -1], [0, 1]];
            for (let di = 0; di < crossDirs.length; di++) {
              const nc = p.col + crossDirs[di][0];
              const nr = p.row + crossDirs[di][1];
              if (nc < 0 || nc >= COLS || nr < 0 || nr >= ROWS) continue;
              if (parentOnWater && nc < this.tideCol) continue;
              const existingPad = this.plants.find((op) => op && op.col === nc && op.row === nr && op.isPad);
              if (existingPad) {
                existingPad.hp = existingPad.maxHp;
                existingPad._pfSpawnGlowDur = 0.42;
                existingPad._pfSpawnGlowElapsed = 0;
                existingPad._skipSpawnTimerTickOnce = true;
                continue;
              }
              if (!this.canPlacePlant(p.id, nc, nr, p.tier || 1)) continue;
              this._suppressPlantingSplatOnce = true;
              const spawnedOk = this.spawnPlant(p.id, nc, nr, p.tier || 1, false, false, false, false, Boolean(p.isImitated));
              this._suppressPlantingSplatOnce = false;
              if (spawnedOk) {
                const newPad = this.plants.find((op) => op && op.col === nc && op.row === nr && op.isPad);
                if (newPad) {
                  newPad._emergeScaleDur = 0.34;
                  newPad._emergeScaleElapsed = 0;
                  newPad._pfSpawnGlowDur = 0.42;
                  newPad._pfSpawnGlowElapsed = 0;
                  newPad._skipSpawnTimerTickOnce = true;
                  newPad._ccSkipBlendOnce = true;
                }
              }
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantGarlic")) {
        // PlantGarlic::vfunc_40 (0xe3a690), PlantGarlic::vfunc_41 (0xe3b7d0), & PlantGarlic::vfunc_38 (0xe3b3fc -> sub_e3b480 @ 0xe3b480 & sub_e3b6bc @ 0xe3b6bc)
        const isOwnGarlic = Boolean(Array.isArray(fwChain) && fwChain[0] === "PlantGarlic" && p.m_framework);
        if (isOwnGarlic && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
          return false;
        }
        if (isOwnGarlic && typeof p.m_framework.activatePlantFood === "function" && typeof p.m_framework.fireAttack === "function") {
          const gasDelayCpp = Number(p.m_framework.activatePlantFood(this, prof, tierProps) || Number(tierProps.PlantFoodGasEffectDelay ?? 1.0));
          this.pendingAmbushActions.push({
            rem: Math.max(0.05, gasDelayCpp),
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
              p.m_framework.f32_10 = 0.0;
              p.m_framework.fireAttack(this, tierProps);
            },
          });
          return;
        }
        const isGarlimite = String(p.id || "").toLowerCase() === "ailmint" || Boolean(pam && pam.clips && pam.clips.plantfood4);
        const pfDurGa = isGarlimite
          ? (156.0 / 30.0)
          : ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 3.0) : 3.0);
        const pamEvtGa = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], -1)
          : -1;
        const gasDelayGa = isGarlimite
          ? (pamEvtGa > 0 ? pamEvtGa : (59.0 / 30.0))
          : (pamEvtGa > 0 ? pamEvtGa : Math.max(0.05, Number(tierProps.PlantFoodGasEffectDelay ?? 1.0)));
        if (isGarlimite) {
          p._garlimitePfSeq = [
            { clip: "plantfood", dur: 89.0 / 30.0 },
            { clip: "plantfood2", dur: 20.0 / 30.0 },
            { clip: "plantfood3", dur: 17.0 / 30.0 },
            { clip: "plantfood4", dur: 30.0 / 30.0 },
          ];
          p.pfAnimClip = null;
        } else {
          p._garlimitePfSeq = null;
          p.pfAnimClip = "plantfood";
        }
        p.pfTimer = Math.max(pfDurGa, gasDelayGa + 0.35);
        this.pendingAmbushActions.push({
          rem: gasDelayGa,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            this._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK");
            this._getPam("popanim", "POPANIM_EFFECTS_GARLIC_STINK_LINES");
            const bpxYGaPf = CELL_H / 76.0;
            const pfAff = tierProps.ZombiesAffectedByPlantfood || null;
            const fromPf = tierProps.FromPlantfood || {};
            const pfStunGa = Math.max(0, Number(fromPf.StunDuration ?? (isGarlimite ? 2.0 : 30.0)));
            const regretDurGa = Math.max(0.0, Number(fromPf.RegretfulDuration ?? 1.5));
            const stunTokGa = this._h2_condName(2);
            let playedRegret = false;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const gz = this.zombies[zi];
              if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.flying || gz.row !== p.row) continue;
              if (gz.x < LAWN_X + p.col * CELL_W) continue;
              if (pfAff && !this._h2_evalListSpec(pfAff, [gz.id, gz.typeName], gz.classChain)) continue;
              if (!playedRegret && fromPf.SoundOfRegret && typeof this._playSfx === "function") {
                this._playSfx(fromPf.SoundOfRegret);
                playedRegret = true;
              }
              this.splats.push({
                pam: "POPANIM_EFFECTS_GARLIC_STINK_LINES",
                clip: "stink",
                x: gz.x - 12 * BOARD_TO_PX,
                y: LAWN_Y + (((typeof gz.visualRow === "number" ? gz.visualRow : gz.row) + ZOMBIE_CELL_Y) * CELL_H) - 56 * bpxYGaPf,
                scale: 1.0,
                elapsed: 0,
                dur: Math.min(3.9, Math.max(1.6, pfStunGa + regretDurGa)),
              });
              if (stunTokGa && pfStunGa > 0) {
                this._applyZombieCondition(gz, stunTokGa, pfStunGa, { stunGasFx: true });
              }
              gz.eating = false;
              gz._garlicRegret = {
                rem: pfStunGa + regretDurGa,
                elapsed: 0,
                stunDur: 0,
                laneChangeDur: Math.max(0.1, Number(fromPf.LaneChangeDuration ?? 0.5)),
                indiffDur: Math.max(0.0, Number(fromPf.IndifferenceDuration ?? 1.5)),
                soundUp: fromPf.SoundOfMoveUp ?? "Play_Plant_Garlic_Breath_Move_Zombie_Up",
                soundDown: fromPf.SoundOfMoveDown ?? "Play_Plant_Garlic_Breath_Move_Zombie_Down",
              };
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantIceburg")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantIceburg" && p.m_framework) {
          // PlantIceburg::vfunc_40 (0xe298f4) & PlantIceburg::vfunc_41 (0xe29908)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const pfDurIb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 1.5) : 1.5;
        const freezeAtIb = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["freeze", "use_action"], 22.0 / 30.0)
          : (22.0 / 30.0);
        const pfActIb = (p.actions && p.actions[1]) || null;
        const frzDurIb = Math.max(0, Number((pfActIb && pfActIb.FreezeDuration) ?? 15.0));
        const chlDurIb = Math.max(0, Number((pfActIb && pfActIb.ChillDuration) ?? 20.0));
        const pfDmgIb = Math.max(0, Number((pfActIb && (pfActIb.DamagePF ?? pfActIb.Damage)) ?? 0));
        const frzTokIb = this._h2_condName(1);
        const chlTokIb = this._h2_condName(0);
        p._iceburgAttacking = false;
        p.pfTimer = pfDurIb;
        p.pfAnimClip = "plantfood";
        this.pendingAmbushActions.push({
          rem: freezeAtIb > 0 ? freezeAtIb : (22.0 / 30.0),
          fn: () => {
            this.iceFlashTimer = 0.45;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const iz = this.zombies[zi];
              if (!iz || iz.hp <= 0 || iz.hypnotized || iz.isUnderDancerPiano) continue;
              if (pfDmgIb > 0) {
                this._damageZombie(iz, pfDmgIb, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
              }
              if (frzTokIb && frzDurIb > 0 && !iz.flying) {
                this._applyZombieCondition(iz, frzTokIb, frzDurIb);
              }
              if (chlTokIb && chlDurIb > 0) {
                this._applyZombieCondition(iz, chlTokIb, chlDurIb);
              }
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantShrinkingViolet")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps, rigApi, pam);
          return;
        }
        const pfDurSv = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 5.9) : 5.9;
        const fireAtSv = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 77.0 / 30.0)
          : (77.0 / 30.0);
        const shrinkMultSv = Number((prof && prof.suffixStats && prof.suffixStats.DamageMultiplier) ?? tierProps.DamageMultiplier ?? 2.0);
        const unshrinkSv = tierProps.UnshrinkableZombies || null;
        const shrinkTokSv = this._h2_condName(43);
        p._violetAttacking = false;
        p.pfTimer = pfDurSv;
        p.pfAnimClip = "plantfood";
        this._playSfx("Play_IcebergLettuce_Freeze_PF");
        this.pendingAmbushActions.push({
          rem: fireAtSv > 0 ? fireAtSv : (77.0 / 30.0),
          fn: () => {
            this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT");
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const sz = this.zombies[zi];
              if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano) continue;
              if (unshrinkSv && this._h2_evalListSpec(unshrinkSv, [sz.id, sz.typeName], sz.classChain)) continue;
              if (shrinkTokSv) {
                this._applyZombieCondition(sz, shrinkTokSv, 999999, { damageMultiplier: shrinkMultSv });
              }
              if (sz.isImp) {
                this._damageZombie(sz, sz.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
              }
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantShadowShroom")) {
        // PlantShadowShroom::vfunc_40 @ 0xe94058, vfunc_41 @ 0xe9406c, vfunc_42 @ 0xe943dc, vfunc_86 @ 0xe9407c
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantStrawburst")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.strawburstStage = 3;
        p.strawburstTimer = 0;
        p.reloadTimer = 0;
        p.reloadElapsed = 0;
        const onDurSb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 14.0 / 30.0) : (14.0 / 30.0);
        const midDurSb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 69.0 / 30.0) : (69.0 / 30.0);
        const offDurSb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 24.0 / 30.0) : (24.0 / 30.0);
        p._threePhasePfSeq = { onDur: onDurSb, offDur: offDurSb };
        p.pfTimer = onDurSb + midDurSb + offDurSb;
        p.pfElapsed = 0;
        const sbPfDmg = Math.max(800, Number(tierProps.ActionDamageStage3 || p.pfDamage || 900));
        const impactAtSb = onDurSb + Math.min(1.1, midDurSb * 0.5);
        this.pendingAmbushActions.push({
          rem: impactAtSb,
          fn: () => {
            this._getPam("popanim", "POPANIM_EFFECTS_STRAWBURST_BIG_BERRY");
            this.splats.push({
              pam: "POPANIM_EFFECTS_STRAWBURST_BIG_BERRY",
              clip: "animation",
              x: LAWN_X + 4.5 * CELL_W,
              y: LAWN_Y + 2.5 * CELL_H,
              scale: 1.0,
              elapsed: 0,
              dur: 1.4,
            });
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const bz = this.zombies[zi];
              if (!bz || bz.hp <= 0 || bz.hypnotized || bz.isUnderDancerPiano) continue;
              this._damageZombie(bz, sbPfDmg, true, [], false, { damageFlags: ["catapult", "lobbed", "bypass_shield", "plantfood_effect"] });
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantPowerVine")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps, cx, cy, pam, rigApi);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantPvine")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps, pam, rigApi);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantPepperpult") || this._h2_hasItem(fwChain, "PlantSapfling") || this._h2_hasItem(fwChain, "PlantTurkeypult")) {
        if (this._h2_hasItem(fwChain, "PlantSapfling") && Array.isArray(fwChain) && fwChain[0] === "PlantSapfling" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          const stDurSap = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 26.0 / 30.0) : (26.0 / 30.0);
          const lpDurSap = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 10.0 / 30.0) : (10.0 / 30.0);
          const enDurSap = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 36.0 / 30.0) : (36.0 / 30.0);
          const playCntSap = Math.max(1, Math.round(Number(tierProps.PlantFoodPlayCount ?? 1)));
          const loopTotSap = playCntSap * lpDurSap;
          p._pfClipSeq = [
            { clip: "plantfood_start", dur: stDurSap, loop: false },
            { clip: "plantfood_loop", dur: loopTotSap, loop: true, oneLoopDur: lpDurSap },
            { clip: "plantfood_end", dur: enDurSap, loop: false },
          ];
          p.lobStartLoopEndPfState = { startDur: stDurSap, oneLoopDur: lpDurSap, loopTotalDur: loopTotSap, endDur: enDurSap, elapsed: 0 };
          p.pfTimer = stDurSap + loopTotSap + enDurSap;
          p.pfElapsed = 0;
          this.pendingAmbushActions.push({
            rem: stDurSap,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
              p.m_framework.onPlantDying(this, 1, { p, prof, tierProps });
            },
          });
          return;
        }
        const bpxYLob = CELL_H / 76.0;
        const lobFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfActLob = (p.actions && p.actions[1]) || null;
        const pfSpecLob = (pfActLob && pfActLob.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoLob = (pfActLob && pfActLob.SpawnOffset)
          ? [Number(pfActLob.SpawnOffset.x ?? 0), Number(pfActLob.SpawnOffset.y ?? -40)]
          : ((pfSpecLob && pfSpecLob.spawnOffset) || [0, -40]);
        const sxLob = cx + pfSoLob[0] * BOARD_TO_PX;
        const startZLob = Math.max(0, -pfSoLob[1]) * bpxYLob;
        if (this._h2_hasItem(fwChain, "PlantPepperpult")) {
          if (prof && prof.warmingPf) {
            // The Plantfood-context ComponentWarmingRadius starts its own burst clock at PulseInitialDelay; the per-frame
            // warming tick in BoardUpdate fires it (only when frosted plants / warmable ice are in range)
            p._warmPulseTimer = Math.max(0.05, Number(prof.warmingPf.PulseInitialDelay ?? 0.5));
          }
          if (Array.isArray(fwChain) && fwChain[0] === "PlantPepperpult" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
            if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
              return;
            }
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx, lobFootY, sxLob, startZLob, pfSpecLob });
            return;
          }
        }
        if (this._h2_hasItem(fwChain, "PlantTurkeypult") && p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          const stDurTk = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 24.0 / 30.0) : (24.0 / 30.0);
          const lpDurTk = (rigApi && pam && rigApi.getClipDuration) ? Math.max(0.1, rigApi.getClipDuration(pam, "plantfood_loop", 19.0 / 30.0)) : (19.0 / 30.0);
          const enDurTk = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 26.0 / 30.0) : (26.0 / 30.0);
          const loopsTk = Math.max(1, Math.round(Number(tierProps.PlantFoodPlayCount || 1)));
          const loopEvtTk = (rigApi && pam && rigApi.getClipEventTime)
            ? (rigApi.getClipEventTime(pam, "plantfood_loop", ["use_action"], 6.0 / 30.0) || (6.0 / 30.0))
            : (6.0 / 30.0);
          const loopTotalTk = loopsTk * lpDurTk;
          p.pfTimer = stDurTk + loopTotalTk + enDurTk;
          p.pfAnimClip = "plantfood_start";
          p.pfAnimTime = 0;
          p.lobStartLoopEndPfState = {
            startDur: stDurTk,
            oneLoopDur: lpDurTk,
            loopTotalDur: loopTotalTk,
            endDur: enDurTk,
            elapsed: 0,
          };
          for (let lk = 0; lk < loopsTk; lk++) {
            this.pendingAmbushActions.push({
              rem: stDurTk + lk * lpDurTk + loopEvtTk,
              fn: () => {
                if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
                p.m_framework.onPlantDying(this, 1, prof, tierProps);
              },
            });
          }
          return;
        }
        const totalCntLob = Math.max(
          1,
          Math.round(Number(tierProps.PlantfoodProjectilesToFire || tierProps.PlantfoodPineconeCount || tierProps.PlantfoodTurkeysToLaunch || 6))
        );
        const hasStartLoopEnd = Boolean(pam && pam.clips && pam.clips.plantfood_start && pam.clips.plantfood_loop);
        let fireDelayBase = 0.4;
        if (hasStartLoopEnd && rigApi) {
          const stDurL = rigApi.getClipDuration(pam, "plantfood_start", 0.8);
          const lpDurL = Math.max(0.1, rigApi.getClipDuration(pam, "plantfood_loop", 0.35));
          const enDurL = rigApi.getClipDuration(pam, "plantfood_end", 0.9);
          const loopsL = this._h2_hasItem(fwChain, "PlantTurkeypult") ? totalCntLob : Math.max(1, Math.min(6, Math.ceil(totalCntLob / 4)));
          const loopTotalDurL = loopsL * lpDurL;
          p.pfTimer = stDurL + loopTotalDurL + enDurL;
          p.pfAnimClip = "plantfood_start";
          p.pfAnimTime = 0;
          p.lobStartLoopEndPfState = {
            startDur: stDurL,
            oneLoopDur: lpDurL,
            loopTotalDur: loopTotalDurL,
            endDur: enDurL,
            elapsed: 0,
          };
          fireDelayBase = stDurL;
        } else if (rigApi && pam) {
          const pfClipDurLob = rigApi.getClipDuration(pam, "plantfood", this._h2_hasItem(fwChain, "PlantPepperpult") ? (109.0 / 30.0) : 2.5);
          p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurLob, loop: false }];
          p.pfTimer = pfClipDurLob;
          p.pfElapsed = 0;
          fireDelayBase = rigApi.getClipEventTime ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 0.6) || 0.6) : 0.6;
        }
        const pfSplashLob = (prof && prof.floatStats && typeof prof.floatStats.ActionSplashDamagePF === "number")
          ? Number(prof.floatStats.ActionSplashDamagePF)
          : ((pfActLob && typeof (pfActLob.SplashDamagePF ?? pfActLob.SplashDamage) === "number")
              ? Number(pfActLob.SplashDamagePF ?? pfActLob.SplashDamage)
              : (pfSpecLob && typeof pfSpecLob.splashDamage === "number" ? pfSpecLob.splashDamage : undefined));
        const pfBaseDmgLob = (pfActLob && typeof (pfActLob.DamagePF ?? pfActLob.Damage) === "number")
          ? Number(pfActLob.DamagePF ?? pfActLob.Damage)
          : (pfSpecLob && typeof pfSpecLob.baseDamage === "number" ? pfSpecLob.baseDamage : 0);
        const isPepperPf = this._h2_hasItem(fwChain, "PlantPepperpult");
        const pepperFireSlots = [35.0 / 30.0, 50.0 / 30.0, 67.0 / 30.0, 72.0 / 30.0];
        for (let k = 0; k < totalCntLob; k++) {
          const stepDelayL = isPepperPf
            ? (k < pepperFireSlots.length ? pepperFireSlots[k] : (67.0 / 30.0 + (k - 2) * 0.12))
            : (fireDelayBase + k * (this._h2_hasItem(fwChain, "PlantSapfling") ? 0.05 : 0.14));
          this.pendingAmbushActions.push({
            rem: stepDelayL,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !pfSpecLob) return;
              const isSapPf = this._h2_hasItem(fwChain, "PlantSapfling");
              const sapExclSpec = isSapPf ? (tierProps.TargetableZombieTypes || null) : null;
              const liveZ = this.zombies.filter((z) => {
                if (!z || z.hp <= 0 || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.row < 0 || z.row >= ROWS) return false;
                if (isSapPf && (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle)) return false;
                if (sapExclSpec && !this._h2_evalListSpec(sapExclSpec, [z.id, z.typeName], z.classChain)) return false;
                return true;
              });
              const liveG = isSapPf
                ? []
                : this.gridItems
                    .filter((g) => g && g.destructible && g.hp > 0)
                    .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
              const sapLawnGrid = [];
              if (isSapPf) {
                for (let gc = 1; gc < COLS; gc++) {
                  for (let gr = 0; gr < ROWS; gr++) {
                    sapLawnGrid.push({ isGridTarget: true, x: LAWN_X + (gc + 0.5) * CELL_W, row: gr, speed: 0, eating: true });
                  }
                }
              }
              const poolL = isSapPf
                ? (k < liveZ.length ? [liveZ[k]] : sapLawnGrid)
                : [...liveZ, ...liveG];
              const nextColPp = p.col + 1;
              const clampedNextCol = nextColPp < COLS ? nextColPp : (COLS - 1);
              const minForwardCol = this._h2_hasItem(fwChain, "PlantPepperpult") ? clampedNextCol : 1;
              const fallbackCol = minForwardCol + (k % Math.max(1, COLS - minForwardCol));
              const tgtL = poolL.length
                ? poolL[k % poolL.length]
                : { isGridTarget: true, x: LAWN_X + (fallbackCol + 0.5) * CELL_W, row: k % ROWS, speed: 0, eating: true };
              const pepperLpOverride = isPepperPf
                ? { lobHeight: 560, lobHeightVar: 0.06, timeOfFlight: 1.55, timeOfFlightVar: 0.06, fireOnlyForward: false, _isHighMortarPf: true }
                : (p.pfLaunchProps || (prof && prof.pfLaunchProps));
              const shotSpecL = Object.assign({}, pfSpecLob, {
                baseDamage: pfBaseDmgLob,
                _zHeight: isPepperPf ? Math.max(startZLob, 68.0 * bpxYLob) : startZLob,
                _launchProps: pepperLpOverride,
                _isPfShot: true,
              });
              if (typeof pfSplashLob === "number") shotSpecL.splashDamage = pfSplashLob;
              const prL = this._makeProjectileFromPlant(p, sxLob, lobFootY, tgtL.row, 300, 0, 1.0, shotSpecL, tgtL);
              this.projectiles.push(prL);
            },
          });
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantTwinSunflower")) {
        if (window.PvZ2Apk && window.PvZ2Apk.PlantTwinSunflower) {
          window.PvZ2Apk.PlantTwinSunflower.activatePlantFood(this, p, prof, cx, cy);
        }
        return;
      }
      if (this._h2_hasItem(fwChain, "PlantSunBean")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            p.pfTimer = 0;
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
        } else if (window.PvZ2Apk && window.PvZ2Apk.PlantSunBean) {
          window.PvZ2Apk.PlantSunBean.activatePlantFood(this, p, prof, cx);
        }
        return;
      }
      if (this._h2_hasItem(fwChain, "PlantOlivePit")) {
        // PlantOlivePit::vfunc_40 @ 0xfb836c, vfunc_41 @ 0xfb8390 & vfunc_42 @ 0xfb83b8
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantAloe")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantAloe" && p.m_framework) {
          // PlantAloe::vfunc_40 (0x1015b30) & PlantAloe::vfunc_41 (0xe648f4)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const pfAddPct = Math.max(0, Number(prof.suffixStats.PFTargetHPHealPercent ?? tierProps.PFTargetHPHealPercent ?? 1.0));
        const pfTotalMult = 1.0 + pfAddPct;
        const unheal = tierProps.UnhealablePlants || null;
        const sDurA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 39.0 / 30.0) : (39.0 / 30.0);
        const lDurA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 60.0 / 30.0) : (60.0 / 30.0);
        const eDurA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 39.0 / 30.0) : (39.0 / 30.0);
        const loopActAt = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood_loop", ["use_action"], 1.0 / 30.0)
          : (1.0 / 30.0);
        p._aloePfSeq = { startDur: sDurA, loopDur: lDurA, endDur: eDurA };
        p.pfElapsed = 0;
        p.pfTimer = sDurA + lDurA + eDurA;
        p.pfAnimClip = null;
        p.pfShineTimer = Math.max(p.pfShineTimer || 0, 0.85);
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_Plant_Aloe_Plantfood_Start");
        }
        this._getPam("popanim", "POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, sDurA + Math.max(0, loopActAt)),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Plant_Aloe_Heal_Effect");
            }
            const bpxYAloe = CELL_H / 76.0;
            for (let dr = -1; dr <= 1; dr++) {
              for (let dc = -1; dc <= 1; dc++) {
                const tc = p.col + dc;
                const tr = p.row + dr;
                if (tc < 0 || tc >= COLS || tr < 0 || tr >= ROWS) continue;
                const ox = LAWN_X + (tc + 0.5) * CELL_W;
                const oy = LAWN_Y + (tr + PLANT_CELL_Y) * CELL_H - 14.0 * bpxYAloe;
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ALOE_HEAL_EFFECT",
                  clip: "animation2",
                  x: ox,
                  y: oy,
                  scale: 1.0,
                  elapsed: 0,
                  dur: 74.0 / 30.0,
                });
              }
            }
            for (const op of this.plants) {
              if (!op || op.hp <= 0 || op.isMint || op.isInstant || (op.frostStage || 0) >= 3) continue;
              if (Math.abs(op.col - p.col) > 1 || Math.abs(op.row - p.row) > 1) continue;
              if (unheal && this._h2_evalListSpec(unheal, [op.id], op.frameworkChain)) continue;
              const curMax = Math.max(op.overrideMinMaxHp || 0, op.baseMaxHp || op.maxHp || 300);
              const targetHp = Math.round(curMax * pfTotalMult);
              const newHp = Math.max(op.hp, targetHp);
              op.hp = newHp;
              op.overrideMinMaxHp = Math.max(op.overrideMinMaxHp || 0, newHp);
              op.maxHp = Math.max(op.baseMaxHp || op.maxHp || 300, op.overrideMinMaxHp);
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantBoingsetta")) {
        // PlantBoingsetta::vfunc_40 @ 0xfc9e34 & PlantBoingsetta::vfunc_41 @ 0xfc9e24
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant !== "function" || p.m_framework.isInstantOrSingleUsePlant()) {
            p.m_framework.activatePlantFood(this, prof, tierProps);
          }
        } else {
          this._h2_triggerBoingsettaPulse(p, prof, true);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantCactus")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (!p.m_framework.isInstantOrSingleUsePlant()) return;
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.hp = Math.max(p.hp, p.maxHp || 300);
        p.cactusPfBoosted = true;
        p.pfArmor = true;
        const pfDurCac = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 26.0 / 30.0)
          : (26.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurCac, loop: false }];
        p.pfTimer = pfDurCac;
        p.pfElapsed = 0;
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantImitater") && (p.imitaterMorphRem || 0) > 0) {
        p.imitaterPfQueued = true;
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantTigerGrass") && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
        p.pfTimer = 0;
        p._pfClipSeq = null;
        if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        p.m_framework.activatePlantFood(this, prof, tierProps);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantElectricCurrant")) {
        // PlantElectricCurrant::vfunc_40 (0xe5fae0) & PlantElectricCurrant::vfunc_41 (0xe5faf0)
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.hp = Math.max(p.hp, p.maxHp || 300);
        p.currantPowered = true;
        p.pfArmor = true;
        const stDurEc = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_start", 15.0 / 30.0)
          : (15.0 / 30.0);
        const lpDurEc = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_loop", 24.0 / 30.0)
          : (24.0 / 30.0);
        const enDurEc = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_end", 11.0 / 30.0)
          : (11.0 / 30.0);
        p._pfClipSeq = [
          { clip: "plantfood_start", dur: stDurEc, loop: false },
          { clip: "plantfood_loop", dur: lpDurEc, loop: true, oneLoopDur: lpDurEc },
          { clip: "plantfood_end", dur: enDurEc, loop: false },
        ];
        p.pfTimer = stDurEc + lpDurEc + enDurEc;
        p.pfElapsed = 0;
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantChomper")) {
        if (
          p.m_framework &&
          typeof p.m_framework.isInstantOrSingleUsePlant === "function" &&
          p.m_framework.isInstantOrSingleUsePlant() &&
          typeof p.m_framework.activatePlantFood === "function"
        ) {
          p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
          return;
        }
        const onDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 30.0 / 30.0) : (30.0 / 30.0);
        const loopDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 29.0 / 30.0) : (29.0 / 30.0);
        const offDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 59.0 / 30.0) : (59.0 / 30.0);
        const burpClipDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_burp", 31.0 / 30.0) : (31.0 / 30.0);
        const burpEndDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_burp_end", 21.0 / 30.0) : (21.0 / 30.0);
        const suctDur = onDurCh + loopDurCh;
        const swallowAndBurpDur = offDurCh + burpClipDurCh + burpEndDurCh;
        p._chomperState = null;
        p.chewTimer = 0;
        p.burpTimer = 0;
        p.pendingShotTimer = -1;
        p._pfClipSeq = [
          { clip: "plantfood_on", dur: onDurCh, loop: false },
          { clip: "plantfood", dur: loopDurCh, loop: true, oneLoopDur: loopDurCh },
          { clip: "plantfood_off", dur: offDurCh, loop: false },
          { clip: "plantfood_burp", dur: burpClipDurCh, loop: false },
          { clip: "plantfood_burp_end", dur: burpEndDurCh, loop: false },
        ];
        p.pfTimer = suctDur + swallowAndBurpDur;
        p.pfElapsed = 0;
        p.chomperPfState = {
          phase: "suction",
          rem: suctDur,
          offDur: offDurCh,
          burpDur: burpClipDurCh,
          burpEndDur: burpEndDurCh,
          maxTargets: Math.max(1, Number(tierProps.NumberOfPlantfoodTargets ?? 8)),
          gobbled: 0,
          bittenSet: new Set(),
        };
        this._w6b_stepChomperPf(p, prof, tierProps, 0);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantToadstool")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.pfTimer = 0;
          p._pfClipSeq = null;
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        this._w6b_triggerToadstoolPf(p, prof, tierProps);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantGrimrose")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant(this, tierProps) !== 0) {
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, prof, tierProps);
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantElectricPeashooter")) {
        // PlantElectricPeashooter::vfunc_40 (0xf5116c), PlantElectricPeashooter::vfunc_18 (0xf51174) & PlantElectricPeashooter::vfunc_16 (0xf5139c)
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function") {
          if (!p.m_framework.isInstantOrSingleUsePlant()) return;
        }
        const pfDurEp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 79.0 / 30.0) : (79.0 / 30.0);
        const fireAtEp = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 40.0 / 30.0)
          : (40.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurEp, loop: false }];
        p.pfTimer = pfDurEp;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, fireAtEp),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
              p.m_framework.onPlantDying(this, 0, true, null);
              return;
            }
            if (p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
              p.m_framework.setupPlantAnimRig(this, prof, tierProps);
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantPoisonPeashooter")) {
        // PlantPoisonPeashooter::vfunc_40 (0xf6eb24) & PlantPoisonPeashooter::vfunc_86 (0xf6f094) -> sub_f6eb2c (0xf6eb2c)
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          p.pfTimer = 0;
          return;
        }
        const pfDurPo = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 69.0 / 30.0) : (69.0 / 30.0);
        const fireAtPo = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["plantfood_start", "use_action"], 35.0 / 30.0)
          : (35.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurPo, loop: false }];
        p.pfTimer = pfDurPo;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, fireAtPo),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
              p.m_framework.onPlantAnimEvent("plantfood_start", this, prof);
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantLavaGuava") || p.plantFramework === "PlantLavaGuava") {
        // PlantLavaGuava::vfunc_40 @ 0xeed950, vfunc_41 @ 0xeed964 & vfunc_42 @ 0xeeda54
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (!p._lavaInitDone && typeof p.m_framework.initPlantFramework === "function") {
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const onDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 93.0 / 30.0)
          : (93.0 / 30.0);
        const midDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 52.0 / 30.0)
          : (52.0 / 30.0);
        const offDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_off", 21.0 / 30.0)
          : (21.0 / 30.0);
        const eruptAtLg = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action", "use_special"], 54.0 / 30.0)
          : (54.0 / 30.0);
        p._threePhasePfSeq = { onDur: onDurLg, offDur: offDurLg };
        p.pfTimer = onDurLg + midDurLg + offDurLg;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, eruptAtLg),
          fn: () => {
            if (this.plants.includes(p)) this._h2_eruptLavaGuava(p, prof, true);
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSolarSage")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function") {
          if (!p.m_framework.isInstantOrSingleUsePlant()) return;
          const onDurSs = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 0.5) : 0;
          const midDurSs = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 59.0 / 30.0) : (59.0 / 30.0);
          const offDurSs = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 0.5) : 0;
          p._threePhasePfSeq = (onDurSs > 0 && offDurSs > 0) ? { onDur: onDurSs, offDur: offDurSs } : null;
          p.pfTimer = onDurSs + midDurSs + offDurSs;
          p.pfElapsed = 0;
          p.m_framework.resetAttackAndReloadState(this, prof, tierProps);
          return;
        }
        this._h2_triggerSolarSage(p, prof, true);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSpikeweed") || this._h2_hasItem(fwChain, "PlantSpikerock")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSpikeweed" && p.m_framework) {
          // PlantSpikeweed::vfunc_40 (0xeb0c08) & PlantSpikeweed::vfunc_41 (0xeb0c10)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const isRock = this._h2_hasItem(fwChain, "PlantSpikerock");
        for (let oi = 0; oi < this.plants.length; oi++) {
          const op = this.plants[oi];
          if (!op || op === p || op.row !== p.row) continue;
          const oFw = op.frameworkChain || [];
          const opIsRock = this._h2_hasItem(oFw, "PlantSpikerock");
          if ((isRock && opIsRock) || (!isRock && !opIsRock && this._h2_hasItem(oFw, "PlantSpikeweed"))) {
            op.spikePfRem = 0;
            op.pfTimer = 0;
            op._spikerockPfWasActive = false;
            op.fireTimer = 0.1;
          }
        }
        const pfDur = Math.max(1.0, Number(tierProps.PlantFoodDurationSeconds ?? (isRock ? 30 : 15)));
        p.spikePfRem = pfDur;
        p.pfTimer = pfDur;
        p._spikerockPfWasActive = isRock;
        p.spikePfTickTimer = 0;
        p.fireTimer = 9999;
        if (isRock && p.m_framework && typeof p.m_framework.spawnSpikeweedPlantFoodSpikes === "function") {
          p.m_framework.spawnSpikeweedPlantFoodSpikes(this, tierProps);
        }
        this._w6b_stepSpikeweedPf(p, tierProps, 1.0 / 60.0);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSweetPotato")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          p.pfTimer = 0;
          return;
        }
        p.hp = Math.max(p.hp, p.maxHp);
        const pfDurSpw = Math.max(1.0, Number(tierProps.PlantFoodDurationSeconds || 8.0));
        if (pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off && rigApi && rigApi.getClipDuration) {
          const onDurSpw = rigApi.getClipDuration(pam, "plantfood_on", 7.0 / 30.0);
          const offDurSpw = rigApi.getClipDuration(pam, "plantfood_off", 15.0 / 30.0);
          p._threePhasePfSeq = { onDur: onDurSpw, offDur: offDurSpw };
          p.pfTimer = onDurSpw + pfDurSpw + offDurSpw;
          p.pfElapsed = 0;
        } else {
          p.pfTimer = pfDurSpw;
          p.pfElapsed = 0;
        }
        if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          p.m_framework.updatePlantAbility(this, 1.0 / 60.0, tierProps);
        } else {
          this._h2_stepSweetPotatoAttract(p, prof, true);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantShadowPeashooter")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          p.pfTimer = 0;
          return;
        }
        if (p.m_framework) {
          p.m_framework.m_pfActive = true;
        }
        const pfDurSp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 78.0 / 30.0) : (78.0 / 30.0);
        const startAtSp = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["plantfood_start"], 23.0 / 30.0)
          : (23.0 / 30.0);
        const launchAtSp = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["plantfood_move", "use_action", "use_special"], 44.0 / 30.0)
          : (44.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurSp, loop: false }];
        p.pfTimer = pfDurSp;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, startAtSp),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
              p.m_framework.onPlantAnimEvent(this, "plantfood_start", tierProps);
            }
          },
        });
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, launchAtSp),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
              p.m_framework.onPlantAnimEvent(this, "plantfood_move", tierProps);
            }
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantNightshade")) {
        // PlantNightshade::vfunc_40 @ 0x10177b0, vfunc_41 @ 0xe8ffdc & vfunc_42 @ 0xe90014
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.nightshadeLeaves = 3;
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantExplodeOVine")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
          return;
        }
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantShineVine")) {
        // PlantShineVine::vfunc_16 @ 0xfae710 & PlantShineVine::vfunc_69 @ 0xfae510: 3x3 solar flash stun + PF sun burst
        if (p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
          p._pendingShineFlash = false;
          p._pendingShineFlashRem = 0;
          p.attackAnimTimer = 0;
          const pfDurSv = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood", 53.0 / 30.0)
            : (53.0 / 30.0);
          const rainbowAtSv = (rigApi && pam && rigApi.getClipEventTime)
            ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 23.0 / 30.0) || (23.0 / 30.0))
            : (23.0 / 30.0);
          p._pfClipSeq = [{ clip: "plantfood", dur: pfDurSv, loop: false }];
          p.pfTimer = pfDurSv;
          p.pfElapsed = 0;
          this.pendingAmbushActions.push({
            rem: Math.max(0.05, rainbowAtSv),
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
              p.m_framework.setupPlantAnimRig(this, true, prof);
            },
          });
          return;
        }
        if (window.PvZ2Apk && window.PvZ2Apk.PlantShineVine) {
          window.PvZ2Apk.PlantShineVine.activatePlantFood(this, p, prof, cx, cy, fromPowerTile);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantBloomerang")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantBloomerang" && p.m_framework) {
          // PlantBloomerang::vfunc_40 (0xe28358) & PlantBloomerang::vfunc_41 (0xe28360)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const waveCount = Math.max(1, Math.round(Number((prof && prof.suffixStats.PlantfoodProjectileCount) ?? tierProps.PlantFoodProjectileCount ?? 40)));
        const bSpec = p.projectileSpec;
        const baseSpd = Math.max(240, ((bSpec && bSpec.speed) ? bSpec.speed * BOARD_TO_PX : p.projSpeed) || 400 * BOARD_TO_PX);
        const slowRadPx = Number(tierProps.BoomerangSlowdownRadius ?? 75) * BOARD_TO_PX;
        const pauseDur = Number(tierProps.BoomerangPauseDuration ?? 0.25);
        const minSpdPct = Number(tierProps.BoomerangMinSpeedPercentage ?? 0.1);
        let startDelay = 0.07;
        if (rigApi && pam && pam.clips) {
          const pfClipName = rigApi.firstExistingClip ? rigApi.firstExistingClip(pam, ["plantfood", "special"]) : null;
          if (pfClipName) {
            const pamD = rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, pfClipName, 0, p) : 0;
            startDelay = pamD > 0 ? pamD : 0.7;
          }
        }
        const hasOnOffBl = Boolean(pam && pam.clips && (pam.clips.plantfoodON || pam.clips.plantfood_on) && (pam.clips.plantfoodOFF || pam.clips.plantfood_off));
        const onClipBl = (pam && pam.clips && pam.clips.plantfoodON) ? "plantfoodON" : "plantfood_on";
        const offClipBl = (pam && pam.clips && pam.clips.plantfoodOFF) ? "plantfoodOFF" : "plantfood_off";
        const onDurBl = (hasOnOffBl && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, onClipBl, 18.0 / 30.0) : 0;
        const offDurBl = (hasOnOffBl && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, offClipBl, 11.0 / 30.0) : 0;
        // PlantBloomerang::vfunc_41 (0xe28360) arms the first volley 0.7 s after the PF starts; vfunc_38 (0xe283e0) then
        // throws one volley every 0.07 s until PlantFoodProjectileCount volleys are out
        startDelay = 0.7;
        const totalBlDur = Math.max(1.8, startDelay + waveCount * 0.07 + Math.max(0.35, offDurBl));
        p.pfTimer = totalBlDur;
        p.pfElapsed = 0;
        if (hasOnOffBl) {
          // PlantAnimRig::vfunc_58 (0x5c8e54): middle Plant Food loop clip is "plantfood"
          const midClipBl = (pam && pam.clips && pam.clips.plantfood) ? "plantfood" : "plantfood_idle";
          p._threePhasePfSeq = { onClip: onClipBl, midClip: midClipBl, offClip: offClipBl, onDur: onDurBl, offDur: offDurBl };
        }
        if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
        const bpxY = CELL_H / 76.0;
        const blFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const blFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        const pfSpecBase = Object.assign({}, bSpec || {}, {
          _isW6bPfBoomerang: true,
          _pfSlowRadPx: slowRadPx,
          _pfPauseDur: pauseDur,
          _pfMinSpdPct: minSpdPct,
          _pfOriginX: blFootX,
          _pfOriginY: blFootY,
        });
        // vfunc_38 rodata 0x1bc2740.. / 0x1bf7980..: each volley is four boomerangs, right / up a row / left / down a row,
        // spawned at (+10, 0) / (0, -20) / (-40, 0) / (0, +20) BU from the plant
        const cardinals = [
          [1, 0, 10, 0],
          [0, -1, 0, -20],
          [-1, 0, -40, 0],
          [0, 1, 0, 20],
        ];
        // PlantBloomerang sub_e27f9c (0xe27f9c, PF branch): s = sin(10 * k) with k a global counter bumped per boomerang;
        // a sideways throw moves 10 * s * dirX BU in depth and 15 * s * dirX BU in height (on screen the two nearly
        // cancel, so the row stream stays a straight line), an up/down throw moves 15 * s * dirY BU along x; the speed
        // is then scaled by U(0.7, 1.3)
        if (typeof this._bloomerangPfShotCounter !== "number") this._bloomerangPfShotCounter = 0;
        for (let r = 0; r < waveCount; r++) {
          for (let di = 0; di < 4; di++) {
            const [dxSign, dySign, baseOffX, baseOffY] = cardinals[di];
            const spdScale = 0.7 + Math.random() * 0.6;
            const shotSpd = baseSpd * spdScale;
            const sJit = Math.sin(this._bloomerangPfShotCounter * 10.0);
            this._bloomerangPfShotCounter++;
            const depthBu = 10.0 * sJit * dxSign;
            const liftBu = 32.0 + 15.0 * sJit * dxSign;
            const sideBu = 15.0 * sJit * dySign;
            p.pendingBurstQueue.push({
              delay: startDelay + r * 0.07,
              dx: (baseOffX + sideBu) * BOARD_TO_PX,
              dy: (-liftBu + baseOffY + depthBu) * bpxY,
              groundDy: (baseOffY + depthBu) * bpxY,
              zHeightPx: liftBu * bpxY,
              row: p.row,
              vx: dxSign * shotSpd,
              vy: dySign * shotSpd,
              customSpec: pfSpecBase,
              multiRowDiag: true,
            });
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantBowlingBulb")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantBowlingBulb" && p.m_framework) {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        p.bulbAmmo = [true, true, true];
        p._bulbReloadTimer = 0;
        const onDurBb = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 37.0 / 30.0)
          : (37.0 / 30.0);
        const throwClipsBb = ["plantfood1", "plantfood2", "plantfood3"].map((ck) =>
          (pam && pam.clips && pam.clips[ck]) ? ck : ((pam && pam.clips && pam.clips.plantfood1) ? "plantfood1" : "special")
        );
        const seqBb = [{ clip: "plantfood_on", dur: onDurBb, loop: false }];
        let accBb = onDurBb;
        // PlantFoodPlayCount 0 (Plant sub_1277aec): the PF state lasts plantfood_on + PlantFoodDurationSeconds, spent in the
        // PlantAnimRig_BowlingBulb vtable[58] plantfood_idle loop, before the refilled PF bulbs are thrown (plantfood1..3)
        const idleDurBb = Math.max(0, Number(tierProps.PlantFoodDurationSeconds ?? 0.5));
        if (idleDurBb > 0 && pam && pam.clips && pam.clips.plantfood_idle) {
          const idleLoopBb = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_idle", 60.0 / 30.0) : (60.0 / 30.0);
          seqBb.push({ clip: "plantfood_idle", dur: idleDurBb, loop: true, oneLoopDur: idleLoopBb });
          accBb += idleDurBb;
        }
        const pfActBb = (p.actions && p.actions[1]) || null;
        const pfSpec = (pfActBb && pfActBb.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSpd = ((pfSpec && pfSpec.speed) || 375) * BOARD_TO_PX;
        const pfDmgBb = Number(
          (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
          (pfActBb && (pfActBb.DamagePF ?? pfActBb.Damage)) ??
          (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 300))
        );
        const pfSplashBb = Number(
          (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
          (pfActBb && (pfActBb.SplashDamagePF ?? pfActBb.SplashDamage)) ??
          ((pfSpec && pfSpec.splashDamage) || 100)
        );
        for (let k = 0; k < 3; k++) {
          const cKeyBb = throwClipsBb[k];
          const cDurBb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, cKeyBb, 24.0 / 30.0) : (24.0 / 30.0);
          const cEvtBb = (rigApi && pam && rigApi.getClipEventTime)
            ? rigApi.getClipEventTime(pam, cKeyBb, ["use_special", "use_action"], 7.0 / 30.0)
            : (7.0 / 30.0);
          const fireAtBb = accBb + cEvtBb;
          seqBb.push({ clip: cKeyBb, dur: cDurBb, loop: false });
          accBb += cDurBb;
          const soBb = (pfActBb && pfActBb.SpawnOffset)
            ? [Number(pfActBb.SpawnOffset.x ?? 10), Number(pfActBb.SpawnOffset.y ?? -23)]
            : [10, -23];
          const footYBb = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
          this.pendingAmbushActions.push({
            rem: fireAtBb,
            fn: () => {
              if (!this.plants.includes(p)) return;
              const customBb = pfSpec ? Object.assign({}, pfSpec, { baseDamage: pfDmgBb, splashDamage: pfSplashBb, _isPfShot: true }) : null;
              const bpr = this._makeProjectileFromPlant(
                p,
                cx + soBb[0] * BOARD_TO_PX,
                footYBb + soBb[1] * (CELL_H / 76.0),
                p.row,
                pfSpd,
                0,
                1.0,
                customBb
              );
              bpr.bowlingBounce = true;
              bpr.bounces = 99;
              bpr.dmg = pfDmgBb;
              bpr.splash = pfSplashBb;
              const spRadBb = Number((pfSpec && pfSpec.splashRadius) || 1.1);
              bpr.splashRadius = spRadBb;
              bpr.rawSplashR = spRadBb;
              bpr.splashRadiusTiles = spRadBb;
              this.projectiles.push(bpr);
            },
          });
        }
        p._pfClipSeq = seqBb;
        p.pfTimer = accBb;
        p.pfElapsed = 0;
        p.fireTimer = 0.15;
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantLightningReed")) {
        const pfDurLr = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 30.0 / 30.0) : (30.0 / 30.0);
        const fireAtLr = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 4.0 / 30.0)
          : (4.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurLr, loop: false }];
        p.pfTimer = pfDurLr;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: Math.max(0.02, fireAtLr),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
              p.m_framework.onPlantDying(this, null);
              return;
            }
            p.reedCloudRem = Math.max(6.0, Number(tierProps.PlantFoodCloudDuration || 40.0));
            p.reedCloudTick = 0;
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantCeleryStalker")) {
        const isOwnCelery = Boolean(Array.isArray(fwChain) && fwChain[0] === "PlantCeleryStalker" && p.m_framework);
        if (isOwnCelery && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
          p.pfTimer = 0;
          return;
        }
        if (isOwnCelery && typeof p.m_framework.activatePlantFood === "function") {
          // 0xe34a80 + sub_e3374c (0xe3374c) + 0xe34fa4: full heal, 3-bucket priority clone burst, and post-PF state 4 transition
          const pfSpecCs = p.m_framework.activatePlantFood(this, prof, tierProps);
          if (pfSpecCs && typeof pfSpecCs.spawnFn === "function") {
            this.pendingAmbushActions.push({ rem: pfSpecCs.onDur || (14.0 / 30.0), fn: pfSpecCs.spawnFn });
          }
          this.pendingAmbushActions.push({
            rem: p.pfTimer,
            fn: () => {
              if (Array.isArray(this.plants) && this.plants.includes(p) && p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
                p.m_framework.onPlantFoodEnded(this);
              }
            },
          });
          return;
        }
        const onDurCs = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 14.0 / 30.0)
          : (14.0 / 30.0);
        const midDurCs = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 7.0 / 30.0)
          : (7.0 / 30.0);
        const offDurCs = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_off", 16.0 / 30.0)
          : (16.0 / 30.0);
        p._threePhasePfSeq = { onDur: onDurCs, offDur: offDurCs };
        p.pfTimer = onDurCs + 2.0 * midDurCs + offDurCs;
        p.pfElapsed = 0;
        const spawnCnt = Math.max(1, Number((prof && prof.suffixStats.PlantFoodPlantsToSpawn) ?? tierProps.PlantFoodPlantsToSpawn ?? 3));
        const doSpawnCeleryClones = () => {
          if (!this.plants.includes(p)) return;
          const openCells = [];
          for (let cc = 1; cc < COLS - 1; cc++) {
            for (let rr = 0; rr < ROWS; rr++) {
              if ((cc !== p.col || rr !== p.row) && this.canPlacePlant(p.id, cc, rr, p.tier || 1)) openCells.push([cc, rr]);
            }
          }
          for (let si = 0; si < spawnCnt && openCells.length > 0; si++) {
            const pickIdx = Math.floor(Math.random() * openCells.length);
            const [sc, sr] = openCells.splice(pickIdx, 1)[0];
            this.spawnPlant(p.id, sc, sr, p.tier || 1, false, false, true, false, false);
          }
        };
        this.pendingAmbushActions.push({ rem: onDurCs, fn: doSpawnCeleryClones });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantDandelion")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (!p.m_framework.isInstantOrSingleUsePlant()) { p.pfTimer = 0; p.pfElapsed = 0; p._pfClipSeq = null; return; }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const bpxYD = CELL_H / 76.0;
        const dFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const onDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 58.0 / 30.0)
          : (58.0 / 30.0);
        const midDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 51.0 / 30.0)
          : (51.0 / 30.0);
        const endClipDa = (pam && pam.clips && pam.clips.plantfood_end) ? "plantfood_end" : "plantfood_off";
        const endDurDa = (rigApi && pam && pam.clips && pam.clips[endClipDa] && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, endClipDa, 11.0 / 30.0)
          : (11.0 / 30.0);
        const fireStartDa = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action", "use_special"], 42.0 / 30.0)
          : (42.0 / 30.0);
        p._pfClipSeq = [
          { clip: "plantfood_on", dur: onDurDa, loop: false },
          { clip: "plantfood", dur: midDurDa, loop: true, oneLoopDur: midDurDa },
          { clip: endClipDa, dur: endDurDa, loop: false },
        ];
        p.pfTimer = onDurDa + midDurDa + endDurDa;
        p.pfElapsed = 0;
        const pfActDa = (p.actions && p.actions[1]) || null;
        const pfSpec = (pfActDa && pfActDa.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfDmgDa = Number(
          (prof && prof.floatStats && prof.floatStats.ActionDamagePlantfood) ??
          tierProps.ActionDamagePlantfood ??
          (pfActDa && (pfActDa.DamagePF ?? pfActDa.Damage)) ??
          (pfSpec && pfSpec.baseDamage) ??
          20
        );
        const count = Math.min(180, Math.max(8, Math.round(Number(tierProps.PlantfoodProjectilesToFire || 16))));
        const spanDa = Math.max(0.4, (onDurDa + midDurDa) - fireStartDa);
        for (let k = 0; k < count; k++) {
          const delayDa = fireStartDa + (k * spanDa) / count;
          this.pendingAmbushActions.push({
            rem: delayDa,
            fn: () => {
              if (!this.plants.includes(p)) return;
              const rr = (k + Math.floor(k / ROWS)) % ROWS;
              const dstX = LAWN_X + (1.6 + ((k * 1.63) % 7.1)) * CELL_W;
              const shotSpecD = Object.assign({}, pfSpec || {}, {
                baseDamage: pfDmgDa,
                splashDamage: pfDmgDa,
                _forceLob: true,
                _zHeight: 34 * bpxYD,
                _launchProps: { lobHeight: 340, timeOfFlight: 1.05 + (k % 6) * 0.12, fireOnlyForward: false },
                _isPfShot: true,
              });
              const dpr = this._makeProjectileFromPlant(p, cx + 16 * BOARD_TO_PX, dFootY, rr, 260, 0, 1.0, shotSpecD, {
                isGridTarget: true,
                x: dstX,
                row: rr,
                speed: 0,
                eating: true,
              });
              dpr.dmg = pfDmgDa;
              this.projectiles.push(dpr);
            },
          });
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantReincarnation")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          const rFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          p.m_framework.activatePlantFood(this, prof, tierProps, cx, rFootY, pam, rigApi);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantElectricitea")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
          return;
        }
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSnapPea")) {
        // PlantSnapPea::vfunc_40 @ 0xf7ba10 & vfunc_41 @ 0xf7ba48
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, tierProps);
          return;
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantInferno")) {
        // PlantInferno::vfunc_40 @ 0xfe1af0, vfunc_41 @ 0xfe1b04, vfunc_16 @ 0xfe1704 & vfunc_42 @ 0xfe1b30
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if ((!p._infernoInitDone || !p._infernoProbeInited) && typeof p.m_framework.initPlantFramework === "function") {
            p._infernoProbeInited = true;
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const pfDurInf = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 75.0 / 30.0) : (75.0 / 30.0);
        const fireAtInf = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_special", "use_action"], 47.0 / 30.0)
          : (47.0 / 30.0);
        const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSpd = ((pfSpec && pfSpec.speed) || 260) * BOARD_TO_PX;
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurInf, loop: false }];
        p.pfTimer = pfDurInf;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, fireAtInf),
          fn: () => {
            if (!this.plants.includes(p)) return;
            const ipr = this._makeProjectileFromPlant(p, cx + 32 * BOARD_TO_PX, cy - 16, p.row, pfSpd, 0, 1.0, pfSpec);
            ipr.pierce = true;
            ipr.diesOnImpact = false;
            ipr.maxLifetime = Number(tierProps.PFTornadoDuration || 3.05);
            this.projectiles.push(ipr);
          },
        });
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSprout") && Array.isArray(tierProps.PlantWeights) && tierProps.PlantWeights.length) {
        const spawnType = this._h2_pickSproutGerminationPlant(p, tierProps);
        const pIdx = this.plants.indexOf(p);
        if (pIdx !== -1) this.plants.splice(pIdx, 1);
        if (spawnType && this.plantMap.has(spawnType.toLowerCase())) {
          this.spawnPlant(spawnType, p.col, p.row, p.tier || 1, false, false, false, false);
        } else {
          this._spawnPfDrop(cx, cy - 8);
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSunshroom") || (prof && prof.growthStages)) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSunshroom" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx, cy });
        } else if (window.PvZ2Apk && window.PvZ2Apk.PlantSunshroom && typeof window.PvZ2Apk.PlantSunshroom.activatePlantFood === "function") {
          window.PvZ2Apk.PlantSunshroom.activatePlantFood(this, p, prof, cx, cy);
        }
      } else if (this._h2_hasItem(fwChain, "PlantMarigold")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return false;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantSunflower") || (prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)) {
        if (this._h2_hasItem(fwChain, "PlantSunflower") && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant() && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, cx, cy);
        } else if (window.PvZ2Apk && window.PvZ2Apk.PlantSunflower) {
          window.PvZ2Apk.PlantSunflower.activatePlantFood(this, p, prof, cx, cy);
        }
      } else if (this._h2_hasItem(fwChain, "PlantHolonut")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantHolonut" && p.m_framework) {
          // PlantHolonut::vfunc_40 @ 0xe4e790 & PlantHolonut::vfunc_41 @ 0xe4ea30 -> vfunc_42 @ 0xe4eb0c
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
            p.pfTimer = 0;
            p.pfElapsed = 0;
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { rigApi, pam, prof, tierProps });
            return;
          }
        }
        p.hp = p.maxHp;
        p.downed = false;
        p.regenTimer = 0;
        p._holonutDieTimer = 0;
        p._holonutDieElapsed = 0;
        p._holonutRecoverTimer = 0;
        p._holonutRecoverElapsed = 0;
        const pfDurHn = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 38.0 / 30.0)
          : (38.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurHn, loop: false }];
        p.pfTimer = pfDurHn;
        p.pfElapsed = 0;
        let shieldGridId = "";
        if (this.gridMap) {
          if (this.gridMap.has("holoshield")) {
            const hc = this.gridMap.get("holoshield");
            shieldGridId = (hc && hc.id) || "holoshield";
          } else {
            this.gridMap.forEach((gCat, gKey) => {
              if (!shieldGridId && gCat && this._h2_hasItem(gCat.classChain || [], "GridItemInfinutShieldSegment")) {
                shieldGridId = gCat.id || gKey;
              }
            });
            this.gridMap.forEach((gCat, gKey) => {
              if (!shieldGridId && gCat && (gCat.gridClass === "GridItemPlantShield" || this._h2_hasItem(gCat.classChain || [], "GridItemPlantShield"))) {
                shieldGridId = gCat.id || gKey;
              }
            });
          }
        }
        if (shieldGridId) {
          this._getPam("popanim", "POPANIM_EFFECTS_INFINUT_PLANTFOOD_SHIELD");
          const shieldCat = this.gridMap ? this.gridMap.get(String(shieldGridId).toLowerCase()) : null;
          const shieldMaxHp = Math.max(1000, Number((shieldCat && shieldCat.hp) || 20000));
          const linkedPool = {
            hp: shieldMaxHp,
            maxHp: shieldMaxHp,
            col: p.col,
            createdAtAnimTime: this.animTime || 0,
            segments: [],
          };
          for (let rr = 0; rr < ROWS; rr++) {
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const eg = this.gridItems[gi];
              if (!eg || eg.col !== p.col || eg.row !== rr) continue;
              const egCat = this.gridMap.get(String(eg.id || "").toLowerCase());
              if (
                String(eg.id || "").toLowerCase() === "holoshield" ||
                (egCat && (egCat.gridClass === "GridItemPlantShield" || this._h2_hasItem(egCat.classChain || [], "GridItemPlantShield") || this._h2_hasItem(egCat.classChain || [], "GridItemInfinutShieldSegment")))
              ) {
                this.gridItems.splice(gi, 1);
              }
            }
            const seg = this.spawnGridItem(shieldGridId, p.col, rr);
            const spawnedSeg = seg || this.gridItems.find((gg) => gg && gg.col === p.col && gg.row === rr && String(gg.id || "").toLowerCase() === String(shieldGridId).toLowerCase());
            if (spawnedSeg) {
              spawnedSeg.hp = shieldMaxHp;
              spawnedSeg.maxHp = shieldMaxHp;
              spawnedSeg.spawnElapsed = 0;
              spawnedSeg.animOffset = 0;
              spawnedSeg._linkedShieldPool = linkedPool;
              linkedPool.segments.push(spawnedSeg);
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantChardGuard")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantChardGuard" && p.m_framework) {
          // PlantChardGuard::vfunc_40 (0xe75ee8) & PlantChardGuard::vfunc_41 (0xe75ef0)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        p.hp = p.maxHp;
        p.leaves = 3 * Math.max(1, Number((prof && prof.suffixStats.PushesPerLeaf) ?? tierProps.PushesPerLeaf ?? 1));
        const cgAct = (p.actions && p.actions[1]) || null;
        const cgDmg = Number((cgAct && (cgAct.DamagePF ?? cgAct.Damage)) ?? p.pfDamage ?? 900);
        const cgRect = (cgAct && cgAct.RectTriggerRange) || { mX: -40, mY: -125, mWidth: 190, mHeight: 220 };
        const minCgX = cx + Number(cgRect.mX ?? -40) * BOARD_TO_PX;
        const maxCgX = minCgX + Number(cgRect.mWidth ?? 190) * BOARD_TO_PX;
        const rowSpanCg = Number(cgRect.mHeight ?? 220) > 110 ? 1 : 0;
        const kbOffBoard = Number(tierProps.PFKnockbackOffset || 600);
        const kbHeightBoardCg = Number(tierProps.PFKnockbackHeight || 220);
        const kbDur = Math.max(0.2, Number(tierProps.PFKnockbackTime || 1.0));
        const kbHeightPx = (0.25 * kbHeightBoardCg * kbDur) * (CELL_H / 76.0);
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const z = this.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
          if (Math.abs(z.row - p.row) <= rowSpanCg && z.x >= minCgX - 10 && z.x <= maxCgX + 10) {
            if (cgDmg > 0) {
              this._damageZombie(z, cgDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
            }
            if (z.hp > 0 && z.canBePlantTossedStrong !== false && !(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isGeneralActor) {
              const dstX = Math.min(LAWN_X + (COLS - 0.15) * CELL_W, z.x + kbOffBoard * BOARD_TO_PX);
              z.launchArc = {
                startX: z.x,
                endX: dstX,
                cTosserHeightBoard: kbHeightBoardCg,
                apexPx: kbHeightPx,
                elapsed: 0,
                dur: kbDur,
              };
            }
          }
        }
      } else if (
        fwChain[0] === "PlantWallnut" &&
        p.m_framework &&
        typeof p.m_framework.activatePlantFood === "function"
      ) {
        // PlantWallnut::vfunc_40 (0xe20e14 -> 0x143b414) & PlantWallnut::vfunc_41 (0xe20ed8): Shield16000 PF armor + one-shot plantfood_on
        if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        p.m_framework.activatePlantFood(this, pam, rigApi, prof, tierProps);
      } else if (
        Array.isArray(fwChain) &&
        fwChain[0] === "PlantEndurian" &&
        p.m_framework &&
        typeof p.m_framework.activatePlantFood === "function"
      ) {
        // PlantEndurian::vfunc_40 (0xe83a28) & PlantEndurian::vfunc_41 (0xe83bb0)
        if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
      } else if (
        this._h2_hasItem(fwChain, "PlantWallnut") ||
        this._h2_hasItem(fwChain, "PlantPrimalWallnut") ||
        this._h2_hasItem(fwChain, "PlantTallnut") ||
        this._h2_hasItem(fwChain, "PlantEndurian") ||
        this._h2_hasItem(fwChain, "PlantExplodeONut") ||
        this._h2_hasItem(fwChain, "PlantBlockoli")
      ) {
        if (this._h2_hasItem(fwChain, "PlantTallnut") && p.m_framework && typeof p.m_framework.cppApplyTallnutPlantFoodShield === "function") {
          p.m_framework.cppApplyTallnutPlantFoodShield(this, prof, tierProps);
          return;
        }
        p.hp = p.maxHp;
        const shieldHp = Math.max(1, Number((prof && prof.shieldHealth) || tierProps.PlantFoodShieldHitpoints || p.maxHp || 4000));
        p.pfArmorMaxHp = shieldHp;
        p.pfArmorHp = shieldHp;
        p.pfArmor = true;
        p.pfHelmet = true;
        if (this._h2_hasItem(fwChain, "PlantExplodeONut") && p.m_framework && typeof p.m_framework.isPlantInSpecialRecovery === "function") {
          // PlantExplodeONut::vfunc_56 @ 0xf2f244: resets blink step and plays Play_Plant_ExplodeONut_Blink_Reset + POPANIM_EFFECTS_EXPLODEONUT_BLINK
          p.m_framework.isPlantInSpecialRecovery(this, true);
        }
        if (
          !this._h2_hasItem(fwChain, "PlantBlockoli") &&
          pam && pam.clips && pam.clips.plantfood_on && rigApi && rigApi.getClipDuration
        ) {
          // PlantAnimRig_Wallnut (0xe21aa4), PlantAnimRig_ExplodeONut (0xf2f74c), PlantAnimRig_Tallnut, PlantAnimRig_Endurian
          // override slot 49 (StartPlantFoodAnim) to play ONLY one-shot "plantfood_on", transitioning directly into armored idle!
          // ("plantfood_off" is strictly armor-break removal and lacks wallnut_plantfood_armor_* layers).
          const onDurW = rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0);
          p._threePhasePfSeq = null;
          p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurW, loop: false }];
          p.pfTimer = onDurW;
          p.pfElapsed = 0;
          p._armorBreakOffTimer = 0;
        } else if (pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off && rigApi && rigApi.getClipDuration) {
          const onDurW = rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0);
          const midDurW = rigApi.getClipDuration(pam, "plantfood", 5.0 / 30.0);
          const offDurW = rigApi.getClipDuration(pam, "plantfood_off", 8.0 / 30.0);
          p._threePhasePfSeq = { onDur: onDurW, offDur: offDurW };
          p.pfTimer = onDurW + midDurW + offDurW;
          p.pfElapsed = 0;
        } else if (this._h2_hasItem(fwChain, "PlantEndurian") && pam && pam.clips && pam.clips.plantfood_on) {
          const onDurE = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 17.0 / 30.0) : (17.0 / 30.0);
          p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurE, loop: false }];
          p.pfTimer = onDurE;
          p.pfElapsed = 0;
        } else if (!pam || !pam.clips || !pam.clips.plantfood) {
          p.pfTimer = 1.10;
          p.pfElapsed = 0;
        }
        if (this._h2_hasItem(fwChain, "PlantBlockoli")) {
          // PlantBlockoli::vfunc_40 @ 0x100bffc & PlantBlockoli::vfunc_41 @ 0x100c004: Shield12000 + state 15 PLANTFOOD_START -> PLANTFOOD_LOOP
          const stDurBl = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood_start", 22.0 / 30.0)
            : (22.0 / 30.0);
          if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant() && typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, prof, tierProps);
          } else {
            const lpDurBl = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
              ? rigApi.getClipDuration(pam, "plantfood_loop", 27.0 / 30.0)
              : (27.0 / 30.0);
            const shEndClipBl = (pam && pam.clips && pam.clips.plantfood_shield_end) ? "plantfood_shield_end" : "plantfood_end";
            const enDurBl = (rigApi && pam && pam.clips && pam.clips[shEndClipBl] && rigApi.getClipDuration)
              ? rigApi.getClipDuration(pam, shEndClipBl, 15.0 / 30.0)
              : (15.0 / 30.0);
            if (pam && pam.clips && pam.clips.plantfood_start && pam.clips.plantfood_loop) {
              const seqBl = [
                { clip: "plantfood_start", dur: stDurBl, loop: false },
                { clip: "plantfood_loop", dur: lpDurBl, loop: false },
              ];
              if (pam.clips[shEndClipBl]) seqBl.push({ clip: shEndClipBl, dur: enDurBl, loop: false });
              p._pfClipSeq = seqBl;
              p.pfTimer = seqBl.reduce((s, x) => s + x.dur, 0);
              p.pfElapsed = 0;
            }
          }
          const stDurB = Number((prof && prof.suffixStats.ShieldSmashStunDuration) ?? tierProps.ShieldSmashStunDuration ?? 3.0);
          const smDmgB = Number((p.actions && p.actions[1] && p.actions[1].Damage) || (p.actions && p.actions[0] && p.actions[0].Damage) || 190);
          const stunTokB = this._h2_condName(2);
          const headStunTokB = this._h2_condName(67);
          this.pendingAmbushActions.push({
            rem: stDurBl,
            fn: () => {
              if (p._blockoliCppPfHandled || !this.plants.includes(p)) return;
              for (let bi = 0; bi < this.zombies.length; bi++) {
                const bz = this.zombies[bi];
                if (!bz || bz.hypnotized || bz.isUnderDancerPiano || bz.hp <= 0) continue;
                if (Math.abs(bz.row - p.row) <= 1 && bz.x >= cx - 20 && bz.x <= cx + CELL_W * 1.75) {
                  this._damageZombie(bz, smDmgB, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
                  if (stunTokB) this._applyZombieCondition(bz, stunTokB, stDurB);
                  if (headStunTokB) this._applyZombieCondition(bz, headStunTokB, stDurB);
                }
              }
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantHypnoShroom")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantHypnoShroom" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantHypnoShroom::vfunc_40 @ 0xeca9e8 & PlantHypnoShroom::vfunc_41 @ 0xeca9fc
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            p.pfTimer = 0;
            p.pfElapsed = 0;
            return;
          }
          p.m_framework.activatePlantFood(this, { rigApi, pam });
        } else {
          p.pfHypnoGarg = true;
          p.hp = Math.max(p.hp, p.maxHp || 300);
          const onDurHy = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood_on", 38.0 / 30.0)
            : (38.0 / 30.0);
          p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurHy, loop: false }];
          p.pfTimer = onDurHy;
          p.pfElapsed = 0;
        }
      } else if (this._h2_hasItem(fwChain, "PlantSpringbean")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSpringbean" && p.m_framework) {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const pfDurSb = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 3.1667)
          : 3.1667;
        let pfImpactSec = 1.9333;
        if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
          const evsSb = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
          const impEv = evsSb.find((e) => e && String(e.cmd || "").toLowerCase() === "plantfood_impact");
          if (impEv && Number(impEv.timeSec) > 0) pfImpactSec = Number(impEv.timeSec);
        }
        p.reloadTimer = 0;
        p._sbState = 16;
        p._sbPhaseElapsed = 0;
        p._sbPhaseRem = pfDurSb;
        p.pfTimer = pfDurSb;
        p.pfElapsed = 0;
        this.pendingAmbushActions.push({
          rem: pfImpactSec,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            this.shakeTimer = Math.max(this.shakeTimer || 0, 0.28);
            const zSnapshot = this.zombies.slice();
            for (let zi = 0; zi < zSnapshot.length; zi++) {
              const z = zSnapshot[zi];
              const validSb = typeof this._h4_isValidSpringbeanTarget === "function"
                ? this._h4_isValidSpringbeanTarget(p, z, true)
                : Boolean(z && z.hp > 0 && z.canBePlantTossedStrong !== false && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && !z.flying && !z.isSpawnedFlying && !(z.isStiltwalker && !z.stiltsLost));
              if (!validSb) continue;
              if (typeof this._h4_bounceZombieWithSpringbean === "function") {
                this._h4_bounceZombieWithSpringbean(p, z, tierProps, true);
              }
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantCitron")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantCitron" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantCitron::vfunc_40 @ 0xe4a3c0 & PlantCitron::vfunc_41 @ 0xe4a3f0 -> sub_e49d10(this, 14)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            p.pfTimer = 0;
            p.pfElapsed = 0;
            return;
          }
          p.m_framework.activatePlantFood(this, { cx, rigApi, pam, prof, tierProps });
        } else {
          const gSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
          const bpxYC = CELL_H / 76.0;
          const cFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
          if (gSpec && gSpec.pam) this._getPam("popanim", gSpec.pam);
          if (gSpec && gSpec.impactPam) this._getPam("popanim", gSpec.impactPam);
          p.pendingShotTimer = -1;
          if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
          this._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE");
          this.splats.push({ pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE", clip: "Citron_Plantfood_Lightning_Charge", x: cx, y: cFootY - 28 * bpxYC, scale: 1.0, elapsed: 0, dur: 30.0 / 30.0 });
          const pfClipDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 41.0 / 30.0) : (41.0 / 30.0);
          const fireEvtC = (rigApi && pam && rigApi.getClipEventTime)
            ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 24.0 / 30.0)
            : (24.0 / 30.0);
          p.pfTimer = pfClipDurC;
          p.pfAnimClip = "plantfood";
          p.pfAnimTime = 0;
          p.reloadTimer = 0;
          p.citronPfState = {
            elapsed: 0,
            totalDur: pfClipDurC,
            fireAt: fireEvtC > 0 ? fireEvtC : (24.0 / 30.0),
            fired: false,
          };
        }
      } else if (this._h2_hasItem(fwChain, "PlantCoconutCannon")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantCoconutCannon" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantCoconutCannon::vfunc_40 @ 0xeb6f3c & PlantCoconutCannon::vfunc_41 @ 0xeb6f44
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            p.pfTimer = 0;
            p.pfElapsed = 0;
            return;
          }
          p.m_framework.activatePlantFood(this);
        } else {
          p.reloadTimer = 0;
          p.reloadElapsed = 0;
          this._fireCoconutCannon(p, true);
        }
      } else if (this._h2_hasItem(fwChain, "PlantHollyKnight")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.reloadTimer = 0;
        p.reloadElapsed = 0;
        p.hollyCharges = p.hollyMaxCharges || 3;
        p.hollyRechargeTimer = 0;
        const pfDurHk = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 86.0 / 30.0)
          : (86.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurHk, loop: false }];
        p.pfTimer = pfDurHk;
        p.pfElapsed = 0;
        const count = Math.max(1, Number((prof && prof.suffixStats.NumPlantFoodRockets) ?? tierProps.NumPlantfoodRockets ?? 2));
        const hkFireSlots = [22.0 / 30.0, 32.0 / 30.0, 41.0 / 30.0];
        const liveTargets = this.zombies.filter((z) => !z.isUnderDancerPiano && !z.hypnotized && z.hp > 0 && z.row >= 0 && z.row < ROWS);
        for (let k = 0; k < count; k++) {
          const tgt = liveTargets.length ? liveTargets[k % liveTargets.length] : null;
          const tx = tgt ? tgt.x : LAWN_X + (4.5 + (k % 3) * 1.0) * CELL_W;
          const tr = tgt ? tgt.row : clamp(p.row + (k === 0 ? 0 : (k % 2 === 1 ? -1 : 1)), 0, ROWS - 1);
          const fireAtHk = hkFireSlots[Math.min(hkFireSlots.length - 1, k)] + (k >= hkFireSlots.length ? (k - hkFireSlots.length + 1) * 0.25 : 0);
          this.pendingAmbushActions.push({
            rem: fireAtHk,
            fn: () => this._launchArtilleryStrike(p, tx, LAWN_Y + (tr + ZOMBIE_CELL_Y) * CELL_H - 18, tr, true),
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantBanana") || this._h2_hasItem(fwChain, "PlantMissileToe")) {
        const isBananaFw = this._h2_hasItem(fwChain, "PlantBanana");
        if (isBananaFw && Array.isArray(fwChain) && fwChain[0] === "PlantBanana" && p.m_framework) {
          // PlantBanana::vfunc_40 (0xdfb8c0) & PlantBanana::vfunc_41 (0xdfb8f0): BananaLauncherSubSystem Plant Food volley
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
            return false;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, prof, tierProps, { pam, rigApi });
            return true;
          }
        }
        const wasReloadingPrePf = (p.reloadTimer || 0) > 0;
        const savedReloadTimer = p.reloadTimer || 0;
        const savedReloadElapsed = p.reloadElapsed || 0;
        if (this.aimingArtilleryPlant === p) this.aimingArtilleryPlant = null;
        p.isAiming = false;
        p.attackAnimTimer = 0;

        const count = Math.max(
          1,
          Math.round(Number(
            (prof && prof.floatStats && prof.floatStats.MissileToe_NumPlantFoodRockets) ??
            (prof && prof.suffixStats && prof.suffixStats.NumPlantFoodRockets) ??
            tierProps.NumPlantfoodRockets ??
            (isBananaFw ? 4 : 12)
          ))
        );

        if (!isBananaFw && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantMissileToe::vfunc_41 (0xf36f8c) & PlantMissileToe::vfunc_42 (0xf36f64): plays full 99f "plantfood", queues rockets at
          // now + PlantfoodFireTime * (k + 1) in MissileToeLauncherSubSystem, and transitions via sub_f35e9c(13) -> reload / reload_end
          p.m_framework.activatePlantFood(this, prof, tierProps);
          if (Array.isArray(this.pendingAmbushActions) && typeof p.m_framework.onPlantFoodEnded === "function") {
            this.pendingAmbushActions.push({
              rem: Math.max(0.05, Number(p.pfTimer || (99.0 / 30.0))),
              fn: () => {
                if (this.plants.includes(p) && p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
                  p.m_framework.onPlantFoodEnded(this);
                }
              },
            });
          }
        } else {
          let pfClipDurArt = isBananaFw ? (85.0 / 30.0) : (99.0 / 30.0);
          if (isBananaFw) {
            // PAM_POPANIM_PLANT_BANANA plantfood (85f): fires 4 shots at [14, 21, 30, 37]f and regrows smiling banana at 51f.
            // If empty/reloading before PF, end clip at 49f before the regrow smile and restore reloadTimer so it never smiles then unsmiles.
            pfClipDurArt = wasReloadingPrePf ? (49.0 / 30.0) : ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 85.0 / 30.0) : (85.0 / 30.0));
          } else {
            pfClipDurArt = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 99.0 / 30.0) : (99.0 / 30.0);
          }

          p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurArt, loop: false }];
          p.pfTimer = pfClipDurArt;
          p.pfElapsed = 0;
          if (wasReloadingPrePf) {
            p.reloadTimer = savedReloadTimer;
            p.reloadElapsed = savedReloadElapsed;
          } else {
            p.reloadTimer = 0;
            p.reloadElapsed = 0;
          }

          const liveTargets = [
            ...this.zombies.filter((z) => !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && z.hp > 0 && z.row >= 0 && z.row < ROWS),
            ...this.gridItems.filter((g) => g && g.destructible && g.hp > 0).map((g) => ({ x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row })),
          ];
          const usedCells = new Set();
          const chosenCells = [];
          for (let ti = 0; ti < liveTargets.length && chosenCells.length < count; ti++) {
            const lt = liveTargets[ti];
            const tc = clamp(Math.floor((lt.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const tr = clamp(lt.row, 0, ROWS - 1);
            const key = `${tc},${tr}`;
            if (!usedCells.has(key)) {
              usedCells.add(key);
              chosenCells.push({ x: LAWN_X + (tc + 0.5) * CELL_W, row: tr });
            }
          }
          const allGridCells = [];
          for (let r = 0; r < ROWS; r++) {
            for (let c = 1; c < COLS; c++) {
              const key = `${c},${r}`;
              if (!usedCells.has(key)) allGridCells.push({ c, r });
            }
          }
          while (chosenCells.length < count && allGridCells.length > 0) {
            // Cited to sub_5ccfd0 (0x5ccfd0)
            const pickIdx = Math.floor(Math.random() * allGridCells.length);
            const cell = allGridCells.splice(pickIdx, 1)[0];
            chosenCells.push({ x: LAWN_X + (cell.c + 0.5) * CELL_W, row: cell.r });
          }
          const bananaFireFrames = [14.0 / 30.0, 21.0 / 30.0, 30.0 / 30.0, 37.0 / 30.0];
          const mtPfFireTime = Math.max(0.05, Number(tierProps.PlantfoodFireTime ?? 0.5));
          for (let k = 0; k < count; k++) {
            const dst = chosenCells[k] || { x: LAWN_X + (2.5 + (k % 5)) * CELL_W, row: k % ROWS };
            const fireAt = isBananaFw
              ? (k < bananaFireFrames.length ? bananaFireFrames[k] : (37.0 / 30.0 + (k - 3) * 0.22))
              : mtPfFireTime * (k + 1);
            this.pendingAmbushActions.push({
              rem: fireAt,
              fn: () => this._launchArtilleryStrike(p, dst.x, LAWN_Y + (dst.row + (62.0 / 76.0)) * CELL_H, dst.row, true),
            });
          }
        }

      } else if (this._h2_hasItem(fwChain, "PlantWitchHazel")) {
        // PlantWitchHazel::vfunc_18 @ 0xf421d4 & PlantWitchHazel::vfunc_79 @ 0xf4305c: PF cast with Play_WitchHazel_Fire_PF
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          p.m_framework.onPlantDying(this, null, true, prof, tierProps);
        } else {
          const isDarkWizPf = (z) => Boolean(z.isWizard || this._h2_hasItem(z.classChain || [], "ZombieDarkWizard"));
          const cands = this.zombies
            .filter((z) => !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x < LAWN_X + 8.85 * CELL_W)
            .sort((a, b) => {
              const wa = isDarkWizPf(a) ? 1 : 0;
              const wb = isDarkWizPf(b) ? 1 : 0;
              if (wa !== wb) return wb - wa;
              return Math.hypot(a.x - cx, (a.row - p.row) * CELL_H) - Math.hypot(b.x - cx, (b.row - p.row) * CELL_H);
            });
          if (cands.length) {
            this._castWitchHazelOnZombie(p, cands[0], true);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantCaulipower")) {
        // PlantCaulipower::vfunc_40 (0xf472dc), PlantAnimRig_Caulipower::vfunc_22 (0xf49280 -> sub_f47f4c @ 0xf47f4c), & PlantCaulipower::vfunc_42 (0xf47f20)
        const isOwnCauli = Boolean(Array.isArray(fwChain) && fwChain[0] === "PlantCaulipower" && p.m_framework);
        if (isOwnCauli && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
          return false;
        }
        if (isOwnCauli && typeof p.m_framework.blocksPlantFoodActivation === "function" && p.m_framework.blocksPlantFoodActivation()) {
          return false;
        }
        const playCntC = Math.max(1, Number(tierProps.PlantFoodPlayCount ?? 9));
        const pfTargetsPerBounce = Math.max(1, Number(tierProps.PlantFoodTargets ?? 1));
        const pushDistPx = Math.max(32, Number(tierProps.PlantFoodPushBackDistance ?? 320)) * BOARD_TO_PX;
        const pushHeightPx = Math.max(24, Number(tierProps.PlantFoodPushBackHeight ?? 200)) * (CELL_H / 76.0);
        const pushDur = Math.max(0.25, Number(tierProps.PlantFoodPushBackTime ?? 1.0));
        const startDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 10.0 / 30.0) : (10.0 / 30.0);
        const loopDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 13.0 / 30.0) : (13.0 / 30.0);
        const endDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 10.0 / 30.0) : (10.0 / 30.0);
        const totalPfDurC = startDurC + playCntC * loopDurC + endDurC;
        p.pfTimer = totalPfDurC;
        p.pfElapsed = 0;
        p._cauliPfSeq = { playCount: playCntC };
        for (let bi = 0; bi < playCntC; bi++) {
          this.pendingAmbushActions.push({
            rem: startDurC + bi * loopDurC + (1.0 / 30.0),
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || (p.pfTimer || 0) <= 0) return;
              if (isOwnCauli && typeof p.m_framework.findWeaponTargets === "function") {
                if (!Array.isArray(p.m_framework._trackedPfTargets)) p.m_framework._trackedPfTargets = [];
                p.m_framework._trackedPfTargets.length = 0;
                for (let ti = 0; ti < pfTargetsPerBounce; ti++) {
                  const tz = p.m_framework.findWeaponTargets(this, prof, tierProps);
                  if (!tz) {
                    if (typeof p.m_framework.onPlantFoodEnded === "function") {
                      p.m_framework.onPlantFoodEnded(this);
                    }
                    p.m_framework._trackedPfTargets.length = 0;
                    return;
                  }
                  p.m_framework._trackedPfTargets.push(tz);
                  const zOd = tz.obb && tz.obb.props && tz.obb.props.objdata;
                  if (zOd && zOd.CanBePlantTossedStrong === false) continue;
                  tz.eating = false;
                  tz._gsActive = false;
                  tz.launchArc = {
                    startX: tz.x,
                    endX: Math.min(LAWN_X + 8.85 * CELL_W, tz.x + pushDistPx),
                    apexPx: pushHeightPx,
                    parabolic: true,
                    elapsed: 0,
                    dur: pushDur,
                  };
                }
                p.m_framework._trackedPfTargets.length = 0;
                return;
              }
              const pushCands = this.zombies
                .filter((z) => {
                  if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z.row < 0 || z.row >= ROWS) return false;
                  if (z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.isPetActor) return false;
                  if (!this._h2_isZombieAllowedForPlant(z, p)) return false;
                  const zOd = z.obb && z.obb.props && z.obb.props.objdata;
                  if (zOd && zOd.CanBePlantTossedStrong === false) return false;
                  return z.x <= LAWN_X + 8.95 * CELL_W;
                })
                .sort((a, b) => {
                  const aBusy = a.launchArc ? 1 : 0;
                  const bBusy = b.launchArc ? 1 : 0;
                  if (aBusy !== bBusy) return aBusy - bBusy;
                  return a.x - b.x;
                });
              for (let ti = 0; ti < pushCands.length && ti < pfTargetsPerBounce; ti++) {
                const tz = pushCands[ti];
                tz.eating = false;
                tz._gsActive = false;
                tz.launchArc = {
                  startX: tz.x,
                  endX: Math.min(LAWN_X + 8.85 * CELL_W, tz.x + pushDistPx),
                  apexPx: pushHeightPx,
                  parabolic: true,
                  elapsed: 0,
                  dur: pushDur,
                };
              }
            },
          });
        }
        if (isOwnCauli && typeof p.m_framework.onPlantFoodEnded === "function") {
          this.pendingAmbushActions.push({
            rem: totalPfDurC,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
              p.m_framework.onPlantFoodEnded(this);
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantElectricBlueberry")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        const pfDurEb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 2.00) : 2.00;
        const pfEvtEb = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 16.0 / 30.0)
          : (16.0 / 30.0);
        p.pfTimer = pfDurEb;
        p.pfElapsed = 0;
        if (p.m_framework) {
          p.m_framework.m_pfActive = true;
        }
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, pfEvtEb),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            // PlantElectricBlueberry::vfunc_18 @ 0xf0a8c8 & vfunc_79 @ 0xf0ae6c
            if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
              p.m_framework.onPlantDying(this, prof, true);
            } else {
              this._spawnBlueberryCloud(p, null, true);
            }
          },
        });
        this.pendingAmbushActions.push({
          rem: Math.max(0.1, pfDurEb),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            // PlantElectricBlueberry::vfunc_42 @ 0xf0a618
            if (p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
              p.m_framework.onPlantFoodEnded(this);
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantGumnut")) {
        const pfDurGm = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 2.40)
          : 2.40;
        const pfFireEvtGm = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 1.7333)
          : 1.7333;
        p.pfTimer = pfDurGm;
        p.pfElapsed = 0;
        const gumCount = Math.max(1, Number((prof && prof.suffixStats && prof.suffixStats.PFZombiesGummed) ?? tierProps.PFZombiesGummed ?? 5));
        const pfActGm = (p.actions && p.actions[1]) || null;
        const pfSpecGm = (pfActGm && pfActGm.projSpec) || p.pfProjectileSpec || this._h2_buildProjectileSpec("GumnutPlantfood");
        const pfSoGm = (pfActGm && pfActGm.SpawnOffset)
          ? [Number(pfActGm.SpawnOffset.x ?? 15), Number(pfActGm.SpawnOffset.y ?? -200)]
          : [15, -200];
        const lobHGm = Number(tierProps.ProjectileLobHeight ?? 500);
        const lobTGm = Math.max(0.35, Number(tierProps.ProjectileTimeOfFlight ?? 1.0));
        this._getPam("zombie", "gum");
        this._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE");
        this._getPam("popanim", "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT");
        const bpxYGm = CELL_H / 76.0;
        const gmFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, pfFireEvtGm),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            const cands = (p.m_framework && typeof p.m_framework.canTriggerAbilityNow === "function" && typeof p.m_framework.dealWeaponDamageToEntity === "function")
              ? this.zombies
                  .filter((z) => z && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + 8.85 * CELL_W && p.m_framework.canTriggerAbilityNow(z, this))
                  .sort((a, b) => p.m_framework.dealWeaponDamageToEntity(b, this, tierProps) - p.m_framework.dealWeaponDamageToEntity(a, this, tierProps))
              : (typeof this._h4_rankGumnutCandidates === "function"
                  ? this._h4_rankGumnutCandidates(
                      p,
                      this.zombies.filter((z) => z && !z.isUnderDancerPiano && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.isGumObstacle && !z.isStatueObstacle && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + 8.85 * CELL_W),
                      tierProps
                    )
                  : this.zombies.filter((z) => z && !z.isUnderDancerPiano && !z.hypnotized && !z.flying && z.hp > 0 && z.x <= LAWN_X + 8.85 * CELL_W));
            const sxGm = cx + pfSoGm[0] * BOARD_TO_PX;
            const startZGm = Math.max(0, -pfSoGm[1]) * bpxYGm;
            for (let ti = 0; ti < cands.length && ti < gumCount; ti++) {
              const tgtZ = cands[ti];
              const gumHpVal = typeof this._h4_computeGumnutBarrierHp === "function"
                ? this._h4_computeGumnutBarrierHp(p, tgtZ, tierProps, prof)
                : Math.max(190, Number(tgtZ.maxHp || 190));
              if (pfSpecGm) {
                const shotSpecGm = Object.assign({}, pfSpecGm, {
                  _zHeight: startZGm,
                  _launchProps: { lobHeight: lobHGm, lobHeightVar: 0, timeOfFlight: lobTGm, timeOfFlightVar: 0, fireOnlyForward: false },
                  _isPfShot: true,
                });
                const prGm = this._makeProjectileFromPlant(p, sxGm, gmFootY, tgtZ.row, 300, 0, 1.0, shotSpecGm, tgtZ);
                prGm.gumShot = true;
                prGm.gumHpVal = gumHpVal;
                prGm.targetZombieGum = tgtZ;
                this.projectiles.push(prGm);
              } else {
                this._applyZombieCondition(tgtZ, "gummed", gumHpVal);
              }
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantMagnetShroom")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantTorchwood")) {
        // PlantTorchwood::vfunc_40 @ 0xed4678 & PlantTorchwood::vfunc_41 @ 0xed46b4
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p.hp = p.maxHp;
        p.pfTorchBoosted = true;
        const isT2Tw = Number(p.tier || 1) === 2 && Boolean(pam && pam.clips && pam.clips.plantfood_on_t2);
        const onClipTw = isT2Tw ? "plantfood_on_t2" : "plantfood_on";
        const loopClipTw = (isT2Tw && pam && pam.clips && pam.clips.plantfood_t2) ? "plantfood_t2" : "plantfood";
        const onDurTw = (rigApi && pam && pam.clips && pam.clips[onClipTw] && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, onClipTw, 20.0 / 30.0)
          : (20.0 / 30.0);
        const oneLoopTw = (rigApi && pam && pam.clips && pam.clips[loopClipTw] && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, loopClipTw, 21.0 / 30.0)
          : (21.0 / 30.0);
        p._pfClipSeq = [
          { clip: onClipTw, dur: onDurTw, loop: false },
          { clip: loopClipTw, dur: oneLoopTw, loop: true, oneLoopDur: oneLoopTw },
        ];
        p.pfTimer = onDurTw + oneLoopTw;
        p.pfElapsed = 0;
        const warmSpecTw = tierProps.PlantfoodWarmingRadius || null;
        const warmPamTw = (warmSpecTw && warmSpecTw.PopAnimEffectName) || "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT";
        this._getPam("popanim", warmPamTw);
        const twFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        this.splats.push({
          pam: warmPamTw,
          clip: "animation",
          x: cx,
          y: twFootY,
          scale: 1.0,
          elapsed: 0,
          dur: 1.0,
        });
        const warmRadTw = Number((warmSpecTw && warmSpecTw.RadiusInGridSquareWidths) || 1.5);
        const warmGridDmgTw = Number((warmSpecTw && warmSpecTw.GridItemDamageProps && warmSpecTw.GridItemDamageProps.BaseDamage) || 100);
        for (const tp of this.plants) {
          if (tp && Math.hypot(tp.col - p.col, tp.row - p.row) <= warmRadTw + 0.15 && (tp.frostStage || 0) > 0) {
            tp.frostStage = 0;
            tp.thawProgress = 0;
            tp.encasedIceRef = null;
          }
        }
        for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
          const gTw = this.gridItems[gi];
          if (!gTw || !gTw.destructible || gTw.hp <= 0) continue;
          if (Math.hypot(gTw.col - p.col, gTw.row - p.row) <= warmRadTw + 0.15) {
            const gmTw = typeof this._h4_getGridMeta === "function" ? this._h4_getGridMeta(gTw) : null;
            if (gmTw && (gmTw.isFreezeEncase || gmTw.isZombieCondTarget)) {
              gTw.hp -= warmGridDmgTw;
              if (gTw.hp <= 0 && typeof this._shatterIceBlockItem === "function") this._shatterIceBlockItem(gi, true);
            }
          }
        }
      } else if (Array.isArray(fwChain) && fwChain[0] === "PlantBonkchoy" && p.m_framework) {
        // PlantBonkchoy::vfunc_40 (0xe2cee4) & PlantBonkchoy::vfunc_41 (0xe2ceec)
        if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        if (typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
          return;
        }
      } else if (this._h2_hasItem(fwChain, "PlantBonkchoy") || this._h2_hasItem(fwChain, "PlantWasabiWhip") || this._h2_hasItem(fwChain, "PlantHeadbutterLettuce")) {
        if (this._h2_hasItem(fwChain, "PlantHeadbutterLettuce") && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const pfActM = (p.actions && p.actions[1]) || null;
        const playCntM = Math.max(1, Number(tierProps.PlantFoodPlayCount || 9));
        const tickIvM = Math.max(0.05, Number((pfActM && (pfActM.CooldownTimeMax || pfActM.CooldownTimeMin)) || 0.1));
        const tickDmgM = Number((pfActM && (pfActM.DamagePF ?? pfActM.Damage)) ?? p.pfDamage ?? 60);
        const rrM = (pfActM && pfActM.RectTriggerRange) || { mX: -96, mY: -114, mWidth: 187, mHeight: 223 };
        const minMX = cx + Number(rrM.mX ?? -96) * BOARD_TO_PX;
        const maxMX = minMX + Number(rrM.mWidth ?? 187) * BOARD_TO_PX;
        const rowSpanM = Number(rrM.mHeight ?? 223) > 110 ? 1 : 0;
        const isWasabiM = this._h2_hasItem(fwChain, "PlantWasabiWhip");
        if (isWasabiM && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const isHeadbutterM = this._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
        const isBonkM = this._h2_hasItem(fwChain, "PlantBonkchoy");
        const onDurM = (isBonkM && rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 1.0) : 0;
        const offDurM = (isBonkM && rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 10.0 / 30.0) : 0;
        const totalDurM = isBonkM
          ? (onDurM + playCntM * (10.0 / 30.0) + offDurM)
          : Math.max(1.2, Math.min(3.0, playCntM * (isWasabiM ? tickIvM : 0.25)));
        p.pfTimer = totalDurM;
        p.pfElapsed = 0;
        if (isBonkM) {
          p._threePhasePfSeq = { onDur: onDurM, offDur: offDurM };
        }
        const totalTicksM = Math.max(1, Math.round(totalDurM / tickIvM));
        const mFlags = isWasabiM ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"] : ["bypass_shield", "plantfood_effect"];
        const butterCondM = this._h2_condName(3);
        for (let ti = 0; ti < totalTicksM; ti++) {
          this.pendingAmbushActions.push({
            rem: ti * tickIvM,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p)) return;
              for (let zi = 0; zi < this.zombies.length; zi++) {
                const mz = this.zombies[zi];
                if (!mz || mz.hp <= 0 || mz.hypnotized || mz.isUnderDancerPiano || mz.bleedingOut || mz.mowedDown) continue;
                if (Math.abs(mz.row - p.row) <= rowSpanM && mz.x >= minMX - 10 && mz.x <= maxMX + 10) {
                  this._damageZombie(mz, tickDmgM, true, [], isWasabiM, { damageFlags: mFlags });
                  if (isHeadbutterM && butterCondM && Math.random() < Number(tierProps.ButterChance || 0.35)) {
                    this._applyZombieCondition(mz, butterCondM, Number(tierProps.ButterDuration || 4.0));
                  }
                }
              }
              for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                const mg = this.gridItems[gi];
                if (!mg || !mg.destructible || mg.hp <= 0 || Math.abs(mg.row - p.row) > rowSpanM) continue;
                const mgx = mg.worldX ?? (LAWN_X + (mg.col + 0.5) * CELL_W);
                if (mgx >= minMX - 10 && mgx <= maxMX + 10) {
                  mg.hp -= tickDmgM;
                  if (mg.hp <= 0) {
                    this._recordDestroyedGridItem(mg.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantSnowPea")) {
        const isOwnSnowPea = Boolean(Array.isArray(fwChain) && fwChain[0] === "PlantSnowPea" && p.m_framework);
        if (isOwnSnowPea && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return false;
        }
        if (isOwnSnowPea && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, { tierProps, cx, rigApi, pam });
        } else {
          // 0xec79e4 -> sub_10b0608(m_plant, "Play_SnowPea_PF", 0.0f)
          this._playSfx("Play_SnowPea_PF");
        }
        const bpxYS = CELL_H / 76.0;
        const sFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        const chillActS = (p.actions && p.actions[1]) || null;
        const chillDurS = Math.max(3.0, Number((chillActS && chillActS.ChillDuration) || 20.0));
        const chillCondS = this._h2_condName(0);
        if (chillCondS) {
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const sz = this.zombies[zi];
            if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano || sz._thymeWarp) continue;
            if (sz.row === p.row && sz.x >= cx - 10) {
              this._applyZombieCondition(sz, chillCondS, chillDurS);
            }
          }
        }
        // PlantSnowPea::vfunc_41 (0xec79e4): a single POPANIM_EFFECTS_SNOWPEA_PLANTFOOD effect at plant (x - 110, y - 115) BU
        // plays plantfood_on and stays alive (sub_ac5370(fx, 1)) on its last frame, the frost patches left along the lane,
        // until vfunc_42 (0xec83ac) plays plantfood_off and releases it; the engine never spawns the _SLOW effect
        this._getPam("popanim", "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
        const onDurS = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 33.0 / 30.0) : (33.0 / 30.0);
        const oneLoopS = (rigApi && pam && rigApi.getClipDuration) ? Math.max(0.1, rigApi.getClipDuration(pam, "plantfood", 13.0 / 30.0)) : (13.0 / 30.0);
        const offDurS = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 9.0 / 30.0) : (9.0 / 30.0);
        const pfDurS = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 3.0));
        // m_plant +0x18/+0x1c is the logical grid origin (gridY * 76 + 222), 10 BU below the plant draw baseline
        const fxOriginX = cx - 110.0 * BOARD_TO_PX;
        const fxOriginY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + 62.0 / 76.0) * CELL_H - 115.0 * bpxYS;
        const snowFxPam = this._getPam("popanim", "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
        const fxOffDurS = (rigApi && snowFxPam && rigApi.getClipDuration) ? rigApi.getClipDuration(snowFxPam, "plantfood_off", 9.0 / 30.0) : (9.0 / 30.0);
        this.splats.push({
          pam: "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD",
          clip: "plantfood_on",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: fxOriginX,
          y: fxOriginY,
          scale: 1.0,
          elapsed: 0,
          clampToEnd: true,
          dur: onDurS + pfDurS,
          _fixedDuration: true,
        });
        this.pendingAmbushActions.push({
          rem: onDurS + pfDurS,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            if (isOwnSnowPea && typeof p.m_framework.onPlantFoodEnded === "function") {
              p.m_framework.onPlantFoodEnded(this, { fxOriginX, fxOriginY, fxOffDurS });
              return;
            }
            this.splats.push({
              pam: "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD",
              clip: "plantfood_off",
              pamAnchor: [0, 0],
              pamAnchorInPamUnits: true,
              x: fxOriginX,
              y: fxOriginY,
              scale: 1.0,
              elapsed: 0,
              clampToEnd: true,
              dur: fxOffDurS,
              _fixedDuration: true,
            });
          },
        });
        // PlantSnowPea::vfunc_98 (onPlantfoodStartedCallback, after plantfood_on) -> sub_7d7c80: PlantFoodProjectileCount
        // Actions[3] shots (SnowPeaPFDefault, vfunc_38 passes Actions + 360) spread over PlantFoodDurationSeconds; the
        // sub_7d7d1c stream sends shot k at (k + 1) / rate, moved 5 * sin(10 * k) BU in depth at U(1.0, 1.7) x speed
        const pfCntS = Math.max(1, Math.round(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 3)));
        const pfActS = (p.actions && p.actions[3]) || (p.actions && p.actions[1]) || null;
        const pfSpecS = (pfActS && pfActS.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoS = (pfActS && pfActS.SpawnOffset)
          ? [Number(pfActS.SpawnOffset.x ?? 35), Number(pfActS.SpawnOffset.y ?? -32)]
          : ((pfSpecS && pfSpecS.spawnOffset) || [35, -32]);
        const pfSpdS = ((pfSpecS && pfSpecS.speed) ? pfSpecS.speed * BOARD_TO_PX : p.projSpeed) || 520 * BOARD_TO_PX;
        const pfDmgS = Number(
          (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
          (pfActS && (pfActS.DamagePF ?? pfActS.Damage)) ??
          (p.pfDamage > 0 ? p.pfDamage : (pfSpecS ? pfSpecS.baseDamage : 10))
        );
        const customSpecS = pfSpecS ? Object.assign({}, pfSpecS, {
          baseDamage: pfDmgS,
          _isPfShot: true,
          className: pfSpecS.className || "CactusProjectile",
          projectileClass: pfSpecS.projectileClass || "CactusProjectile",
        }) : null;
        if (isOwnSnowPea) {
          this.pendingAmbushActions.push({
            rem: onDurS,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
              if (typeof p.m_framework.startPlantFoodProjectileStream === "function") {
                p.m_framework.startPlantFoodProjectileStream(this, tierProps);
              }
            },
          });
          for (let sk = 0; sk < pfCntS; sk++) {
            this.pendingAmbushActions.push({
              rem: onDurS + ((sk + 1) / pfCntS) * pfDurS,
              fn: () => {
                if (!this._h2_hasItem(this.plants, p) || !p.m_framework) return;
                if (typeof p.m_framework.fireAttack === "function") {
                  p.m_framework.fireAttack(this, sk, { pfSpec: customSpecS, pfSpd: pfSpdS, pfSo: pfSoS });
                }
              },
            });
          }
        }
        p.pfTimer = onDurS + pfDurS + offDurS;
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = 0;
        p.snowPeaPfState = {
          onDur: onDurS,
          loopDur: pfDurS,
          oneLoopDur: oneLoopS,
          offDur: offDurS,
          elapsed: 0,
          chillCond: chillCondS,
          chillDur: chillDurS,
        };
        p.pfStreamRem = 0;
        if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
        for (let k = 0; k < pfCntS; k++) {
          const depthOffBuS = Math.sin(k * 10.0) * 5.0;
          p.pendingBurstQueue.push({
            delay: onDurS + ((k + 1) * pfDurS) / pfCntS,
            dx: pfSoS[0] * BOARD_TO_PX,
            dy: (pfSoS[1] + depthOffBuS) * bpxYS,
            groundDy: depthOffBuS * bpxYS,
            row: p.row,
            vx: pfSpdS * (1.0 + Math.random() * 0.7),
            vy: 0,
            pierce: Boolean(customSpecS && (customSpecS.pierces || customSpecS.diesOnImpact === false)),
            customSpec: customSpecS,
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantFirePeashooter") && Array.isArray(fwChain) && fwChain[0] === "PlantFirePeashooter" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
        if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
      } else if (this._h2_hasItem(fwChain, "PlantFirePeashooter")) {
        // Plant::StartPlantFood (sub_1277aec) with no PlantFoodPlayCount holds the PF for the plantfood intro plus
        // PlantFoodDurationSeconds: plantfood -> plantfood_loop for the whole duration -> plantfood_end (rig vtable 57/58/59)
        const startDurF = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 21.0 / 30.0) : (21.0 / 30.0);
        const startFireAtF = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 17.0 / 30.0)
          : (17.0 / 30.0);
        const loopDurF = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 4.0));
        const endDurF = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 17.0 / 30.0) : (17.0 / 30.0);
        const pfEndAtF = startDurF + loopDurF;
        const maxAheadCols = Math.max(1, COLS - 1 - p.col);
        const numTilesF = Math.max(1, Math.min(maxAheadCols, Number(tierProps.FlameThrowerLengthInNumTiles || 7)));
        const oneLoopClipDurF = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 21.0 / 30.0) : (21.0 / 30.0);
        const pfActF = (p.actions && p.actions[1]) || null;
        const tickIvF = Math.max(0.05, Number((pfActF && (pfActF.CooldownTimeMax || pfActF.CooldownTimeMin)) || 0.05));
        const tickDmgF = Number((pfActF && (pfActF.DamagePF ?? pfActF.Damage)) ?? p.pfDamage ?? 225);
        p._pfClipSeq = [
          { clip: "plantfood", dur: startDurF, loop: false },
          { clip: "plantfood_loop", dur: loopDurF, loop: true, oneLoopDur: oneLoopClipDurF },
          { clip: "plantfood_end", dur: endDurF, loop: false },
        ];
        p.pfTimer = pfEndAtF + endDurF;
        // use_action (vfunc_86 -> sub_ec1e20 / sub_ec24e0 / sub_ec27ec): min(8 - gridX, FlameThrowerLengthInNumTiles)
        // EffectAnimRig_FirePeashooterFireSquare effects at board ((gridX + 1 + k) * 64 + 232 - 98, gridY * 76 + 222 - 120),
        // activated 0.098 s apart (PlantAnimRig_FirePeashooter +0x424). Each plays idle, then idle2 over and over
        // (onFireSequenceContinued); at the PF end vfunc_54 switches them, again 0.098 s apart, to idle3 and
        // onFireSequenceEnded removes them
        const fxPamF = this._getPam("popanim", "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE");
        const igniteDurF = (rigApi && fxPamF && rigApi.getClipDuration) ? rigApi.getClipDuration(fxPamF, "idle", 20.0 / 30.0) : (20.0 / 30.0);
        const burnOutDurF = (rigApi && fxPamF && rigApi.getClipDuration) ? rigApi.getClipDuration(fxPamF, "idle3", 20.0 / 30.0) : (20.0 / 30.0);
        const squareStaggerF = 0.098;
        const bpxYF = CELL_H / 76.0;
        const fRowF = ((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row);
        const fGroundY = LAWN_Y + (fRowF + 62.0 / 76.0) * CELL_H;
        for (let k = 0; k < numTilesF; k++) {
          const tileX = LAWN_X + (p.col + 1 + k + 0.5) * CELL_W;
          const onAtF = startFireAtF + k * squareStaggerF;
          const burnDurF = Math.max(0.05, pfEndAtF + k * squareStaggerF - onAtF - igniteDurF);
          this.pendingAmbushActions.push({
            rem: onAtF,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p)) return;
              this.splats.push({
                pam: "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE",
                clip: "idle",
                clipSeq: [
                  { clip: "idle", dur: igniteDurF },
                  { clip: "idle2", dur: burnDurF, loop: true },
                  { clip: "idle3", dur: burnOutDurF },
                ],
                pamAnchor: [0, 0],
                pamAnchorInPamUnits: true,
                x: tileX - 98.0 * BOARD_TO_PX,
                y: fGroundY - 120.0 * bpxYF,
                scale: 1.0,
                elapsed: 0,
                dur: igniteDurF + burnDurF + burnOutDurF,
                _fixedDuration: true,
              });
            },
          });
        }
        // vfunc_38 / sub_ec180c: 0.05 s (Actions[1] cooldown) after use_action and every 0.05 s until the PF ends, Actions[1]
        // damage hits the plant's lane from the plant center to the right edge of the last fire tile
        const totalFlameTicks = Math.max(1, Math.floor((pfEndAtF - startFireAtF) / tickIvF - 1e-6));
        const maxFlameX = LAWN_X + (p.col + numTilesF + 1.0) * CELL_W;
        for (let ti = 1; ti <= totalFlameTicks; ti++) {
          this.pendingAmbushActions.push({
            rem: startFireAtF + ti * tickIvF,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p)) return;
              for (let zi = 0; zi < this.zombies.length; zi++) {
                const fz = this.zombies[zi];
                if (!fz || fz.hp <= 0 || fz.hypnotized || fz.isUnderDancerPiano || fz.bleedingOut || fz.mowedDown) continue;
                if (fz.row === p.row && fz.x >= cx - 10 && fz.x <= maxFlameX) {
                  this._damageZombie(fz, tickDmgF, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield", "plantfood_effect"] });
                }
              }
              for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                const fg = this.gridItems[gi];
                if (!fg || !fg.destructible || fg.hp <= 0 || fg.row !== p.row) continue;
                if (fg.col >= p.col && fg.col <= p.col + numTilesF) {
                  fg.hp -= tickDmgF;
                  if (fg.hp <= 0) {
                    const gridIdxF = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
                    const gmF = gridIdxF && gridIdxF.byId.get(String(fg.id || "").toLowerCase());
                    if (gmF && (gmF.isFreezeEncase || gmF.isZombieCondTarget)) this._shatterIceBlockItem(gi, true);
                    else {
                      this._recordDestroyedGridItem(fg.id);
                      this.gridItems.splice(gi, 1);
                    }
                  }
                }
              }
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantGuacodile") || this._h2_hasItem(fwChain, "PlantParsnip")) {
        const isGuacPf = this._h2_hasItem(fwChain, "PlantGuacodile");
        if (!isGuacPf && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
            p.pfTimer = 0;
            return false;
          }
          p.m_framework.activatePlantFood(this);
          return true;
        }
        const pfActG = (p.actions && p.actions[1]) || null;
        const pfSpecG = (pfActG && pfActG.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        if (isGuacPf && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantGuacodile::vfunc_40 @ 0xdf8720 & PlantGuacodile::vfunc_41 @ 0xdf8728
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            p.pfTimer = 0;
            p.pfElapsed = 0;
            return;
          }
          p.m_framework.activatePlantFood(this, tierProps, { cx, rigApi, pam, pfActG, pfSpecG });
          return;
        }
        const rrG = (pfActG && pfActG.RectTriggerRange) || { mX: -40, mY: -50, mWidth: 120, mHeight: 60 };
        const minGX = cx + Number(rrG.mX ?? -40) * BOARD_TO_PX;
        const maxGX = minGX + Number(rrG.mWidth ?? 120) * BOARD_TO_PX;
        for (let zi = 0; zi < this.zombies.length; zi++) {
          const gz = this.zombies[zi];
          if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.flying || gz.row !== p.row) continue;
          if (gz.x >= minGX - 10 && gz.x <= maxGX + 10 && !(gz.isStiltwalker && !gz.stiltsLost) && !gz.isZombossMech) {
            if (!gz.launchArc) {
              // Smooth ZombieToss parabolic pushback for both PlantGuacodile and PlantParsnip (zero 1-frame teleport)
              gz.eating = false;
              gz.launchArc = isGuacPf
                ? {
                    startX: gz.x,
                    endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, Math.max(gz.x + 110.0 * BOARD_TO_PX, cx + 135.0 * BOARD_TO_PX)),
                    apexPx: 92.0 * (CELL_H / 76.0),
                    parabolic: true,
                    elapsed: 0,
                    dur: 0.62,
                  }
                : {
                    startX: gz.x,
                    endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, cx + 128.0 * BOARD_TO_PX),
                    apexPx: 150.0 * (CELL_H / 76.0),
                    parabolic: true,
                    elapsed: 0,
                    dur: 1.0,
                  };
            }
          }
        }
        const playCntG = Math.max(1, Number(tierProps.PlantFoodPlayCount || (isGuacPf ? 4 : 1)));
        const popClipG = (!isGuacPf && pam && pam.clips && pam.clips.plantfood_pop) ? "plantfood_pop" : "plantfood";
        const oneClipG = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, popClipG, isGuacPf ? 56.0 / 30.0 : 20.0 / 30.0)
          : (isGuacPf ? 56.0 / 30.0 : 20.0 / 30.0);
        const fireEvtG = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, popClipG, ["use_action", "use_special"], isGuacPf ? 38.0 / 30.0 : 15.0 / 30.0)
          : (isGuacPf ? 38.0 / 30.0 : 15.0 / 30.0);
        const endDurG = (!isGuacPf && rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_end", 22.0 / 30.0)
          : 0;
        const bpxYG = CELL_H / 76.0;
        const gFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        const pfSoG = (pfActG && pfActG.SpawnOffset)
          ? [Number(pfActG.SpawnOffset.x ?? 0), Number(pfActG.SpawnOffset.y ?? -35)]
          : ((pfSpecG && pfSpecG.spawnOffset) || [0, -35]);
        const rushSpdG = ((pfSpecG && pfSpecG.speed) || 200) * BOARD_TO_PX;
        // PlantAnimRig_Parsnip PF clips: drop (vtable 57 intro) -> plantfood_pop x PlantFoodPlayCount -> plantfood_end; the
        // pop's use_action (PlantParsnip::vfunc_86, state 12/13) fires the Actions[1] ParsnipDefault runner
        const dropDurG = (!isGuacPf && rigApi && pam && pam.clips && pam.clips.drop && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "drop", 21.0 / 30.0)
          : 0;
        if (!isGuacPf && endDurG > 0) {
          p._pfClipSeq = [
            ...(dropDurG > 0 ? [{ clip: "drop", dur: dropDurG, loop: false }] : []),
            { clip: popClipG, dur: oneClipG, loop: false },
            { clip: "plantfood_end", dur: endDurG, loop: false },
          ];
          p.pfTimer = dropDurG + oneClipG + endDurG;
        } else {
          p._pfClipSeq = [
            { clip: popClipG, dur: playCntG * oneClipG, loop: true, oneLoopDur: oneClipG },
          ];
          p.pfTimer = playCntG * oneClipG;
        }
        for (let li = 0; li < playCntG; li++) {
          this.pendingAmbushActions.push({
            rem: dropDurG + li * oneClipG + fireEvtG,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p) || !pfSpecG) return;
              const customG = Object.assign({}, pfSpecG, { pierces: true, _isPfShot: true });
              // POPANIM_PLANT_GUACODILE:plantfood frame 37 lands the mini-Guacodile at m4=306.6 while special2_projectile
              // frame 0 starts at m4=147.1 (delta = +159.5 PAM units = +79.75 BU), so spawning 1 runner at cx + 80 BU
              // per use_action x PlantFoodPlayCount (4) aligns frame 37 -> frame 38 to the sub-pixel with zero backward jump!
              const spawnOffXBu = isGuacPf ? 79.75 : pfSoG[0];
              const prRun = this._makeProjectileFromPlant(p, cx + spawnOffXBu * BOARD_TO_PX, gFootY, p.row, rushSpdG, 0, 1.0, customG);
              prRun.pierce = true;
              prRun.lob = false;
              prRun.plantPamId = isGuacPf ? "guacodile" : "parsnip";
              prRun.pamId = null;
              prRun.clipName = isGuacPf ? "special2_projectile" : "plantfood_run";
              prRun.groundY = gFootY;
              prRun.y = gFootY;
              prRun.zHeightPx = 0;
              if (isGuacPf) {
                const pfChompDmg = Number((pfSpecG && (pfSpecG.damagePerChomp || pfSpecG.baseDamage)) || (pfActG && (pfActG.DamagePF ?? pfActG.Damage)) || 150);
                prRun.chompsPerSec = Number((pfSpecG && pfSpecG.chompsPerSecond) || 5.0);
                prRun.chompDamage = pfChompDmg;
                prRun.dmg = pfChompDmg;
                prRun.collisionRect = { mX: -20, mY: -15, mWidth: 65, mHeight: 60 };
                prRun.damageFlags = ["bypass_shield", "hits_submerged"];
                prRun.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];
              }
              this.projectiles.push(prRun);
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantGhostPepper")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant() !== 0) {
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, prof, tierProps);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantKiwiBeast") || p.plantFramework === "PlantKiwiBeast") {
        // PlantKiwiBeast::vfunc_40 @ 0x10157e0, vfunc_41 @ 0xe619e4 & vfunc_42 @ 0xe62034
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (!p._kiwiInitDone && typeof p.m_framework.initPlantFramework === "function") {
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const startKiwi = Math.max(1, Math.min(3, Number(p.kiwiStage || 1)));
        p.growAnimTimer = 0;
        p.growAnimElapsed = 0;
        const seqKw = [];
        let growPrefixKw = 0;
        if (startKiwi === 1 && pam && pam.clips && pam.clips.growth_stage1) {
          const g1Kw = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "growth_stage1", 24.0 / 30.0) : (24.0 / 30.0);
          seqKw.push({ clip: "growth_stage1", dur: g1Kw, loop: false });
          growPrefixKw += g1Kw;
          this.pendingAmbushActions.push({
            rem: g1Kw,
            fn: () => {
              if (!this.plants.includes(p)) return;
              p.kiwiStage = Math.max(p.kiwiStage || 1, 2);
              p._ccSkipBlendOnce = true;
            },
          });
        }
        if (startKiwi <= 2 && pam && pam.clips && pam.clips.growth_stage2) {
          const g2Kw = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "growth_stage2", 24.0 / 30.0) : (24.0 / 30.0);
          seqKw.push({ clip: "growth_stage2", dur: g2Kw, loop: false });
          growPrefixKw += g2Kw;
          this.pendingAmbushActions.push({
            rem: growPrefixKw,
            fn: () => {
              if (!this.plants.includes(p)) return;
              p.kiwiStage = 3;
              p._ccSkipBlendOnce = true;
            },
          });
        } else {
          p.kiwiStage = 3;
        }
        p._ccSkipBlendOnce = true;
        const pfDurKw = (rigApi && pam && pam.clips && pam.clips.plantfood_stage3 && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_stage3", 87.0 / 30.0)
          : (87.0 / 30.0);
        seqKw.push({ clip: "plantfood_stage3", dur: pfDurKw, loop: false });
        p._pfClipSeq = seqKw;
        p.pfTimer = growPrefixKw + pfDurKw;
        p.pfElapsed = 0;
        const pfRadSpec = tierProps.PlantfoodDamageRadius || (prof && prof.dmgRadiusPfInner) || null;
        const radTilesK = Number((pfRadSpec && pfRadSpec.RadiusInGridSquareWidths) || 2.5);
        const pfDmgK = Number(tierProps.KiwiBeast_PlantfoodDamage || (pfRadSpec && pfRadSpec.DamageProps && pfRadSpec.DamageProps.BaseDamage) || p.pfDamage || 350);
        const pfPamK = String((pfRadSpec && pfRadSpec.PopAnimEffectName) || "POPANIM_EFFECTS_KIWIBEAST_PF_PULSE");
        this._getPam("popanim", pfPamK);
        const pulseTimesKw = [15.0 / 30.0, 36.0 / 30.0, 66.0 / 30.0];
        for (let pi = 0; pi < pulseTimesKw.length; pi++) {
          this.pendingAmbushActions.push({
            rem: growPrefixKw + pulseTimesKw[pi],
            fn: () => {
              if (!this.plants.includes(p)) return;
              this.splats.push({ pam: pfPamK, clip: "animation", x: cx, y: cy + 12, scale: 1.0, elapsed: 0, dur: 0.95 });
              for (let zi = 0; zi < this.zombies.length; zi++) {
                const kz = this.zombies[zi];
                if (!kz || kz.hp <= 0 || kz.hypnotized || kz.isUnderDancerPiano) continue;
                if (Math.abs(kz.row - p.row) <= Math.ceil(radTilesK) && Math.abs(kz.x - cx) <= CELL_W * radTilesK) {
                  this._damageZombie(kz, pfDmgK, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
                }
              }
              for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                const kg = this.gridItems[gi];
                if (!kg || !kg.destructible || kg.hp <= 0) continue;
                const kgx = kg.worldX ?? (LAWN_X + (kg.col + 0.5) * CELL_W);
                if (Math.abs(kg.row - p.row) <= Math.ceil(radTilesK) && Math.abs(kgx - cx) <= CELL_W * radTilesK) {
                  kg.hp -= pfDmgK;
                  if (kg.hp <= 0) {
                    this._recordDestroyedGridItem(kg.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantStallia")) {
        // PlantStallia::vfunc_40 @ 0xe86398, vfunc_41 @ 0xe863ac, vfunc_86 @ 0xe8591c & vfunc_42 @ 0xe86738
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const pfDurSt = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 1.30)
          : 1.30;
        let pfFreezeSec = 0.40;
        if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
          const evsSt = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
          const frEv = evsSt.find((e) => e && String(e.cmd || "").toLowerCase() === "freeze");
          if (frEv && Number(frEv.timeSec) > 0) pfFreezeSec = Number(frEv.timeSec);
        }
        p.pfTimer = pfDurSt;
        p.pfElapsed = 0;
        const bpxYSt = CELL_H / 76.0;
        const stFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        const stFxPam = this._getPam("popanim", "POPANIM_EFFECTS_STALLIA_PF_EFFECT");
        const stFxDur = (rigApi && stFxPam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(stFxPam, "animation", 1.3333)
          : 1.3333;
        this.splats.push({
          pam: "POPANIM_EFFECTS_STALLIA_PF_EFFECT",
          clip: "animation",
          x: cx,
          y: stFootY - 50.0 * bpxYSt,
          scale: 1.0,
          elapsed: 0,
          dur: stFxDur,
        });
        const stallCondSt = this._h2_condName(35) || this._h2_condName(0);
        const stallDurSt = Math.max(5.0, Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodStallDuration) ?? tierProps.PlantfoodStallDuration ?? 30.0));
        const pfActSt = (p.actions && p.actions[1]) || null;
        const pfDmgSt = Number((pfActSt && (pfActSt.DamagePF ?? pfActSt.Damage)) || 0);
        this.pendingAmbushActions.push({
          rem: pfFreezeSec,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const sz = this.zombies[zi];
              if (!sz || sz.hp <= 0 || sz.bleedingOut || sz.mowedDown || sz.hypnotized || sz.isUnderDancerPiano) continue;
              if (pfDmgSt > 0) this._damageZombie(sz, pfDmgSt, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
              if (stallCondSt) this._applyZombieCondition(sz, stallCondSt, stallDurSt);
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantStunion")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantStunion" && p.m_framework) {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        const onDurSu = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 0.8667)
          : 0.8667;
        const midDurSu = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 1.9333)
          : 1.9333;
        const offDurSu = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_off", 0.6667)
          : 0.6667;
        const pfMidEvtSu = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 0.10)
          : 0.10;
        const pfEvtSu = onDurSu + pfMidEvtSu;
        p.pfTimer = onDurSu + midDurSu + offDurSu;
        p.pfElapsed = 0;
        p.pfAnimClip = (pam && pam.clips && pam.clips.plantfood_on) ? "plantfood_on" : "plantfood";
        p.pfAnimTime = 0;
        p.stunionPfState = {
          onDur: onDurSu,
          midDur: midDurSu,
          offDur: offDurSu,
          elapsed: 0,
        };
        const pfActSu = (p.actions && p.actions[1]) || null;
        const stunCondSu = this._h2_condName(2) || "stun";
        const poisonCondSu = this._h2_condName(45) || "poisoned";
        const stunDurSu = Math.max(1.0, Number((pfActSu && pfActSu.StunDuration) ?? p.stunDuration ?? 20.0));
        const poisonDpsSu = Number((prof && prof.suffixStats && prof.suffixStats.PoisonDPS) ?? tierProps.PoisonDPS ?? 0);
        const rrSu = (pfActSu && pfActSu.RectTriggerRange) || { mX: -30, mY: -120, mWidth: 120, mHeight: 210 };
        const pfSpecSu = (pfActSu && pfActSu.projSpec) || p.pfProjectileSpec || this._h2_buildProjectileSpec("StunionPlantfood");
        this.pendingAmbushActions.push({
          rem: Math.max(0.05, pfEvtSu),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            const posXSu = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
            const effRowSu = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
            const posYSu = 222.0 + effRowSu * 76.0;
            const trigBoardSu = {
              mX: Math.trunc(posXSu + Number(rrSu.mX ?? -30)),
              mY: Math.trunc(posYSu + Number(rrSu.mY ?? -120)),
              mWidth: Number(rrSu.mWidth ?? 120) | 0,
              mHeight: Number(rrSu.mHeight ?? 210) | 0,
            };
            const rowSpanSu = Number(rrSu.mHeight ?? 210) > 100 ? 1 : 0;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const sz = this.zombies[zi];
              if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano || sz.bleedingOut || sz.mowedDown) continue;
              if (sz.flying || sz.isSpawnedFlying || Math.abs(sz.row - p.row) > rowSpanSu) continue;
              const zHitSu = typeof this._getZombieCollisionRectBoard === "function" ? this._getZombieCollisionRectBoard(sz) : null;
              if (zHitSu && !this._rectsOverlapStrictBoard(trigBoardSu, zHitSu)) continue;
              if (stunCondSu) this._applyZombieCondition(sz, stunCondSu, stunDurSu, { stunGasFx: true });
              if (poisonDpsSu > 0 && poisonCondSu) {
                this._applyZombieCondition(sz, poisonCondSu, stunDurSu, { poisonDps: poisonDpsSu });
              }
            }
            if (pfSpecSu) {
              const suSpdBoard = Math.max(40, Number(pfSpecSu.speed || 100));
              const suDistTiles = Math.max(1, Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodProjectileDistance) ?? tierProps.PlantfoodProjectileDistance ?? 4));
              const bpxYSu = CELL_H / 76.0;
              const suFootY = LAWN_Y + (effRowSu + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
              const suPr = this._makeProjectileFromPlant(
                p,
                cx + 20 * BOARD_TO_PX,
                suFootY - 30 * bpxYSu,
                p.row,
                suSpdBoard * BOARD_TO_PX,
                0,
                1.0,
                Object.assign({}, pfSpecSu, { pierces: true, diesOnImpact: false, _isPfShot: true })
              );
              suPr.pierce = true;
              suPr.diesOnImpact = false;
              suPr.groundY = suFootY;
              suPr.zHeightPx = 30 * bpxYSu;
              suPr.maxLifetime = (suDistTiles * 64.0) / suSpdBoard;
              suPr.stunDur = stunDurSu;
              suPr.overrideStunCond = stunCondSu;
              suPr.stunionPoisonDps = poisonDpsSu;
              suPr.clipName = "attack";
              this.projectiles.push(suPr);
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantTangleKelp")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantTangleKelp" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        if (p._kelpAttackState) {
          if (p._kelpAttackState.target) p._kelpAttackState.target._kelpGrabbedBy = null;
          delete p.worldX;
          p._kelpAttackState = null;
        }
        p.hp = p.maxHp;
        const onDurTk = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 60.0 / 30.0)
          : (60.0 / 30.0);
        const midDurTk = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 63.0 / 30.0)
          : (63.0 / 30.0);
        const offDurTk = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_off", 20.0 / 30.0)
          : (20.0 / 30.0);
        const grabAtTk = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action"], 46.0 / 30.0)
          : (46.0 / 30.0);
        const atkDurTk = (rigApi && pam && pam.clips && pam.clips.attack && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "attack", 74.0 / 30.0)
          : (74.0 / 30.0);
        const atkActionTk = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 40.0 / 30.0)
          : (40.0 / 30.0);
        p._pfClipSeq = [
          { clip: "plantfood_on", dur: onDurTk, loop: false },
          { clip: "plantfood", dur: midDurTk, loop: true, oneLoopDur: midDurTk },
          { clip: "plantfood_off", dur: offDurTk, loop: false },
        ];
        p.pfTimer = onDurTk + midDurTk + offDurTk;
        p.pfElapsed = 0;
        const maxKillsTk = Math.max(1, Number(tierProps.MaxPlantfoodWaterKills ?? tierProps.MinPlantfoodWaterKills ?? 6));
        const tkDmg = Math.max(600, Number((p.actions && p.actions[0] && p.actions[0].Damage) || p.dmg || 1800));
        this._getPam("popanim", "POPANIM_EFFECTS_WATER_SPLASH");
        this._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
        // POPANIM_PLANT_TANGLEKELP:plantfood_on fires use_action @ 46f (1.5333s) while :attack drags its victim under @ 40f (1.3333s);
        // launching the kelp tentacle 'attack' splats at (46f - 40f) = 6f (0.20s) wraps tentacles around up to 6 zombies and drowns them right at 46f!
        const eruptStartTk = Math.max(0.06, grabAtTk - atkActionTk);
        this.pendingAmbushActions.push({
          rem: eruptStartTk,
          fn: () => {
            if (!this.plants.includes(p)) return;
            const candsTk = this.zombies
              .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.35) * CELL_W)
              .sort((a, b) => a.x - b.x)
              .slice(0, maxKillsTk);
            for (let ki = 0; ki < candsTk.length; ki++) {
              const kz = candsTk[ki];
              const lockX = kz.x;
              const kzPlantY = LAWN_Y + (kz.row + PLANT_CELL_Y) * CELL_H;
              const kzFootY = LAWN_Y + (kz.row + ZOMBIE_CELL_Y) * CELL_H;
              if (!kz.isGarg && !kz.isZombossMech && !kz.isGeneralActor) {
                kz.eating = false;
                kz.stunTimer = Math.max(kz.stunTimer || 0, atkActionTk + 0.15);
              }
              this.splats.push({
                plantPamId: "tanglekelp",
                costumeTag: p.costumeTag || 0,
                clip: "attack",
                x: lockX,
                y: kzPlantY,
                scale: 1.0,
                elapsed: 0,
                dur: atkDurTk,
                _fixedDuration: true,
              });
              this.splats.push({
                pam: "POPANIM_EFFECTS_PLANT_DROWNING",
                clip: "animation",
                x: lockX,
                y: kzFootY,
                scale: 0.94,
                elapsed: 0,
                dur: 68.0 / 30.0,
                _fixedDuration: true,
              });
              this.pendingAmbushActions.push({
                rem: Math.max(0.05, grabAtTk - eruptStartTk),
                fn: () => {
                  if (!kz || kz.hp <= 0 || !this.zombies.includes(kz)) return;
                  this.splats.push({
                    pam: "POPANIM_EFFECTS_WATER_SPLASH",
                    clip: "water_splash_01",
                    x: kz.x,
                    y: kzFootY + 4,
                    scale: 0.95,
                    elapsed: 0,
                    dur: 0.65,
                  });
                  if (kz.isGarg || kz.isZombossMech || kz.isGeneralActor) {
                    this._damageZombie(kz, tkDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
                  } else {
                    kz._kelpGrabbedBy = null;
                    this._dropZombieLootAndScoreOnce(kz);
                    const ziTk = this.zombies.indexOf(kz);
                    if (ziTk !== -1) this.zombies.splice(ziTk, 1);
                  }
                },
              });
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantEscapeRoot")) {
        // PlantAnimRig_EscapeRoot slot 57 (0xf27294): plays "pf_burrow" when above ground (m_submerged == 0)
        // and "plant_active_burrow" only when still submerged (m_submerged != 0), preventing armed Escape Root from shrinking into a sprout!
        const wasSubmergedEr = !p.armed || Boolean(p._erArmState && p._erArmState.phase !== "done");
        p.armed = true;
        p.armTimer = 0;
        p._erArmState = null;
        const entryClipEr = wasSubmergedEr ? "plant_active_burrow" : "pf_burrow";
        const entryDurEr = (rigApi && pam && pam.clips && pam.clips[entryClipEr] && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, entryClipEr, wasSubmergedEr ? (17.0 / 30.0) : (2.0 / 30.0))
          : (wasSubmergedEr ? (17.0 / 30.0) : (2.0 / 30.0));
        const waitUnderDurEr = 0.52;
        const recDurEr = (rigApi && pam && pam.clips && pam.clips.recover && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "recover", 35.0 / 30.0)
          : (35.0 / 30.0);
        p._pfClipSeq = [
          { clip: entryClipEr, dur: entryDurEr, loop: false },
          { clip: "burrow_idle", dur: waitUnderDurEr, loop: true, oneLoopDur: 2.0 / 30.0 },
          { clip: "recover", dur: recDurEr, loop: false },
        ];
        p.pfTimer = entryDurEr + waitUnderDurEr + recDurEr;
        p.pfElapsed = 0;
        this._getPam("plant", "potatomine");
        this._getPam("popanim", "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_POTATOMINE");
        const maxClonesEr = Math.max(1, Number(tierProps.PlantfoodAttackCount || 4));
        this.pendingAmbushActions.push({
          rem: entryDurEr,
          fn: () => {
            if (!this.plants.includes(p)) return;
            const liveErZ = this.zombies
              .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row >= 0 && z.row < ROWS)
              .sort((a, b) => Math.hypot(a.x - cx, (a.row - p.row) * CELL_H) - Math.hypot(b.x - cx, (b.row - p.row) * CELL_H));
            const usedErCells = new Set([`${p.col},${p.row}`]);
            let spawnedEr = 0;
            for (let zi = 0; zi < liveErZ.length && spawnedEr < maxClonesEr; zi++) {
              const ez = liveErZ[zi];
              const ec = clamp(Math.floor((ez.x - LAWN_X) / CELL_W), 0, COLS - 1);
              const er = clamp(ez.row, 0, ROWS - 1);
              const eKey = `${ec},${er}`;
              if (usedErCells.has(eKey)) continue;
              usedErCells.add(eKey);
              spawnedEr++;
              const exClone = LAWN_X + (ec + 0.5) * CELL_W;
              const eyClone = LAWN_Y + (er + PLANT_CELL_Y) * CELL_H;
              const emergeDurEr = 11.0 / 30.0;
              const holdArmedEr = 4.0 / 30.0;
              // ExplodingPlantWeights = [{ PlantTypeName: "potatomine", Weight: 1 }]: emerge visibly as Potato Mine (plantfood2 -> idle) then detonate!
              this.splats.push({
                plantPamId: "potatomine",
                _allowPfSprites: true,
                clip: "plantfood2",
                clipSeq: [
                  { clip: "plantfood2", dur: emergeDurEr },
                  { clip: "idle", dur: holdArmedEr, loop: true },
                ],
                x: exClone,
                y: eyClone,
                scale: 1.0,
                elapsed: 0,
                dur: emergeDurEr + holdArmedEr,
                _fixedDuration: true,
              });
              this.pendingAmbushActions.push({
                rem: emergeDurEr + holdArmedEr * 0.8,
                fn: () => {
                  this._detonatePotatoMine({ ...p, _erMorphType: "potatomine", col: ec, row: er }, -1);
                },
              });
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantPrimalPeashooter")) {
        // PlantPrimalPeashooter::vfunc_40 (0x1013738): Plant Food eligibility gate
        if (Array.isArray(fwChain) && fwChain[0] === "PlantPrimalPeashooter" && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
          p.pfTimer = 0;
          return false;
        }
        const onDurPp = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_on", 0)
          : 0;
        const pfClipPp = (rigApi && pam && rigApi.firstExistingClip)
          ? (rigApi.firstExistingClip(pam, ["plantfood", "special"]) || "plantfood")
          : "plantfood";
        const oneLoopPp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, pfClipPp, 28.0 / 30.0) : (28.0 / 30.0);
        const offDurPp = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_off", 0)
          : 0;
        const rawPfSecPp = Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 0);
        const playCntPp = Math.max(1, Number(tierProps.PlantFoodPlayCount || 1));
        const totalLoopPp = rawPfSecPp > 0 ? rawPfSecPp : (playCntPp * oneLoopPp);
        const rawEvtsPp = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, pfClipPp, p) : [];
        const loopFireOffsets = [];
        for (let ei = 0; ei < rawEvtsPp.length; ei++) {
          const ev = rawEvtsPp[ei];
          const cLow = String((ev && ev.cmd) || "").toLowerCase();
          if (cLow === "use_action" || cLow === "use_attack") {
            loopFireOffsets.push(Math.max(0, Number(ev.timeSec || 0)));
          }
        }
        if (loopFireOffsets.length === 0) {
          loopFireOffsets.push(oneLoopPp * 0.6);
        }
        const pfActPp = (p.actions && p.actions[1]) || null;
        const pfSpecPp = (pfActPp && pfActPp.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoPp = (pfActPp && pfActPp.SpawnOffset)
          ? [Number(pfActPp.SpawnOffset.x ?? 21), Number(pfActPp.SpawnOffset.y ?? -50)]
          : ((pfSpecPp && pfSpecPp.spawnOffset) || [21, -50]);
        const bpxYPp = CELL_H / 76.0;
        const ppFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pTrigPp = String((prof && prof.primaryAction && prof.primaryAction.TriggerType) || "").toLowerCase();
        p.pfTimer = onDurPp + totalLoopPp + offDurPp;
        p.pfStreamRem = 0;
        p.primalPfState = {
          onDur: onDurPp,
          pfClip: pfClipPp,
          oneLoopDur: Math.max(0.1, oneLoopPp),
          totalLoopDur: totalLoopPp,
          offDur: offDurPp,
          elapsed: 0,
        };
        const maxLoopsPp = Math.ceil(totalLoopPp / Math.max(0.08, oneLoopPp)) + 1;
        for (let li = 0; li < maxLoopsPp; li++) {
          for (let oi = 0; oi < loopFireOffsets.length; oi++) {
            const relLoopT = li * oneLoopPp + loopFireOffsets[oi];
            if (relLoopT > totalLoopPp + 1e-5) continue;
            const fireDelayPp = onDurPp + relLoopT;
            this.pendingAmbushActions.push({
              rem: fireDelayPp,
              fn: () => {
                if (!this._h2_hasItem(this.plants, p) || !pfSpecPp) return;
                const pfDmgPp = Number((pfActPp && (pfActPp.DamagePF ?? pfActPp.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : (pfSpecPp.baseDamage || 0)));
                const pfSplashPp = (pfActPp && typeof (pfActPp.SplashDamagePF ?? pfActPp.SplashDamage) === "number")
                  ? Number(pfActPp.SplashDamagePF ?? pfActPp.SplashDamage)
                  : pfSpecPp.splashDamage;
                const customPp = Object.assign({}, pfSpecPp, {
                  baseDamage: pfDmgPp > 0 ? pfDmgPp : pfSpecPp.baseDamage,
                  splashDamage: pfSplashPp,
                  _isPfShot: true,
                });
                const baseSpdPp = ((customPp.speed || 450) * BOARD_TO_PX);
                let vyBoardPp = 0;
                const yVelSpecPp = customPp.initVelSpec && customPp.initVelSpec[1];
                if (yVelSpecPp && (Number(yVelSpecPp.Min || 0) !== 0 || Number(yVelSpecPp.Max || 0) !== 0)) {
                  const vMinY = Number(yVelSpecPp.Min || 0);
                  const vMaxY = Number(yVelSpecPp.Max ?? vMinY);
                  vyBoardPp = loopFireOffsets.length > 1
                    ? (vMinY + ((oi + 0.5) / loopFireOffsets.length) * (vMaxY - vMinY) + (Math.random() - 0.5) * 14.0)
                    : (vMinY + Math.random() * (vMaxY - vMinY));
                }
                const vyPxPp = vyBoardPp * bpxYPp;
                // PlantPrimalPeashooter::vfunc_18 (0xe1cca8): spawn Actions[1] PF projectile with 0x1000 plantfood_effect flag
                if (Array.isArray(fwChain) && fwChain[0] === "PlantPrimalPeashooter" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
                  p.m_framework.onPlantDying(this, null, 1, {
                    isPlantFood: true,
                    cx,
                    ppFootY,
                    pfSoPp,
                    bpxYPp,
                    baseSpdPp,
                    vyBoardPp,
                    vyPxPp,
                    customPp,
                  });
                  return;
                }
                const prPp = this._makeProjectileFromPlant(p, cx + pfSoPp[0] * BOARD_TO_PX, ppFootY + pfSoPp[1] * bpxYPp, p.row, baseSpdPp, vyPxPp, 1.0, customPp);
                if (Math.abs(vyBoardPp) > 0.5) {
                  prPp.multiRowDiag = true;
                  prPp.groundY = ppFootY;
                  prPp.zHeightPx = Math.max(0, -pfSoPp[1] * bpxYPp);
                }
                if (p.pfDamage > 0 && !(customPp.baseDamage > 0)) prPp.dmg = p.pfDamage;
                this.projectiles.push(prPp);
              },
            });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantBloomingHearts")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantBloomingHearts::vfunc_40 @ 0xf1af90, vfunc_41 @ 0xf1af98, vfunc_18 @ 0xf1afe8 & vfunc_16 @ 0xf1b808
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const bpxYBh = CELL_H / 76.0;
        const bhFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfDurBh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 2.0) : 2.0;
        const fireAtBh = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 16.0 / 30.0)
          : (16.0 / 30.0);
        const maxHeartsBh = Math.max(1, Math.round(Number((prof && prof.suffixStats.PlantfoodProjectilesToFire) ?? tierProps.PlantfoodProjectilesToFire ?? 4)));
        const pfActBh = (p.actions && p.actions[1]) || null;
        const pfSpecBh = (pfActBh && pfActBh.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoBh = (pfActBh && pfActBh.SpawnOffset)
          ? [Number(pfActBh.SpawnOffset.x ?? 0), Number(pfActBh.SpawnOffset.y ?? -40)]
          : ((pfSpecBh && pfSpecBh.spawnOffset) || [0, -40]);
        const startZBh = Math.max(0, -pfSoBh[1]) * bpxYBh;
        const pfLpBh = Object.assign({}, p.pfLaunchProps || (prof && prof.pfLaunchProps) || { lobHeight: 500, lobHeightVar: 1.0, timeOfFlight: 1.2, timeOfFlightVar: 0.15 }, {
          fireOnlyForward: false,
        });
        p.pfTimer = pfDurBh;
        p.pfAnimClip = "plantfood";
        this.pendingAmbushActions.push({
          rem: fireAtBh > 0 ? fireAtBh : (16.0 / 30.0),
          fn: () => {
            if (!this._h2_hasItem(this.plants, p) || !pfSpecBh) return;
            const zPool = this.zombies.filter((z) => z && z.hp > 0 && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
            const gPool = this.gridItems
              .filter((g) => g && g.destructible && g.hp > 0)
              .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
            const pool = [...zPool, ...gPool];
            for (let si = pool.length - 1; si > 0; si--) {
              const sj = Math.floor(Math.random() * (si + 1));
              const tmp = pool[si];
              pool[si] = pool[sj];
              pool[sj] = tmp;
            }
            const fireCountBh = Math.min(maxHeartsBh, pool.length);
            const pfDmgBh = Number((pfActBh && (pfActBh.DamagePF ?? pfActBh.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((pfSpecBh && pfSpecBh.baseDamage) || 160)));
            for (let k = 0; k < fireCountBh; k++) {
              const tgt = pool[k];
              const shotSpecBh = Object.assign({}, pfSpecBh, {
                baseDamage: pfDmgBh,
                _zHeight: startZBh,
                _launchProps: pfLpBh,
                _isPfShot: true,
              });
              const prBh = this._makeProjectileFromPlant(p, cx + pfSoBh[0] * BOARD_TO_PX, bhFootY, tgt.row, 300, 0, 1.0, shotSpecBh, tgt);
              this.projectiles.push(prBh);
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantKernelpult")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantKernelpult" && p.m_framework) {
          // PlantKernelpult::vfunc_40 (0xea9e50) & PlantKernelpult::vfunc_41 (0xea9e58)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const bpxYK = CELL_H / 76.0;
        const pfDurK = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 47.0 / 30.0)
          : (47.0 / 30.0);
        const fireAtK = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 18.0 / 30.0)
          : (18.0 / 30.0);
        const missileSpd = Math.max(250, Number(tierProps.ButterStormMissileSpeed ?? 700));
        const pfActK = (p.actions && p.actions[2]) || (p.actions && p.actions[1]) || null;
        const pfSpecK = (pfActK && pfActK.projSpec) || p.pfProjectileSpec || this._h2_buildProjectileSpec("ButterPFDefault") || p.projectileSpec;
        p._pfClipSeq = [{ clip: "plantfood", dur: pfDurK, loop: false }];
        p.pfTimer = pfDurK;
        p.pfElapsed = 0;

        // Kernelpult PlantFood is a butter storm (KernelpultProps): at use_action the plant throws ButterPFDefault straight
        // up off the board (InitialVelocity x 290..310, z 500..700 BU/s), then after ButterStormDelay one butter per target
        // plus AdditionalButterStormMissiles fall from above at ButterStormMissileSpeed, spread over ButterStormDuration
        const stormDelayK = Math.max(0, Number(tierProps.ButterStormDelay ?? 1.0));
        const stormDurK = Math.max(0, Number(tierProps.ButterStormDuration ?? 3.0));
        const stormExtraK = Math.max(0, Math.round(Number(tierProps.AdditionalButterStormMissiles ?? 5)));
        const kFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        const kSo = (p.actions && p.actions[0] && p.actions[0].SpawnOffset) || { x: 0, y: -60 };
        const dropOneButter = (tgtK) => {
          if (!pfSpecK) return;
          const dropHeightBoard = 520.0;
          const flightK = dropHeightBoard / missileSpd;
          const tRowK = clamp(tgtK.row ?? p.row, 0, ROWS - 1);
          const tFootYK = LAWN_Y + (tRowK + PLANT_CELL_Y) * CELL_H;
          const leadK = (!tgtK.isGridTarget && typeof this._estimateZombieLeadSpeedPx === "function") ? this._estimateZombieLeadSpeedPx(tgtK) : 0;
          const dropX = clamp((tgtK.x || cx) - leadK * flightK * 0.5, LAWN_X + 16, LAWN_X + (COLS - 0.1) * CELL_W);
          const shotSpecK = Object.assign({}, pfSpecK, {
            _skyDropAtTarget: true,
            _scaleMult: Math.max(1.75 / Math.max(0.5, Number(pfSpecK.scale || 1.0)), 1.35),
            _zHeight: dropHeightBoard * bpxYK,
            _launchProps: { lobHeight: dropHeightBoard, lobHeightVar: 0, timeOfFlight: flightK, timeOfFlightVar: 0, fireOnlyForward: false, isVerticalDrop: true },
            _isPfShot: true,
          });
          this.projectiles.push(this._makeProjectileFromPlant(p, dropX, tFootYK, tRowK, 10, 0, 1.0, shotSpecK, tgtK));
        };

        this.pendingAmbushActions.push({
          rem: Math.max(0.05, fireAtK),
          fn: () => {
            if (!this.plants.includes(p) || !pfSpecK) return;
            const upSpec = Object.assign({}, pfSpecK, {
              _scaleMult: Math.max(1.75 / Math.max(0.5, Number(pfSpecK.scale || 1.0)), 1.35),
              _noAutoScatter: true,
              _isPfShot: true,
            });
            const startZK = Math.max(0, -Number(kSo.y ?? -60)) * bpxYK;
            const upPr = this._makeProjectileFromPlant(
              p,
              (p.worldX ?? cx) + Number(kSo.x || 0) * BOARD_TO_PX,
              kFootY - startZK,
              p.row,
              (290 + Math.random() * 20) * BOARD_TO_PX,
              0,
              1.0,
              upSpec
            );
            // ButterPFDefault InitialVelocity z 500..700 / InitialAcceleration z -10 BU/s: it leaves through the top
            upPr._isBallisticArc = true;
            upPr.lob = false;
            upPr.vy = 0;
            upPr.vz = (500 + Math.random() * 200) * bpxYK;
            upPr.ax = 0;
            upPr.ay = 0;
            upPr.az = -10 * bpxYK;
            upPr.groundY = kFootY;
            upPr.zHeight = startZK;
            upPr.zHeightPx = startZK;
            upPr.y = kFootY - startZK;
            upPr.collisionFlags = [];
            upPr._hasExplicitCFlags = true;
            upPr.dmg = 0;
            upPr.splash = 0;
            this.projectiles.push(upPr);

            this.pendingAmbushActions.push({
              rem: stormDelayK,
              fn: () => {
                if (!this.plants.includes(p)) return;
                const zPoolK = this.zombies.filter((z) => z && z.hp > 0 && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
                const gPoolK = this.gridItems
                  .filter((g) => g && g.destructible && g.hp > 0)
                  .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
                const targetsK = [...zPoolK, ...gPoolK];
                for (let si = targetsK.length - 1; si > 0; si--) {
                  const sj = Math.floor(Math.random() * (si + 1));
                  const tmp = targetsK[si];
                  targetsK[si] = targetsK[sj];
                  targetsK[sj] = tmp;
                }
                const poolCountK = targetsK.length;
                for (let e = 0; e < stormExtraK; e++) {
                  targetsK.push(poolCountK > 0
                    ? targetsK[Math.floor(Math.random() * poolCountK)]
                    : {
                        isGridTarget: true,
                        x: LAWN_X + (1 + Math.floor(Math.random() * (COLS - 1)) + 0.5) * CELL_W,
                        row: Math.floor(Math.random() * ROWS),
                        speed: 0,
                        eating: true,
                      });
                }
                const totalK = targetsK.length;
                for (let k = 0; k < totalK; k++) {
                  const tgtK = targetsK[k];
                  const atK = totalK > 1 ? (k * stormDurK) / totalK : 0;
                  if (atK <= 0.005) dropOneButter(tgtK);
                  else this.pendingAmbushActions.push({ rem: atK, fn: () => { if (this.plants.includes(p)) dropOneButter(tgtK); } });
                }
              },
            });
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantAkee")) {
        const bpxYA = CELL_H / 76.0;
        const aFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfActA = (p.actions && p.actions[1]) || null;
        const pfSpecA = (pfActA && pfActA.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoA = (pfActA && pfActA.SpawnOffset)
          ? [Number(pfActA.SpawnOffset.x ?? 15), Number(pfActA.SpawnOffset.y ?? -60)]
          : ((pfSpecA && pfSpecA.spawnOffset) || [15, -60]);
        const startZA = Math.max(0, -pfSoA[1]) * bpxYA;
        const playCntA = Math.max(1, Math.round(Number((prof && prof.suffixStats.PlantFoodPlayCount) ?? tierProps.PlantFoodPlayCount ?? 2)));
        const pfBouncesA = Math.max(1, Math.round(Number((prof && prof.suffixStats.PFProjectileBounceCount) ?? tierProps.PFProjectileBounceCount ?? 3)));
        const oneClipA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 3.50) : 3.50;
        const useSpecSecA = (rigApi && pam && rigApi.getClipEventTime)
          ? (rigApi.getClipEventTime(pam, "plantfood", ["use_special", "use_action"], 51.0 / 30.0) || (51.0 / 30.0))
          : (51.0 / 30.0);
        const pfBaseDmgA = Number((pfActA && (pfActA.DamagePF ?? pfActA.Damage)) ?? (pfSpecA && pfSpecA.baseDamage) ?? 400);
        const pfSplashDmgA = Number((pfActA && (pfActA.SplashDamagePF ?? pfActA.SplashDamage)) ?? (pfSpecA && pfSpecA.splashDamage) ?? 200);
        p.pfTimer = playCntA * oneClipA;
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = 0;
        p.akeePfState = {
          oneClipDur: oneClipA,
          totalDur: playCntA * oneClipA,
          elapsed: 0,
        };
        const fireAkeeVolley = () => {
          if (!this._h2_hasItem(this.plants, p) || !pfSpecA) return;
          // PlantAkee::vfunc_16 @ 0xe81378 & PlantAkee::vfunc_40 @ 0xe80918
          if (p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
            p.m_framework.isInstantOrSingleUsePlant();
            p.m_framework.setupPlantAnimRig(this, prof, tierProps);
            return;
          }
          let launchedAny = false;
          for (let rr = 0; rr < ROWS; rr++) {
            const laneZ = this.zombies
              .filter((z) => z && z.hp > 0 && !z._thymeWarp && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row === rr && z.x >= LAWN_X)
              .sort((a, b) => a.x - b.x)[0];
            const laneG = !laneZ
              ? this.gridItems
                .filter((g) => g && g.destructible && g.hp > 0 && g.row === rr)
                .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: rr, speed: 0, eating: true }))
                .sort((a, b) => a.x - b.x)[0]
              : null;
            const rowTgt = laneZ || laneG;
            if (!rowTgt) continue;
            launchedAny = true;
            const shotSpecA = Object.assign({}, pfSpecA, {
              baseDamage: pfBaseDmgA,
              splashDamage: pfSplashDmgA,
              _bounces: pfBouncesA,
              _zHeight: startZA,
              _launchProps: Object.assign({}, p.pfLaunchProps || { lobHeight: 350, timeOfFlight: 1.0 }, { fireOnlyForward: false }),
              _isPfShot: true,
            });
            const prA = this._makeProjectileFromPlant(p, cx + pfSoA[0] * BOARD_TO_PX, aFootY, rr, 300, 0, 1.0, shotSpecA, rowTgt);
            prA.akeeBounce = true;
            prA.bounces = pfBouncesA;
            prA.shakeBoardOnSplash = false;
            this.projectiles.push(prA);
          }
          if (!launchedAny) {
            const fbTgt = { isGridTarget: true, x: LAWN_X + 5.5 * CELL_W, row: p.row, speed: 0, eating: true };
            const shotSpecA = Object.assign({}, pfSpecA, {
              baseDamage: pfBaseDmgA,
              splashDamage: pfSplashDmgA,
              _bounces: pfBouncesA,
              _zHeight: startZA,
              _isPfShot: true,
            });
            const prA = this._makeProjectileFromPlant(p, cx + pfSoA[0] * BOARD_TO_PX, aFootY, p.row, 300, 0, 1.0, shotSpecA, fbTgt);
            prA.akeeBounce = true;
            prA.bounces = pfBouncesA;
            prA.shakeBoardOnSplash = false;
            this.projectiles.push(prA);
          }
        };
        for (let v = 0; v < playCntA; v++) {
          this.pendingAmbushActions.push({ rem: v * oneClipA + useSpecSecA, fn: fireAkeeVolley });
        }
      } else if (this._h2_hasItem(fwChain, "PlantPokra")) {
        // PlantPokra::activatePlantFood @ 0xf90f40: PlantfoodProjectileAttackRateOverrideValue (1.25) & state 13
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        p._pokraState = null;
        p.reloadTimer = 0;
        const pfActPk = (p.actions && p.actions[1]) || null;
        const wSpec = (pfActPk && pfActPk.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const volleyCnt = Math.max(1, Math.round(Number((prof && prof.suffixStats.PlantFoodPlayCount) ?? tierProps.PlantFoodPlayCount ?? 6)));
        const pfRatePk = Math.max(0.25, Number(tierProps.PlantfoodProjectileAttackRateOverrideValue || 1.25));
        const rawClipPk = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 43.0 / 30.0) : (43.0 / 30.0);
        const rawFirePk = (rigApi && pam && rigApi.getClipEventTime)
          ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 17.0 / 30.0) || (17.0 / 30.0))
          : (17.0 / 30.0);
        const oneLoopPk = rawClipPk / pfRatePk;
        const fireOffPk = rawFirePk / pfRatePk;
        const pfDmgPk = Number((pfActPk && (pfActPk.DamagePF ?? pfActPk.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((wSpec && wSpec.baseDamage) ?? 270)));
        const pfSpdBoardPk = Number((pfActPk && pfActPk.XVelocity) ?? (wSpec && wSpec.speed) ?? 533);
        const pfSoPk = (pfActPk && pfActPk.SpawnOffset)
          ? [Number(pfActPk.SpawnOffset.x ?? 35), Number(pfActPk.SpawnOffset.y ?? -10)]
          : ((wSpec && wSpec.spawnOffset) || [35, -10]);
        p.pfTimer = volleyCnt * oneLoopPk;
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = 0;
        p.pokraPfState = {
          loopsTotal: volleyCnt,
          loopsFired: 0,
          rate: pfRatePk,
          oneLoopDur: oneLoopPk,
          fireOffset: fireOffPk,
          elapsed: 0,
          spec: wSpec ? Object.assign({}, wSpec, { baseDamage: pfDmgPk, speed: pfSpdBoardPk, _isPfShot: true }) : null,
          dmg: pfDmgPk,
          vxPx: pfSpdBoardPk * BOARD_TO_PX,
          soX: pfSoPk[0],
          soY: pfSoPk[1],
        };
      } else if (this._h2_hasItem(fwChain, "PlantSquash")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSquash" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this, p)) {
            return false;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps, p);
        } else {
          this._startSquashAttack(p, true);
        }
      } else if (this._h2_hasItem(fwChain, "PlantPhatBeet")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          // PlantPhatBeet::vfunc_40 @ 0x101439c & PlantPhatBeet::vfunc_41 @ 0xe31528
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
        const innerSpec = prof && prof.dmgRadiusPfInner;
        const outerSpec = prof && prof.dmgRadiusPfOuter;
        const fwInner = p.m_framework && p.m_framework.m_beetsRadius;
        const fwOuter = p.m_framework && p.m_framework.m_beetsRadiusPlantfood;
        const pfPam = (fwInner && fwInner.pulsePam) || (innerSpec && innerSpec.PopAnimEffectName) || "POPANIM_EFFECTS_PHATBEETS_PF_PULSE";
        const pfHitPam = (fwInner && fwInner.hitPam) || (innerSpec && innerSpec.PopAnimHitEffectName) || "POPANIM_EFFECTS_PHATBEETS_TILE_HIT";
        const innerDmg = Number((fwInner && fwInner.baseDamage) ?? (innerSpec && innerSpec.DamageProps && innerSpec.DamageProps.BaseDamage) ?? 700);
        const outerDmg = Number((fwOuter && fwOuter.baseDamage) ?? (outerSpec && outerSpec.DamageProps && outerSpec.DamageProps.BaseDamage) ?? 170);
        const innerRad = Number((fwInner && fwInner.radiusTiles) ?? (innerSpec && innerSpec.RadiusInGridSquareWidths) ?? 1.6);
        this._getPam("popanim", pfPam);
        this._getPam("popanim", pfHitPam);
        const pfTotalDurPb = (rigApi && pam && typeof rigApi.getClipDuration === "function")
          ? rigApi.getClipDuration(pam, "plantfood", 60.0 / 30.0)
          : (60.0 / 30.0);
        const pfSlamAtPb = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "PlantFood_Impact"], 36.0 / 30.0)
          : (36.0 / 30.0);
        p.pfTimer = Math.max(p.pfTimer || 0, pfTotalDurPb);
        const pbFlags = (innerSpec && innerSpec.DamageProps && Array.isArray(innerSpec.DamageProps.DamageFlags))
          ? [...innerSpec.DamageProps.DamageFlags]
          : ["plantfood_effect"];
        if (!this._h2_hasItemCI(pbFlags, "bypass_shield")) pbFlags.push("bypass_shield");
        const firePhatPfBlast = () => {
          if (!this.plants.includes(p)) return;
          const pCxNow = LAWN_X + (p.col + 0.5) * CELL_W;
          const pCyNow = LAWN_Y + (p.row + 0.5) * CELL_H;
          this.splats.push({
            pam: pfPam,
            clip: "animation",
            x: pCxNow,
            y: pCyNow - 2,
            scale: 1.02,
            pamAnchor: [205.5, 192.0],
            pamAnchorInPamUnits: true,
            elapsed: 0,
            dur: 30.0 / 30.0,
            _fixedDuration: true,
          });
          for (const z of this.zombies.slice()) {
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
            const zVisR = typeof z.visualRow === "number" ? z.visualRow : z.row;
            const near = Math.abs(zVisR - p.row) <= 1.25 && Math.abs(z.x - pCxNow) <= CELL_W * innerRad;
            this.splats.push({
              pam: pfHitPam,
              clip: "animation",
              x: z.x,
              y: LAWN_Y + (zVisR + ZOMBIE_CELL_Y) * CELL_H,
              scale: 1.0,
              pamAnchor: [198.5, 240.0],
              pamAnchorInPamUnits: true,
              elapsed: 0,
              dur: 27.0 / 30.0,
            });
            this._damageZombie(z, near ? innerDmg : outerDmg, true, [], false, { damageFlags: pbFlags });
          }
        };
        if (pfSlamAtPb > 0.02 && Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({ rem: pfSlamAtPb, fn: firePhatPfBlast });
        } else {
          firePhatPfBlast();
        }
        if (Array.isArray(this.pendingAmbushActions) && p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
          // PlantPhatBeet::vfunc_42 @ 0xe318f8 & PlantPhatBeet::vfunc_116 @ 0xe30ea0: restores state 4 and normal/powerful BeetsRadius on PF end
          this.pendingAmbushActions.push({
            rem: Math.max(0.05, pfTotalDurPb),
            fn: () => {
              if (this.plants.includes(p) && p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
                p.m_framework.onPlantFoodEnded(this);
              }
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantSnapdragon") && prof && prof.linearBurstPf) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSnapdragon" && p.m_framework) {
          // PlantSnapdragon::vfunc_40 (0xeaccd8) & PlantSnapdragon::vfunc_41 (0xeacce0)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        const pfDurSn = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 2.70)
          : 2.70;
        let pfUseActSec = 0.8333;
        if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
          const evsSn = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
          const actEv = evsSn.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
          if (actEv && Number(actEv.timeSec) > 0) pfUseActSec = Number(actEv.timeSec);
        }
        p.pfTimer = pfDurSn;
        p.pfElapsed = 0;
        const exPamSn = String(tierProps.PlantfoodExplosionPAM || "POPANIM_EFFECTS_SNAPDRAGON_PLANTFOOD_FIREBALLS");
        this._getPam("popanim", exPamSn);
        this.pendingAmbushActions.push({
          rem: pfUseActSec,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            // PlantSnapdragon sub_ead6b4 (use_action while in PlantFood): PlantfoodExplosionPAM placed in the plant's own
            // PAM frame (plant position minus the rig origin, layer 414000), i.e. the fireballs burst from the mouth of
            // the hovering plant; the Plantfood LinearBurst power then sets the 3x3 squares on fire after its delay
            const exPamObj = this._getPam("popanim", exPamSn);
            const plantAnc = (pam && Array.isArray(pam.anchor)) ? [pam.anchor[0], pam.anchor[1]] : null;
            if (plantAnc) {
              const exClip = (exPamObj && rigApi && rigApi.hasClip && rigApi.hasClip(exPamObj, "plantfood")) ? "plantfood" : "animation";
              this.splats.push({
                pam: exPamSn,
                clip: exClip,
                x: p.worldX ?? cx,
                y: LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H,
                scale: Number(p.baseScale || 1.0),
                pamAnchor: plantAnc,
                pamAnchorInPamUnits: true,
                elapsed: 0,
                clampToEnd: true,
                dur: exPamObj && rigApi && rigApi.getClipDuration ? rigApi.getClipDuration(exPamObj, exClip, 35.0 / 24.0) : 35.0 / 24.0,
                _fixedDuration: true,
              });
            }
            this._h2_triggerLinearBurst(p, prof, prof.linearBurstPf, true);
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantHomingThistle")) {
        // PlantHomingThistle::vfunc_40 (0xee06a8), vfunc_41 (0xee06b0), vfunc_28 (0xee0794), & vfunc_18 (0xee019c)
        if (Array.isArray(fwChain) && fwChain[0] === "PlantHomingThistle" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
            return false;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return true;
        }
        const pfActT = (p.actions && p.actions[1]) || null;
        const pfSpec = (pfActT && pfActT.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSpd = ((pfSpec && pfSpec.speed) || 500) * BOARD_TO_PX;
        const liveTargets = this.zombies.filter((z) => z && z.hp > 0 && !z._citronTossed && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
        for (let si = liveTargets.length - 1; si > 0; si--) {
          const sj = Math.floor(Math.random() * (si + 1));
          const tmp = liveTargets[si];
          liveTargets[si] = liveTargets[sj];
          liveTargets[sj] = tmp;
        }
        const numTargetsT = liveTargets.length;
        const loopCountT = numTargetsT === 0 ? 0 : (Math.floor(numTargetsT / 5) + 1);
        const slotDeg = Number(tierProps.ThistleUnaimedSlotDegrees || 15.0);
        const startDurT = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 25.0 / 30.0) : (25.0 / 30.0);
        const oneLoopDurT = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 8.0 / 30.0) : (8.0 / 30.0);
        const endDurT = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 28.0 / 30.0) : (28.0 / 30.0);
        const bpxYT = CELL_H / 76.0;
        const so = (pfActT && pfActT.SpawnOffset)
          ? [Number(pfActT.SpawnOffset.x ?? 35), Number(pfActT.SpawnOffset.y ?? -25)]
          : ((pfSpec && pfSpec.spawnOffset) || [35, -25]);
        const sx = cx + so[0] * BOARD_TO_PX;
        const sy = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H + so[1] * bpxYT;
        const pfLeafDmg = Number((pfActT && (pfActT.DamagePF ?? pfActT.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 600)));
        p.pfTimer = startDurT + loopCountT * oneLoopDurT + endDurT;
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = 0;
        p.thistlePfState = {
          startDur: startDurT,
          oneLoopDur: oneLoopDurT,
          loopTotalDur: loopCountT * oneLoopDurT,
          endDur: endDurT,
          elapsed: 0,
        };
        const leafCustomSpec = pfSpec ? Object.assign({}, pfSpec, { baseDamage: pfLeafDmg, _isPfShot: true }) : null;
        for (let li = 0; li < loopCountT; li++) {
          for (let si = 0; si < 4; si++) {
            const globalIdx = li * 4 + si;
            const idxInCycle = globalIdx % 8;
            const deg = (-4 + idxInCycle) * slotDeg;
            const ang = (deg * Math.PI) / 180.0;
            const fireDelayT = startDurT + li * oneLoopDurT + (si * 2.0) / 30.0;
            const lockedTgt = liveTargets[globalIdx % liveTargets.length] || null;
            this.pendingAmbushActions.push({
              rem: fireDelayT,
              fn: () => {
                if (!this._h2_hasItem(this.plants, p) || !leafCustomSpec) return;
                const chosenTgt = (lockedTgt && lockedTgt.hp > 0 && !lockedTgt._citronTossed && !lockedTgt.hypnotized && this._h2_hasItem(this.zombies, lockedTgt))
                  ? lockedTgt
                  : this._findThistleTarget(p, sx, false);
                const pr = this._makeProjectileFromPlant(p, sx, sy, p.row, Math.cos(ang) * pfSpd, Math.sin(ang) * pfSpd, 1.0, leafCustomSpec);
                const pfFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
                pr.groundY = pfFootY;
                pr.zHeight = Math.max(0, pfFootY - sy);
                pr.zHeightPx = pr.zHeight;
                pr.dmg = pfLeafDmg;
                pr.isHomingLeaf = true;
                pr.homingAngle = ang;
                pr.rot = ang;
                pr.homingSpeed = pfSpd;
                pr.homingBoardSpeed = Number((pfSpec && pfSpec.speed) || 500);
                pr.maxLifetime = (pfSpec && pfSpec.lifetime) || 60.0;
                pr.homingTarget = chosenTgt;
                this.projectiles.push(pr);
              },
            });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantDartichoke")) {
        // PlantDartichoke::vfunc_41 (0xfa7fcc), PlantDartichoke::vfunc_28 (0xfa8400), & PlantDartichoke::vfunc_18 (0xfa72c0)
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
        } else {
          const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
          const pfSpd = ((pfSpec && pfSpec.speed) || 500) * BOARD_TO_PX;
          const stDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood", 17.0 / 30.0)
            : (17.0 / 30.0);
          const lpDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood_loop", 15.0 / 30.0)
            : (15.0 / 30.0);
          const enDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood_end", 49.0 / 30.0)
            : (49.0 / 30.0);
          const rawTierAmmo = (prof && ((prof.suffixStats && (prof.suffixStats.DartichokeMaxAmmo ?? prof.suffixStats.MaxAmmo)) ?? (prof.floatStats && (prof.floatStats.Dartichoke_MaxAmmo ?? prof.floatStats.Dartichoke_DartichokeMaxAmmo)))) ?? tierProps.DartichokeMaxAmmo ?? 6;
          const maxAmmoDa = Math.max(1, Math.trunc(Number(rawTierAmmo)));
          const loopCountDa = Math.floor(maxAmmoDa / 5) + 1;
          p._pfClipSeq = [
            { clip: "plantfood", dur: stDurDa, loop: false },
            { clip: "plantfood_loop", dur: loopCountDa * lpDurDa, loop: true, oneLoopDur: lpDurDa },
            { clip: "plantfood_end", dur: enDurDa, loop: false },
          ];
          p.pfTimer = stDurDa + loopCountDa * lpDurDa + enDurDa;
          p.pfElapsed = 0;
          const slotDeg = Number(tierProps.ThistleUnaimedSlotDegrees || 15.0);
          const bpxYT = CELL_H / 76.0;
          const so = (pfSpec && pfSpec.spawnOffset) || [35, -32];
          const sx = cx + so[0] * BOARD_TO_PX;
          const pfFootYD = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
          const sy = pfFootYD + so[1] * bpxYT;
          const pfLeafDmg = p.pfDamage > 0 ? p.pfDamage : Number((pfSpec && pfSpec.baseDamage) || 80);
          const dartPfSpec = pfSpec ? Object.assign({}, pfSpec, { className: "DartichokeLeaf", projClassName: "DartichokeLeaf", baseDamage: pfLeafDmg, _isPfShot: true }) : null;
          const loopFramesDa = [2, 4, 6, 8, 10];
          let globalDartIdx = 0;
          for (let li = 0; li < loopCountDa; li++) {
            for (let fi = 0; fi < loopFramesDa.length; fi++) {
              const dartIdx = globalDartIdx++;
              if (dartIdx >= maxAmmoDa) break;
              const fireDelayDa = stDurDa + li * lpDurDa + (loopFramesDa[fi] / 30.0);
              this.pendingAmbushActions.push({
                rem: fireDelayDa,
                fn: () => {
                  if (!this.plants.includes(p)) return;
                  const liveNow = this.zombies
                    .filter((z) => z && z.hp > 0 && !z._citronTossed && !z.hypnotized && !z.isUnderDancerPiano && z.row >= 0 && z.row < ROWS)
                    .sort((a, b) => a.x - b.x);
                  const deg = (-4 + dartIdx) * slotDeg;
                  const ang = (deg * Math.PI) / 180.0;
                  const pr = this._makeProjectileFromPlant(p, sx, sy, p.row, Math.cos(ang) * pfSpd, Math.sin(ang) * pfSpd, 1.0, dartPfSpec);
                  pr.className = "DartichokeLeaf";
                  pr.projectileClass = "DartichokeLeaf";
                  pr.projClassName = "DartichokeLeaf";
                  pr.groundY = pfFootYD;
                  pr.zHeight = Math.max(0, pfFootYD - sy);
                  pr.zHeightPx = pr.zHeight;
                  pr.dmg = pfLeafDmg;
                  pr.isHomingLeaf = true;
                  pr.homingAngle = ang;
                  pr.rot = ang;
                  pr.homingSpeed = pfSpd;
                  pr.homingBoardSpeed = Number((pfSpec && pfSpec.speed) || 1200);
                  pr.maxLifetime = (pfSpec && pfSpec.lifetime) || 5.0;
                  pr.homingTarget = liveNow.length ? liveNow[dartIdx % liveNow.length] : null;
                  pr.m_lockedTarget = pr.homingTarget;
                  this.projectiles.push(pr);
                },
              });
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantXShot")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
        } else {
          const pfDur = Math.max(1.0, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 2.0));
          const shotTotal = Math.max(1, Number((prof && prof.suffixStats.PlantFoodProjectileCount) ?? p.pfProjectileCount ?? tierProps.PlantFoodProjectileCount ?? 4));
          const wobbleDeg = Number(tierProps.PlantFoodAngleVarianceInDegrees ?? 5.0);
          const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const giantAct = (prof && prof.actions && prof.actions[4]) || (p.actions && p.actions[4]) || null;
          const giantSpecBase = (giantAct && giantAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
          const quads = this._h2_getXShotQuadrantSpecs(p, cx, footY, prof);
          const bpxY = CELL_H / 76.0;
          const pfBoardSpeed = 223.6068;
          const useSpecialDelay = 0.16;
          p.pfTimer = useSpecialDelay + pfDur;
          if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
          for (let k = 0; k < shotTotal; k++) {
            const delaySec = useSpecialDelay + (k * pfDur) / shotTotal;
            const wobRad = (Math.sin(k * 10.0) * wobbleDeg * Math.PI) / 180.0;
            for (let qi = 0; qi < quads.length; qi++) {
              const qs = quads[qi];
              const pfAng = qs.angleRad + wobRad;
              const speedScale = 1.0 + Math.random() * 0.7;
              const bvx = Math.cos(pfAng) * pfBoardSpeed * speedScale;
              const bvy = -Math.sin(pfAng) * pfBoardSpeed * speedScale;
              const vx = bvx * BOARD_TO_PX;
              const vy = bvy * bpxY;
              const pfSo = (giantAct && giantAct.SpawnOffset) || { x: 0, y: -10 };
              const pfSx = cx + Number(pfSo.x ?? 0) * BOARD_TO_PX;
              const pfGroundY = footY + Number(pfSo.y ?? -10) * bpxY;
              const shotSpec = giantSpecBase
                ? Object.assign({}, giantSpecBase, {
                  pierces: true,
                  _groundY: pfGroundY,
                  _zHeight: qs.zHeight,
                  _scaleMult: 1.0,
                  _isPfShot: true,
                })
                : null;
              p.pendingBurstQueue.push({
                delay: delaySec,
                dx: pfSx - cx,
                dy: (pfGroundY - qs.zHeight) - footY,
                groundDy: pfGroundY - footY,
                zHeightPx: qs.zHeight,
                row: p.row,
                vx,
                vy,
                pierce: true,
                customSpec: shotSpec,
                multiRowDiag: true,
                muzzlePam: "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST",
                muzzleRot: Math.atan2(vy, vx) - 2.3561945,
              });
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantStarFruit")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantStarFruit" && p.m_framework) {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const pfDur = Math.max(1.0, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
        const shotTotal = Math.max(1, Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 20));
        const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
        const pfStarSpecBase = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const rays = this._h2_getStarFruitRaySpecs(p, cx, footY, prof, pfStarSpecBase, true);
        const bpxY = CELL_H / 76.0;
        const pfVelOvr = Number((pfAct && pfAct.XVelocityOverride) || 0);
        const hasSf3 = Boolean(pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off);
        const onDurSf = (hasSf3 && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 12.0 / 30.0) : 0;
        const offDurSf = (hasSf3 && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 9.0 / 30.0) : 0;
        if (hasSf3) {
          p._threePhasePfSeq = { onDur: onDurSf, offDur: offDurSf };
        }
        p.pfTimer = onDurSf + pfDur + offDurSf;
        if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
        for (let k = 0; k < shotTotal; k++) {
          const dSec = onDurSf + (k * pfDur) / shotTotal;
          const posWobble = Math.sin(k * 10.0) * 5.0;
          const wobPxX = posWobble * BOARD_TO_PX;
          const wobPxY = posWobble * bpxY;
          for (let ri = 0; ri < rays.length; ri++) {
            const rs = rays[ri];
            const baseMag = Math.hypot(rs.bvx, rs.bvy) || 225.0;
            const vScale = pfVelOvr !== 0 ? (Math.abs(pfVelOvr) / baseMag) : 1.0;
            const adjGroundY = rs.groundY + wobPxY;
            const adjZ = Math.max(0, rs.zHeight);
            const shotSpec = pfStarSpecBase
              ? Object.assign({}, pfStarSpecBase, {
                _groundY: adjGroundY,
                _zHeight: 0,
                _scaleMult: 1.0 + Math.random() * 0.7,
                _isPfShot: true,
              })
              : null;
            p.pendingBurstQueue.push({
              delay: dSec,
              dx: (rs.sx - cx) + wobPxX,
              dy: (adjGroundY - adjZ) - footY,
              groundDy: adjGroundY - footY,
              zHeightPx: adjZ,
              row: p.row,
              vx: rs.bvx * vScale * BOARD_TO_PX,
              vy: rs.bvy * vScale * bpxY,
              customSpec: shotSpec,
              multiRowDiag: true,
            });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantSplitpea")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSplitpea" && p.m_framework) {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        const pfDur = Math.max(1.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
        const fwdCnt = Math.max(10, Number(p.pfProjectileCount || tierProps.PlantFoodForwardProjectileCount || 200));
        const bwdCnt = Math.max(10, Number(p.pfBackwardCount || tierProps.PlantFoodBackwardProjectileCount || 100));
        const fwdActSp = (p.actions && p.actions[3]) || (p.actions && p.actions[0]) || null;
        const bwdActSp = (p.actions && p.actions[4]) || (p.actions && p.actions[1]) || null;
        const giantActSp = (p.actions && p.actions[2]) || null;
        const fwdDmgSp = Number((prof && prof.floatStats && prof.floatStats.ActionDamagePF) ?? (fwdActSp && (fwdActSp.DamagePF ?? fwdActSp.Damage)) ?? p.dmg ?? 20);
        const bwdDmgSp = Number((prof && prof.floatStats && prof.floatStats.ActionDamagePFReverse) ?? (bwdActSp && (bwdActSp.DamagePF ?? bwdActSp.Damage)) ?? p.dmg ?? 40);
        const fwdBaseSpec = (fwdActSp && fwdActSp.projSpec) || p.projectileSpec;
        const bwdBaseSpec = (bwdActSp && bwdActSp.projSpec) || p.projectileSpec;
        const fwdSpec = fwdBaseSpec ? Object.assign({}, fwdBaseSpec, { baseDamage: fwdDmgSp, _isPfShot: true }) : null;
        const bwdSpec = bwdBaseSpec ? Object.assign({}, bwdBaseSpec, { baseDamage: bwdDmgSp, _isPfShot: true }) : null;
        const giantRearSpec = (giantActSp && giantActSp.projSpec) || null;
        const baseSpd = p.projSpeed || 480;
        const bpxYSp = CELL_H / 76.0;
        const oneLoopSp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 14.0 / 30.0) : (14.0 / 30.0);
        // PlantSplitpea::vfunc_42 (0xe01198): when the PF ends the plant plays attack3 (state 10) and its use_action2
        // (sub_e01d7c) fires Actions[2], the rear GiantPeaDefault, before onAnimStoppedCallback returns it to idle
        const att3DurSp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "attack3", 30.0 / 30.0) : (30.0 / 30.0);
        const att3FireSp = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "attack3", ["use_action2"], 14.0 / 30.0)
          : (14.0 / 30.0);
        p.pfHelmet = true;
        p._pfClipSeq = [
          { clip: "plantfood", dur: pfDur, loop: true, oneLoopDur: oneLoopSp },
          { clip: "attack3", dur: att3DurSp, loop: false },
        ];
        p.pfTimer = pfDur + att3DurSp;
        p.pfElapsed = 0;
        if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
        // PlantSplitpea::vfunc_41 (0xe00cb4) starts two sub_7d7c80 streams over PlantFoodDurationSeconds: the Forward count
        // (vfunc_38 fires Actions + 360 = Actions[3]) and the Backward count mirrored by sub_7d7d08 (Actions + 480 =
        // Actions[4]); sub_7d7d1c sends shot k at (k + 1) / rate, 5 * sin(10 * k) BU deep, at U(1.0, 1.7) x speed
        const fwdSoSp = (fwdActSp && fwdActSp.SpawnOffset) ? [Number(fwdActSp.SpawnOffset.x ?? 35), Number(fwdActSp.SpawnOffset.y ?? -32)] : [35, -32];
        const bwdSoSp = (bwdActSp && bwdActSp.SpawnOffset) ? [Number(bwdActSp.SpawnOffset.x ?? -35), Number(bwdActSp.SpawnOffset.y ?? -32)] : [-35, -32];
        for (let k = 0; k < fwdCnt; k++) {
          const depthBu = Math.sin(k * 10.0) * 5.0;
          p.pendingBurstQueue.push({
            delay: ((k + 1) * pfDur) / fwdCnt,
            dx: fwdSoSp[0] * BOARD_TO_PX,
            dy: (fwdSoSp[1] + depthBu) * bpxYSp,
            groundDy: depthBu * bpxYSp,
            row: p.row,
            vx: baseSpd * (1.0 + Math.random() * 0.7),
            vy: 0,
            customSpec: fwdSpec,
          });
        }
        for (let k = 0; k < bwdCnt; k++) {
          const depthBu = Math.sin(k * 10.0) * 5.0;
          p.pendingBurstQueue.push({
            delay: ((k + 1) * pfDur) / bwdCnt,
            dx: bwdSoSp[0] * BOARD_TO_PX,
            dy: (bwdSoSp[1] + depthBu) * bpxYSp,
            groundDy: depthBu * bpxYSp,
            row: p.row,
            vx: -Math.abs(baseSpd * (1.0 + Math.random() * 0.7)),
            vy: 0,
            mirrored: true,
            customSpec: bwdSpec,
          });
        }
        if (giantRearSpec) {
          const gSo = (giantActSp && giantActSp.SpawnOffset)
            ? [Number(giantActSp.SpawnOffset.x ?? -25), Number(giantActSp.SpawnOffset.y ?? -32)]
            : (Array.isArray(giantRearSpec.spawnOffset) ? giantRearSpec.spawnOffset : [-25, -32]);
          const gDmgSp = Number((giantActSp && (giantActSp.DamagePF ?? giantActSp.Damage)) ?? giantRearSpec.baseDamage ?? 900);
          p.pendingBurstQueue.push({
            delay: pfDur + att3FireSp,
            dx: Number(gSo[0] ?? -25) * BOARD_TO_PX,
            dy: Number(gSo[1] ?? -32) * bpxYSp,
            row: p.row,
            vx: -(Math.abs(giantRearSpec.speed || 400) * BOARD_TO_PX),
            vy: 0,
            mirrored: true,
            customSpec: Object.assign({}, giantRearSpec, { baseDamage: gDmgSp, _isPfShot: true }),
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantThreepeater")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantThreepeater" && p.m_framework) {
          // PlantThreepeater::vfunc_40 (0xeb9a90) & PlantThreepeater::vfunc_41 (0xeb9a98)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const pfDur = Math.max(1.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
        const bpxY = CELL_H / 76.0;
        const sweepBoardSpd = 333.0;
        const centerVx = p.projSpeed || 480;
        const stepDt = 0.06;
        const totalSteps = Math.max(12, Math.floor(pfDur / stepDt));
        const pfPeaSpec = p.projectileSpec
          ? Object.assign({}, p.projectileSpec, { _isPfShot: true })
          : null;
        const peaSo = (p.projectileSpec && p.projectileSpec.spawnOffset) || [20, -25];
        const peaDx = Number(peaSo[0] ?? 20) * BOARD_TO_PX;
        const peaDy = Number(peaSo[1] ?? -25) * bpxY;
        p.pfTimer = pfDur;
        if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
        let shotAngleCounter = 0;
        for (let s = 0; s < totalSteps; s++) {
          shotAngleCounter += shotAngleCounter > 154 ? -155 : 5;
          const deg = shotAngleCounter > 80 ? (160 - shotAngleCounter) : shotAngleCounter;
          const rad = (deg * Math.PI) / 180.0;
          const dSec = (s + 1) * stepDt;
          const diagVx = Math.cos(rad) * sweepBoardSpd * BOARD_TO_PX;
          const diagVy = Math.sin(rad) * sweepBoardSpd * bpxY;
          p.pendingBurstQueue.push({
            delay: dSec,
            dx: peaDx,
            dy: peaDy,
            groundDy: 0,
            row: p.row,
            vx: centerVx,
            vy: 0,
            rotateToVel: true,
            customSpec: pfPeaSpec,
            multiRowDiag: false,
          });
          p.pendingBurstQueue.push({
            delay: dSec,
            dx: peaDx,
            dy: peaDy,
            groundDy: 0,
            row: p.row,
            vx: diagVx,
            vy: -diagVy,
            rotateToVel: true,
            customSpec: pfPeaSpec,
            multiRowDiag: true,
          });
          p.pendingBurstQueue.push({
            delay: dSec,
            dx: peaDx,
            dy: peaDy,
            groundDy: 0,
            row: p.row,
            vx: diagVx,
            vy: diagVy,
            rotateToVel: true,
            customSpec: pfPeaSpec,
            multiRowDiag: true,
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantFumeshroom")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantFumeshroom" && p.m_framework) {
          // PlantFumeshroom::vfunc_40 (0xe10144) & PlantFumeshroom::vfunc_41 (0xe1014c)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        this._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES");
        this._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT");
        const pfClipDurF = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 160.0 / 30.0)
          : (160.0 / 30.0);
        const fireAtF = (rigApi && pam && rigApi.getClipEventTime)
          ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 41.0 / 30.0) || (41.0 / 30.0))
          : (41.0 / 30.0);
        const pfActFm = (p.actions && p.actions[1]) || null;
        const pfTotalDmgF = Number((pfActFm && (pfActFm.DamagePF ?? pfActFm.Damage)) ?? (prof && prof.pfDamage) ?? p.pfDamage ?? 1600);
        const pushSpdTilesF = Math.max(0.5, Number(tierProps.PlantFoodPushSpeed || 2.0));
        p.pfTimer = pfClipDurF;
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = 0;
        p.fumeshroomPfState = {
          elapsed: 0,
          fireAt: fireAtF,
          streamDur: Math.max(0.5, pfClipDurF - fireAtF),
          totalDur: pfClipDurF,
          emittedBeam: false,
          totalDamage: pfTotalDmgF,
          pushSpeedTiles: pushSpdTilesF,
          hitFxAcc: 0,
        };
      } else if (this._h2_hasItem(fwChain, "PlantStickybombRice")) {
        const bpxYSb = CELL_H / 76.0;
        const sbFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfActSb = (p.actions && p.actions[1]) || null;
        const pfSpecSb = (pfActSb && pfActSb.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoSb = (pfActSb && pfActSb.SpawnOffset)
          ? [Number(pfActSb.SpawnOffset.x ?? 40), Number(pfActSb.SpawnOffset.y ?? -70)]
          : ((pfSpecSb && pfSpecSb.spawnOffset) || [40, -70]);
        const startZSb = Math.max(0, -pfSoSb[1]) * bpxYSb;
        const pfClipDurSb = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_start", 93.0 / 30.0)
          : (93.0 / 30.0);
        const fireAtSb = (rigApi && pam && rigApi.getClipEventTime)
          ? (rigApi.getClipEventTime(pam, "plantfood_start", ["use_action", "use_special"], 27.0 / 30.0) || (27.0 / 30.0))
          : (27.0 / 30.0);
        p.pfTimer = pfClipDurSb;
        p.pfAnimClip = "plantfood_start";
        p.pfAnimTime = undefined;
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function") {
          p.m_framework.isInstantOrSingleUsePlant();
        }
        void bpxYSb;
        void sbFootY;
        void pfSoSb;
        void startZSb;
        this.pendingAmbushActions.push({
          rem: fireAtSb,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p) || !pfSpecSb) return;
            if (p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
              // PlantStickybombRice::vfunc_16 @ 0xfcf6d4 -> sub_fcf4c0 @ 0xfcf4c0 (1 PF stickybomb per valid board zombie, zero empty-tile padding)
              p.m_framework.setupPlantAnimRig(this, prof, tierProps);
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantLaserBean")) {
        // PlantLaserBean::vfunc_40 (0xe46680), vfunc_41 (0xe46688), vfunc_38 (0xe467b0), vfunc_42 (0xe46dd0) & vfunc_12 (0xe46630)
        if (Array.isArray(fwChain) && fwChain[0] === "PlantLaserBean" && p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          if (!p._laserBeanInited && typeof p.m_framework.initPlantFramework === "function") {
            p._laserBeanInited = true;
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
            return;
          }
          p.m_framework.activatePlantFood(this, prof, tierProps);
          return;
        }
        const pfActLb = (p.actions && p.actions[1]) || null;
        const pfSpec = p.pfProjectileSpec || p.projectileSpec;
        const onDurLb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 25.0 / 30.0) : (25.0 / 30.0);
        const beamDurLb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 55.0 / 30.0) : (55.0 / 30.0);
        const offDurLb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 25.0 / 30.0) : (25.0 / 30.0);
        p.pfTimer = onDurLb + beamDurLb + offDurLb;
        p.pfElapsed = 0;
        p._threePhasePfSeq = { onDur: onDurLb, offDur: offDurLb };
        const pfBeamDmg = Number((pfActLb && (pfActLb.DamagePF ?? pfActLb.Damage)) ?? p.pfDamage ?? (pfSpec && pfSpec.baseDamage) ?? 1800);
        // PlantLaserBean::vfunc_18 (0xe46e48): libPVZ2.so never spawns POPANIM_EFFECTS_LASERBEAN_LASER_HIT (which contains fiery cannon_smoke_cloud sprites)
        this.pendingAmbushActions.push({
          rem: onDurLb,
          fn: () => {
            if (!this._h2_hasItem(this.plants, p)) return;
            const lbFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const maxReach = LAWN_X + COLS * CELL_W + 220;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.bleedingOut || z.mowedDown) continue;
              if (z.row === p.row && z.x >= lbFootX - 10 && z.x <= maxReach) {
                this._damageZombie(z, pfBeamDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
              }
            }
            const gridIdxLb = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const g = this.gridItems[gi];
              if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
              const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
              if (gx >= lbFootX - 10 && gx <= maxReach) {
                g.hp -= pfBeamDmg;
                if (g.hp <= 0) {
                  const gm = gridIdxLb && gridIdxLb.byId.get(String(g.id || "").toLowerCase());
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
                  else {
                    this._recordDestroyedGridItem(g.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            }
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantRedStinger")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          // PlantRedStinger::vfunc_40 @ 0xe7cdb8
          return;
        }
        this._h2_resolveRedStingerZoneAction(p, prof);
        const maxLocR = (pam && pam.clips && pam.clips.plantfood3) ? 2 : 1;
        const locStateR = clamp(Number(p.redStingerLocState ?? p.locZone ?? (p.col <= 1 ? 0 : 1)), 0, maxLocR);
        const stNumR = locStateR + 1;
        const startClipR = `plantfood${stNumR}`;
        const loopClipR = `loop_plantfood${stNumR}`;
        const endClipR = `end_plantfood${stNumR}`;
        const startDurR = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, startClipR, 68.0 / 30.0) : (68.0 / 30.0);
        const startEvtsR = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, startClipR, p) : [];
        const loopEvtsR = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, loopClipR, p) : [];
        const hasLaserEvtR = startEvtsR.some((ev) => String((ev && ev.cmd) || "").toLowerCase() === "fire_laser") ||
          loopEvtsR.some((ev) => String((ev && ev.cmd) || "").toLowerCase() === "use_special");
        const loopProjEvtsR = loopEvtsR.filter((ev) => {
          const cLow = String((ev && ev.cmd) || "").toLowerCase();
          return cLow === "use_attack" || cLow === "use_action";
        });
        const isLaserModeR = hasLaserEvtR || loopProjEvtsR.length === 0;
        const fireLaserAtR = isLaserModeR
          ? ((rigApi && pam && rigApi.getClipEventTime)
            ? rigApi.getClipEventTime(pam, startClipR, ["fire_laser", "use_action", "use_special"], 50.0 / 30.0)
            : (50.0 / 30.0))
          : startDurR;
        const loopClipDurR = Math.max(0.08, (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, loopClipR, 19.0 / 30.0) : (19.0 / 30.0));
        const endDurR = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, endClipR, 19.0 / 30.0) : (19.0 / 30.0);
        const beamDurR = Math.max(0.25, Number((prof && prof.floatStats && prof.floatStats.PlantFoodDurationSeconds) ?? p.pfDuration ?? tierProps.PlantFoodDurationSeconds ?? 24.0));
        const pfActR = (p.actions && p.actions[2]) || null;
        const pulseDmg = Number((pfActR && (pfActR.DamagePF ?? pfActR.Damage)) ?? p.pfDamage ?? 40);
        p.pendingShotTimer = -1;
        if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
        p.redStingerBeamPulses = null;
        p.pfTimer = fireLaserAtR + beamDurR + endDurR;
        p.pfAnimClip = startClipR;
        p.pfAnimTime = 0;
        p.redStingerPfState = {
          elapsed: 0,
          isLaserMode: isLaserModeR,
          startClip: startClipR,
          loopClip: loopClipR,
          endClip: endClipR,
          startDur: startDurR,
          fireLaserAt: fireLaserAtR > 0 ? fireLaserAtR : startDurR,
          loopClipDur: loopClipDurR,
          beamDur: beamDurR,
          endDur: endDurR,
          pulseDmg,
          beamStarted: false,
          pulseAcc: 0,
        };
        if (!isLaserModeR && loopProjEvtsR.length > 0) {
          const maxLoopsR = Math.ceil(beamDurR / loopClipDurR) + 1;
          for (let li = 0; li < maxLoopsR; li++) {
            for (let ei = 0; ei < loopProjEvtsR.length; ei++) {
              const evR = loopProjEvtsR[ei];
              const relT = li * loopClipDurR + Math.max(0, Number(evR.timeSec || 0));
              if (relT > beamDurR + 1e-5) continue;
              const cmdLowR = String(evR.cmd || "").toLowerCase();
              this.pendingAmbushActions.push({
                rem: startDurR + relT,
                fn: () => {
                  if (!this._h2_hasItem(this.plants, p)) return;
                  p._activeActionEvt = { cmd: cmdLowR, headIdx: ei };
                  this._firePlantAttack(p);
                  p._activeActionEvt = null;
                },
              });
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantRepeater")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantRepeater" && p.m_framework) {
          // PlantRepeater::vfunc_40 (0xe2eee8) & PlantRepeater::vfunc_41 (0xe2eef0)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        // PlantRepeater::UpdatePlantFood (libPVZ2.so): stream PlantFoodProjectileCount (200) normal RepeaDefault peas
        // over PlantFoodDurationSeconds (6.0s) in looping 'plantfood' (12f), then transition to 'plantfood2' (73f = 2.433s)
        // and fire 1 GiantPeaDefault (actions[1]) at use_action@55f (1.833s into plantfood2).
        const streamDurRp = Math.max(1.0, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
        const streamCntRp = Math.max(20, Math.round(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 200)));
        const loopOneRp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 12.0 / 30.0) : (12.0 / 30.0);
        const hasPf2Rp = Boolean(pam && pam.clips && pam.clips.plantfood2);
        const pf2DurRp = (hasPf2Rp && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood2", 73.0 / 30.0) : 0;
        const pf2FireAtRp = (hasPf2Rp && rigApi && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood2", ["use_action", "shoot"], 55.0 / 30.0)
          : (55.0 / 30.0);
        const pfStreamActRp = (p.actions && p.actions[2] && p.actions[2].projSpec) ? p.actions[2] : ((p.actions && p.actions[0]) || null);
        const normSpecBaseRp = (pfStreamActRp && pfStreamActRp.projSpec) || p.projectileSpec;
        const pfPeaDmgRp = Number((pfStreamActRp && (pfStreamActRp.DamagePF ?? pfStreamActRp.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 20));
        const normSpecRp = normSpecBaseRp ? Object.assign({}, normSpecBaseRp, { baseDamage: pfPeaDmgRp, _isPfShot: true }) : { baseDamage: pfPeaDmgRp, _isPfShot: true };
        const giantActRp = (p.actions && p.actions[1]) || null;
        const giantSpecRp = (giantActRp && giantActRp.projSpec) || p.pfProjectileSpec || normSpecBaseRp;
        const bpxYRp = CELL_H / 76.0;
        const rpFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const normSoRp = (pfStreamActRp && pfStreamActRp.SpawnOffset)
          ? [Number(pfStreamActRp.SpawnOffset.x ?? 12), Number(pfStreamActRp.SpawnOffset.y ?? -32)]
          : [12, -32];
        const normSpdRp = ((normSpecBaseRp && normSpecBaseRp.speed) ? normSpecBaseRp.speed * BOARD_TO_PX : p.projSpeed) || 460;
        p.pfHelmet = true;
        p._pfClipSeq = hasPf2Rp
          ? [
              { clip: "plantfood", dur: streamDurRp, loop: true, oneLoopDur: loopOneRp },
              { clip: "plantfood2", dur: pf2DurRp, loop: false },
            ]
          : [{ clip: "plantfood", dur: streamDurRp, loop: true, oneLoopDur: loopOneRp }];
        p.pfTimer = streamDurRp + pf2DurRp;
        p.pfElapsed = 0;
        p.pfStreamRem = 0;
        if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
        for (let k = 0; k < streamCntRp; k++) {
          const depthOffBu = Math.sin(k * 10.0) * 5.0;
          const spdMult = 1.0 + Math.random() * 0.7;
          p.pendingBurstQueue.push({
            delay: (k * streamDurRp) / streamCntRp,
            dx: normSoRp[0] * BOARD_TO_PX,
            dy: (normSoRp[1] + depthOffBu) * bpxYRp,
            groundDy: depthOffBu * bpxYRp,
            row: p.row,
            vx: normSpdRp * spdMult,
            vy: 0,
            customSpec: normSpecRp,
          });
        }
        if (hasPf2Rp && giantSpecRp) {
          this.pendingAmbushActions.push({
            rem: streamDurRp,
            fn: () => { if (this.plants.includes(p)) p._repeaterGiantPhase = true; },
          });
          this.pendingAmbushActions.push({
            rem: streamDurRp + pf2FireAtRp,
            fn: () => {
              if (!this.plants.includes(p)) return;
              const gSo = (giantActRp && giantActRp.SpawnOffset)
                ? [Number(giantActRp.SpawnOffset.x ?? 55), Number(giantActRp.SpawnOffset.y ?? -32)]
                : ((giantSpecRp && giantSpecRp.spawnOffset) || [55, -32]);
              const gSx = cx + gSo[0] * BOARD_TO_PX;
              const gSy = rpFootY + gSo[1] * bpxYRp;
              const gSpd = ((giantSpecRp && giantSpecRp.speed) ? giantSpecRp.speed * BOARD_TO_PX : normSpdRp);
              const gDmg = Number((giantActRp && (giantActRp.DamagePF ?? giantActRp.Damage)) ?? (giantSpecRp.baseDamage || 600));
              const gPr = this._makeProjectileFromPlant(p, gSx, gSy, p.row, gSpd, 0, 1.0, Object.assign({}, giantSpecRp, { baseDamage: gDmg, _isPfShot: true }));
              gPr.groundY = rpFootY;
              gPr.zHeight = Math.max(0, rpFootY - gSy);
              gPr.zHeightPx = gPr.zHeight;
              gPr.dmg = gDmg;
              gPr.isPfShot = true;
              this.projectiles.push(gPr);
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantPeapod") || this._h2_hasItem(fwChain, "PlantSunpod")) {
        const isPeapodCorePf = Boolean(this._h2_hasItem(fwChain, "PlantPeapod") && p.m_framework);
        if (isPeapodCorePf && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        const pfActP = (p.actions && p.actions[1]) || null;
        const pfSpec = (pfActP && pfActP.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const bpxYP = CELL_H / 76.0;
        const pFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const onDurP = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 1.5) : 1.5;
        const loopDurP = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 158.0 / 30.0) : (158.0 / 30.0);
        const offDurP = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 0.8) : 0.8;
        const rawEvtsP = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, "plantfood", p) : [];
        const shotTimesP = [];
        for (let ei = 0; ei < rawEvtsP.length; ei++) {
          const ev = rawEvtsP[ei];
          const cLow = String((ev && ev.cmd) || "").toLowerCase();
          if (cLow === "use_action" || cLow === "use_attack") {
            shotTimesP.push(Math.max(0, Number(ev.timeSec || 0)));
          }
        }
        const useShotTimesP = shotTimesP.length > 0 ? shotTimesP : [15 / 30, 47 / 30, 79 / 30, 111 / 30, 143 / 30];
        const pfSoP = (pfActP && pfActP.SpawnOffset)
          ? [Number(pfActP.SpawnOffset.x ?? 35), Number(pfActP.SpawnOffset.y ?? -32)]
          : ((pfSpec && pfSpec.spawnOffset) || [35, -32]);
        const pfScaleP = Number(p.baseScale || 1.0);
        const pfSpawnXP = cx + pfSoP[0] * pfScaleP * BOARD_TO_PX;
        // PlantPeapod::vfunc_18 @ 0xe04bfc & PlantSunpod::vfunc_18 @ 0xe6c838: m_position.z += -15.0f -> screenY += +15.0f
        const pfSpawnYP = pFootY + (pfSoP[1] + 15.0) * pfScaleP * bpxYP;
        const gSpd = ((pfSpec && pfSpec.speed) || 450) * BOARD_TO_PX;
        const giantDmg = Number((pfActP && (pfActP.DamagePF ?? pfActP.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 300)));
        const giantCustomSpec = pfSpec ? Object.assign({}, pfSpec, { baseDamage: giantDmg, _isPfShot: true }) : { baseDamage: giantDmg, _isPfShot: true };
        p.pendingShotTimer = -1;
        if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
        p.pfTimer = onDurP + loopDurP + offDurP;
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = 0;
        if (this._h2_hasItem(fwChain, "PlantSunpod") && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          p.pfTimer = 0;
          return;
        }
        p.peapodPfState = {
          onDur: onDurP,
          loopDur: loopDurP,
          offDur: offDurP,
          elapsed: 0,
          firedEndPf: false,
        };
        if (isPeapodCorePf && typeof p.m_framework.onPlantAnimEvent === "function") {
          // PlantPeapod::vfunc_86 @ 0xe047b0: plantfood_on frame 0 command "begin_plantfood" -> "Play_PeaPod_Emerge_PF"
          p.m_framework.onPlantAnimEvent(this, "begin_plantfood", tierProps);
        }
        if (this._h2_hasItem(fwChain, "PlantSunpod") && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          this.pendingAmbushActions.push({
            rem: 1.0 / 30.0,
            fn: () => {
              if (this._h2_hasItem(this.plants, p) && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
                p.m_framework.onPlantAnimEvent(this, "begin_plantfood", tierProps);
              }
            },
          });
          this.pendingAmbushActions.push({
            rem: onDurP + loopDurP + (1.0 / 30.0),
            fn: () => {
              if (this._h2_hasItem(this.plants, p) && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
                p.m_framework.onPlantAnimEvent(this, "end_plantfood", tierProps);
              }
            },
          });
        }
        for (let k = 0; k < useShotTimesP.length; k++) {
          const fireDelayP = onDurP + useShotTimesP[k];
          this.pendingAmbushActions.push({
            rem: fireDelayP,
            fn: () => {
              if (!this._h2_hasItem(this.plants, p)) return;
              if (isPeapodCorePf && typeof p.m_framework.onPlantDying === "function") {
                p.m_framework.onPlantDying(this, prof, true);
                return;
              }
              if (this._h2_hasItem(fwChain, "PlantSunpod") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
                p.m_framework.onPlantDying(this, {
                  forcePf: true,
                  spawnX: pfSpawnXP,
                  spawnY: pfSpawnYP,
                  footY: pFootY,
                  speedPx: gSpd,
                  damage: giantDmg,
                  customSpec: giantCustomSpec,
                });
                return;
              }
              const gPr = this._makeProjectileFromPlant(p, pfSpawnXP, pfSpawnYP, p.row, gSpd, 0, 1.0, giantCustomSpec);
              gPr.groundY = pFootY;
              gPr.zHeight = Math.max(0, pFootY - pfSpawnYP);
              gPr.zHeightPx = gPr.zHeight;
              gPr.dmg = giantDmg;
              gPr.knockback = true;
              gPr._overrideKnockbackBoard = 192;
              gPr.isPfShot = true;
              this.projectiles.push(gPr);
            },
          });
        }
      } else if (this._h2_hasItem(fwChain, "PlantMagnifyingGrass")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantPuffshroom")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantPuffshroom" && p.m_framework) {
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi });
            return;
          }
        }
        const pfDur = Math.max(1.2, Number(tierProps.PlantFoodDurationSeconds ?? p.pfDuration ?? 12.0));
        const pfCnt = Math.max(12, Number(tierProps.PlantFoodProjectileCount ?? p.pfProjectileCount ?? 160));
        const propBase = Math.max(0, Number(tierProps.PlantfoodPropagationDelayBaseSeconds ?? 0.1));
        const propPerTile = Math.max(0, Number(tierProps.PlantfoodPropagationDelayPerTileDistanceSeconds ?? 0.2));
        const resetDecayAll = tierProps.PlantfoodResetsDecayForAllPuffshrooms !== false;
        const onDurPf = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0) : (20.0 / 30.0);
        const offDurPf = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 23.0 / 30.0) : (23.0 / 30.0);
        const triggerOnePuffPf = (op) => {
          if (!op || !this._h2_hasItem(this.plants, op) || op.hp <= 0) return;
          if (resetDecayAll) {
            const fullLife = Math.max(50, Number(op.puffLifespanMax || op.puffLifespanRem || 60));
            op.puffLifespanRem = fullLife;
            op._puffVanishing = false;
            op._puffVanishElapsed = 0;
            op.zoyStage = 1;
          }
          op.pfTimer = pfDur;
          op.pfElapsed = 0;
          op.pfProjectileCount = pfCnt;
          op.pfStreamRem = pfCnt;
          op.pfStreamDur = Math.max(0.5, pfDur - onDurPf - offDurPf);
          op.pfStreamTimer = -onDurPf;
          op._threePhasePfSeq = { onDur: onDurPf, offDur: offDurPf };
        };
        triggerOnePuffPf(p);
        for (const op of this.plants) {
          if (!op || op === p || !this._h2_hasItem(op.frameworkChain || [], "PlantPuffshroom") || op.hp <= 0) continue;
          const tileDist = Math.hypot((op.col || 0) - (p.col || 0), (op.row || 0) - (p.row || 0));
          const delaySec = propBase + propPerTile * tileDist;
          if (delaySec <= 0.001) {
            triggerOnePuffPf(op);
          } else {
            this.pendingAmbushActions.push({
              rem: delaySec,
              fn: () => triggerOnePuffPf(op),
            });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantImpPear")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        p._impPearPfActivated = true;
        p.pfTimer = 0.55;
        p.pfElapsed = 0;
        if (Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({
            rem: 0.18,
            fn: () => {
              if (p && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
                p.m_framework.onPlantAnimEvent("use_special", this, tierProps);
              }
            },
          });
        } else if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          p.m_framework.onPlantAnimEvent("use_special", this, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantZoybeanPod")) {
        // PlantZoybeanPod::vfunc_41 (0xf82580) -> sub_f81e54(17) & PlantZoybeanPod::vfunc_16 (0xf83918)
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantPeanut")) {
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps, rigApi, pam);
        } else {
          const baseMax = Number(p.baseMaxHp || (prof && prof.hp) || p.maxHp || 4000);
          p.maxHp = baseMax;
          p.hp = baseMax;
          const shieldHp = Math.max(1, Number((prof && prof.suffixStats.PlantFoodShieldHitpoints) ?? tierProps.PlantFoodShieldHitpoints ?? 4000));
          p.pfArmorMaxHp = shieldHp;
          p.pfArmorHp = shieldHp;
          p.pfArmor = true;
          p.pfHelmet = true;
          const pfCnt = Math.max(1, Math.round(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 300)));
          const loopDurPn = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
          const onDurPn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 18.0 / 30.0) : (18.0 / 30.0);
          const offDurPn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 17.0 / 30.0) : (17.0 / 30.0);
          p.pendingShotTimer = -1;
          if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
          p.pfTimer = onDurPn + loopDurPn + offDurPn;
          p.pfDurationActual = p.pfTimer;
          p.pfStreamRem = 0;
          p.peanutPfShotsRem = 0;
          p.pfAnimClip = "plantfood_on";
          p.pfAnimTime = 0;
          p.peanutPfState = {
            phase: "on",
            phaseRem: onDurPn,
            loopDur: loopDurPn,
            offDur: offDurPn,
            totalShots: pfCnt,
            shotsFired: 0,
            shotInterval: loopDurPn / pfCnt,
            shotAcc: 0,
          };
        }
      } else if (this._h2_hasItem(fwChain, "PlantUltomato")) {
        // PlantUltomato::vfunc_41 (0xfa34cc), vfunc_79 (0xfa3c30), vfunc_86 (0xfa2684), vfunc_42 (0xfa3528) & vfunc_34 (0xfa25a4)
        if (p.m_framework && typeof p.m_framework.activatePlantFood === "function") {
          p.m_framework.activatePlantFood(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantArmamintPeashooter")) {
        if (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant()) {
          const pfClipDurWs = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
            ? rigApi.getClipDuration(pam, "plantfood", 111.0 / 30.0)
            : (111.0 / 30.0);
          const rawWsEvts = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
            ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
                .filter((e) => String((e && e.cmd) || "").toLowerCase() === "use_action")
                .map((e) => Math.max(0, Number(e.timeSec || 0)))
                .sort((a, b) => a - b)
            : [];
          const dedupWsTimes = [];
          for (let ei = 0; ei < rawWsEvts.length; ei++) {
            if (dedupWsTimes.length === 0 || Math.abs(rawWsEvts[ei] - dedupWsTimes[dedupWsTimes.length - 1]) > 0.03) {
              dedupWsTimes.push(rawWsEvts[ei]);
            }
          }
          const wsFireTimes = dedupWsTimes.length >= 3 ? dedupWsTimes : [26.0 / 30.0, 44.0 / 30.0, 62.0 / 30.0];
          p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurWs, loop: false }];
          p.pfTimer = pfClipDurWs;
          p.pfElapsed = 0;
          for (let wi = 0; wi < wsFireTimes.length; wi++) {
            this.pendingAmbushActions.push({
              rem: Math.max(0.02, wsFireTimes[wi]),
              fn: () => {
                if (!this.plants.includes(p)) return;
                if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
                  p.m_framework.onPlantDying(this, 1);
                }
              },
            });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantCabbagepult")) {
        if (fwChain[0] === "PlantCabbagepult" && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
          return;
        }
        const bpxY = CELL_H / 76.0;
        const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
        const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSo = (pfAct && pfAct.SpawnOffset)
          ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
          : ((basePfSpec && basePfSpec.spawnOffset) || [0, -40]);
        // POPANIM_PLANT_CABBAGEPULT:plantfood (60f = 2.00s) swells closed during f0..15 and fires use_action at f16 (0.5333s) when its mouth opens wide!
        const pfClipDurCp = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 60.0 / 30.0)
          : (60.0 / 30.0);
        const fireDelayCp = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 16.0 / 30.0)
          : (16.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurCp, loop: false }];
        p.pfTimer = pfClipDurCp;
        p.pfElapsed = 0;
        const launchMegaCabbageVolley = () => {
          if (!this.plants.includes(p)) return;
          if (fwChain[0] === "PlantCabbagepult" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
            // PlantCabbagepult::vfunc_18 (0xe252ac) -> PlantCabbagepult::vfunc_16 (0xe25848 -> 0xe2571c): 1 MegaCabbageDefault per board target
            p.m_framework.onPlantDying(this, 1, { pfSo, basePfSpec, bpxY, tierProps, isPfCallback: true });
            return;
          }
          const liveCx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const sx = liveCx + pfSo[0] * BOARD_TO_PX;
          const startZPx = Math.max(0, -pfSo[1]) * bpxY;
          const zTargets = this.zombies.filter((z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
          const gTargets = this.gridItems
            .filter((g) => g && g.destructible && g.hp > 0)
            .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
          const allTargets = [...zTargets, ...gTargets];
          if (allTargets.length > 0) {
            for (let k = 0; k < allTargets.length; k++) {
              const tgt = allTargets[k];
              const shotSpec = Object.assign({}, basePfSpec, {
                baseDamage: p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 400),
                _zHeight: startZPx,
                _overrideTargetZ: tgt.isGridTarget ? 25.0 : 50.0,
                _launchProps: p.pfLaunchProps || (prof && prof.pfLaunchProps),
                _isPfShot: true,
              });
              const pr = this._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt);
              this.projectiles.push(pr);
            }
          } else {
            for (let r = 0; r < ROWS; r++) {
              const fbTgt = { isGridTarget: true, x: LAWN_X + (4.5 + (r % 3)) * CELL_W, row: r, speed: 0, eating: true };
              const shotSpec = Object.assign({}, basePfSpec, {
                baseDamage: p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 400),
                _zHeight: startZPx,
                _overrideTargetZ: 0.0,
                _launchProps: p.pfLaunchProps || (prof && prof.pfLaunchProps),
                _isPfShot: true,
              });
              this.projectiles.push(this._makeProjectileFromPlant(p, sx, footY, r, 300, 0, 1.0, shotSpec, fbTgt));
            }
          }
        };
        if (fireDelayCp > 0.02) {
          this.pendingAmbushActions.push({ rem: fireDelayCp, fn: launchMegaCabbageVolley });
        } else {
          launchMegaCabbageVolley();
        }
      } else if (this._h2_hasItem(fwChain, "PlantSporeshroom")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSporeshroom" && p.m_framework) {
          // PlantSporeshroom::vfunc_40 (0xe40cf4) & PlantSporeshroom::vfunc_41 (0xe40d98)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant(this)) {
            p.pfTimer = 0;
            p._pfClipSeq = null;
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        const bpxY = CELL_H / 76.0;
        const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
        const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSo = (pfAct && pfAct.SpawnOffset)
          ? [Number(pfAct.SpawnOffset.x ?? 15), Number(pfAct.SpawnOffset.y ?? -35)]
          : ((basePfSpec && basePfSpec.spawnOffset) || [15, -35]);
        const sx = cx + pfSo[0] * BOARD_TO_PX;
        const startZPx = Math.max(0, -pfSo[1]) * bpxY;
        const pfLp = Object.assign({}, p.pfLaunchProps || (prof && prof.pfLaunchProps) || { lobHeight: 300, lobHeightVar: 0.4, timeOfFlight: 1.2, timeOfFlightVar: 0.1 }, {
          fireOnlyForward: false,
        });
        // PAM_POPANIM_PLANT_SPORESHROOM plantfood (82f = 2.7333s) has 3 distinct use_action swings at frames [29, 42, 55] (repeated 5x in PAM events).
        const pfClipDurSp = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 82.0 / 30.0)
          : (82.0 / 30.0);
        const rawSpEvts = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
          ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
              .filter((e) => String((e && e.cmd) || "").toLowerCase() === "use_action")
              .map((e) => Math.max(0, Number(e.timeSec || 0)))
              .sort((a, b) => a - b)
          : [];
        const dedupSpTimes = [];
        for (let ei = 0; ei < rawSpEvts.length; ei++) {
          if (dedupSpTimes.length === 0 || Math.abs(rawSpEvts[ei] - dedupSpTimes[dedupSpTimes.length - 1]) > 0.03) {
            dedupSpTimes.push(rawSpEvts[ei]);
          }
        }
        const sporeFireTimes = dedupSpTimes.length >= 3 ? [dedupSpTimes[0], dedupSpTimes[1], dedupSpTimes[2]] : [29.0 / 30.0, 42.0 / 30.0, 55.0 / 30.0];
        p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurSp, loop: false }];
        p.pfTimer = pfClipDurSp;
        p.pfElapsed = 0;

        const pfDmgSp = Number(
          (prof && prof.floatStats && prof.floatStats.ActionDamagePlantfood) ??
          (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
          (p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 240))
        );
        const pickedSet = new Set();
        const launchMegaSpore = (idx) => {
          if (!this.plants.includes(p)) return;
          const liveZ = this.zombies.filter((z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
          const liveG = this.gridItems
            .filter((g) => g && g.destructible && g.hp > 0)
            .map((g) => ({ isGridTarget: true, ref: g, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
          const pool = [...liveZ, ...liveG];
          const freshPool = pool.filter((cand) => !pickedSet.has(cand.ref || cand));
          const usePool = freshPool.length > 0 ? freshPool : pool;
          let tgt = null;
          if (usePool.length > 0) {
            tgt = usePool[Math.floor(Math.random() * usePool.length)];
            pickedSet.add(tgt.ref || tgt);
          } else {
            const rc = clamp(2 + ((idx * 2) % (COLS - 2)), 0, COLS - 1);
            const rr = (p.row + idx) % ROWS;
            tgt = { isGridTarget: true, x: LAWN_X + (rc + 0.5) * CELL_W, row: rr, speed: 0, eating: true };
          }
          const shotSpec = Object.assign({}, basePfSpec, {
            baseDamage: pfDmgSp,
            _zHeight: startZPx,
            _launchProps: pfLp,
            _isPfShot: true,
          });
          this.projectiles.push(this._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt));
        };
        for (let k = 0; k < sporeFireTimes.length; k++) {
          this.pendingAmbushActions.push({ rem: Math.max(0.02, sporeFireTimes[k]), fn: () => launchMegaSpore(k) });
        }
      } else if (this._h2_hasItem(fwChain, "PlantMelonpult") || this._h2_hasItem(fwChain, "PlantWinterMelon")) {
        const isWinterMelonPf = this._h2_hasItem(fwChain, "PlantWinterMelon");
        if (!isWinterMelonPf && Array.isArray(fwChain) && fwChain[0] === "PlantMelonpult" && p.m_framework) {
          // PlantMelonpult 0xe071e0 & 0xe071e8 -> sub_1277aec (0x1277aec) & sub_1279d28 (0x1279d28)
          if (typeof p.m_framework.isInstantOrSingleUsePlant === "function" && !p.m_framework.isInstantOrSingleUsePlant()) {
            return;
          }
          if (typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, { p, prof, tierProps, pam, rigApi, cx });
            return;
          }
        }
        const bpxY = CELL_H / 76.0;
        const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
        const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSo = (pfAct && pfAct.SpawnOffset)
          ? [Number(pfAct.SpawnOffset.x ?? -10), Number(pfAct.SpawnOffset.y ?? -60)]
          : ((basePfSpec && basePfSpec.spawnOffset) || [-10, -60]);
        const sx = cx + pfSo[0] * BOARD_TO_PX;
        const startZPx = Math.max(0, -pfSo[1]) * bpxY;
        const pfSplash = Number(
          (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
          (pfAct && (pfAct.SplashDamagePF ?? pfAct.SplashDamage)) ??
          (basePfSpec && basePfSpec.splashDamage) ??
          p.splash ??
          50
        );
        const pfDmg = Number(
          (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
          (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
          p.pfDamage ??
          (basePfSpec && basePfSpec.baseDamage) ??
          200
        );
        const baseLpM = p.pfLaunchProps || (prof && prof.pfLaunchProps) || { lobHeight: 560, lobHeightVar: 0.08, timeOfFlight: 2.0, timeOfFlightVar: 0.08, fireOnlyForward: false };
        const pfLp = Object.assign({}, baseLpM, {
          lobHeight: Math.max(540, Number(baseLpM.lobHeight || 560)),
          timeOfFlight: Math.max(1.85, Number(baseLpM.timeOfFlight || 2.0)),
          fireOnlyForward: false,
          _isHighMortarPf: true,
        });
        const rawEvtsMelon = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
          ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
              .filter((e) => {
                const cmdL = String((e && e.cmd) || "").toLowerCase();
                return cmdL === "use_action" || cmdL === "use_special" || cmdL === "fire";
              })
              .map((e) => Math.max(0, Number(e.timeSec || 0)))
              .sort((a, b) => a - b)
          : [];
        const dedupMelonTimes = [];
        for (let ei = 0; ei < rawEvtsMelon.length; ei++) {
          if (dedupMelonTimes.length === 0 || Math.abs(rawEvtsMelon[ei] - dedupMelonTimes[dedupMelonTimes.length - 1]) > 0.03) {
            dedupMelonTimes.push(rawEvtsMelon[ei]);
          }
        }
        const volleyTimes = dedupMelonTimes.length > 0 ? dedupMelonTimes : [30.0 / 30.0, 46.0 / 30.0, 56.0 / 30.0, 65.0 / 30.0];
        const totalVolleys = volleyTimes.length;
        const pfClipDurM = (rigApi && pam && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", isWinterMelonPf ? (88.0 / 30.0) : (87.0 / 30.0))
          : (isWinterMelonPf ? (88.0 / 30.0) : (87.0 / 30.0));
        p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurM, loop: false }];
        p.pfTimer = pfClipDurM;
        p.pfElapsed = 0;

        // PvZ2 PlantMelonpult mortar barrage: launch at every zombie/destructible obstacle on the board AND at least 5 giant melons per mortar blast (20 total)
        // arcing high above the top of the screen and raining down onto targets with 3x3 splash damage.
        const minPerVolley = 5;
        const hitTargets = new Set();
        const fireMelonVolley = (volleyIdx) => {
          if (!this.plants.includes(p)) return;
          if (volleyIdx === 0 && isWinterMelonPf && p.m_framework && typeof p.m_framework.getMelonPlantFoodLaunchSound === "function") {
            p.m_framework.getMelonPlantFoodLaunchSound(this);
          }
          const remVolleys = Math.max(1, totalVolleys - volleyIdx);
          const unhitTargets = [
            ...this.zombies.filter((z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W && !hitTargets.has(z)),
            ...this.gridItems
              .filter((g) => g && g.destructible && g.hp > 0 && !hitTargets.has(g))
              .map((g) => ({ isGridTarget: true, ref: g, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true })),
          ];
          const quota = Math.max(minPerVolley, Math.ceil(unhitTargets.length / remVolleys));
          for (let q = 0; q < quota; q++) {
            let tgt = null;
            if (unhitTargets.length > 0) {
              const pickIdx = Math.floor(Math.random() * unhitTargets.length);
              tgt = unhitTargets.splice(pickIdx, 1)[0];
              hitTargets.add(tgt.ref || tgt);
            } else {
              const randCol = 1 + ((volleyIdx * 3 + q * 2) % (COLS - 1));
              const randRow = (q + volleyIdx) % ROWS;
              tgt = { isGridTarget: true, x: LAWN_X + (randCol + 0.5) * CELL_W, row: randRow, speed: 0, eating: true };
            }
            const shotSpec = Object.assign({}, basePfSpec, {
              baseDamage: pfDmg,
              splashDamage: pfSplash,
              _zHeight: startZPx,
              _launchProps: Object.assign({}, pfLp, { timeOfFlight: pfLp.timeOfFlight + (q % 4) * 0.06 }),
              _isPfShot: true,
            });
            const prM = this._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt);
            prM.dmg = pfDmg;
            prM.splash = pfSplash;
            const mRad = Number((basePfSpec && basePfSpec.splashRadius) || 2.1);
            prM.splashRadius = mRad;
            prM.rawSplashR = mRad;
            prM.splashRadiusTiles = mRad;
            // MegaMelonDefault / WinterMegaMelonDefault carry ShakeBoardOnSplash in the OBB, but the user confirmed the real
            // game does not shake the screen for either melon Plant Food
            prM.shakeBoardOnSplash = false;
            this.projectiles.push(prM);
          }
        };
        for (let v = 0; v < totalVolleys; v++) {
          const vDelay = volleyTimes[v];
          if (vDelay <= 0.02) fireMelonVolley(v);
          else this.pendingAmbushActions.push({ rem: vDelay, fn: () => fireMelonVolley(v) });
        }
      } else if (this._h2_hasItem(fwChain, "PlantAppleMortar") && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant()) {
        const pfClipDurAm = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood", 72.0 / 30.0)
          : (72.0 / 30.0);
        const fireDelayAm = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 50.0 / 30.0)
          : (50.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurAm, loop: false }];
        p.pfTimer = pfClipDurAm;
        p.pfElapsed = 0;
        const launchAppleMortarPf = () => {
          if (!this.plants.includes(p)) return;
          if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
            p.m_framework.onPlantDying(this, 1);
          }
        };
        if (fireDelayAm > 0.02) {
          this.pendingAmbushActions.push({ rem: fireDelayAm, fn: launchAppleMortarPf });
        } else {
          launchAppleMortarPf();
        }
      } else if (this._h2_isLobberFramework(fwChain, p.projectileSpec) && !(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 0) > 20 && Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 0) > 0)) {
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
        if (this._h2_hasItem(fwChain, "PlantKernelpult")) p.nextIsButter = true;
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
          const pr = this._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, lobPfMult, shotSpec, tgt);
          this.projectiles.push(pr);
        }
        p.nextIsButter = savedButter;
      } else {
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
            this._h2_hasItem(fwChain, "PlantPeashooter") ||
            this._h2_hasItem(fwChain, "PlantRepeater")
          );
          if (this._h2_hasItem(fwChain, "PlantPeashooter") && p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function" && p.m_framework.isInstantOrSingleUsePlant() && typeof p.m_framework.activatePlantFood === "function") {
            p.m_framework.activatePlantFood(this, p);
          }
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
      }
    },

    _h2_restoreCrushCappedPlants() {
      if (!Array.isArray(this._pendingCrushSurvivors) || this._pendingCrushSurvivors.length === 0) return;
      const list = this._pendingCrushSurvivors.splice(0, this._pendingCrushSurvivors.length);
      for (let i = 0; i < list.length; i++) {
        const rec = list[i];
        const pl = rec && rec.plant;
        if (!pl || pl.hp <= 0) continue;
        if (!this.plants.includes(pl)) {
          this.plants.push(pl);
        }
        if (Array.isArray(this.deadPlantGraveyard) && this.deadPlantGraveyard.length > rec.prevDeadLen) {
          this.deadPlantGraveyard.length = rec.prevDeadLen;
        }
        if (typeof rec.prevLost === "number") {
          this.plantsLostCount = rec.prevLost;
        }
      }
    },

    _isPlantTargetable(p) {
      this._h2_restoreCrushCappedPlants();
      this._h2_ensureTickSubsystems();
      if (!p) return false;
      const fwChain = p.frameworkChain || [];
      // PlantHurrikale::vfunc_60 (0x101c384), vfunc_61 (0x101c38c), & vfunc_87 (0x101c398): untargetable and undamageable by zombies
      if (Array.isArray(fwChain) && fwChain[0] === "PlantHurrikale" && p.m_framework) {
        const canEatHk = typeof p.m_framework.canBeTargetedByZombieEat === "function" ? p.m_framework.canBeTargetedByZombieEat(this) : 0;
        const canDmgHk = typeof p.m_framework.canBeDamagedByZombies === "function" ? p.m_framework.canBeDamagedByZombies(this) : 0;
        const untargetLowHk = typeof p.m_framework.isPlantUntargetableLow === "function" ? p.m_framework.isPlantUntargetableLow(this) : 1;
        if (!canEatHk || !canDmgHk || untargetLowHk) return false;
      }
      if (Array.isArray(fwChain) && fwChain[0] === "PlantLilyPad" && p.m_framework) {
        // PlantLilyPad::vfunc_7 @ 0xdecfa0, vfunc_60 @ 0x1011fa4, vfunc_76 @ 0x1011fac & vfunc_87 @ 0x1011fb4
        if (!p._linkedGridPad && typeof p.m_framework.initPlantFramework === "function") {
          p.m_framework.initPlantFramework(this);
        }
        if (p._linkedGridPad) p._linkedGridPad.hp = p.hp;
        const canEatPad = typeof p.m_framework.canBeTargetedByZombieEat === "function" ? Boolean(p.m_framework.canBeTargetedByZombieEat(this)) : false;
        const untargetLowPad = typeof p.m_framework.isPlantUntargetableLow === "function" ? Boolean(p.m_framework.isPlantUntargetableLow(this)) : true;
        p._isUntargetableLow = untargetLowPad;
        if (!canEatPad) {
          const hasTopOccupant = Array.isArray(this.plants) && this.plants.some((op) => op && op !== p && op.hp > 0 && !op.isPad && !op.isMint && !op.invulnerable && op.col === p.col && op.row === p.row);
          if (hasTopOccupant) return false;
        }
      }
      if (p.invulnerable || p.isMint || p.isZombiePlacer || p.cactusDucked || p.hiding) return false;
      if (this._h2_hasItem(fwChain, "PlantOlivePit") || this._h2_hasItem(fwChain, "PlantHurrikale")) return false;
      if (this._h2_hasItem(fwChain, "PlantStallia") && (p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" ? p.m_framework.isPlantUntargetableLow() : p._stalliaTriggered)) return false;
      if (this._h2_hasItem(fwChain, "PlantStunion") && (p._stunionTriggered || (p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" && p.m_framework.isPlantUntargetableLow()))) return false;
      if (this._h2_hasItem(fwChain, "PlantGumnut") && (p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" ? p.m_framework.isPlantUntargetableLow() : p._gumnutTriggered)) return false;
      if ((p.imitaterMorphRem || 0) > 0 || p.teleportatoPhase || p.grimrosePfState || p._thymeWarpState) return false;
      if (p.sheepedBy || p.instantFuse > 0 || p.rushing || p._parsnipRushState || p._guacRushState || p.squashState || (p.pfTimer || 0) > 0 || p.relocating) return false;
      if (this._isPlantFrozenSolid(p)) return false;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const coveredByOcto = this.gridItems.some((g) => {
        if (g.col !== p.col || g.row !== p.row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && gm.isOctoTarget);
      });
      if (coveredByOcto) return false;
      return true;
    },

    _detonatePotatoMine(p, knownIdx = -1) {
      if (!p) return;
      const pIdx = knownIdx >= 0 ? knownIdx : this.plants.indexOf(p);
      const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const fwChain = (prof && prof.fwChain) || p.frameworkChain || [];
      const erTierEntry = (pcat && Array.isArray(pcat.tiers))
        ? pcat.tiers.find((te) => Number(te && te.tier) === Number(p.tier || 1))
        : null;
      const erPwrDr = erTierEntry && erTierEntry.powerStats && erTierEntry.powerStats.EscapeRoot_PotatoMineDamage &&
        erTierEntry.powerStats.EscapeRoot_PotatoMineDamage.obb && erTierEntry.powerStats.EscapeRoot_PotatoMineDamage.obb.objdata &&
        erTierEntry.powerStats.EscapeRoot_PotatoMineDamage.obb.objdata.DamageRadius;
      const drSpec = (prof && prof.dmgRadiusNormal) || erPwrDr || null;

      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;

      const isEscapeRoot = this._h2_hasItem(fwChain, "PlantEscapeRoot");
      const isTeleportato = this._h2_hasItem(fwChain, "PlantTeleportatoMine");
      const tierProps = (prof && prof.tierProps) || {};
      if (isTeleportato && !p._teleportatoWarpedAlready) {
        const tpTargets = Array.isArray(p.teleportatoTargets) && p.teleportatoTargets.length > 0
          ? p.teleportatoTargets
          : this._w6b_collectTeleportatoTargets(p, prof, tierProps);
        this._w6b_warpZombiesToTeleportato(p, tpTargets, tierProps);
      }
      const rawRad = Number((drSpec && drSpec.RadiusInGridSquareWidths) || (isTeleportato ? 1.6 : (isEscapeRoot ? 1.5 : 1.0)));
      const expDmg = Number(
        (drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage) ||
        (prof && prof.floatStats && prof.floatStats.Almanac_Damage) ||
        p.dmg ||
        1800
      );
      const expPam = String(
        (drSpec && drSpec.PopAnimEffectName) ||
        (isEscapeRoot ? "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_POTATOMINE" : "POPANIM_EFFECTS_POTATOMINE_EXPLOSION")
      );
      const ignoreZ = (drSpec && drSpec.TargetProps && Array.isArray(drSpec.TargetProps.IgnoreZombiesFlagged))
        ? drSpec.TargetProps.IgnoreZombiesFlagged
        : [];
      const rowRestricted = this._h2_hasItem(ignoreZ, "not_in_row");
      const rowSpan = rowRestricted ? 0 : Math.max(1, Math.round(rawRad - 0.5));
      const colSpan = rowRestricted ? Math.max(0.85, rawRad * 0.85) : Math.max(1.35, rawRad + 0.35);

      const expPamObj = this._getPam("popanim", expPam);
      const rigApi = window.SolsticeAnimRig;
      const defaultClipDur = 35 / 30;
      const expClipDur = rigApi && expPamObj
        ? rigApi.getClipDuration(expPamObj, "animation", defaultClipDur)
        : defaultClipDur;
      const isPrimalMineExp = expPam === "POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION";
      const rawExpScale = Number((drSpec && drSpec.PopAnimScaleX) || 1.0);
      const resolvedExpScale = isPrimalMineExp
        ? Math.max(1.14, rawExpScale * 1.24)
        : rawExpScale;
      this.splats.push({
        pam: expPam,
        clip: "animation",
        x: cx,
        y: isPrimalMineExp ? (cy - 6.0) : cy,
        scale: resolvedExpScale,
        elapsed: 0,
        dur: expClipDur,
        spudow: !isEscapeRoot,
        isPrimalSpudow: isPrimalMineExp,
      });

      const rawDrFlags = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.DamageFlags))
        ? drSpec.DamageProps.DamageFlags
        : [];
      const mineFlags = ["bypass_shield"];
      for (let fi = 0; fi < rawDrFlags.length; fi++) {
        const fStr = String(rawDrFlags[fi] || "");
        if (fStr && !this._h2_hasItemCI(mineFlags, fStr)) mineFlags.push(fStr);
      }
      if ((expDmg >= 1000 || !drSpec) && !this._h2_hasItemCI(mineFlags, "instantly_fatal")) {
        mineFlags.push("instantly_fatal");
      }
      const rawDrConds = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.Conditions))
        ? drSpec.DamageProps.Conditions
        : [];
      const mineCondSpecs = [];
      for (let ci = 0; ci < rawDrConds.length; ci++) {
        const rc = rawDrConds[ci];
        if (!rc || !rc.Condition) continue;
        const dObj = rc.Duration;
        const minD = typeof dObj === "number" ? dObj : Number((dObj && (dObj.Min ?? dObj.min)) ?? 0);
        const maxD = typeof dObj === "number" ? dObj : Number((dObj && (dObj.Max ?? dObj.max)) ?? minD);
        if (maxD > 0) {
          mineCondSpecs.push({ cond: String(rc.Condition), min: minD, max: maxD, dur: (minD + maxD) * 0.5 });
        }
      }

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hypnotized || z.bleedingOut) continue;
        if (!isTeleportato && z.flying && this._h2_hasItem(ignoreZ, "flying")) continue;
        const zCol = (z.x - LAWN_X) / CELL_W;
        const inBlast = isTeleportato
          ? (Math.hypot((z.x - cx) / CELL_W, z.row - p.row) <= rawRad + 0.25)
          : (Math.abs(z.row - p.row) <= rowSpan && Math.abs(zCol - (p.col + 0.5)) <= colSpan);
        if (inBlast) {
          const hadArmorBefore = (z.armorHp || 0) > 0 || Boolean(
            Array.isArray(z.armors) && z.armors.some((ar) => !ar.invincible && !ar.broken && ar.hp > 0)
          );
          const partLenBefore = Array.isArray(this.partDrops) ? this.partDrops.length : 0;
          this._damageZombie(z, expDmg, true, [], isEscapeRoot, {
            damageFlags: mineFlags,
            condSpecs: mineCondSpecs,
            potatoExplosion: !isEscapeRoot && expDmg >= 1000,
          });
          if (!isEscapeRoot && z.hp <= 0) {
            z._instantFatalKill = true;
            z._potatoExplosion = true;
            this._dropZombieLootAndScoreOnce(z);
            const dropPart = typeof this._h4_spawnPartDropGuaranteed === "function"
              ? this._h4_spawnPartDropGuaranteed.bind(this)
              : this._spawnZombiePartDrop.bind(this);
            const spawnedArmorDuringDmg = Array.isArray(this.partDrops) && this.partDrops.length > partLenBefore;
            if (hadArmorBefore && !spawnedArmorDuringDmg && !z._potatoArmorDropped) {
              z._potatoArmorDropped = true;
              dropPart(z, "armor");
            }
            if ((z.armDropFraction ?? 0.5) >= 0 && !z._droppedArmFx && !z.isStandaloneBarrel && !z.isCannon) {
              z._droppedArmFx = true;
              dropPart(z, "arm");
            }
            if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !z.isStandaloneBarrel && !z.isCannon) {
              z.headDropped = true;
              dropPart(z, "head");
            }
            const curIdx = this.zombies.indexOf(z);
            if (curIdx !== -1) this.zombies.splice(curIdx, 1);
          }
        }
      }
      if (pIdx !== -1) this.plants.splice(pIdx, 1);
    },

    _isWarmPlant(id) {
      this._h2_restoreCrushCappedPlants();
      this._h2_ensureTickSubsystems();
      const low = String(id || "").toLowerCase();
      if (!low || !this.plantMap) return false;
      const pcat = this.plantMap.get(low);
      if (!pcat) return false;
      const prof = this._h2_resolvePlantTierProfile(pcat, 1);
      if (!prof) return false;
      if (prof.warmingNormal && Number(prof.warmingNormal.RadiusInGridSquareWidths) > 0) return true;
      if (prof.tierProps && Number(prof.tierProps.NormalWarmingRadius) > 0) return true;
      if (
        this._h2_hasItem(prof.fwChain, "PlantHotPotato") ||
        this._h2_hasItem(prof.fwChain, "PlantInferno") ||
        this._h2_hasItem(prof.fwChain, "PlantPeppermint")
      ) {
        return true;
      }
      if (
        this._h2_hasItem(prof.fwChain, "PlantCoconutCannon") &&
        prof.activeProjSpec &&
        this._h2_hasItemCI(prof.activeProjSpec.damageFlags, "ash_death")
      ) {
        return true;
      }
      return false;
    },

    _isFrostImmunePlant(id) {
      const low = String(id || "").toLowerCase();
      if (this._isWarmPlant(low)) return true;
      if (this.frostExcludeSet && this.frostExcludeSet.has(low)) return true;
      const idx = this._h2_ensurePlantEngineIndex();
      if (idx.frostSet.has(low)) return true;
      const pcat = this.plantMap && this.plantMap.get(low);
      if (pcat) {
        const prof = this._h2_resolvePlantTierProfile(pcat, 1);
        if (prof && prof.tierProps && prof.tierProps.IsHotPlant === true) return true;
        const lbN = prof && prof.linearBurstNormal;
        const lbConds = (lbN && lbN.DamageProps && Array.isArray(lbN.DamageProps.Conditions)) ? lbN.DamageProps.Conditions : [];
        const chillTok = this._h2_condName(0);
        const freezeTok = this._h2_condName(1);
        if (lbConds.some((c) => c && (c.Condition === chillTok || c.Condition === freezeTok))) return true;
      }
      return false;
    },

    _advancePlantFrostStage(p, delta = 1) {
      if (!p || this._isFrostImmunePlant(p.id)) return;
      p.thawProgress = 0;
      p.frostStage = clamp((p.frostStage || 0) + delta, 0, 3);
      if (p.frostStage >= 3) {
        p.frostStage = 3;
        const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
        const iceMeta = gridIdx && gridIdx.plantIceBlockMeta;
        if (iceMeta && !this.gridItems.some((g) => g.col === p.col && g.row === p.row && String(g.id || "").toLowerCase() === iceMeta.lowId)) {
          this.spawnGridItem(iceMeta.id, p.col, p.row);
        }
      }
    },

    _isPlantFrozenSolid(p) {
      if (!p) return false;
      if (p._hotPotatoMelting || this._h2_hasItem(p.frameworkChain || [], "PlantHotPotato")) return false;
      if ((p.frostStage || 0) >= 3) return true;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      return this.gridItems.some((g) => {
        if (g.col !== p.col || g.row !== p.row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && gm.isFreezeEncase);
      });
    },

    _findThistleTarget(p, fromX, onlyRowFront = false) {
      const maxX = LAWN_X + COLS * CELL_W + 52;
      const pRow = p ? Math.round((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) : 0;
      const cands = this.zombies.filter((z) => {
        if (!z || z._citronTossed || z.isUnderDancerPiano || z.hypnotized || z.row < 0 || z.row >= ROWS) return false;
        if (z.hp <= 0 || z.x > maxX) return false;
        if (onlyRowFront) return z.row === pRow && z.x > fromX;
        return true;
      });
      if (cands.length > 0) {
        cands.sort((a, b) => a.x - b.x);
        return cands[0];
      }
      return null;
    },

    _h2_getXShotQuadrantSpecs(p, footX, footY, prof = null) {
      if (p && p.m_framework && typeof p.m_framework.buildQuadrantSpecs === "function") {
        return p.m_framework.buildQuadrantSpecs(this, footX, footY, prof, null);
      }
      const pcat = !prof && p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const resolvedProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const fireH = Number((resolvedProf && resolvedProf.fireHeight) ?? (p && p.fireHeight) ?? 32);
      const bpxY = CELL_H / 76.0;
      const acts = (resolvedProf && resolvedProf.actions) || (p && p.actions) || [];
      const fallbackOffsets = [
        [15, -3, 1, -1, 141.37167],
        [15, 27, 1, 1, 989.60168],
        [-15, 27, -1, 1, 706.85834],
        [-15, -3, -1, -1, 424.11502],
      ];
      const boardSpd = 223.6068;
      const out = [];
      for (let q = 0; q < 4; q++) {
        const fb = fallbackOffsets[q];
        const act = acts[q] || acts[0] || null;
        const dmgAct = acts[0] || act || null;
        const actionDamage = (dmgAct && typeof dmgAct.Damage === "number" && dmgAct.Damage > 0)
          ? dmgAct.Damage
          : Number((p && p.dmg) || 10);
        const rawSpec = (act && act.projSpec) || (p && p.projectileSpec) || null;
        const so = (act && act.SpawnOffset)
          ? [Number(act.SpawnOffset.x ?? fb[0]), Number(act.SpawnOffset.y ?? fb[1])]
          : ((rawSpec && rawSpec.spawnOffset) || [fb[0], fb[1]]);
        const qSpec = rawSpec
          ? Object.assign({}, rawSpec, { baseDamage: actionDamage, spawnOffset: [so[0], so[1]] })
          : null;
        const angleRad = fb[4] / 180.0;
        const dirX = fb[2];
        const dirY = fb[3];
        const sx = footX + so[0] * BOARD_TO_PX;
        const groundY = footY + so[1] * bpxY;
        const zHeight = fireH * bpxY;
        const sy = groundY;
        const vx = Math.cos(angleRad) * boardSpd * BOARD_TO_PX;
        const vy = -Math.sin(angleRad) * boardSpd * bpxY;
        out.push({
          q,
          angleRad,
          dirX,
          dirY,
          sx,
          sy,
          groundY,
          zHeight,
          vx,
          vy,
          boardSpd,
          spec: qSpec,
          collisionFlags: (qSpec && qSpec.collisionFlags) || null,
        });
      }
      return out;
    },

    _h2_getStarFruitRaySpecs(p, footX, footY, prof = null, overrideSpec = null, isPf = false) {
      const pcat = !prof && p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const resolvedProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const fireH = Number((resolvedProf && resolvedProf.fireHeight) ?? (p && p.fireHeight) ?? 0);
      const actObj = isPf
        ? ((resolvedProf && resolvedProf.actions && resolvedProf.actions[1]) || (p && p.actions && p.actions[1]) || null)
        : ((resolvedProf && resolvedProf.actions && resolvedProf.actions[0]) || (p && p.actions && p.actions[0]) || null);
      const sSpec = overrideSpec || (actObj && actObj.projSpec) || (p && p.projectileSpec) || (resolvedProf && resolvedProf.activeProjSpec) || null;
      const actXVel = (actObj && typeof actObj.XVelocity === "number") ? actObj.XVelocity : 0;
      const bpxY = CELL_H / 76.0;
      const cRays = [
        [15, -20, 200.0, -100.0],
        [-2, -25, 0.0, -225.0],
        [-20, -10, -225.0, 0.0],
        [-2, 5, 0.0, 225.0],
        [15, 0, 200.0, 100.0],
      ];
      const out = [];
      for (let r = 0; r < cRays.length; r++) {
        const cr = cRays[r];
        let bvx = cr[2];
        let bvy = cr[3];
        if (!isPf && actXVel !== 0) {
          const rawLen = Math.hypot(bvx, bvy) || 1.0;
          bvx = (bvx / rawLen) * actXVel;
          bvy = (bvy / rawLen) * actXVel;
        }
        const sx = footX + cr[0] * BOARD_TO_PX;
        const groundY = footY + cr[1] * bpxY;
        const zHeight = fireH * bpxY;
        const sy = groundY - zHeight;
        const vx = bvx * BOARD_TO_PX;
        const vy = bvy * bpxY;
        out.push({
          rayIdx: r,
          bvx,
          bvy,
          sx,
          sy,
          groundY,
          zHeight,
          vx,
          vy,
          spec: sSpec,
          collisionFlags: (sSpec && sSpec.collisionFlags) || null,
        });
      }
      return out;
    },

    _h2_canStarFruitAcquireTarget(p, footX, footY, prof = null) {
      const pcat = !prof && p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const resolvedProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const act0 = (resolvedProf && resolvedProf.actions && resolvedProf.actions[0]) || (p && p.actions && p.actions[0]) || null;
      const sSpec = (act0 && act0.projSpec) || (p && p.projectileSpec) || null;
      const collisionFlags = (sSpec && sSpec.collisionFlags) || ["griditems", "ground_zombies"];
      const allowFlying = this._h2_hasItemCI(collisionFlags, "off_ground_zombies") || this._h2_hasItemCI(collisionFlags, "flying_zombies");
      const allowGround = !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "ground_zombies");
      const allowGrid = !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "griditems");

      const bpxY = CELL_H / 76.0;
      const plantHalfW = 20.0 * BOARD_TO_PX;
      const plantLeft = footX - plantHalfW;
      const plantRight = footX + plantHalfW;
      const ray0StartX = footX + 15.0 * BOARD_TO_PX;
      const ray0StartY = footY - 20.0 * bpxY;
      const ray4StartX = footX + 15.0 * BOARD_TO_PX;
      const ray4StartY = footY;
      const diagVx = 200.0 * BOARD_TO_PX;
      const diagVyUp = -100.0 * bpxY;
      const diagVyDown = 100.0 * bpxY;
      const maxRightX = LAWN_X + COLS * CELL_W + 48;
      const minLeftX = LAWN_X - 48;

      const checkBox = (tRow, tLeft, tRight, tTop, tBot) => {
        if (tRow === p.row) {
          return tLeft < plantRight;
        }
        if (tRight > plantLeft && tLeft < plantRight) {
          return true;
        }
        if (tRow < p.row) {
          return this._h2_rayIntersectsGroundBox(ray0StartX, ray0StartY, diagVx, diagVyUp, tLeft, tRight, tTop, tBot);
        }
        return this._h2_rayIntersectsGroundBox(ray4StartX, ray4StartY, diagVx, diagVyDown, tLeft, tRight, tTop, tBot);
      };

      for (let zi = 0; zi < this.zombies.length; zi++) {
        const z = this.zombies[zi];
        if (!z || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown || z.hp <= 0) continue;
        if (z.row < 0 || z.row >= ROWS || z.x > maxRightX || z.x < minLeftX) continue;
        const isFly = Boolean(z.flying || z.isSpawnedFlying);
        if (isFly && !allowFlying) continue;
        if (!isFly && !allowGround) continue;

        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        const zRowInt = Math.round(zVisRow);
        const zGroundY = LAWN_Y + (zVisRow + PLANT_CELL_Y) * CELL_H;
        const zHalfW = z.isGarg
          ? 34 * BOARD_TO_PX
          : (z.hitRect && z.hitRect.mWidth ? Math.max(18, z.hitRect.mWidth * 0.5 * BOARD_TO_PX) : 22 * BOARD_TO_PX);
        const zHalfH = (z.isGarg ? 34 : 26) * bpxY;
        if (checkBox(zRowInt, z.x - zHalfW, z.x + zHalfW, zGroundY - zHalfH, zGroundY + zHalfH)) {
          return true;
        }
      }

      if (allowGrid) {
        for (let gi = 0; gi < this.gridItems.length; gi++) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
          const gHalfW = 24 * BOARD_TO_PX;
          const gHalfH = 26 * bpxY;
          if (checkBox(g.row, gx - gHalfW, gx + gHalfW, gGroundY - gHalfH, gGroundY + gHalfH)) {
            return true;
          }
        }
      }
      return false;
    },

    _h2_resolveRedStingerZoneAction(p, prof) {
      const pcat = this.plantMap ? this.plantMap.get(String((p && p.id) || "").toLowerCase()) : null;
      const rProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const acts = (rProf && rProf.actions) || (p && p.actions) || [];
      const baseActs = (pcat && Array.isArray(pcat.actions)) ? pcat.actions : [];
      const locList = (rProf && rProf.locationData) || [];
      const col = Number((p && p.col) ?? 0);
      let locState = 1;
      if (locList.length >= 2) {
        const leftMax = Number(locList[0] && locList[0].RightmostColumn !== undefined ? locList[0].RightmostColumn : -1);
        const midMax = Number(locList[1] && locList[1].RightmostColumn !== undefined ? locList[1].RightmostColumn : 8);
        if (col <= leftMax) locState = 0;
        else if (col <= midMax) locState = 1;
        else locState = 2;
      } else {
        locState = col <= 2 ? 0 : (col <= 5 ? 1 : 2);
      }
      if (p) {
        p.redStingerLocState = locState;
        p.locZone = locState;
      }
      void baseActs;
      if (locState >= 2) return null;
      const chosen = acts[locState] || null;
      if (!chosen) return null;
      if (Number(chosen.CooldownTimeMin ?? 0) >= 90000) return null;
      return chosen;
    },

    _h2_actionMatchesTriggerRange(p, act, footX, targetableZ) {
      if (!act) return false;
      const trig = String(act.TriggerType || "").toLowerCase();
      if (trig === "manual") return false;
      if (trig === "board") {
        return this.zombies.some((z) => targetableZ(z) && z.x <= LAWN_X + 8.9 * CELL_W);
      }
      if (trig === "allfront") {
        return this.zombies.some((z) => targetableZ(z) && z.x >= footX - 10);
      }
      const rr = act.RectTriggerRange;
      if (trig === "rect_grid" && rr && typeof rr.mWidth === "number" && typeof rr.mHeight === "number") {
        const minC = p.col + Number(rr.mX || 0);
        const maxC = minC + Number(rr.mWidth || 1);
        const minR = p.row + Number(rr.mY || 0);
        const maxR = minR + Number(rr.mHeight || 1) - 1;
        return (
          this.zombies.some((z) => {
            if (!targetableZ(z) || z.row < minR || z.row > maxR) return false;
            const zCol = (z.x - LAWN_X) / CELL_W;
            return zCol >= minC - 0.15 && zCol <= maxC + 0.15;
          }) ||
          this.gridItems.some((g) => g.destructible && g.row >= minR && g.row <= maxR && g.col >= minC && g.col < maxC)
        );
      }
      if (trig === "rect" && rr && typeof rr.mWidth === "number") {
        const minX = footX + Number(rr.mX || 0) * BOARD_TO_PX;
        const maxX = minX + Number(rr.mWidth || 64) * BOARD_TO_PX;
        const rowSpan = Number(rr.mHeight || 60) > 110 ? 1 : 0;
        return this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= rowSpan && z.x >= minX - 10 && z.x <= maxX + 10);
      }
      const pSpec = act.projSpec || p.projectileSpec;
      if (pSpec && typeof pSpec.speed === "number" && pSpec.speed < 0) {
        const spawnOffX = (pSpec.spawnOffset && pSpec.spawnOffset[0]) || 0;
        const maxScanX = spawnOffX > 120 ? (footX + spawnOffX * BOARD_TO_PX + 24) : footX + 16;
        return this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x <= maxScanX && z.x >= LAWN_X - 20);
      }
      const trigMinX = this._h2_isLobberFramework(p.frameworkChain || [], pSpec) ? (footX - 36) : (footX - 10);
      return (
        this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > trigMinX) ||
        this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
      );
    },

    _h2_triggerLinearBurst(p, prof, lb, isPf = false) {
      if (!p || !lb) return;
      const rigApi = window.SolsticeAnimRig;
      const tierProps = (prof && prof.tierProps) || {};
      const isHot = Boolean(tierProps.IsHotPlant);
      const initialDelay = Math.max(0, Number(lb.InitialDelay || 0));
      const stepDelay = Math.max(0, Number(lb.TimeBetweenGridHits || 0));
      const gridArea = lb.GridAreaForAnimation || { mX: isPf ? 1 : 0, mY: -1, mWidth: isPf ? 3 : 2, mHeight: 3 };
      const gx0 = Number(gridArea.mX ?? 0);
      const gy0 = Number(gridArea.mY ?? -1);
      const gw = Math.max(1, Math.round(Number(gridArea.mWidth || 2)));
      const gh = Math.max(1, Math.round(Number(gridArea.mHeight || 3)));
      const dmgRect = lb.BoardAreaForDamage || { mX: 0, mY: -125, mWidth: isPf ? 225 : 101, mHeight: 220 };
      const rectOffX = Number(dmgRect.mX ?? 0) * BOARD_TO_PX;
      const rectWidthPx = Number(dmgRect.mWidth ?? 101) * BOARD_TO_PX;
      const rowSpan = Math.max(0, Math.round((Number(dmgRect.mHeight ?? 220) / 76.0 - 1.0) * 0.5));

      const squarePam = String(lb.PopAnimSquareEffectName || "");
      const linearPam = String(lb.PopAnimLinearEffectName || "");
      const totalDmg = Number((lb.DamageProps && lb.DamageProps.BaseDamage) ?? (isPf ? p.pfDamage : p.dmg) ?? 0);
      const waveDmg = totalDmg / gw;
      const lbFlags = (lb.DamageProps && Array.isArray(lb.DamageProps.DamageFlags))
        ? [...lb.DamageProps.DamageFlags]
        : ((p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : []);
      if (isHot) {
        if (!this._h2_hasItemCI(lbFlags, "fire")) lbFlags.push("fire");
        if (!this._h2_hasItemCI(lbFlags, "ash_death")) lbFlags.push("ash_death");
      }
      if (!this._h2_hasItemCI(lbFlags, "bypass_shield")) lbFlags.push("bypass_shield");
      if (isPf && !this._h2_hasItemCI(lbFlags, "plantfood_effect")) lbFlags.push("plantfood_effect");
      const lbConds = (lb.DamageProps && Array.isArray(lb.DamageProps.Conditions)) ? lb.DamageProps.Conditions : [];

      const pickAnimVariant = (pamObj, allowPfClip) => {
        if (!pamObj || !rigApi || typeof rigApi.hasClip !== "function") return "animation";
        if (allowPfClip && rigApi.hasClip(pamObj, "plantfood")) return "plantfood";
        const cands = [];
        if (rigApi.hasClip(pamObj, "animation")) cands.push("animation");
        if (rigApi.hasClip(pamObj, "animation2")) cands.push("animation2");
        if (rigApi.hasClip(pamObj, "animation3")) cands.push("animation3");
        if (!cands.length) return "animation";
        return cands[Math.floor(Math.random() * cands.length)];
      };

      const pRow0 = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
      if (linearPam) {
        const lPamObj = this._getPam("popanim", linearPam);
        const cc0 = p.col + gx0;
        if (cc0 >= 0 && cc0 < COLS) {
          for (let dy = 0; dy < gh; dy++) {
            const rr = pRow0 + gy0 + dy;
            if (rr < 0 || rr >= ROWS) continue;
            const lClip = pickAnimVariant(lPamObj, isPf);
            const lDur = (rigApi && lPamObj && rigApi.getClipDuration)
              ? rigApi.getClipDuration(lPamObj, lClip, 1.0417)
              : 1.0417;
            this.splats.push({
              pam: linearPam,
              clip: lClip,
              x: LAWN_X + (cc0 + 0.5) * CELL_W,
              y: LAWN_Y + (rr + 0.5) * CELL_H,
              scale: 1.0,
              elapsed: 0,
              dur: lDur,
            });
          }
        }
      }

      for (let w = 0; w < gw; w++) {
        const waveIdx = w;
        const waveDelay = initialDelay + waveIdx * stepDelay;
        const execWave = () => {
          if (!this._h2_hasItem(this.plants, p)) return;
          const pRowCur = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
          const curFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const wMinX = curFootX + rectOffX;
          const wMaxX = wMinX + rectWidthPx;

          if (squarePam) {
            const sPamObj = this._getPam("popanim", squarePam);
            const cc = p.col + gx0 + waveIdx;
            if (cc >= 0 && cc < COLS) {
              for (let dy = 0; dy < gh; dy++) {
                const rr = pRowCur + gy0 + dy;
                if (rr < 0 || rr >= ROWS) continue;
                const sClip = pickAnimVariant(sPamObj, false);
                const sDur = (rigApi && sPamObj && rigApi.getClipDuration)
                  ? rigApi.getClipDuration(sPamObj, sClip, 1.50)
                  : 1.50;
                this.splats.push({
                  pam: squarePam,
                  clip: sClip,
                  x: LAWN_X + (cc + 0.5) * CELL_W,
                  y: LAWN_Y + (rr + 0.5) * CELL_H,
                  scale: 1.0,
                  elapsed: 0,
                  dur: sDur,
                });
              }
            }
          }

          const maxTargetX = LAWN_X + COLS * CELL_W + 48;
          const zSnap = this.zombies.slice();
          for (let zi = 0; zi < zSnap.length; zi++) {
            const z = zSnap[zi];
            if (!z || z.hp <= 0 || z._citronTossed || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
            if (z.row < 0 || z.row >= ROWS || z.x > maxTargetX) continue;
            const zRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
            if (Math.abs(zRowVal - pRowCur) > rowSpan) continue;
            if (z.x < wMinX - 12 * BOARD_TO_PX || z.x > wMaxX + 12 * BOARD_TO_PX) continue;
            if (waveDmg > 0) {
              this._damageZombie(z, waveDmg, true, [], isHot, { damageFlags: lbFlags });
            }
            for (let ci = 0; ci < lbConds.length; ci++) {
              const cSpec = lbConds[ci];
              const cdur = this._h2_sampleRange(cSpec && cSpec.Duration, 0);
              if (cSpec && cSpec.Condition && cdur > 0) {
                this._applyZombieCondition(z, cSpec.Condition, cdur);
              }
            }
          }

          const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            if (!g || Math.abs(g.row - pRowCur) > rowSpan) continue;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            if (gx < wMinX - 16 * BOARD_TO_PX || gx > wMaxX + 16 * BOARD_TO_PX) continue;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            if (isHot && gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof this._shatterIceBlockItem === "function") {
              this._shatterIceBlockItem(gi, true);
              continue;
            }
            if (g.destructible && typeof g.hp === "number" && g.hp > 0 && waveDmg > 0) {
              g.hp -= waveDmg;
              if (g.hp <= 0) {
                this._recordDestroyedGridItem(g.id);
                this.gridItems.splice(gi, 1);
              }
            }
          }
        };

        if (waveDelay <= 0.0001) {
          execWave();
        } else {
          this.pendingAmbushActions.push({ rem: waveDelay, fn: execWave });
        }
      }
    },

    _canPlantAttack(p) {
      this._h2_ensureTickSubsystems();
      if (!p || p.isMint || p.isZombiePlacer || p.cactusDucked || p.hiding || (p.reincarnationTransitionRem || 0) > 0) return false;
      const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const fwChain = p.frameworkChain || [];
      const maxTargetX = LAWN_X + COLS * CELL_W + 48;
      // ZombieBeachSnorkel::vfunc_93 (0xace7b0) & sub_ace620 (0xace620): filter targetableZ through _h2_isZombieAllowedForPlant so Peashooter/pult plants do not shoot submerged Snorkel
      const targetableZ = (z) => !z._thymeWarp && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.hp > 0 && z.x <= maxTargetX && this._h2_isZombieAllowedForPlant(z, p);

      if (p.manualTargetAim || p.manualTapFire) return false;
      if (
        this._h2_hasItem(fwChain, "PlantGrimrose") ||
        this._h2_hasItem(fwChain, "PlantZoybeanPod") ||
        this._h2_hasItem(fwChain, "PlantTeleportatoMine") ||
        this._h2_hasItem(fwChain, "PlantImitater") ||
        this._h2_hasItem(fwChain, "PlantIntensiveCarrot") ||
        this._h2_hasItem(fwChain, "PlantIceburg") ||
        this._h2_hasItem(fwChain, "PlantBurnade") ||
        this._h2_hasItem(fwChain, "PlantShrinkingViolet") ||
        this._h2_hasItem(fwChain, "PlantStallia") ||
        this._h2_hasItem(fwChain, "PlantStunion") ||
        this._h2_hasItem(fwChain, "PlantGumnut") ||
        this._h2_hasItem(fwChain, "PlantHurrikale") ||
        this._h2_hasItem(fwChain, "PlantSpringbean") ||
        this._h2_hasItem(fwChain, "PlantShadowShroom") ||
        this._h2_hasItem(fwChain, "PlantChilibean") ||
        this._h2_hasItem(fwChain, "PlantGarlic") ||
        this._h2_hasItem(fwChain, "PlantButtercup") ||
        this._h2_hasItem(fwChain, "PlantLavaGuava") ||
        p.plantFramework === "PlantLavaGuava"
      ) {
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantMissileToe") && p.multiPlantLayerSlot === "armor") return false;

      if (this._h2_hasItem(fwChain, "PlantXShot")) {
        const quads = this._h2_getXShotQuadrantSpecs(p, footX, footY, null);
        for (let qi = 0; qi < quads.length; qi++) {
          const qs = quads[qi];
          if (this._h2_rayHitsBoardTarget(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags)) {
            return true;
          }
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantStarFruit")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantStarFruit" && p.m_framework && typeof p.m_framework.findWeaponTargets === "function" && typeof p.m_framework.executeWeaponActions === "function") {
          const zTarget = p.m_framework.findWeaponTargets(this, p, footX, footY, null);
          const gTarget = p.m_framework.executeWeaponActions(this, p, footX, footY, null);
          return Boolean(zTarget || gTarget);
        }
        return this._h2_canStarFruitAcquireTarget(p, footX, footY, null);
      }

      if (this._h2_hasItem(p.classChain || [], "HollyBarrierLeafProps") || p.animRigClass === "PlantAnimRig_HollyBarrierLeaf") {
        if (p.m_framework && typeof p.m_framework.canFireWeaponAction === "function") return false;
        const act0 = p.actions && p.actions[0];
        if (!act0 || ((act0.Damage || 0) <= 0 && (act0.StunDuration || 0) <= 0)) return false;
        return this._h2_actionMatchesTriggerRange(p, act0, footX, targetableZ);
      }

      if (this._h2_hasItem(fwChain, "PlantBowlingBulb")) {
        const ammo = Array.isArray(p.bulbAmmo) ? p.bulbAmmo : [true, true, true];
        if (!ammo[0] && !ammo[1] && !ammo[2]) return false;
        const act0 = p.actions && p.actions[0];
        if (act0 && act0.TriggerType) {
          return this._h2_actionMatchesTriggerRange(p, act0, footX, targetableZ);
        }
      }

      if (this._h2_hasItem(fwChain, "PlantCitron")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantCitron" && p.m_framework && typeof p.m_framework.canTriggerAbilityNow === "function") {
          // PlantCitron::vfunc_110 @ 0xe4a3c8 gates firing while charging, recovering, or running Plant Food
          if (!p.m_framework.canTriggerAbilityNow(this)) return false;
        } else {
          if (p.citronState && p.citronState !== "charged") return false;
          if ((p.reloadTimer || 0) > 0) return false;
        }
        const hasLaneZ = this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - 10 && z.x <= LAWN_X + 8.95 * CELL_W);
        if (hasLaneZ) return true;
        return this.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= footX - 10);
      }

      if (this._h2_hasItem(fwChain, "PlantRedStinger")) {
        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
        if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
          // PlantRedStinger::vfunc_33 @ 0xe7cdc0
          return Boolean(p.m_framework.updatePlantExpiration(this, prof, footX, targetableZ));
        }
        const zAct = this._h2_resolveRedStingerZoneAction(p, prof);
        if (!zAct || !zAct.projSpec) return false;
        return this._h2_actionMatchesTriggerRange(p, zAct, footX, targetableZ);
      }

      if (this._h2_hasItem(fwChain, "PlantArmamintPeashooter")) {
        return (
          this.zombies.some((z) => targetableZ(z) && z.x <= LAWN_X + 8.85 * CELL_W) ||
          this.gridItems.some((g) => g && g.destructible && (typeof g.hp !== "number" || g.hp > 0) && g.row >= 0 && g.row < ROWS)
        );
      }

      if (this._h2_hasItem(fwChain, "PlantSquash")) {
        const actSq0 = (p.actions && p.actions[0]) || {};
        const rrSq = actSq0.RectTriggerRange || { mX: -100, mY: -50, mWidth: 215, mHeight: 60 };
        const posXSq = 200.0 + ((footX - LAWN_X) / CELL_W) * 64.0;
        const sqRectB = {
          mX: Math.trunc(posXSq + Number(rrSq.mX ?? -100)),
          mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrSq.mY ?? -50)),
          mWidth: Math.trunc(Number(rrSq.mWidth ?? 215)),
          mHeight: Math.trunc(Number(rrSq.mHeight ?? 60)),
        };
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z.flying || z.row !== p.row) return false;
          if (typeof this._rectsOverlapStrictBoard === "function" && typeof this._getZombieCollisionRectBoard === "function") {
            return this._rectsOverlapStrictBoard(sqRectB, this._getZombieCollisionRectBoard(z));
          }
          return (z.x >= footX - 100 * BOARD_TO_PX) && (z.x <= footX + 115 * BOARD_TO_PX);
        });
      }
      if (this._h2_hasItem(fwChain, "PlantCeleryStalker")) {
        return !p.hiding && this.zombies.some((z) => targetableZ(z) && !z.flying && z.row === p.row && (footX - z.x) >= 12 && (footX - z.x) <= 132);
      }
      if (this._h2_hasItem(fwChain, "PlantCaulipower")) {
        const pcatCp = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profCp = pcatCp ? this._h2_resolvePlantTierProfile(pcatCp, p.tier || 1) : null;
        const noHypno = (profCp && profCp.tierProps && profCp.tierProps.CannotBeHypnotized) || null;
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z._thymeWarp || z.isGarg || z.isPiano || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.isPetActor) return false;
          if (z.x > LAWN_X + 8.75 * CELL_W) return false;
          if (!this._h2_isZombieAllowedForPlant(z, p)) return false;
          if (noHypno && !this._h2_evalListSpec(noHypno, [z.id, z.typeName], z.classChain)) return false;
          return true;
        });
      }
      if (this._h2_hasItem(fwChain, "PlantElectricBlueberry")) {
        // PlantElectricBlueberry::vfunc_33 @ 0xf0a650 & vfunc_110 @ 0xf0af00: allow updatePlantExpiration to filter ZombieGeneralBase and encased targets
        if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
          return true;
        }
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z._thymeWarp || z.isGumObstacle || (typeof z.cppIsZeroHitRectDummy === "function" ? z.cppIsZeroHitRectDummy(this) : z.isPetActor) || z.x > LAWN_X + 8.75 * CELL_W) return false; // Zombie::vfunc_20 (0xc4d9ac), ZOMBIEPROPERTIES.json ZombieDummyDefault HitRect
          return this._h2_isZombieAllowedForPlant(z, p);
        });
      }
      if (this._h2_hasItem(fwChain, "PlantGuacodile")) {
        if ((p.fireInterval || 0) > 500) return false;
        if (p.m_framework && typeof p.m_framework.canTriggerAbilityNow === "function") {
          // PlantGuacodile::vfunc_110 @ 0xdf8678 & PlantGuacodile::vfunc_66 @ 0xdf9110
          if (!p.m_framework.canTriggerAbilityNow(this)) return false;
        } else {
          const inWaterNoPad = p.col >= this.tideCol && !this.plants.some((op) => op.col === p.col && op.row === p.row && op.isPad);
          if (inWaterNoPad) return false;
        }
      }
      if (this._h2_hasItem(fwChain, "PlantWitchHazel")) {
        // PlantWitchHazel::vfunc_21 @ 0xf41e80 & PlantWitchHazel::vfunc_23 @ 0xf41abc: 3-row target acquisition
        if (p.m_framework && typeof p.m_framework.findWeaponTargets === "function") {
          return Boolean(p.m_framework.findWeaponTargets(this, null, null, false));
        }
        const minWx = LAWN_X + p.col * CELL_W;
        return this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= 1 && z.x >= minWx && z.x <= LAWN_X + 8.95 * CELL_W && this._h2_isZombieAllowedForPlant(z, p));
      }
      if (this._h2_hasItem(fwChain, "PlantParsnip")) {
        if (p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" && p.m_framework.isPlantUntargetableLow()) {
          return false;
        }
        if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          return false;
        }
        if (p._parsnipRushState || p.rushing) return false;
        const act0Pn = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || { mX: -32, mWidth: 140 };
        const leftBuPn = Number(act0Pn.mX ?? -32);
        const rightBuPn = leftBuPn + Number(act0Pn.mWidth ?? 140);
        const minPnX = footX + leftBuPn * BOARD_TO_PX;
        const maxPnX = footX + rightBuPn * BOARD_TO_PX;
        return (
          this.zombies.some((z) => targetableZ(z) && !z.flying && z.row === p.row && z.x >= minPnX && z.x <= maxPnX) ||
          this.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= minPnX && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) <= maxPnX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantMagnifyingGrass")) {
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantPuffshroom")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantPuffshroom" && p.m_framework && typeof p.m_framework.executeWeaponActions === "function") {
          return Boolean(p.m_framework.executeWeaponActions(this, p, footX));
        }
        if (p._puffVanishing) return false;
        const act0Pf = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
        const reachBu = Number((act0Pf && act0Pf.mWidth) ?? 226);
        const maxPuffX = footX + reachBu * BOARD_TO_PX;
        return (
          this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - 8 && z.x <= maxPuffX) ||
          this.gridItems.some((g) => g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= footX && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) <= maxPuffX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantGumnut")) {
        return this.zombies.some((z) => targetableZ(z) && !z.flying && (z.gumHp || 0) <= 0 && z.row === p.row && z.x > footX && z.x <= footX + CELL_W * 3.5);
      }
      if (
        this._h2_hasItem(fwChain, "PlantChomper") ||
        this._h2_hasItem(fwChain, "PlantToadstool") ||
        this._h2_hasItem(fwChain, "PlantBonkchoy") ||
        this._h2_hasItem(fwChain, "PlantWasabiWhip") ||
        this._h2_hasItem(fwChain, "PlantPokra") ||
        this._h2_hasItem(fwChain, "PlantHeadbutterLettuce") ||
        this._h2_hasItem(fwChain, "PlantParsnip") ||
        this._h2_hasItem(fwChain, "PlantTigerGrass")
      ) {
        const isChomperFw = this._h2_hasItem(fwChain, "PlantChomper");
        const isToadstoolFw = this._h2_hasItem(fwChain, "PlantToadstool");
        const isChomperLike = isChomperFw || isToadstoolFw || this._h2_hasItem(fwChain, "PlantSnapPea");
        if (isChomperLike && (p.chewTimer > 0 || (p.burpTimer || 0) > 0 || p.chomperPfState || p._chomperState)) {
          return false;
        }
        if (isChomperFw) {
          if (p.m_framework && typeof p.m_framework.canTriggerAbilityNow === "function" && !p.m_framework.canTriggerAbilityNow()) {
            return false;
          }
          const actRect = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
          const chLeft = actRect ? Math.abs(Math.min(0, Number(actRect.mX || -30))) * BOARD_TO_PX : 30 * BOARD_TO_PX;
          const chRight = actRect ? Math.max(40, Number(actRect.mX || -30) + Number(actRect.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
          if (this.zombies.some((z) => targetableZ(z) && (!p.m_framework || typeof p.m_framework.canTriggerAbilityNow !== "function" || p.m_framework.canTriggerAbilityNow(z)) && !z.flying && z.row === p.row && z.x >= footX - chLeft && z.x <= footX + chRight)) {
            return true;
          }
          if (p.m_framework && typeof p.m_framework.executeWeaponActions === "function") {
            return Boolean(p.m_framework.executeWeaponActions(this, 0));
          }
          return this.gridItems.some((g) => {
            if (!g || g.row !== p.row) return false;
            const ok = typeof this._h4_isBiteableObstacleGridItem === "function"
              ? this._h4_isBiteableObstacleGridItem(g)
              : Boolean(g.destructible && g.hp > 0);
            if (!ok) return false;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            return gx >= footX - chLeft && gx <= footX + chRight;
          });
        }
        if (isToadstoolFw) {
          const pcatTs = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profTs = pcatTs ? this._h2_resolvePlantTierProfile(pcatTs, p.tier || 1) : null;
          const tpTs = (profTs && profTs.tierProps) || {};
          const maxTiles = Math.min(COLS - p.col, Number(tpTs.NormalTongueRange ?? 3.5));
          const tsRight = maxTiles * CELL_W;
          const tsLeft = 30 * BOARD_TO_PX;
          if (this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - tsLeft && z.x <= footX + tsRight && (!z.flying || !this._w6b_isZombieInChewExclude(z, p.chewExclude)))) {
            return true;
          }
          return this.gridItems.some((g) => {
            if (!g.destructible || g.row !== p.row) return false;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            return gx >= footX - tsLeft && gx <= footX + tsRight;
          });
        }
        const isTiger = this._h2_hasItem(fwChain, "PlantTigerGrass");
        if (isTiger && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          return false;
        }
        const isWhip = this._h2_hasItem(fwChain, "PlantWasabiWhip") || this._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
        const isTongue = this._h2_hasItem(fwChain, "PlantSnapPea");
        const isBonk = this._h2_hasItem(fwChain, "PlantBonkchoy");
        if (isBonk && Array.isArray(fwChain) && fwChain[0] === "PlantBonkchoy" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          // PlantBonkchoy::vfunc_36 (0xe2c534) & PlantBonkchoy::vfunc_75 (0xe2dddc)
          return Boolean(p.m_framework.updatePlantAbility(this, 0, null, 1.0, "canAttack"));
        }
        if (isBonk && typeof this._classifyBonkChoyTargets === "function") {
          const cls = this._classifyBonkChoyTargets(p);
          return Boolean(
            cls &&
            (cls.frontZombies.length > 0 ||
              cls.backZombies.length > 0 ||
              cls.frontGridItems.length > 0 ||
              cls.backGridItems.length > 0)
          );
        }
        const bonkRect = isBonk && p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
        const range = bonkRect
          ? Math.max(40, (Number(bonkRect.mX ?? -130) + Number(bonkRect.mWidth ?? 260)) * BOARD_TO_PX)
          : (isTiger ? CELL_W * 3.6 : (isTongue ? CELL_W * 3.2 : (isWhip ? CELL_W * 2.1 : CELL_W * 1.6)));
        const leftR = bonkRect
          ? Math.abs(Math.min(0, Number(bonkRect.mX ?? -130))) * BOARD_TO_PX
          : (isWhip ? CELL_W * 2.1 : (isBonk ? 130 * BOARD_TO_PX : 25));
        if (this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - leftR && z.x <= footX + range)) {
          return true;
        }
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantNightshade")) {
        // PlantNightshade::vfunc_33 @ 0xe8f69c: ranged attacks require shadowPowered (sub_127bbdc) and >= 1 leaf
        if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
          return Boolean(p.m_framework.updatePlantExpiration(this, null));
        }
        if (p.shadowPowered && (p.nightshadeLeaves || 0) > 0) {
          return this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > footX - 10);
        }
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantSnapdragon")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSnapdragon" && p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
          // PlantSnapdragon::vfunc_33 (0xeadd60) -> sub_7629d8 (0x7629d8) & sub_76292c (0x76292c)
          return Boolean(p.m_framework.updatePlantExpiration(this, { p, footX, targetableZ }));
        }
        const pcatSn = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profSn = pcatSn ? this._h2_resolvePlantTierProfile(pcatSn, p.tier || 1) : null;
        const lbSn = profSn && profSn.linearBurstNormal;
        const dmgRectSn = (lbSn && lbSn.BoardAreaForDamage) || { mX: 0, mY: -125, mWidth: 165, mHeight: 220 };
        const minXSn = footX + Number(dmgRectSn.mX ?? 0) * BOARD_TO_PX;
        const maxXSn = minXSn + Number(dmgRectSn.mWidth ?? 165) * BOARD_TO_PX;
        const rowSpanSn = Math.max(0, Math.round((Number(dmgRectSn.mHeight ?? 220) / 76.0 - 1.0) * 0.5));
        const pRowSn = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
        if (this.zombies.some((z) => targetableZ(z) && Math.abs((z.visualRow ?? z.row) - pRowSn) <= rowSpanSn && z.x >= minXSn - 12 * BOARD_TO_PX && z.x <= maxXSn + 12 * BOARD_TO_PX)) {
          return true;
        }
        return this.gridItems.some((g) => {
          if (!g || !g.destructible || (typeof g.hp === "number" && g.hp <= 0)) return false;
          if (Math.abs(g.row - pRowSn) > rowSpanSn) return false;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          return gx >= minXSn - 16 * BOARD_TO_PX && gx <= maxXSn + 16 * BOARD_TO_PX;
        });
      }
      if (
        this._h2_hasItem(fwChain, "PlantPhatBeet") ||
        this._h2_hasItem(fwChain, "PlantGhostPepper") ||
        this._h2_hasItem(fwChain, "PlantKiwiBeast") ||
        p.plantFramework === "PlantKiwiBeast" ||
        this._h2_hasItem(fwChain, "PlantElectricitea")
      ) {
        if ((this._h2_hasItem(fwChain, "PlantKiwiBeast") || p.plantFramework === "PlantKiwiBeast") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          return false;
        }
        const isPhatChk = this._h2_hasItem(fwChain, "PlantPhatBeet");
        const kiwiMul = this._h2_hasItem(fwChain, "PlantKiwiBeast") ? Math.max(1, p.kiwiStage || 1) : 1;
        const radTiles = isPhatChk ? 1.6 : (1.5 * kiwiMul);
        const rL = CELL_W * radTiles;
        const rR = CELL_W * radTiles;
        const rowSpan = kiwiMul >= 3 ? 2 : 1;
        return (
          this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= rowSpan && z.x >= footX - rL && z.x <= footX + rR) ||
          (isPhatChk && this.gridItems.some((g) => g && g.destructible && g.hp > 0 && Math.abs(g.row - p.row) <= rowSpan && Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - footX) <= rR))
        );
      }
      if (this._h2_hasItem(fwChain, "PlantFumeshroom")) {
        // PlantFramework::vfunc_75 (0x7c9038) rect_grid & PLANTPROPERTIES.json FumeshroomDefault Actions
        const propsFm = typeof this._h4_getPlantTierProps === "function" ? this._h4_getPlantTierProps(p) : null;
        const rawAct0Fm = (propsFm && Array.isArray(propsFm.Actions) && propsFm.Actions[0]) || (p.actions && p.actions[0]) || null;
        const trig0Fm = (rawAct0Fm && rawAct0Fm.RectTriggerRange) || null;
        const offTilesFm = Number((trig0Fm && trig0Fm.mX) ?? 0);
        const widthTilesFm = Number((trig0Fm && trig0Fm.mWidth) ?? 5);
        const minFumeX = LAWN_X + (p.col + offTilesFm) * CELL_W;
        const maxFumeX = Math.min(LAWN_X + COLS * CELL_W + 24, footX + ((offTilesFm + widthTilesFm) * 64.0 + 20.0) * BOARD_TO_PX);
        return (
          this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= minFumeX && z.x <= maxFumeX) ||
          this.gridItems.some((g) => g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= minFumeX && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) <= maxFumeX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantStickybombRice")) {
        if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
          // PlantStickybombRice::vfunc_33 @ 0xfce678 & PlantStickybombRice::vfunc_75 @ 0xfceb60
          return Boolean(p.m_framework.updatePlantExpiration(this));
        }
        return Boolean(this._h2_pickStickybombTarget(p, footX));
      }
      if (this._h2_hasItem(fwChain, "PlantAppleMortar") && p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
        return Boolean(p.m_framework.updatePlantExpiration(this, 0));
      }
      if (this._h2_hasItem(fwChain, "PlantLightningReed")) {
        const lrHelpers = window.PvZ2Apk && window.PvZ2Apk.PlantLightningReedHelpers;
        if (lrHelpers && typeof lrHelpers.cppCheckLightningReedTargets === "function") {
          return lrHelpers.cppCheckLightningReedTargets(this, p);
        }
        return (
          this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= 3 && z.x > footX - 3 * CELL_W) ||
          this.gridItems.some((g) => g.destructible && Math.abs(g.row - p.row) <= 3 && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX - 3 * CELL_W)
        );
      }
      if (
        this._h2_hasItem(fwChain, "PlantThreepeater") ||
        this._h2_hasItem(fwChain, "PlantAppleMortar") ||
        this._h2_hasItem(fwChain, "PlantDandelion")
      ) {
        return (
          this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= 1 && z.x > footX - 8) ||
          this.gridItems.some((g) => g.destructible && Math.abs(g.row - p.row) <= 1 && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantSplitpea")) {
        if (p.m_framework && typeof p.m_framework.findWeaponTargets === "function" && typeof p.m_framework.executeWeaponActions === "function") {
          return Boolean(p.m_framework.findWeaponTargets(this, 0) || p.m_framework.executeWeaponActions(this, 0));
        }
        return (
          this.zombies.some((z) => targetableZ(z) && z.row === p.row) ||
          this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantHomingThistle") || this._h2_hasItem(fwChain, "PlantDartichoke")) {
        if (p.projectileSpec && p.projectileSpec.className === "DusklobberProjectile") {
          const rowLim = p.shadowPowered ? 1 : 0;
          return (
            this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= rowLim && z.x > footX - 10) ||
            this.gridItems.some((g) => g.destructible && Math.abs(g.row - p.row) <= rowLim && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
          );
        }
        // PlantHomingThistle::vfunc_21 (0xee08c4): board-wide or cached locked target lookup
        if (Array.isArray(fwChain) && fwChain[0] === "PlantHomingThistle" && p.m_framework && typeof p.m_framework.findWeaponTargets === "function") {
          return Boolean(p.m_framework.findWeaponTargets(this, footX, 0));
        }
        if (this._h2_hasItem(fwChain, "PlantDartichoke") && p.m_framework && typeof p.m_framework.findWeaponTargets === "function") {
          // PlantDartichoke::vfunc_21 (0xfa8528) & PlantDartichoke::vfunc_119 (0xfa8680)
          return Boolean(p.m_framework.findWeaponTargets(this, 0, null));
        }
        return !!this._findThistleTarget(p, footX, this._h2_hasItem(fwChain, "PlantDartichoke"));
      }
      const pAct0 = Array.isArray(p.actions)
        ? (p.actions.find((ak) => ak && (ak.projSpec || typeof ak.Damage === "number" || ak.TriggerType)) || null)
        : null;
      if (pAct0 && pAct0.TriggerType) {
        return this._h2_actionMatchesTriggerRange(p, pAct0, footX, targetableZ);
      }
      const minDetectX = this._h2_isLobberFramework(fwChain, p.projectileSpec) ? (footX - 36) : (footX - 10);
      if (this._h2_hasItem(fwChain, "PlantSapfling")) {
        const pcatSap = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profSap = pcatSap ? this._h2_resolvePlantTierProfile(pcatSap, p.tier || 1) : null;
        const tpSap = (profSap && profSap.tierProps) || null;
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSapfling" && p.m_framework && typeof p.m_framework.canTriggerAbilityNow === "function") {
          return this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > minDetectX && z.x <= LAWN_X + 8.95 * CELL_W && Boolean(p.m_framework.canTriggerAbilityNow(z, this, tpSap)));
        }
        const exclSap = (tpSap && tpSap.TargetableZombieTypes) || null;
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle) return false;
          if (z.row !== p.row || z.x <= minDetectX || z.x > LAWN_X + 8.95 * CELL_W) return false;
          if (exclSap && !this._h2_evalListSpec(exclSap, [z.id, z.typeName], z.classChain)) return false;
          return true;
        });
      }
      const laneZ = this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > minDetectX);
      const laneGi = this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX);
      return laneZ || laneGi;
    },

    _h2_pickStickybombTarget(p, footX) {
      if (!p) return null;
      const maxX = LAWN_X + COLS * CELL_W + 32;
      const minX = LAWN_X - 24;
      const zCands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp || z._citronTossed) {
          return false;
        }
        const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
        if (zRow < 0 || zRow >= ROWS || Math.abs(zRow - p.row) > 1) return false;
        return z.x >= minX && z.x <= maxX;
      });
      if (zCands.length > 0) {
        const stackCountOf = (z) => {
          if (!Array.isArray(z._stickyBombs)) return 0;
          let tot = 0;
          for (let i = 0; i < z._stickyBombs.length; i++) {
            const sb = z._stickyBombs[i];
            if (sb && !sb.detonated) tot += (sb.stacks || 1);
          }
          return tot;
        };
        zCands.sort((a, b) => {
          const sa = stackCountOf(a);
          const sb = stackCountOf(b);
          const ba = sa === 0 ? 0 : (sa < 3 ? 1 : 2);
          const bb = sb === 0 ? 0 : (sb < 3 ? 1 : 2);
          if (ba !== bb) return ba - bb;
          if (Math.abs(a.x - b.x) > 4) return a.x - b.x;
          return Math.abs(a.row - p.row) - Math.abs(b.row - p.row);
        });
        return zCands[0];
      }
      const gCands = this.gridItems
        .filter((g) => g && g.destructible && g.hp > 0 && Math.abs(g.row - p.row) <= 1)
        .map((g) => ({
          isGridTarget: true,
          gridRef: g,
          x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W),
          row: g.row,
          speed: 0,
          eating: true,
        }))
        .filter((gt) => gt.x >= LAWN_X && gt.x <= LAWN_X + COLS * CELL_W);
      if (gCands.length > 0) {
        gCands.sort((a, b) => Math.abs(a.x - footX) - Math.abs(b.x - footX));
        return gCands[0];
      }
      return null;
    },

    _startSquashAttack(p, isPf = false) {
      if (!p) return false;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const actSq0 = (p.actions && p.actions[0]) || {};
      const rrSq = actSq0.RectTriggerRange || { mX: -100, mY: -50, mWidth: 215, mHeight: 60 };
      const posXSq = 200.0 + ((footX - LAWN_X) / CELL_W) * 64.0;
      const sqRectB = {
        mX: Math.trunc(posXSq + Number(rrSq.mX ?? -100)),
        mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrSq.mY ?? -50)),
        mWidth: Math.trunc(Number(rrSq.mWidth ?? 215)),
        mHeight: Math.trunc(Number(rrSq.mHeight ?? 60)),
      };
      const inSqRect = (z) => {
        if (!z || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.flying || z.hp <= 0 || z.row !== p.row) return false;
        if (typeof this._rectsOverlapStrictBoard === "function" && typeof this._getZombieCollisionRectBoard === "function") {
          return this._rectsOverlapStrictBoard(sqRectB, this._getZombieCollisionRectBoard(z));
        }
        return (z.x >= footX - 100 * BOARD_TO_PX) && (z.x <= footX + 115 * BOARD_TO_PX);
      };
      let t = null;
      if (isPf) {
        t = this.zombies
          .filter((z) => z && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.35) * CELL_W)
          .sort((a, b) => (b.hp - a.hp) || (Math.hypot(a.x - footX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - footX, (b.row - p.row) * CELL_H)))[0] || null;
      } else {
        t = this.zombies
          .filter(inSqRect)
          .sort((a, b) => Math.abs(a.x - footX) - Math.abs(b.x - footX))[0] || null;
      }
      if (!t && !isPf) return false;
      p.worldX = footX;
      p.invulnerable = true;
      p.squashDir = t && t.x < footX ? "left" : "right";
      p.squashState = "windup";
      p.squashElapsed = 0;
      p.squashLiftY = 0;
      p.squashAlpha = 1.0;
      p.pendingShotTimer = -1;
      if (typeof this._playSfx === "function") {
        this._playSfx("Play_Plant_Squash_Attack");
      }
      const windupDur = isPf ? 0.60 : (36.0 / 30.0);
      const crouchDur = isPf ? 0.18 : (13.0 / 30.0);
      const riseDur = isPf ? 0.26 : 0.34;
      const apexDur = 0.10;
      const jumpUpDur = riseDur + apexDur;
      const slamDownDur = 0.16;
      const impactDur = isPf ? (19.0 / 30.0) : (21.0 / 30.0);
      const leadPx = (t && typeof this._estimateZombieLeadSpeedPx === "function")
        ? this._estimateZombieLeadSpeedPx(t)
        : 0;
      const predX = t
        ? clamp(t.x - leadPx * (crouchDur + jumpUpDur + 0.06), LAWN_X + 18, LAWN_X + COLS * CELL_W - 12)
        : (footX + CELL_W * 0.7);
      p.squashData = {
        isPf: !!isPf,
        targetsRem: isPf ? Math.max(1, Number(p.squashPfTargets || 3)) : Math.max(1, Number(p.squashNormalTargets || 1)),
        target: t || null,
        windupDur,
        crouchDur,
        riseDur,
        apexDur,
        jumpUpDur,
        slamDownDur,
        impactDur,
        returnDur: 0.48,
        homeCol: p.col,
        homeRow: p.row,
        homeX: LAWN_X + (p.col + 0.5) * CELL_W,
        startX: footX,
        startRow: p.row,
        endX: predX,
        endRow: t ? t.row : p.row,
      };
      return true;
    },

    _firePlantAttack(p) {
      if (!p) return false;
      const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const spec = p.projectileSpec;
      const fwChain = p.frameworkChain || [];
      const cactusPfAct = (this._h2_hasItem(fwChain, "PlantCactus") && p.cactusPfBoosted && Array.isArray(p.actions) && p.actions[1])
        ? p.actions[1]
        : null;
      const so = (cactusPfAct && cactusPfAct.SpawnOffset)
        ? [Number(cactusPfAct.SpawnOffset.x ?? 24), Number(cactusPfAct.SpawnOffset.y ?? -32)]
        : ((spec && spec.spawnOffset) || [28, -32]);
      const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const tierProps = (prof && prof.tierProps) || {};
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;

      const bpxYAttack = CELL_H / 76.0;
      const plantScale = Number(p.baseScale || 1.0);
      const useBasketRel = this._h2_isLobberFramework(fwChain, spec);
      const px = footX + Number(so[0] || 0) * plantScale * BOARD_TO_PX;
      const py = useBasketRel ? footY : (footY + Number(so[1] || 0) * plantScale * bpxYAttack);
      const projSpd = p.projSpeed || ((spec && spec.speed) ? spec.speed * BOARD_TO_PX : 460);

      if (this._h2_hasItem(fwChain, "PlantTurkeypult") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        return Boolean(p.m_framework.onPlantDying(this, 0, prof, tierProps));
      }

      if (this._h2_hasItem(fwChain, "PlantSquash")) {
        return this._startSquashAttack(p, false);
      }

      if (this._h2_hasItem(fwChain, "PlantPoisonPeashooter") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        // PlantPoisonPeashooter::vfunc_18 (0xf6f138) -> sub_f6ee8c (0xf6ee8c)
        p.m_framework.onPlantDying(this, 1, 0);
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantCaulipower")) {
        // PlantCaulipower::vfunc_18 (0xf4882c): spawns CaulipowerProjectile with locked target & hypnosis heal attributes
        if (Array.isArray(fwChain) && fwChain[0] === "PlantCaulipower" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, p._lockedCauliTarget || null, 0, { footX, footY, bpxYAttack, prof, tierProps }));
        }
        let pickZ = p._lockedCauliTarget || null;
        p._lockedCauliTarget = null;
        if (!this._isValidCaulipowerTarget(p, pickZ, tierProps)) {
          pickZ = this._pickWeightedCaulipowerTarget(p, prof, tierProps);
        }
        if (!pickZ) {
          p.fireTimer = Math.min(Number(p.fireTimer || 0.25), 0.25);
          return false;
        }
        const cpBaseSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec || this._h2_buildProjectileSpec("CaulipowerProjectileDefault");
        if (cpBaseSpec && cpBaseSpec.pam) this._getPam("popanim", cpBaseSpec.pam);
        if (cpBaseSpec && cpBaseSpec.impactPam) this._getPam("popanim", cpBaseSpec.impactPam);
        this._getPam("popanim", "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT");
        const cpSx = footX;
        const cpSy = footY - 60.0 * bpxYAttack;
        const cpGroundStart = footY;
        const cpZHeightPx = footY - cpSy;
        const cpSpec = Object.assign({}, cpBaseSpec, { _groundY: cpGroundStart, _zHeight: cpZHeightPx, _noAutoScatter: true });
        const cpSpd = ((cpBaseSpec && cpBaseSpec.speed) || 250) * BOARD_TO_PX;
        const tgtVisRow = typeof pickZ.visualRow === "number" ? pickZ.visualRow : pickZ.row;
        const tgtHitY = LAWN_Y + (tgtVisRow + ZOMBIE_CELL_Y) * CELL_H - 42;
        const dxCp = pickZ.x - cpSx;
        const dyCp = tgtHitY - cpSy;
        const distCp = Math.max(1.0, Math.hypot(dxCp, dyCp));
        const prCp = this._makeProjectileFromPlant(p, cpSx, cpSy, pickZ.row, (dxCp / distCp) * cpSpd, (dyCp / distCp) * cpSpd, 1.0, cpSpec, pickZ);
        prCp.y = cpSy;
        prCp.groundY = cpSy + (LAWN_Y + (tgtVisRow + PLANT_CELL_Y) * CELL_H - tgtHitY);
        prCp.zHeight = 0;
        prCp.zHeightPx = 0;
        prCp.vz = 0;
        prCp.az = 0;
        prCp.lob = false;
        prCp.multiRowDiag = true;
        prCp.hypno = true;
        prCp.pamId = (cpBaseSpec && cpBaseSpec.pam) || "POPANIM_EFFECTS_CAULIPOWER_PROJECTILE";
        prCp.attachedPam = prCp.pamId;
        prCp.clipName = "animation";
        prCp.impactPam = (cpBaseSpec && cpBaseSpec.impactPam) || "POPANIM_EFFECTS_CAULIPOWER_PROJECTILE";
        prCp.impactClip = "animation2";
        prCp._caulipowerTarget = pickZ;
        prCp._caulipowerOriginX = cpSx;
        prCp._caulipowerOriginY = cpSy;
        prCp._caulipowerSpeedPx = cpSpd;
        prCp._caulipowerHealPct = typeof p.healPct === "number" ? p.healPct : 1.0;
        this.projectiles.push(prCp);
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantElectricBlueberry")) {
        // PlantElectricBlueberry::vfunc_18 @ 0xf0a8c8 & vfunc_79 @ 0xf0ae6c
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          p.m_framework.onPlantDying(this, prof, false);
          return true;
        }
        let pickZ = p._lockedBlueberryTarget || null;
        p._lockedBlueberryTarget = null;
        if (!pickZ || pickZ.hp <= 0 || pickZ.hypnotized || pickZ._thymeWarp || pickZ.bleedingOut || pickZ.mowedDown || pickZ.isUnderDancerPiano || !this.zombies.includes(pickZ)) {
          pickZ = this._pickWeightedBlueberryTarget(p, prof, tierProps);
        }
        if (!pickZ) {
          p.fireTimer = Math.min(Number(p.fireTimer || 0.25), 0.25);
          return false;
        }
        this._spawnBlueberryCloud(p, pickZ, false);
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantWitchHazel")) {
        // PlantWitchHazel::vfunc_18 @ 0xf421d4: normal transformation cast & Play_WitchHazel_Fire event
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, null, false, prof, tierProps));
        }
        const exclTgt = tierProps.ZombieTargetingExcludelist || null;
        const minWx = LAWN_X + p.col * CELL_W;
        const isDarkWiz = (z) => Boolean(z.isWizard || this._h2_hasItem(z.classChain || [], "ZombieDarkWizard"));
        const cands = this.zombies
          .filter((z) => {
            if (z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown || z.hp <= 0) return false;
            if (Math.abs(z.row - p.row) > 1 || z.x < minWx || z.x > LAWN_X + 8.95 * CELL_W) return false;
            if (exclTgt && this._h2_evalListSpec(exclTgt, [z.id, z.typeName], z.classChain)) return false;
            return true;
          })
          .sort((a, b) => {
            const wa = isDarkWiz(a) ? 1 : 0;
            const wb = isDarkWiz(b) ? 1 : 0;
            if (wa !== wb) return wb - wa;
            return Math.hypot(a.x - footX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - footX, (b.row - p.row) * CELL_H);
          });
        if (!cands.length) return false;
        this._castWitchHazelOnZombie(p, cands[0], false);
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantCitron")) {
        const cAct0 = (p.actions && p.actions[0]) || null;
        const cSpec = (cAct0 && cAct0.projSpec) || p.projectileSpec;
        if (cSpec && cSpec.pam) this._getPam("popanim", cSpec.pam);
        if (cSpec && cSpec.impactPam) this._getPam("popanim", cSpec.impactPam);
        const cSo = (cAct0 && cAct0.SpawnOffset)
          ? [Number(cAct0.SpawnOffset.x ?? 20), Number(cAct0.SpawnOffset.y ?? -20)]
          : ((cSpec && cSpec.spawnOffset) || [20, -20]);
        const cSx = footX + cSo[0] * BOARD_TO_PX;
        const cSy = footY + cSo[1] * bpxYAttack;
        const pr = this._makeProjectileFromPlant(p, cSx, cSy, p.row, projSpd || 420, 0, 1.0, cSpec);
        pr.dmg = (typeof p.dmg === "number" && p.dmg > 0) ? p.dmg : Number((cSpec && cSpec.baseDamage) ?? 0);
        pr.splash = Number(p.splash ?? (cSpec && cSpec.splashDamage) ?? 0);
        if (p.stunDuration > 0) pr.stunDur = p.stunDuration;
        this.projectiles.push(pr);
        p.citronState = "recovery";
        p.citronPhaseTimer = Number(p.citronRecoveryTime || (43.0 / 30.0));
        p.citronPhaseElapsed = 0;
        p.reloadTimer = 0;
        if (p.m_framework && Array.isArray(fwChain) && fwChain[0] === "PlantCitron") p.m_framework.m_state = 12;
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantGumnut")) {
        const tgt = this.zombies
          .filter((z) => !z.hypnotized && !z.flying && (z.gumHp || 0) <= 0 && z.row === p.row && z.x > footX && z.x <= footX + CELL_W * 3.8)
          .sort((a, b) => a.x - b.x)[0];
        if (!tgt) return false;
        const nextGum = Math.max(tgt.gumHp || 0, p.gumHp || 3000);
        tgt.gumHp = nextGum;
        tgt.maxGumHp = Math.max(tgt.maxGumHp || 0, nextGum);
        tgt.gumTimer = 999;
        if (!tgt.isGumObstacle && !tgt.bleedingOut && !tgt.dyingHeadless && !tgt.isGarg) {
          tgt.eating = true;
          if (typeof tgt.eatAnimTime !== "number") tgt.eatAnimTime = 0;
        }
        this.zombieConditionsApplied++;
        if (tierProps.IsConsumable) {
          const selfIdx = this.plants.indexOf(p);
          if (selfIdx !== -1) this.plants.splice(selfIdx, 1);
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantCeleryStalker")) {
        const behindTargets = this.zombies.filter((z) => !z.hypnotized && !z.flying && !z.bleedingOut && z.row === p.row && (footX - z.x) >= 12 && (footX - z.x) <= 132);
        if (!behindTargets.length) return false;
        const celFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
        for (const t of behindTargets) {
          this._damageZombie(t, Number(p.dmg ?? 30), true, [], false, { damageFlags: celFlags });
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantGuacodile") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        // PlantGuacodile::vfunc_18 @ 0xdf8d34: spawns Actions[0] GuacodileDefault pit projectile
        return Boolean(p.m_framework.onPlantDying(this, 0, 0));
      }

      if (this._h2_hasItem(fwChain, "PlantParsnip")) {
        const act0Pn = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || { mX: -32, mWidth: 140 };
        const leftBuPn = Number(act0Pn.mX ?? -32);
        const rightBuPn = leftBuPn + Number(act0Pn.mWidth ?? 140);
        const minPnX = footX + leftBuPn * BOARD_TO_PX;
        const maxPnX = footX + rightBuPn * BOARD_TO_PX;
        const snipDmg = Number(p.dmg ?? (prof && prof.damage) ?? 80);
        let hitAnyPn = false;
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const tz = this.zombies[zi];
          if (!tz || tz.hp <= 0 || tz.hypnotized || tz.bleedingOut || tz.mowedDown || tz.isUnderDancerPiano || tz.flying) continue;
          if (tz.row === p.row && tz.x >= minPnX && tz.x <= maxPnX) {
            this._damageZombie(tz, snipDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            hitAnyPn = true;
          }
        }
        for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (gx >= minPnX && gx <= maxPnX) {
            g.hp -= snipDmg;
            hitAnyPn = true;
            if (g.hp <= 0) {
              if (typeof this._h4_destroyGridItemWithEffects === "function") {
                this._h4_destroyGridItemWithEffects(gi, false);
              } else {
                this._recordDestroyedGridItem(g.id);
                this.gridItems.splice(gi, 1);
              }
            }
          }
        }
        return hitAnyPn;
      }

      if (
        this._h2_hasItem(fwChain, "PlantChomper") ||
        this._h2_hasItem(fwChain, "PlantToadstool") ||
        this._h2_hasItem(fwChain, "PlantBonkchoy") ||
        this._h2_hasItem(fwChain, "PlantWasabiWhip") ||
        this._h2_hasItem(fwChain, "PlantPokra") ||
        this._h2_hasItem(fwChain, "PlantHeadbutterLettuce")
      ) {
        const isChomperFw = this._h2_hasItem(fwChain, "PlantChomper");
        const isToadstoolFw = this._h2_hasItem(fwChain, "PlantToadstool");
        const isChomperLike = isChomperFw || isToadstoolFw || this._h2_hasItem(fwChain, "PlantSnapPea");
        const isWhip = this._h2_hasItem(fwChain, "PlantWasabiWhip") || this._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
        const isTongue = isToadstoolFw || this._h2_hasItem(fwChain, "PlantSnapPea");
        const isBonkFw = this._h2_hasItem(fwChain, "PlantBonkchoy");
        if (isBonkFw && Array.isArray(fwChain) && fwChain[0] === "PlantBonkchoy" && p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
          // PlantBonkchoy::vfunc_16 (0xe2cfb0): use_special melee punch, 2000.0f uppercut finisher & Play_Bonk / Play_Plant_BonkChoy_Impact_Final
          return Boolean(p.m_framework.setupPlantAnimRig(this, { p, prof, tierProps, footX }));
        }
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
        const targets = this.zombies.filter((z) => {
          if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
          if (z.row !== p.row || z.x < footX - leftR || z.x > footX + range) return false;
          if (isChomperFw && z.flying) return false;
          if (isToadstoolFw && z.flying && this._w6b_isZombieInChewExclude(z, p.chewExclude)) return false;
          return true;
        });

        if (isChomperLike) {
          if (!targets.length) {
            let giIdx = -1;
            let bestGiDist = Infinity;
            for (let gi = 0; gi < this.gridItems.length; gi++) {
              const gCand = this.gridItems[gi];
              if (!gCand || gCand.row !== p.row) continue;
              const ok = typeof this._h4_isBiteableObstacleGridItem === "function"
                ? this._h4_isBiteableObstacleGridItem(gCand)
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
            const g = this.gridItems[giIdx];
            const giDmg = isToadstoolFw
              ? Number(tierProps.NormalTongueSlapDamage ?? p.chewDamage ?? 30)
              : Number(p.chewDamage || 200);
            g.hp -= giDmg;
            if (g.hp <= 0) {
              if (typeof this._h4_destroyGridItemWithEffects === "function") {
                this._h4_destroyGridItemWithEffects(giIdx, false);
              } else {
                const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
                if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(giIdx, false);
                else {
                  this._recordDestroyedGridItem(g.id);
                  this.gridItems.splice(giIdx, 1);
                }
              }
            }
            return true;
          }
          targets.sort((a, b) => Math.abs(a.x - footX) - Math.abs(b.x - footX));
          const chTgt = targets[0];
          const excl = this._w6b_isZombieInChewExclude(chTgt, p.chewExclude);
          if (excl) {
            const biteDmg = isToadstoolFw
              ? Number(tierProps.NormalTongueSlapDamage ?? p.chewDamage ?? 30)
              : Number(p.chewDamage ?? (prof && prof.chewDamage) ?? 200);
            this._damageZombie(chTgt, biteDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          } else {
            this._dropZombieLootAndScoreOnce(chTgt);
            const ziCh = this.zombies.indexOf(chTgt);
            if (ziCh !== -1) this.zombies.splice(ziCh, 1);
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
                  this._spawnSunOrb(footX, footY - 24, sunGain, null, false);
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
              if (this._h2_hasItem(fwChain, "PlantSnapPea")) {
                p.snapPeaPendingSpit = true;
              }
            }
          }
          return true;
        }

        if (isBonkFw && typeof this._classifyBonkChoyTargets === "function") {
          const cls = this._classifyBonkChoyTargets(p);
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
            this.zombies.includes(lockedT)
          ) {
            const zBx = typeof this._h4_screenToBoardX === "function"
              ? this._h4_screenToBoardX(lockedT.x)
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
              const giRealIdx = this.gridItems.indexOf(bestG.g);
              const gm = gridIdx && gridIdx.byId.get(String(bestG.g.id || "").toLowerCase());
              if (giRealIdx !== -1) {
                if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(giRealIdx, false);
                else {
                  this._recordDestroyedGridItem(bestG.g.id);
                  this.gridItems.splice(giRealIdx, 1);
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
            const isFinisher = this._isBonkKillingBlowOnNormalZombie(p, primaryT);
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
        const isPokra = this._h2_hasItem(fwChain, "PlantPokra");
        const isWasabi = this._h2_hasItem(fwChain, "PlantWasabiWhip");
        const maxHit = isPokra ? 4 : Math.max(1, Number(tierProps.TargetCount || 1));
        const stallCond = this._h2_condName(35) || this._h2_condName(0);
        const pinCond = this._h2_condName(3);
        const strikeSlowDur = Number((prof && prof.suffixStats.StrikeSlowDuration) ?? tierProps.StrikeSlowDuration ?? 5.0);
        const hitCondSpecs = isPokra && stallCond ? [{ cond: stallCond, min: strikeSlowDur, max: strikeSlowDur, value: null }] : [];
        const meleeFlags = isWasabi ? ["fire", "ash_death", "bypass_shield"] : ["bypass_shield"];

        for (let ti = 0; ti < targets.length && ti < maxHit; ti++) {
          const t = targets[ti];
          this._damageZombie(t, p.dmg, true, [], isWasabi, { damageFlags: meleeFlags, condSpecs: hitCondSpecs });
          if (this._h2_hasItem(fwChain, "PlantHeadbutterLettuce") && pinCond && Math.random() < Number(tierProps.ButterChance || 0.35)) {
            this._applyZombieCondition(t, pinCond, Number(tierProps.ButterDuration || 4.0));
          }
        }

        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantLaserBean") || this._h2_hasItem(fwChain, "PlantFumeshroom")) {
        const isFume = this._h2_hasItem(fwChain, "PlantFumeshroom");
        if (isFume && Array.isArray(fwChain) && fwChain[0] === "PlantFumeshroom" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          // PlantFumeshroom::vfunc_18 (0xe10cbc) -> sub_e11068 (0xe11068) -> sub_e10520 (0xe10520)
          return Boolean(p.m_framework.onPlantDying(this, { p, prof, tierProps, spec, footX, footY, bpxYAttack, gridIdx }));
        }
        // PlantLaserBean::vfunc_18 (0xe46e48) & vfunc_59 (0xe46e1c): lane piercing laser, Play_LaserBean_Fire, & post-attack idle state
        if (!isFume && Array.isArray(fwChain) && fwChain[0] === "PlantLaserBean" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          if (!p._laserBeanInited && typeof p.m_framework.initPlantFramework === "function") {
            p._laserBeanInited = true;
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          return Boolean(p.m_framework.onPlantDying(this, { footX, footY, bpxYAttack, spec, gridIdx }));
        }
        const minReach = isFume ? (LAWN_X + p.col * CELL_W) : (footX - 8);
        const maxReach = isFume
          ? Math.min(LAWN_X + COLS * CELL_W + 24, LAWN_X + (p.col + 5) * CELL_W)
          : (LAWN_X + COLS * CELL_W + 160);
        // Laser Bean authors its beam directly inside PAM_POPANIM_PLANT_LASERBEAN (attack / plantfood), so only Fume-shroom spawns an external bubble beam splat.
        const beamPamId = isFume ? "POPANIM_EFFECTS_FUMESHROOM_BUBBLES" : "";
        if (beamPamId) {
          this._getPam("popanim", beamPamId);
          const beamX = isFume ? (footX - 85.0 * BOARD_TO_PX) : (footX - 100.0 * BOARD_TO_PX);
          const beamY = isFume ? (footY - 115.0 * bpxYAttack) : (footY - 105.0 * bpxYAttack);
          this.splats.push({
            pam: beamPamId,
            clip: isFume ? "special" : this._h2_pickPamClipVariant(spec && spec.clips, p.tier || 1, "animation"),
            pamAnchor: (spec && spec.pamAnchor) || [0, 0],
            pamAnchorInPamUnits: !(spec && spec.pamAnchor),
            scale: (spec && spec.scale) || 1.0,
            x: beamX,
            y: beamY,
            elapsed: 0,
            dur: isFume ? (36.0 / 30.0) : 0.42,
          });
        }
        // PlantLaserBean::vfunc_18 (0xe46e48): Laser Bean never spawns POPANIM_EFFECTS_LASERBEAN_LASER_HIT in libPVZ2.so; only Fume-shroom spawns POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT
        const hitPamId = isFume ? "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT" : ((spec && spec.impactPam) || "");
        if (hitPamId) this._getPam("popanim", hitPamId);
        const beamFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
        if (!this._h2_hasItemCI(beamFlags, "bypass_shield")) beamFlags.push("bypass_shield");
        const beamCondSpecs = (spec && Array.isArray(spec.conditionSpecs)) ? spec.conditionSpecs : [];
        const hitTorsoY = footY - 32.0 * bpxYAttack;
        for (const z of this.zombies) {
          if (!z.hypnotized && !z.isUnderDancerPiano && !z._thymeWarp && z.row === p.row && z.x >= minReach && z.x <= maxReach) {
            this._damageZombie(z, Number(p.dmg ?? 0), true, p.conditions || [], false, { damageFlags: beamFlags, condSpecs: beamCondSpecs });
            if (hitPamId) {
              const zHalfW = z.hitRect && z.hitRect.mWidth ? Math.max(16, z.hitRect.mWidth * 0.5 * BOARD_TO_PX) : 22;
              this.splats.push({ pam: hitPamId, clip: "animation", x: z.x - zHalfW * 0.4, y: hitTorsoY, elapsed: 0, dur: isFume ? (14.0 / 30.0) : 0.28 });
            }
          }
        }
        for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
          const g = this.gridItems[gi];
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (g.destructible && g.hp > 0 && g.row === p.row && gx >= minReach && gx <= maxReach) {
            g.hp -= (p.dmg || 0);
            if (g.hp <= 0) {
              const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
              if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
              else {
                this._recordDestroyedGridItem(g.id);
                this.gridItems.splice(gi, 1);
              }
            }
          }
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantUltomato")) {
        // PlantUltomato::vfunc_59 (0xfa4bfc) & PlantUltomato::vfunc_96 (0xfa4e14) -> sub_fa2900 (0xfa2900)
        if (p.m_framework && typeof p.m_framework.removePlantEntity === "function") {
          return Boolean(p.m_framework.removePlantEntity(this, tierProps));
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantShadowPeashooter") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        return Boolean(p.m_framework.onPlantDying(this, tierProps));
      }

      if (this._h2_hasItem(fwChain, "PlantTigerGrass")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          p.m_framework.onPlantDying(this, tierProps);
          return true;
        }
        const tSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || spec;
        const tpr = this._makeProjectileFromPlant(p, footX + 24, footY - 22, p.row, Math.max(340, projSpd), 0, 1.0, tSpec);
        tpr.maxLifetime = 0.85;
        tpr.pierce = false;
        this.projectiles.push(tpr);
        return true;
      }

      if (this._h2_hasItem(p.classChain || [], "HollyBarrierLeafProps") || p.animRigClass === "PlantAnimRig_HollyBarrierLeaf") {
        const act0 = p.actions && p.actions[0];
        if (!act0) return false;
        const stDur = Number(act0.StunDuration || 0);
        const hDmg = Number(act0.Damage || 0);
        const stunTok = this._h2_condName(2);
        const targetableZ = (z) => !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && z.hp > 0;
        let hitAny = false;
        for (const z of this.zombies) {
          if (!targetableZ(z) || z.row !== p.row) continue;
          if (z.x >= footX - CELL_W * 0.65 && z.x <= footX + CELL_W * 1.85) {
            if (hDmg > 0) this._damageZombie(z, hDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            if (stunTok && stDur > 0) this._applyZombieCondition(z, stunTok, stDur);
            hitAny = true;
          }
        }
        return hitAny;
      }

      if (this._h2_hasItem(fwChain, "PlantRedStinger")) {
        if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          // PlantRedStinger::vfunc_86 @ 0xe7d4d0 ("use_attack" / "use_action")
          const evCmdRs = (p._activeActionEvt && p._activeActionEvt.cmd) ? String(p._activeActionEvt.cmd) : "use_attack";
          return Boolean(p.m_framework.onPlantAnimEvent(this, evCmdRs, prof));
        }
        const isUseActionCmd = Boolean(p._activeActionEvt && p._activeActionEvt.cmd === "use_action");
        const pActsRs = (prof && prof.actions) || p.actions || [];
        const zAct = (isUseActionCmd && pActsRs[0] && pActsRs[0].projSpec)
          ? pActsRs[0]
          : this._h2_resolveRedStingerZoneAction(p, prof);
        if (!zAct || !zAct.projSpec) return false;
        const rSpec = zAct.projSpec;
        const rSo = rSpec.spawnOffset || [14, -20];
        const rawSpawnX = footX + rSo[0] * BOARD_TO_PX;
        const clampedX = rSpec.speed < 0
          ? clamp(rawSpawnX, LAWN_X + 24, LAWN_X + COLS * CELL_W + 12)
          : clamp(rawSpawnX, LAWN_X - 28, LAWN_X + COLS * CELL_W - 12);
        const rSpawnY = footY + rSo[1] * bpxYAttack;
        const rVx = (rSpec.speed || 320) * BOARD_TO_PX;
        const pvineHost = !p.isVine && this.plants.find((vp) => vp.isVine && vp.col === p.col && vp.row === p.row && this._h2_hasItem(vp.frameworkChain || [], "PlantPvine"));
        let rVineMult = 1.0;
        if (pvineHost) {
          const pvCat = this.plantMap.get(String(pvineHost.id || "").toLowerCase());
          const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
          rVineMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
        }
        const locSt = Number(p.redStingerLocState ?? p.locZone ?? 0);
        const leftMaxCol = (prof && Array.isArray(prof.locationData) && prof.locationData[0] && prof.locationData[0].RightmostColumn !== undefined)
          ? Number(prof.locationData[0].RightmostColumn)
          : 2;
        let shotCnt = 1;
        if (rSpec.speed > 0 && !p._activeActionEvt) {
          if (leftMaxCol === 1) {
            shotCnt = locSt === 1 ? 2 : 1;
          } else if (prof && prof.actions && prof.actions[0] && prof.actions[1] && prof.actions[0]._projAlias === prof.actions[1]._projAlias) {
            shotCnt = locSt === 0 ? 2 : 1;
          }
        }
        const zDmg = Number(zAct.Damage ?? (rSpec && rSpec.baseDamage) ?? p.dmg ?? 30);
        const zShotSpec = Object.assign({}, rSpec, { baseDamage: zDmg });
        const cdMin = Number(zAct.CooldownTimeMin ?? 0);
        const cdMax = Number(zAct.CooldownTimeMax ?? cdMin);
        if (cdMin > 0 && cdMin < 90000) {
          p.fireIntervalMin = cdMin;
          p.fireIntervalMax = cdMax > 0 ? cdMax : cdMin;
          p.fireInterval = Math.max(0.2, (cdMin + (cdMax > 0 ? cdMax : cdMin)) * 0.5);
        }
        const pr0 = this._makeProjectileFromPlant(p, clampedX, rSpawnY, p.row, rVx, 0, rVineMult, zShotSpec);
        this.projectiles.push(pr0);
        if (shotCnt > 1) {
          if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
          p.pendingBurstQueue.push({
            delay: 9.0 / 30.0,
            dx: clampedX - footX,
            dy: rSpawnY - footY,
            row: p.row,
            vx: rVx,
            vy: 0,
            dmgMult: rVineMult,
            customSpec: zShotSpec,
          });
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantNightshade")) {
        // PlantNightshade::vfunc_18 @ 0xe8f888 -> sub_e8f724 & sub_10b0608 ("Play_Plant_NightShade_Fire")
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, prof, false));
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantSnapdragon")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSnapdragon" && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          // PlantSnapdragon::vfunc_18 (0xeadc50) & PlantSnapdragon::vfunc_86 (0xead590) -> sub_76204c (0x76204c)
          if (typeof p.m_framework.onPlantDying === "function") {
            p.m_framework.onPlantDying(this, { p, prof, tierProps });
          }
          return Boolean(p.m_framework.onPlantAnimEvent(this, "use_action", tierProps));
        }
        const lbNorm = prof && prof.linearBurstNormal;
        if (lbNorm) {
          this._h2_triggerLinearBurst(p, prof, lbNorm, false);
        }
        return true;
      }

      if (
        this._h2_hasItem(fwChain, "PlantPhatBeet") ||
        this._h2_hasItem(fwChain, "PlantGhostPepper") ||
        this._h2_hasItem(fwChain, "PlantKiwiBeast") ||
        this._h2_hasItem(fwChain, "PlantElectricitea")
      ) {
        const isPhat = this._h2_hasItem(fwChain, "PlantPhatBeet");
        const isGhost = this._h2_hasItem(fwChain, "PlantGhostPepper");
        const isKiwi = this._h2_hasItem(fwChain, "PlantKiwiBeast");
        const isTea = this._h2_hasItem(fwChain, "PlantElectricitea");
        const kiwiMul = isKiwi ? Math.max(1, p.kiwiStage || 1) : 1;
        const radTilesAoe = isPhat ? 1.6 : (1.5 * kiwiMul);
        const leftSpan = CELL_W * radTilesAoe;
        const rightSpan = CELL_W * radTilesAoe;
        const rowSpan = kiwiMul >= 3 ? 2 : 1;
        const inRange = this.zombies.filter(
          (z) => z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && Math.abs(z.row - p.row) <= rowSpan && z.x >= footX - leftSpan && z.x <= footX + rightSpan
        );

        let pulseDmg = p.dmg || 0;
        let isFireAoe = Boolean(tierProps.IsHotPlant);
        let aoeFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
        const extraConds = [];

        if (isPhat || isKiwi) {
          p.phatThumps = (p.phatThumps || 0) + 1;
          const ratioMin = Number(tierProps.PowerfulAttackRatioMin || 5);
          // PlantPhatBeet::vfunc_116 @ 0xe30ea0 & sub_e30db4 @ 0xe30db4: use exact countdown roll for Phat Beet
          const isPowerful = (isPhat && p.m_framework && typeof p.m_framework.m_isNextPowerful === "boolean")
            ? p.m_framework.m_isNextPowerful
            : (ratioMin < 100 && p.phatThumps % Math.max(3, ratioMin) === 0);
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
          this._getPam("popanim", pbPam);
          this.splats.push({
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
            this._getPam("popanim", pbHitPam);
            for (let pi = 0; pi < inRange.length; pi++) {
              const pz = inRange[pi];
              const pzRow = typeof pz.visualRow === "number" ? pz.visualRow : pz.row;
              this.splats.push({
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
          this._getPam("popanim", boltPam);
          this._getPam("popanim", hitPam);
          const lightningFlag = this._h2_condName(5) || "lightning";
          if (!this._h2_hasItemCI(aoeFlags, lightningFlag)) aoeFlags.push(lightningFlag);
          for (let ti = 0; ti < inRange.length; ti++) {
            const tz = inRange[ti];
            const zy = LAWN_Y + (tz.row + ZOMBIE_CELL_Y) * CELL_H - 42;
            this.splats.push({ pam: boltPam, clip: "idle", x: tz.x, y: zy, scale: 0.92, elapsed: 0, dur: 0.34 });
            this.splats.push({ pam: hitPam, clip: "animation", x: tz.x, y: zy, scale: 0.92, elapsed: 0, dur: 0.28 });
          }
        }

        if (isFireAoe) {
          if (!this._h2_hasItemCI(aoeFlags, "fire")) aoeFlags.push("fire");
          if (!this._h2_hasItemCI(aoeFlags, "ash_death")) aoeFlags.push("ash_death");
        }
        for (const z of inRange) {
          this._damageZombie(z, pulseDmg, true, [], isFireAoe, { damageFlags: aoeFlags });
          for (let ci = 0; ci < extraConds.length; ci++) {
            const cc = extraConds[ci];
            const cdur = this._h2_sampleRange(cc.Duration, 6);
            if (cdur > 0) this._applyZombieCondition(z, cc.Condition, cdur);
          }
        }
        if (isPhat && pulseDmg > 0) {
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            if (!g || !g.destructible || g.hp <= 0 || Math.abs(g.row - p.row) > rowSpan) continue;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            if (gx >= footX - leftSpan && gx <= footX + rightSpan) {
              g.hp -= pulseDmg;
              if (g.hp <= 0) {
                if (typeof this._h4_destroyGridItemWithEffects === "function") {
                  this._h4_destroyGridItemWithEffects(gi, false);
                } else {
                  this._recordDestroyedGridItem(g.id);
                  this.gridItems.splice(gi, 1);
                }
              }
            }
          }
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantXShot")) {
        if (p.m_framework && typeof p.m_framework.fire === "function") {
          return p.m_framework.fire(this, 0);
        }
        const quads = this._h2_getXShotQuadrantSpecs(p, footX, footY, prof);
        let firedAnyQuad = false;
        const bpxY = CELL_H / 76.0;
        const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
        this._getPam("popanim", muzzlePam);
        const clusterSteps = [0, 18.0, 36.0];
        for (let qi = 0; qi < quads.length; qi++) {
          const qs = quads[qi];
          if (!this._h2_rayHitsBoardTarget(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags)) {
            continue;
          }
          firedAnyQuad = true;
          const mRot = Math.atan2(qs.vy, qs.vx) - Math.PI * 0.75;
          this.splats.push({
            pam: muzzlePam,
            clip: "animation",
            pamAnchor: null,
            pamAnchorInPamUnits: false,
            x: qs.sx,
            y: qs.groundY - qs.zHeight,
            rot: mRot,
            scale: 1.0,
            elapsed: 0,
            dur: 0.24,
          });
          for (let ci = 0; ci < clusterSteps.length; ci++) {
            const offB = clusterSteps[ci];
            const oxPx = qs.dirX * offB * BOARD_TO_PX;
            const oyPx = qs.dirY * offB * bpxY;
            const cSpec = qs.spec
              ? Object.assign({}, qs.spec, {
                _groundY: qs.groundY + oyPx,
                _zHeight: qs.zHeight,
              })
              : null;
            const pShot = this._makeProjectileFromPlant(p, qs.sx + oxPx, qs.groundY + oyPx - qs.zHeight, p.row, qs.vx, qs.vy, 1.0, cSpec);
            pShot.y = qs.groundY + oyPx - qs.zHeight;
            pShot.startY = pShot.y;
            pShot.groundY = qs.groundY + oyPx;
            pShot.zHeight = qs.zHeight;
            pShot.zHeightPx = qs.zHeight;
            pShot.multiRowDiag = true;
            this.projectiles.push(pShot);
          }
        }
        return firedAnyQuad;
      }

      if (this._h2_hasItem(fwChain, "PlantStarFruit")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantStarFruit" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, p, footX, footY, prof));
        }
        if (!this._h2_canStarFruitAcquireTarget(p, footX, footY, prof)) return false;
        const rays = this._h2_getStarFruitRaySpecs(p, footX, footY, prof, null, false);
        for (let ri = 0; ri < rays.length; ri++) {
          const rs = rays[ri];
          const rSpec = rs.spec
            ? Object.assign({}, rs.spec, {
              _groundY: rs.groundY,
              _zHeight: 0,
            })
            : null;
          const spr = this._makeProjectileFromPlant(p, rs.sx, rs.sy, p.row, rs.vx, rs.vy, 1.0, rSpec);
          spr.multiRowDiag = true;
          spr.zHeightPx = rs.zHeight;
          this.projectiles.push(spr);
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantArmamintPeashooter")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, 0));
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantHollyKnight")) {
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantBloomingHearts") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        // PlantBloomingHearts::vfunc_18 @ 0xf1afe8: normal lobbed throw + Play_Cabbagepult_Throw Wwise audio
        return Boolean(p.m_framework.onPlantDying(this, prof, false));
      }

      if (this._h2_hasItem(fwChain, "PlantMelonpult") && Array.isArray(fwChain) && fwChain[0] === "PlantMelonpult" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        // PlantMelonpult 0xe074b4 -> 0xe078dc (Play_Plant_MelonPult_Attack) & 0xe07a44 -> sub_ca2d50 (0xca2d50)
        return Boolean(p.m_framework.onPlantDying(this, null, 0, { p, prof, tierProps, px, py, footX, footY, projSpd, spec }));
      }

      if (this._h2_hasItem(fwChain, "PlantStickybombRice")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          // PlantStickybombRice::vfunc_18 @ 0xfceb9c -> sub_fcee70 @ 0xfcee70 & sub_fcf214 @ 0xfcf214
          return Boolean(p.m_framework.onPlantDying(this, 0, prof, tierProps));
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantAppleMortar") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        return Boolean(p.m_framework.onPlantDying(this, 0));
      }
      if (
        this._h2_hasItem(fwChain, "PlantThreepeater") ||
        this._h2_hasItem(fwChain, "PlantAppleMortar") ||
        this._h2_hasItem(fwChain, "PlantDandelion")
      ) {
        const isThreepeater = this._h2_hasItem(fwChain, "PlantThreepeater");
        if (isThreepeater && Array.isArray(fwChain) && fwChain[0] === "PlantThreepeater" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          // PlantThreepeater::vfunc_18 (0xeb9b10)
          return Boolean(p.m_framework.onPlantDying(this, { p, prof, tierProps, px, py, footX, footY, so, projSpd, spec }));
        }
        const isDandelion = this._h2_hasItem(fwChain, "PlantDandelion");
        if (isDandelion && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, null, 0));
        }
        const bpxY = CELL_H / 76.0;
        for (const dr of [-1, 0, 1]) {
          const rr = p.row + dr;
          if (rr < 0 || rr >= ROWS) continue;
          const rTarget = useBasketRel
            ? (
              this.zombies.filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === rr && z.x > footX - 36).sort((a, b) => a.x - b.x)[0] ||
              this.gridItems.filter((g) => g.destructible && g.row === rr && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX).map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: rr, speed: 0, eating: true }))[0] ||
              null
            )
            : null;
          if (useBasketRel && this._h2_hasItem(fwChain, "PlantStickybombRice") && !rTarget) continue;
          const targetLaneY = LAWN_Y + (rr + PLANT_CELL_Y) * CELL_H + so[1] * bpxY;
          if ((isThreepeater || isDandelion) && dr !== 0) {
            const initOffBoard = isThreepeater ? 25.0 : 12.0;
            const initOffY = dr * initOffBoard * bpxY;
            const remDy = dr * (76.0 - initOffBoard) * bpxY;
            const curveDur = isThreepeater ? (350.0 / 850.0) : 0.48;
            const curveVy = (2.0 * remDy) / curveDur;
            const tpr = this._makeProjectileFromPlant(p, px, py + initOffY, rr, projSpd, curveVy, 1.0, null, null);
            tpr.groundY = footY + initOffY;
            tpr.zHeightPx = Math.max(0, tpr.groundY - tpr.y);
            tpr._threepeaterDecel = -curveVy / curveDur;
            tpr.targetLaneY = targetLaneY;
            if (isThreepeater) {
              tpr.rotateToVel = true;
              tpr.rot = Math.atan2(curveVy, projSpd);
            }
            this.projectiles.push(tpr);
          } else {
            const spawnY = useBasketRel ? footY : targetLaneY;
            const lpr = this._makeProjectileFromPlant(p, px, spawnY, rr, projSpd, 0, 1.0, null, rTarget);
            this.projectiles.push(lpr);
          }
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantSplitpea")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function" && typeof p.m_framework.onPlantAnimEvent === "function") {
          const evtCmd = String((p._activeActionEvt && p._activeActionEvt.cmd) || "use_action").toLowerCase();
          if (evtCmd === "use_action2") {
            return Boolean(p.m_framework.onPlantAnimEvent(this, "use_action2", null));
          }
          return Boolean(p.m_framework.onPlantDying(this, null, 0));
        }
        const hasAnyLaneTarget = (
          this.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row) ||
          this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
        );
        if (!hasAnyLaneTarget) return false;
        const front = true;
        const back = true;
        if (front) {
          this.projectiles.push(this._makeProjectileFromPlant(p, px, py, p.row, projSpd, 0));
        }
        if (back) {
          const backAct = p.actions && p.actions[1];
          const backSpec = (backAct && backAct.projSpec) || spec;
          const backSo = (backSpec && backSpec.spawnOffset) || [-35, -32];
          const backDx = backSo[0] * BOARD_TO_PX;
          const backDy = backSo[1] * (CELL_H / 76.0);
          const backSpd = ((backSpec && backSpec.speed) ? backSpec.speed * BOARD_TO_PX : projSpd);
          const backPr = this._makeProjectileFromPlant(p, footX + backDx, footY + backDy, p.row, -backSpd, 0, 1.0, backSpec);
          backPr.mirrored = true;
          if (backSpec && backSpec.baseDamage > 0) backPr.dmg = backSpec.baseDamage;
          this.projectiles.push(backPr);
          if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
          p.pendingBurstQueue.push({
            delay: 0.15,
            dx: backDx,
            dy: backDy,
            row: p.row,
            vx: -backSpd,
            vy: 0,
            mirrored: true,
            customSpec: backSpec,
          });
        }
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantHomingThistle") || this._h2_hasItem(fwChain, "PlantDartichoke")) {
        if (spec && spec.className === "DusklobberProjectile") {
          const rowOffsets = p.shadowPowered ? [-1, 0, 1] : [0];
          let launchedDusk = false;
          for (let ri = 0; ri < rowOffsets.length; ri++) {
            const rr = p.row + rowOffsets[ri];
            if (rr < 0 || rr >= ROWS) continue;
            const rTgt = this.zombies
              .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === rr && z.x > footX - 36)
              .sort((a, b) => a.x - b.x)[0] ||
              this.gridItems
                .filter((g) => g.destructible && g.row === rr && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
                .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: rr, speed: 0, eating: true }))[0] ||
              null;
            const dPr = this._makeProjectileFromPlant(p, px, py, rr, projSpd, 0, 1.0, spec, rTgt);
            this.projectiles.push(dPr);
            launchedDusk = true;
          }
          return launchedDusk;
        }
        const onlyRow = this._h2_hasItem(fwChain, "PlantDartichoke");
        // PlantHomingThistle::vfunc_18 (0xee019c) & vfunc_34 (0xee06a0): spawn HomingThistleLeaf and bind m_overrideTarget
        if (!onlyRow && Array.isArray(fwChain) && fwChain[0] === "PlantHomingThistle" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, null, 0, { px, py, footX, footY, projSpd, spec, tierProps }));
        }
        if (onlyRow && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          // PlantDartichoke::vfunc_18 (0xfa72c0): priority target lock, 30% critical dart roll, ammo decrement & rig layer sync
          return Boolean(p.m_framework.onPlantDying(this, null, 0, { prof, tierProps }));
        }
        const t = this._findThistleTarget(p, footX, onlyRow);
        if (!t) return false;
        let useLeafSpec = spec;
        if (onlyRow && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
          if (Math.random() < Number(tierProps.DartichokeNormalBoostChance || 0.3)) {
            useLeafSpec = p.actions[2].projSpec;
          }
        }
        const initLeafAng = 0;
        const leafBoardSpd = Number((useLeafSpec && useLeafSpec.speed) || p.projBoardSpeed || 333);
        const pr = this._makeProjectileFromPlant(p, px, py, p.row, Math.cos(initLeafAng) * projSpd, Math.sin(initLeafAng) * projSpd, 1.0, useLeafSpec);
        pr.groundY = footY;
        pr.zHeight = Math.max(0, footY - py);
        pr.zHeightPx = pr.zHeight;
        pr.homingTarget = t;
        pr.homingAngle = initLeafAng;
        pr.rot = initLeafAng;
        pr.homingSpeed = projSpd;
        pr.homingBoardSpeed = leafBoardSpd;
        this.projectiles.push(pr);
        return true;
      }

      if (this._h2_hasItem(fwChain, "PlantLightningReed")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return p.m_framework.onPlantDying(this, null);
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantBowlingBulb")) {
        if (!Array.isArray(p.bulbAmmo)) p.bulbAmmo = [true, true, true];
        let fireSlot = (typeof p._nextBulbSlot === "number" && p.bulbAmmo[p._nextBulbSlot]) ? p._nextBulbSlot : -1;
        p._nextBulbSlot = -1;
        if (fireSlot === -1) {
          if (p.bulbAmmo[0]) fireSlot = 0;
          else if (p.bulbAmmo[1]) fireSlot = 1;
          else if (p.bulbAmmo[2]) fireSlot = 2;
        }
        if (fireSlot === -1) return false;
        p.bulbAmmo[fireSlot] = false;
        const bulbActionIndices = [0, 2, 3];
        const actSlot = bulbActionIndices[fireSlot];
        const actObjB = p.actions && p.actions[actSlot];
        const bSpec = (actObjB && actObjB.projSpec) || spec;
        const soB = (actObjB && actObjB.SpawnOffset)
          ? [Number(actObjB.SpawnOffset.x ?? 10), Number(actObjB.SpawnOffset.y ?? -16)]
          : [10, fireSlot === 0 ? -16 : (fireSlot === 1 ? -20 : -25)];
        const bPx = footX + soB[0] * plantScale * BOARD_TO_PX;
        const bPy = footY + soB[1] * plantScale * bpxYAttack;
        const rawBuSpd = Number((actObjB && actObjB.XVelocity) || (prof && prof.floatStats && prof.floatStats.ActionXVelocity) || (bSpec && bSpec.speed) || 375);
        const bulbSpd = rawBuSpd * BOARD_TO_PX;
        const pr = this._makeProjectileFromPlant(p, bPx, bPy, p.row, bulbSpd, 0, 1.0, bSpec);
        const slotDmg = Number((actObjB && actObjB.Damage) || (bSpec && bSpec.baseDamage) || (fireSlot === 0 ? 40 : (fireSlot === 1 ? 80 : 120)));
        if (slotDmg > 0) pr.dmg = slotDmg;
        this.projectiles.push(pr);
        return true;
      }

      const minAimX = useBasketRel ? (footX - 36) : (footX - 10);
      const isSapShot = this._h2_hasItem(fwChain, "PlantSapfling");
      let laneTargetZ = null;
      if (isSapShot) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSapfling" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, 0, { p, prof, tierProps, footX, footY, plantScale, spec, gridIdx }));
        }
        const exclSap = tierProps.TargetableZombieTypes || null;
        const sapCands = this.zombies
          .filter((z) => {
            if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z.hp <= 0) return false;
            if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle) return false;
            if (z.row !== p.row || z.x <= minAimX || z.x > LAWN_X + 8.95 * CELL_W) return false;
            if (exclSap && !this._h2_evalListSpec(exclSap, [z.id, z.typeName], z.classChain)) return false;
            return true;
          })
          .sort((a, b) => a.x - b.x);
        const unsappedCand = sapCands.find((z) => {
          const zc = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          return !this.gridItems.some((g) => {
            if (!g || g.col !== zc || g.row !== p.row) return false;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            return Boolean(gm && gm.isSap);
          });
        });
        laneTargetZ = unsappedCand || sapCands[0] || null;
        if (!laneTargetZ) return false;
      } else {
        laneTargetZ = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === p.row && z.x > minAimX)
          .sort((a, b) => a.x - b.x)[0] || null;
      }
      let targetObj = laneTargetZ;
      if (!targetObj && !isSapShot) {
        const gi = this.gridItems
          .filter((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
          .sort((a, b) => (a.worldX ?? (LAWN_X + (a.col + 0.5) * CELL_W)) - (b.worldX ?? (LAWN_X + (b.col + 0.5) * CELL_W)))[0];
        if (gi) {
          targetObj = { isGridTarget: true, x: gi.worldX ?? (LAWN_X + (gi.col + 0.5) * CELL_W), row: p.row, speed: 0, eating: true, chillTimer: 0 };
        }
      }

      let customShotSpec = null;
      if (this._h2_hasItem(fwChain, "PlantCactus")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          customShotSpec = p.m_framework.onPlantDying(this, targetObj) || customShotSpec;
        } else if (p.cactusPfBoosted && Array.isArray(p.actions) && p.actions[1] && p.actions[1].projSpec) {
          customShotSpec = p.actions[1].projSpec;
        }
      } else if (this._h2_hasItem(fwChain, "PlantSnowPea")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantSnowPea" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          customShotSpec = p.m_framework.onPlantDying(this, tierProps, prof);
        } else if (Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
          const freezeChance = Number((prof && prof.suffixStats.PercentChanceOfFreezingPea) ?? tierProps.PercentChanceOfFreezingPea ?? 0);
          if (freezeChance > 0 && Math.random() * 100 < freezeChance) {
            customShotSpec = p.actions[2].projSpec;
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantFirePeashooter")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantFirePeashooter" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          customShotSpec = p.m_framework.onPlantDying(this, tierProps, prof);
        } else if (Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
          const plasmaChance = Number((prof && prof.suffixStats.PercentChanceOfPlasmaPea) ?? tierProps.PercentChanceOfPlasmaPea ?? 0);
          if (plasmaChance > 0 && Math.random() * 100 < plasmaChance) {
            customShotSpec = p.actions[2].projSpec;
          }
        }
      }

      if (this._h2_hasItem(fwChain, "PlantInferno") && !(customShotSpec && customShotSpec._isPfShot)) {
        // PlantInferno::vfunc_18 @ 0xfe1718, vfunc_36 @ 0xfe1688 & vfunc_96 @ 0xfe1700
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          if ((!p._infernoInitDone || !p._infernoProbeInited) && typeof p.m_framework.initPlantFramework === "function") {
            p._infernoProbeInited = true;
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          const spawnedNorm = p.m_framework.onPlantDying(0, 0, this, prof, tierProps);
          if (Array.isArray(this.pendingAmbushActions)) {
            this.pendingAmbushActions.push({
              rem: Math.max(0.05, Number(p.attackAnimTimer || 0.7)),
              fn: () => {
                if (!Array.isArray(this.plants) || !this.plants.includes(p) || !p.m_framework) return;
                if (typeof p.m_framework.syncPlantAnimRigClips === "function") p.m_framework.syncPlantAnimRigClips();
                if (typeof p.m_framework.updatePlantAbility === "function") p.m_framework.updatePlantAbility(this, 0, tierProps);
              },
            });
          }
          return Boolean(spawnedNorm);
        }
      }

      if (this._h2_hasItem(fwChain, "PlantReincarnation")) {
        if (p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          if (p._activeActionEvt) {
            const isSpecialEvt = String(p._activeActionEvt.cmd || "").toLowerCase() === "use_attack" ? 1 : 0;
            p.m_framework.onPlantDying(targetObj, isSpecialEvt, this, tierProps);
          } else {
            const curStgR = clamp(Number(p.m_framework.m_growthLevel || p.reincarnationStage || 1), 1, 3);
            const volleyCntR = curStgR >= 3 ? 16 : 8;
            for (let vk = 0; vk < volleyCntR; vk++) {
              p.m_framework.onPlantDying(targetObj, 0, this, tierProps);
            }
          }
          return true;
        }
      }

      if (this._h2_hasItem(fwChain, "PlantPrimalPeashooter") && prof && prof.primaryAction) {
        // PlantPrimalPeashooter::vfunc_18 (0xe1cca8): polymorphic Actions[0] projectile spawn (PrimalPeashooterProjectile / DandelionProjectile)
        if (Array.isArray(fwChain) && fwChain[0] === "PlantPrimalPeashooter" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          return Boolean(p.m_framework.onPlantDying(this, targetObj, 0, {
            forceNormalAction: true,
            px,
            py,
            footX,
            footY,
            so,
            plantScale,
            projSpd,
            spec,
            customShotSpec,
            prof,
          }));
        }
        const pTrig = String(prof.primaryAction.TriggerType || "").toLowerCase();
        if (pTrig === "board" && spec) {
          const gpr = this._makeProjectileFromPlant(p, px, py, p.row, projSpd || 0, 0, 1.0, spec);
          this.projectiles.push(gpr);
          return true;
        }
        if (pTrig === "rect_grid" && prof.primaryAction.RectTriggerRange) {
          if (spec && spec.velZ > 0 && spec.initVelSpec) {
            const bpxYW = CELL_H / 76.0;
            const kin = this._sampleProjKinematics(spec);
            const startZPx = Math.max(0, -(so[1] || -50)) * bpxYW;
            const arcSpec = Object.assign({}, spec, { _zHeight: startZPx, _groundY: footY, _noAutoScatter: true });
            const wpr = this._makeProjectileFromPlant(p, px, footY - startZPx, p.row, kin.vx * BOARD_TO_PX, kin.vy * bpxYW, 1.0, arcSpec);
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
            this.projectiles.push(wpr);
            return true;
          }
          const rr = prof.primaryAction.RectTriggerRange;
          const minC = p.col + Number(rr.mX || 0);
          const maxC = minC + Number(rr.mWidth || 1);
          const rectTgt = this.zombies
            .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === p.row && ((z.x - LAWN_X) / CELL_W) >= minC - 0.2 && ((z.x - LAWN_X) / CELL_W) <= maxC + 0.2)
            .sort((a, b) => a.x - b.x)[0] || targetObj;
          const wpr = this._makeProjectileFromPlant(p, px, py, p.row, Math.abs(projSpd || 360), 0, 1.0, spec, rectTgt);
          wpr.lob = true;
          const dstX = rectTgt ? rectTgt.x : LAWN_X + ((minC + maxC) * 0.5) * CELL_W;
          wpr.lobEndX = clamp(dstX, LAWN_X + 16, LAWN_X + COLS * CELL_W - 10);
          wpr.lobEndY = LAWN_Y + (p.row + ZOMBIE_CELL_Y) * CELL_H - 38;
          wpr.flightTime = 0.88;
          wpr.peakH = 110;
          wpr.vx = (wpr.lobEndX - px) / 0.88;
          this.projectiles.push(wpr);
          return true;
        }
      }

      if (this._h2_hasItem(fwChain, "PlantPepperpult") && Array.isArray(fwChain) && fwChain[0] === "PlantPepperpult" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        return Boolean(p.m_framework.onPlantDying(this, targetObj, 0, { p, prof, tierProps, px, py, footX, footY, projSpd, spec }));
      }
      let shots = p.heads || 1;
      const isPeanutShot = this._h2_hasItem(fwChain, "PlantPeanut");
      const isPeapodShot = this._h2_hasItem(fwChain, "PlantPeapod") || this._h2_hasItem(fwChain, "PlantSunpod");
      if (this._h2_hasItem(fwChain, "PlantRepeater") && !(customShotSpec && customShotSpec._isPfShot)) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantRepeater" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          // PlantRepeater::vfunc_18 (0xe2f3e0): spawns two RepeaDefault peas separated by -40.0f board units on X
          return Boolean(p.m_framework.onPlantDying(this, { p, footX, footY, plantScale, customShotSpec, targetObj, so }));
        }
        shots = 2;
      }
      else if (isPeanutShot) shots = 1;
      else if (p._activeActionEvt) shots = 1;

      // PlantPeapod::vfunc_86 @ 0xe04a44 & PlantSunpod::vfunc_86 @ 0xe6c680:
      // rodata 0x1c05b28 adds dx to m_position.x (+0x18), rodata 0x1c05b3c adds dz to m_position.z (+0x20, upward altitude)
      const peapodHeadDx = [-20, -35, -5, -20, -20];
      const peapodHeadDz = [-25, -20, -20, -10, 10];
      let usePx = px;
      let usePy = py;
      if (isPeanutShot) {
        const pnSpawn = (p.m_framework && typeof p.m_framework.onPlantDying === "function")
          ? p.m_framework.onPlantDying(this, so, footX, footY)
          : null;
        if (pnSpawn) {
          usePx = pnSpawn.usePx;
          usePy = pnSpawn.usePy;
        } else {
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
          usePx = footX + basePnX * BOARD_TO_PX;
          usePy = shootBottom ? (footY + (basePnY + 20.0) * (CELL_H / 76.0)) : (footY + basePnY * (CELL_H / 76.0));
        }
      } else if (isPeapodShot) {
        if (this._h2_hasItem(fwChain, "PlantPeapod") && !(customShotSpec && customShotSpec._isPfShot) && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          const evtCmd = (p._activeActionEvt && p._activeActionEvt.cmd) ? String(p._activeActionEvt.cmd) : "use_action1";
          const muzzlePos = p.m_framework.onPlantAnimEvent(this, evtCmd, { px, py, plantScale });
          if (muzzlePos && typeof muzzlePos === "object") {
            usePx = muzzlePos.usePx;
            usePy = muzzlePos.usePy;
          }
        } else {
          const activeHeadIdx = p._activeActionEvt ? clamp(Number(p._activeActionEvt.headIdx || 0), 0, 4) : 0;
          if (this._h2_hasItem(fwChain, "PlantSunpod") && !(customShotSpec && customShotSpec._isPfShot) && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
            const evtCmd = (p._activeActionEvt && p._activeActionEvt.cmd)
              ? String(p._activeActionEvt.cmd)
              : `use_action${activeHeadIdx + 1}`;
            p.m_framework.onPlantAnimEvent(this, evtCmd, tierProps);
          }
          usePx = px + peapodHeadDx[activeHeadIdx] * plantScale * BOARD_TO_PX;
          usePy = py - peapodHeadDz[activeHeadIdx] * plantScale * (CELL_H / 76.0);
        }
      }

      const baseSpd = (customShotSpec && customShotSpec.speed ? customShotSpec.speed * BOARD_TO_PX : projSpd) || 460;
      const pvineHost = !p.isVine && this.plants.find((vp) => vp.isVine && vp.col === p.col && vp.row === p.row && this._h2_hasItem(vp.frameworkChain || [], "PlantPvine"));
      let vineDmgMult = 1.0;
      if (pvineHost) {
        const fwMultPv = pvineHost.m_framework && pvineHost.m_framework.m_boostRadiusComponent && pvineHost.m_framework.m_boostRadiusComponent.additionalValue;
        const pvCat = this.plantMap.get(String(pvineHost.id || "").toLowerCase());
        const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
        vineDmgMult = Number(fwMultPv || (pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
      }

      if (this._h2_hasItem(fwChain, "PlantAkee") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        // PlantAkee::vfunc_18 @ 0xe80920: spawns AkeeProjectile with bounce count & ±10% lob jitter
        return Boolean(p.m_framework.onPlantDying(this, targetObj, prof, tierProps, { usePx, usePy, baseSpd, vineDmgMult, customShotSpec }));
      }
      const firstPr = this._makeProjectileFromPlant(p, usePx, usePy, p.row, baseSpd, 0, vineDmgMult, customShotSpec, targetObj);
      if (isPeapodShot && !firstPr.lob) {
        firstPr.groundY = footY;
        firstPr.zHeight = Math.max(0, footY - usePy);
        firstPr.zHeightPx = firstPr.zHeight;
      }
      if (customShotSpec && customShotSpec.baseDamage > 0) {
        firstPr.dmg = customShotSpec.baseDamage * vineDmgMult;
      }
      if (this._h2_hasItem(fwChain, "PlantPuffshroom")) {
        if (Array.isArray(fwChain) && fwChain[0] === "PlantPuffshroom" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
          p.m_framework.onPlantDying(this, p, firstPr);
        } else {
          const pAct0 = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
          const reachPx = Number((pAct0 && pAct0.mWidth) ?? 226) * BOARD_TO_PX;
          firstPr.maxLifetime = Math.max(0.40, reachPx / Math.max(180, baseSpd));
        }
      }
      if (this._h2_hasItem(fwChain, "PlantElectricPeashooter") && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
        // PlantElectricPeashooter::vfunc_18 (0xf51174) -> sub_f4e48c (0xf4e48c): configures ElectricPeaProjectile bolt arc stats
        p.m_framework.onPlantDying(this, 0, false, firstPr);
      }
      this.projectiles.push(firstPr);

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
          const extraPr = this._makeProjectileFromPlant(p, px, py, p.row, baseSpd, 0, vineDmgMult, customShotSpec, targetObj);
          if (extraPr.lob) extraPr.flightTime += s * 0.08;
          this.projectiles.push(extraPr);
        }
      }
      return true;
    },

    _startPlantLaneRush(p) {
      if (!p || p.rushing || p._parsnipRushState || p._guacRushState || (p.pfTimer || 0) > 0) return;
      p.rushedOnce = true;
      p.pendingShotTimer = -1;
      p._pendingActionQueue = null;
      p.worldX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const fwR = p.frameworkChain || [];
      if (this._h2_hasItem(fwR, "PlantParsnip")) {
        if (p.m_framework && typeof p.m_framework.getWeaponSpawnOffset === "function") {
          p.rushedOnce = false;
          const rushRes = p.m_framework.getWeaponSpawnOffset(Math.max(1, Number(p.hp || 1)) + 9999, 0, this);
          if (rushRes && rushRes.absorbed) return;
        }
        p.invulnerable = true;
        p.countsToPlantLoss = false;
        p.attackAnimTimer = 0;
        p._parsnipRushState = { phase: "pop", elapsed: 0, firedProj: false };
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_Plant_Parsnips_Attack_Pop");
        }
        return;
      }
      if (this._h2_hasItem(fwR, "PlantGuacodile")) {
        if (p.m_framework && !p.m_framework._guacDispatchingRush && typeof p.m_framework.canPlantPerformAttackNow === "function") {
          // PlantGuacodile::vfunc_84 @ 0xdf8fe8: routes direct Gargantuar smash _startPlantLaneRush into crush reaction
          p.rushedOnce = false;
          p.m_framework.canPlantPerformAttackNow(this);
          return;
        }
        p.invulnerable = true;
        p.countsToPlantLoss = false;
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
        p._ccSkipBlendOnce = true;
        p.squashLiftY = 0;
        const startXGu = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        p.worldX = startXGu;
        p._guacRushState = {
          elapsed: 0,
          dur: 25.0 / 30.0,
          spawnAt: 25.0 / 30.0,
          startX: startXGu,
          chompAcc: 0.20,
          hitSet: new Set(),
          landedSfx: false,
          firedProj: false,
        };
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_Plant_Guacodile_Attack_02_Start");
        }
        return;
      }
      p.rushing = true;
      p.rushElapsed = 0;
      p.rushHitSet = new Set();
    },

    _fireCoconutCannon(p, isPf = false) {
      if (!p) return;
      const fwTap = p.frameworkChain || [];
      const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 36;

      if (this._h2_hasItem(fwTap, "PlantMagnifyingGrass") && !isPf) {
        if (p.m_framework && typeof p.m_framework.onAttackCycleStart === "function") {
          p.m_framework.onAttackCycleStart(this, true, false);
        }
        return;
      }

      if (this._h2_hasItem(fwTap, "PlantStrawburst") && !isPf) {
        if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
          p.m_framework.onPlantAnimEvent("tap_fire", this);
          return;
        }
        const stg = clamp(p.strawburstStage || 0, 0, 3);
        if (stg <= 0 || (p.reloadTimer || 0) > 0) return;
        this._triggerPlantAttackAnim(p, 0.65, `stage${stg}_attack`);
        const actSlot = stg >= 3 ? 2 : stg === 2 ? 1 : 0;
        const sSpec = (p.actions && p.actions[actSlot] && p.actions[actSlot].projSpec) || p.projectileSpec;
        const laneTgt = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === p.row && z.x > cx - 10)
          .sort((a, b) => a.x - b.x)[0] || null;
        const sPr = this._makeProjectileFromPlant(p, cx + 22, cy - 12, p.row, 320, 0, 1.0, sSpec, laneTgt);
        this.projectiles.push(sPr);
        p.strawburstStage = 0;
        const sbCooldown = Math.max(1.0, Number(p.fireInterval || 5.0));
        p.strawburstTimer = sbCooldown;
        p.reloadTimer = sbCooldown;
        p.reloadElapsed = 0;
        return;
      }

      if (this._h2_hasItem(fwTap, "PlantCitron") && !isPf) {
        if ((p.reloadTimer || 0) > 0) return;
        this._triggerPlantAttackAnim(p, 0.65, "attack");
        this._firePlantAttack(p);
        return;
      }
      const isCoconutFw = this._h2_hasItem(fwTap, "PlantCoconutCannon");
      if (!isPf && isCoconutFw && ((p.reloadTimer || 0) > 0 || (p.attackAnimTimer || 0) > 0 || (p.pfTimer || 0) > 0)) return;
      const ccPam = this._getPam("plant", p.id);
      const rigCc = window.SolsticeAnimRig;
      const pfClipHint = isPf ? (isCoconutFw ? "plantfood" : "special") : "attack";
      const animDurCc = (isCoconutFw && rigCc && ccPam && rigCc.getClipDuration)
        ? rigCc.getClipDuration(ccPam, pfClipHint, isPf ? (50.0 / 30.0) : (40.0 / 30.0))
        : (isCoconutFw ? (isPf ? (50.0 / 30.0) : (40.0 / 30.0)) : 0.85);
      if (isPf && isCoconutFw) {
        p._pfClipSeq = [{ clip: pfClipHint, dur: animDurCc, loop: false }];
        p.pfTimer = animDurCc;
        p.pfElapsed = 0;
      } else {
        this._triggerPlantAttackAnim(p, animDurCc, pfClipHint);
      }

      const cSpec = isPf
        ? ((p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec)
        : p.projectileSpec;
      const isStreamFlame = Boolean(cSpec && cSpec.diesOnImpact === false && cSpec.className === "GuacodileProjectile");
      const pamName = (cSpec && cSpec.pam) || "POPANIM_EFFECTS_T_COCONUT_PROJECTILE_EXPLOSION";
      this._getPam("popanim", pamName);

      if (isStreamFlame) {
        const spawnStreamNow = () => {
          if (!this.plants.includes(p)) return;
          const wispSpd = Math.max(120, ((cSpec && cSpec.speed) || 105) * BOARD_TO_PX);
          const pr = this._makeProjectileFromPlant(p, cx + 36, cy, p.row, wispSpd, 0, 1.0, cSpec);
          pr.pamId = pamName;
          pr.attachedPam = pamName;
          pr.clipName = this._h2_pickPamClipVariant(cSpec && cSpec.clips, p.tier || 1, "coconut_projectile_plantfood");
          pr.lob = false;
          pr.pierce = true;
          pr.fire = true;
          pr.dmg = Number(p.dmg || cSpec.damagePerChomp || cSpec.baseDamage || 0);
          pr.maxLifetime = cSpec.lifetime > 0 ? cSpec.lifetime : 3.2;
          this.projectiles.push(pr);
        };
        const streamDelayCc = (rigCc && ccPam && rigCc.getClipEventTime)
          ? rigCc.getClipEventTime(ccPam, pfClipHint, ["use_action", "use_special"], isPf ? (27.0 / 30.0) : (20.0 / 30.0))
          : 0;
        if (streamDelayCc > 0.02) {
          this.pendingAmbushActions.push({ rem: streamDelayCc, fn: spawnStreamNow });
        } else {
          spawnStreamNow();
        }
      } else if (
        isPf &&
        cSpec &&
        Array.isArray(cSpec.collisionFlags) &&
        this._h2_hasItemCI(cSpec.collisionFlags, "ground") &&
        !this._h2_hasItemCI(cSpec.collisionFlags, "ground_zombies")
      ) {
        const footYCc = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const bpxYCc = CELL_H / 76.0;
        const dropZ = 35 * bpxYCc;
        const dropSpec = Object.assign({}, cSpec, { _zHeight: dropZ, _groundY: footYCc });
        const pr = this._makeProjectileFromPlant(p, cx, footYCc - dropZ, p.row, 0, 0, 1.0, dropSpec);
        pr.pamId = pamName;
        pr.attachedPam = pamName;
        pr.lob = false;
        pr.zHeight = dropZ;
        pr.zHeightPx = dropZ;
        pr.groundY = footYCc;
        pr.vz = -31.5 * bpxYCc;
        pr._hasExplicitCFlags = true;
        pr.dmg = Number(cSpec.baseDamage || p.pfDamage || 900);
        pr.splash = Number(cSpec.splashDamage || cSpec.baseDamage || 900);
        const cSplashRad = Number(cSpec.splashRadius || 14.0);
        pr.splashRadius = cSplashRad;
        pr.rawSplashR = cSplashRad;
        pr.splashRadiusTiles = cSplashRad;
        this.projectiles.push(pr);
      } else {
        const pcatCc = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profCc = pcatCc ? this._h2_resolvePlantTierProfile(pcatCc, p.tier || 1) : null;
        const tpCc = (profCc && profCc.tierProps) || {};
        const actCc = isPf ? ((p.actions && p.actions[1]) || null) : ((p.actions && p.actions[0]) || null);
        const soCc = (actCc && actCc.SpawnOffset) ? [Number(actCc.SpawnOffset.x ?? 15), Number(actCc.SpawnOffset.y ?? -35)] : [15, -35];
        const footYCc2 = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const sxCc = cx + soCc[0] * BOARD_TO_PX;
        const syCc = footYCc2 + soCc[1] * (CELL_H / 76.0);
        const tSuffix = p.tier >= 3 ? "3" : p.tier === 2 ? "2" : "";
        const launchSpd = isPf
          ? (((cSpec && cSpec.speed) || 200) * BOARD_TO_PX)
          : Math.max(300, p.projSpeed || (((cSpec && cSpec.speed) || 900) * BOARD_TO_PX));
        const spawnCannonballNow = () => {
          if (!this._h2_hasItem(this.plants, p) && !isPf) return;
          const pr = this._makeProjectileFromPlant(p, sxCc, syCc, p.row, launchSpd, 0, 1.0, cSpec);
          pr.pamId = pamName;
          pr.attachedPam = pamName;
          pr.clipName = isPf
            ? "coconut_projectile_plantfood"
            : ((cSpec && Array.isArray(cSpec.clips) && cSpec.clips.length)
              ? (cSpec.clips[clamp((p.tier || 1) - 1, 0, cSpec.clips.length - 1)] || cSpec.clips[0])
              : `coconut_projectile${tSuffix}`);
          pr.impactPam = (cSpec && cSpec.impactPam) || pamName;
          pr.impactClip = this._h2_pickPamClipVariant(cSpec && cSpec.impactClips, p.tier || 1, "coconut_explosion");
          pr.lob = false;
          pr.pierce = isPf;
          pr.citronPfOrb = false;
          if (isPf && isCoconutFw) {
            pr._isCoconutPfBall = true;
            pr._coconutBaseVx = launchSpd;
            pr._coconutMinSpeedScale = Math.max(0.1, Number(tpCc.MinimumSpeedScaleWhilePushing ?? 0.3));
            pr._coconutNumForMinSpeed = Math.max(1, Number(tpCc.NumPushedZombiesForMinSpeed ?? 4));
            pr._coconutExplodeScreenX = LAWN_X + ((Number(tpCc.ExplodeAtXPosition ?? 750) - 200.0) / 64.0) * CELL_W;
            pr._coconutPushedSet = new Set();
          }
          pr.dmg = isPf
            ? Number((cSpec && cSpec.baseDamage) || p.pfDamage || 1200)
            : Number(p.dmg || (cSpec && cSpec.baseDamage) || 600);
          pr.splash = isPf
            ? Number((cSpec && cSpec.splashDamage) || pr.dmg || 1200)
            : Number(p.splash || (cSpec && cSpec.splashDamage) || 400);
          const cSplashRad = Number((cSpec && cSpec.splashRadius) || 2.1);
          pr.splashRadius = cSplashRad;
          pr.rawSplashR = cSplashRad;
          pr.splashRadiusTiles = cSplashRad;
          pr.splashCutoff = Number((cSpec && cSpec.splashCutoff) || 0);
          this.projectiles.push(pr);
        };
        const fireDelayCc = (isCoconutFw && rigCc && ccPam && rigCc.getClipEventTime)
          ? rigCc.getClipEventTime(ccPam, pfClipHint, ["use_action", "use_special", "fire"], isPf ? (22.0 / 30.0) : (12.0 / 30.0))
          : (isCoconutFw ? (isPf ? (22.0 / 30.0) : (12.0 / 30.0)) : 0);
        if (fireDelayCc > 0.01) {
          this.pendingAmbushActions.push({ rem: fireDelayCc, fn: spawnCannonballNow });
        } else {
          spawnCannonballNow();
        }
      }

      p.isAiming = false;
      if (!isPf) {
        p.reloadTimer = Math.max(8.0, p.fireInterval || 15.0);
        p.reloadDuration = p.reloadTimer;
        p.reloadElapsed = 0;
        if (isCoconutFw) {
          p._ccArmedClip = null;
          p._ccSkipBlendOnce = true;
        }
      }
      if (isStreamFlame) {
        this._playSfx("Play_Plant_JackOLantern_Attack_Start", p.col);
        this._playSfx("Play_Plant_JackOLantern_Fire_Flare", p.col);
        if (Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({
            rem: Math.max(0.55, Number(animDurCc || 0.85)),
            fn: () => {
              this._playSfx("Play_Plant_JackOLantern_Attack_End", p.col);
            },
          });
        }
      } else if (isCoconutFw) {
        // PlantCoconutCannon.cpp (0xeb6f44): Play_Coconut_Cannon_Fire (normal) / Play_CoconutCannon_PF_Fire (Plant Food)
        if (!(isPf && p._cppCoconutPfSfxPlayed)) {
          this._playSfx(isPf ? "Play_CoconutCannon_PF_Fire" : "Play_Coconut_Cannon_Fire", p.col);
        }
      }
    },

    _launchArtilleryStrike(p, targetX, targetY, targetRow, isPf = false) {
      if (!p) return;
      const fwChain = p.frameworkChain || [];
      if (this._h2_hasItem(fwChain, "PlantHollyKnight")) {
        const launcher = (p.m_framework && p.m_framework.m_launcher) || null;
        if (!isPf) {
          if (launcher && typeof launcher.onLaunch === "function") {
            if (!launcher.onLaunch(false)) return;
          } else {
            const curChg = typeof p.hollyCharges === "number" ? p.hollyCharges : (p.hollyMaxCharges || 3);
            if (curChg <= 0) return;
            p.hollyCharges = Math.max(0, curChg - 1);
          }
          this._triggerPlantAttackAnim(p, 0.72, "attack");
          this._playSfx("Play_Plant_Holly_Attack", p.col);
          p.reloadTimer = 0;
          p.hollyRechargeTimer = 0;
        }
        const hSpec = isPf ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec;
        const hPam = (hSpec && hSpec.pam) || "POPANIM_EFFECTS_HOLLY_PROJECTILE";
        const hHitPam = (hSpec && hSpec.impactPam) || "POPANIM_EFFECTS_HOLLY_PROJECTILE";
        this._getPam("popanim", hPam);
        this._getPam("popanim", hHitPam);
        const dstCol = clamp(Math.floor((targetX - LAWN_X) / CELL_W), 0, COLS - 1);
        const dstRow = clamp(targetRow, 0, ROWS - 1);
        const dstX = LAWN_X + (dstCol + 0.5) * CELL_W;
        const dstY = LAWN_Y + (dstRow + ZOMBIE_CELL_Y) * CELL_H - 18;
        let barrierId = String((hSpec && hSpec.shieldType) || (isPf ? "hollybarrierleafplantfood" : "hollybarrierleaf"));
        if (!barrierId && this.plantMap) {
          this.plantMap.forEach((candCat) => {
            if (!barrierId && candCat && candCat.propsClass === "HollyBarrierLeafProps") {
              barrierId = candCat.id;
            }
          });
        }
        const rawHollyProps = (p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata) || {};
        const barrierHp = Number(isPf ? (rawHollyProps.BarrierLeafHitpointsPF ?? rawHollyProps.BarrierLeafHitpoints ?? 600) : (rawHollyProps.BarrierLeafHitpoints ?? 600));
        const barrierDmg = Number(isPf ? (rawHollyProps.BarrierLeafDamagePF ?? rawHollyProps.BarrierLeafDamage ?? 5) : (rawHollyProps.BarrierLeafDamage ?? 5));
        const hollyFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const flightTimeSec = 0.72;
        const shotSpecHolly = Object.assign({}, hSpec || {}, {
          baseDamage: 0,
          splashDamage: 0,
          collisionFlags: ["ground"],
          _forceLob: true,
          _zHeight: 36 * (CELL_H / 76.0),
          _launchProps: { lobHeight: 280, timeOfFlight: flightTimeSec, fireOnlyForward: false },
        });
        const hPr = this._makeProjectileFromPlant(p, LAWN_X + (p.col + 0.5) * CELL_W, hollyFootY, dstRow, 320, 0, 1.0, shotSpecHolly, {
          isGridTarget: true,
          x: dstX,
          row: dstRow,
          speed: 0,
          eating: true,
        });
        void dstY;
        hPr.projClassName = "HollyKnightLeaf";
        hPr.pamId = hPam;
        hPr.impactPam = hHitPam;
        hPr.dmg = 0;
        hPr.splash = 0;
        hPr.collisionFlags = ["ground"];
        hPr.hitsGroundZombies = false;
        hPr.hitsFlyingZombies = false;
        hPr.hitsGridItems = false;
        hPr.spawnPlantOnLand = "";
        hPr.spawnPlantCol = dstCol;
        hPr.spawnPlantRow = dstRow;
        hPr.spawnPlantHp = barrierHp;
        hPr.spawnPlantDmg = barrierDmg;
        hPr._hollyShieldType = barrierId;
        hPr._isHollyBarrierShot = true;
        hPr._isHollyPfShot = Boolean(isPf);
        hPr.knockback = false;
        if (launcher && typeof launcher.configureProjectile === "function") {
          launcher.configureProjectile(hPr, isPf);
        }
        if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
          window.PvZ2Apk.RtClassRegistry.promoteEntity(hPr, "Projectile", this);
        }
        this.projectiles.push(hPr);
        if (Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({
            rem: flightTimeSec,
            fn: () => {
              if (typeof hPr.onFlightComplete === "function") {
                hPr.onFlightComplete(this, dstCol, dstRow);
              }
              const pIdx = this.projectiles.indexOf(hPr);
              if (pIdx !== -1) {
                this.projectiles.splice(pIdx, 1);
              }
            },
          });
        }
        return;
      }
      const isFrostStrike = this._h2_hasItem(fwChain, "PlantMissileToe");
      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const tierProps = (prof && prof.tierProps) || (p.obb && p.obb.props && p.obb.props.objdata) || {};
      const bpxYStrike = CELL_H / 76.0;
      const tOff = tierProps.TargetOffset || { x: 0, y: -20 };
      const strikeSo = (p.actions && p.actions[0] && p.actions[0].SpawnOffset) || { x: 0, y: -600 };
      const strikeCol = clamp(Math.floor((targetX - LAWN_X) / CELL_W), 0, COLS - 1);
      const strikeRow = clamp(
        targetRow !== undefined && targetRow !== null ? targetRow : Math.floor((targetY - LAWN_Y) / CELL_H),
        0,
        ROWS - 1
      );
      // Exact BananaLauncherSubSystem::sub_e0052c (0xe006b4):
      // boardX = 232 + col*64 + SpawnOffset.x + TargetOffset.x, boardY = 222 + row*76 + TargetOffset.y, boardZ = -SpawnOffset.y
      const adjTargetX = !isFrostStrike
        ? (LAWN_X + (strikeCol + 0.5) * CELL_W + (Number(strikeSo.x || 0) + Number(tOff.x || 0)) * BOARD_TO_PX)
        : clamp(targetX + Number(tOff.x || 0) * BOARD_TO_PX, LAWN_X + 16, LAWN_X + COLS * CELL_W + 16);
      const adjTargetGroundY = !isFrostStrike
        ? clamp(LAWN_Y + (strikeRow + (62.0 / 76.0)) * CELL_H + Number(tOff.y ?? -20) * bpxYStrike, LAWN_Y + 0.25 * CELL_H, LAWN_Y + (ROWS - 0.05) * CELL_H)
        : clamp(targetY + Number(tOff.y ?? -20) * bpxYStrike, LAWN_Y + 0.30 * CELL_H, LAWN_Y + (ROWS - 0.08) * CELL_H);
      const fireDelay = isPf ? 0 : Math.max(0, Number(tierProps.FireTime ?? 1.0));

      if (!isPf) {
        const artRigPam = this._getPam("plant", p.id);
        const rigHelper = window.SolsticeAnimRig;
        const specClipDur = (rigHelper && artRigPam && rigHelper.getClipDuration)
          ? rigHelper.getClipDuration(artRigPam, "special", 1.35)
          : Math.max(1.05, fireDelay);
        this._triggerPlantAttackAnim(p, Math.max(specClipDur, fireDelay), "special");
        p.reloadTimer = Math.max(3.0, Number(p.fireInterval || 20.0));
        p.reloadElapsed = 0;
        if (isFrostStrike) {
          // sub_f35e9c (0xf35e9c) case 10 (state 11): enters firing state 11; PAM special frame 1 plays PlaySample
          p._mtState = 11;
          p.isAiming = false;
        }
      }
      const spec = p.projectileSpec;
      const pamId = (spec && spec.pam) || (isFrostStrike ? "POPANIM_EFFECTS_T_MISSILE_TOE_PROJECTILE" : "POPANIM_EFFECTS_BANANA_PROJECTILE");
      const impPam = (spec && spec.impactPam) || (isFrostStrike ? "POPANIM_EFFECTS_T_MISSILE_TOE_PROJECTILE" : "POPANIM_EFFECTS_T_BANANA_EXPLOSION");
      this._getPam("popanim", pamId);
      this._getPam("popanim", impPam);

      const strikeDmg = Number(p.splash || p.dmg || (spec && (spec.splashDamage || spec.baseDamage)) || (isFrostStrike ? 1200 : 0));
      const strikeRad = Number((spec && spec.splashRadius) || 2.1);
      const strikeCut = Number((spec && spec.splashCutoff !== undefined ? spec.splashCutoff : (isFrostStrike ? 1.0 : 0)) || 0);
      const strikeFlags = (spec && Array.isArray(spec.damageFlags) && spec.damageFlags.length)
        ? [...spec.damageFlags]
        : (isFrostStrike ? ["lobbed"] : ["lobbed", "fire", "ash_death"]);
      const strikeCollFlags = (spec && Array.isArray(spec.collisionFlags) && spec.collisionFlags.length)
        ? [...spec.collisionFlags]
        : ["ground"];
      const strikeCondSpecs = (spec && Array.isArray(spec.conditionSpecs))
        ? spec.conditionSpecs.map((cs) => Object.assign({}, cs))
        : [];
      const initBoardZ = Math.max(240.0, -Number(strikeSo.y ?? -600));

      const spawnWarhead = () => {
        const vzBoard = -(400.0 + Math.random() * 100.0);
        const azBoard = -(30.0 + Math.random() * 20.0);
        const zPx = initBoardZ * bpxYStrike;
        this.projectiles.push({
          ownerPlant: p,
          tier: p.tier || 1,
          projAlias: (spec && spec.projAlias) || "",
          x: adjTargetX,
          startX: adjTargetX,
          y: adjTargetGroundY - zPx,
          startY: adjTargetGroundY - zPx,
          groundY: adjTargetGroundY,
          targetSkyY: adjTargetGroundY,
          boardZ: initBoardZ,
          vzBoard,
          azBoard,
          zHeight: zPx,
          zHeightPx: zPx,
          dzDt: vzBoard * bpxYStrike,
          row: strikeRow,
          vx: 0,
          vy: 0,
          dmg: strikeDmg,
          splash: strikeDmg,
          splashRadius: strikeRad,
          rawSplashR: strikeRad,
          splashRadiusTiles: strikeRad,
          splashCutoff: strikeCut,
          shakeBoardOnSplash: this._h2_hasItem((p && p.frameworkChain) || [], "PlantBanana")
            ? false
            : (spec ? Boolean(spec.shakeBoardOnSplash) : !isFrostStrike),
          collisionFlags: strikeCollFlags,
          _hasExplicitCFlags: true,
          damageFlags: strikeFlags,
          fire: !isFrostStrike && this._h2_hasItemCI(strikeFlags, "fire"),
          condSpecs: isFrostStrike
            ? [
                { cond: "chill", min: Number(p.chillDuration || tierProps.ChillDuration || 10.0), max: Number(p.chillDuration || tierProps.ChillDuration || 10.0) },
              ]
            : strikeCondSpecs,
          chillDur: Number(p.chillDuration || tierProps.ChillDuration || 10.0),
          freezeDur: Number(p.freezeDuration || tierProps.FreezeDuration || 0),
          isMissileToe: isFrostStrike,
          skyStrike: true,
          hasShadow: true,
          lob: false,
          pierce: false,
          noPeaFallback: true,
          pamId,
          attachedPam: pamId,
          pamAnchor: (spec && spec.pamAnchor) ? [spec.pamAnchor[0], spec.pamAnchor[1]] : [98, 105],
          pamAnchorInPamUnits: false,
          clipName: this._h2_pickPamClipVariant(
            (spec && Array.isArray(spec.clips) && spec.clips.length) ? spec.clips : (isFrostStrike ? ["animation2", "animation", "animation3"] : null),
            p.tier || 1,
            "animation"
          ),
          impactPam: impPam,
          impactClips: (spec && Array.isArray(spec.impactClips) && spec.impactClips.length > 0)
            ? [...spec.impactClips]
            : (isFrostStrike ? ["animation5", "animation4", "animation6"] : ["animation2", "animation", "animation3"]),
          impactClip: this._h2_pickPamClipVariant(
            (spec && Array.isArray(spec.impactClips) && spec.impactClips.length) ? spec.impactClips : (isFrostStrike ? ["animation5", "animation4", "animation6"] : null),
            p.tier || 1,
            isFrostStrike ? "animation5" : "animation2"
          ),
          impactOffset: (spec && Array.isArray(spec.impactOffset)) ? [Number(spec.impactOffset[0] || 0), Number(spec.impactOffset[1] || 0)] : [0, -20],
          impactOffsetSpec: (spec && spec.impactOffsetSpec) || null,
          impactSound: (spec && spec.impactSound) || (isFrostStrike ? "Play_Plant_MissileToe_Explosion" : "Play_Plant_Strawburst_Attack_Impact_03"),
          scale: (spec && spec.scale) || 1.0,
          rotateToVel: false,
          age: 0,
          rot: 0,
          spin: 0,
          hitSet: new Set(),
        });
      };

      const reticleCirclePx = (strikeRad >= 10 ? strikeRad : Math.sqrt(strikeRad)) * CELL_W;
      if (fireDelay > 0.02 && Array.isArray(this.pendingAmbushActions)) {
        const retPam = isFrostStrike ? "POPANIM_EFFECTS_MISSILE_TOE_RETICLE" : "POPANIM_EFFECTS_BANANA_RETICLE";
        if (isFrostStrike) this._getPam("popanim", retPam);
        this.pendingAmbushActions.push({
          rem: fireDelay,
          elapsed: 0,
          isArtilleryReticle: false,
          targetX: adjTargetX,
          targetY: adjTargetGroundY,
          reticlePam: retPam,
          reticleClip: "banana_lock_recticle",
          reticleColor: isFrostStrike ? "#38bdf8" : "#facc15",
          splashRadiusPx: reticleCirclePx,
          fn: spawnWarhead,
        });
      } else {
        spawnWarhead();
      }
    },

    _h2_classifyZombieTargetGroup(z) {
      if (!z) return "other";
      const zChain = Array.isArray(z.classChain) ? z.classChain : [];
      if (z.isGarg || this._h2_hasItem(zChain, "ZombieGargantuar")) {
        return "garg";
      }
      if (z.isZombossMech || z.isGeneralActor) {
        return "other";
      }
      const zTypeOd = (z.obb && z.obb.type && z.obb.type.objdata) || null;
      if (zTypeOd && typeof zTypeOd.IsBasicZombie === "boolean") {
        return zTypeOd.IsBasicZombie ? "normal" : "other";
      }
      if (z.hasExplicitIsBasic && typeof z.isBasicZombie === "boolean") {
        return z.isBasicZombie ? "normal" : "other";
      }
      const zCat = (this.zombieMap && z.id) ? this.zombieMap.get(String(z.id).toLowerCase()) : null;
      const catTypeOd = (zCat && zCat.obb && zCat.obb.type && zCat.obb.type.objdata) || null;
      if (catTypeOd && typeof catTypeOd.IsBasicZombie === "boolean") {
        return catTypeOd.IsBasicZombie ? "normal" : "other";
      }
      const leafCls = zChain[0] || z.zombieClass || "";
      const isFallbackBasic = (
        (
          leafCls === "ZombieBasic" ||
          leafCls === "ZombieImp" ||
          leafCls === "ZombieFutureImp" ||
          leafCls === "ZombieRomanImp" ||
          leafCls === "ZombieZCorpImp" ||
          leafCls === "ZombieBigHeadImp"
        ) &&
        (z.armorHp || 0) <= 1300
      );
      return isFallbackBasic ? "normal" : "other";
    },

    _pickWeightedBlueberryTarget(p, prof, tierProps, excludeSet = null) {
      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const tierNum = Math.max(1, Number((p && p.tier) || (prof && prof.tier) || 1));
      const useProf = (prof && Number(prof.tier) === tierNum)
        ? prof
        : (pcat ? this._h2_resolvePlantTierProfile(pcat, tierNum) : prof);
      const useTp = (useProf && useProf.tierProps) || tierProps || {};
      const cands = this.zombies.filter((z) => {
        if (!z || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isGumObstacle || (typeof z.cppIsZeroHitRectDummy === "function" ? z.cppIsZeroHitRectDummy(this) : z.isPetActor)) return false; // Zombie::vfunc_20 (0xc4d9ac), ZOMBIEPROPERTIES.json ZombieDummyDefault HitRect
        if (z.isGeneralActor || z.isZombossMech) return false;
        // PlantElectricBlueberry::vfunc_110 @ 0xf0af00 -> sub_b6eac8 (exclude ZombieGeneralBase)
        if (p && p.m_framework && typeof p.m_framework.canTriggerAbilityNow === "function" && !p.m_framework.canTriggerAbilityNow(z)) return false;
        if (z.hp <= 0 || z.row < 0 || z.row >= ROWS || z.x > LAWN_X + 8.75 * CELL_W) return false;
        if (excludeSet && excludeSet.has(z)) return false;
        return p ? this._h2_isZombieAllowedForPlant(z, p) : true;
      });
      if (!cands.length) return null;
      const wNormal = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetNormalZombie) ?? useTp.WeightTargetNormalZombie ?? 1);
      const wOther = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetOtherZombie) ?? useTp.WeightTargetOtherZombie ?? 1);
      const wGarg = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetGargantuarZombie) ?? useTp.WeightTargetGargantuarZombie ?? 1);
      let totalW = 0;
      const weights = cands.map((z) => {
        const grp = this._h2_classifyZombieTargetGroup(z);
        const rawW = grp === "garg" ? wGarg : (grp === "normal" ? wNormal : wOther);
        const w = Math.max(0.0, Number.isFinite(rawW) ? rawW : 1.0);
        totalW += w;
        return w;
      });
      if (totalW <= 0) {
        return cands[Math.floor(Math.random() * cands.length)] || cands[0];
      }
      let roll = Math.random() * totalW;
      for (let i = 0; i < cands.length; i++) {
        roll -= weights[i];
        if (roll <= 0) return cands[i];
      }
      return cands[cands.length - 1] || cands[0];
    },

    _isValidCaulipowerTarget(p, z, tierProps = null) {
      if (!z || !this.zombies || !this.zombies.includes(z)) return false;
      if (z.isUnderDancerPiano || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isGarg || z.isPiano || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.isPetActor) {
        return false;
      }
      if (z.hp <= 0 || z.row < 0 || z.row >= ROWS || z.x > LAWN_X + 8.75 * CELL_W) return false;
      if (p && !this._h2_isZombieAllowedForPlant(z, p)) return false;
      const pcat = p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const tp = tierProps || (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const noHypno = tp.CannotBeHypnotized || null;
      if (noHypno && !this._h2_evalListSpec(noHypno, [z.id, z.typeName], z.classChain)) return false;
      return true;
    },

    _pickWeightedCaulipowerTarget(p, prof = null, tierProps = null) {
      const pcat = p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const useProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const tp = tierProps || (useProf && useProf.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const cands = (this.zombies || []).filter((z) => this._isValidCaulipowerTarget(p, z, tp));
      if (!cands.length) return null;
      const wNormalC = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetNormalZombie) ?? tp.WeightTargetNormalZombie ?? 1000);
      const wOtherC = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetOtherZombie) ?? tp.WeightTargetOtherZombie ?? 1);
      const wGargC = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetGargantuarZombie) ?? tp.WeightTargetGargantuarZombie ?? 0);
      let totalWC = 0;
      const weightsC = cands.map((z) => {
        const grpC = this._h2_classifyZombieTargetGroup(z);
        let w = grpC === "garg" ? wGargC : (grpC === "normal" ? wNormalC : wOtherC);
        w = Math.max(0, w);
        totalWC += w;
        return w;
      });
      if (totalWC > 0) {
        let rollC = Math.random() * totalWC;
        for (let i = 0; i < cands.length; i++) {
          rollC -= weightsC[i];
          if (rollC <= 0) return cands[i];
        }
      }
      return cands[0];
    },

    _isBonkKillingBlowOnNormalZombie(p, z) {
      if (!p || !z || z.hp <= 0) return false;
      if (z.isGarg || z.isZombossMech || z.isGeneralActor || z.isPiano || z.isStandaloneBarrel || z.isHamsterBall || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.invincible) {
        return false;
      }
      const dmg = Number(p.dmg || 15);
      // Bonk Choy melee carries bypass_shield: held shields are bypassed, worn body/helm armor absorbs first
      let wornHelmHp = 0;
      if (Array.isArray(z.armors) && z.armors.length > 0) {
        for (let ai = 0; ai < z.armors.length; ai++) {
          const ar = z.armors[ai];
          if (!ar || ar.broken || (ar.hp || 0) <= 0) continue;
          const slotStr = String(ar.slot || ar.kind || "").toLowerCase();
          const isShield = Boolean(ar.isShield || slotStr.includes("shield"));
          if (!isShield) wornHelmHp += Number(ar.hp || 0);
        }
      } else if (!z.shieldActive && (z.armorHp || 0) > 0) {
        wornHelmHp = Number(z.armorHp || 0);
      }
      return (Number(z.hp || 0) + wornHelmHp) <= dmg + 1e-6;
    },

    _classifyBonkChoyTargets(p) {
      if (!p) return null;
      const bpxX = CELL_W / 64.0;
      const posX = typeof p.worldX === "number"
        ? (200.0 + ((p.worldX - LAWN_X) / CELL_W) * 64.0)
        : (232.0 + Number(p.col || 0) * 64.0);
      const posY = 222.0 + Number(p.row || 0) * 76.0;
      const bonkRect = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
      const rX = Number((bonkRect && bonkRect.mX) ?? -130);
      const rY = Number((bonkRect && bonkRect.mY) ?? -60);
      const rW = Number((bonkRect && bonkRect.mWidth) ?? 260);
      const rH = Number((bonkRect && bonkRect.mHeight) ?? 70);
      const leftBU = Math.max(0, -Math.min(0, rX));
      const rightBU = Math.max(40, rX + rW);

      const frontRect = {
        mX: Math.trunc(posX),
        mY: Math.trunc(posY + rY),
        mWidth: Math.trunc(rightBU),
        mHeight: Math.trunc(rH),
      };
      const backRect = {
        mX: Math.trunc(posX - leftBU),
        mY: Math.trunc(posY + rY),
        mWidth: Math.trunc(leftBU),
        mHeight: Math.trunc(rH),
      };
      const aabbOverlap = (a, b) =>
        (a.mX + a.mWidth) > b.mX &&
        a.mX < (b.mX + b.mWidth) &&
        (a.mY + a.mHeight) > b.mY &&
        a.mY < (b.mY + b.mHeight);

      const frontEntries = [];
      const backEntries = [];
      const zList = this.zombies || [];
      for (let zi = 0; zi < zList.length; zi++) {
        const z = zList[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (z.row !== p.row) continue;
        if (!this._h2_isZombieAllowedForPlant(z, p)) continue;
        const zBx = typeof this._h4_screenToBoardX === "function"
          ? this._h4_screenToBoardX(z.x)
          : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
        const zRect = typeof this._getZombieCollisionRectBoard === "function"
          ? this._getZombieCollisionRectBoard(z)
          : { mX: Math.trunc(zBx - 18), mY: Math.trunc(posY - 80), mWidth: 36, mHeight: 80 };
        const isFrontSide = zBx >= (posX - 2.0);
        if (isFrontSide) {
          if (aabbOverlap(frontRect, zRect)) {
            frontEntries.push({ z, dist: Math.abs(zBx - posX) });
          }
        } else {
          if (aabbOverlap(backRect, zRect)) {
            backEntries.push({ z, dist: Math.abs(posX - zBx) });
          }
        }
      }
      frontEntries.sort((a, b) => a.dist - b.dist);
      backEntries.sort((a, b) => a.dist - b.dist);

      const frontGridItems = [];
      const backGridItems = [];
      const gList = this.gridItems || [];
      for (let gi = 0; gi < gList.length; gi++) {
        const g = gList[gi];
        if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
        const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
        const gBx = 200.0 + ((gx - LAWN_X) / Math.max(1, bpxX * 64.0)) * 64.0;
        const gRect = { mX: Math.trunc(gBx - 24), mY: Math.trunc(posY - 56), mWidth: 48, mHeight: 56 };
        if (gBx >= posX - 2.0) {
          if (aabbOverlap(frontRect, gRect)) frontGridItems.push({ g, gx, gi, isFront: true, dist: Math.abs(gBx - posX) });
        } else {
          if (aabbOverlap(backRect, gRect)) backGridItems.push({ g, gx, gi, isFront: false, dist: Math.abs(posX - gBx) });
        }
      }
      frontGridItems.sort((a, b) => a.dist - b.dist);
      backGridItems.sort((a, b) => a.dist - b.dist);

      return {
        posX,
        posY,
        leftBU,
        rightBU,
        frontZombies: frontEntries.map((e) => e.z),
        backZombies: backEntries.map((e) => e.z),
        frontGridItems,
        backGridItems,
      };
    },

    _pickBonkChoyActionPlan(p) {
      if (!p) return null;
      const cls = this._classifyBonkChoyTargets(p);
      if (!cls) return null;

      // Strict Front Priority:
      // 1) Only front zombies -> punch forward (+1)
      // 2) Both front-range AND back-range zombies -> ALWAYS prioritize punching forward (+1)
      // 3) Back-range zombie exists AND zero front-range zombies -> punch backward (-1)
      const hasFrontZ = cls.frontZombies.length > 0;
      const hasBackZ = cls.backZombies.length > 0;
      if (hasFrontZ || hasBackZ) {
        const flipX = hasFrontZ ? 1 : -1;
        const bestZ = hasFrontZ ? cls.frontZombies[0] : cls.backZombies[0];
        const isFinisher = this._isBonkKillingBlowOnNormalZombie(p, bestZ);
        // Exact PlantAnimRig_Bonkchoy slot 68 @ 0xe2e81c (arg_x1 = 2*isFinisher + (flipX === 1 ? 1 : 0)):
        // 0 -> 'attack2' (left/back jab), 1 -> 'attack' (right/front jab),
        // 2 -> 'attack5' (left/back uppercut), 3 -> 'attack4' (right/front uppercut).
        // Never mirror canvas scaleX on Bonk Choy because BONKCHOY.PAM natively authors left-facing attack2/attack5!
        const clip = isFinisher
          ? (flipX === -1 ? "attack5" : "attack4")
          : (flipX === -1 ? "attack2" : "attack");
        if (p._lastBonkDir !== undefined && p._lastBonkDir !== flipX) p._ccSkipBlendOnce = true;
        p._lastBonkDir = flipX;
        p._bonkLockedTarget = bestZ;
        p._bonkLockedFlipX = flipX;
        p._bonkPreselected = true;
        p._meleeFlipX = 1;
        p._meleeFlipHoldTimer = 0;
        return { clip, flipX, isFinisher, target: bestZ };
      }

      const hasFrontG = cls.frontGridItems.length > 0;
      const hasBackG = cls.backGridItems.length > 0;
      if (hasFrontG || hasBackG) {
        const flipX = hasFrontG ? 1 : -1;
        const clip = flipX === -1 ? "attack2" : "attack";
        if (p._lastBonkDir !== undefined && p._lastBonkDir !== flipX) p._ccSkipBlendOnce = true;
        p._lastBonkDir = flipX;
        p._bonkLockedTarget = null;
        p._bonkLockedFlipX = flipX;
        p._bonkPreselected = true;
        p._meleeFlipX = 1;
        p._meleeFlipHoldTimer = 0;
        return { clip, flipX, isFinisher: false, target: null };
      }
      return null;
    },

    _spawnBlueberryCloud(p, initialTarget, isPf = false) {
      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const tp = (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const tgt = initialTarget || this._pickWeightedBlueberryTarget(p, prof, tp);
      if (!tgt) return false;
      this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_PROJECTILE");
      this._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
      const actEb = (p && p.actions && p.actions[isPf ? 1 : 0]) || (p && p.actions && p.actions[0]) || null;
      const so = (actEb && actEb.SpawnOffset) ? [Number(actEb.SpawnOffset.x ?? 35), Number(actEb.SpawnOffset.y ?? -96)] : [35, -96];
      const bpxX = CELL_W / 64.0;
      const bpxY = CELL_H / 76.0;
      // Exact 600p Board ground entity origin (232 + col*64, 222 + row*76) per pvz2-solstice-coordinate-converter
      const originX = (p && p.worldX) ?? (LAWN_X + (((p && p.col) || 0) + 0.5) * CELL_W);
      const originY = LAWN_Y + (((p && p.row) || 0) + 62.0 / 76.0) * CELL_H;
      const rawBuSpd = Math.max(50, Number(isPf ? (tp.PlantFoodCloudSpeed ?? 500) : (tp.NormalCloudSpeed ?? 500)));
      // True OBB 600p Board Space cloud speed (PlantFoodCloudSpeed = 500 BU/s, NormalCloudSpeed = 500 BU/s)
      const travelSpdPx = rawBuSpd * bpxX;
      // Solstice OBB ElectricBlueberryDefault + CloudBase::vfunc_53 (0xa48308):
      // Normal cloud: NormalLightningBoltDamage = 800 on 1 target (every 1.0s until target dies).
      // PF cloud: PlantFoodLightningBoltDamage = 200 across 13 sequential targets (shocking each target every 1.0s until it dies!).
      const cycleBoltDmg = Number(isPf ? (tp.PlantFoodLightningBoltDamage ?? 200) : (tp.NormalLightningBoltDamage ?? 800));
      const cycleResistDmg = Number(isPf ? (tp.PlantFoodResistantLightningBoltDamage ?? 200) : (tp.NormalResistantLightningBoltDamage ?? 200));
      if (!Array.isArray(this.blueberryClouds)) this.blueberryClouds = [];
      this.blueberryClouds.push({
        ownerPlant: p,
        isPf: Boolean(isPf),
        x: originX + so[0] * bpxX,
        y: originY + so[1] * bpxY,
        hoverOffsetBuY: so[1],
        speedBu: rawBuSpd,
        speedPx: travelSpdPx,
        boltDmg: cycleBoltDmg,
        resistDmg: cycleResistDmg,
        attackCd: Math.max(0.25, Number(isPf ? (tp.PlantFoodAttackCooldown ?? 1.0) : (tp.NormalAttackCooldown ?? 1.0))),
        // the first target already spent one of the LightningTargets (CloudBase sub_a479ac)
        targetsRem: Math.max(1, Number(isPf ? (tp.PlantFoodLightningTargets ?? 13) : (tp.NormalLightningTargets ?? 1))) - 1,
        target: tgt,
        phase: "start",
        phaseElapsed: 0,
        zapTimer: 0.18,
      });
      return true;
    },

    _zapZombieWithBlueberry(p, z, customDmg = null, customResistDmg = null) {
      if (!z || z.hp <= 0) return;
      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const od = (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const zChain = z.classChain || [];
      const isLightningResist = Boolean(
        z.isZombossMech ||
        z.isGeneralActor ||
        z.lightningResistant ||
        this._h2_hasItem(zChain, "ZombieRomanHealer") ||
        this._h2_hasItem(zChain, "ZombieRomanMedusa")
      );
      const normDmg = customDmg !== null ? Number(customDmg) : Number(od.NormalLightningBoltDamage ?? 800);
      const resDmg = customResistDmg !== null ? Number(customResistDmg) : Number(od.NormalResistantLightningBoltDamage ?? 200);
      const boltDmg = isLightningResist ? resDmg : normDmg;
      const lightningFlag = this._h2_condName(5) || "lightning";
      // CloudBase::vfunc_52 (0xa488c4): the bolt's damage flags are BlueberryZapCloud::vfunc_56 = 0x1040 (lightning |
      // plantfood_effect), with no bypass_shield bit, so screen doors and helmets take the bolt before the body does
      this._damageZombie(z, boltDmg, false, [], false, { damageFlags: [lightningFlag], lightningHitsArmor: true });
    },

    _castWitchHazelOnZombie(p, z, isPf = false) {
      if (!z) return;
      const boltPamWh = isPf ? "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT" : "POPANIM_EFFECTS_WITCH_HAZEL_BOLT";
      this._getPam("popanim", boltPamWh);
      this._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
      this._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK");
      if (typeof this._playSfx === "function") {
        this._playSfx("Play_Plant_WitchHazel_Attack");
      }
      const pFootX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : (z.x - 160);
      const pFootY = p ? (LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H) : (LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H);
      const wandX = (p && typeof p._whHandScreenX === "number") ? p._whHandScreenX : (pFootX + 54.0);
      const wandY = (p && typeof p._whHandScreenY === "number") ? p._whHandScreenY : (pFootY - 56.0);
      const zVisRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const zFootY = LAWN_Y + (zVisRow + ZOMBIE_CELL_Y) * CELL_H;
      const zy = zFootY - 44;
      const dxWh = z.x - wandX;
      const dyWh = zy - wandY;
      const distWh = Math.max(24, Math.hypot(dxWh, dyWh));
      const beamScaleX = Math.max(0.25, distWh / (231.0 * 0.78));
      const beamRot = Math.atan2(dyWh, dxWh);

      this.splats.push({
        pam: boltPamWh,
        clip: "animation",
        x: wandX,
        y: wandY,
        scale: 1.0,
        flipX: beamScaleX,
        rot: beamRot,
        pamAnchor: [6.0, 193.0],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 14.0 / 30.0,
        _fixedDuration: true,
      });
      this.splats.push({
        pam: "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT",
        clip: "witchhazel_full_loop",
        x: z.x,
        y: zy + 4,
        scale: 0.96,
        elapsed: 0,
        dur: 0.48,
        _fixedDuration: true,
      });

      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const tierProps = (prof && prof.tierProps) || {};
      const noTrans = tierProps.ZombieTransformationExcludelist || null;
      const blockedTrans = z.isGarg || (noTrans && this._h2_evalListSpec(noTrans, [z.id, z.typeName], z.classChain));
      const decayDelay = Math.max(0.25, Number(tierProps.DecayDelay ?? 0.45));

      if (blockedTrans && !isPf) {
        const hitDmg = Number((p && p.dmg) ?? (prof && prof.damage) ?? 1800);
        this.pendingAmbushActions.push({
          rem: Math.min(0.22, decayDelay * 0.5),
          fn: () => {
            if (!this.zombies.includes(z) || z.hp <= 0) return;
            this._damageZombie(z, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          },
        });
        return;
      }

      z.stunTimer = Math.max(z.stunTimer || 0, decayDelay + 0.15);
      z.eating = false;
      const spawnId = isPf
        ? String((p && p.transformPf) || (prof && prof.transformPf) || "")
        : String((p && p.transformBasic) || (prof && prof.transformBasic) || "");
      const rawLvIdx = isPf
        ? (prof && (prof.suffixStats.PlantfoodTransformationLevel ?? tierProps.PlantfoodTransformationLevel))
        : (prof && (prof.suffixStats.BasicTransformationLevel ?? tierProps.BasicTransformationLevel));
      const spawnTier = Math.max(1, (typeof rawLvIdx === "number" && Number.isFinite(rawLvIdx)) ? (Math.round(rawLvIdx) + 1) : 1);

      this.pendingAmbushActions.push({
        rem: decayDelay,
        fn: () => {
          const zIdx = this.zombies.indexOf(z);
          if (zIdx === -1) return;
          const curZRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
          const curZCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const popFootY = LAWN_Y + (curZRow + ZOMBIE_CELL_Y) * CELL_H;
          if (typeof this._playSfx === "function") {
            this._playSfx("Play_Plant_WitchHazel_Transform");
          }
          this.splats.push({
            pam: "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK",
            clip: isPf ? "toadstool_appear" : "fumeshroom_appear",
            x: z.x,
            y: popFootY,
            scale: 0.96,
            pamAnchor: [193.0, 245.0],
            pamAnchorInPamUnits: true,
            elapsed: 0,
            dur: 51.0 / 30.0,
            _fixedDuration: true,
          });
          this._dropZombieLootAndScoreOnce(z);
          this.zombies.splice(zIdx, 1);

          if (spawnId && this.plantMap && this.plantMap.has(spawnId.toLowerCase())) {
            let bestCol = curZCol;
            let bestRow = curZRow;
            const canPlaceAt = (cc, rr) => {
              if (cc < 0 || cc >= COLS || rr < 0 || rr >= ROWS) return false;
              const onWater = cc >= this.tideCol && !this.plants.some((op) => op && op.col === cc && op.row === rr && op.isPad);
              if (onWater) return false;
              const hasMain = this.plants.some((op) => op && op.col === cc && op.row === rr && !op.isPad && !op.isVine && !op.isArmorPlant);
              return !hasMain;
            };
            let foundOpen = canPlaceAt(bestCol, bestRow);
            if (!foundOpen) {
              const offsets = [[-1, 0], [1, 0], [0, -1], [0, 1], [-2, 0]];
              for (let oi = 0; oi < offsets.length; oi++) {
                const tc = curZCol + offsets[oi][0];
                const tr = curZRow + offsets[oi][1];
                if (canPlaceAt(tc, tr)) {
                  bestCol = tc;
                  bestRow = tr;
                  foundOpen = true;
                  break;
                }
              }
            }
            const prevSuppress = this._suppressNextPlantingFx;
            this._suppressNextPlantingFx = true;
            try {
              this.spawnPlant(spawnId, bestCol, bestRow, spawnTier, false, false, !foundOpen, false, false);
            } finally {
              this._suppressNextPlantingFx = prevSuppress;
            }
          }
        },
      });
    },

    _emitPlantSunAction(p) {
      if (!p) return;
      const footX = LAWN_X + (p.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const offsets = (p.sunOffsets && p.sunOffsets.length) ? p.sunOffsets : [{ x: 0, y: -52 }];
      const fwChain = p.frameworkChain || [];
      if (this._h2_hasItem(fwChain, "PlantTwinSunflower") && p.m_framework && typeof p.m_framework.produceScheduledSunOutput === "function") {
        p.m_framework.produceScheduledSunOutput(this);
        return;
      }
      if (this._h2_hasItem(fwChain, "PlantShineVine")) {
        // PlantShineVine::vfunc_69 @ 0xfae510: Magnifying Grass host shot or scheduled sun output
        if (p.m_framework && typeof p.m_framework.produceScheduledSunOutput === "function") {
          p.m_framework.produceScheduledSunOutput(this, false, null);
          return;
        }
        const mgHost = this.plants.find((mp) => mp !== p && mp.col === p.col && mp.row === p.row && this._h2_hasItem(mp.frameworkChain || [], "PlantMagnifyingGrass"));
        if (mgHost && (mgHost.pfTimer || 0) <= 0 && typeof this._w5b_fireMagnifyingGrassFreeShot === "function") {
          this._w5b_fireMagnifyingGrassFreeShot(mgHost);
          return;
        }
      }
      const isGrowShroom = this._h2_hasItem(fwChain, "PlantSunshroom");
      if (isGrowShroom && Array.isArray(fwChain) && fwChain[0] === "PlantSunshroom" && p.m_framework && typeof p.m_framework.produceScheduledSunOutput === "function") {
        p.m_framework.produceScheduledSunOutput(this, false, offsets, footX, footY);
        return;
      }
      const stg = Math.max(1, p.growthStage || 1);
      const stgScale = isGrowShroom ? (stg === 1 ? 0.58 : stg === 2 ? 0.80 : 1.0) : 1.0;

      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      let totalVal = p.sunAmount || 50;
      if (isGrowShroom) {
        const stages = (prof && prof.growthStages) || [];
        const stSpec = stages[Math.min(stages.length - 1, stg - 1)];
        if (stSpec && typeof stSpec.Amount === "number") {
          totalVal = stSpec.Amount;
        } else {
          totalVal = stg === 1 ? 25 : stg === 2 ? 50 : 75;
        }
      } else if (prof && (prof.moonflowerSunPerNeighbor > 0 || prof.moonflowerMaxSun > 0)) {
        let shadowNeighbors = 0;
        for (let si = 0; si < this.plants.length; si++) {
          const op = this.plants[si];
          if (!op || op === p || op.isMint) continue;
          if (Math.abs(op.col - p.col) <= 1 && Math.abs(op.row - p.row) <= 1 && (op.canBeShadowPowered || op.isShadowAuraSource)) {
            shadowNeighbors++;
          }
        }
        const baseSun = Number((prof.sunPowerNormal && prof.sunPowerNormal.Amount) || p.sunAmount || 25);
        const perN = prof.moonflowerSunPerNeighbor > 0 ? prof.moonflowerSunPerNeighbor : 25;
        const capSun = prof.moonflowerMaxSun > 0 ? prof.moonflowerMaxSun : (baseSun + perN * 4);
        totalVal = this._w4bActiveConcealmint
          ? capSun
          : Math.min(capSun, baseSun + shadowNeighbors * perN);
      }

      if (!p.isVine && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower) {
        totalVal += window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus(this, p);
      }
      const perOrb = Math.max(5, Math.round(totalVal / offsets.length));
      offsets.forEach((off, idx) => {
        const sx = footX + Number(off.x || 0) * BOARD_TO_PX * stgScale;
        const sy = footY + Number(off.y ?? -52) * BOARD_TO_PX * stgScale;
        const landY = clamp(footY - 2 + (Math.random() - 0.5) * 12, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
        const vx = offsets.length > 1
          ? ((idx === 0 ? -1 : 1) * (20 + Math.random() * 14))
          : ((Math.random() < 0.5 ? -1 : 1) * (16 + Math.random() * 18));
        this._spawnSunOrb(sx, sy, perOrb, null, false, { landY, vx, vy: -(135 + Math.random() * 20), gravity: 640 });
      });
    },

    _h2_triggerDandelionWindBurst(p) {
      if (p && p.m_framework && typeof p.m_framework.onPlantWindInteraction === "function") {
        p.m_framework.onPlantWindInteraction(0, this);
        return;
      }
      if (!p || (p.dandelionBlowCooldown || 0) > 0) return;
      p.dandelionBlowCooldown = 8.0;
      const blowSpec = (p.actions && p.actions[2] && p.actions[2].projSpec) || p.projectileSpec;
      if (!blowSpec) return;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 32;
      const spd = Math.max(240, ((blowSpec.speed || 260) * BOARD_TO_PX));
      for (let k = 0; k < 12; k++) {
        const rr = clamp(p.row + ((k % 3) - 1), 0, ROWS - 1);
        const sy = LAWN_Y + (rr + PLANT_CELL_Y) * CELL_H - 32;
        const bpr = this._makeProjectileFromPlant(p, cx + (k % 4) * 16, sy, rr, spd, 0, 1.0, blowSpec);
        this.projectiles.push(bpr);
      }
    },

    _h2_resolveMintFramework(fwChain) {
      const mintFrameworks = [
        "PlantAppeasemint",
        "PlantContainmint",
        "PlantEnchantmint",
        "PlantEnforcemint",
        "PlantFilamint",
        "PlantReinforcemint",
        "PlantWintermint",
        "PlantPeppermint",
        "PlantBombardmint",
        "PlantAilmint",
        "PlantArmamint",
        "PlantConcealmint",
        "PlantEnlightenment",
        "PlantEnlightenmint",
        "PlantSpearmint",
      ];
      for (let i = 0; i < mintFrameworks.length; i++) {
        if (this._h2_hasItem(fwChain, mintFrameworks[i])) return mintFrameworks[i];
      }
      return "";
    },

    _h2_resolveMintFamily(fwChain, families) {
      if (Array.isArray(families)) {
        for (let i = 0; i < families.length; i++) {
          const fam = String(families[i] || "");
          if (fam && fam.toLowerCase() !== "instant") return fam;
        }
      }
      const mfw = this._h2_resolveMintFramework(fwChain);
      if (mfw) {
        const canonicalFw = mfw === "PlantEnlightenment" ? "PlantEnlightenmint" : mfw;
        const pfxLen = 5;
        return canonicalFw.slice(pfxLen);
      }
      if (Array.isArray(families) && families.length > 0) return String(families[0]);
      return "";
    },

    _h2_plantMatchesMintFamily(p, mintRef) {
      if (!p || !mintRef || p.isMint) return false;
      const mintFw = typeof mintRef === "string"
        ? mintRef
        : String(mintRef.mintFramework || this._h2_resolveMintFramework(mintRef.frameworkChain || []));
      const mintFam = typeof mintRef === "object"
        ? String(mintRef.mintFamily || "")
        : "";
      if (mintFam && Array.isArray(p.families) && this._h2_hasItemCI(p.families, mintFam)) return true;
      const fw = p.frameworkChain || [];
      if (mintFw === "PlantReinforcemint") {
        return (
          this._h2_hasItem(fw, "PlantWallnut") ||
          this._h2_hasItem(fw, "PlantPrimalWallnut") ||
          this._h2_hasItem(fw, "PlantTallnut") ||
          this._h2_hasItem(fw, "PlantEndurian") ||
          this._h2_hasItem(fw, "PlantChardGuard") ||
          this._h2_hasItem(fw, "PlantBlockoli") ||
          this._h2_hasItem(fw, "PlantHolonut") ||
          this._h2_hasItem(fw, "PlantInfinut") ||
          this._h2_hasItem(fw, "PlantPeanut") ||
          this._h2_hasItem(p.classChain || [], "HollyBarrierLeafProps") ||
          p.animRigClass === "PlantAnimRig_HollyBarrierLeaf" ||
          p.multiPlantLayerSlot === "armor"
        );
      }
      if (mintFw === "PlantWintermint") {
        return Boolean(p.chillDuration > 0 || p.freezeDuration > 0 || this._h2_hasItem(fw, "PlantSnowPea") || this._h2_hasItem(fw, "PlantWinterMelon") || this._h2_hasItem(fw, "PlantMissileToe"));
      }
      if (mintFw === "PlantPeppermint") {
        return Boolean(p.burns || this._isWarmPlant(p.id));
      }
      if (mintFw === "PlantConcealmint") {
        return Boolean(p.canBeShadowPowered || p.isShadowAuraSource);
      }
      if (mintFw === "PlantFilamint") {
        return (
          this._h2_hasItem(fw, "PlantLightningReed") ||
          this._h2_hasItem(fw, "PlantElectricPeashooter") ||
          this._h2_hasItem(fw, "PlantElectricBlueberry") ||
          this._h2_hasItem(fw, "PlantElectricCurrant") ||
          this._h2_hasItem(fw, "PlantElectricitea") ||
          this._h2_hasItem(fw, "PlantCitron") ||
          this._h2_hasItem(fw, "PlantMagnifyingGrass") ||
          this._h2_hasItem(fw, "PlantPowerVine")
        );
      }
      if (mintFw === "PlantEnlightenment" || mintFw === "PlantEnlightenmint") {
        return Boolean(this._h2_hasItem(fw, "PlantSunflower") || this._h2_hasItem(fw, "PlantTwinSunflower") || this._h2_hasItem(fw, "PlantSunshroom") || this._h2_hasItem(fw, "PlantShineVine") || this._h2_hasItem(fw, "PlantToadstool") || this._h2_hasItem(fw, "PlantSolarSage"));
      }
      if (mintFw === "PlantSpearmint") {
        return (
          this._h2_hasItem(fw, "PlantSpikeweed") ||
          this._h2_hasItem(fw, "PlantSpikerock") ||
          this._h2_hasItem(fw, "PlantPokra") ||
          this._h2_hasItem(fw, "PlantCactus") ||
          this._h2_hasItem(fw, "PlantLaserBean") ||
          this._h2_hasItem(fw, "PlantHomingThistle") ||
          this._h2_hasItem(fw, "PlantDartichoke")
        );
      }
      if (mintFw === "PlantAppeasemint") {
        return (
          this._h2_hasItem(fw, "PlantPeashooter") ||
          this._h2_hasItem(fw, "PlantRepeater") ||
          this._h2_hasItem(fw, "PlantThreepeater") ||
          this._h2_hasItem(fw, "PlantSplitpea") ||
          this._h2_hasItem(fw, "PlantPeapod") ||
          this._h2_hasItem(fw, "PlantRedStinger") ||
          this._h2_hasItem(fw, "PlantStarFruit") ||
          this._h2_hasItem(fw, "PlantXShot") ||
          this._h2_hasItem(fw, "PlantBowlingBulb") ||
          this._h2_hasItem(fw, "PlantPvine")
        );
      }
      if (mintFw === "PlantArmamint") {
        return this._h2_isLobberFramework(fw, p.projectileSpec) || this._h2_hasItem(fw, "PlantCoconutCannon") || this._h2_hasItem(fw, "PlantBanana") || this._h2_hasItem(fw, "PlantArmamintPeashooter");
      }
      if (mintFw === "PlantEnforcemint") {
        return (
          this._h2_hasItem(fw, "PlantBonkChoy") ||
          this._h2_hasItem(fw, "PlantSquash") ||
          this._h2_hasItem(fw, "PlantWasabiWhip") ||
          this._h2_hasItem(fw, "PlantGuacodile") ||
          this._h2_hasItem(fw, "PlantChomper") ||
          this._h2_hasItem(fw, "PlantSnapPea") ||
          this._h2_hasItem(fw, "PlantHeadbutterLettuce") ||
          this._h2_hasItem(fw, "PlantTigerGrass") ||
          this._h2_hasItem(fw, "PlantParsnip")
        );
      }
      if (mintFw === "PlantAilmint") {
        return Boolean(
          p.poisons ||
          this._h2_hasItemCI(fw, "PlantPuffshroom") ||
          this._h2_hasItemCI(fw, "PlantFumeshroom") ||
          this._h2_hasItemCI(fw, "PlantSporeshroom") ||
          this._h2_hasItemCI(fw, "PlantShadowShroom") ||
          this._h2_hasItemCI(fw, "PlantGooPeashooter")
        );
      }
      return false;
    },

    _h2_triggerPowerMintEntry(p, prof) {
      if (!p || !prof) return;
      const fwChain = prof.fwChain || p.frameworkChain || [];
      const tierProps = prof.tierProps || {};
      if (tierProps.PowerUpRegion && tierProps.HealPlants === false && Number(tierProps.StunDuration || 0) <= 0) {
        return;
      }
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + 0.5) * CELL_H;
      const chillCond = this._h2_condName(0) || "chill";
      const freezeCond = this._h2_condName(1) || "freeze";
      const stunCond = this._h2_condName(2) || "stun";
      const stallCond = this._h2_condName(35) || chillCond;
      const shrinkCond = this._h2_condName(43) || "shrunk";
      const poisonCond = this._h2_condName(45) || "poisoned";
      const lightningFlag = this._h2_condName(5) || "lightning";

      const mintAct = prof.primaryAction;
      const mintProj = mintAct && mintAct.projSpec;

      if (this._h2_hasItem(fwChain, "PlantAppeasemint")) {
        if (p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
          // Handled at PopAnim intro 'use_action' frame via PlantAppeasemint::triggerEmpowermintWaveAction (0xf74e18) & updatePlantAbility (0xf74f14)
        } else {
          const mainSpec = (prof.actions && prof.actions[0] && prof.actions[0].projSpec) || mintProj;
          const childSpec = (prof.actions && prof.actions[1] && prof.actions[1].projSpec) || mainSpec;
          const numVolley = Math.max(2, Number(tierProps.NumberOfProjectiles || 3));
          const numChild = Math.max(4, Number(tierProps.NumberOfChildProjectiles || 6));
          const cSpd = ((childSpec && childSpec.speed) || 420) * BOARD_TO_PX;
          for (let vi = 0; vi < numVolley; vi++) {
            const ox = LAWN_X + (2.5 + vi * 2.0) * CELL_W;
            const oy = LAWN_Y + (ROWS * 0.5) * CELL_H;
            for (let ci = 0; ci < numChild; ci++) {
              const ang = (ci * Math.PI * 2) / numChild;
              const pr = this._makeProjectileFromPlant(p, ox, oy, Math.floor(ROWS * 0.5), Math.cos(ang) * cSpd, Math.sin(ang) * cSpd, 1.0, childSpec);
              pr.multiRowDiag = true;
              pr.pierce = true;
              if (!pr.dmg || pr.dmg <= 0) pr.dmg = 120;
              this.projectiles.push(pr);
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantArmamint")) {
        const soArmX = Number((mintAct && mintAct.SpawnOffset && mintAct.SpawnOffset.x) ?? 0);
        const soArmY = Number((mintAct && mintAct.SpawnOffset && mintAct.SpawnOffset.y) ?? 0);
        if (mintProj && soArmY <= -100 && Number(mintProj.velZ || 0) < 0) {
          const bpxYArm = CELL_H / 76.0;
          const armFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const startZArm = Math.abs(soArmY) * bpxYArm;
          const pamArm = this._getPam("plant", p.id);
          const rigArm = window.SolsticeAnimRig;
          const launchDelayArm = (rigArm && pamArm && pamArm.clips && pamArm.clips.intro && rigArm.getClipFireDelay)
            ? rigArm.getClipFireDelay(pamArm, "intro", 0.30, p)
            : 0.30;
          const flashColArm = tierProps.BoardFlashColor;
          const wantsIceFlash = Boolean(flashColArm && Number(flashColArm.mBlue || 0) > Number(flashColArm.mRed || 0));
          const spawnSkyDropArm = () => {
            const dropSpec = Object.assign({}, mintProj, {
              _noAutoScatter: true,
              _zHeight: startZArm,
              _groundY: armFootY,
            });
            const armPr = this._makeProjectileFromPlant(p, cx + soArmX * BOARD_TO_PX, armFootY - startZArm, p.row, 0, 0, 1.0, dropSpec);
            armPr.lob = false;
            armPr._isBallisticArc = true;
            armPr._hasExplicitCFlags = true;
            armPr._triggerIceFlash = wantsIceFlash;
            armPr.vx = 0;
            armPr.vy = 0;
            armPr.vz = Number(mintProj.velZ || -120) * bpxYArm;
            armPr.ax = 0;
            armPr.ay = 0;
            armPr.az = Number(mintProj.accZ || 0) * bpxYArm;
            armPr.zHeight = startZArm;
            armPr.zHeightPx = startZArm;
            armPr.groundY = armFootY;
            armPr.y = armFootY - startZArm;
            this.projectiles.push(armPr);
          };
          if (p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
            // Handled at PopAnim intro 'use_action' frame via PlantEmpowermint::onPlantAnimEvent (0xf59884) -> PlantArmamint::triggerEmpowermintWaveAction (0xf64e50)
          } else if (launchDelayArm > 0) {
            this.pendingAmbushActions.push({ rem: launchDelayArm, fn: spawnSkyDropArm });
          } else {
            spawnSkyDropArm();
          }
        } else if (mintProj && (mintProj.splashRadius >= 200 || (Array.isArray(mintProj.conditionSpecs) && mintProj.conditionSpecs.length > 0))) {
          this.iceFlashTimer = 0.45;
          const brdDmg = Number(mintProj.splashDamage || mintProj.baseDamage || 20);
          for (const z of this.zombies) {
            if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
            if (brdDmg > 0) {
              this._damageZombie(z, brdDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs: mintProj.conditionSpecs });
            }
            for (let ci = 0; ci < mintProj.conditionSpecs.length; ci++) {
              const cs = mintProj.conditionSpecs[ci];
              const dur = this._h2_sampleRange({ Min: cs.min ?? cs.minDur, Max: cs.max ?? cs.maxDur }, cs.dur || 12);
              if (cs.cond && dur > 0) this._applyZombieCondition(z, cs.cond, dur);
            }
          }
        } else {
          for (let r = 0; r < ROWS; r++) {
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.row !== r) continue;
              this._damageZombie(z, 400, true, [], false, { damageFlags: ["catapult", "bypass_shield"] });
              this._applyZombieCondition(z, stunCond, 2.5);
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantWintermint")) {
        // PlantWintermint::vfunc_7 (0xf5d5b4) & PlantWintermint::vfunc_123 (0xf5d5f0) -> sub_f5d5f4 (0xf5d5f4)
        if (p.m_framework && typeof p.m_framework.initPlantFramework === "function") {
          p.m_framework.initPlantFramework(this, prof, tierProps);
          p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantContainmint")) {
        if (p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
          p.m_framework.initPlantFramework(this, prof, tierProps);
          const cmPam = this._getPam("plant", p.id);
          const cmRig = window.SolsticeAnimRig;
          const cmDelay = (cmRig && cmPam && cmPam.clips && cmPam.clips.intro && cmRig.getClipEventTime)
            ? cmRig.getClipEventTime(cmPam, "intro", ["use_action"], 13.0 / 30.0)
            : 0;
          if (cmDelay > 0 && Array.isArray(this.pendingAmbushActions)) {
            this.pendingAmbushActions.push({
              rem: cmDelay,
              fn: () => {
                if (this.plants.includes(p)) p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
              },
            });
          } else {
            p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
          }
        } else {
          const stDur = Number(tierProps.StunDuration !== undefined ? tierProps.StunDuration : 1.0);
          if (stDur > 0) {
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
              this._applyZombieCondition(z, stunCond, stDur);
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnchantmint")) {
        if (p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
          if (!p.m_framework._enchantWaveTriggered) {
            p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnforcemint")) {
        if (p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
          if (!p.m_framework._enforceWaveTriggered) {
            p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantFilamint")) {
        if (p.m_framework && typeof p.m_framework.initPlantFramework === "function" && !p._filamintSyncInit) {
          p._filamintSyncInit = true;
          p.m_framework.initPlantFramework(this, prof, tierProps);
        }
      } else if (this._h2_hasItem(fwChain, "PlantReinforcemint")) {
        if (p.m_framework && typeof p.m_framework.initPlantFramework === "function") {
          p.m_framework.initPlantFramework(this, prof, tierProps);
        }
        const pamRm = this._getPam("plant", p.id);
        const rigRm = window.SolsticeAnimRig;
        const introDurRm = Number(p.mintIntroDur || 2.0);
        const loopDurRm = Number(p.mintLoopDur || Number(tierProps.PlantLifetime || 30.0));
        const useActAtRm = (rigRm && pamRm && pamRm.clips && pamRm.clips.intro && typeof rigRm.getClipEventTime === "function")
          ? rigRm.getClipEventTime(pamRm, "intro", ["use_action"], 5.0 / 30.0)
          : (5.0 / 30.0);
        this.pendingAmbushActions.push({
          rem: 1.0 / 30.0,
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Reinforcemint_intro", p.col);
          },
        });
        this.pendingAmbushActions.push({
          rem: Math.max(0.02, useActAtRm),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
              p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
            }
          },
        });
        this.pendingAmbushActions.push({
          rem: Math.max(0.1, introDurRm + loopDurRm),
          fn: () => {
            if (!this.plants.includes(p)) return;
            if (typeof this._playSfx === "function") this._playSfx("Play_Plant_Reinforcemint_outro", p.col);
          },
        });
      } else if (this._h2_hasItem(fwChain, "PlantPeppermint")) {
        // PlantPeppermint::vfunc_7 (0xf5c0c8) & PlantPeppermint::vfunc_123 (0xf5c740) -> sub_f5c804 (0xf5c804)
        if (p.m_framework && typeof p.m_framework.initPlantFramework === "function") {
          p.m_framework.initPlantFramework(this, prof, tierProps);
          p.m_framework.triggerEmpowermintWaveAction(this, prof, tierProps);
        }
        return;
      } else if (this._h2_hasItem(fwChain, "PlantBombardmint")) {
        this._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        const blastCount = 4;
        for (let bi = 0; bi < blastCount; bi++) {
          const liveZ = this.zombies.filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0);
          const pick = liveZ.length ? liveZ[bi % liveZ.length] : null;
          const bx = pick ? pick.x : LAWN_X + (2.0 + bi * 1.8) * CELL_W;
          const br = pick ? pick.row : (bi % ROWS);
          this.splats.push({ pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP", clip: "explosion", x: bx, y: LAWN_Y + (br + 0.5) * CELL_H, scale: 1.45, elapsed: 0, dur: 1.4 });
          for (const z of this.zombies) {
            if (!z || z.hypnotized || Math.abs(z.row - br) > 1 || Math.abs(z.x - bx) > CELL_W * 1.55) continue;
            this._damageZombie(z, 1800, true, [], true, { damageFlags: ["instantly_fatal", "fire", "ash_death", "bypass_shield"] });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantSpearmint")) {
        let spikeRockId = "";
        if (this.plantMap) {
          this.plantMap.forEach((candCat) => {
            if (!spikeRockId && candCat && this._h2_hasItem(candCat.frameworkChain || [], "PlantSpikerock")) {
              spikeRockId = candCat.id;
            }
          });
        }
        if (spikeRockId) {
          for (let r = 0; r < ROWS; r++) {
            for (let c = COLS - 1; c >= 4; c--) {
              if (this.canPlacePlant(spikeRockId, c, r, p.tier || 1)) {
                this.spawnPlant(spikeRockId, c, r, p.tier || 1, false, false, true, false, false);
                break;
              }
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantConcealmint")) {
        this._w4bActiveConcealmint = Math.max(this._w4bActiveConcealmint || 0, p.mintLifeRem || 8.0);
        const cands = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && z.hp > 0)
          .sort((a, b) => (b.hp + (b.armorHp || 0)) - (a.hp + (a.armorHp || 0)));
        for (let k = 0; k < cands.length && k < 4; k++) {
          const gz = cands[k];
          if (gz.isGarg) {
            this._damageZombie(gz, 900, true, [], false, { damageFlags: ["bypass_shield"] });
          } else {
            this._dropZombieLootAndScoreOnce(gz);
            const zi = this.zombies.indexOf(gz);
            if (zi !== -1) this.zombies.splice(zi, 1);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantAilmint")) {
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
          this._applyZombieCondition(z, poisonCond, 16.0);
          this._applyZombieCondition(z, stallCond, 12.0);
          z._poisonStacks = Math.max(3, z._poisonStacks || 1);
          z._poisonDpsPerStack = Math.max(z._poisonDpsPerStack || 0, 55);
          z._poisonRem = Math.max(z._poisonRem || 0, 16.0);
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnlightenment") || this._h2_hasItem(fwChain, "PlantEnlightenmint")) {
        for (let si = 0; si < 6; si++) {
          this._spawnSunOrb(cx + (si - 2.5) * 22, cy - 16, 50, cy + 16, false);
        }
      }
      if (tierProps.HealPlants) {
        for (const op of this.plants) {
          if (op && op !== p && !op.isMint && this._h2_plantMatchesMintFamily(op, p)) {
            op.hp = op.maxHp;
          }
        }
      }
    },

    _h2_triggerBoingsettaPulse(p, prof, isPf = false) {
      if (!p) return;
      const tierProps = (prof && prof.tierProps) || {};
      const act = isPf ? ((prof && prof.actions && prof.actions[1]) || {}) : ((prof && prof.primaryAction) || {});
      const kbBoard = Number(isPf ? (tierProps.PlantfoodKnockbackOffset || 125) : (tierProps.KnockbackOffset || 75));
      const chillDur = Number(act.ChillDuration || (isPf ? 10 : 5));
      const hitDmg = Number(act.Damage ?? (isPf ? (tierProps.ZombiePlantfoodDamage || 50) : 100));
      const chillTok = this._h2_condName(0) || "chill";
      for (const z of this.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
        if (!isPf && z.row !== p.row) continue;
        if (!(z.isStiltwalker && !z.stiltsLost)) {
          z.x = Math.min(LAWN_X + COLS * CELL_W + 24, z.x + kbBoard * BOARD_TO_PX);
        }
        if (hitDmg > 0) this._damageZombie(z, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        if (chillTok && chillDur > 0) this._applyZombieCondition(z, chillTok, chillDur);
      }
      for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
        const g = this.gridItems[gi];
        if (!g || !g.destructible || (!isPf && g.row !== p.row)) continue;
        g.hp -= isPf ? 800 : 350;
        if (g.hp <= 0) {
          this._recordDestroyedGridItem(g.id);
          this.gridItems.splice(gi, 1);
        }
      }
    },

    _h2_eruptLavaGuava(p, prof, isPf = false) {
      if (!p) return;
      const tierProps = (prof && prof.tierProps) || {};
      const expDmg = Number((prof && prof.suffixStats.ExplosionDamage) ?? tierProps.ExplosionDamage ?? 200);
      const lavaDps = Number((prof && prof.floatStats.Almanac_LavaDPS) || (p.actions && p.actions[1] && p.actions[1].Damage ? p.actions[1].Damage * 4 : 120));
      const lavaDur = Number((prof && prof.floatStats.Almanac_LavaDuration) || tierProps.PlantFoodDurationSeconds || 12.0);
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      for (const z of this.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
        if (Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.65) {
          this._damageZombie(z, expDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
        }
      }
      if (!this._w4bLavaPools) this._w4bLavaPools = [];
      const tilesCount = isPf ? Math.max(3, Number(tierProps.CrackLengthInNumTiles || 5)) : 1;
      let lavaGridId = "";
      if (this.gridMap) {
        this.gridMap.forEach((gcat) => {
          if (!lavaGridId && gcat && Array.isArray(gcat.classChain) && this._h2_hasItem(gcat.classChain, "GridItemLava")) {
            lavaGridId = gcat.id;
          }
        });
      }
      for (let ti = 0; ti < tilesCount; ti++) {
        const lc = p.col + ti;
        if (lc >= COLS) break;
        this._w4bLavaPools.push({ col: lc, row: p.row, rem: lavaDur, dps: lavaDps });
        if (lavaGridId) this.spawnGridItem(lavaGridId, lc, p.row);
      }
      if (!isPf) {
        const idx = this.plants.indexOf(p);
        if (idx !== -1) this.plants.splice(idx, 1);
      }
    },

    _h2_triggerSolarSage(p, prof, isPf = false) {
      if (window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) {
        window.PvZ2Apk.PlantSolarSage.trigger(this, p, prof, isPf);
      }
    },

    _h2_pickSproutGerminationPlant(p, tierProps) {
      const weightsByCol = tierProps && Array.isArray(tierProps.PlantWeights) ? tierProps.PlantWeights : null;
      if (!weightsByCol || !weightsByCol.length) return "";
      const colIdx = clamp(Number((p && p.col) ?? 0), 0, weightsByCol.length - 1);
      const bucket = weightsByCol[colIdx];
      if (!Array.isArray(bucket)) {
        return bucket && bucket.PlantTypeName ? String(bucket.PlantTypeName) : "";
      }
      let totalW = 0;
      for (let i = 0; i < bucket.length; i++) {
        const w = Number(bucket[i] && bucket[i].Weight);
        if (w > 0) totalW += w;
      }
      if (totalW <= 0) {
        return (bucket[0] && bucket[0].PlantTypeName) ? String(bucket[0].PlantTypeName) : "";
      }
      let r = Math.random() * totalW;
      for (let i = 0; i < bucket.length; i++) {
        const entry = bucket[i];
        const w = Number(entry && entry.Weight);
        if (w <= 0) continue;
        r -= w;
        if (r <= 0) return entry.PlantTypeName ? String(entry.PlantTypeName) : "";
      }
      const last = bucket[bucket.length - 1];
      return (last && last.PlantTypeName) ? String(last.PlantTypeName) : "";
    },

    _h2_fireReincarnationPuff(p, puffAct, footX, footY) {
      if (!p || !puffAct || !puffAct.projSpec) return null;
      const puffSpec = puffAct.projSpec;
      const bpxYPf = CELL_H / 76.0;
      const pScale = Number(p.baseScale || 1.0);
      const soPf = puffAct.SpawnOffset
        ? [Number(puffAct.SpawnOffset.x ?? 0), Number(puffAct.SpawnOffset.y ?? -20)]
        : (puffSpec.spawnOffset || [0, -20]);
      const startZPf = Math.max(2.0, Math.abs(soPf[1])) * pScale * bpxYPf;
      const customPuff = Object.assign({}, puffSpec, {
        _noAutoScatter: true,
        _zHeight: startZPf,
        _groundY: footY,
      });
      const puffPr = this._makeProjectileFromPlant(p, footX + soPf[0] * pScale * BOARD_TO_PX, footY - startZPf, p.row, 0, 0, 1.0, customPuff);
      puffPr.lob = false;
      puffPr._isBallisticArc = true;
      puffPr._hasExplicitCFlags = true;
      puffPr.vx = 0;
      puffPr.vy = 0;
      puffPr.vz = Math.min(-20.0, Number(puffSpec.velZ || -40.0)) * bpxYPf;
      puffPr.ax = 0;
      puffPr.ay = 0;
      puffPr.az = Number(puffSpec.accZ || 0) * bpxYPf;
      puffPr.zHeight = startZPf;
      puffPr.zHeightPx = startZPf;
      puffPr.groundY = footY;
      puffPr.y = footY - startZPf;
      this.projectiles.push(puffPr);
      return puffPr;
    },

    _h2_stepSweetPotatoAttract(p, prof, isPf = false) {
      if (!p) return;
      const tierProps = (prof && prof.tierProps) || {};
      const rect = isPf ? (tierProps.PlantfoodAttractRect || tierProps.NormalAttractRect) : tierProps.NormalAttractRect;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const minX = rect ? (cx + Number(rect.mX ?? -128) * BOARD_TO_PX) : (cx - CELL_W * 1.6);
      const maxX = rect ? (minX + Number(rect.mWidth ?? 260) * BOARD_TO_PX) : (cx + CELL_W * 2.0);
      const movSpec = tierProps.MovableZombies || null;
      for (const z of this.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0) continue;
        if (z.row === p.row || Math.abs(z.row - p.row) > 1) continue;
        if (z.x < minX || z.x > maxX) continue;
        if (movSpec && !this._h2_evalListSpec(movSpec, [z.id, z.typeName], z.classChain)) continue;
        z.row = p.row;
        z.visualRow = p.row;
        z.slideCooldown = 1.0;
      }
    },

    _w6b_syncShadowPowerOnly() {
      const concealmintOn = Array.isArray(this.plants) && this.plants.some(
        (mp) => mp && mp.isMint && (mp.mintLifeRem || 0) > 0 && this._h2_hasItem(mp.frameworkChain || [], "PlantConcealmint")
      );
      const shadowAuraSources = Array.isArray(this.plants)
        ? this.plants.filter((sp) => sp && sp.isShadowAuraSource && (sp.frostStage || 0) < 3 && !(sp.instantFuse > 0))
        : [];
      for (let i = 0; i < (this.plants ? this.plants.length : 0); i++) {
        const p = this.plants[i];
        if (!p || p.isMint) continue;
        p.shadowPowered = Boolean(
          p.canBeShadowPowered && (
            concealmintOn ||
            shadowAuraSources.some((ms) => Math.abs(ms.col - p.col) <= 1 && Math.abs(ms.row - p.row) <= 1)
          )
        );
      }
    },

    _h2_ensureTickSubsystems() {
      if (this.mode !== "battle") return;
      const curT = typeof this.time === "number" ? this.time : 0;
      if (curT <= 0) {
        this._w4bLastStepTime = 0;
        this._h2_syncH4PlantMeta();
        this._h2_restoreCrushCappedPlants();
        this._w6b_syncShadowPowerOnly();
        return;
      }
      if (typeof this._w4bLastStepTime === "number" && curT < this._w4bLastStepTime) {
        this._w4bLastStepTime = 0;
      }
      if (this._w4bLastStepTime === curT) return;
      const rawDt = typeof this._w4bLastStepTime === "number" ? (curT - this._w4bLastStepTime) : curT;
      this._w4bLastStepTime = curT;
      const dt = clamp(rawDt > 0 ? rawDt : (1.0 / 60.0), 0.001, 0.1);
      this._h2_stepBoardPlantSubsystems(dt);
    },

    _h2_stepBoardPlantSubsystems(dt) {
      this._h2_syncH4PlantMeta();
      this._h2_restoreCrushCappedPlants();
      if (Array.isArray(this.projectiles) && this.projectiles.length) {
        for (let pi = this.projectiles.length - 1; pi >= 0; pi--) {
          const pr = this.projectiles[pi];
          if (!pr || !pr._cppInfernoWhirlwind) continue;
          // InfernoProjectile::vfunc_17 @ 0xfe2f2c, vfunc_35 @ 0xfe3d48 & InfernoPFProjectile::vfunc_17 @ 0xfe552c
          if (typeof pr.updateKinematics !== "function" && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
            window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", this);
          }
          if (typeof pr.updateKinematics === "function") {
            pr.updateKinematics(this, dt);
            if (pr._whirlwindDone) {
              if (typeof pr.onRemovedFromBoardForGameObject === "function") {
                pr.onRemovedFromBoardForGameObject(this);
              }
              this.projectiles.splice(pi, 1);
              continue;
            }
          }
          if (!pr.u8_1ac && typeof pr.onTargetImpact === "function") {
            const hitHalfW = 40.0 * BOARD_TO_PX;
            if (Array.isArray(this.gridItems)) {
              for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                const g = this.gridItems[gi];
                if (!g || g.row !== pr.row) continue;
                const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
                if (Math.abs(gx - pr.x) <= hitHalfW) {
                  pr.onTargetImpact(this, g);
                }
              }
            }
            if (Array.isArray(this.zombies)) {
              for (let zi = 0; zi < this.zombies.length; zi++) {
                const iz = this.zombies[zi];
                if (!iz || iz.hp <= 0 || iz.row !== pr.row) continue;
                if (Math.abs(iz.x - pr.x) <= hitHalfW) {
                  pr.onTargetImpact(this, iz);
                }
              }
            }
          }
        }
      }

      const activeMints = [];
      let concealmintActive = false;
      let enlightenmintActive = false;
      for (let i = this.plants.length - 1; i >= 0; i--) {
        const mp = this.plants[i];
        if (!mp) continue;
        if (mp.isMint) {
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantArmamint") && mp.m_framework && typeof mp.m_framework.updatePlantAbility === "function") {
            mp.m_framework.updatePlantAbility(this, dt, null, 1.0);
            if (!this.plants.includes(mp) || (mp.mintLifeRem || 0) <= 0) {
              continue;
            }
          } else {
            mp.mintLifeElapsed = (mp.mintLifeElapsed || 0) + dt;
            mp.mintLifeRem = (mp.mintLifeRem || 0) - dt;
            if (mp.mintLifeRem <= 0) {
              this.plants.splice(i, 1);
              continue;
            }
          }
          activeMints.push(mp);
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantConcealmint")) concealmintActive = true;
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantEnlightenment") || this._h2_hasItem(mp.frameworkChain || [], "PlantEnlightenmint")) {
            enlightenmintActive = true;
          }
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantPeppermint")) {
            // PlantPeppermint::vfunc_36 (0xf5c154) -> sub_f5bdbc (0xf5bdbc) / sub_f5c438 (0xf5c438)
            if (mp.m_framework && typeof mp.m_framework.updatePlantAbility === "function") {
              mp.m_framework.updatePlantAbility(this, dt);
            }
          }
        } else if ((mp.timedLifetimeRem || 0) > 0) {
          mp.timedLifetimeRem -= dt;
          if (mp.timedLifetimeRem <= 0) {
            if (this._h2_hasItem(mp.frameworkChain || [], "PlantExplodeONut") || this._h2_hasItem(mp.frameworkChain || [], "PlantExplodeOVine")) {
              this._executeInstantPlant({ ...mp, dmg: Number(mp.explodeDamage || 1500) });
            }
            const curIdx = this.plants.indexOf(mp);
            if (curIdx !== -1) this.plants.splice(curIdx, 1);
          }
        }
      }
      this._w4bActiveConcealmint = concealmintActive ? 1.0 : 0;

      const shadowAuraSources = this.plants.filter(
        (sp) => sp && sp.isShadowAuraSource && (sp.frostStage || 0) < 3 && !(sp.instantFuse > 0)
      );

      for (let i = this.plants.length - 1; i >= 0; i--) {
        const p = this.plants[i];
        if (!p || p.isMint) continue;
        const fwChain = p.frameworkChain || [];
        const frozenSolid = this._isPlantFrozenSolid(p);

        if ((p.dandelionBlowCooldown || 0) > 0) {
          p.dandelionBlowCooldown = Math.max(0, p.dandelionBlowCooldown - dt);
        }

        p.shadowPowered = Boolean(
          p.canBeShadowPowered && (
            concealmintActive ||
            shadowAuraSources.some((ms) => Math.abs(ms.col - p.col) <= 1 && Math.abs(ms.row - p.row) <= 1)
          )
        );

        let mintDmgMult = 1.0;
        let mintRateMult = 1.0;
        for (let mi = 0; mi < activeMints.length; mi++) {
          const am = activeMints[mi];
          if (!am.suppressMintAura && (am.mintFramework || am.mintFamily) && this._h2_plantMatchesMintFamily(p, am)) {
            mintDmgMult = Math.max(mintDmgMult, 1.65);
            mintRateMult = Math.max(mintRateMult, 1.45);
          }
        }
        p._mintDmgMult = mintDmgMult;
        p._mintRateMult = mintRateMult;
        if (mintRateMult > 1.0 && !frozenSolid && typeof p.fireTimer === "number" && p.fireTimer > 0) {
          p.fireTimer = Math.max(0, p.fireTimer - dt * (mintRateMult - 1.0));
        }
        if (enlightenmintActive && !frozenSolid && typeof p.sunTimer === "number" && p.sunTimer > 0) {
          p.sunTimer = Math.max(0, p.sunTimer - dt * 0.85);
        }

        if (frozenSolid) continue;

        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
        const tierProps = (prof && prof.tierProps) || {};
        const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;

        if (!this._h2_hasItem(p.frameworkChain || [], "PlantReincarnation") && (p.reincarnationTransitionRem || 0) > 0) {
          p.reincarnationTransitionElapsed = (p.reincarnationTransitionElapsed || 0) + dt;
          p.reincarnationTransitionRem = Math.max(0, p.reincarnationTransitionRem - dt);
          if (p.reincarnationTransitionRem <= 0) {
            p.reincarnationTransitionClip = "";
          }
        }

        if (p._powerLilyState) {
          // PlantPowerLily::vfunc_36 (0xed4f68) -> vfunc_76 (0xed53d4), vfunc_69 (0xed5688), vfunc_96 (0xed57a4)
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            p.m_framework.updatePlantAbility(this, dt);
          }
          continue;
        }

        if (this._h2_hasItem(fwChain, "PlantSprout") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          // PlantSprout::updatePlantAbility @ 0xe69294: germination countdown (state 10) -> 'transition' clip (state 11) -> weighted plant spawn (0xe69470)
          p.m_framework.updatePlantAbility(this, dt, tierProps, 1.0);
          continue;
        }

        if (typeof p._sproutTransitionElapsed === "number") {
          p._sproutTransitionElapsed += dt;
          if (p._sproutTransitionElapsed >= 15.0 / 30.0) {
            const spawnType = p._sproutSpawnType || this._h2_pickSproutGerminationPlant(p, tierProps);
            const sCol = p.col;
            const sRow = p.row;
            const sTier = p.tier || 1;
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            if (spawnType && this.plantMap && this.plantMap.has(spawnType.toLowerCase())) {
              const prevSupSp = this._suppressNextPlantingFx;
              this._suppressNextPlantingFx = true;
              try {
                this.spawnPlant(spawnType, sCol, sRow, sTier, false, false, false, false, false);
              } finally {
                this._suppressNextPlantingFx = prevSupSp;
              }
            }
          }
          continue;
        }

        if ((p.sproutGermTimer || 0) > 0) {
          p.sproutGermTimer -= dt;
          if (p.sproutGermTimer <= 0) {
            p.sproutGermTimer = 0;
            p._sproutSpawnType = this._h2_pickSproutGerminationPlant(p, tierProps);
            const sPam = this._getPam("plant", p.id);
            if (sPam && sPam.clips && sPam.clips.transition) {
              p._sproutTransitionElapsed = 0;
              p._ccSkipBlendOnce = true;
              p.invulnerable = true;
            } else {
              const spawnType = p._sproutSpawnType;
              const pIdx = this.plants.indexOf(p);
              if (pIdx !== -1) this.plants.splice(pIdx, 1);
              if (spawnType && this.plantMap && this.plantMap.has(spawnType.toLowerCase())) {
                const prevSupSp2 = this._suppressNextPlantingFx;
                this._suppressNextPlantingFx = true;
                try {
                  this.spawnPlant(spawnType, p.col, p.row, p.tier || 1, false, false, false, false, false);
                } finally {
                  this._suppressNextPlantingFx = prevSupSp2;
                }
              }
            }
            continue;
          }
        }

        if (Array.isArray(fwChain) && fwChain[0] === "PlantIntensiveCarrot" && p.m_framework) {
          const cFw = p.m_framework;
          // PlantIntensiveCarrot::vfunc_7 @ 0xe44f78, vfunc_40 @ 0x1014c88, vfunc_60 @ 0x1014c90, vfunc_61 @ 0x1014c98, vfunc_81 @ 0x1014ca0, vfunc_86 @ 0xe45338, vfunc_87 @ 0x1014ca4, vfunc_96 @ 0xe45504
          if (!cFw._cppCarrotInited && typeof cFw.initPlantFramework === "function") {
            cFw.initPlantFramework(this, prof, tierProps);
          }
          if (typeof cFw.isPlantIncapacitated === "function") cFw.isPlantIncapacitated();
          const canPfIc = typeof cFw.isInstantOrSingleUsePlant === "function" ? Boolean(cFw.isInstantOrSingleUsePlant()) : false;
          const canEatIc = typeof cFw.canBeTargetedByZombieEat === "function" ? Boolean(cFw.canBeTargetedByZombieEat()) : false;
          const canDmgIc = typeof cFw.canBeDamagedByZombies === "function" ? Boolean(cFw.canBeDamagedByZombies()) : false;
          const untargetIc = typeof cFw.isPlantUntargetableLow === "function" ? Boolean(cFw.isPlantUntargetableLow()) : true;
          p.canPlantfood = canPfIc;
          p.invulnerable = Boolean(!canDmgIc || !canEatIc || untargetIc);
          p.untargetable = Boolean(untargetIc || !canEatIc);
          if (cFw.m_pendingSelfCleanup) {
            cFw.m_cleanupRemSec = Number(cFw.m_cleanupRemSec || 0) - dt;
            if (cFw.m_cleanupRemSec <= 0) {
              const pIdx = this.plants.indexOf(p);
              if (pIdx !== -1) this.plants.splice(pIdx, 1);
              continue;
            }
          } else if (cFw.m_reviveRecord) {
            cFw.m_elapsedSec = Number(cFw.m_elapsedSec || 0) + dt;
            p.carrotReviveRem = Math.max(0, Number(cFw.m_clipDurSec || 1.833) - cFw.m_elapsedSec);
            if (!cFw.m_reviveSpawned && cFw.m_elapsedSec >= Number(cFw.m_useActionSec || 1.533) && typeof cFw.onPlantAnimEvent === "function") {
              cFw.onPlantAnimEvent(this, "use_action");
            }
            if (cFw.m_elapsedSec >= Number(cFw.m_clipDurSec || 1.833) && typeof cFw.syncPlantAnimRigClips === "function") {
              cFw.syncPlantAnimRigClips(this, "onAnimStoppedCallback");
              continue;
            }
          }
        } else if ((p.carrotReviveRem || 0) > 0 && p.carrotReviveRecord) {
          p.carrotReviveRem -= dt;
          if (p.carrotReviveRem <= 0) {
            const revRec = p.carrotReviveRecord;
            const revMult = p.carrotHealthMult;
            const cCol = p.col;
            const cRow = p.row;
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            this._w6b_completeCarrotRevival(revRec, cCol, cRow, revMult, false);
            continue;
          }
        }

        if ((p.imitaterMorphRem || 0) > 0 && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function" && this._h2_hasItem(fwChain, "PlantImitater")) {
          // PlantImitater::onPlantAnimEvent @ 0xec48f0 ('use_special' @ frame 23) & syncPlantAnimRigClips @ 0xec48e8 (frame 44 despawn)
          p._imitaterElapsed = (p._imitaterElapsed || 0) + dt;
          p.imitaterMorphRem -= dt;
          const specialAtIm = Number(p._imitaterSpecialAt || (23.0 / 30.0));
          if (!p._imitaterSpecialFired && p._imitaterElapsed + 1e-6 >= specialAtIm) {
            p._imitaterSpecialFired = true;
            p.m_framework.onPlantAnimEvent("use_special", this);
          }
          if (p.imitaterMorphRem <= 0) {
            p.m_framework.syncPlantAnimRigClips("attack", this);
          }
          continue;
        }

        if ((p.imitaterMorphRem || 0) > 0) {
          p._imitaterElapsed = (p._imitaterElapsed || 0) + dt;
          p.imitaterMorphRem -= dt;
          if (p.imitaterMorphRem <= 0) {
            const tgtId = String(p.imitaterTargetId || "");
            const pfQueued = Boolean(p.imitaterPfQueued);
            const endFlag = Boolean(p.endangered);
            const cCol = p.col;
            const cRow = p.row;
            const imPamId = p.id || "imitater";
            const imBaseScale = Number(p.baseScale || 1.0);
            const rawSpawnTier = clamp(Number(p.imitaterTargetTier || p.tier || 1), 1, 3);
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Plant_Imitater_Attack");
            }
            this.splats.push({
              plantPamId: imPamId,
              clip: "attack",
              timeOffset: 23.0 / 30.0,
              x: LAWN_X + (cCol + 0.5) * CELL_W,
              y: LAWN_Y + (cRow + PLANT_CELL_Y) * CELL_H,
              scale: imBaseScale,
              elapsed: 0,
              dur: 21.0 / 30.0,
              _fixedDuration: true,
            });
            if (tgtId && this.plantMap && this.plantMap.has(tgtId.toLowerCase())) {
              const tCat = this.plantMap.get(tgtId.toLowerCase());
              const maxAvail = Math.max(1, (tCat && Array.isArray(tCat.tiers) && tCat.tiers.length) || 3);
              const finalTier = clamp(rawSpawnTier, 1, maxAvail);
              const prevSupIm = this._suppressNextPlantingFx;
              this._suppressNextPlantingFx = true;
              let spawnedOkIm = false;
              try {
                spawnedOkIm = this.spawnPlant(tgtId, cCol, cRow, finalTier, false, endFlag, false, false, true);
              } finally {
                this._suppressNextPlantingFx = prevSupIm;
              }
              if (spawnedOkIm) {
                const morphed = this.plants.find((mp) => mp && mp.col === cCol && mp.row === cRow && String(mp.id).toLowerCase() === tgtId.toLowerCase());
                if (morphed) {
                  morphed._imitaterFadeInElapsed = 0;
                  morphed._imitaterFadeInDur = 0.30;
                  if (pfQueued) {
                    this._activateSinglePlantPF(morphed, false);
                  }
                }
              }
            }
            continue;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantPeanut")) {
          if ((p.pfArmorHp || 0) > 0) {
            p.pfArmor = true;
            p.pfHelmet = true;
          }
          if (p.peanutPfState) {
            const stPn = p.peanutPfState;
            const chillMulPn = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
            let remStep = dt * chillMulPn;
            const pfActPn = (p.actions && p.actions[1]) || null;
            const pfSpecPn = (pfActPn && pfActPn.projSpec) || p.pfProjectileSpec || p.projectileSpec;
            const pfSoPn = (pfActPn && pfActPn.SpawnOffset)
              ? [Number(pfActPn.SpawnOffset.x ?? 5), Number(pfActPn.SpawnOffset.y ?? -37)]
              : ((pfSpecPn && pfSpecPn.spawnOffset) || [5, -37]);
            const pfDmgVal = Number(
              (pfActPn && (pfActPn.DamagePF ?? pfActPn.Damage)) ??
              (prof && prof.pfDamage) ??
              p.pfDamage ??
              (pfSpecPn && pfSpecPn.baseDamage) ??
              20
            );
            const bpxYPn = CELL_H / 76.0;
            const pfBaseSpd = ((pfSpecPn && pfSpecPn.speed) ? pfSpecPn.speed * BOARD_TO_PX : p.projSpeed) || (333.0 * BOARD_TO_PX);
            const emitOnePeanutPfShot = () => {
              const shotIdx = stPn.shotsFired++;
              const wobY = Math.sin(shotIdx * 10.0) * 5.0;
              const velScale = 1.0 + Math.random() * 0.7;
              const sxPn = footX + pfSoPn[0] * BOARD_TO_PX;
              const syPn = footY + (pfSoPn[1] + wobY) * bpxYPn;
              const customPn = pfSpecPn ? Object.assign({}, pfSpecPn, { _isPfShot: true }) : null;
              const pPr = this._makeProjectileFromPlant(p, sxPn, syPn, p.row, pfBaseSpd * velScale, 0, 1.0, customPn);
              if (pPr._isBallisticArc || pPr.multiRowDiag || (pPr.vz || 0) !== 0) {
                pPr.vx *= velScale;
              }
              pPr.dmg = pfDmgVal;
              this.projectiles.push(pPr);
            };
            if (stPn.phase === "on") {
              p.pfAnimClip = "plantfood_on";
              if (remStep < stPn.phaseRem) {
                stPn.phaseRem -= remStep;
                p.pfAnimTime = (p.pfAnimTime || 0) + remStep;
                remStep = 0;
              } else {
                remStep -= stPn.phaseRem;
                stPn.phase = "loop";
                stPn.phaseRem = stPn.loopDur;
                p.pfAnimClip = "plantfood";
                p.pfAnimTime = 0;
              }
            }
            if (stPn.phase === "loop" && remStep > 0) {
              p.pfAnimClip = "plantfood";
              const useLoopStep = Math.min(remStep, stPn.phaseRem);
              stPn.phaseRem -= useLoopStep;
              remStep -= useLoopStep;
              p.pfAnimTime = (p.pfAnimTime || 0) + useLoopStep;
              stPn.shotAcc += useLoopStep;
              const ivPn = Math.max(0.002, stPn.shotInterval || 0.02);
              while (stPn.shotsFired < stPn.totalShots && stPn.shotAcc >= ivPn) {
                stPn.shotAcc -= ivPn;
                emitOnePeanutPfShot();
              }
              if (stPn.phaseRem <= 1e-6) {
                while (stPn.shotsFired < stPn.totalShots) {
                  emitOnePeanutPfShot();
                }
                stPn.phase = "off";
                stPn.phaseRem = stPn.offDur;
                p.pfAnimClip = "plantfood_off";
                p.pfAnimTime = 0;
              }
            }
            if (stPn.phase === "off" && remStep > 0) {
              p.pfAnimClip = "plantfood_off";
              stPn.phaseRem -= remStep;
              p.pfAnimTime = (p.pfAnimTime || 0) + remStep;
              if (stPn.phaseRem <= 1e-6) {
                p.peanutPfState = null;
                p.pfAnimClip = null;
                p.pfAnimTime = undefined;
              }
            }
          }
        }

        if (!(Array.isArray(fwChain) && fwChain[0] === "PlantCitron" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && this._h2_hasItem(fwChain, "PlantCitron")) {
          const chillMulC = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
          if (p.citronPfState) {
            const stC = p.citronPfState;
            stC.elapsed += dt;
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = stC.elapsed;
            if (!stC.fired && stC.elapsed >= stC.fireAt) {
              stC.fired = true;
              const cPfAct = (p.actions && p.actions[1]) || null;
              const gSpec = (cPfAct && cPfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
              const bpxYC = CELL_H / 76.0;
              const soOrb = (cPfAct && cPfAct.SpawnOffset)
                ? [Number(cPfAct.SpawnOffset.x ?? 20), Number(cPfAct.SpawnOffset.y ?? -20)]
                : ((gSpec && gSpec.spawnOffset) || [20, -20]);
              const orbSpd = ((gSpec && gSpec.speed) || 210) * BOARD_TO_PX;
              const orbCustom = gSpec ? Object.assign({}, gSpec, { _isPfShot: true }) : null;
              const pr = this._makeProjectileFromPlant(p, footX + soOrb[0] * BOARD_TO_PX, footY + soOrb[1] * bpxYC, p.row, orbSpd, 0, 1.0, orbCustom);
              pr.dmg = Number((cPfAct && (cPfAct.Damage ?? cPfAct.DamagePF)) ?? (p.pfDamage > 0 ? p.pfDamage : ((gSpec && gSpec.baseDamage) ?? 3000)));
              pr.pierce = true;
              pr.citronPfOrb = true;
              this.projectiles.push(pr);
            }
            if (stC.elapsed >= stC.totalDur) {
              p.citronPfState = null;
              p.pfAnimClip = null;
              p.pfAnimTime = undefined;
              p.citronState = "recovery";
              p.citronPhaseTimer = Number(p.citronRecoveryTime || (43.0 / 30.0));
              p.citronPhaseElapsed = 0;
            }
          } else if ((p.pfTimer || 0) <= 0 && (p.attackAnimTimer || 0) <= 0) {
            if (p.citronState === "recovery") {
              p.citronPhaseElapsed = (p.citronPhaseElapsed || 0) + dt * chillMulC;
              p.citronPhaseTimer = Math.max(0, (p.citronPhaseTimer || 0) - dt * chillMulC);
              if (p.citronPhaseTimer <= 0) {
                p.citronState = "charging";
                p.citronPhaseElapsed = 0;
                p.citronPhaseTimer = Number(p.citronChargeTime || 8.75);
              }
            } else if (p.citronState === "charging") {
              p.citronPhaseElapsed = (p.citronPhaseElapsed || 0) + dt * chillMulC;
              p.citronPhaseTimer = Math.max(0, (p.citronPhaseTimer || 0) - dt * chillMulC);
              if (p.citronPhaseTimer <= 0) {
                p.citronState = "charged";
                p.citronPhaseElapsed = 0;
                p.citronPhaseTimer = 0;
                p.fireTimer = 0;
              }
            }
          }
        }

        if ((this._h2_hasItem(fwChain, "PlantPeapod") || this._h2_hasItem(fwChain, "PlantSunpod")) && p.peapodPfState) {
          const stPp = p.peapodPfState;
          stPp.elapsed += dt;
          if (stPp.elapsed < stPp.onDur) {
            p.pfAnimClip = "plantfood_on";
            p.pfAnimTime = stPp.elapsed;
          } else if (stPp.elapsed < stPp.onDur + stPp.loopDur) {
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = stPp.elapsed - stPp.onDur;
          } else if (stPp.elapsed < stPp.onDur + stPp.loopDur + stPp.offDur) {
            if (!stPp.firedEndPf) {
              stPp.firedEndPf = true;
              if (this._h2_hasItem(fwChain, "PlantPeapod") && p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
                // PlantPeapod::vfunc_86 @ 0xe047b0: plantfood_off frame 0 command "end_plantfood" -> "Play_PeaPod_Descend_PF"
                p.m_framework.onPlantAnimEvent(this, "end_plantfood", null);
              }
            }
            p.pfAnimClip = "plantfood_off";
            p.pfAnimTime = stPp.elapsed - (stPp.onDur + stPp.loopDur);
          } else {
            if (this._h2_hasItem(fwChain, "PlantPeapod") && p.m_framework) {
              p.m_framework.m_pfActive = false;
            }
            p.peapodPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantPrimalPeashooter") && p.primalPfState) {
          const stPr = p.primalPfState;
          stPr.elapsed += dt;
          if (stPr.onDur > 0 && stPr.elapsed < stPr.onDur) {
            p.pfAnimClip = "plantfood_on";
            p.pfAnimTime = stPr.elapsed;
          } else if (stPr.elapsed < stPr.onDur + stPr.totalLoopDur) {
            p.pfAnimClip = stPr.pfClip;
            p.pfAnimTime = (stPr.elapsed - stPr.onDur) % stPr.oneLoopDur;
          } else if (stPr.offDur > 0 && stPr.elapsed < stPr.onDur + stPr.totalLoopDur + stPr.offDur) {
            p.pfAnimClip = "plantfood_off";
            p.pfAnimTime = stPr.elapsed - (stPr.onDur + stPr.totalLoopDur);
          } else {
            p.primalPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (p.snowPeaPfState) {
          const stSp = p.snowPeaPfState;
          stSp.elapsed += dt;
          if (stSp.elapsed < stSp.onDur) {
            p.pfAnimClip = "plantfood_on";
            p.pfAnimTime = stSp.elapsed;
          } else if (stSp.elapsed < stSp.onDur + stSp.loopDur) {
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = (stSp.elapsed - stSp.onDur) % stSp.oneLoopDur;
            if (stSp.chillCond) {
              for (let zi = 0; zi < this.zombies.length; zi++) {
                const sz = this.zombies[zi];
                if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano || sz._thymeWarp) continue;
                if (sz.row === p.row && sz.x >= footX - 10) {
                  this._applyZombieCondition(sz, stSp.chillCond, stSp.chillDur);
                }
              }
            }
          } else if (stSp.elapsed < stSp.onDur + stSp.loopDur + stSp.offDur) {
            p.pfAnimClip = "plantfood_off";
            p.pfAnimTime = stSp.elapsed - (stSp.onDur + stSp.loopDur);
          } else {
            p.snowPeaPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (p.akeePfState) {
          const stAk = p.akeePfState;
          stAk.elapsed += dt;
          if (stAk.elapsed < stAk.totalDur) {
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = stAk.elapsed % stAk.oneClipDur;
          } else {
            p.akeePfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (p.pokraPfState) {
          const stPkPf = p.pokraPfState;
          stPkPf.elapsed += dt;
          if (stPkPf.elapsed < stPkPf.loopsTotal * stPkPf.oneLoopDur) {
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = (stPkPf.elapsed % stPkPf.oneLoopDur) * stPkPf.rate;
            while (
              stPkPf.loopsFired < stPkPf.loopsTotal &&
              stPkPf.elapsed >= stPkPf.loopsFired * stPkPf.oneLoopDur + stPkPf.fireOffset
            ) {
              stPkPf.loopsFired++;
              if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
                p.m_framework.onPlantAnimEvent("use_action", this);
              } else if (stPkPf.spec) {
                const bpxYPk = CELL_H / 76.0;
                const prPk = this._makeProjectileFromPlant(
                  p,
                  footX + stPkPf.soX * BOARD_TO_PX,
                  footY + stPkPf.soY * bpxYPk,
                  p.row,
                  stPkPf.vxPx,
                  0,
                  1.0,
                  stPkPf.spec
                );
                prPk.dmg = stPkPf.dmg;
                prPk.pierce = true;
                this.projectiles.push(prPk);
              }
            }
          } else if (p.m_framework && typeof p.m_framework.onPlantFoodEnded === "function") {
            p.m_framework.onPlantFoodEnded(this);
          } else {
            p.pokraPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (p.fumeshroomPfState) {
          const stFm = p.fumeshroomPfState;
          const prevElFm = stFm.elapsed;
          stFm.elapsed += dt;
          p.pfAnimClip = "plantfood";
          p.pfAnimTime = Math.min(stFm.totalDur, stFm.elapsed);
          const bpxYFm = CELL_H / 76.0;
          if (Array.isArray(p.frameworkChain) && p.frameworkChain[0] === "PlantFumeshroom" && p.m_framework && typeof p.m_framework.fireAttack === "function") {
            // PlantFumeshroom::vfunc_18 (0xe10cbc), PlantFumeshroom::vfunc_38 (0xe108dc) & PlantFumeshroom::vfunc_42 (0xe10170)
            if (!stFm.emittedBeam && stFm.elapsed >= stFm.fireAt) {
              stFm.emittedBeam = true;
              p.m_framework.onPlantDying(this, { p, footX, footY, bpxYAttack: bpxYFm });
            }
            const streamDtFm = stFm.elapsed > stFm.fireAt
              ? Math.max(0, Math.min(stFm.totalDur, stFm.elapsed) - Math.max(stFm.fireAt, prevElFm))
              : 0;
            p.m_framework.fireAttack(this, streamDtFm, { p, footX, footY, bpxYFm });
            if (stFm.elapsed >= stFm.totalDur) {
              p.m_framework.onPlantFoodEnded(this, { p, footX, footY, bpxYFm });
              p.fumeshroomPfState = null;
              p.pfAnimClip = null;
              p.pfAnimTime = undefined;
            }
            continue;
          }
          if (!stFm.emittedBeam && stFm.elapsed >= stFm.fireAt) {
            stFm.emittedBeam = true;
            this.splats.push({
              pam: "POPANIM_EFFECTS_FUMESHROOM_BUBBLES",
              clip: "plantfood",
              pamAnchor: [0, 0],
              pamAnchorInPamUnits: true,
              x: footX - 85.0 * BOARD_TO_PX,
              y: footY - 115.0 * bpxYFm,
              scale: 1.0,
              elapsed: 0,
              dur: 126.0 / 30.0,
            });
          }
          if (stFm.elapsed > stFm.fireAt) {
            const streamStart = Math.max(stFm.fireAt, prevElFm);
            const streamEnd = Math.min(stFm.totalDur, stFm.elapsed);
            const streamDt = Math.max(0, streamEnd - streamStart);
            if (streamDt > 0) {
              const dpsFm = stFm.totalDamage / Math.max(0.2, stFm.streamDur);
              const sliceDmg = dpsFm * streamDt;
              const maxLawnRightX = LAWN_X + (COLS - 0.12) * CELL_W;
              const maxReachFm = LAWN_X + COLS * CELL_W + 32;
              stFm.hitFxAcc += streamDt;
              const emitHitSplat = stFm.hitFxAcc >= 0.22;
              if (emitHitSplat) stFm.hitFxAcc = 0;
              for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                const fz = this.zombies[zi];
                if (!fz || fz.hp <= 0 || fz.hypnotized || fz.isUnderDancerPiano || fz._thymeWarp || fz.mowedDown) continue;
                if (fz.row !== p.row || fz.x < footX - 10 || fz.x > maxReachFm) continue;
                this._damageZombie(fz, sliceDmg, false, [], false, { damageFlags: ["bypass_shield"], noFlash: !emitHitSplat });
                if (emitHitSplat) {
                  this.splats.push({
                    pam: "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT",
                    clip: "animation",
                    x: fz.x,
                    y: footY - 32.0 * bpxYFm,
                    elapsed: 0,
                    dur: 14.0 / 30.0,
                  });
                }
                if (fz.hp > 0 && !fz.isStationaryActor && !fz.isZombossMech && !fz.isGeneralActor && !fz.isGumObstacle && !fz.isStatueObstacle && !(fz.isStiltwalker && !fz.stiltsLost)) {
                  fz.eating = false;
                  fz.x = Math.min(Math.max(fz.x, maxLawnRightX), fz.x + stFm.pushSpeedTiles * CELL_W * streamDt);
                  if (typeof this._checkZombieWaterDropDrown === "function" && this._checkZombieWaterDropDrown(fz)) {
                    this._dropZombieLootAndScoreOnce(fz);
                    this.zombies.splice(zi, 1);
                  }
                }
              }
              const gridIdxFm = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
              for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
                const g = this.gridItems[gi];
                const gx = g && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W));
                if (g && g.destructible && g.hp > 0 && g.row === p.row && gx >= footX - 8 && gx <= maxReachFm) {
                  g.hp -= sliceDmg;
                  if (g.hp <= 0) {
                    const gm = gridIdxFm && gridIdxFm.byId.get(String(g.id || "").toLowerCase());
                    if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
                    else {
                      this._recordDestroyedGridItem(g.id);
                      this.gridItems.splice(gi, 1);
                    }
                  }
                }
              }
            }
          }
          if (stFm.elapsed >= stFm.totalDur) {
            p.fumeshroomPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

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

        if (p.stunionPfState) {
          const stSu = p.stunionPfState;
          stSu.elapsed += dt;
          if (stSu.onDur > 0 && stSu.elapsed < stSu.onDur) {
            p.pfAnimClip = "plantfood_on";
            p.pfAnimTime = stSu.elapsed;
          } else if (stSu.elapsed < stSu.onDur + stSu.midDur) {
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = stSu.elapsed - stSu.onDur;
          } else if (stSu.offDur > 0 && stSu.elapsed < stSu.onDur + stSu.midDur + stSu.offDur) {
            p.pfAnimClip = "plantfood_off";
            p.pfAnimTime = stSu.elapsed - (stSu.onDur + stSu.midDur);
          } else {
            p.stunionPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantHomingThistle") && p.thistlePfState) {
          const stTh = p.thistlePfState;
          stTh.elapsed += dt;
          if (stTh.elapsed < stTh.startDur) {
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = stTh.elapsed;
          } else if (stTh.elapsed < stTh.startDur + stTh.loopTotalDur) {
            p.pfAnimClip = "plantfood_loop";
            p.pfAnimTime = (stTh.elapsed - stTh.startDur) % Math.max(0.05, stTh.oneLoopDur);
          } else if (stTh.elapsed < stTh.startDur + stTh.loopTotalDur + stTh.endDur) {
            p.pfAnimClip = "plantfood_end";
            p.pfAnimTime = stTh.elapsed - (stTh.startDur + stTh.loopTotalDur);
          } else {
            p.thistlePfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantRedStinger")) {
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            // PlantRedStinger::vfunc_36 @ 0xe7cdd8, vfunc_86 @ 0xe7d4d0 & vfunc_42 @ 0xe7df40
            p.m_framework.updatePlantAbility(this, dt, tierProps, 1.0, prof);
          }
        }

        if (this._h2_hasItem(fwChain, "PlantChomper") && p.chomperPfState) {
          if (!(p.m_framework && typeof p.m_framework.isAttackCooldownReady === "function" && !p.m_framework.isAttackCooldownReady())) {
            this._w6b_stepChomperPf(p, prof, tierProps, dt);
          }
        }

        if (this._h2_hasItem(fwChain, "PlantToadstool") && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function")) {
          if ((p.chewTimer || 0) <= 0) {
            if ((p.toadstoolPendingSun || 0) > 0) {
              const sAmt = p.toadstoolPendingSun;
              p.toadstoolPendingSun = 0;
              this._spawnSunOrb(footX, footY - 24, sAmt, null, false);
            }
            if ((p.toadstoolPendingPfSun || 0) > 0) {
              const pfSun = p.toadstoolPendingPfSun;
              p.toadstoolPendingPfSun = 0;
              this._spawnSunOrb(footX, footY - 24, pfSun, null, false);
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantGrimrose")) {
          if (this._w6b_stepGrimrose(p, prof, tierProps, dt)) {
            continue;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantSpikeweed") || this._h2_hasItem(fwChain, "PlantSpikerock")) {
          if ((p.spikePfRem || 0) > 0) {
            if (!(Array.isArray(fwChain) && fwChain[0] === "PlantSpikeweed" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function")) {
              p._spikerockPfWasActive = this._h2_hasItem(fwChain, "PlantSpikerock");
              this._w6b_stepSpikeweedPf(p, tierProps, dt);
              if ((p.spikePfRem || 0) <= 0) {
                p.fireTimer = 0.1;
                if (p._spikerockPfWasActive && p.m_framework && typeof p.m_framework.getSpikeweedPlantFoodEndSound === "function") {
                  p._spikerockPfWasActive = false;
                  p.m_framework.getSpikeweedPlantFoodEndSound(this);
                }
              }
            }
          } else if (this._h2_hasItem(fwChain, "PlantSpikerock") && p.m_framework && typeof p.m_framework.playSpikeweedAttackLoopSound === "function") {
            if (p._spikerockPfWasActive) {
              p._spikerockPfWasActive = false;
              p.m_framework.getSpikeweedPlantFoodEndSound(this);
            }
            if ((p.attackAnimTimer || 0) > 0) {
              p.m_framework.playSpikeweedAttackLoopSound(this);
            } else {
              p.m_framework.stopSpikeweedAttackLoopSound(this);
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantTeleportatoMine") && p.armed) {
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            continue;
          }
          if (this._w6b_stepTeleportatoMine(p, prof, tierProps, dt)) {
            continue;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantBowlingBulb") && Array.isArray(p.bulbAmmo)) {
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            // Handled by PlantBowlingBulb::vfunc_36 (0xdf4c20)
          } else if ((p._bulbReloadTimer || 0) > 0) {
            p._bulbReloadElapsed = (p._bulbReloadElapsed || 0) + dt;
            p._bulbReloadTimer = Math.max(0, p._bulbReloadTimer - dt);
            if (p._bulbReloadTimer <= 0) p._bulbReloadClip = "";
          } else if (!p.bulbAmmo[0] || !p.bulbAmmo[1] || !p.bulbAmmo[2]) {
            const minCloseX = LAWN_X + p.col * CELL_W - 10;
            const maxCloseX = LAWN_X + (p.col + 3) * CELL_W;
            const hasCloseEnemy = (
              this.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === p.row && z.x >= minCloseX && z.x <= maxCloseX) ||
              this.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && g.col >= p.col && g.col < p.col + 3)
            );
            if (!hasCloseEnemy || (!p.bulbAmmo[0] && !p.bulbAmmo[1] && !p.bulbAmmo[2])) {
              p.bulbRegenTimer = (typeof p.bulbRegenTimer === "number" ? p.bulbRegenTimer : Number(tierProps.AmmoRefreshTime || 2.7)) - dt;
              if (p.bulbRegenTimer <= 0) {
                p.bulbRegenTimer = Math.max(0.8, Number(tierProps.AmmoRefreshTime || 2.7));
                const order = (p.bulbRegenOrder === "lms" || p.bulbRegenOrder === "lsm") ? [2, 1, 0] : [0, 1, 2];
                for (let oi = 0; oi < order.length; oi++) {
                  const slot = order[oi];
                  if (!p.bulbAmmo[slot]) {
                    p.bulbAmmo[slot] = true;
                    p._bulbReloadClip = slot === 0 ? "reload" : (slot === 1 ? "reload2" : "reload3");
                    p._bulbReloadTimer = (slot === 0 ? 25.0 : (slot === 1 ? 24.0 : 26.0)) / 30.0;
                    p._bulbReloadElapsed = 0;
                    break;
                  }
                }
              }
            }
          }
        }

        // PlantSnapPea::vfunc_36 @ 0xf7aaa0 & vfunc_18 @ 0xf7b6e0 handle burrow, 20s chew, and head_fire projectile spitting

        if (this._h2_hasItem(fwChain, "PlantLaserBean") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          // PlantLaserBean::vfunc_7 (0xe464bc) & vfunc_36 (0xe465f4)
          if (!p._laserBeanInited && typeof p.m_framework.initPlantFramework === "function") {
            p._laserBeanInited = true;
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          p.m_framework.updatePlantAbility(this, dt, tierProps, 1.0);
        }

        if (this._h2_hasItem(fwChain, "PlantLightningReed") && (p.reedCloudRem || 0) > 0) {
          const lrHelpers = window.PvZ2Apk && window.PvZ2Apk.PlantLightningReedHelpers;
          if (lrHelpers && typeof lrHelpers.cppStepLightningReedCloud === "function") {
            lrHelpers.cppStepLightningReedCloud(this, p, dt, tierProps);
          } else {
            p.reedCloudRem = Math.max(0, p.reedCloudRem - dt);
          }
        }

        if (this._h2_hasItem(fwChain, "PlantBlockoli")) {
          // PlantBlockoli::vfunc_36 @ 0x100b780 & PlantBlockoli::vfunc_86 @ 0x100cd50: C++ state machine (states 11..18) & use_action smash
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            p.m_framework.updatePlantAbility(this, dt, prof, tierProps);
          }
        }

        if (this._h2_hasItem(fwChain, "PlantOlivePit") && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (p.oliveCapacityRem || 0) > 0 && (p.chewTimer || 0) <= 0) {
          // Handled by PlantOlivePit::vfunc_36 @ 0xfb5cd8
          const pitTgt = this.zombies.find((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && !z.isGarg && z.hp > 0 && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 0.45);
          if (pitTgt) {
            p.oliveCapacityRem--;
            this._dropZombieLootAndScoreOnce(pitTgt);
            const zIdx = this.zombies.indexOf(pitTgt);
            if (zIdx !== -1) this.zombies.splice(zIdx, 1);
            if (p.oliveCapacityRem <= 0) {
              p.chewTimer = Math.max(1.0, Number((prof && prof.suffixStats.ChewTime) ?? tierProps.ChewTime ?? 5.0));
              p.oliveCapacityRem = Math.max(1, Number((prof && prof.suffixStats.PitCapacity) ?? tierProps.PitCapacity ?? 3));
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantAloe") && (p.pfTimer || 0) <= 0 && !(Array.isArray(fwChain) && fwChain[0] === "PlantAloe" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function")) {
          const chillAloe = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
          const stepAloe = dt * chillAloe;
          if ((p._aloeChargeAnimTimer || 0) > 0) {
            p._aloeChargeAnimElapsed = (p._aloeChargeAnimElapsed || 0) + stepAloe;
            p._aloeChargeAnimTimer = Math.max(0, p._aloeChargeAnimTimer - stepAloe);
          }
          const unheal = tierProps.UnhealablePlants || null;
          const trigPct = Number(tierProps.TargetHPTriggerPercent ?? 0.75);
          const healAmt = Number((prof && prof.suffixStats.TargetHPHealAmount) ?? tierProps.TargetHPHealAmount ?? 400);
          const healCd = Math.max(0.1, Number((prof && prof.suffixStats.HealCooldown) ?? tierProps.HealCooldown ?? 3.5));
          const findEligibleFront = () => this.plants.find((op) => {
            if (!op || op === p || op.hp <= 0 || op.isMint || op.isInstant || (op.frostStage || 0) >= 3) return false;
            if (op.col !== p.col + 1 || op.row !== p.row) return false;
            if (unheal && this._h2_evalListSpec(unheal, [op.id], op.frameworkChain)) return false;
            const curMax = Math.max(op.overrideMinMaxHp || 0, op.baseMaxHp || op.maxHp || 300);
            return op.hp <= curMax * trigPct;
          });

          if (!p.aloeState) p.aloeState = "ready";
          if (p.aloeState === "attack") {
            p.isCoolingDown = false;
            p._aloeAttackRem = (p._aloeAttackRem || 0) - stepAloe;
            if (!p._aloeHealedThisSwing && p._aloeAttackRem <= (p._aloeHealAtRem || 0)) {
              p._aloeHealedThisSwing = true;
              const frontNow = findEligibleFront() || this.plants.find((op) => {
                if (!op || op === p || op.hp <= 0 || op.isMint || op.isInstant || (op.frostStage || 0) >= 3) return false;
                if (op.col !== p.col + 1 || op.row !== p.row) return false;
                if (unheal && this._h2_evalListSpec(unheal, [op.id], op.frameworkChain)) return false;
                return true;
              });
              if (frontNow) {
                const curMax = Math.max(frontNow.overrideMinMaxHp || 0, frontNow.baseMaxHp || frontNow.maxHp || 300);
                frontNow.hp = Math.min(curMax, frontNow.hp + healAmt);
                if (typeof this._playSfx === "function") {
                  this._playSfx("Play_Plant_Aloe_Heal_Effect");
                }
                this._getPam("popanim", "POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
                const bpxYAloe = CELL_H / 76.0;
                this.splats.push({
                  pam: "POPANIM_EFFECTS_ALOE_HEAL_EFFECT",
                  clip: "animation",
                  x: LAWN_X + (frontNow.col + 0.5) * CELL_W,
                  y: LAWN_Y + (frontNow.row + PLANT_CELL_Y) * CELL_H - 14.0 * bpxYAloe,
                  scale: 1.0,
                  elapsed: 0,
                  dur: 74.0 / 30.0,
                });
              }
            }
            if (p._aloeAttackRem <= 0) {
              p.aloeState = "cooldown";
              p.isCoolingDown = true;
              p.aloeHealTimer = healCd;
            }
          } else if (p.aloeState === "cooldown") {
            p.isCoolingDown = true;
            p.aloeHealTimer = (typeof p.aloeHealTimer === "number" ? p.aloeHealTimer : healCd) - stepAloe;
            if (p.aloeHealTimer <= 0) {
              p.aloeHealTimer = 0;
              p.isCoolingDown = false;
              p.aloeState = "charging";
              p._aloeChargeAnimTimer = 45.0 / 30.0;
              p._aloeChargeAnimElapsed = 0;
              if (typeof this._playSfx === "function") {
                this._playSfx("Play_Plant_Aloe_Charged");
              }
            }
          } else if (p.aloeState === "charging") {
            p.isCoolingDown = false;
            if ((p._aloeChargeAnimTimer || 0) <= 0) {
              p.aloeState = "ready";
            }
          } else {
            p.isCoolingDown = false;
            if ((p._aloeChargeAnimTimer || 0) <= 0) {
              const frontPlant = findEligibleFront();
              if (frontPlant) {
                const atkDurA = 38.0 / 30.0;
                const actAtA = 13.0 / 30.0;
                p.aloeState = "attack";
                p._aloeAttackRem = atkDurA;
                p._aloeHealAtRem = Math.max(0, atkDurA - actAtA);
                p._aloeHealedThisSwing = false;
                this._triggerPlantAttackAnim(p, atkDurA, "attack");
              }
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantBoingsetta")) {
          // PlantBoingsetta::vfunc_16 @ 0xfc8cec & PlantBoingsetta::vfunc_86 @ 0xfc9814
          if (p.m_framework && typeof p.m_framework.setupPlantAnimRig === "function") {
            p.m_framework.setupPlantAnimRig(this, dt, prof, tierProps);
          }
        }

        if (this._h2_hasItem(fwChain, "PlantSweetPotato")) {
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            p.m_framework.updatePlantAbility(this, dt, tierProps);
          } else {
            p.attractTimer = (p.attractTimer || 0) - dt;
            if (p.attractTimer <= 0) {
              p.attractTimer = Math.max(0.25, Number(tierProps.TimeBetweenLaneChanges || 0.5));
              this._h2_stepSweetPotatoAttract(p, prof, (p.pfTimer || 0) > 0);
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantUltomato") && p.m_framework && typeof p.m_framework.onPlantStateReset === "function") {
          const chillMulUlt = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
          if (p.m_framework.onPlantStateReset(this, dt, tierProps, chillMulUlt)) {
            continue;
          }
        }

        if (this._h2_hasItem(fwChain, "PlantElectricCurrant")) {
          p._fenceAcc = -1e9;
          this._w6b_stepElectricCurrant(p, prof, dt);
        }

        if (this._h2_hasItem(fwChain, "PlantCactus")) {
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            p.m_framework.updatePlantAbility(this, dt, prof, tierProps);
          } else {
            const noCower = tierProps.ZombiesWhichDoNotCauseCower || null;
            const duckRect = p.cactusDucked ? (tierProps.StayDuckedRange || tierProps.DuckAndCoverRange) : tierProps.DuckAndCoverRange;
            const duckW = Number((duckRect && duckRect.mWidth) ?? 105);
            if (duckRect && duckW <= 0) {
              p.cactusDucked = false;
              p.hiding = false;
            } else {
              const dMinX = footX + Number((duckRect && duckRect.mX) ?? -60) * BOARD_TO_PX;
              const dMaxX = dMinX + duckW * BOARD_TO_PX;
              const nearGroundZ = this.zombies.filter((z) => {
                if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0 || z.row !== p.row) return false;
                if (z.x < dMinX || z.x > dMaxX) return false;
                if (noCower && this._h2_evalListSpec(noCower, [z.id, z.typeName], z.classChain)) return false;
                return true;
              });
              p.cactusDucked = nearGroundZ.length > 0;
              p.hiding = p.cactusDucked;
              const spkDmg = Number(p.cactusPfBoosted ? ((prof && prof.suffixStats.PFSpikeDamage) ?? tierProps.PFSpikeDamage ?? 25) : ((prof && prof.suffixStats.SpikeDamage) ?? tierProps.SpikeDamage ?? 0));
              if (p.cactusDucked && spkDmg > 0) {
                p.cactusSpikeTimer = (p.cactusSpikeTimer || 0) - dt;
                if (p.cactusSpikeTimer <= 0) {
                  p.cactusSpikeTimer = Math.max(0.2, Number(p.cactusPfBoosted ? (tierProps.PFSpikeCooldown || 0.25) : (tierProps.SpikeCooldown || 0.5)));
                  for (let zi = 0; zi < nearGroundZ.length; zi++) {
                    this._damageZombie(nearGroundZ[zi], spkDmg, true, [], false, { damageFlags: ["bypass_shield"] });
                  }
                }
              }
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantLavaGuava") || p.plantFramework === "PlantLavaGuava") {
          // PlantLavaGuava::vfunc_7 @ 0xeec778, vfunc_36 @ 0xeecaec, vfunc_38 @ 0xeedb48, vfunc_81 @ 0xeecc9c & vfunc_86 @ 0xeecf48
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            p.lavaArmed = false;
            const chillLg = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
            p.m_framework.updatePlantAbility(this, dt * chillLg, tierProps);
            continue;
          }
          if (p.lavaArmed) {
            const nearZ = this.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && z.hp > 0 && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 0.85);
            if (nearZ) {
              p.lavaArmed = false;
              this._h2_eruptLavaGuava(p, prof, false);
              continue;
            }
          }
        }

        if (this._h2_hasItem(fwChain, "PlantSolarSage")) {
          if (p.m_framework && typeof p.m_framework.canFireWeaponAction === "function") {
            p.m_framework.canFireWeaponAction();
          } else {
            const canIllum = !(window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) ||
              window.PvZ2Apk.PlantSolarSage.canProximityIlluminate(tierProps);
            if (canIllum) {
              const rPx = Math.max(CELL_W * 0.8, Number(tierProps.InfectivityRange || 0.65) * CELL_W * 1.3);
              const nearZ = this.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z._solarIlluminated && z.hp > 0 && z.row === p.row && Math.abs(z.x - footX) <= rPx);
              if (nearZ) {
                this._h2_triggerSolarSage(p, prof, false);
                continue;
              }
            }
          }
        }

        // PlantShadowPeashooter::vfunc_36 @ 0xf6b920 handles proximity hide and swallow state machine in BoardUpdate

        if ((this._h2_hasItem(fwChain, "PlantKiwiBeast") || p.plantFramework === "PlantKiwiBeast") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          // PlantKiwiBeast::vfunc_7 @ 0xe61524, vfunc_36 @ 0xe621a0, vfunc_77 @ 0xe62a4c, vfunc_86 @ 0xe624e8 & vfunc_96 @ 0xe6206c
          if (!p._kiwiInitDone && typeof p.m_framework.initPlantFramework === "function") {
            p.m_framework.initPlantFramework(this, prof, tierProps);
          }
          const chillKw = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
          p.m_framework.updatePlantAbility(this, dt * chillKw, tierProps);
        }

        if (this._h2_hasItem(fwChain, "PlantZoybeanPod") && tierProps.ZombieTypeToSpawn) {
          if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
            p.m_framework.updatePlantAbility(this, dt, tierProps);
          } else {
            this._w6b_stepZoybeanPod(p, prof, tierProps, dt, footX);
          }
        }

        if (this._h2_hasItem(fwChain, "PlantShineVine") && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && window.PvZ2Apk && window.PvZ2Apk.PlantShineVine) {
          window.PvZ2Apk.PlantShineVine.stepFlashAttack(this, p, prof, dt, footX, footY, mintRateMult);
        }
      }

      if (Array.isArray(this._w4bLavaPools) && this._w4bLavaPools.length > 0) {
        for (let li = this._w4bLavaPools.length - 1; li >= 0; li--) {
          const lp = this._w4bLavaPools[li];
          lp.rem -= dt;
          if (lp.rem <= 0) {
            this._w4bLavaPools.splice(li, 1);
            continue;
          }
          const lx = LAWN_X + (lp.col + 0.5) * CELL_W;
          for (const z of this.zombies) {
            if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0) continue;
            if (z.row === lp.row && Math.abs(z.x - lx) <= CELL_W * 0.6) {
              this._damageZombie(z, lp.dps * dt, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"], noFlash: true });
            }
          }
        }
      }

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hp <= 0) continue;
        if (z._solarIlluminated) {
          z.x += 58 * dt;
          if (typeof z._solarSunCapRem === "number") {
            z._solarSunCapRem -= dt;
          }
          const orbAmt = Number(z._solarSunOrbAmt ?? 10);
          if (orbAmt > 0 && (z._solarSunCapRem === undefined || z._solarSunCapRem > 0)) {
            z._solarSunTimer = (z._solarSunTimer || 1.5) - dt;
            if (z._solarSunTimer <= 0) {
              z._solarSunTimer = z._solarSunInterval || 3.0;
              this._spawnSunOrb(z.x, LAWN_Y + (z.row + 0.4) * CELL_H, orbAmt, null, false);
            }
          }
          if (z.x > LAWN_X + (COLS + 0.8) * CELL_W) {
            this.zombies.splice(zi, 1);
            continue;
          }
        }
        if ((z._poisonRem || 0) > 0 && (z._poisonStacks || 0) > 0 && !z.hypnotized) {
          z._poisonRem -= dt;
          const pDps = (z._poisonStacks || 1) * (z._poisonDpsPerStack || 45);
          this._damageZombie(z, pDps * dt, true, [], false, { damageFlags: ["bypass_shield"], noFlash: true });
          if (z._poisonRem <= 0) z._poisonStacks = 0;
        }
      }

      if (Array.isArray(this.projectiles)) {
        for (let pi = this.projectiles.length - 1; pi >= 0; pi--) {
          const pr = this.projectiles[pi];
          if (!pr) continue;
          if (!pr.lob && typeof pr.groundY === "number" && pr.vy) {
            pr.groundY += pr.vy * dt;
          }
          if (pr._w6bPfBoomerang) {
            const slowRad = Math.max(20, Number(pr._pfSlowRadPx || 75 * BOARD_TO_PX));
            const minPct = clamp(Number(pr._pfMinSpdPct || 0.1), 0.05, 1.0);
            const pfOrigX = (pr.projSpecRef && typeof pr.projSpecRef._pfOriginX === "number")
              ? pr.projSpecRef._pfOriginX
              : (pr.ownerPlant ? (pr.ownerPlant.worldX ?? (LAWN_X + (pr.ownerPlant.col + 0.5) * CELL_W)) : pr.startX);
            const pfOrigY = (pr.projSpecRef && typeof pr.projSpecRef._pfOriginY === "number")
              ? pr.projSpecRef._pfOriginY
              : (LAWN_Y + (pr.ownerPlant ? pr.ownerPlant.row + PLANT_CELL_Y : 2.5) * CELL_H);
            if (pr._pfPhase === 0) {
              let remToEdge = 9999;
              const leftTurnX = Math.max(LAWN_X + 14.0, pfOrigX - 3.5 * CELL_W);
              const rightTurnX = Math.min(LAWN_X + COLS * CELL_W - 10.0, pfOrigX + 600.0 * BOARD_TO_PX);
              const topTurnY = LAWN_Y + 14.0;
              const botTurnY = LAWN_Y + ROWS * CELL_H - 14.0;
              if (pr._pfBaseVx > 0) remToEdge = rightTurnX - pr.x;
              else if (pr._pfBaseVx < 0) remToEdge = pr.x - leftTurnX;
              else if (pr._pfBaseVy > 0) remToEdge = botTurnY - pr.groundY;
              else if (pr._pfBaseVy < 0) remToEdge = pr.groundY - topTurnY;
              const scaleSpd = remToEdge < slowRad ? clamp(remToEdge / slowRad, minPct, 1.0) : 1.0;
              pr.vx = pr._pfBaseVx * scaleSpd;
              pr.vy = pr._pfBaseVy * scaleSpd;
              if (Math.abs(pr._pfBaseVy) > 0) {
                pr.row = clamp(Math.floor((pr.groundY - LAWN_Y) / CELL_H), 0, ROWS - 1);
                pr.visualRow = pr.row;
              }
              if (remToEdge <= 4) {
                pr._pfPhase = 1;
                pr._pfPauseRem = Number(pr._pfPauseDur || 0.25);
                pr.vx = 0;
                pr.vy = 0;
              }
            } else if (pr._pfPhase === 1) {
              pr._pfPauseRem -= dt;
              pr.vx = 0;
              pr.vy = 0;
              if (pr._pfPauseRem <= 0) {
                pr._pfPhase = 2;
                if (pr.hitSet) pr.hitSet.clear();
                pr.vx = -pr._pfBaseVx;
                pr.vy = -pr._pfBaseVy;
              }
            } else {
              if (Math.abs(pr._pfBaseVy) > 0) {
                pr.row = clamp(Math.floor((pr.groundY - LAWN_Y) / CELL_H), 0, ROWS - 1);
                pr.visualRow = pr.row;
              }
              const passedOrigin = (
                (pr._pfBaseVx > 0 && pr.x <= pfOrigX) ||
                (pr._pfBaseVx < 0 && pr.x >= pfOrigX) ||
                (pr._pfBaseVy > 0 && pr.groundY <= pfOrigY) ||
                (pr._pfBaseVy < 0 && pr.groundY >= pfOrigY)
              );
              if (passedOrigin) {
                this.projectiles.splice(pi, 1);
                continue;
              }
            }
          }
          if (pr.isPoisonPea && pr.hitSet && pr.hitSet.size > (pr._w4bPoisonAppliedCount || 0)) {
            pr._w4bPoisonAppliedCount = pr.hitSet.size;
            const ownerP = pr.ownerPlant;
            const pcat = ownerP && this.plantMap ? this.plantMap.get(String(ownerP.id || "").toLowerCase()) : null;
            const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, ownerP.tier || 1) : null;
            const tp = (prof && prof.tierProps) || {};
            const maxSt = Math.max(1, Number(tp.MaxStacks || 5));
            const dpsPer = Math.max(20, Number(tp.PoisonDPSPerStack || (pr.projSpecRef && pr.projSpecRef.poisonDps) || 50));
            const dur = Math.max(3, Number(tp.PoisonAndSlowDuration || (pr.projSpecRef && pr.projSpecRef.poisonDur) || 5));
            const poisonTok = this._h2_condName(45) || "poisoned";
            const stallTok = this._h2_condName(35) || this._h2_condName(0);
            pr.hitSet.forEach((hz) => {
              if (hz && hz.hp > 0 && !hz.hypnotized) {
                hz._poisonStacks = clamp((hz._poisonStacks || 0) + 1, 1, maxSt);
                hz._poisonDpsPerStack = Math.max(hz._poisonDpsPerStack || 0, dpsPer);
                hz._poisonRem = Math.max(hz._poisonRem || 0, dur);
                this._applyZombieCondition(hz, poisonTok, dur);
                if (stallTok) this._applyZombieCondition(hz, stallTok, dur);
              }
            });
          }
          if (pr.isInfernoTornado) {
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0 || z.row !== pr.row) continue;
              if (Math.abs(z.x - pr.x) <= 52 && !(z.isStiltwalker && !z.stiltsLost)) {
                z.x = Math.min(LAWN_X + (COLS - 0.25) * CELL_W, z.x + 175 * dt);
              }
            }
          }
          if (pr.projClassName === "DandelionProjectile" || pr.projObjClass === "DandelionProjectileProps") {
            if (!pr.projClassName) pr.projClassName = "DandelionProjectile";
            if (typeof pr.updateAngularRotation !== "function" && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
              window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", this);
            }
            const dFields = (pr.projSpecRef && pr.projSpecRef.obb && pr.projSpecRef.obb.objdata) || null;
            if (!pr._dandelionPostInit && typeof pr.onPostImpact === "function") {
              pr._dandelionPostInit = true;
              pr.onPostImpact(this, dFields);
            }
            if (typeof pr.updateAngularRotation === "function") {
              pr.updateAngularRotation(this, dt, dFields);
            }
          }
          if (pr.isWindGust) {
            for (const dp of this.plants) {
              if (dp && dp.row === pr.row && Math.abs((LAWN_X + (dp.col + 0.5) * CELL_W) - pr.x) <= 44 && this._h2_hasItem(dp.frameworkChain || [], "PlantDandelion")) {
                this._h2_triggerDandelionWindBurst(dp);
              }
            }
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0 || z.row !== pr.row) continue;
              if (Math.abs(z.x - pr.x) <= 44) {
                const airborneWind = (typeof this._isZombieAirborneForWind === "function")
                  ? this._isZombieAirborneForWind(z)
                  : Boolean(z.flying || z.isSpawnedFlying);
                if (airborneWind || z.isImp || z.shrunk || (z.condTimers && z.condTimers.shrunk > 0)) {
                  this._dropZombieLootAndScoreOnce(z);
                  this.zombies.splice(zi, 1);
                  this.projectiles.splice(pi, 1);
                  break;
                } else {
                  const stTok = this._h2_condName(2) || "stun";
                  this._applyZombieCondition(z, stTok, 1.2);
                  z.x += Math.max(36, pr.knockbackDistPx || 48);
                  this.projectiles.splice(pi, 1);
                  break;
                }
              }
            }
          } else if (pr.electricArc && !pr._terminalBurstDone && pr.x >= LAWN_X + (COLS - 0.15) * CELL_W) {
            pr._terminalBurstDone = true;
            const lFlag = this._h2_condName(5) || "lightning";
            const burstDmg = Math.max(30, (pr.dmg || 25) * 1.5);
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
              if (Math.abs(z.row - pr.row) <= 1 && Math.abs(z.x - pr.x) <= CELL_W * 1.6) {
                this._damageZombie(z, burstDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
              }
            }
          }
        }
      }
    },

    getTotalDps() {
      this._h2_restoreCrushCappedPlants();
      let sum = 0;
      for (const p of this.plants) {
        const fwChain = p.frameworkChain || [];
        const isPassive = (
          this._h2_hasItem(fwChain, "PlantPotatomine") ||
          this._h2_hasItem(fwChain, "PlantEscapeRoot") ||
          this._h2_hasItem(fwChain, "PlantWallnut") ||
          this._h2_hasItem(fwChain, "PlantSunflower") ||
          this._h2_hasItem(fwChain, "PlantMarigold")
        );
        if (p.dmg > 0 && p.fireInterval > 0 && !isPassive) {
          let mult = p.heads || 1;
          if (this._h2_hasItem(fwChain, "PlantRepeater")) mult = 2;
          else if (this._h2_hasItem(fwChain, "PlantThreepeater")) mult = 3;
          else if (this._h2_hasItem(fwChain, "PlantXShot")) mult = 3;
          else if (this._h2_hasItem(fwChain, "PlantStarFruit")) mult = 5;
          sum += (p.dmg * mult) / p.fireInterval;
        }
      }
      return Math.round(sum);
    },

    _w5b_fireMagnifyingGrassFreeShot(p) {
      if (!p || p.hp <= 0) return false;
      if (p.m_framework && typeof p.m_framework.onAttackCycleStart === "function") {
        return p.m_framework.onAttackCycleStart(this, true, true);
      }
      return false;
    },

    _w5b_tryTapMagnifyingGrassAt(worldX, worldY) {
      if (!Array.isArray(this.plants)) return false;
      const bpxY = CELL_H / 76.0;
      for (let i = this.plants.length - 1; i >= 0; i--) {
        const p = this.plants[i];
        if (!p || p.hp <= 0 || (p.pfTimer || 0) > 0) continue;
        const fwChain = p.frameworkChain || [];
        if (!this._h2_hasItem(fwChain, "PlantMagnifyingGrass")) continue;
        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const od = (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
        const hr = od.HitRectAdjust || { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
        const baseX = LAWN_X + p.col * CELL_W + Number(hr.mX || 0) * BOARD_TO_PX;
        const baseY = LAWN_Y + p.row * CELL_H + Number(hr.mY || 0) * bpxY;
        const boxW = Math.max(24, CELL_W + Number(hr.mWidth || 0) * BOARD_TO_PX);
        const boxH = Math.max(24, CELL_H + Number(hr.mHeight || 0) * bpxY);
        if (worldX >= baseX && worldX <= baseX + boxW && worldY >= baseY && worldY <= baseY + boxH) {
          if (p.m_framework && typeof p.m_framework.onAttackCycleStart === "function") {
            return p.m_framework.onAttackCycleStart(this, true, false, od);
          }
          return false;
        }
      }
      return false;
    },

    _w5b_computeDynamicPlantCost(plantId, baseCost) {
      const pcat = this.plantMap ? this.plantMap.get(String(plantId || "").toLowerCase()) : null;
      if (!pcat) return baseCost;
      const prof = this._h2_resolvePlantTierProfile(pcat, 1);
      const fwChain = (prof && prof.fwChain) || [];
      const tp = (prof && prof.tierProps) || {};
      if (this._h2_hasItem(fwChain, "PlantUltomato")) {
        const perStage = Number(tp.CostPerExistingPlant ?? 0);
        if (perStage > 0 && Array.isArray(this.plants)) {
          let totalStages = 0;
          for (let i = 0; i < this.plants.length; i++) {
            const ep = this.plants[i];
            if (ep && ep.hp > 0 && this._h2_hasItem(ep.frameworkChain || [], "PlantUltomato")) {
              totalStages += Math.max(1, Number(ep.heads || 1));
            }
          }
          return baseCost + totalStages * perStage;
        }
      }
      if (this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const freeCnt = Math.max(0, Number(tp.NumberOfFreeTiles ?? 1));
        const firstCost = Math.max(0, Number(tp.FirstNonFreeCost ?? 250));
        const mult = Math.max(1, Number(tp.CostMultiplier ?? 2));
        const placedCnt = Number(this._placedPowerPlantCount || 0);
        if (placedCnt < freeCnt) return 0;
        return Math.round(firstCost * Math.pow(mult, placedCnt - freeCnt));
      }
      return baseCost;
    },

    _w6b_isEligibleForCarrotRevival(pcat, prof, fwChain, tierProps) {
      if (!pcat || !prof) return false;
      if (prof.isPowerMint || prof.isInstantSunBurst || prof.isPuffballInstant) return false;
      if (Boolean(pcat.isConsumable ?? (tierProps && tierProps.IsConsumable))) return false;
      if (this._h2_isInstantTriggerFramework(fwChain, tierProps)) return false;
      if (
        this._h2_hasItem(fwChain, "PlantIntensiveCarrot") ||
        this._h2_hasItem(fwChain, "PlantImitater") ||
        this._h2_hasItem(fwChain, "PlantPowerPlant") ||
        this._h2_hasItem(fwChain, "PlantGoldLeaf") ||
        this._h2_hasItem(fwChain, "PlantLilyPad") ||
        this._h2_hasItem(fwChain, "PlantHotPotato") ||
        this._h2_hasItem(fwChain, "PlantGraveBuster")
      ) {
        return false;
      }
      return true;
    },

    _w6b_findRevivableDeadRecord(col, row) {
      if (!Array.isArray(this.deadPlantGraveyard) || !this.deadPlantGraveyard.length) return null;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const blockedByGrid = this.gridItems.some((g) => {
        if (!g || g.col !== col || g.row !== row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && (gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget || gm.isArcadeCabinet));
      });
      if (blockedByGrid) return null;

      for (let idx = this.deadPlantGraveyard.length - 1; idx >= 0; idx--) {
        const rec = this.deadPlantGraveyard[idx];
        if (!rec || rec.col !== col || rec.row !== row) continue;
        const dCat = this.plantMap ? this.plantMap.get(String(rec.id || "").toLowerCase()) : null;
        if (!dCat) continue;
        const dProf = this._h2_resolvePlantTierProfile(dCat, rec.tier || 1);
        if (!this._w6b_isEligibleForCarrotRevival(dCat, dProf, dProf.fwChain, dProf.tierProps)) continue;
        const slotKind = this._h2_resolvePlantSlotKind(dCat, dProf, dProf.fwChain, dProf.tierProps);
        const slotOccupied = this.plants.some((lp) => {
          if (!lp || lp.col !== col || lp.row !== row || lp.isMint) return false;
          const lpSlot = lp.multiPlantLayerSlot || (lp.isPad ? "ground" : (lp.isArmorPlant || lp.isVine) ? "armor" : "main");
          return lpSlot === slotKind;
        });
        if (slotOccupied) return null;
        return { index: idx, rec, slotKind };
      }
      return null;
    },

    _w6b_completeCarrotRevival(rev, col, row, healthMult, checkOccupancy) {
      if (!rev || !rev.id) return false;
      this._w6bRevivingNow = true;
      const ok = this.spawnPlant(rev.id, col, row, rev.tier || 1, false, false, checkOccupancy, false, false);
      this._w6bRevivingNow = false;
      if (!ok) return false;
      const revivedPlant = this.plants.find(
        (lp) => lp && lp.col === col && lp.row === row && String(lp.id || "").toLowerCase() === String(rev.id).toLowerCase()
      );
      if (revivedPlant && typeof healthMult === "number" && healthMult > 0) {
        const baseMax = Number(revivedPlant.baseMaxHp || revivedPlant.maxHp || 300);
        const scaledHp = Math.max(1, Math.round(baseMax * healthMult));
        revivedPlant.baseMaxHp = baseMax;
        revivedPlant.overrideMinMaxHp = scaledHp;
        revivedPlant.maxHp = Math.max(baseMax, scaledHp);
        revivedPlant.hp = scaledHp;
      }
      return true;
    },

    _w6b_resolveImitaterMorphSeconds(pcat, tierProps) {
      const pam = pcat && pcat.id ? this._getPam("plant", pcat.id) : null;
      const rigApi = window.SolsticeAnimRig;
      if (rigApi && pam && pam.clips) {
        const clipName = rigApi.firstExistingClip ? rigApi.firstExistingClip(pam, ["attack", "special", "spin", "idle"]) : null;
        if (clipName) {
          const evSec = (typeof rigApi.getClipEventTime === "function")
            ? rigApi.getClipEventTime(pam, clipName, ["use_special", "use_action"], -1)
            : -1;
          if (evSec > 0) return evSec;
          const evDelay = rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, clipName, 0, pcat) : 0;
          if (evDelay > 0) return evDelay;
        }
      }
      return 23.0 / 30.0;
    },

    _w6b_isZombieInChewExclude(z, chewExcludeSpec) {
      if (!z) return true;
      const zChain = Array.isArray(z.classChain) ? z.classChain : [];
      const zCandIds = [z.typeName, z.id];
      if (Array.isArray(z.aliases)) {
        for (let ai = 0; ai < z.aliases.length; ai++) zCandIds.push(z.aliases[ai]);
      }
      return Boolean(
        z.isBoss ||
        z.isGarg ||
        z.isZombossMech ||
        z.isGeneralActor ||
        this._h2_hasItem(zChain, "ZombieGargantuar") ||
        this._h2_hasItem(zChain, "ZombieZombossMech") ||
        this._h2_hasItem(zChain, "ZombieGeneralBase") ||
        this._h2_evalListSpec(chewExcludeSpec, zCandIds, zChain)
      );
    },

    _w6b_stripWarpAndLaneSubsystems(z, condList, healZombie) {
      if (!z) return;
      const listLow = Array.isArray(condList) ? condList.map((c) => String(c || "").toLowerCase()) : [];
      const hasAnyList = listLow.length > 0;
      const shouldStrip = (tok) => !hasAnyList || this._h2_hasItem(listLow, tok);

      if (shouldStrip("chill") || shouldStrip("chilled")) z.chillTimer = 0;
      if (shouldStrip("freeze") || shouldStrip("frozen") || shouldStrip("icecubed")) z.freezeTimer = 0;
      if (shouldStrip("stun") || shouldStrip("stunned") || shouldStrip("zombossstun")) {
        z.stunTimer = 0;
        z.sunFxTimer = 0;
        z.headStunFxTimer = 0;
        z.stallFxTimer = 0;
      }
      if (shouldStrip("butter") || shouldStrip("buttered")) z.butterTimer = 0;
      if (shouldStrip("stalled")) z.stallTimer = 0;
      if (shouldStrip("sapped")) z.sapTimer = 0;
      if (shouldStrip("poisoned") || shouldStrip("contagiouspoison")) {
        z.poisonTimer = 0;
        z._poisonRem = 0;
        z._poisonStacks = 0;
      }
      if (shouldStrip("gummed")) {
        z.gumTimer = 0;
        z.gumHp = 0;
      }
      if (z.impPorterPitchState && !z.impPorterPitchState.tentSpawned) {
        z.impPorterPitchState = null;
      }
      z._pendingWindupAction = null;
      z.fishermanHookState = null;
      if (z.swingState) {
        z.swingState = null;
        z.zHeightBoard = 0;
      }
      if (z.parachutePhase) {
        z.parachutePhase = null;
        z._parachuteLanded = true;
        z.zHeightBoard = 0;
      }
      if (hasAnyList && this._h2_hasItem(listLow, "shrunken")) {
        z.shrunk = false;
        if (z.condTimers && typeof z.condTimers === "object") z.condTimers.shrunk = 0;
      }
      if (z.speedCondTimers && typeof z.speedCondTimers === "object") {
        const sks = Object.keys(z.speedCondTimers);
        for (let si = 0; si < sks.length; si++) {
          const sk = sks[si];
          if (!hasAnyList || this._h2_hasItem(listLow, sk.toLowerCase())) {
            delete z.speedCondTimers[sk];
          }
        }
      }
      if (z.activeConditions instanceof Map) {
        for (const [ak] of z.activeConditions.entries()) {
          if (!hasAnyList || this._h2_hasItem(listLow, String(ak).toLowerCase())) {
            z.activeConditions.delete(ak);
          }
        }
      }

      z.slideCooldown = 0;
      z.laneChangeTimer = 0;
      z.laneChangeFromRow = undefined;
      z.laneChangeToRow = undefined;
      z.visualRow = z.row;

      z.sunBeanMult = 0;
      z.sunBeanRem = 0;
      z._sunBeanAcc = 0;
      z.chiliPoisonTimer = 0;
      z._chiliChoking = false;
      z._chiliFlatulence = null;
      z.eating = false;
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

      if (healZombie) {
        if (typeof z.maxHp === "number" && z.maxHp > 0) {
          z.hp = z.maxHp;
        }
      }
    },

    _w6b_collectTeleportatoTargets(p, prof, tierProps) {
      const limit = Math.max(1, Math.round(Number((prof && prof.suffixStats.TeleportationUnitLimit) ?? tierProps.TeleportationUnitLimit ?? 3)));
      const cannotTp = tierProps.CannotTeleport || null;
      const cands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (z.isZombossMech || z.isGeneralActor) return false;
        const zChain = z.classChain || [];
        if (this._h2_hasItem(zChain, "ZombieZombossMech") || this._h2_hasItem(zChain, "ZombieGeneralBase")) return false;
        if (cannotTp && !this._h2_evalListSpec(cannotTp, [z.id, z.typeName], zChain)) return false;
        return true;
      });
      cands.sort((a, b) => {
        const colA = Math.floor((a.x - LAWN_X) / CELL_W);
        const colB = Math.floor((b.x - LAWN_X) / CELL_W);
        if (colA !== colB) return colA - colB;
        if (a.row !== b.row) return a.row - b.row;
        return a.x - b.x;
      });
      const picked = [];
      for (let i = 0; i < cands.length && picked.length < limit; i++) {
        picked.push(cands[i]);
      }
      return picked;
    },

    _w6b_warpZombiesToTeleportato(p, targets, tierProps) {
      if (!p || !Array.isArray(targets)) return;
      p._teleportatoWarpedAlready = true;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      for (let i = 0; i < targets.length; i++) {
        const z = targets[i];
        if (!z || z.hp <= 0 || !this.zombies.includes(z)) continue;
        this._w6b_stripWarpAndLaneSubsystems(z, tierProps && tierProps.ConditionsRemovedByWarping, false);
        z.x = cx;
        z.row = p.row;
        z.visualRow = p.row;
        z.eating = false;
      }
    },

    _w6b_stepTeleportatoMine(p, prof, tierProps, dt) {
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      if (!p.teleportatoPhase) {
        const targets = this._w6b_collectTeleportatoTargets(p, prof, tierProps);
        if (!targets.length) return false;
        p.teleportatoPhase = "warp_out";
        p.teleportatoTargets = targets;
        p.teleportatoTimer = Math.max(0.05, Number(tierProps.TimeOfWarpOut ?? 1.0));
        this._triggerPlantAttackAnim(p, p.teleportatoTimer + Number(tierProps.TimeZombieIsGone ?? 0.5) + Number(tierProps.TimeOfWarpIn ?? 1.0), "attack");
        for (let i = 0; i < targets.length; i++) {
          targets[i].stunTimer = Math.max(targets[i].stunTimer || 0, p.teleportatoTimer + 0.1);
        }
        return true;
      }
      p.teleportatoTimer -= dt;
      if (p.teleportatoPhase === "warp_out" && p.teleportatoTimer <= 0) {
        p.teleportatoPhase = "gone";
        p.teleportatoTimer = Math.max(0.05, Number(tierProps.TimeZombieIsGone ?? 0.5));
        if (Array.isArray(p.teleportatoTargets)) {
          for (let i = 0; i < p.teleportatoTargets.length; i++) {
            const tz = p.teleportatoTargets[i];
            if (tz && tz.hp > 0) tz.stunTimer = Math.max(tz.stunTimer || 0, p.teleportatoTimer + 0.1);
          }
        }
      }
      if (p.teleportatoPhase === "gone" && p.teleportatoTimer <= 0) {
        p.teleportatoPhase = "warp_in";
        p.teleportatoTimer = Math.max(0.05, Number(tierProps.TimeOfWarpIn ?? 1.0));
        this._w6b_warpZombiesToTeleportato(p, p.teleportatoTargets || [], tierProps);
        if (Array.isArray(p.teleportatoTargets)) {
          for (let i = 0; i < p.teleportatoTargets.length; i++) {
            const tz = p.teleportatoTargets[i];
            if (tz && tz.hp > 0) {
              tz.x = cx;
              tz.row = p.row;
              tz.visualRow = p.row;
              tz.stunTimer = Math.max(tz.stunTimer || 0, p.teleportatoTimer + 0.05);
            }
          }
        }
      }
      if (p.teleportatoPhase === "warp_in") {
        if (Array.isArray(p.teleportatoTargets)) {
          for (let i = 0; i < p.teleportatoTargets.length; i++) {
            const tz = p.teleportatoTargets[i];
            if (tz && tz.hp > 0 && this.zombies.includes(tz)) {
              tz.x = cx;
              tz.row = p.row;
              tz.visualRow = p.row;
            }
          }
        }
        if (p.teleportatoTimer <= 0) {
          this._detonatePotatoMine(p);
          return true;
        }
      }
      return true;
    },

    _w6b_stepChomperPf(p, prof, tierProps, dt) {
      const st = p.chomperPfState;
      if (!st) return;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const minX = footX - 30 * BOARD_TO_PX;
      if (st.phase === "suction") {
        st.rem -= dt;
        const suctionSpd = Math.max(64, Number(tierProps.SuctionSpeed ?? 4) * 64.0) * BOARD_TO_PX;
        const pfBiteDmg = Number((prof && prof.suffixStats.PFChewDamage) ?? tierProps.PFChewDamage ?? 1200);
        const laneCands = this.zombies
          .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && z.row === p.row && z.x >= minX)
          .sort((a, b) => a.x - b.x);
        let activeUnresolved = 0;
        for (let i = 0; i < laneCands.length && i < st.maxTargets; i++) {
          const z = laneCands[i];
          const unswallowable = this._w6b_isZombieInChewExclude(z, p.chewExclude);
          if (unswallowable && st.bittenSet.has(z)) continue;
          activeUnresolved++;
          const stopX = footX + (unswallowable ? 50.0 : 20.0) * BOARD_TO_PX;
          if (z.x > stopX && dt > 0) {
            z.x = Math.max(stopX, z.x - suctionSpd * dt);
          }
          if (z.x <= stopX + 8 || st.rem <= 0) {
            if (unswallowable) {
              st.bittenSet.add(z);
              this._damageZombie(z, pfBiteDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            } else if (st.gobbled < st.maxTargets) {
              st.gobbled++;
              this._dropZombieLootAndScoreOnce(z);
              const zi = this.zombies.indexOf(z);
              if (zi !== -1) this.zombies.splice(zi, 1);
            }
          }
        }
        if (!st.gridBitten) {
          st.gridBitten = true;
          const actRectPf = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
          const chRightPf = actRectPf ? Math.max(40, Number(actRectPf.mX || -30) + Number(actRectPf.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const gPf = this.gridItems[gi];
            if (!gPf || gPf.row !== p.row) continue;
            const ok = typeof this._h4_isBiteableObstacleGridItem === "function"
              ? this._h4_isBiteableObstacleGridItem(gPf)
              : Boolean(gPf.destructible && gPf.hp > 0);
            if (!ok) continue;
            const gx = gPf.worldX ?? (LAWN_X + (gPf.col + 0.5) * CELL_W);
            if (gx >= minX && gx <= footX + chRightPf) {
              gPf.hp -= pfBiteDmg;
              if (gPf.hp <= 0 && typeof this._h4_destroyGridItemWithEffects === "function") {
                this._h4_destroyGridItemWithEffects(gi, false);
              }
            }
          }
        }
        if (st.rem <= 0) {
          st.phase = "swallow";
          st.rem = Number(st.offDur || (59.0 / 30.0));
        }
      } else if (st.phase === "swallow") {
        st.rem -= dt;
        if (st.rem <= 0) {
          st.phase = "burp";
          st.rem = Number(st.burpDur || (31.0 / 30.0));
        }
      } else if (st.phase === "burp") {
        st.rem -= dt;
        const burpSpd = Math.max(32, Number(tierProps.BurpingSpeed ?? 2) * 64.0) * BOARD_TO_PX;
        const maxRightX = LAWN_X + (COLS - 0.25) * CELL_W;
        for (let i = 0; i < this.zombies.length; i++) {
          const z = this.zombies[i];
          if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
          if (z.row !== p.row || z.x < minX || (z.isStiltwalker && !z.stiltsLost)) continue;
          z.x = Math.min(maxRightX, z.x + burpSpd * dt);
        }
        if (st.rem <= 0) {
          st.phase = "burp_end";
          st.rem = Number(st.burpEndDur || (21.0 / 30.0));
        }
      } else {
        st.rem -= dt;
        if (st.rem <= 0) {
          p.chomperPfState = null;
          p._pfClipSeq = null;
          p.chewTimer = 0;
          p.burpTimer = 0;
          p.pfTimer = 0;
          p.fireTimer = 0.1;
        }
      }
    },

    _w6b_triggerToadstoolPf(p, prof, tierProps) {
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const maxTargets = Math.max(1, Number(tierProps.PFMaxNumberOfTargets ?? 8));
      const pfRange = Math.max(1.0, Number(tierProps.PFTongueRange ?? 8.0));
      const offRowMinOffset = Number(tierProps.TongueOffRowRangeOffset ?? 2);
      const slapDmg = Number(tierProps.PFTongueSlapDamage ?? 30);
      const sunPerKill = Number(
        (prof && prof.suffixStats.PFAmountOfSunProducedPerZombie) ??
        tierProps.PFAmountOfSunProducedPerZombie ??
        100
      );
      const cands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (z.flying && this._w6b_isZombieInChewExclude(z, p.chewExclude)) return false;
        const zCol = (z.x - LAWN_X) / CELL_W;
        if (z.row !== p.row && zCol < p.col + offRowMinOffset) return false;
        const distTiles = Math.hypot((z.x - footX) / CELL_W, z.row - p.row);
        return distTiles <= pfRange;
      });
      cands.sort((a, b) => {
        const sameA = a.row === p.row ? 0 : 1;
        const sameB = b.row === p.row ? 0 : 1;
        if (sameA !== sameB) return sameA - sameB;
        return Math.hypot(a.x - footX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - footX, (b.row - p.row) * CELL_H);
      });
      let pfKills = 0;
      for (let i = 0; i < cands.length && i < maxTargets; i++) {
        const tz = cands[i];
        if (this._w6b_isZombieInChewExclude(tz, p.chewExclude)) {
          this._damageZombie(tz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        } else {
          this._dropZombieLootAndScoreOnce(tz);
          const zi = this.zombies.indexOf(tz);
          if (zi !== -1) this.zombies.splice(zi, 1);
          pfKills++;
        }
      }
      if (pfKills > 0) {
        const pfChew = Math.max(0, Number(tierProps.PFChewTimeSeconds ?? 3.0));
        if (pfChew > 0) {
          p.chewTimer = pfChew;
          p.chewingRem = pfChew;
          p.burpTimeSeconds = 0.4;
          p.toadstoolPendingPfSun = (p.toadstoolPendingPfSun || 0) + pfKills * Math.max(0, sunPerKill);
        } else if (sunPerKill > 0) {
          const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          this._spawnSunOrb(footX, footY - 24, pfKills * sunPerKill, null, false);
        }
      }
    },

    _w6b_findGrimroseTargets(p, tierProps, fullBoard, maxCount, excludeSet) {
      const deathExcl = tierProps.ZombieDeathExcludeList || null;
      const cands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (excludeSet && excludeSet.has(z)) return false;
        if (!fullBoard && z.row !== p.row) return false;
        return z.x >= LAWN_X - 16 && z.x <= LAWN_X + COLS * CELL_W;
      });
      const scoreOf = (z) => {
        const undrag = this._w6b_isZombieInChewExclude(z, deathExcl);
        return undrag ? -1 : Math.trunc(z.hp + (z.armorHp || 0));
      };
      cands.sort((a, b) => {
        const sDiff = scoreOf(b) - scoreOf(a);
        if (sDiff !== 0) return sDiff;
        return a.x - b.x;
      });
      const out = [];
      for (let i = 0; i < cands.length && out.length < maxCount; i++) {
        out.push(cands[i]);
      }
      return out;
    },

    _w6b_applyGrimroseStrike(p, prof, tierProps, tz) {
      if (!tz || tz.hp <= 0 || !this.zombies.includes(tz)) return false;
      const deathExcl = tierProps.ZombieDeathExcludeList || null;
      const undrag = this._w6b_isZombieInChewExclude(tz, deathExcl);
      const slapDmg = Number((prof && prof.suffixStats.SlapDamage) ?? tierProps.SlapDamage ?? 1600);
      this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
      this.splats.push({ pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT", clip: "gravebuster_dirt_anim", x: tz.x, y: LAWN_Y + (tz.row + ZOMBIE_CELL_Y) * CELL_H, scale: 0.85, elapsed: 0, dur: 0.55 });
      if (undrag) {
        this._damageZombie(tz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
      } else {
        this._dropZombieLootAndScoreOnce(tz);
        const zi = this.zombies.indexOf(tz);
        if (zi !== -1) this.zombies.splice(zi, 1);
      }
      return true;
    },

    _w6b_stepGrimrosePf(p, prof, tierProps, dt) {
      const pfSt = p.grimrosePfState;
      if (!pfSt) return;
      pfSt.stepTimer -= dt;
      while (pfSt.stepTimer <= 0 && pfSt.remainingKills > 0) {
        const nextArr = this._w6b_findGrimroseTargets(p, tierProps, true, 1, pfSt.hitSet);
        if (!nextArr.length) {
          pfSt.remainingKills = 0;
          break;
        }
        const tz = nextArr[0];
        pfSt.hitSet.add(tz);
        this._w6b_applyGrimroseStrike(p, prof, tierProps, tz);
        pfSt.remainingKills--;
        pfSt.stepTimer += 0.16;
      }
      if (pfSt.remainingKills <= 0) {
        p.grimrosePfState = null;
        p.hiding = false;
        p.grimroseCooldown = Math.max(p.grimroseCooldown || 0, 0.35);
      }
    },

    _w6b_stepGrimrose(p) {
      return Boolean(p && Array.isArray(this.plants) && !this.plants.includes(p));
    },

    _w6b_stepSpikeweedPf(p, tierProps, dt) {
      if (!p || (p.spikePfRem || 0) <= 0) return;
      p.spikePfRem = Math.max(0, p.spikePfRem - dt);
      p.pfTimer = p.spikePfRem;
      p.fireTimer = p.spikePfRem > 0 ? 9999 : 0.1;

      const targetX = LAWN_X + p.col * CELL_W + 28.0 * BOARD_TO_PX;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const pullPxPerSec = Math.max(64, Number(tierProps.PFConveyorSpeed ?? 4) * 64.0) * BOARD_TO_PX;
      const rowDps = Math.max(0, Number(tierProps.PlantFoodDPS ?? 50));
      const spikeCd = Math.max(0.05, Number(tierProps.PFSpikeCooldown ?? 0.2));
      const spikeDmg = Math.max(0, Number(tierProps.PFSpikeDamage ?? 10));

      p.spikePfTickTimer = (p.spikePfTickTimer || 0) - dt;
      const doTileSpike = p.spikePfTickTimer <= 0;
      if (doTileSpike) {
        p.spikePfTickTimer += spikeCd;
        if (p.spikePfTickTimer <= 0) p.spikePfTickTimer = spikeCd;
      }

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (z.row !== p.row || z.x <= LAWN_X || z.x > LAWN_X + COLS * CELL_W) continue;
        // ZombieStiltWalker::vfunc_98 @ 0xbfc9a4: cannot be pulled/pushed while rig +0x298 (m_hasStilts) != 0
        if (z.isStiltwalker && (typeof z.canStepOverLowPlants === "function" ? !z.canStepOverLowPlants(0) : !z.stiltsLost)) continue;

        const zChain = z.classChain || [];
        if (z.isStandaloneBarrel || this._h2_hasItem(zChain, "ZombiePirateBarrel")) {
          // ZombiePirateBarrel::vfunc_185 (0xbc2e4c): Spikeweed PF shatters barrel into 2-lane Imps and plays Play_BarrelBreak
          if (typeof z.cppBreakBarrelOnPlant === "function") {
            z.cppBreakBarrelOnPlant(p, this);
          } else {
            z.barrelBroken = true;
            z.hp = 0;
          }
          continue;
        }
        if ((z.isBarrelRoller || this._h2_hasItem(zChain, "ZombiePirateBarrelPusher")) && !z.barrelBroken && typeof this._popPirateBarrelImps === "function") {
          z.barrelBroken = true;
          this._popPirateBarrelImps(z);
        }

        const diffX = targetX - z.x;
        if (Math.abs(diffX) > 0.5) {
          const stepPx = Math.min(Math.abs(diffX), pullPxPerSec * dt);
          z.x += diffX > 0 ? stepPx : -stepPx;
        }
        if (rowDps > 0 && dt > 0) {
          this._damageZombie(z, rowDps * dt, true, [], false, { damageFlags: ["bypass_shield"], noFlash: true });
        }
        if (doTileSpike && z.hp > 0 && spikeDmg > 0 && Math.abs(z.x - cx) <= CELL_W * 0.55) {
          this._damageZombie(z, spikeDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      }
    },

    _w6b_stepElectricCurrant(p, prof, dt) {
      if (p && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        // PlantElectricCurrant::vfunc_36 (0xe5e670): steps fence & solo state machine once per board tick
        p.m_framework.updatePlantAbility(this, dt, (prof && prof.tierProps) || null, 1.0);
        return;
      }
      let partnerRight = null;
      let partnerDown = null;
      let anyPartner = null;
      for (let oi = 0; oi < this.plants.length; oi++) {
        const op = this.plants[oi];
        if (!op || op === p || op.hp <= 0 || this._isPlantFrozenSolid(op)) continue;
        if (!this._h2_hasItem(op.frameworkChain || [], "PlantElectricCurrant")) continue;
        if (op.row === p.row && op.col > p.col) {
          if (!partnerRight || op.col < partnerRight.col) partnerRight = op;
        } else if (op.col === p.col && op.row > p.row) {
          if (!partnerDown || op.row < partnerDown.row) partnerDown = op;
        } else if ((op.row === p.row && op.col < p.col) || (op.col === p.col && op.row < p.row)) {
          if (!anyPartner) anyPartner = op;
        }
      }
      p.currantPartner = partnerDown || partnerRight || anyPartner;
      const acts = (prof && prof.actions) || p.actions || [];
      const lFlag = this._h2_condName(5) || "lightning";
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;

      const hasOwnedFence = Boolean(partnerRight || partnerDown);
      if (hasOwnedFence) {
        p.currantBeamTimer = (p.currantBeamTimer || 0) - dt;
        if (p.currantBeamTimer <= 0) {
          const poweredH = Boolean(partnerRight && (p.currantPowered || partnerRight.currantPowered || (p.pfTimer || 0) > 0 || (partnerRight.pfTimer || 0) > 0));
          const poweredV = Boolean(partnerDown && (p.currantPowered || partnerDown.currantPowered || (p.pfTimer || 0) > 0 || (partnerDown.pfTimer || 0) > 0));
          const usePfCd = poweredH || poweredV;
          const actFence = usePfCd ? (acts[3] || acts[1] || acts[2] || acts[0]) : (acts[2] || acts[0]);
          p.currantBeamTimer = Math.max(0.05, Number((actFence && actFence.CooldownTimeMin) ?? 0.23));

          const dmgNormFence = Number((acts[2] && acts[2].Damage) ?? (acts[0] && acts[0].Damage) ?? 10);
          const dmgPfFence = Number((acts[3] && acts[3].Damage) ?? (acts[1] && acts[1].Damage) ?? 20);
          const hitZMap = new Map();

          if (partnerRight) {
            const segDmg = poweredH ? dmgPfFence : dmgNormFence;
            const rightBoundCol = partnerRight.col + 1;
            const minX = LAWN_X + p.col * CELL_W + 10;
            const maxX = LAWN_X + rightBoundCol * CELL_W - 10;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
              if (z.row === p.row && z.x >= minX && z.x <= maxX) {
                hitZMap.set(z, Math.max(hitZMap.get(z) || 0, segDmg));
              }
            }
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const g = this.gridItems[gi];
              if (g && g.destructible && g.row === p.row && g.col >= p.col && g.col <= partnerRight.col) {
                g.hp -= segDmg;
                if (g.hp <= 0) {
                  const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
                  else {
                    this._recordDestroyedGridItem(g.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            }
          }

          if (partnerDown) {
            const segDmg = poweredV ? dmgPfFence : dmgNormFence;
            const colX = LAWN_X + (p.col + 0.5) * CELL_W;
            const halfW = 35 * BOARD_TO_PX;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
              if (z.row >= p.row && z.row <= partnerDown.row && Math.abs(z.x - colX) <= halfW) {
                hitZMap.set(z, Math.max(hitZMap.get(z) || 0, segDmg));
              }
            }
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const g = this.gridItems[gi];
              if (g && g.destructible && g.col === p.col && g.row >= p.row && g.row <= partnerDown.row) {
                g.hp -= segDmg;
                if (g.hp <= 0) {
                  const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
                  else {
                    this._recordDestroyedGridItem(g.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            }
          }

          hitZMap.forEach((dmgVal, z) => {
            if (z && z.hp > 0) {
              this._damageZombie(z, dmgVal, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
            }
          });
        }
      } else if (!anyPartner) {
        p.currantTileTimer = (p.currantTileTimer || 0) - dt;
        if (p.currantTileTimer <= 0) {
          const selfPowered = Boolean(p.currantPowered || (p.pfTimer || 0) > 0);
          const selfAct = selfPowered ? (acts[1] || acts[0]) : acts[0];
          p.currantTileTimer = Math.max(0.05, Number((selfAct && selfAct.CooldownTimeMin) ?? 0.23));
          const selfDmg = Number((selfAct && selfAct.Damage) ?? (selfPowered ? 20 : 10));
          const cx = LAWN_X + (p.col + 0.5) * CELL_W;
          const halfTile = (selfPowered ? 40 : 30) * BOARD_TO_PX;
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
            if (z.row === p.row && Math.abs(z.x - cx) <= halfTile) {
              this._damageZombie(z, selfDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
            }
          }
        }
      }
    },

    _w6b_stepZoybeanPod(p, prof, tierProps, dt, footX) {
      const artCenter = tierProps.ArtCenter || null;
      const rawCycle = Number(tierProps.CycleTime || 0);
      const isContainerSpawner = Boolean(artCenter && Number(artCenter.x || 0) >= 50000 && rawCycle > 0 && rawCycle < 50000);
      if (isContainerSpawner || p.isZombiePlacer) {
        return;
      }

      p.fireTimer = 999999;
      p.zoySpawnTimer = 0;
      const chargeMult = Math.max(0.01, Number(tierProps.ChargeTimeMultiplier || 1.0));
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      const hasPamClips = Boolean(rigApi && pam && pam.clips && Object.keys(pam.clips).length > 0);

      const getStageTransName = (stg) => (stg <= 1 ? "transition" : `transition${stg}`);
      const getStageIdleName = (stg) => (stg <= 1 ? "idle" : `idle${stg}`);
      const getTransDur = (stg) => {
        const tName = getStageTransName(stg);
        const rawD = hasPamClips ? rigApi.getClipDuration(pam, tName, 1.0) : 1.0;
        return Math.max(0.05, rawD / chargeMult);
      };
      const getIdleDur = (stg) => {
        if (rawCycle > 0 && rawCycle < 9000) {
          let sumTrans = 0;
          for (let s = 1; s <= 4; s++) {
            const tName = getStageTransName(s);
            sumTrans += hasPamClips ? rigApi.getClipDuration(pam, tName, 1.0) : 1.0;
          }
          const perIdle = Math.max(0.05, (rawCycle - sumTrans) * 0.25);
          return perIdle / chargeMult;
        }
        const iName = getStageIdleName(stg);
        const rawD = hasPamClips ? rigApi.getClipDuration(pam, iName, 3.5) : 3.5;
        return Math.max(0.05, rawD / chargeMult);
      };

      if (!p.zoyStage) p.zoyStage = 1;
      if ((p.zoyPhaseTimer || 0) <= 0 && !p.zoyTransitionClip) {
        p.zoyPhaseTimer = getIdleDur(p.zoyStage);
        p.zoyPhaseElapsed = 0;
      }

      const chillMul = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
      const stepDt = dt * chillMul;
      p.zoyPhaseTimer -= stepDt;
      p.zoyPhaseElapsed = (p.zoyPhaseElapsed || 0) + stepDt;

      if (p.zoyTransitionClip) {
        if (p.zoyStage === 4 && !p.zoySmokeOpened) {
          let smokeOpenSec = getTransDur(4) * 0.5;
          if (hasPamClips && rigApi.getClipEventTime) {
            const evT = rigApi.getClipEventTime(pam, p.zoyTransitionClip, ["smoke_open"], -1);
            if (evT >= 0) {
              smokeOpenSec = evT / chargeMult;
            } else if (rigApi.getClipFireDelay) {
              const fd = rigApi.getClipFireDelay(pam, p.zoyTransitionClip, 0.5, p);
              if (fd >= 0) smokeOpenSec = fd / chargeMult;
            }
          }
          if (p.zoyPhaseElapsed >= smokeOpenSec || p.zoyPhaseTimer <= 0) {
            p.zoySmokeOpened = true;
            const zId = String(
              (prof && prof.stringSuffixStats && prof.stringSuffixStats.ZombieTypeToSpawn) ||
              tierProps.ZombieTypeToSpawn ||
              ""
            );
            if (zId && this.zombieMap && this.zombieMap.has(zId.toLowerCase())) {
              const zFriend = this.spawnZombie(zId, p.row, footX + 9.0 * BOARD_TO_PX, false);
              if (zFriend) {
                zFriend.hypnotized = true;
                zFriend.walkingRight = true;
                zFriend.canTriggerWin = false;
              }
            }
          }
        }
        if (p.zoyPhaseTimer <= 0) {
          const nextStg = p.zoyStage >= 4 ? 1 : (p.zoyStage + 1);
          p.zoyStage = nextStg;
          p.zoyTransitionClip = null;
          p.zoySmokeOpened = false;
          p.zoyPhaseTimer = getIdleDur(nextStg);
          p.zoyPhaseElapsed = 0;
        }
      } else if (p.zoyPhaseTimer <= 0) {
        p.zoyTransitionClip = getStageTransName(p.zoyStage);
        p.zoySmokeOpened = false;
        p.zoyPhaseTimer = getTransDur(p.zoyStage);
        p.zoyPhaseElapsed = 0;
      }
    },
  });
}
export default installPlantFrameworkRuntime;
