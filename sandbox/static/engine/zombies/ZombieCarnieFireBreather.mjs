/**
 * ZombieCarnieFireBreather.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieFireBreather.
 * RTTI Inheritance: ZombieCarnieFireBreather -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418f38 (207 virtual slots)
 * Bound Solstice Entities: carnie_firebreather
 */
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const STATE_FIREBREATHER_FIRING = 16;

export class ZombieCarnieFireBreather extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418f38",
    virtualSlotCount: 207,
    rttiChain: ["ZombieCarnieFireBreather", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_firebreather"],
    referencedClipsAndEvents: ["_zombie_flame", "fire_breath_start", "fire_breath_stop", "onFlameCooledDown"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieFireBreather" });
  }

  // sub_bf97b0 (0xbf97b0): registers state 16 ("ZS_FireBreather_Firing") with enter=204 (1632/8), update=205 (1640/8), exit=206 (1648/8)
  cppEnsureFireBreatherStateTable() {
    const chain = typeof this.cppChain === "function"
      ? this.cppChain()
      : ["ZombieCarnieFireBreather", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"];
    const tbl = stateTableForChain(chain);
    if (tbl && !tbl.has(STATE_FIREBREATHER_FIRING)) {
      tbl.set(STATE_FIREBREATHER_FIRING, {
        id: STATE_FIREBREATHER_FIRING,
        name: "ZS_FireBreather_Firing",
        enter: 204,
        update: 205,
        exit: 206,
      });
    }
    return tbl;
  }

  // sub_bf9e04 (0xbf9e04): resolves ZombieCarnieFireBreatherProps from +0x440 weak handle
  cppResolveFireBreatherProps(board = null) {
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const zm = (b && typeof b._h4_getZombieMeta === "function") ? b._h4_getZombieMeta(this) : null;
    return (typeof this.cppProps === "function" ? this.cppProps() : null)
      || (zm && zm.props)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || {};
  }

  // sub_bfa190 (0xbfa190): computes 600p Board Space flame AABB from AttackRect (+0xa8..0xb4), FlameRange (+0x234 = 2.25) * 64.0f,
  // and ShrunkenScale (+0x22c = 0.5) when condition 44 (shrunk, sub_c3e44c) is active
  cppComputeFlameRectBoard(board = null) {
    const props = this.cppResolveFireBreatherProps(board);
    const atk = props.AttackRect || { mX: 15, mY: 0, mWidth: 20, mHeight: 95 };
    const atkX = Number.isFinite(Number(atk.mX)) ? Math.trunc(Number(atk.mX)) : 15;
    const atkY = Number.isFinite(Number(atk.mY)) ? Math.trunc(Number(atk.mY)) : 0;
    const atkW = Number.isFinite(Number(atk.mWidth)) ? Math.trunc(Number(atk.mWidth)) : 20;
    const atkH = Number.isFinite(Number(atk.mHeight)) ? Math.trunc(Number(atk.mHeight)) : 95;

    const isShrunk = Boolean(this.shrunk || (typeof this.cppHasCondition === "function" && this.cppHasCondition(44)));
    const scale = isShrunk
      ? (Number.isFinite(Number(props.ShrunkenScale)) ? Number(props.ShrunkenScale) : 0.5)
      : 1.0;
    // ZOMBIEPROPERTIES.json ZombieFireBreatherDefault FlameRange = 2.25
    const flameRangeTiles = Number.isFinite(Number(props.FlameRange)) ? Number(props.FlameRange) : 2.25;
    const rectW = Math.trunc(scale * (flameRangeTiles * 64.0) + atkW);
    const rectH = atkH;

    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    const posX = Number.isFinite(Number(this.posX))
      ? Number(this.posX)
      : ((b && typeof b._screenToBoardX === "function") ? b._screenToBoardX(Number(this.x || 0)) : gridToBoardX(Number(this.col || 0)));
    const rowIdx = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = Number.isFinite(Number(this.posY)) ? Number(this.posY) : (222.0 + rowIdx * 76.0);
    const posZ = Number.isFinite(Number(this.posZ)) ? Number(this.posZ) : 0.0;

    const facingRight = Boolean(this.hypnotized || this.walkingRight);
    const rectX = facingRight ? Math.trunc(posX - atkX) : Math.trunc((posX - rectW) + atkX);
    const rectY = Math.trunc(((posY - posZ) - rectH) + atkY);
    return { mX: rectX, mY: rectY, mWidth: rectW, mHeight: rectH };
  }

  // sub_bfa41c (0xbfa41c): queries sub_86f340 (mask 38 = PlantGroup | GridItem | Zombie) overlapping sub_bfa190 flame rect in zombie row
  cppCollectFlameTargets(board = null) {
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (!b) return false;
    if (!Array.isArray(this.m_flameTargets)) {
      this.m_flameTargets = [];
    }
    const flameRect = this.cppComputeFlameRectBoard(b);
    const posY = Number.isFinite(Number(this.posY)) ? Number(this.posY) : (222.0 + Number(this.row || 0) * 76.0);
    const zRow = Math.floor((posY - 160.0) / 76.0);
    const myPlantTeam = Boolean(this.hypnotized);

    const rectsOverlap = (rA, rB) => {
      if (!rA || !rB) return false;
      const ax = Number(rA.mX ?? rA.x ?? 0);
      const ay = Number(rA.mY ?? rA.y ?? 0);
      const aw = Number(rA.mWidth ?? rA.w ?? rA.width ?? 0);
      const ah = Number(rA.mHeight ?? rA.h ?? rA.height ?? 0);
      const bx = Number(rB.mX ?? rB.x ?? 0);
      const by = Number(rB.mY ?? rB.y ?? 0);
      const bw = Number(rB.mWidth ?? rB.w ?? rB.width ?? 0);
      const bh = Number(rB.mHeight ?? rB.h ?? rB.height ?? 0);
      return ax < bx + bw && ax + aw > bx && ay < by + bh && ay + ah > by;
    };

    const addTarget = (kind, entity) => {
      for (let i = 0; i < this.m_flameTargets.length; i++) {
        if (this.m_flameTargets[i].entity === entity) return;
      }
      this.m_flameTargets.push({ kind, entity });
    };

    // 1. PlantGroup (sub_133566c -> sub_c41b7c @ 0xc41b7c & sub_1338bcc @ 0x1338bcc): opposing targetable plants in zRow
    if (!myPlantTeam && Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const p = b.plants[i];
        if (!p || p.row !== zRow || p.isPad || !(p.hp > 0)) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        const pRect = (typeof b._getPlantCollisionRectBoard === "function" ? b._getPlantCollisionRectBoard(p) : null)
          || { mX: 200.0 + Number(p.col || 0) * 64.0 + 12.0, mY: 222.0 + zRow * 76.0 - 60.0, mWidth: 40.0, mHeight: 60.0 };
        if (rectsOverlap(flameRect, pRect)) {
          addTarget("plant", p);
        }
      }
    }

    // 2. GridItem (sub_8051ec -> GridItem::vfunc_50 isDestroyableObstacle): opposing team obstacles (e.g. Infi-nut holoshield)
    if (!myPlantTeam && Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (!g || g.isDead || g.row !== zRow) continue;
        const isPlantObstacle = Boolean(g.isHoloShield || (g.team === "plant" && typeof g.isDestroyableObstacle === "function" && g.isDestroyableObstacle(this)));
        if (!isPlantObstacle) continue;
        const gRect = (typeof g.getHitRect600p === "function" ? g.getHitRect600p() : null)
          || { mX: 200.0 + Number(g.col || 0) * 64.0 + 10.0, mY: 222.0 + zRow * 76.0 - 65.0, mWidth: 44.0, mHeight: 65.0 };
        if (rectsOverlap(flameRect, gRect)) {
          addTarget("grid", g);
        }
      }
    }

    // 3. Zombie (sub_c36fe4): opposing team alive & targetable zombies (!sub_c3e204 && sub_c4cdf4)
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const oz = b.zombies[i];
        if (!oz || oz === this || !(oz.hp > 0) || oz._isDyingZombie || oz.isDead) continue;
        if (Boolean(oz.hypnotized) === myPlantTeam) continue;
        const ozRow = Math.round(oz.visualRow ?? oz.row ?? -1);
        if (ozRow !== zRow) continue;
        const ozRect = (typeof b._baseGetZombieCollisionRectBoard === "function" ? b._baseGetZombieCollisionRectBoard(oz) : null)
          || { mX: Number(oz.posX || 0) - 18.0, mY: 222.0 + zRow * 76.0 - 95.0, mWidth: 36.0, mHeight: 95.0 };
        if (rectsOverlap(flameRect, ozRect)) {
          addTarget("zombie", oz);
        }
      }
    }

    // Prune any previously collected targets that have already died
    for (let i = this.m_flameTargets.length - 1; i >= 0; i--) {
      const entry = this.m_flameTargets[i];
      const ent = entry && entry.entity;
      const alive = ent && !ent.isDead && !ent._isDyingZombie && (typeof ent.hp !== "number" || ent.hp > 0);
      if (!alive) {
        this.m_flameTargets.splice(i, 1);
      }
    }
    return this.m_flameTargets.length > 0;
  }

  // sub_bfaad4 (0xbfaad4): applies FlameDamagePerSecond (+0x238 = 1500) * dt via vfunc_35 to collected targets
  cppApplyFlameDamage(board = null, stepDt = 1 / 60) {
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (!b || !Array.isArray(this.m_flameTargets) || this.m_flameTargets.length === 0) return false;
    const props = this.cppResolveFireBreatherProps(b);
    // ZOMBIEPROPERTIES.json ZombieFireBreatherDefault FlameDamagePerSecond = 1500
    const flameDps = Number.isFinite(Number(props.FlameDamagePerSecond)) ? Number(props.FlameDamagePerSecond) : 1500.0;
    const dmg = flameDps * Math.max(0, Number(stepDt) || 0);
    if (!(dmg > 0)) return false;

    for (let i = 0; i < this.m_flameTargets.length; i++) {
      const { kind, entity } = this.m_flameTargets[i];
      if (!entity || entity.isDead || entity._isDyingZombie) continue;
      if (kind === "plant") {
        if (!b.plants.includes(entity) || !(entity.hp > 0)) continue;
        if (typeof b._damagePlantFromEat === "function") {
          b._damagePlantFromEat(this, entity, dmg);
        } else {
          entity.hp -= dmg;
        }
      } else if (kind === "grid") {
        if (typeof entity.takeDamage === "function") {
          entity.takeDamage(dmg, DamageFlags.FIRE, b);
        } else if (typeof entity.hp === "number") {
          entity.hp -= dmg;
          if (entity.hp <= 0 && Array.isArray(b.gridItems)) {
            const idx = b.gridItems.indexOf(entity);
            if (idx >= 0) b.gridItems.splice(idx, 1);
          }
        }
      } else if (kind === "zombie") {
        if (!b.zombies.includes(entity) || !(entity.hp > 0)) continue;
        if (typeof b._damageZombie === "function") {
          b._damageZombie(entity, dmg, false, []);
        }
      }
    }
    return true;
  }

  // ZombieCarnieFireBreather::vfunc_71 @ 0xbfa0b4
  onConditionApplied(boardOrCond = null, condEnumVal = -1, _dur = 0, cLow = "", _opts = null) {
    // 0xbfa0b4: 64-bit condition mask over cond <= 58 permanently extinguishes torch (u8_44c = 0) and hides "_zombie_flame"
    // Set bits: 0 (chilled), 1 (frozen), 23 (hypnotized), 58 (gummed).
    const isDirectCond = typeof boardOrCond === "number";
    const b = isDirectCond ? (this.m_board || null) : (boardOrCond || this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const cond = isDirectCond ? Number(boardOrCond) : Number(condEnumVal);
    const low = String(cLow || "").toLowerCase();
    const extinguishes =
      cond === 0 ||
      cond === 1 ||
      cond === 23 ||
      cond === 58 ||
      low === "chilled" ||
      low === "frozen" ||
      low === "hypnotized" ||
      low === "gummed";

    if (extinguishes && (this.m_torchLit !== false || !this.torchOut)) {
      this.m_torchLit = false;
      this.torchOut = true;
      const rig = this.m_animRig || null;
      if (rig && typeof rig.setLayerVisible === "function") {
        rig.setLayerVisible("_zombie_flame", false);
      }
    }
    return true;
  }

  // ZombieCarnieFireBreather::vfunc_124 @ 0xbfa344
  updateStateWalk(board = null, dt = null, spdFactor = 1.0) {
    // 0xbfa344: while board play state < 9 (sub_c4d4cc) and alive (!sub_c3e204), if torch is lit (u8_44c != 0),
    // m_timeToNextFireAction (f32_448) <= 0.0f, and sub_bfa41c finds a target in FlameRange, transition to state 16 (ZS_FireBreather_Firing);
    // else decrement f32_448 by dt and check melee eat target (vfunc_108 -> state 2).
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._fbPropsSetupDone) {
      this.setupFromProps(b);
    }
    if (!(this.hp > 0) || this.bleedingOut || this._isDyingZombie) {
      return false;
    }

    const torchLit = (this.m_torchLit !== false) && !this.torchOut;
    const cooldown = Number(this.m_timeToNextFireAction ?? this._flameCooldownRem ?? 0.0);
    if (torchLit && cooldown <= 0.0) {
      this.m_flameTargets = [];
      if (this.cppCollectFlameTargets(b)) {
        const cppActive = Boolean(typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieCarnieFireBreather"));
        if (cppActive && typeof this.cppSetState === "function") {
          this.cppEnsureFireBreatherStateTable();
          this.cppSetState(STATE_FIREBREATHER_FIRING);
        } else {
          this.enterStateFireBreatherFiring(b);
        }
        return true;
      }
    }

    const stepDt = (typeof dt === "number" && dt > 0)
      ? (dt * (typeof spdFactor === "number" ? spdFactor : 1.0))
      : (1 / 60);
    this.m_timeToNextFireAction = cooldown - stepDt;
    this._flameCooldownRem = Math.max(0, this.m_timeToNextFireAction);
    return false;
  }

  // ZombieCarnieFireBreather::vfunc_132 @ 0xbfaf54
  enterStateDie(boardOrPrevState = null) {
    // 0xbfaf54 -> sub_bfaf8c (0xbfaf8c): when entering Die state while torch is lit (u8_44c != 0),
    // queries sub_86fae0 with entity mask 2 (Zombie) within radius sqrtf(DeathExplosionRadius) * 64.0f
    // on rows [row - (int(DeathExplosionRadius) >> 1) .. row + (int(DeathExplosionRadius) >> 1)]
    // and deals DeathExplosionDamage (300) via vfunc_35 to same-team alive targetable zombies.
    const b = (boardOrPrevState && typeof boardOrPrevState === "object") ? boardOrPrevState : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (this._fireBreatherDieExploded) {
      return true;
    }
    const torchLit = (this.m_torchLit !== false) && !this.torchOut;
    if (!torchLit || this.ashDeath || this.zapDeath || this.mowedDown) {
      return false;
    }
    this._fireBreatherDieExploded = true;

    if (!b) return true;
    const props = this.cppResolveFireBreatherProps(b);
    // ZOMBIEPROPERTIES.json ZombieFireBreatherDefault DeathExplosionDamage = 300, DeathExplosionRadius = 0.5
    const deathDmg = Number.isFinite(Number(props.DeathExplosionDamage)) ? Number(props.DeathExplosionDamage) : 300.0;
    const deathRadiusProp = Math.max(0, Number.isFinite(Number(props.DeathExplosionRadius)) ? Number(props.DeathExplosionRadius) : 0.5);
    if (!(deathDmg > 0)) return true;

    const radiusBoard = Math.sqrt(deathRadiusProp) * 64.0;
    const rowSpan = Math.trunc(deathRadiusProp) >> 1;
    const myPosX = (typeof b._screenToBoardX === "function" && typeof this.x === "number")
      ? b._screenToBoardX(this.x)
      : (Number.isFinite(Number(this.posX)) ? Number(this.posX) : 520.0);
    const myRow = Math.round(this.visualRow ?? this.row ?? 0);
    const myPosY = 222.0 + myRow * 76.0;
    const minRow = myRow - rowSpan;
    const maxRow = myRow + rowSpan;
    const myPlantTeam = Boolean(this.hypnotized);

    if (Array.isArray(b.explosions)) {
      const cellH = Number(b.CELL_H) > 0 ? Number(b.CELL_H) : 114.0;
      const lawnY = Number(b.LAWN_Y) > 0 ? Number(b.LAWN_Y) : 180.0;
      b.explosions.push({
        x: Number(this.x || 0),
        y: lawnY + (myRow + 0.5) * cellH,
        t: 0.4,
        scale: 0.75,
      });
    }

    if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
      const candidates = b.zombies.slice();
      for (let i = 0; i < candidates.length; i++) {
        const oz = candidates[i];
        if (!oz || oz === this || !(oz.hp > 0) || oz._isDyingZombie || oz.isDead) continue;
        // sub_bfaf8c lines 692-699: skips opposite-team zombies, damages same-team zombies!
        if (Boolean(oz.hypnotized) !== myPlantTeam) continue;
        const ozRow = Math.round(oz.visualRow ?? oz.row ?? -1);
        if (ozRow < minRow || ozRow > maxRow) continue;

        const ozRect = typeof b._baseGetZombieCollisionRectBoard === "function" ? b._baseGetZombieCollisionRectBoard(oz) : null;
        const rawRx = ozRect ? (ozRect.mX ?? ozRect.x) : undefined;
        const rawRy = ozRect ? (ozRect.mY ?? ozRect.y) : undefined;
        let distBoard = 0;
        if (Number.isFinite(Number(rawRx)) && Number.isFinite(Number(rawRy))) {
          const rx = Number(rawRx);
          const ry = Number(rawRy);
          const rw = Number(ozRect.mWidth ?? ozRect.w ?? ozRect.width ?? 36);
          const rh = Number(ozRect.mHeight ?? ozRect.h ?? ozRect.height ?? 95);
          const cx = Math.max(rx, Math.min(myPosX, rx + rw));
          const cy = Math.max(ry, Math.min(myPosY, ry + rh));
          distBoard = Math.hypot(myPosX - cx, myPosY - cy);
        } else {
          const ozPosX = (typeof b._screenToBoardX === "function" && typeof oz.x === "number")
            ? b._screenToBoardX(oz.x)
            : (Number.isFinite(Number(oz.posX)) ? Number(oz.posX) : myPosX);
          const ozPosY = 222.0 + ozRow * 76.0;
          distBoard = Math.hypot(myPosX - ozPosX, myPosY - ozPosY);
        }

        if (distBoard <= radiusBoard) {
          b._damageZombie(oz, deathDmg, false, []);
        }
      }
    }
    return true;
  }

  // ZombieCarnieFireBreather::vfunc_169 @ 0xbf9d40
  setupFromProps(board = null) {
    // 0xbf9d40: sets u8_44c = 1 (torch lit), f32_448 = props->FlameCooldownTime (+0x23c = 0), and shows "_zombie_flame" layer on rig
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.cppEnsureFireBreatherStateTable();
    const props = this.cppResolveFireBreatherProps(b);
    if (!this._fbPropsSetupDone) {
      this._fbPropsSetupDone = true;
      if (!this.torchOut) {
        this.m_torchLit = true;
        this.torchOut = false;
      } else {
        this.m_torchLit = false;
      }
    }
    // ZOMBIEPROPERTIES.json ZombieFireBreatherDefault FlameCooldownTime = 0
    const cooldown = Number.isFinite(Number(props.FlameCooldownTime)) ? Number(props.FlameCooldownTime) : 0.0;
    this.m_timeToNextFireAction = cooldown;
    this._flameCooldownRem = Math.max(0, cooldown);
    this.m_isBreathingFire = false;
    this._breathingFire = false;
    this.m_flameTargets = [];

    const rig = this.m_animRig || null;
    if (rig && typeof rig.setLayerVisible === "function") {
      rig.setLayerVisible("_zombie_flame", Boolean(this.m_torchLit && !this.torchOut));
    }
    return true;
  }

  // ZombieCarnieFireBreather::vfunc_170 @ 0xbfae5c
  onPopAnimEvent(cmd = "", _arg = "", _frame = 0) {
    // 0xbfae5c: "fire_breath_start" (f15) sets u8_44d = 1; "fire_breath_stop" (f56) sets u8_44d = 0
    const name = String(cmd || "");
    if (name === "fire_breath_start") {
      this.m_isBreathingFire = true;
      this._breathingFire = true;
    } else if (name === "fire_breath_stop") {
      this.m_isBreathingFire = false;
      this._breathingFire = false;
    }
    return this.m_isBreathingFire;
  }

  // ZombieCarnieFireBreather::vfunc_204 @ 0xbfa744
  enterStateFireBreatherFiring(boardOrPrevState = null) {
    // 0xbfa744 -> sub_bfa894 (0xbfa894): plays one-shot "fire" (131f @ 30fps = 4.367s) with completion delegate "onFlameCooledDown"
    const b = (boardOrPrevState && typeof boardOrPrevState === "object") ? boardOrPrevState : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.m_isBreathingFire = false;
    this._breathingFire = false;
    this._fbPrevCppStateTime = 0;

    const cppActive = Boolean(typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieCarnieFireBreather"));
    if (cppActive && typeof this.cppPlayAnim === "function") {
      this.eating = false;
      this.cppPlayAnim("fire", "once", () => {
        // onFlameCooledDown (0xbf9a4c): release one-shot anim and return to ZS_Walk (state 1 -> triggers exitStateFireBreatherFiring)
        if (typeof this.cppStopAnim === "function") this.cppStopAnim();
        if (typeof this.cppSetState === "function") this.cppSetState(ZOMBIE_STATE.WALK);
      });
      return true;
    }

    // Default runtime bridge: play one-shot "fire" clip via smashClip/smashTimer while holding zombie stationary
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = (b && typeof b._getPam === "function") ? b._getPam("zombie", this.assetId || this.id) : null;
    // POPANIM_ZOMBIE_ZOMBIE_FIRE_BREATHER "fire": 131 frames @ 30 fps (4.367s), f15 fire_breath_start (0.5s), f56 fire_breath_stop (1.867s)
    const fireDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "fire", 131.0 / 30.0)
      : (131.0 / 30.0);
    const startSec = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "fire", ["fire_breath_start"], 15.0 / 30.0)
      : (15.0 / 30.0);
    const stopSec = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "fire", ["fire_breath_stop"], 56.0 / 30.0)
      : (56.0 / 30.0);

    this.eating = false;
    this._gsActive = false;
    this.smashClip = "fire";
    this.smashClipOffset = 0;
    this.smashTimer = fireDur;
    this.smashElapsed = 0;
    this._fbFiringActive = true;
    this._fbFiredStartEvt = false;
    this._fbFiredStopEvt = false;
    this._fireBreathStartSec = startSec > 0 ? startSec : (15.0 / 30.0);
    this._fireBreathStopSec = stopSec > this._fireBreathStartSec ? stopSec : (56.0 / 30.0);
    return true;
  }

  // ZombieCarnieFireBreather::vfunc_205 @ 0xbfaa90
  updateStateFireBreatherFiring(board = null, dt = null, spdFactor = 1.0) {
    // 0xbfaa90: if alive (!sub_c3e204) and u8_44d != 0 (between fire_breath_start and fire_breath_stop),
    // refreshes targets via sub_bfa41c and deals FlameDamagePerSecond * dt via sub_bfaad4
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (!(this.hp > 0) || this.bleedingOut || this._isDyingZombie) {
      return false;
    }
    const curStateTime = Number(this.m_cppStateTime || 0);
    const prevStateTime = Number(this._fbPrevCppStateTime || 0);
    const stepDt = (typeof dt === "number" && dt > 0)
      ? (dt * (typeof spdFactor === "number" ? spdFactor : 1.0))
      : (curStateTime > prevStateTime ? (curStateTime - prevStateTime) : (1 / 60));
    this._fbPrevCppStateTime = curStateTime;

    if (this.m_isBreathingFire) {
      this.cppCollectFlameTargets(b);
      return this.cppApplyFlameDamage(b, stepDt);
    }
    return false;
  }

  // ZombieCarnieFireBreather::vfunc_206 @ 0xbfae00
  exitStateFireBreatherFiring(boardOrNextState = null) {
    // 0xbfae00: clears collected flame target vector (ptr_450..ptr_458) and resets f32_448 = props->FlameCooldownTime (+0x23c = 0)
    const b = (boardOrNextState && typeof boardOrNextState === "object") ? boardOrNextState : (this.m_board || null);
    this.m_flameTargets = [];
    this.m_isBreathingFire = false;
    this._breathingFire = false;
    this._fbFiringActive = false;
    this._fbFiredStartEvt = false;
    this._fbFiredStopEvt = false;

    const props = this.cppResolveFireBreatherProps(b);
    const cooldown = Number.isFinite(Number(props.FlameCooldownTime)) ? Number(props.FlameCooldownTime) : 0.0;
    this.m_timeToNextFireAction = cooldown;
    this._flameCooldownRem = Math.max(0, cooldown);
    return props;
  }
}
