// PlantElectricBlueberry.mjs
// Pure ES6 implementation of libPVZ2.so PlantElectricBlueberry.
// RTTI Inheritance: PlantElectricBlueberry -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2467a18 (121 virtual slots)
// Bound Solstice Entities: electricblueberry

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CONDITION_TARGET_GRID_TYPES = Object.freeze([
  "zombietarget_iceblock",
  "zombietarget_birthday_present",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveElectricBlueberryProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppResetBlueberryRechargeVisualState(self, board) {
  // Invokes PlantFramework::vfunc_48 (0x7c8bd0) -> Plant_GetAnimRig_0x783f8c -> PlantAnimRig::vfunc_45 (0x5c6aac):
  // sets m_plant state (+0x9c) = 9 and refreshes PlantAnimRig_ElectricBlueberry 4-stage recharge clip selection.
  const p = cppResolvePlantEntity(self);
  if (!p) {
    return 0;
  }
  p._ebFrameworkState = 9;
  p._ebStageIdx = -1;
  p._ebActiveClip = "";
  if (board && typeof board.time === "number") {
    p._ebClipStartT = board.time;
  }
  return 1;
}

function cppIsZombieGeneralTarget(z) {
  // Per PlantElectricBlueberry::vfunc_110 (0xf0af00) -> sub_b6eac8 (0xb6eac8, ZombieGeneralBase::GetRTClass)
  if (!z || typeof z !== "object") {
    return false;
  }
  if (z.isGeneralActor || z.isZombossMech) {
    return true;
  }
  if (typeof z.isKindOf === "function" && (z.isKindOf("ZombieGeneralBase") || z.isKindOf("ZombieZombossMech"))) {
    return true;
  }
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  return chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech");
}

function cppFindEncasedConditionTargetZombie(self, board, p) {
  // sub_f0a6e0 (0xf0a6e0): queries GridItem entities across {0, 0, 800, 600} (rodata 0x1ba9340 via sub_86f180 @ 0x86f180),
  // filters GridItemZombieConditionTarget (sub_1160a10 @ 0x1160a10) matching "zombietarget_iceblock" or "zombietarget_birthday_present".
  if (!board || !Array.isArray(board.gridItems)) {
    return null;
  }
  for (let i = 0; i < board.gridItems.length; i++) {
    const gi = board.gridItems[i];
    if (!gi || (gi.hp !== undefined && gi.hp <= 0)) continue;
    const gid = String(gi.typeName || gi.id || "").toLowerCase();
    const gChain = Array.isArray(gi.classChain) ? gi.classChain : [];
    const isCondTarget = gChain.includes("GridItemZombieConditionTarget") || CONDITION_TARGET_GRID_TYPES.includes(gid);
    if (!isCondTarget || !CONDITION_TARGET_GRID_TYPES.includes(gid)) continue;
    const linkedZ = gi.targetZombie || gi.ownerZombie || gi.linkedZombie || null;
    if (linkedZ && linkedZ.hp > 0 && !linkedZ.hypnotized && self.canTriggerAbilityNow(linkedZ)) {
      if (!p || typeof board._h2_isZombieAllowedForPlant !== "function" || board._h2_isZombieAllowedForPlant(linkedZ, p)) {
        return linkedZ;
      }
    }
  }
  return null;
}

function cppIsValidBlueberryZombie(self, board, p, z) {
  if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
    return false;
  }
  if (z.isGumObstacle || z.isPetActor) {
    return false;
  }
  if (!self.canTriggerAbilityNow(z)) {
    return false;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const rows = Number((shared && shared.ROWS) ?? 5);
  if (z.row < 0 || z.row >= rows || z.x > lawnX + 8.75 * cellW) {
    return false;
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  return true;
}

export class PlantElectricBlueberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467a18",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricBlueberry", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electricblueberry"],
    referencedClipsAndEvents: ["Play_LightningReed_Fire_PF", "Play_LightningReed_Fire", "attack"],
  });

  constructor(plantEntity, className = "PlantElectricBlueberry") {
    super(plantEntity, className);
    this.m_pfActive = false;
    this.m_lightningDamageFlag = 64;
    this.m_footprintPacked = 0x500000001;
    this.m_initialFrameworkState = 2;
  }

  // PlantElectricBlueberry::vfunc_7 @ 0xf0a5fc
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xf0a5fc: tail-calls PlantFramework::vfunc_48 (0x7c8bd0) to enter recharge state 9 and sync anim rig
    this.m_pfActive = false;
    this.m_lightningDamageFlag = this.blocksPlantFoodActivation();
    this.m_footprintPacked = this.getMultiTileFootprint();
    this.m_initialFrameworkState = this.getInitialFrameworkState();
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._ebDamageFlag = this.m_lightningDamageFlag;
      p._ebFootprintPacked = this.m_footprintPacked;
      p._ebInitialFrameworkState = this.m_initialFrameworkState;
    }
    return cppResetBlueberryRechargeVisualState(this, board);
  }

  // PlantElectricBlueberry::vfunc_18 @ 0xf0a8c8
  onPlantDying(board = null, prof = null, isPfOverride = null) {
    // 0xf0a8c8: checks PlantFramework::vfunc_39 (0x7c9e38) for Plant Food active state, spawns BlueberryZapCloud
    // via sub_f0a990 (0xf0a990) configured from ElectricBlueberryProps (Normal* vs PlantFood* bolt damage,
    // cloud speed, cooldown, target count, and target weights), resolves fire event name via vfunc_79 (0xf0ae6c),
    // and plays Wwise audio via sub_10b0608 (0x10b0608).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const isPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(this.m_pfActive || Number(p.pfTimer || 0) > 0);
    const props = cppResolveElectricBlueberryProps(b, p, prof && prof.tierProps);

    let pickZ = isPf ? null : (p._lockedBlueberryTarget || null);
    if (!isPf) {
      p._lockedBlueberryTarget = null;
    }
    if (!pickZ || !Array.isArray(b.zombies) || !b.zombies.includes(pickZ) || !cppIsValidBlueberryZombie(this, b, p, pickZ)) {
      if (typeof b._pickWeightedBlueberryTarget === "function") {
        pickZ = b._pickWeightedBlueberryTarget(p, prof, props);
      }
      if ((!pickZ || !this.canTriggerAbilityNow(pickZ)) && Array.isArray(b.zombies)) {
        pickZ = b.zombies.find((cand) => cppIsValidBlueberryZombie(this, b, p, cand)) || cppFindEncasedConditionTargetZombie(this, b, p);
      }
    }

    if (!pickZ) {
      if (!isPf) {
        p.fireTimer = Math.min(Number(p.fireTimer || 1.0), 1.0);
      }
      return 0;
    }

    const sfxName = this.spawnWeaponProjectile(isPf);
    if (sfxName && typeof b._playSfx === "function") {
      b._playSfx(sfxName);
    }

    const spawned = typeof b._spawnBlueberryCloud === "function"
      ? b._spawnBlueberryCloud(p, pickZ, isPf)
      : false;
    if (spawned && Array.isArray(b.blueberryClouds) && b.blueberryClouds.length > 0) {
      const cloud = b.blueberryClouds[b.blueberryClouds.length - 1];
      if (cloud) {
        cloud.damageFlagBit = this.blocksPlantFoodActivation();
        cloud.targetWeights = [
          Math.trunc(Number(props.WeightTargetNormalZombie ?? 1)),
          Math.trunc(Number(props.WeightTargetGargantuarZombie ?? 1)),
          Math.trunc(Number(props.WeightTargetOtherZombie ?? 1)),
        ];
      }
    }
    return 0;
  }

  // PlantElectricBlueberry::vfunc_33 @ 0xf0a650
  updatePlantExpiration(board = null, tierProps = null) {
    // 0xf0a650: calls PlantFramework::vfunc_33 (0x7c71e0 -> sub_127251c @ 0x127251c), falling back to sub_f0a6e0
    // (0xf0a6e0) for GridItemZombieConditionTarget ("zombietarget_iceblock" / "zombietarget_birthday_present").
    // If no target is available, schedules next check at TimeMgr::m_curTime + 1.0f (*(m_plant + 0xd0)) and returns 0.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveElectricBlueberryProps(b, p, tierProps);
    let targetZ = typeof b._pickWeightedBlueberryTarget === "function"
      ? b._pickWeightedBlueberryTarget(p, null, props)
      : null;
    if (targetZ && !this.canTriggerAbilityNow(targetZ)) {
      targetZ = null;
    }
    if (!targetZ && Array.isArray(b.zombies)) {
      targetZ = b.zombies.find((z) => cppIsValidBlueberryZombie(this, b, p, z)) || null;
    }
    if (!targetZ) {
      targetZ = cppFindEncasedConditionTargetZombie(this, b, p);
    }
    if (targetZ) {
      p._lockedBlueberryTarget = targetZ;
      return 1;
    }
    p._lockedBlueberryTarget = null;
    p.fireTimer = 1.0;
    return 0;
  }

  // PlantElectricBlueberry::vfunc_40 @ 0xf0a610
  isInstantOrSingleUsePlant() {
    // 0xf0a610: returns 1 (PlantElectricBlueberry accepts Plant Food activation)
    return 1;
  }

  // PlantElectricBlueberry::vfunc_42 @ 0xf0a618
  onPlantFoodEnded(board = null) {
    // 0xf0a618: calls PlantFramework::vfunc_42 (0x7c8cc4) and PlantFramework::vfunc_48 (0x7c8bd0)
    this.m_pfActive = false;
    return cppResetBlueberryRechargeVisualState(this, board);
  }

  // PlantElectricBlueberry::vfunc_58 @ 0xf0a608
  blocksPlantFoodActivation() {
    // 0xf0a608: returns 64 (0x40 lightning damage flag bitmask)
    return 64;
  }

  // PlantElectricBlueberry::vfunc_79 @ 0xf0ae6c
  spawnWeaponProjectile(isPfOverride = null) {
    // 0xf0ae6c: queries PlantFramework::vfunc_39 (0x7c9e38); returns "Play_LightningReed_Fire_PF" when Plant Food
    // is active, otherwise "Play_LightningReed_Fire".
    const p = cppResolvePlantEntity(this);
    const inPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(this.m_pfActive || (p && Number(p.pfTimer || 0) > 0));
    return inPf ? "Play_LightningReed_Fire_PF" : "Play_LightningReed_Fire";
  }

  // PlantElectricBlueberry::vfunc_96 @ 0xf0adfc
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xf0adfc: when finished clip string equals "attack" (len 6), invokes PlantFramework::vfunc_48 (0x7c8bd0)
    if (String(clipName || "") === "attack") {
      return cppResetBlueberryRechargeVisualState(this, board);
    }
    return 0;
  }

  // PlantElectricBlueberry::vfunc_110 @ 0xf0af00
  canTriggerAbilityNow(targetEntity = null) {
    // 0xf0af00: returns 1 when targetEntity is null or not an instance of ZombieGeneralBase (sub_b6eac8 @ 0xb6eac8)
    if (!targetEntity) {
      return 1;
    }
    return cppIsZombieGeneralTarget(targetEntity) ? 0 : 1;
  }

  // PlantElectricBlueberry::vfunc_112 @ 0xf0a644
  getMultiTileFootprint() {
    // 0xf0a644: returns 64-bit packed int32 pair (low = 1, high = 5)
    return 21474836481;
  }

  // PlantElectricBlueberry::vfunc_113 @ 0x101d620
  getInitialFrameworkState() {
    // 0x101d620: returns constant 2
    return 2;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantElectricBlueberry } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
