/**
 * PlantWitchHazel.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWitchHazel.
 * RTTI Inheritance: PlantWitchHazel -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246d758 (121 virtual slots)
 * Bound Solstice Entities: witchhazel, puffball
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantWitchHazel extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d758",
    virtualSlotCount: 121,
    rttiChain: ["PlantWitchHazel", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["witchhazel", "puffball"],
    referencedClipsAndEvents: [
      "magic_left",
      "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT",
      "magic_right",
      "fumeshroom_appear",
      "POPANIM_EFFECTS_WITCH_HAZEL_BOLT",
      "toadstool_appear",
      "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT",
      "witchhazel_effect_left",
      "witchhazel_effect_right",
      "Play_WitchHazel_Fire_PF",
      "Play_WitchHazel_Fire",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_magicState = 2;
    this.m_magicChargeTime = 0.0;
    this.m_magicEffectsVisible = true;
    this.m_magicAttachments = {};
  }

  // Helper sub_f430f4 (0xf430f4): resolves WitchHazelProps for this plant
  resolveResolvesWitchHazelPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      MagicOffset: tierProps.MagicOffset || { x: 0.0, y: 0.0 },
      DecayDelay: Number(tierProps.DecayDelay ?? 0.5),
      BasicTransformationType: String(tierProps.BasicTransformationType || "puffshroom"),
      PlantfoodTransformationType: String(tierProps.PlantfoodTransformationType || "toadstool"),
      BasicTransformationLevel: Number(tierProps.BasicTransformationLevel ?? -1),
      PlantfoodTransformationLevel: Number(tierProps.PlantfoodTransformationLevel ?? -1),
      ZombieTransformationExcludelist: tierProps.ZombieTransformationExcludelist || { ListType: "excludelist", List: [] },
      ZombieTargetingExcludelist: tierProps.ZombieTargetingExcludelist || { ListType: "excludelist", List: [] },
    };
  }

  // Helper sub_f40e94 (0xf40e94): preloads transformation PlantType into resource cache
  resolvePreloadsTransformationPlantType(plantTypeName) {
    return String(plantTypeName || "");
  }

  // Helper sub_f41130 (0xf41130): updates magic charge state machine (0: charging, 1: fading in, 2: charged)
  resolveUpdatesMagicCharge(board = null) {
    const curTime = Number((board && board.elapsedTime) ?? 0);
    if (this.m_magicState === 0 && curTime >= this.m_magicChargeTime) {
      this.m_magicState = 2;
    }
    return this.m_magicState;
  }

  // Helper sub_f41884 (0xf41884): positions and updates attached magic spark PopAnim node
  resolvePositionsUpdatesAttached(slotName, locatorBone, offsetVec) {
    const att = this.m_magicAttachments[slotName];
    if (att) {
      att.locatorBone = locatorBone;
      att.offsetX = Number(offsetVec.x ?? -85.0);
      att.offsetY = Number(offsetVec.y ?? -95.0);
      att.visible = Boolean(this.m_magicEffectsVisible && this.m_magicState === 2);
    }
    return att || null;
  }

  // Helper sub_f42774 (0xf42774): strikes target zombie with Witch Hazel bolt and transforms or damages it
  resolveStrikesTargetZombie(targetZombie, damageAmount, boltPam, appearClip, targetPlantType, plantLevel, board = null) {
    const p = this.m_plant || this;
    if (!targetZombie) return false;
    const isPf = boltPam === "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT";
    if (board && typeof board._castWitchHazelOnZombie === "function") {
      board._castWitchHazelOnZombie(p, targetZombie, isPf);
      return true;
    }
    targetZombie._lastWitchHazelBolt = { boltPam, appearClip, targetPlantType, plantLevel, damageAmount };
    return true;
  }

  // Helpers for magic spark attachment, transformation lookup, and DarkWizard target priority
  // sub_6622f0 @ 0x6622f0
  updateAloeInternal(slotName) {
    this.m_magicAttachments[slotName] = { slot: slotName, pam: null, visible: false };
    return this.m_magicAttachments[slotName];
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamName) {
    return String(pamName);
  }

  // sub_6614f0 @ 0x6614f0
  updateAloeInternalSecondary(slotObj, pamName) {
    slotObj.pam = pamName;
    slotObj.visible = true;
    return slotObj;
  }

  // sub_5badac @ 0x5badac
  updateWitchHazelInternal(typeName) {
    return String(typeName || "");
  }

  // sub_5afa28 @ 0x5afa28
  resolveAfaAssignCopy(_prev, nextStr) {
    return String(nextStr);
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(ref) {
    return ref || null;
  }

  // sub_1366d8c @ 0x1366d8c
  checkIfZombieMatches(board, listSpec, zombie) {
    if (!listSpec || !zombie) return false;
    if (board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(listSpec, [zombie.id, zombie.typeName], zombie.classChain));
    }
    return false;
  }

  // sub_7c855c @ 0x7c855c
  invokeBaseHasTargetInWeaponRect(row, weaponIndex, scoreOut, filterOpts, footprint, board) {
    return this.selectPrimaryWeaponTarget(row, weaponIndex, scoreOut, filterOpts, footprint, board);
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ref) {
    return Boolean(ref && (typeof ref.hp !== "number" || ref.hp > 0));
  }

  // sub_afbdc8 @ 0xafbdc8
  updateWitchHazelInternalSecondary(zombie) {
    return Boolean(zombie && (zombie.isWizard || (Array.isArray(zombie.classChain) && zombie.classChain.includes("ZombieDarkWizard"))));
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board) {
    const p = this.m_plant || this;
    return board || (p && p.m_board) || null;
  }

  // sub_ab0740 @ 0xab0740
  updateWitchHazelInternalTertiary(board, row) {
    const totalRows = Number((board && board.rows) || 5);
    return row >= 0 && row < totalRows;
  }

  // sub_86f340 @ 0x86f340
  resolveEntityFinderBoardQuery(board, row) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && z.row === row);
  }

  // sub_c56b90 @ 0xc56b90
  resolveInternalStateHelper(z) {
    return Boolean(z && z.hp > 0 && !z.hypnotized);
  }

  // sub_c4d4cc @ 0xc4d4cc
  updateWitchHazelInternalQuaternary(z) {
    return Boolean(z && !z.isUnderDancerPiano);
  }

  // sub_c3e258 @ 0xc3e258
  resolveInternalStateHelperCheck(z) {
    return Boolean(z && !z.bleedingOut && !z.mowedDown);
  }

  // sub_12797c8 @ 0x12797c8
  updateWitchHazelInternalPhaseFive(z, filterOpts, minX) {
    if (filterOpts && (Number(filterOpts.flags || 0) & 2) !== 0 && Number(z.x || 0) <= minX) return false;
    return true;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(z) {
    return z || null;
  }

  // sub_14d90ec @ 0x14d90ec
  copyWeakPtrHandle(z) {
    return z || null;
  }

  // sub_12714fc @ 0x12714fc
  resolveFcRollMT(plant) {
    if (plant) plant.m_attackQueued = true;
    return true;
  }

  // vfunc_7 @ 0xf40aa4
  initPlantFramework(board = null) {
    const props = this.resolveResolvesWitchHazelPropsThis(board);
    // Preloads BasicTransformationType (+464) and PlantfoodTransformationType (+488) via _sub_f40e94,
    // attaches "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT" to "magic_left" and "magic_right" via sub_6622f0 / sub_105cef0 / sub_6614f0
    this.resolvePreloadsTransformationPlantType(props.BasicTransformationType);
    this.resolvePreloadsTransformationPlantType(props.PlantfoodTransformationType);
    const fxPam = this.playEffectPopAnimClip("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
    this.updateAloeInternalSecondary(this.updateAloeInternal("magic_left"), fxPam);
    this.updateAloeInternalSecondary(this.updateAloeInternal("magic_right"), fxPam);
    this.m_magicState = 2;
    this.m_magicEffectsVisible = true;
    return this.resolveUpdatesMagicCharge(board);
  }

  // vfunc_8 @ 0xf416b0
  onPlantPlaced() {
    const p = this.m_plant || this;
    p.m_nextAttackTime = 0.0;
    p.m_attackQueued = false;
  }

  // vfunc_18 @ 0xf421d4
  onPlantDying(targetZombie = null, weaponIndex = 0, board = null) {
    const p = this.m_plant || this;
    const props = this.resolveResolvesWitchHazelPropsThis(board);
    // Resolves transformation PlantType via ObjectTypeDirectory sub_5badac and selects PF vs normal strings (sub_5afa28 / sub_14d91c8)
    let appearClip = "fumeshroom_appear";
    let boltPam = "POPANIM_EFFECTS_WITCH_HAZEL_BOLT";
    let transformType = this.updateWitchHazelInternal(props.BasicTransformationType);
    let transformLevel = props.BasicTransformationLevel;
    let damageAmount = Number((p.actions && p.actions[0] && p.actions[0].Damage) ?? 300);
    const isPf = (typeof this.isPlantFoodActive === "function")
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && p.pfTimer > 0);
    let chosenTarget = this.assignWeakPtr(targetZombie);
    if (isPf) {
      appearClip = this.resolveAfaAssignCopy(appearClip, "toadstool_appear");
      boltPam = this.resolveAfaAssignCopy(boltPam, "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT");
      transformType = this.updateWitchHazelInternal(props.PlantfoodTransformationType);
      transformLevel = props.PlantfoodTransformationLevel;
      damageAmount = Number((p.actions && p.actions[1] && p.actions[1].Damage) ?? 1800);
      if (!chosenTarget) {
        chosenTarget = this.findWeaponTargets({ startRow: 0, rowCount: 5 }, 1, this.getMultiTileFootprint(), board);
      }
    } else {
      this.m_magicState = 0;
      const curTime = Number((board && board.elapsedTime) ?? 0);
      const cooldown = Number((p.actions && p.actions[0] && p.actions[0].CooldownTimeMax) ?? 17.0);
      this.m_magicChargeTime = curTime + cooldown - 1.25;
    }
    if (chosenTarget) {
      const isExcluded = this.checkIfZombieMatches(board, props.ZombieTransformationExcludelist, chosenTarget);
      if (!isExcluded) {
        chosenTarget.m_pendingMushroomTransform = true;
      }
      this.resolveStrikesTargetZombie(chosenTarget, damageAmount, boltPam, appearClip, transformType, transformLevel, board);
      return 0;
    }
    this.m_magicState = 2;
    p.m_nextAttackTime = Number((board && board.elapsedTime) ?? 0);
    return 0;
  }

  // vfunc_21 @ 0xf41e80
  findWeaponTargets(rowRange = null, weaponIndex = 0, footprint = 0, board = null) {
    const p = this.m_plant || this;
    const props = this.resolveResolvesWitchHazelPropsThis(board);
    const startRow = Number((rowRange && rowRange.startRow) ?? Math.max(0, Number(p.row ?? 0) - 1));
    const rowCount = Number((rowRange && rowRange.rowCount) ?? 3);
    let bestAny = null;
    let bestScore = -1e9;
    let bestWizard = null;
    // Iterates rows via PlantFramework_vfunc_22_0x7c855c (sub_5d8abc), filters ZombieTargetingExcludelist (+560) via sub_1366d8c,
    // and prioritizes ZombieDarkWizard RTTI (sub_afbdc8)
    for (let r = startRow; r < startRow + rowCount; r++) {
      const scoreOut = { score: 0 };
      const cand = this.invokeBaseHasTargetInWeaponRect(r, weaponIndex, scoreOut, { mode: 0, flags: 2 }, footprint, board);
      if (!this.resolveWeakPtr(cand)) continue;
      if (this.checkIfZombieMatches(board, props.ZombieTargetingExcludelist, cand)) continue;
      if (this.updateWitchHazelInternalSecondary(cand)) {
        bestWizard = cand;
      } else if (!bestAny || scoreOut.score > bestScore) {
        bestAny = cand;
        bestScore = scoreOut.score;
      }
    }
    return bestWizard || bestAny;
  }

  // vfunc_23 @ 0xf41abc
  selectPrimaryWeaponTarget(row = 0, weaponIndex = 0, scoreOut = null, filterOpts = null, footprint = 0, board = null) {
    const p = this.m_plant || this;
    // Checks Board::IsValidRow (sub_ce4d8c, sub_ab0740) and queries row zombies (sub_86f340),
    // filtering targetability (sub_c56b90, sub_c4d4cc, sub_12797c8, sub_c3e258) and prioritizing ZombieDarkWizard (sub_afbdc8)
    // while updating weak handles via sub_5d8abc / sub_14d90fc / sub_14d91c8 / sub_14d90ec
    const bInst = this.getActiveBoard(board);
    if (!bInst || !Array.isArray(bInst.zombies) || !this.updateWitchHazelInternalTertiary(bInst, row)) return null;
    const minX = Number(p.worldX ?? p.m_x ?? 0) - 32.0;
    const rowZombies = this.resolveEntityFinderBoardQuery(bInst, row);
    let bestNormal = null;
    let bestNormalScore = -1e9;
    let bestWizard = null;
    let bestWizardScore = -1e9;
    for (let i = 0; i < rowZombies.length; i++) {
      const z = rowZombies[i];
      if (!this.resolveInternalStateHelper(z) || !this.updateWitchHazelInternalQuaternary(z) || !this.resolveInternalStateHelperCheck(z)) continue;
      if (!this.updateWitchHazelInternalPhaseFive(z, filterOpts, minX)) continue;
      const score = -Number(z.x || 0);
      if (!bestNormal || score > bestNormalScore) {
        bestNormal = this.assignWeakPtr(this.wrapWeakPtr(z));
        bestNormalScore = score;
      }
      if (this.updateWitchHazelInternalSecondary(z) && (!bestWizard || score > bestWizardScore)) {
        bestWizard = this.assignWeakPtr(this.wrapWeakPtr(z));
        bestWizardScore = score;
      }
    }
    if (scoreOut) {
      scoreOut.score = this.resolveWeakPtr(bestWizard) ? bestWizardScore : bestNormalScore;
    }
    return this.copyWeakPtrHandle(this.resolveWeakPtr(bestWizard) ? bestWizard : bestNormal);
  }

  // vfunc_24 @ 0x101f1a0
  executeWeaponActions(outWeakPtr = null) {
    // RtWeakPtr_InitNull_0x14d90dc(sret_x8): initializes output RtWeakPtr handle to null
    if (outWeakPtr && typeof outWeakPtr === "object") {
      outWeakPtr.id = 0;
      outWeakPtr.target = null;
      return outWeakPtr;
    }
    const p = this.m_plant || this;
    p._lastClearedWeaponTarget = null;
    return null;
  }

  // vfunc_34 @ 0xf416c0
  onPlantStateReset(board = null) {
    this.resolveUpdatesMagicCharge(board);
    const offset = { x: -85.0, y: -95.0 };
    this.resolvePositionsUpdatesAttached("magic_left", "witchhazel_effect_left", offset);
    return this.resolvePositionsUpdatesAttached("magic_right", "witchhazel_effect_right", offset);
  }

  // vfunc_36 @ 0xf419dc
  updatePlantAbility(board = null, dt = undefined) {
    const p = this.m_plant || this;
    const isPf = (typeof this.isPlantFoodActive === "function")
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && p.pfTimer > 0);
    if (!isPf) {
      const state = Number(p.m_state ?? 4);
      if ((state & -2) !== 6) {
        const curTime = Number((board && board.elapsedTime) ?? 0);
        const nextCheck = Number(p.m_nextAttackTime ?? 0);
        if (curTime > nextCheck) {
          p.m_nextAttackTime = nextCheck + 0.5;
          const canFire = typeof this.updatePlantExpiration === "function" ? Boolean(this.updatePlantExpiration(board)) : false;
          if (canFire) {
            this.resolveFcRollMT(p);
          }
        }
      }
    }
    if (dt !== undefined) return false;
    return Boolean(p && p.m_attackQueued);
  }

  // vfunc_40 @ 0xf41aa8
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_79 @ 0xf4305c
  spawnWeaponProjectile() {
    const p = this.m_plant || this;
    const isPf = (typeof this.isPlantFoodActive === "function")
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && p.pfTimer > 0);
    return isPf ? "Play_WitchHazel_Fire_PF" : "Play_WitchHazel_Fire";
  }

  // vfunc_92 @ 0xf4303c
  onShadowOrNetworkPowered() {
    return this.vfunc_95(0);
  }

  // vfunc_93 @ 0xf4304c
  onShadowOrNetworkDepowered() {
    return this.vfunc_95(1);
  }

  // vfunc_95 @ 0xf43030
  vfunc_95(visibleFlag = 1) {
    this.m_magicEffectsVisible = Boolean(Number(visibleFlag) & 1);
  }

  // vfunc_112 @ 0xf41ab0
  getMultiTileFootprint() {
    return 4 * 4294967296 + 1;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, CELL_W, CELL_H, ROWS } = getApkShared();
    const { p, cx } = ctx;
    const isDarkWizPf = (z) => Boolean(z.isWizard || board._h2_hasItem(z.classChain || [], "ZombieDarkWizard"));
    const cands = board.zombies
      .filter((z) => !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x < LAWN_X + 8.85 * CELL_W)
      .sort((a, b) => {
        const wa = isDarkWizPf(a) ? 1 : 0;
        const wb = isDarkWizPf(b) ? 1 : 0;
        if (wa !== wb) return wb - wa;
        return Math.hypot(a.x - cx, (a.row - p.row) * CELL_H) - Math.hypot(b.x - cx, (b.row - p.row) * CELL_H);
      });
    if (cands.length) {
      board._castWitchHazelOnZombie(p, cands[0], true);
    }
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, CELL_W, CELL_H } = getApkShared();
    const { p, footX, tierProps } = ctx;
    const exclTgt = tierProps.ZombieTargetingExcludelist || null;
    const minWx = LAWN_X + p.col * CELL_W;
    const isDarkWiz = (z) => Boolean(z.isWizard || board._h2_hasItem(z.classChain || [], "ZombieDarkWizard"));
    const cands = board.zombies
      .filter((z) => {
        if (z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown || z.hp <= 0) return false;
        if (Math.abs(z.row - p.row) > 1 || z.x < minWx || z.x > LAWN_X + 8.95 * CELL_W) return false;
        if (exclTgt && board._h2_evalListSpec(exclTgt, [z.id, z.typeName], z.classChain)) return false;
        return true;
      })
      .sort((a, b) => {
        const wa = isDarkWiz(a) ? 1 : 0;
        const wb = isDarkWiz(b) ? 1 : 0;
        if (wa !== wb) return wb - wa;
        return Math.hypot(a.x - footX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - footX, (b.row - p.row) * CELL_H);
      });
    if (!cands.length) return false;
    board._castWitchHazelOnZombie(p, cands[0], false);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantWitchHazel", PlantWitchHazel, "PlantFramework", PlantWitchHazel.binaryMetadata);
export default PlantWitchHazel;
