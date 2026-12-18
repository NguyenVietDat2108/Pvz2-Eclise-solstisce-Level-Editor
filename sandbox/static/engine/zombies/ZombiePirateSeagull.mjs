/**
 * ZombiePirateSeagull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateSeagull.
 * RTTI Inheritance: ZombiePirateSeagull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240dbb8 (204 virtual slots)
 * Bound Solstice Entities: seagull_postrush, seagull_endless, pelican, pelican_endless, iz_seagull, seagull_template, seagull_endless_template, pelican_template, pelican_endless_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePirateSeagull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240dbb8",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombiePirateSeagull",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "seagull_postrush",
      "seagull_endless",
      "pelican",
      "pelican_endless",
      "iz_seagull",
      "seagull_template",
      "seagull_endless_template",
      "pelican_template",
      "pelican_endless_template",
    ],
    referencedClipsAndEvents: [
      "hit_ground",
      "POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_followingSpline = false; // +0x448
    this.m_butteredWhileDying = false; // +0x449
    this.m_hasHeadParticle = true; // +0x44a
  }

  // sub_bd016c @ 0xbd016c: spawn POPANIM_ZOMBIE_SEAGULL "die1" / "die2" death feather burst and Play_Bird_Explo
  resolveSpawnPOPANIMZOMBIE(board = null, isButteredOrShrunk = false) {
    const b = board || this.m_board;
    const clip = isButteredOrShrunk ? "die2" : "die1";
    this._seagullDeathClip = clip;
    if (isButteredOrShrunk && b && typeof b._playSfx === "function") {
      b._playSfx("Play_Bird_Explo");
    }
    return clip;
  }

  // sub_c3e730 @ 0xc3e730: Zombie::Kill / instant fatal damage helper
  resolveZombieKillInstant(reason = 0) {
    this.hp = 0;
    this.lastDamageFlags = reason | 0;
    return 1;
  }

  // sub_c420d0 @ 0xc420d0: clear zombie condition timer entry (+0x250)
  removeZombieCondition(condId = 0) {
    if (this.m_conditions && typeof this.m_conditions === "object") {
      this.m_conditions[condId | 0] = 0;
    }
    return 0;
  }

  // sub_c3e8cc @ 0xc3e8cc: check zombie airborne / flying state
  resolveCheckZombieAirborne() {
    return Boolean(this.flying || Number(this.zHeight || this.m_posZ || 0) > 0);
  }

  // sub_c4146c @ 0xc4146c: base Zombie::vfunc_103 plant height target filter (height > 0)
  invokeBaseCanTargetPlantHeight(plantHeightEnum = 0) {
    return (Number(plantHeightEnum) | 0) > 0;
  }

  // sub_c41910 @ 0xc41910: base Zombie::vfunc_108 eat target in front check
  invokeBaseHasEatTargetInFront(...args) {
    if (typeof super.hasEatTargetInFront === "function") {
      return super.hasEatTargetInFront(...args);
    }
    return Boolean(this.eatingPlant);
  }

  // sub_c4c770 @ 0xc4c770: set zombie flying state flag via vfunc_183
  invokeSetFlying(isFlying = false) {
    this.flying = Boolean(isFlying);
    return this.flying;
  }

  // sub_ce4d8c @ 0xce4d8c: Board::GetInstance accessor
  getActiveBoard() {
    return this.m_board || null;
  }

  // sub_aada00 @ 0xaada00: check whether board ground region at (x, row) is water
  invokeFindRegionWithFlags(board = null) {
    const b = board || this.getActiveBoard();
    return Boolean(this._overWater || (b && typeof b._isWaterTileAt === "function" && b._isWaterTileAt(this.x, this.row)));
  }

  // sub_c49068 @ 0xc49068: check zombie alive / not dying (flags_0x170 & 4 == 0)
  isDrowningOrOutOfBounds() {
    return !this.dying && this.hp > 0 && (((this.flags_0x170 || 0) & 4) === 0);
  }

  // sub_c47e24 @ 0xc47e24: trigger zombie drown / death drop parts
  executeInstantZombieKill(mode = 0) {
    if ((mode | 0) === 2) {
      this.drowned = true;
      this.hp = 0;
    }
    return 1;
  }

  // sub_c4fbb0 @ 0xc4fbb0: base Zombie::vfunc_170 PopAnim event hook
  invokeBaseOnPopAnimEvent(rigOrEvent = null, eventName = null) {
    if (typeof super.onPopAnimEvent === "function") {
      return super.onPopAnimEvent(rigOrEvent, eventName);
    }
    return 0;
  }

  // sub_c3e44c @ 0xc3e44c: check zombie shrunk/buttered condition flag
  hasZombieConditionFlag() {
    return Boolean(this._butteredBirdKill || this.shrunken);
  }

  // sub_9e08d0 @ 0x9e08d0: set AnimRig visibility flag (+0x20 -> +0xb3)
  updateCamelTouchInternal(visible = false) {
    const vis = Boolean(visible);
    if (this.m_animRig) this.m_animRig.m_visible = vis;
    this._hideAnimRigOnBurn = !vis;
    return vis;
  }

  // sub_bd04cc @ 0xbd04cc: resolve ZombieSeagullProps property sheet
  resolveResolveZombieSeagullPropsProperty() {
    return this.m_props || this._zombieProps || null;
  }

  // vfunc_71 @ 0xbd0aac
  // Instant-kills seagull on butter (cond 3) or shrink (cond 43/44) via sub_c3e730 and clears condition via sub_c420d0.
  onConditionApplied(boardOrCond, condEnumVal = undefined, _dur = 0, cLow = "") {
    const cond = typeof boardOrCond === "number" ? boardOrCond : condEnumVal;
    const condStr = String(cLow || "").toLowerCase();
    if (cond === 3) {
      this.m_butteredWhileDying = true;
      this._butteredBirdKill = true;
      this.resolveZombieKillInstant(3);
      this.removeZombieCondition(3);
      this.m_butteredWhileDying = false;
      return false;
    }
    if (cond === 43 || cond === 44 || condStr === "shrinking" || condStr === "shrunken") {
      this._butteredBirdKill = true;
      this.resolveZombieKillInstant(cond || 43);
      this.removeZombieCondition(cond || 43);
      return false;
    }
    return true;
  }

  // vfunc_103 @ 0xbd005c
  // Checks airborne status via sub_c3e8cc; blocks low/ground plants (height <= 1) while airborne, else calls sub_c4146c.
  canTargetPlantHeight(plantHeightEnum = 2) {
    const h = Number(plantHeightEnum) | 0;
    if (h <= 1 && this.resolveCheckZombieAirborne()) {
      return false;
    }
    return this.invokeBaseCanTargetPlantHeight(h);
  }

  // vfunc_108 @ 0xbd00a4
  // Suppresses eat target lookup while following spline (m_followingSpline @ +0x448), else delegates to sub_c41910.
  hasEatTargetInFront(...args) {
    if (this.m_followingSpline) {
      return false;
    }
    return this.invokeBaseHasEatTargetInFront(...args);
  }

  // vfunc_117 @ 0xbd0c30
  canDropHead() {
    return Boolean(this.m_hasHeadParticle);
  }

  // vfunc_169 @ 0xbd002c
  // Marks zombie flying via sub_c4c770(this, 1) and initializes m_followingSpline=false, m_butteredWhileDying=false, m_hasHeadParticle=true.
  setupFromProps(props = null) {
    this.invokeSetFlying(true);
    this.m_followingSpline = false;
    this.m_butteredWhileDying = false;
    this.m_hasHeadParticle = true;
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(props);
    }
    return 1;
  }

  // vfunc_170 @ 0xbd0b28
  // On "hit_ground" event, clears flying flag (sub_c4c770), checks board ground region (sub_ce4d8c -> sub_aada00),
  // and drowns via sub_c47e24(this, 2) if over water and not already dying (sub_c49068); else calls sub_c4fbb0.
  onPopAnimEvent(rigOrEvent = null, eventName = null) {
    const ev = typeof rigOrEvent === "string" ? rigOrEvent : String(eventName || "");
    if (ev === "hit_ground") {
      this.invokeSetFlying(false);
      const overWater = this.invokeFindRegionWithFlags(this.getActiveBoard());
      if (overWater && this.isDrowningOrOutOfBounds()) {
        this.executeInstantZombieKill(2);
      }
      return 1;
    }
    return this.invokeBaseOnPopAnimEvent(rigOrEvent, eventName);
  }

  // vfunc_185 @ 0xbd00b8
  // Handles seagull death cleanup: returns early if m_butteredWhileDying; checks shrink/butter via sub_c3e44c,
  // hides rig via sub_9e08d0 on shock/ash flags (0x840), or resolves ZombieSeagullProps (sub_bd04cc), drops parts (sub_c47e24),
  // and spawns feather burst via _sub_bd016c.
  onDeathCleanup(damageInfo = null, board = null) {
    if (this.m_butteredWhileDying) {
      return 0;
    }
    const dmgFlags = Number((damageInfo && damageInfo.flags) || this.lastDamageFlags || 0);
    if (this.hasZombieConditionFlag()) {
      this.resolveSpawnPOPANIMZOMBIE(board, true);
      return 1;
    }
    if ((dmgFlags & 0x840) !== 0) {
      this.m_hasHeadParticle = false;
      this.updateCamelTouchInternal(false);
      return 1;
    }
    this.resolveResolveZombieSeagullPropsProperty();
    this.executeInstantZombieKill(0);
    this.resolveSpawnPOPANIMZOMBIE(board, false);
    return 1;
  }

  // vfunc_189 @ 0xc0f098
  getShockEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK";
  }

  // vfunc_190 @ 0xc0f0f4
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombiePirateSeagull", ZombiePirateSeagull, "Zombie", ZombiePirateSeagull.binaryMetadata);
export default ZombiePirateSeagull;
