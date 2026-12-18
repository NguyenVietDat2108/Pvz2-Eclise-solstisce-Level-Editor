/**
 * ZombiePoncho.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePoncho.
 * RTTI Inheritance: ZombiePoncho -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dfd28 (204 virtual slots)
 * Bound Solstice Entities: poncho, poncho_no_plate, poncho_plate, spring_poncho, feastivus_poncho, poncho_template, poncho_no_plate_template, poncho_plate_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const PONCHO_PLATE_SWATCHES = Object.freeze([
  "particle_plate",
  "zombie_poncho_armor1_damage1",
  "zombie_poncho_armor1_damage2",
]);

export class ZombiePoncho extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dfd28",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePoncho", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "poncho",
      "poncho_no_plate",
      "poncho_plate",
      "spring_poncho",
      "feastivus_poncho",
      "poncho_template",
      "poncho_no_plate_template",
      "poncho_plate_template",
    ],
    referencedClipsAndEvents: [
      "Play_Zomb_WildWest_Pancho_Vox",
      "Stop_Zomb_WildWest_Pancho_Vox",
      "PonchoDefault",
      "PonchoPlateDefault",
      "Play_PonchoZombie_ImpactPoncho",
      "Play_Zomb_WildWest_Poncho_Impact_Metal",
      "particle_poncho",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_helmDamageIndex = 0;
    this.m_hasPlate = false;
    this.m_armorSlotType = 5;
  }

  // sub_aee630 (0xaee630): resolve ZombiePonchoProps (+0x234 PonchoHealth=20, +0x238 PlateProbability=0.5, +0x23c PlateHealth=1100)
  resolveResolveZombiePonchoPropsPonchoHealth(zProps = null) {
    const p = zProps || this.props || {};
    return {
      PonchoHealth: Number(p.PonchoHealth ?? 20.0),
      PlateProbability: Number(p.PlateProbability ?? 0.5),
      PlateHealth: Number(p.PlateHealth ?? 1100.0),
    };
  }

  // sub_aee9fc (0xaee9fc): return plate particle swatch name for current damage state index
  resolveReturnPlateParticle(dmgIdx = 0) {
    const idx = Math.max(0, Math.min(PONCHO_PLATE_SWATCHES.length - 1, dmgIdx | 0));
    return PONCHO_PLATE_SWATCHES[idx];
  }

  // sub_c3c270 (0xc3c270): equip secondary armor slot (6 = metal grate plate) with PlateHealth
  resolveEquipSecondaryArmor(armorClass, maxHp) {
    this.m_armorSlotType = armorClass;
    this.armorHp = maxHp;
    this.armorMaxHp = maxHp;
    return maxHp;
  }

  // sub_c3c6d8 (0xc3c6d8): Zombie::vfunc_7 base init
  invokeBaseInitEntity(board) {
    if (typeof super.initEntity === "function") return super.initEntity(board);
    return true;
  }

  // sub_ce4d8c (0xce4d8c): get board ambient audio subsystem
  getActiveBoard(board) {
    return board || null;
  }

  // sub_1097460 (0x1097460): register ambient vox start event
  resolveRtClassDescriptorResolver(_sys, evtName) {
    this._ambientVoxStart = evtName;
    return evtName;
  }

  // sub_aab864 (0xaab864): bind ambient vox group handle
  resolveBoardSubsystem(evtName) {
    this._ambientVoxGroup = evtName;
    return evtName;
  }

  // sub_10982d0 (0x10982d0): register ambient vox stop event
  registerAmbientCritterStop(_sys, evtName) {
    this._ambientVoxStop = evtName;
    return evtName;
  }

  // sub_c41108 (0xc41108): Zombie::vfunc_53 armor damage tier (0..3)
  invokeBaseUpdateCustomArmorState() {
    return this.invokeBaseUpdateCustomArmorState();
  }

  // sub_c3ee98 (0xc3ee98): equip named armor slot
  updateInstantTargetAttackActionHandlerInternal(armorName) {
    this._equippedPonchoArmor = armorName;
    return armorName;
  }

  // sub_14ceebc (0x14ceebc): MT19937 uniform [0.0, 1.0] RNG sample
  getMt19937RngState() {
    return Math.random();
  }

  // sub_c36fe4 (0xc36fe4): get Zombie RtClass descriptor
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_10b0608 (0x10b0608): play audio event on board
  playSoundEvent(board, sfxName, colPos) {
    if (board && typeof board._playSfx === "function") board._playSfx(sfxName, colPos);
    return sfxName;
  }

  // sub_5ac024 (0x5ac024): emit armor drop particle swatch name
  resolveAcBuildArmor(swatchName) {
    return swatchName;
  }

  // sub_c3e204 (0xc3e204): check if zombie is dying/bleedingOut
  isZombieDyingOrDead() {
    return Boolean(this.bleedingOut || this.mowedDown || Number(this.hp ?? 1) <= 0);
  }

  // ZombiePoncho::vfunc_7 — chains Zombie::vfunc_7 (0xc3c6d8) and registers Play_Zomb_WildWest_Pancho_Vox / Stop_Zomb_WildWest_Pancho_Vox on ZombieAmbientAudioSubsystem (0xce4d8c, 0x1097460, 0xaab864, 0x10982d0)
  // vfunc_7 @ 0xaee274
  initEntity(board = null) {
    this.invokeBaseInitEntity(board);
    const audioSys = this.getActiveBoard(board);
    this.resolveRtClassDescriptorResolver(audioSys, this.resolveBoardSubsystem("Play_Zomb_WildWest_Pancho_Vox"));
    this.registerAmbientCritterStop(audioSys, "Stop_Zomb_WildWest_Pancho_Vox");
    return true;
  }

  // ZombiePoncho::vfunc_53 — returns 1 while outer poncho (type 5) is worn, otherwise delegates Zombie::vfunc_53 (0xc41108)
  // vfunc_53 @ 0xaeec9c
  updateCustomArmorState() {
    if (this.m_armorSlotType === 5 && !this._ponchoClothDropped) {
      return 1;
    }
    const maxA = Number(this.armorMaxHp || 0);
    const curA = Number(this.armorHp || 0);
    if (maxA <= 0 || curA <= 0) return 3;
    const ratio = curA / maxA;
    if (ratio > 2 / 3) return 0;
    if (ratio > 1 / 3) return 1;
    return 2;
  }

  // ZombiePoncho::vfunc_54 — returns total remaining effective HP (body + armor + hidden PlateHealth from 0xaee630 when outer poncho type 5 is active)
  // vfunc_54 @ 0xaeee44
  getArmorDamageMultiplier(zProps = null) {
    let total = Math.trunc(Number(this.hp ?? 270));
    if (this.m_armorSlotType === 5 && this.m_hasPlate) {
      const props = this.resolveResolveZombiePonchoPropsPonchoHealth(zProps);
      total = Math.trunc(total + props.PlateHealth);
    }
    return Math.trunc(total + Number(this.armorHp ?? 0));
  }

  // ZombiePoncho::vfunc_169 — equips "PonchoDefault" (0xc3ee98), rolls MT19937 (0x14ceebc) uniform [0.0, 1.0] <= PlateProbability (0xaee630), and equips "PonchoPlateDefault"
  // vfunc_169 @ 0xaee448
  setupFromProps(_board = null, zProps = null) {
    const props = this.resolveResolveZombiePonchoPropsPonchoHealth(zProps);
    this.m_armorSlotType = 5;
    this.updateInstantTargetAttackActionHandlerInternal("PonchoDefault");
    // MT19937 uniform [0.0, 1.0] roll against PlateProbability (0x14ceebc)
    const roll = this.getMt19937RngState();
    if (roll <= props.PlateProbability) {
      this.m_hasPlate = true;
      this._equippedPlateArmor = "PonchoPlateDefault";
    } else {
      this.m_hasPlate = false;
      this._equippedPlateArmor = null;
    }
    return this.m_hasPlate;
  }

  // ZombiePoncho::vfunc_186 — plays Play_PonchoZombie_ImpactPoncho (slot 5) or Play_Zomb_WildWest_Poncho_Impact_Metal (slot 6) via 0x10b0608 (skipping zombie melee 0xc36fe4) and updates helm damage index
  // vfunc_186 @ 0xaeecb4
  getArmorHitSound(dmgSource = null, board = null) {
    const zClass = this.isZombieEntityInstance();
    const isZombieAttacker = Boolean(zClass && dmgSource && dmgSource.isZombie);
    if (!isZombieAttacker) {
      let sfx = "";
      if (this.m_armorSlotType === 5) {
        sfx = "Play_PonchoZombie_ImpactPoncho";
      } else if (this.m_armorSlotType === 6) {
        sfx = "Play_Zomb_WildWest_Poncho_Impact_Metal";
      }
      if (sfx) {
        const { LAWN_X, CELL_W } = getApkShared();
        this.playSoundEvent(board, sfx, ((this.x ?? LAWN_X) - LAWN_X) / CELL_W);
      }
    }
    if (this.m_armorSlotType === 6) {
      const nextIdx = this.updateCustomArmorState();
      if (nextIdx !== this.m_helmDamageIndex) {
        this.m_helmDamageIndex = nextIdx;
      }
    }
    return this.m_helmDamageIndex;
  }

  // ZombiePoncho::vfunc_187 — drops "particle_poncho" (0x5ac024), reveals hidden metal grate via sub_aee630 + sub_c3c270 if m_hasPlate, or drops plate swatch (0xaee9fc) when dying (0xc3e204) / broken
  // vfunc_187 @ 0xaee744
  dropArmorParticle(droppedType = 5, zProps = null) {
    const isDying = this.isZombieDyingOrDead();
    if (droppedType === 5) {
      this._ponchoClothDropped = true;
      const dropped = [this.resolveAcBuildArmor("particle_poncho")];
      if (this.m_hasPlate) {
        const props = this.resolveResolveZombiePonchoPropsPonchoHealth(zProps);
        this.resolveEquipSecondaryArmor(6, props.PlateHealth);
        this._plateVisible = true;
      }
      if (isDying && this._plateVisible) {
        this._plateVisible = false;
        dropped.push(this.resolveReturnPlateParticle(this.m_helmDamageIndex));
      }
      return dropped;
    }
    if (droppedType === 6 || isDying) {
      this._plateVisible = false;
      const swatch = this.resolveReturnPlateParticle(this.m_helmDamageIndex);
      return [swatch];
    }
    return [];
  }
}

RtClassRegistry.registerOopClass("ZombiePoncho", ZombiePoncho, "Zombie", ZombiePoncho.binaryMetadata);
export default ZombiePoncho;
