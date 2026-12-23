/**
 * ChallengeUI.mjs
 * Live In-Game ChallengeUI Progress HUD, SunObjective Meter (POPANIM_SUNOBJECTIVE_METER / DRAIN),
 * RewardDoFancyCollect Center Showcase, and Universal PVZ2UILevelSummary Post-Victory Screen
 * (with REPLAY, EDITOR, CONTINUE, and TRAVEL LOG actions).
 */

function clampVal(v, lo, hi) {
  return v < lo ? lo : (v > hi ? hi : v);
}

function fmtMMSS(sec) {
  const s = Math.max(0, Math.ceil(Number(sec || 0)));
  const m = Math.floor(s / 60);
  const r = s % 60;
  return `${m}:${r < 10 ? "0" : ""}${r}`;
}

function pickSunMeterIdleClip(targetSun) {
  const t = Number(targetSun || 0);
  const tiers = [50, 100, 250, 500, 750, 1000, 1250, 1500, 1750, 2000, 2250, 2500, 2750, 3000, 3500, 4000, 5000];
  let best = 500;
  let bestDiff = Infinity;
  for (let i = 0; i < tiers.length; i++) {
    const d = Math.abs(tiers[i] - t);
    if (d < bestDiff) {
      bestDiff = d;
      best = tiers[i];
    }
  }
  return `idle_${best}`;
}

export function installChallengeUI() {
  const g = typeof window !== "undefined" ? window : globalThis;
  const Board = g.PvZ2Apk && g.PvZ2Apk.Board;
  if (!Board) return;

  Object.assign(Board.prototype, {
    _buildLiveChallengeTrackers() {
      const ch = (this.state && this.state.challenges) || {};
      const items = [];

      if (Number(ch.targetSunProduced) > 0) {
        const cur = Math.floor(Number(this.sunProducedTotal || 0));
        const tgt = Number(ch.targetSunProduced);
        items.push({
          key: "sun_produced",
          label: "Sun Produced",
          valueText: `${cur}/${tgt}`,
          pct: clampVal(cur / Math.max(1, tgt), 0, 1),
          done: cur >= tgt,
          warn: false,
          sunTarget: tgt,
        });
      }
      if (Number(ch.maxSunUsed) > 0) {
        const cur = Math.floor(Number(this.sunUsedTotal || 0));
        const max = Number(ch.maxSunUsed);
        items.push({
          key: "sun_used",
          label: "Max Sun Spend",
          valueText: `${cur}/${max}`,
          pct: clampVal(cur / Math.max(1, max), 0, 1),
          done: false,
          warn: cur >= max * 0.8,
          fail: cur > max,
        });
      }
      if (Number(ch.sunHoldoutSeconds) > 0) {
        const total = Number(ch.sunHoldoutSeconds);
        const rem = typeof this.sunHoldoutTimer === "number" ? Math.max(0, this.sunHoldoutTimer) : total;
        items.push({
          key: "sun_holdout",
          label: "No Sun Spend",
          valueText: rem <= 0.05 ? "DONE" : fmtMMSS(rem),
          pct: clampVal(1 - rem / Math.max(1, total), 0, 1),
          done: rem <= 0.05,
          warn: false,
          isDrainMeter: rem > 0.05,
        });
      }
      if (Number(ch.zombiesInTimeCount) > 0 && Number(ch.zombiesInTimeSec) > 0) {
        const cnt = Number(ch.zombiesInTimeCount);
        const winSec = Number(ch.zombiesInTimeSec);
        const stamps = Array.isArray(this.zombieKillTimestamps) ? this.zombieKillTimestamps : [];
        const now = Number(this.time || 0);
        const recent = stamps.filter((t) => now - t <= winSec);
        const achieved = Boolean(this.zombiesInTimeMet) || recent.length >= cnt;
        const remWin = recent.length > 0 ? Math.max(0, winSec - (now - recent[0])) : winSec;
        items.push({
          key: "kill_in_time",
          label: `${cnt} Kills/${winSec}s`,
          valueText: achieved ? `${cnt}/${cnt}` : `${recent.length}/${cnt} (${remWin.toFixed(1)}s)`,
          pct: achieved ? 1 : clampVal(recent.length / Math.max(1, cnt), 0, 1),
          done: achieved,
          warn: !achieved && recent.length > 0 && remWin < 2.5,
        });
      }
      if (Number(ch.levelTimer) > 0) {
        const total = Number(ch.levelTimer);
        const rem = Math.max(0, total - Number(this.time || 0));
        items.push({
          key: "level_timer",
          label: "Time Left",
          valueText: fmtMMSS(rem),
          pct: clampVal(rem / Math.max(1, total), 0, 1),
          done: false,
          warn: rem <= 15,
        });
      }
      if (Number(ch.targetScore) > 0) {
        const cur = Math.floor(Number(this.score || 0));
        const tgt = Number(ch.targetScore);
        items.push({
          key: "target_score",
          label: "Score",
          valueText: `${cur}/${tgt}`,
          pct: clampVal(cur / Math.max(1, tgt), 0, 1),
          done: cur >= tgt,
          warn: false,
        });
      }
      if (Number.isFinite(Number(ch.maxPlantsLost)) && Number(ch.maxPlantsLost) >= 0 && ch.maxPlantsLost !== "" && ch.maxPlantsLost !== null) {
        const max = Number(ch.maxPlantsLost);
        const lost = Number(this.plantsLostCount || 0);
        items.push({
          key: "plants_lost",
          label: "Plants Lost",
          valueText: `${lost}/${max}`,
          pct: max > 0 ? clampVal(lost / max, 0, 1) : (lost > 0 ? 1 : 0),
          done: false,
          warn: lost >= Math.max(0, max - 1) && max > 0,
          fail: lost > max,
        });
      }
      if (Number(ch.simultaneousPlants) > 0) {
        const max = Number(ch.simultaneousPlants);
        const alive = typeof this._countSimultaneousChallengePlants === "function"
          ? this._countSimultaneousChallengePlants()
          : (this.plants || []).length;
        items.push({
          key: "max_plants",
          label: "Max Plants",
          valueText: `${alive}/${max}`,
          pct: clampVal(alive / Math.max(1, max), 0, 1),
          done: false,
          warn: alive >= max,
        });
      }
      const hasProtect = (Array.isArray(ch.protectPlants) && ch.protectPlants.length > 0) ||
        (Array.isArray(this.plants) && this.plants.some((p) => p && p.endangered));
      if (hasProtect) {
        const danger = Boolean(this._endangeredUnderAttack);
        items.push({
          key: "protect_plants",
          label: "Protect Plants",
          valueText: danger ? "DANGER!" : "SAFE",
          pct: 1,
          done: !danger,
          warn: danger,
        });
      }
      if (Number(ch.zombieDistance) > 0) {
        const warn = this._flowerLineState === "zombies" || this._flowerLineState === "zombies_idle";
        items.push({
          key: "flower_line",
          label: "Flowers",
          valueText: this.flowerTrampled ? "TRAMPLED" : (warn ? "WARNING!" : "SAFE"),
          pct: 1,
          done: !this.flowerTrampled && !warn,
          warn,
          fail: Boolean(this.flowerTrampled),
        });
      }
      if (ch.saveMowersChallenge) {
        const lost = Number(this.mowersLostCount || 0);
        const aliveMowers = Array.isArray(this.mowers) ? this.mowers.filter((m) => m && !m.used).length : 0;
        items.push({
          key: "save_mowers",
          label: "Mowers",
          valueText: lost > 0 ? "LOST" : `${aliveMowers} SAFE`,
          pct: 1,
          done: lost === 0,
          fail: lost > 0,
        });
      }
      if (ch.noPlantfood) {
        items.push({
          key: "no_pf",
          label: "No Plant Food",
          valueText: (this.plantFoodUsedCount || 0) > 0 ? "FAILED" : "ACTIVE",
          pct: 1,
          done: (this.plantFoodUsedCount || 0) === 0,
          fail: (this.plantFoodUsedCount || 0) > 0,
        });
      }
      if (Number(ch.defeatZombiesCount) > 0) {
        const cur = Number(this.defeatedSpecificCount || 0);
        const tgt = Number(ch.defeatZombiesCount);
        items.push({
          key: "defeat_zombies",
          label: "Target Kills",
          valueText: `${cur}/${tgt}`,
          pct: clampVal(cur / Math.max(1, tgt), 0, 1),
          done: cur >= tgt,
        });
      }
      if (Number(ch.destroyGridCount) > 0) {
        const cur = Number(this.destroyedSpecificGridCount || 0);
        const tgt = Number(ch.destroyGridCount);
        items.push({
          key: "destroy_grid",
          label: "Obstacles",
          valueText: `${cur}/${tgt}`,
          pct: clampVal(cur / Math.max(1, tgt), 0, 1),
          done: cur >= tgt,
        });
      }
      if (Number(ch.zombieConditionCount) > 0) {
        const cur = Number(this.conditionsAppliedCount || 0);
        const tgt = Number(ch.zombieConditionCount);
        items.push({
          key: "cond_zombies",
          label: "Stall/Effect",
          valueText: `${cur}/${tgt}`,
          pct: clampVal(cur / Math.max(1, tgt), 0, 1),
          done: cur >= tgt,
        });
      }
      return items;
    },

    _renderLiveChallengeHud(ctx) {
      if (this.mode !== "battle" || this.outcome || this.paused) return;
      const phase = String(this.battlePhase || "");
      if (phase !== "playing" && phase !== "ready" && phase !== "last_stand_setup") return;

      const trackers = this._buildLiveChallengeTrackers();
      this._lastRenderedChallenges = trackers;
      if (!trackers.length) {
        this._lastObjHudEndX = 0;
        return;
      }

      const rigApi = typeof window !== "undefined" ? (window.SolsticeAnimRig || window.PvZ2PopAnimRig || null) : null;
      const okImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUCCESS.png");
      const starImg = this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_STAR_ICON.png");
      const sunMeterPam = this._getPam("popanim", "POPANIM_SUNOBJECTIVE_METER");
      const sunDrainPam = this._getPam("popanim", "POPANIM_SUNOBJECTIVE_METER_DRAIN");

      ctx.save();
      const startX = 166;
      const baseY = 12;
      const cardW = 172;
      const cardH = 38;
      const gapX = 8;
      const maxShown = Math.min(2, trackers.length);
      this._lastObjHudEndX = startX + maxShown * (cardW + gapX) - gapX;

      for (let i = 0; i < maxShown; i++) {
        const tr = trackers[i];
        const x = startX + i * (cardW + gapX);
        const y = baseY;
        const pulse = tr.warn ? (0.5 + 0.5 * Math.sin((this.animTime || 0) * 9.5)) : 0;

        ctx.fillStyle = tr.fail
          ? "rgba(127, 29, 29, 0.88)"
          : (tr.warn ? `rgba(${Math.round(140 + 80 * pulse)}, 45, 18, 0.88)` : "rgba(18, 24, 38, 0.80)");
        ctx.beginPath();
        ctx.roundRect(x, y, cardW, cardH, 9);
        ctx.fill();

        ctx.strokeStyle = tr.fail
          ? "#ef4444"
          : (tr.done ? "#4ade80" : (tr.warn ? "#fbbf24" : "rgba(250, 204, 21, 0.55)"));
        ctx.lineWidth = tr.warn ? 2.2 : 1.5;
        ctx.stroke();

        // Progress bar strip along bottom of card
        const barW = Math.round((cardW - 12) * clampVal(tr.pct ?? 0, 0, 1));
        ctx.fillStyle = "rgba(255,255,255,0.12)";
        ctx.fillRect(x + 6, y + cardH - 6, cardW - 12, 3);
        if (barW > 0) {
          ctx.fillStyle = tr.fail ? "#ef4444" : (tr.done ? "#22c55e" : (tr.warn ? "#f59e0b" : "#38bdf8"));
          ctx.fillRect(x + 6, y + cardH - 6, barW, 3);
        }

        // Icon or POPANIM_SUNOBJECTIVE_METER
        const iconCx = x + 18;
        const iconCy = y + 17;
        let drewPamIcon = false;
        if (tr.key === "sun_produced" && sunMeterPam) {
          const mClip = tr.done ? "completion" : pickSunMeterIdleClip(tr.sunTarget);
          const mFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, sunMeterPam) : null;
          drewPamIcon = Boolean(this._drawPamRig(ctx, sunMeterPam, mClip, this.animTime || 0, iconCx, iconCy, 0.24, 1.0, mFilter));
        } else if (tr.isDrainMeter && sunDrainPam) {
          const dFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, sunDrainPam) : null;
          drewPamIcon = Boolean(this._drawPamRig(ctx, sunDrainPam, "animation", this.animTime || 0, iconCx, iconCy, 0.24, 1.0, dFilter));
        }
        if (!drewPamIcon) {
          if (tr.done && okImg && okImg.width > 1) {
            ctx.drawImage(okImg, iconCx - 10, iconCy - 10, 20, 20);
          } else if (starImg && starImg.width > 1) {
            ctx.drawImage(starImg, iconCx - 10, iconCy - 10, 20, 20);
          } else {
            ctx.fillStyle = tr.done ? "#4ade80" : "#facc15";
            ctx.beginPath();
            ctx.arc(iconCx, iconCy, 6, 0, Math.PI * 2);
            ctx.fill();
          }
        }

        ctx.textAlign = "left";
        ctx.textBaseline = "middle";
        ctx.font = "bold 12px 'Segoe UI', sans-serif";
        ctx.fillStyle = "#cbd5e1";
        ctx.fillText(tr.label, x + 33, y + 11);

        ctx.font = "bold 14px 'PvZCafeteria', 'Segoe UI', sans-serif";
        ctx.fillStyle = tr.fail ? "#fca5a5" : (tr.done ? "#86efac" : (tr.warn ? "#fde047" : "#ffffff"));
        ctx.fillText(tr.valueText, x + 33, y + 25);
      }
      ctx.restore();
    },

    _renderFancyRewardShowcase(ctx, W, H, bag) {
      if (!bag || !bag.collected || !bag.fancyCollect) return;
      const t = Number(bag.collectElapsed || 0);
      const u = clampVal(t / 0.85, 0, 1);
      const ease = 1 - Math.pow(1 - u, 3);
      const cx = bag.x + (W * 0.5 - bag.x) * ease;
      const cy = bag.y + (330 - bag.y) * ease;
      const sc = 1.0 + 0.45 * ease;

      ctx.save();
      // Rotating sun rays behind trophy / worldkey / note / seed_packet / sprout
      ctx.translate(cx, cy);
      ctx.save();
      ctx.rotate(t * 0.85);
      const rayCount = 12;
      for (let r = 0; r < rayCount; r++) {
        ctx.rotate((Math.PI * 2) / rayCount);
        const grad = ctx.createLinearGradient(0, 0, 0, -175 * ease);
        grad.addColorStop(0, "rgba(253, 224, 71, 0.52)");
        grad.addColorStop(1, "rgba(253, 224, 71, 0)");
        ctx.fillStyle = grad;
        ctx.beginPath();
        ctx.moveTo(0, 0);
        ctx.lineTo(-20 * ease, -175 * ease);
        ctx.lineTo(20 * ease, -175 * ease);
        ctx.closePath();
        ctx.fill();
      }
      ctx.restore();

      const img = bag.standaloneImage
        ? this._getImg(`/api/asset/ui/${bag.standaloneImage}.png`)
        : this._getImg("/api/asset/ui/IMAGE_ENDLEVEL_MONEYBAG.png");
      if (img && img.width > 1) {
        const dw = Math.round(img.width * sc);
        const dh = Math.round(img.height * sc);
        ctx.drawImage(img, -dw * 0.5, -dh * 0.5, dw, dh);
      }
      ctx.restore();
    },

  });
}

export default installChallengeUI;
