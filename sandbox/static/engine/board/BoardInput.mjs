import {armNativeMissileToe,canAimNativeMissileToe,cancelNativeMissileToeAim,nativeMissileToeSourceHit} from "../plants/PlantMissileToe.mjs";
import {nativeEscapeRootCanSelect} from "../plants/PlantEscapeRoot.mjs";
import { nativePlantShovelable } from "../plants/PlantConditionTracker.mjs";
import { endNativeJoustPlantLocks } from "../levelModules/NativeJoustPlantLocks.mjs";
import { activeNativeSproutWave, awaitingNativeSproutPlacement, tapNativeSproutCell, nativeSproutShovelPermission, refundNativeSproutShovel } from "../levelModules/SproutWaveRuntime.mjs";
/* APK Board Input Controller (engine/boardAndCore/BoardInput.mjs) */
import { HUD_SHIFT_LEFT, VIEWPORT_SPACE } from "../core/BoardCoordinates.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";
import { lawnItemAt } from "../collectables/LawnCoins.mjs";
import { isOnRewardBag } from "../collectables/RewardBag.mjs";
import { tapOffLawnObjective } from "./OffLawnObjective.mjs";
let _installBoardInput_done = false;
export function installBoardInput() {
  if (_installBoardInput_done) return;
  _installBoardInput_done = true;

  const { COLS, ROWS, ZOMBIE_CELL_Y, SEED_COL_X, SEED_PKT_W, HUD_PF_RECT, HUD_SHOVEL_RECT, HUD_FAST_RECT, HUD_PAUSE_RECT, HUD_VIEW_ZOMBIES_RECT, PAUSE_MUSIC_TRACK, PAUSE_SFX_TRACK, OBJ_CONT_RECT, OBJ_WIN_LOG_RECT, OBJ_WIN_CONT_RECT, CHOOSER_PANEL, CHOOSER_CELL_H, CHOOSER_ROCK_RECT, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }


  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Board, "apk_classes/boardAndCore/BoardInput.js", {
    /* ===================== UNIFIED CANVAS INPUT & MOBILE TOUCH/SWIPE UX ===================== */
    _toCanvasCoords(ev) {
      const pt = (ev && ev.touches && ev.touches[0]) || (ev && ev.changedTouches && ev.changedTouches[0]) || ev;
      const rect = this.canvas.getBoundingClientRect();
      // design-frame coordinates: the canvas is wider than the frame (Board installViewOrigin)
      const sx = (pt.clientX - rect.left) * (this.canvas.width / Math.max(1, rect.width)) - VIEWPORT_SPACE.ORIGIN_X;
      const sy = (pt.clientY - rect.top) * (this.canvas.height / Math.max(1, rect.height));
      const wx = sx + (this.cameraX || 0);
      const wy = sy;
      const col = Math.floor((wx - LAWN_X) / CELL_W);
      const row = Math.floor((wy - LAWN_Y) / CELL_H);
      const valid = col >= 0 && col < COLS && row >= 0 && row < ROWS && sx > 134 + HUD_SHIFT_LEFT; // right of the seed bank
      const onStreet = wx >= LAWN_X + COLS * CELL_W + 4 && wx <= 1835 && wy >= LAWN_Y - 20 && wy <= LAWN_Y + ROWS * CELL_H + 10;
      const streetRow = clamp(Math.floor((wy - LAWN_Y) / CELL_H) + 1, 1, 5);
      return { sx, sy, wx, wy, col, row, valid, onStreet, streetRow };
    },

    _hitRect(sx, sy, r) {
      return sx >= r.x && sx <= r.x + r.w && sy >= r.y && sy <= r.y + r.h;
    },

    // Buttons drawn this frame; a press landing on one is deferred and replayed on release (ButtonWidget behaviour).
    // pressSfx: the sound of the press itself, for buttons that have one
    _registerUiButton(r, pressSfx = "") {
      if (r && this._uiBtnRectsNext) this._uiBtnRectsNext.push({ x: r.x, y: r.y, w: r.w, h: r.h, pressSfx });
    },

    _isUiBtnHeld(r) {
      const d = this._ptrDownPt;
      const m = this.mousePos;
      return !!(this._ptrHeld && d && m && this._hitRect(d.x, d.y, r) && this._hitRect(m.x, m.y, r));
    },

    _resolvePlantExtraProps(targetPlant) {
      if (!targetPlant) return null;
      if (!targetPlant.extraProps && this.plantMap) {
        const pCat = this.plantMap.get(String(targetPlant.id || "").toLowerCase());
        if (pCat && pCat.extraProps) targetPlant.extraProps = pCat.extraProps;
      }
      return targetPlant.extraProps || null;
    },

    // Editor eraser: a Pterodactyl lets go of its zombie first
    _removeDinoAt(index) {
      const dn = this.activeDinos[index];
      if (dn && typeof dn.cppDropHeldZombie === "function") dn.cppDropHeldZombie();
      this.activeDinos.splice(index, 1);
    },

    _tryShovelSweepCell(col, row) {
      const sproutPermission=nativeSproutShovelPermission(this,col,row);
      if(sproutPermission===false)return false;
      if (this._canShovelPlantAt(col, row)) {
        this.digAt(col, row, false);
        if(sproutPermission===true)refundNativeSproutShovel(this,col,row);
        this._shovelScoopTimer = 0.18;
        return true;
      }
      if (this.godSandbox && Array.isArray(this.activeDinos)) {
        const dIdx = this.activeDinos.findIndex((dn) => dn && dn.row === row);
        if (dIdx >= 0) {
          this._removeDinoAt(dIdx);
          this._shovelScoopTimer = 0.18;
          return true;
        }
      }
      return false;
    },

    _canShovelPlantAt(col, row) {
      if (!Array.isArray(this.plants) || !this.plants.length) return false;
      for (let i = 0; i < this.plants.length; i++) {
        const p = this.plants[i];
        if (!p || p.col !== col || p.row !== row || p.isMint || p.endangered || p.canShovel === false) continue;
        if (p._stalliaTriggered || p._stunionTriggered || p._gumnutTriggered) continue;
        if (!nativePlantShovelable(this, p)) continue;
        const ep = this._resolvePlantExtraProps(p);
        if (ep && (ep.CanShovel === false || ep.canShovel === false)) continue;
        return true;
      }
      return false;
    },

    _canApplyPlantFoodAt(col, row) {
      if (this.battlePhase === "last_stand_setup" || !this._plantFoodUnlocked()) return false;
      if (!Array.isArray(this.plants) || !this.plants.length) return false;
      for (let i = 0; i < this.plants.length; i++) {
        const p = this.plants[i];
        const allowPowerLilyPf = Boolean(
          p &&
          Array.isArray(p.frameworkChain) &&
          p.frameworkChain.includes("PlantPowerLily") &&
          p.m_framework &&
          typeof p.m_framework.isInstantOrSingleUsePlant === "function" &&
          p.m_framework.isInstantOrSingleUsePlant()
        );
        if (!p || p.col !== col || p.row !== row || p.isMint || (p.isInstant && !allowPowerLilyPf) || p.canPlantfood === false || (p.instantFuse || 0) > 0) continue;
        if (p._stalliaTriggered || p._stunionTriggered || p._gumnutTriggered) continue;
        const fw = Array.isArray(p.frameworkChain) ? p.frameworkChain : [];
        const hasFw = (cls) => (typeof this._h2_hasItem === "function" ? this._h2_hasItem(fw, cls) : fw.some((c) => c === cls));
        if (p.role === "PlantPowerPlant" || hasFw("PlantPowerPlant") || hasFw("PlantIntensiveCarrot") || hasFw("PlantSprout") || hasFw("PlantGraveBuster") || hasFw("PlantHotPotato") || hasFw("PlantHurrikale") || hasFw("PlantCherryBomb") || hasFw("PlantJalapeno") || hasFw("PlantGrapeshot") || hasFw("PlantBombegranate") || hasFw("PlantThymeWarp") || hasFw("PlantSolarTomato") || hasFw("PlantImitater")) continue;
        if (hasFw("PlantSpringbean") && (p._sbState === 13 || p._sbState === 16)) continue;
        if (p.pfTorchBoosted && hasFw("PlantTorchwood")) continue;
        if (p.cactusPfBoosted && hasFw("PlantCactus")) continue;
        if (p.currantPowered && hasFw("PlantElectricCurrant")) continue;
        if (p.rushing || p.squashState) continue;
        if ((p.frostStage || 0) >= 3 || p.sheepedBy || (p.pfTimer || 0) > 0) continue;
        const ep = this._resolvePlantExtraProps(p);
        if (ep && (ep.CanPlantfood === false || ep.canPlantfood === false)) continue;
        return true;
      }
      return false;
    },

    _findEscapeRootAt(col, row) {
      if (!Array.isArray(this.plants) || !this.plants.length) return null;
      for (let i = 0; i < this.plants.length; i++) {
        const p = this.plants[i];
        if (!p || p.col !== col || p.row !== row || p.hp <= 0) continue;
        const isEr = p.role === "PlantEscapeRoot" || (Array.isArray(p.frameworkChain) && p.frameworkChain.includes("PlantEscapeRoot"));
        if (!isEr) continue;
        if (!nativeEscapeRootCanSelect(this,p)) continue;
        if (typeof p.swapCooldownUntil === "number" && (this.time || 0) < p.swapCooldownUntil) continue;
        return p;
      }
      return null;
    },

    _trySwapEscapeRootWith(erPlant, dstCol, dstRow) {
      if (!this.plants.includes(erPlant)||!nativeEscapeRootCanSelect(this,erPlant)) return false;
      if ((this.time || 0) < (erPlant.swapCooldownUntil || 0)) return false;
      if (dstCol === erPlant.col && dstRow === erPlant.row) return false;
      const srcCol = erPlant.col;
      const srcRow = erPlant.row;
      if (this.mold && this.mold[dstRow] && this.mold[dstRow][dstCol]) return false;
      if (this.m_stageModule && typeof this.m_stageModule.hasWalkableStageGroundAtCell === "function" && !this.m_stageModule.hasWalkableStageGroundAtCell(dstCol, dstRow, this)) {
        return false;
      }
      if (this.stageInfo && this.stageInfo.isPirateStage && dstCol >= 5 && Array.isArray(this.plankRows) && !this.plankRows.includes(dstRow)) {
        return false;
      }
      const erProps = getPlantTierProps(this, erPlant) || {};
      const unswapSpec = erProps.UnswappablePlants || null;
      const target = this.plants.find((tp) => {
        if (!tp || tp === erPlant || tp.col !== dstCol || tp.row !== dstRow || tp.hp <= 0) return false;
        if (erPlant.m_framework && typeof erPlant.m_framework.cppCanSwapEscapeTarget === "function") {
          return Boolean(erPlant.m_framework.cppCanSwapEscapeTarget(tp, this, erProps));
        }
        if (tp.endangered || tp.isPad || tp.isVine || tp.isArmorPlant || tp.isMint || tp.isInstant || tp.invulnerable) return false;
        if ((tp.frostStage || 0) >= 3 || tp.sheepedBy) return false;
        if (unswapSpec && typeof this._h2_evalListSpec === "function" && this._h2_evalListSpec(unswapSpec, [tp.id], tp.frameworkChain || [])) {
          return false;
        }
        return true;
      });
      if (!target) return false;

      const srcInWater = srcCol >= (this.tideCol ?? 99) && !this.plants.some((p) => p.col === srcCol && p.row === srcRow && p.isPad);
      const dstInWater = dstCol >= (this.tideCol ?? 99) && !this.plants.some((p) => p.col === dstCol && p.row === dstRow && p.isPad);
      if (dstInWater) return false;
      if (srcInWater && !target.canLiveOnWaves) return false;

      // Native starts the lock, not an immediate grid exchange.
      return Boolean(erPlant.m_framework?.cppBeginNativeSwap?.(this,target,erProps));
    },

    _isDraggingSeedPacket() {
      return Boolean(
        this.mode === "battle" &&
        this.isDraggingSeedPacket &&
        this.dragInteraction &&
        this.dragInteraction.kind === "seed" &&
        this.selectedSeedIdx >= 0 &&
        this.selectedSeedIdx < (this.seedPackets ? this.seedPackets.length : 0)
      );
    },

    _getSeedPlacementDragState() {
      const dragging = this._isDraggingSeedPacket();
      return {
        dragging,
        hovering: !dragging && this.selectedSeedIdx >= 0,
        selectedSeedIdx: this.selectedSeedIdx,
        hoverCell: this.hoverCell || null,
      };
    },

    _bindCanvasEvents() {
      const handlePointerMove = (ev) => {
        const c = this._toCanvasCoords(ev);
        this.mousePos = { x: c.sx, y: c.sy };
        this.hoverCell = c.valid ? c : null;

        if (this.hooks.onHoverCoord) {
          this.hooks.onHoverCoord(c.valid ? `[R${c.row + 1}, C${c.col + 1}]` : c.onStreet ? `[Đường H${c.streetRow}]` : "[R-, C-]");
        }

        const drag = this.dragInteraction;
        if (drag) {
          const dist = Math.hypot(c.sx - drag.startX, c.sy - drag.startY);
          if (drag.kind === "seed") {
            if (dist > 8 || c.sx > SEED_COL_X + SEED_PKT_W + 6) {
              drag.moved = true;
              this.isDraggingSeedPacket = true;
            }
          } else if (dist > 12) {
            drag.moved = true;
          }

          if (drag.kind === "move_queue") {
            if (drag.moved) {
              const row = clamp(Math.floor((c.wy - LAWN_Y) / CELL_H), 0, ROWS - 1);
              drag.zombie.x = c.wx;
              drag.zombie.row = row;
              drag.zombie.visualRow = row;
            }
            return;
          }

          if ((drag.kind === "almanac_grid_scroll" || drag.kind === "almanac_stat_scroll") && typeof this._handleAlmanacPointerMove === "function") {
            this._handleAlmanacPointerMove(c);
            return;
          }
          if (drag.kind === "chooser_scroll") {
            const dy = c.sy - drag.lastY;
            drag.lastY = c.sy;
            const maxScroll = this._chooserMaxScroll();
            this.chooserScroll = clamp(this.chooserScroll - dy, 0, maxScroll);
            this.chooserScrollVel = -dy * 42;
            return;
          }
          if (drag.kind === "pan_swipe") {
            const dx = c.sx - drag.startX;
            const maxPan = this.mode === "battle" && this.battlePhase === "chooser"
              ? Math.max(364, this.introStreetCamX || 468)
              : (this.introStreetCamX || 468);
            this.cameraX = clamp(drag.baseCamX - dx, this.mode === "battle" ? this.battleCamX : 0, maxPan);
            this.cameraTargetX = this.cameraX;
            return;
          }
          if (drag.kind === "cart_slide" && drag.cart) {
            const ct = drag.cart;
            if (this._isCartLockedByPlant(ct)) return;
            const rawRow = (c.wy - LAWN_Y) / CELL_H - 0.5;
            ct.rowPos = clamp(rawRow, drag.segStart, drag.segEnd);
            ct.targetRow = ct.rowPos;
            this._syncCartMountedPlants(ct);
            return;
          }
          if (drag.kind === "pause_slider") {
            const tr = drag.track || (drag.which === "music" ? PAUSE_MUSIC_TRACK : PAUSE_SFX_TRACK);
            const v = clamp((c.sx - tr.x) / tr.w, 0, 1);
            if (drag.which === "music") this.musicVol = v;
            else this.sfxVol = v;
            if (window.PvZ2Audio) window.PvZ2Audio.onBoardSliderChanged(this);
            return;
          }
          if (drag.kind === "shovel_sweep" && this.mode === "battle" && !this.paused && c.valid) {
            if (c.col !== drag.lastCol || c.row !== drag.lastRow) {
              drag.lastCol = c.col;
              drag.lastRow = c.row;
              if (this._tryShovelSweepCell(c.col, c.row)) {
                drag.dugAny = true;
              }
            }
          }
        }

        // Right-click press-and-hold continuous shovel / eraser sweep
        if (this._rightClickSweep && c.valid) {
          if (c.col !== this._rightClickSweep.lastCol || c.row !== this._rightClickSweep.lastRow) {
            this._rightClickSweep.lastCol = c.col;
            this._rightClickSweep.lastRow = c.row;
            if (this._rightClickSweep.mode === "setup" && this.mode === "setup") {
              if (this.hooks.onSetupRightClick) {
                this.hooks.onSetupRightClick({ ...c, sweep: true });
                this._shovelScoopTimer = 0.18;
              }
            } else if (this._rightClickSweep.mode === "battle" && this.mode === "battle" && !this.paused) {
              this._tryShovelSweepCell(c.col, c.row);
            }
          }
        }

        if (this.mode === "setup") {
          if (this.isPaintingSetup && c.valid && this.hooks.onSetupCellPaint) {
            const cellKey = `${c.col},${c.row}`;
            if (cellKey !== this._lastSetupPaintKey) {
              this._lastSetupPaintKey = cellKey;
              const aBr = this.hooks.getActiveBrush ? this.hooks.getActiveBrush() : null;
              if (aBr && aBr.kind === "eraser") this._shovelScoopTimer = 0.18;
              this.hooks.onSetupCellPaint(c.col, c.row);
            }
          }
          return;
        }
        if (this.paused || this.battlePhase === "objectives_modal" || (this.outcome && this.outcome !== "win")) return;

        // God-Sandbox press-and-hold brush & 'Xẻng xóa' (eraser) continuous drag across cells in Battle mode
        if (this.isPaintingSandbox && c.valid && this.godSandbox && this.hooks.getActiveBrush) {
          const sbBr = this.hooks.getActiveBrush();
          if (sbBr && (sbBr.kind === "eraser" || sbBr.kind === "plant" || sbBr.kind === "grid" || sbBr.kind === "mold")) {
            const sbKey = `${c.col},${c.row}`;
            if (sbKey !== this._lastSandboxPaintKey) {
              this._lastSandboxPaintKey = sbKey;
              if (sbBr.kind === "eraser") this._shovelScoopTimer = 0.18;
              this.applySandboxDrop(sbBr, c.col, c.row);
            }
          }
        }

        for (const s of this.suns) {
          if (!s.collected && !s.collecting && !s.isBomb && Math.hypot(s.x - c.wx, s.y - c.wy) < 54) {
            this._collectSun(s);
          }
        }
        const hoveredCoin = lawnItemAt(this, c.wx, c.wy);
        if (hoveredCoin) this._collectGroundCoin(hoveredCoin);
        if (this.pfDrops && this.pfDrops.length) {
          for (const pfd of this.pfDrops) {
            if (!pfd.collecting && Math.hypot(pfd.x - c.wx, pfd.y - c.wy) < 62) {
              this._collectPfDrop(pfd);
            }
          }
        }
        if (this.autoSun && isOnRewardBag(this, c.wx, c.wy)) {
          this._collectEndLevelBag();
        }
      };

      this.canvas.addEventListener("mousemove", handlePointerMove);

      this.canvas.addEventListener("mouseleave", () => {
        this.hoverCell = null;
        this.isPaintingSetup = false;
        this.isPaintingSandbox = false;
        this._lastSetupPaintKey = "";
        this._lastSandboxPaintKey = "";
        this._rightClickSweep = null;
      });

      this.canvas.addEventListener("wheel", (ev) => {
        if (this.chooserAlmanacOpen && typeof this._handleAlmanacWheel === "function") {
          const c = this._toCanvasCoords(ev);
          const wheelDelta = Math.abs(ev.deltaX) > Math.abs(ev.deltaY) ? ev.deltaX : ev.deltaY;
          if (this._handleAlmanacWheel(c, wheelDelta)) {
            ev.preventDefault();
          }
          return;
        }
        if (this.mode === "battle" && this.battlePhase === "chooser" && !this.paused && !this.tierUpgradeModal) {
          const c = this._toCanvasCoords(ev);
          if (this._hitRect(c.sx, c.sy, CHOOSER_PANEL)) {
            ev.preventDefault();
            const maxScroll = this._chooserMaxScroll();
            this.chooserScroll = clamp(this.chooserScroll + (ev.deltaY > 0 ? CHOOSER_CELL_H : -CHOOSER_CELL_H), 0, maxScroll);
            this.chooserScrollVel = 0;
          }
        }
      }, { passive: false });

      window.addEventListener("keydown", (ev) => {
        if (this.tierUpgradeModal && (ev.key === "Enter" || ev.key === "Escape" || ev.key === " ")) {
          ev.preventDefault();
          this.tierUpgradeModal = null;
          this._playSfx("Play_UI_PlantLevel_LevelUp_Continue_Button");
          this._playSfx("Play_UI_PlantLevel_LevelUp_End");
          return;
        }
        if (ev.key === "Escape") {
          if (this.paused && (this.restartConfirmOpen || this.exitConfirmOpen)) {
            ev.preventDefault();
            this.restartConfirmOpen = false;
            this.exitConfirmOpen = false;
            this._playSfx("Play_UI_Menu_Cancel_Release");
            return;
          }
          if (this.paused) {
            ev.preventDefault();
            this.paused = false;
            this._playSfx("Play_UI_Menu_Button_Continue_Release");
            if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            return;
          }
          if (this.winTravelLogOpen) {
            ev.preventDefault();
            this.winTravelLogOpen = false;
            this._playSfx("Play_UI_Menu_Button_General_Release");
          } else if (this.loseZenGardenOpen) {
            ev.preventDefault();
            this.loseZenGardenOpen = false;
            this._playSfx("Play_UI_Menu_Leave_Release");
          } else if (this.chooserZenGardenOpen || this.chooserAlmanacOpen) {
            ev.preventDefault();
            const wasAlm = Boolean(this.chooserAlmanacOpen);
            this.chooserZenGardenOpen = false;
            this.chooserAlmanacOpen = false;
            this._playSfx(wasAlm ? "Play_UI_Menu_Almanac_Close_Release" : "Play_UI_Menu_Leave_Release");
          } else if (this.isDraggingSeedPacket || this.selectedSeedIdx !== -1 || this.toolMode !== null || this.aimingArtilleryPlant || this.swappingEscapeRoot) {
            if (this.toolMode === "pf") this._playSfx("Play_UI_Game_PlantFood_Disarm");
            else if (this.toolMode === "shovel") this._playSfx("Play_UI_Button_Click_Release");
            else if (this.selectedSeedIdx !== -1) this._playSfx("Play_SeedLift_Remove");
            this.isDraggingSeedPacket = false;
            this.selectedSeedIdx = -1;
            this.toolMode = null;
            cancelNativeMissileToeAim(this);
            this.aimingArtilleryPlant = null;
            this.swappingEscapeRoot = null;
            this.dragInteraction = null;
          }
        }
      });

      this.canvas.addEventListener("contextmenu", (ev) => {
        ev.preventDefault();
        const nowCtx = (typeof performance !== "undefined" && performance.now) ? performance.now() : Date.now();
        if (this._rightClickSweep || (this._suppressContextUntil && nowCtx < this._suppressContextUntil)) {
          this._suppressContextUntil = 0;
          return;
        }
        const c = this._toCanvasCoords(ev);
        if (this.mode === "setup") {
          if (this.hooks.onSetupRightClick) {
            this.hooks.onSetupRightClick(c);
            this._shovelScoopTimer = 0.18;
          }
          return;
        }
        if (this.battlePhase === "chooser" && !this.paused) {
          if (this.tierUpgradeModal) {
            this.tierUpgradeModal = null;
            this._playSfx("Play_UI_Menu_Button_Continue_Press");
            this._playSfx("Play_UI_PlantLevel_LevelUp_Continue_Button");
            this._playSfx("Play_UI_PlantLevel_LevelUp_End");
            return;
          }
          for (let i = 0; !this.chooserViewingLawn && i < this.seedPackets.length; i++) {
            const pkt = this.seedPackets[i];
            if (pkt && !this._packetTierLocked(pkt) && this._hitRect(c.sx, c.sy, this._getSeedPacketRect(i, pkt))) {
              const lowId = String(pkt.imitaterOf || pkt.id).toLowerCase();
              this.chooserInspectedId = lowId;
              if (typeof this._isChooserPlantTierLocked === "function" && this._isChooserPlantTierLocked(lowId)) {
                this._playSfx("Play_Buzzer");
                return;
              }
              const pCat = this.plantMap ? this.plantMap.get(lowId) : null;
              const maxT = (pCat && Array.isArray(pCat.tiers) && pCat.tiers.length > 0) ? Math.min(3, pCat.tiers.length) : 3;
              const prevT = pkt.tier || 1;
              const nextTier = (prevT % maxT) + 1;
              this._updatePacketTier(pkt, nextTier);
              this.chooserPlantTiers[lowId] = pkt.tier;
              this._playSfx("Play_UI_Menu_Button_General_Release");
              return;
            }
          }
          const hitGridPlant = this._hitChooserGridPlant(c.sx, c.sy);
          if (hitGridPlant) {
            const low = hitGridPlant.id.toLowerCase();
            this.chooserInspectedId = low;
            if (hitGridPlant.isImitater) {
              this._cycleChooserGlobalTier();
            } else if (!(typeof this._isChooserPlantTierLocked === "function" && this._isChooserPlantTierLocked(low))) {
              const maxT = (Array.isArray(hitGridPlant.tiers) && hitGridPlant.tiers.length > 0) ? Math.min(3, hitGridPlant.tiers.length) : 3;
              const curT = typeof this._resolveChooserPlantTier === "function"
                ? this._resolveChooserPlantTier(low)
                : (this.chooserPlantTiers[low] || this.chooserTier || 1);
              const nextT = (curT % maxT) + 1;
              this.chooserPlantTiers[low] = nextT;
              const chosen = this.seedPackets.find((s) => !this._packetTierLocked(s) && !s.imitaterOf && s.id.toLowerCase() === low);
              if (chosen) this._updatePacketTier(chosen, nextT);
              this._playSfx("Play_UI_Menu_Button_General_Release");
            } else {
              this._playSfx("Play_Buzzer");
            }
          }
          return;
        }
        if (this.selectedSeedIdx !== -1 || this.toolMode !== null || this.dragInteraction || this.isDraggingSeedPacket || this.aimingArtilleryPlant || this.swappingEscapeRoot) {
          if (this.toolMode === "pf") this._playSfx("Play_UI_Game_PlantFood_Disarm");
          else if (this.toolMode === "shovel") this._playSfx("Play_UI_Button_Click_Release");
          else if (this.selectedSeedIdx !== -1) this._playSfx("Play_SeedLift_Remove");
          this.selectedSeedIdx = -1;
          this.isDraggingSeedPacket = false;
          this.toolMode = null;
          cancelNativeMissileToeAim(this);
          this.aimingArtilleryPlant = null;
          this.swappingEscapeRoot = null;
          this.dragInteraction = null;
          return;
        }
        if (c.valid && this._canShovelPlantAt(c.col, c.row)) {
          this.digAt(c.col, c.row, false);
        }
      });

      const handlePointerDown = (ev) => {
        const c = this._toCanvasCoords(ev);
        this.mousePos = { x: c.sx, y: c.sy };
        if (!ev.__pvzReplay) {
          this._ptrHeld = true;
          this._ptrDownPt = { x: c.sx, y: c.sy };
          if (this.mode === "battle") {
            const btn = this._uiBtnRects.find((r) => this._hitRect(c.sx, c.sy, r));
            if (btn) {
              const pt = (ev.touches && ev.touches[0]) || ev;
              this._pendingUiBtn = { rect: btn, clientX: pt.clientX, clientY: pt.clientY };
              if (btn.pressSfx) this._playSfx(btn.pressSfx);
              return;
            }
          }
        }

        if (this.chooserAlmanacOpen && typeof this._handleAlmanacPointerDown === "function") {
          this._handleAlmanacPointerDown(c);
          return;
        }

        // ==================== SETUP MODE ====================
        if (this.mode === "setup") {
          if (this._hitRect(c.sx, c.sy, HUD_VIEW_ZOMBIES_RECT)) {
            this.setStreetPreview(!this.showStreetPreview);
            this._playSfx("Play_UI_Game_Zombie_View_Release");
            return;
          }
          const activeBr = this.hooks.getActiveBrush ? this.hooks.getActiveBrush() : null;
          const isPickingGrav = this.hooks.isPickingGravestone ? this.hooks.isPickingGravestone() : false;

          const queued = (!activeBr || activeBr.kind === "eraser") && !isPickingGrav ? this.hitSetupQueue(c.wx, c.wy) : null;
          if (queued) {
            if (activeBr) {
              this._shovelScoopTimer = 0.18;
              if (this.hooks.onSetupQueueRemove) this.hooks.onSetupQueueRemove(queued._queueRef);
            } else {
              this.dragInteraction = { kind: "move_queue", zombie: queued, fromRow: queued.row, startX: c.sx, startY: c.sy, moved: false };
            }
            return;
          }

          if (!activeBr && !isPickingGrav) {
            const hitCartSetup = this._hitMinecartWorld(c.wx, c.wy);
            if (hitCartSetup) {
              const seg = this._getRailSegmentBounds(hitCartSetup.col, Math.round(hitCartSetup.rowPos ?? hitCartSetup.row), hitCartSetup);
              if (seg && seg.segEnd > seg.segStart) {
                this.dragInteraction = {
                  kind: "cart_slide",
                  cart: hitCartSetup,
                  segStart: seg.segStart,
                  segEnd: seg.segEnd,
                  startX: c.sx,
                  startY: c.sy,
                  moved: false,
                };
                return;
              }
            }
          }

          if (c.valid) {
            if (isPickingGrav && this.hooks.onSetupGravestonePick) {
              this.hooks.onSetupGravestonePick(c.col, c.row);
              return;
            }
            if (activeBr) {
              this.isPaintingSetup = true;
              this._lastSetupPaintKey = `${c.col},${c.row}`;
              if (activeBr.kind === "eraser") this._shovelScoopTimer = 0.18;
              if (this.hooks.onSetupCellDown) this.hooks.onSetupCellDown(c.col, c.row);
              return;
            }
            let hitPlant = null;
            if (this.editorRef && this.editorRef.lawn && Array.isArray(this.editorRef.lawn.plants)) {
              for (let pi = this.editorRef.lawn.plants.length - 1; pi >= 0; pi--) {
                const cand = this.editorRef.lawn.plants[pi];
                if (cand && cand.col === c.col && cand.row === c.row) {
                  hitPlant = cand;
                  break;
                }
              }
            }
            if (!hitPlant && this.editorRef && this.editorRef.challenges && Array.isArray(this.editorRef.challenges.protectPlants)) {
              for (let pi = this.editorRef.challenges.protectPlants.length - 1; pi >= 0; pi--) {
                const cand = this.editorRef.challenges.protectPlants[pi];
                if (cand && cand.col === c.col && cand.row === c.row) {
                  hitPlant = cand;
                  break;
                }
              }
            }
            if (hitPlant) {
              this.dragInteraction = {
                kind: "move_plant",
                plant: hitPlant,
                fromCol: c.col,
                fromRow: c.row,
                startX: c.sx,
                startY: c.sy,
                moved: false,
              };
              return;
            }
            if (this.hooks.onSetupEmptyCellClick) this.hooks.onSetupEmptyCellClick(c.col, c.row, c.sx, c.sy);
          } else if (c.onStreet && activeBr && (activeBr.kind === "zombie" || activeBr.kind === "dino") && this.hooks.onSetupStreetClick) {
            this.hooks.onSetupStreetClick(c.streetRow);
          } else if (!activeBr && c.sx > 220) {
            this.dragInteraction = {
              kind: "pan_swipe",
              startX: c.sx,
              startY: c.sy,
              baseCamX: this.cameraX || 0,
              moved: false,
            };
          }
          return;
        }

        // ==================== BATTLE MODE ====================
        if (this.paused) {
          if (this.restartConfirmOpen || this.exitConfirmOpen) {
            const cSpec = this._getPauseConfirmSpec();
            if (cSpec && this._hitRect(c.sx, c.sy, cSpec.cancelRect)) {
              this.restartConfirmOpen = false;
              this.exitConfirmOpen = false;
              this._playSfx("Play_UI_Menu_Cancel_Release");
              return;
            }
            if (cSpec && this._hitRect(c.sx, c.sy, cSpec.confirmRect)) {
              const wasExit = cSpec.kind === "exit";
              this.restartConfirmOpen = false;
              this.exitConfirmOpen = false;
              this.paused = false;
              if (wasExit) {
                this._playSfx("Play_UI_Menu_Leave_Release");
                if (this.hooks.onExitToSetup) this.hooks.onExitToSetup();
                else this.setMode("setup", this.editorRef);
              } else {
                this.resetWithState(this.editorRef);
                this._playSfx("Play_UI_Menu_Replay_Release");
                if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
              }
              return;
            }
            return;
          }
          const pl = this._getPauseLayout();
          if (this._hitRect(c.sx, c.sy, HUD_PAUSE_RECT) || this._hitRect(c.sx, c.sy, pl.resumeRect)) {
            this.paused = false;
            this.restartConfirmOpen = false;
            this.exitConfirmOpen = false;
            this._playSfx("Play_UI_Menu_Button_Continue_Release");
            if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            return;
          }
          if (pl.restartRect && this._hitRect(c.sx, c.sy, pl.restartRect)) {
            this.restartConfirmOpen = true;
            this.exitConfirmOpen = false;
            this._playSfx("Play_UI_Menu_PopUp_General");
            return;
          }
          if (this._hitRect(c.sx, c.sy, pl.exitRect)) {
            this.exitConfirmOpen = true;
            this.restartConfirmOpen = false;
            this._playSfx("Play_UI_Menu_PopUp_General");
            return;
          }
          if (this._hitRect(c.sx, c.sy, { x: pl.musicTrack.x - 16, y: pl.musicTrack.y - 14, w: pl.musicTrack.w + 32, h: 50 })) {
            this.musicVol = clamp((c.sx - pl.musicTrack.x) / pl.musicTrack.w, 0, 1);
            this.dragInteraction = { kind: "pause_slider", which: "music", track: pl.musicTrack, startX: c.sx, startY: c.sy, moved: false };
            return;
          }
          if (this._hitRect(c.sx, c.sy, { x: pl.sfxTrack.x - 16, y: pl.sfxTrack.y - 14, w: pl.sfxTrack.w + 32, h: 50 })) {
            this.sfxVol = clamp((c.sx - pl.sfxTrack.x) / pl.sfxTrack.w, 0, 1);
            this.dragInteraction = { kind: "pause_slider", which: "sfx", track: pl.sfxTrack, startX: c.sx, startY: c.sy, moved: false };
            return;
          }
          return;
        }

        if (this.battlePhase === "objectives_modal") {
          if (!this.objectivesDismissed && this._hitRect(c.sx, c.sy, OBJ_CONT_RECT)) {
            this.objectivesDismissed = true;
            this.objectivesFadeElapsed = 0;
            this._playSfx("Play_UI_Menu_Button_Continue_Release");
          }
          return;
        }

        if (this.outcome) {
          if (this.outcome === "win") {
            if (this.winObjectivesResult) {
              if (this.winTravelLogOpen) {
                if (this._hitRect(c.sx, c.sy, { x: 1054, y: 10, w: 61, h: 61 })) {
                  this.winTravelLogOpen = false;
                  this._playSfx("Play_UI_Menu_Button_General_Release");
                  return;
                }
                if (this._hitRect(c.sx, c.sy, { x: 320, y: 16, w: 196, h: 50 })) {
                  this.travelLogTab = "penny";
                  this._playSfx("Play_UI_Menu_Button_General_Release");
                  return;
                }
                if (this._hitRect(c.sx, c.sy, { x: 528, y: 16, w: 196, h: 50 })) {
                  this.travelLogTab = "main";
                  this._playSfx("Play_UI_Menu_Button_General_Release");
                  return;
                }
                if (this._hitRect(c.sx, c.sy, { x: 736, y: 16, w: 196, h: 50 })) {
                  this.travelLogTab = "challenge";
                  this._playSfx("Play_UI_Menu_Button_General_Release");
                  return;
                }
                return;
              }
              if (this._hitRect(c.sx, c.sy, OBJ_WIN_LOG_RECT)) {
                this.winTravelLogOpen = true;
                this._playSfx("Play_UI_Menu_Button_General_Release");
                if (this.hooks.onOpenTravelLog) this.hooks.onOpenTravelLog();
                return;
              }
              if (this._hitRect(c.sx, c.sy, OBJ_WIN_CONT_RECT)) {
                this._playSfx("Play_UI_Menu_Button_Continue_Release");
                if (this.hooks.onExitToSetup) this.hooks.onExitToSetup();
                else this.setMode("setup", this.editorRef);
                return;
              }
            }
            return;
          }
          if (this.loseZenGardenOpen) {
            if (this._hitRect(c.sx, c.sy, this._zenGardenBackRect())) {
              this.loseZenGardenOpen = false;
              this._playSfx("Play_UI_Menu_Leave_Release");
            }
            return;
          }
          const isBrainsLose = !(!this.loseZombie && this.challengeFailedReason);
          const minBtnT = isBrainsLose ? 9.63 : 5.90;
          if ((this.loseElapsed || 0) >= minBtnT) {
            if (this._hitRect(c.sx, c.sy, { x: 634, y: 657, w: 75, h: 72 })) {
              this.loseZenGardenOpen = true;
              this._playSfx("Play_UI_Map_ZG_Select_Release");
              if (this.hooks.onOpenZenGarden) this.hooks.onOpenZenGarden();
              return;
            }
            if (this._hitRect(c.sx, c.sy, { x: 754, y: 653, w: 198, h: 85 })) {
              // a lost Danger Room run cannot replay its level: the editor takes the click and shows the run screen
              if (this.hooks.onLoseRestart && this.hooks.onLoseRestart()) return;
              this.resetWithState(this.editorRef);
              this._playSfx("Play_UI_Menu_Replay_Release");
              if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
              return;
            }
            if (this._hitRect(c.sx, c.sy, { x: 412, y: 662, w: 177, h: 62 })) {
              this._playSfx("Play_UI_Menu_Leave_Release");
              if (this.hooks.onExitToSetup) this.hooks.onExitToSetup();
              else this.setMode("setup", this.editorRef);
              return;
            }
          }
          return;
        }

        if (isOnRewardBag(this, c.wx, c.wy)) {
          this._collectEndLevelBag();
          return;
        }

        if (this.battlePhase === "intro_pan" || this.battlePhase === "chooser_outro") {
          if (this._hitRect(c.sx, c.sy, HUD_PAUSE_RECT) && this.seedMode === "chooser" && this.battlePhase === "chooser_outro") {
            this.paused = !this.paused;
            this._playSfx(this.paused ? "Play_Pause" : "Play_UI_Menu_Button_Continue_Release");
            if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            return;
          }
          return;
        }
        if (this.battlePhase === "chooser") {
          this._handleChooserMouseDown(c);
          return;
        }
        if (this.battlePhase === "ready") {
          if (this.seedMode === "chooser") {
            if (this._hitRect(c.sx, c.sy, HUD_PAUSE_RECT)) {
              this.paused = !this.paused;
              this._playSfx(this.paused ? "Play_Pause" : "Play_UI_Menu_Button_Continue_Release");
              if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            }
          }
          return;
        }

        // Last Stand pre-battle setup phase: click LET'S ROCK! to start waves (SeedPacket::StartInitialCooldown @ 0x96753c)
        if (this.battlePhase === "last_stand_setup" && (this._hitRect(c.sx, c.sy, { x: 1064, y: 692, w: 234, h: 64 }) || this._hitRect(c.sx, c.sy, CHOOSER_ROCK_RECT))) {
          this.selectedSeedIdx = -1;
          this.isDraggingSeedPacket = false;
          this.toolMode = null;
          for (let si = 0; si < this.seedPackets.length; si++) {
            const pkt = this.seedPackets[si];
            if (pkt && typeof pkt.startingCooldown === "number" && pkt.startingCooldown > 0) {
              pkt.cooldownRem = pkt.startingCooldown;
            }
          }
          endNativeJoustPlantLocks(this);
          this.battlePhase = "ready";
          this.readyDuration = 1.82;
          this.readyTimer = 1.82;
          this._readySfxStep = 1;
          this._playSfx("Play_UI_Menu_Button_LetsRock_Release");
          this._playSfx("Play_UI_Game_Wave_Ready_x1");
          this._startLawnMowerEntry();
          if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
          return;
        }

        // 1. Top-Right Fast Forward & Pause buttons
        if (this._hitRect(c.sx, c.sy, HUD_FAST_RECT)) {
          this.speed = this.speed > 1 ? 1 : 1.5;
          if (this.speed > 1) this._turboFlashStart = performance.now();
          this._playSfx(this.speed > 1 ? "Play_UI_Game_Button_Fast_Forward_On" : "Play_UI_Game_Button_Fast_Forward_Off");
          if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
          return;
        }
        if (this._hitRect(c.sx, c.sy, HUD_PAUSE_RECT)) {
          this.paused = !this.paused;
          this._playSfx(this.paused ? "Play_Pause" : "Play_UI_Menu_Button_Continue_Release");
          if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
          return;
        }

        // 2. Click Collectable Orbs, Plant Food Leaves & Coins (bypassed while aiming artillery or swapping PlantEscapeRoot)
        if (this.selectedSeedIdx === -1 && this.toolMode === null && !this.aimingArtilleryPlant && !this.swappingEscapeRoot) {
          for (let i = this.suns.length - 1; i >= 0; i--) {
            const s = this.suns[i];
            if (!s.collected && !s.collecting && Math.hypot(s.x - c.wx, s.y - c.wy) < 56) {
              if (s.isBomb) {
                const chCfg = (this.state && this.state.challenges) || {};
                const zDmg = Number(chCfg.sunBombZombieDamage || (this.sunBombProps && this.sunBombProps.zombieDamage) || 500);
                const pDmg = Number(chCfg.sunBombPlantDamage || (this.sunBombProps && this.sunBombProps.plantDamage) || 1000);
                const zRadPx = Number((this.sunBombProps && this.sunBombProps.zombieRadius) || 80) * BOARD_TO_PX;
                const pRadPx = Number((this.sunBombProps && this.sunBombProps.plantRadius) || 25) * BOARD_TO_PX;
                this._getPam("popanim", "POPANIM_EFFECTS_SUN_BOMB");
                this.splats.push({
                  pam: "POPANIM_EFFECTS_SUN_BOMB",
                  clip: "attack",
                  x: s.x,
                  y: s.y,
                  scale: (CELL_H / 152.0) / 0.78,
                  elapsed: 0,
                  dur: 2.25,
                });
                this.explosions.push({ x: s.x, y: s.y, t: 0.55, scale: 1.15 });
                this._playSfx("Play_Zomb_Future_SunBomb_Attack_Explo");
                for (const z of this.zombies) {
                  if (z.isUnderDancerPiano || z.row < 0 || z.row >= ROWS) continue;
                  if (Math.hypot(z.x - s.x, (LAWN_Y + ((z.visualRow ?? z.row) + 0.5) * CELL_H) - s.y) < zRadPx) {
                    this._damageZombie(z, zDmg, true, []);
                  }
                }
                for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                  const p = this.plants[pi];
                  if (Math.hypot((LAWN_X + (p.col + 0.5) * CELL_W) - s.x, (LAWN_Y + (p.row + 0.5) * CELL_H) - s.y) < pRadPx) {
                    this._damagePlantFromEat(null, p, pDmg);
                  }
                }
                this.suns.splice(i, 1);
              } else {
                this._collectSun(s);
              }
              return;
            }
          }
          if (this.pfDrops && this.pfDrops.length) {
            for (let i = this.pfDrops.length - 1; i >= 0; i--) {
              const pfd = this.pfDrops[i];
              if (!pfd.collecting && Math.hypot(pfd.x - c.wx, pfd.y - c.wy) < 64) {
                this._collectPfDrop(pfd, true);
                return;
              }
            }
          }
          const tappedCoin = lawnItemAt(this, c.wx, c.wy);
          if (tappedCoin) {
            this._collectGroundCoin(tappedCoin);
            return;
          }
          if (this.seedDrops && this.seedDrops.length) {
            for (let i = this.seedDrops.length - 1; i >= 0; i--) {
              const sd = this.seedDrops[i];
              if (!sd || sd.collecting || Math.hypot(sd.x - c.wx, sd.y - c.wy) >= 48) continue;
              if (sd.vasePacketRef && Array.isArray(this.seedPackets)) {
                const pktIdx = this.seedPackets.indexOf(sd.vasePacketRef);
                this.seedDrops.splice(i, 1);
                if (pktIdx >= 0) {
                  this.selectedSeedIdx = pktIdx;
                  this.toolMode = null;
                  this._playSfx("Play_UI_Button_Click_Release");
                  return;
                }
              } else if (typeof this._collectSeedPacketDrop === "function") {
                this._collectSeedPacketDrop(sd);
                return;
              }
            }
          }
          // Mower Launch (manual_mowers_1): tap-and-hold launches one mower per level (any number with unlimited mowers / Infinite Sun)
          const canHoldMower = this.mowerUnlimited || this.infSun || (this.manualMowerLaunchesRem || 0) > 0;
          if (this.battlePhase === "playing" && canHoldMower) {
            const hitM = this._hitIdleLawnMower(c.wx, c.wy);
            if (hitM) {
              hitM.holding = true;
              hitM.holdCharge = 0;
              this.dragInteraction = { kind: "mower_hold", mower: hitM, startX: c.sx, startY: c.sy, moved: false };
              return;
            }
          }
        }

        if (this.isBeghouled && this.battlePhase === "playing") {
          if (this._beghouledShuffleRect && this._hitRect(c.sx, c.sy, this._beghouledShuffleRect)) {
            this._w6c_shuffleBeghouledBoard(true);
            return;
          }
          if (this._beghouledCraterRect && this._hitRect(c.sx, c.sy, this._beghouledCraterRect)) {
            this._w6c_fillBeghouledCrater(true);
            return;
          }
        }

        // 3. Left Vertical SeedBank / Conveyor Packets
        for (let i = 0; i < this.seedPackets.length; i++) {
          const pkt = this.seedPackets[i];
          const r = this._getSeedPacketRect(i, pkt);
          if (this._hitRect(c.sx, c.sy, r)) {
            if (this.hooks.clearActiveBrush) this.hooks.clearActiveBrush();
            if (this.toolMode === "pf" && this._tryPlantFoodRefreshPacket(pkt)) {
              this.toolMode = null;
              return;
            }
            if (pkt && pkt.beghouledUpgrade) {
              this._w6c_purchaseBeghouledUpgrade(i);
              return;
            }
            if (this.battlePhase === "last_stand_setup" && pkt.disabledInLastStandSetup) {
              this._playSfx("Play_Buzzer");
              return;
            }
            if (pkt.cooldownRem > 0) {
              this._playSfx("Play_Buzzer");
              this._showBanner((this.adviceStrings && this.adviceStrings.ADVICE_SEED_REFRESH) || "Seeds need time to refresh before planting again.", "advice", 5.0);
              return;
            }
            // a belt packet can always be picked up (flags 0x29, vfunc_18 0x12278a4); planting still needs the sun
            if (this.seedMode !== "conveyor" && !this._isBeltPacket(pkt) && !this.infSun && this._spendableSun() < pkt.cost) {
              this._playSfx("Play_Buzzer");
              this._showBanner((this.adviceStrings && this.adviceStrings.ADVICE_NOT_ENOUGH_SUN) || "Not enough currency!", "advice", 5.0);
              return;
            }
            if (this.toolMode === "pf") this._playSfx("Play_UI_Game_PlantFood_Disarm");
            this.toolMode = null;
            const wasSelected = this.selectedSeedIdx === i && !this.isDraggingSeedPacket;
            this.selectedSeedIdx = wasSelected ? -1 : i;
            this.isDraggingSeedPacket = false;
            if (!wasSelected) {
              this._playSfx("Play_SeedLift");
              this.dragInteraction = { kind: "seed", idx: i, wasSelected: false, startX: c.sx, startY: c.sy, moved: false };
            } else {
              this._playSfx("Play_SeedLift_Remove");
            }
            return;
          }
        }

        // 4. Bottom-Left Plant Food Bank (hidden in Last Stand setup & Match-3 mode)
        const pfHit = { ...HUD_PF_RECT, w: this._getPlantFoodBankWidth() };
        if (!this.isBeghouled && this.battlePhase !== "last_stand_setup" && this._plantFoodUnlocked() && this._hitRect(c.sx, c.sy, pfHit)) {
          if (this.hooks.clearActiveBrush) this.hooks.clearActiveBrush();
          // an empty bank buzzes as in the game; the toolbar's auto-fill is the sandbox's free Plant Food
          if (this.plantFood > 0) {
            this.selectedSeedIdx = -1;
            this.isDraggingSeedPacket = false;
            const nextPf = this.toolMode === "pf" ? null : "pf";
            this.toolMode = nextPf;
            if (nextPf === "pf") {
              this._playSfx("Play_FoodArm");
              this.dragInteraction = { kind: "pf", startX: c.sx, startY: c.sy, moved: false };
            } else {
              this._playSfx("Play_UI_Game_PlantFood_Disarm");
            }
          } else {
            this._playSfx("Play_UI_Game_Nitro_Fail");
          }
          return;
        }

        // 5. Bottom-Right Shovel Button (hidden in WhackAZombie & Match-3 mode)
        if (!this.isWhackAZombie && !this.isBeghouled && this._hitRect(c.sx, c.sy, HUD_SHOVEL_RECT)) {
          if (this.hooks.clearActiveBrush) this.hooks.clearActiveBrush();
          if (this.toolMode === "pf") this._playSfx("Play_UI_Game_PlantFood_Disarm");
          this.selectedSeedIdx = -1;
          this.isDraggingSeedPacket = false;
          const nextSh = this.toolMode === "shovel" ? null : "shovel";
          this.toolMode = nextSh;
          if (nextSh === "shovel") {
            this._playSfx("Play_Shovel");
            this.dragInteraction = { kind: "shovel", startX: c.sx, startY: c.sy, moved: false };
          } else {
            this._playSfx("Play_UI_Button_Click_Release");
          }
          return;
        }

        // Native SproutPlantingWaveAction's pointer event runs before normal
        // board placement. Shovel proceeds through the ordinary handler only
        // for recorded locations (the sweep helper refunds exactly once).
        if(activeNativeSproutWave(this)&&this.toolMode!=="shovel"&&c.valid) {
          if(tapNativeSproutCell(this,c.col,c.row)||awaitingNativeSproutPlacement(this))return;
        }
        // 6. Minecart Touch/Mouse Drag or Tap-on-Rail Slide
        const activeSandboxBr = this.godSandbox && this.hooks.getActiveBrush ? this.hooks.getActiveBrush() : null;
        if (this.selectedSeedIdx === -1 && this.toolMode === null && !activeSandboxBr) {
          if (this.battlePhase === "playing" && !this.outcome && tapOffLawnObjective(this, c.wx, c.wy)) return;
          const hitCart = this._hitMinecartWorld(c.wx, c.wy);
          if (hitCart && !this._isCartLockedByPlant(hitCart)) {
            const seg = this._getRailSegmentBounds(hitCart.col, Math.round(hitCart.rowPos ?? hitCart.row), hitCart);
            if (seg && seg.segEnd > seg.segStart) {
              this.dragInteraction = {
                kind: "cart_slide",
                cart: hitCart,
                startRow: Math.round(hitCart.rowPos ?? hitCart.row),
                segStart: seg.segStart,
                segEnd: seg.segEnd,
                startX: c.sx,
                startY: c.sy,
                moved: false,
              };
              return;
            }
          } else if (c.valid && this.railMask[c.col] && this.railMask[c.col][c.row]) {
            const candCarts = this._cartList().filter((ct) => ct.col === c.col && !this._isCartLockedByPlant(ct));
            for (const ct of candCarts) {
              const seg = this._getRailSegmentBounds(ct.col, Math.round(ct.rowPos ?? ct.row), ct);
              if (seg && c.row >= seg.segStart && c.row <= seg.segEnd) {
                if (Math.round(ct.targetRow ?? ct.rowPos ?? ct.row) !== c.row) {
                  this._playSfx("Play_UI_Game_RailRoadTrack_Move");
                }
                ct.targetRow = c.row;
                return;
              }
            }
          }
        }

        // 7. Click on Lawn Cell (Manual Aim / Tap-to-Fire / Seed / Shovel / PF)
        if (this.swappingEscapeRoot) {
          const erP = this.swappingEscapeRoot;
          this.swappingEscapeRoot = null;
          if (c.valid && c.col === erP.col && c.row === erP.row) {
            this._playSfx("Play_UI_Button_Click_Release");
            return;
          }
          if (c.valid && this._trySwapEscapeRootWith(erP, c.col, c.row)) {
            return;
          }
          return;
        }
        if (this.aimingArtilleryPlant) {
          const artP = this.aimingArtilleryPlant;
          this.aimingArtilleryPlant = null;
          if(artP.frameworkChain?.includes("PlantMissileToe")){
            if(nativeMissileToeSourceHit(this,artP,c.wx,c.wy)||!c.valid||!this.plants.includes(artP)){
              cancelNativeMissileToeAim(this,artP);return;
            }
            this._launchArtilleryStrike(artP,c.wx,c.wy,c.row);return;
          }
          const isSelfCell = c.valid && c.col === artP.col && c.row === artP.row;
          if (isSelfCell) {
            const fwA = artP.frameworkChain || [];
            const isHollyA = Array.isArray(fwA) && fwA.includes("PlantHollyKnight");
            const isFrostA = Array.isArray(fwA) && fwA.includes("PlantMissileToe");
            if (isHollyA) {
              if (window.PvZ2Audio && typeof window.PvZ2Audio.stopSfx === "function") {
                window.PvZ2Audio.stopSfx("Play_Plant_Holly_Ready_Start");
              }
            } else if (isFrostA && artP.m_framework && typeof artP.m_framework.updateTemporaryPlantLifespan === "function") {
              artP.m_framework.updateTemporaryPlantLifespan(1, 0, this);
            } else {
              this._playSfx(isFrostA ? "Play_Plant_MissileToe_Attack_Disarm" : "Play_Plant_Banana_Attack_Disarm");
            }
            return;
          }
          if (this.plants.includes(artP) && (artP.reloadTimer || 0) <= 0 && c.wx >= LAWN_X - 20 && c.wx <= LAWN_X + COLS * CELL_W + 60) {
            const tRow = c.valid ? c.row : clamp(Math.floor((c.wy - LAWN_Y) / CELL_H), 0, ROWS - 1);
            this._launchArtilleryStrike(artP, c.wx, LAWN_Y + (tRow + ZOMBIE_CELL_Y) * CELL_H - 18, tRow);
            return;
          }
          return;
        }
        if (c.valid) {
          if (activeSandboxBr) {
            this.selectedSeedIdx = -1;
            this.isDraggingSeedPacket = false;
            this.toolMode = null;
          }
          if (this.toolMode === "shovel") {
            const didDigFirst = this._tryShovelSweepCell(c.col, c.row);
            // Keep shovel armed while mouse/touch stays held so player can sweep across multiple plants in one hold!
            this.dragInteraction = {
              kind: "shovel_sweep",
              lastCol: c.col,
              lastRow: c.row,
              dugAny: didDigFirst,
              startX: c.sx,
              startY: c.sy,
              moved: false,
            };
            return;
          }
          if (this.toolMode === "pf") {
            if (this._canApplyPlantFoodAt(c.col, c.row) && this.triggerPlantFoodAt(c.col, c.row)) {
              this.toolMode = null;
            } else {
              this._playSfx("Play_UI_Game_Nitro_Fail");
            }
            return;
          }
          if (this.selectedSeedIdx >= 0 && this.selectedSeedIdx < this.seedPackets.length) {
            const pkt = this.seedPackets[this.selectedSeedIdx];
            const canCell = typeof this._w6c_canBattlePlantAtCell === "function"
              ? this._w6c_canBattlePlantAtCell(pkt.imitaterOf || pkt.id, c.col, c.row)
              : true;
            if (canCell && this.tryPlantFromPacket(pkt, c.col, c.row)) {
              if (this.plants.length) {
                const lastP = this.plants[this.plants.length - 1];
                this._resolvePlantExtraProps(lastP);
              }
              if (this._isBeltPacket(pkt) || pkt.consumableDrop) {
                const rmIdx = this.seedPackets.indexOf(pkt);
                if (rmIdx >= 0) this.seedPackets.splice(rmIdx, 1);
                if (pkt.vaseDropRef && Array.isArray(this.seedDrops)) {
                  const dIdx = this.seedDrops.indexOf(pkt.vaseDropRef);
                  if (dIdx >= 0) this.seedDrops.splice(dIdx, 1);
                }
              }
              this.selectedSeedIdx = -1;
              this.isDraggingSeedPacket = false;
              for (const s of this.suns) {
                if (!s.collected && !s.collecting && !s.isBomb && Math.hypot(s.x - c.wx, s.y - c.wy) < 52) {
                  this._collectSun(s);
                }
              }
            } else {
              this._playSfx("Play_Buzzer");
            }
            return;
          }
          if (!activeSandboxBr && this.battlePhase === "playing") {
            if (this.isBeghouled) {
              if (c.col >= 0 && c.col < 8 && !this._w6c_isBeghouledCellBlocked(c.col, c.row)) {
                const curP = this._w6c_getBeghouledBoardPlantAt(c.col, c.row);
                if (this.beghouledSelectedCell) {
                  const sel = this.beghouledSelectedCell;
                  if (sel.col === c.col && sel.row === c.row) {
                    this.beghouledSelectedCell = null;
                  } else if (Math.abs(sel.col - c.col) + Math.abs(sel.row - c.row) === 1) {
                    this._w6c_tryBeghouledSwap(sel.col, sel.row, c.col, c.row);
                  } else if (curP) {
                    this.beghouledSelectedCell = { col: c.col, row: c.row };
                    this.dragInteraction = { kind: "beghouled_drag", fromCol: c.col, fromRow: c.row, startX: c.sx, startY: c.sy, moved: false };
                  } else {
                    this.beghouledSelectedCell = null;
                  }
                } else if (curP) {
                  this.beghouledSelectedCell = { col: c.col, row: c.row };
                  this.dragInteraction = { kind: "beghouled_drag", fromCol: c.col, fromRow: c.row, startX: c.sx, startY: c.sy, moved: false };
                }
              }
              return;
            }
            if (typeof this._w6c_smashVaseAt === "function" && this._w6c_findVaseAt && this._w6c_findVaseAt(c.col, c.row)) {
              this._w6c_smashVaseAt(c.col, c.row);
              return;
            }
            if (this.isWhackAZombie && typeof this._damageZombie === "function") {
              if ((this.whackCooldownRem || 0) > 0) return;
              const wc = this.whackConfig || {};
              this.whackCooldownRem = Math.max(0, Number(wc.whackCooldown || 0));
              let whackDmg = Number(wc.whackDamage || 300);
              if (Array.isArray(wc.hammerTapsToDecay) && Array.isArray(wc.hammerHitValue) && wc.hammerHitValue.length > 0) {
                const nowT = this.time || 0;
                this.whackTapTimestamps = (this.whackTapTimestamps || []).filter((t) => nowT - t <= 2.5);
                this.whackTapTimestamps.push(nowT);
                let tierIdx = 0;
                const tapCnt = this.whackTapTimestamps.length;
                for (let ti = 0; ti < wc.hammerTapsToDecay.length; ti++) {
                  if (tapCnt >= Number(wc.hammerTapsToDecay[ti] || 0)) tierIdx = ti + 1;
                }
                const hitMult = Number(wc.hammerHitValue[clamp(tierIdx, 0, wc.hammerHitValue.length - 1)] ?? 1.0);
                whackDmg = Math.max(25, Math.round(Number(wc.whackDamage || 300) * hitMult));
              }
              const wRect = wc.whackRect || null;
              const halfW = (wRect && Number(wRect.mWidth) > 0) ? Math.max(36, Number(wRect.mWidth) * 0.5 * BOARD_TO_PX) : 54;
              const halfH = (wRect && Number(wRect.mHeight) > 0) ? Math.max(36, Number(wRect.mHeight) * 0.5 * (CELL_H / 76.0)) : (CELL_H * 0.60);
              const malletPam = wc.malletPopAnim || "POPANIM_EFFECTS_WHACK_MALLET";
              this._getPam("popanim", malletPam);
              this.splats.push({ pam: malletPam, clip: "whack", x: c.wx, y: c.wy, scale: 0.9, elapsed: 0, dur: 0.35 });
              if (wc.swingSound) this._playSfx(wc.swingSound);
              let hitAny = false;
              for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                const z = this.zombies[zi];
                if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
                const zy = LAWN_Y + ((z.visualRow ?? z.row) + 0.5) * CELL_H;
                const sameRowOrBox = wRect ? (Math.abs(zy - c.wy) <= halfH) : (z.row === c.row);
                if (sameRowOrBox && Math.abs(z.x - c.wx) <= halfW) {
                  this._damageZombie(z, whackDmg, true, ["bypass_shield"]);
                  hitAny = true;
                }
              }
              if (hitAny) {
                if (wc.impactSound) this._playSfx(wc.impactSound);
                if (wc.impactPopAnim) {
                  this._getPam("popanim", wc.impactPopAnim);
                  this.splats.push({ pam: wc.impactPopAnim, clip: "animation", x: c.wx, y: c.wy, scale: 0.9, elapsed: 0, dur: 0.30 });
                }
              }
              this.whackSwingAnim = { x: c.wx, y: c.wy, hit: hitAny, elapsed: 0, dur: 0.24 };
              return;
            }
            const tapPlant = this.plants.find((tp) => {
              if(!tp)return false;
              if(tp.frameworkChain?.includes("PlantMissileToe"))
                return tp.multiPlantLayerSlot!=="armor"&&nativeMissileToeSourceHit(this,tp,c.wx,c.wy)&&canAimNativeMissileToe(this,tp);
              if (tp.col !== c.col || tp.row !== c.row) return false;
              if ((tp.reloadTimer || 0) > 0 || (tp.attackAnimTimer || 0) > 0 || (tp.pfTimer || 0) > 0 || (tp.frostStage || 0) >= 3 || tp.sheepedBy) return false;
              const tapCat = this.plantMap ? this.plantMap.get(String(tp.id || "").toLowerCase()) : null;
              return Boolean(
                tp.manualTapFire ||
                tp.manualTargetAim ||
                (tapCat && (tapCat.manualTapFire || tapCat.manualTargetAim))
              );
            });
            if (tapPlant) {
              const tapCat = this.plantMap ? this.plantMap.get(String(tapPlant.id || "").toLowerCase()) : null;
              if ((tapCat && tapCat.manualTapFire) || tapPlant.manualTapFire) {
                this._fireCoconutCannon(tapPlant);
                return;
              }
              if ((tapCat && tapCat.manualTargetAim) || tapPlant.manualTargetAim) {
                const fwT = tapPlant.frameworkChain || [];
                if (Array.isArray(fwT) && fwT.includes("PlantHollyKnight") && typeof tapPlant.hollyCharges === "number" && tapPlant.hollyCharges <= 0) {
                  return;
                }
                this.aimingArtilleryPlant = tapPlant;
                const isFrostT = Array.isArray(fwT) && fwT.includes("PlantMissileToe");
                const isHollyT = Array.isArray(fwT) && fwT.includes("PlantHollyKnight");
                if(isFrostT)armNativeMissileToe(this,tapPlant);
                else{
                  this._getPam("popanim",isHollyT?"POPANIM_EFFECTS_HOLLY_RETICLE":"POPANIM_EFFECTS_BANANA_RETICLE");
                  this._playSfx(isHollyT?"Play_Plant_Holly_Ready_Start":"Play_Plant_Banana_Attack_Activate");
                }
                this.dragInteraction = {
                  kind: "artillery_aim",
                  plant: tapPlant,
                  startX: c.sx,
                  startY: c.sy,
                  moved: false,
                };
                return;
              }
            }
            const erAtCell = this._findEscapeRootAt(c.col, c.row);
            if (erAtCell) {
              this.swappingEscapeRoot = erAtCell;
              erAtCell._erSelectElapsed = 0;
              this._playSfx("Play_Plant_EscapeRoot_Plant_Active_Start");
              this.dragInteraction = {
                kind: "escape_swap",
                plant: erAtCell,
                startX: c.sx,
                startY: c.sy,
                moved: false,
              };
              return;
            }
          }
          if (activeSandboxBr) {
            if (activeSandboxBr.kind === "eraser" || activeSandboxBr.kind === "plant" || activeSandboxBr.kind === "grid" || activeSandboxBr.kind === "mold") {
              this.isPaintingSandbox = true;
              this._lastSandboxPaintKey = `${c.col},${c.row}`;
            }
            if (activeSandboxBr.kind === "eraser") this._shovelScoopTimer = 0.18;
            this.applySandboxDrop(activeSandboxBr, c.col, c.row);
          }
        } else if (c.onStreet && activeSandboxBr && activeSandboxBr.kind === "zombie") {
          this.spawnZombie(this._stockZombieKey(activeSandboxBr.id), c.streetRow - 1, c.wx, false);
        } else if (c.onStreet && activeSandboxBr && activeSandboxBr.kind === "dino" && typeof this.spawnDino === "function") {
          this.spawnDino(activeSandboxBr.dinoType || activeSandboxBr.id, c.streetRow - 1, { charmed: !!activeSandboxBr.charmed });
        }
      };

      const handlePointerUp = (ev) => {
        this._ptrHeld = false;
        if (this._pendingUiBtn) {
          const pb = this._pendingUiBtn;
          this._pendingUiBtn = null;
          const cu = this._toCanvasCoords(ev);
          if (this._hitRect(cu.sx, cu.sy, pb.rect)) {
            const prevDrag = this.dragInteraction;
            handlePointerDown({ clientX: pb.clientX, clientY: pb.clientY, __pvzReplay: true });
            if (this.dragInteraction !== prevDrag) this.dragInteraction = prevDrag;
          }
          return;
        }
        this.isPaintingSetup = false;
        this.isPaintingSandbox = false;
        this._lastSetupPaintKey = "";
        this._lastSandboxPaintKey = "";
        if (this._rightClickSweep) {
          const nowUp = (typeof performance !== "undefined" && performance.now) ? performance.now() : Date.now();
          this._suppressContextUntil = nowUp + 120;
          this._rightClickSweep = null;
        }
        const wasSeedDragging = Boolean(this.isDraggingSeedPacket);
        this.isDraggingSeedPacket = false;
        if (!this.dragInteraction) return;
        const drag = this.dragInteraction;
        this.dragInteraction = null;

        const c = this._toCanvasCoords(ev);
        if (drag.kind === "pause_slider") {
          this._playSfx(drag.which === "music" ? "Play_UI_Menu_Music_Volume_Confirm" : "Play_UI_Menu_SFX_Volume_Confirm");
          return;
        }
        if (drag.kind === "artillery_aim") {
          const artP = drag.plant;
          if (drag.moved) {
            this.aimingArtilleryPlant = null;
            if(artP?.frameworkChain?.includes("PlantMissileToe")){
              if(nativeMissileToeSourceHit(this,artP,c.wx,c.wy)||!c.valid||!this.plants.includes(artP))cancelNativeMissileToeAim(this,artP);
              else this._launchArtilleryStrike(artP,c.wx,c.wy,c.row);
              return;
            }
            const onSameCell = c.valid && artP && c.col === artP.col && c.row === artP.row;
            if (onSameCell) {
              const fwA = (artP && artP.frameworkChain) || [];
              const isHollyA = Array.isArray(fwA) && fwA.includes("PlantHollyKnight");
              const isFrostA = Array.isArray(fwA) && fwA.includes("PlantMissileToe");
              if (isHollyA) {
                if (window.PvZ2Audio && typeof window.PvZ2Audio.stopSfx === "function") {
                  window.PvZ2Audio.stopSfx("Play_Plant_Holly_Ready_Start");
                }
              } else if (isFrostA && artP && artP.m_framework && typeof artP.m_framework.updateTemporaryPlantLifespan === "function") {
                artP.m_framework.updateTemporaryPlantLifespan(1, 0, this);
              } else {
                this._playSfx(isFrostA ? "Play_Plant_MissileToe_Attack_Disarm" : "Play_Plant_Banana_Attack_Disarm");
              }
            } else if (artP && this.plants.includes(artP) && (artP.reloadTimer || 0) <= 0 && c.wx >= LAWN_X - 20 && c.wx <= LAWN_X + COLS * CELL_W + 60) {
              const tRow = c.valid ? c.row : clamp(Math.floor((c.wy - LAWN_Y) / CELL_H), 0, ROWS - 1);
              this._launchArtilleryStrike(artP, c.wx, LAWN_Y + (tRow + ZOMBIE_CELL_Y) * CELL_H - 18, tRow);
            }
          }
          return;
        }
        if (drag.kind === "escape_swap") {
          const erP = drag.plant;
          if (drag.moved && Math.hypot(c.sx - drag.startX, c.sy - drag.startY) >= 24) {
            this.swappingEscapeRoot = null;
            if (c.valid && erP && (c.col !== erP.col || c.row !== erP.row)) {
              this._trySwapEscapeRootWith(erP, c.col, c.row);
            }
          }
          return;
        }
        if (drag.kind === "mower_hold") {
          if (drag.mower) {
            drag.mower.holding = false;
            drag.mower.holdCharge = 0;
          }
          return;
        }
        if ((drag.kind === "almanac_grid_scroll" || drag.kind === "almanac_stat_scroll") && typeof this._handleAlmanacPointerUp === "function") {
          this._handleAlmanacPointerUp(c, drag);
          return;
        }
        if (drag.kind === "chooser_scroll") {
          if (!drag.moved) {
            this._selectChooserGridPlantAt(c.sx, c.sy);
          }
          return;
        }
        if (drag.kind === "pan_swipe") {
          if (this.mode === "battle" && this.battlePhase === "chooser") {
            const wasViewingLawn = Boolean(this.chooserViewingLawn);
            const viewStreet = (!drag.moved && (this.cameraX || 0) < this.battleCamX + 120 && c.sx > 200)
              ? true
              : ((this.cameraX || 0) > (this.battleCamX + (this.introChooserCamX ?? 364)) * 0.5);
            this.chooserViewingLawn = !viewStreet;
            this.cameraTargetX = viewStreet ? (this.introChooserCamX ?? 364) : this.battleCamX;
            this.chooserSlideTarget = viewStreet ? 1 : 0;
            if (this.chooserViewingLawn !== wasViewingLawn) {
              this._playSfx(this.chooserViewingLawn ? "Play_UI_Game_SeedChooser_Away" : "Play_UI_Game_SeedChooser_Arrive");
            }
          } else if (this.mode === "setup") {
            const toStreet = (this.cameraX || 0) > 195;
            this.setStreetPreview(toStreet);
          }
          return;
        }
        if (drag.kind === "cart_slide" && drag.cart) {
          const ct = drag.cart;
          const prevRow = typeof drag.startRow === "number" ? drag.startRow : Math.round(ct.row);
          ct.targetRow = clamp(Math.round(ct.rowPos ?? ct.row), drag.segStart, drag.segEnd);
          if (ct.targetRow !== prevRow) {
            this._playSfx("Play_UI_Game_RailRoadTrack_Move");
          }
          if (this.mode === "setup") {
            ct.rowPos = ct.targetRow;
            this._syncCartMountedPlants(ct);
            if (this.editorRef && this.editorRef.lawn && this.editorRef.lawn.carts) {
              const idx = this.carts.indexOf(ct);
              if (idx >= 0 && this.editorRef.lawn.carts[idx]) {
                this.editorRef.lawn.carts[idx].row = ct.targetRow;
              }
            }
          }
          return;
        }

        if (this.mode === "setup" && drag.kind === "move_queue") {
          if (!drag.moved) return;
          const pt = (ev.changedTouches && ev.changedTouches[0]) || ev;
          const box = this.canvas.getBoundingClientRect();
          const onCanvas = pt.clientX >= box.left && pt.clientX <= box.right && pt.clientY >= box.top && pt.clientY <= box.bottom;
          const inRows = onCanvas && (c.valid || c.onStreet) && c.wy >= LAWN_Y && c.wy < LAWN_Y + ROWS * CELL_H;
          if (inRows) {
            // on the lawn it comes up there (ground ambush); outside the lawn it walks in (app.js editWaveQueueEntry)
            if (this.hooks.onSetupQueueMove) this.hooks.onSetupQueueMove(drag.zombie._queueRef, Math.floor((c.wy - LAWN_Y) / CELL_H), c.valid ? c.col : null);
          } else if (this.hooks.onSetupQueueRemove) {
            this.hooks.onSetupQueueRemove(drag.zombie._queueRef);
          }
          return;
        }

        if (this.mode === "setup" && drag.kind === "move_plant") {
          if (drag.moved && c.valid && (c.col !== drag.fromCol || c.row !== drag.fromRow)) {
            if (this.hooks.onSetupMovePlant) {
              this.hooks.onSetupMovePlant(drag.plant, drag.fromCol, drag.fromRow, c.col, c.row);
            }
          } else if (!drag.moved && this.hooks.onSetupPlantInspect) {
            this.hooks.onSetupPlantInspect(drag.fromCol, drag.fromRow, drag.plant);
          }
          return;
        }

        if (this.mode === "battle" && drag.kind === "beghouled_drag") {
          const dx = c.sx - drag.startX;
          const dy = c.sy - drag.startY;
          if (Math.hypot(dx, dy) >= 24) {
            const dc = Math.abs(dx) >= Math.abs(dy) ? (dx > 0 ? 1 : -1) : 0;
            const dr = dc === 0 ? (dy > 0 ? 1 : -1) : 0;
            this._w6c_tryBeghouledSwap(drag.fromCol, drag.fromRow, drag.fromCol + dc, drag.fromRow + dr);
          }
          return;
        }

        if (this.mode === "battle" && drag.kind === "seed") {
          if (drag.moved || wasSeedDragging) {
            if (c.valid && drag.idx >= 0 && drag.idx < this.seedPackets.length) {
              const pkt = this.seedPackets[drag.idx];
              const canCell = typeof this._w6c_canBattlePlantAtCell === "function"
                ? this._w6c_canBattlePlantAtCell(pkt.imitaterOf || pkt.id, c.col, c.row)
                : true;
              if (canCell && this.tryPlantFromPacket(pkt, c.col, c.row)) {
                if (this.plants.length) {
                  const lastP = this.plants[this.plants.length - 1];
                  this._resolvePlantExtraProps(lastP);
                }
                if (this._isBeltPacket(pkt) || pkt.consumableDrop) {
                  const rmIdx = this.seedPackets.indexOf(pkt);
                  if (rmIdx >= 0) this.seedPackets.splice(rmIdx, 1);
                  if (pkt.vaseDropRef && Array.isArray(this.seedDrops)) {
                    const dIdx = this.seedDrops.indexOf(pkt.vaseDropRef);
                    if (dIdx >= 0) this.seedDrops.splice(dIdx, 1);
                  }
                }
                for (const s of this.suns) {
                  if (!s.collected && !s.collecting && !s.isBomb && Math.hypot(s.x - c.wx, s.y - c.wy) < 52) {
                    this._collectSun(s);
                  }
                }
              }
            }
            this.selectedSeedIdx = -1;
          } else if (drag.wasSelected) {
            this.selectedSeedIdx = -1;
          }
          return;
        }

        if (this.mode === "battle" && drag.kind === "shovel_sweep") {
          if (!drag.dugAny) {
            this._playSfx("Play_UI_Button_Click_Release");
          }
          this.toolMode = null;
          return;
        }
        if (this.mode === "battle" && drag.kind === "shovel") {
          // libPVZ2.so ShovelCursor::vfunc_7 @ 0x1460734:
          // - Release inside HUD_SHOVEL_RECT without dragging out -> stays armed (tap-to-arm)
          // - Drag out and release back inside HUD_SHOVEL_RECT -> disarms into holder
          // - Drag out onto lawn cell -> digs plant at release cell and disarms
          if (this._hitRect(c.sx, c.sy, HUD_SHOVEL_RECT)) {
            if (drag.moved) {
              this._playSfx("Play_UI_Button_Click_Release");
              this.toolMode = null;
            }
            return;
          }
          if (c.valid) {
            if (!this._tryShovelSweepCell(c.col, c.row)) {
              this._playSfx("Play_UI_Button_Click_Release");
            }
          } else {
            this._playSfx("Play_UI_Button_Click_Release");
          }
          this.toolMode = null;
          return;
        }
        if (this.mode === "battle" && drag.moved && drag.kind === "pf") {
          const refreshIdx = this.seedPackets.findIndex((pk, pi) => this._hitRect(c.sx, c.sy, this._getSeedPacketRect(pi, pk)));
          if (refreshIdx >= 0 && this._tryPlantFoodRefreshPacket(this.seedPackets[refreshIdx])) {
            this.toolMode = null;
            return;
          }
        }
        if (this.mode === "battle" && drag.moved && drag.kind === "pf") {
          if (c.valid) {
            if (this._canApplyPlantFoodAt(c.col, c.row)) {
              this.triggerPlantFoodAt(c.col, c.row);
            } else {
              this._playSfx("Play_UI_Game_Nitro_Fail");
            }
            this.toolMode = null;
          } else {
            const pfHitUp = { ...HUD_PF_RECT, w: this._getPlantFoodBankWidth() };
            if (!this._hitRect(c.sx, c.sy, pfHitUp)) {
              this._playSfx("Play_UI_Game_PlantFood_Disarm");
              this.selectedSeedIdx = -1;
              this.toolMode = null;
            }
          }
        }
      };

      this.canvas.addEventListener("mousedown", (ev) => {
        if (ev.button === 1 && this.mode === "battle" && !this.paused) {
          ev.preventDefault();
          const cm = this._toCanvasCoords(ev);
          if (cm.valid && typeof this.cyclePlantTierAt === "function") {
            this.cyclePlantTierAt(cm.col, cm.row);
          }
          return;
        }
        if (ev.button === 2) {
          const cm = this._toCanvasCoords(ev);
          this.mousePos = { x: cm.sx, y: cm.sy };
          if (this.mode === "setup") {
            const isPickG = this.hooks.isPickingGravestone ? this.hooks.isPickingGravestone() : false;
            if ((cm.valid || this.hitSetupQueue(cm.wx, cm.wy)) && !isPickG && this.hooks.onSetupRightClick) {
              ev.preventDefault();
              this.hooks.onSetupRightClick(cm);
              this._shovelScoopTimer = 0.18;
              this._rightClickSweep = { mode: "setup", lastCol: cm.col, lastRow: cm.row };
            }
            return;
          }
          if (
            this.mode === "battle" &&
            !this.paused &&
            (this.battlePhase === "playing" || this.battlePhase === "last_stand_setup") &&
            this.selectedSeedIdx === -1 &&
            this.toolMode === null &&
            !this.dragInteraction &&
            !this.isDraggingSeedPacket &&
            !this.aimingArtilleryPlant &&
            !this.swappingEscapeRoot &&
            cm.valid
          ) {
            ev.preventDefault();
            this._tryShovelSweepCell(cm.col, cm.row);
            this._rightClickSweep = { mode: "battle", lastCol: cm.col, lastRow: cm.row };
            return;
          }
          return;
        }
        if (ev.button !== 0) return;
        if (this.mode === "battle" && !this.paused && this.battlePhase !== "chooser" && (ev.shiftKey || ev.altKey)) {
          const cm = this._toCanvasCoords(ev);
          if (cm.valid) {
            if (ev.altKey) {
              const hitP = (this.plants || []).find((pl) => pl && pl.col === cm.col && pl.row === cm.row && !pl.isMint);
              if (hitP && typeof this.cyclePlantCostume === "function") {
                this.cyclePlantCostume(hitP.id);
                if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
                return;
              }
            } else if (ev.shiftKey && typeof this.cyclePlantTierAt === "function") {
              if (this.cyclePlantTierAt(cm.col, cm.row) > 0) return;
            }
          }
        }
        handlePointerDown(ev);
      });
      window.addEventListener("mouseup", handlePointerUp);

      // Mobile touch events (touch-drag, swipe-pan, swipe-collect, drag-seed & drag-minecart)
      this.canvas.addEventListener("touchstart", (ev) => {
        if (ev.touches.length === 1) {
          ev.preventDefault();
          handlePointerDown(ev);
        }
      }, { passive: false });
      this.canvas.addEventListener("touchmove", (ev) => {
        if (ev.touches.length === 1) {
          ev.preventDefault();
          handlePointerMove(ev);
        }
      }, { passive: false });
      window.addEventListener("touchend", (ev) => {
        if (this.dragInteraction || this.isPaintingSetup || this.isPaintingSandbox || this._pendingUiBtn) {
          handlePointerUp(ev);
        } else {
          this._ptrHeld = false;
        }
      });

      this.canvas.addEventListener("dragover", (ev) => {
        ev.preventDefault();
        const c = this._toCanvasCoords(ev);
        this.mousePos = { x: c.sx, y: c.sy };
        this.hoverCell = c.valid ? c : null;
      });

      this.canvas.addEventListener("drop", (ev) => {
        ev.preventDefault();
        const c = this._toCanvasCoords(ev);
        try {
          const raw = ev.dataTransfer.getData("application/json") || ev.dataTransfer.getData("text/plain");
          if (!raw) return;
          const item = JSON.parse(raw);
          if (this.mode === "setup") {
            if (c.valid && this.hooks.onSetupDropCell) {
              this.hooks.onSetupDropCell(item, c.col, c.row);
            } else if (c.onStreet && (item.kind === "zombie" || item.kind === "dino") && this.hooks.onSetupDropStreet) {
              this.hooks.onSetupDropStreet(item, c.streetRow);
            }
          } else {
            if (c.valid) {
              this.applySandboxDrop(item, c.col, c.row);
            } else if (c.onStreet && item.kind === "zombie") {
              this.spawnZombie(this._stockZombieKey(item.id), c.streetRow - 1, c.wx, false);
            } else if (c.onStreet && item.kind === "dino" && typeof this.spawnDino === "function") {
              this.spawnDino(item.dinoType || item.id, c.streetRow - 1, { charmed: !!item.charmed });
            }
          }
        } catch (_) {}
      });
    },

    _resolveSandboxDropPlantTier(item) {
      if (!item) return 1;
      if (typeof item.tier === "number" && !Number.isNaN(item.tier) && item.tier >= 0) {
        return item.tier === 0 ? 0 : clamp(Math.round(item.tier), 1, 3);
      }
      if (item.level !== undefined) {
        if (item.level === null) return 0;
        const lvNum = Number(item.level);
        if (!Number.isNaN(lvNum)) {
          if (lvNum >= 0) {
            if (typeof this._h1_levelToTier === "function") {
              const lvInfo = this._h1_levelToTier(item.id, lvNum, null);
              if (lvInfo && typeof lvInfo.tier === "number") return clamp(lvInfo.tier, 1, 3);
            }
            return clamp((Math.floor(lvNum) % 3) + 1, 1, 3);
          }
          const low = String(item.id || "").toLowerCase();
          if (this.chooserPlantTiers && this.chooserPlantTiers[low]) {
            return clamp(Number(this.chooserPlantTiers[low]), 1, 3);
          }
          if (this.chooserTier >= 1) return clamp(Number(this.chooserTier), 1, 3);
        }
      }
      return clamp(Number(this.chooserTier || 1), 1, 3);
    },

    applySandboxDrop(item, col, row) {
      if (!item) return;
      if (item.kind === "plant") {
        const dropTier = this._resolveSandboxDropPlantTier(item);
        const lowId = String(item.id || "").toLowerCase();
        const pcat = this.plantMap ? this.plantMap.get(lowId) : null;
        const prof = (pcat && typeof this._h2_resolvePlantTierProfile === "function")
          ? this._h2_resolvePlantTierProfile(pcat, dropTier)
          : null;
        const canStackUpgrade = Boolean(prof && prof.tierProps && prof.tierProps.CanPlantAgainToUpgrade);
        const existingSame = Array.isArray(this.plants)
          ? this.plants.find((pl) => pl && pl.col === col && pl.row === row && String(pl.id || "").toLowerCase() === lowId)
          : null;
        if (existingSame && !canStackUpgrade && typeof this.applyLivePlantTier === "function") {
          this.applyLivePlantTier(existingSame, dropTier);
          existingSame.hp = existingSame.maxHp;
          existingSame.biteFlashTimer = 0.12;
          this._playSfx("Play_UI_Button_Click_Release");
        } else {
          this._sandboxPlantDropActive = true;
          let spawnedOk = false;
          try {
            spawnedOk = Boolean(this.spawnPlant(item.id, col, row, dropTier, false, false, true, false));
          } finally {
            this._sandboxPlantDropActive = false;
          }
          if (spawnedOk && this.plants.length) {
            this._resolvePlantExtraProps(this.plants[this.plants.length - 1]);
            // The Firefly Jar is one level object made of two plants: every level places firefly_jar together with the
            // cloaking_tile made for it on the same square, so the editor drops both (tile placed as levels do).
            if (lowId === "firefly_jar"
              && !this.plants.some((pl) => pl && pl.col === col && pl.row === row && String(pl.id || "").toLowerCase() === "cloaking_tile")
              && this.spawnPlant("cloaking_tile", col, row, 1, false, false, false, true)) {
              this._resolvePlantExtraProps(this.plants[this.plants.length - 1]);
            }
          }
        }
      } else if (item.kind === "zombie") {
        const x = LAWN_X + col * CELL_W + CELL_W * 0.65;
        this.spawnZombie(this._stockZombieKey(item.id), row, x, false);
      } else if (item.kind === "dino" && typeof this.spawnDino === "function") {
        this.spawnDino(item.dinoType || item.id, row, { charmed: !!item.charmed, col });
      } else if (item.kind === "grid") {
        this.spawnGridItem(item.id, col, row);
      } else if (item.kind === "mold") {
        if (this.mold[row]) this.mold[row][col] = this.mold[row][col] ? 0 : 1;
      } else if (item.kind === "pf_leaf") {
        if (this._canApplyPlantFoodAt(col, row)) {
          this.plantFood = Math.max(1, this.plantFood);
          this.triggerPlantFoodAt(col, row);
        }
      } else if (item.kind === "eraser") {
        const beforeP = (this.plants || []).length;
        const beforeG = (this.gridItems || []).length;
        this.digAt(col, row, true);
        if ((this.plants || []).length === beforeP && (this.gridItems || []).length === beforeG && Array.isArray(this.activeDinos)) {
          for (let di = this.activeDinos.length - 1; di >= 0; di--) {
            if (this.activeDinos[di] && this.activeDinos[di].row === row) {
              this._removeDinoAt(di);
              break;
            }
          }
        }
      }
      if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    },
  });
}
export default installBoardInput;
