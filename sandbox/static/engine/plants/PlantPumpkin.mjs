/**
 * PlantPumpkin.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPumpkin.
 * RTTI Inheritance: PlantPumpkin -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247a788 (121 virtual slots)
 * Bound Solstice Entities: pumpkin
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPumpkin extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247a788",
    virtualSlotCount: 121,
    rttiChain: ["PlantPumpkin", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Chomp_Soft", "Play_Plant_Pumpkin_Plantfood"],
  });

  constructor(plant) {
    super(plant);
    this.m_shield = null;
  }

  // sub_143a874 @ 0x143a874
  allocateShieldEntityRecord() {
    // sub_143a874 (0x143a874): returns Shield RtClass descriptor
    return "Shield";
  }

  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(classDesc, tableId) {
    // sub_8ae4cc (0x8ae4cc): allocates Shield object in PVZDB table 65
    return {
      rttiClass: classDesc,
      tableId: tableId | 0,
      hp: 0.0,
      maxHp: 0.0,
      animRig: null,
      damageStage: 0,
      vfunc_13() {
        this.hp = this.maxHp;
        this.damageStage = 0;
        return this.hp;
      },
      vfunc_14() {
        this.hp = 0.0;
        return 0;
      },
      vfunc_15() {
        return 0;
      },
      vfunc_16() {
        return 1;
      },
      vfunc_17() {
        return 0;
      },
    };
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(src) {
    // sub_14d90fc (0x14d90fc): copies RtWeakPtr handle
    return src || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(value) {
    // sub_14d91c8 (0x14d91c8): assigns m_shield (+0x10)
    this.m_shield = value || null;
    return this.m_shield;
  }

  // sub_cb7fa0 @ 0xcb7fa0
  resolveInternalStateHelper(plant, powerType) {
    // sub_cb7fa0 (0xcb7fa0): looks up PowerPropertySheet entry (type 4 = PowerPropsShield) on PlantPropertySheet (+176)
    const p = plant || this.m_plant;
    const powers = p?.props?.Powers || p?.powers || [];
    if (Array.isArray(powers)) {
      const found = powers.find((pw) => pw && (pw.Type === powerType || pw.objclass === "PowerPropsShield"));
      if (found) return found;
    }
    return { objclass: "PowerPropsShield", ShieldHealth: Number(p?.shieldMaxHp ?? p?.armorMaxHp ?? 4000) };
  }

  // sub_13bb7c8 @ 0x13bb7c8
  resolveBbResolveShieldHitpoints(powerProps) {
    // sub_13bb7c8 (0x13bb7c8): PowerPropsShield RtClass check
    return Boolean(powerProps && (powerProps.objclass === "PowerPropsShield" || powerProps.ShieldHealth !== undefined));
  }

  // sub_143b094 @ 0x143b094
  bindShieldOwnerProps(shield, maxShieldHp) {
    // sub_143b094 (0x143b094): sets Shield max armor HP (+0x1c)
    if (shield) {
      shield.maxHp = Number(maxShieldHp ?? 4000);
    }
  }

  // sub_143b0a0 @ 0x143b0a0
  resolveAttachPlantAnimRigBlockoli(shield, animRig) {
    // sub_143b0a0 (0x143b0a0) -> sub_143b0c8 (0x143b0c8): binds PlantAnimRig to Shield (+0x10) and syncs damage stage
    if (!shield) return 0;
    shield.animRig = animRig || null;
    if (shield.maxHp > 0) {
      const lostFrac = Math.max(0, Math.min(1, (shield.maxHp - shield.hp) / shield.maxHp));
      shield.damageStage = Math.floor(lostFrac * 3);
    }
    return shield.damageStage;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, soundName) {
    // sub_10b0608 (0x10b0608): plays audio event on Plant
    const p = plant || this.m_plant;
    if (p && p.board && typeof p.board.playSound === "function") {
      p.board.playSound(soundName);
    }
    return soundName;
  }

  // sub_143b414 @ 0x143b414
  isdamaged(shield) {
    // sub_143b414 (0x143b414): returns true when Shield current HP (+0x18) != max HP (+0x1c)
    if (!shield) return false;
    return Number(shield.hp ?? 0) !== Number(shield.maxHp ?? 0);
  }

  // sub_1274648 @ 0x1274648
  updateAloeInternal(plant) {
    // sub_1274648 (0x1274648): heals Plant base hitpoints (+0xa4) back up to max hitpoints (+0xa8 / vfunc_29)
    const p = plant || this.m_plant;
    if (p) {
      const maxHp = Number(p.maxHp ?? 4000);
      if (Number(p.hp ?? 0) < maxHp) p.hp = maxHp;
    }
    return 1;
  }

  // sub_143b36c @ 0x143b36c
  isactive(shield) {
    // sub_143b36c (0x143b36c): returns true when Shield current HP (+0x18) > 0.0f
    return Boolean(shield && Number(shield.hp ?? 0) > 0.0);
  }

  // sub_143b230 @ 0x143b230
  invokeAbsorbDamage(shield, dmgInfo, outResult = null) {
    // sub_143b230 (0x143b230): absorbs incoming damage against Shield (+0x18) before overflowing onto base Pumpkin HP
    const out = outResult || { remainingDamage: Number(dmgInfo?.damage ?? dmgInfo ?? 0) };
    const incoming = Number(out.remainingDamage ?? 0);
    if (shield && shield.hp > 0.0) {
      if (incoming <= shield.hp) {
        shield.hp -= incoming;
        shield.vfunc_15();
        out.remainingDamage = 0.0;
        return out;
      }
      const overflow = incoming - shield.hp;
      shield.hp = 0.0;
      shield.vfunc_16();
      out.remainingDamage = overflow;
      return out;
    }
    if (shield) shield.vfunc_17();
    return out;
  }

  // sub_143b3ac @ 0x143b3ac
  invokeHandleIncapacitateCheck(shield) {
    // sub_143b3ac (0x143b3ac): if Shield is active (hp > 0), strips shield via vfunc_14() and returns 1
    if (shield && Number(shield.hp ?? 0) > 0.0) {
      shield.vfunc_14();
      return 1;
    }
    return 0;
  }

  // sub_143b3e0 @ 0x143b3e0
  updateMurkadamiaInternal(shield) {
    // sub_143b3e0 (0x143b3e0): strips active Shield on crush/special interaction and returns 1 if absorbed
    if (shield && Number(shield.hp ?? 0) > 0.0) {
      shield.vfunc_14();
      return 1;
    }
    return 0;
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant, deathReasonMask) {
    // sub_1273244 (0x1273244): executes Plant death with reason bitmask (0x1000000000) when unshielded
    const p = plant || this.m_plant;
    if (p && !p._isDead) {
      p._isDead = true;
      p._deathReason = deathReasonMask;
      p.hp = 0;
    }
    return 1;
  }

  // vfunc_7 @ 0xf9bb08
  initPlantFramework() {
    const desc = this.allocateShieldEntityRecord();
    const shield = this.resolveAeCcRegister(desc, 65);
    const handle = this.wrapWeakPtr(shield);
    this.assignWeakPtr(handle);
    const powerProps = this.resolveInternalStateHelper(this.m_plant, 4);
    const maxShieldHp = this.resolveBbResolveShieldHitpoints(powerProps) ? Number(powerProps.ShieldHealth ?? 4000) : 4000;
    this.bindShieldOwnerProps(shield, maxShieldHp);
    this.resolveAttachPlantAnimRigBlockoli(shield, this.m_plant?.animRig || null);
    return shield;
  }

  // vfunc_15 @ 0xf9c544
  playBeingEatenSound() {
    return this.playSoundEvent(this.m_plant, "Play_Chomp_Soft");
  }

  // vfunc_40 @ 0xf9bf50
  isInstantOrSingleUsePlant() {
    return Boolean(this.isdamaged(this.m_shield));
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // vfunc_41 @ 0xf9c014
  activatePlantFood(board, ctx) {
    // Heals base plant (0x1274648), activates armor shield (vfunc_13), delegates to PlantFramework_vfunc_41_0x7c8834,
    // and plays "Play_Plant_Pumpkin_Plantfood" (0x10b0608).
    const p = (ctx && ctx.p) || this.m_plant;
    this.updateAloeInternal(p);
    if (p) p._pumpkinState = 5;
    if (!this.m_shield) {
      this.initPlantFramework();
    }
    if (this.m_shield && typeof this.m_shield.vfunc_13 === "function") {
      this.m_shield.vfunc_13();
    }
    this.playSoundEvent(p, "Play_Plant_Pumpkin_Plantfood");
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0xf9c16c
  onPlantFoodEnded(board = null) {
    // Calls PlantFramework_vfunc_42_0x7c8cc4 and sets Pumpkin state = 4
    if (this.m_plant) {
      this.m_plant._pumpkinState = 4;
    }
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_49 @ 0xf9c198
  hasPlantArmorShield() {
    return Boolean(this.isactive(this.m_shield));
  }

  // vfunc_50 @ 0xf9c25c
  getPlantArmorShieldStats(outHp = null, outMaxHp = null) {
    const hp = Math.trunc(Number(this.m_shield?.hp ?? 0));
    const maxHp = Math.trunc(Number(this.m_shield?.maxHp ?? 0));
    if (outHp && typeof outHp === "object") outHp.value = hp;
    if (outMaxHp && typeof outMaxHp === "object") outMaxHp.value = maxHp;
    return { hp, maxHp };
  }

  // vfunc_76 @ 0x1022b78
  canFireWeaponAction() {
    return false;
  }

  // vfunc_77 @ 0xf9be78
  getWeaponSpawnOffset(dmgInfo = null, outResult = null) {
    return this.invokeAbsorbDamage(this.m_shield, dmgInfo, outResult);
  }

  // vfunc_81 @ 0xf9c39c
  isPlantIncapacitated(arg1 = null) {
    if (this.invokeHandleIncapacitateCheck(this.m_shield, arg1)) {
      return 1;
    }
    return this.destroyOwningPlant(this.m_plant, 0x1000000000);
  }

  // vfunc_83 @ 0xf9c478
  isPlantPerformingSpecial(arg1 = null) {
    return Boolean(this.updateMurkadamiaInternal(this.m_shield, arg1));
  }
}

RtClassRegistry.registerOopClass("PlantPumpkin", PlantPumpkin, "PlantFramework", PlantPumpkin.binaryMetadata);
export default PlantPumpkin;
