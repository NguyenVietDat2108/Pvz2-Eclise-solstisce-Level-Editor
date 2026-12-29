/**
 * ZombieZcorpRacer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZcorpRacer.
 * RTTI Inheritance: ZombieZcorpRacer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: boss_discodeity_antistall_transition, zcorp_racer_chair
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_RACER_ROLLING = 16;
const STATE_RACER_COLLIDING = 17;
const STATE_RACER_COLLIDED = 18;

export class ZombieZcorpRacer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2414b68",
    virtualSlotCount: 214,
    rttiChain: ["ZombieZcorpRacer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_discodeity_antistall_transition", "zcorp_racer_chair"],
    referencedClipsAndEvents: ["chair_bottom_2", "POPANIM_EFFECTS_ZOMBIE_SHOCK", "POPANIM_EFFECTS_ZOMBIE_ASH", "onWalkAnimContinued"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZcorpRacer" });
    this._racerDamageState = 0;
    this._racerRiderDeployed = false;
    this._racerCollidedFlag = false;
    this._cppWalkInClassState = false;
    this._hideChairBottom2 = false;
  }

  // sub_befd4c (0xbefd4c): resolve ZombieZcorpRacerProps sheet (+0x440 weak ptr)
  cppGetRacerProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const od = (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return (zm && zm.props) ? { ...od, ...zm.props } : od;
  }

  // sub_befd4c (0xbefd4c) + slot 206 (0xbf034c): compute 600p Board Space RacerRect (+0x234..+0x240)
  cppGetRacerRect600p(board = null) {
    const props = this.cppGetRacerProps(board);
    const rr = props.RacerRect || { mX: 10, mY: 10, mWidth: 40, mHeight: 80 };
    const mW = Number(rr.mWidth ?? 40);
    const mH = Number(rr.mHeight ?? 80);
    const mX = Number(rr.mX ?? 10);
    const mY = Number(rr.mY ?? 10);
    if (!(mW > 0) || !(mH > 0) || Math.abs(mX) >= 100000) return null;
    const b = board || this.m_board;
    const bx = typeof this.posX === "number"
      ? this.posX
      : (b ? 200.0 + ((Number(this.x || 0) - Number(b.LAWN_X || 457)) / Number(b.CELL_W || 98.304)) * 64.0 : 200.0);
    const by = typeof this.posY === "number"
      ? this.posY
      : (160.0 + 62.0 + Number(this.row || 0) * 76.0);
    const bz = typeof this.posZ === "number" ? this.posZ : 0.0;
    const halfW = Math.trunc(mW / 2);
    // sub_c3e418 (0xc3e418): -1.0 walking left, +1.0 walking right / hypnotized
    const dirSign = (this.hypnotized || this.walkingRight) ? 1.0 : -1.0;
    return {
      mX: Math.trunc((bx - halfW) + dirSign * mX),
      mY: Math.trunc((by - bz) - mH + mY),
      mWidth: mW,
      mHeight: mH,
    };
  }

  // sub_befee0 (0xbefee0): spawn "zcorp_racer" once (u8_448 == 0), copy shrink (43/44 -> 44) & hypnosis (23), and launch 2.5 tiles
  cppSpawnLaunchedRacerRider(board = null) {
    if (this._racerRiderDeployed) return null;
    const b = board || this.m_board;
    if (!b || typeof b.spawnZombie !== "function" || !b.zombieMap) {
      this._racerRiderDeployed = true;
      return null;
    }
    const props = this.cppGetRacerProps(b);
    const candidateId = String(this.riderZombieType || props.RiderZombieType || "zcorp_racer").toLowerCase();
    const riderId = b.zombieMap.has(candidateId) ? candidateId : (b.zombieMap.has("zcorp_racer") ? "zcorp_racer" : "");
    if (!riderId) {
      this._racerRiderDeployed = true;
      return null;
    }
    const launchDist = Number(this.launchZombieDistance ?? props.LaunchZombieDistance ?? 2.5);
    const launchApex = Number(this.launchZombieApex ?? props.LaunchZombieApex ?? 75.0);
    const launchDur = Number(this.launchZombieTimeToLand ?? props.LaunchZombieTimeToLand ?? 2.5);
    const isHypno = Boolean(this.hypnotized || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23)));
    const isShrunk = Boolean(
      this.shrunk ||
      this.shrinking ||
      Number(this.shrinkTimer || 0) > 0 ||
      (typeof this.cppHasCondition === "function" && (this.cppHasCondition(43) || this.cppHasCondition(44)))
    );
    const lawnX = Number(b.LAWN_X || 457.0);
    const cellW = Number(b.CELL_W || 98.304);
    const cellH = Number(b.CELL_H || 116.736);
    const curBx = typeof this.posX === "number" ? this.posX : (200.0 + ((Number(this.x || 0) - lawnX) / cellW) * 64.0);
    // sub_befee0 (0xbefee0): hypnotized clamps right at fminf(x + dist*64, 776.0f); normal clamps left at fmaxf(x - dist*64, 232.0f)
    const targetBx = isHypno
      ? Math.min(curBx + launchDist * 64.0, 776.0)
      : Math.max(curBx - launchDist * 64.0, 232.0);
    const landX = lawnX + ((targetBx - 200.0) / 64.0) * cellW;
    const rider = b.spawnZombie(riderId, this.row, this.x, false, {
      walkingRight: Boolean(isHypno || this.walkingRight),
      hypnotized: isHypno,
      launchArc: {
        startX: this.x,
        endX: landX,
        apexPx: launchApex * (cellH / 76.0),
        elapsed: 0,
        dur: launchDur,
        parabolic: true,
      },
    });
    if (rider) {
      if (isShrunk) {
        if (typeof b._applyZombieCondition === "function") b._applyZombieCondition(rider, "shrunk", 999999);
        else rider.shrunk = true;
      }
      if (isHypno) {
        rider.hypnotized = true;
        rider.walkingRight = true;
      }
    }
    this._racerRiderDeployed = true;
    return rider;
  }

  // sub_c4c7b8 (0xc4c7b8): +0x170 bit 0 enables rolling locomotion while in State 16 (ZS_RACER_Rolling)
  cppOwnsFrame() {
    if (this.cppState() === STATE_RACER_ROLLING && this._cppWalkInClassState) {
      return false;
    }
    return super.cppOwnsFrame();
  }

  // ZombieZcorpRacer::vfunc_29 (0xbefc68) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieZcorpRacer::vfunc_29 @ 0xbefc68
  updateObject(_dt = 0, board = null) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._racerSpawnInited) {
      this.onSpawned(board || this.m_board, false);
    }
    // sub_c4bc40 (0xc4bc40): whenever state == 1 (ZS_Walk), transition immediately to state 16 (ZS_RACER_Rolling)
    if (!this.racerSlammed && this.cppState() === ZOMBIE_STATE.WALK) {
      this.cppSetState(STATE_RACER_ROLLING, false);
    }
    this.noShadow = !this.isGroundedForShadow();
    this._riderLaunchOffsetX = this.getRiderLaunchHorizontalOffset();
  }

  // ZombieZcorpRacer::vfunc_49 @ 0xbefbe4
  onSpawned(board = null, fromStreet = false) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._racerSpawnInited = true;
    this._racerDamageState = 0;
    this._racerRiderDeployed = false;
    this._racerCollidedFlag = false;
    this._hideChairBottom2 = false;
    this.m_cppState = ZOMBIE_STATE.WALK;
    this.cppSetState(STATE_RACER_ROLLING, false);
    // 0x44660000 = 920.0f in 600p Board Space (column 11.25 off-screen right for wave/street spawns)
    if (fromStreet && typeof this.x !== "number") {
      this.posX = 920.0;
    }
    this.noShadow = !this.isGroundedForShadow();
    this._riderLaunchOffsetX = this.getRiderLaunchHorizontalOffset();
  }

  // ZombieZcorpRacer::vfunc_71 @ 0xbf0764
  onConditionApplied(boardOrCond, condEnumVal, _dur, cLow) {
    const isHypnoCond =
      boardOrCond === 23 ||
      boardOrCond === "hypnotized" ||
      condEnumVal === 23 ||
      String(cLow || "").toLowerCase() === "hypnotized";
    if (isHypnoCond) {
      // 0xc41290(this, 0): flip facing direction right when hypnotized (condition 23)
      this.walkingRight = true;
    }
    return true;
  }

  // ZombieZcorpRacer::vfunc_123 @ 0xbefca4
  enterStateWalk(_prevState) {
    // 1-instruction ret (0xbefca4): suppress base walk clip start because Chair Racer rolls in State 16
  }

  // ZombieZcorpRacer::vfunc_137 @ 0xbf08fc
  exitStateElectrocute(_nextState) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig._electrocuteOverlayActive = false;
    }
  }

  // ZombieZcorpRacer::vfunc_170 @ 0xbf075c
  onPopAnimEvent(boardOrCmd, cmdName, _frameIdx) {
    this._lastPopAnimEvent = String(cmdName || boardOrCmd || "");
  }

  // ZombieZcorpRacer::vfunc_172 @ 0xbf07ac
  playElectrocuteEffect(_board = null) {
    // sub_9db8d0(rig, "chair_bottom_2", 0): hide chair_bottom_2 layer during electrocution
    this._hideChairBottom2 = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig._electrocuteOverlayActive = true;
      rig._hiddenChairBottom2 = true;
    }
    const shockPam = this.getElectrocuteEffectPam();
    this._electrocuteEffectPam = shockPam;
    return shockPam;
  }

  // ZombieZcorpRacer::vfunc_189 @ 0xc12184
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // ZombieZcorpRacer::vfunc_190 @ 0xc121dc
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // ZombieZcorpRacer::vfunc_192 @ 0xbf0744
  isGroundedForShadow() {
    return !this._racerCollidedFlag;
  }

  // ZombieZcorpRacer::vfunc_198 @ 0xbf0778
  getRiderLaunchHorizontalOffset() {
    return this._racerRiderDeployed ? -50.0 : 20.0;
  }

  // ZombieZcorpRacer::vfunc_204 @ 0xbf0540
  deployRacerDriverFromCar(hitEntity = null, board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._racerCollidedFlag = true;
    this.racerSlammed = true;
    // sub_c3d428(this, 17, 0): enter ZS_RACER_Colliding (runs exitStateRolling + enterStateColliding -> sub_befee0)
    this.cppSetState(STATE_RACER_COLLIDING, false);
    this.updateStateColliding();

    if (hitEntity && b) {
      const props = this.cppGetRacerProps(b);
      const chairDmg = Number(this.chairCollideDamage ?? props.ChairCollideDamage ?? 5000);
      if (chairDmg > 0) {
        if (Array.isArray(b.zombies) && b.zombies.includes(hitEntity)) {
          if (typeof b._damageZombie === "function") {
            b._damageZombie(hitEntity, chairDmg, false, [], false, { damageFlags: ["crushing"] });
          }
        } else if (Array.isArray(b.gridItems) && b.gridItems.includes(hitEntity)) {
          hitEntity.hp = Math.max(0, Number(hitEntity.hp || 0) - chairDmg);
        } else {
          const tpMeta = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(hitEntity) : null;
          const tpProps = (typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(hitEntity) : null) || {};
          const tpFw = (tpMeta && tpMeta.frameworkChain) || hitEntity.frameworkChain || [];
          const hasChairCap =
            Number(hitEntity.maxInstantCrushDamage || hitEntity.plantSmashDamage || tpProps.SmashDamage || 0) > 0 ||
            (typeof b._h4_hasExact === "function" && (b._h4_hasExact(tpFw, "PlantSpikerock") || b._h4_hasExact(tpFw, "PlantEscapeRoot")));
          if (hasChairCap && typeof b._squishPlant === "function") {
            b._squishPlant(hitEntity, this, chairDmg);
          } else if (typeof b._damagePlantFromEat === "function") {
            b._damagePlantFromEat(this, hitEntity, chairDmg);
          }
        }
      }
    }

    // Advance State 17 -> State 18 (ZS_RACER_Collided) -> death teardown (sub_c3e730)
    this.cppSetState(STATE_RACER_COLLIDED, false);
    this.updateStateCollided();
    this.cppSetState(ZOMBIE_STATE.WALK, false);
    this.noShadow = !this.isGroundedForShadow();
    this._riderLaunchOffsetX = this.getRiderLaunchHorizontalOffset();

    // Immediately show chair_crash on collision frame before moving into dyingZombies
    this.smashClip = "chair_crash";
    this.smashClipOffset = 0;
    this.smashElapsed = 0;
    this.smashTimer = 75.0 / 24.0;
    this.hp = 0;
  }

  // ZombieZcorpRacer::vfunc_205 @ 0xbf01a8
  enterStateRolling(_prevState) {
    // sub_c4c7b8(this, 1): enable rolling movement while in class state 16
    this._cppWalkInClassState = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_rolling = true;
    }
    const props = this.cppGetRacerProps(this.m_board);
    this._racerMoveSpeed = Number(this.racerSpeed ?? props.RacerSpeed ?? 1.0);
    this._racerCollidedFlag = false;
    this._chairStartRem = 14.0 / 24.0;
    this._chairStartElapsed = 0;
  }

  // ZombieZcorpRacer::vfunc_206 @ 0xbf034c
  updateStateRolling(board = null) {
    const b = board || this.m_board;
    if (!b || this.racerSlammed || !(this.hp > 0) || this.bleedingOut) return false;
    const rect = this.cppGetRacerRect600p(b);
    if (!rect) return false;

    const isHypno = Boolean(this.hypnotized || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23)));
    const zRow = Number(this.row || 0);
    const rowsCount = Number(b.ROWS || 5);
    const lawnX = Number(b.LAWN_X || 457.0);
    const cellW = Number(b.CELL_W || 98.304);

    // 1. Check opposing-team Zombies overlapping 600p RacerRect on this row (sub_86f340 mask 38)
    let bestZombie = null;
    let bestZDist = Infinity;
    for (const oz of b.zombies || []) {
      if (!oz || oz === this || oz.ignoreHypnoCollision || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano || !(oz.hp > 0)) {
        continue;
      }
      if (oz.isPetActor && oz.invincible && (oz.artScale ?? 1) === 0) continue;
      if (Boolean(oz.hypnotized) === isHypno) continue;
      const ozTop = Number(oz.row || 0);
      const ozBot = oz.isZombossMech ? Math.min(rowsCount - 1, ozTop + Math.max(1, Number(oz.zombossRowSpan || 2)) - 1) : ozTop;
      if (zRow < ozTop || zRow > ozBot) continue;

      const ozRect = typeof b._baseGetZombieCollisionRectBoard === "function"
        ? b._baseGetZombieCollisionRectBoard(oz)
        : {
            mX: Math.trunc(200.0 + ((Number(oz.x || 0) - lawnX) / cellW) * 64.0 - 25.0),
            mWidth: oz.isZombossMech ? Math.max(64, Number(oz.zombossColSpan || 2) * 64) : 50,
          };
      if (rect.mX < ozRect.mX + ozRect.mWidth && rect.mX + rect.mWidth > ozRect.mX) {
        const d = Math.abs(Number(oz.x || 0) - Number(this.x || 0));
        if (d < bestZDist) {
          bestZDist = d;
          bestZombie = oz;
        }
      }
    }
    if (bestZombie) {
      this._racerCollidedFlag = true;
      this.deployRacerDriverFromCar(bestZombie, b);
      return true;
    }

    // 2. When on Zombie team (!isHypno), check Plant-team entities with BoardEntity::vfunc_45() >= 2 (non-ground height)
    if (!isHypno) {
      for (const g of b.gridItems || []) {
        if (!g || !(g.hp > 0) || Number(g.row) !== zRow || !g.isHoloShield) continue;
        const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
        const gbx = 200.0 + ((gx - lawnX) / cellW) * 64.0;
        if (rect.mX < gbx + 24.0 && rect.mX + rect.mWidth > gbx - 24.0) {
          this._racerCollidedFlag = true;
          this.deployRacerDriverFromCar(g, b);
          return true;
        }
      }

      let bestPlant = null;
      let bestPlantX = -Infinity;
      for (const p of b.plants || []) {
        if (!p || !(p.hp > 0) || Number(p.row) !== zRow || p.isPad) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        const pHeight = typeof p.getPlantHeight === "function"
          ? String(p.getPlantHeight(b) || "normal").toLowerCase()
          : "normal";
        if (pHeight === "ground") continue;
        const pRect = typeof b._getPlantCollisionRectBoard === "function"
          ? b._getPlantCollisionRectBoard(p)
          : {
              mX: Math.trunc(200.0 + Number(p.col || 0) * 64.0 + 12.0),
              mWidth: 40,
            };
        if (rect.mX < pRect.mX + pRect.mWidth && rect.mX + rect.mWidth > pRect.mX) {
          const px = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
          if (px > bestPlantX) {
            bestPlantX = px;
            bestPlant = p;
          }
        }
      }
      if (bestPlant) {
        this._racerCollidedFlag = true;
        this.deployRacerDriverFromCar(bestPlant, b);
        return true;
      }
    }

    if (this._racerCollidedFlag) {
      this.deployRacerDriverFromCar(null, b);
      return true;
    }
    return false;
  }

  // ZombieZcorpRacer::vfunc_207 @ 0xbf0754
  exitStateRolling(_nextState) {}

  // ZombieZcorpRacer::vfunc_208 @ 0xbefeac
  enterStateColliding(_prevState) {
    this.cppSpawnLaunchedRacerRider(this.m_board);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_rolling = false;
    }
    // sub_c4c7b8(this, 0): clear rolling movement flag
    this._cppWalkInClassState = false;
  }

  // ZombieZcorpRacer::vfunc_209 @ 0xbf01a0
  updateStateColliding() {}

  // ZombieZcorpRacer::vfunc_210 @ 0xbf01a4
  exitStateColliding(_nextState) {}

  // ZombieZcorpRacer::vfunc_211 @ 0xbf0758
  enterStateCollided(_prevState) {}

  // ZombieZcorpRacer::vfunc_212 @ 0xbf0760
  updateStateCollided() {}

  // ZombieZcorpRacer::vfunc_213 @ 0xbf07a8
  exitStateCollided(_nextState) {}
}
