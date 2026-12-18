// PlantPeanut.mjs
// Pure ES6 implementation of libPVZ2.so PlantPeanut.
// RTTI Inheritance: PlantPeanut -> PlantPeashooter -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2461308 (122 virtual slots)
// Bound Solstice Entities: peanut

import { installCppCores } from "../core/CppCores.mjs";
import { PlantPeashooter } from "./PlantPeashooter.mjs";

function cppResolvePeanutEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetPeanutLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { cellW, cellH, boardToPx, bpxY };
}

function cppResolvePeanutProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

export class PlantPeanut extends PlantPeashooter {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461308",
    virtualSlotCount: 122,
    rttiChain: ["PlantPeanut", "PlantPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peanut"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPeanut") {
    super(plantEntity, className);
    this.m_shieldHealth = -1.0;
  }

  // PlantPeanut::vfunc_7 @ 0xecb2bc
  initPlantFramework(board = null, tierProps = null) {
    // 0xecb2bc: initializes shield health (+0x2c) to -1.0f (0xbf800000) and syncs shield to 0.0f
    this.m_shieldHealth = -1.0;
    return this.syncPeanutHeadDamageThreshold(0.0, board, tierProps);
  }

  // PlantPeanut::vfunc_15 @ 0xecb92c
  playBeingEatenSound(board = null, pan = 0) {
    // 0xecb92c -> sub_10b0608(m_plant, "Play_Chomp_Soft", 0.0f)
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Chomp_Soft", pan);
    }
    return "Play_Chomp_Soft";
  }

  // PlantPeanut::vfunc_18 @ 0xecba5c
  onPlantDying(board = null, so = null, footX = 0, footY = 0) {
    // 0xecba5c -> sub_1276144: suppresses normal shot while PF active; adds +20.0 BU Y offset when bottom head fires (PlantAnimRig_Peanut +0x424 != 0)
    const p = cppResolvePeanutEntity(this);
    if (!p) return null;
    if ((p.pfTimer || 0) > 0 || Boolean(p.peanutPfState)) {
      return null;
    }
    const { boardToPx, bpxY } = cppGetPeanutLayout();
    const twoHeads = Number(p.hp || 0) > Number(p.maxHp || 4000) * 0.5;
    p.peanutActiveHeads = twoHeads ? 2 : 1;
    const shootBottom = p._peanutNextShotBottom !== undefined
      ? Boolean(p._peanutNextShotBottom)
      : (!twoHeads || Boolean(p._peanutBottomToggle));
    if (p._peanutNextShotBottom === undefined) {
      p._peanutBottomToggle = twoHeads ? !p._peanutBottomToggle : true;
    }
    p._peanutNextShotBottom = undefined;
    const basePnX = Number((so && so[0]) ?? 23.0);
    const basePnY = Number((so && so[1]) ?? -37.0);
    const usePx = footX + basePnX * boardToPx;
    const usePy = shootBottom
      ? (footY + (basePnY + 20.0) * bpxY)
      : (footY + basePnY * bpxY);
    return { usePx, usePy, shootBottom };
  }

  // PlantPeanut::vfunc_19 @ 0xecba30
  getPlantReloadProgress(tierProps = null, board = null) {
    // 0xecba30: reads PlantAnimRig damage stage (+0x28c); returns 2.0f when top head is destroyed (damageStage > 1), else 1.0f
    const p = cppResolvePeanutEntity(this);
    if (!p) return 1.0;
    const props = cppResolvePeanutProps(board, p, null, tierProps);
    const maxHp = Number(p.maxHp || 4000);
    const hpFrac = maxHp > 0 ? (Number(p.hp ?? maxHp) / maxHp) : 1.0;
    const dmgStg = hpFrac > 0.75 ? 0 : hpFrac > 0.50 ? 1 : hpFrac > 0.25 ? 2 : 3;
    const twoHeads = dmgStg < 2;
    p.peanutDamageStage = dmgStg;
    p.peanutActiveHeads = twoHeads ? 2 : 1;
    const degRates = [
      Number(props.FirstDegradeRate || 0),
      Number(props.SecondDegradeRate || 0),
      Number(props.ThirdDegradeRate || 0),
      Number(props.FourthDegradeRate || 0),
    ];
    const degMult = degRates[dmgStg] > 0 ? degRates[dmgStg] : (dmgStg > 1 ? 2.0 : 1.0);
    p.fireInterval = Number(p.baseFireInterval || 0.7) * degMult;
    return degMult;
  }

  // PlantPeanut::vfunc_41 @ 0xecb890
  activatePlantFood(board = null, prof = null, tierProps = null, rigApi = null, pam = null) {
    // 0xecb890 -> sub_1274648 (heal full), sub_7d7c80 (PF stream), sub_ecb400 (+0x1c8 PlantFoodShieldHitpoints)
    const p = cppResolvePeanutEntity(this);
    if (!p) return 0;
    const props = cppResolvePeanutProps(board, p, prof, tierProps);
    const baseMax = Number(p.baseMaxHp || (prof && prof.hp) || p.maxHp || 4000);
    p.maxHp = baseMax;
    p.hp = baseMax;
    p.m_state = 5;
    const shieldHp = Math.max(
      1,
      Number((prof && prof.suffixStats && prof.suffixStats.PlantFoodShieldHitpoints) ?? props.PlantFoodShieldHitpoints ?? 4000)
    );
    p.pfArmorMaxHp = shieldHp;
    this.syncPeanutHeadDamageThreshold(shieldHp, board, props);

    const pfCnt = Math.max(1, Math.round(Number(p.pfProjectileCount || props.PlantFoodProjectileCount || 300)));
    const loopDurPn = Math.max(0.5, Number(p.pfDuration || props.PlantFoodDurationSeconds || 6.0));
    const onDurPn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 18.0 / 30.0) : (18.0 / 30.0);
    const offDurPn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 17.0 / 30.0) : (17.0 / 30.0);
    p.pendingShotTimer = -1;
    if (Array.isArray(p._pendingActionQueue)) p._pendingActionQueue.length = 0;
    p.pfTimer = onDurPn + loopDurPn + offDurPn;
    p.pfDurationActual = p.pfTimer;
    p.pfStreamRem = 0;
    p.peanutPfShotsRem = 0;
    p.pfAnimClip = "plantfood_on";
    p.pfAnimTime = 0;
    p.peanutPfState = {
      phase: "on",
      phaseRem: onDurPn,
      loopDur: loopDurPn,
      offDur: offDurPn,
      totalShots: pfCnt,
      shotsFired: 0,
      shotInterval: loopDurPn / pfCnt,
      shotAcc: 0,
    };
    return 1;
  }

  // PlantPeanut::vfunc_77 @ 0xecb6b0
  getWeaponSpawnOffset(incomingDmg = 0, board = null, tierProps = null) {
    // 0xecb6b0: intercepts DamageInfo (+0x8); deducts from m_shieldHealth (+0x2c) first and forwards overflow only if shield hits 0
    const dmg = Math.max(0, Number(incomingDmg || 0));
    const curShield = Number(this.m_shieldHealth > 0 ? this.m_shieldHealth : ((this.plant && this.plant.pfArmorHp) || 0));
    if (curShield > 0) {
      const nextShield = Math.max(0, curShield - dmg);
      const overflow = curShield - dmg < 0 ? -(curShield - dmg) : 0;
      this.syncPeanutHeadDamageThreshold(nextShield, board, tierProps);
      return nextShield > 0 ? 0 : overflow;
    }
    return dmg;
  }

  // PlantPeanut::vfunc_81 @ 0xecb9d0
  isPlantIncapacitated(board = null, tierProps = null) {
    // 0xecb9d0: if PF helmet shield (+0x2c) > 0, zeroes shield instead of killing plant (sub_1273244)
    const curShield = Number(this.m_shieldHealth > 0 ? this.m_shieldHealth : ((this.plant && this.plant.pfArmorHp) || 0));
    if (curShield > 0) {
      this.syncPeanutHeadDamageThreshold(0.0, board, tierProps);
      return 1;
    }
    return 0;
  }

  // PlantPeanut::vfunc_83 @ 0xecb9fc
  isPlantPerformingSpecial(board = null, tierProps = null) {
    // 0xecb9fc: returns 1 and breaks shield via isPlantIncapacitated when PF helmet is active, else 0
    const curShield = Number(this.m_shieldHealth > 0 ? this.m_shieldHealth : ((this.plant && this.plant.pfArmorHp) || 0));
    if (curShield > 0) {
      this.isPlantIncapacitated(board, tierProps);
      return 1;
    }
    return 0;
  }

  // PlantPeanut::vfunc_121 @ 0xecb2d4
  syncPeanutHeadDamageThreshold(newShieldHp = 0, board = null, tierProps = null) {
    // 0xecb2d4 -> sub_ecb400 & sub_ecb514: updates m_shieldHealth (+0x2c) and helmet degrade index ((max - cur) / max * 3.0f)
    const p = cppResolvePeanutEntity(this);
    const props = cppResolvePeanutProps(board, p, null, tierProps);
    const clamped = Number(newShieldHp) > 0 ? Number(newShieldHp) : 0.0;
    if (this.m_shieldHealth !== clamped) {
      this.m_shieldHealth = clamped;
    }
    if (p) {
      const shieldMax = Math.max(1, Number(p.pfArmorMaxHp || props.PlantFoodShieldHitpoints || 4000));
      p.pfArmorHp = clamped;
      p.pfArmor = clamped > 0;
      p.pfHelmet = clamped > 0;
      const ratioIdx = Math.trunc(((shieldMax - clamped) / shieldMax) * 3.0);
      p.peanutHelmetDamageIndex = clamped > 0 ? Math.min(2, Math.max(0, ratioIdx)) : -1;
      return p.peanutHelmetDamageIndex;
    }
    return clamped > 0 ? 0 : -1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPeanut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
