// PlantIceburg.mjs
// Pure ES6 implementation of libPVZ2.so PlantIceburg.
// RTTI Inheritance: PlantIceburg -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244d0e8 (121 virtual slots)
// Bound Solstice Entities: iceburg, custom_iceburg

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx };
}

function cppZombieHasCondition(zombie, condKind) {
  // sub_c3e44c (0xc3e44c): queries active zombie condition (1 = freeze, 3 = butter)
  if (!zombie) return false;
  if (condKind === 1) {
    if (Number(zombie.freezeTimer || 0) > 0 || Boolean(zombie.frozen)) return true;
    if (zombie.conditions && Number(zombie.conditions.freeze || 0) > 0) return true;
  } else if (condKind === 3) {
    if (Number(zombie.butterTimer || 0) > 0 || Boolean(zombie.buttered)) return true;
    if (zombie.conditions && Number(zombie.conditions.butter || 0) > 0) return true;
  }
  return false;
}

// DefaultBoardProps PlantTargetingXThreshold (820): sub_c56a54 (0xc56a54, flag 0x200) keeps zombies further right out of
// plant target queries
function cppTargetingXLimit(board) {
  const sheet = ((board.catalog && board.catalog.propertySheets) || []).find((e) => e && e.id === "DefaultBoardProps");
  const props = (sheet && sheet.obb && sheet.obb.objdata) || {};
  return Number(props.PlantTargetingXThreshold ?? 820);
}

// PlantFramework::vfunc_36 -> vfunc_21 -> vfunc_23 (0x7c8268): zombies of the plant's row whose collision rect (vfunc_20)
// overlaps Actions[0].RectTriggerRange placed on the plant (vfunc_75 "rect"); the leftmost one wins (vfunc_119)
function cppFindTriggerZombie(self, board, p) {
  const act0 = (p.actions && p.actions[0]) || {};
  const range = act0.RectTriggerRange || { mX: -42, mY: -40, mWidth: 70, mHeight: 50 };
  const px = p.worldX != null ? board._screenToBoardX(p.worldX) : 232.0 + Number(p.col || 0) * 64.0;
  const py = 222.0 + Number(p.row || 0) * 76.0;
  const rect = {
    mX: Math.trunc(px + Number(range.mX)),
    mY: Math.trunc(py + Number(range.mY)),
    mWidth: Number(range.mWidth),
    mHeight: Number(range.mHeight),
  };
  const maxX = cppTargetingXLimit(board);
  let best = null;
  let bestX = Infinity;
  for (const z of board.zombies) {
    if (!z || z.row !== p.row || !self.canTriggerAbilityNow(z)) continue;
    const zx = board._screenToBoardX(z.x);
    if (zx > maxX || zx >= bestX) continue;
    if (board._rectsOverlapStrictBoard(rect, board._getZombieCollisionRectBoard(z))) {
      best = z;
      bestX = zx;
    }
  }
  return best;
}

function cppBeginAttackDetonation(self, board, p, targetZombie) {
  // 0xe28d50 & 0xe28f00: sets Plant::m_state = 2, stores m_targetZombie, and starts "attack" clip (45f = 1.5s, freeze @ f17 = 0.5667s)
  const pam = (board && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const dur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "attack", 45.0 / 30.0)
    : (45.0 / 30.0);
  let freezeAt = 17.0 / 30.0;
  if (rigApi && pam && typeof rigApi.getClipEventTime === "function") {
    const evtT = rigApi.getClipEventTime(pam, "attack", ["freeze", "use_action"], 17.0 / 30.0);
    if (evtT > 0) freezeAt = evtT;
  }

  self.m_state = 2;
  self.m_targetZombie = targetZombie || null;
  self._attackDur = Math.max(0.2, dur);
  self._attackElapsed = 0.0;
  self._attackRem = Math.max(0.2, dur);
  self._attackFreezeAt = Math.min(self._attackDur, Math.max(0.01, freezeAt));
  self._freezeEventFired = false;

  p._iceburgTriggered = true;
  p._iceburgFired = false;
  p._iceburgTarget = targetZombie || null;
  p._iceburgRem = self._attackRem;
  p._iceburgFireAtRem = Math.max(0, self._attackDur - self._attackFreezeAt);
  p.untargetable = Boolean(self.isPlantUntargetableLow());
  if (board && typeof board._triggerPlantAttackAnim === "function") {
    board._triggerPlantAttackAnim(p, self._attackDur, "attack");
  } else {
    p.attackClipKey = "attack";
    p.attackAnimTimer = self._attackDur;
    p.attackAnimElapsed = 0;
  }
}

export class PlantIceburg extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d0e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceburg", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["iceburg", "custom_iceburg"],
    referencedClipsAndEvents: [
      "Play_IcebergLettuce_Freeze",
      "Play_IcebergLettuce_Freeze_PF",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantIceburg") {
    super(plantEntity, className);
    this.m_hasTriggeredFreeze = false;
    this.m_state = 4;
    this.m_targetZombie = null;
    this._attackDur = 1.5;
    this._attackElapsed = 0.0;
    this._attackRem = 0.0;
    this._attackFreezeAt = 17.0 / 30.0;
    this._freezeEventFired = false;
    this._pfFreezeAt = 22.0 / 30.0;
    this._pfFreezeEventFired = false;
    this._lastTickTime = -1.0;
    this._cppInited = false;
  }

  // PlantIceburg::vfunc_7 @ 0xe28d48
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xe28d48: clears u8_10 = 0 (m_hasTriggeredFreeze = false) and initializes armed state m_state = 4
    this.m_hasTriggeredFreeze = false;
    this.m_state = 4;
    this.m_targetZombie = null;
    this._attackElapsed = 0.0;
    this._attackRem = 0.0;
    this._freezeEventFired = false;
    this._pfFreezeEventFired = false;
    this._lastTickTime = -1.0;
    this._cppInited = true;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.renderSortOffset = this.getRenderSortOffset();
      p.armingTimeScale = this.getPlantArmingTimeScale();
      p.untargetable = Boolean(this.isPlantUntargetableLow());
    }
  }

  // PlantIceburg::vfunc_36 @ 0xe28d50
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe28d50: drives armed trigger scan (state 4), detonation clip & removal via sub_1273244 (state 2),
    // and Plant Food clip completion (state 5).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.plants)) {
      return false;
    }
    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    const curTime = Number(b.time || 0.0);
    if (dt > 0 && Math.abs(curTime - this._lastTickTime) < 1e-7) {
      return true;
    }
    this._lastTickTime = curTime;
    p.untargetable = Boolean(this.isPlantUntargetableLow());

    if (this.m_state === 5) {
      const pfElapsed = Number(p.pfElapsed || 0.0);
      const pfTimer = Number(p.pfTimer || 0.0);
      if (!this._pfFreezeEventFired && pfElapsed >= this._pfFreezeAt) {
        this._pfFreezeEventFired = true;
        this.onPlantAnimEvent("freeze", b);
      }
      if (pfTimer <= 0.0 && pfElapsed > 0.0) {
        if (!this._pfFreezeEventFired) {
          this._pfFreezeEventFired = true;
          this.onPlantAnimEvent("freeze", b);
        }
        this.onPlantFoodEnded(b);
      }
      return true;
    }

    if (this.m_state === 2) {
      const stepDt = Math.max(0.0, Number(dt || 0.0)) * Math.max(0.1, Number(chillRate || 1.0));
      this._attackElapsed += stepDt;
      this._attackRem -= stepDt;
      p._iceburgRem = this._attackRem;
      if (Number(p.attackAnimTimer || 0) <= 0 && this._attackRem > 0) {
        p.attackClipKey = "attack";
        p.attackAnimTimer = this._attackRem;
      }
      if (!this._freezeEventFired && this._attackElapsed >= this._attackFreezeAt) {
        this._freezeEventFired = true;
        p._iceburgFired = true;
        this.onPlantAnimEvent("freeze", b);
      }
      // 0xe28d50: once sub_9dc500 (0x9dc500) reports "attack" finished, destroys plant via sub_1273244(m_plant, 0x800000000, 0)
      if (this._attackRem <= 0.0) {
        if (!this._freezeEventFired) {
          this._freezeEventFired = true;
          p._iceburgFired = true;
          this.onPlantAnimEvent("freeze", b);
        }
        const idx = b.plants.indexOf(p);
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
      return true;
    }

    if (this.m_state === 4 && this.canFireWeaponAction()) {
      const { lawnX, cellW } = cppGetLayoutMetrics();
      const ibX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const z = b.zombies[zi];
        if (!z || z.row !== p.row) continue;
        if (z.eating && (z.eatTarget === p || Math.abs(Number(z.x || 0) - ibX) <= 46.0)) {
          if (this.onWeaponProjectileSpawned(z, 1)) {
            return true;
          }
        }
      }
      const trigger = cppFindTriggerZombie(this, b, p);
      if (trigger) {
        this.isPlantIncapacitated(trigger);
      }
    }

    return true;
  }

  // PlantIceburg::vfunc_40 @ 0xe298f4
  isInstantOrSingleUsePlant() {
    // 0xe298f4: returns 1 only when Plant::m_state == 4 (armed idle, not mid-explosion state 2)
    return this.m_state === 4 ? 1 : 0;
  }

  // PlantIceburg::vfunc_41 @ 0xe29908
  activatePlantFood(board = null, ctx = {}) {
    // 0xe29908: calls PlantFramework::vfunc_41 (0x7c8834), sets Plant::m_state = 5, plays
    // "Play_IcebergLettuce_Freeze_PF" via sub_10b0608 (0x10b0608), and triggers Effect_ScreenFade
    // via sub_1077370 (0x1077370) & sub_1077780 (0x1077780) (RGBA 70,180,250,50 for 0.7s -> 255,255,255,50 for 1.0s).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return false;
    }

    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pfDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 45.0 / 30.0)
      : (45.0 / 30.0);
    const freezeAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["freeze", "use_action"], 22.0 / 30.0)
      : (22.0 / 30.0);

    this.m_state = 5;
    this._pfFreezeAt = freezeAt > 0 ? freezeAt : (22.0 / 30.0);
    this._pfFreezeEventFired = false;

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_IcebergLettuce_Freeze_PF");
    }

    p._iceburgAttacking = false;
    p._iceburgTriggered = false;
    p.pfTimer = pfDur;
    p.pfElapsed = 0.0;
    p.pfAnimClip = "plantfood";
    p.untargetable = Boolean(this.isPlantUntargetableLow());

    if (!Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions = [];
    }
    b.pendingAmbushActions.push({
      rem: this._pfFreezeAt,
      fn: () => {
        if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
        if (this.m_state === 5 && !this._pfFreezeEventFired) {
          this._pfFreezeEventFired = true;
          this.onPlantAnimEvent("freeze", b);
        }
      },
    });
    b.pendingAmbushActions.push({
      rem: Math.max(0.05, pfDur),
      fn: () => {
        if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
        if (this.m_state === 5) {
          if (!this._pfFreezeEventFired) {
            this._pfFreezeEventFired = true;
            this.onPlantAnimEvent("freeze", b);
          }
          this.onPlantFoodEnded(b);
        }
      },
    });
    return true;
  }

  // PlantIceburg::vfunc_42 @ 0xe29af0
  onPlantFoodEnded(_board = null) {
    // 0xe29af0: calls PlantFramework::vfunc_42 (0x7c8cc4) and restores Plant::m_state = 4 (armed idle)
    const p = cppResolvePlantEntity(this);
    this.m_state = 4;
    if (p) {
      p.pfAnimClip = null;
      p._iceburgAttacking = false;
      p.untargetable = Boolean(this.isPlantUntargetableLow());
    }
    return true;
  }

  // PlantIceburg::vfunc_57 @ 0xe29120
  getRenderSortOffset() {
    // 0xe29120: returns render sort offset 5
    return 5;
  }

  // PlantIceburg::vfunc_73 @ 0x1013fb4
  getPlantArmingTimeScale() {
    // 0x1013fb4: returns float 0.7f
    return 0.7;
  }

  // PlantIceburg::vfunc_76 @ 0xe29110
  canFireWeaponAction() {
    // 0xe29110: returns (m_hasTriggeredFreeze == 0)
    return this.m_hasTriggeredFreeze ? 0 : 1;
  }

  // PlantIceburg::vfunc_81 @ 0xe28f00
  isPlantIncapacitated(attacker = null) {
    // 0xe28f00: contact/chew trigger handler; when m_state == 4 and attacker is a Zombie (sub_c36fe4 @ 0xc36fe4),
    // stores RtWeakPtr target, transitions Plant::m_state = 2, and plays "attack" (PlantAnimRig::vfunc_34).
    const p = cppResolvePlantEntity(this);
    const b = p && p.m_board ? p.m_board : null;
    if (!p || this.m_state !== 4 || !attacker || (attacker.hp !== undefined && attacker.hp <= 0)) {
      return 0;
    }
    cppBeginAttackDetonation(this, b, p, attacker);
    return 1;
  }

  // PlantIceburg::vfunc_83 @ 0xe290a4
  isPlantPerformingSpecial() {
    // 0xe290a4: returns constant 0
    return 0;
  }

  // PlantIceburg::vfunc_85 @ 0xe290ac
  onWeaponProjectileSpawned(attacker = null, damageAmount = 0) {
    // 0xe290ac: on-damage hook; if attacker != null, damageAmount >= 1, and m_state == 4, triggers slot 81 (0xe28f00)
    if (attacker && Number(damageAmount) >= 1 && this.m_state === 4) {
      this.isPlantIncapacitated(attacker);
      return 1;
    }
    return 0;
  }

  // PlantIceburg::vfunc_86 @ 0xe291ac
  onPlantAnimEvent(eventName = "", board = null) {
    // 0xe291ac: handles PopAnim "freeze" frame command:
    // - state == 5 ("plantfood" f22): freezes/chills all eligible board zombies with Actions[1] (DamageFlags |= 0x1000)
    //   and unlocks "iceberg" achievement via sub_8a8538 (0x8a8538) if frozenCount >= 20.
    // - state == 2 ("attack" f17): sets u8_10 = 1, applies Actions[0] freeze/chill/damage via sub_1275ad4 (0x1275ad4),
    //   and plays "Play_IcebergLettuce_Freeze" via sub_10b0608 (0x10b0608) per affected target.
    if (String(eventName || "").toLowerCase() !== "freeze") {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) {
      return 0;
    }

    const frzTok = b._h2_condName?.(1) || "freeze";
    const chlTok = b._h2_condName?.(0) || "chill";

    if (this.m_state === 5) {
      const pfAct = (p.actions && p.actions[1]) || {};
      const frzDur = Math.max(0.0, Number(pfAct.FreezeDuration ?? 15.0));
      const chlDur = Math.max(0.0, Number(pfAct.ChillDuration ?? 20.0));
      const pfDmg = Math.max(0.0, Number((pfAct.DamagePF ?? pfAct.Damage) ?? 0.0));
      let frozenCount = 0;
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const z = b.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        if (pfDmg > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(z, pfDmg, true, [], false, { damageFlags: ["ice", "bypass_shield", "plantfood_effect"] });
        }
        if (frzTok && frzDur > 0 && !z.flying && !z.isSpawnedFlying && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(z, frzTok, frzDur);
          frozenCount += 1;
        }
        if (chlTok && chlDur > 0 && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(z, chlTok, chlDur);
        }
      }
      if (frozenCount >= 20) {
        p._icebergAchievementUnlocked = true;
      }
      return frozenCount;
    }

    if (this.m_state === 2) {
      this.m_hasTriggeredFreeze = true;
      const act0 = (p.actions && p.actions[0]) || {};
      const expRad = Number(act0.ExplodeRadius ?? p.explodeRadius ?? 0);
      const expType = String(act0.ExplodeType || p.explodeType || "").toLowerCase();
      const isArea = expType === "radius" || expType === "large_radius" || expRad > 0;
      const dmg = Math.max(0.0, Number(act0.Damage ?? p.dmg ?? 0.0));
      const frzDur = Math.max(0.0, Number(act0.FreezeDuration ?? p.freezeDuration ?? 10.0));
      const chlDur = Math.max(0.0, Number(act0.ChillDuration ?? p.chillDuration ?? 0.0));

      const affected = [];
      if (isArea) {
        // sub_1275e00 (0x1275e70 "radius", 0x1275f4c "large_radius"): circle centred on (plant x, plant y - 30) with radius
        // sqrt(ExplodeRadius) * 64 (large_radius: r * 64), plant row +- trunc(r) / 2 (large_radius: +- trunc(r)),
        // tested against each zombie's vfunc_20 rect (sub_86fd90)
        const large = expType === "large_radius";
        const px = p.worldX != null ? b._screenToBoardX(p.worldX) : 232.0 + Number(p.col || 0) * 64.0;
        const cy = 222.0 + Number(p.row || 0) * 76.0 - 30.0;
        const radius = Math.max(0, expRad);
        const radBu = large ? radius * 64.0 : Math.sqrt(radius) * 64.0;
        const rowSpan = large ? Math.trunc(radius) : Math.trunc(Math.trunc(radius) / 2);
        for (let zi = 0; zi < b.zombies.length; zi++) {
          const z = b.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
          if (Math.abs(z.row - p.row) > rowSpan) continue;
          const zr = b._getZombieCollisionRectBoard(z);
          const dx = px - Math.min(Math.max(px, zr.mX), zr.mX + zr.mWidth);
          const dy = cy - Math.min(Math.max(cy, zr.mY), zr.mY + zr.mHeight);
          if (dx * dx + dy * dy <= radBu * radBu) {
            affected.push(z);
          }
        }
      } else {
        // vfunc_81 records the triggering zombie in m_targetZombie. A contact hit (e.g.
        // Gargantuar's smash) may reach the plant before the ordinary proximity rect does.
        // Use that live target for an enemy-only freeze, then fall back to the spatial query.
        const target = this.m_targetZombie;
        const primary = target && b.zombies.includes(target) && target.row === p.row && this.canTriggerAbilityNow(target)
          ? target : cppFindTriggerZombie(this, b, p);
        if (primary) {
          affected.push(primary);
        }
      }

      for (let ai = 0; ai < affected.length; ai++) {
        const hitZ = affected[ai];
        if (dmg > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(hitZ, dmg, true, [], false, { damageFlags: ["ice"] });
        }
        if (frzTok && frzDur > 0 && !hitZ.flying && !hitZ.isSpawnedFlying && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(hitZ, frzTok, frzDur);
        }
        if (chlTok && chlDur > 0 && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(hitZ, chlTok, chlDur + frzDur);
        }
        if (typeof b._playSfx === "function") {
          b._playSfx("Play_IcebergLettuce_Freeze");
        }
      }
      return affected.length;
    }

    return 0;
  }

  // PlantIceburg::vfunc_87 @ 0xe290fc
  isPlantUntargetableLow() {
    // 0xe290fc: returns 1 when Plant::m_state == 2 (detonating), else 0
    return this.m_state === 2 ? 1 : 0;
  }

  // PlantIceburg::vfunc_88 @ 0x1013fc0
  supportsPlantDamageFlagBit(flags = 0) {
    // 0x1013fc0: ubfx w0, w1, #9, #1
    return (Number(flags) >>> 9) & 1;
  }

  // PlantIceburg::vfunc_110 @ 0xe29128
  canTriggerAbilityNow(zombie = null) {
    // 0xe29128: rejects untargetable zombies (vfunc_76), zombies already afflicted by condition 1 (freeze) or 3 (butter)
    // via sub_c3e44c (0xc3e44c), and (when m_state != 2) flying/off-ground zombies (vfunc_70).
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.bleedingOut || zombie.mowedDown || zombie.isUnderDancerPiano) {
      return 0;
    }
    if (cppZombieHasCondition(zombie, 1) || cppZombieHasCondition(zombie, 3)) {
      return 0;
    }
    if (this.m_state !== 2 && (zombie.flying || zombie.isSpawnedFlying)) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantIceburg } }]);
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
