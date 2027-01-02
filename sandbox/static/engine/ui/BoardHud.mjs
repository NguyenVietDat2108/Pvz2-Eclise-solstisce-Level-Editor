/* APK BoardHud, StarChallengeHud & Pause/Outcome Dialogs (engine/uiAndTransitions/BoardHud.mjs) */
import { conditionChallengeProps, countDefeatedForFilter, hasLimit, plantsLostText, resolveDestroyGridCount, levelTimerMinutes } from "../levelModules/ChallengeSystem.mjs";

// the challenge widgets Board::ArrangeChallengeUI places, in its order (the list built at 0x55e454)
const CHALLENGE_SHEET_ORDER = [
  "UIChallengeSunCounter", "UIChallengePlantCounter", "UIChallengePlantLostCounter", "UIChallengeSunTimer",
  "UIChallengeLevelTimer", "UIChallengeZombieCombo", "UIChallengeScoringSubsystem", "UIChallengeGeneralPhasesCounter",
  "UIChallengeZombieKillCounter", "UIChallengeApplyConditionCounter", "UIChallengeGridItemCounter",
];

let _installBoardHud_done = false;
export function installBoardHud() {
  if (_installBoardHud_done) return;
  _installBoardHud_done = true;

  const {
    HUD_ZG_RECT, HUD_ALMANAC_RECT, SEED_COL_X, CONV_RECT, HUD_PF_RECT, HUD_SHOVEL_RECT, HUD_METER_RECT, HUD_FAST_RECT, HUD_PAUSE_RECT, HUD_VIEW_ZOMBIES_RECT, PAUSE_BOX, PAUSE_EXIT_RECT, PAUSE_RESTART_RECT, PAUSE_RESUME_RECT, PAUSE_MUSIC_TRACK, PAUSE_SFX_TRACK, OBJ_CONT_RECT, OBJ_WIN_LOG_RECT, OBJ_WIN_CONT_RECT, PVZ_TXT, clamp, HUD_L, HUD_R,
  } = window.PvZ2ApkShared;


  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.BoardHud, "apk_classes/uiAndTransitions/BoardHud.js", {
    _showBanner(msg, kind = "advice", dur = null) {
      let useDur = typeof dur === "number" && Number.isFinite(dur) ? dur : null;
      if (kind === "warning" || kind === "huge") {
        if (useDur === null || useDur <= 2.8) useDur = 7.5;
      } else if (kind === "final") {
        if (useDur === null) useDur = 1.8;
      } else if (useDur === null) {
        useDur = 2.8;
      }
      this.bannerText = msg;
      this.bannerKind = kind;
      this.bannerTimer = useDur;
      this.bannerDuration = useDur;
    },

    _getPlantFoodSlotCount() {
      return clamp(Math.max(3, this.maxPlantFood || 3, this.plantFood || 0), 3, 5);
    },

    _getPlantFoodBankWidth() {
      const slots = this._getPlantFoodSlotCount();
      return slots === 3 ? 158 : slots === 4 ? 182 : 206;
    },

    // StarChallengeSimultaneousPlants (count 0x8a2140): every plant on the board but Imitater and Intensive Carrot, a
    // Pea Pod's extra heads, and lily pads
    _countSimultaneousPlantsForChallenge() {
      let total = 0;
      for (const p of this.plants || []) {
        if (!p || p.hp <= 0) continue;
        const chain = Array.isArray(p.frameworkChain) ? p.frameworkChain : [];
        const has = (name) => p.role === name || chain.includes(name);
        if (has("PlantImitater") || has("PlantIntensiveCarrot") || (p.imitaterMorphRem || 0) > 0) continue;
        total += 1;
        if ((has("PlantPeapod") || has("PlantPeaPod")) && Number(p.heads) > 1) total += Math.floor(Number(p.heads)) - 1;
      }
      for (const g of this.gridItems || []) if (g && String(g.id || "").toLowerCase() === "lilypad") total += 1;
      return total;
    },

    _h1_countDefeatedForChallenge(ch) {
      const spec = (ch && ch.defeatTargetSpec) || this._h1_extractDefeatTargetSpec(ch);
      const ids = (spec && spec.ids) || [];
      const sum = countDefeatedForFilter(this, { ListType: spec.listType, List: ids });
      if (spec.listType === "excludelist") return { count: sum, label: "zombies" };
      const names = [];
      for (let i = 0; i < ids.length; i++) {
        const zc = this.zombieMap ? this.zombieMap.get(ids[i]) : null;
        names.push((zc && zc.name) || ids[i]);
      }
      return { count: sum, label: names.join(", ") };
    },

    _draw3SliceHorizontal(ctx, img, x, y, w, h, capW = 22) {
      if (!img || img.width <= 1 || img.height <= 1) return;
      const iw = img.width;
      const ih = img.height;
      if (iw < 3) {
        ctx.drawImage(img, x, y, w, h);
        return;
      }
      const sc = Math.min(capW, Math.floor(iw / 3));
      const dc = Math.min(sc, Math.floor(w / 2));
      ctx.drawImage(img, 0, 0, sc, ih, x, y, dc, h);
      if (w > dc * 2) {
        ctx.drawImage(img, sc, 0, iw - sc * 2, ih, x + dc, y, w - dc * 2, h);
      }
      ctx.drawImage(img, iw - sc, 0, sc, ih, x + w - dc, y, dc, h);
    },

    _draw9Slice(ctx, img, x, y, w, h, slice = 44, edgeScale = 1) {
      if (!img || img.width <= 1 || img.height <= 1) return;
      const iw = img.width;
      const ih = img.height;
      if (iw < 3 || ih < 3) {
        ctx.drawImage(img, x, y, w, h);
        return;
      }
      const s = Math.min(slice, Math.floor(iw / 3), Math.floor(ih / 3));
      const sd = Math.max(1, Math.round(s * edgeScale));
      const dw = Math.min(sd, Math.floor(w / 2));
      const dh = Math.min(sd, Math.floor(h / 2));
      const cw = Math.max(0, w - dw * 2);
      const ch = Math.max(0, h - dh * 2);
      ctx.drawImage(img, 0, 0, s, s, x, y, dw, dh);
      ctx.drawImage(img, iw - s, 0, s, s, x + w - dw, y, dw, dh);
      ctx.drawImage(img, 0, ih - s, s, s, x, y + h - dh, dw, dh);
      ctx.drawImage(img, iw - s, ih - s, s, s, x + w - dw, y + h - dh, dw, dh);
      if (cw > 0) {
        ctx.drawImage(img, s, 0, iw - s * 2, s, x + dw, y, cw, dh);
        ctx.drawImage(img, s, ih - s, iw - s * 2, s, x + dw, y + h - dh, cw, dh);
      }
      if (ch > 0) {
        ctx.drawImage(img, 0, s, s, ih - s * 2, x, y + dh, dw, ch);
        ctx.drawImage(img, iw - s, s, s, ih - s * 2, x + w - dw, y + dh, dw, ch);
      }
      if (cw > 0 && ch > 0) {
        ctx.drawImage(img, s, s, iw - s * 2, ih - s * 2, x + dw, y + dh, cw, ch);
      }
    },

    _formatChallengeTimer(sec) {
      const s = Math.max(0, Math.ceil(Number(sec) || 0));
      const m = Math.floor(s / 60);
      const rem = s % 60;
      return `${m}:${rem < 10 ? "0" : ""}${rem}`;
    },

    _getObjectiveItems() {
      const ch = (this.state && this.state.challenges) || {};
      const items = [];
      if (ch.sunProduced > 0) {
        // ChallengeCounterUI::vfunc_46 (0x13465f0) prints "%d/%d" once the widget has a target; this challenge gives it
        // TargetSun (0x1326aec) and shows min(produced, target) (0x1326edc)
        const got = Math.trunc(Math.min(ch.sunProduced, this.sunProducedTotal || 0));
        items.push({
          sheet: "UIChallengeSunCounter",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_PRODUCED_ICON.png",
          txt: `${got}/${Math.trunc(ch.sunProduced)}`,
          ok: got >= ch.sunProduced,
          fail: false,
        });
      }
      if (hasLimit(ch.maxSunUsed)) {
        const rem = Math.max(0, Math.floor(ch.maxSunUsed - this.sunUsedTotal));
        items.push({
          sheet: "UIChallengeSunCounter",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_SPENT_ICON.png",
          txt: `${rem} Left`,
          ok: false,
          fail: this.sunUsedTotal > ch.maxSunUsed,
        });
      }
      if (ch.sunHoldoutSeconds > 0) {
        const achieved = !!this.sunHoldoutAchieved || this.sunHoldoutTimer >= ch.sunHoldoutSeconds;
        items.push({
          sheet: "UIChallengeSunTimer",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_TIMER_ICON.png",
          txt: achieved ? "0:00" : this._formatChallengeTimer(ch.sunHoldoutSeconds - this.sunHoldoutTimer),
          ok: achieved,
          fail: false,
        });
      }
      if (hasLimit(ch.maxSimultaneousPlants)) {
        const activeCnt = this._countSimultaneousPlantsForChallenge();
        const rem = Math.max(0, ch.maxSimultaneousPlants - activeCnt);
        items.push({
          sheet: "UIChallengePlantCounter",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_COUNT_ICON.png",
          txt: `${rem} Left`,
          ok: false,
          fail: activeCnt > ch.maxSimultaneousPlants,
        });
      }
      if (hasLimit(ch.maxPlantsLost)) {
        const rem = Math.max(0, ch.maxPlantsLost - this.plantsLostCount);
        items.push({
          sheet: "UIChallengePlantLostCounter",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_LOST_ICON.png",
          txt: `${rem} Left`,
          ok: false,
          fail: this.plantsLostCount > ch.maxPlantsLost,
        });
      }
      if (ch.killCount > 0) {
        const rem = this.killInTimeAchieved ? 0 : Math.max(0, ch.killCount - this.recentKillTimestamps.length);
        items.push({
          sheet: "UIChallengeZombieCombo",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_HEAD.png",
          txt: `${rem} Left`,
          // the kills still inside the Time window, as a share of the goal (drawn as a bar, not as the text above)
          meter: this.killInTimeAchieved ? 1 : Math.min(1, this.recentKillTimestamps.length / ch.killCount),
          ok: !!this.killInTimeAchieved,
          fail: false,
        });
      }
      if (ch.levelTimer > 0) {
        items.push({
          sheet: "UIChallengeLevelTimer",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_TIMER_ICON.png",
          txt: this._formatChallengeTimer(ch.levelTimer - this.time),
          ok: this.time >= ch.levelTimer,
          fail: false,
        });
      }
      if (ch.targetScore > 0) {
        const rem = Math.max(0, ch.targetScore - this.scoreTotal);
        items.push({
          sheet: "UIChallengeScoringSubsystem",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_GENERAL_PROGRESS.png",
          txt: `${rem.toLocaleString("en-US")} Left`,
          ok: rem <= 0,
          fail: false,
        });
      }
      if (ch.zombieConditionsCount > 0) {
        const rem = Math.max(0, ch.zombieConditionsCount - this.zombieConditionsApplied);
        items.push({
          sheet: "UIChallengeApplyConditionCounter",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_APPLY_CONDITION_ICON.png",
          txt: `${rem} Left`,
          ok: rem <= 0,
          fail: false,
        });
      }
      if (ch.defeatZombieCount > 0) {
        const rem = Math.max(0, ch.defeatZombieCount - this._h1_countDefeatedForChallenge(ch).count);
        items.push({
          sheet: "UIChallengeZombieKillCounter",
          iconUrl: "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_HEAD.png",
          txt: `${rem} Left`,
          ok: rem <= 0,
          fail: false,
        });
      }
      if (ch.destroyGridType && ch.destroyGridCount > 0) {
        const gLow = String(ch.destroyGridType).toLowerCase();
        const destroyed = resolveDestroyGridCount(this, ch.destroyGridType);
        const rem = Math.max(0, ch.destroyGridCount - destroyed);
        const gCat = this.gridMap ? this.gridMap.get(gLow) : null;
        const useGridIcon = Boolean(gCat && gCat.isGravestone && gCat.popAnim && !ch.destroyGridDesc);
        items.push({
          sheet: "UIChallengeGridItemCounter",
          iconUrl: useGridIcon
            ? `/api/asset/grid/${encodeURIComponent(gCat.id)}.png`
            : "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_GENERAL_PROGRESS.png",
          txt: `${rem} Left`,
          ok: rem <= 0,
          fail: false,
        });
      }
      return items;
    },

    _hasMoldColonies(lawn) {
      if (!lawn) return false;
      if (lawn.hasMoldChallenge) return true;
      if (Array.isArray(lawn.mold) && lawn.mold.some((row) => Array.isArray(row) && row.some((v) => Number(v) > 0))) {
        return true;
      }
      return Array.isArray(lawn.molds) && lawn.molds.length > 0;
    },

    _hasSpecialLevelObjectives() {
      return this._getObjectiveCardEntries().length > 0;
    },

    // A lawn string by its "[KEY]" (a description not in brackets is its own text), with its {NAME} values filled in
    _challengeText(value, vals) {
      let s = String(value || "");
      const m = /^\[([A-Z0-9_]+)\]$/.exec(s.trim());
      if (m) {
        const strings = (this.catalog && this.catalog.strings) || {};
        s = String(strings[m[1]] ?? m[1]);
      }
      for (const k in vals || {}) s = s.split(`{${k}}`).join(String(vals[k]));
      return s;
    },

    // Where a challenge sits in the StarChallengeModule's Challenges list, or null when it is not in it. A level
    // without a record of the module is one made in the editor, which writes its challenges into that list.
    _challengeListPos(refs, key, listedByDefault) {
      const claim = refs && refs[key] && refs[key].claim;
      if (Array.isArray(claim)) {
        const at = claim.indexOf("Challenges");
        return at < 0 ? null : (Number(claim[at + 1]) || 0) * 100 + (Number(claim[at + 2]) || 0);
      }
      return listedByDefault ? 10000 : null;
    },

    // The "Level Objectives" card: the challenges of the StarChallengeModule's list, in its order, each by its own
    // Description or by the text its class gives (vfunc_15: [STARCHALLENGE_PROTECT_THE_PLANT] at 0x827e24). A challenge
    // that is only one of the level's Modules (a ProtectThePlant over off-lawn trap plants, Last Stand, sun bombs) is
    // not listed.
    _getObjectiveCardEntries() {
      const ch = (this.state && this.state.challenges) || {};
      const lawn = (this.state && this.state.lawn) || {};
      const listed = [];
      const add = (pos, text, done = false, fail = false) => {
        if (pos === null) return;
        String(text).split(/\r?\n/).map((s) => s.trim()).filter(Boolean)
          .forEach((ln, i) => listed.push({ pos, text: ln, bullet: i === 0, done, fail }));
      };
      const at = (key, listedByDefault = true) => this._challengeListPos(ch._refs, key, listedByDefault);
      const str = (key, vals) => this._challengeText(`[${key}]`, vals);

      if (ch.beatDescription) add(at("beatTheLevel"), this._challengeText(ch.beatDescription));
      if ((ch.protectPlantCount || 0) > 0 || (Array.isArray(ch.protectPlants) && ch.protectPlants.length > 0)) {
        add(at("protectThePlant", false), str("STARCHALLENGE_PROTECT_THE_PLANT"));
      }
      // the mold challenge is listed even when its board map is missing and no cell is moldy (DARK27)
      if (this._hasMoldColonies(lawn) || (lawn._refs && lawn._refs.moldChallenge)) {
        add(this._challengeListPos(lawn._refs, "moldChallenge", true), str("STARCHALLENGE_PLANT_BEFORE_LINE"));
      }
      if (ch.zombieDistance > 0) add(at("zombieDistance"), str("STARCHALLENGE_ZOMBIE_DISTANCE"));
      if (ch.saveMowersChallenge || ch.saveMowers) add(at("saveMowersChallenge"), str("STARCHALLENGE_RETAIN_MOWERS"));
      if (ch.noPlantfood) add(at("noPlantfood"), "Don't use any Plant Food");
      if (ch.sunProduced > 0) {
        add(at("sunProduced"), str("STARCHALLENGE_SUN_PRODUCED", { COUNT: ch.sunProduced }), this.sunProducedTotal >= ch.sunProduced);
      }
      if (hasLimit(ch.maxSunUsed)) {
        add(at("sunUsed"), str("STARCHALLENGE_SUN_USED", { COUNT: ch.maxSunUsed }), false, this.sunUsedTotal > ch.maxSunUsed);
      }
      if (ch.sunHoldoutSeconds > 0) {
        add(at("sunHoldout"), str("STARCHALLENGE_SPEND_SUN_HOLDOUT", { COUNT: ch.sunHoldoutSeconds }),
          !!this.sunHoldoutAchieved || this.sunHoldoutTimer >= ch.sunHoldoutSeconds);
      }
      if (hasLimit(ch.maxSimultaneousPlants)) {
        add(at("simultaneousPlants"), str("STARCHALLENGE_PLANTS_AT_ONCE", { COUNT: ch.maxSimultaneousPlants }),
          false, this._countSimultaneousPlantsForChallenge() > ch.maxSimultaneousPlants);
      }
      if (hasLimit(ch.maxPlantsLost)) add(at("plantsLost"), plantsLostText(ch.maxPlantsLost), false, this.plantsLostCount > ch.maxPlantsLost);
      if (ch.killCount > 0) {
        add(at("killInTime"), str("STARCHALLENGE_KILL_ZOMBIES_IN_TIME", { ZOMBIES: ch.killCount, TIME: ch.killTime || 10 }),
          !!this.killInTimeAchieved);
      }
      if (ch.levelTimer > 0) {
        add(at("levelTimer"), str("STARCHALLENGE_SURVIVE_LEVEL_TIME", { TIME: levelTimerMinutes(ch.levelTimer) }),
          this.time >= ch.levelTimer);
      }
      if (ch.targetScore > 0) {
        // 0x9f827c: {NUMBER} in the description is the target score ("%d")
        const text = ch.targetScoreDesc ? this._challengeText(ch.targetScoreDesc, { NUMBER: Math.trunc(ch.targetScore) })
          : `Score at least ${ch.targetScore.toLocaleString("en-US")} points`;
        add(at("targetScore"), text, this.scoreTotal >= ch.targetScore);
      }
      if (ch.zombieConditionsCount > 0) {
        // 0x10ee124: the text of the first condition's name, else [ASH], else [ELECTRIFY]
        const props = conditionChallengeProps(this);
        const cond = Array.isArray(props.ConditionToInflict) && props.ConditionToInflict[0];
        const typeKey = cond ? String(cond).toUpperCase() : props.IncludeBurnedToAsh ? "ASH" : props.IncludeElectrified ? "ELECTRIFY" : "";
        add(at("zombieConditions"), str("CHALLENGE_APPLY_ZOMBIE_CONDITIONS_OF_TYPE",
          { TYPE: typeKey ? str(typeKey) : "Affect", COUNT: ch.zombieConditionsCount }),
          this.zombieConditionsApplied >= ch.zombieConditionsCount);
      }
      if (ch.defeatZombieCount > 0) {
        const defInfo = this._h1_countDefeatedForChallenge(ch);
        // 0x12b71e0: {NUMBER} is NumZombiesToKill
        add(at("defeatZombies"), ch.defeatZombieDesc ? this._challengeText(ch.defeatZombieDesc, { NUMBER: ch.defeatZombieCount })
          : `Defeat ${ch.defeatZombieCount} ${defInfo.label}`, defInfo.count >= ch.defeatZombieCount);
      }
      if (ch.destroyGridType && ch.destroyGridCount > 0) {
        // 0x91e9ec: {GRID_ITEMS} is GridItemsToDestroy
        add(at("destroyGridItems"), ch.destroyGridDesc ? this._challengeText(ch.destroyGridDesc, { GRID_ITEMS: ch.destroyGridCount })
          : `Destroy ${ch.destroyGridCount} ${ch.destroyGridType}`,
          resolveDestroyGridCount(this, ch.destroyGridType) >= ch.destroyGridCount);
      }
      return listed.sort((a, b) => a.pos - b.pos).map(({ pos, ...e }) => e);
    },

    _wrapObjectiveEntries(ctx, entries, maxTextW, maxRows = 6) {
      const wrapped = [];
      for (const ent of entries) {
        const words = String(ent.text || "").split(/\s+/).filter(Boolean);
        if (!words.length) continue;
        let line = "";
        let firstLine = true;
        for (let i = 0; i < words.length; i++) {
          const test = line ? `${line} ${words[i]}` : words[i];
          if (ctx.measureText(test).width > maxTextW && line) {
            wrapped.push({
              text: line,
              bullet: firstLine ? !!ent.bullet : false,
              done: !!ent.done,
              fail: !!ent.fail,
            });
            if (wrapped.length >= maxRows) return wrapped;
            firstLine = false;
            line = words[i];
          } else {
            line = test;
          }
        }
        if (line && wrapped.length < maxRows) {
          wrapped.push({
            text: line,
            bullet: firstLine ? !!ent.bullet : false,
            done: !!ent.done,
            fail: !!ent.fail,
          });
        }
        if (wrapped.length >= maxRows) break;
      }
      return wrapped;
    },

    _drawPvz2ObjectiveCard(ctx, x, y, w, entries) {
      ctx.font = "30px 'PvZCafeteria', sans-serif";
      const rows = this._wrapObjectiveEntries(ctx, entries, Math.max(180, w - 92), 6);
      const h = Math.max(82, 28 + rows.length * 32);
      const blankCard = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_BLANK_CARD.png");

      if (blankCard) {
        this._draw9Slice(ctx, blankCard, x, y, w, h, 16);
      } else {
        ctx.fillStyle = "#ede5c4";
        ctx.fillRect(x, y, w, h);
        ctx.strokeStyle = "#5c4b22";
        ctx.lineWidth = 3;
        ctx.strokeRect(x, y, w, h);
      }

      const navFill = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_NAVDOT_FILL.png");
      const navRing = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_NAVDOT.png");
      const okCheck = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUCCESS.png");
      const failIcon = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_FAILED.png");
      ctx.font = "30px 'PvZCafeteria', sans-serif";
      ctx.textAlign = "left";
      ctx.textBaseline = "alphabetic";
      rows.forEach((ent, idx) => {
        const ly = y + 36 + idx * 32;
        if (ent.bullet) {
          if (navFill) ctx.drawImage(navFill, x + 26, ly - 21, 25, 25);
          if (navRing) ctx.drawImage(navRing, x + 26, ly - 21, 25, 25);
          if (ent.fail && failIcon) ctx.drawImage(failIcon, x + 25, ly - 22, 27, 27);
          else if (ent.done && okCheck) ctx.drawImage(okCheck, x + 25, ly - 22, 27, 27);
        }
        ctx.fillStyle = ent.fail ? "#991b1b" : "#463d14";
        ctx.fillText(ent.text, x + 62, ly);
      });
      return h;
    },

    _draw3SliceVertical(ctx, img, x, y, w, h, capH = 18) {
      if (!img || img.width <= 1 || img.height <= 1) return;
      const iw = img.width;
      const ih = img.height;
      if (ih < 3) {
        ctx.drawImage(img, x, y, w, h);
        return;
      }
      const sc = Math.min(capH, Math.floor(ih / 3));
      const dc = Math.min(sc, Math.floor(h / 2));
      ctx.drawImage(img, 0, 0, iw, sc, x, y, w, dc);
      if (h > dc * 2) {
        ctx.drawImage(img, 0, sc, iw, ih - sc * 2, x, y + dc, w, h - dc * 2);
      }
      ctx.drawImage(img, 0, ih - sc, iw, sc, x, y + h - dc, w, dc);
    },

    _drawPrePostObjectiveCard9Slice(ctx, cardImg, x, y, w, h, hdrH = 77) {
      if (!cardImg || cardImg.width <= 2 || cardImg.height <= 2) return false;
      const iw = cardImg.width;
      const ih = cardImg.height;
      // IMAGE_UI_AWARDDIALOG_PRELEVEL_POSTLEVEL_CARD (65x249 @ 768p):
      // y=0..72 is the sculpted gold header + bevel divider, y=73..232 is textured cream parchment, y=233..249 is bottom rim + drop shadow
      const sx = Math.min(18, Math.floor(iw / 3));
      const srcTopH = Math.min(73, Math.floor(ih * 0.34));
      const srcBotH = Math.min(18, Math.floor(ih * 0.12));
      const srcMidH = Math.max(1, ih - srcTopH - srcBotH);
      const dstTopH = Math.min(hdrH, Math.floor(h * 0.45));
      const dstBotH = Math.min(20, Math.floor(h * 0.12));
      const dstMidH = Math.max(0, h - dstTopH - dstBotH);
      const dw = Math.min(sx, Math.floor(w / 2));
      const cw = Math.max(0, w - dw * 2);

      // Top row (gold header + divider bevel)
      ctx.drawImage(cardImg, 0, 0, sx, srcTopH, x, y, dw, dstTopH);
      if (cw > 0) ctx.drawImage(cardImg, sx, 0, iw - sx * 2, srcTopH, x + dw, y, cw, dstTopH);
      ctx.drawImage(cardImg, iw - sx, 0, sx, srcTopH, x + w - dw, y, dw, dstTopH);

      // Middle row (parchment body)
      if (dstMidH > 0) {
        ctx.drawImage(cardImg, 0, srcTopH, sx, srcMidH, x, y + dstTopH, dw, dstMidH);
        if (cw > 0) ctx.drawImage(cardImg, sx, srcTopH, iw - sx * 2, srcMidH, x + dw, y + dstTopH, cw, dstMidH);
        ctx.drawImage(cardImg, iw - sx, srcTopH, sx, srcMidH, x + w - dw, y + dstTopH, dw, dstMidH);
      }

      // Bottom row (rounded parchment rim + shadow)
      ctx.drawImage(cardImg, 0, ih - srcBotH, sx, srcBotH, x, y + h - dstBotH, dw, dstBotH);
      if (cw > 0) ctx.drawImage(cardImg, sx, ih - srcBotH, iw - sx * 2, srcBotH, x + dw, y + h - dstBotH, cw, dstBotH);
      ctx.drawImage(cardImg, iw - sx, ih - srcBotH, sx, srcBotH, x + w - dw, y + h - dstBotH, dw, dstBotH);
      return true;
    },

    _renderLevelSummaryIntro(ctx, W, H, elapsed, totalDur, isWinResult = false) {
      // PVZ2UILevelSummary (0x6ee388 / vfunc_92 @ 0x6ee778 / vfunc_93 @ 0x6eeee4, resource group "UI_AwardDialog"):
      // Both pre-level and post-victory render the authentic "Level Objectives" card (never a fake "VICTORY" telemetry box).
      const entries = this._getObjectiveCardEntries();
      if (!entries.length) return;

      if (!isWinResult && this.objectivesDismissed) {
        const a = elapsed < 0.80 ? 0.50 : clamp(1 - (elapsed - 0.80) / 0.60, 0, 1) * 0.50;
        if (a > 0.005) {
          ctx.save();
          ctx.fillStyle = `rgba(0, 0, 0, ${a.toFixed(3)})`;
          this._fillView(ctx);
          ctx.restore();
        }
        return;
      }

      ctx.save();
      ctx.fillStyle = isWinResult ? "#000000" : "rgba(0, 0, 0, 0.50)";
      this._fillView(ctx);

      // Outer dialog frame: authentic OBB DIALOGTEXTURE + 9-slice DIALOGBORDER (318..1048 x 209..622)
      const ox = 318, oy = 209, ow = 730, oh = 413;
      const dlgTex = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
      const dlgBorder = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(ox + 14, oy + 13, ow - 28, oh - 27, 26);
      ctx.clip();
      ctx.fillStyle = "#33343d";
      ctx.fillRect(ox + 12, oy + 10, ow - 24, oh - 23);
      if (dlgTex && dlgTex.width > 1) {
        ctx.drawImage(dlgTex, ox + 12, oy + 10, ow - 24, oh - 23);
      }
      ctx.restore();
      if (dlgBorder && dlgBorder.width > 1) {
        this._draw9Slice(ctx, dlgBorder, ox, oy, ow, oh, 46);
      } else {
        ctx.strokeStyle = "#7c8191";
        ctx.lineWidth = 6;
        ctx.strokeRect(ox, oy, ow, oh);
      }

      // Inner objective card: authentic OBB IMAGE_UI_AWARDDIALOG_PRELEVEL_POSTLEVEL_CARD (361..1005 x 254..551)
      const cx = 361, cy = 254, cw = 644, ch = 297;
      const hdrH = 77;
      const awardCardImg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_PRELEVEL_POSTLEVEL_CARD.png");
      if (!this._drawPrePostObjectiveCard9Slice(ctx, awardCardImg, cx, cy, cw, ch, hdrH)) {
        const blankCard = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_BLANK_CARD.png");
        if (blankCard && blankCard.width > 1) {
          this._draw9Slice(ctx, blankCard, cx, cy, cw, ch, 16);
        } else {
          ctx.fillStyle = "#ede5c4";
          ctx.beginPath();
          ctx.roundRect(cx, cy, cw, ch, 12);
          ctx.fill();
        }
        const hdrGrad = ctx.createLinearGradient(0, cy, 0, cy + hdrH);
        hdrGrad.addColorStop(0, "#fae26e");
        hdrGrad.addColorStop(1, "#d4ab27");
        ctx.fillStyle = hdrGrad;
        ctx.beginPath();
        ctx.roundRect(cx + 3, cy + 3, cw - 6, hdrH - 3, [10, 10, 0, 0]);
        ctx.fill();
      }

      this._drawPvzText(
        ctx,
        "Level Objectives",
        W * 0.5,
        cy + 53,
        "49px 'PvZCafeteria', sans-serif",
        PVZ_TXT.title
      );

      const bulletEntries = entries.filter((e) => e.bullet);
      const useList = bulletEntries.length ? bulletEntries : entries;
      ctx.font = "35px 'PvZCafeteria', sans-serif";
      ctx.textAlign = "left";
      ctx.textBaseline = "middle";
      const rows = this._wrapObjectiveEntries(ctx, useList, cw - 116, 4);
      const stepY = rows.length >= 4 ? 42 : 48;
      const bodyTop = cy + hdrH;
      const bodyH = ch - hdrH - 8;
      const blockH = Math.max(0, (rows.length - 1) * stepY);
      const firstY = Math.round(bodyTop + bodyH * 0.5 - blockH * 0.5);

      const bulletBgImg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_GIFT_LIST_BG.png");
      const awardCheckImg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_GIFT_LIST_CHECK.png");
      const awardRedXImg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_RED_X.png");
      const navFill = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_NAVDOT_FILL.png");
      const navRing = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_NAVDOT.png");
      const okImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUCCESS.png");
      const failImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_FAILED.png");

      rows.forEach((ent, idx) => {
        const ly = firstY + idx * stepY;
        const preViolated = isWinResult && Boolean(this.challengeViolatedPreStart && (ent.fail || this.flowerTrampled || this.challengeFailedReason));
        const isFailedLine = Boolean(preViolated || ent.fail);
        if (ent.bullet) {
          if (bulletBgImg && bulletBgImg.width > 1) {
            ctx.drawImage(bulletBgImg, 388, ly - 15, 31, 31);
          } else if (navFill && navFill.width > 1) {
            ctx.drawImage(navFill, 389, ly - 14, 28, 28);
            if (navRing && navRing.width > 1) ctx.drawImage(navRing, 389, ly - 14, 28, 28);
          }
          if (isWinResult) {
            if (isFailedLine) {
              if (awardRedXImg && awardRedXImg.width > 1) ctx.drawImage(awardRedXImg, 384, ly - 20, 39, 39);
              else if (failImg && failImg.width > 1) ctx.drawImage(failImg, 389, ly - 15, 30, 30);
            } else {
              if (awardCheckImg && awardCheckImg.width > 1) ctx.drawImage(awardCheckImg, 384, ly - 21, 40, 40);
              else if (okImg && okImg.width > 1) ctx.drawImage(okImg, 389, ly - 15, 30, 30);
            }
          }
        }
        ctx.fillStyle = isFailedLine ? "#ff0000" : "#4a4512";
        ctx.fillText(ent.text, 436, ly + 1);
      });

      ctx.textBaseline = "alphabetic";
      if (!Array.isArray(this._uiBtnRectsNext)) this._uiBtnRectsNext = [];
      if (isWinResult) {
        this._uiBtnRectsNext.push(OBJ_WIN_LOG_RECT, OBJ_WIN_CONT_RECT);
        const questsUpUrl = "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_QUESTS_NORMAL.png";
        const questsDownUrl = "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_QUESTS_SELECTED.png";
        if (this._getImg(questsUpUrl)) {
          this._drawIconButton(ctx, OBJ_WIN_LOG_RECT, questsUpUrl, questsDownUrl, Boolean(this.winTravelLogOpen));
        } else {
          const logIcon = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_STAR_ICON.png");
          this._drawPvz2Button(ctx, OBJ_WIN_LOG_RECT, "slate", "", logIcon);
        }
        this._drawPvz2Button(ctx, OBJ_WIN_CONT_RECT, "green", "CONTINUE");
        if (this.winTravelLogOpen) {
          this._renderWinTravelLogModal(ctx, W, H, entries);
        }
      } else {
        this._uiBtnRectsNext.push(OBJ_CONT_RECT);
        this._drawPvz2Button(ctx, OBJ_CONT_RECT, "green", "CONTINUE");
      }
      ctx.restore();
    },

    _renderWinTravelLogModal(ctx, W, H, entries) {
      ctx.save();
      ctx.fillStyle = "rgba(8, 10, 16, 0.82)";
      this._fillView(ctx);

      const px = 216, py = 74, pw = 934, ph = 640;
      const dlgTex = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
      const dlgBorder = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(px + 12, py + 12, pw - 24, ph - 24, 24);
      ctx.clip();
      ctx.fillStyle = "#2b2e3a";
      ctx.fillRect(px + 10, py + 10, pw - 20, ph - 20);
      if (dlgTex) ctx.drawImage(dlgTex, px + 10, py + 10, pw - 20, ph - 20);
      ctx.restore();
      if (dlgBorder) this._draw9Slice(ctx, dlgBorder, px, py, pw, ph, 44);

      const curTab = this.travelLogTab || "main";
      const tabs = [
        { key: "penny", label: "Penny", rect: { x: 320, y: 16, w: 196, h: 50 } },
        { key: "main", label: "Main", rect: { x: 528, y: 16, w: 196, h: 50 } },
        { key: "challenge", label: "Challenge", rect: { x: 736, y: 16, w: 196, h: 50 } },
      ];
      if (!Array.isArray(this._uiBtnRectsNext)) this._uiBtnRectsNext = [];
      for (let ti = 0; ti < tabs.length; ti++) {
        const tb = tabs[ti];
        this._uiBtnRectsNext.push(tb.rect);
        this._drawPvz2Button(ctx, tb.rect, curTab === tb.key ? "blue" : "slate", tb.label, null, { fontPx: 28 });
      }

      const closeRect = { x: 1054, y: 10, w: 61, h: 61 };
      this._uiBtnRectsNext.push(closeRect);
      const closeUrl = "/api/asset/ui/IMAGE_UI_QUESTS_CLOSE_BTN.png";
      if (this._getImg(closeUrl)) {
        this._drawIconButton(ctx, closeRect, closeUrl, null, false);
      } else {
        this._drawPvz2Button(ctx, closeRect, "slate", "X", null, { fontPx: 30 });
      }

      this._drawPvzText(ctx, "TRAVEL LOG", W * 0.5, py + 62, "46px 'PvZCafeteria', sans-serif", PVZ_TXT.title);
      const list = Array.isArray(entries) && entries.length ? entries : this._getObjectiveCardEntries();
      this._drawPvz2ObjectiveCard(ctx, px + 54, py + 96, pw - 108, list.map((e) => ({ ...e, done: true, fail: false })));
      ctx.restore();
    },

    // the sandbox's Zen Garden popup: its BACK button sits inside the dialog (228..1138 x 96..686), not at the
    // screen's corner where the real Zen Garden screen has it
    _zenGardenBackRect() {
      return { x: 573, y: 582, w: 220, h: 68 };
    },

    _renderLoseZenGardenOverlay(ctx, W, H) {
      ctx.save();
      ctx.fillStyle = "rgba(12, 24, 18, 0.94)";
      this._fillView(ctx);

      const px = 228, py = 96, pw = 910, ph = 590;
      const dlgTex = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
      const dlgBorder = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(px + 12, py + 12, pw - 24, ph - 24, 24);
      ctx.clip();
      ctx.fillStyle = "#223828";
      ctx.fillRect(px + 10, py + 10, pw - 20, ph - 20);
      if (dlgTex) ctx.drawImage(dlgTex, px + 10, py + 10, pw - 20, ph - 20);
      ctx.restore();
      if (dlgBorder) this._draw9Slice(ctx, dlgBorder, px, py, pw, ph, 44);

      const sproutImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_SPROUT_ICON_NOPLUS.png");
      if (sproutImg && sproutImg.width > 1) ctx.drawImage(sproutImg, Math.round(W * 0.5 - 67.5), py + 122, 135, 69);
      this._drawPvzText(ctx, "ZEN GARDEN", W * 0.5, py + 72, "50px 'PvZCafeteria', sans-serif", PVZ_TXT.title);
      this._drawPvzText(ctx, "Boosted plants in Chooser start with Plant Food!", W * 0.5, py + 260, "34px 'PvZCafeteria', sans-serif", PVZ_TXT.level);

      this._drawPvz2Button(ctx, this._zenGardenBackRect(), "green", "BACK", null, { fontPx: 34 });
      ctx.restore();
    },

    _renderPvz2Hud(ctx) {
      const isSetup = this.mode === "setup";
      const isIntro = !isSetup && this.battlePhase === "intro_pan";
      const isChooser = !isSetup && this.battlePhase === "chooser";
      const isChooserOutro = !isSetup && this.battlePhase === "chooser_outro";
      const isPreBattle = !isSetup && this.battlePhase !== "playing" && this.battlePhase !== "last_stand_setup";
      const bg3 = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE.png");

      const sbProg = isSetup ? 1 : clamp(this.seedBankSlide ?? 1, 0, 1);
      const sbEase = 1 - Math.pow(1 - sbProg, 3);
      // hidden, the bank is past the screen's left edge
      const sbOffX = isSetup ? -Math.max(0, Math.round(this.cameraX || 0)) : Math.round(-(1 - sbEase) * (this.beltBesideBank ? 340 : 190));
      // looking at the lawn from the chooser takes the bank off the left edge too
      const bankOut = isChooser || isChooserOutro ? clamp(this.chooserBankOut || 0, 0, 1) : 0;

      const hudProg = isSetup ? 1 : clamp(this.hudSlide ?? 1, 0, 1);
      const hudEase = 1 - Math.pow(1 - hudProg, 3);
      const topOffY = Math.round(-(1 - hudEase) * 92);
      const botOffY = Math.round((1 - hudEase) * 108);

      const chBarProg = isChooser
        ? clamp(this.seedBankSlide ?? 1, 0, 1)
        : isChooserOutro
          ? clamp(this.chooserSlide ?? 0, 0, 1)
          : 0;
      const chBarEase = 1 - Math.pow(1 - chBarProg, 3);
      const chTopOffY = Math.round(-(1 - chBarEase) * 86);

      // A. Top-Left: UIZenGarden + UIAlmanac in Chooser OR UISunBank in Battle
      if (isChooser || (isChooserOutro && chBarProg > 0.01)) {
        ctx.save();
        ctx.translate(0, chTopOffY);
        this._drawIconButton(
          ctx,
          HUD_ZG_RECT,
          "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_ZG_NORMAL.png",
          "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_ZG_SELECTED.png",
          Boolean(this.chooserZenGardenOpen)
        );
        this._drawIconButton(
          ctx,
          HUD_ALMANAC_RECT,
          "/api/asset/ui/IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_NORMAL.png",
          "/api/asset/ui/IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_SELECTED.png",
          Boolean(this.chooserAlmanacOpen)
        );
        ctx.restore();
      }
      if (!isChooser && hudProg > 0.01 && this.seedMode !== "conveyor") {
        ctx.save();
        // editor street view: the counter leaves the screen with the seed bank (user-confirmed 2026-12-25)
        ctx.translate(isSetup ? sbOffX : 0, topOffY);
        const sunIcon = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN.png");
        this._draw3SliceHorizontal(ctx, bg3, 45 + HUD_L, 11, 120, 42, 20);
        if (sunIcon && sunIcon.width > 1) {
          ctx.drawImage(sunIcon, 13 + HUD_L, -1, 70, 71);
        }
        const isInfSun = Boolean(this.infSun && !isSetup);
        // the number never goes below zero (SunBank number draw 0xce8870)
        const sunStr = isInfSun ? "∞" : String(Math.max(0, Math.round(this._sunDisp ?? this.sun)));
        if (isInfSun) {
          this._drawPvzText(ctx, sunStr, 116 + HUD_L, 44, "38px 'PvZCafeteria', sans-serif", PVZ_TXT.counter);
        } else {
          ctx.font = "33px 'PvZCafeteria', sans-serif";
          const sunW = ctx.measureText(sunStr).width;
          const sunPx = sunW > 70 ? 33 * 70 / sunW : 33;
          this._drawPvzText(
            ctx,
            sunStr,
            116 + HUD_L,
            31.5 + sunPx * 0.35,
            `${sunPx.toFixed(1)}px 'PvZCafeteria', sans-serif`,
            PVZ_TXT.counter
          );
        }
        ctx.restore();
      }

      // B. In-Game Objective Pills
      if (!isChooser && hudProg > 0.01) {
        ctx.save();
        ctx.translate(0, topOffY);
        const objItems = this._getObjectiveItems();
        this._renderObjectiveHud(ctx, objItems);
        ctx.restore();
      } else {
        this._objHudHitRect = null;
      }

      // C. UISeedBank / UIConveyorSeedBank
      if (sbProg > 0.01 && bankOut < 1 && this.seedMode !== "none") {
        ctx.save();
        ctx.translate(sbOffX - Math.round((1 - Math.pow(1 - bankOut, 3)) * 190), 0);
        if (this.seedMode === "conveyor" || this.beltBesideBank) {
          const belt = this._beltRect();
          const cBelt = this._getImg("/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_BELT.png");
          const cTop = this._getImg("/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_TOP.png");
          const cSide = this._getImg("/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_SIDE.png");
          ctx.fillStyle = "rgba(14, 16, 20, 0.90)";
          ctx.fillRect(belt.x, belt.y, belt.w, belt.h);
          if (cBelt && cBelt.width > 1) {
            const tileH = Math.max(18, cBelt.height || 18);
            const scrollOff = (this.conveyorScroll || 0) % tileH; // the belt runs at the packets' speed
            ctx.save();
            ctx.beginPath();
            ctx.rect(belt.x + 3, 0, belt.w - 6, belt.h);
            ctx.clip();
            for (let by = -tileH; by < belt.h + tileH; by += tileH) {
              ctx.drawImage(cBelt, belt.x + 3, by - scrollOff, 127, tileH);
            }
            ctx.restore();
          }
          if (cTop && cTop.width > 1) {
            ctx.drawImage(cTop, belt.x + 3, belt.y, 127, 10);
          }
          if (cSide && cSide.width > 1) {
            const sw = Math.max(8, Math.min(13, cSide.width));
            const sh = Math.max(64, cSide.height);
            for (let sy = 0; sy < belt.h; sy += sh) {
              ctx.drawImage(cSide, belt.x - 3, sy, sw, sh);
              ctx.save();
              ctx.translate(belt.x + belt.w + 3, sy);
              ctx.scale(-1, 1);
              ctx.drawImage(cSide, 0, 0, sw, sh);
              ctx.restore();
            }
          }
          for (let i = 0; i < this.seedPackets.length; i++) {
            if (this._isBeltPacket(this.seedPackets[i])) this._drawSingleSeedPacket(ctx, i, this.seedPackets[i], isSetup || isPreBattle);
          }
        }
        if (this.seedMode !== "conveyor" || this.beltBesideBank) {
          const lay = this._getSeedSlotLayout();
          const inChooserView = isChooser || isChooserOutro;
          const emptyImg = this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_EMPTY_PACKET.png");
          // the seed bank's own packets; the belt's share the list
          const bankIdx = [];
          for (let i = 0; i < this.seedPackets.length; i++) if (!this._isBeltPacket(this.seedPackets[i])) bankIdx.push(i);
          const maxDraw = Math.min(lay.count, bankIdx.length);
          const isSlotCardInFlight = (slotIdx, pkt) => Boolean(
            pkt &&
            this.flyingChooserCards &&
            this.flyingChooserCards.some(
              (fc) =>
                fc.dir === "to_bank" &&
                (fc.pktRef === pkt || (!fc.pktRef && fc.targetSlotIdx === slotIdx)) &&
                (fc.delay > 0 || fc.elapsed < fc.dur)
            )
          );
          // Match original PvZ2 / ECLISE Solstice HUD: ZERO gray backing rectangle behind the SeedBank column,
          // and Design mode (isSetup) renders compact real seed packets identically to In-Game Battle (no empty green placeholder column).
          // Empty slot outlines appear ONLY in Seed Chooser on slots that are currently unfilled or whose card is in flight/sliding.
          if (inChooserView && emptyImg && emptyImg.width > 1) {
            ctx.save();
            ctx.globalAlpha = 0.42;
            for (let slotIdx = 0; slotIdx < lay.count; slotIdx++) {
              const targetY = this._getSeedPacketTargetY(slotIdx);
              const pkt = slotIdx < maxDraw ? this.seedPackets[bankIdx[slotIdx]] : null;
              const inFlight = isSlotCardInFlight(slotIdx, pkt);
              const pktRect = (!inFlight && pkt) ? this._getSeedPacketRect(bankIdx[slotIdx], pkt) : null;
              const seatedFlush = Boolean(pktRect && Math.abs(pktRect.y - targetY) <= 0.5);
              if (!seatedFlush) {
                ctx.drawImage(emptyImg, SEED_COL_X, targetY, lay.w, lay.h);
              }
            }
            ctx.restore();
          }
          for (let slotIdx = 0; slotIdx < maxDraw; slotIdx++) {
            const pkt = this.seedPackets[bankIdx[slotIdx]];
            if (!pkt) continue;
            if (!isSlotCardInFlight(slotIdx, pkt)) {
              this._drawSingleSeedPacket(ctx, bankIdx[slotIdx], pkt, isSetup || isPreBattle);
            }
          }
        }
        ctx.restore();
      }

      if (!isChooser && hudProg > 0.01) {
        // D. UIPlantfood (hidden during Last Stand setup per 0x968d60, and until the 10-10 cup unlocks Plant Food)
        // & E. UIShovel (hidden in WhackAZombie per 0x11f252c)
        ctx.save();
        ctx.translate(0, botOffY);
        const isLastStandSetup = !isSetup && this.battlePhase === "last_stand_setup";
        if (!isLastStandSetup && !this.isBeghouled && this._plantFoodUnlocked()) {
          const pfSlots = this._getPlantFoodSlotCount();
          const pfW = this._getPlantFoodBankWidth();
          const pfBankImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK.png");
          if (pfBankImg && pfBankImg.width > 14) {
            const iw = pfBankImg.width;
            const ih = pfBankImg.height;
            const rightCap = 14;
            const leftW = clamp(pfW - rightCap, 1, iw - rightCap);
            ctx.drawImage(pfBankImg, 0, 0, leftW, ih, HUD_PF_RECT.x, HUD_PF_RECT.y, leftW, HUD_PF_RECT.h);
            ctx.drawImage(pfBankImg, iw - rightCap, 0, rightCap, ih, HUD_PF_RECT.x + leftW, HUD_PF_RECT.y, rightCap, HUD_PF_RECT.h);
          }
          const pfBtnHit = { x: HUD_PF_RECT.x, y: HUD_PF_RECT.y, w: pfW, h: HUD_PF_RECT.h };
          const hasAnyPf = this.plantFood > 0;
          const pfPressed = !isSetup && (this.toolMode === "pf" || (hasAnyPf && this._isUiBtnHeld(pfBtnHit)));
          if (pfPressed) {
            const btnDown = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON_DOWN.png");
            if (btnDown && btnDown.width > 1) {
              ctx.drawImage(btnDown, HUD_PF_RECT.x + 14, HUD_PF_RECT.y + 12, 61, 64);
            }
          } else {
            const btnUp = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png");
            if (btnUp && btnUp.width > 1) {
              ctx.save();
              if (!hasAnyPf) ctx.globalAlpha = 0.88;
              ctx.drawImage(btnUp, HUD_PF_RECT.x + 18, HUD_PF_RECT.y + 16, 53, 56);
              ctx.restore();
            }
          }
          const slotFilledImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK_FILLED_SLOT.png");
          if (slotFilledImg && slotFilledImg.width > 1) {
            const lit = clamp(this.plantFood, 0, pfSlots);
            for (let s = 0; s < lit; s++) {
              const cx = HUD_PF_RECT.x + 86.5 + s * 24;
              const cy = HUD_PF_RECT.y + 44;
              ctx.drawImage(slotFilledImg, cx - 12.5, cy - 12.5, 25, 25);
            }
          }
        }

        if (!this.isWhackAZombie && !this.isBeghouled) {
          const shovelRefundRatio = Number(
            (this.state && this.state.challenges && this.state.challenges.sunRefundRatio) ??
            (this.state && this.state.meta && this.state.meta.fields && this.state.meta.fields.SunRefundRatio) ??
            0
          );
          const useRecycleShovel = shovelRefundRatio >= 1.0 || isLastStandSetup;
          this._drawIconButton(
            ctx,
            HUD_SHOVEL_RECT,
            useRecycleShovel
              ? "/api/asset/ui/IMAGE_UI_HUD_INGAME_RECYCLE_SHOVEL_BUTTON.png"
              : "/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_BUTTON.png",
            useRecycleShovel
              ? "/api/asset/ui/IMAGE_UI_HUD_INGAME_RECYCLE_SHOVEL_BUTTON_DOWN.png"
              : "/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_BUTTON_DOWN.png",
            (this.toolMode === "shovel" || Boolean(this.dragInteraction && this.dragInteraction.kind === "shovel")) && !isSetup,
            false
          );
        }
        if (!isSetup && this.zombies && this.zombies.length) {
          const timedBoss = this.zombies.find((zb) => zb.hp > 0 && zb.isBoss && zb.killTimerRem && zb.killTimerRem > 0);
          if (timedBoss) {
            const tx = 616;
            const ty = 708;
            this._draw3SliceHorizontal(ctx, bg3, tx, ty, 134, 42, 20);
            const tIc = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_TIMER_ICON.png");
            if (tIc) ctx.drawImage(tIc, tx - 8, ty + 2, 36, 38);
            const tStr = this._formatChallengeTimer(timedBoss.killTimerRem);
            ctx.font = "27px 'PvZCafeteria', sans-serif";
            ctx.textAlign = "center";
            ctx.strokeStyle = "#000000";
            ctx.lineWidth = 4;
            ctx.strokeText(tStr, tx + 78, ty + 29);
            ctx.fillStyle = timedBoss.killTimerRem <= 15 ? "#f87171" : "#ffffff";
            ctx.fillText(tStr, tx + 78, ty + 29);
            ctx.lineWidth = 1;
          }
        }
        ctx.restore();

        // F. Top-Center UIProgressBar + Level Subtitle
        ctx.save();
        ctx.translate(0, topOffY);
        const wcHud = (this.state && this.state.waveConfig) || {};
        const wcHudFields = wcHud.fields || {};
        const cfgWaveCnt = Number(wcHud.waveCount ?? wcHudFields.WaveCount ?? 0);
        const totWaves = isSetup
          ? Math.max(1, (this.state && this.state.waves && this.state.waves.length) || (cfgWaveCnt > 0 ? cfgWaveCnt : 1))
          : Math.max(1, (this.runtimeWaves && this.runtimeWaves.length) || (cfgWaveCnt > 0 ? cfgWaveCnt : 1));
        const curWaveNum = isSetup
          ? (this.hooks.getSelectedWaveIndex ? this.hooks.getSelectedWaveIndex() : 0)
          : clamp(this.currentWaveIdx + 1, 0, totWaves);
        const timedLevel = !!(this.state && this.state.challenges && this.state.challenges.levelTimer > 0);
        const showMeter = !this.isBeghouled && !this.isVaseBreaker && !this.isZombossBattle && (isSetup || (!isPreBattle && curWaveNum >= 1 && !timedLevel));

        if (this.isBeghouled) {
          const mx = 440;
          const my = 12;
          const mw = 280;
          const mh = 32;
          const curM = Math.max(0, Number(this.beghouledMatches || 0));
          const tgtM = Math.max(1, Number(this.beghouledTargetMatches || 100));
          const ratio = clamp(curM / tgtM, 0, 1);
          ctx.fillStyle = "rgba(15, 23, 42, 0.86)";
          ctx.fillRect(mx, my, mw, mh);
          ctx.fillStyle = "#a855f7";
          ctx.fillRect(mx + 3, my + 3, Math.round((mw - 6) * ratio), mh - 6);
          ctx.strokeStyle = "#e9d5ff";
          ctx.lineWidth = 2;
          ctx.strokeRect(mx, my, mw, mh);
          ctx.lineWidth = 1;
          this._drawPvzText(
            ctx,
            `MATCHES: ${curM} / ${tgtM}`,
            mx + mw * 0.5,
            my + 22,
            "21px 'PvZCafeteria', sans-serif",
            PVZ_TXT.counter
          );
          if (!isSetup) {
            const shRect = { x: 736, y: 10, w: 122, h: 36 };
            this._beghouledShuffleRect = shRect;
            this._registerUiButton(shRect);
            ctx.fillStyle = (this.infSun || this._spendableSun() >= (this.beghouledShuffleCost || 200)) ? "rgba(30, 64, 175, 0.90)" : "rgba(51, 65, 85, 0.72)";
            ctx.fillRect(shRect.x, shRect.y, shRect.w, shRect.h);
            ctx.strokeStyle = "#93c5fd";
            ctx.strokeRect(shRect.x, shRect.y, shRect.w, shRect.h);
            this._drawPvzText(ctx, `SHUFFLE (${this.beghouledShuffleCost || 200})`, shRect.x + shRect.w * 0.5, shRect.y + 24, "17px 'PvZCafeteria', sans-serif", PVZ_TXT.counter);

            const hasCrater = Array.isArray(this.gridItems) && this.gridItems.some((g) => g && g.col >= 0 && g.col < 8 && (String(g.gridClass || "") === "GridItemCrater" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemCrater"))));
            if (hasCrater) {
              const crRect = { x: 866, y: 10, w: 124, h: 36 };
              this._beghouledCraterRect = crRect;
              this._registerUiButton(crRect);
              ctx.fillStyle = (this.infSun || this._spendableSun() >= (this.beghouledCraterCost || 200)) ? "rgba(21, 128, 61, 0.90)" : "rgba(51, 65, 85, 0.72)";
              ctx.fillRect(crRect.x, crRect.y, crRect.w, crRect.h);
              ctx.strokeStyle = "#86efac";
              ctx.strokeRect(crRect.x, crRect.y, crRect.w, crRect.h);
              this._drawPvzText(ctx, `FILL (${this.beghouledCraterCost || 200})`, crRect.x + crRect.w * 0.5, crRect.y + 24, "17px 'PvZCafeteria', sans-serif", PVZ_TXT.counter);
            } else {
              this._beghouledCraterRect = null;
            }
          }
        } else {
          this._beghouledShuffleRect = null;
          this._beghouledCraterRect = null;
        }

        if (this.isVaseBreaker) {
          const remV = typeof this._w6c_countRemainingVases === "function" ? this._w6c_countRemainingVases() : 0;
          const totV = Math.max(remV, Number(this.vaseBreakerTotal || 0));
          const vx = 470;
          const vy = 12;
          const vw = 230;
          const vh = 32;
          ctx.fillStyle = "rgba(28, 25, 23, 0.86)";
          ctx.fillRect(vx, vy, vw, vh);
          ctx.strokeStyle = "#fbbf24";
          ctx.lineWidth = 2;
          ctx.strokeRect(vx, vy, vw, vh);
          ctx.lineWidth = 1;
          this._drawPvzText(
            ctx,
            `VASES LEFT: ${remV} / ${totV}`,
            vx + vw * 0.5,
            vy + 22,
            "21px 'PvZCafeteria', sans-serif",
            PVZ_TXT.counter
          );
        }

        // ZombossBattleModule 0x114e530 hides UIProgressBar and puts UIBossProgressBar in its place. Only a Zomboss battle
        // has this meter: nothing in the engine shows one for the other bosses, which come in ordinary waves
        if (this.isZombossBattle && !isPreBattle) {
          const slot = this._arrangeTopHud(this._getObjectiveItems());
          this._drawBossProgressMeter(ctx, slot.meterX, HUD_METER_RECT.y, slot.meterW || HUD_METER_RECT.w, isSetup);
        }

        if (showMeter) {
          // WaveProgressMeter::vfunc_13 (0x108f370): the fill grows from the right under a three-slice frame, the flags are
          // spaced evenly and the zombie head rides the fill's leading edge. The engine's design units (600 tall) are x1.28
          // on this canvas
          const nowMeterT = Number(this.animTime || 0);
          const dtMeter = clamp(nowMeterT - (typeof this._hudMeterLastT === "number" ? this._hudMeterLastT : nowMeterT), 0, 0.1);
          this._hudMeterLastT = nowMeterT;

          // WaveManager (0x8d53e0): (wave index + the share of this wave's health gone) out of (waves - 1), whole percents.
          // The meter walks up to it by 2.0 x 1.28 percent a second and drops to it at once
          const waveIdxNow = Number(this.currentWaveIdx ?? -1);
          let targetPct = 0;
          if (isSetup) {
            targetPct = clamp(curWaveNum / Math.max(1, totWaves), 0, 1) * 100;
          } else if (waveIdxNow >= 0) {
            const ratio = this._h3_currentWaveRemainingHp() / Math.max(1, Number(this.currentWaveMaxHp) || 0);
            const gone = ratio > 0 ? 1 - Math.min(ratio, 1) : 1;
            const perWave = 100 / Math.max(1, totWaves - 1);
            targetPct = Math.trunc(clamp(perWave * waveIdxNow + perWave * gone, 0, 100));
          }
          this._hudMeterPct = (isSetup || waveIdxNow < 0) ? targetPct : Math.min((this._hudMeterPct || 0) + dtMeter * 2.56, targetPct);
          const pct = this._hudMeterPct;

          const meterImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER.png");
          const fillImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FILL.png");
          const headImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBIEHEAD.png");
          const poleImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_POLE.png");
          const flagImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT.png");

          const slot = this._arrangeTopHud(this._getObjectiveItems());
          const mx = slot.meterX;
          const my = HUD_METER_RECT.y;
          const mw = slot.meterW || HUD_METER_RECT.w;
          const mh = HUD_METER_RECT.h;
          this._hudLastMeterCenterX = mx + mw * 0.5;

          // the fill box starts 5 units in (6 px) and is 3 units taller than the sprite; only its right part is let through:
          // what the percentage covers less two thirds of the sprite's width, which the head stands in front of
          const boxW = Math.trunc(mw - 12.8);
          const headLead = fillImg && fillImg.width > 1 ? fillImg.width / 3 : 0;
          const shown = Math.max((mw - 12.8) * pct / 100 - 2 * headLead, 0);
          if (shown > 0 && fillImg && fillImg.width > 1) {
            ctx.save();
            ctx.beginPath();
            ctx.rect(mx + Math.trunc(6.4 + (mw - 12.8) - shown), my + 7, boxW, 3 + fillImg.height);
            ctx.clip();
            this._draw3SliceHorizontal(ctx, fillImg, mx + 6, my + 7, boxW, 3 + fillImg.height, Math.trunc(fillImg.width / 3));
            ctx.restore();
          }
          if (meterImg && meterImg.width > 1) {
            this._draw3SliceHorizontal(ctx, meterImg, mx, my, mw, mh, Math.trunc(meterImg.width / 3));
          }

          const schemaDefaultFlagIv = Number(
            (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.WaveManagerProperties &&
              this.catalog.classDefaults.WaveManagerProperties.FlagWaveInterval) ?? 10
          );
          const rawFlagIv = wcHud.flagWaveInterval ?? wcHud.flagInterval ?? wcHudFields.FlagWaveInterval;
          // the wave manager's interval also covers the escalation module overwriting it
          const flagIv = typeof this._h3_flagWaveInterval === "function"
            ? this._h3_flagWaveInterval()
            : ((rawFlagIv !== undefined && rawFlagIv !== null && rawFlagIv !== "") ? Number(rawFlagIv) : schemaDefaultFlagIv);
          const flagCount = (Number.isFinite(flagIv) && flagIv >= 1) ? Math.floor(totWaves / flagIv) : 0;

          // +0x1a1 the flags reached (the flag waves started, 0x8d5820), +0x1a8 when each one's rise ends (0x108f25c):
          // 0.3 s each, those reached together 0.5 / n apart
          let reached = 0;
          if (!isSetup && !isPreBattle) {
            for (let i = 0; i <= waveIdxNow && reached < flagCount; i++) if (this._h3_isFlagWave(i)) reached++;
          }
          if (!this._flagRise || curWaveNum <= 0) this._flagRise = { n: 0, ends: [] };
          const rise = this._flagRise;
          for (let k = rise.n; k < reached; k++) rise.ends[k] = nowMeterT + 0.3 + (k - rise.n) * (0.5 / (reached - rise.n));
          rise.n = reached;

          // pole and flag move together: 5 units down from the frame's top until reached, then 12 units up with an
          // ease out (curve 3, 0x7ca6ec). Only the pole is clipped (-15 to 25 units, SetClipRect 0x1551b30): the clip
          // is cleared (0x1551be4) before the flag, so the flags and the zombie head are drawn whole
          if (flagCount > 0) {
            const spacing = Math.trunc((mw - 12.8) / flagCount);
            for (let i = 0; i < flagCount; i++) {
              let off = 0;
              if (i < rise.n) {
                const t = clamp((nowMeterT - (rise.ends[i] - 0.3)) / 0.3, 0, 1);
                off = Math.trunc(t * (2 - t) * -15);
              }
              const left = mw - 6.4 - (i + 1) * spacing;
              if (poleImg && poleImg.width > 1) {
                ctx.save();
                ctx.beginPath();
                ctx.rect(mx, my - 19, mw * 1.28, 51);
                ctx.clip();
                ctx.drawImage(poleImg, mx + Math.trunc(left + 2), my + 6 + off);
                ctx.restore();
              }
              if (flagImg && flagImg.width > 1) ctx.drawImage(flagImg, mx + Math.trunc(left + 5), my + 6 + off);
            }
          }
          if (headImg && headImg.width > 1) {
            ctx.drawImage(headImg, mx + mw - 6.4 - shown - headLead - Math.trunc(headImg.width / 2), my - 5);
          }
        }

        const lvlMeta = (this.state && this.state.meta) || {};
        let lvlName = lvlMeta.name || "";
        // "[KEY]" is a LAWNSTRINGS key; a key the mod never defined has no text, so the raw key is left out
        const nameKey = /^\[(.+)\]$/.exec(lvlName);
        if (nameKey) lvlName = ((this.catalog && this.catalog.strings) || {})[nameKey[1]] || "";
        lvlName = lvlName.replace("{LEVEL_NUMBER}", lvlMeta.levelNumber ?? "");
        if (lvlName) {
          const lvlCenterX = showMeter && typeof this._hudLastMeterCenterX === "number"
            ? this._hudLastMeterCenterX
            : (HUD_METER_RECT.x + HUD_METER_RECT.w * 0.5);
          this._drawPvzText(
            ctx,
            lvlName,
            lvlCenterX,
            92.0,
            "31px 'PvZCafeteria', sans-serif",
            { fill: "#fef0a8", outline: "#000000", outlineW: 2.2, shadow: "rgba(0,0,0,0.6)", sdx: 1.5, sdy: 2.2, sblur: 0 }
          );
        }
        ctx.restore();
      }

      // G. Top-Right GemBank + CoinBank + FastForward + Pause + ViewZombies
      // the gem bank belongs to the seed chooser; in a level gems fly to the coin bank
      if (isChooser || (isChooserOutro && chBarProg > 0.01)) {
        const gemOffY = chTopOffY;
        ctx.save();
        ctx.translate(0, gemOffY);
        const gemImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_GEM.png");
        this._draw3SliceHorizontal(ctx, bg3, 882 + HUD_R, 11, 132, 42, 20);
        if (gemImg && gemImg.width > 1) {
          ctx.drawImage(gemImg, 844 + HUD_R, 4, 73, 56);
        }
        const gemStr = Math.round(this.gems || 0).toLocaleString("en-US");
        this._drawPvzText(ctx, gemStr, 962 + HUD_R, 43, "33px 'PvZCafeteria', sans-serif", PVZ_TXT.counter);
        ctx.restore();
      }

      const showCoinBank = isSetup || isChooser || (!isIntro && (hudProg > 0.01 || chBarProg > 0.01));
      if (showCoinBank) {
        const coinOffY = isSetup ? 0 : isChooser ? chTopOffY : isChooserOutro ? 0 : topOffY;
        ctx.save();
        ctx.translate(0, coinOffY);
        const coinImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_COIN.png");
        this._draw3SliceHorizontal(ctx, bg3, 1050 + HUD_R, 11, 136, 42, 20);
        if (coinImg && coinImg.width > 1) {
          ctx.drawImage(coinImg, 1021 + HUD_R, 3, 61, 59);
        }
        const coinStr = Math.round(this._coinDisp ?? this.coins ?? 0).toLocaleString("en-US");
        ctx.font = "33px 'PvZCafeteria', sans-serif";
        const coinW = ctx.measureText(coinStr).width;
        const coinPx = coinW > 82 ? 33 * 82 / coinW : 33;
        this._drawPvzText(ctx, coinStr, 1130 + HUD_R, 31.5 + coinPx * 0.35, `${coinPx.toFixed(1)}px 'PvZCafeteria', sans-serif`, PVZ_TXT.counter);
        ctx.restore();
      }

      if (!isChooser && hudProg > 0.01) {
        ctx.save();
        ctx.translate(0, topOffY);
        this._registerUiButton(HUD_FAST_RECT);
        const fastActive = !isSetup && (this.speed > 1 || this._isUiBtnHeld(HUD_FAST_RECT));
        if (fastActive) {
          const fastSel = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_2X_SELECTED.png");
          if (fastSel && fastSel.width > 1) {
            ctx.drawImage(fastSel, HUD_FAST_RECT.x - 2.5, HUD_FAST_RECT.y - 2.5, 75, 75);
          }
        } else {
          const fastUp = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_2X.png");
          if (fastUp && fastUp.width > 1) {
            ctx.drawImage(fastUp, HUD_FAST_RECT.x, HUD_FAST_RECT.y, 70, 70);
          }
        }
        if (!isSetup && this.speed > 2) {
          this._drawPvzText(
            ctx,
            `${this.speed}x`,
            HUD_FAST_RECT.x + 54,
            HUD_FAST_RECT.y + 62,
            "20px 'PvZCafeteria', sans-serif",
            PVZ_TXT.valueYellow
          );
        }
        ctx.restore();
      }

      const showPauseTop = isSetup || isChooser || isChooserOutro || (this.seedMode === "chooser" && this.battlePhase === "ready") || (hudProg > 0.01);
      const hidePauseOnEndBag = this.endLevelBag && this.endLevelBag.collected;
      if (showPauseTop && !hidePauseOnEndBag) {
        const pauseOffY = (isSetup || isChooser || isChooserOutro || (this.seedMode === "chooser" && this.battlePhase === "ready")) ? 0 : topOffY;
        ctx.save();
        ctx.translate(0, pauseOffY);
        this._drawIconButton(
          ctx,
          HUD_PAUSE_RECT,
          "/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON.png",
          "/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON_DOWN.png",
          this.paused && !isSetup
        );
        ctx.restore();
      }

      if (isSetup || isChooser || (isChooserOutro && chBarProg > 0.01)) {
        ctx.save();
        ctx.translate(0, isSetup ? 0 : chTopOffY);
        const isDown = isSetup ? !!this.showStreetPreview : !!this.chooserViewingLawn;
        this._drawIconButton(
          ctx,
          { x: HUD_VIEW_ZOMBIES_RECT.x, y: HUD_VIEW_ZOMBIES_RECT.y, w: 70, h: 70 },
          "/api/asset/ui/IMAGE_UI_HUD_INGAME_VIEWZOMBIES_BUTTON.png",
          "/api/asset/ui/IMAGE_UI_HUD_INGAME_VIEWZOMBIES_BUTTON_DOWN.png",
          isDown
        );
        const eyePam = this._getPam("popanim", "POPANIM_UI_EYEBALL_ICON");
        const eyeMoveFrames = [6, 9, 9, 6, 7];
        // Directional pupil target: looking right at street zombies (poses 1/3/4: pupil X=45..49) when viewing lawn,
        // looking left toward lawn (poses 2/5: pupil X=33..35) when viewing street zombies.
        const viewingRightStreet = isSetup ? Boolean(this.showStreetPreview) : !this.chooserViewingLawn;
        if (!this._eyeballState) {
          this._eyeballState = {
            lastT: this.animTime || 0,
            mode: "idle",
            phaseT: 0,
            dur: 2.4,
            poseIdx: viewingRightStreet ? 2 : 1,
            lastViewRight: viewingRightStreet,
          };
        }
        const es = this._eyeballState;
        if (es.lastViewRight !== viewingRightStreet) {
          es.lastViewRight = viewingRightStreet;
          // Jump to the transition clip moving toward the newly opposite look direction
          es.poseIdx = viewingRightStreet ? 1 : 2;
          es.mode = "move";
          es.phaseT = 0;
          es.dur = eyeMoveFrames[es.poseIdx - 1] / 30.0;
        }
        const eDt = clamp((this.animTime || 0) - es.lastT, 0, 0.1);
        es.lastT = this.animTime || 0;
        es.phaseT += eDt;
        const curPose = clamp(Number(es.poseIdx) || 1, 1, 5);
        if (es.mode === "idle" && es.phaseT >= es.dur) {
          es.mode = "move";
          es.phaseT = 0;
          es.dur = eyeMoveFrames[curPose - 1] / 30.0;
        } else if (es.mode === "move" && es.phaseT >= es.dur) {
          es.mode = "idle";
          es.phaseT = 0;
          es.poseIdx = (curPose % 5) + 1;
          es.dur = 2.0 + ((es.poseIdx * 0.67) % 1.8);
        }
        const activePose = clamp(Number(es.poseIdx) || 1, 1, 5);
        const eClip = es.mode === "move" ? `eyemove${activePose}` : `idle${activePose}`;
        const drewEye = this._drawPamRig(
          ctx,
          eyePam,
          eClip,
          es.phaseT,
          HUD_VIEW_ZOMBIES_RECT.x + 35,
          HUD_VIEW_ZOMBIES_RECT.y + 35,
          // user-confirmed 2026-12-18: the view-zombies (eye) preview icon scale (was 1.05, drawn too large)
          0.78,
          1.0,
          null,
          1.0,
          [39.6, 38.9],
          0,
          null,
          { _isOneShotSplat: true, _noRigBlend: true }
        );
        if (!drewEye) {
          const headImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBIEHEAD.png");
          if (headImg) ctx.drawImage(headImg, HUD_VIEW_ZOMBIES_RECT.x + 14, HUD_VIEW_ZOMBIES_RECT.y + 12, 42, 45);
        }
        ctx.restore();
      }
      ctx.textAlign = "left";
    },

    // What BossProgressMeter shows: phase 0 is the rightmost piece and drains first. Returns the phase and each piece's
    // percent (+0x1a8), which walks down to its target (+0x1c0) at 100 a second, one piece at a time, and jumps up to it
    // at once (vfunc_35, 0x64b6e0)
    _updateBossMeter(isSetup) {
      const boss = (this.zombies || []).find((zb) => zb && zb.isZombossMech && zb.hp > 0) || null;
      const now = Number(this.animTime || 0);
      let m = this._bossMeter;
      const phases = Math.max(1, (boss && boss.zombossStageCount) || this.zombossPhaseCount || 3);
      if (!m || m.phases !== phases || m.setup !== isSetup || now < m.last) {
        m = this._bossMeter = {
          phases, setup: isSetup, last: now, start: now, sound: 0, hp: null, flashAt: Infinity,
          phase: 0, shown: new Array(phases).fill(100),
        };
      }
      const dt = clamp(now - m.last, 0, 0.1);
      m.last = now;
      if (isSetup) return m;

      if (boss) m.phase = clamp(Number(boss.zombossStageIdx) || 0, 0, phases - 1);
      const hpPct = boss ? clamp((100 * Math.max(0, boss.hp || 0)) / Math.max(1, boss.maxHp || 1), 0, 100) : 0;
      const target = m.shown.map((_, i) => (i < m.phase ? 0 : i === m.phase ? hpPct : 100));

      // ZombieZombossMech::vfunc_35 (0xb5bc0c) sends 0x649690 with every hit, and the meter flashes (0x64a868)
      const hp = boss ? boss.hp : 0;
      if (m.hp !== null && hp < m.hp) m.flashAt = now;
      m.hp = hp;

      // ZombossBattleIntro (0x149f250, 0x149ece4): empty for 1 s, then filled evenly from the left over 2 s (curve 1).
      // The game does this before the battle starts; the sandbox has no Zomboss intro, so it runs as the battle opens
      const t = now - m.start;
      if (t < 3) {
        const u = clamp((t - 1) / 2, 0, 1);
        const whole = u * phases;
        for (let i = 0; i < phases; i++) m.shown[i] = Math.min(target[i], 100 * clamp(whole - (phases - 1 - i), 0, 1));
        if (t >= 1 && m.sound === 0) { m.sound = 1; this._playSfx("Play_UI_Game_Boss_Meter_Start"); }
        return m;
      }
      if (m.sound === 1) { m.sound = 2; this._playSfx("Play_UI_Game_Boss_Meter_Stop"); }

      const k = m.shown.findIndex((v, i) => Math.abs(v - target[i]) >= 0.001);
      if (k >= 0) m.shown[k] = Math.max(m.shown[k] - 100 * dt, target[k]);
      return m;
    },

    // BossProgressMeter::vfunc_13 (0x64a8d8). S = 1.28 (0x6d0e74 whole pixels, 0x6d0e88 not)
    _drawBossProgressMeter(ctx, mx, my, mw, isSetup) {
      const S = (v) => Math.trunc(v * 1.28);
      const ui = (n) => this._getImg(`/api/asset/ui/IMAGE_UI_HUD_INGAME_${n}.png`);
      const base = ui("PROGRESS_METER");
      const frame = ui("ZOMBOSS_PROGRESS_METER");
      const fill = ui("PROGRESS_METER_ZOMBOSS_FILL");
      const notch = ui("PROGRESS_METER_ZOMBOSS_NOTCH");
      const head = ui("PROGRESS_METER_ZOMBOSS_HEAD");
      const m = this._updateBossMeter(isSetup);
      if (![base, frame, fill, notch, head].every((im) => im && im.width > 1)) return;

      const pad = 5.5 * 1.28;
      const inner = Math.trunc(mw - pad * 2);
      const seg = Math.trunc(inner / m.phases);
      const fy = my + Math.trunc((7 - 1.5) * 1.28);
      const fh = S(3) + fill.height;
      // the flash is white at alpha 150, gone in 0.25 s on curve 3 (2u - u^2)
      const u = clamp(((Number(this.animTime) || 0) - m.flashAt) / 0.25, 0, 1);
      const flash = m.flashAt < Infinity ? (1 - (2 * u - u * u)) * (150 / 255) : 0;
      for (let i = 0; i < m.phases; i++) {
        const w = Math.trunc(Math.min((m.shown[i] / 100) * seg, seg));
        if (w <= 0) continue;
        const x = mx + Math.trunc(pad + inner - (i + 1) * seg);
        ctx.save();
        ctx.beginPath();
        ctx.rect(x, fy, w, fh);
        ctx.clip();
        this._draw3SliceHorizontal(ctx, fill, x, fy, seg, fh, Math.trunc(fill.width / 3));
        if (flash > 0) {
          ctx.fillStyle = `rgba(255,255,255,${flash})`;
          ctx.fillRect(x, fy, seg, fh);
        }
        ctx.restore();
      }

      // the frame is as much wider than the wave meter's as its art is, and sticks out to the left to hold the head
      const fw = Math.trunc((mw / base.width) * frame.width);
      this._draw3SliceHorizontal(ctx, frame, mx + mw - fw, my, fw, base.height, Math.trunc(frame.width / 3));
      for (let i = m.phase; i < m.phases; i++) {
        ctx.drawImage(notch, mx + Math.trunc(mw - pad - (i + 1) * seg + S(-1)), my + S(7));
      }
      ctx.drawImage(
        head,
        mx + S(-7) + S(-5) - (head.width >> 1),
        my + (base.height >> 1) - (head.height >> 1)
      );
    },

    // Board::ArrangeChallengeUI (0xab7e08): the counters, in the order of the engine's widget name list (built at
    // 0x55e454), then UIProgressBar, go on the top bar between the sun bank's right edge (S(129), sun counter or not)
    // and the coin bank's left edge, with equal gaps max((span - widths) / (n + 1), S(8)) (0xa3cacc); when they do not
    // fit, the progress bar gives up the shortfall. Widths are UI_LAYOUT.json VirtualWidth, S = 1.28 (0x6d0e74)
    _arrangeTopHud(items) {
      const S = (v) => Math.trunc(v * 1.28);
      const rank = (it) => {
        const i = CHALLENGE_SHEET_ORDER.indexOf(it.sheet);
        return i < 0 ? CHALLENGE_SHEET_ORDER.length : i; // the editor's own objectives come after the game's
      };
      const sorted = (items || []).slice().sort((a, b) => rank(a) - rank(b));
      const widths = sorted.map((it) => S(it.sheet === "UIChallengeSunCounter" ? 117 : it.sheet === "UIChallengeZombieCombo" ? 70 : 80));
      // UNVERIFIED: whether a vase level builds a UIProgressBar widget at all; its meter is never drawn here
      let meterW = this.isVaseBreaker ? 0 : HUD_METER_RECT.w;
      // UICoinBank stands at TopRight -70, as wide as its button art (181 px); UIPauseButton at TopRight -8
      const left = HUD_L + S(129);
      const right = HUD_PAUSE_RECT.x + HUD_PAUSE_RECT.w + S(8) - S(70) - 181;
      const n = widths.length + (meterW ? 1 : 0);
      const sum = widths.reduce((a, b) => a + b, 0);
      const spare = right - left - S(n * 8 + 8) - sum - meterW;
      if (spare < 0) meterW = Math.max(0, meterW + spare);
      const gap = Math.max((right - left - sum - meterW) / (n + 1), S(8));
      let x = left + gap;
      const pills = sorted.map((item, k) => {
        const pill = { item, x: Math.trunc(x), w: widths[k] };
        x += widths[k] + gap;
        return pill;
      });
      return { pills, meterX: Math.trunc(x), meterW };
    },

    // The in-battle objective counters are the game's ChallengeCounterUI widgets: UI_LAYOUT.json UIChallenge* gives
    // VirtualWidth (sun counter 117, combo 70, the rest 80), y 8, as tall as the 3-slice plate; S = 1.28 at 768 lines
    // (sub_6d0e74; the sun bank's 94 is the 120 px drawn above). ChallengeUI::vfunc_13 (0x810efc) with the ctor
    // values at 0x1346568: icon at S(5),S(5) at its own size, tick / cross at S(-5),S(15), text in the rect right of
    // the icon (+S(7)), S(5) from top and bottom, font BLACK_26_SHADED shrinking through FontIfShrunk.
    _renderObjectiveHud(ctx, items) {
      if (!items || items.length === 0) {
        this._objHudHitRect = null;
        return;
      }

      const S = 1.28;
      const bg3 = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE.png");
      const okImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUCCESS.png");
      const failImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_FAILED.png");

      const { pills } = this._arrangeTopHud(items);
      const oy = Math.floor(8 * S);
      const oh = 42;

      // ChallengeUI::vfunc_13 (0x810efc) fades a widget over 5 s from the time in +0x1d8. The state setter (0x81155c)
      // writes that time only for state 1, failed; state 2, succeeded, keeps the widget up with its tick (the zombie
      // combo calls it with 2 at 0x114c408). The level's end writes it too (Challenge::v28 0x789350 -> 0x811750)
      const fades = this._objFade || (this._objFade = new Map());
      const over = Boolean(this.outcome || this.endLevelBag);
      const now = Number(this.animTime || 0);
      for (const { item: it, x: ox, w: pillW } of pills) {
        const key = it.sheet || it.iconUrl;
        if (this.mode === "setup") fades.delete(key);
        else if (!fades.has(key) && (it.fail || over)) fades.set(key, now);
        const alpha = fades.has(key) ? clamp(1 - (now - fades.get(key)) / 5, 0, 1) : 1;
        if (alpha <= 0) continue;
        ctx.save();
        ctx.globalAlpha *= alpha;
        const url = it.iconUrl || "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_GENERAL_PROGRESS.png";
        this._draw3SliceHorizontal(ctx, bg3, ox, oy, pillW, oh, 20);
        const ic = this._getImg(url);
        const icReady = Boolean(ic && ic.width > 1);
        // the icons are about 37x37 and drawn 1:1; a grid item's own picture is scaled into that box
        const k = icReady ? Math.min(1, 37 / ic.width, 37 / ic.height) : 1;
        const iw = icReady ? Math.round(ic.width * k) : 37;
        const pad = Math.floor(5 * S);
        if (icReady) ctx.drawImage(ic, ox + pad, oy + pad, iw, Math.round(ic.height * k));
        const mark = it.fail ? failImg : it.ok ? okImg : null;
        if (mark && mark.width > 1) ctx.drawImage(mark, ox + Math.floor(-5 * S), oy + Math.floor(15 * S));

        // ChallengeZombieComboUI::vfunc_47 (0x6386cc): no number. The 4x21 ZOMBIE_TICK is drawn as a box (0x1551d3c:
        // corners a third of the image, so 1 px outlines), black after the head, then again as wide as the kills still
        // counted are of the goal (StarChallengeKillZombiesInTime 0x114c060)
        if (it.meter !== undefined) {
          const tick = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_TICK.png");
          if (tick && tick.width > 1) {
            const bx = ox + Math.trunc(4 * S) + iw;
            const bw = pillW - Math.trunc(4 * S) - iw - Math.trunc(8 * S);
            ctx.save();
            ctx.filter = "brightness(0)";
            this._draw3SliceHorizontal(ctx, tick, bx, oy + Math.trunc((oh - Math.trunc(S) - tick.height) / 2), bw, Math.trunc(S) + tick.height);
            ctx.restore();
            const fill = Math.trunc(it.meter * bw);
            if (fill > 0) this._draw3SliceHorizontal(ctx, tick, bx, oy + Math.trunc((oh - tick.height) / 2), fill, tick.height);
          }
          ctx.restore();
          continue;
        }

        const tx = ox + iw + Math.floor(7 * S);
        const tw = pillW - iw - Math.floor(7 * S);
        let px = 20 * S;
        for (const size of [20, 18, 16, 14, 13]) {
          px = size * S;
          ctx.font = `${px}px 'PvZCafeteria', sans-serif`;
          if (ctx.measureText(it.txt).width <= tw) break;
        }
        const ascent = ctx.measureText("0").actualBoundingBoxAscent || px * 0.7;
        const style = it.fail ? PVZ_TXT.objectiveFail : it.ok ? PVZ_TXT.objectiveOk : PVZ_TXT.objective;
        this._drawPvzText(ctx, it.txt, tx, oy + oh / 2 + ascent / 2, `${px.toFixed(1)}px 'PvZCafeteria', sans-serif`, style, "left");
        ctx.restore();
      }

      const last = pills[pills.length - 1];
      this._objHudHitRect = { x: pills[0].x - 4, y: oy - 4, w: last.x + last.w - pills[0].x + 8, h: oh + 8 };
    },

    _pvzTextBitmap(text, font, st) {
      const key = `${font}|${st.fill}|${st.outline}|${st.outlineW}|${st.shadow}|${st.sdx}|${st.sdy}|${st.sblur}|${st.ls || 0}|${text}`;
      const cache = this._pvzTextCache || (this._pvzTextCache = new Map());
      const hit = cache.get(key);
      if (hit) return hit;
      const ls = st.ls ? `${st.ls}px` : "0px";
      const mctx = this._pvzMeasureCtx || (this._pvzMeasureCtx = document.createElement("canvas").getContext("2d"));
      mctx.font = font;
      mctx.letterSpacing = ls;
      const tm = mctx.measureText(text);
      const asc = Math.ceil(tm.actualBoundingBoxAscent || 0);
      const desc = Math.ceil(tm.actualBoundingBoxDescent || 0);
      const left = Math.ceil(Math.max(0, tm.actualBoundingBoxLeft || 0));
      const right = Math.ceil(Math.max(tm.width, tm.actualBoundingBoxRight || 0));
      const pad = Math.ceil((st.outlineW || 0) * 0.5 + Math.max(Math.abs(st.sdx || 0), Math.abs(st.sdy || 0)) + (st.sblur || 0) * 2 + 2);
      const cv = document.createElement("canvas");
      cv.width = Math.max(1, left + right + pad * 2);
      cv.height = Math.max(1, asc + desc + pad * 2);
      const ox = pad + left;
      const oy = pad + asc;
      const prep = (cx) => {
        cx.font = font;
        cx.textAlign = "left";
        cx.textBaseline = "alphabetic";
        cx.lineJoin = "round";
        cx.letterSpacing = ls;
      };
      const g = cv.getContext("2d");
      prep(g);
      if (st.shadow) {
        const sh = document.createElement("canvas");
        sh.width = cv.width;
        sh.height = cv.height;
        const s = sh.getContext("2d");
        prep(s);
        s.fillStyle = "#000";
        s.strokeStyle = "#000";
        if (st.outlineW) {
          s.lineWidth = st.outlineW;
          s.strokeText(text, ox, oy);
        }
        s.fillText(text, ox, oy);
        s.globalCompositeOperation = "source-in";
        s.fillStyle = st.shadow;
        s.fillRect(0, 0, sh.width, sh.height);
        if (st.sblur) g.filter = `blur(${st.sblur}px)`;
        g.drawImage(sh, st.sdx || 0, st.sdy || 0);
        g.filter = "none";
      }
      if (st.outlineW && st.outline) {
        g.strokeStyle = st.outline;
        g.lineWidth = st.outlineW;
        g.strokeText(text, ox, oy);
      }
      g.fillStyle = st.fill;
      g.fillText(text, ox, oy);
      const hasInkBounds = Number(tm.actualBoundingBoxRight || 0) > 0;
      const inkCenter = hasInkBounds
        ? (Number(tm.actualBoundingBoxRight || 0) - Number(tm.actualBoundingBoxLeft || 0)) * 0.5
        : tm.width * 0.5;
      const entry = { cv, ox, oy, w: tm.width, inkCenter };
      if (cache.size > 600) cache.clear();
      cache.set(key, entry);
      return entry;
    },

    _drawPvzText(ctx, text, x, y, font, st, align = "center") {
      const e = this._pvzTextBitmap(String(text), font, st);
      const centerOff = typeof e.inkCenter === "number" ? e.inkCenter : e.w * 0.5;
      const penX = align === "center" ? x - centerOff : align === "right" ? x - e.w : x;
      ctx.drawImage(e.cv, Math.round(penX - e.ox), Math.round(y - e.oy));
      return e.w;
    },

    _drawPvz2Button(ctx, r, kind, label, iconImg = null, opts = null) {
      const disabled = !!(opts && opts.disabled);
      if (!disabled) this._registerUiButton(r);
      const held = !disabled && this._isUiBtnHeld(r);
      const upUrl = kind === "green"
        ? "/api/asset/ui/IMAGE_UI_GENERIC_PURPLEBUTTON.png"
        : kind === "gems_buy"
          ? "/api/asset/ui/IMAGE_UI_GENERIC_GEMSBUYBUTTON.png"
          : kind === "currency"
            ? "/api/asset/ui/IMAGE_UI_GENERIC_BUTTON_GENERIC_CURRENCY_NORMAL.png"
            : kind === "blue"
              ? "/api/asset/ui/IMAGE_UI_GENERIC_BLUETAB_DOWN.png"
              : "/api/asset/ui/IMAGE_UI_GENERIC_GREENBUTTON.png";
      let sp = null;
      let tintDown = false;
      if (held) {
        const downUrl = kind === "green"
          ? "/api/asset/ui/IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN.png"
          : kind === "gems_buy"
            ? "/api/asset/ui/IMAGE_UI_GENERIC_GEMSBUYBUTTON_DOWN.png"
            : kind === "currency"
              ? "/api/asset/ui/IMAGE_UI_GENERIC_BUTTON_GENERIC_CURRENCY_DOWN.png"
              : kind === "blue"
                ? null
                : "/api/asset/ui/IMAGE_UI_GENERIC_GREENBUTTON_DOWN.png";
        sp = downUrl ? this._getImg(downUrl) : null;
        tintDown = !(sp && sp.width > 1);
      }
      if (!sp) {
        sp = this._getImg(upUrl) ||
          ((kind === "currency" || kind === "gems_buy") ? this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_GREENBUTTON.png") : null);
      }
      // "Tier Locked": flat grey button, white text (user's screenshot of the mod's next update, 2026-12-25: fill 136,
      // bottom edge 71; this sprite's centre is 154 once desaturated, hence 0.88)
      const grey = disabled && !!(opts && opts.grey);
      if (sp) {
        if (tintDown || grey) {
          ctx.save();
          ctx.filter = grey ? "grayscale(1) brightness(0.88)" : "brightness(0.72)";
        }
        this._draw3SliceHorizontal(ctx, sp, r.x, r.y, r.w, r.h, Math.min(32, Math.floor(r.w * 0.42)));
        if (tintDown || grey) ctx.restore();
      } else {
        ctx.fillStyle = kind === "green" ? "#6d9663" : kind === "blue" ? "#1d6fb8" : "#7d8694";
        ctx.fillRect(r.x, r.y, r.w, r.h);
        ctx.strokeStyle = "#20242c";
        ctx.lineWidth = 3;
        ctx.strokeRect(r.x, r.y, r.w, r.h);
      }
      if (!label && iconImg) {
        const iw = (opts && opts.iconW) || 38;
        const ih = (opts && opts.iconH) || 36;
        ctx.drawImage(iconImg, r.x + (r.w - iw) * 0.5, r.y + (r.h - ih) * 0.5, iw, ih);
        return;
      }
      const btnPx = (opts && opts.fontPx) || (label === "Switch Tier" || label === "Tier Locked" ? 31 : label === "CONTINUE" ? 34 : 34.5);
      const tx = iconImg ? r.x + r.w * 0.57 : r.x + r.w * 0.5;
      const ty = r.y + r.h * 0.5 + btnPx * 0.335;
      if (iconImg) {
        ctx.drawImage(iconImg, r.x + 12, r.y + (r.h - 32) * 0.5, 32, 30);
      }
      this._drawPvzText(ctx, label, tx, ty, `${btnPx}px 'PvZCafeteria', sans-serif`, PVZ_TXT.button);
    },

    _drawWrappedText(ctx, text, x, y, maxW, lineH, maxLines = 3) {
      if (!text) return;
      const words = String(text).split(/\s+/).filter(Boolean);
      let line = "";
      let row = 0;
      for (let i = 0; i < words.length; i++) {
        const test = line ? `${line} ${words[i]}` : words[i];
        if (ctx.measureText(test).width > maxW && line) {
          ctx.fillText(line, x, y + row * lineH);
          row++;
          if (row >= maxLines) return;
          line = words[i];
        } else {
          line = test;
        }
      }
      if (line && row < maxLines) {
        ctx.fillText(line, x, y + row * lineH);
      }
    },

    _drawIconButton(ctx, r, upUrl, downUrl, forceDown = false, deferRelease = true, pressSfx = "") {
      if (deferRelease !== false) this._registerUiButton(r, pressSfx);
      const down = forceDown || this._isUiBtnHeld(r);
      const downImg = down && downUrl ? this._getImg(downUrl) : null;
      const upImg = this._getImg(upUrl);
      const img = (downImg && downImg.width > 1 ? downImg : null) || (upImg && upImg.width > 1 ? upImg : null);
      if (!img) return;
      if (down && !(downImg && downImg.width > 1)) {
        ctx.save();
        ctx.filter = "brightness(0.76)";
        ctx.drawImage(img, r.x, r.y, r.w, r.h);
        ctx.restore();
      } else {
        ctx.drawImage(img, r.x, r.y, r.w, r.h);
      }
    },

    _drawSlimeTerrorHeadline(ctx, cx, cy, lines, fontSize, lineStep, popScale) {
      ctx.save();
      ctx.translate(cx, cy);
      ctx.scale(popScale, popScale);
      ctx.textAlign = "center";
      ctx.textBaseline = "middle";
      ctx.lineJoin = "round";
      ctx.font = `${fontSize}px 'PvZTerror', Impact, sans-serif`;
      const totalH = (lines.length - 1) * lineStep;
      for (let i = 0; i < lines.length; i++) {
        const ly = -totalH * 0.5 + i * lineStep;
        ctx.strokeStyle = "#0e2204";
        ctx.lineWidth = 14;
        ctx.strokeText(lines[i], 0, ly + 5);
        ctx.strokeStyle = "#000000";
        ctx.lineWidth = 9.5;
        ctx.strokeText(lines[i], 0, ly);
        const lg = ctx.createLinearGradient(0, ly - fontSize * 0.46, 0, ly + fontSize * 0.46);
        lg.addColorStop(0, "#9ef943");
        lg.addColorStop(0.52, "#62dc16");
        lg.addColorStop(1, "#369905");
        ctx.fillStyle = lg;
        ctx.fillText(lines[i], 0, ly);
      }
      ctx.restore();
    },

    _drawGameOverButtonsAndBrain(ctx, W, t, minBtnT, brainAlpha) {
      const brainImg = this._getImg("/api/asset/ui/IMAGE_UI_GAMEOVER_FAIL_SCREEN_BRAIN_ONLY.png");
      if (brainImg && brainImg.width > 1 && brainAlpha > 0.005) {
        ctx.save();
        ctx.globalAlpha = brainAlpha;
        // Sexy::GameOverDialog's draw (0x1081ffc): the art at its own size, centred, with 0.7 of its height above the
        // button row (+0xc0, 662)
        const bw = brainImg.naturalWidth || brainImg.width;
        const bh = brainImg.naturalHeight || brainImg.height;
        ctx.drawImage(brainImg, 683 - Math.trunc(bw / 2), Math.trunc(662 - 0.7 * bh), bw, bh);
        ctx.restore();
      }
      if (t >= minBtnT) {
        this._drawPvz2Button(ctx, { x: 412, y: 662, w: 177, h: 62 }, "slate", "EXIT TO MAP");
        const zgRect = { x: 634, y: 657, w: 75, h: 72 };
        this._drawIconButton(
          ctx,
          zgRect,
          "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_ZG_NORMAL.png",
          "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_ZG_SELECTED.png",
          false
        );
        // the button's notification mark (0x10dd748): the notification icon at 0.6, placed at (button width - half the
        // mark, -a quarter of it) with "!" in BLACK_24_HARDSHADOW (FONTS.json: fbUsv8C5eI, white, hard black shadow)
        const mark = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_NOTIFICATION_ICON.png");
        if (mark && mark.width > 1) {
          const mw = 0.6 * (mark.naturalWidth || mark.width);
          const mh = 0.6 * (mark.naturalHeight || mark.height);
          const mx = zgRect.x + Math.trunc(zgRect.w - 0.5 * mw);
          const my = zgRect.y + Math.trunc(-0.25 * mh);
          const w = Math.trunc(mw);
          const h = Math.trunc(mh);
          ctx.drawImage(mark, mx, my, w, h);
          this._drawPvzText(ctx, "!", mx + w * 0.5, my + h * 0.5 + 8, "24px 'PvZCafeteria', sans-serif",
            { fill: "#ffffff", shadow: "#000000", sdx: 1.5, sdy: 2, sblur: 0 });
        }
        this._drawPvz2Button(ctx, { x: 754, y: 653, w: 198, h: 85 }, "green", "RETRY");
      }
    },

    _renderOutcomeOverlay(ctx, W, H, camX) {
      const t = this.loseElapsed || 0;
      ctx.save();

      if (this.outcome === "lose") {
        const isBrains = !(!this.loseZombie && this.challengeFailedReason);

        if (isBrains) {
          if (t >= 2.55) {
            const dimAlpha = clamp((t - 2.55) / 2.00, 0, 1);
            ctx.fillStyle = `rgba(0, 0, 0, ${dimAlpha.toFixed(3)})`;
            this._fillView(ctx);
          }
          if (this.loseZombie) {
            ctx.save();
            ctx.translate(-camX, 0);
            // the sprite rigs place themselves from _renderOffsetX, not from the canvas translate
            const prevOffX = this._renderOffsetX;
            this._renderOffsetX = -camX;
            this._drawZombieEntity(ctx, this.loseZombie, false, false);
            this._renderOffsetX = prevOffX;
            ctx.restore();
          }
          if (t >= 7.05) {
            const txtAlpha = clamp((t - 7.05) / 1.05, 0, 1);
            const ux = clamp((t - 7.05) / 1.70, 0, 1);
            const scaleX = 0.40 + 0.60 * (1 - Math.pow(1 - ux, 2));
            const lines = ["THE ZOMBIES", "ATE YOUR", "BRAINS!"];
            const rowCenters = [95, 205, 314];
            ctx.save();
            ctx.globalAlpha = txtAlpha;
            ctx.translate(683, 0);
            ctx.scale(scaleX, 1.0);
            ctx.textAlign = "center";
            ctx.textBaseline = "middle";
            ctx.lineJoin = "round";
            ctx.font = "129px 'PvZTerror', Impact, sans-serif";
            for (let i = 0; i < lines.length; i++) {
              ctx.strokeStyle = "rgb(243, 250, 243)";
              ctx.lineWidth = 7;
              ctx.strokeText(lines[i], 0, rowCenters[i]);
              ctx.fillStyle = "rgb(3, 226, 17)";
              ctx.fillText(lines[i], 0, rowCenters[i]);
            }
            ctx.restore();
          }
          const brainAlpha = t >= 9.87 ? clamp((t - 9.87) / 0.60, 0, 1) : 0;
          this._drawGameOverButtonsAndBrain(ctx, W, t, 9.63, brainAlpha);
        } else {
          const dimAlpha = clamp(t / 2.00, 0, 1);
          ctx.fillStyle = `rgba(0, 0, 0, ${dimAlpha.toFixed(3)})`;
          this._fillView(ctx);

          const y0 = 22, yRest = 320, yApex = 206;
          let cyTxt = y0;
          if (t >= 0.98 && t < 1.93) {
            const u = (t - 0.98) / 0.95;
            cyTxt = y0 + (yRest - y0) * u * u;
          } else if (t >= 1.93 && t < 2.63) {
            const u = (t - 1.93) / 0.70;
            cyTxt = yRest - (yRest - yApex) * (1 - (1 - u) * (1 - u));
          } else if (t >= 2.63 && t < 3.38) {
            const u = (t - 2.63) / 0.75;
            cyTxt = yApex + (yRest - yApex) * u * u;
          } else if (t >= 3.38) {
            cyTxt = yRest;
          }
          const msg = String(this.challengeFailedReason || this.bannerText || "Objective failed!").replace(/\s*\n\s*/g, " ");
          ctx.save();
          ctx.font = "42px 'PvZCafeteria', sans-serif";
          ctx.textAlign = "center";
          ctx.textBaseline = "middle";
          ctx.fillStyle = "rgb(0, 246, 0)";
          ctx.fillText(msg, 683, cyTxt);
          ctx.restore();

          const brainAlpha = t >= 6.00 ? clamp((t - 6.00) / 0.80, 0, 1) : 0;
          this._drawGameOverButtonsAndBrain(ctx, W, t, 5.90, brainAlpha);
        }
        if (this.loseZenGardenOpen) {
          this._renderLoseZenGardenOverlay(ctx, W, H);
        }
      } else {
        if (this.winObjectivesResult) {
          this._renderLevelSummaryIntro(ctx, W, H, 0, 1, true);
        } else if (this.winWhiteElapsed && this.winWhiteElapsed > 0) {
          const wa = clamp(this.winWhiteElapsed / 1.0, 0, 1);
          ctx.fillStyle = `rgba(255, 255, 255, ${wa.toFixed(3)})`;
          this._fillView(ctx);
        }
      }

      ctx.textBaseline = "alphabetic";
      ctx.restore();
    },

    _renderReadySetPlant(ctx, W, H) {
      const dur = Math.max(0.1, this.readyDuration || 1.82);
      const elapsed = clamp(dur - this.readyTimer, 0, dur);
      let word = "PLANT!";
      let scale = 1.0;
      let fontPx = 66;
      let anchorTop = false;
      let yPos = 394;
      if (elapsed < 0.5) {
        word = "Ready...";
        fontPx = 50;
        scale = 1.0 + 0.21 * (elapsed / 0.5);
        anchorTop = true;
        yPos = 363;
      } else if (elapsed < 1.0) {
        word = "Set...";
        fontPx = 44;
        scale = 1.0 + 0.22 * ((elapsed - 0.5) / 0.5);
        anchorTop = true;
        yPos = 361;
      }

      ctx.save();
      ctx.translate(683, yPos);
      ctx.scale(scale, scale);
      ctx.font = `${fontPx}px 'PvZTerror', Impact, sans-serif`;
      ctx.textAlign = "center";
      ctx.textBaseline = anchorTop ? "top" : "middle";
      ctx.lineJoin = "round";
      ctx.strokeStyle = "#090503";
      ctx.lineWidth = 3.5;
      ctx.strokeText(word, 0, 0);
      ctx.fillStyle = "rgb(250, 21, 1)";
      ctx.fillText(word, 0, 0);
      ctx.restore();
      ctx.textBaseline = "alphabetic";
    },

    _renderPvz2WaveBanner(ctx, W, H) {
      if (this.bannerKind === "advice") {
        ctx.save();
        ctx.fillStyle = "rgba(0, 0, 0, 0.50)";
        ctx.fillRect(0, 512, W, 140);
        ctx.font = "46px 'PvZCafeteria', sans-serif";
        ctx.textAlign = "center";
        ctx.textBaseline = "middle";
        ctx.lineJoin = "round";
        ctx.strokeStyle = "#1b1608";
        ctx.lineWidth = 4.5;
        const oneLine = String(this.bannerText).replace(/\s*\n\s*/g, " — ");
        ctx.strokeText(oneLine, W * 0.5, 584);
        ctx.fillStyle = "rgb(251, 243, 171)";
        ctx.fillText(oneLine, W * 0.5, 584);
        ctx.restore();
        ctx.textBaseline = "alphabetic";
        return;
      }

      const elapsed = Math.max(0, (this.bannerDuration || 7.5) - this.bannerTimer);
      const scale = elapsed < 0.50 ? (3.5 - 5.0 * elapsed) : 1.0;

      ctx.save();
      ctx.translate(683, 384);
      ctx.scale(scale, scale);
      ctx.textAlign = "center";
      ctx.textBaseline = "middle";
      ctx.lineJoin = "round";
      ctx.font = "52px 'PvZTerror', Impact, sans-serif";
      ctx.strokeStyle = "rgb(9, 5, 3)";
      ctx.lineWidth = 3.2;
      ctx.strokeText(this.bannerText, 0, 0);
      ctx.fillStyle = "rgb(250, 21, 1)";
      ctx.fillText(this.bannerText, 0, 0);
      ctx.restore();
      ctx.textBaseline = "alphabetic";
    },

    _isDangerRoomEndlessLevel() {
      if (this.isDangerRoom) return true;
      const st = this.state || this.editorRef || {};
      const meta = st.meta || {};
      if (meta.isEndlessZone || st.isEndlessZone) return true;
      const mods = Array.isArray(meta.modules) ? meta.modules : (Array.isArray(st.modules) ? st.modules : []);
      for (let i = 0; i < mods.length; i++) {
        if (/dangerroom/i.test(String(mods[i] || ""))) return true;
      }
      const lvlName = String(meta.name || meta.levelName || st.levelName || "");
      return /endless\s+zone/i.test(lvlName);
    },

    _getPauseLayout() {
      const hasObj = this._hasSpecialLevelObjectives();
      const preBattle = this.battlePhase !== "playing";
      if (hasObj) {
        const btnY = 645.9;
        return {
          hasObj: true,
          box: { x: 278, y: 195, w: 808, h: 505 },
          titleY: 88,
          titleBase: 80.3,
          objCard: { x: 301, y: 274, w: 762, h: 186 },
          musicTrack: { x: 619, y: 509, w: 289, h: 32 },
          sfxTrack: { x: 619, y: 563, w: 289, h: 32 },
          exitRect: preBattle ? { x: 395.0, y: btnY, w: 184.0, h: 63.2 } : { x: 321.9, y: btnY, w: 205.7, h: 63.2 },
          restartRect: preBattle ? null : { x: 594.2, y: btnY, w: 191.2, h: 63.2 },
          resumeRect: preBattle ? { x: 787.0, y: btnY - 0.5, w: 184.0, h: 63.2 } : { x: 852.0, y: btnY - 0.5, w: 192.1, h: 63.2 },
        };
      }
      const btnY = PAUSE_EXIT_RECT.y;
      return {
        hasObj: false,
        box: PAUSE_BOX,
        titleY: 184,
        titleBase: 181.8,
        objCard: null,
        musicTrack: PAUSE_MUSIC_TRACK,
        sfxTrack: PAUSE_SFX_TRACK,
        exitRect: preBattle ? { x: 395.0, y: btnY, w: 184.0, h: PAUSE_EXIT_RECT.h } : PAUSE_EXIT_RECT,
        restartRect: preBattle ? null : PAUSE_RESTART_RECT,
        resumeRect: preBattle ? { x: 787.0, y: PAUSE_RESUME_RECT.y, w: 184.0, h: PAUSE_RESUME_RECT.h } : PAUSE_RESUME_RECT,
      };
    },

    // The pause confirms are PVZ2UIDialogs (sub_12dc738 0x12dc738): S(490) x S(280) with S = 768 / 600, centred on the
    // 1366 x 768 UI (the pause menu's centre line is x = 683)
    _getConfirmDialogRect() {
      const S = 768 / 600;
      const w = Math.trunc(490 * S);
      const h = Math.trunc(280 * S);
      return { x: Math.trunc((1366 - w) / 2), y: Math.trunc((768 - h) / 2), w, h };
    },

    // PVZ2UIDialog layout (v92 0x10de0e0): the buttons sit at y = height - 1.35 * button height and are spread across
    // the width by sub_7db464 (0x7db464). A button is as wide as its label + 2 * S(15), within S(105)..S(150), and as
    // tall as the button image (sub_7db1f8 0x7db1f8, ctor metrics 0x1c13420).
    _layoutConfirmDialogButtons(cancelLabel, confirmLabel) {
      const d = this._getConfirmDialogRect();
      const S = 768 / 600;
      const btnH = 65;
      if (!this._labelMeasureCtx) this._labelMeasureCtx = document.createElement("canvas").getContext("2d");
      const mc = this._labelMeasureCtx;
      mc.font = "34.5px 'PvZCafeteria', sans-serif";
      const calcBtnW = (lbl) => {
        const text = Math.ceil(mc.measureText(String(lbl || "")).width);
        return Math.min(Math.trunc(150 * S), Math.max(Math.trunc(105 * S), text + 2 * Math.trunc(15 * S)));
      };
      const w0 = calcBtnW(cancelLabel);
      const w1 = calcBtnW(confirmLabel);
      let left = 0;
      let usable = d.w;
      if (w0 + w1 > usable) {
        left -= (w0 + w1 - usable) >> 1;
        usable = w0 + w1;
      }
      const gap = (usable - w0 - w1) / 2;
      const y = d.y + Math.trunc(d.h - 1.35 * btnH);
      return {
        cancelRect: { x: d.x + Math.trunc(left + gap / 2), y, w: w0, h: btnH },
        confirmRect: { x: d.x + Math.trunc(left + gap / 2 + w0 + gap), y, w: w1, h: btnH },
      };
    },

    // PauseDialog confirmation popup specs (libPVZ2.so PauseDialog::sub_12db2cc @ 0x12db2cc,
    // sub_12db668 @ 0x12db668, sub_12db910 @ 0x12db910, sub_12dbe2c @ 0x12dbe2c + PVZ2UIDialog::sub_7db464 @ 0x7db464)
    _getPauseConfirmSpec() {
      if (this.restartConfirmOpen) {
        const btns = this._layoutConfirmDialogButtons("CANCEL", "RESTART");
        return {
          kind: "restart",
          title: "Restart Level?",
          body: "Are you sure that you want to restart the level?",
          cancelLabel: "CANCEL",
          cancelRect: btns.cancelRect,
          confirmLabel: "RESTART",
          confirmRect: btns.confirmRect,
        };
      }
      if (this.exitConfirmOpen) {
        const preBattle = this.battlePhase !== "playing";
        const isEndless = this._isDangerRoomEndlessLevel();
        if (isEndless && preBattle) {
          const btns = this._layoutConfirmDialogButtons("CANCEL", "REROLL");
          return {
            kind: "exit",
            title: "Exit Endless Zone?",
            body: "Are you sure that you want to leave? Doing so will change the generated level.",
            cancelLabel: "CANCEL",
            cancelRect: btns.cancelRect,
            confirmLabel: "REROLL",
            confirmRect: btns.confirmRect,
          };
        }
        if (isEndless) {
          const btns = this._layoutConfirmDialogButtons("CANCEL", "LEAVE");
          return {
            kind: "exit",
            title: "Leave Challenge?",
            body: "Do you want to return to the world map? Leaving will count as a loss and you will need to restart this level.",
            cancelLabel: "CANCEL",
            cancelRect: btns.cancelRect,
            confirmLabel: "LEAVE",
            confirmRect: btns.confirmRect,
          };
        }
        const btns = this._layoutConfirmDialogButtons("CANCEL", "EXIT LEVEL");
        return {
          kind: "exit",
          title: "Exit Level?",
          body: preBattle
            ? "Are you sure you want to exit the level?"
            : "Are you sure you want to exit the level?\nDoing so will lose your current progress in this level.",
          cancelLabel: "CANCEL",
          cancelRect: btns.cancelRect,
          confirmLabel: "EXIT LEVEL",
          confirmRect: btns.confirmRect,
        };
      }
      return null;
    },

    _wrapConfirmBodyLines(ctx, rawBody, maxW) {
      const paras = String(rawBody || "").split(/\r?\n/);
      const out = [];
      for (let pi = 0; pi < paras.length; pi++) {
        const words = paras[pi].trim().split(/\s+/).filter(Boolean);
        if (!words.length) continue;
        let line = words[0];
        for (let wi = 1; wi < words.length; wi++) {
          const cand = `${line} ${words[wi]}`;
          if (ctx.measureText(cand).width > maxW) {
            out.push(line);
            line = words[wi];
          } else {
            line = cand;
          }
        }
        out.push(line);
      }
      return out;
    },

    _renderPauseModal(ctx, W, H) {
      if (!this.paused) return;
      const pl = this._getPauseLayout();
      const bx = pl.box.x;
      const by = pl.box.y;
      const bw = pl.box.w;
      const bh = pl.box.h;

      ctx.save();
      ctx.fillStyle = "rgba(0, 0, 0, 0.51)";
      this._fillView(ctx);
      const pauseDown = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON_DOWN.png");
      const pauseUp = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON.png");
      const pauseImg = (pauseDown && pauseDown.width > 1 ? pauseDown : null) || (pauseUp && pauseUp.width > 1 ? pauseUp : null);
      if (pauseImg) {
        ctx.drawImage(pauseImg, HUD_PAUSE_RECT.x, HUD_PAUSE_RECT.y, 70, 70);
      }

      const dlgTex = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
      const dlgBorder = this._getImg("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(bx + 14, by + 13, bw - 28, bh - 27, 26);
      ctx.clip();
      ctx.fillStyle = "#33343d";
      ctx.fillRect(bx + 12, by + 10, bw - 24, bh - 23);
      if (dlgTex) {
        ctx.drawImage(dlgTex, bx + 12, by + 10, bw - 24, bh - 23);
      }
      ctx.restore();
      if (dlgBorder) {
        this._draw9Slice(ctx, dlgBorder, bx, by, bw, bh, 46);
      } else {
        ctx.strokeStyle = "#7c8191";
        ctx.lineWidth = 6;
        ctx.strokeRect(bx, by, bw, bh);
      }

      this._drawPvzText(ctx, "GAME PAUSED", 683, pl.titleBase, "48px 'PvZCafeteria', sans-serif", PVZ_TXT.title);

      const topperBack = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_WINDOWTOPPER_BACK_HALF.png");
      const sfTopper = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_SUNFLOWER_TOPPER.png");
      const winTopper = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_WINDOWTOPPER.png");
      if (topperBack) {
        const tbW = Math.round(topperBack.width * 0.90);
        const tbH = Math.round(topperBack.height * 0.90);
        ctx.save();
        ctx.translate(Math.round(W * 0.5), by - tbH + 2);
        ctx.drawImage(topperBack, -2, 0, tbW, tbH);
        ctx.scale(-1, 1);
        ctx.drawImage(topperBack, -2, 0, tbW, tbH);
        ctx.restore();
      }
      if (sfTopper) {
        // Pause topper (sub_12b8f54 @0x12b9330): DrawImageRotated about the image centre with theRot = sin(TimeMgr secs) * 0.3,
        // on the wall clock that keeps running while the board is paused
        const sfW = 116;
        const sfH = 96;
        const sfX = 625;
        const sfY = Math.round(by - 94);
        const wallSec = (typeof performance !== "undefined" ? performance.now() : Date.now()) / 1000;
        ctx.save();
        ctx.translate(sfX + sfW * 0.5, sfY + sfH * 0.5);
        ctx.rotate(Math.sin(wallSec) * 0.3);
        ctx.drawImage(sfTopper, -sfW * 0.5, -sfH * 0.5, sfW, sfH);
        ctx.restore();
      }
      if (winTopper) {
        ctx.drawImage(winTopper, 410, by - 46, 546, 92);
      }

      if (pl.objCard) {
        const oc = pl.objCard;
        const blankCard = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_BLANK_CARD.png");
        if (blankCard) {
          this._draw9Slice(ctx, blankCard, oc.x, oc.y, oc.w, oc.h, 16);
        } else {
          ctx.fillStyle = "#ece4c4";
          ctx.beginPath();
          ctx.roundRect(oc.x, oc.y, oc.w, oc.h, 14);
          ctx.fill();
        }
        ctx.font = "34px 'PvZCafeteria', sans-serif";
        ctx.textAlign = "left";
        ctx.textBaseline = "middle";
        const rawEntries = this._getObjectiveCardEntries();
        const bulletEntries = rawEntries.filter((e) => e.bullet);
        const entries = this._wrapObjectiveEntries(ctx, bulletEntries.length ? bulletEntries : rawEntries, Math.max(200, oc.w - 112), 4);
        const rowStep = entries.length >= 4 ? 40 : 54;
        const blockH = Math.max(rowStep, (entries.length - 1) * rowStep);
        const firstLy = Math.round(oc.y + (oc.h - blockH) * 0.5);
        const pmBulletBg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_GIFT_LIST_BG.png");
        const pmCheckImg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_GIFT_LIST_CHECK.png");
        const pmRedXImg = this._getImg("/api/asset/ui/IMAGE_UI_AWARDDIALOG_RED_X.png");
        entries.forEach((ent, idx) => {
          const ly = firstLy + idx * rowStep;
          if (ent.bullet) {
            if (pmBulletBg && pmBulletBg.width > 1) {
              ctx.drawImage(pmBulletBg, oc.x + 35, ly - 15, 31, 31);
            }
            if (ent.fail && pmRedXImg && pmRedXImg.width > 1) {
              ctx.drawImage(pmRedXImg, oc.x + 31, ly - 19, 38, 38);
            } else if (ent.done && pmCheckImg && pmCheckImg.width > 1) {
              ctx.drawImage(pmCheckImg, oc.x + 31, ly - 20, 38, 38);
            }
          }
          ctx.fillStyle = ent.fail ? "#991b1b" : "#4a4512";
          ctx.fillText(ent.text, oc.x + 82, ly + 1);
        });
      }

      const audioBar = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_AUDIO_BAR.png");
      const audioFill = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_AUDIO_FILL.png");
      const boltImg = this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_SLIDER_BOLT.png");
      const drawSlider = (label, track, val) => {
        this._drawPvzText(ctx, label, 577.1, track.y + track.h * 0.5 + 14, "40.5px 'PvZCafeteria', sans-serif", PVZ_TXT.title, "right");

        if (audioBar) {
          this._draw3SliceHorizontal(ctx, audioBar, track.x, track.y, track.w, track.h, 11);
        } else {
          ctx.fillStyle = "#1f202a";
          ctx.beginPath();
          ctx.roundRect(track.x, track.y, track.w, track.h, 11);
          ctx.fill();
        }

        const fw = Math.round(track.w * clamp(val, 0, 1));
        if (fw > 4) {
          if (audioFill) {
            ctx.save();
            ctx.beginPath();
            ctx.rect(track.x + 2, track.y + 2, fw - 4, track.h - 4);
            ctx.clip();
            this._draw3SliceHorizontal(ctx, audioFill, track.x + 2, track.y + 2, Math.max(24, track.w - 4), track.h - 4, 10);
            ctx.restore();
          } else {
            ctx.fillStyle = "#22c55e";
            ctx.beginPath();
            ctx.roundRect(track.x + 2, track.y + 2, Math.max(8, fw - 4), track.h - 4, 9);
            ctx.fill();
          }
        }

        const kx = track.x + track.w * clamp(val, 0, 1);
        const ky = track.y + track.h * 0.5;
        if (boltImg) {
          // the pause sliders' bolt turns with the value: PauseDialog sets sub_163beec(slider, -8.0f) and
          // Sexy::Slider::vfunc_37 draws the thumb at value x that angle (clockwise while the value rises)
          ctx.save();
          ctx.translate(kx, ky);
          ctx.rotate(8 * clamp(val, 0, 1));
          ctx.drawImage(boltImg, -22, -22, 44, 44);
          ctx.restore();
        }
      };

      drawSlider("Music", pl.musicTrack, this.musicVol);
      drawSlider("Sound FX", pl.sfxTrack, this.sfxVol);

      ctx.textBaseline = "alphabetic";
      const isPreBattle = this.battlePhase !== "playing";
      const exitLabel = isPreBattle
        ? (this._isDangerRoomEndlessLevel() ? "REROLL" : "EXIT TO MAP")
        : "SAVE AND EXIT";
      this._drawPvz2Button(ctx, pl.exitRect, "slate", exitLabel);
      if (pl.restartRect) {
        this._drawPvz2Button(ctx, pl.restartRect, "slate", "RESTART");
      }
      this._drawPvz2Button(ctx, pl.resumeRect, "green", "RESUME");

      const cSpec = this._getPauseConfirmSpec();
      if (cSpec) {
        // Clear underlying Pause button registrations while modal confirmation sub-dialog is open
        if (Array.isArray(this._uiBtnRects)) this._uiBtnRects.length = 0;

        // PVZ2UIDialog::v37 (0x10de660): dim the screen (alpha 0x80), then the frame is the dialog minus half a button
        // height; sub_10de82c stretches DIALOGTEXTURE over it, clipped to inside the border cells, then draws
        // DIALOGBORDER as an image box
        ctx.fillStyle = "rgba(0, 0, 0, 0.5)";
        this._fillView(ctx);
        const dr = this._getConfirmDialogRect();
        const rx = dr.x, ry = dr.y, rw = dr.w, rh = dr.h - Math.trunc(65 / 2);
        const cell = dlgBorder && dlgBorder.width > 1 ? Math.trunc(dlgBorder.width / 3) : 52;
        const ix = rx + Math.trunc(cell * 0.43);
        const iy = ry + Math.trunc(cell * 0.35);
        const iw = rw - 2 * Math.trunc(cell * 0.43);
        const ih = rh - Math.trunc(cell * 0.35) - Math.trunc(cell * 0.4);

        if (dlgTex && dlgTex.width > 1) {
          ctx.save();
          ctx.beginPath();
          ctx.rect(ix, iy, iw, ih);
          ctx.clip();
          ctx.drawImage(dlgTex, rx, ry, rw, rh);
          ctx.restore();
        } else {
          ctx.fillStyle = "#33343d";
          ctx.fillRect(ix, iy, iw, ih);
        }

        if (dlgBorder) {
          this._draw9Slice(ctx, dlgBorder, rx, ry, rw, rh, cell);
        } else {
          ctx.strokeStyle = "#8e94a4";
          ctx.lineWidth = 6;
          ctx.beginPath();
          ctx.roundRect(rx, ry, rw, rh, 28);
          ctx.stroke();
        }

        const confirmTitleStyle = {
          fill: "rgb(253, 220, 103)",
          outline: "#141004",
          outlineW: 2.2,
          shadow: "rgba(0,0,0,0.55)",
          sdx: 1.5,
          sdy: 2.4,
          sblur: 0,
        };
        this._drawPvzText(ctx, cSpec.title, 683, 276, "51px 'PvZCafeteria', sans-serif", confirmTitleStyle);

        const bodyFontPx = cSpec.body.length > 95 ? 35 : 38.5;
        const bodyFont = `${bodyFontPx}px 'PvZCafeteria', sans-serif`;
        ctx.font = bodyFont;
        const lines = this._wrapConfirmBodyLines(ctx, cSpec.body, 518);
        const lineStep = lines.length >= 3 ? 39 : 45;
        const blockH = (lines.length - 1) * lineStep;
        // Calibrated across 1-line (00-04-55) and 2-line (15-13-49, 23-15-16) 768p device captures
        const centerMidY = lines.length === 1 ? 391 : 398.5;
        const firstBaseY = centerMidY - blockH * 0.5 + bodyFontPx * 0.32;
        const confirmBodyStyle = {
          fill: "#ffffff",
          outline: "#0f1116",
          outlineW: 1.9,
          shadow: "rgba(0,0,0,0.50)",
          sdx: 1.1,
          sdy: 1.9,
          sblur: 0,
        };
        for (let li = 0; li < lines.length; li++) {
          this._drawPvzText(ctx, lines[li], 683, firstBaseY + li * lineStep, bodyFont, confirmBodyStyle);
        }

        ctx.textBaseline = "alphabetic";
        this._drawPvz2Button(ctx, cSpec.cancelRect, "slate", cSpec.cancelLabel);
        this._drawPvz2Button(ctx, cSpec.confirmRect, "green", cSpec.confirmLabel);
      }

      ctx.restore();
    },
  });
}
export default installBoardHud;
