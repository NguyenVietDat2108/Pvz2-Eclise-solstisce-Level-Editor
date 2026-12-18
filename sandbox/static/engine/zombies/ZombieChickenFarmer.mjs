/**
 * ZombieChickenFarmer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieChickenFarmer.
 * RTTI Inheritance: ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dd888 (206 virtual slots)
 * Bound Solstice Entities: chicken_farmer, turkey_farmer, foodfight_gobbler_king, chicken_farmer_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieChickenFarmer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dd888",
    virtualSlotCount: 206,
    rttiChain: ["ZombieChickenFarmer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chicken_farmer", "turkey_farmer", "foodfight_gobbler_king", "chicken_farmer_template"],
    referencedClipsAndEvents: ["PlantHypnoShroom", "ZombieChickenSubsystem"],
  });

  constructor(...args) {
    super(...args);
    this.u8_448 = 0; // +0x448: m_hasChickened
  }

  // sub_ce4d8c @ 0xce4d8c: obtain active Board instance
  getActiveBoard(boardOverride = null) {
    return boardOverride || this.m_board || null;
  }

  // sub_133566c @ 0x133566c: PlantGroup RtClass type check
  resolvePlantGroupRTTICheck(entity) {
    if (!entity) return false;
    if (typeof entity.isKindOf === "function" && entity.isKindOf("PlantGroup")) return true;
    return Array.isArray(entity.plants) || Array.isArray(entity.m_plants);
  }

  // sub_133560c @ 0x133560c: retrieve first plant RtWeakPtr from PlantGroup (+0x88)
  resolveFirstPlantRtWeakPtr(plantGroup) {
    if (!plantGroup) return null;
    const list = Array.isArray(plantGroup.plants)
      ? plantGroup.plants
      : (Array.isArray(plantGroup.m_plants) ? plantGroup.m_plants : null);
    if (!list || list.length === 0) return null;
    return list[0] || null;
  }

  // sub_ec9dc0 @ 0xec9dc0: PlantHypnoShroom RtClass type check
  resolvePlantHypnoShroomRtClassType(plant, board = null) {
    if (!plant) return false;
    if (typeof plant.isKindOf === "function" && plant.isKindOf("PlantHypnoShroom")) return true;
    const fwChain = (board && typeof board._h4_getPlantMeta === "function" && board._h4_getPlantMeta(plant)?.frameworkChain) || plant.frameworkChain || [];
    return Array.isArray(fwChain)
      ? fwChain.includes("PlantHypnoShroom")
      : String(plant.id || "").toLowerCase().includes("hypnoshroom");
  }

  // sub_c5082c @ 0xc5082c: Zombie_vfunc_127 base UpdateEating handler
  invokeZombieChickenFarmerBaseUpdateEating(board, targetPlant = null, dt = 0) {
    if (typeof super.updateEating === "function") {
      return super.updateEating(board, targetPlant, dt);
    }
    if (!targetPlant && !this.eatTarget) {
      this.eating = false;
      return false;
    }
    this.eating = true;
    return true;
  }

  // sub_696c4c @ 0x696c4c: ZombieChickenSubsystem RtClass identifier
  resolveZombieChickenSubsystemRtClassIdentifier() {
    return "ZombieChickenSubsystem";
  }

  // sub_aab864 @ 0xaab864: Board subsystem lookup by RtClass identifier
  resolveBoardSubsystem(board, subsystemClass = "ZombieChickenSubsystem") {
    if (!board) return null;
    if (typeof board.getSubsystem === "function") return board.getSubsystem(subsystemClass);
    if (board.subsystems && typeof board.subsystems.get === "function") return board.subsystems.get(subsystemClass) || null;
    return null;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize empty animation clip descriptor for ZombieAnimRig::vfunc_33
  createWeakPtrHandle(clipName = "") {
    return { clip: String(clipName || ""), loop: true };
  }

  // sub_ae9be0 @ 0xae9be0: resolve ZombieChickenFarmerProps from entity property sheet (+1088)
  resolveResolveZombieChickenFarmerPropsEntity(board) {
    const b = this.getActiveBoard(board);
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_c3e44c @ 0xc3e44c: test whether ZombieCondition enum index is active on condition tracker (+0x238)
  hasZombieConditionFlag(condIdx) {
    if (condIdx === 23) return Boolean(this.hypnotized);
    if (condIdx === 43 || condIdx === 44) return Boolean(this.shrunk || this.shrunken);
    if (condIdx === 57) return Boolean(this.isSheep || this.morphed);
    return false;
  }

  // sub_c3e43c @ 0xc3e43c: test whether current state machine ID (+0xb0) equals targetState
  resolveTestWhetherCurrent(targetState) {
    const curState = typeof this.m_state === "number" ? this.m_state : (this.eating ? 2 : 1);
    return curState === targetState;
  }

  // sub_c3e204 @ 0xc3e204: return true when zombie is in dying/dead state (states 3..14 mask 2111 or bleedout hp <= 0)
  isZombieDyingOrDead() {
    return Boolean(this.hp <= 0 || this.mowedDown || this.ashDeath || this.electrocuteDeath);
  }

  // sub_c419d4 @ 0xc419d4: return true when zombie is immobilized/frozen/stunned (+0x280 + 1)
  isimmobilized() {
    return Boolean((this.stunTimer || 0) > 0 || (this.freezeTimer || 0) > 0 || (this.gumTimer || 0) > 0);
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise sound event (ChickeningSound +0x250)
  playSoundEvent(board, soundEvent) {
    const b = this.getActiveBoard(board);
    if (!b || !soundEvent || typeof b._playSfx !== "function") return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const colFrac = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 4.5;
    b._playSfx(soundEvent, colFrac);
    return 1;
  }

  // sub_697dc8 @ 0x697dc8: ZombieChickenSubsystem (sub_696c4c / sub_aab864) burst spawn of ChickenTypeName (+0x238) across lanes
  resolveDcZombieChickenSubsystemAab(board, props) {
    const b = this.getActiveBoard(board);
    if (!b) return 0;
    if (typeof b._releaseZombieCritters === "function") {
      b._releaseZombieCritters(this);
      return 1;
    }
    const critterType = String(props.ChickenTypeName || "chicken");
    if (!critterType || typeof b.spawnZombie !== "function") return 0;
    const { ROWS, BOARD_TO_PX, clamp } = getApkShared();
    const baseRow = clamp(Math.round(this.row || 0), 0, ROWS - 1);
    for (let dr = -1; dr <= 1; dr++) {
      const r = baseRow + dr;
      if (r < 0 || r >= ROWS) continue;
      // MT19937 sub_14ceebc uniform X scatter (posX ± [20, 50] BU -> sub_697b3c)
      const x1 = this.x + (20.0 + Math.random() * 30.0) * BOARD_TO_PX;
      const x2 = this.x - (20.0 + Math.random() * 30.0) * BOARD_TO_PX;
      const z1 = b.spawnZombie(critterType, r, x1, false);
      const z2 = b.spawnZombie(critterType, r, x2, false);
      if (this.hypnotized) {
        if (z1) z1.hypnotized = true;
        if (z2) z2.hypnotized = true;
      }
    }
    return 1;
  }

  // vfunc_25 @ 0xae9d3c — OnTeamFlagsChanged
  // Releases critters via vfunc_204 whenever team flags change (e.g. hypnotized by Hypno-shroom / Caulipower).
  onTeamFlagsChanged(oldTeam, newTeam, board = null) {
    if (oldTeam === newTeam) return this;
    return this.vfunc_204(board);
  }

  // vfunc_127 @ 0xae9d54 — UpdateEating
  // Checks vfunc_205(); inspects front eat target PlantGroup (sub_133566c -> sub_133560c) for PlantHypnoShroom (sub_ec9dc0).
  // Releases chickens via vfunc_204 immediately on biting any non-HypnoShroom plant, then runs base Zombie_vfunc_127_0xc5082c.
  updateEating(board, targetPlant = null, _dt = 0) {
    const b = this.getActiveBoard(board);
    if (!this.u8_448 && !this.releasedCritters && this.vfunc_205()) {
      const tgt = targetPlant || this.eatTarget || null;
      let isHypnoShroom = false;
      if (tgt) {
        const innerPlant = this.resolvePlantGroupRTTICheck(tgt) ? this.resolveFirstPlantRtWeakPtr(tgt) : tgt;
        isHypnoShroom = this.resolvePlantHypnoShroomRtClassType(innerPlant, b);
      }
      if (!isHypnoShroom) {
        this.vfunc_204(b);
      }
    }
    return this.invokeZombieChickenFarmerBaseUpdateEating(b, targetPlant, _dt);
  }

  // vfunc_169 @ 0xae9b50 — SetupFromProps
  // Resets m_hasChickened (u8_448 = 0).
  setupFromProps() {
    this.u8_448 = 0;
    this.releasedCritters = false;
  }

  // vfunc_184 @ 0xae9b58 — OnDamaged / ChickeningThresholdCheck
  // Compares hp / maxHp <= ChickeningHealthPercentage (+0x234 of sub_ae9be0); when !sub_c419d4 && !sub_c3e204 and zap/ash bit 2 is unset, fires vfunc_204.
  onDeath(damageInfo = null, board = null) {
    if (this.u8_448 || this.releasedCritters) return 0;
    const b = this.getActiveBoard(board);
    const props = this.resolveResolveZombieChickenFarmerPropsEntity(b);
    const thresh = Number(props.ChickeningHealthPercentage ?? 0.8);
    const hpRatio = (Number(this.maxHp) > 0) ? (Number(this.hp || 0) / Number(this.maxHp)) : 0;
    const dmgFlags = Number((damageInfo && damageInfo.flags) || 0);
    if (hpRatio <= thresh && !this.isimmobilized() && !this.isZombieDyingOrDead() && (dmgFlags & 2) === 0) {
      return this.vfunc_204(b);
    }
    return 0;
  }

  // vfunc_204 @ 0xae9ed8 — TriggerChickening
  // Marks u8_448 = 1; verifies not shrunk/morphed (sub_c3e44c 43/44/57), hides critter layer on rig (+0x298 = 0),
  // invokes ZombieChickenSubsystem (sub_ce4d8c -> sub_696c4c -> sub_aab864 -> sub_697dc8), plays ChickeningSound (sub_10b0608),
  // and refreshes walk clip (sub_c3e43c(1) -> sub_14d90e4 -> rig->vfunc_33).
  vfunc_204(board = null) {
    const b = this.getActiveBoard(board);
    if (this.u8_448 || this.releasedCritters) return 0;
    this.u8_448 = 1;
    this.releasedCritters = true;
    if (this.hasZombieConditionFlag(43) || this.hasZombieConditionFlag(44) || this.hasZombieConditionFlag(57)) {
      return 0;
    }
    if (typeof this.ensureAnimRig === "function") {
      const rig = this.ensureAnimRig();
      if (rig) rig.m_showCritters_298 = 0;
    }
    const props = this.resolveResolveZombieChickenFarmerPropsEntity(b);
    const subsys = this.resolveBoardSubsystem(b, this.resolveZombieChickenSubsystemRtClassIdentifier());
    if (subsys && typeof subsys.spawnChickens === "function") {
      subsys.spawnChickens(this, props);
    } else {
      this.resolveDcZombieChickenSubsystemAab(b, props);
    }
    const sfx = String(props.ChickeningSound || "");
    if (sfx) {
      this.playSoundEvent(b, sfx);
    }
    if (this.resolveTestWhetherCurrent(1)) {
      const clipDesc = this.createWeakPtrHandle("");
      this._gsActive = false;
      if (typeof this.ensureAnimRig === "function") {
        const rig = this.ensureAnimRig();
        if (rig && typeof rig.playWalk === "function") rig.playWalk(clipDesc);
      }
    }
    return 1;
  }

  // vfunc_205 @ 0xbfffd4 — ShouldReleaseOnPlantEat (returns 1 for ChickenFarmer)
  vfunc_205() {
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieChickenFarmer", ZombieChickenFarmer, "Zombie", ZombieChickenFarmer.binaryMetadata);
export default ZombieChickenFarmer;
