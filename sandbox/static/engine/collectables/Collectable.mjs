/* APK Collectable, SunDropper & Currency Subsystem (engine/collectables/Collectable.mjs) */
let _installCollectable_done = false;
export function installCollectable() {
  if (_installCollectable_done) return;
  _installCollectable_done = true;

  const { COLS, ROWS, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; }); }


  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Collectable, "apk_classes/collectables/Collectable.js", {
    _h2_ensureCollectableIndex() {
      const cat = this.catalog || {};
      if (this._h2CollectableIdx && this._h2CollectableIdx.catRef === cat) {
        return this._h2CollectableIdx;
      }
      const classDefs = cat.classDefaults || {};
      const list = Array.isArray(cat.collectableTypes) ? cat.collectableTypes : [];
      const byId = new Map();
      const coins = [];
      const gems = [];
      const orbs = [];
      const seedPickups = [];
      let bombOrb = null;
      let pfPickup = null;
      const bags = [];

      for (let i = 0; i < list.length; i++) {
        const rec = list[i];
        if (!rec || !rec.objclass) continue;
        const base = classDefs[rec.objclass] || classDefs.CollectableType || {};
        const od = (rec.obb && rec.obb.objdata) || {};
        const merged = {
          id: String(rec.id || od.TypeName || ""),
          objclass: rec.objclass,
          collectableClass: String(od.CollectableClass ?? base.CollectableClass ?? ""),
          popAnim: String(od.PopAnim ?? base.PopAnim ?? ""),
          animation: String(od.Animation ?? base.Animation ?? ""),
          standaloneImage: String(od.StandaloneImage ?? base.StandaloneImage ?? ""),
          scale: Number(od.Scale ?? base.Scale ?? 1.0),
          expireDuration: Number(od.ExpireDuration ?? base.ExpireDuration ?? 12.0),
          fadeOutDuration: Number(od.FadeOutDuration ?? base.FadeOutDuration ?? 0.3),
          blinkOutDuration: Number(od.BlinkOutDuration ?? base.BlinkOutDuration ?? 0.0),
          spawnSound: String(od.SpawnSound ?? base.SpawnSound ?? ""),
          groundSound: String(od.GroundSound ?? base.GroundSound ?? ""),
          collectSound: String(od.CollectSound ?? base.CollectSound ?? ""),
          coinValue: Number(od.CoinValue ?? base.CoinValue ?? 0),
          gemValue: Number(od.GemValue ?? base.GemValue ?? 0),
          sunValue: Number(od.SunValue ?? base.SunValue ?? 0),
          contentsType: String(od.ContentsType ?? base.ContentsType ?? ""),
          contentsCount: Number(od.ContentsCount ?? base.ContentsCount ?? 0),
        };
        if (merged.id) byId.set(merged.id.toLowerCase(), merged);
        if (rec.objclass === "CollectableCoinType" && merged.collectableClass === "CollectableCoin" && merged.popAnim) {
          coins.push(merged);
        } else if (rec.objclass === "CollectableGemType" && merged.popAnim) {
          gems.push(merged);
        } else if (rec.objclass === "CollectableSunBombType") {
          bombOrb = merged;
        } else if (rec.objclass === "CollectableSunType" && merged.expireDuration >= 1.0 && merged.expireDuration < 1e6) {
          orbs.push(merged);
        } else if (rec.objclass === "CollectablePlantfoodType" && !pfPickup) {
          pfPickup = merged;
        } else if (rec.objclass === "CollectableMoneyBagType") {
          bags.push(merged);
        } else if (rec.objclass === "CollectableSeedPacketType") {
          seedPickups.push(merged);
        }
      }

      coins.sort((a, b) => a.coinValue - b.coinValue);
      gems.sort((a, b) => (b.collectSound ? 1 : 0) - (a.collectSound ? 1 : 0));
      orbs.sort((a, b) => a.sunValue - b.sunValue);
      bags.sort((a, b) => a.contentsCount - b.contentsCount);

      const lowCoin = coins[0] || {
        popAnim: "",
        scale: 0.78,
        expireDuration: 15.0,
        fadeOutDuration: 0.3,
        groundSound: "",
        collectSound: "",
        coinValue: 10,
      };
      const highCoin = coins.length > 1 ? coins[coins.length - 1] : lowCoin;
      const highThreshold = coins.length > 1
        ? Math.max(lowCoin.coinValue + 1, highCoin.coinValue * 0.5)
        : 50;
      const gemSpec = gems[0] || {
        popAnim: "POPANIM_EFFECTS_COIN_DIAMOND",
        animation: "IDLE",
        scale: 0.86,
        expireDuration: 15.0,
        fadeOutDuration: 0.3,
        spawnSound: "Play_Chime",
        groundSound: "Play_GrassStep",
        collectSound: "Play_UI_Game_Reward_Jewel",
        gemValue: 1,
      };

      let endBag = null;
      for (let i = 0; i < bags.length; i++) {
        const cand = bags[i];
        const contentRec = cand.contentsType ? byId.get(cand.contentsType.toLowerCase()) : null;
        if (contentRec && contentRec.objclass === "CollectableCoinType") {
          endBag = {
            bag: cand,
            coinRec: contentRec,
            contentsCount: cand.contentsCount > 0 ? cand.contentsCount : 3,
            coinValue: contentRec.coinValue > 0 ? contentRec.coinValue : highCoin.coinValue,
          };
          break;
        }
      }
      if (!endBag) {
        endBag = {
          bag: bags[0] || { collectSound: "", groundSound: "" },
          coinRec: highCoin,
          contentsCount: (bags[0] && bags[0].contentsCount) || 3,
          coinValue: highCoin.coinValue || 100,
        };
      }

      const idx = {
        catRef: cat,
        byId,
        coins,
        gems,
        gemSpec,
        lowCoin,
        highCoin,
        highThreshold,
        orbs,
        bombOrb,
        seedPickups,
        pfPickup: pfPickup || {
          popAnim: "",
          spawnSound: "",
          collectSound: "",
          expireDuration: 11.5,
          fadeOutDuration: 1.0,
          blinkOutDuration: 4.0,
        },
        endBag,
      };
      this._h2CollectableIdx = idx;
      return idx;
    },

    _h2_pickOrbSpec(val, isBomb) {
      const idx = this._h2_ensureCollectableIndex();
      if (isBomb && idx.bombOrb) return idx.bombOrb;
      const orbs = idx.orbs;
      if (!orbs.length) {
        return { popAnim: "", collectSound: "", expireDuration: 12.0, fadeOutDuration: 0.3, scale: 1.0, sunValue: val || 50 };
      }
      const target = Number(val || 0);
      for (let i = 0; i < orbs.length; i++) {
        if (orbs[i].sunValue === target) return orbs[i];
      }
      if (target > orbs[0].sunValue && target < orbs[orbs.length - 1].sunValue) {
        for (let i = 0; i < orbs.length - 1; i++) {
          const lo = orbs[i];
          const hi = orbs[i + 1];
          if (target >= lo.sunValue && target <= hi.sunValue && hi.sunValue > lo.sunValue) {
            const t = (target - lo.sunValue) / (hi.sunValue - lo.sunValue);
            return {
              id: hi.id,
              objclass: hi.objclass,
              collectableClass: hi.collectableClass,
              popAnim: hi.popAnim || lo.popAnim,
              animation: hi.animation || lo.animation,
              scale: Math.round((lo.scale + (hi.scale - lo.scale) * t) * 1000) / 1000,
              expireDuration: lo.expireDuration + (hi.expireDuration - lo.expireDuration) * t,
              fadeOutDuration: hi.fadeOutDuration,
              blinkOutDuration: hi.blinkOutDuration,
              spawnSound: hi.spawnSound || lo.spawnSound,
              groundSound: hi.groundSound || lo.groundSound,
              collectSound: hi.collectSound || lo.collectSound,
              sunValue: target,
            };
          }
        }
      }
      let best = orbs[0];
      let bestDiff = Math.abs(best.sunValue - target);
      for (let i = 1; i < orbs.length; i++) {
        const d = Math.abs(orbs[i].sunValue - target);
        if (d < bestDiff) {
          best = orbs[i];
          bestDiff = d;
        }
      }
      return best;
    },

    _spawnSeedPacketCollectable(x, y, plantId, tier = 1) {
      if (!plantId) return null;
      const idx = this._h2_ensureCollectableIndex();
      const tpl = (idx.seedPickups && idx.seedPickups[0]) || { expireDuration: 12.0, fadeOutDuration: 0.5, scale: 0.85 };
      if (!Array.isArray(this.seedDrops)) this.seedDrops = [];
      const drop = {
        x,
        y,
        plantId: String(plantId),
        tier: tier || 1,
        age: 0,
        life: Number(tpl.expireDuration || 12.0),
        fadeOutDuration: Number(tpl.fadeOutDuration || 0.5),
        scale: Number(tpl.scale || 0.85),
        collecting: false,
      };
      this.seedDrops.push(drop);
      return drop;
    },

    _collectSeedPacketDrop(drop) {
      if (!drop || drop.collecting) return false;
      drop.collecting = true;
      drop._collectT = 0;
      return true;
    },

    _updateCollectables(dt) {
      if (!(dt > 0)) return;
      if (this.coinPulseTimer > 0) this.coinPulseTimer = Math.max(0, this.coinPulseTimer - dt);
      if (this.gemPulseTimer > 0) this.gemPulseTimer = Math.max(0, this.gemPulseTimer - dt);

      const standaloneTick = !(typeof this.time === "number" && this._r4AutoFrameTime === this.time);
      if (Array.isArray(this.suns)) {
        for (let i = this.suns.length - 1; i >= 0; i--) {
          const s = this.suns[i];
          if (!s) continue;
          if (s.collecting) {
            if (standaloneTick && !s.isBomb) {
              s.collectElapsed = (s.collectElapsed || 0) + dt;
              if (s.collectElapsed >= 0.80) {
                const sunCap = Number(this.maxSunCurrency || 9900);
                this.sun = clamp((this.sun || 0) + (s.val || 50), 0, sunCap);
                this.sunProducedTotal = (this.sunProducedTotal || 0) + (s.val || 50);
                this.suns.splice(i, 1);
              }
            }
            continue;
          }
          const fadeD = Math.max(0.1, Number(s.fadeOutDuration || 0.3));
          s.alpha = s.life < fadeD ? clamp(s.life / fadeD, 0, 1) : 1.0;
        }
      }

      if (Array.isArray(this.groundCoins)) {
        for (let i = 0; i < this.groundCoins.length; i++) {
          const gc = this.groundCoins[i];
          if (!gc || gc.collecting) continue;
          const fadeD = Math.max(0.1, Number(gc.fadeOutDuration || 0.3));
          gc.alpha = gc.life < fadeD ? clamp(gc.life / fadeD, 0, 1) : 1.0;
        }
      }

      if (Array.isArray(this.pfDrops)) {
        for (let i = this.pfDrops.length - 1; i >= 0; i--) {
          const pfd = this.pfDrops[i];
          if (!pfd) continue;
          if (pfd.collecting) {
            if (standaloneTick) {
              pfd._collectT = (pfd._collectT || 0) + dt;
              if (pfd._collectT >= 0.45) {
                const pfCap = this.maxPlantFood ?? 5;
                this.plantFood = clamp((this.plantFood || 0) + 1, 0, pfCap);
                this.pfCount = (this.pfCount || 0) + 1;
                this.pfDrops.splice(i, 1);
              }
            }
            continue;
          }
          pfd.glowPhase = ((pfd.glowPhase || 0) + dt * 4.2) % (Math.PI * 2);
          const blinkD = Math.max(0, Number(pfd.blinkOutDuration ?? 4.0));
          const fadeD = Math.max(0.1, Number(pfd.fadeOutDuration ?? 1.0));
          pfd.blinkActive = blinkD > 0 && pfd.life <= blinkD;
          if (pfd.life < fadeD) {
            pfd.alpha = clamp(pfd.life / fadeD, 0, 1);
          } else if (pfd.blinkActive) {
            pfd.alpha = 0.45 + 0.55 * (0.5 + 0.5 * Math.sin((pfd.age || 0) * 14.0));
          } else {
            pfd.alpha = 1.0;
          }
        }
      }

      if (Array.isArray(this.seedDrops)) {
        for (let i = this.seedDrops.length - 1; i >= 0; i--) {
          const sd = this.seedDrops[i];
          if (!sd) continue;
          sd.age = (sd.age || 0) + dt;
          sd.life = (typeof sd.life === "number" ? sd.life : 12.0) - dt;
          if (sd.collecting) {
            sd._collectT = (sd._collectT || 0) + dt;
            if (sd._collectT >= 0.35) {
              if (sd.plantId && Array.isArray(this.seedPackets)) {
                const existing = this.seedPackets.find((pk) => pk && pk.id === sd.plantId);
                if (existing) {
                  existing.cooldownRem = 0;
                } else {
                  this.seedPackets.push({
                    id: sd.plantId,
                    tier: sd.tier || 1,
                    cost: 0,
                    cooldown: 0,
                    cooldownRem: 0,
                    startingCooldown: 0,
                    consumableDrop: true,
                  });
                }
              }
              this.seedDrops.splice(i, 1);
            }
            continue;
          }
          if (sd.life <= 0) {
            this.seedDrops.splice(i, 1);
          }
        }
      }

      // Single authoritative endLevelBag stepper lives in BoardUpdate._stepVictoryOutro (prevents 2x double-speed bug)
    },

    _stepFlyingCoins(dt) {
      if (dt > 0 && typeof this.time === "number" && this.time > 0 && this._r4AutoFrameTime !== this.time) {
        this._r4AutoFrameTime = this.time;
        this._updateCollectables(dt);
        if (typeof this._updateGridItems === "function") {
          this._updateGridItems(dt);
        }
        if (typeof this._updateZombieSpecialActions === "function" && Array.isArray(this.zombies)) {
          for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
            const z = this.zombies[zi];
            if (z && z.hp > 0 && !z.bleedingOut && !z.mowedDown) {
              const spdF = typeof this._getZombieConditionSpeedFactor === "function"
                ? this._getZombieConditionSpeedFactor(z)
                : 1.0;
              this._updateZombieSpecialActions(z, dt, spdF);
            }
          }
        }
      }

      if (!this.flyingCoins || !this.flyingCoins.length) return;
      const idx = this._h2_ensureCollectableIndex();
      const baseCoinVal = idx.lowCoin.coinValue || 10;
      const camX = this.cameraX || 0;
      for (let i = this.flyingCoins.length - 1; i >= 0; i--) {
        const fc = this.flyingCoins[i];
        if (fc.delay && fc.delay > 0) {
          fc.delay = Math.max(0, fc.delay - dt);
          continue;
        }
        fc.t = (fc.t || 0) + dt;
        if (fc.mode === "ground") {
          const flyD = fc.flyDur || 0.65;
          const u = clamp(fc.t / flyD, 0, 1);
          const e = 1 - Math.pow(1 - u, 2);
          fc.flyProgress = e;
          const sx = fc.sx ?? (fc.wx - camX);
          const sy = fc.sy ?? fc.wy;
          const tx = fc.tx ?? (fc.kind === "gem" ? 880.5 : 1051.5);
          const ty = fc.ty ?? (fc.kind === "gem" ? 32.0 : 32.5);
          fc.x = sx + (tx - sx) * e;
          fc.y = sy + (ty - sy) * e;
          if (fc.t >= flyD) {
            const pT = clamp((fc.t - flyD) / 0.15, 0, 1);
            fc.bankPopScale = 1.0 + 0.28 * pT;
            fc.alpha = 1.0 - pT;
            if (!fc._banked) {
              fc._banked = true;
              if (fc.kind === "gem") {
                this.gems = (this.gems || 0) + Math.max(1, Number(fc.gemVal || 1));
                this.gemPulseTimer = 0.24;
              } else {
                this.coins = (this.coins || 0) + (fc.val || baseCoinVal);
                this.coinPulseTimer = 0.24;
              }
            }
            if (pT >= 1) this.flyingCoins.splice(i, 1);
          }
        } else {
          // CoinShowerSequence::vfunc_14 @ 0x5f552c: 1.0s rise+hover before curved Bezier arc to CoinBank
          const hoverTotal = typeof fc.hoverDur === "number" ? fc.hoverDur : 1.0;
          const riseD = Math.min(0.38, hoverTotal * 0.45);
          const flyD = typeof fc.flyDur === "number" ? fc.flyDur : 0.48;
          const riseAmt = fc.riseH || 100;
          if (fc.t < riseD) {
            const ur = clamp(fc.t / Math.max(0.05, riseD), 0, 1);
            fc.x = fc.sx;
            fc.y = fc.sy - riseAmt * (1 - (1 - ur) * (1 - ur));
          } else if (fc.t < hoverTotal) {
            const uh = (fc.t - riseD) / Math.max(0.05, hoverTotal - riseD);
            fc.x = fc.sx;
            fc.y = fc.sy - riseAmt - Math.sin(uh * Math.PI) * 7.0;
          } else {
            const uf = clamp((fc.t - hoverTotal) / Math.max(0.05, flyD), 0, 1);
            const ef = 1 - Math.pow(1 - uf, 2);
            fc.flyProgress = ef;
            const syTop = fc.sy - riseAmt;
            const tx = fc.tx ?? 1051.5;
            const ty = fc.ty ?? 32.5;
            const ctrlX = (fc.sx + tx) * 0.5 + 34;
            const ctrlY = Math.min(syTop, ty) - 46;
            const inv = 1 - ef;
            fc.x = inv * inv * fc.sx + 2 * inv * ef * ctrlX + ef * ef * tx;
            fc.y = inv * inv * syTop + 2 * inv * ef * ctrlY + ef * ef * ty;
            if (uf >= 1) {
              if (fc.kind === "gem") {
                this.gems = (this.gems || 0) + Math.max(1, Number(fc.gemVal || 1));
                this.gemPulseTimer = 0.24;
              } else {
                this.coins = (this.coins || 0) + (fc.val || baseCoinVal);
                this.coinPulseTimer = 0.24;
                this._playSfx("Play_UI_Game_Reward_Coin");
              }
              this.flyingCoins.splice(i, 1);
            }
          }
        }
      }
    },

    _spawnLawnGem(wx, wy, gemVal = 1, delay = 0, customSpecId = "") {
      const idx = this._h2_ensureCollectableIndex();
      const explicitSpec = customSpecId ? idx.byId.get(String(customSpecId).toLowerCase()) : null;
      const spec = (explicitSpec && explicitSpec.objclass === "CollectableGemType") ? explicitSpec : idx.gemSpec;
      if (spec.popAnim) this._getPam("popanim", spec.popAnim);
      if (spec.spawnSound && !(delay > 0)) this._playSfx(spec.spawnSound);
      if (!this.groundCoins) this.groundCoins = [];
      const drop = {
        x: clamp(wx, LAWN_X + 22, LAWN_X + COLS * CELL_W - 22),
        y: wy,
        targetY: clamp(wy + 26, LAWN_Y + 42, LAWN_Y + ROWS * CELL_H - 12),
        vx: (Math.random() - 0.5) * 52,
        vy: -(165 + Math.random() * 40),
        arcPop: true,
        kind: "gem",
        specObjclass: "CollectableGemType",
        popAnim: spec.popAnim,
        animation: spec.animation || "IDLE",
        scale: spec.scale || 0.86,
        alpha: 1.0,
        fadeOutDuration: spec.fadeOutDuration || 0.3,
        groundSound: spec.groundSound || "",
        collectSound: spec.collectSound || "",
        val: 0,
        gemVal: Math.max(1, Number(gemVal || spec.gemValue || 1)),
        spinPeriod: 1.6,
        delay: delay || 0,
        age: 0,
        life: spec.expireDuration > 0 && spec.expireDuration < 1e6 ? spec.expireDuration : 15.0,
        collecting: false,
        _landedSfx: false,
      };
      this.groundCoins.push(drop);
      return drop;
    },

    _spawnLawnCoin(wx, wy, val = 10, delay = 0, customSpecId = "") {
      const idx = this._h2_ensureCollectableIndex();
      if (customSpecId) {
        const namedSpec = idx.byId.get(String(customSpecId).toLowerCase());
        if (namedSpec) {
          if (namedSpec.objclass === "CollectableGemType") {
            return this._spawnLawnGem(wx, wy, namedSpec.gemValue || 1, delay, customSpecId);
          }
          if (namedSpec.objclass === "CollectablePlantfoodType") {
            return this._spawnPfDrop(wx, wy);
          }
          if (namedSpec.objclass === "CollectableSunType" || namedSpec.objclass === "CollectableSunBombType") {
            return this._spawnSunOrb(wx, wy, namedSpec.sunValue || 50, null, namedSpec.objclass === "CollectableSunBombType");
          }
          if (namedSpec.objclass === "CollectableMoneyBagType" && namedSpec.contentsType) {
            const cnt = Math.max(1, Number(namedSpec.contentsCount || 1));
            let lastDrop = null;
            for (let k = 0; k < cnt; k++) {
              lastDrop = this._spawnLawnCoin(wx + (k - (cnt - 1) * 0.5) * 16, wy, val, (delay || 0) + k * 0.08, namedSpec.contentsType);
            }
            return lastDrop;
          }
          if (namedSpec.coinValue > 0) {
            val = namedSpec.coinValue;
          }
        }
      }
      const useVal = typeof val === "number" && val > 0 ? val : idx.lowCoin.coinValue;
      const isHigh = useVal >= idx.highThreshold;
      const spec = isHigh ? idx.highCoin : idx.lowCoin;
      const kind = isHigh ? "gold" : "silver";
      if (spec.popAnim) this._getPam("popanim", spec.popAnim);
      if (!this.groundCoins) this.groundCoins = [];
      const coin = {
        x: clamp(wx, LAWN_X + 22, LAWN_X + COLS * CELL_W - 22),
        y: wy,
        targetY: clamp(wy + 26, LAWN_Y + 42, LAWN_Y + ROWS * CELL_H - 12),
        vx: (Math.random() - 0.5) * 56,
        vy: -(160 + Math.random() * 45),
        arcPop: true,
        kind,
        specObjclass: "CollectableCoinType",
        popAnim: spec.popAnim,
        scale: spec.scale,
        alpha: 1.0,
        fadeOutDuration: spec.fadeOutDuration,
        groundSound: spec.groundSound,
        collectSound: spec.collectSound,
        val: useVal,
        spinPeriod: 1.35,
        delay: delay || 0,
        age: Math.random() * 0.8,
        life: spec.expireDuration > 0 && spec.expireDuration < 1e6 ? spec.expireDuration : 15.0,
        collecting: false,
        _landedSfx: false,
      };
      this.groundCoins.push(coin);
      return coin;
    },

    _spawnCoin(wx, wy, val = 10, delay = 0, customSpecId = "") {
      return this._spawnLawnCoin(wx, wy, val, delay, customSpecId);
    },

    _collectGroundCoin(gc) {
      if (!gc || gc.collecting) return;
      const idx = this._h2_ensureCollectableIndex();
      gc.collecting = true;
      const gIdx = this.groundCoins ? this.groundCoins.indexOf(gc) : -1;
      if (gIdx !== -1) this.groundCoins.splice(gIdx, 1);
      const camX = this.cameraX || 0;
      const isGem = gc.kind === "gem";
      const sfx = gc.collectSound || (isGem ? idx.gemSpec.collectSound : idx.lowCoin.collectSound);
      if (sfx) this._playSfx(sfx);
      if (!this.flyingCoins) this.flyingCoins = [];
      const resolvedKind = gc.kind || (gc.val >= idx.highThreshold ? "gold" : "silver");
      const resolvedObbScale = gc.obbScale || gc.scale || (isGem ? 0.86 : (resolvedKind === "gold" ? 0.95 : 0.78));
      this.flyingCoins.push({
        mode: "ground",
        wx: gc.x,
        wy: gc.y,
        sx: gc.x - camX,
        sy: gc.y,
        tx: isGem ? 880.5 : 1051.5,
        ty: isGem ? 32.0 : 32.5,
        flyDur: 0.65,
        flyProgress: 0,
        spinPeriod: gc.spinPeriod || 1.35,
        popAnim: gc.popAnim || "",
        x: gc.x - camX,
        y: gc.y,
        obbScale: resolvedObbScale,
        targetBankScale: isGem ? 0.78 : 0.95,
        bankPopScale: 1.0,
        alpha: 1.0,
        kind: resolvedKind,
        val: isGem ? 0 : (gc.val || idx.lowCoin.coinValue),
        gemVal: isGem ? Math.max(1, Number(gc.gemVal || 1)) : 0,
        delay: 0,
        t: 0,
      });
    },

    _spawnPfDrop(wx, wy) {
      if (!this._plantFoodUnlocked()) return null;
      const idx = this._h2_ensureCollectableIndex();
      const pfSpec = idx.pfPickup;
      if (pfSpec.popAnim) this._getPam("popanim", pfSpec.popAnim);
      if (!this.pfDrops) this.pfDrops = [];
      if (pfSpec.spawnSound) this._playSfx(pfSpec.spawnSound);
      const clampedX = clamp(wx, LAWN_X + 42, LAWN_X + COLS * CELL_W - 42);
      const estRow = clamp(Math.floor((wy + 68 - LAWN_Y) / CELL_H), 0, ROWS - 1);
      const pCellY = (window.PvZ2ApkShared && typeof window.PvZ2ApkShared.PLANT_CELL_Y === 'number') ? window.PvZ2ApkShared.PLANT_CELL_Y : (52.0 / 76.0);
      const groundTargetY = LAWN_Y + (estRow + pCellY) * CELL_H;
      const hoverBaseY = clamp(wy - 26, LAWN_Y + 24, groundTargetY - 48);
      const lawnMidX = LAWN_X + (COLS * CELL_W) * 0.5;
      const lawnMidY = LAWN_Y + (ROWS * CELL_H) * 0.5;
      const dirX = clampedX > lawnMidX + 70 ? -1 : (clampedX < lawnMidX - 70 ? 1 : (Math.random() < 0.5 ? 1 : -1));
      const dirY = hoverBaseY > lawnMidY + 55 ? -1 : (hoverBaseY < lawnMidY - 55 ? 1 : (Math.random() < 0.5 ? 1 : -1));
      const roamAng = (0.48 + Math.random() * 0.46); // ~27..54 deg diagonal glide across rows & columns
      const roamSpeed = 132.0 + Math.random() * 20.0;
      const drop = {
        x: clampedX,
        y: wy + 6,
        spawnX: clampedX,
        spawnY: wy + 6,
        targetY: groundTargetY,
        hoverY: hoverBaseY,
        roamX: clampedX,
        roamY: hoverBaseY,
        roamSpeed,
        vx: dirX * Math.cos(roamAng) * roamSpeed,
        vy: dirY * Math.sin(roamAng) * roamSpeed,
        emergeDur: 0.40,
        swayAmpX: 7.5,
        bobAmpY: 5.0,
        bobPhase: Math.random() * Math.PI * 2,
        swayPhase: Math.random() * Math.PI * 2,
        age: 0,
        alpha: 1.0,
        glowPhase: 0,
        blinkActive: false,
        life: pfSpec.expireDuration > 0 && pfSpec.expireDuration < 1e6 ? pfSpec.expireDuration : 12.0,
        fadeOutDuration: pfSpec.fadeOutDuration,
        blinkOutDuration: pfSpec.blinkOutDuration,
        collectSound: pfSpec.collectSound,
        popAnim: pfSpec.popAnim,
        collecting: false,
      };
      this.pfDrops.push(drop);
      return drop;
    },

    _collectPfDrop(pfd, manualClick = false) {
      if (!pfd || pfd.collecting) return;
      if (!this._plantFoodUnlocked()) return;
      const idx = this._h2_ensureCollectableIndex();
      const sfx = pfd.collectSound || idx.pfPickup.collectSound;
      if (sfx) this._playSfx(sfx);
      if (this.plantFood >= (this.maxPlantFood ?? 3)) {
        const pIdx = this.pfDrops ? this.pfDrops.indexOf(pfd) : -1;
        if (pIdx !== -1) this.pfDrops.splice(pIdx, 1);
        if (manualClick && this.toolMode === null) {
          this.selectedSeedIdx = -1;
          this.toolMode = "pf";
          // The tapped leaf itself is what the PF cursor holds; the bank is left untouched (_consumePlantFoodUse)
          this._pfFromLawn = true;
          this._playSfx("Play_FoodArm");
        } else {
          const camX = this.cameraX || 0;
          if (!this.flyingCoins) this.flyingCoins = [];
          this.flyingCoins.push({
            mode: "ground",
            wx: pfd.x,
            wy: pfd.y,
            sx: pfd.x - camX,
            sy: pfd.y,
            tx: 1051.5,
            ty: 32.5,
            flyDur: 0.65,
            obbScale: 0.95,
            targetBankScale: 0.95,
            spinPeriod: 1.35,
            x: pfd.x - camX,
            y: pfd.y,
            kind: "gold",
            val: idx.highCoin.coinValue || 100,
            delay: 0,
            t: 0,
          });
        }
        return;
      }
      pfd.collecting = true;
    },

    _spawnSunOrb(x, y, val, targetY = null, isBomb = false, opts = null) {
      const fromPlant = targetY === null && !isBomb;
      const spec = this._h2_pickOrbSpec(val, isBomb);
      if (spec.popAnim) this._getPam("popanim", spec.popAnim);
      const useVal = typeof val === "number" && val > 0 ? val : (spec.sunValue || 50);
      const expDur = spec.expireDuration > 0 && spec.expireDuration < 1e6 ? spec.expireDuration : 12.0;
      const orb = {
        x,
        y,
        targetY: (opts && typeof opts.landY === "number") ? opts.landY : (targetY !== null ? targetY : y + 58),
        vx: (opts && typeof opts.vx === "number") ? opts.vx : (fromPlant ? ((Math.random() - 0.5) * 54) : 0),
        vy: (opts && typeof opts.vy === "number") ? opts.vy : (fromPlant ? -(145 + Math.random() * 25) : 0),
        gravity: (opts && opts.gravity) || 620,
        arcPop: fromPlant,
        val: useVal,
        scale: spec.scale,
        alpha: 1.0,
        fadeOutDuration: spec.fadeOutDuration,
        collectSound: spec.collectSound,
        popAnim: spec.popAnim,
        age: Math.random() * 1.2,
        life: expDur,
        isBomb: !!isBomb,
        collecting: false,
        collected: false,
      };
      this.suns.push(orb);
      return orb;
    },

    _collectSun(s) {
      if (!s || s.collecting) return;
      s.collecting = true;
      s.collectElapsed = 0;
      s.collectStartX = s.x;
      s.collectStartY = s.y;
      // OBB COLLECTABLETYPES sun CollectSound is "Play_Spawn_Sun"
      const sfx = s.collectSound || this._h2_pickOrbSpec(s.val, s.isBomb).collectSound || "Play_Spawn_Sun";
      if (sfx) this._playSfx(sfx);
    },

    _collectEndLevelBag() {
      if (!this.endLevelBag && this.endBagDrop) {
        this.endLevelBag = this.endBagDrop;
      }
      if (!this.endLevelBag || this.endLevelBag.collected) return;
      const idx = this._h2_ensureCollectableIndex();
      const endSpec = idx.endBag;
      const bag = this.endLevelBag;
      bag.collected = true;
      bag.collectElapsed = 0;
      bag.coins = [];
      this.outcome = "win";
      this.winElapsed = 0;
      if (endSpec.bag && endSpec.bag.collectSound) {
        this._playSfx(endSpec.bag.collectSound);
      }
      const camX = this.cameraX || 0;
      const bx = bag.x - camX;
      const by = bag.y - 26;
      const rewardParam = String((bag.isBigMoneybag ? "big_moneybag" : "") || (this.state && this.state.meta && (this.state.meta.firstRewardParam || this.state.meta.rewardParam)) || "").toLowerCase();
      const matchedBag = rewardParam ? idx.byId.get(rewardParam) : null;
      const coinCount = (matchedBag && matchedBag.contentsCount > 0)
        ? matchedBag.contentsCount
        : (rewardParam === "big_moneybag" ? 10 : (endSpec.contentsCount > 0 ? endSpec.contentsCount : 3));
      const coinVal = endSpec.coinValue || 100;
      const fanSpanX = coinCount > 4 ? 104 : 48;
      for (let i = 0; i < coinCount; i++) {
        const rel = coinCount > 1 ? (i / (coinCount - 1)) * 2 - 1 : 0;
        const rowTier = coinCount > 5 ? (i % 2) * 18 : 0;
        const fanDx = Math.round(rel * fanSpanX);
        const fanDy = Math.round(-82 + Math.abs(rel) * 26 - rowTier);
        bag.coins.push({
          sx: bx,
          sy: by,
          fanX: bx + fanDx,
          fanY: by + fanDy,
          x: bx,
          y: by,
          t: 0,
          delay: 0.05 + i * 0.035,
          val: coinVal,
          banked: false,
        });
      }
      if (this.groundCoins && this.groundCoins.length) {
        const remainingGround = this.groundCoins.slice();
        for (let gi = 0; gi < remainingGround.length; gi++) {
          const gc = remainingGround[gi];
          if (gc && !gc.collecting) {
            gc.delay = 0;
            this._collectGroundCoin(gc);
          }
        }
      }
      if (this.flyingCoins && this.flyingCoins.length) {
        for (let fi = 0; fi < this.flyingCoins.length; fi++) {
          const fc = this.flyingCoins[fi];
          if (!fc) continue;
          fc.delay = 0;
          if (fc.tx == null) fc.tx = fc.kind === "gem" ? 880.5 : 1051.5;
          if (fc.ty == null) fc.ty = fc.kind === "gem" ? 32.0 : 32.5;
          if (fc.mode === "ground" && !fc.flyDur) fc.flyDur = 0.65;
        }
      }
    },
  });
}
export default installCollectable;
