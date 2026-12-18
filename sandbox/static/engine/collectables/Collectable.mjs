/* APK Collectable, SunDropper & Currency Subsystem (engine/collectables/Collectable.mjs) */
let _installCollectable_done = false;
export function installCollectable() {
  if (_installCollectable_done) return;
  _installCollectable_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);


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

      if (this.endLevelBag && this.endLevelBag.collected && Array.isArray(this.endLevelBag.coins)) {
        const bag = this.endLevelBag;
        bag.collectElapsed = (bag.collectElapsed || 0) + dt;
        const idx = this._h2_ensureCollectableIndex();
        const fallbackVal = idx.endBag.coinValue || 100;
        for (let bi = bag.coins.length - 1; bi >= 0; bi--) {
          const bc = bag.coins[bi];
          if (!bc) continue;
          if (bc.delay > 0) {
            bc.delay = Math.max(0, bc.delay - dt);
            continue;
          }
          bc.t = (bc.t || 0) + dt;
          const fanD = 0.36;
          const flyD = 0.48;
          if (bc.t < fanD) {
            const uf = clamp(bc.t / fanD, 0, 1);
            const ef = 1 - Math.pow(1 - uf, 2);
            bc.x = bc.sx + (bc.fanX - bc.sx) * ef;
            bc.y = bc.sy + (bc.fanY - bc.sy) * ef;
          } else {
            const ub = clamp((bc.t - fanD) / flyD, 0, 1);
            const eb = 1 - Math.pow(1 - ub, 2);
            bc.x = bc.fanX + (1118 - bc.fanX) * eb;
            bc.y = bc.fanY + (41 - bc.fanY) * eb;
            if (ub >= 1 && !bc.banked) {
              bc.banked = true;
              this.coins = (this.coins || 0) + (bc.val || fallbackVal);
              this.coinPulseTimer = 0.24;
            }
          }
        }
      }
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
          const sx = fc.sx ?? (fc.wx - camX);
          const sy = fc.sy ?? fc.wy;
          const tx = fc.tx ?? 1118;
          const ty = fc.ty ?? 41;
          fc.x = sx + (tx - sx) * e;
          fc.y = sy + (ty - sy) * e;
          if (fc.t >= flyD) {
            const pT = clamp((fc.t - flyD) / 0.15, 0, 1);
            fc.scale = 1.0 + 0.40 * pT;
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
          const riseD = 0.40;
          const flyD = 0.35;
          if (fc.t < riseD) {
            const ur = clamp(fc.t / riseD, 0, 1);
            fc.x = fc.sx;
            fc.y = fc.sy - (fc.riseH || 100) * (1 - (1 - ur) * (1 - ur));
          } else {
            const uf = clamp((fc.t - riseD) / flyD, 0, 1);
            const ef = 1 - Math.pow(1 - uf, 2);
            const syTop = fc.sy - (fc.riseH || 100);
            fc.x = fc.sx + ((fc.tx ?? 1118) - fc.sx) * ef;
            fc.y = syTop + ((fc.ty ?? 41) - syTop) * ef;
            if (uf >= 1) {
              if (fc.kind === "gem") {
                this.gems = (this.gems || 0) + Math.max(1, Number(fc.gemVal || 1));
                this.gemPulseTimer = 0.24;
              } else {
                this.coins = (this.coins || 0) + (fc.val || baseCoinVal);
                this.coinPulseTimer = 0.24;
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
      this.flyingCoins.push({
        mode: "ground",
        wx: gc.x,
        wy: gc.y,
        sx: gc.x - camX,
        sy: gc.y,
        tx: 1118,
        ty: 41,
        flyDur: 0.65,
        spinPeriod: gc.spinPeriod || 1.35,
        popAnim: gc.popAnim || "",
        x: gc.x - camX,
        y: gc.y,
        scale: gc.scale || 1.0,
        alpha: 1.0,
        kind: gc.kind || (gc.val >= idx.highThreshold ? "gold" : "silver"),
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
      const pCellY = (window.PvZ2ApkShared && typeof window.PvZ2ApkShared.PLANT_CELL_Y === 'number') ? window.PvZ2ApkShared.PLANT_CELL_Y : 0.69;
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
            tx: 1118,
            ty: 41,
            flyDur: 0.65,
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
      const coinCount = endSpec.contentsCount > 0 ? endSpec.contentsCount : 3;
      const coinVal = endSpec.coinValue || 100;
      for (let i = 0; i < coinCount; i++) {
        const rel = coinCount > 1 ? (i / (coinCount - 1)) * 2 - 1 : 0;
        const fanDx = Math.round(rel * 46);
        const fanDy = Math.round(-78 + Math.abs(rel) * 24);
        bag.coins.push({
          sx: bx,
          sy: by,
          fanX: bx + fanDx,
          fanY: by + fanDy,
          x: bx,
          y: by,
          t: 0,
          delay: 0.07,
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
          if (fc.tx == null) fc.tx = 1118;
          if (fc.ty == null) fc.ty = 41;
          if (fc.mode === "ground" && !fc.flyDur) fc.flyDur = 0.65;
        }
      }
    },

    _h4_detonateSunBomb(sunOrb) {
      const caches = this._h4_ensureCaches();
      const ch = (this.state && this.state.challenges) || {};
      const sbMod = (this.sunBombProps && typeof this.sunBombProps.plantRadius === "number")
        ? this.sunBombProps
        : (caches.defaultSunBombMod || { plantRadius: 25, zombieRadius: 80, plantDamage: 1000, zombieDamage: 500 });
      const pDmg = Number(ch.sunBombPlantDamage) > 0 ? Number(ch.sunBombPlantDamage) : Number(sbMod.plantDamage ?? 1000);
      const zDmg = Number(ch.sunBombZombieDamage) > 0 ? Number(ch.sunBombZombieDamage) : Number(sbMod.zombieDamage ?? 500);
      const pRadPx = Math.max(24, Number(sbMod.plantRadius ?? 25) * BOARD_TO_PX);
      const zRadPx = Math.max(48, Number(sbMod.zombieRadius ?? 80) * BOARD_TO_PX);

      this.explosions.push({ x: sunOrb.x, y: sunOrb.y, t: 0.48, scale: 0.95 });
      for (let pi = this.plants.length - 1; pi >= 0; pi--) {
        const p = this.plants[pi];
        if (!p || p.instantFuse > 0) continue;
        const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const py = LAWN_Y + (p.row + 0.5) * CELL_H;
        if (Math.hypot(px - sunOrb.x, py - sunOrb.y) <= pRadPx) {
          this._damagePlantFromEat(null, p, pDmg);
        }
      }
      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hp <= 0 || z.isUnderDancerPiano) continue;
        const zy = LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + 0.5) * CELL_H;
        if (Math.hypot(z.x - sunOrb.x, zy - sunOrb.y) <= zRadPx) {
          this._damageZombie(z, zDmg, true, [], true, { damageFlags: ["ash_death", "fire"] });
        }
      }
    },

    _h4_stepSunAndCollectables(dt, ch, caches) {
      const sunBombMode = Boolean(ch.sunBombChallenge || ch.sunBombs);
      const sunCap = Number(this.maxSunCurrency || (this.catalog && this.catalog.solsticeRules && this.catalog.solsticeRules.maxSunCurrency) || 9900);
      if (this.sun > sunCap) this.sun = sunCap;

      if (this.skySunEnabled || sunBombMode) {
        this.skySunTimer -= dt;
        if (this.skySunTimer <= 0) {
          this.skySunDropCount = (this.skySunDropCount || 0) + 1;
          const randRange = (this.skySunRange || 0) > 0 ? (Math.random() * this.skySunRange) : 0;
          const rawNext = (this.skySunBaseInterval || 3.0) + randRange + this.skySunDropCount * (this.skySunIncPerSun ?? 0.25);
          this.skySunInterval = Math.min(this.skySunMaxInterval || 18.0, rawNext);
          this.skySunTimer = this.skySunInterval;
          const x = LAWN_X + (0.7 + Math.random() * 7.6) * CELL_W;
          const targetY = LAWN_Y + (0.6 + Math.random() * 3.8) * CELL_H;
          this._spawnSunOrb(x, LAWN_Y - 36, caches.collectables.defaultSunVal, targetY, sunBombMode);
        }
      }

      // Only the ZombieRa class claims sun (up to MaxClaimedSunCurrency). The mod's "ra" is a ZombieCarnieMagician whose
      // ZombieRaRefund actions spawn ra_projectile; it does not steal sun (user-confirmed 2026-12-11)
      const activeRa = this.zombies.find((z) => Boolean(z && z.isRa && z.hp > 0 && !z.hypnotized && z.x < LAWN_X + 8.6 * CELL_W));
      const activeSkulls = this.zombies.filter((z) => {
        if (!z || !(z.isCrystalSkull || (Array.isArray(z.classChain) && z.classChain.includes("ZombieCrystalSkull"))) || z.hp <= 0 || z.hypnotized || z.bleedingOut) return false;
        const bxSk = this._screenToBoardX(z.x);
        return bxSk >= 262.0 && bxSk <= 774.0;
      });
      const bankTargetX = (HUD_SUN_HIT ? HUD_SUN_HIT.x + 38 : 48) + (this.cameraX || 0);
      const bankTargetY = HUD_SUN_HIT ? HUD_SUN_HIT.y + 34 : 34;

      for (let i = this.suns.length - 1; i >= 0; i--) {
        const s = this.suns[i];
        s.age += dt;
        if (s.collecting) {
          if (s.isBomb) {
            this._h4_detonateSunBomb(s);
            this.suns.splice(i, 1);
            continue;
          }
          s.collectElapsed = (s.collectElapsed || 0) + dt;
          if (typeof s.collectStartX !== "number") {
            s.collectStartX = s.x;
            s.collectStartY = s.y;
          }
          const u = clamp(s.collectElapsed / 0.80, 0, 1);
          const e = 1 - Math.pow(1 - u, 2);
          s.x = s.collectStartX + (bankTargetX - s.collectStartX) * e;
          s.y = s.collectStartY + (bankTargetY - s.collectStartY) * e;
          if (u >= 1) {
            const nextSun = this.sun + s.val;
            this.sun = clamp(nextSun, 0, sunCap);
            this.sunProducedTotal += s.val;
            this.suns.splice(i, 1);
          }
          continue;
        }
        if (activeSkulls.length > 0 && !s.isBomb) {
          const nearSkull = activeSkulls.find((sk) => Math.hypot(sk.x - s.x, (LAWN_Y + (sk.row + ZOMBIE_CELL_Y) * CELL_H - 36) - s.y) <= CELL_W * 0.95);
          if (nearSkull) {
            const skMeta = this._h4_getZombieMeta(nearSkull);
            const decPer5 = Number((skMeta && skMeta.props && skMeta.props.ChargingTimeDecrementPerFiveSun) ?? 0.2);
            const sunVal = Math.max(5, Number(s.val || 50));
            nearSkull.specialTimer = Math.max(0, Number(nearSkull.specialTimer ?? 5.0) - (sunVal / 5.0) * decPer5);
            nearSkull.stolenSun = (nearSkull.stolenSun || 0) + sunVal;
            this.suns.splice(i, 1);
            continue;
          }
        }
        if (activeRa && !s.isBomb && (activeRa.stolenSun || 0) < Number(activeRa.maxClaimedSun ?? 250)) {
          s.raStealTime = (s.raStealTime || 0) + dt;
          const rx = activeRa.x - 18;
          const ry = LAWN_Y + (activeRa.row + ZOMBIE_CELL_Y) * CELL_H - 72;
          const rdx = rx - s.x;
          const rdy = ry - s.y;
          const rdist = Math.max(1, Math.hypot(rdx, rdy));
          if (rdist < 22) {
            activeRa.stolenSun = (activeRa.stolenSun || 0) + s.val;
            this.suns.splice(i, 1);
            continue;
          }
          s.x += (rdx / rdist) * 145 * dt;
          s.y += (rdy / rdist) * 145 * dt;
          continue;
        }
        s.raStealTime = 0;

        if (s.arcPop) {
          s.x = clamp(s.x + (s.vx || 0) * dt, LAWN_X + 18, LAWN_X + COLS * CELL_W - 18);
          s.vy = (s.vy || 0) + (s.gravity || 620) * dt;
          s.y += s.vy * dt;
          if (s.vy > 0 && s.y >= s.targetY) {
            s.y = s.targetY;
            s.arcPop = false;
            s.vx = 0;
            s.vy = 0;
          }
        } else if (s.y < s.targetY) {
          const nextY = s.y + 92 * dt;
          s.y = Math.min(s.targetY, nextY);
        } else if (s.isBomb) {
          s.isBomb = false;
          this._playSfx("Play_Zomb_Future_SunBomb_Defuse");
        }
        if (this.autoSun && !s.collecting && !s.isBomb) {
          this._collectSun(s);
        }
        s.life -= dt;
        if (s.life <= 0) this.suns.splice(i, 1);
      }

      if (this.groundCoins && this.groundCoins.length) {
        for (let ci = this.groundCoins.length - 1; ci >= 0; ci--) {
          const gc = this.groundCoins[ci];
          if (gc.delay > 0) {
            gc.delay -= dt;
            continue;
          }
          gc.age += dt;
          if (gc.arcPop) {
            gc.x = clamp(gc.x + gc.vx * dt, LAWN_X + 20, LAWN_X + COLS * CELL_W - 20);
            gc.vy += 640 * dt;
            gc.y += gc.vy * dt;
            if (gc.vy > 0 && gc.y >= gc.targetY) {
              gc.y = gc.targetY;
              if (Math.abs(gc.vy) > 65) {
                gc.vy = -gc.vy * 0.34;
                gc.vx *= 0.55;
              } else {
                gc.arcPop = false;
                gc.vx = 0;
                gc.vy = 0;
              }
              if (!gc._landedSfx) {
                gc._landedSfx = true;
                this._playSfx(caches.collectables.coinGroundSfx);
              }
            }
          }
          if (this.autoSun && !gc.collecting) {
            this._collectGroundCoin(gc);
            continue;
          }
          gc.life -= dt;
          if (gc.life <= 0) this.groundCoins.splice(ci, 1);
        }
      }

      // A leaf tapped up from the lawn is only held while the PF cursor is out
      if (this._pfFromLawn && this.toolMode !== "pf") this._pfFromLawn = false;
      if (this.pfDrops && this.pfDrops.length) {
        const camXNowPf = this.cameraX || 0;
        for (let pi = this.pfDrops.length - 1; pi >= 0; pi--) {
          const pfd = this.pfDrops[pi];
          pfd.age += dt;
          if (pfd.collecting) {
            const maxSlots = typeof this._getPlantFoodSlotCount === "function" ? this._getPlantFoodSlotCount() : (this.maxPlantFood || 3);
            const slotIdx = clamp(this.plantFood, 0, Math.max(0, maxSlots - 1));
            const dstX = (HUD_PF_RECT.x + 86.5 + slotIdx * 24) + camXNowPf;
            const dstY = HUD_PF_RECT.y + 44;
            const dx = dstX - pfd.x;
            const dy = dstY - pfd.y;
            const dist = Math.hypot(dx, dy);
            if (dist < 22) {
              const pfCap = this.maxPlantFood ?? 3;
              const nextPf = this.plantFood + 1;
              this.plantFood = clamp(nextPf, 0, pfCap);
              this.pfDrops.splice(pi, 1);
              if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            } else {
              const spd = Math.max(640, dist * 8.5);
              pfd.x += (dx / dist) * spd * dt;
              pfd.y += (dy / dist) * spd * dt;
            }
            continue;
          }
          // CollectablePlantfood (0xcef8e0): pops upward from zombie/Power Lily and roams smoothly across the entire screen/playfield,
          // reflecting gently off viewport/lawn margins until tapped/dragged or expiring.
          const minRoamX = Math.max(camXNowPf + 196, LAWN_X - 42);
          const camRightBoundPf = camXNowPf + 1312; const lawnRightBoundPf = LAWN_X + COLS * CELL_W + 22; const maxRoamX = camRightBoundPf < lawnRightBoundPf ? camRightBoundPf : lawnRightBoundPf;
          const minRoamY = Math.max(92, LAWN_Y - 10);
          const maxRoamY = LAWN_Y + ROWS * CELL_H - 26;
          const anchorX = typeof pfd.spawnX === "number" ? pfd.spawnX : pfd.x;
          const spawnY = typeof pfd.spawnY === "number" ? pfd.spawnY : pfd.y;
          const hoverBaseY = typeof pfd.hoverY === "number" ? pfd.hoverY : (pfd.targetY - 54);
          const emDur = Math.max(0.15, Number(pfd.emergeDur || 0.40));
          const bobPh = typeof pfd.bobPhase === "number" ? pfd.bobPhase : 0;
          const swayPh = typeof pfd.swayPhase === "number" ? pfd.swayPhase : 0;
          if (typeof pfd.roamX !== "number") pfd.roamX = anchorX;
          if (typeof pfd.roamY !== "number") pfd.roamY = hoverBaseY;
          if (typeof pfd.vx !== "number" || typeof pfd.vy !== "number") {
            const fallbackSpd = Number(pfd.roamSpeed || 138.0);
            pfd.roamSpeed = fallbackSpd;
            pfd.vx = (anchorX > LAWN_X + COLS * CELL_W * 0.5 ? -0.78 : 0.78) * fallbackSpd;
            pfd.vy = (hoverBaseY > LAWN_Y + ROWS * CELL_H * 0.5 ? -0.62 : 0.62) * fallbackSpd;
          }
          if (pfd.age < emDur) {
            const uEm = clamp(pfd.age / emDur, 0, 1);
            const easeOut = 1.0 - Math.pow(1.0 - uEm, 3);
            pfd.roamX = clamp(anchorX + pfd.vx * 0.22 * pfd.age, minRoamX, maxRoamX);
            pfd.roamY = clamp(spawnY + (hoverBaseY - spawnY) * easeOut, minRoamY, maxRoamY);
            pfd.x = pfd.roamX;
            pfd.y = pfd.roamY;
          } else {
            const hoverElapsed = pfd.age - emDur;
            const targetSpd = Math.max(95.0, Number(pfd.roamSpeed || 138.0));
            const turnRate = Math.sin(hoverElapsed * 1.15 + swayPh) * 0.42 * dt;
            if (Math.abs(turnRate) > 1e-6) {
              const cs = Math.cos(turnRate);
              const sn = Math.sin(turnRate);
              const nvx = pfd.vx * cs - pfd.vy * sn;
              const nvy = pfd.vx * sn + pfd.vy * cs;
              const mag = Math.hypot(nvx, nvy) || 1.0;
              pfd.vx = (nvx / mag) * targetSpd;
              pfd.vy = (nvy / mag) * targetSpd;
            }
            pfd.roamX += pfd.vx * dt;
            pfd.roamY += pfd.vy * dt;
            if (pfd.roamX <= minRoamX) {
              pfd.roamX = minRoamX;
              pfd.vx = Math.abs(pfd.vx);
            } else if (pfd.roamX >= maxRoamX) {
              pfd.roamX = maxRoamX;
              pfd.vx = -Math.abs(pfd.vx);
            }
            if (pfd.roamY <= minRoamY) {
              pfd.roamY = minRoamY;
              pfd.vy = Math.abs(pfd.vy);
            } else if (pfd.roamY >= maxRoamY) {
              pfd.roamY = maxRoamY;
              pfd.vy = -Math.abs(pfd.vy);
            }
            const bobAmp = typeof pfd.bobAmpY === "number" ? pfd.bobAmpY : 5.0;
            pfd.x = pfd.roamX;
            pfd.y = clamp(pfd.roamY + Math.sin(hoverElapsed * 2.85 + bobPh) * bobAmp, minRoamY - 6, maxRoamY + 6);
          }
          if (this.autoSun && !pfd.collecting) {
            this._collectPfDrop(pfd, false);
            continue;
          }
          pfd.life -= dt;
          if (pfd.life <= 0) this.pfDrops.splice(pi, 1);
        }
      }
    },
  });
}
export default installCollectable;
