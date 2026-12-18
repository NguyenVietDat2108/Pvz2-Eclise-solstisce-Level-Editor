/**
 * ZombieTigerGrassTiger.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTigerGrassTiger.
 * RTTI Inheritance: ZombieTigerGrassTiger -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2400658 (207 virtual slots)
 * Bound Solstice Entities: tigergrass_tiger
 */
import { PropertySheetBase, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieTigerGrassTigerProps extends PropertySheetBase {
  constructor() {
    super();
    this.TigerLaunchProps = null; // +0x238
    this.TigerProjectile = null; // +0x278
    this.TigerSpawnOffset = { x: 0.0, y: 0.0 }; // +0x280
    this.TigerDieAnimationOffset = { x: 0.0, y: 0.0 }; // +0x288
    this.SwipeImpactEffectOffset = { x: 0.0, y: 0.0 }; // +0x290
    this.SwipeAttackRate = 1.0; // +0x298
    this.TigerWaitTime = 0.0; // +0x29c
  }
}

export class ZombieTigerGrassTiger extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2400658",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieTigerGrassTiger",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["tigergrass_tiger"],
    referencedClipsAndEvents: ["swipe"],
  });

  constructor(...args) {
    super(...args);
    this.m_plantFamilies = []; // +0x448
    this.m_resistancePiercingOverride = 0.0; // +0x460
    this.m_currentGrowthStage = 1; // +0x464
    this.m_originatingPlantLevel = 0; // +0x468
    this.m_originatingPlantPowerupFlags = 0; // +0x46c
    this.m_swipeDamageAmount = 0.0; // +0x470
    this.m_instigator = null; // +0x478 (+1144)
    this.m_isPFTiger = false; // +0x480
    this.m_nextSwipeAttackTime = 0.0; // +0x488
    this.m_tigerWaitTime = 0.0; // +0x490
  }

  // sub_b84908 @ 0xb84908: resolve ZombieTigerGrassTigerProps (+1088)
  resolveResolveZombieTigerGrassTigerProps() {
    return this.m_props || this._zombieProps || null;
  }

  // sub_5d8abc @ 0x5d8abc: check RtWeakPtr validity
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && !ref.removed);
  }

  // sub_c4bc40 @ 0xc4bc40: read current Zombie state enum (+0xb0)
  resolveReadCurrentZombie() {
    return Number(this.m_state ?? 1) | 0;
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(nextState, force = 0) {
    const prev = this.resolveReadCurrentZombie();
    if (prev === nextState && !force) return prev;
    this.m_state = nextState | 0;
    if (nextState === 16) {
      this.enterStateTigerTigerWaiting();
    }
    return this.m_state;
  }

  // sub_644574 @ 0x644574: copy std::vector<std::string> plant family list
  updateShadowPeashooterInternal(srcList) {
    if (!Array.isArray(srcList)) return this.m_plantFamilies;
    this.m_plantFamilies = srcList.map((s) => String(s));
    return this.m_plantFamilies;
  }

  // sub_c4c7b8 @ 0xc4c7b8: set or clear bit 0 of m_flags (+0x170)
  updateBullInternal(enableBit) {
    const cur = Number(this.m_flags ?? 0) | 0;
    this.m_flags = (enableBit & 1) ? (cur | 1) : (cur & ~1);
    return this.m_flags;
  }

  // sub_b84d3c @ 0xb84d3c: validate hostile target Zombie or GridItem for tiger swipe
  resolveValidateHostileTarget(target) {
    if (!target || target === this || target.dead || (typeof target.hp === "number" && target.hp <= 0)) {
      return false;
    }
    if (typeof target.isPlantTeamZomboid === "function" && target.isPlantTeamZomboid()) {
      return Boolean(target.hypnotized);
    }
    if (target.hypnotized) {
      return false;
    }
    return true;
  }

  // sub_b850e4 @ 0xb850e4: spawn POPANIM_EFFECTS_TIGER_GRASS_HIT_FX at target + SwipeImpactEffectOffset (+0x290)
  resolveSpawnPOPANIMEFFECTSCheck(target) {
    const props = this.resolveResolveZombieTigerGrassTigerProps() || {};
    const off = props.SwipeImpactEffectOffset || { x: 0.0, y: 0.0 };
    this._lastSwipeFx = {
      pam: "POPANIM_EFFECTS_TIGER_GRASS_HIT_FX",
      clip: "animation",
      x: Number(target.x || 0) + Number(off.x || 0),
      y: Number(target.y || 0) + Number(off.y || 0),
    };
    return this._lastSwipeFx;
  }

  // sub_b85ee0 @ 0xb85ee0: spawn POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE ("die") at TigerDieAnimationOffset (+0x288)
  resolveSpawnPOPANIMEFFECTS() {
    const props = this.resolveResolveZombieTigerGrassTigerProps() || {};
    const off = props.TigerDieAnimationOffset || { x: 0.0, y: 0.0 };
    this._tigerDieFx = {
      pam: "POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE",
      clip: "die",
      x: Number(this.x || 0) + Number(off.x || 0),
      y: Number(this.y || 0) + Number(off.y || 0),
    };
    return this._tigerDieFx;
  }

  // sub_b854f4 @ 0xb854f4: launch return pult projectile (sub_b85ae8) back to instigator TigerGrass plant
  resolveLaunchReturnPult() {
    if (!this.resolveWeakPtr(this.m_instigator)) {
      if (typeof this.onSecondaryImpactOrFlightEnd === "function") {
        this.onSecondaryImpactOrFlightEnd();
      }
      return 0;
    }
    const inst = this.m_instigator;
    if (inst && inst.m_framework && typeof inst.m_framework._onTigerReturned === "function") {
      inst.m_framework._onTigerReturned(this);
    }
    this._returnedToPlant = true;
    return 1;
  }

  // sub_8aeb28 @ 0x8aeb28: destroy and remove GameObject from board
  releaseEffectHandle() {
    this.dead = true;
    this.hp = 0;
    return 1;
  }

  // sub_c3d7a0 @ 0xc3d7a0: base Zombie::vfunc_29 updateEntity
  invokeBaseUpdateEntity(board = null, dt = 0.0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    return 0;
  }

  // sub_c419d4 @ 0xc419d4: check zombie immobilized (frozen / stunned)
  isimmobilized() {
    return Boolean(this.frozenTimer > 0 || this.stunTimer > 0);
  }

  // sub_c4fbb0 @ 0xc4fbb0: base Zombie::vfunc_170 PopAnim event hook
  invokeBaseOnPopAnimEvent(rigOrEvent = null, eventName = null) {
    if (typeof super.onPopAnimEvent === "function") {
      return super.onPopAnimEvent(rigOrEvent, eventName);
    }
    return 0;
  }

  // sub_86f340 @ 0x86f340: query enemy zombies in attack rect
  resolveEntityFinderBoardQuery(board = null) {
    const b = board || this.m_board;
    return (b && Array.isArray(b.zombies)) ? b.zombies : [];
  }

  // sub_ffb690 @ 0xffb690: notify instigator TigerGrass plant to transition to state 13
  resolveNotifyInstigatorTigerGrass(inst) {
    if (inst && !inst.m_isDead && inst.m_framework) {
      inst.m_state = 13;
      return true;
    }
    return false;
  }

  // sub_c51a40 @ 0xc51a40: base Zombie::vfunc_197 enterStateDie
  invokeBaseEnterStateDie(...args) {
    if (typeof super.enterStateDie === "function") {
      return super.enterStateDie(...args);
    }
    return 1;
  }

  // vfunc_29 @ 0xb85818
  // Runs Zombie::vfunc_29 (sub_c3d7a0), triggers periodic swipe anim when curTime > m_nextSwipeAttackTime and state != 16 (sub_c4bc40)
  // using SwipeAttackRate (+0x298) from ZombieTigerGrassTigerProps (sub_b84908), and despawns if m_instigator (+1144) is invalid (sub_5d8abc).
  updateEntity(board = null, dt = 0.0) {
    this.invokeBaseUpdateEntity(board, dt);
    const b = board || this.m_board;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    if (curTime > this.m_nextSwipeAttackTime && this.resolveReadCurrentZombie() !== 16) {
      const props = this.resolveResolveZombieTigerGrassTigerProps() || {};
      const rate = Math.max(0.1, Number(props.SwipeAttackRate ?? 1.0));
      this.m_nextSwipeAttackTime = curTime + rate;
      this._pendingSwipeAnim = true;
    }
    if (this.m_instigator !== null && !this.resolveWeakPtr(this.m_instigator)) {
      this._instigatorLost = true;
    }
    return 1;
  }

  // vfunc_67 @ 0xc0a4c4
  // Copies plant families via sub_644574 (+0x448) and resistancePiercingOverride (+0x460) when supplied; returns true for allied zomboid checks.
  isPlantTeamZomboid(plantFamilies = undefined, resistancePiercingOverride = undefined) {
    if (Array.isArray(plantFamilies)) {
      this.updateShadowPeashooterInternal(plantFamilies);
    }
    if (typeof resistancePiercingOverride === "number") {
      this.m_resistancePiercingOverride = resistancePiercingOverride;
    }
    return true;
  }

  // vfunc_123 @ 0xb85320
  onWalkAnimCycle() {
    return this.updateBullInternal(0);
  }

  // vfunc_127 @ 0xb85328
  // Checks current eat/swipe target via vfunc_108; if clear and not immobilized (sub_c419d4), returns to walk state 1 via sub_c3d428.
  updateEating(board = null, dt = 0.0) {
    const hasTarget = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board, dt) : Boolean(this.eatingPlant);
    if (!hasTarget) {
      if (!this.isimmobilized()) {
        return this.transitionZombieState(1, 0);
      }
    }
    return 1;
  }

  // vfunc_170 @ 0xb84e0c
  // Calls base Zombie_vfunc_170_0xc4fbb0; on "swipe", queries targets in attack rect (sub_86f340), attaches m_plantFamilies (sub_644574),
  // validates targets (sub_b84d3c), deals m_swipeDamageAmount and spawns hit FX (sub_b850e4), or enters state 16 (sub_c3d428) if none hit.
  onPopAnimEvent(rigOrEvent = null, eventName = null) {
    this.invokeBaseOnPopAnimEvent(rigOrEvent, eventName);
    const ev = typeof rigOrEvent === "string" ? rigOrEvent : String(eventName || "");
    if (ev !== "swipe") {
      return 0;
    }
    this.resolveEntityFinderBoardQuery(this.m_board);
    const b = this.m_board;
    const families = this.updateShadowPeashooterInternal(this.m_plantFamilies);
    const dmg = Math.max(0.0, Number(this.m_swipeDamageAmount || this.eatDps || 75.0));
    let hitAny = false;
    const candidates = (b && Array.isArray(b.zombies)) ? b.zombies : [];
    for (let i = 0; i < candidates.length; i++) {
      const z = candidates[i];
      if (!z || z.row !== this.row) continue;
      if (Math.abs(Number(z.x || 0) - Number(this.x || 0)) > 90) continue;
      if (this.resolveValidateHostileTarget(z)) {
        if (b && typeof b._damageZombie === "function") {
          b._damageZombie(z, dmg, { families, piercing: this.m_resistancePiercingOverride });
        } else if (typeof z.hp === "number") {
          z.hp = Math.max(0, z.hp - dmg);
        }
        this.resolveSpawnPOPANIMEFFECTSCheck(z);
        hitAny = true;
      }
    }
    if (!hitAny) {
      this.transitionZombieState(16, 0);
    }
    return hitAny ? 1 : 0;
  }

  // vfunc_192 @ 0xb85dd0
  vfunc_192() {
    return 0;
  }

  // vfunc_197 @ 0xb85dd8
  // Notifies alive m_instigator TigerGrass plant (sub_5d8abc -> sub_ffb690), spawns tiger die FX (sub_b85ee0), and calls base sub_c51a40.
  enterStateDie(...args) {
    if (this.resolveWeakPtr(this.m_instigator)) {
      this.resolveNotifyInstigatorTigerGrass(this.m_instigator);
    }
    this.resolveSpawnPOPANIMEFFECTS();
    return this.invokeBaseEnterStateDie(...args);
  }

  // vfunc_204 @ 0xb853bc
  // Resolves ZombieTigerGrassTigerProps via sub_b84908 and sets m_tigerWaitTime = curTime + TigerWaitTime (+0x29c).
  enterStateTigerTigerWaiting(board = null) {
    const b = board || this.m_board;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    const props = this.resolveResolveZombieTigerGrassTigerProps() || {};
    const waitDur = Math.max(0.0, Number(props.TigerWaitTime ?? 1.5));
    this.m_tigerWaitTime = curTime + waitDur;
    return props;
  }

  // vfunc_205 @ 0xb8543c
  // Resumes attack state 2 (sub_c3d428) if a valid target appears in front (sub_b84d3c); when m_tigerWaitTime expires,
  // launches return tiger projectile (sub_b854f4) and despawns (sub_8aeb28).
  updateStateTigerTigerWaiting(board = null) {
    const frontTarget = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : null;
    if (frontTarget && this.resolveValidateHostileTarget(frontTarget)) {
      return this.transitionZombieState(2, 0);
    }
    const b = board || this.m_board;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    if (curTime > this.m_tigerWaitTime) {
      this.resolveLaunchReturnPult();
      return this.releaseEffectHandle();
    }
    return 0;
  }

  // vfunc_206 @ 0xb85814
  exitStateTigerTigerWaiting() {}
}

RtClassRegistry.registerOopClass("ZombieTigerGrassTiger", ZombieTigerGrassTiger, "Zombie", ZombieTigerGrassTiger.binaryMetadata);
export default ZombieTigerGrassTiger;
