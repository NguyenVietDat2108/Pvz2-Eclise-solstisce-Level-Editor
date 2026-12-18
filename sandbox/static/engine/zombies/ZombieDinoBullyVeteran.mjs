/**
 * ZombieDinoBullyVeteran.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBullyVeteran.
 * RTTI Inheritance: ZombieDinoBullyVeteran -> ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e4cc8 (215 virtual slots)
 * Bound Solstice Entities: dino_bully_veteran
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieDinoBully } from "./ZombieDinoBully.mjs";

export class ZombieDinoBullyVeteran extends ZombieDinoBully {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e4cc8",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDinoBullyVeteran","ZombieDinoBully","ZombieDinoBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dino_bully_veteran"],
    referencedClipsAndEvents: ["smash_left"],
  });

  constructor(...args) {
    super(...args);
    this.m_smashAnimHandle = -1; // +0x500
  }

  // sub_b0c6b4 @ 0xb0c6b4 / sub_b0cab4 @ 0xb0cab4: resolve ZombieDinoBullyVeteranProps sheet
  resolveResolveZombieDinoBullyVeteranPropsSheet() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_b0cab4 @ 0xb0cab4
  updateDinoBullyVeteranInternal() {
    return this.resolveResolveZombieDinoBullyVeteranPropsSheet();
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine (state 18 = ZS_DinoBully_Smashing)
  transitionZombieState(stateId, forceRestart = 0) {
    if (!forceRestart && this.m_state === stateId) return false;
    this.m_state = stateId;
    if (stateId === 18) this.enterStateZombieDinoBullySmashing();
    return true;
  }

  // sub_133566c @ 0x133566c: dynamic cast target entity to PlantGroup
  resolvePlantGroupRTTICheck(target) {
    if (!target) return null;
    if (Array.isArray(target.plants) || target.isPlantGroup) return target;
    return null;
  }

  // sub_1337020 @ 0x1337020: apply instant smash kill across target PlantGroup
  applyInstantSmashKill(plantGroup, smashDamage) {
    if (!plantGroup) return true;
    if (Array.isArray(plantGroup.plants)) {
      for (const p of plantGroup.plants) {
        if (p && !p.invulnerable) {
          p.hp = Math.max(0, Number(p.hp || 0) - smashDamage);
        }
      }
      plantGroup.plants = plantGroup.plants.filter((p) => p && p.hp > 0);
      return plantGroup.plants.length === 0;
    }
    if (!plantGroup.invulnerable && typeof plantGroup.hp === "number") {
      plantGroup.hp = Math.max(0, plantGroup.hp - smashDamage);
    }
    return Number(plantGroup.hp || 0) <= 0;
  }

  // sub_b0cc58 @ 0xb0cc58: spawn scorched crater GridItem at smashed tile (CraterLifetime +0x258)
  resolveSpawnScorchedCrater(col, row) {
    const props = this.updateDinoBullyVeteranInternal();
    const craterLifetime = Number(props.CraterLifetime ?? 20.0);
    const b = this.m_board;
    if (b && typeof b._spawnScorchedTileCrater === "function") {
      return b._spawnScorchedTileCrater(col, row, craterLifetime);
    }
    if (b && Array.isArray(b.gridItems)) {
      const crater = { type: "scorchedtile", col, row, lifetime: craterLifetime, timer: craterLifetime };
      b.gridItems.push(crater);
      return crater;
    }
    return { col, row, lifetime: craterLifetime };
  }

  // sub_10b0608 @ 0x10b0608: play SoundOnSmash audio cue
  playSoundEvent(soundEvent) {
    if (!soundEvent) return false;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(soundEvent);
      return true;
    }
    return false;
  }

  // sub_9dcbe8 @ 0x9dcbe8: test whether PopAnimRig animation handle has finished playing
  hasclipfinished(animRig, handle) {
    if (animRig && typeof animRig.isAnimHandlePlaying === "function") {
      return Boolean(animRig.isAnimHandlePlaying(handle));
    }
    return Number(this.smashTimer || 0) > 0;
  }

  // vfunc_103 @ 0xb0c5d0
  canTargetPlantHeight() {
    return true;
  }

  // vfunc_124 @ 0xb0c58c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (board) this.m_board = board;
    if (dt === undefined) {
      const target = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : this.m_eatTarget;
      if (target) {
        this.m_eatTarget = target;
        return this.transitionZombieState(18, 0);
      }
      return false;
    }
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xb0c858
  onPopAnimEvent(animRig, eventName) {
    const evt = typeof animRig === "string" ? animRig : eventName;
    if (evt !== "smash_left") {
      return typeof super.onPopAnimEvent === "function" ? super.onPopAnimEvent(animRig, eventName) : false;
    }
    const target = this.m_eatTarget || (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(this.m_board) : null);
    if (!target) return false;
    const props = this.updateDinoBullyVeteranInternal();
    const smashDamage = Number(props.SmashDamage ?? 3000);
    const plantGroup = this.resolvePlantGroupRTTICheck(target);
    if (plantGroup) {
      const col = Number(plantGroup.col ?? 0);
      const row = Number(plantGroup.row ?? (this.row || 0));
      const allCleared = this.applyInstantSmashKill(plantGroup, smashDamage);
      if (allCleared) {
        this.resolveSpawnScorchedCrater(col, row);
      }
      return true;
    }
    if (!target.invulnerable && typeof target.hp === "number") {
      const crushFlags = 1 << 19;
      target.hp = Math.max(0, target.hp - smashDamage);
      target._lastDamageFlags = crushFlags;
      if (target.hp <= 0 && typeof target.col === "number") {
        this.resolveSpawnScorchedCrater(target.col, Number(target.row ?? (this.row || 0)));
      }
    }
    return true;
  }

  // vfunc_212 @ 0xb0c5d8
  enterStateZombieDinoBullySmashing() {
    const props = this.resolveResolveZombieDinoBullyVeteranPropsSheet();
    if (this.m_animRig && typeof this.m_animRig.playClipOnce === "function") {
      this.m_smashAnimHandle = this.m_animRig.playClipOnce("eat", 6);
    } else {
      this.m_smashAnimHandle = 1;
      this.smashClip = "eat";
    }
    const smashSound = props.SoundOnSmash || "";
    if (smashSound) {
      this.playSoundEvent(smashSound);
    }
    return this.m_smashAnimHandle;
  }

  // vfunc_213 @ 0xb0c810
  updateStateZombieDinoBullySmashing() {
    if (!this.hasclipfinished(this.m_animRig, this.m_smashAnimHandle)) {
      this.m_smashAnimHandle = -1;
      this.transitionZombieState(1, 0);
      return true;
    }
    return false;
  }

  // vfunc_214 @ 0xb0c854
  exitStateZombieDinoBullySmashing() {}
}

RtClassRegistry.registerOopClass("ZombieDinoBullyVeteran", ZombieDinoBullyVeteran, "ZombieDinoBully", ZombieDinoBullyVeteran.binaryMetadata);
export default ZombieDinoBullyVeteran;
