// PlantBowlingBulb.mjs
// Pure ES6 implementation of libPVZ2.so PlantBowlingBulb.
// RTTI Inheritance: PlantBowlingBulb -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2445f78 (121 virtual slots)
// Bound Solstice Entities: bowlingbulb

import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { nativePlantLaunchInterval } from "./PlantConditionTracker.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const REGEN_ORDER_ENUM = Object.freeze({
  sml: 5,
  slm: 7,
  msl: 11,
  mls: 15,
  lsm: 19,
  lms: 21,
});

const NORMAL_THROW_CLIPS = Object.freeze(["special", "special2", "special3"]);
const PF_THROW_CLIPS = Object.freeze(["plantfood1", "plantfood2", "plantfood3"]);
const RELOAD_CLIPS = Object.freeze(["reload", "reload2", "reload3"]);
const RELOAD_SFX = Object.freeze([
  "Play_Plant_BowlingBulb_Reload_01",
  "Play_Plant_BowlingBulb_Reload_02",
  "Play_Plant_BowlingBulb_Reload_03",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppResolveBulbProfile(board, p) {
  if (!board || !p) return null;
  const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase())) || null;
  if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
    return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveBulbProps(board, p, tierProps, prof) {
  // sub_df47d4 (0xdf47d4) -> sub_614c1c (0x614c1c): resolves Plant::m_propertySheet and dynamic-casts to BowlingBulbProps
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppEncodeRegenOrder(rawOrder) {
  // sub_614d2c (0x614d2c): BowlingBulbRegenOrder enum ("sml"=5, "slm"=7, "msl"=11, "mls"=15, "lsm"=19, "lms"=21)
  if (typeof rawOrder === "number" && Number.isFinite(rawOrder) && rawOrder > 0) {
    return Math.trunc(rawOrder);
  }
  const key = String(rawOrder || "sml").trim().toLowerCase();
  return REGEN_ORDER_ENUM[key] ?? 5;
}

function cppDecodeRegenSequence(orderCode) {
  // sub_df4f9c (0xdf4f9c): base-3 digit extraction [order / 9, (order % 9) / 3, order % 3]
  const code = Math.max(0, Math.trunc(Number(orderCode ?? 5)));
  return [
    Math.trunc(code / 9) % 3,
    Math.trunc((code % 9) / 3) % 3,
    code % 3,
  ];
}

function cppCountBulbs(bulbs, pred) {
  if (!Array.isArray(bulbs)) return 0;
  let cnt = 0;
  for (let i = 0; i < bulbs.length; i++) {
    if (pred(bulbs[i], i)) cnt += 1;
  }
  return cnt;
}

function cppPickNextThrowSlot(bulbs) {
  // 0xdf54e4 & sub_df5d20 (0xdf5d20): prioritizes first Plant Food bulb (state == 2) in 0..2, else first normal bulb (state == 1)
  if (!Array.isArray(bulbs)) return -1;
  for (let i = 0; i < bulbs.length; i++) {
    if (bulbs[i] === 2) return i;
  }
  for (let i = 0; i < bulbs.length; i++) {
    if (bulbs[i] === 1) return i;
  }
  return -1;
}

function cppSyncBulbLayers(self, p) {
  // sub_df4930 (0xdf4930): synchronizes bulb1/bulb2/bulb3 loaded vs body_unloaded layers and PlantAnimRig_BowlingBulb::m_hasPlantfoodBulbs
  const bulbs = Array.isArray(self.m_bulbs) ? self.m_bulbs : [1, 1, 1];
  const hasPf = cppCountBulbs(bulbs, (v) => v === 2) > 0;
  self.m_hasPlantfoodBulbs = hasPf;
  if (p) {
    p.bulbAmmo = [bulbs[0] !== 0, bulbs[1] !== 0, bulbs[2] !== 0];
    p.pfBulbsActive = hasPf;
  }
}

function cppReloadOneBulbInOrder(self, p) {
  // sub_df4f9c (0xdf4f9c): reloads the next empty slot (0) in RegenOrder to state 1 and returns its slot index (0..2)
  const seq = cppDecodeRegenSequence(self.m_regenOrder);
  for (let i = 0; i < seq.length; i++) {
    const slot = seq[i];
    if (slot >= 0 && slot < self.m_bulbs.length && self.m_bulbs[slot] === 0) {
      self.m_bulbs[slot] = 1;
      cppSyncBulbLayers(self, p);
      return slot;
    }
  }
  return -1;
}

function cppSampleVelocityBu(spec, fallbackBu) {
  const vel0 = spec && Array.isArray(spec.initVelSpec) ? spec.initVelSpec[0] : null;
  const minBu = Number((vel0 && vel0.Min) ?? (spec && spec.speed) ?? fallbackBu);
  const maxBu = Number((vel0 && vel0.Max) ?? minBu);
  if (maxBu > minBu) {
    // sub_1276144 (0x1276144) & PROJECTILETYPES.json BowlingBulbDefault..PlantfoodBowlerDefault InitialVelocity
    return minBu + Math.random() * (maxBu - minBu);
  }
  return minBu > 0 ? minBu : fallbackBu;
}

function cppHasTargetInActionRange(self, board, p) {
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const maxTargetX = lawnX + cols * cellW + 48.0;
  const targetableZ = (z) => {
    if (!z || z._thymeWarp || z._citronTossed || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown) {
      return false;
    }
    if (z.row < 0 || z.row >= rows || z.hp <= 0 || z.x > maxTargetX) return false;
    if (!self.canTriggerAbilityNow(z, board)) return false;
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
      return false;
    }
    return true;
  };
  const act0 = Array.isArray(p.actions) ? p.actions[0] : null;
  if (act0 && act0.TriggerType && typeof board._h2_actionMatchesTriggerRange === "function") {
    return Boolean(board._h2_actionMatchesTriggerRange(p, act0, footX, targetableZ));
  }
  return (
    (Array.isArray(board.zombies) && board.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - 10.0)) ||
    (Array.isArray(board.gridItems) && board.gridItems.some((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && g.row === p.row && (g.worldX ?? (lawnX + (g.col + 0.5) * cellW)) >= footX))
  );
}

// sub_df4f9c (0xdf4f9c): after loading a slot, plays that slot's reload clip and sets the plant to state 10
function cppStartReloadClip(self, b, p, slot) {
  const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const clip = RELOAD_CLIPS[slot] || "reload";
  const fallbackFrames = slot === 0 ? 25.0 : (slot === 1 ? 24.0 : 26.0);
  const dur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, clip, fallbackFrames / 30.0)
    : (fallbackFrames / 30.0);
  self.m_state = 10;
  p.m_state = 10;
  self._activeReloadClip = clip;
  self._activeReloadSlot = slot;
  self._reloadSfxPlayed = false;
  self._reloadElapsed = 0;
  self._reloadDur = Math.max(0.1, dur);
  p._bulbReloadClip = clip;
  p._bulbReloadElapsed = 0;
  p._bulbReloadTimer = self._reloadDur;
  p._spawnCustomClip = null;
}

export class PlantBowlingBulb extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2445f78",
    virtualSlotCount: 121,
    rttiChain: ["PlantBowlingBulb", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bowlingbulb"],
    referencedClipsAndEvents: [
      "Play_Plant_BowlingBulb_PlantFood_Start",
      "Play_Plant_BowlingBulb_Reload_01",
      "Play_Plant_BowlingBulb_Reload_02",
      "Play_Plant_BowlingBulb_Reload_03",
      "plantfood_on",
      "plantfood_idle",
      "plantfood1",
      "plantfood2",
      "plantfood3",
      "reload",
      "reload2",
      "reload3",
      "special",
      "special2",
      "special3",
    ],
  });

  constructor(plantEntity, className = "PlantBowlingBulb") {
    super(plantEntity, className);
    this.m_bulbs = [1, 1, 1];
    this.m_lastAmmoRefreshTime = 0.0;
    this.m_regenOrder = 5;
    this.m_hasPlantfoodBulbs = false;
    this.m_state = 4;
    this._activeThrowClip = "";
    this._activeThrowIsPf = false;
    this._throwElapsed = 0;
    this._throwDur = 0;
    this._throwEventAt = 0;
    this._throwFired = false;
    this._activeReloadClip = "";
    this._activeReloadSlot = -1;
    this._reloadSfxPlayed = false;
    this._reloadElapsed = 0;
    this._reloadDur = 0;
    this._nextFireReadyTime = 0;
    this._pfIdleElapsed = 0;
    this._pfStartSfxPlayed = false;
    this._cppInited = false;
  }

  // PlantBowlingBulb::vfunc_7 @ 0xdf465c
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xdf465c: resolves BowlingBulbProps (MaxAmmo +0x1c4 = 3, RegenOrder +0x1cc), fills m_bulbs with 1s,
    // syncs bulb layers via sub_df4930, records TimeMgr::m_curTime in m_lastAmmoRefreshTime (+0x2c), and clears m_hasPlantfoodBulbs (+0x424).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const prof = cppResolveBulbProfile(b, p);
    const props = cppResolveBulbProps(b, p, tierProps, prof);
    const maxAmmo = Math.max(1, Math.min(3, Math.trunc(Number(props.MaxAmmo ?? 3))));

    this.resetAttackAndReloadState(b, props);
    this.m_bulbs = new Array(maxAmmo).fill(1);
    this.m_lastAmmoRefreshTime = Number((b && b.time) || 0.0);
    this.m_hasPlantfoodBulbs = false;
    this.m_state = 4;
    this._activeThrowClip = "";
    this._activeThrowIsPf = false;
    this._throwElapsed = 0;
    this._throwFired = false;
    this._activeReloadClip = "";
    this._activeReloadSlot = -1;
    this._reloadSfxPlayed = false;
    this._reloadElapsed = 0;
    this._nextFireReadyTime = 0;
    this._pfIdleElapsed = 0;
    this._pfStartSfxPlayed = false;
    this._cppInited = true;

    cppSyncBulbLayers(this, p);
    if (p) {
      p._bulbReloadTimer = 0;
      p._bulbReloadClip = "";
      p._bulbReloadElapsed = 0;
      p.attackAnimTimer = 0;
      p.attackAnimElapsed = 0;
      p._spawnCustomClip = null;
    }
  }

  // PlantBowlingBulb::vfunc_16 @ 0xdf5878
  setupPlantAnimRig(board = null, tierProps = null) {
    // 0xdf5878: invoked on PAM "use_special" event (frame 7 of plantfood1/plantfood2/plantfood3);
    // launches action 1 (PlantfoodBowlerDefault) via onPlantDying.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return null;
    return this.onPlantDying(b, 1, tierProps);
  }

  // PlantBowlingBulb::vfunc_18 @ 0xdf54e4
  onPlantDying(board = null, _actionHint = 0, tierProps = null) {
    // 0xdf54e4: selects next bulb slot (Plant Food bulb state 2 first, else normal bulb state 1), sets slot = 0,
    // fires Actions[1] (with 0x1000 PF flag) when bulb == 2 or Actions[[0, 2, 3][slot]] when bulb == 1 via sub_1276144.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return null;

    const slot = cppPickNextThrowSlot(this.m_bulbs);
    if (slot < 0) return null;
    const wasPfBulb = this.m_bulbs[slot] === 2;
    this.m_bulbs[slot] = 0;
    cppSyncBulbLayers(this, p);

    const prof = cppResolveBulbProfile(b, p);
    const props = cppResolveBulbProps(b, p, tierProps, prof);
    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH;
    const plantScale = Number(p.plantDrawScale || 1.0);

    const actIdx = wasPfBulb ? 1 : [0, 2, 3][slot];
    const actObj = (Array.isArray(p.actions) && p.actions[actIdx]) || (Array.isArray(p.actions) && p.actions[0]) || {};
    const baseSpec = actObj.projSpec || (wasPfBulb ? p.pfProjectileSpec : null) || p.projectileSpec;
    if (!baseSpec || typeof b._makeProjectileFromPlant !== "function" || !Array.isArray(b.projectiles)) {
      return null;
    }

    const defaultOffY = wasPfBulb ? -23 : (slot === 0 ? -16 : (slot === 1 ? -20 : -25));
    const so = actObj.SpawnOffset
      ? [Number(actObj.SpawnOffset.x ?? 10), Number(actObj.SpawnOffset.y ?? defaultOffY)]
      : [10, defaultOffY];
    const sx = footX + so[0] * plantScale * boardToPx;
    const sy = footY + so[1] * plantScale * bpxY;

    let pr = null;
    if (wasPfBulb) {
      const pfDmg = Number(
        (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
        (actObj.DamagePF ?? actObj.Damage) ??
        (p.pfDamage > 0 ? p.pfDamage : (baseSpec.baseDamage || 400))
      );
      const pfSplash = Number(
        (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
        (actObj.SplashDamagePF ?? actObj.SplashDamage) ??
        (baseSpec.splashDamage || 400)
      );
      const pfBuSpd = cppSampleVelocityBu(baseSpec, 275.0);
      const customPf = Object.assign({}, baseSpec, {
        baseDamage: pfDmg,
        splashDamage: pfSplash,
        _isPfShot: true,
      });
      pr = b._makeProjectileFromPlant(p, sx, sy, p.row, pfBuSpd * boardToPx, 0, 1.0, customPf);
      if (pr) {
        pr.bowlingBounce = true;
        pr.bounces = 99;
        pr.dmg = pfDmg;
        pr.splash = pfSplash;
        const spRad = Number(baseSpec.splashRadius || 1.1);
        pr.splashRadius = spRad;
        pr.rawSplashR = spRad;
        pr.splashRadiusTiles = spRad;
      }
    } else {
      const flt = (prof && prof.floatStats) || {};
      const tierVel = Number(actObj.XVelocity ?? flt.ActionXVelocity ?? 0);
      const spdBu = tierVel > 0 ? tierVel : cppSampleVelocityBu(baseSpec, slot === 0 ? 365.0 : (slot === 1 ? 325.0 : 285.0));
      const dmgKey = slot === 0 ? "ActionDamageSmall" : (slot === 1 ? "ActionDamageMedium" : "ActionDamageLarge");
      const slotDmg = Number(
        flt[dmgKey] ??
        actObj.Damage ??
        baseSpec.baseDamage ??
        (slot === 0 ? 40 : (slot === 1 ? 80 : 120))
      );
      pr = b._makeProjectileFromPlant(p, sx, sy, p.row, spdBu * boardToPx, 0, 1.0, baseSpec);
      if (pr) {
        pr.bowlingBounce = true;
        pr.bounces = Math.max(1, Number(pr.bounces || 3));
        if (slotDmg > 0) pr.dmg = slotDmg;
      }
    }

    if (pr) {
      b.projectiles.push(pr);
      const rawFields = (pr.projSpecRef && pr.projSpecRef.rawObjdata) || props;
      if (typeof pr.onPostImpact === "function") {
        pr.onPostImpact(rawFields);
      }
    }
    return pr;
  }

  // PlantBowlingBulb::vfunc_19 @ 0xdf5438
  getPlantReloadProgress() {
    // 0xdf5438: returns 0.3f cooldown multiplier while any Plant Food bulb (state == 2) is loaded, else 1.0f
    const hasPfBulb = cppCountBulbs(this.m_bulbs, (v) => v === 2) > 0;
    return hasPfBulb ? 0.3 : 1.0;
  }

  // PlantBowlingBulb::vfunc_33 @ 0xdf520c
  updatePlantExpiration(board = null) {
    // 0xdf520c: in state 4, if any bulb != 0: when 1 <= pfBulbCount < MaxAmmo, fires next PF bulb unconditionally
    // via removePlantEntity; otherwise checks target in range (0x7c71e0 -> sub_127251c), syncs layers, and starts throw.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_state !== 4) return 0;

    const totalLoaded = cppCountBulbs(this.m_bulbs, (v) => v !== 0);
    if (totalLoaded <= 0) return 0;

    const maxAmmo = this.m_bulbs.length || 3;
    const pfCount = cppCountBulbs(this.m_bulbs, (v) => v === 2);
    if (pfCount >= 1 && pfCount < maxAmmo) {
      this.removePlantEntity(b);
      return 1;
    }

    cppSyncBulbLayers(this, p);
    if (cppHasTargetInActionRange(this, b, p)) {
      this.removePlantEntity(b);
      return 1;
    }
    return 0;
  }

  // PlantBowlingBulb::vfunc_36 @ 0xdf4c20
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xdf4c20: when state == 4, the rig is idle (i32_24c == 1) and no PF bulbs are loaded, reloads one bulb every
    // AmmoRefreshTime (+0x1c8 = 2.7s) in RegenOrder via sub_df4f9c (state 10 until "reload"/"reload2"/"reload3" stops).
    // Attacks come from the plant's own timer (0x1272ca8: now > +0xd0 -> sub_12714fc sets now + CooldownTime / speed *
    // vfunc_19, then vfunc_33). vfunc_33 only needs state 4, so a new throw restarts the rig's clip while the last one
    // is still playing: every 1 s, or 0.3 s for Plant Food bulbs (their clip launches at frame 7).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    const curTime = Number(b.time || 0.0);
    const stepDt = Math.max(0, Number(dt || 0) * Number(chillRate || 1.0));
    p.untargetableLow = Boolean(this.isPlantUntargetableLow());

    const pfTimer = Number(p.pfTimer || 0);
    if (this.m_state === 5 || pfTimer > 0) {
      if (this.m_state !== 5) {
        this.m_state = 5;
        p.m_state = 5;
      }
      p._spawnCustomClip = null;
      const pfEl = Number(p.pfElapsed || 0);
      if (!this._pfStartSfxPlayed && pfEl >= 1.0 / 30.0) {
        this._pfStartSfxPlayed = true;
        if (typeof b._playSfx === "function") b._playSfx("Play_Plant_BowlingBulb_PlantFood_Start");
      }
      if (pfTimer <= 0) {
        this.onPlantFoodEnded(b);
      } else {
        return true;
      }
    }

    if (this._activeThrowClip) {
      p._spawnCustomClip = null;
      this._throwElapsed += stepDt;
      p.attackClipKey = this._activeThrowClip;
      p.attackAnimElapsed = this._throwElapsed;
      p.attackAnimTimer = Math.max(0.001, this._throwDur - this._throwElapsed);

      if (!this._throwFired && this._throwElapsed >= this._throwEventAt) {
        this._throwFired = true;
        if (this._activeThrowIsPf) {
          this.setupPlantAnimRig(b, pProps);
        } else {
          this.onPlantDying(b, 0, pProps);
        }
      }

      if (this._throwElapsed >= this._throwDur) {
        const finished = this._activeThrowClip;
        this._activeThrowClip = "";
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
        this.syncPlantAnimRigClips(b, finished, pProps);
      }
    } else if (this.m_state === 10 && this._activeReloadClip) {
      p._spawnCustomClip = null;
      this._reloadElapsed += stepDt;
      p._bulbReloadClip = this._activeReloadClip;
      p._bulbReloadElapsed = this._reloadElapsed;
      p._bulbReloadTimer = Math.max(0.001, this._reloadDur - this._reloadElapsed);

      // POPANIM_PLANT_BOWLINGBULB reload / reload2 / reload3 frame 1 (1.0 / 30.0s): PlaySample Play_Plant_BowlingBulb_Reload_01..03
      if (!this._reloadSfxPlayed && this._reloadElapsed >= 1.0 / 30.0) {
        this._reloadSfxPlayed = true;
        if (typeof b._playSfx === "function" && this._activeReloadSlot >= 0 && RELOAD_SFX[this._activeReloadSlot]) {
          b._playSfx(RELOAD_SFX[this._activeReloadSlot]);
        }
      }

      if (this._reloadElapsed >= this._reloadDur) {
        const finishedReload = this._activeReloadClip;
        this._activeReloadClip = "";
        this._activeReloadSlot = -1;
        this._reloadSfxPlayed = false;
        p._bulbReloadTimer = 0;
        p._bulbReloadClip = "";
        p._bulbReloadElapsed = 0;
        this.syncPlantAnimRigClips(b, finishedReload, pProps);
      }
    }

    const pfCount = cppCountBulbs(this.m_bulbs, (v) => v === 2);
    if (this.m_state === 4 && !this._activeThrowClip && pfCount === 0) {
      const prof = cppResolveBulbProfile(b, p);
      const props = cppResolveBulbProps(b, p, pProps, prof);
      const refreshSec = Math.max(0.5, Number(props.AmmoRefreshTime ?? 2.7));
      if (this.m_lastAmmoRefreshTime + refreshSec < curTime) {
        this.m_lastAmmoRefreshTime = curTime;
        const loadedCount = cppCountBulbs(this.m_bulbs, (v) => v !== 0);
        if (loadedCount < this.m_bulbs.length) {
          const reloadedSlot = cppReloadOneBulbInOrder(this, p);
          if (reloadedSlot >= 0) cppStartReloadClip(this, b, p, reloadedSlot);
        }
      }
    }

    // sub_12714fc moves the timer on every time it elapses, whether or not vfunc_33 then throws
    if (curTime > this._nextFireReadyTime) {
      const act0 = (Array.isArray(p.actions) && p.actions[0]) || {};
      const cdMin = Number(act0.CooldownTimeMin ?? act0.CooldownTimeMax ?? p.fireInterval ?? 1.0);
      const cdMax = Number(act0.CooldownTimeMax ?? cdMin);
      const cd = nativeLinearFloatRange(b,cdMin,cdMax);
      this._nextFireReadyTime = Math.fround(curTime + Math.fround(nativePlantLaunchInterval(b,p,cd)*this.getPlantReloadProgress()));
      if (this.canFireWeaponAction()) this.updatePlantExpiration(b);
    }

    if (this._activeThrowClip || this.m_state === 10) {
      p._spawnCustomClip = null;
      return true;
    }

    if (this.m_hasPlantfoodBulbs) {
      const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const pfIdleDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pam, "plantfood_idle", 60.0 / 30.0)
        : (60.0 / 30.0);
      this._pfIdleElapsed = (this._pfIdleElapsed + stepDt) % Math.max(0.1, pfIdleDur);
      p._spawnCustomClip = {
        clip: "plantfood_idle",
        timer: pfIdleDur,
        dur: pfIdleDur,
        elapsed: this._pfIdleElapsed,
      };
    } else if (p._spawnCustomClip && p._spawnCustomClip.clip === "plantfood_idle") {
      p._spawnCustomClip = null;
    }

    return true;
  }

  // PlantBowlingBulb::vfunc_40 @ 0xdf6170
  isInstantOrSingleUsePlant() {
    // 0xdf6170: allows Plant Food only when current Plant Food bulb count (bulb == 2) is below MaxAmmo
    const maxAmmo = this.m_bulbs.length || 3;
    const pfCount = cppCountBulbs(this.m_bulbs, (v) => v === 2);
    return pfCount < maxAmmo ? 1 : 0;
  }

  // PlantBowlingBulb::vfunc_41 @ 0xdf6230
  activatePlantFood(board = null, ctx = {}) {
    // 0xdf6230: calls base PlantFramework Plant Food setup (0x7c8834: plantfood_on + PlantFoodDurationSeconds in
    // PlantAnimRig_BowlingBulb plantfood_idle), fills all MaxAmmo slots with 2 (PF plasma bulbs), sets u8_424 = 1, and syncs layers.
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const prof = (ctx && ctx.prof) || cppResolveBulbProfile(b, p);
    const props = cppResolveBulbProps(b, p, ctx && ctx.tierProps, prof);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    this.resetAttackAndReloadState(b, props);
    const maxAmmo = Math.max(1, Math.min(3, Math.trunc(Number(props.MaxAmmo ?? (this.m_bulbs.length || 3)))));
    this.m_bulbs = new Array(maxAmmo).fill(2);
    this.m_hasPlantfoodBulbs = true;
    this.m_state = 5;
    this._activeThrowClip = "";
    this._activeReloadClip = "";
    this._activeReloadSlot = -1;
    this._reloadSfxPlayed = false;
    this._pfStartSfxPlayed = false;
    this._pfIdleElapsed = 0;
    cppSyncBulbLayers(this, p);

    const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 37.0 / 30.0)
      : (37.0 / 30.0);
    const idleDur = Math.max(0, Number(props.PlantFoodDurationSeconds ?? 0.5));
    const idleLoop = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_idle", 60.0 / 30.0)
      : (60.0 / 30.0);

    const seq = [{ clip: "plantfood_on", dur: onDur, loop: false }];
    if (idleDur > 0 && pam && pam.clips && pam.clips.plantfood_idle) {
      seq.push({ clip: "plantfood_idle", dur: idleDur, loop: true, oneLoopDur: idleLoop });
    }
    p.m_state = 5;
    p._pfClipSeq = seq;
    p.pfTimer = onDur + idleDur;
    p.pfElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p._bulbReloadTimer = 0;
    p._bulbReloadClip = "";
    p._spawnCustomClip = null;
    return true;
  }

  // PlantBowlingBulb::vfunc_42 @ 0xdf613c
  onPlantFoodEnded(_board = null) {
    // 0xdf613c: transitions m_plant->m_state = 4, runs base PF cleanup (0x7c8cc4), and zeroes weapon cooldown (+0xd0 = 0)
    this.m_state = 4;
    this._nextFireReadyTime = 0;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.m_state = 4;
      p._pfClipSeq = null;
      p.fireTimer = 0;
    }
    return true;
  }

  // PlantBowlingBulb::vfunc_59 @ 0xdf59b8
  removePlantEntity(board = null) {
    // 0xdf59b8 -> sub_df5d20 (0xdf5d20): chooses throw clip for next bulb slot ("plantfood1..3" when m_hasPlantfoodBulbs != 0,
    // else "special..special3") with onAnimStoppedCallback -> syncPlantAnimRigClips.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const slot = cppPickNextThrowSlot(this.m_bulbs);
    if (slot < 0) return 0;

    const isPfThrow = Boolean(this.m_hasPlantfoodBulbs && this.m_bulbs[slot] === 2);
    const clipName = isPfThrow ? (PF_THROW_CLIPS[slot] || "plantfood1") : (NORMAL_THROW_CLIPS[slot] || "special");
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const fallbackFrames = isPfThrow ? (slot === 0 ? 24.0 : (slot === 1 ? 23.0 : 27.0)) : 80.0;
    const clipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, clipName, fallbackFrames / 30.0)
      : (fallbackFrames / 30.0);
    const evtCmds = isPfThrow ? ["use_special", "use_action"] : ["use_action", "use_special"];
    const fallbackEvt = isPfThrow ? (7.0 / 30.0) : (19.0 / 30.0);
    const evtSec = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, clipName, evtCmds, fallbackEvt)
      : fallbackEvt;

    this._activeThrowClip = clipName;
    this._activeThrowIsPf = isPfThrow;
    this._throwElapsed = 0;
    this._throwDur = Math.max(0.1, clipDur);
    this._throwEventAt = Math.max(0, evtSec);
    this._throwFired = false;

    p.attackClipKey = clipName;
    p.attackAnimElapsed = 0;
    p.attackAnimTimer = this._throwDur;
    p._spawnCustomClip = null;
    return 1;
  }

  // PlantBowlingBulb::vfunc_76 @ 0x10122e0
  canFireWeaponAction() {
    // 0x10122e0: returns constant 1
    return 1;
  }

  // PlantBowlingBulb::vfunc_87 @ 0xdf5ff0
  isPlantUntargetableLow() {
    // 0xdf5ff0: returns 1 while mid-Plant-Food volley (1 <= count(bulb == 2) < MaxAmmo)
    const maxAmmo = this.m_bulbs.length || 3;
    const pfCount = cppCountBulbs(this.m_bulbs, (v) => v === 2);
    return (pfCount >= 1 && pfCount < maxAmmo) ? 1 : 0;
  }

  // PlantBowlingBulb::vfunc_96 @ 0xdf69a4
  syncPlantAnimRigClips(board = null, stoppedClip = "", _tierProps = null) {
    // 0xdf69a4: onAnimStoppedCallback; when "reload"/"reload2"/"reload3" stops, restores state = 4;
    // when "plantfood3" stops, refills all empty slots to normal bulbs (1) via sub_df4f9c; always syncs bulb layers via sub_df4930.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const clip = String(stoppedClip || "").toLowerCase();

    if (clip === "reload" || clip === "reload2" || clip === "reload3") {
      this.m_state = 4;
      if (p) {
        p.m_state = 4;
      }
    } else if (clip === "plantfood3") {
      // one sub_df4f9c per empty slot, each starting its reload clip over the last: the final one is what plays
      let lastSlot = -1;
      while (cppCountBulbs(this.m_bulbs, (v) => v !== 0) < this.m_bulbs.length) {
        const slot = cppReloadOneBulbInOrder(this, p);
        if (slot < 0) break;
        lastSlot = slot;
      }
      if (lastSlot >= 0 && p && b) cppStartReloadClip(this, b, p, lastSlot);
    }
    // 0xdf69a4 never writes the reload timestamp (only vfunc_7 and vfunc_36 store it), so the
    // next reload is AmmoRefreshTime after the previous one started, not after the clip ends.

    cppSyncBulbLayers(this, p);
    return 1;
  }

  // PlantBowlingBulb::vfunc_110 @ 0xdf5fc8
  canTriggerAbilityNow(zombie = null, _board = null) {
    // 0xdf5fc8: returns !zombie->vfunc_76() (targets non-flying zombies)
    if (!zombie) return 0;
    return (zombie.flying || zombie.isSpawnedFlying) ? 0 : 1;
  }

  // PlantBowlingBulb::vfunc_116 @ 0xdf4bf8
  resetAttackAndReloadState(board = null, tierProps = null) {
    // 0xdf4bf8: refreshes this->i32_30 = BowlingBulbProps::RegenOrder (+0x1cc)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const prof = cppResolveBulbProfile(b, p);
    const props = cppResolveBulbProps(b, p, tierProps, prof);
    this.m_regenOrder = cppEncodeRegenOrder(props.RegenOrder || (p && p.bulbRegenOrder) || "sml");
    return this.m_regenOrder;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBowlingBulb } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
