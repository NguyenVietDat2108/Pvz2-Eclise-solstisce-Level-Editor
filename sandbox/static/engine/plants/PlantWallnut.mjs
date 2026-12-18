/**
 * PlantWallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWallnut.
 * RTTI Inheritance: PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448fc8 (121 virtual slots)
 * Bound Solstice Entities: wallnut, custom_wallnut, custom_wallnut2
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

const WALLNUT_ARMOR_LAYERS = Object.freeze([
  "wallnut_plantfood_armor_01",
  "wallnut_plantfood_armor_02",
  "wallnut_plantfood_armor_03",
]);

export class PlantWallnut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448fc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["wallnut","custom_wallnut","custom_wallnut2"],
    referencedClipsAndEvents: ["Play_Chomp_Soft", "plantfood_on"],
  });

  constructor(plantEntity, className = "PlantWallnut") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(8000);
  }

  cppResolveShieldMaxHp(board, prof = null, tierProps = null) {
    // PLANTPROPERTIES.json WallnutDefault / WallnutDefault2 Powers.List -> Type="Shield", Props="Shield16000" (PowerPropsShield @ 0x13bb7c8 +0x40)
    const p = this.m_plant || this.plant;
    const resolvedProf = prof || (p && p.profile) || null;
    if (resolvedProf && Number(resolvedProf.shieldHealth) > 0) {
      return Number(resolvedProf.shieldHealth);
    }
    const rawProps =
      tierProps ||
      (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) ||
      (resolvedProf && resolvedProf.rawProps) ||
      {};
    if (Number(rawProps.PlantFoodShieldHitpoints) > 0) {
      return Number(rawProps.PlantFoodShieldHitpoints);
    }
    const powerList = rawProps.Powers && Array.isArray(rawProps.Powers.List) ? rawProps.Powers.List : [];
    for (let i = 0; i < powerList.length; i++) {
      const entry = powerList[i];
      if (entry && String(entry.Type || "") === "Shield") {
        const m = /(\d+)/.exec(String(entry.Props || ""));
        if (m) return Number(m[1]);
      }
    }
    return 16000;
  }

  cppUpdateShieldArmorStage() {
    // Shield::UpdateArmorDamageIndex @ 0x143b0c8 -> PlantAnimRig_Wallnut::vfunc_68 (0xe219e8) & vfunc_69 (0xe21a1c) using sub_e217f4 (0xe217f4)
    const p = this.m_plant || this.plant;
    const sh = this.m_shield;
    if (!sh) return -1;
    const stageCount = WALLNUT_ARMOR_LAYERS.length;
    let nextIdx = -1;
    if (sh.hitpoints > 0 && sh.maxHitpoints > 0) {
      const lostRatio = (sh.maxHitpoints - sh.hitpoints) / sh.maxHitpoints;
      nextIdx = Math.max(0, Math.min(stageCount - 1, Math.trunc(lostRatio * stageCount)));
    }
    if (sh.damageIndex !== nextIdx) {
      sh.damageIndex = nextIdx;
      if (p) {
        p._wallnutArmorDamageIndex = nextIdx;
        p._wallnutActiveArmorLayer = nextIdx >= 0 ? WALLNUT_ARMOR_LAYERS[nextIdx] : "";
      }
    }
    return nextIdx;
  }

  cppSyncWallnutShieldTick(board, _dt) {
    // Synchronizes PlantWallnut state transitions (0xe20fbc) and live shield damage absorption (0xe20d3c -> 0x143b230)
    const p = this.m_plant || this.plant;
    if (!p) return false;
    if (!this._wallnutShieldReady) {
      this.initPlantFramework(board, null, null);
    }
    if (p._wallnutPfState === 5 && !(Number(p.pfTimer) > 0)) {
      this.onPlantFoodEnded(board);
    }
    const hasShield = this.hasPlantArmorShield();
    const stats = this.getPlantArmorShieldStats();
    if (hasShield && typeof p.pfArmorHp === "number" && p.pfArmorHp < stats.current) {
      const delta = stats.current - p.pfArmorHp;
      this.getWeaponSpawnOffset({ amount: delta }, null);
    } else if (!hasShield && Number(p.pfArmorHp) > 0 && this.m_shield) {
      this.m_shield.hitpoints = Number(p.pfArmorHp);
      this.m_shield.maxHitpoints = Math.max(Number(p.pfArmorMaxHp) || 0, this.m_shield.maxHitpoints);
      this.cppUpdateShieldArmorStage();
    }
    return false;
  }

  // PlantWallnut::vfunc_7 @ 0xe209cc
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // Allocates Shield (0x143a874 / 0x8ae4cc), reads PowerPropsShield max HP (+0x40 via 0x13bb7c8 -> 0x143b094), binds animRig (0x783f8c -> 0x143b0a0)
    const p = this.m_plant || this.plant;
    const maxShieldHp = this.cppResolveShieldMaxHp(board, prof, tierProps);
    const existingHp = p && Number(p.pfArmorHp) > 0 ? Number(p.pfArmorHp) : 0;
    this.m_shield = {
      hitpoints: existingHp,
      maxHitpoints: maxShieldHp,
      armorGroup: 0,
      damageIndex: -1,
    };
    this._wallnutShieldReady = true;
    if (p) {
      p._wallnutShield = this.m_shield;
    }
    this.cppUpdateShieldArmorStage();
    return 0;
  }

  // PlantWallnut::vfunc_15 @ 0xe21394
  playBeingEatenSound(board = null) {
    // Plays "Play_Chomp_Soft" via sub_10b0608(this->m_plant, "Play_Chomp_Soft", 0.0f)
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Chomp_Soft");
    }
    return "Play_Chomp_Soft";
  }

  // PlantWallnut::vfunc_40 @ 0xe20e14
  isInstantOrSingleUsePlant() {
    // Shield::CanReceiveTopUp @ 0x143b414: returns (shield->m_hitpoints != shield->m_maxHitpoints) for PF / First Aid eligibility
    if (!this.m_shield) {
      this.initPlantFramework(null, null, null);
    }
    return Number(this.m_shield.hitpoints) !== Number(this.m_shield.maxHitpoints);
  }

  // PlantWallnut::vfunc_41 @ 0xe20ed8
  activatePlantFood(board = null, pam = null, rigApi = null, prof = null, tierProps = null) {
    // sub_1274648 heals m_plant to full HP, sets state +0x9c = 5, calls PlantFramework::vfunc_41 (0x7c8834 -> PlantAnimRig_Wallnut::vfunc_49 @ 0xe21aa4 "plantfood_on"), and Shield::vfunc_13
    const p = this.m_plant || this.plant;
    if (!this._wallnutShieldReady || !this.m_shield) {
      this.initPlantFramework(board, prof, tierProps);
    }
    const maxShieldHp = this.cppResolveShieldMaxHp(board, prof, tierProps);
    this.m_shield.maxHitpoints = maxShieldHp;
    this.m_shield.hitpoints = maxShieldHp;
    this.cppUpdateShieldArmorStage();

    if (p) {
      p.hp = p.maxHp;
      p._wallnutPfState = 5;
      p.pfArmorMaxHp = maxShieldHp;
      p.pfArmorHp = maxShieldHp;
      p.pfArmor = true;
      p.pfHelmet = true;

      const resolvedPam = pam || (board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null);
      const resolvedRig = rigApi || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
      if (resolvedPam && resolvedPam.clips && resolvedPam.clips.plantfood_on && resolvedRig && typeof resolvedRig.getClipDuration === "function") {
        // PlantAnimRig_Wallnut @ 0xe21aa4 plays single one-shot "plantfood_on" (20f @ 30fps = 0.6667s)
        const onDurW = resolvedRig.getClipDuration(resolvedPam, "plantfood_on", 20.0 / 30.0);
        p._threePhasePfSeq = null;
        p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurW, loop: false }];
        p.pfTimer = onDurW;
        p.pfElapsed = 0;
        p._armorBreakOffTimer = 0;
      }
    }
    return maxShieldHp;
  }

  // PlantWallnut::vfunc_42 @ 0xe20fbc
  onPlantFoodEnded(_board = null) {
    // Calls PlantFramework::vfunc_42 (0x7c8cc4) and transitions m_plant state +0x9c from 5 back to 4 while retaining active Shield
    const p = this.m_plant || this.plant;
    if (p) {
      p._wallnutPfState = 4;
    }
    return 0;
  }

  // PlantWallnut::vfunc_49 @ 0xe20fe8
  hasPlantArmorShield() {
    // sub_143b36c @ 0x143b36c: returns (shield->m_hitpoints > 0.0f)
    if (!this.m_shield) return false;
    return Number(this.m_shield.hitpoints) > 0.0;
  }

  // PlantWallnut::vfunc_50 @ 0xe210ac
  getPlantArmorShieldStats(outCurrent = null, outMax = null) {
    // Writes (int32_t)shield->m_hitpoints (+0x18) and (int32_t)shield->m_maxHitpoints (+0x1c)
    const cur = this.m_shield ? Math.trunc(Number(this.m_shield.hitpoints) || 0) : 0;
    const max = this.m_shield ? Math.trunc(Number(this.m_shield.maxHitpoints) || 0) : 0;
    if (outCurrent && typeof outCurrent === "object") {
      outCurrent.current = cur;
      outCurrent.max = max;
    }
    if (outMax && typeof outMax === "object") {
      outMax.max = max;
    }
    return { current: cur, max };
  }

  // PlantWallnut::vfunc_77 @ 0xe20d3c
  getWeaponSpawnOffset(damageInfo = null, outResult = null) {
    // Shield::AbsorbDamage @ 0x143b230 (sub_7ca164): subtracts incoming damage from shield->m_hitpoints (+0x18) and returns overflow
    const p = this.m_plant || this.plant;
    const incoming = Math.max(0, Number(damageInfo && typeof damageInfo === "object" ? damageInfo.amount : damageInfo) || 0);
    let remainingDamage = incoming;
    if (this.m_shield && this.m_shield.hitpoints > 0.0) {
      const curShield = this.m_shield.hitpoints;
      if (incoming <= curShield) {
        this.m_shield.hitpoints = curShield - incoming;
        remainingDamage = 0.0;
      } else {
        remainingDamage = incoming - curShield;
        this.m_shield.hitpoints = 0.0;
      }
      if (p) {
        p.pfArmorHp = this.m_shield.hitpoints;
        if (this.m_shield.hitpoints <= 0.0) {
          p.pfArmor = false;
          p.pfHelmet = false;
        }
      }
      this.cppUpdateShieldArmorStage();
    }
    if (outResult && typeof outResult === "object") {
      outResult.amount = remainingDamage;
    }
    return remainingDamage;
  }

  // PlantWallnut::vfunc_81 @ 0xe211ec
  isPlantIncapacitated(_burnSource = null) {
    // sub_143b3ac @ 0x143b3ac: if shield->m_hitpoints > 0, sacrifices shield (Shield::vfunc_14) and blocks Explorer torch burn (sub_1273244)
    const p = this.m_plant || this.plant;
    if (this.m_shield && this.m_shield.hitpoints > 0.0) {
      this.m_shield.hitpoints = 0.0;
      if (p) {
        p.pfArmorHp = 0;
        p.pfArmor = false;
        p.pfHelmet = false;
      }
      this.cppUpdateShieldArmorStage();
      return true;
    }
    return false;
  }

  // PlantWallnut::vfunc_83 @ 0xe212c8
  isPlantPerformingSpecial(_smashSource = null) {
    // sub_143b3e0 @ 0x143b3e0: if shield->m_hitpoints > 0, sacrifices shield (Shield::vfunc_14) and absorbs Gargantuar smash
    const p = this.m_plant || this.plant;
    if (this.m_shield && this.m_shield.hitpoints > 0.0) {
      this.m_shield.hitpoints = 0.0;
      if (p) {
        p.pfArmorHp = 0;
        p.pfArmor = false;
        p.pfHelmet = false;
      }
      this.cppUpdateShieldArmorStage();
      return true;
    }
    return false;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantWallnut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
