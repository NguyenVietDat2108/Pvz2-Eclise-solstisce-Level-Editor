/* APK Collectable, SunDropper & Currency Subsystem (engine/collectables/Collectable.mjs) */
import { worldToBoard } from "./CollectableMotion.mjs";
import { collectLawnItem, spawnLawnCollectable, stepFlyingItems } from "./LawnCoins.mjs";
import { tapRewardBag } from "./RewardBag.mjs";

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
        const size = od.Dimensions || base.Dimensions || { x: 0, y: 0 };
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
          width: Number(size.x),
          height: Number(size.y),
        };
        if (merged.id) byId.set(merged.id.toLowerCase(), merged);
        if (rec.objclass === "CollectableCoinType" && merged.collectableClass === "CollectableCoin" && merged.popAnim) {
          coins.push(merged);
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
      orbs.sort((a, b) => a.sunValue - b.sunValue);
      bags.sort((a, b) => a.contentsCount - b.contentsCount);

      const lowCoin = coins[0] || {
        id: "coin_silver",
        objclass: "CollectableCoinType",
        width: 60,
        height: 60,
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
      const standaloneTick = !(typeof this.time === "number" && this._r4AutoFrameTime === this.time);
      if (Array.isArray(this.suns)) {
        for (let i = this.suns.length - 1; i >= 0; i--) {
          const s = this.suns[i];
          if (!s) continue;
          if (s.collecting) {
            if (standaloneTick && !s.isBomb) {
              s.collectElapsed = (s.collectElapsed || 0) + dt;
              if (s.collectElapsed >= 1.0) {
                const sunCap = Number(this.maxSunCurrency || 9900);
                // AddSunMoney (0xaa4070) only caps the top: the bank may still be below zero
                this.sun = Math.min(sunCap, (this.sun || 0) + (s.val || 50));
                this.suns.splice(i, 1);
              }
            }
            continue;
          }
          const fadeD = Math.max(0.1, Number(s.fadeOutDuration || 0.3));
          s.alpha = s.life < fadeD ? clamp(s.life / fadeD, 0, 1) : 1.0;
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

      stepFlyingItems(this, dt);
    },

    _spawnLawnGem(wx, wy, gemVal = 1, delay = 0, typeId = "gem_diamond") {
      const gem = spawnLawnCollectable(this, typeId, worldToBoard(wx, wy), { delay });
      gem.gemVal = gemVal;
      return gem;
    },

    /** Drops a coin of a value, or any collectable type, at a point of the ground (world pixels). */
    _spawnLawnCoin(wx, wy, val = 10, delay = 0, typeId = "") {
      const idx = this._h2_ensureCollectableIndex();
      const id = typeId || (val >= idx.highThreshold ? idx.highCoin.id : idx.lowCoin.id);
      return spawnLawnCollectable(this, id, worldToBoard(wx, wy), { delay });
    },

    _spawnCoin(wx, wy, val = 10, delay = 0, typeId = "") {
      return this._spawnLawnCoin(wx, wy, val, delay, typeId);
    },

    _collectGroundCoin(item) {
      collectLawnItem(this, item);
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
      if (this.plantFood >= (this.maxPlantFood ?? 3)) {
        if (manualClick && this.toolMode === null) {
          const pIdx = this.pfDrops ? this.pfDrops.indexOf(pfd) : -1;
          if (pIdx !== -1) this.pfDrops.splice(pIdx, 1);
          if (sfx) this._playSfx(sfx);
          this.selectedSeedIdx = -1;
          this.toolMode = "pf";
          // The tapped leaf itself is what the PF cursor holds; the bank is left untouched (_consumePlantFoodUse)
          this._pfFromLawn = true;
          this._playSfx("Play_FoodArm");
        } else if (!(this.time - this._pfFullWarnedAt < 0.5)) {
          // sub_a9c5cc (0xa9c5cc): the leaf stays, buzzer and advice at most every 0.5 s
          this._pfFullWarnedAt = this.time;
          this._playSfx("Play_Buzzer");
          this._showBanner(this.adviceStrings.ADVICE_PLANT_FOOD_BANK_FULL || "Plant Food full! Use one before picking up more.", "advice");
        }
        return;
      }
      if (sfx) this._playSfx(sfx);
      pfd.collecting = true;
    },

    _spawnSunOrb(x, y, val, targetY = null, isBomb = false, opts = null) {
      const fromPlant = targetY === null && !isBomb;
      const selected = opts?.collectableSpec;
      const spec = selected || this._h2_pickOrbSpec(val, isBomb);
      if (spec.popAnim) this._getPam("popanim", spec.popAnim);
      const useVal = selected ? Number(spec.sunValue) : typeof val === "number" && val > 0 ? val : (spec.sunValue || 50);
      // Explicit reflected types can deliberately expire in <1 frame (sun_intro
      // uses 0.01s). Do not round them up to the default normal-sun lifetime.
      const expDur = selected && Number.isFinite(Number(spec.expireDuration))
        ? Number(spec.expireDuration) : spec.expireDuration > 0 && spec.expireDuration < 1e6 ? spec.expireDuration : 12.0;
      const orb = {
        typeId: spec.id,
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
      // StarChallengeSunProduced (0x13268c4) counts sun when it is made (plant production, sun bean, gravestone sun,
      // gold tile, sun returned by zombies, direct grants), not when it is picked up. Callers pass produced:false for
      // sky sun, shovel refunds and loot.
      if (!isBomb && !(opts && opts.produced === false)) this.sunProducedTotal = (this.sunProducedTotal || 0) + useVal;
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

    // The suns still flying to the bank (sub_aa35e4). Board::CanTakeSunMoney (0xabaf74), TakeSunMoney (0xabae38) and
    // the seed packets (SeedPacket::vfunc_53, on the tap event 0x5fe640) count them: a tapped sun can be spent at once,
    // and the bank goes below zero until it lands.
    _spendableSun() {
      let total = Number(this.sun) || 0;
      for (const s of this.suns || []) {
        if (s && s.collecting && !s.isBomb) total += Number(s.val) || 0;
      }
      return total;
    },

    // SunBank: it only hears the bank change. A landed sun (event 0x5fe6c4, sent by AddSunMoney 0xaa4070) sets the
    // number to the bank plus every sun still flying, a spend (0x5fe6c0, TakeSunMoney) to the bank alone, and
    // vfunc_35 (0xce8c84) rolls to it linearly over min(0.005 s per sun, 0.25 s) (vfunc_7 handlers 0xce8448 / 0xce84f8).
    _stepSunBank(dt) {
      const sun = Number(this.sun) || 0;
      if (this._sunSeen === undefined || this._sunDisp === undefined) {
        this._sunSeen = sun;
        this._sunDisp = sun;
        this._sunTarget = sun;
      }
      if (sun !== this._sunSeen) {
        const cap = Number(this.maxSunCurrency || 9900);
        this._sunTarget = sun > this._sunSeen ? Math.min(cap, this._spendableSun()) : sun;
        this._sunSeen = sun;
        this._sunRollLeft = Math.min(0.005 * Math.abs(this._sunTarget - this._sunDisp), 0.25);
      }
      const left = Number(this._sunRollLeft) || 0;
      if (left > dt) {
        this._sunDisp += Math.trunc(((this._sunTarget - this._sunDisp) / left) * dt);
        this._sunRollLeft = left - dt;
      } else {
        this._sunDisp = this._sunTarget ?? sun;
        this._sunRollLeft = 0;
      }
    },

    _collectEndLevelBag() {
      tapRewardBag(this);
    },
  });
}
export default installCollectable;
