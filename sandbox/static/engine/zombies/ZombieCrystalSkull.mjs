/**
 * ZombieCrystalSkull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCrystalSkull.
 * RTTI Inheritance: ZombieCrystalSkull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2404d88 (213 virtual slots)
 * Bound Solstice Entities: lostcity_crystalskull, groundshield, groundshield2, groundshield3, lostcity_crystalskull_template, groundshield_template, groundshield2_template, groundshield3_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const ZS_SKULL_CHARGING = 16; // sub_b9c91c (0xb9c91c): ZS_SKULL_Charging -> slots 204/205/206
const ZS_SKULL_ARMING = 17; // sub_b9c91c (0xb9c91c): ZS_SKULL_Arming -> slots 207/208/209
const ZS_SKULL_FIRING = 18; // sub_b9c91c (0xb9c91c): ZS_SKULL_Firing -> slots 210/211/212

const FLT_MAX_F32 = 3.4028235e38; // slot 169 (0xb9d1fc): 0x7f7fffff
const STEAL_MIN_BOARD_X = 262.0; // slot 109 (0xb9d740): minimum 600p board X to claim sun
const STEAL_MAX_BOARD_X = 774.0; // slot 109 (0xb9d740): maximum 600p board X to claim sun

export class ZombieCrystalSkull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2404d88",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieCrystalSkull",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "lostcity_crystalskull",
      "groundshield",
      "groundshield2",
      "groundshield3",
      "lostcity_crystalskull_template",
      "groundshield_template",
      "groundshield2_template",
      "groundshield3_template",
    ],
    referencedClipsAndEvents: [
      "Play_Zomb_LostCity_CrystalSkull_PowerSuck",
      "lazors",
      "POPANIM_EFFECTS_CRYSTALSKULL_BEAM",
      "laser_beam",
      "power_up",
      "power",
      "power_down",
      "attack",
      "onArmingDone",
      "onLaserCooledDown",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCrystalSkull" });
    this._timeToNextLaserAction = 5.0; // +0x448 (m_timeToNextLaserAction)
    this._timeLeftToCharge = FLT_MAX_F32; // +0x44c (m_timeLeftToCharge)
    this._skullGlowStage = 0; // sub_b9d45c (0..3)
    this._lastCppSdt = 1 / 60;
  }

  // sub_c3e204(this): returns true when incapacitated/frozen/stunned/dead
  cppIsIncapacitated() {
    return Boolean(
      !(this.hp > 0) ||
      this.bleedingOut ||
      this.dyingHeadless ||
      (this.freezeTimer || 0) > 0 ||
      (this.butterTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0
    );
  }

  // sub_c4d4cc (0xc4d4cc): checks unsigned grid column < 9 (posX in [200, 776) in 600p Board Space)
  cppIsOnLawnGrid() {
    const b = this.m_board;
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.boardX || 0);
    const gridCol = Math.floor((posX - 200.0) / 64.0);
    return gridCol >= 0 && gridCol < 9;
  }

  // sub_b9d45c (0xb9d45c): selects one of skull_base / skull_base_glow1..3 from remaining charge ratio
  cppUpdateSkullGlowStage(ratio) {
    const r = Number(ratio);
    let stage = 0;
    if (r > 0.75) {
      stage = 0;
    } else if (r > 0.5) {
      stage = 1;
    } else if (r > 0.25) {
      stage = 2;
    } else {
      stage = 3;
    }
    this._skullGlowStage = stage;
    return stage;
  }

  // ZombieAnimRig_CrystalSkull::vfunc_22 (0xb9f8e8): when power_up (state 6) finishes, loops "power" (state 7)
  cppOnPowerUpCompleted() {
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless && this.cppState() === ZS_SKULL_CHARGING) {
      this.cppPlayAnim("power", "loop", null);
    }
  }

  // "onArmingDone" delegate for slot 207 (0xb9dce4) -> transitions from state 17 to state 18 (ZS_SKULL_Firing)
  cppOnArmingDone() {
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless && this.cppState() === ZS_SKULL_ARMING) {
      this.cppSetState(ZS_SKULL_FIRING);
    }
  }

  // "onLaserCooledDown" delegate for slot 210 (0xb9de88) -> transitions from state 18 back to ZS_Walk (state 1)
  cppOnLaserCooledDown() {
    this.cppStopAnim();
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless && this.cppState() === ZS_SKULL_FIRING) {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // sub_b9d9d0 (0xb9d9d0) & slot 170 (0xb9e00c): computes 600p laser beam target box from AttackRect + LaserBeamLength
  cppGetLaserBeamRectBoard(board = null) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const ar = this.attackRect || props.AttackRect || { mX: 0, mY: 0, mWidth: 10, mHeight: 65 };
    const rawMx = Number(ar.mX ?? 0) | 0;
    const rawMy = Number(ar.mY ?? 0) | 0;
    const rawW = Number(ar.mWidth ?? 10) | 0;
    const rawH = Number(ar.mHeight ?? 65) | 0;
    const beamLen = Number(props.LaserBeamLength ?? 200.0);
    const spanW = Math.max(0, Math.trunc(beamLen + rawW));
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.boardX || 0);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = 222.0 + visRow * 76.0;
    const posZ = Number(this.zHeightBoard || 0);
    const facingRight = Boolean(this.walkingRight || this.hypnotized);
    const mX = facingRight
      ? Math.trunc(posX - rawMx)
      : Math.trunc((posX - spanW) + rawMx);
    const mY = Math.trunc(((posY - posZ) - rawH) + rawMy);
    return { mX, mY, mWidth: spanW, mHeight: Math.max(0, rawH) };
  }

  // sub_b9d9d0 (0xb9d9d0): returns true if any opposing targetable PlantGroup or GridItem overlaps the laser beam rect
  cppHasLaserBeamTarget() {
    const b = this.m_board;
    if (!b) return false;
    const rect = this.cppGetLaserBeamRectBoard(b);
    if (rect.mWidth <= 0 || rect.mHeight <= 0) return false;
    const zRow = Number(this.row || 0);
    const overlaps = (a, c) =>
      typeof b._rectsOverlapStrictBoard === "function"
        ? b._rectsOverlapStrictBoard(a, c)
        : ((a.mX + a.mWidth) > c.mX && a.mX < (c.mX + c.mWidth) && (a.mY + a.mHeight) > c.mY && a.mY < (c.mY + c.mHeight));

    if (!this.hypnotized && !this.walkingRight) {
      for (const p of b.plants || []) {
        if (!p || !(p.hp > 0) || p.row !== zRow || p.isPad || p.isMint || p.invulnerable || (p.instantFuse || 0) > 0) continue;
        if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(p)) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        const pRect = typeof b._getPlantCollisionRectBoard === "function"
          ? b._getPlantCollisionRectBoard(p)
          : { mX: 207 + p.col * 64, mY: 168 + p.row * 76, mWidth: 51, mHeight: 64 };
        if (overlaps(rect, pRect)) return true;
      }
    } else {
      for (const oz of b.zombies || []) {
        if (!oz || oz === this || !(oz.hp > 0) || oz.hypnotized || oz.row !== zRow) continue;
        const zRect = typeof b._getZombieCollisionRectBoard === "function"
          ? b._getZombieCollisionRectBoard(oz)
          : { mX: Math.trunc(b._screenToBoardX(oz.x) - 18), mY: 160 + zRow * 76, mWidth: 36, mHeight: 95 };
        if (overlaps(rect, zRect)) return true;
      }
    }
    return false;
  }

  // ZombieRaSubSystem::Update bridge driving slots 109, 110, 112, 113 on board.suns in ?engine=cpp
  cppUpdateSunSteal(board, dt) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.suns)) return;
    const cellH = Number(b.CELL_H || 96);
    const lawnY = Number(b.LAWN_Y || 190);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const targetX = Number(this.x || 0);
    const targetY = lawnY + (visRow + 0.5) * cellH - 36.0;

    for (let i = b.suns.length - 1; i >= 0; i--) {
      const s = b.suns[i];
      if (!s || s.isBomb) continue;
      if (s._cppSkullOwner === this) {
        if (this.canAbsorbSunBeam() || !(this.hp > 0) || this.bleedingOut || this.hypnotized) {
          s._cppSkullOwner = null;
          continue;
        }
        const dx = targetX - Number(s.x || 0);
        const dy = targetY - Number(s.y || 0);
        const dist = Math.hypot(dx, dy);
        const step = 460.0 * Math.max(0, Number(dt || 1 / 60));
        if (dist <= Math.max(20.0, step)) {
          this.stopResourceSteal(Number(s.val || 25));
          b.suns.splice(i, 1);
        } else {
          s.x = Number(s.x || 0) + (dx / dist) * step;
          s.y = Number(s.y || 0) + (dy / dist) * step;
        }
      } else if (!s.collecting && !s._cppSkullOwner && !s.stolenBy) {
        if (this.canStealResource(b)) {
          s._cppSkullOwner = this;
          this.startResourceSteal(s);
        }
      }
    }
  }

  cppStep(dt, spdFactor, board) {
    this._lastCppSdt = dt * spdFactor;
    return super.cppStep(dt, spdFactor, board);
  }

  // ZombieCrystalSkull::vfunc_109 @ 0xb9d740
  canStealResource(board = null) {
    const b = board || this.m_board;
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless || this.hypnotized || this.walkingRight) {
      return false;
    }
    const isCharging = (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieCrystalSkull"))
      ? this.cppState() === ZS_SKULL_CHARGING
      : Boolean(this.smashClip === "power_up" || this.smashClip === "power");
    if (!isCharging) {
      return false;
    }
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.boardX || 0);
    return posX >= STEAL_MIN_BOARD_X && posX <= STEAL_MAX_BOARD_X;
  }

  // ZombieCrystalSkull::vfunc_110 @ 0xb9d848
  canAbsorbSunBeam() {
    return this.cppState() !== ZS_SKULL_CHARGING;
  }

  // ZombieCrystalSkull::vfunc_112 @ 0xb9d634
  startResourceSteal(_sunEntity = null) {
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_LostCity_CrystalSkull_PowerSuck");
    }
    return true;
  }

  // ZombieCrystalSkull::vfunc_113 @ 0xb9d6e8
  stopResourceSteal(sunAmount = 0) {
    const props = this.cppProps();
    const decPerFive = Number(props.ChargingTimeDecrementPerFiveSun ?? 0.2);
    const fiveUnits = Math.trunc(Number(sunAmount || 0) / 5);
    this._timeLeftToCharge -= decPerFive * fiveUnits;
    return props;
  }

  // ZombieCrystalSkull::vfunc_124 @ 0xb9d90c
  updateStateWalk() {
    if (this.cppEatTarget()) {
      return this.cppSetState(ZOMBIE_STATE.EAT);
    }
    if (this.cppIsOnLawnGrid() && this._timeToNextLaserAction <= 0.0 && this.cppHasLaserBeamTarget()) {
      return this.cppSetState(ZS_SKULL_CHARGING);
    }
    this._timeToNextLaserAction -= this._lastCppSdt || (1 / 60);
    return this._timeToNextLaserAction;
  }

  // ZombieCrystalSkull::vfunc_169 @ 0xb9d1fc
  setupFromProps() {
    const props = this.cppProps();
    this._timeLeftToCharge = FLT_MAX_F32;
    this._timeToNextLaserAction = Number(props.ChargingTime ?? 5.0);
    return this.cppUpdateSkullGlowStage(1.0);
  }

  // ZombieCrystalSkull::vfunc_170 @ 0xb9e00c
  onPopAnimEvent(cmd = "", _arg = "", _frame = 0) {
    if (String(cmd) !== "laser_on") return 0;
    this.cppUpdateSkullGlowStage(1.0);
    if (this.cppIsIncapacitated()) return 0;

    const b = this.m_board;
    if (!b) return 0;
    const props = this.cppProps();
    const beamLenBu = Number(props.LaserBeamLength ?? 200.0);
    const beamDmg = Number(props.LaserBeamDamage ?? 3000.0);
    const zScale = (this.shrunk ? 0.5 : 1.0) * ((typeof this.artScale === "number" && this.artScale > 0) ? this.artScale : 1.0);
    const dir = (this.hypnotized || this.walkingRight) ? -1.0 : 1.0;
    const cellW = Number(b.CELL_W || 80);
    const cellH = Number(b.CELL_H || 96);
    const lawnY = Number(b.LAWN_Y || 190);
    const boardToPx = cellW / 64.0;
    const pamScale = cellH / 152.0;
    const beamLenPx = Math.max(cellW, beamLenBu * boardToPx) * (this.shrunk ? 0.5 : 1.0);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const footY = lawnY + (visRow + 0.815) * cellH;

    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_CRYSTALSKULL_BEAM");
    }
    if (Array.isArray(b.splats)) {
      b.splats.push({
        name: "lazors",
        pam: "POPANIM_EFFECTS_CRYSTALSKULL_BEAM",
        clip: "laser_beam",
        x: Number(this.x || 0) + 9.4 * zScale * dir,
        y: footY - 38.0 * (cellH / 76.0) * zScale,
        pamAnchor: [396.0, 190.5],
        pamAnchorInPamUnits: true,
        scale: beamLenPx / (503.0 * pamScale),
        flipX: dir,
        elapsed: 0,
        dur: 20.0 / 30.0,
      });
    }

    if (beamDmg > 0) {
      const rect = this.cppGetLaserBeamRectBoard(b);
      const zRow = Number(this.row || 0);
      const overlaps = (a, c) =>
        typeof b._rectsOverlapStrictBoard === "function"
          ? b._rectsOverlapStrictBoard(a, c)
          : ((a.mX + a.mWidth) > c.mX && a.mX < (c.mX + c.mWidth) && (a.mY + a.mHeight) > c.mY && a.mY < (c.mY + c.mHeight));

      if (!this.hypnotized && !this.walkingRight) {
        const victims = (b.plants || []).filter((p) => {
          if (!p || !(p.hp > 0) || p.row !== zRow || p.isPad || p.isMint || p.invulnerable || (p.instantFuse || 0) > 0) return false;
          if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(p)) return false;
          if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) return false;
          const pRect = typeof b._getPlantCollisionRectBoard === "function"
            ? b._getPlantCollisionRectBoard(p)
            : { mX: 207 + p.col * 64, mY: 168 + p.row * 76, mWidth: 51, mHeight: 64 };
          return overlaps(rect, pRect);
        });
        for (const p of victims) {
          if (typeof b._damagePlantFromEat === "function") {
            b._damagePlantFromEat(this, p, beamDmg);
          } else {
            p.hp = Math.max(0, Number(p.hp || 0) - beamDmg);
          }
        }
      } else {
        for (let zi = (b.zombies || []).length - 1; zi >= 0; zi--) {
          const oz = b.zombies[zi];
          if (!oz || oz === this || !(oz.hp > 0) || oz.hypnotized || oz.row !== zRow) continue;
          const zRect = typeof b._getZombieCollisionRectBoard === "function"
            ? b._getZombieCollisionRectBoard(oz)
            : { mX: Math.trunc(b._screenToBoardX(oz.x) - 18), mY: 160 + zRow * 76, mWidth: 36, mHeight: 95 };
          if (overlaps(rect, zRect) && typeof b._damageZombie === "function") {
            b._damageZombie(oz, beamDmg, { instigator: this });
          }
        }
      }
    }
    return 1;
  }

  // ZombieCrystalSkull::vfunc_204 @ 0xb9dbd8
  enterStateCharging() {
    const props = this.cppProps();
    this._timeLeftToCharge = Number(props.ChargingTime ?? 5.0);
    this.cppPlayAnim("power_up", "once", this.cppOnPowerUpCompleted);
  }

  // ZombieCrystalSkull::vfunc_205 @ 0xb9dc10
  updateStateCharging() {
    if (this._timeLeftToCharge <= 0.0 && !this.cppIsIncapacitated()) {
      return this.cppSetState(ZS_SKULL_ARMING);
    }
    this._timeLeftToCharge -= this._lastCppSdt || (1 / 60);
    const props = this.cppProps();
    const chargeTotal = Math.max(0.001, Number(props.ChargingTime ?? 5.0));
    return this.cppUpdateSkullGlowStage(this._timeLeftToCharge / chargeTotal);
  }

  // ZombieCrystalSkull::vfunc_206 @ 0xb9dce0
  exitStateCharging() {}

  // ZombieCrystalSkull::vfunc_207 @ 0xb9dce4
  enterStateArming() {
    this.cppPlayAnim("power_down", "once", this.cppOnArmingDone);
  }

  // ZombieCrystalSkull::vfunc_208 @ 0xb9de44
  updateStateArming() {}

  // ZombieCrystalSkull::vfunc_209 @ 0xb9de48
  exitStateArming() {}

  // ZombieCrystalSkull::vfunc_210 @ 0xb9de88
  enterStateFiring() {
    this.cppPlayAnim("attack", "once", this.cppOnLaserCooledDown);
  }

  // ZombieCrystalSkull::vfunc_211 @ 0xb9dfe0
  updateStateFiring() {}

  // ZombieCrystalSkull::vfunc_212 @ 0xb9dfe4
  exitStateFiring() {
    const props = this.cppProps();
    this._timeToNextLaserAction = Number(props.LaserCooldownTime ?? 5.0);
    return props;
  }
}
