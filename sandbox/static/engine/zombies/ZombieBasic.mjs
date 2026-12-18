/**
 * ZombieBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBasic.
 * RTTI Inheritance: ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23defb8 (206 virtual slots)
 * Bound Solstice Entities: tutorial, minesetter, minesetter_armor1, minesetter_armor2, minesetter_armor4, tutorial_cleo, tutorial_armor1, tutorial_armor2, tutorial_armor4, tutorial_flag
 */
import { Zombie } from "./Zombie.mjs";

// Inline helm equipment codes checked in ZombieBasic::vfunc_186 (0xaec8a0), vfunc_187 (0xaecc0c),
// vfunc_204 (0xb53664), and vfunc_205 (0xb53780):
//   1  -> Cone plastic helm ("Play_impact_plastic", ARMORTYPES.json ConeDefault ImpactSoundEvent)
//   2  -> Bucket / metallic helm ("Play_impact_shieldhit", ARMORTYPES.json BucketDefault ImpactSoundEvent)
//   16 -> Alt plastic / brick / iceblock helm ("Play_impact_plastic", ZombieBasic::vfunc_186 0xaec8a0)
const BASIC_HELM_CODES = Object.freeze([1, 2, 16]);

// Non-helm basic equipment codes (flag stick variants) checked in ZombieBasic::vfunc_204 (0xb53664)
const BASIC_FLAG_CODES = Object.freeze([4]);

// Minimum replay throttle passed to sub_10b0608 (0x10b0608) in ZombieBasic::vfunc_186 (0xaec8a0)
const ARMOR_IMPACT_SOUND_THROTTLE_SEC = 0.1;

// DamageInfo+0x11 bit 7 (uint32 flags bit 15 = 0x8000) mute mask in ZombieBasic::vfunc_186 (0xaec8a0)
const DAMAGE_FLAG_MUTE_ARMOR_IMPACT = 0x8000;

// Dropped helm particle scale factor in ZombieAnimRig_Basic::vfunc_71 (0x13445ec)
const DROPPED_HELM_PARTICLE_SCALE = 0.75;

// Binary-verified ZombieAnimRig_Basic subclass layer tables (slots 55, 56, 57, 73, 75, 76, 77, 78, 79, 81, 83)
const DEFAULT_RIG_LAYER_SPEC = Object.freeze({
  // ZombieAnimRig_Tutorial::vfunc_55 (0x12e3914)
  head: Object.freeze(["zombie_skull", "zombie_jaw"]),
  // ZombieAnimRig_Tutorial::vfunc_56 (0x12e3a58)
  outerArmLower: Object.freeze([
    "zombie_arm_outer_lower",
    "zombie_hand_outer_01",
    "zombie_hand_outer_02",
    "zombie_hand_outer_03",
  ]),
  // ZombieAnimRig_Tutorial::vfunc_57 (0x12e3bec): [intactUpperArm, exposedUpperBone]
  outerArmUpper: Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]),
  flagLayers: Object.freeze([]),
  innerNonFlagLayers: Object.freeze([]),
  // ZombieAnimRig_Tutorial::vfunc_76 (0x12e3d70)
  cone: Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]),
  // ZombieAnimRig_Tutorial::vfunc_77 (0x12e3f44)
  bucket: Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]),
  // ZombieAnimRig_Basic::vfunc_81 (0x5dba38)
  altHelm: Object.freeze(["zombie_armor_brick_norm", "zombie_armor_brick_damage_01", "zombie_armor_brick_damage_02"]),
  hideUnderHelm: Object.freeze([]),
});

const RIG_BASIC_LAYER_SPECS = Object.freeze({
  ZombieAnimRig_Tutorial: DEFAULT_RIG_LAYER_SPEC,
  // ZombieAnimRig_TutorialBirthday::vfunc_55 (0x12e459c)
  ZombieAnimRig_TutorialBirthday: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_skull", "zombie_jaw", "Birthday_Hat"]),
  }),
  // ZombieAnimRig_TutorialSpring::vfunc_55 (0x12e4b4c), vfunc_67 (0x12e4a6c), vfunc_83 (0x12e4cb8)
  ZombieAnimRig_TutorialSpring: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_skull", "zombie_jaw", "bunny_ears"]),
    hideUnderHelm: Object.freeze(["bunny_ears"]),
  }),
  // ZombieAnimRig_TutorialSummer::vfunc_73 (0x12e5078), vfunc_75 (0x12e51d8)
  ZombieAnimRig_TutorialSummer: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    flagLayers: Object.freeze(["flag_01", "flag_stick_base", "sparkler"]),
    innerNonFlagLayers: Object.freeze(["sparkler_glow", "sparkle_circle"]),
  }),
  // ZombieAnimRig_EgyptBasic::vfunc_55 (0x734c78), vfunc_56 (0x734db0), vfunc_57 (0x734fc0)
  ZombieAnimRig_EgyptBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_egypt_skull", "zombie_egypt_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_egypt_arm_outer_lower",
      "zombie_egypt_hand_outer_01",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ]),
    outerArmUpper: Object.freeze(["zombie_egypt_arm_outer_upper", "zombie_egypt_arm_outer_upper_bone"]),
  }),
  // ZombieAnimRig_EgyptFlag::vfunc_55 (0x5db328), vfunc_56 (0x5db5f8), vfunc_57 (0x5db774)
  ZombieAnimRig_EgyptFlag: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_egyptflag_skull", "zombie_egyptflag_jaw"]),
    outerArmLower: Object.freeze(["zombie_egyptflag_arm_outer_lower", "zombie_egyptflag_hand_outer"]),
    outerArmUpper: Object.freeze(["zombie_egyptflag_arm_outer_upper_01", "zombie_egyptflag_arm_outer_upper_02"]),
    cone: Object.freeze([]),
    bucket: Object.freeze([]),
  }),
  // ZombieAnimRig_PirateBasic::vfunc_55 (0x145f554), vfunc_56 (0x145f6d8), vfunc_57 (0x145f904), vfunc_76 (0x145fab8)
  ZombieAnimRig_PirateBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_pirate_basic_skull", "zombie_pirate_basic_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_pirate_basic_arm_outer_lower",
      "zombie_pirate_basic_hand_outer_01",
      "zombie_pirate_basic_hand_outer_02",
      "zombie_hand_outer_01",
    ]),
    outerArmUpper: Object.freeze([
      "zombie_pirate_basic_arm_outer_upper_01",
      "zombie_pirate_basic_arm_outer_upper_02",
    ]),
    cone: Object.freeze([
      "zombie_pirate_armor_cone_norm",
      "zombie_pirate_armor_cone_damage_01",
      "zombie_pirate_armor_cone_damage_02",
    ]),
  }),
  // ZombieAnimRig_PirateFlag::vfunc_55 (0x6daaf8), vfunc_56 (0x6dac7c), vfunc_57 (0x6daea8)
  ZombieAnimRig_PirateFlag: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_pirate_basic_skull", "zombie_pirate_basic_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_pirate_basic_arm_outer_lower",
      "zombie_pirate_basic_hand_outer_01",
      "zombie_pirate_basic_hand_outer_02",
      "zombie_hand_outer_01",
    ]),
    outerArmUpper: Object.freeze([
      "zombie_pirate_basic_arm_outer_upper_01",
      "zombie_pirate_basic_arm_outer_upper_02",
    ]),
    cone: Object.freeze([]),
    bucket: Object.freeze([]),
  }),
  // ZombieAnimRig_CowboyBasic::vfunc_55 (0x10444fc), vfunc_56 (0x1044638), vfunc_57 (0x10447fc)
  ZombieAnimRig_CowboyBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_west_skull", "zombie_west_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_west_arm_outer_lower",
      "zombie_west_hand_outer",
      "zombie_west_hand_outer_upper",
    ]),
    outerArmUpper: Object.freeze(["zombie_west_arm_outer_upper_01", "zombie_west_arm_outer_upper_02"]),
  }),
  // ZombieAnimRig_CowboyFlag::vfunc_55 (0x668c8c), vfunc_56 (0x668dc8), vfunc_57 (0x668f8c)
  ZombieAnimRig_CowboyFlag: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_west_skull", "zombie_west_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_west_arm_outer_lower",
      "zombie_west_hand_outer",
      "zombie_west_hand_outer_upper",
    ]),
    outerArmUpper: Object.freeze(["zombie_west_arm_outer_upper_01", "zombie_west_arm_outer_upper_02"]),
    cone: Object.freeze([]),
    bucket: Object.freeze([]),
  }),
  // ZombieAnimRig_FutureBasic::vfunc_55 (0x63d59c)
  ZombieAnimRig_FutureBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]),
  }),
  // ZombieAnimRig_DarkBasic::vfunc_55 (0x112d7bc), vfunc_78 (0x112e010)
  ZombieAnimRig_DarkBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]),
    altHelm: Object.freeze(["zombie_armor_crown_norm", "zombie_armor_crown_damage_01", "zombie_armor_crown_damage_02"]),
  }),
  // ZombieAnimRig_DarkFlag::vfunc_55 (0xcee430)
  ZombieAnimRig_DarkFlag: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]),
    cone: Object.freeze([]),
    bucket: Object.freeze([]),
  }),
  // ZombieAnimRig_BeachBasic::vfunc_55 (0x1060054)
  ZombieAnimRig_BeachBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_jaw", "zombie_skull", "zombie_pupil", "zombie_hair"]),
  }),
  // ZombieAnimRig_BeachFlag::vfunc_55 (0x145ee08), vfunc_56 (0x145ef70)
  ZombieAnimRig_BeachFlag: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_basic_skull", "zombie_basic_jaw", "zombie_pupil"]),
    outerArmLower: Object.freeze([
      "zombie_basic_arm_outer_lower",
      "zombie_basic_hand_outer_01",
      "zombie_basic_hand_outer_02",
    ]),
    cone: Object.freeze([]),
    bucket: Object.freeze([]),
  }),
  // ZombieAnimRig_IceAgeBasic::vfunc_79 (0x1160700)
  ZombieAnimRig_IceAgeBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    altHelm: Object.freeze([
      "zombie_armor_iceblock_norm",
      "zombie_armor_iceblock_damage1",
      "zombie_armor_iceblock_damage2",
    ]),
  }),
  // ZombieAnimRig_LostCityBasic::vfunc_55 (0xb97c98)
  ZombieAnimRig_LostCityBasic: DEFAULT_RIG_LAYER_SPEC,
  // ZombieAnimRig_RomanBasic::vfunc_55 (0x748070), vfunc_73 (0x7484d0), vfunc_75 (0x748884), vfunc_81 (0x748e00)
  ZombieAnimRig_RomanBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]),
    flagLayers: Object.freeze([
      "flag_stick",
      "zombie_hand_inner_01_flag",
      "zombie_hand_inner_02_flag",
      "zombie_hand_inner_03_flag",
      "zombie_hand_inner3b_flag",
      "zombie_hand_inner4b_flag",
      "zombie_hand_inner_05_flag",
      "zombie_arm_inner_upper_flag",
      "zombie_arm_inner_lower_flag",
      "flag_buckle",
    ]),
    innerNonFlagLayers: Object.freeze([
      "zombie_arm_inner_lower",
      "zombie_arm_inner_upper",
      "zombie_hand_inner",
      "zombie_hand_inner_01",
      "zombie_hand_inner_02",
    ]),
    altHelm: Object.freeze([
      "zombie_armor_brick_norm",
      "zombie_armor_brick_damage_01",
      "zombie_armor_brick_damage_02",
      "zombie_armor_brick_damage_03",
      "zombie_armor_brick_damage_04",
      "zombie_armor_brick_damage_05",
    ]),
  }),
  // ZombieAnimRig_ZCorpBasic::vfunc_55 (0x129c3e0), vfunc_56 (0x129c520), vfunc_57 (0x129c750), vfunc_73 (0x129c8d4), vfunc_75 (0x129cb9c)
  ZombieAnimRig_ZCorpBasic: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_corporate_skull", "zombie_corporate_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_corporate_arm_outer_lower",
      "zombie_corporate_hand_outer_01",
      "zombie_corporate_hand_outer_02",
      "zombie_corporate_hand_outer_03",
    ]),
    outerArmUpper: Object.freeze([
      "zombie_corporate_corporate_arm_outer_upper",
      "zombie_corporate_arm_outer_upper_bone",
    ]),
    flagLayers: Object.freeze([
      "flag_stick",
      "zombie_corporate_hand_inner_02_flag",
      "zombie_corporate_arm_inner_lower_flag",
      "zombie_corporate_arm_inner_upper_flag",
      "zombie_corporate_hand_inner_flag",
      "zombie_corporate_hand_inner_flag4b",
    ]),
    innerNonFlagLayers: Object.freeze([
      "zombie_corporate_arm_inner_lower",
      "zombie_corporate_arm_inner_upper",
      "zombie_corporate_hand_inner_02",
      "corporate_coffee_mug",
      "zombie_corporate_hand_inner_01",
    ]),
  }),
  // ZombieAnimRig_ZCorpFem::vfunc_55 (0x129cfa0), vfunc_56 (0x129d124), vfunc_57 (0x129d364)
  ZombieAnimRig_ZCorpFem: Object.freeze({
    ...DEFAULT_RIG_LAYER_SPEC,
    head: Object.freeze(["zombie_corporatefem_skull", "zombie_corporatefem_jaw"]),
    outerArmLower: Object.freeze([
      "zombie_corporatefem_arm_outer_lower",
      "zombie_corporatefem_hand_outer_01",
      "zombie_corporatefem_hand_outer_02",
      "zombie_corporatefem_hand_outer_03",
    ]),
    outerArmUpper: Object.freeze([
      "zombie_corporatefem_arm_outer_upper",
      "zombie_corporatefem_arm_outer_upper_bone",
    ]),
  }),
});

function getRigLayerSpec(zombie) {
  const rigCls = String((zombie && zombie.animRigClass) || "ZombieAnimRig_Tutorial");
  return RIG_BASIC_LAYER_SPECS[rigCls] || DEFAULT_RIG_LAYER_SPEC;
}

function getActiveBasicHelmArmor(zombie) {
  const list = zombie && Array.isArray(zombie.armors) ? zombie.armors : [];
  for (let i = 0; i < list.length; i++) {
    const ar = list[i];
    if (!ar || ar.broken || !(Number(ar.hp) > 0)) continue;
    const rawFlags = ar.flags || ar.ArmorFlags || [];
    const hasHelmFlag =
      Array.isArray(rawFlags) && rawFlags.some((f) => String(f).toLowerCase() === "helm");
    if (hasHelmFlag || !ar.isShield) return ar;
  }
  return null;
}

function isBasicFlagVariant(zombie) {
  if (!zombie) return false;
  if (zombie.isFlag) return true;
  const ft = String(
    zombie.flagType ||
      (zombie.obb && zombie.obb.type && zombie.obb.type.objdata && zombie.obb.type.objdata.FlagType) ||
      ""
  ).toLowerCase();
  return ft === "flag_normal" || ft === "flag_veteran";
}

// Maps OBB ArmorPropertySheet / ZombieType FlagType to Zombie::i32_7c equipment code
// checked in ZombieBasic::vfunc_186 (0xaec8a0), vfunc_187 (0xaecc0c), vfunc_204 (0xb53664), vfunc_205 (0xb53780).
function deriveBasicEquipmentCode(zombie) {
  const ar = getActiveBasicHelmArmor(zombie);
  if (ar) {
    const impact = String(ar.impactSoundEvent || ar.ImpactSoundEvent || "").trim();
    const aType = String(ar.armorType || ar.ArmorType || ar.type || ar.id || "").toLowerCase();
    const rawFlags = ar.flags || ar.ArmorFlags || [];
    const isMetallic =
      Array.isArray(rawFlags) && rawFlags.some((f) => String(f).toLowerCase() === "metallic");
    if (impact === "Play_impact_shieldhit" || isMetallic || /bucket|knight|crown/.test(aType)) {
      return 2;
    }
    if (/cone/.test(aType)) {
      return 1;
    }
    return 16;
  }
  if (isBasicFlagVariant(zombie)) {
    return 4;
  }
  return 0;
}

// Reproduces Zombie::vfunc_53 (0xc41108) + Zombie::vfunc_194 (0xc40f20) ArmDropFraction + OBB ArmorLayerHealth
// so ZombieBasic::vfunc_177 (0xb5362c) and ZombieBasic::vfunc_205 (0xb53780) detect every armor/body stage change.
function computeBasicDamageVisualStage(zombie, board) {
  let helmStage = 0;
  const ar = getActiveBasicHelmArmor(zombie);
  if (ar) {
    const maxA = Math.max(1, Number(ar.maxHp || ar.baseHealth || ar.hp || 1));
    const ratio = Math.max(0, Math.min(1, Number(ar.hp || 0) / maxA));
    const thresholds =
      Array.isArray(ar.layerHealth) && ar.layerHealth.length
        ? ar.layerHealth
        : Array.isArray(ar.ArmorLayerHealth) && ar.ArmorLayerHealth.length
          ? ar.ArmorLayerHealth
          : [0.67, 0.33]; // ARMORTYPES.json ConeDefault / BucketDefault ArmorLayerHealth
    for (let i = 0; i < thresholds.length; i++) {
      if (ratio <= Number(thresholds[i])) {
        helmStage = i + 1;
      }
    }
  }

  let armFrac = Number(zombie && zombie.armDropFraction);
  if (!Number.isFinite(armFrac)) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(zombie) : null;
    const props = (zm && zm.props) || (zombie && zombie.rawProps) || {};
    armFrac = Number(props.ArmDropFraction ?? 0.5); // Zombie::vfunc_194 (0xc40f20)
  }

  const maxHp = Math.max(1, Number((zombie && zombie.maxHp) || 190));
  const curHp = Math.max(0, Number((zombie && zombie.hp) ?? maxHp));
  const headLost = Boolean(
    zombie && (zombie.headDropped || zombie.bleedingOut || zombie.dyingHeadless || curHp <= 0)
  );
  const armLost = Boolean(
    zombie && (zombie.armDropped || (armFrac > 0 && curHp / maxHp <= armFrac))
  );
  const bodyStage = headLost ? 2 : armLost ? 1 : 0;
  return ((bodyStage & 0xf) << 4) | (helmStage & 0xf);
}

function getHelmLayersForCode(spec, ar, helmCode) {
  const arLayers = ar && (ar.layers || ar.ArmorLayers);
  if (Array.isArray(arLayers) && arLayers.length > 0) return arLayers;
  if (helmCode === 1) return spec.cone;
  if (helmCode === 2) return spec.bucket;
  if (helmCode === 16) return spec.altHelm;
  return [];
}

// Reproduces ZombieAnimRig_Basic::vfunc_67 (0x1344258) & ZombieAnimRig_TutorialSpring::vfunc_67 (0x12e4a6c)
function setRigHelmCode(zombie, rig, helmCode) {
  if (!rig) return;
  const code = Number(helmCode) | 0;
  rig.m_basicHelmCode = code;
  if (code !== 0 && String((zombie && zombie.animRigClass) || "") === "ZombieAnimRig_TutorialSpring") {
    // ZombieAnimRig_TutorialSpring::vfunc_67 (0x12e4a6c): *(uint8_t*)(this + 0x2a8) = 1 when arg1 != 0
    rig.m_springHadHelmAtSpawn = true;
  }
}

// Reproduces ZombieAnimRig_Basic::vfunc_68 (0x1344260)
function setRigHelmDamageStage(rig, stageVal) {
  if (!rig) return;
  rig.m_basicHelmDamageStage = (Number(stageVal) | 0) & 0xf;
}

// Reproduces ZombieAnimRig_Basic::vfunc_53 (0x13446b8) + ZombieAnimRig_TutorialSpring::vfunc_83 (0x12e4cb8)
function rebuildBasicAnimRigLayers(zombie, rig) {
  const spec = getRigLayerSpec(zombie);
  const hidden = new Set();
  const visible = new Set();

  const stageVal = Number((zombie && zombie.i32_448) || 0);
  const bodyStage = (stageVal >> 4) & 0xf;
  const helmCode = Number((rig && rig.m_basicHelmCode) ?? (zombie && zombie.i32_7c) ?? 0) | 0;
  const helmStage = Number((rig && rig.m_basicHelmDamageStage) ?? (stageVal & 0xf)) | 0;

  // Body head & outer arm layer visibility (slots 55, 56, 57)
  if (bodyStage >= 2) {
    for (let i = 0; i < spec.head.length; i++) hidden.add(spec.head[i]);
  } else {
    for (let i = 0; i < spec.head.length; i++) visible.add(spec.head[i]);
  }
  if (bodyStage >= 1) {
    for (let i = 0; i < spec.outerArmLower.length; i++) hidden.add(spec.outerArmLower[i]);
    if (spec.outerArmUpper[0]) hidden.add(spec.outerArmUpper[0]);
    if (spec.outerArmUpper[1]) visible.add(spec.outerArmUpper[1]);
  } else {
    for (let i = 0; i < spec.outerArmLower.length; i++) visible.add(spec.outerArmLower[i]);
    if (spec.outerArmUpper[0]) visible.add(spec.outerArmUpper[0]);
    if (spec.outerArmUpper[1]) hidden.add(spec.outerArmUpper[1]);
  }

  // Flag vs non-flag inner arm layers (slots 73 & 75)
  const isFlag = BASIC_FLAG_CODES.includes(Number(zombie && zombie.i32_7c) | 0) || isBasicFlagVariant(zombie);
  const hideFlagGroup = isFlag ? spec.innerNonFlagLayers : spec.flagLayers;
  const showFlagGroup = isFlag ? spec.flagLayers : spec.innerNonFlagLayers;
  for (let i = 0; i < hideFlagGroup.length; i++) hidden.add(hideFlagGroup[i]);
  for (let i = 0; i < showFlagGroup.length; i++) visible.add(showFlagGroup[i]);

  // Helm damage stage layers (slots 76, 77, 78, 79, 81)
  const ar = getActiveBasicHelmArmor(zombie);
  const allHelmGroups = [spec.cone, spec.bucket, spec.altHelm];
  for (let gi = 0; gi < allHelmGroups.length; gi++) {
    const grp = allHelmGroups[gi];
    for (let li = 0; li < grp.length; li++) hidden.add(grp[li]);
  }
  let activeHelmLayer = "";
  if (BASIC_HELM_CODES.includes(helmCode)) {
    const helmLayers = getHelmLayersForCode(spec, ar, helmCode);
    if (helmLayers.length > 0) {
      const clampedIdx = Math.max(0, Math.min(helmLayers.length - 1, helmStage));
      activeHelmLayer = helmLayers[clampedIdx];
      hidden.delete(activeHelmLayer);
      visible.add(activeHelmLayer);
    }
    // ZombieAnimRig_TutorialSpring::vfunc_83 (0x12e4cb8): hide bunny_ears under active helm
    for (let i = 0; i < spec.hideUnderHelm.length; i++) {
      hidden.add(spec.hideUnderHelm[i]);
      visible.delete(spec.hideUnderHelm[i]);
    }
  } else if (rig && rig.m_springHadHelmAtSpawn && spec.hideUnderHelm.length > 0) {
    // ZombieAnimRig_TutorialSpring::vfunc_67 (0x12e4a6c) + vfunc_40 (0x12e4a7c)
    for (let i = 0; i < spec.hideUnderHelm.length; i++) {
      hidden.add(spec.hideUnderHelm[i]);
      visible.delete(spec.hideUnderHelm[i]);
    }
  }

  const snapshot = {
    bodyStage,
    helmCode,
    helmStage,
    activeHelmLayer,
    hiddenLayers: Array.from(hidden),
    visibleLayers: Array.from(visible),
  };
  if (rig) {
    rig.m_basicLayerState = snapshot;
    rig.m_basicActiveHelmLayer = activeHelmLayer;
  }
  if (zombie) {
    zombie._basicLayerState = snapshot;
  }
  return snapshot;
}

// Reproduces ZombieAnimRig_Basic::vfunc_71 (0x13445ec) dropped helm particle descriptor
function createRigDroppedHelmParticle(zombie, rig, armorCode) {
  const spec = getRigLayerSpec(zombie);
  const layers = getHelmLayersForCode(spec, null, armorCode);
  const stageIdx = Math.max(
    0,
    Math.min(
      Math.max(0, layers.length - 1),
      Number((rig && rig.m_basicHelmDamageStage) ?? Math.max(0, layers.length - 1))
    )
  );
  const droppedLayer = layers[layers.length - 1] || layers[stageIdx] || "";
  const particle = {
    armorCode: Number(armorCode) | 0,
    layer: droppedLayer,
    clip: "particles",
    scale: DROPPED_HELM_PARTICLE_SCALE,
  };
  if (rig) {
    rig.m_lastDroppedHelmParticle = particle;
  }
  if (zombie) {
    zombie._lastDroppedArmorParticle = particle;
  }
  return particle;
}

export class ZombieBasic extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23defb8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tutorial","minesetter","minesetter_armor1","minesetter_armor2","minesetter_armor4","tutorial_cleo","tutorial_armor1","tutorial_armor2","tutorial_armor4","tutorial_flag","mummy","mummy_armor1","mummy_armor2","mummy_armor4","mummy_flag","camel_almanac","pharaoh_idle","pharaoh_basic","pirate","pirate_armor1","pirate_armor2","pirate_armor4","pirate_flag","cowboy"],
    referencedClipsAndEvents: ["Play_impact_shieldhit","Play_impact_plastic"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBasic" });
    this.i32_68 = 0;
    this.i32_7c = deriveBasicEquipmentCode(this);
    this.i32_448 = 0;
  }

  // ZombieBasic::vfunc_169 @ 0xb53770
  setupFromProps(board = null, _zProps = null) {
    // ZombieBasic::vfunc_169 (0xb53770): reset cached visual stage (+0x448 = 0) and apply initial rig layers
    this.i32_68 = Number(this.i32_68) | 0;
    this.i32_7c = deriveBasicEquipmentCode(this);
    this.i32_448 = 0;
    return this.applyBodyDamageLayers(board);
  }

  // ZombieBasic::vfunc_177 @ 0xb5362c
  initDamageVisualStage(board = null) {
    // ZombieBasic::vfunc_177 (0xb5362c): query Zombie::vfunc_53 (0xc41108), store in +0x448, and call slot 204
    this.i32_7c = deriveBasicEquipmentCode(this);
    this.i32_448 = computeBasicDamageVisualStage(this, board);
    return this.applyBodyDamageLayers(board);
  }

  // ZombieBasic::vfunc_186 @ 0xaec8a0
  getArmorImpactSound(damageInfo = null, board = null) {
    // ZombieBasic::vfunc_186 (0xaec8a0, called by 0xaec6e4):
    // 1. Check mute bit (*(uint8_t*)(dmg + 0x11) & 0x80) == 0 (flags & 0x8000 == 0)
    // 2. Skip if attacker->IsKindOf(Zombie) (sub_c36fe4 @ 0xc36fe4)
    // 3. Dispatch on i32_7c: 1 or 16 -> "Play_impact_plastic", 2 -> "Play_impact_shieldhit" (sub_10b0608, 0.1f)
    // 4. Set this->i32_68 |= 2, then always invoke refreshDamageVisualStage (slot 205 @ 0xb53780)
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    const muted = (flags & DAMAGE_FLAG_MUTE_ARMOR_IMPACT) !== 0 || Boolean(damageInfo && damageInfo.noSound);
    let soundEvent = null;

    if (!muted) {
      const attacker = damageInfo ? (damageInfo.source || damageInfo.attacker || null) : null;
      const attackerIsZombie = Boolean(
        attacker &&
          ((typeof attacker.isKindOf === "function" && attacker.isKindOf("Zombie")) ||
            typeof attacker.zombieClass === "string")
      );
      if (!attackerIsZombie) {
        const equipCode = Number(this.i32_7c) | 0;
        if (equipCode === 1 || equipCode === 16) {
          soundEvent = "Play_impact_plastic";
        } else if (equipCode === 2) {
          soundEvent = "Play_impact_shieldhit";
        }
        if (soundEvent) {
          this.i32_68 = (Number(this.i32_68) | 0) | 2;
          this._lastArmorImpactSound = soundEvent;
          const activeBoard = board || this.m_board || null;
          if (damageInfo && damageInfo.emitSound && activeBoard && typeof activeBoard._playSfx === "function") {
            const now = Number(activeBoard.time || activeBoard.animTime || 0);
            if (typeof this._lastArmorImpactTime !== "number" || now - this._lastArmorImpactTime >= ARMOR_IMPACT_SOUND_THROTTLE_SEC) {
              this._lastArmorImpactTime = now;
              activeBoard._playSfx(soundEvent);
            }
          }
        }
      }
    }

    this.refreshDamageVisualStage(board);
    return soundEvent;
  }

  // ZombieBasic::vfunc_187 @ 0xaecc0c
  spawnDroppedArmorParticle(armorCode = null, board = null) {
    // ZombieBasic::vfunc_187 (0xaecc0c): resolve ZombieAnimRig (0x6de754), verify armorCode in helm vector,
    // clear rig helm via ZombieAnimRig_Basic::vfunc_67(0) (0x1344258), spawn particle via vfunc_71 (0x13445ec),
    // then refresh rig layers via vfunc_53 (0x13446b8).
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const code = armorCode !== null && armorCode !== undefined ? (Number(armorCode) | 0) : (Number(this.i32_7c) | 0);
    let spawnedParticle = null;

    if (BASIC_HELM_CODES.includes(code)) {
      setRigHelmCode(this, rig, 0);
      spawnedParticle = createRigDroppedHelmParticle(this, rig, code);
      this.i32_7c = isBasicFlagVariant(this) ? 4 : 0;
      const activeBoard = board || this.m_board || null;
      if (
        spawnedParticle &&
        spawnedParticle.layer &&
        activeBoard &&
        typeof activeBoard.spawnDroppedZombiePart === "function" &&
        !Array.isArray(this.armors)
      ) {
        activeBoard.spawnDroppedZombiePart(this, "helm", spawnedParticle.layer);
      }
    }

    rebuildBasicAnimRigLayers(this, rig);
    return spawnedParticle;
  }

  // ZombieBasic::vfunc_204 @ 0xb53664
  applyBodyDamageLayers(_board = null) {
    // ZombieBasic::vfunc_204 (0xb53664): resolve ZombieAnimRig (0x6de754) and branch on i32_7c across
    // helm codes (vfunc_67 @ 0x1344258 + vfunc_68 @ 0x1344260 + vfunc_53 @ 0x13446b8),
    // flag codes (vfunc_53 @ 0x13446b8), or plain basic (vfunc_67(0) @ 0x1344258).
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const equipCode = Number(this.i32_7c) | 0;

    if (BASIC_HELM_CODES.includes(equipCode)) {
      setRigHelmCode(this, rig, equipCode);
      setRigHelmDamageStage(rig, Number(this.i32_448) | 0);
      if (equipCode !== 0) {
        return rebuildBasicAnimRigLayers(this, rig);
      }
      return null;
    }

    if (BASIC_FLAG_CODES.includes(equipCode)) {
      if (equipCode !== 0) {
        return rebuildBasicAnimRigLayers(this, rig);
      }
      return null;
    }

    setRigHelmCode(this, rig, 0);
    return rebuildBasicAnimRigLayers(this, rig);
  }

  // ZombieBasic::vfunc_205 @ 0xb53780
  refreshDamageVisualStage(board = null) {
    // ZombieBasic::vfunc_205 (0xb53780): compare Zombie::vfunc_53 (0xc41108) against cached i32_448;
    // when changed, update helm damage stage via vfunc_68 (0x1344260) if wearing basic helm,
    // rebuild rig layer visibility via vfunc_53 (0x13446b8), and commit i32_448.
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const activeEquip = deriveBasicEquipmentCode(this);
    if (activeEquip !== 0 || !BASIC_HELM_CODES.includes(Number(this.i32_7c) | 0)) {
      this.i32_7c = activeEquip;
    }
    const curStage = computeBasicDamageVisualStage(this, board);
    if (curStage !== (Number(this.i32_448) | 0)) {
      if (BASIC_HELM_CODES.includes(Number(this.i32_7c) | 0)) {
        setRigHelmDamageStage(rig, curStage);
      }
      const layerState = rebuildBasicAnimRigLayers(this, rig);
      this.i32_448 = curStage;
      return layerState;
    }
    return curStage;
  }
}
