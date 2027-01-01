/* APK SeedBankModule & SeedChooser (engine/levelModules/SeedBankModule.mjs) */
import { refreshNativeSeedChooserOffers } from "./NativeSeedChooserOffers.mjs";
import { PlantCooldownModifierModule } from "./LevelModuleRegistry.mjs";
import { DESIGN_WIDTH, VIEWPORT_SPACE } from "../core/BoardCoordinates.mjs";
let _installSeedBankModule_done = false;
export function installSeedBankModule() {
  if (_installSeedBankModule_done) return;
  _installSeedBankModule_done = true;

  const { COLS, ROWS, PAM_SCALE, HUD_ZG_RECT, HUD_ALMANAC_RECT, SEED_COL_X, SEED_COL_Y, SEED_PKT_W, SEED_PKT_H, SEED_PKT_GAP, CONV_RECT, HUD_PAUSE_RECT, HUD_VIEW_ZOMBIES_RECT, CHOOSER_PANEL, CHOOSER_PANEL_RIM_SCALE, CHOOSER_CARD_RECT, CHOOSER_FAV_RECT, CHOOSER_SORT_RECT, CHOOSER_PREVIEW_RECT, CHOOSER_COSTUME_RECT, CHOOSER_SWITCH_TIER_RECT, CHOOSER_BOOST_RECT, CHOOSER_GRID_RECT, CHOOSER_PKT_X0, CHOOSER_PKT_Y0, CHOOSER_CELL_W, CHOOSER_CELL_H, CHOOSER_RELOAD_RECT, CHOOSER_ROCK_RECT, TIER_MODAL_BOX, TIER_MODAL_CONT_RECT, TIER_T_SLIDE, TIER_T_CONTENT, TIER_T_COUNT0, TIER_T_COUNT_DUR, TIER_T_CONT, PVZ_TXT, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; }); }

  // Fallback for LawnStrings COLOR_STAT ("^ff0000^") when the catalog carries no strings
  const ALMANAC_STAT_COLOR = "#ff0000";

  // ConveyorSeedBank: packet i stops at i * packet height (IMAGE_UI_PACKETS_READY, 119x76) + 8 px
  const BELT_PKT_H = 76;
  const BELT_TOP = 8;
  // the DropDelayConditions / SpeedConditions entry with the largest MaxPackets <= count (0x93001c, 0x930420)
  const pickBeltCondition = (list, count) => list.reduce((best, c) => {
    const m = Number(c && c.MaxPackets) || 0;
    return m <= count && (!best || m >= (Number(best.MaxPackets) || 0)) ? c : best;
  }, null);

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.SeedBankModule, "apk_classes/levelModules/SeedBankModule.js", {
    _h1_getTierStat(pcat, tier) {
      if (!pcat || !Array.isArray(pcat.tiers) || pcat.tiers.length === 0) {
        return {
          cost: Number((pcat && pcat.cost) ?? 100),
          hp: Number((pcat && pcat.hp) ?? 300),
          cooldown: Number((pcat && pcat.cooldown) ?? 7.5),
          startingCooldown: Number((pcat && pcat.startingCooldown) ?? 0),
          powerPlantFreeTiles: 1,
          powerPlantFirstCost: 250,
          powerPlantCostMult: 2.0,
        };
      }
      const idx = clamp((Number(tier) || 1) - 1, 0, pcat.tiers.length - 1);
      return pcat.tiers[idx];
    },

    _h1_computePacketCost(pcat, tstat) {
      const baseCost = Number((tstat && tstat.cost) ?? (pcat && pcat.cost) ?? 0);
      if (pcat && pcat.isPowerPlant) {
        const freeTiles = Number((tstat && tstat.powerPlantFreeTiles) ?? 1);
        const firstCost = Number((tstat && tstat.powerPlantFirstCost) ?? 250);
        const mult = Number((tstat && tstat.powerPlantCostMult) ?? 2.0);
        const curCount = Number(this.powerPlantCount || 0);
        if (curCount < freeTiles) return baseCost;
        return Math.round(firstCost * Math.pow(mult, curCount - freeTiles));
      }
      return baseCost;
    },

    _chooserMaxScroll() {
      const rows = Math.ceil((this.chooserPool.length || 1) / 5);
      const contentBottom = CHOOSER_PKT_Y0 + (rows - 1) * CHOOSER_CELL_H + SEED_PKT_H + (CHOOSER_PKT_Y0 - CHOOSER_GRID_RECT.y);
      return Math.max(0, contentBottom - (CHOOSER_GRID_RECT.y + CHOOSER_GRID_RECT.h));
    },

    _getSeedSlotLayout() {
      const n = Math.max(1, this.maxSeedSlots || 7);
      // SeedBankNew::vfunc_58 (0x12d3608): packet i stands at i * packet height (UIWidget m_boundingRect +0x64). However
      // many slots there are, the packets keep their size.
      return { count: n, w: SEED_PKT_W, h: SEED_PKT_H, gap: SEED_PKT_GAP };
    },

    _getSeedPacketTargetY(i) {
      const lay = this._getSeedSlotLayout();
      return SEED_COL_Y + i * (lay.h + lay.gap);
    },

    _getSeedPacketRect(i, pkt) {
      if (this._isBeltPacket(pkt)) {
        const belt = this._beltRect();
        const py = typeof pkt.convY === "number" ? pkt.convY : (BELT_TOP + i * BELT_PKT_H);
        const px = belt.x + Math.round((belt.w - SEED_PKT_W) * 0.5);
        return { x: px, y: py, w: SEED_PKT_W, h: SEED_PKT_H };
      }
      const lay = this._getSeedSlotLayout();
      const targetY = SEED_COL_Y + this._seedColumnIndex(i) * (lay.h + lay.gap);
      const useY = (pkt && this.mode === "battle" && this.battlePhase === "chooser" && typeof pkt._visY === "number")
        ? pkt._visY
        : targetY;
      return {
        x: SEED_COL_X,
        y: useY,
        w: lay.w,
        h: lay.h,
      };
    },

    _makePacketEntry(pid, tier = 1, locked = false, imitaterOf = null, isAccountLevel = false) {
      const targetId = imitaterOf || pid;
      const pcat = this.plantMap.get(String(targetId).toLowerCase()) || null;
      const imId = this.imitaterId || pid;
      const imCat = this.imitaterId ? this.plantMap.get(this.imitaterId.toLowerCase()) : null;
      const tIdx = clamp((tier || 1) - 1, 0, 2);
      const tstat = this._h1_getTierStat(pcat, tIdx + 1);
      const isLastStand = !!(this.state && this.state.challenges && this.state.challenges.lastStand);

      this._getImg(`/api/asset/plant/${targetId}.png`);
      this._getPam("plant", targetId);
      if (imitaterOf && imId) {
        this._getImg(`/api/asset/plant/${imId}.png`);
        this._getPam("plant", imId);
      }
      const pSpec = (tstat && tstat.projectile) || (pcat && pcat.projectile);
      const projPam = pSpec && (pSpec.attachedPam || pSpec.pam);
      if (projPam) {
        this._getPam("popanim", projPam);
        if (pSpec.impactPam) this._getPam("popanim", pSpec.impactPam);
      }

      const spRules = (this.catalog && this.catalog.solsticeRules && this.catalog.solsticeRules.seedPacketRules) || null;
      const clearType = spRules && spRules.initialCooldownClearPlantType
        ? String(spRules.initialCooldownClearPlantType).toLowerCase()
        : "";
      let cdMult = Number((spRules && spRules.defaultCooldownMultiplier) ?? 1.0);
      const rMods = (this.state && Array.isArray(this.state.runtimeModules)) ? this.state.runtimeModules : [];
      for (let mi = 0; mi < rMods.length; mi++) {
        const rm = rMods[mi];
        if (rm && rm.objclass === "PlantCooldownModifierProperties" && rm.objdata) {
          // SeedPacket sub_75bf3c (0x75bf3c): plants from HomeworldToExcludeFromOverride keep their own cooldown
          cdMult = new PlantCooldownModifierModule(rm.objdata).getCooldownMultiplierFor(pcat);
        }
      }
      const pTypeLow = String((pcat && (pcat.typeName || pcat.id)) || "").toLowerCase();
      // SeedBankNew::vfunc_48 (0x12d246c): every packet starts the level recharging, then "sunflower" is readied
      const clearedAtStart = !imitaterOf && Boolean(clearType && pTypeLow === clearType);
      const cooldownMax = Number(tstat.cooldown || 0) <= 0 ? 0 : Math.max(0.05, Number(tstat.cooldown || 0) * cdMult);
      const initialCd = this._packetInitialRecharge(tstat, cdMult, cooldownMax);
      const disabledInLastStandSetup = Boolean(
        isLastStand &&
        pcat &&
        ((pcat.isInstant && pcat.isConsumable) || (this.lastStandExcludeSet && this.lastStandExcludeSet.has(String(pcat.id).toLowerCase())))
      );

      const dynamicCost = this._h1_computePacketCost(pcat, tstat);
      const frameUrl = this._resolvePacketFrameUrl(
        imitaterOf ? { id: imId, imitaterOf } : (pcat || targetId),
        imitaterOf ? { homeless: true } : null
      );
      const imDisplayName = (imCat && imCat.name) || imId;

      return {
        id: imitaterOf ? imId : (pcat ? pcat.id : pid),
        imitaterOf: imitaterOf || null,
        name: imitaterOf ? `${imDisplayName} (${pcat ? pcat.name : imitaterOf})` : (pcat ? pcat.name : pid),
        packetFrame: pcat ? (pcat.homeWorld || "") : "",
        packetFrameUrl: frameUrl,
        premium: Boolean(imitaterOf ? (imCat && imCat.premium) : (pcat && pcat.premium)),
        tier: tIdx + 1,
        locked: !!locked,
        isAccountLevel: !!isAccountLevel,
        disabledInLastStandSetup,
        cost: dynamicCost,
        startingCooldown: initialCd,
        clearedAtStart,
        cooldownMax,
        cooldownRem: this.mode === "setup" || isLastStand || clearedAtStart ? 0 : initialCd,
      };
    },

    // Recharge a packet starts a level with (SeedPacket sub_1227ef4): the full PacketCooldown (vfunc_37 0x1229474),
    // or StartingCooldown when that is 0.001 or more (default 0, PlantPropertySheet ctor 0x611410); the level's
    // cooldown modifiers change both (sub_14049f8)
    _packetInitialRecharge(tstat, cdMult, cooldownMax) {
      const start = Number((tstat && tstat.startingCooldown) || 0) * cdMult;
      return start >= 0.001 ? start : cooldownMax;
    },

    // A packet whose tier the level sets (a preset entry with a Level of its own) cannot be switched. This lock is
    // from the mod's next update, not in this APK (user-confirmed 2026-12-25)
    _packetTierLocked(pkt) {
      return Boolean(pkt && (pkt.locked || pkt.levelTier) && !pkt.isAccountLevel);
    },

    // The tier the level fixes for this plant (a preset packet or a belt), or null when it gives none or also gives a
    // free packet of it (EGYPT29: two Winter Melons, "Level" 0 and no "Level")
    _levelFixedTier(low) {
      const same = (e) => Boolean(e) && !e.imitaterOf && String(e.id || "").toLowerCase() === low;
      const packets = (this.seedPackets || []).filter(same);
      if (packets.some((p) => !this._packetTierLocked(p))) return null;
      // a conveyor plant with no packet on the belt yet
      const hit = packets[0] || (this.seedMode === "conveyor" ? (this.conveyorPool || []).find((e) => same(e)
        && (this.mode !== "setup" || (e.level != null && Number(e.level) >= 0))) : null);
      return hit ? clamp(Number(hit.tier || 1), 1, 3) : null;
    },

    // True when the level sets this tier (FixedPlantLevel or _levelFixedTier): the button reads "Tier Locked"
    _isTierSetByLevel(plantId = "") {
      const st = this.state;
      if (!this.godSandbox && st && st.fixedPlantLevel !== null && st.fixedPlantLevel !== undefined && Number(st.fixedPlantLevel) > 0) {
        return true;
      }
      const low = String(plantId || "").toLowerCase();
      // Also with free placement on (chkGodSandbox): it frees dropping from the tray, the level still sets its own
      // packets' tiers
      return Boolean(low) && this._levelFixedTier(low) !== null;
    },

    _isChooserPlantTierLocked(plantId = "") {
      if (this._isTierSetByLevel(plantId)) return true;
      const low = String(plantId || "").toLowerCase();
      if (!low) return false;
      const pcat = this.plantMap ? this.plantMap.get(low) : null;
      if (pcat && !pcat.isImitater && pcat.hasSwitchableTiers === false) return true;
      return false;
    },

    _resolveChooserPlantTier(plantId) {
      const low = String(plantId || "").toLowerCase();
      const fixedTier = this._levelFixedTier(low);
      if (fixedTier !== null) return fixedTier;
      if (!this.godSandbox) {
        const st = this.state;
        if (st && st.fixedPlantLevel !== null && st.fixedPlantLevel !== undefined && Number(st.fixedPlantLevel) > 0) {
          const lvInfo = this._h1_levelToTier(low, null, st.fixedPlantLevel);
          return clamp(Number(lvInfo.tier || 1), 1, 3);
        }
      }
      const pcat = this.plantMap ? this.plantMap.get(low) : null;
      if (pcat && !pcat.isImitater && pcat.hasSwitchableTiers === false) return 1;
      const rawTier = (this.chooserPlantTiers && this.chooserPlantTiers[low]) || this.chooserTier || 1;
      const maxT = (pcat && Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? pcat.tiers.length : 3;
      return clamp(Number(rawTier), 1, Math.min(3, maxT));
    },

    _updatePacketTier(pkt, newTier) {
      if (!pkt) return;
      const targetId = pkt.imitaterOf || pkt.id;
      const pcat = this.plantMap.get(String(targetId).toLowerCase()) || null;
      const maxT = (pcat && Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
      const effTier = (pcat && !pcat.isImitater && pcat.hasSwitchableTiers === false) ? 1 : clamp(newTier || 1, 1, maxT);
      const tIdx = clamp(effTier - 1, 0, 2);
      const tstat = this._h1_getTierStat(pcat, tIdx + 1);
      const isLastStand = !!(this.state && this.state.challenges && this.state.challenges.lastStand);
      const spRules = (this.catalog && this.catalog.solsticeRules && this.catalog.solsticeRules.seedPacketRules) || null;
      const clearType = spRules && spRules.initialCooldownClearPlantType
        ? String(spRules.initialCooldownClearPlantType).toLowerCase()
        : "";
      let cdMult = Number((spRules && spRules.defaultCooldownMultiplier) ?? 1.0);
      const rMods = (this.state && Array.isArray(this.state.runtimeModules)) ? this.state.runtimeModules : [];
      for (let mi = 0; mi < rMods.length; mi++) {
        const rm = rMods[mi];
        if (rm && rm.objclass === "PlantCooldownModifierProperties" && rm.objdata) {
          // SeedPacket sub_75bf3c (0x75bf3c): plants from HomeworldToExcludeFromOverride keep their own cooldown
          cdMult = new PlantCooldownModifierModule(rm.objdata).getCooldownMultiplierFor(pcat);
        }
      }
      const pTypeLow = String((pcat && (pcat.typeName || pcat.id)) || "").toLowerCase();
      const clearedAtStart = !pkt.imitaterOf && Boolean(clearType && pTypeLow === clearType);
      const running = this.mode === "battle" && this.battlePhase === "playing";
      pkt.tier = tIdx + 1;
      pkt.cost = this._h1_computePacketCost(pcat, tstat);
      pkt.cooldownMax = Number(tstat.cooldown || 0) <= 0 ? 0 : Math.max(0.05, Number(tstat.cooldown || 0) * cdMult);
      pkt.startingCooldown = this._packetInitialRecharge(tstat, cdMult, pkt.cooldownMax);
      pkt.clearedAtStart = clearedAtStart;
      // a tier switched while the level runs (sandbox) keeps the recharge in progress
      if (running) pkt.cooldownRem = Math.min(pkt.cooldownRem || 0, pkt.cooldownMax);
      else pkt.cooldownRem = this.mode === "setup" || isLastStand || clearedAtStart ? 0 : pkt.startingCooldown;
      // a belt packet keeps the belt's rules (_makeBeltPacket): no recharge, and free unless the belt costs sun
      if (pkt.onBelt) {
        if (!this.beltCostsSun) pkt.cost = 0;
        pkt.startingCooldown = 0;
        pkt.cooldownMax = 0;
        pkt.cooldownRem = 0;
      }
      const idx = this.seedPackets.indexOf(pkt);
      if (idx >= 0 && idx + 1 < this.seedPackets.length && this.seedPackets[idx + 1].imitaterOf === pkt.id) {
        this._updatePacketTier(this.seedPackets[idx + 1], pkt.tier);
      }
    },

    _buildSeedPacketsFromState(st) {
      const sb = (st && st.seedBank) || { mode: "chooser" };
      const mut = (st && st.mutators) || {};
      const rawSbMode = String(sb.mode || "").toLowerCase();
      this.seedMode = (rawSbMode === "" || rawSbMode === "normal" || rawSbMode === "default") ? "chooser" : rawSbMode;
      // The game brings up a seed chooser and a seed bank only when a SeedBankModule is among the level's modules
      // (sub_aab07c, asked by StandardLevelIntro). A level loaded from a file without one gets neither. A new level made
      // here has no source file and keeps the chooser so that it can be tested; so do the scripted tutorial levels,
      // whose modules give the plants themselves (not ported).
      const srcObjects = (st && st.source && Array.isArray(st.source.objects)) ? st.source.objects : null;
      if (srcObjects && this.mode !== "setup" && rawSbMode === "" && !(sb._refs && sb._refs.seedBank)
        && !(sb.presetPlants && sb.presetPlants.length) && !(sb.conveyorPlants && sb.conveyorPlants.length)
        && !srcObjects.some((o) => /^TutorialLevel\d+Properties$/.test(String(o && o.objclass)))) {
        this.seedMode = "none";
      }
      const rawSlots = (typeof mut.seedSlotCountOverride === "number" && mut.seedSlotCountOverride > 0)
        ? mut.seedSlotCountOverride
        : Number(sb.seedSlots || 0);
      this.maxSeedSlots = rawSlots > 0 ? clamp(rawSlots, 1, 9) : this._profileSeedSlots();
      this.seedPackets = [];
      this.conveyorPool = null;
      this.conveyorManualSpawning = false;
      this.conveyorDropDelays = [];
      this.conveyorSpeedConditions = [];
      this.conveyorTimer = Infinity;
      this.conveyorSpeed = 0;
      this.conveyorScroll = 0;
      this.conveyorHistory = [];
      this.beltCostsSun = false;
      this.beltBesideBank = false;
      this._beltShown = false;

      const orderList = (this.catalog && this.catalog.solsticeRules && Array.isArray(this.catalog.solsticeRules.plantTypeOrder))
        ? this.catalog.solsticeRules.plantTypeOrder
        : [];

      if (this.seedMode === "conveyor") {
        let pool = sb.conveyorPlants || [];
        if (!pool.length) {
          pool = [];
          for (let i = 0; i < orderList.length && pool.length < 2; i++) {
            const candCat = this.plantMap.get(String(orderList[i]).toLowerCase());
            if (candCat && !candCat.isImitater && !candCat.hasSunPower) {
              pool.push({ id: candCat.id, tier: 1, weight: pool.length === 0 ? 50 : 25 });
            }
          }
        }
        // a preset bank listed after the belt: PlantCursor reads the FIRST bank (0x10c5fdc), so every plant is free
        const beside = Array.isArray(sb.sidePresetPlants) ? sb.sidePresetPlants : [];
        for (let i = 0; i < beside.length; i++) {
          const p = beside[i];
          if (!p || !p.id) continue;
          const entry = this._makePacketEntry(p.id, p.tier || 1, false, null, Boolean(p.isAccountLevel));
          entry.presetBank = true;
          entry.levelTier = !p.isAccountLevel;
          this.seedPackets.push(entry);
        }
        this.beltBesideBank = this.seedPackets.length > 0;
        this._initConveyorBelt(sb, pool);
      } else {
        const isChooserMode = this.seedMode === "chooser";
        const presetArr = Array.isArray(sb.presetPlants) ? sb.presetPlants : [];
        for (let i = 0; i < presetArr.length && this.seedPackets.length < this.maxSeedSlots; i++) {
          const p = presetArr[i];
          if (!p || !p.id) continue;
          const entry = this._makePacketEntry(p.id, p.tier || 1, isChooserMode, null, Boolean(p.isAccountLevel));
          entry.levelTier = !p.isAccountLevel;
          this.seedPackets.push(entry);
        }
        if (this.mode === "setup" && isChooserMode) {
          const fallbackCatalogIds = Array.isArray(this.catalog && this.catalog.plants)
            ? this.catalog.plants.filter((cp) => cp && cp.enabled !== false && !cp.hideInViewers).map((cp) => cp.id)
            : [];
          const baseOrder = orderList.length > 0 ? orderList : fallbackCatalogIds;
          const allowed = sb.includePlants && sb.includePlants.length ? sb.includePlants : baseOrder;
          const allowedSet = sb.includePlants && sb.includePlants.length
            ? new Set(sb.includePlants.map((x) => String(x).toLowerCase()))
            : null;
          const banned = new Set((sb.excludePlants || []).map((x) => String(x).toLowerCase()));
          const stageObj = this.stageMap.get(String((st && st.meta && st.meta.stage) || this.stageId || "")) || null;
          const stagePrefix = String((stageObj && stageObj.prefix) || "").toLowerCase();
          const isValidForSetupDeck = (pcat, low) => {
            if (!pcat || pcat.enabled === false || pcat.hideInViewers || banned.has(low)) return false;
            if (allowedSet && !allowedSet.has(low)) return false;
            if (stagePrefix && Array.isArray(pcat.validStages) && pcat.validStages.length > 0) {
              for (let vi = 0; vi < pcat.validStages.length; vi++) {
                if (String(pcat.validStages[vi]).toLowerCase() === stagePrefix) return true;
              }
              return false;
            }
            return true;
          };

          if (Array.isArray(this._lastChosenDeck) && this._lastChosenDeck.length > 0) {
            for (let di = 0; di < this._lastChosenDeck.length && this.seedPackets.length < this.maxSeedSlots; di++) {
              const d = this._lastChosenDeck[di];
              if (!d || !d.id) continue;
              const targetLow = String(d.imitaterOf || d.id).toLowerCase();
              const targetCat = this.plantMap.get(targetLow);
              if (!isValidForSetupDeck(targetCat, targetLow)) continue;
              if (d.imitaterOf) {
                const imId = this.imitaterId || d.id;
                if (imId && !this.seedPackets.some((x) => Boolean(x.imitaterOf))) {
                  this.seedPackets.push(this._makePacketEntry(imId, d.tier || 1, false, targetCat.id, true));
                }
              } else if (!this.seedPackets.some((x) => !x.imitaterOf && x.id.toLowerCase() === targetLow)) {
                this.seedPackets.push(this._makePacketEntry(targetCat.id, d.tier || this._resolveChooserPlantTier(targetLow) || 1, false, null, true));
              }
            }
          }

          for (let i = 0; i < allowed.length; i++) {
            if (this.seedPackets.length >= this.maxSeedSlots) break;
            const pid = String(allowed[i] || "");
            const low = pid.toLowerCase();
            const pcat = this.plantMap.get(low);
            if (!pcat || pcat.isImitater || !isValidForSetupDeck(pcat, low)) continue;
            if (!this.seedPackets.some((x) => !x.imitaterOf && x.id.toLowerCase() === low)) {
              this.seedPackets.push(this._makePacketEntry(pcat.id, this._resolveChooserPlantTier(low) || 1, false, null, true));
            }
          }
        }
        // a belt listed after the seed bank: its plants cost sun like the bank's (PlantCursor 0x10c671c)
        if (sb.sideBelt) {
          this.beltCostsSun = true;
          this.beltBesideBank = true;
          this._initConveyorBelt(sb.sideBelt, sb.sideBelt.plants || []);
        }
      }
    },

    // ---- ConveyorSeedBank (0x92c4cc) ----------------------------------------------------------------------------

    _initConveyorBelt(cfg, plants) {
      this.conveyorPool = plants.map((cp) => ({ ...cp }));
      this.conveyorDropDelays = Array.isArray(cfg.dropDelayConditions) ? cfg.dropDelayConditions : [];
      this.conveyorSpeedConditions = Array.isArray(cfg.speedConditions) ? cfg.speedConditions : [];
      this.conveyorManualSpawning = Boolean(cfg.manualPacketSpawning);
      // vfunc_34 (0x930d24): the first packet drops at 1.0 s, none by itself with ManualPacketSpawning
      this.conveyorTimer = this.conveyorManualSpawning ? Infinity : 1.0;
      this.conveyorSpeed = 25.0; // ctor value, kept when the level has no SpeedConditions
      this._updateBeltSpeed(0);
      if (this.mode === "setup") {
        for (let idx = 0; idx < this.conveyorPool.length && idx < 6; idx++) {
          const item = this.conveyorPool[idx];
          const entry = this._makeBeltPacket(item);
          entry.convY = BELT_TOP + idx * BELT_PKT_H;
          this.seedPackets.push(entry);
        }
      }
    },

    _isBeltPacket(pkt) {
      return Boolean(pkt && !pkt.presetBank && (pkt.onBelt || this.seedMode === "conveyor"));
    },

    _beltPackets() {
      return this.seedPackets.filter((p) => this._isBeltPacket(p));
    },

    // Position of packet i among the seed bank's own packets (belt packets share the list)
    _seedColumnIndex(i) {
      let n = 0;
      for (let k = 0; k < i; k++) if (!this._isBeltPacket(this.seedPackets[k])) n++;
      return n;
    },

    // Both banks anchor to the left edge in UI_LAYOUT and the separation is not found in the engine; the belt is drawn in a
    // second column beside the bank
    _beltRect() {
      return this.beltBesideBank ? { x: SEED_COL_X + SEED_PKT_W + 8, y: CONV_RECT.y, w: CONV_RECT.w, h: CONV_RECT.h } : CONV_RECT;
    },

    _makeBeltPacket(item) {
      const tier = item.tier != null
        ? Number(item.tier)
        : (item.level != null && Number(item.level) >= 0 ? Number(item.level) + 1 : 1);
      const built = this._makePacketEntry(item.id, tier, false, null);
      built.onBelt = true;
      // a belt's tiers are set before the level starts and cannot be switched (user-confirmed 2026-12-25): the
      // entry's Level, or the player's own tier when it has none (0x1228688). While editing only a Level locks it.
      built.levelTier = this.mode !== "setup" || (item.level != null && Number(item.level) >= 0);
      if (!this.beltCostsSun) built.cost = 0;
      built.cooldownMax = 0;
      built.cooldownRem = 0;
      built.startingCooldown = 0;
      if (item.forceBoosted) built.forceBoosted = true; // 0x92e75c
      return built;
    },

    _beltTypeCount(id) {
      const low = String(id || "").toLowerCase();
      return this._beltPackets().filter((p) => String(p.id || "").toLowerCase() === low).length;
    },

    // 0x92fa78 (entry defaults: Weight 1000, MinWeightFactor 10, MaxWeightFactor 0.1, MaxDelivered -1)
    _beltEntryWeight(item) {
      let w = Math.trunc(Number(item.weight ?? 1000));
      const maxC = Number(item.maxCount ?? 0);
      const minC = Number(item.minCount ?? 0);
      const low = String(item.id || "").toLowerCase();
      if (maxC > 0 || minC >= 1) {
        const onLawn = this.plants.filter((pl) => String(pl.id || "").toLowerCase() === low).length +
          (this.offLawnPlants || []).filter((pl) => pl.id === low).length;
        const n = this._beltTypeCount(low) + onLawn;
        if (maxC >= 1 && n >= maxC) w = Math.trunc(Number(item.maxWeightFactor ?? 0.1) * w);
        if (n < minC) w = Math.trunc(Number(item.minWeightFactor ?? 10) * w);
      }
      const maxD = Number(item.maxDelivered ?? -1);
      if (maxD >= 0 && (item.spawned || 0) >= maxD) return 0;
      if ((item.cooldownEnd || 0) > this.time) return 0;
      if (w > 0) {
        const recent = this.conveyorHistory.filter((h) => h === low).length;
        w = Math.trunc((w / (1 + 2 * recent)) * 100);
      }
      return Math.max(0, w);
    },

    // 0x92f75c: a weighted pick from the pool enters at the bottom of the belt
    _dropConveyorPacket() {
      const weights = (this.conveyorPool || []).map((item) => this._beltEntryWeight(item));
      const total = weights.reduce((s, w) => s + w, 0);
      if (total <= 0) return;
      let roll = Math.floor(Math.random() * total);
      let k = 0;
      while (k < weights.length - 1 && roll >= weights[k]) {
        roll -= weights[k];
        k++;
      }
      const item = this.conveyorPool[k];
      const pkt = this._makeBeltPacket(item);
      pkt.convY = CONV_RECT.y + CONV_RECT.h; // just below the screen, riding up
      this.seedPackets.push(pkt);
      const low = String(item.id || "").toLowerCase();
      item.spawned = (item.spawned || 0) + 1;
      this.conveyorHistory.push(low);
      if (this.conveyorHistory.length > 5) this.conveyorHistory.shift();
      const maxC = Number(item.maxCount ?? 0);
      const secs = Number(item.maxCountCooldownSeconds ?? 0);
      if (maxC >= 1 && secs !== 0 && this._beltTypeCount(low) >= maxC && (item.cooldownEnd || 0) < this.time) {
        item.cooldownEnd = this.time + secs;
      }
    },

    // 0x930420: the condition with the largest MaxPackets <= count, scaled by screen height / 600
    _updateBeltSpeed(count) {
      if (!this.conveyorSpeedConditions.length) return;
      const cond = pickBeltCondition(this.conveyorSpeedConditions, count);
      this.conveyorSpeed = Number(cond ? cond.Speed ?? 25 : 25) * 1.28;
    },

    // 0x93001c: the delay for the belt's count after the drop; null (no conditions) leaves the next drop due
    _beltDropDelay(count) {
      if (!this.conveyorDropDelays.length) return null;
      const cond = pickBeltCondition(this.conveyorDropDelays, count);
      return Number(cond ? cond.Delay ?? 10 : 10);
    },

    // ConveyorSeedBank::vfunc_35 (0x930e08)
    _stepConveyorBelt(dt) {
      if (!this._beltShown) {
        // the belt slides in (0x92d280) and runs (0x930c0c)
        this._beltShown = true;
        this._playSfx("Play_UI_Game_Conveyor_Arrive");
        this._playSfx("Play_ConveyorBelt_LP");
      }
      this.conveyorTimer -= dt;
      if (this.conveyorTimer <= 0) {
        if (this._beltPackets().length < 9) this._dropConveyorPacket();
        const count = this._beltPackets().length;
        this._updateBeltSpeed(count);
        const delay = this._beltDropDelay(count);
        if (delay !== null) this.conveyorTimer = delay;
      }
      const speed = this.conveyorSpeed;
      this.conveyorScroll += speed * dt;
      let idx = 0;
      for (const pkt of this.seedPackets) {
        if (!this._isBeltPacket(pkt)) continue;
        const target = BELT_TOP + idx * BELT_PKT_H;
        idx++;
        if (typeof pkt.convY !== "number") pkt.convY = CONV_RECT.y + CONV_RECT.h;
        pkt.convY = Math.max(target, pkt.convY - speed * dt);
      }
    },

    _buildChooserPool(st) {
      const sb = (st && st.seedBank) || {};
      const banned = new Set((sb.excludePlants || []).map((x) => String(x).toLowerCase()));
      const inc = (sb.includePlants || []).map((x) => String(x).toLowerCase()).filter(Boolean);
      const rawList = [];
      const isLastStand = !!(st && st.challenges && st.challenges.lastStand);
      const stageObj = this.stageMap.get(String((st && st.meta && st.meta.stage) || this.stageId || "")) || null;
      const stagePrefix = String((stageObj && stageObj.prefix) || "").toLowerCase();

      // The level lock, sub_97fdc4: a plant of PresetPlantList is never locked; ExcludeListSunProducers locks what
      // sub_c6e6c4 calls a sun maker (these names, or a "sun" action - marigold excepted)
      const preset = new Set((sb.presetPlants || []).map((x) => String((x && x.id) || x || "").toLowerCase()));
      const sunMakers = ["sunbean", "powerlily", "toadstool", "solarsage", "solartomato", "enlightenmint"];
      const isSunMaker = (p) => {
        const low = String(p.id).toLowerCase();
        if (sunMakers.includes(low)) return true;
        return low !== "marigold" && Array.isArray(p.actions) && p.actions.some((a) => a && a.Type === "sun");
      };
      const banSunMakers = String(sb.excludeSunProducers).toLowerCase() === "true"; // the levels write "true"
      const stageBans = (p) => {
        if (banSunMakers && isSunMaker(p)) return true;
        if (isLastStand && this.lastStandExcludeSet && this.lastStandExcludeSet.has(p.id.toLowerCase())) {
          return true;
        }
        if (!stagePrefix || !Array.isArray(p.validStages) || p.validStages.length === 0) {
          return false;
        }
        for (let vi = 0; vi < p.validStages.length; vi++) {
          if (String(p.validStages[vi]).toLowerCase() === stagePrefix) return false;
        }
        return true;
      };

      if (inc.length > 0) {
        for (let i = 0; i < inc.length; i++) {
          const id = inc[i];
          const p = this.plantMap.get(id);
          if (p && p.enabled !== false && !p.hideInViewers && !rawList.some((x) => x.id === p.id)) {
            rawList.push({ ...p, isBanned: !preset.has(id) && (banned.has(id) || stageBans(p)) });
          }
        }
      } else {
        const orderList = (this.catalog && this.catalog.solsticeRules && Array.isArray(this.catalog.solsticeRules.plantTypeOrder))
          ? this.catalog.solsticeRules.plantTypeOrder
          : [];
        if (orderList.length > 0) {
          for (let i = 0; i < orderList.length; i++) {
            const low = String(orderList[i] || "").toLowerCase();
            const p = this.plantMap.get(low);
            if (!p || p.enabled === false || p.hideInViewers) continue;
            if (rawList.some((x) => x.id === p.id)) continue;
            rawList.push({ ...p, isBanned: !preset.has(low) && (banned.has(low) || stageBans(p)) });
          }
        } else {
          const allPlants = (this.catalog && this.catalog.plants) || [];
          for (let i = 0; i < allPlants.length; i++) {
            const p = allPlants[i];
            if (!p || p.enabled === false || p.hideInViewers) continue;
            const low = p.id.toLowerCase();
            rawList.push({ ...p, isBanned: !preset.has(low) && (banned.has(low) || stageBans(p)) });
          }
        }
      }

      refreshNativeSeedChooserOffers(this,st,rawList);
      this._chooserRawPool = rawList;
      this._resortChooserPool();

      const firstOpen = this.chooserPool.find((p) => !p.isBanned) || this.chooserPool[0] || null;
      if (!this.chooserInspectedId || !this.chooserPool.some((p) => p.id.toLowerCase() === this.chooserInspectedId)) {
        this.chooserInspectedId = firstOpen ? firstOpen.id.toLowerCase() : (this._defaultChooserPlantId || "");
      }
      if (this.chooserInspectedId) {
        this._getPam("plant", this.chooserInspectedId);
      }
      // every card of the pool, not only the first rows: scrolling must not show blank cards
      for (let i = 0; i < this.chooserPool.length; i++) {
        this._getImg(`/api/asset/plant/${this.chooserPool[i].id}.png`);
        const frame = this._resolvePacketFrameUrl(this.chooserPool[i]);
        if (frame) this._getImg(frame);
      }
      for (let i = 0; i < this.chooserPool.length && i < 22; i++) {
        this._getPam("plant", this.chooserPool[i].id);
      }
    },

    _resortChooserPool() {
      const favs = this.chooserFavorites || new Set();
      const byFam = !!this.chooserSortByFamily;
      const rawPool = this._chooserRawPool || [];
      const rawOrderMap = new Map();
      for (let i = 0; i < rawPool.length; i++) {
        const rp = rawPool[i];
        if (rp && rp.id) rawOrderMap.set(String(rp.id).toLowerCase(), i);
      }
      const famRankMap = new Map();
      const famTypes = (this.catalog && Array.isArray(this.catalog.plantFamilyTypes))
        ? this.catalog.plantFamilyTypes
        : [];
      for (let i = 0; i < famTypes.length; i++) {
        const ft = famTypes[i];
        const key = typeof ft === "string"
          ? ft.toLowerCase()
          : String((ft && (ft.id || (ft.obb && ft.obb.objdata && ft.obb.objdata.TypeName))) || "").toLowerCase();
        if (key && !famRankMap.has(key)) {
          famRankMap.set(key, i);
        }
      }
      const sorted = [...rawPool].sort((a, b) => {
        const al = a.id.toLowerCase();
        const bl = b.id.toLowerCase();
        const fa = favs.has(al) ? 0 : 1;
        const fb = favs.has(bl) ? 0 : 1;
        if (fa !== fb) return fa - fb;
        if (byFam) {
          const famA = (a.families && a.families[0]) ? String(a.families[0]).toLowerCase() : "";
          const famB = (b.families && b.families[0]) ? String(b.families[0]).toLowerCase() : "";
          const rankA = famA ? (famRankMap.has(famA) ? famRankMap.get(famA) : 999) : 9999;
          const rankB = famB ? (famRankMap.has(famB) ? famRankMap.get(famB) : 999) : 9999;
          if (rankA !== rankB) return rankA - rankB;
          if (famA !== famB) return famA.localeCompare(famB);
        }
        const ia = typeof a.almanacIndex === "number" ? a.almanacIndex : 9999;
        const ib = typeof b.almanacIndex === "number" ? b.almanacIndex : 9999;
        if (ia !== ib) return ia - ib;
        const oa = rawOrderMap.has(al) ? rawOrderMap.get(al) : 9999;
        const ob = rawOrderMap.has(bl) ? rawOrderMap.get(bl) : 9999;
        if (oa !== ob) return oa - ob;
        return al.localeCompare(bl);
      });
      this.chooserPool = sorted;
    },

    _saveChooserFavorites() {
      try {
        localStorage.setItem("solstice_fav_plants", JSON.stringify([...this.chooserFavorites]));
      } catch (_) {}
    },

    _getChooserGridCardRect(idx) {
      const cols = 5;
      const col = idx % cols;
      const row = Math.floor(idx / cols);
      return {
        x: Math.round(CHOOSER_PKT_X0 + col * CHOOSER_CELL_W),
        y: Math.round(CHOOSER_PKT_Y0 + row * CHOOSER_CELL_H - this.chooserScroll),
        w: SEED_PKT_W,
        h: SEED_PKT_H,
      };
    },

    _launchFlyingChooserCard(pktData, fromRect, toRect, dir, targetSlotIdx = -1, extra = null) {
      const dist = Math.hypot((toRect.x || 0) - (fromRect.x || 0), (toRect.y || 0) - (fromRect.y || 0));
      const dur = clamp(0.18 + dist / 3500, 0.20, 0.28);
      const imLow = String(this.imitaterId || "").toLowerCase();
      const fallbackGridId = pktData.imitaterOf ? imLow : String(pktData.id || "").toLowerCase();
      this.flyingChooserCards.push({
        pkt: { ...pktData },
        pktRef: extra && extra.pktRef ? extra.pktRef : null,
        poolIdx: extra && typeof extra.poolIdx === "number" ? extra.poolIdx : -1,
        gridPlantId: extra && extra.gridPlantId ? String(extra.gridPlantId).toLowerCase() : fallbackGridId,
        fromX: fromRect.x,
        fromY: fromRect.y,
        toX: toRect.x,
        toY: toRect.y,
        dir,
        targetSlotIdx,
        delay: extra && extra.delay ? extra.delay : 0,
        elapsed: 0,
        dur: extra && typeof extra.dur === "number" ? extra.dur : dur,
        dealEaseOut: !!(extra && extra.dealEaseOut),
      });
    },

    _compactSeedBankAfterRemove(removedIdx) {
      for (let k = Math.max(0, removedIdx); k < this.seedPackets.length; k++) {
        const sp = this.seedPackets[k];
        if (!sp) continue;
        if (typeof sp._visY !== "number") {
          sp._visY = this._getSeedPacketTargetY(k + 1);
        }
      }
    },

    _makeStreetPreviewZombie(zcat, r, wx, hasPf = false, delay = 0, animOffset = 0, specOverrides = null) {
      const armorLookup = this.levelCustomArmorMap || (this.catalog && this.catalog.armorMap) || {};
      const rawArmorsSrc = (specOverrides && Array.isArray(specOverrides.customArmors) && specOverrides.customArmors.length)
        ? specOverrides.customArmors.map((ca) => (ca && ca.ref && armorLookup[ca.ref]) ? armorLookup[ca.ref] : ca).filter(Boolean)
        : (zcat.armors || []);
      const clonedArmors = [];
      const unionLayers = [...(zcat.armorLayers || [])];
      let computedArmorHp = 0;
      let anyInvincible = Boolean(zcat.invincibleArmor);

      for (let i = 0; i < rawArmorsSrc.length; i++) {
        const ar = rawArmorsSrc[i];
        if (!ar) continue;
        const flList = Array.isArray(ar.flags) ? ar.flags : [];
        let passDmg = false;
        let undmg = Boolean(ar.invincible);
        for (let fi = 0; fi < flList.length; fi++) {
          const fl = String(flList[fi] || "").toLowerCase();
          if (fl === "passdamage") passDmg = true;
          if (fl === "undamageable") undmg = true;
        }
        const hpVal = Number(ar.hp || 0);
        const isInv = undmg || (hpVal === 0 && flList.length > 0 && !passDmg && !flList.includes("damageable"));
        if (isInv) anyInvincible = true;
        else if (!passDmg) computedArmorHp += hpVal;
        const lyList = Array.isArray(ar.layers) ? ar.layers : [];
        for (let li = 0; li < lyList.length; li++) {
          if (!unionLayers.includes(lyList[li])) unionLayers.push(lyList[li]);
        }
        clonedArmors.push({
          id: ar.id || "",
          type: ar.type || "",
          hp: hpVal,
          maxHp: hpVal,
          flags: flList,
          invincible: isInv,
          layers: lyList,
          layerHealth: Array.isArray(ar.layerHealth) ? ar.layerHealth : [],
        });
      }
      if (!clonedArmors.length) {
        computedArmorHp = Number(zcat.armorHp || 0);
      }

      return {
        id: zcat.id,
        zombieClass: zcat.zombieClass || "",
        classChain: zcat.classChain || [],
        animRigClass: zcat.animRigClass || "ZombieAnimRig_Basic",
        armorLayers: unionLayers,
        armorToggleLayers: zcat.armorToggleLayers || [],
        armors: clonedArmors,
        invincible: anyInvincible,
        obb: zcat.obb || null,
        artScale: ((specOverrides && specOverrides.artScale > 0) ? specOverrides.artScale : (zcat.artScale > 0 ? zcat.artScale : 1.0)),
        isFlag: Boolean(zcat.isFlag),
        isGarg: Boolean(zcat.isGarg),
        isImp: Boolean(zcat.isImp),
        flying: Boolean(zcat.isSpawnedFlying || zcat.flying),
        row: r,
        x: wx,
        hp: (specOverrides && specOverrides.hp) || zcat.hp || 190,
        maxHp: (specOverrides && specOverrides.hp) || zcat.hp || 190,
        armorHp: anyInvincible ? 999999 : computedArmorHp,
        maxArmorHp: anyInvincible ? 999999 : computedArmorHp,
        armorType: zcat.armorType || "",
        hasPf: !!hasPf,
        delay: delay || 0,
        animOffset: animOffset || 0,
      };
    },

    _canStartRockChooser() {
      const unlockedAvail = (this.chooserPool || []).filter((p) => !p.isBanned).length;
      const lockedCnt = (this.seedPackets || []).filter((s) => s.locked).length;
      const required = Math.min(this.maxSeedSlots || 7, lockedCnt + unlockedAvail);
      return (this.seedPackets || []).length >= Math.max(1, required);
    },

    _getEnabledStreetGridCells() {
      // Board::PlaceStreetZombies (0xaa4070) 9x10 street grid (mX: 0..8, mY: 0..9) filtered by StageProperties.DisabledStreetCells
      const modObb = (this.stageInfo && this.stageInfo.moduleObb) || {};
      const rawDisabled = (this.stageInfo && Array.isArray(this.stageInfo.disabledStreetCells) && this.stageInfo.disabledStreetCells.length)
        ? this.stageInfo.disabledStreetCells
        : (Array.isArray(modObb.DisabledStreetCells) ? modObb.DisabledStreetCells : []);
      const blocked = new Set();
      if (rawDisabled.length > 0) {
        for (let i = 0; i < rawDisabled.length; i++) {
          const c = rawDisabled[i];
          if (c && Number.isFinite(Number(c.mX)) && Number.isFinite(Number(c.mY))) {
            blocked.add(`${Math.round(Number(c.mX))}:${Math.round(Number(c.mY))}`);
          }
        }
      } else {
        for (let mx = 0; mx <= 2; mx++) {
          for (let my = 0; my <= 9; my++) blocked.add(`${mx}:${my}`);
        }
        for (let mx = 3; mx <= 8; mx++) blocked.add(`${mx}:9`);
      }
      const cells = [];
      for (let my = 0; my <= 9; my++) {
        for (let mx = 3; mx <= 8; mx++) {
          if (!blocked.has(`${mx}:${my}`)) {
            cells.push({ mX: mx, mY: my });
          }
        }
      }
      if (!cells.length) {
        for (let my = 1; my <= 7; my++) {
          for (let mx = 3; mx <= 6; mx++) cells.push({ mX: mx, mY: my });
        }
      }
      return cells;
    },

    _assignStreetGridCells(entries) {
      // Deterministic well-spaced placement across enabled 9x10 street cells (keeps Gargantuars off top HUD and Imps off disabled pier/LET'S ROCK!)
      const enabled = this._getEnabledStreetGridCells();
      const used = new Set();
      const bpxX = CELL_W / 64.0;
      const lawnRightX = LAWN_X + COLS * CELL_W;
      const placed = [];

      const rowOrderStd = [3, 5, 1, 7, 2, 6, 4, 0, 8];
      const rowOrderTall = [4, 6, 3, 5, 2, 7];
      const colOrder = [4, 5, 3, 6, 7, 8];

      for (let idx = 0; idx < entries.length; idx++) {
        const item = entries[idx];
        const zcat = item.zcat;
        const isTall = Boolean(zcat.isGarg || /^ZombieZombossMech/.test(String(zcat.zombieClass || "")) || (zcat.artScale && zcat.artScale >= 1.45));
        const prefRows = (isTall && item.forcedRow == null) ? rowOrderTall : rowOrderStd;
        let chosen = null;

        if (typeof item.forcedRow === "number" && item.forcedRow >= 0 && item.forcedRow < ROWS) {
          const targetMy = clamp(Math.round(item.forcedRow * 2), 0, 8);
          for (let ci = 0; ci < colOrder.length && !chosen; ci++) {
            const mx = colOrder[(ci + idx) % colOrder.length];
            for (const dy of [0, 1, -1]) {
              const my = targetMy + dy;
              const hit = enabled.find((c) => c.mX === mx && c.mY === my && !used.has(`${c.mX}:${c.mY}`));
              if (hit) { chosen = hit; break; }
            }
          }
        }

        if (!chosen) {
          for (let ri = 0; ri < prefRows.length && !chosen; ri++) {
            const my = prefRows[(ri + idx) % prefRows.length];
            for (let ci = 0; ci < colOrder.length; ci++) {
              const mx = colOrder[(ci + Math.floor(idx / 2) + ri) % colOrder.length];
              const hit = enabled.find((c) => c.mX === mx && c.mY === my && !used.has(`${c.mX}:${c.mY}`));
              if (hit) { chosen = hit; break; }
            }
          }
        }
        if (!chosen) {
          chosen = enabled.find((c) => !used.has(`${c.mX}:${c.mY}`)) || enabled[idx % enabled.length];
        }
        used.add(`${chosen.mX}:${chosen.mY}`);

        // Map street cell (mX in 3..8, mY in 0..8) to screen X and fractional visualRow:
        // mX=3 starts +46 BU past lawn right edge (>= 40 BU tide dropoff so BeachStage street zombies get full depthFrac=1.0)
        // mY=0..8 maps to visualRow 0.16..3.68 (strictly above bottom pier piling & LET'S ROCK! button at y=668)
        const jitterBuX = ((idx * 13) % 11) - 5;
        const streetBuOffsetX = 46.0 + (chosen.mX - 3) * 34.0 + jitterBuX;
        const wx = Math.round(Math.min(lawnRightX + 336, lawnRightX + streetBuOffsetX * bpxX));
        const visRow = clamp(0.14 + chosen.mY * 0.38, isTall ? 0.78 : 0.12, isTall ? 3.05 : 3.22);
        placed.push({ ...item, wx, visRow, streetCell: chosen });
      }
      return placed;
    },

    _buildBattleStreetPreview() {
      this.streetPreviewZombies = [];
      // sub_6f1474 (PlaceStreetZombies): the list has one entry per zombie the waves bring. Each spawner action adds its
      // own (vfunc_18: SpawnZombiesJitteredWaveAction 0x5e0ca4 one per Zombies entry, BeachStageEventZombieSpawner
      // 0x12b4f08 ZombieCount of ZombieName); the escalation module's picks are already in the waves
      // UNVERIFIED: GeneralZombieModule and the Zomboss module add entries too (sub_d37128, sub_114eb4c); not ported
      const seen = new Map();   // type -> its zombies, flag zombies left out
      const specByKey = new Map();
      let total = 0;
      const cleanAlias = (rawVal) => {
        if (!rawVal) return "";
        const s = String(rawVal).trim();
        if (s.startsWith("RTID(") && s.endsWith(")")) {
          const inner = s.slice(5, -1);
          const at = inner.lastIndexOf("@");
          return at >= 0 ? inner.slice(0, at) : inner;
        }
        return s;
      };
      const addSeen = (rawId, cnt = 1, spec = null) => {
        const cleanId = cleanAlias(rawId);
        if (!cleanId || (spec && spec.isUnderDancerPiano)) return;
        // a spawner with a count of 0 brings no zombie of its type (the mod's "Wave Skip!" ParachuteRainZombieSpawner
        // has SpiderCount 0): the type is neither seen nor counted
        if (Number.isFinite(Number(cnt)) && Number(cnt) <= 0) return;
        const zcat = this.zombieMap ? this.zombieMap.get(cleanId.toLowerCase()) : null;
        if (!zcat) return;
        const n = Math.max(1, Number(cnt) || 1);
        total += n;
        const armorSig = (spec && Array.isArray(spec.customArmors) && spec.customArmors.length)
          ? ":" + spec.customArmors.map((a) => a.ref || a.id || "").join("+")
          : "";
        const key = zcat.id.toLowerCase() + armorSig;
        if (!specByKey.has(key)) specByKey.set(key, { zcat, spec, resolved: this._h3_resolveZombieSpec(zcat.id) });
        // ZombieType FlagType (+0xf0): a flag zombie counts towards the total only
        const flagType = String((specByKey.get(key).resolved || {}).flagType || "").toLowerCase();
        if (flagType && flagType !== "noflag") return;
        seen.set(key, (seen.get(key) || 0) + n);
      };

      const stateWaves = (this.state && Array.isArray(this.state.waves)) ? this.state.waves : [];
      const rtWaves = (this.runtimeWaves && Array.isArray(this.runtimeWaves)) ? this.runtimeWaves : [];
      const waveLen = Math.max(stateWaves.length, rtWaves.length);

      for (let wi = 0; wi < waveLen; wi++) {
        const sw = stateWaves[wi] || null;
        const rw = rtWaves[wi] || null;
        const acts = (rw && Array.isArray(rw.actions) && rw.actions.length) ? rw.actions : ((sw && sw.actions) || []);
        for (let ai = 0; ai < acts.length; ai++) {
          const act = acts[ai];
          if (!act) continue;
          const cls = String(act.objclass || "");
          const f = act.fields || act.objdata || {};
          for (const ze of this._h3_expandActionZombieList(act, f)) addSeen(ze.id, 1);
          if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
            const zid = f.SpiderZombieName || f.ZombieName || (/Parachute/i.test(cls) ? "lostcity_lostpilot" : "future_imp");
            addSeen(zid, Number(f.SpiderCount ?? f.ZombieCount ?? 2), null);
          } else if (cls === "RaidingPartyZombieSpawnerProps") {
            const swId = this._swashbucklerDefaultId || (typeof this._h3_pickZombieByCppClass === "function" && this._h3_pickZombieByCppClass("ZombieSwashbuckler")) || "swashbuckler";
            addSeen(swId, Number(f.SwashbucklerCount ?? 3), null);
          } else if (cls === "BeachStageEventZombieSpawnerProps") {
            addSeen(f.ZombieName || "beach", Number(f.ZombieCount ?? 3), null);
          }
        }
        // a hand-made wave has no actions: it brings its own list
        if (!acts.length) {
          const wz = (rw && Array.isArray(rw.zombies) && rw.zombies.length) ? rw.zombies : ((sw && sw.zombies) || []);
          for (let zi = 0; zi < wz.length; zi++) {
            const ze = wz[zi];
            if (ze) addSeen(ze.id || ze.Type, ze.count || 1, ze);
          }
        }
        const ambs = (rw && rw.ambushes) || (sw && sw.ambushes) || [];
        for (let ai = 0; ai < ambs.length; ai++) {
          const amb = ambs[ai];
          if (!amb) continue;
          if (Array.isArray(amb.zombieSpecs) && amb.zombieSpecs.length) {
            for (let si = 0; si < amb.zombieSpecs.length; si++) {
              const sp = amb.zombieSpecs[si];
              if (sp) addSeen(sp.id, 1, sp);
            }
          } else if (Array.isArray(amb.zombies) && amb.zombies.length) {
            for (let si = 0; si < amb.zombies.length; si++) addSeen(amb.zombies[si], 1, null);
          }
          if (amb.zombieId) addSeen(amb.zombieId, Number.isFinite(Number(amb.count)) ? Number(amb.count) : 1, null);
          else if (amb.kind === "raiding_party" && this._swashbucklerDefaultId) {
            addSeen(this._swashbucklerDefaultId, Number.isFinite(Number(amb.count)) ? Number(amb.count) : 2, null);
          }
        }
      }

      const esc = (this.state && this.state.waveConfig && this.state.waveConfig.escalation) || {};
      if (seen.size === 0 && Array.isArray(esc.zombiePool)) {
        for (let i = 0; i < esc.zombiePool.length; i++) {
          addSeen(esc.zombiePool[i], 2, null);
        }
      }

      // sub_6f1474: big types (StreetSize over 2 wide or 3 tall, ZombiePropertySheet +0xc8) stand first, once each;
      // every other type gets 6 x its zombies / all zombies (rounded down) places when that is 2 or more, else one
      const big = [];
      const rest = [];
      for (const [key, count] of seen.entries()) {
        const info = specByKey.get(key);
        const size = info.resolved && typeof info.resolved.getProp === "function" ? info.resolved.getProp("StreetSize") : null;
        if (size && (Math.trunc(Number(size.x)) > 2 || Math.trunc(Number(size.y)) >= 3)) {
          big.push({ info, copies: 1 });
        } else {
          const q = Math.floor((6 * count) / Math.max(1, total));
          rest.push({ info, copies: q > 1 ? Math.min(q, count) : 1 });
        }
      }
      const rawCandidates = [];
      for (const { info, copies } of big.concat(rest)) {
        for (let k = 0; k < copies; k++) rawCandidates.push({ zcat: info.zcat, spec: info.spec, pf: false, delay: 0, forcedRow: null });
      }

      const assigned = this._assignStreetGridCells(rawCandidates);
      for (let idx = 0; idx < assigned.length; idx++) {
        const item = assigned[idx];
        this._getPam("zombie", item.zcat.id);
        const pz = this._makeStreetPreviewZombie(
          item.zcat,
          Math.round(item.visRow),
          item.wx,
          false,
          0,
          (idx * 0.43) % 3.0,
          item.spec
        );
        pz.visualRow = item.visRow;
        pz.streetCell = item.streetCell;
        pz.m_isStreetZombie = true;
        this.streetPreviewZombies.push(pz);
      }
      this.streetPreviewZombies.sort((a, b) => (a.visualRow ?? a.row) - (b.visualRow ?? b.row) || a.x - b.x);

      if (Array.isArray(this.chooserPool)) {
        for (let pi = 0; pi < Math.min(12, this.chooserPool.length); pi++) {
          if (this.chooserPool[pi] && this.chooserPool[pi].id) this._getPam("plant", this.chooserPool[pi].id);
        }
      }
      if (this.chooserInspectedId) this._getPam("plant", this.chooserInspectedId);
    },

    _autoFillChooserSlots() {
      // First ensure at least one available sun producer from the chooser pool if none picked yet
      const hasSunPicked = this.seedPackets.some((s) => {
        const sc = this.plantMap.get(String(s.imitaterOf || s.id).toLowerCase());
        return Boolean(sc && sc.hasSunPower);
      });
      if (!hasSunPicked && this.seedPackets.length < this.maxSeedSlots) {
        for (let i = 0; i < this.chooserPool.length; i++) {
          const p = this.chooserPool[i];
          if (!p || p.isBanned || p.isImitater || !p.hasSunPower) continue;
          const low = p.id.toLowerCase();
          if (!this.seedPackets.some((s) => s.id.toLowerCase() === low)) {
            this.seedPackets.push(this._makePacketEntry(p.id, this.chooserPlantTiers[low] || this.chooserTier || 1, false, null));
            break;
          }
        }
      }
      // Fill remaining slots in canonical PlantTypeOrder / chooserPool order
      for (let i = 0; i < this.chooserPool.length; i++) {
        if (this.seedPackets.length >= this.maxSeedSlots) break;
        const p = this.chooserPool[i];
        if (!p || p.isBanned || p.isImitater) continue;
        const low = p.id.toLowerCase();
        if (!this.seedPackets.some((s) => s.id.toLowerCase() === low)) {
          this.seedPackets.push(this._makePacketEntry(p.id, this.chooserPlantTiers[low] || this.chooserTier || 1, false, null));
        }
      }
    },

    startRockTransition() {
      if (this.seedPackets.length === 0) {
        this._autoFillChooserSlots();
      }
      this._lastChosenDeck = this.seedPackets
        .filter((s) => !s.locked)
        .map((s) => ({ id: s.id, tier: s.tier, imitaterOf: s.imitaterOf || null }));
      this.tierUpgradeModal = null;
      this.flyingChooserCards = [];
      this.chooserViewingLawn = false;
      this.chooserSlideTarget = 0;
      this.seedBankSlide = 1;
      this.seedBankSlideTarget = 1;
      this.hudSlide = 0;
      this.hudSlideTarget = 0;
      this.chooserOutStartCamX = this.cameraX || 0;
      this.chooserOutElapsed = 0;
      const awayFromBattleView = Math.abs(this.chooserOutStartCamX - this.battleCamX) > 20;
      this.chooserOutHoldDur = awayFromBattleView ? 0.80 : 0.08;
      // final intro pan back to the lawn takes PanLeftDuration (sub_9e6604)
      this.chooserOutDur = awayFromBattleView ? (this.introReturnDur || 1.5) : 0.25;
      this.cameraTargetX = this.battleCamX;
      this.battlePhase = "chooser_outro";
      this._playedOutroPanSfx = false;
      this._playSfx("Play_UI_Menu_Button_LetsRock_Release");
      this._playSfx("Play_UI_Game_SeedChooser_Away");
      if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    },

    _startLawnMowerEntry() {
      if (this._mowerEntryStarted) return;
      this._mowerEntryStarted = true;
      const spawnPam = this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
      const rigApi = window.SolsticeAnimRig;
      const spawnDur = (rigApi && spawnPam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(spawnPam, "animation", 1.35)
        : 1.35;
      if (!this.mowers || !this.mowers.length) return;
      const defaultParkX = Math.round((this.engineBoard && this.engineBoard.mowerParkedScreenX) ?? (LAWN_X - 38));
      for (const m of this.mowers) {
        if (m.used || m.active) continue;
        m.hiddenPreStart = false;
        m.x = m.parkX ?? defaultParkX;
        m.parkX = m.x;
        m.entering = true;
        m.entryDelay = Math.max(0, (ROWS - 1 - m.row) * 0.10);
        m.entryElapsed = 0;
        m.entryDur = Math.max(1.20, spawnDur);
        m.entryOffsetY = 0;
        m._playedAppearSfx = false;
      }
    },

    _updateLawnMowersEntry(dt) {
      if (!this.mowers || !this.mowers.length) return;
      for (const m of this.mowers) {
        if (!m.entering || m.used || m.active) continue;
        if (m.entryDelay > 0) {
          m.entryDelay = Math.max(0, m.entryDelay - dt);
          if (m.entryDelay > 0) continue;
        }
        if (!m._playedAppearSfx) {
          m._playedAppearSfx = true;
          this._playSfx("Play_UI_Game_Mower_Appear_Single");
        }
        m.entryElapsed = (m.entryElapsed || 0) + dt;
        m.entryOffsetY = 0;
        if (m.entryElapsed >= (m.entryDur || 1.35)) {
          m.entryOffsetY = 0;
          m.entering = false;
        }
      }
    },

    _hitIdleLawnMower(wx, wy) {
      if (!this.mowers || !this.mowers.length) return null;
      const bpxX = (this.CELL_W || 76) / 64.0;
      const bpxY = CELL_H / 76.0;
      for (const m of this.mowers) {
        if (m.used || m.active || m.entering || m._convertedToCoin || m.hiddenPreStart) continue;
        const mBoardY = m.row * 76.0 + 244.0;
        const mPivotY = LAWN_Y + ((mBoardY - 160.0) / 76.0) * CELL_H;
        const cx = m.x + 4.0 * bpxX;
        const cy = mPivotY - 28.0 * bpxY;
        if (Math.abs(wx - cx) <= 48 && Math.abs(wy - cy) <= 42) {
          return m;
        }
      }
      return null;
    },

    _activateMower(m, isManual = false) {
      if (!m || m.active || m.used) return;
      const defaultParkX = Math.round((this.engineBoard && this.engineBoard.mowerParkedScreenX) ?? (LAWN_X - 38));
      m.entering = false;
      m.hiddenPreStart = false;
      m.entryOffsetY = 0;
      m.x = m.parkX ?? defaultParkX;
      m.holding = false;
      m.holdCharge = 0;
      m.active = true;
      m.activeTime = 0;
      m._waterMode = false;
      m.chompSlowTimer = 0;
      if (isManual && !this.mowerUnlimited && !this.infSun) {
        this.manualMowerLaunchesRem = Math.max(0, (this.manualMowerLaunchesRem ?? 1) - 1);
      }
      this._playSfx(this.mowerAudioEvent || "Play_Lawn_Lawnmower");
      this.mowersLostCount = (this.mowersLostCount || 0) + 1;
      const ch = (this.state && this.state.challenges) || {};
      if ((ch.noLawnMowers || ch.saveMowersChallenge) && this.mode === "battle" && this.battlePhase === "playing" && !this.outcome) {
        this._triggerObjectiveFail("MOWER LOST!", "Survive without any lawn mowers", { wx: m.x, wy: LAWN_Y + (m.row + 0.5) * CELL_H });
      }
    },

    _hitChooserGridPlant(sx, sy) {
      const g = CHOOSER_GRID_RECT;
      if (sx < g.x || sx > g.x + g.w || sy < g.y || sy > g.y + g.h) return null;
      const cols = 5;
      const col = Math.floor((sx - CHOOSER_PKT_X0 + (CHOOSER_CELL_W - SEED_PKT_W) * 0.5) / CHOOSER_CELL_W);
      const row = Math.floor((sy - CHOOSER_PKT_Y0 + (CHOOSER_CELL_H - SEED_PKT_H) * 0.5 + this.chooserScroll) / CHOOSER_CELL_H);
      if (col < 0 || col >= cols || row < 0) return null;
      return this.chooserPool[row * cols + col] || null;
    },

    _openTierUpgradeModal(plantId, prevTier, nextTier) {
      const fallbackId = this.imitaterId || this._defaultChooserPlantId || "";
      const low = String(plantId || fallbackId).toLowerCase();
      if (low) this._getPam("plant", low);
      this._getPam("popanim", "POPANIM_EFFECTS_LEVEL_WINDOW_RAYS");
      this._getPam("popanim", "POPANIM_EFFECTS_LEVEL_WINDOW_ELECTRICITY");
      this._getPam("popanim", "POPANIM_EFFECTS_LEVEL_BAR_POP");
      this._getPam("popanim", "POPANIM_EFFECTS_PRIZE_TWINKLE");

      const mCat = this.plantMap.get(low) || null;
      const isIm = Boolean(!mCat || mCat.isImitater);
      if (isIm) {
        const upgKey = low || "_global";
        this.plantUpgradeLevels[upgKey] = (this.plantUpgradeLevels[upgKey] || 5) + 1;
      } else {
        this.plantUpgradeLevels[low] = nextTier;
      }

      // The engine's level-up dialog builds the Almanac's stat block (PVZ2UIAlmanacStatBlock, ctor 0x912ae4) with its
      // "changed only" flag set (0x1360ec0 passes w3 = 1): a row is made only when the value differs between the two
      // levels (0x913ce0), with the Almanac's label and icon.
      const statRows = [];
      if (!isIm && mCat && Array.isArray(mCat.tiers) && mCat.tiers.length >= 2) {
        for (const r of this._buildPlantAlmanacStatRows(mCat, prevTier || 1, nextTier || 1)) {
          if (!r.changed) continue;
          const fromVal = Number(r.curTxt);
          const toVal = Number(r.nextTxt);
          const counts = Number.isFinite(fromVal) && Number.isFinite(toVal);
          const whole = counts && Number.isInteger(fromVal) && Number.isInteger(toVal);
          statRows.push({
            label: r.label,
            iconUrl: r.iconUrl,
            curTxt: r.curTxt,
            nextTxt: r.nextTxt,
            fromVal,
            toVal,
            counts,
            fmt: (v) => String(whole ? Math.round(v) : Math.round(v * 100) / 100),
          });
        }
      }

      const upgKey = low || "_global";
      this.tierUpgradeModal = {
        plantId: low,
        isGlobalSwap: isIm,
        prevTier,
        newTier: nextTier,
        levelNum: isIm ? (this.plantUpgradeLevels[upgKey] || 6) : nextTier,
        statRows,
        elapsed: 0,
        _meterRows: 0,
        _playedFxSfx: false,
      };
      // Sounds of PVZ2UILevelUpgradeDialog (its state table is built at 0x135d2a4): LevelUp_Start on opening
      // (sub_135edc4; the event has no action in GLOBAL_DATA.BNK, so the game is silent there too), the electricity
      // effect's own PlaySample (LEVEL_WINDOW_ELECTRICITY, built by vfunc_101), LevelMeter_Increase while the stats
      // count (0x915570), CONTINUE press / release (0x135dee8 / 0x135dfb4) and LevelUp_End on closing (vfunc_116)
      this._playSfx("Play_UI_PlantLevel_LevelUp_Start");
    },

    _cycleChooserGlobalTier(targetTier = null) {
      if (this._isChooserPlantTierLocked("")) return;
      const prevT = this.chooserTier || 1;
      const nextT = targetTier || ((prevT % 3) + 1);
      this._applyChooserGlobalTier(nextT);
      this._openTierUpgradeModal(this.imitaterId || "", prevT, nextT);
    },

    // Sets the global tier and moves every unlocked seed packet to it (no tier-up popup)
    _applyChooserGlobalTier(nextT) {
      this.chooserTier = nextT;
      this.chooserPlantTiers = {};
      for (const pkt of this.seedPackets) {
        if (!this._packetTierLocked(pkt)) {
          this._updatePacketTier(pkt, this._resolveChooserPlantTier(pkt.imitaterOf || pkt.id));
        }
      }
    },

    // whether the level locks this chooser plant (the pool entry carries it)
    _isChooserPlantBanned(low) {
      return (this._chooserRawPool || []).some((p) => p.isBanned && String(p.id).toLowerCase() === low);
    },

    _selectChooserGridPlantAt(sx, sy) {
      const p = this._hitChooserGridPlant(sx, sy);
      if (!p) return;
      const low = p.id.toLowerCase();
      const idxInPool = this.chooserPool.indexOf(p);
      this.chooserInspectedId = low;
      this._getPam("plant", p.id);

      if (p.isBanned) {
        this._playSfx("Play_Buzzer");
        return;
      }

      const gridRect = idxInPool >= 0
        ? this._getChooserGridCardRect(idxInPool)
        : { x: sx - 55, y: sy - 36, w: SEED_PKT_W, h: SEED_PKT_H };
      if (this.flyingChooserCards && this.flyingChooserCards.length) {
        this.flyingChooserCards = this.flyingChooserCards.filter((fc) => fc.gridPlantId !== low);
      }

      if (p.isImitater) {
        const existingIm = this.seedPackets.findIndex((s) => !s.locked && !!s.imitaterOf);
        if (existingIm !== -1) {
          const rem = this.seedPackets[existingIm];
          const fromSlot = this._getSeedPacketRect(existingIm, rem);
          this.seedPackets.splice(existingIm, 1);
          this._compactSeedBankAfterRemove(existingIm);
          this._playSfx("Play_SeedLift_Remove");
          this._launchFlyingChooserCard(rem, fromSlot, gridRect, "to_grid", -1, { poolIdx: idxInPool, gridPlantId: low });
        } else if (this.seedPackets.length > 0 && this.seedPackets.length < this.maxSeedSlots) {
          const prev = this.seedPackets[this.seedPackets.length - 1];
          const copyTarget = prev.imitaterOf || prev.id;
          const copyCat = this.plantMap.get(String(copyTarget).toLowerCase());
          if (copyCat && copyCat.cannotBeImitated) {
            this._playSfx("Play_Buzzer");
            return;
          }
          const slotIdx = this.seedPackets.length;
          const pkt = this._makePacketEntry(p.id, prev.tier, false, copyTarget);
          pkt._visY = this._getSeedPacketTargetY(slotIdx);
          const destSlot = { x: SEED_COL_X, y: pkt._visY, w: SEED_PKT_W, h: this._getSeedSlotLayout().h };
          this.seedPackets.push(pkt);
          this._playSfx("Play_SeedLift");
          this._launchFlyingChooserCard(pkt, gridRect, destSlot, "to_bank", slotIdx, { pktRef: pkt, poolIdx: idxInPool, gridPlantId: low });
        } else {
          this._playSfx("Play_Buzzer");
        }
        return;
      }

      const existingIdx = this.seedPackets.findIndex((s) => !s.imitaterOf && s.id.toLowerCase() === low);
      if (existingIdx !== -1) {
        if (!this.seedPackets[existingIdx].locked) {
          const rem = this.seedPackets[existingIdx];
          const fromSlot = this._getSeedPacketRect(existingIdx, rem);
          this.seedPackets.splice(existingIdx, 1);
          this._compactSeedBankAfterRemove(existingIdx);
          this._playSfx("Play_SeedLift_Remove");
          this._launchFlyingChooserCard(rem, fromSlot, gridRect, "to_grid", -1, { poolIdx: idxInPool, gridPlantId: low });
          if (existingIdx < this.seedPackets.length && this.seedPackets[existingIdx].imitaterOf) {
            const imLow = String(this.imitaterId || "").toLowerCase();
            if (existingIdx === 0) {
              const imRem = this.seedPackets[0];
              const imFrom = this._getSeedPacketRect(0, imRem);
              const imPoolIdx = this.chooserPool.findIndex((cp) => Boolean(cp.isImitater));
              const imDest = imPoolIdx >= 0 ? this._getChooserGridCardRect(imPoolIdx) : gridRect;
              this.seedPackets.splice(0, 1);
              this._compactSeedBankAfterRemove(0);
              this._launchFlyingChooserCard(imRem, imFrom, imDest, "to_grid", -1, { poolIdx: imPoolIdx, gridPlantId: imLow });
            } else {
              const prev = this.seedPackets[existingIdx - 1];
              const prevVisY = this.seedPackets[existingIdx]._visY;
              this.seedPackets[existingIdx] = this._makePacketEntry(this.imitaterId || prev.id, prev.tier, false, prev.imitaterOf || prev.id);
              this.seedPackets[existingIdx]._visY = prevVisY;
            }
          }
        } else {
          this._playSfx("Play_Buzzer");
        }
      } else if (this.seedPackets.length < this.maxSeedSlots) {
        const useTier = this._resolveChooserPlantTier(low);
        const slotIdx = this.seedPackets.length;
        const pkt = this._makePacketEntry(p.id, useTier, false, null);
        pkt._visY = this._getSeedPacketTargetY(slotIdx);
        const destSlot = { x: SEED_COL_X, y: pkt._visY, w: SEED_PKT_W, h: this._getSeedSlotLayout().h };
        this.seedPackets.push(pkt);
        this._playSfx("Play_SeedLift");
        this._launchFlyingChooserCard(pkt, gridRect, destSlot, "to_bank", slotIdx, { pktRef: pkt, poolIdx: idxInPool, gridPlantId: low });
      } else {
        this._playSfx("Play_Buzzer");
      }
    },

    _handleChooserMouseDown(c) {
      if (this.chooserZenGardenOpen) {
        if (this._hitRect(c.sx, c.sy, this._zenGardenBackRect())) {
          this.chooserZenGardenOpen = false;
          this._playSfx("Play_UI_Menu_Leave_Release");
        }
        return;
      }
      if (this.chooserAlmanacOpen) {
        this._handleAlmanacPointerDown(c);
        return;
      }
      if (this.tierUpgradeModal) {
        if (
          this.tierUpgradeModal.elapsed >= 0.08 &&
          (this._hitRect(c.sx, c.sy, this._tierModalLayout(this.tierUpgradeModal).cont) || this._hitRect(c.sx, c.sy, CHOOSER_SWITCH_TIER_RECT) || this.tierUpgradeModal.elapsed >= TIER_T_CONT)
        ) {
          const reClickSwitch = this._hitRect(c.sx, c.sy, CHOOSER_SWITCH_TIER_RECT);
          this.tierUpgradeModal = null;
          this._playSfx("Play_UI_Menu_Button_Continue_Press");
          this._playSfx("Play_UI_PlantLevel_LevelUp_Continue_Button");
          this._playSfx("Play_UI_PlantLevel_LevelUp_End");
          if (!reClickSwitch) return;
        } else {
          return;
        }
      }

      if (this._hitRect(c.sx, c.sy, HUD_ZG_RECT)) {
        this.chooserZenGardenOpen = true;
        this._playSfx("Play_UI_Map_ZG_Select_Release");
        if (this.hooks.onOpenZenGarden) this.hooks.onOpenZenGarden();
        return;
      }
      if (this._hitRect(c.sx, c.sy, HUD_ALMANAC_RECT)) {
        this.openAlmanac("plants", this.chooserInspectedId || this._defaultChooserPlantId || "");
        this._playSfx("Play_UI_Menu_Almanac_Open_Release");
        if (this.hooks.onOpenAlmanac) this.hooks.onOpenAlmanac();
        return;
      }

      if (this._hitRect(c.sx, c.sy, HUD_PAUSE_RECT)) {
        this.paused = !this.paused;
        this._playSfx(this.paused ? "Play_Pause" : "Play_UI_Menu_Button_Continue_Release");
        if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
        return;
      }
      if (this._hitRect(c.sx, c.sy, HUD_VIEW_ZOMBIES_RECT)) {
        const chooserCamX = this.introChooserCamX ?? 364;
        this.chooserViewingLawn = !this.chooserViewingLawn;
        this.cameraTargetX = this.chooserViewingLawn ? this.battleCamX : chooserCamX;
        this.chooserSlideTarget = this.chooserViewingLawn ? 0 : 1;
        if (this._eyeballState) {
          this._eyeballState.mode = "move";
          this._eyeballState.phaseT = 0;
          this._eyeballState.dur = 0.25;
        }
        this._playSfx("Play_UI_Game_Zombie_View_Release");
        this._playSfx(this.chooserViewingLawn ? "Play_UI_Game_SeedChooser_Away" : "Play_UI_Game_SeedChooser_Arrive");
        return;
      }

      const cSlideHit = clamp(this.chooserSlide ?? 1, 0, 1);
      const cEaseHit = 1 - Math.pow(1 - cSlideHit, 3);
      const btnOffYHit = (this.battlePhase === "chooser" && this.chooserViewingLawn) ? 0 : Math.round((1 - cEaseHit) * 112);
      const rockHitRect = { x: CHOOSER_ROCK_RECT.x, y: CHOOSER_ROCK_RECT.y + btnOffYHit, w: CHOOSER_ROCK_RECT.w, h: CHOOSER_ROCK_RECT.h };
      const reloadHitRect = { x: CHOOSER_RELOAD_RECT.x, y: CHOOSER_RELOAD_RECT.y + btnOffYHit, w: CHOOSER_RELOAD_RECT.w, h: CHOOSER_RELOAD_RECT.h };
      if (this._hitRect(c.sx, c.sy, rockHitRect) || this._hitRect(c.sx, c.sy, CHOOSER_ROCK_RECT)) {
        if (this._canStartRockChooser()) {
          this.startRockTransition();
        } else {
          this._playSfx("Play_Buzzer");
        }
        return;
      }
      if (!this.chooserViewingLawn && (this._hitRect(c.sx, c.sy, reloadHitRect) || this._hitRect(c.sx, c.sy, CHOOSER_RELOAD_RECT))) {
        this._playSfx("Play_UI_Menu_Recall_Release");
        this.flyingChooserCards = [];
        this.seedPackets = this.seedPackets.filter((s) => s.locked);
        const allowedIds = new Set(this.chooserPool.filter((p) => !p.isBanned).map((p) => p.id.toLowerCase()));
        const prevCount = this.seedPackets.length;
        const imId = this.imitaterId || "";
        const imLow = imId.toLowerCase();
        if (this._lastChosenDeck && this._lastChosenDeck.length) {
          for (const d of this._lastChosenDeck) {
            if (this.seedPackets.length >= this.maxSeedSlots) break;
            const checkId = String(d.imitaterOf || d.id).toLowerCase();
            if (!allowedIds.has(checkId)) continue;
            const reloadTier = this._isChooserPlantTierLocked(checkId)
              ? this._resolveChooserPlantTier(checkId)
              : (d.tier || this._resolveChooserPlantTier(checkId));
            if (d.imitaterOf && imId) {
              this.seedPackets.push(this._makePacketEntry(imId, reloadTier, false, d.imitaterOf));
            } else if (!this.seedPackets.some((s) => !s.imitaterOf && s.id.toLowerCase() === checkId)) {
              this.seedPackets.push(this._makePacketEntry(d.id, reloadTier, false, null));
            }
          }
        }
        if (this.seedPackets.length === prevCount) {
          this._autoFillChooserSlots();
        }
        const slotH = this._getSeedSlotLayout().h;
        for (let si = prevCount; si < this.seedPackets.length; si++) {
          const sp = this.seedPackets[si];
          sp._visY = this._getSeedPacketTargetY(si);
          const gKey = sp.imitaterOf ? imLow : sp.id.toLowerCase();
          const pIdx = this.chooserPool.findIndex((cp) => cp.id.toLowerCase() === gKey);
          const fromR = { x: SEED_COL_X, y: -slotH, w: SEED_PKT_W, h: slotH };
          const toR = { x: SEED_COL_X, y: sp._visY, w: SEED_PKT_W, h: slotH };
          this._launchFlyingChooserCard(sp, fromR, toR, "to_bank", si, {
            pktRef: sp,
            poolIdx: pIdx,
            gridPlantId: gKey,
            delay: 0,
            dur: 0.40,
            dealEaseOut: true,
          });
        }
        return;
      }

      const imId = this.imitaterId || "";
      const imLow = imId.toLowerCase();
      // the seed bank is off screen while the lawn is looked at
      for (let i = 0; !this.chooserViewingLawn && i < this.seedPackets.length; i++) {
        const pkt = this.seedPackets[i];
        const r = this._getSeedPacketRect(i, pkt);
        if (this._hitRect(c.sx, c.sy, r)) {
          const lowId = String(pkt.imitaterOf || pkt.id).toLowerCase();
          this.chooserInspectedId = lowId;
          this._getPam("plant", lowId);
          if (pkt.locked) {
            this._playSfx("Play_Buzzer");
            return;
          }
          const gKey = pkt.imitaterOf ? imLow : lowId;
          if (this.flyingChooserCards && this.flyingChooserCards.length) {
            this.flyingChooserCards = this.flyingChooserCards.filter((fc) => fc.gridPlantId !== gKey);
          }
          this._playSfx("Play_SeedLift_Remove");
          this.seedPackets.splice(i, 1);
          if (i < this.seedPackets.length && this.seedPackets[i].imitaterOf) {
            if (i === 0) {
              this.seedPackets.splice(0, 1);
            } else {
              const prev = this.seedPackets[i - 1];
              const prevVisY = this.seedPackets[i]._visY;
              this.seedPackets[i] = this._makePacketEntry(imId || prev.id, prev.tier, false, prev.imitaterOf || prev.id);
              this.seedPackets[i]._visY = prevVisY;
            }
          }
          for (let k = 0; k < this.seedPackets.length; k++) {
            if (this.seedPackets[k]) this.seedPackets[k]._visY = this._getSeedPacketTargetY(k);
          }
          return;
        }
      }

      if (this.chooserViewingLawn || (this.chooserSlide || 0) < 0.35) {
        this.dragInteraction = {
          kind: "pan_swipe",
          startX: c.sx,
          startY: c.sy,
          baseCamX: this.cameraX || 0,
          moved: false,
        };
        return;
      }

      const insp = String(this.chooserInspectedId || this._defaultChooserPlantId || "").toLowerCase();
      const inspCat = this.plantMap.get(insp) || null;
      if (this._hitRect(c.sx, c.sy, CHOOSER_FAV_RECT)) {
        if (insp) {
          if (this.chooserFavorites.has(insp)) this.chooserFavorites.delete(insp);
          else this.chooserFavorites.add(insp);
          this._saveChooserFavorites();
          this._resortChooserPool();
          this._playSfx("Play_UI_Menu_Buy_Plant_Release"); // SeedChooser::vfunc_17, button 107
        }
        return;
      }
      if (this._hitRect(c.sx, c.sy, CHOOSER_SORT_RECT)) {
        this.chooserSortByFamily = !this.chooserSortByFamily;
        this._resortChooserPool();
        this._playSfx("Play_UI_Menu_Buy_Plant_Release"); // SeedChooser::vfunc_17, button 109
        return;
      }

      if (insp && !(inspCat && inspCat.isImitater) && this._hitRect(c.sx, c.sy, CHOOSER_PREVIEW_RECT)) {
        const cOpts = typeof this.getPlantCostumeOptions === "function" ? this.getPlantCostumeOptions(insp) : [];
        if (cOpts.length > 0 && typeof this.cyclePlantCostume === "function") {
          this.cyclePlantCostume(insp);
        }
        return;
      }

      if (this._hitRect(c.sx, c.sy, CHOOSER_SWITCH_TIER_RECT)) {
        if (inspCat && inspCat.isImitater) {
          if (!this._isChooserPlantTierLocked("")) {
            this._cycleChooserGlobalTier();
          } else {
            this._playSfx("Play_Buzzer");
          }
        } else if (insp && !this._isChooserPlantTierLocked(insp)) {
          const maxT = (inspCat && Array.isArray(inspCat.tiers) && inspCat.tiers.length > 1) ? Math.min(3, inspCat.tiers.length) : 3;
          const curT = this._resolveChooserPlantTier(insp);
          const nextT = (curT % maxT) + 1;
          if (nextT !== curT) {
            this.chooserPlantTiers[insp] = nextT;
            const chosen = this.seedPackets.find((s) => !this._packetTierLocked(s) && !s.imitaterOf && s.id.toLowerCase() === insp);
            if (chosen) this._updatePacketTier(chosen, nextT);
            this._openTierUpgradeModal(insp, curT, nextT);
          } else {
            this._playSfx("Play_Buzzer");
          }
        } else {
          this._playSfx("Play_Buzzer");
        }
        return;
      }

      const boostsDisabled = !!(this.state && this.state.meta && this.state.meta.disablePlantBoosts);
      if (!boostsDisabled && !(inspCat && inspCat.isImitater) && insp && !this._isChooserPlantBanned(insp)
        && this._hitRect(c.sx, c.sy, CHOOSER_BOOST_RECT)) {
        if (this.chooserBoostedPlants.has(insp)) this.chooserBoostedPlants.delete(insp);
        else this.chooserBoostedPlants.add(insp);
        this._playSfx("Play_UI_Menu_Buy_Plant_Release");
        return;
      }

      if (this._hitRect(c.sx, c.sy, CHOOSER_GRID_RECT)) {
        this.chooserScrollVel = 0;
        this.dragInteraction = {
          kind: "chooser_scroll",
          startX: c.sx,
          startY: c.sy,
          lastY: c.sy,
          moved: false,
        };
        return;
      }

      if (!this._hitRect(c.sx, c.sy, CHOOSER_PANEL)) {
        this.dragInteraction = {
          kind: "pan_swipe",
          startX: c.sx,
          startY: c.sy,
          baseCamX: this.cameraX || 0,
          moved: false,
        };
      }
    },

    _getGrayPlantPortrait(portraitId, pImg) {
      if (!pImg) return null;
      if (!this._grayPortraitCache) this._grayPortraitCache = new Map();
      const key = String(portraitId || "").toLowerCase();
      let cv = this._grayPortraitCache.get(key);
      if (cv) return cv;
      cv = document.createElement("canvas");
      cv.width = Math.max(1, pImg.width);
      cv.height = Math.max(1, pImg.height);
      const gctx = cv.getContext("2d");
      gctx.filter = "grayscale(0.95) contrast(1.18) brightness(1.06)";
      gctx.drawImage(pImg, 0, 0);
      gctx.filter = "none";
      this._grayPortraitCache.set(key, cv);
      return cv;
    },

    // SeedPacket::sub_1228688 (0x1228688): tab = clamp(PlantTier[level] - 1, 0, 2) -> LEVEL_TAB_BRONZE/SILVER/GOLD
    // (Solstice I/II/III). An empty PlantTier still stores tab 0; a plant with no PLANTLEVELS record keeps the ctor's -1
    // and sub_1225fc0 skips the tab. Returns the badge tier 1..3, or 0 for "no tab".
    _resolvePacketLevelTabTier(pkt) {
      const simTier = Math.max(1, Number(pkt && pkt.tier) || 1);
      const lookupId = String((pkt && (pkt.imitaterOf || pkt.id)) || "").toLowerCase();
      const pcat = lookupId && this.plantMap ? this.plantMap.get(lookupId) : null;
      if (!pcat || !pcat.obb) return simTier;
      const od = pcat.obb.levels && pcat.obb.levels.objdata;
      if (!od) return 0;
      const plantTier = Array.isArray(od.PlantTier) ? od.PlantTier : [];
      if (!plantTier.length) return 1;
      const tierEntry = Array.isArray(pcat.tiers) ? pcat.tiers[simTier - 1] : null;
      const levelIdx = tierEntry && Number.isFinite(Number(tierEntry.levelIndex)) ? Number(tierEntry.levelIndex) : 0;
      const v = Number(plantTier[clamp(levelIdx, 0, plantTier.length - 1)]) || 0;
      return v - 1 > 0 ? Math.min(v, 3) : 1;
    },

    // SeedPacket draw 0x1227300: a packet that cannot be used (recharging, or too expensive) is drawn in the 50%
    // grey of sub_12252fc. While it recharges, sub_1225ab0 adds a black 50% curtain from the top whose height runs
    // linearly from the card down to 3px. The level tab (sub_1225fc0) is drawn after the curtain, so it is grey but
    // never covered; the sun cost sets its own colour (sub_1225dec).
    _drawUnusablePacketCard(ctx, r, pkt, opts, recharging) {
      const m = ctx.getTransform();
      const scale = Math.hypot(m.a, m.b) || 1;
      const sy = r.h / 76.0;
      const pad = Math.ceil(14 * Math.max(r.w / 119.0, sy));
      const cv = this._packetDimCanvas || (this._packetDimCanvas = document.createElement("canvas"));
      const w = Math.ceil((r.w + pad * 2) * scale);
      const h = Math.ceil((r.h + pad * 2) * scale);
      if (cv.width !== w || cv.height !== h) {
        cv.width = w;
        cv.height = h;
      }
      const g = cv.getContext("2d");
      const layer = (drawArt, curtain) => {
        g.setTransform(1, 0, 0, 1, 0, 0);
        g.globalCompositeOperation = "source-over";
        g.clearRect(0, 0, w, h);
        g.setTransform(scale, 0, 0, scale, (pad - r.x) * scale, (pad - r.y) * scale);
        drawArt();
        g.globalCompositeOperation = "source-atop";
        g.fillStyle = "rgba(0, 0, 0, 0.5)";
        g.fillRect(r.x - pad, r.y - pad, r.w + pad * 2, r.h + pad * 2);
        if (curtain > 0) g.fillRect(r.x, r.y, r.w, curtain);
        ctx.drawImage(cv, r.x - pad, r.y - pad, w / scale, h / scale);
      };
      const pct = recharging ? clamp(pkt.cooldownRem / pkt.cooldownMax, 0, 1) : 0;
      layer(() => this._drawPacketCard(g, r, pkt, { ...opts, noCooldown: true, showCost: false, hideTier: true }),
        recharging ? r.h * pct + 3 * sy * (1 - pct) : 0);
      if (!opts.hideTier) layer(() => this._drawPacketTierTab(g, r, pkt), 0);
      this._drawPacketCost(ctx, r, pkt, opts);
    },

    _drawPacketTierTab(ctx, r, pkt) {
      const tabTier = this._resolvePacketLevelTabTier(pkt);
      const tImg = tabTier > 0 ? this._getImg(this._resolveTierBadgeUrl(tabTier)) : null;
      if (!tImg || tImg.width <= 1) return;
      // IMAGE_UI_PACKETS_LEVEL_TAB_* (37x37) shares the packet canvas too: x:185 y:-10 (1536 units) against the
      // frame's y:5 puts it unscaled at (+92.5, -7.5), hanging over the top-right corner (sub_1225fc0 draws it there)
      const sx = r.w / 119.0;
      const sy = r.h / 76.0;
      ctx.drawImage(tImg, Math.round(r.x + 92.5 * sx), Math.round(r.y - 7.5 * sy), Math.round(37 * sx), Math.round(37 * sy));
    },

    _drawPacketCost(ctx, r, pkt, opts = {}) {
      // a belt packet never shows its cost, also when planting it costs sun (flags 0x80A0C, sub_1225dec)
      if (opts.banned || opts.showCost === false || this._isBeltPacket(pkt)) return;
      const sy = r.h / 76.0;
      const canAfford = opts.isSetup || opts.alwaysWhiteCost || this.infSun || this._spendableSun() >= pkt.cost;
      this._drawPvzText(
        ctx,
        String(pkt.cost),
        r.x + r.w - 7.5,
        r.y + r.h - 3.9 * sy,
        `${Math.round(34 * sy)}px 'PvZCafeteria', sans-serif`,
        { fill: canAfford ? "#ffffff" : "#ef1c1c", outline: "#000000", outlineW: 2.6, shadow: "rgba(0,0,0,0.55)", sdx: 0.6, sdy: 1.3, sblur: 0 },
        "right"
      );
    },

    _drawPacketCard(ctx, r, pkt, opts = {}) {
      if (!opts.noCooldown && !opts.isSetup && !opts.banned && !opts.dimmed) {
        const recharging = pkt.cooldownRem > 0 && pkt.cooldownMax > 0;
        if (recharging || (!this._isBeltPacket(pkt) && !this.infSun && this._spendableSun() < pkt.cost)) {
          this._drawUnusablePacketCard(ctx, r, pkt, opts, recharging);
          return;
        }
      }
      const sx = r.w / 119.0;
      const sy = r.h / 76.0;
      const frameUrl = this._resolvePacketFrameUrl(pkt, opts.boosted ? { boost: true } : null);
      const frameImg = this._getImg(frameUrl) || this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_MODERN.png");
      if (frameImg) ctx.drawImage(frameImg, r.x, r.y, r.w, r.h);

      const portraitId = pkt.imitaterOf || pkt.id;
      const pImg = portraitId ? this._getImg(`/api/asset/plant/${portraitId}.png`) : null;
      if (pImg && pImg.width > 1 && pImg.height > 1) {
        const drawImg = pkt.imitaterOf ? this._getGrayPlantPortrait(portraitId, pImg) : pImg;
        const aspect = pImg.width / pImg.height;
        const innerX = r.x + 8.0 * sx;
        const innerW = 102.0 * sx;
        const innerBotY = r.y + 67.0 * sy;
        ctx.save();
        if (Math.abs(aspect - (103.0 / 71.0)) < 0.08) {
          // IMAGE_UI_PACKETS_<PLANT> (103x71) is trimmed from the same canvas as the frame: RESOURCES offsets
          // (1536 units) put the frame at y:5 and the art at x:14, so the art sits unscaled at (+7, -2.5) from the
          // frame's top-left; its baked-in clip edges then meet the window (8..110, 8..68) and heads pop over the rim
          ctx.drawImage(drawImg, r.x + 7.0 * sx, r.y - 2.5 * sy, 103.0 * sx, 71.0 * sy);
        } else {
          const innerTopY = r.y + 7.0 * sy;
          const innerH = 60.0 * sy;
          ctx.beginPath();
          ctx.rect(innerX, innerTopY, innerW, innerH);
          ctx.clip();
          const boxW = 96.0 * sx;
          const boxH = 58.0 * sy;
          const fitSc = Math.min(boxW / pImg.width, boxH / pImg.height);
          const dw = pImg.width * fitSc;
          const dh = pImg.height * fitSc;
          ctx.drawImage(drawImg, innerX + (innerW - dw) * 0.5, innerBotY - 0.5 * sy - dh, dw, dh);
        }
        ctx.restore();
      } else if (portraitId && this.plantMap && typeof this._drawChooserPlantPreview === "function") {
        const pktCat = this.plantMap.get(String(portraitId).toLowerCase());
        if (pktCat) {
          const innerX = r.x + 8.0 * sx;
          const innerTopY = r.y + 7.0 * sy;
          const innerW = 102.0 * sx;
          const innerH = 60.0 * sy;
          ctx.save();
          ctx.beginPath();
          ctx.rect(innerX, innerTopY, innerW, innerH);
          ctx.clip();
          this._drawChooserPlantPreview(ctx, { x: innerX, y: innerTopY, w: innerW, h: innerH }, pktCat, this._chooserPreviewCanvas, 6 * sx, 3 * sy, 0.86, 0);
          ctx.restore();
        }
      }

      if (opts.favorited) {
        const favRibbon = this._getImg("/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_ICON.png");
        if (favRibbon) ctx.drawImage(favRibbon, r.x + 3 * sx, r.y - 2 * sy, 18 * sx, 37 * sy);
      }

      const drawSelectOverlay = () => {
        const selImg = this._getImg("/api/asset/sprite/IMAGE_UI_PACKETS_SELECT.png")
          || this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_SELECT.png");
        if (selImg && selImg.width > 1) {
          // IMAGE_UI_PACKETS_SELECT is 118x76 with the frame's y:5, i.e. it lies exactly on the frame rect
          ctx.drawImage(selImg, r.x, r.y, 118.0 * sx, 76.0 * sy);
        } else {
          ctx.save();
          ctx.strokeStyle = "#e879f9";
          ctx.lineWidth = 4.5;
          ctx.strokeRect(r.x + 1, r.y + 1, r.w - 2, r.h - 2);
          ctx.restore();
        }
      };
      if (opts.selected && !opts.chooserSelected) drawSelectOverlay();

      if (opts.dimmed && !opts.banned) {
        this._drawPacketCost(ctx, r, pkt, opts);
      }

      if (opts.banned || opts.dimmed) {
        ctx.fillStyle = "rgba(0, 0, 0, 0.56)";
        ctx.fillRect(r.x + 1, r.y + 1, r.w - 2, r.h - 2);
      }

      if (!opts.hideTier) this._drawPacketTierTab(ctx, r, pkt);

      if (opts.banned) {
        const banImg = this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_LOCKED.png");
        if (banImg && banImg.width > 1) ctx.drawImage(banImg, r.x + r.w - 33, r.y + r.h - 32, 29, 29);
      } else if (!opts.dimmed) {
        this._drawPacketCost(ctx, r, pkt, opts);
      }

      // The chooser's inspected-card highlight is a layer above the whole packet: on device its pink rim and inner
      // glow run over the level tab and the sun cost (only the tab's overhang stays clear)
      if (opts.chooserSelected) drawSelectOverlay();
    },

    _drawSingleSeedPacket(ctx, i, pkt, isSetup) {
      const r = this._getSeedPacketRect(i, pkt);
      const lsDisabled = Boolean(this.mode === "battle" && this.battlePhase === "last_stand_setup" && pkt && pkt.disabledInLastStandSetup);
      this._drawPacketCard(ctx, r, pkt, {
        isSetup,
        dimmed: lsDisabled,
        selected: this.selectedSeedIdx === i,
        boosted: Boolean(pkt && pkt.forceBoosted) || this._boosteramaBoosts(pkt && pkt.id),
      });
    },

    // BoosteramaModule (WARP/PARTY69) keeps PlantBoostMgr +0x40 on while the level plays: every plant that can sprout
    // in the Zen Garden (ZenGardenSproutWeight > 0, sub_c6d914) shows and plants boosted (SeedPacket sub_12255d8)
    _boosteramaBoosts(plantId) {
      if (!(this.state?.runtimeModules || []).some((m) => m.objclass === "BoosteramaModuleProperties")) return false;
      const plant = this.plantMap?.get(String(plantId || "").toLowerCase());
      return Number(plant?.propsMerged?.ZenGardenSproutWeight ?? 0) > 0;
    },

    _isChooserHiddenLayerToken(rawName) {
      if (!rawName) return false;
      const low = String(rawName).toLowerCase();
      return (
        low === "_custom" ||
        low.indexOf("_custom") >= 0 ||
        low.indexOf("custom_") >= 0 ||
        low.indexOf("costume") >= 0 ||
        low.indexOf("plantfood_armor") >= 0 ||
        low.indexOf("ground_swatch") >= 0
      );
    },

    _drawCostumeToggleButton(ctx, rect, plantId) {
      const opts = typeof this.getPlantCostumeOptions === "function" ? this.getPlantCostumeOptions(plantId) : [];
      if (!opts.length) return;
      const cur = typeof this.getEquippedPlantCostume === "function" ? this.getEquippedPlantCostume(plantId) : "";
      const isEquipped = Boolean(cur && opts.some((x) => String(x).toLowerCase() === cur.toLowerCase()));
      const cosImg = this._getImg("/api/asset/ui/IMAGE_UI_COSTUME_INDICATOR.png");
      if (!cosImg || cosImg.width <= 1) return;
      ctx.save();
      ctx.globalAlpha = isEquipped ? 1.0 : 0.72;
      ctx.drawImage(cosImg, rect.x, rect.y, rect.w, rect.h);
      ctx.restore();
    },

    _buildChooserCleanLayerFilter(selPlant, pam) {
      if (!pam) return null;
      const lowId = String((selPlant && selPlant.id) || "").toLowerCase();
      const activeCostume = (this.plantCostumes && lowId && this.plantCostumes[lowId]) || 0;
      const rigApi = window.SolsticeAnimRig;
      if (rigApi && typeof rigApi.buildChooserPreviewLayerFilter === "function") {
        return rigApi.buildChooserPreviewLayerFilter(selPlant, pam, activeCostume);
      }
      return null;
    },

    // True while the PAM (or one of its atlases) of an Almanac preview is still loading, for at most 2.5s. The Almanac
    // then leaves the box empty instead of showing the static portrait, so the idle animation appears without a swap;
    // a PAM that failed to load returns false so the caller can still fall back to the portrait.
    _isAlmanacPreviewPending(kind, id) {
      if (!id) return false;
      const key = `${kind}:${String(id || "").toLowerCase()}`;
      const pam = this._getPam(kind, id);
      if (pam && this._isPamAtlasReady(pam)) {
        if (this._almanacPreviewWaitMap) this._almanacPreviewWaitMap.delete(key);
        return false;
      }
      const entry = this._pamCache && this._pamCache.get(key);
      if (!pam && entry && !entry.loading) return false;
      const now = typeof performance !== "undefined" ? performance.now() : Date.now();
      if (!this._almanacPreviewWaitMap) this._almanacPreviewWaitMap = new Map();
      let startedAt = this._almanacPreviewWaitMap.get(key);
      if (typeof startedAt !== "number") {
        startedAt = now;
        this._almanacPreviewWaitMap.set(key, startedAt);
      }
      return now - startedAt < 2500;
    },

    _drawChooserPlantPreview(ctx, boxRect, selPlant, bufferCanvas, padX = 12, padY = 6, groundRatio = 0.88, bottomReserve = 0, opts = null) {
      if (!selPlant || !selPlant.id) return false;
      const pam = this._getPam("plant", selPlant.id);
      if (this._isPamAtlasReady(pam)) {
        const lowId = String(selPlant.id).toLowerCase();
        const cleanFilter = this._buildChooserCleanLayerFilter(selPlant, pam);
        const rigApi = window.SolsticeAnimRig;
        const baseFilter = (rigApi && typeof rigApi.buildChooserPreviewLayerFilter === "function")
          ? rigApi.buildChooserPreviewLayerFilter(selPlant, pam, 0)
          : cleanFilter;
        const previewMetaArg = (opts && Number(opts.previewStage) >= 1)
          ? Object.assign({}, selPlant, { _overridePreviewStage: Math.round(Number(opts.previewStage)) })
          : selPlant;
        const previewClip = (rigApi && typeof rigApi.resolvePreviewIdleClip === "function")
          ? rigApi.resolvePreviewIdleClip(previewMetaArg, pam)
          : "idle";
        // PVZ2UIGameObjectCard::sub_90cb5c (0x90cc70): size plant portrait from core body bounds + SeedChooserBigScale
        const cacheKey = `${lowId}:chooser_base_v91:${previewClip}`;
        const bnd = this._getPamPlantVisualBounds(pam, cacheKey, baseFilter, previewClip);
        const rawTypeOd = (selPlant.obb && selPlant.obb.type && selPlant.obb.type.objdata) || {};
        const rawChooserScale = Number(selPlant.chooserScale ?? rawTypeOd.SeedChooserBigScale);
        const rawVOff = Number(selPlant.chooserVerticalOffset ?? rawTypeOd.SeedChooserBigVerticalOffset);
        const vOff = Number.isFinite(rawVOff) ? rawVOff : 0.55;
        const rawHOff = Number(selPlant.chooserHorizontalOffset ?? rawTypeOd.SeedChooserBigHorizontalOffset);
        const hOff = Number.isFinite(rawHOff) ? rawHOff : 0.0;
        // Almanac stage (276x213 grass box): larger portrait, feet on the Level strip, tall rigs overflow upward
        const isAlmanacStage = Boolean(opts && opts.almanacStage);
        const scaleBoost = (opts && Number(opts.scaleBoost) > 0) ? Number(opts.scaleBoost) : 1.0;
        const baseMul = clamp(
          (Number.isFinite(rawChooserScale) && rawChooserScale > 0 ? rawChooserScale : 1.25) * 0.78 * scaleBoost,
          0.56,
          1.34 * scaleBoost
        );
        const reserveB = Math.max(0, Number(bottomReserve) || 0);
        const availBoxH = Math.max(40, boxRect.h - reserveB);
        const isBigPreview = boxRect.h >= 110;
        const allowTopOverflow = Boolean(opts && opts.allowTopOverflow);
        const topExtra = allowTopOverflow ? Math.max(160, Math.round(boxRect.h * 1.08)) : 0;
        const sideExtra = allowTopOverflow ? 44 : 0;
        let finalMul = baseMul;
        let localPivotX = boxRect.w * (0.5 + clamp(hOff * 0.5, -0.18, 0.18));
        let localPivotY = availBoxH * clamp(groundRatio, 0.50, 0.92);

        if (bnd) {
          const visMinX = bnd.minX;
          const visMaxX = bnd.maxX;
          const visMinY = bnd.minY;
          const visMaxY = bnd.maxY;
          const rawW = Math.max(18, visMaxX - visMinX) * PAM_SCALE * baseMul;
          const rawH = Math.max(18, visMaxY - visMinY) * PAM_SCALE * baseMul;
          const topHeadroom = isBigPreview
            ? (isAlmanacStage && allowTopOverflow ? Math.round(boxRect.h * 0.48) : Math.round(availBoxH * 0.16))
            : 0;
          const topPad = isBigPreview ? (allowTopOverflow ? -Math.round(availBoxH * 0.07) : 2) : Math.max(padY, Math.round(availBoxH * 0.08));
          const botPad = reserveB > 0
            ? (isAlmanacStage ? reserveB : Math.max(6, reserveB + 4))
            : (isBigPreview ? Math.max(5, Math.round(availBoxH * 0.05)) : Math.max(padY, Math.round(availBoxH * 0.10)));
          const effPadX = isBigPreview ? Math.min(padX, 6) : padX;
          const maxW = Math.max(24, boxRect.w - effPadX * 2);
          const maxSolidH = Math.max(24, boxRect.h + topHeadroom - Math.max(0, topPad) - botPad);
          const grounded = bnd.maxY >= -28 && bnd.maxY <= 42;
          const rawFootY = availBoxH * clamp(groundRatio + clamp((vOff - 0.55) * 0.24, -0.08, 0.08), 0.56, 0.94);
          const maxFootY = boxRect.h - botPad;
          const footAnchorY = Math.min(maxFootY, rawFootY);
          const footTopSpan = Math.max(20, footAnchorY + topHeadroom - Math.max(0, topPad));
          const footSpan = Math.max(18, (clamp(Math.max(0, visMaxY), 0, 32) - visMinY) * PAM_SCALE * baseMul);
          const fit = grounded
            ? Math.min(1.0, maxW / rawW, maxSolidH / rawH, footTopSpan / footSpan)
            : Math.min(1.0, maxW / rawW, maxSolidH / rawH);
          finalMul = baseMul * fit;
          const effS = PAM_SCALE * finalMul;
          const targetCenterX = boxRect.w * (0.5 + clamp(hOff * 0.35, -0.12, 0.12));
          localPivotX = targetCenterX - ((bnd.minX + bnd.maxX) * 0.5) * effS;
          if (grounded) {
            localPivotY = footAnchorY - clamp(bnd.maxY, -8, 32) * effS;
          } else if (isBigPreview && rawH >= availBoxH * 0.72) {
            // Tall grounded rigs (e.g. Chomper) seat their leaf base near the bottom border at 1:1 SeedChooserBigScale
            localPivotY = (boxRect.h - botPad) - visMaxY * effS;
          } else {
            localPivotY = availBoxH * (0.55 + clamp((vOff - 0.55) * 0.38, -0.12, 0.12)) - ((visMinY + visMaxY) * 0.5) * effS;
          }
          const minAllowedX = effPadX - visMinX * effS;
          const maxAllowedX = boxRect.w - effPadX - visMaxX * effS;
          if (minAllowedX <= maxAllowedX) {
            localPivotX = clamp(localPivotX, minAllowedX, maxAllowedX);
          }
          const minAllowedY = topPad - visMinY * effS;
          const maxAllowedY = boxRect.h - botPad - visMaxY * effS;
          if (isAlmanacStage && allowTopOverflow) {
            // only keep the feet above the Level strip; the head may rise past the box top
            localPivotY = Math.min(localPivotY, maxAllowedY);
          } else if (minAllowedY <= maxAllowedY) {
            localPivotY = clamp(localPivotY, minAllowedY, maxAllowedY);
          }
        }

        const targetW = Math.round((boxRect.w + sideExtra * 2) * 2);
        const targetH = Math.round((boxRect.h + topExtra) * 2);
        const cv = bufferCanvas || this._chooserPreviewCanvas || (this._chooserPreviewCanvas = document.createElement("canvas"));
        if (cv.width !== targetW || cv.height !== targetH) {
          cv.width = targetW;
          cv.height = targetH;
        }
        const octx = cv.getContext("2d");
        octx.setTransform(1, 0, 0, 1, 0, 0);
        octx.clearRect(0, 0, targetW, targetH);

        const prevOffX = this._renderOffsetX;
        this._renderOffsetX = 0;
        const drew = this._drawPamRig(
          octx,
          pam,
          previewClip,
          this.animTime,
          (localPivotX + sideExtra) * 2,
          (localPivotY + topExtra) * 2,
          finalMul * 2,
          1.0,
          cleanFilter,
          1.0,
          null,
          0,
          null,
          { _forceLoopClip: true }
        );
        this._renderOffsetX = prevOffX;

        if (drew) {
          ctx.drawImage(
            cv,
            0,
            0,
            targetW,
            targetH,
            boxRect.x - sideExtra,
            boxRect.y - topExtra,
            boxRect.w + sideExtra * 2,
            boxRect.h + topExtra
          );
          return true;
        }
      }

      if ((!(opts && opts.noStaticWhileLoading === false)) && this._isAlmanacPreviewPending("plant", selPlant.id)) return false;
      const pImg = this._getImg(`/api/asset/plant/${selPlant.id}.png`);
      if (pImg && pImg.width > 1 && pImg.height > 1) {
        const maxW = Math.max(24, boxRect.w - padX * 2);
        const maxH = Math.max(24, boxRect.h - padY * 2);
        const sc = Math.min(maxW / pImg.width, maxH / pImg.height, 1.35);
        const dw = pImg.width * sc;
        const dh = pImg.height * sc;
        ctx.drawImage(pImg, boxRect.x + (boxRect.w - dw) * 0.5, boxRect.y + (boxRect.h - dh) * 0.55, dw, dh);
        return true;
      }
      return false;
    },

    _drawCardBackdropCenterCropped(ctx, bgImg, dstRect) {
      if (!bgImg || !(bgImg.width > 1) || !(bgImg.height > 1)) return false;
      const iw = bgImg.width;
      const ih = bgImg.height;
      const dw = dstRect.w;
      const dh = dstRect.h;
      // PVZ2UIGameObjectCard::vfunc_37 (0x90da20): center-crop 1:1 without stretching; uniform cover if box > image.
      if (iw >= dw && ih >= dh) {
        const sx = (iw - dw) >> 1;
        const sy = (ih - dh) >> 1;
        ctx.drawImage(bgImg, sx, sy, dw, dh, dstRect.x, dstRect.y, dw, dh);
      } else {
        const cover = Math.max(dw / iw, dh / ih);
        const sw = dw / cover;
        const sh = dh / cover;
        const sx = (iw - sw) * 0.5;
        const sy = (ih - sh) * 0.5;
        ctx.drawImage(bgImg, sx, sy, sw, sh, dstRect.x, dstRect.y, dw, dh);
      }
      return true;
    },

    // Behind the start-up screen: the packet art of every plant and zombie card is fetched and decoded, and each
    // Almanac tab is drawn once so its pictures, PopAnims and text are ready; its first open otherwise froze a frame
    // and filled in over the next ones
    async warmUpMenus(onProgress, timeoutMs = 20000) {
      const until = performance.now() + timeoutMs;
      const report = (f) => { if (typeof onProgress === "function") onProgress(f); };
      const urls = new Set(this._validPacketFrameUrls || []);
      for (const p of this._getAlmanacPlantPool()) urls.add(`/api/asset/plant/${p.id}.png`);
      for (const z of this._getAlmanacZombiePool()) urls.add(`/api/asset/zombie/${z.id}.png`);
      urls.forEach((u) => this._getImg(u));

      // drawn and put back within one task, so the game loop never shows (or plays the music of) an open Almanac
      const drawTabs = () => {
        const keys = ["chooserAlmanacOpen", "almanacTab", "almanacGridScroll", "almanacZombieScroll", "almanacStatScroll",
          "almanacSelectedPlantId", "almanacSelectedZombieId", "chooserInspectedId"];
        const kept = keys.map((k) => this[k]);
        for (const tab of ["plants", "zombies", "upgrades"]) {
          this.openAlmanac(tab);
          this.render();
        }
        keys.forEach((k, i) => { this[k] = kept[i]; });
        this.render();
      };
      const busy = () => Array.from(this._imgCache.values()).some((e) => e.img && !e.img.complete)
        || Array.from(this._pamCache.values()).some((e) => e.loading);
      const settle = async () => {
        while (busy() && performance.now() < until) await new Promise((r) => setTimeout(r, 50));
      };
      drawTabs();
      report(0.3);
      await settle();
      report(0.8);
      await Promise.all(Array.from(this._imgCache.values())
        .filter((e) => e.img && e.img.naturalWidth > 1 && typeof e.img.decode === "function")
        .map((e) => e.img.decode().catch(() => {})));
      drawTabs();
      await settle();
      report(1);
    },

    openAlmanac(tabKind = "plants", entityId = "") {
      const normTab = tabKind === "zombies" || tabKind === "upgrades" ? tabKind : "plants";
      this.almanacTab = normTab;
      this.almanacStatScroll = 0;
      if (typeof this.almanacGridScroll !== "number") this.almanacGridScroll = 0;
      if (typeof this.almanacZombieScroll !== "number") this.almanacZombieScroll = 0;
      const pPool = this._getAlmanacPlantPool();
      const zPool = this._getAlmanacZombiePool();
      const lowId = String(entityId || "").toLowerCase();
      if (normTab === "zombies") {
        let hitZ = lowId && this.zombieMap ? this.zombieMap.get(lowId) : null;
        // A variant opens the entry its DisplayTypeName points at (camel_onehump -> camel_almanac)
        const dispLow = hitZ && hitZ.obb && hitZ.obb.type && hitZ.obb.type.objdata
          ? String(hitZ.obb.type.objdata.DisplayTypeName || "").toLowerCase()
          : "";
        if (dispLow && dispLow !== lowId && this.zombieMap.get(dispLow)) hitZ = this.zombieMap.get(dispLow);
        this.almanacSelectedZombieId = hitZ ? String(hitZ.id).toLowerCase() : (zPool[0] ? String(zPool[0].id).toLowerCase() : "");
        if (this.almanacSelectedZombieId) this._getPam("zombie", this.almanacSelectedZombieId);
        // Scroll the one-row strip so the selected card is in view
        const zLay = this._getAlmanacLayout();
        const selIdx = zPool.findIndex((zb) => String(zb.id).toLowerCase() === this.almanacSelectedZombieId);
        if (selIdx >= 0) {
          const cardX = zLay.zGridX0 + selIdx * zLay.zPitchX;
          const viewL = zLay.gridWell.x;
          const viewR = zLay.gridWell.x + zLay.gridWell.w;
          const cur = this.almanacZombieScroll || 0;
          if (cardX - cur < viewL + 8 || cardX + zLay.zCardW - cur > viewR - 8) {
            this.almanacZombieScroll = clamp(cardX - (viewL + viewR - zLay.zCardW) * 0.5, 0, this._almanacMaxGridScroll());
          }
        }
      } else {
        const hitP = lowId && this.plantMap ? this.plantMap.get(lowId) : null;
        const chosenP = hitP
          ? String(hitP.id).toLowerCase()
          : String(this.almanacSelectedPlantId || this.chooserInspectedId || (pPool[0] && pPool[0].id) || "").toLowerCase();
        this.almanacSelectedPlantId = chosenP;
        if (chosenP) {
          this.chooserInspectedId = chosenP;
          this._getPam("plant", chosenP);
        }
        if (normTab === "plants") {
          const pLay = this._getAlmanacLayout();
          const pIdx = pPool.findIndex((pl) => String(pl.id).toLowerCase() === chosenP);
          if (pIdx >= 0) {
            const pCol = Math.floor(pIdx / pLay.gridRows);
            const cardX = pLay.gridX0 + pCol * pLay.pitchX;
            const viewL = pLay.gridWell.x;
            const viewR = pLay.gridWell.x + pLay.gridWell.w;
            const cur = this.almanacGridScroll || 0;
            if (cardX - cur < viewL + 8 || cardX + pLay.cardW - cur > viewR - 8) {
              this.almanacGridScroll = clamp(cardX - (viewL + viewR - pLay.cardW) * 0.5, 0, this._almanacMaxGridScroll());
            }
          }
        }
      }
      this.chooserAlmanacOpen = true;
    },

    _getAlmanacLayout() {
      return {
        tabPlants: { x: 73, y: 5, w: 80, h: 105 },
        tabZombies: { x: 162, y: 5, w: 80, h: 105 },
        tabUpgrades: { x: 251, y: 5, w: 80, h: 105 },
        closeBtn: { x: 1222, y: 24, w: 68, h: 62 },
        dialog: { x: 42, y: 75, w: 1282, h: 696 },
        leftCard: { x: 68, y: 100, w: 322, h: 374 },      
        previewBox: { x: 82, y: 164, w: 294, h: 220 },
        costumeBtn: { x: 330, y: 170, w: 40, h: 34 },
        levelStrip: { x: 82, y: 327, w: 294, h: 34 },
        switchTierBtn: { x: 84, y: 395, w: 290, h: 62 },
        statPanel: { x: 405, y: 106, w: 888, h: 361 },
        statScrollTrack: { x: 1262, y: 114, w: 24, h: 345 },
        // Flush edge-to-edge recessed bottom selector tray tucked directly underneath DIALOGBORDER
        gridWell: { x: 63, y: 480, w: 1240, h: 270 },
        // Authentic PvZ2 AlmanacObjectChooser (0x82d424) 3-row column-major horizontal plant strip (calibrated to 768p device capture)
        gridRows: 3,
        cardW: 119,
        cardH: 72,
        pitchX: 132.5,
        pitchY: 84,
        gridX0: 76,
        gridY0: 491,
        // Zombie page: left stat band + description (888x361), right name card (312x361 visible, symmetrical with leftCard),
        // and flush 1-row horizontal zombie packet tray with hollow grey metallic frame rendered above zombie portrait
        zPanel: { x: 73, y: 106, w: 878, h: 361 },
        zBandH: 117,
        zDescTrack: { x: 920, y: 231, w: 24, h: 228 },
        // Right card (PVZ2UIAlmanacObjectDisplayer). Widget size measured on the real game (~256x294 logical, x1.28);
        // inside it vfunc_37 0x911d50 puts the name at (12,8,W-24,39) and vfunc_52 0x911c2c the zombie picture at
        // (12,51,W-24,220) logical units (plants get 170).
        zCard: { x: 970, y: 101, w: 328, h: 376 },
        zPreviewBox: { x: 985, y: 166, w: 297, h: 281 },
        zCardW: 110,
        zCardH: 154,
        zPitchX: 126,
        zGridX0: 76,
        zGridY0: 538,
        tierCardW: 150,
        tierCardH: 190,
        tierPitchX: 168,
        tierGridX0: 84,
        tierGridY0: 520,
      };
    },

    // IMAGE_UI_CARDS_ALMANAC_{PLANT,ZOMBIE,UPGRADES}_CARD.png are 83x442: transparent margin left / top, 5px shadow
    // right, 7px shadow bottom, header neck rows 7..146, cream body from row 147. The top 148 rows (neck) and the bottom
    // 22 rows draw 1:1 and only the body stretches; the 26px side columns keep the rounded corners.
    _drawAlmanacCard9Slice(ctx, img, x, y, w, h, sl = 26, st = 148, sr = 26, sb = 22) {
      if (!img || !(img.width > sl + sr) || !(img.height > st + sb)) return false;
      const iw = img.width;
      const ih = img.height;
      const dwL = Math.min(sl, Math.floor(w * 0.45));
      const dwR = Math.min(sr, Math.floor(w * 0.45));
      const dhT = Math.min(st, Math.floor(h * 0.65));
      const dhB = Math.min(sb, Math.floor(h - dhT - 1));
      const swC = iw - sl - sr;
      const shC = ih - st - sb;
      const dwC = Math.max(0, w - dwL - dwR);
      const dhC = Math.max(0, h - dhT - dhB);
      const x0 = Math.round(x), x1 = x0 + dwL, x2 = x1 + dwC;
      const y0 = Math.round(y), y1 = y0 + dhT, y2 = y1 + dhC;
      ctx.drawImage(img, 0, 0, sl, st, x0, y0, dwL, dhT);
      if (dwC > 0) ctx.drawImage(img, sl, 0, swC, st, x1, y0, dwC, dhT);
      ctx.drawImage(img, iw - sr, 0, sr, st, x2, y0, dwR, dhT);
      if (dhC > 0) {
        ctx.drawImage(img, 0, st, sl, shC, x0, y1, dwL, dhC);
        if (dwC > 0) ctx.drawImage(img, sl, st, swC, shC, x1, y1, dwC, dhC);
        ctx.drawImage(img, iw - sr, st, sr, shC, x2, y1, dwR, dhC);
      }
      if (dhB > 0) {
        ctx.drawImage(img, 0, ih - sb, sl, sb, x0, y2, dwL, dhB);
        if (dwC > 0) ctx.drawImage(img, sl, ih - sb, swC, sb, x1, y2, dwC, dhB);
        ctx.drawImage(img, iw - sr, ih - sb, sr, sb, x2, y2, dwR, dhB);
      }
      return true;
    },

    // PVZ2UIAlmanacObjectDisplayer::vfunc_37 (0x911d50) -> sub_155dfe8: the card art is cut into three columns
    // (corners = width / 3) and its whole height is stretched to the widget.
    _drawAlmanacCard3Slice(ctx, img, x, y, w, h) {
      if (!img || !(img.width > 2) || !(img.height > 0)) return false;
      const c = Math.floor(img.width / 3);
      ctx.drawImage(img, 0, 0, c, img.height, x, y, c, h);
      ctx.drawImage(img, c, 0, img.width - c * 2, img.height, x + c, y, w - c * 2, h);
      ctx.drawImage(img, img.width - c, 0, c, img.height, x + w - c, y, c, h);
      return true;
    },

    // PVZ2UIGameObjectCard::vfunc_37 (0x90d8b8): the backdrop fills the rect inset by 2 logical units (each axis is
    // centre-cropped when the art is larger, stretched when smaller), then CARDS_BACKGROUNDS_BORDER is boxed over the
    // whole rect (sub_155e748, corners = size / 3) in the card colour.
    _drawAlmanacPictureFrame(ctx, bgImg, borderImg, r, borderColor) {
      if (bgImg && bgImg.width > 1) {
        const iw = r.w - 4;
        const ih = r.h - 4;
        const sw = Math.min(bgImg.width, iw);
        const sh = Math.min(bgImg.height, ih);
        ctx.drawImage(bgImg, (bgImg.width - sw) >> 1, (bgImg.height - sh) >> 1, sw, sh, r.x + 2, r.y + 2, iw, ih);
      } else {
        ctx.fillStyle = "#1e293b";
        ctx.fillRect(r.x, r.y, r.w, r.h);
      }
      if (!borderImg || !(borderImg.width > 2)) return;
      let tinted = this._almanacCardBorder;
      if (!tinted || tinted._color !== borderColor) {
        tinted = document.createElement("canvas");
        tinted.width = borderImg.width;
        tinted.height = borderImg.height;
        const t = tinted.getContext("2d");
        t.drawImage(borderImg, 0, 0);
        t.globalCompositeOperation = "source-in";
        t.fillStyle = borderColor;
        t.fillRect(0, 0, tinted.width, tinted.height);
        tinted._color = borderColor;
        this._almanacCardBorder = tinted;
      }
      const c = Math.floor(tinted.width / 3);
      const src = [0, c, tinted.width - c];
      const srcLen = [c, tinted.width - c * 2, c];
      const dx = [r.x, r.x + c, r.x + r.w - c];
      const dw = [c, r.w - c * 2, c];
      const dy = [r.y, r.y + c, r.y + r.h - c];
      const dh = [c, r.h - c * 2, c];
      for (let row = 0; row < 3; row++) {
        for (let col = 0; col < 3; col++) {
          ctx.drawImage(tinted, src[col], src[row], srcLen[col], srcLen[row], dx[col], dy[row], dw[col], dh[row]);
        }
      }
    },

    // Punches out the flat dark interior window ([9..100, 9..144] = 92x136 in both 112x157 PACKETS_ZOMBIES_READY
    // and 110x154 PACKETS_ZOMBIES_SELECTED) so the grey/selected bevelled metallic frame + 1px dark inner groove
    // renders cleanly ON TOP of the zombie portrait.
    _getAlmanacZombiePacketFrameCanvas(spriteImg, isSelectedSprite = false) {
      if (!spriteImg) return null;
      const iw = Number(spriteImg.naturalWidth || spriteImg.width || 0);
      const ih = Number(spriteImg.naturalHeight || spriteImg.height || 0);
      if (!(iw > 16 && ih > 16)) return null;
      if (typeof document === "undefined" || typeof document.createElement !== "function") return null;
      if (!this._almanacZombiePacketFrameCache) this._almanacZombiePacketFrameCache = new Map();
      const key = `${spriteImg.src || (isSelectedSprite ? "sel" : "ready")}:${iw}x${ih}:${isSelectedSprite ? 1 : 0}`;
      const cached = this._almanacZombiePacketFrameCache.get(key);
      if (cached) return cached;
      const cvs = document.createElement("canvas");
      cvs.width = iw;
      cvs.height = ih;
      const octx = cvs.getContext && cvs.getContext("2d");
      if (!octx) return null;
      octx.clearRect(0, 0, iw, ih);
      octx.drawImage(spriteImg, 0, 0, iw, ih);
      const refW = isSelectedSprite ? 110 : 112;
      const refH = isSelectedSprite ? 154 : 157;
      const winX = iw * (9 / refW);
      const winY = ih * (9 / refH);
      const winW = iw * (92 / refW);
      const winH = ih * (136 / refH);
      octx.save();
      octx.globalCompositeOperation = "destination-out";
      octx.fillStyle = "#000000";
      octx.beginPath();
      if (typeof octx.roundRect === "function") {
        octx.roundRect(winX, winY, winW, winH, Math.max(1.5, iw * (2 / refW)));
      } else {
        octx.rect(winX, winY, winW, winH);
      }
      octx.fill();
      octx.restore();
      cvs._isHollowZombiePacketFrame = true;
      this._almanacZombiePacketFrameCache.set(key, cvs);
      return cvs;
    },

    _getAlmanacTierCardRect(idx) {
      const lay = this._getAlmanacLayout();
      return { x: lay.tierGridX0 + idx * lay.tierPitchX, y: lay.tierGridY0, w: lay.tierCardW, h: lay.tierCardH };
    },

    _getAlmanacPlantPool() {
      if (this._cachedAlmanacPlantPool && this._cachedAlmanacPlantPoolSrc === this.catalog) {
        return this._cachedAlmanacPlantPool;
      }
      const raw = (this.catalog && Array.isArray(this.catalog.plants)) ? this.catalog.plants : (this.chooserPool || []);
      const filtered = [];
      for (let i = 0; i < raw.length; i++) {
        const pl = raw[i];
        if (!pl || !pl.id) continue;
        if (pl.hideInViewers === true) continue;
        if (pl.enabled === false) continue;
        filtered.push(pl);
      }
      // Official DefaultGameProps.PlantTypeOrder list from PROPERTYSHEETS.json (0x6eaeb0 Almanac order)
      let orderList = (this.catalog && this.catalog.solsticeRules && Array.isArray(this.catalog.solsticeRules.plantTypeOrder))
        ? this.catalog.solsticeRules.plantTypeOrder
        : [];
      if (!orderList.length && this.catalog && Array.isArray(this.catalog.propertySheets)) {
        const dgp = this.catalog.propertySheets.find((ps) => ps && ps.id === "DefaultGameProps");
        const dgpOd = (dgp && dgp.obb && dgp.obb.objdata) || {};
        if (Array.isArray(dgpOd.PlantTypeOrder)) orderList = dgpOd.PlantTypeOrder;
      }
      const orderRank = new Map();
      for (let i = 0; i < orderList.length; i++) {
        const low = String(orderList[i] || "").toLowerCase();
        if (low && !orderRank.has(low)) orderRank.set(low, i);
      }
      const sorted = orderRank.size > 0
        ? filtered
            .filter((pl) => orderRank.has(String(pl.id || "").toLowerCase()))
            .sort((a, b) => orderRank.get(String(a.id).toLowerCase()) - orderRank.get(String(b.id).toLowerCase()))
        : filtered;
      this._cachedAlmanacPlantPool = sorted;
      this._cachedAlmanacPlantPoolSrc = this.catalog;
      return sorted;
    },

    _getAlmanacZombiePool() {
      let cache = this._almanacZombiePoolCache;
      if (!cache || cache.src !== this.catalog) {
        cache = this._buildAlmanacZombiePool();
        this._almanacZombiePoolCache = cache;
      }
      return cache.pool;
    },

    // Official DefaultGameProps.ZombieAlmanacOrder from PROPERTYSHEETS.json (141 TypeName entries, libPVZ2.so @ 0x6eaeb0).
    // When Solstice overrides a vanilla TypeName with a custom ZombieTypes alias, prefer the non-template custom alias.
    _buildAlmanacZombiePool() {
      const raw = (this.catalog && Array.isArray(this.catalog.zombies)) ? this.catalog.zombies : [];
      let zOrder = (this.catalog && this.catalog.solsticeRules && Array.isArray(this.catalog.solsticeRules.zombieAlmanacOrder))
        ? this.catalog.solsticeRules.zombieAlmanacOrder
        : [];
      if (!zOrder.length && this.catalog && Array.isArray(this.catalog.propertySheets)) {
        const dgp = this.catalog.propertySheets.find((ps) => ps && ps.id === "DefaultGameProps");
        const dgpOd = (dgp && dgp.obb && dgp.obb.objdata) || {};
        if (Array.isArray(dgpOd.ZombieAlmanacOrder)) zOrder = dgpOd.ZombieAlmanacOrder;
      }
      const byId = new Map();
      const byTypeName = new Map();
      for (let i = 0; i < raw.length; i++) {
        const zb = raw[i];
        if (!zb || !zb.id) continue;
        const idLow = String(zb.id).toLowerCase();
        if (!byId.has(idLow)) byId.set(idLow, zb);
        const tOd = (zb.obb && zb.obb.type && zb.obb.type.objdata) || {};
        const tnLow = String(zb.typeName || tOd.TypeName || zb.id).toLowerCase();
        if (!byTypeName.has(tnLow)) byTypeName.set(tnLow, []);
        byTypeName.get(tnLow).push(zb);
      }
      const base = [];
      const seenIds = new Set();
      if (zOrder.length > 0) {
        for (let i = 0; i < zOrder.length; i++) {
          const tnLow = String(zOrder[i] || "").toLowerCase();
          if (!tnLow) continue;
          const cands = (byTypeName.get(tnLow) || []).filter((z) => z.hideFromAlmanac !== true && z.zombieClass !== "ZombieLNYDragonWall");
          const customPick = cands.find((z) => {
            const zId = String(z.id || "").toLowerCase();
            return zId !== tnLow && !zId.endsWith("_template");
          });
          const pick = customPick || byId.get(tnLow) || cands[0] || null;
          if (pick && pick.hideFromAlmanac !== true) {
            const pLow = String(pick.id).toLowerCase();
            if (!seenIds.has(pLow)) {
              seenIds.add(pLow);
              base.push(pick);
            }
          }
        }
      }
      if (!base.length) {
        for (let i = 0; i < raw.length; i++) {
          const zb = raw[i];
          if (zb && zb.id && zb.hideFromAlmanac !== true && zb.placeable !== false) base.push(zb);
        }
      }
      return { src: this.catalog, base, pool: base, artlessCount: 0, settled: true, startedAt: 0, checkedAt: 0 };
    },

    // Zombies whose PopAnim is missing from this OBB only get the server's placeholder portrait; once the portraits have
    // loaded, those blank cards move to the end of the list
    _sinkArtlessAlmanacZombies(cache) {
      const now = typeof performance !== "undefined" ? performance.now() : Date.now();
      if (!cache.startedAt) cache.startedAt = now;
      if (now - cache.checkedAt < 400) return;
      cache.checkedAt = now;
      let pending = 0;
      const artless = new Set();
      for (let i = 0; i < cache.base.length; i++) {
        const img = this._getImg(`/api/asset/zombie/${cache.base[i].id}.png`);
        if (!img) pending++;
        else if (img.width < 17 || img.height < 17) artless.add(cache.base[i]);
      }
      if (artless.size !== cache.artlessCount) {
        cache.artlessCount = artless.size;
        cache.pool = cache.base.filter((zb) => !artless.has(zb)).concat(cache.base.filter((zb) => artless.has(zb)));
      }
      if (pending === 0 || now - cache.startedAt > 10000) cache.settled = true;
    },

    _resolveAlmanacLocString(rawStr) {
      if (!rawStr) return "";
      const s = String(rawStr).trim();
      if (s.length > 2 && s.charCodeAt(0) === 91 && s.charCodeAt(s.length - 1) === 93) {
        const inner = s.replace(/^\[|\]$/g, "");
        if (!this._almanacLocDict) {
          this._almanacLocDict = {
            STAT_SUNCOST: "SUN COST",
            STAT_RECHARGE: "RECHARGE",
            STAT_STARTING_RECHARGE: "STARTING RECHARGE",
            STAT_TOUGHNESS_PLANT: "TOUGHNESS",
            STAT_TOUGHNESS: "TOUGHNESS (APPROX.)",
            STAT_SUNPROD: "PRODUCTION TIME",
            STAT_DAMAGE: "DAMAGE",
            STAT_FIRERATE: "ATTACK COOLDOWN",
            STAT_ATTACK_COOLDOWN: "ATTACK COOLDOWN",
            STAT_ARMINGTIME: "ARMING TIME",
            STAT_AREA: "AREA",
            STAT_RANGE: "RANGE (TILES)",
            STAT_SPECIAL_ZOMBIESDRAGGED: "ZOMBIES DRAGGED",
            STAT_SPECIAL_KNOCKBACK: "KNOCKBACK DISTANCE",
            STAT_SPECIAL_SPLASH: "SPLASH DAMAGE",
            STAT_SPECIAL_FREEZE: "FREEZE DURATION",
            STAT_SPECIAL_CHILL: "CHILL DURATION",
            STAT_SPECIAL_STALL: "STALL DURATION",
            STAT_SPECIAL_STUN: "STUN DURATION",
            STAT_PLANTFOOD_POWER: "PLANT FOOD POWER",
            STAT_FAMILY: "FAMILY",
          };
        }
        if (this._almanacLocDict[inner]) return this._almanacLocDict[inner];
        if (inner === "MISSING INFO") return "";
        return inner.replace(/^STAT_(?:SPECIAL_)?/, "").replace(/_/g, " ");
      }
      return s;
    },

    _resolveAlmanacStatIconUrl(statTypeRaw) {
      const k = String(statTypeRaw || "").toLowerCase();
      if (!this._almanacStatIconDict) {
        this._almanacStatIconDict = {
          suncost: "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNCOST.png",
          recharge: "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_RECHARGE_ICON.png",
          firerate: "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_RECHARGE_ICON.png",
          armor: "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_TOUGHNESS_ICON.png",
          damage: "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_DAMAGE_ICON.png",
          area: "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_POWERAREA_ICON.png",
          range: "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_RANGE_ICON.png",
          armingtime: "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_ARMINGTIME.png",
          plantfoodpower: "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_PLANTFOOD.png",
          sunprod: "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNPRODUCTION.png",
          family: "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_FAMILY.png",
          special: "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL.png",
        };
      }
      return this._almanacStatIconDict[k] || "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL.png";
    },

    _lookupPlantStatAtTier(pcat, tierNum, statName) {
      if (!pcat || !statName) return undefined;
      const tstat = this._h1_getTierStat(pcat, tierNum);
      if (tstat) {
        if (tstat.floatStats && Object.prototype.hasOwnProperty.call(tstat.floatStats, statName) && statName !== "_src") {
          return tstat.floatStats[statName];
        }
        if (tstat.stringStats && Object.prototype.hasOwnProperty.call(tstat.stringStats, statName) && statName !== "_src") {
          return tstat.stringStats[statName];
        }
        if (tstat.props && Object.prototype.hasOwnProperty.call(tstat.props, statName) && statName !== "_src") {
          return tstat.props[statName];
        }
        if (Array.isArray(tstat.subStats)) {
          for (let si = 0; si < tstat.subStats.length; si++) {
            const sub = tstat.subStats[si];
            if (sub && sub.name === statName && sub.value !== undefined) return sub.value;
          }
        }
        if (statName === "Cost") return tstat.cost;
        if (statName === "PacketCooldown") return tstat.cooldown;
        if (statName === "StartingCooldown") return tstat.startingCooldown;
        if (statName === "Hitpoints") return tstat.hp;
      }
      const rawProps = pcat.obb && pcat.obb.props && pcat.obb.props.objdata;
      if (rawProps && Object.prototype.hasOwnProperty.call(rawProps, statName)) {
        return rawProps[statName];
      }
      return undefined;
    },

    _resolveAlmanacPowerOrProjectileValue(rawKey) {
      if (typeof rawKey !== "string" || !rawKey.trim()) return undefined;
      const key = rawKey.trim();
      const low = key.toLowerCase();
      if (!this._almanacPowerMap || this._almanacPowerMapSrc !== this.catalog) {
        this._almanacPowerMap = new Map();
        this._almanacProjMap = new Map();
        this._almanacPowerMapSrc = this.catalog;
        const rawPowers = this.catalog && this.catalog.powers;
        const powList = Array.isArray(rawPowers)
          ? rawPowers
          : (rawPowers && typeof rawPowers === "object" ? Object.entries(rawPowers).map(([k, v]) => (v && typeof v === "object" ? Object.assign({ _dictKey: k }, v) : null)) : []);
        for (let i = 0; i < powList.length; i++) {
          const pw = powList[i];
          if (!pw) continue;
          const od = (pw.obb && pw.obb.objdata) || pw;
          for (const kCand of [pw._dictKey, pw.id, pw.typeName, od && od.TypeName]) {
            if (kCand) this._almanacPowerMap.set(String(kCand).toLowerCase(), pw);
          }
        }
        const rawProjs = this.catalog && this.catalog.projectiles;
        const projList = Array.isArray(rawProjs)
          ? rawProjs
          : (rawProjs && typeof rawProjs === "object" ? Object.entries(rawProjs).map(([k, v]) => (v && typeof v === "object" ? Object.assign({ _dictKey: k }, v) : null)) : []);
        for (let i = 0; i < projList.length; i++) {
          const pr = projList[i];
          if (!pr) continue;
          const od = (pr.obb && pr.obb.objdata) || pr;
          for (const kCand of [pr._dictKey, pr.id, pr.typeName, od && od.TypeName]) {
            if (kCand) this._almanacProjMap.set(String(kCand).toLowerCase(), pr);
          }
        }
      }
      const pwHit = this._almanacPowerMap.get(low);
      if (pwHit) {
        const od = (pwHit.obb && pwHit.obb.objdata) || pwHit;
        const sub = od.DamageRadius || od.LinearBurst || od.ElectricArc || od.BouncingAttack || od;
        const dp = (sub && sub.DamageProps) || od.DamageProps || null;
        if (dp && typeof dp.BaseDamage === "number") return dp.BaseDamage;
        if (typeof od.BaseDamage === "number") return od.BaseDamage;
      }
      const prHit = this._almanacProjMap.get(low);
      if (prHit) {
        const od = (prHit.obb && prHit.obb.objdata) || prHit;
        if (typeof od.BaseDamage === "number") return od.BaseDamage;
        if (typeof prHit.baseDamage === "number") return prHit.baseDamage;
      }
      return undefined;
    },

    _formatAlmanacStatValue(val) {
      if (val === undefined || val === null || val === "") return "";
      if (typeof val === "number") {
        if (!Number.isFinite(val)) return "";
        return String(Math.round(val * 100) / 100);
      }
      const asNum = Number(val);
      if (typeof val === "string" && val.trim() !== "" && Number.isFinite(asNum)) {
        return String(Math.round(asNum * 100) / 100);
      }
      if (typeof val === "string") {
        const resolvedNum = this._resolveAlmanacPowerOrProjectileValue(val);
        if (typeof resolvedNum === "number" && Number.isFinite(resolvedNum)) {
          return String(Math.round(resolvedNum * 100) / 100);
        }
        const strs = (this.catalog && this.catalog.strings) || {};
        const bare = val.trim();
        if (typeof strs[bare] === "string" && strs[bare].trim()) {
          return strs[bare].trim();
        }
      }
      return this._resolveAlmanacLocString(val);
    },

    // {TAG} colour from LawnStrings COLOR_<TAG>: "^rrggbb^" sets a colour, "^oldclr^" goes back to the base colour
    _resolveAlmanacTagColor(tag, baseColor) {
      const strs = this.catalog && this.catalog.strings;
      const raw = strs && typeof strs[`COLOR_${tag}`] === "string" ? strs[`COLOR_${tag}`].trim() : "";
      const hex = /^\^([0-9a-fA-F]{6})\^$/.exec(raw);
      if (hex) return `#${hex[1].toLowerCase()}`;
      if (/^\^oldclr\^$/i.test(raw)) return baseColor;
      if (tag === "STAT") return ALMANAC_STAT_COLOR;
      if (tag === "KEYWORD" || tag === "FLAVOR") return baseColor;
      return null;
    },

    // Draws Almanac text with its LawnStrings markup: every \r\n is a hard line break and {STAT} / {KEYWORD} /
    // {FLAVOR} switch colour (the colour carries over to the next line, like the engine's colour codes); other
    // {TAGS} are dropped. Returns the number of lines used.
    _drawAlmanacRichText(ctx, rawText, x, y, maxW, lineH, baseColor) {
      const paras = String(rawText || "").replace(/\r\n?/g, "\n").split("\n");
      const isBlank = (p) => !p.replace(/\{[A-Z_0-9]+\}/g, "").trim();
      let firstIdx = 0;
      while (firstIdx < paras.length && isBlank(paras[firstIdx])) firstIdx++;
      let lastIdx = paras.length - 1;
      while (lastIdx >= firstIdx && isBlank(paras[lastIdx])) lastIdx--;
      let color = baseColor;
      let row = 0;
      const spaceW = ctx.measureText(" ").width;
      for (let pi = 0; pi < paras.length; pi++) {
        // Split the paragraph into words; a word keeps per-colour pieces so a colour change inside it still renders
        const words = [];
        let cur = null;
        let pendingSpace = false;
        const tagRe = /\{([A-Z_0-9]+)\}/g;
        const para = paras[pi];
        let last = 0;
        const pushText = (txt) => {
          const parts = txt.split(/(\s+)/);
          for (let k = 0; k < parts.length; k++) {
            const part = parts[k];
            if (!part) continue;
            if (/^\s+$/.test(part)) {
              cur = null;
              pendingSpace = true;
              continue;
            }
            if (!cur) {
              cur = { pieces: [], spaceBefore: pendingSpace && words.length > 0 };
              words.push(cur);
              pendingSpace = false;
            }
            cur.pieces.push({ text: part, color });
          }
        };
        let m;
        while ((m = tagRe.exec(para))) {
          if (m.index > last) pushText(para.slice(last, m.index));
          const tagColor = this._resolveAlmanacTagColor(m[1], baseColor);
          if (tagColor) color = tagColor;
          last = tagRe.lastIndex;
        }
        if (last < para.length) pushText(para.slice(last));
        if (words.length === 0) {
          // Blank line between paragraphs; leading / trailing blank lines take no space
          if (pi > firstIdx && pi < lastIdx) row++;
          continue;
        }
        let line = [];
        let lineW = 0;
        const flush = () => {
          const ly = y + row * lineH;
          for (let wi = 0; wi < line.length; wi++) {
            let px = x + line[wi].offset;
            const pieces = line[wi].word.pieces;
            for (let si = 0; si < pieces.length; si++) {
              ctx.fillStyle = pieces[si].color;
              ctx.fillText(pieces[si].text, px, ly);
              px += ctx.measureText(pieces[si].text).width;
            }
          }
          row++;
          line = [];
          lineW = 0;
        };
        for (let wi = 0; wi < words.length; wi++) {
          const w = words[wi];
          let wW = 0;
          for (let si = 0; si < w.pieces.length; si++) wW += ctx.measureText(w.pieces[si].text).width;
          let gap = line.length > 0 && w.spaceBefore ? spaceW : 0;
          if (line.length > 0 && lineW + gap + wW > maxW) {
            flush();
            gap = 0;
          }
          line.push({ word: w, offset: lineW + gap });
          lineW += gap + wW;
        }
        if (line.length) flush();
      }
      ctx.fillStyle = baseColor;
      return row;
    },

    _buildPlantAlmanacStatRows(inspCat, curTier, nextTier) {
      if (!inspCat) return [];
      const rows = [];
      const almEntries = inspCat.obb
        && inspCat.obb.almanac
        && inspCat.obb.almanac.objdata
        && Array.isArray(inspCat.obb.almanac.objdata.AlmanacDataEntries)
        ? inspCat.obb.almanac.objdata.AlmanacDataEntries
        : null;

      if (almEntries && almEntries.length > 0) {
        for (let i = 0; i < almEntries.length; i++) {
          const en = almEntries[i];
          if (!en) continue;
          const label = this._resolveAlmanacLocString(en.TypeStringID || en.StatNameAlias || en.StatName || "");
          if (!label) continue;
          const iconUrl = this._resolveAlmanacStatIconUrl(en.StatType);
          const pIdLow = String((inspCat && inspCat.id) || "").toLowerCase();
          const statKey = String(en.StatName || "");
          const fixedStr = this._resolveAlmanacLocString(en.ValueStringID || "");
          let curTxt = "";
          let nextTxt = "";
          if (pIdLow === "sunshroom" && statKey === "Almanac_Amount") {
            const fmtSunshroomAmt = (tNum) => {
              const gCap = Number(this._lookupPlantStatAtTier(inspCat, tNum, "Almanac_GrowTime") || 3);
              if (gCap <= 1) return "25";
              if (gCap === 2) return "25 / 50";
              return "25 / 50 / 75";
            };
            curTxt = fmtSunshroomAmt(curTier);
            nextTxt = fmtSunshroomAmt(nextTier);
          } else if (pIdLow === "sunshroom" && (statKey === "Almanac_Phase1GrowthTime" || statKey === "Almanac_Phase2GrowthTime")) {
            const fmtSunshroomGrow = (tNum) => {
              const rawV = Number(this._lookupPlantStatAtTier(inspCat, tNum, statKey));
              if (!Number.isFinite(rawV) || rawV <= 0 || rawV >= 90000) return "-";
              return this._formatAlmanacStatValue(rawV);
            };
            curTxt = fmtSunshroomGrow(curTier);
            nextTxt = fmtSunshroomGrow(nextTier);
          } else if (fixedStr) {
            curTxt = fixedStr;
            nextTxt = fixedStr;
          } else {
            const vCurRaw = en.StatName ? this._lookupPlantStatAtTier(inspCat, curTier, en.StatName) : undefined;
            const vNextRaw = en.StatName ? this._lookupPlantStatAtTier(inspCat, nextTier, en.StatName) : undefined;
            curTxt = this._formatAlmanacStatValue(vCurRaw);
            nextTxt = this._formatAlmanacStatValue(vNextRaw);
          }
          if (!curTxt) continue;
          rows.push({
            label,
            iconUrl,
            curTxt,
            nextTxt: nextTxt || curTxt,
            changed: Boolean(nextTier !== curTier && nextTxt && nextTxt !== curTxt),
          });
        }
      }

      if (rows.length === 0) {
        const curS = this._h1_getTierStat(inspCat, curTier);
        const nxtS = this._h1_getTierStat(inspCat, nextTier);
        const basePairs = [
          ["SUN COST", "suncost", curS.cost, nxtS.cost],
          ["RECHARGE", "recharge", curS.cooldown, nxtS.cooldown],
          ["TOUGHNESS", "armor", curS.hp, nxtS.hp],
        ];
        if (Number(curS.damage || 0) > 0 || Number(nxtS.damage || 0) > 0) {
          basePairs.push(["DAMAGE", "damage", curS.damage || 0, nxtS.damage || 0]);
        }
        for (let i = 0; i < basePairs.length; i++) {
          const bp = basePairs[i];
          const cTxt = this._formatAlmanacStatValue(bp[2]);
          const nTxt = this._formatAlmanacStatValue(bp[3]);
          rows.push({
            label: bp[0],
            iconUrl: this._resolveAlmanacStatIconUrl(bp[1]),
            curTxt: cTxt,
            nextTxt: nTxt || cTxt,
            changed: Boolean(nextTier !== curTier && nTxt && nTxt !== cTxt),
          });
        }
      }
      return rows;
    },

    _almanacMaxGridScroll() {
      const lay = this._getAlmanacLayout();
      if (this.almanacTab === "zombies") {
        const zPool = this._getAlmanacZombiePool();
        const contentRight = lay.zGridX0 + Math.max(0, zPool.length - 1) * lay.zPitchX + lay.zCardW + 16;
        return Math.max(0, contentRight - (lay.gridWell.x + lay.gridWell.w));
      }
      if (this.almanacTab === "upgrades") return 0;
      const pPool = this._getAlmanacPlantPool();
      const nCols = Math.max(1, Math.ceil(pPool.length / lay.gridRows));
      const contentRight = lay.gridX0 + (nCols - 1) * lay.pitchX + lay.cardW + 16;
      return Math.max(0, contentRight - (lay.gridWell.x + lay.gridWell.w));
    },

    _maybePlayAlmanacScrollSfx(prevPos, nextPos) {
      if (Math.floor(Math.max(0, prevPos) / 140) === Math.floor(Math.max(0, nextPos) / 140)) return;
      const now = typeof performance !== "undefined" ? performance.now() : Date.now();
      if (now - (this._lastAlmanacScrollSfxMs || 0) < 115) return;
      this._lastAlmanacScrollSfxMs = now;
      this._playSfx("Play_UI_Menu_Tab_Scroll");
    },

    _selectAlmanacGridItemAt(sx, sy) {
      const lay = this._getAlmanacLayout();
      if (!this._hitRect(sx, sy, lay.gridWell)) return false;
      if (this.almanacTab === "zombies") {
        const zPool = this._getAlmanacZombiePool();
        const scrollX = this.almanacZombieScroll || 0;
        for (let i = 0; i < zPool.length; i++) {
          const rx = Math.round(lay.zGridX0 + i * lay.zPitchX - scrollX);
          if (this._hitRect(sx, sy, { x: rx, y: lay.zGridY0, w: lay.zCardW, h: lay.zCardH })) {
            const zid = String(zPool[i].id).toLowerCase();
            this.almanacSelectedZombieId = zid;
            this.almanacStatScroll = 0;
            this._getPam("zombie", zPool[i].id);
            this._playSfx("Play_UI_Button_Almanac_Tab_Small");
            return true;
          }
        }
        return false;
      }
      if (this.almanacTab === "upgrades") {
        for (let ti = 0; ti < 3; ti++) {
          if (!this._hitRect(sx, sy, this._getAlmanacTierCardRect(ti))) continue;
          const tier = ti + 1;
          if (!this._isChooserPlantTierLocked("") && tier !== (this.chooserTier || 1)) {
            this._applyChooserGlobalTier(tier);
            if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
          }
          this._playSfx("Play_UI_Button_Almanac_Tab_Small");
          return true;
        }
        return false;
      }
      const pPool = this._getAlmanacPlantPool();
      const scrollX = this.almanacGridScroll || 0;
      for (let i = 0; i < pPool.length; i++) {
        const col = Math.floor(i / lay.gridRows);
        const row = i % lay.gridRows;
        const rx = Math.round(lay.gridX0 + col * lay.pitchX - scrollX);
        const ry = lay.gridY0 + row * lay.pitchY;
        if (this._hitRect(sx, sy, { x: rx, y: ry, w: lay.cardW, h: lay.cardH })) {
          const pid = String(pPool[i].id).toLowerCase();
          this.almanacSelectedPlantId = pid;
          this.chooserInspectedId = pid;
          this.almanacStatScroll = 0;
          this._getPam("plant", pPool[i].id);
          this._playSfx("Play_UI_Button_Almanac_Tab_Small");
          return true;
        }
      }
      return false;
    },

    _handleAlmanacPointerDown(c) {
      const lay = this._getAlmanacLayout();
      if (this._hitRect(c.sx, c.sy, lay.closeBtn)) {
        this.chooserAlmanacOpen = false;
        this._playSfx("Play_UI_Menu_Almanac_Close_Release");
        return true;
      }
      if (this._hitRect(c.sx, c.sy, lay.tabPlants)) {
        this.openAlmanac("plants", this.almanacSelectedPlantId || this.chooserInspectedId || "");
        this._playSfx("Play_UI_Menu_Almanac_Tab_Plant");
        return true;
      }
      if (this._hitRect(c.sx, c.sy, lay.tabZombies)) {
        this.openAlmanac("zombies", this.almanacSelectedZombieId || "");
        this._playSfx("Play_UI_Menu_Almanac_Tab_Zombie");
        return true;
      }
      if (this._hitRect(c.sx, c.sy, lay.tabUpgrades)) {
        this.openAlmanac("upgrades", "");
        this._playSfx("Play_UI_Menu_Almanac_Tab_Upgrades");
        return true;
      }

      if (this.almanacTab !== "zombies" && this.almanacTab !== "upgrades") {
        const pPool = this._getAlmanacPlantPool();
        const pLow = String(this.almanacSelectedPlantId || this.chooserInspectedId || (pPool[0] && pPool[0].id) || "").toLowerCase();
        const pCat = (this.plantMap && this.plantMap.get(pLow)) || pPool[0] || null;

        if (pLow && !(pCat && pCat.isImitater) && this._hitRect(c.sx, c.sy, lay.previewBox)) {
          const cOpts = typeof this.getPlantCostumeOptions === "function" ? this.getPlantCostumeOptions(pLow) : [];
          if (cOpts.length > 0 && typeof this.cyclePlantCostume === "function") {
            this.cyclePlantCostume(pLow);
          }
          return true;
        }

        if (this._hitRect(c.sx, c.sy, lay.switchTierBtn) && pCat) {
          if (pCat.isImitater) {
            if (!this._isChooserPlantTierLocked("")) {
              const prevT = this.chooserTier || 1;
              this.chooserTier = (prevT % 3) + 1;
              this.chooserPlantTiers = {};
              for (let si = 0; si < this.seedPackets.length; si++) {
                const pkt = this.seedPackets[si];
                if (!this._packetTierLocked(pkt)) {
                  this._updatePacketTier(pkt, this._resolveChooserPlantTier(pkt.imitaterOf || pkt.id));
                }
              }
              this._playSfx("Play_UI_Button_Almanac_Tab_Small");
            }
          } else {
            const maxT = (Array.isArray(pCat.tiers) && pCat.tiers.length > 1) ? Math.min(3, pCat.tiers.length) : 1;
            if (maxT > 1 && !this._isChooserPlantTierLocked(pLow)) {
              if (!this.chooserPlantTiers) this.chooserPlantTiers = {};
              const curT = this.chooserPlantTiers[pLow] || this._resolveChooserPlantTier(pLow) || 1;
              const nextT = (curT % maxT) + 1;
              this.chooserPlantTiers[pLow] = nextT;
              const chosen = this.seedPackets.find((s) => !this._packetTierLocked(s) && !s.imitaterOf && s.id.toLowerCase() === pLow);
              if (chosen && !this._isChooserPlantTierLocked(pLow)) {
                this._updatePacketTier(chosen, nextT);
              }
              this._playSfx("Play_UI_Button_Almanac_Tab_Small");
            }
          }
          return true;
        }
      }

      if (this._hitRect(c.sx, c.sy, this.almanacTab === "zombies" ? lay.zPanel : lay.statPanel)) {
        this.dragInteraction = {
          kind: "almanac_stat_scroll",
          startX: c.sx,
          startY: c.sy,
          lastY: c.sy,
          moved: false,
        };
        return true;
      }

      if (this._hitRect(c.sx, c.sy, lay.gridWell)) {
        // Touching a gliding grid stops it without picking a card
        const wasGliding = Math.abs(this._almanacGridFlingV || 0) > 40;
        this._almanacGridFlingV = 0;
        this.dragInteraction = {
          kind: "almanac_grid_scroll",
          startX: c.sx,
          startY: c.sy,
          lastX: c.sx,
          lastY: c.sy,
          moved: false,
          lastT: typeof performance !== "undefined" ? performance.now() : Date.now(),
          vel: 0,
          stoppedGlide: wasGliding,
        };
        return true;
      }

      return true;
    },

    _handleAlmanacPointerMove(c) {
      const drag = this.dragInteraction;
      if (!drag) return false;
      if (drag.kind === "almanac_stat_scroll") {
        const dy = c.sy - drag.lastY;
        drag.lastY = c.sy;
        const maxStat = Math.max(0, Number(this._almanacStatMaxScroll || 0));
        // As in the game the text can be pulled past either end, harder the further it goes, and springs back on release
        if (typeof drag.rawScroll !== "number") drag.rawScroll = this.almanacStatScroll || 0;
        drag.rawScroll -= dy;
        this.almanacStatScroll = this._rubberBandAlmanacScroll(drag.rawScroll, maxStat);
        return true;
      }
      if (drag.kind === "almanac_grid_scroll") {
        const maxGrid = this._almanacMaxGridScroll();
        const delta = c.sx - (typeof drag.lastX === "number" ? drag.lastX : drag.startX);
        drag.lastX = c.sx;
        drag.lastY = c.sy;
        if (this.almanacTab === "zombies") {
          const prevZ = this.almanacZombieScroll || 0;
          this.almanacZombieScroll = clamp(prevZ - delta, 0, maxGrid);
          this._maybePlayAlmanacScrollSfx(prevZ, this.almanacZombieScroll);
        } else if (this.almanacTab !== "upgrades") {
          // Both Plant (3-row column-major) and Zombie trays scroll horizontally left-to-right
          const prevP = this.almanacGridScroll || 0;
          this.almanacGridScroll = clamp(prevP - delta, 0, maxGrid);
          this._maybePlayAlmanacScrollSfx(prevP, this.almanacGridScroll);
        }
        // Smoothed swipe speed (scroll px/s) for the glide after release
        const now = typeof performance !== "undefined" ? performance.now() : Date.now();
        const dts = Math.max(1, now - (drag.lastT || now)) / 1000;
        drag.vel = (drag.vel || 0) * 0.6 + (-delta / dts) * 0.4;
        drag.lastT = now;
        return true;
      }
      return false;
    },

    // Overscroll past [0, max] approaches 160px with growing resistance
    _rubberBandAlmanacScroll(raw, max) {
      const span = 160;
      if (raw < 0) return -span * (1 - 1 / (1 + (-raw * 0.55) / span));
      if (raw > max) return max + span * (1 - 1 / (1 + ((raw - max) * 0.55) / span));
      return raw;
    },

    // Slides an over-pulled description back to its end once the drag is released
    _springAlmanacStatScroll() {
      const now = typeof performance !== "undefined" ? performance.now() : Date.now();
      const dt = clamp((now - (this._almanacSpringAt || now)) / 1000, 0, 0.05);
      this._almanacSpringAt = now;
      const drag = this.dragInteraction;
      if (drag && drag.kind === "almanac_stat_scroll") return;
      const cur = this.almanacStatScroll || 0;
      const target = clamp(cur, 0, Math.max(0, Number(this._almanacStatMaxScroll || 0)));
      if (cur === target) return;
      const next = cur + (target - cur) * Math.min(1, dt * 14);
      this.almanacStatScroll = Math.abs(next - target) < 0.5 ? target : next;
    },

    // A flicked card grid keeps gliding with the swipe speed and slows down like the game's scroll views
    _stepAlmanacGridFling() {
      const now = typeof performance !== "undefined" ? performance.now() : Date.now();
      const dt = clamp((now - (this._almanacFlingAt || now)) / 1000, 0, 0.05);
      this._almanacFlingAt = now;
      let v = this._almanacGridFlingV || 0;
      if (!v) return;
      const drag = this.dragInteraction;
      if (drag && drag.kind === "almanac_grid_scroll") return;
      if (this._almanacGridFlingTab !== this.almanacTab) {
        this._almanacGridFlingV = 0;
        return;
      }
      const key = this.almanacTab === "zombies" ? "almanacZombieScroll" : "almanacGridScroll";
      const maxGrid = this._almanacMaxGridScroll();
      let pos = (this[key] || 0) + v * dt;
      if (pos <= 0 || pos >= maxGrid) {
        pos = clamp(pos, 0, maxGrid);
        v = 0;
      } else {
        v *= Math.exp(-2.0 * dt);
        if (Math.abs(v) < 15) v = 0;
      }
      this[key] = pos;
      this._almanacGridFlingV = v;
    },

    _handleAlmanacPointerUp(c, drag) {
      if (drag && drag.kind === "almanac_grid_scroll") {
        if (!drag.moved) {
          if (!drag.stoppedGlide) this._selectAlmanacGridItemAt(c.sx, c.sy);
        } else {
          // Only a swipe still moving when the finger lifts starts a glide
          const now = typeof performance !== "undefined" ? performance.now() : Date.now();
          const fresh = now - (drag.lastT || 0) < 90;
          this._almanacGridFlingV = fresh ? clamp(drag.vel || 0, -6000, 6000) : 0;
          this._almanacGridFlingTab = this.almanacTab;
          this._almanacFlingAt = now;
        }
        return true;
      }
      if (drag && drag.kind === "almanac_stat_scroll") {
        return true;
      }
      return false;
    },

    _handleAlmanacWheel(c, deltaY) {
      const lay = this._getAlmanacLayout();
      const step = deltaY > 0 ? 64 : -64;
      if (this._hitRect(c.sx, c.sy, this.almanacTab === "zombies" ? lay.zPanel : lay.statPanel)) {
        const prevS = this.almanacStatScroll || 0;
        const maxStat = Math.max(0, Number(this._almanacStatMaxScroll || 0));
        this.almanacStatScroll = clamp(prevS + step, 0, maxStat);
        if (this.almanacStatScroll !== prevS) this._maybePlayAlmanacScrollSfx(prevS, prevS + 145);
        return true;
      }
      if (this._hitRect(c.sx, c.sy, lay.gridWell)) {
        const maxGrid = this._almanacMaxGridScroll();
        if (this.almanacTab === "zombies") {
          const prevZ = this.almanacZombieScroll || 0;
          this.almanacZombieScroll = clamp(prevZ + Math.sign(step) * lay.zPitchX * 3, 0, maxGrid);
          if (this.almanacZombieScroll !== prevZ) this._maybePlayAlmanacScrollSfx(prevZ, prevZ + 145);
        } else if (this.almanacTab !== "upgrades") {
          const prevP = this.almanacGridScroll || 0;
          this.almanacGridScroll = clamp(prevP + Math.sign(step) * lay.pitchX * 3, 0, maxGrid);
          if (this.almanacGridScroll !== prevP) this._maybePlayAlmanacScrollSfx(prevP, prevP + 145);
        }
        return true;
      }
      return false;
    },

    // Almanac description scrollbar as in the game: GENERAL_SCROLLBAR_BKGD track with a GENERAL_SCROLLBAR thumb whose
    // length is the visible share of the text; nothing is drawn when the text fits
    _drawAlmanacStatScrollbar(ctx, trk, scrollY, viewH, contentH) {
      const maxScroll = Math.max(0, contentH - viewH);
      if (maxScroll <= 0.5) return;
      // While the text is pulled past an end the thumb shortens from that end and stays pinned to it
      const over = scrollY < 0 ? -scrollY : Math.max(0, scrollY - maxScroll);
      const thumbH = Math.max(trk.w, clamp(trk.h * (viewH / contentH), 36, trk.h) - over * (trk.h / viewH));
      const thumbY = scrollY < 0
        ? trk.y
        : (scrollY > maxScroll ? trk.y + trk.h - thumbH : trk.y + clamp(scrollY / maxScroll, 0, 1) * (trk.h - thumbH));
      this._drawVertCapsule(ctx, this._getImg("/api/asset/ui/IMAGE_UI_ALMANAC_GENERAL_SCROLLBAR_BKGD.png"), trk.x, trk.y, trk.w, trk.h, "#cfc7aa", "#8d8468");
      this._drawVertCapsule(ctx, this._getImg("/api/asset/ui/IMAGE_UI_ALMANAC_GENERAL_SCROLLBAR.png"), trk.x, thumbY, trk.w, thumbH, "#efe7c6", "#6f6650");
    },

    // Capsule sprite stretched vertically: the top and bottom halves keep their round caps
    _drawVertCapsule(ctx, img, x, y, w, h, fill, stroke) {
      if (img && img.width > 1) {
        const iw = img.width;
        const ih = img.height;
        const capSrc = Math.max(1, Math.floor(ih / 2) - 1);
        const capDst = Math.min(h / 2, capSrc * (w / iw));
        ctx.drawImage(img, 0, 0, iw, capSrc, x, y, w, capDst);
        ctx.drawImage(img, 0, capSrc, iw, ih - capSrc * 2, x, y + capDst, w, h - capDst * 2);
        ctx.drawImage(img, 0, ih - capSrc, iw, capSrc, x, y + h - capDst, w, capDst);
        return;
      }
      ctx.beginPath();
      ctx.roundRect(x, y, w, h, w / 2);
      ctx.fillStyle = fill;
      ctx.fill();
      ctx.strokeStyle = stroke;
      ctx.lineWidth = 1.5;
      ctx.stroke();
    },

    // Text above / below the visible part of a scrolling Almanac panel fades into the panel colour
    _drawAlmanacScrollFades(ctx, rect, scrollY, maxScroll, rgb) {
      const fadeH = 26;
      const [r, g, b] = rgb;
      if (scrollY > 0.5) {
        const gTop = ctx.createLinearGradient(0, rect.y, 0, rect.y + fadeH);
        gTop.addColorStop(0, `rgba(${r}, ${g}, ${b}, 1)`);
        gTop.addColorStop(1, `rgba(${r}, ${g}, ${b}, 0)`);
        ctx.fillStyle = gTop;
        ctx.fillRect(rect.x, rect.y, rect.w, fadeH);
      }
      if (scrollY < maxScroll - 0.5) {
        const yB = rect.y + rect.h - fadeH;
        const gBot = ctx.createLinearGradient(0, yB, 0, yB + fadeH);
        gBot.addColorStop(0, `rgba(${r}, ${g}, ${b}, 0)`);
        gBot.addColorStop(1, `rgba(${r}, ${g}, ${b}, 1)`);
        ctx.fillStyle = gBot;
        ctx.fillRect(rect.x, yB, rect.w, fadeH);
      }
    },

    // Zombie Almanac stats from the ZombieStats list of the zombie's props, as the game shows them: Type picks the
    // label (STAT_TOUGHNESS "TOUGHNESS (APPROX.)", STAT_SPEED "SPEED (APPROX.)") and Value names the LawnStrings
    // STAT_<GROUP>_<VALUE> entry holding the number (damage4 -> STAT_DAMAGE_DAMAGE4 "600", speed2 -> "100%").
    // Zombies without a speed entry (Zombie King, bosses) show toughness only.
    _getAlmanacZombieStats(zCat) {
      const strs = (this.catalog && this.catalog.strings) || {};
      if (!this._almanacStatValueKeys || this._almanacStatValueKeysSrc !== strs) {
        const bySuffix = new Map();
        for (const k of Object.keys(strs)) {
          if (k.indexOf("STAT_") !== 0) continue;
          const parts = k.split("_");
          if (parts.length < 3) continue;
          const suf = parts[parts.length - 1].toLowerCase();
          if (!bySuffix.has(suf)) bySuffix.set(suf, k);
        }
        this._almanacStatValueKeys = bySuffix;
        this._almanacStatValueKeysSrc = strs;
      }
      const od = (zCat && zCat.obb && zCat.obb.props && zCat.obb.props.objdata) || {};
      const list = Array.isArray(od.ZombieStats) ? od.ZombieStats : [];
      const out = [];
      for (let i = 0; i < list.length; i++) {
        const e = list[i];
        if (!e || !e.Type) continue;
        const type = String(e.Type).toLowerCase();
        const valKey = this._almanacStatValueKeys.get(String(e.Value || "").toLowerCase());
        const value = valKey ? String(strs[valKey] || "") : "";
        if (!value) continue;
        out.push({
          label: String(strs[`STAT_${type.toUpperCase()}`] || type.toUpperCase()),
          value,
          iconUrl: type === "speed"
            ? "/api/asset/ui/IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIESPEED_ICON.png"
            : "/api/asset/ui/IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIETOUGHNESS_ICON.png",
        });
      }
      return out;
    },

    // LawnStrings key of a zombie's Almanac name: the catalog nameKey, or ZOMBIE_<ID> for types the catalog left
    // unnamed even though the strings exist (football, beghouled*, caketank)
    _resolveAlmanacZombieNameKey(zCat) {
      if (!zCat) return "";
      if (zCat.nameKey) return String(zCat.nameKey);
      const strs = (this.catalog && this.catalog.strings) || {};
      const guess = `ZOMBIE_${String(zCat.id || "").toUpperCase()}`;
      return typeof strs[guess] === "string" ? guess : "";
    },

    _getAlmanacZombieName(zCat) {
      if (!zCat) return "";
      const low = String(zCat.id || "").toLowerCase();
      if (zCat.name && String(zCat.name).toLowerCase() !== low) return String(zCat.name);
      const key = this._resolveAlmanacZombieNameKey(zCat);
      const strs = (this.catalog && this.catalog.strings) || {};
      return (key && typeof strs[key] === "string" && strs[key].trim()) || String(zCat.name || zCat.id || "");
    },

    // Zombie Almanac text from LawnStrings: <NameKey>_DESCRIPTION_HEADER (summary line) and <NameKey>_DESCRIPTION (body)
    _getAlmanacZombieText(zCat) {
      const strs = (this.catalog && this.catalog.strings) || {};
      const key = this._resolveAlmanacZombieNameKey(zCat);
      const header = String((key && strs[`${key}_DESCRIPTION_HEADER`]) || (zCat && zCat.tooltip) || "").trim();
      const body = String((key && strs[`${key}_DESCRIPTION`]) || "");
      return { header, body };
    },

    // Full-health layer & rig state of a catalog zombie for Almanac previews and baked card thumbnails:
    // carries full OBB metadata, class flags, stage-0 Zomboss state, intact props (poncho, surfboard, laptop, newspaper,
    // shovel, stilts, perched parrot, bull rider, cockpit/back Imp), and 100%-HP armors with zero damage/wound overlays.
    _getAlmanacZombieLayerState(zCat) {
      if (!this._almanacZombieLayerStates || this._almanacZombieLayerStatesSrc !== this.catalog) {
        this._almanacZombieLayerStates = new Map();
        this._almanacZombieLayerStatesSrc = this.catalog;
        this._almanacZombieCardCanvases = new Map();
      }
      const low = String((zCat && zCat.id) || "").toLowerCase();
      let st = this._almanacZombieLayerStates.get(low);
      if (st) return st;
      const zSpec = typeof this._h3_resolveZombieSpec === "function" ? this._h3_resolveZombieSpec(zCat.id) : null;
      if (zSpec) {
        const idx = this._h3_ensureZombieEngineIndex();
        const chainSet = new Set(zSpec.classChain || []);
        const rawGetProp = typeof zSpec.getProp === "function" ? zSpec.getProp : () => undefined;
        // Force deterministic intact outer Poncho (hide inner metal grate while outer PonchoHealth > 0) in Almanac previews
        const previewSpec = chainSet.has("ZombiePoncho")
          ? Object.assign({}, zSpec, {
              getProp: (fieldName) => {
                if (fieldName === "PlateProbability" && Number(rawGetProp("PonchoHealth") ?? 60) > 0) return 0;
                return rawGetProp(fieldName);
              },
            })
          : zSpec;
        const armors = this._h3_buildRuntimeArmors(previewSpec.armorsSrc, previewSpec);
        const armorLayers = [];
        for (const ar of armors) {
          for (const ly of (ar.layers || [])) if (!armorLayers.includes(ly)) armorLayers.push(ly);
        }
        const armorToggleLayers = [];
        if (idx.toggleTemplate) {
          for (const key of ["all", zSpec.animRigClass]) {
            const arr = idx.toggleTemplate[key];
            if (!Array.isArray(arr)) continue;
            for (const ly of arr) if (ly && !armorToggleLayers.includes(ly)) armorToggleLayers.push(ly);
          }
        }
        const maxHpVal = Math.max(1, Number(rawGetProp("Hitpoints") || 100));
        const isChairlessRacer = zSpec.zombieClass === "ZombieZcorpRacerZombie";
        const isHelpdesk = chainSet.has("ZombieZCorpHelpdesk");
        const isZombossMech = Array.from(chainSet).some((c) => String(c).indexOf("ZombieZombossMech") === 0);
        st = Object.assign({}, zSpec, {
          obb: zCat.obb || zSpec.obb || null,
          armors,
          armorLayers,
          armorToggleLayers,
          hp: maxHpVal,
          maxHp: maxHpVal,
          isBull: chainSet.has("ZombieBull"),
          isHelpdesk,
          isNewspaper: chainSet.has("ZombieModernNewspaper") || chainSet.has("ZombieBigHeadNewspaper"),
          isZcorpChair: chainSet.has("ZombieZcorpRacer") && !isChairlessRacer,
          isStiltwalker: chainSet.has("ZombieStiltWalker"),
          isBigHeadBalloon: chainSet.has("ZombieBigHeadBalloon"),
          isSurfer: chainSet.has("ZombieBeachSurfer"),
          isPirateCaptain: chainSet.has("ZombiePirateCaptain"),
          isExcavator: chainSet.has("ZombieExcavator"),
          isBug: chainSet.has("ZombieLostCityBug"),
          isZombossMech,
          zombossStageIdx: 0,
          impThrown: false,
          impAmmoThrownCount: 0,
          hiddenImpProjectileLayers: [],
          droppedSurfboard: false,
          _isSurfingWater: false,
          _parrotAway: false,
          _parrotDead: false,
          shovelLost: false,
          newspaperLost: false,
          _newspaperBurnedByFire: false,
          laptopLost: false,
          laptopThrown: false,
          thrownRider: false,
          stiltsLost: false,
          balloonPopped: false,
          racerSlammed: isChairlessRacer,
          jamActive: false,
          inAlmanac: true,
        });
      } else {
        st = {
          id: zCat.id,
          obb: zCat.obb || null,
          zombieClass: zCat.zombieClass || "",
          classChain: zCat.classChain || [],
          animRigClass: zCat.animRigClass,
          flagType: zCat.flagType,
          hp: 1,
          maxHp: 1,
          inAlmanac: true,
        };
      }
      this._almanacZombieLayerStates.set(low, st);
      return st;
    },

    // Renders & caches a crisp 2x Retina offscreen <canvas> portrait of a zombie in its exact full-health Almanac state
    // (cone, bucket, brick, poncho, newspaper, laptop, surfboard, shovel, clean Zomboss/Gargantuar/Bull/Bug/Camel).
    // Returns null while the PAM or any of its atlases are still loading.
    // Horizontal bounds of the rig's first frame, relative to its draw anchor, over every visible layer: what
    // PopAnimRig::vfunc_16 (0x9e03b0) measures once, when the Almanac card is built.
    _getAlmanacPamFrameSpan(pam, clipName, filterFn) {
      if (!pam || !pam.images) return null;
      const clip = this._h5_resolvePamClipWithFallback(pam, clipName || "idle");
      if (!clip) return null;
      const anc = this._h5_resolvePamAnchor(pam, null);
      const calls = this._h5_resolvePamClipFrameCalls(pam, clip, 0) || [];
      let minX = Infinity, maxX = -Infinity;
      for (let i = 0; i < calls.length; i++) {
        const c = calls[i];
        if (!c || c[7] <= 0.05) continue;
        if (filterFn && !filterFn(c[8], c.length > 10 ? c[10] : -1, c[0], c)) continue;
        const im = pam.images[c[0]];
        if (!im || this._h5_isDummyPamImage(im)) continue;
        const x0 = c[5] - anc[0];
        const wx = c[1] * im.aw;
        const hx = c[3] * im.ah;
        minX = Math.min(minX, x0, x0 + wx, x0 + hx, x0 + wx + hx);
        maxX = Math.max(maxX, x0, x0 + wx, x0 + hx, x0 + wx + hx);
      }
      return minX < maxX ? { minX, maxX } : null;
    },

    _getAlmanacZombieCardCanvas(zCat, cardW = 102, cardH = 147, withBackdrop = false) {
      if (!zCat || !zCat.id || typeof document === "undefined") return null;
      // the rig is the asset's, as in battle (a level type has its own id but its base zombie's rig)
      const zpam = this._getPam("zombie", zCat.assetId || zCat.id);
      if (!zpam || !this._isPamAtlasReady(zpam)) return null;
      const childRigsPre = typeof this._h5_getZombieAttachedChildRigs === "function"
        ? this._h5_getZombieAttachedChildRigs(zCat, zpam, "idle", 1.0)
        : [];
      for (let cri = 0; cri < childRigsPre.length; cri++) {
        if (!childRigsPre[cri].pam || !this._isPamAtlasReady(childRigsPre[cri].pam)) return null;
      }
      if (!this._almanacZombieCardCanvases || this._almanacZombieLayerStatesSrc !== this.catalog) {
        this._almanacZombieCardCanvases = new Map();
      }
      const bgImg = withBackdrop
        ? (this._getImg(this._resolveCardBackdropUrl(zCat)) || this._getImg("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png"))
        : null;
      if (withBackdrop && bgImg && !(bgImg.width > 1)) return null;

      const low = String(zCat.id).toLowerCase();
      const targetW = Math.max(32, Math.round(cardW * 2));
      const targetH = Math.max(32, Math.round(cardH * 2));
      const cacheKey = `${low}:${targetW}x${targetH}:${withBackdrop ? "bg1" : "bg0"}`;
      const cached = this._almanacZombieCardCanvases.get(cacheKey);
      if (cached) return cached;

      const rigApi = window.SolsticeAnimRig;
      const zLayerState = this._getAlmanacZombieLayerState(zCat);
      const activeTag = this._getZombieActiveArmorTag(zLayerState);
      const zFilter = rigApi
        ? rigApi.buildZombieLayerFilter(zLayerState, zpam, activeTag, 1.0)
        : null;
      let zIdleClip = rigApi && typeof rigApi.selectZombieClipAndTime === "function"
        ? (rigApi.selectZombieClipAndTime({ mode: "almanac", animTime: 0 }, zLayerState, zpam).clip || "idle")
        : "idle";
      let zBnd = typeof this._h5_getCompositeZombieVisualBounds === "function"
        ? this._h5_getCompositeZombieVisualBounds(zCat, zpam, `${low}:almanac_zombie_v7`, zFilter, zIdleClip, 1.0, zLayerState)
        : this._getPamPlantVisualBounds(zpam, `${low}:almanac_zombie_v7:${zIdleClip}`, zFilter, zIdleClip);
      if (!zBnd && zpam.clips) {
        const altClips = ["attack", "idle", "walk", "animation", ...Object.keys(zpam.clips)];
        for (let ai = 0; ai < altClips.length; ai++) {
          const ck = altClips[ai];
          if (!zpam.clips[ck] || ck === zIdleClip) continue;
          const tryBnd = typeof this._h5_getCompositeZombieVisualBounds === "function"
            ? this._h5_getCompositeZombieVisualBounds(zCat, zpam, `${low}:almanac_zombie_v7`, zFilter, ck, 1.0, zLayerState)
            : this._getPamPlantVisualBounds(zpam, `${low}:almanac_zombie_v7:${ck}`, zFilter, ck);
          if (tryBnd) {
            zIdleClip = ck;
            zBnd = tryBnd;
            break;
          }
        }
      }
      if (!zBnd) return null;

      const cvs = document.createElement("canvas");
      cvs.width = targetW;
      cvs.height = targetH;
      const octx = cvs.getContext("2d");
      if (!octx) return null;

      if (withBackdrop && bgImg && bgImg.width > 1) {
        this._drawCardBackdropCenterCropped(octx, bgImg, { x: 0, y: 0, w: targetW, h: targetH });
      }

      const visMaxY = zBnd.maxY;
      const visW = Math.max(18, zBnd.maxX - zBnd.minX) * PAM_SCALE;
      const visH = Math.max(18, visMaxY - zBnd.minY) * PAM_SCALE;
      const zPropsOd = (zCat.obb && zCat.obb.props && zCat.obb.props.objdata) || {};
      const zTypeOd = (zCat.obb && zCat.obb.type && zCat.obb.type.objdata) || {};
      const rawAlmScale = Number(zPropsOd.AlmanacScale || zTypeOd.AlmanacScale) || 0;
      const isBossCard = rawAlmScale > 1.2 || Boolean(zCat.isBoss);
      const padX = Math.round(targetW * (withBackdrop ? 0.04 : (isBossCard ? 0.05 : 0.08)));
      const padY = Math.round(targetH * (withBackdrop ? 0.04 : (isBossCard ? 0.05 : 0.08)));
      const zMaxScale = (rawAlmScale > 0 ? rawAlmScale : (isBossCard ? 1.8 : 1.0)) * 2.0;
      // On Almanac packet cards (withBackdrop), frame wide Gargantuars / Mechs cleanly by vertical torso height
      // rather than shrinking the entire sprite to 0.25x due to wide horizontal clubs or limbs
      const fitWScale = (targetW - padX * 2) / visW;
      const fitHScale = (targetH - padY * 2) / visH;
      const zScale = withBackdrop && (zCat.isGarg || isBossCard || visW > visH * 1.15)
        ? Math.min(zMaxScale, Math.max(fitWScale, Math.min(fitHScale * 1.12, fitWScale * 1.55)))
        : Math.min(zMaxScale, fitWScale, fitHScale);
      const effS = PAM_SCALE * zScale;
      const zDrawX = targetW * 0.5 - ((zBnd.minX + zBnd.maxX) * 0.5) * effS;
      const zDrawY = (withBackdrop ? targetH * 0.54 : targetH * 0.52) - ((zBnd.minY + visMaxY) * 0.5) * effS;

      const prevOff = this._renderOffsetX;
      this._renderOffsetX = 0;
      let drew = false;
      const isMultiCamelCard = rigApi && typeof this._h5_isMultiCamelPreviewTarget === "function" && this._h5_isMultiCamelPreviewTarget(zCat);
      if (isMultiCamelCard) {
        const cardPam = (String(zCat.popAnim || "") === "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL_ALMANAC" && this._getPam("popanim", "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL")) || zpam;
        const roles = this._h5_resolveMultiCamelRoles(zCat);
        const stepRaw = roles.length >= 6 ? 36 : (roles.length === 4 ? 48 : 54);
        const totSpanW = visW + (roles.length - 1) * stepRaw * PAM_SCALE;
        const cScale = Math.min(zMaxScale, (targetW - padX * 1.3) / Math.max(24, totSpanW), (targetH - padY * 2) / visH);
        const cEff = PAM_SCALE * cScale;
        const startX = targetW * 0.5 - ((zBnd.minX + zBnd.maxX) * 0.5) * cEff - ((roles.length - 1) * stepRaw * cEff) * 0.5;
        const cDrawY = targetH * 0.54 - ((zBnd.minY + visMaxY) * 0.5) * cEff;
        for (let ci = roles.length - 1; ci >= 0; ci--) {
          const segSt = { ...zLayerState, _camelSegmentRole: roles[ci] };
          const segFlt = rigApi.buildZombieLayerFilter(segSt, cardPam, activeTag, 1.0);
          if (this._drawPamRig(octx, cardPam, zIdleClip, ci * 0.16, startX + ci * stepRaw * cEff, cDrawY, cScale, 1.0, segFlt)) drew = true;
        }
      } else {
        const pAnc = this._h5_resolvePamAnchor(zpam, null);
        const childRigs = typeof this._h5_getZombieAttachedChildRigs === "function"
          ? this._h5_getZombieAttachedChildRigs(zCat, zpam, zIdleClip, 1.0)
          : [];
        for (let cri = 0; cri < childRigs.length; cri++) {
          const cr = childRigs[cri];
          if (cr.pam) {
            const cFlt = rigApi ? rigApi.buildZombieLayerFilter(zLayerState, cr.pam, activeTag, 1.0) : null;
            if (this._drawPamRig(octx, cr.pam, cr.clip, 0, zDrawX, zDrawY, zScale, 1.0, cFlt, 1.0, pAnc)) drew = true;
          }
        }
        if (this._drawPamRig(octx, zpam, zIdleClip, 0, zDrawX, zDrawY, zScale, 1.0, zFilter)) drew = true;
      }
      this._renderOffsetX = prevOff;
      if (!drew) return null;

      this._almanacZombieCardCanvases.set(cacheKey, cvs);
      return cvs;
    },

    getZombiePortraitDataUrl(zombieId, w = 88, h = 112) {
      if (!zombieId || !this.zombieMap) return "";
      const zCat = this.zombieMap.get(String(zombieId).toLowerCase());
      if (!zCat) return "";
      const cvs = this._getAlmanacZombieCardCanvas(zCat, w * 0.5, h * 0.5);
      if (!cvs || typeof cvs.toDataURL !== "function") return "";
      if (!this._zombiePortraitDataUrls) this._zombiePortraitDataUrls = new Map();
      const key = `${String(zCat.id).toLowerCase()}:${w}x${h}`;
      let url = this._zombiePortraitDataUrls.get(key);
      if (!url) {
        try {
          url = cvs.toDataURL("image/png");
          if (url) this._zombiePortraitDataUrls.set(key, url);
        } catch (_e) {
          return "";
        }
      }
      return url || "";
    },

    _renderChooserAlmanacOverlay(ctx, W, H, inspCatHint) {
      this._springAlmanacStatScroll();
      this._stepAlmanacGridFling();
      const lay = this._getAlmanacLayout();
      const activeTab = this.almanacTab === "zombies" || this.almanacTab === "upgrades" ? this.almanacTab : "plants";
      const pPool = this._getAlmanacPlantPool();
      const zPool = this._getAlmanacZombiePool();

      ctx.save();
      ctx.fillStyle = "rgba(5, 10, 14, 0.94)";
      this._fillView(ctx);

      // Top currency counters
      const gemIcon = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_GEM.png");
      const coinIcon = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_COIN.png");
      if (gemIcon && gemIcon.width > 1) ctx.drawImage(gemIcon, 926, 18, 56, 44);
      const gemCountStr = Number(this.gems ?? 705).toLocaleString("en-US");
      this._drawPvzText(ctx, gemCountStr, 992, 52, "34px 'PvZCafeteria', sans-serif", PVZ_TXT.counter, "left");
      if (coinIcon && coinIcon.width > 1) ctx.drawImage(coinIcon, 1066, 14, 52, 50);
      const coinCountStr = Number(this.coins ?? 1707300).toLocaleString("en-US");
      this._drawPvzText(ctx, coinCountStr, 1126, 51, "28px 'PvZCafeteria', sans-serif", PVZ_TXT.counter, "left");

      // Close tab & inactive tabs tuck cleanly behind the top silver bar of DIALOGBORDER (just like 768p device capture)
      const closeTabImg = this._getImg("/api/asset/ui/IMAGE_UI_ALMANAC_TABS_CLOSE_TAB.png")
        || this._getImg("/api/asset/ui/IMAGE_UI_QUESTS_CLOSE_BTN.png");
      if (closeTabImg && closeTabImg.width > 1) {
        ctx.drawImage(closeTabImg, lay.closeBtn.x, lay.closeBtn.y, lay.closeBtn.w, lay.closeBtn.h);
      }

      const tabSpecs = [
        {
          id: "plants",
          rect: lay.tabPlants,
          activeUrl: "/api/asset/ui/IMAGE_UI_ALMANAC_TABS_PLANTS_ACTIVE.png",
          downUrl: "/api/asset/ui/IMAGE_UI_ALMANAC_TABS_PLANTS_DOWN.png",
          iconUrl: "/api/asset/ui/IMAGE_UI_STORE_TABICONS_PLANTS.png",
        },
        {
          id: "zombies",
          rect: lay.tabZombies,
          activeUrl: "/api/asset/ui/IMAGE_UI_ALMANAC_TABS_ZOMBIES_ACTIVE.png",
          downUrl: "/api/asset/ui/IMAGE_UI_ALMANAC_TABS_ZOMBIES_DOWN.png",
          iconUrl: "/api/asset/ui/IMAGE_UI_STORE_TABICONS_ZOMBIES.png",
        },
        {
          id: "upgrades",
          rect: lay.tabUpgrades,
          activeUrl: "/api/asset/ui/IMAGE_UI_ALMANAC_TABS_UPGRADES_ACTIVE.png",
          downUrl: "/api/asset/ui/IMAGE_UI_ALMANAC_TABS_UPGRADES_DOWN.png",
          iconUrl: "/api/asset/ui/IMAGE_UI_STORE_TABICONS_UPGRADES.png",
        },
      ];
      const drawTabIcon = (ts, centerY) => {
        const icon = this._getImg(ts.iconUrl);
        if (!icon || icon.width <= 1) return;
        const sz = 60;
        ctx.drawImage(icon, Math.round(ts.rect.x + (ts.rect.w - sz) * 0.5), Math.round(centerY - sz * 0.5), sz, sz);
      };
      for (let ti = 0; ti < tabSpecs.length; ti++) {
        const ts = tabSpecs[ti];
        if (ts.id === activeTab) continue;
        const downImg = this._getImg(ts.downUrl);
        if (downImg && downImg.width > 1) {
          ctx.drawImage(downImg, ts.rect.x, ts.rect.y + 4, ts.rect.w, 84);
        }
        drawTabIcon(ts, ts.rect.y + 43);
      }

      // Outer dialog slate body (drawn BEFORE flush bottom tray and BEFORE DIALOGBORDER so corners tuck seamlessly under the silver rim)
      const dlg = lay.dialog;
      const dlgTex = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
      const dlgBorder = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(dlg.x + 13, dlg.y + 13, dlg.w - 26, dlg.h - 26, 26);
      ctx.clip();
      ctx.fillStyle = "#32323a";
      ctx.fillRect(dlg.x + 10, dlg.y + 10, dlg.w - 20, dlg.h - 20);
      if (dlgTex && dlgTex.width > 1) {
        ctx.save();
        ctx.globalAlpha = 0.28;
        ctx.drawImage(dlgTex, dlg.x + 10, dlg.y + 10, dlg.w - 20, dlg.h - 20);
        ctx.restore();
      }
      ctx.restore();

      const lc = lay.leftCard;
      const sp = lay.statPanel;
      const gw = lay.gridWell;
      const trayClipX = dlg.x + 13;
      const trayClipY = gw.y;
      const trayClipW = dlg.w - 26;
      const trayClipH = (dlg.y + dlg.h - 13) - gw.y;

      const drawFlushTrayShellOpen = () => {
        ctx.fillStyle = "rgba(80, 82, 94, 0.58)";
        ctx.fillRect(trayClipX + 2, trayClipY - 1, trayClipW - 4, 1);
        ctx.save();
        ctx.beginPath();
        ctx.roundRect(trayClipX, trayClipY, trayClipW, trayClipH, [0, 0, 26, 26]);
        ctx.clip();
        ctx.fillStyle = "#303038";
        ctx.fillRect(trayClipX - 1, trayClipY - 1, trayClipW + 2, trayClipH + 2);
      };

      const drawFlushTrayShellClose = (curScrollX, maxScrollX) => {
        // Recessed top shelf crease & inner drop shadow (y = 480..489 in 768p device capture)
        ctx.fillStyle = "#101013";
        ctx.fillRect(trayClipX, trayClipY, trayClipW, 1.5);
        const topSh = ctx.createLinearGradient(0, trayClipY + 1, 0, trayClipY + 10);
        topSh.addColorStop(0, "rgba(10, 10, 14, 0.72)");
        topSh.addColorStop(1, "rgba(10, 10, 14, 0)");
        ctx.fillStyle = topSh;
        ctx.fillRect(trayClipX, trayClipY + 1, trayClipW, 9);

        // Subtle bottom inner shadow right before the bottom silver rim
        const botY = dlg.y + dlg.h - 21;
        const botSh = ctx.createLinearGradient(0, botY - 6, 0, botY + 2);
        botSh.addColorStop(0, "rgba(10, 10, 14, 0)");
        botSh.addColorStop(1, "rgba(10, 10, 14, 0.42)");
        ctx.fillStyle = botSh;
        ctx.fillRect(trayClipX, botY - 6, trayClipW, 10);

        // Flush left/right horizontal edge vignettes right against the inner walls of DIALOGBORDER
        if (curScrollX > 1) {
          const lg = ctx.createLinearGradient(gw.x - 1, 0, gw.x + 35, 0);
          lg.addColorStop(0, "rgba(10, 11, 15, 0.84)");
          lg.addColorStop(1, "rgba(10, 11, 15, 0)");
          ctx.fillStyle = lg;
          ctx.fillRect(trayClipX, trayClipY, (gw.x - trayClipX) + 36, trayClipH);
        }
        if (curScrollX < maxScrollX - 1) {
          const rightWall = gw.x + gw.w;
          const rg = ctx.createLinearGradient(rightWall - 35, 0, rightWall + 1, 0);
          rg.addColorStop(0, "rgba(10, 11, 15, 0)");
          rg.addColorStop(1, "rgba(10, 11, 15, 0.84)");
          ctx.fillStyle = rg;
          ctx.fillRect(rightWall - 35, trayClipY, (trayClipX + trayClipW) - (rightWall - 35), trayClipH);
        }
        ctx.restore();
      };

      const drawCardDropShadow = (rect, radius = 12) => {
        ctx.save();
        ctx.fillStyle = "rgba(18, 18, 23, 0.62)";
        ctx.beginPath();
        ctx.roundRect(rect.x + 4, rect.y + 5, rect.w, rect.h, radius);
        ctx.fill();
        ctx.restore();
      };

      // Deferred topmost plant + costume preview payload (drawn AFTER DIALOGBORDER & activeTab so tall costumes are never clipped)
      let deferredPlantPreview = null;

      if (activeTab === "plants") {
        const selLow = String(this.almanacSelectedPlantId || (inspCatHint && inspCatHint.id) || (pPool[0] && pPool[0].id) || "").toLowerCase();
        const inspCat = (this.plantMap && this.plantMap.get(selLow)) || inspCatHint || pPool[0] || { id: selLow, name: selLow };
        const pLow = String((inspCat && inspCat.id) || "").toLowerCase();
        const maxT = (inspCat && Array.isArray(inspCat.tiers) && inspCat.tiers.length > 0) ? Math.min(3, inspCat.tiers.length) : 1;
        // a tier the level sets wins over one picked earlier in the chooser
        const curTier = clamp(Number((!this._isTierSetByLevel(pLow) && this.chooserPlantTiers && this.chooserPlantTiers[pLow])
          || this._resolveChooserPlantTier(pLow) || 1), 1, maxT);
        const nextTier = maxT > 1 ? ((curTier % maxT) + 1) : curTier;
        const tstat = this._h1_getTierStat(inspCat, curTier);
        const levelNum = (tstat && typeof tstat.levelIndex === "number") ? (tstat.levelIndex + 1) : curTier;

        // Left Plant Card (authentic 312x361 matching 768p device capture; the sprite carries its own drop shadow)
        const plantCardImg = this._getImg("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_PLANT_CARD.png");
        if (!(plantCardImg && this._drawAlmanacCard9Slice(ctx, plantCardImg, lc.x, lc.y, lc.w, lc.h))) {
          // fallback on the visible card body (the rect includes the sprite's transparent margin and shadow)
          ctx.fillStyle = "#5f9300";
          ctx.fillRect(lc.x + 5, lc.y + 6, lc.w - 10, 56);
          ctx.fillStyle = "#e8dfc2";
          ctx.fillRect(lc.x + 5, lc.y + 62, lc.w - 10, lc.h - 69);
        }

        const pTitle = (inspCat && (inspCat.name || inspCat.id)) || "";
        let titlePx = 38;
        ctx.font = `${titlePx}px 'PvZCafeteria', sans-serif`;
        const measuredTitleW = ctx.measureText(pTitle).width;
        if (measuredTitleW > lc.w - 24) titlePx = Math.max(22, Math.floor(titlePx * (lc.w - 24) / measuredTitleW));
        this._drawPvzText(ctx, pTitle, lc.x + lc.w * 0.5, lc.y + 42, `${titlePx}px 'PvZCafeteria', sans-serif`, PVZ_TXT.title);

        const pBox = lay.previewBox;
        const bgImg = this._getImg(this._resolveCardBackdropUrl(inspCat))
          || this._getImg("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png");
        ctx.save();
        ctx.beginPath();
        ctx.roundRect(pBox.x, pBox.y, pBox.w, pBox.h, 4);
        ctx.clip();
        if (bgImg && bgImg.width > 1) this._drawCardBackdropCenterCropped(ctx, bgImg, pBox);
        else {
          ctx.fillStyle = "#164e63";
          ctx.fillRect(pBox.x, pBox.y, pBox.w, pBox.h);
        }
        ctx.fillStyle = "rgba(0, 0, 0, 0.36)";
        ctx.fillRect(lay.levelStrip.x, lay.levelStrip.y, lay.levelStrip.w, lay.levelStrip.h);
        ctx.restore();

        ctx.strokeStyle = "#2d4300";
        ctx.lineWidth = 2.4;
        ctx.beginPath();
        ctx.roundRect(pBox.x + 1, pBox.y + 1, pBox.w - 2, pBox.h - 2, 4);
        ctx.stroke();

        if (inspCat && !inspCat.isImitater) {
          this._drawCostumeToggleButton(ctx, lay.costumeBtn, pLow);
        }

        const almPreviewStage = (inspCat && inspCat.plantFramework === "PlantSunshroom")
          ? clamp(Number(this._lookupPlantStatAtTier(inspCat, curTier, "Almanac_GrowTime") || 3), 1, 3)
          : 0;
        const lvlText = maxT > 1 ? `Tier ${curTier} (Level ${levelNum})` : `Level ${levelNum}`;
        deferredPlantPreview = { pBox, inspCat, almPreviewStage, lvlText };

        const canSwitch = Boolean(inspCat && (inspCat.isImitater ? !this._isChooserPlantTierLocked("")
          : maxT > 1 && !this._isChooserPlantTierLocked(pLow)));
        const levelSetTier = Boolean(inspCat && this._isTierSetByLevel(inspCat.isImitater ? "" : pLow));
        this._drawPvz2Button(ctx, lay.switchTierBtn, "green", levelSetTier ? "Tier Locked" : "Switch Tier", null,
          { disabled: !canSwitch, grey: levelSetTier, fontPx: 33 });

        // Right Stat & Description Panel
        drawCardDropShadow(sp, 12);
        ctx.save();
        ctx.beginPath();
        ctx.roundRect(sp.x, sp.y, sp.w, sp.h, 12);
        ctx.fillStyle = "#dfd7c0";
        ctx.fill();
        ctx.strokeStyle = "#8a8066";
        ctx.lineWidth = 2;
        ctx.stroke();
        ctx.clip();

        const statRows = this._buildPlantAlmanacStatRows(inspCat, curTier, nextTier);
        const nBandRows = Math.ceil(statRows.length / 2);
        const bandX = sp.x + 12;
        const bandW = sp.w - 46;
        const bandH = 82;
        const bandPitch = 84;
        const scrollY = this.almanacStatScroll || 0;
        let curContentY = sp.y + 12 - scrollY;

        for (let rIdx = 0; rIdx < nBandRows; rIdx++) {
          const ry = curContentY + rIdx * bandPitch;
          if (ry + bandH >= sp.y - 4 && ry <= sp.y + sp.h + 4) {
            ctx.beginPath();
            ctx.roundRect(bandX, ry, bandW, bandH, 7);
            ctx.fillStyle = rIdx % 2 ? "#ccc4ab" : "#f4ebd8";
            ctx.fill();
            ctx.strokeStyle = "rgba(120, 104, 64, 0.26)";
            ctx.lineWidth = 1;
            ctx.stroke();
          }
        }

        const vFont = "32px 'PvZCafeteria', sans-serif";
        for (let si = 0; si < statRows.length; si++) {
          const sr = statRows[si];
          const colIdx = si % 2;
          const rowIdx = Math.floor(si / 2);
          const ry = curContentY + rowIdx * bandPitch;
          if (ry + bandH < sp.y - 8 || ry > sp.y + sp.h + 8) continue;
          const ix = bandX + (colIdx ? Math.round(bandW * 0.505) : 10);
          const stIcon = this._getImg(sr.iconUrl);
          if (stIcon && stIcon.width > 1) {
            ctx.drawImage(stIcon, ix, Math.round(ry + 12), 48, 48);
          }
          ctx.textAlign = "left";
          ctx.font = "21px 'PvZCafeteria', sans-serif";
          ctx.fillStyle = "#16150c";
          ctx.fillText(String(sr.label || "").toUpperCase(), ix + 56, ry + 30);

          let vx = ix + 57;
          const vy = ry + 63;
          const maxStatColW = Math.max(120, Math.round(bandW * 0.495) - 66);
          const fullValStr = sr.changed ? `${sr.curTxt} > ${sr.nextTxt}` : String(sr.curTxt || "");
          let rowFont = vFont;
          ctx.font = vFont;
          const measuredW = ctx.measureText(fullValStr).width;
          if (measuredW > maxStatColW) {
            const scaledPx = Math.max(17, Math.floor(32 * (maxStatColW / measuredW)));
            rowFont = `${scaledPx}px 'PvZCafeteria', sans-serif`;
          }
          if (sr.changed) {
            vx += this._drawPvzText(ctx, sr.curTxt, vx, vy, rowFont, PVZ_TXT.valueYellow, "left");
            vx += this._drawPvzText(ctx, " > ", vx, vy, rowFont, PVZ_TXT.valueGreen, "left");
            this._drawPvzText(ctx, sr.nextTxt, vx, vy, rowFont, PVZ_TXT.valueGreen, "left");
          } else {
            this._drawPvzText(ctx, sr.curTxt, vx, vy, rowFont, PVZ_TXT.valueYellow, "left");
          }
        }

        let textStartY = curContentY + nBandRows * bandPitch + 16;
        const tipTxt = String((inspCat && inspCat.tooltip) || "").trim();
        const descRaw = String((inspCat && inspCat.description) || "");
        const descTxt = descRaw.replace(/\{[A-Z_0-9]+\}/g, "").trim();
        const hasDesc = Boolean(descTxt && descTxt !== tipTxt);
        if (tipTxt || hasDesc) {
          const pLineH = 42.3;
          ctx.textAlign = "left";
          ctx.font = "36px 'PvZCafeteria', sans-serif";
          const pTipBase = textStartY + 30;
          const pTipLines = tipTxt ? (this._drawAlmanacRichText(ctx, tipTxt, bandX + 10, pTipBase, bandW - 24, pLineH, "#403800") || 1) : 0;
          let pLastBase = pTipBase + Math.max(0, pTipLines - 1) * pLineH;
          if (hasDesc) {
            const pBodyBase = pTipLines > 0 ? pTipBase + Math.max(72.5, pTipLines * 42.5 + 11) : pTipBase;
            const pBodyLines = this._drawAlmanacRichText(ctx, descRaw, bandX + 10, pBodyBase, bandW - 24, pLineH, "#403800") || 1;
            pLastBase = pBodyBase + (pBodyLines - 1) * pLineH;
          }
          textStartY = pLastBase + 16;
        }
        const rawContentH = (textStartY + scrollY) - (sp.y + 12);
        this._almanacStatMaxScroll = Math.max(0, rawContentH - (sp.h - 24));
        this._drawAlmanacScrollFades(ctx, { x: sp.x, y: sp.y, w: sp.w - 40, h: sp.h }, scrollY, this._almanacStatMaxScroll, [223, 215, 192]);
        this._drawAlmanacStatScrollbar(ctx, lay.statScrollTrack, scrollY, sp.h - 24, rawContentH);
        ctx.restore();

        // Flush edge-to-edge 3-row column-major Plant Selector Strip (tucked underneath DIALOGBORDER)
        const gScroll = this.almanacGridScroll || 0;
        const maxPlantScroll = this._almanacMaxGridScroll();
        drawFlushTrayShellOpen();
        const pPrefetch = Math.abs(this._almanacGridFlingV || 0) < 300
          && !(this.dragInteraction && this.dragInteraction.kind === "almanac_grid_scroll");

        for (let i = 0; i < pPool.length; i++) {
          const col = Math.floor(i / lay.gridRows);
          const row = i % lay.gridRows;
          const rx = Math.round(lay.gridX0 + col * lay.pitchX - gScroll);
          const ry = lay.gridY0 + row * lay.pitchY;
          if (rx + lay.cardW < trayClipX - 8 || rx > trayClipX + trayClipW + 8) continue;
          const pl = pPool[i];
          if (pPrefetch) this._getPam("plant", pl.id);
          const low = String(pl.id).toLowerCase();
          const isSelected = low === pLow;
          const cardRect = { x: rx, y: ry, w: lay.cardW, h: lay.cardH };
          this._drawPacketCard(
            ctx,
            cardRect,
            {
              id: pl.id,
              isImitater: Boolean(pl.isImitater),
              premium: Boolean(pl.premium),
              homeWorld: pl.homeWorld || "",
              tier: 1,
              cost: 0,
            },
            {
              isSetup: true,
              alwaysWhiteCost: true,
              hideTier: true,
              showCost: false,
              dimmed: isSelected,
              chooserSelected: isSelected,
            }
          );
        }
        drawFlushTrayShellClose(gScroll, maxPlantScroll);
      } else if (activeTab === "zombies") {
        const zLow = String(this.almanacSelectedZombieId || (zPool[0] && zPool[0].id) || "").toLowerCase();
        const zCat = (this.zombieMap && this.zombieMap.get(zLow)) || zPool[0] || { id: zLow, name: zLow };
        const zc = lay.zCard;

        // Name card on the right (same 83x442 card geometry as the plant card)
        const zCardImg = this._getImg("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_ZOMBIE_CARD.png")
          || this._getImg("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_PLANT_CARD.png");
        if (!(zCardImg && this._drawAlmanacCard3Slice(ctx, zCardImg, zc.x, zc.y, zc.w, zc.h))) {
          ctx.fillStyle = "#4b5563";
          ctx.fillRect(zc.x + 5, zc.y + 6, zc.w - 10, zc.h - 13);
        }
        const zTitle = this._getAlmanacZombieName(zCat);
        // Name label (sub_9119b8): BLACK_40_THICKOUTLINE, shrinking to its FontIfShrunk sizes 32 and 26 (FONTS.json)
        const zNameW = lay.zPreviewBox.w;
        let zTitlePx = 40;
        let zTitleW = 0;
        for (const px of [40, 32, 26]) {
          zTitlePx = px;
          ctx.font = `${px}px 'PvZCafeteria', sans-serif`;
          zTitleW = ctx.measureText(zTitle).width;
          if (zTitleW <= zNameW) break;
        }
        if (zTitleW > zNameW) zTitlePx = Math.floor(zTitlePx * zNameW / zTitleW);
        this._drawPvzText(ctx, zTitle, zc.x + zc.w * 0.5, zc.y + 49, `${zTitlePx}px 'PvZCafeteria', sans-serif`,
          { ...PVZ_TXT.title, outline: "#000000", outlineW: 2.6 });

        const pBox = lay.zPreviewBox;
        const zBgImg = this._getImg(this._resolveCardBackdropUrl(zCat))
          || this._getImg("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png");
        ctx.save();
        ctx.beginPath();
        ctx.roundRect(pBox.x, pBox.y, pBox.w, pBox.h, 4);
        ctx.clip();
        // Zombie card colour from the PVZ2UIGameObjectCard ctor (0x90ba24): Color(62, 61, 77) at 0x25739b0
        this._drawAlmanacPictureFrame(ctx, zBgImg, this._getImg("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_BORDER.png"), pBox, "rgb(62, 61, 77)");
        const zPending = Boolean(zCat && zCat.id) && this._isAlmanacPreviewPending("zombie", zCat.id);
        const zpam = zCat && zCat.id && !zPending ? this._getPam("zombie", zCat.assetId || zCat.id) : null;
        const rigApi = window.SolsticeAnimRig;
        const zLayerState = zpam ? this._getAlmanacZombieLayerState(zCat) : null;
        const zFilter = rigApi && zpam
          ? rigApi.buildZombieLayerFilter(zLayerState, zpam, this._getZombieActiveArmorTag(zLayerState), 1.0)
          : null;
        const zIdleClip = rigApi && zpam && typeof rigApi.selectZombieClipAndTime === "function"
          ? (rigApi.selectZombieClipAndTime({ mode: "almanac", animTime: this.animTime }, zLayerState, zpam).clip || "idle")
          : "idle";
        const zPropsOd = (zCat && zCat.obb && zCat.obb.props && zCat.obb.props.objdata) || {};
        const zTypeOd = (zCat && zCat.obb && zCat.obb.type && zCat.obb.type.objdata) || {};
        const rawAlmScale = Number(zPropsOd.AlmanacScale || zTypeOd.AlmanacScale) || 0;
        const isBossPreview = rawAlmScale > 1.2 || Boolean(zCat && zCat.isBoss);
        const zMaxScale = rawAlmScale > 0 ? rawAlmScale : (isBossPreview ? 1.8 : 1.0);
        let zScale = zCat && zCat.isGarg ? 0.52 : 0.78;
        let zDrawX = pBox.x + pBox.w * 0.5;
        let zDrawY = pBox.y + pBox.h * 0.8;
        const zBnd = zpam
          ? (typeof this._h5_getCompositeZombieVisualBounds === "function"
              ? this._h5_getCompositeZombieVisualBounds(zCat, zpam, `${String(zCat.id).toLowerCase()}:almanac_zombie_portrait`, zFilter, zIdleClip, 1.0, zLayerState)
              : this._getPamPlantVisualBounds(zpam, `${String(zCat.id).toLowerCase()}:almanac_zombie_v7:${zIdleClip}`, zFilter, zIdleClip))
          : null;
        if (zpam) {
          // The engine does not fit the zombie into the box. The preview card (PVZ2UIGameObjectCard, ctor 0x90ba24,
          // as big as this box) has its GameAssetWidget call sub_1095720 (0x1095720), which draws the rig with the
          // matrix S(AlmanacScale) * T(x, y):
          //   x = (W - rect.w) / 2 - rect.x + k * AlmanacOffset.x
          //   y = 0.75 * H - k * ArtCenter.y + k * AlmanacOffset.y        (0.75 = card+0xdc for a ZombieType)
          // rect is the rig's first-frame bounds and k = screen height / 600 (sub_6d0d24). So the art is centred at
          // s * (W / 2 + k * off.x), the ArtCenter (feet) lands at s * (0.75 * H + k * off.y), and one PAM unit
          // (half a board unit) is s * k / 2 pixels.
          const s = rawAlmScale > 0 ? rawAlmScale : 1.0;
          const k = 768 / 600;
          const off = zPropsOd.AlmanacOffset || {};
          const art = zPropsOd.ArtCenter || { x: 90, y: 125 };
          const effS = s * k * 0.5;
          const anc = this._h5_resolvePamAnchor(zpam, null);
          const span = this._getAlmanacPamFrameSpan(zpam, zIdleClip, zFilter) || zBnd || { minX: 0, maxX: 0 };
          zScale = effS / PAM_SCALE;
          zDrawX = pBox.x + s * (pBox.w * 0.5 + k * (Number(off.x) || 0)) - ((span.minX + span.maxX) * 0.5) * effS;
          zDrawY = pBox.y + s * (0.75 * pBox.h + k * (Number(off.y) || 0)) - (2 * (Number(art.y) || 0) - anc[1]) * effS;
        }
        const prevOff = this._renderOffsetX;
        this._renderOffsetX = 0;
        let drewZ = false;
        const isAlmMultiCamel = Boolean(
          zpam &&
          rigApi &&
          typeof this._h5_isMultiCamelPreviewTarget === "function" &&
          this._h5_isMultiCamelPreviewTarget(zCat)
        );
        if (isAlmMultiCamel && zBnd) {
          const almCamelPam = (String(zCat.popAnim || "") === "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL_ALMANAC" && this._getPam("popanim", "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL")) || zpam;
          const almRoles = this._h5_resolveMultiCamelRoles(zCat);
          const stepRaw = almRoles.length >= 6 ? 38 : (almRoles.length === 4 ? 46 : 52);
          const visW0 = Math.max(18, zBnd.maxX - zBnd.minX) * PAM_SCALE;
          const visH0 = Math.max(18, zBnd.maxY - zBnd.minY) * PAM_SCALE;
          const totSpan = visW0 + (almRoles.length - 1) * stepRaw * PAM_SCALE;
          const cSc = Math.min(zMaxScale, (pBox.w - 24) / Math.max(24, totSpan), (pBox.h - 28) / visH0);
          const cEff = PAM_SCALE * cSc;
          const sX = pBox.x + pBox.w * 0.5 - ((zBnd.minX + zBnd.maxX) * 0.5) * cEff - ((almRoles.length - 1) * stepRaw * cEff) * 0.5;
          const sY = pBox.y + pBox.h * 0.52 - ((zBnd.minY + zBnd.maxY) * 0.5) * cEff;
          for (let ci = almRoles.length - 1; ci >= 0; ci--) {
            const segSt = { ...zLayerState, _camelSegmentRole: almRoles[ci], _forceLoopClip: true };
            const segFlt = rigApi.buildZombieLayerFilter(segSt, almCamelPam, this._getZombieActiveArmorTag(segSt), 1.0);
            if (this._drawPamRig(ctx, almCamelPam, zIdleClip, (this.animTime || 0) + ci * 0.33, sX + ci * stepRaw * cEff, sY, cSc, 1.0, segFlt, 1.0, null, 0, null, segSt)) {
              drewZ = true;
            }
          }
        } else if (zpam) {
          const pAnc = this._h5_resolvePamAnchor(zpam, null);
          const activeTag = this._getZombieActiveArmorTag(zLayerState);
          const childRigs = typeof this._h5_getZombieAttachedChildRigs === "function"
            ? this._h5_getZombieAttachedChildRigs(zCat, zpam, zIdleClip, 1.0)
            : [];
          for (let cri = 0; cri < childRigs.length; cri++) {
            const cr = childRigs[cri];
            if (cr.pam) {
              const cFlt = rigApi ? rigApi.buildZombieLayerFilter(zLayerState, cr.pam, activeTag, 1.0) : null;
              if (this._drawPamRig(ctx, cr.pam, cr.clip, this.animTime, zDrawX, zDrawY, zScale, 1.0, cFlt, 1.0, pAnc, 0, null, { _forceLoopClip: true })) {
                drewZ = true;
              }
            }
          }
          if (this._drawPamRig(ctx, zpam, zIdleClip, this.animTime, zDrawX, zDrawY, zScale, 1.0, zFilter, 1.0, null, 0, null, { _forceLoopClip: true })) {
            drewZ = true;
          }
        }
        this._renderOffsetX = prevOff;
        if (!drewZ && !zPending && zCat && zCat.id) {
          const zThumb = this._getImg(`/api/asset/zombie/${zCat.id}.png`);
          if (zThumb && zThumb.width > 1) {
            const sc = Math.min((pBox.w - 24) / zThumb.width, (pBox.h - 20) / zThumb.height);
            const dw = zThumb.width * sc;
            const dh = zThumb.height * sc;
            ctx.drawImage(zThumb, pBox.x + (pBox.w - dw) * 0.5, pBox.y + (pBox.h - dh) * 0.5, dw, dh);
          }
        }
        ctx.restore();

        // Left panel: lavender stat band over the cream description area
        const zp = lay.zPanel;
        drawCardDropShadow(zp, 10);
        const zDescTop = zp.y + lay.zBandH;
        const zDescH = zp.h - lay.zBandH;
        ctx.save();
        ctx.beginPath();
        ctx.roundRect(zp.x, zp.y, zp.w, zp.h, 10);
        ctx.clip();
        const zBandGrad = ctx.createLinearGradient(0, zp.y, 0, zDescTop);
        zBandGrad.addColorStop(0, "#abaacd");
        zBandGrad.addColorStop(1, "#5f6076");
        ctx.fillStyle = zBandGrad;
        ctx.fillRect(zp.x, zp.y, zp.w, lay.zBandH);
        ctx.fillStyle = "#ece6c4";
        ctx.fillRect(zp.x, zDescTop, zp.w, zDescH);
        ctx.restore();
        ctx.beginPath();
        ctx.roundRect(zp.x + 0.5, zp.y + 0.5, zp.w - 1, zp.h - 1, 10);
        ctx.strokeStyle = "rgba(34, 32, 48, 0.75)";
        ctx.lineWidth = 2;
        ctx.stroke();

        const zStats = this._getAlmanacZombieStats(zCat);
        for (let si = 0; si < zStats.length && si < 2; si++) {
          const zs = zStats[si];
          const ix = zp.x + 7 + (si ? Math.round(zp.w * 0.5086) : 0);
          const ic = this._getImg(zs.iconUrl);
          if (ic && ic.width > 1) ctx.drawImage(ic, ix, zp.y + 14, 48, 48);
          ctx.textAlign = "left";
          ctx.font = "21px 'PvZCafeteria', sans-serif";
          ctx.fillStyle = "#111111";
          ctx.fillText(zs.label, ix + 55, zp.y + 31);
          this._drawPvzText(ctx, zs.value, ix + 56, zp.y + 60, "30px 'PvZCafeteria', sans-serif", PVZ_TXT.valueYellow, "left");
        }

        const zScrollY = this.almanacStatScroll || 0;
        const zText = this._getAlmanacZombieText(zCat);
        const zLineH = 42.3;
        const zTextX = zp.x + 8.5;
        const zWrapW = zp.w - 8.5 - 47;
        ctx.save();
        ctx.beginPath();
        ctx.rect(zp.x, zDescTop, zp.w, zDescH - 2);
        ctx.clip();
        ctx.textAlign = "left";
        ctx.font = "36px 'PvZCafeteria', sans-serif";
        const zHdrBase = zDescTop + 41 - zScrollY;
        const zHdrLines = zText.header ? (this._drawAlmanacRichText(ctx, zText.header, zTextX, zHdrBase, zWrapW, zLineH, "#403800") || 1) : 0;
        const zBodyBase = zHdrLines > 0 ? zHdrBase + Math.max(72.5, zHdrLines * 42.5 + 11) : zHdrBase;
        const zHasBody = Boolean(zText.body.replace(/\{[A-Z_0-9]+\}/g, "").trim());
        const zBodyLines = zHasBody ? (this._drawAlmanacRichText(ctx, zText.body, zTextX, zBodyBase, zWrapW, zLineH, "#403800") || 1) : 0;
        const zLastBase = zBodyLines > 0 ? zBodyBase + (zBodyLines - 1) * zLineH : zHdrBase + Math.max(0, zHdrLines - 1) * zLineH;
        const zContentH = (zLastBase + zScrollY) - zDescTop + 16;
        this._almanacStatMaxScroll = Math.max(0, zContentH - zDescH);
        this._drawAlmanacScrollFades(ctx, { x: zp.x, y: zDescTop, w: zp.w - 40, h: zDescH }, zScrollY, this._almanacStatMaxScroll, [236, 230, 196]);
        ctx.restore();
        this._drawAlmanacStatScrollbar(ctx, lay.zDescTrack, zScrollY, zDescH, zContentH);

        // Flush bottom row of zombie packet cards:
        // Layer 1 = dark packet backplate, Layer 2 = clipped zombie portrait, Layer 3 = hollow grey/selected metallic frame ON TOP
        const zScroll = this.almanacZombieScroll || 0;
        const maxZombieScroll = this._almanacMaxGridScroll();
        drawFlushTrayShellOpen();
        const zReadyImg = this._getImg("/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_READY.png");
        const zSelImg = this._getImg("/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_SELECTED.png");
        const zReadyFrameCvs = this._getAlmanacZombiePacketFrameCanvas(zReadyImg, false);
        const zSelFrameCvs = this._getAlmanacZombiePacketFrameCanvas(zSelImg, true);
        const zPrefetch = Math.abs(this._almanacGridFlingV || 0) < 300
          && !(this.dragInteraction && this.dragInteraction.kind === "almanac_grid_scroll");

        for (let i = 0; i < zPool.length; i++) {
          const rx = Math.round(lay.zGridX0 + i * lay.zPitchX - zScroll);
          const ry = lay.zGridY0;
          if (rx + lay.zCardW < trayClipX - 8 || rx > trayClipX + trayClipW + 8) continue;
          const zb = zPool[i];
          if (zPrefetch) this._getPam("zombie", zb.id);
          const isZSel = String(zb.id).toLowerCase() === zLow;
          const selDrawW = lay.zCardW * (110 / 112);
          const selDrawH = lay.zCardH * (154 / 157);

          // Layer 1: Packet backplate (READY gives outer drop shadow + slate fill; SELECTED gives darker depressed interior)
          if (zReadyImg && zReadyImg.width > 1) {
            ctx.drawImage(zReadyImg, rx, ry, lay.zCardW, lay.zCardH);
          } else {
            ctx.fillStyle = isZSel ? "#121a23" : "#2f4048";
            ctx.fillRect(rx, ry, lay.zCardW, lay.zCardH);
          }
          if (isZSel && zSelImg && zSelImg.width > 1) {
            ctx.drawImage(zSelImg, rx, ry, selDrawW, selDrawH);
          }

          // Layer 2: Zombie portrait strictly inside the [9..100, 9..144] (92x136) inner window (+1px tuck under bevel)
          const winX = rx + lay.zCardW * (9 / 112);
          const winY = ry + lay.zCardH * (9 / 157);
          const winW = lay.zCardW * (92 / 112);
          const winH = lay.zCardH * (136 / 157);
          const zbTypeOd = (zb.obb && zb.obb.type && zb.obb.type.objdata) || {};
          const zbTypeName = String(zb.typeName || zbTypeOd.TypeName || zb.id || "");
          const nonHijacked = zbTypeName.toLowerCase() === String(zb.id || "").toLowerCase();
          const pktImg = nonHijacked && zbTypeName
            ? this._getImg(`/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_${zbTypeName.toUpperCase()}.png`)
            : null;
          ctx.save();
          ctx.beginPath();
          ctx.roundRect(winX - 1, winY - 1, winW + 2, winH + 2, 3);
          ctx.clip();
          if (pktImg && pktImg.width > 4 && pktImg.height > 4) {
            const sc = Math.max(winW / pktImg.width, winH / pktImg.height);
            const dw = pktImg.width * sc;
            const dh = pktImg.height * sc;
            ctx.drawImage(pktImg, winX + (winW - dw) * 0.5, winY + (winH - dh) * 0.5, dw, dh);
          } else {
            const bakeW = Math.round(winW + 4);
            const bakeH = Math.round(winH + 4);
            const zBakedCvs = this._getAlmanacZombieCardCanvas(zb, bakeW, bakeH, false);
            if (zBakedCvs) {
              ctx.drawImage(zBakedCvs, winX - 2, winY - 2, winW + 4, winH + 4);
            } else {
              const zPortrait = this._getImg(`/api/asset/zombie/${zb.id}.png`);
              if (zPortrait && zPortrait.width > 1) {
                const sc = Math.min((winW + 2) / zPortrait.width, (winH + 2) / zPortrait.height);
                const dw = zPortrait.width * sc;
                const dh = zPortrait.height * sc;
                ctx.drawImage(zPortrait, winX + (winW - dw) * 0.5, winY + (winH - dh) * 0.5, dw, dh);
              }
            }
          }
          ctx.restore();

          // Layer 3: Hollow grey / selected metallic bevelled packet frame rendered ON TOP of the zombie portrait
          const topFrameCvs = (isZSel && zSelFrameCvs) ? zSelFrameCvs : zReadyFrameCvs;
          const topFrameW = (topFrameCvs === zSelFrameCvs && zSelFrameCvs) ? selDrawW : lay.zCardW;
          const topFrameH = (topFrameCvs === zSelFrameCvs && zSelFrameCvs) ? selDrawH : lay.zCardH;
          if (topFrameCvs) {
            ctx.drawImage(topFrameCvs, rx, ry, topFrameW, topFrameH);
          } else {
            ctx.save();
            ctx.strokeStyle = isZSel ? "#4a4a5e" : "#9696bc";
            ctx.lineWidth = 7;
            ctx.beginPath();
            ctx.roundRect(rx + 4, ry + 4, selDrawW - 8, selDrawH - 8, 5);
            ctx.stroke();
            ctx.restore();
          }

          if (isZSel) {
            ctx.save();
            ctx.strokeStyle = "#fef08a";
            ctx.lineWidth = 2.4;
            ctx.beginPath();
            ctx.roundRect(rx + 1, ry + 1, selDrawW - 2, selDrawH - 2, 6);
            ctx.stroke();
            ctx.restore();
          }
        }
        drawFlushTrayShellClose(zScroll, maxZombieScroll);
      } else {
        const upCardImg = this._getImg("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_UPGRADES_CARD.png")
          || this._getImg("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_PLANT_CARD.png");
        if (upCardImg) {
          this._drawAlmanacCard9Slice(ctx, upCardImg, lc.x, lc.y, lc.w, lc.h);
        }
        this._drawPvzText(ctx, "Tier System", lc.x + lc.w * 0.5, lc.y + 42, "34px 'PvZCafeteria', sans-serif", PVZ_TXT.title);
        const tierBadge = this._getImg(this._resolveTierBadgeUrl(this.chooserTier || 1));
        if (tierBadge && tierBadge.width > 1) {
          ctx.drawImage(tierBadge, lc.x + lc.w * 0.5 - 48, lc.y + 132, 96, 96);
        }
        this._drawPvzText(ctx, `Global Tier ${this.chooserTier || 1}`, lc.x + lc.w * 0.5, lc.y + 278, "30px 'PvZCafeteria', sans-serif", PVZ_TXT.valueYellow);

        const tierLocked = this._isChooserPlantTierLocked("");
        const curGlobalTier = clamp(Number(this.chooserTier || 1), 1, 3);
        drawCardDropShadow(sp, 12);
        ctx.save();
        ctx.beginPath();
        ctx.roundRect(sp.x, sp.y, sp.w, sp.h, 12);
        ctx.fillStyle = "#dfd7c0";
        ctx.fill();
        ctx.clip();
        ctx.textAlign = "left";
        ctx.font = "28px 'PvZCafeteria', sans-serif";
        this._drawAlmanacRichText(
          ctx,
          "Tier Switching alters Sun Cost, Recharge, Toughness, and specialized projectile/action stats horizontally rather than linearly inflating power. Select any Plant in the Plants tab and press Switch Tier to compare Tier 1, Tier 2, and Tier 3 side-by-side.\r\n\r\n"
            + (tierLocked
              ? "This level locks plant tiers, so the global tier cannot be changed here."
              : "Pick Tier 1, Tier 2 or Tier 3 below to set the global tier of every unlocked seed packet."),
          sp.x + 24,
          sp.y + 52,
          sp.w - 48,
          36,
          "#16150c"
        );
        this._almanacStatMaxScroll = 0;
        ctx.restore();

        // Flush bottom tray: Tier 1 / 2 / 3 cards
        drawFlushTrayShellOpen();
        const tierCheckImg = this._getImg("/api/asset/ui/IMAGE_UI_ALMANAC_CHECKBOX_ENABLED.png");
        for (let ti = 0; ti < 3; ti++) {
          const tier = ti + 1;
          const r = this._getAlmanacTierCardRect(ti);
          const isCur = tier === curGlobalTier;
          ctx.beginPath();
          ctx.roundRect(r.x, r.y, r.w, r.h, 12);
          ctx.fillStyle = isCur ? "#f4ebd8" : "#dfd7c0";
          ctx.fill();
          ctx.lineWidth = isCur ? 5 : 3;
          ctx.strokeStyle = isCur ? "#e08a00" : "#8a8066";
          ctx.stroke();
          const badge = this._getImg(this._resolveTierBadgeUrl(tier));
          if (badge && badge.width > 1) ctx.drawImage(badge, Math.round(r.x + (r.w - 92) * 0.5), r.y + 22, 92, 92);
          this._drawPvzText(ctx, `Tier ${tier}`, r.x + r.w * 0.5, r.y + 160, "32px 'PvZCafeteria', sans-serif", isCur ? PVZ_TXT.valueYellow : PVZ_TXT.title);
          if (isCur && tierCheckImg && tierCheckImg.width > 1) ctx.drawImage(tierCheckImg, r.x + r.w - 42, r.y + 6, 36, 36);
          if (tierLocked && !isCur) {
            ctx.beginPath();
            ctx.roundRect(r.x, r.y, r.w, r.h, 12);
            ctx.fillStyle = "rgba(20, 20, 24, 0.45)";
            ctx.fill();
          }
        }
        drawFlushTrayShellClose(0, 0);
      }

      // Outer 9-slice metallic silver frame rendered ON TOP of the flush bottom tray & dialog body
      // (slice = 50 preserves the full 48px corner arc of 158x158 DIALOGBORDER_v47.png)
      if (dlgBorder && dlgBorder.width > 1) {
        this._draw9Slice(ctx, dlgBorder, dlg.x, dlg.y, dlg.w, dlg.h, 50, 1);
      }

      // Active tab ribbon overhangs top dialog border & top edge of leftCard/zPanel
      for (let ti = 0; ti < tabSpecs.length; ti++) {
        const ts = tabSpecs[ti];
        if (ts.id !== activeTab) continue;
        const actImg = this._getImg(ts.activeUrl);
        if (actImg && actImg.width > 1) {
          ctx.drawImage(actImg, ts.rect.x, ts.rect.y, ts.rect.w, ts.rect.h);
        }
        drawTabIcon(ts, ts.rect.y + 40);
      }

      // Absolute topmost layer on Plants tab: unclipped plant + costume rig (clipped only at previewBox floor)
      if (deferredPlantPreview) {
        const { pBox, inspCat, almPreviewStage, lvlText } = deferredPlantPreview;
        ctx.save();
        ctx.beginPath();
        ctx.rect(pBox.x - 44, -64, pBox.w + 88, pBox.y + pBox.h + 64);
        ctx.clip();
        this._drawChooserPlantPreview(ctx, pBox, inspCat, this._modalPreviewCanvas, 12, 8, 0.95, 43, {
          allowTopOverflow: true,
          almanacStage: true,
          scaleBoost: 1.14,
          previewStage: almPreviewStage,
          noStaticWhileLoading: true,
        });
        ctx.restore();
        this._drawPvzText(ctx, lvlText, pBox.x + pBox.w * 0.5, lay.levelStrip.y + 24, "21px 'PvZCafeteria', sans-serif", PVZ_TXT.level);
      }

      ctx.restore();
    },

    // Layout of the "Tier swap completed!" dialog, as the engine places it (0x1360698): the panel is 361 units tall,
    // the plant card is centred at W/6 and the stat block at 2W/3, and CONTINUE sits on the panel's bottom edge. The
    // block holds two stats per 70-unit row (0x914fb8). Three rows fit the real card; when a swap changes seven or
    // eight stats the card and CONTINUE move down one row instead of the fourth row running under the button.
    _tierModalLayout(modal) {
      const dispRows = modal && !modal.isGlobalSwap && modal.statRows ? modal.statRows : [];
      const nRows = Math.ceil(dispRows.length / 2);
      const rowPitch = 89.6;
      const extra = Math.max(0, nRows - 3) * rowPitch;
      // the panel spans the screen, so on the wide view the card and the stats move out with it (W/6 and 2W/3)
      const wider = (this.canvas ? this.canvas.width : DESIGN_WIDTH) - DESIGN_WIDTH;
      const margin = VIEWPORT_SPACE.ORIGIN_X;
      return {
        box: { ...TIER_MODAL_BOX, x: TIER_MODAL_BOX.x - margin, w: TIER_MODAL_BOX.w + wider, h: TIER_MODAL_BOX.h + extra },
        cardDx: Math.round(wider / 6 - margin),
        statDx: Math.round((wider * 2) / 3 - margin),
        cont: { ...TIER_MODAL_CONT_RECT, y: TIER_MODAL_CONT_RECT.y + extra },
        dispRows,
        nRows,
        rowPitch,
      };
    },

    _drawChooserCardSprite(ctx, img, x, y, w, h, hdrFillH) {
      const iw = img.width;
      const ih = img.height;
      const capW = Math.min(16, Math.floor(iw / 3));
      const bodyFillH = Math.max(1, h - 6 - hdrFillH - 6 - 8);
      const bands = [[0, 6, 6], [6, 58, hdrFillH], [64, 6, 6], [70, ih - 78, bodyFillH], [ih - 8, 8, 8]];
      const x0 = Math.round(x);
      const x1 = Math.round(x + w);
      let acc = y;
      for (const [sy, sh, dh] of bands) {
        const top = Math.round(acc);
        acc += dh;
        const bh = Math.round(acc) - top;
        if (bh <= 0) continue;
        ctx.drawImage(img, 0, sy, capW, sh, x0, top, capW, bh);
        ctx.drawImage(img, capW, sy, iw - capW * 2, sh, x0 + capW, top, x1 - x0 - capW * 2, bh);
        ctx.drawImage(img, iw - capW, sy, capW, sh, x1 - capW, top, capW, bh);
      }
    },

    _drawChooserButtonDarkenedGreen(ctx, rect, label, darkened) {
      this._drawPvz2Button(ctx, rect, "green", label, null, { disabled: darkened });
      if (darkened) {
        ctx.save();
        ctx.fillStyle = "rgba(10, 16, 12, 0.46)";
        ctx.beginPath();
        ctx.roundRect(rect.x + 2, rect.y + 2, rect.w - 4, rect.h - 4, 8);
        ctx.fill();
        ctx.restore();
      }
    },

    _renderSeedChooser(ctx, W, H) {
      const recallIcon = this._getImg("/api/asset/ui/IMAGE_UI_CHOOSER_SEED_CHOOSER_RECALL_BUTTON_ICON.png");
      const cSlide = clamp(this.chooserSlide ?? 1, 0, 1);
      const cEase = 1 - Math.pow(1 - cSlide, 3);
      const panelOffY = Math.round((1 - cEase) * 740);
      const btnOffY = (this.battlePhase === "chooser" && this.chooserViewingLawn)
        ? 0
        : Math.round((1 - cEase) * 112);
      // the Recall button leaves with the seed bank while the lawn is looked at, LET'S ROCK! stays
      const recallOffY = Math.round(clamp(this.chooserBankOut || 0, 0, 1) * 112);
      const recallRect = { x: CHOOSER_RELOAD_RECT.x, y: CHOOSER_RELOAD_RECT.y + recallOffY, w: CHOOSER_RELOAD_RECT.w, h: CHOOSER_RELOAD_RECT.h };

      if (cSlide <= 0.005) {
        if (this.battlePhase === "chooser") {
          ctx.save();
          if (recallOffY < 112) this._drawPvz2Button(ctx, recallRect, "green", "", recallIcon, { iconW: 44, iconH: 42 });
          this._drawChooserButtonDarkenedGreen(ctx, CHOOSER_ROCK_RECT, "LET'S ROCK!", !this._canStartRockChooser());
          ctx.restore();
        }
        return;
      }

      const p = CHOOSER_PANEL;
      const cc = CHOOSER_CARD_RECT;
      const dlgTex = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
      const dlgBorder = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");
      const chooserCardImg = this._getImg("/api/asset/ui/IMAGE_UI_CARDS_CHOOSER_CHOOSER_PLANT_CARD.png");

      ctx.save();
      ctx.save();
      ctx.translate(0, panelOffY);

      const rim = CHOOSER_PANEL_RIM_SCALE;
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(p.x + 14 * rim, p.y + 13 * rim, p.w - 28 * rim, p.h - 26 * rim, 26 * rim);
      ctx.clip();
      ctx.fillStyle = "#32323b";
      ctx.fillRect(p.x + 10 * rim, p.y + 10 * rim, p.w - 20 * rim, p.h - 20 * rim);
      if (dlgTex) ctx.drawImage(dlgTex, p.x + 10 * rim, p.y + 10 * rim, p.w - 20 * rim, p.h - 20 * rim);
      ctx.restore();

      const inspLow = String(this.chooserInspectedId || this._defaultChooserPlantId || "").toLowerCase();
      const inspCat = this.plantMap.get(inspLow) || (this.chooserPool && this.chooserPool[0]) || { id: inspLow, name: inspLow, tooltip: "" };
      const isFav = this.chooserFavorites && this.chooserFavorites.has(inspLow);
      const hdrH = 65;

      if (chooserCardImg && chooserCardImg.height >= 200) {
        this._drawChooserCardSprite(ctx, chooserCardImg, cc.x, cc.y, cc.w, cc.h, 58);
      } else {
        const hg = ctx.createLinearGradient(0, cc.y, 0, cc.y + hdrH);
        hg.addColorStop(0, "#669e00");
        hg.addColorStop(1, "#527c00");
        ctx.fillStyle = hg;
        ctx.beginPath();
        ctx.roundRect(cc.x, cc.y, cc.w, hdrH, [12, 12, 0, 0]);
        ctx.fill();
        ctx.fillStyle = "#ede6c4";
        ctx.beginPath();
        ctx.roundRect(cc.x, cc.y + hdrH, cc.w, cc.h - hdrH, [0, 0, 10, 10]);
        ctx.fill();
      }

      // SeedChooser button 107 (favourites) and 109 (sort by family) sound like the buy buttons: vfunc_16 (press)
      // "Play_UI_Menu_Buy_Plant_Press", vfunc_17 (release) "Play_UI_Menu_Buy_Plant_Release"
      this._drawIconButton(
        ctx,
        CHOOSER_FAV_RECT,
        isFav
          ? "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_REMOVE.png"
          : "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_ADD.png",
        isFav
          ? "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_REMOVE_PRESS.png"
          : "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_ADD_PRESS.png",
        false,
        true,
        "Play_UI_Menu_Buy_Plant_Press"
      );

      const hdrTitle = inspCat.name || inspCat.id;
      let hdrPx = 51;
      this.ctx.font = `${hdrPx}px 'PvZCafeteria', sans-serif`;
      const hdrW = this.ctx.measureText(hdrTitle).width;
      if (hdrW > 480) hdrPx = Math.max(30, Math.floor(hdrPx * 480 / hdrW));
      this._drawPvzText(ctx, hdrTitle, cc.x + cc.w * 0.5, 139.8, `${hdrPx}px 'PvZCafeteria', sans-serif`, PVZ_TXT.title);

      this._drawIconButton(
        ctx,
        CHOOSER_SORT_RECT,
        "/api/asset/ui/IMAGE_UI_CHOOSER_BUTTON_SORT_BY_FAMILY.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_BUTTON_SORT_BY_FAMILY_PRESS.png",
        !!this.chooserSortByFamily,
        true,
        "Play_UI_Menu_Buy_Plant_Press"
      );

      const pb = CHOOSER_PREVIEW_RECT;
      const isBoosted = (this.chooserBoostedPlants && this.chooserBoostedPlants.has(inspLow)) || this._boosteramaBoosts(inspLow);
      const bgImg = this._getImg(this._resolveCardBackdropUrl(inspCat, isBoosted ? { boost: true } : null)) ||
        this._getImg("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png");
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(pb.x, pb.y, pb.w, pb.h, 6);
      ctx.clip();
      if (bgImg && bgImg.width > 1) {
        this._drawCardBackdropCenterCropped(ctx, bgImg, pb);
      } else {
        ctx.fillStyle = "#3f6212";
        ctx.fillRect(pb.x, pb.y, pb.w, pb.h);
      }

      ctx.restore();

      ctx.strokeStyle = "#2b3618";
      ctx.lineWidth = 2.5;
      ctx.beginPath();
      ctx.roundRect(pb.x + 1, pb.y + 1, pb.w - 2, pb.h - 2, 6);
      ctx.stroke();

      if (!inspCat.isImitater) {
        this._drawCostumeToggleButton(ctx, CHOOSER_COSTUME_RECT, inspLow);
      }

      ctx.textAlign = "left";
      ctx.font = "37.3px 'PvZCafeteria', sans-serif";
      ctx.fillStyle = "#473c00";
      // A locked plant shows SEEDBANK_PLANT_LOCKED instead of its description and gets no Boost button (sub_97c844:
      // 0x97cc38 swaps the text, 0x97dde4 skips PURCHASE_BOOST)
      const inspLocked = this._isChooserPlantBanned(inspLow);
      const inspText = inspLocked ? `${inspCat.name || inspCat.id} cannot be used on this level.` : (inspCat.tooltip || "");
      this._drawWrappedText(ctx, inspText, pb.x + 210, 192, 392, 42.7, 2);

      const canSwitchInspTier = Boolean(
        inspCat.isImitater
          ? !this._isChooserPlantTierLocked("")
          : (!this._isChooserPlantTierLocked(inspLow) && (!Array.isArray(inspCat.tiers) || inspCat.tiers.length > 1))
      );
      const levelSetInspTier = this._isTierSetByLevel(inspCat.isImitater ? "" : inspLow);
      this._drawPvz2Button(ctx, CHOOSER_SWITCH_TIER_RECT, "green", levelSetInspTier ? "Tier Locked" : "Switch Tier", null,
        { disabled: !canSwitchInspTier, grey: levelSetInspTier });
      const boostsDisabled = !!(this.state && this.state.meta && this.state.meta.disablePlantBoosts);
      if (!boostsDisabled && !inspCat.isImitater && !inspLocked) {
        const boostRect = CHOOSER_BOOST_RECT;
        const boostGemCost = Number(inspCat.boostCost ?? 8);
        this._drawPvz2Button(ctx, boostRect, "slate", "");
        const gemImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_GEM.png");
        const boostFont = "34px 'PvZCafeteria', sans-serif";
        const by = boostRect.y + 35;
        if (isBoosted) {
          this._drawPvzText(ctx, "BOOSTED!", boostRect.x + boostRect.w * 0.5, by, boostFont, { ...PVZ_TXT.button, fill: "#fef08a" });
        } else {
          // Row calibrated on the device's "BOOST [gem] 8": text at +14, 30x29 gem at +92, cost from +125. ZenGardenBoostCost
          // reaches 19 (and 250 on Marigold), which would run over the gem and the rim, so the whole row shrinks to fit
          const costStr = String(boostGemCost);
          ctx.save();
          ctx.font = boostFont;
          const costW = ctx.measureText(costStr).width;
          ctx.restore();
          const rowS = Math.min(1, (boostRect.w - 9 - 14) / (125 + costW - 14));
          const rowX = (v) => boostRect.x + 14 + (v - 14) * rowS;
          const rowFont = `${(34 * rowS).toFixed(1)}px 'PvZCafeteria', sans-serif`;
          const rowY = boostRect.y + 23 + 12 * rowS;
          this._drawPvzText(ctx, "BOOST", rowX(14), rowY, rowFont, PVZ_TXT.button, "left");
          if (gemImg && gemImg.width > 1) {
            ctx.drawImage(gemImg, rowX(92), boostRect.y + 23.5 - 14.5 * rowS, 30 * rowS, 29 * rowS);
          }
          this._drawPvzText(ctx, costStr, rowX(125), rowY, rowFont, PVZ_TXT.button, "left");
        }
      }

      const gx0 = CHOOSER_GRID_RECT.x;
      const gy0 = CHOOSER_GRID_RECT.y;
      const gw = CHOOSER_GRID_RECT.w;
      const gh = CHOOSER_GRID_RECT.h;
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(gx0, gy0, gw, gh, [0, 0, 20, 20]);
      ctx.clip();
      ctx.fillStyle = "#31323b";
      ctx.fillRect(gx0 - 1, gy0 - 1, gw + 2, gh + 2);

      const cols = 5;
      const chosenIds = new Set(this.seedPackets.filter((s) => !s.imitaterOf).map((s) => s.id.toLowerCase()));
      const hasImitaterPicked = this.seedPackets.some((s) => !!s.imitaterOf);
      const lastPkt = this.seedPackets.length > 0 ? this.seedPackets[this.seedPackets.length - 1] : null;
      const lastCopyCat = lastPkt ? this.plantMap.get(String(lastPkt.imitaterOf || lastPkt.id).toLowerCase()) : null;
      const canPickImitaterNow = !hasImitaterPicked
        && !!lastPkt
        && !lastPkt.imitaterOf
        && this.seedPackets.length < this.maxSeedSlots
        && !(lastCopyCat && lastCopyCat.cannotBeImitated);
      const returningIds = new Set(
        (this.flyingChooserCards || [])
          .filter((fc) => fc.dir === "to_grid" && (fc.delay > 0 || fc.elapsed < fc.dur) && fc.gridPlantId)
          .map((fc) => fc.gridPlantId)
      );

      for (let i = 0; i < this.chooserPool.length; i++) {
        const col = i % cols;
        const row = Math.floor(i / cols);
        const rx = Math.round(CHOOSER_PKT_X0 + col * CHOOSER_CELL_W);
        const ry = Math.round(CHOOSER_PKT_Y0 + row * CHOOSER_CELL_H - this.chooserScroll);
        if (ry + SEED_PKT_H < gy0 - 6 || ry > gy0 + gh + 6) continue;

        const pl = this.chooserPool[i];
        const low = pl.id.toLowerCase();
        const isIm = Boolean(pl.isImitater);
        const useTier = this._resolveChooserPlantTier(low);
        const tstat = this._h1_getTierStat(pl, useTier);
        const picked = isIm ? hasImitaterPicked : chosenIds.has(low);
        const isReturning = returningIds.has(low);
        const imUnavailable = isIm && !picked && !canPickImitaterNow;
        const isSel = low === inspLow;
        const isPlantFav = this.chooserFavorites && this.chooserFavorites.has(low);
        const isPlantBoosted = (this.chooserBoostedPlants && this.chooserBoostedPlants.has(low)) || this._boosteramaBoosts(low);
        const rCard = { x: rx, y: ry, w: SEED_PKT_W, h: SEED_PKT_H };

        const cardData = {
          id: pl.id,
          isImitater: isIm,
          premium: Boolean(pl.premium),
          homeWorld: pl.homeWorld || "",
          tier: useTier,
          cost: this._h1_computePacketCost(pl, tstat),
        };
        this._drawPacketCard(ctx, rCard, cardData, {
          isSetup: true,
          alwaysWhiteCost: true,
          boosted: isPlantBoosted,
          dimmed: picked || isReturning || imUnavailable,
          banned: !!pl.isBanned,
          favorited: isPlantFav,
          chooserSelected: isSel,
          showCost: !isIm && !pl.isBanned,
        });
      }

      const vgTop = ctx.createLinearGradient(0, gy0, 0, gy0 + 4);
      vgTop.addColorStop(0, "rgba(0, 0, 0, 0.5)");
      vgTop.addColorStop(1, "rgba(0, 0, 0, 0)");
      ctx.fillStyle = vgTop;
      ctx.fillRect(gx0, gy0, gw, 4);
      const vgBot = ctx.createLinearGradient(0, gy0 + gh - 10, 0, gy0 + gh);
      vgBot.addColorStop(0, "rgba(0, 0, 0, 0)");
      vgBot.addColorStop(1, "rgba(0, 0, 0, 0.38)");
      ctx.fillStyle = vgBot;
      ctx.fillRect(gx0 - 2, gy0 + gh - 10, gw + 4, 10);
      ctx.restore();

      if (dlgBorder) {
        this._draw9Slice(ctx, dlgBorder, p.x, p.y, p.w, p.h, 46, rim);
      } else {
        ctx.strokeStyle = "#7c8294";
        ctx.lineWidth = 5;
        ctx.strokeRect(p.x, p.y, p.w, p.h);
      }

      // Render inspected plant + costume rig on the absolute topmost layer of Seed Chooser (above card header, title, heart & dialog border)
      ctx.save();
      ctx.beginPath();
      ctx.rect(pb.x - 44, -64, pb.w + 88, pb.y + pb.h + 64);
      ctx.clip();
      this._drawChooserPlantPreview(ctx, pb, inspCat, this._chooserPreviewCanvas, 12, 8, 0.88, 0, { allowTopOverflow: true });
      ctx.restore();

      ctx.restore();

      ctx.save();
      ctx.translate(0, btnOffY);
      if (recallOffY < 112) this._drawPvz2Button(ctx, recallRect, "green", "", recallIcon, { iconW: 44, iconH: 42 });
      this._drawChooserButtonDarkenedGreen(ctx, CHOOSER_ROCK_RECT, "LET'S ROCK!", !this._canStartRockChooser());
      ctx.restore();

      if (this.flyingChooserCards && this.flyingChooserCards.length) {
        for (const fc of this.flyingChooserCards) {
          if (fc.delay > 0) continue;
          let toX = fc.toX;
          let toY = fc.toY;
          if (fc.dir === "to_bank" && fc.pktRef) {
            const curIdx = this.seedPackets.indexOf(fc.pktRef);
            if (curIdx >= 0) {
              const sr = this._getSeedPacketRect(curIdx, null);
              toX = sr.x;
              toY = sr.y;
            }
          } else if (fc.dir === "to_grid" && typeof fc.poolIdx === "number" && fc.poolIdx >= 0) {
            const gr = this._getChooserGridCardRect(fc.poolIdx);
            if (gr) {
              toX = gr.x;
              toY = gr.y;
            }
          }
          const uRaw = clamp(fc.elapsed / Math.max(0.01, fc.dur), 0, 1);
          let u;
          if (fc.dealEaseOut) {
            u = 1 - Math.pow(1 - uRaw, 3);
          } else {
            const sCurve = uRaw * uRaw * (3 - 2 * uRaw);
            const easeOut = 1 - Math.pow(1 - uRaw, 3);
            u = sCurve * 0.45 + easeOut * 0.55;
          }
          const fx = fc.fromX + (toX - fc.fromX) * u;
          const fy = fc.fromY + (toY - fc.fromY) * u;
          this._drawPacketCard(ctx, { x: fx, y: fy, w: SEED_PKT_W, h: SEED_PKT_H }, fc.pkt, {
            isSetup: true,
            alwaysWhiteCost: true,
            showCost: !fc.pkt.imitaterOf,
          });
        }
      }

      if (this.tierUpgradeModal) {
        const modal = this.tierUpgradeModal;
        const layout = this._tierModalLayout(modal);
        const mbox = layout.box;
        const cxM = W * 0.5;
        const uSlide = clamp(modal.elapsed / TIER_T_SLIDE, 0, 1);
        const slideX = uSlide < 1 ? Math.round(Math.pow(1 - uSlide, 3) * this.canvas.width) : 0;

        ctx.fillStyle = uSlide < 1 ? "rgba(0, 0, 0, 0.75)" : "rgba(0, 0, 0, 0.5)";
        this._fillView(ctx);

        ctx.save();
        ctx.translate(slideX, 0);

        if (chooserCardImg && chooserCardImg.height >= 200) {
          this._drawChooserCardSprite(ctx, chooserCardImg, mbox.x, mbox.y, mbox.w, mbox.h, 94);
        } else {
          const hdrH = 102;
          const mhg = ctx.createLinearGradient(0, mbox.y, 0, mbox.y + hdrH);
          mhg.addColorStop(0, "#6aa100");
          mhg.addColorStop(1, "#4e7900");
          ctx.fillStyle = mhg;
          ctx.beginPath();
          ctx.roundRect(mbox.x, mbox.y, mbox.w, hdrH, [12, 12, 0, 0]);
          ctx.fill();
          ctx.fillStyle = "#ede2c1";
          ctx.beginPath();
          ctx.roundRect(mbox.x, mbox.y + hdrH, mbox.w, mbox.h - hdrH, [0, 0, 12, 12]);
          ctx.fill();
        }

        if (modal.elapsed >= TIER_T_CONTENT) {
          const tfx = modal.elapsed - TIER_T_CONTENT;

          this._drawPvzText(ctx, "Tier swap completed!", cxM, 233.1, "51px 'PvZCafeteria', sans-serif", PVZ_TXT.title);

          const bx = 83.7;
          const by = 283.4;
          const bw = 287.7;
          const bh = 230.6;
          const mCat = this.plantMap.get(modal.plantId) || { id: modal.plantId, name: modal.plantId, isImitater: Boolean(modal.isGlobalSwap) };
          const warpImg = this._getImg(this._resolveCardBackdropUrl(mCat)) ||
            this._getImg("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png");

          // the plant card (_renderOffsetX: PopAnim draws take the context's x offset from it)
          ctx.save();
          ctx.translate(layout.cardDx, 0);
          this._renderOffsetX = layout.cardDx;
          ctx.save();
          ctx.beginPath();
          ctx.roundRect(bx, by, bw, bh, 4.5);
          ctx.clip();
          if (warpImg && warpImg.width > 1) {
            this._drawCardBackdropCenterCropped(ctx, warpImg, { x: bx, y: by, w: bw, h: bh });
          } else {
            ctx.fillStyle = "#0e3a53";
            ctx.fillRect(bx, by, bw, bh);
          }

          const twPam = this._getPam("popanim", "POPANIM_EFFECTS_PRIZE_TWINKLE");
          if (twPam && tfx < 0.65) {
            this._drawPamRig(ctx, twPam, "animation", tfx, bx + bw * 0.5, by + bh * 0.44, 0.58, 0.85, null, 1.0, [276.0, 194.3]);
          }

          ctx.fillStyle = "rgba(0, 0, 0, 0.36)";
          ctx.fillRect(bx, 454.2, bw, 37.6);
          ctx.restore();

          ctx.strokeStyle = "#2d4300";
          ctx.lineWidth = 2.6;
          ctx.beginPath();
          ctx.roundRect(bx + 1.3, by + 1.3, bw - 2.6, bh - 2.6, 3.5);
          ctx.stroke();

          ctx.save();
          ctx.beginPath();
          ctx.rect(bx - 44, -64, bw + 88, by + bh + 64);
          ctx.clip();
          this._drawChooserPlantPreview(ctx, { x: bx + 14, y: by + 10, w: bw - 28, h: bh - 44 }, mCat, this._modalPreviewCanvas, 14, 10, 0.88, 0, { allowTopOverflow: true });
          ctx.restore();

          const lvlLabel = modal.isGlobalSwap ? `Level ${modal.levelNum || 1}` : `Level T${modal.newTier || 1}`;
          this._drawPvzText(ctx, lvlLabel, bx + bw * 0.5, 479.8, "19px 'PvZCafeteria', sans-serif", PVZ_TXT.level);
          ctx.restore();
          this._renderOffsetX = 0;

          if (layout.nRows) {
            ctx.save();
            ctx.translate(layout.statDx, 0);
            const dispRows = layout.dispRows;
            const nStatRows = layout.nRows;
            const rowX = 590;
            const rowW = 641;
            const rowPitch = layout.rowPitch;
            const rowH = rowPitch;
            const rowY0 = 283.4;
            for (let rIdx = 0; rIdx < nStatRows; rIdx++) {
              const ry = rowY0 + rIdx * rowPitch;
              ctx.save();
              ctx.beginPath();
              ctx.roundRect(rowX, ry, rowW, rowH, 7);
              ctx.fillStyle = rIdx % 2 ? "#ccc4ab" : "#f4ebd8";
              ctx.fill();
              ctx.clip();
              const sg = ctx.createLinearGradient(0, ry + rowH - 6, 0, ry + rowH);
              sg.addColorStop(0, "rgba(90, 70, 30, 0)");
              sg.addColorStop(1, "rgba(90, 70, 30, 0.14)");
              ctx.fillStyle = sg;
              ctx.fillRect(rowX, ry + rowH - 6, rowW, 6);
              ctx.restore();
              ctx.strokeStyle = "rgba(120, 104, 64, 0.3)";
              ctx.lineWidth = 1;
              ctx.beginPath();
              ctx.roundRect(rowX + 0.5, ry + 0.5, rowW - 1, rowH - 1, 7);
              ctx.stroke();
            }
            const e = modal.elapsed;
            const vFont = "32px 'PvZCafeteria', sans-serif";
            for (let si = 0; si < dispRows.length; si++) {
              const sr = dispRows[si];
              const ix = rowX + (si % 2 ? 323.5 : 7.6);
              const ry = rowY0 + Math.floor(si / 2) * rowPitch;
              const stIcon = this._getImg(sr.iconUrl || "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL.png");
              if (stIcon) ctx.drawImage(stIcon, Math.round(ix), Math.round(ry + 6.5), 48, 48);

              ctx.textAlign = "left";
              ctx.font = "22px 'PvZCafeteria', sans-serif";
              ctx.fillStyle = "#16150c";
              ctx.fillText(String(sr.label || "").toUpperCase(), ix + 53.5, ry + 25.7);

              const vx = ix + 54.5;
              const vy = ry + 56.4;
              // the engine counts one row at a time (0x915570)
              const tStart = TIER_T_COUNT0 + si * TIER_T_COUNT_DUR;
              if (e < tStart) {
                let x = vx;
                x += this._drawPvzText(ctx, sr.curTxt, x, vy, vFont, PVZ_TXT.valueYellow, "left");
                x += this._drawPvzText(ctx, " > ", x, vy, vFont, PVZ_TXT.valueGreen, "left");
                this._drawPvzText(ctx, sr.nextTxt, x, vy, vFont, PVZ_TXT.valueGreen, "left");
              } else if (sr.counts && e < tStart + TIER_T_COUNT_DUR) {
                const u = (e - tStart) / TIER_T_COUNT_DUR;
                this._drawPvzText(ctx, sr.fmt(sr.fromVal + (sr.toVal - sr.fromVal) * u), vx, vy, vFont, PVZ_TXT.valueGreen, "left");
              } else {
                this._drawPvzText(ctx, sr.nextTxt, vx, vy, vFont, PVZ_TXT.valueYellow, "left");
              }
            }
            ctx.restore();
          }

          if (modal.elapsed >= TIER_T_CONT) {
            this._drawPvz2Button(ctx, layout.cont, "green", "CONTINUE");
          }
        }

        ctx.restore();
      }

      if (this.chooserZenGardenOpen) {
        this._renderLoseZenGardenOverlay(ctx, W, H);
      }

      ctx.restore();
    },
  });
}
export default installSeedBankModule;
