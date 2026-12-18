/**
 * GridItemZombiePotion.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePotion.
 * RTTI Inheritance: GridItemZombiePotion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242f540 (68 virtual slots)
 * Bound Solstice Entities: zombiepotion_speed, zombiepotion_toughness, zombiepotion_1, zombiepotion_2, zombiepotion_3, zombiepotion_4, zombiepotion_5
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLT_MAX_DURATION = 3.4028235e38;
const DMG_FLAG_CRUSH = 524288;
const DMG_MASK_ZOMBIE_CONSUME = 458752;

export class GridItemZombiePotion extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242f540",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemZombiePotion",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombiepotion_speed",
      "zombiepotion_toughness",
      "zombiepotion_1",
      "zombiepotion_2",
      "zombiepotion_3",
      "zombiepotion_4",
      "zombiepotion_5",
    ],
    referencedClipsAndEvents: ["animation"],
  });

  constructor(...args) {
    super(...args);
    this.f32_118 = Number(this.hp ?? 1);
    this.i32_11c = Number(this.maxHp ?? 1) | 0;
    this.u8_140 = 0;
  }

  _resolveZombiePotionProps(board = null) {
    const props = typeof this.getGridItemProps === "function" ? this.getGridItemProps(board) : (this.m_props || this.props || {});
    if (props && typeof props.isKindOf === "function" && !props.isKindOf("ZombiePotionProps")) {
      return props;
    }
    return props || { rtClassName: "ZombiePotionProps", PotionConditions: [] };
  }

  _extractPotionConditions(props) {
    if (Array.isArray(props?.PotionConditions)) return props.PotionConditions;
    if (Array.isArray(props?.Conditions)) return props.Conditions;
    return [];
  }

  // sub_a38b88 @ 0xa38b88
  _dispatchPotionSoundEvent(eventName, board = null) {
    const ev = String(eventName || "").trim();
    if (!ev) return 0;
    if (typeof this.playSoundEvent === "function") {
      return this.playSoundEvent(ev, board);
    }
    return 0;
  }

  // sub_ac46dc @ 0xac46dc
  _positionPotionEffectAtWorld(fxObj, worldX, worldY, worldZ, renderOrder = -1) {
    if (!fxObj || typeof fxObj !== "object") return fxObj;
    fxObj.x = Number(worldX) || 0;
    fxObj.y = (Number(worldY) || 0) - (Number(worldZ) || 0);
    if ((renderOrder | 0) !== -1) {
      fxObj.renderOrder = renderOrder | 0;
    } else {
      fxObj.renderOrder = this.getRenderOrder(null) + 1;
    }
    if (typeof fxObj.updateKinematics === "function") {
      fxObj.updateKinematics();
    }
    return fxObj;
  }

  // vfunc_29 @ 0xd82f28
  updateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    if ((this.u8_140 | 0) === 0) {
      const activeBoard = this.getActiveBoard(board);
      const gameplayActive = activeBoard ? (activeBoard.u8_310 !== 0 && !activeBoard.inSeedChooser) : true;
      if (gameplayActive) {
        const rig = this.resolveWeakPtr(this.m_animRig) || this.m_animRig || null;
        if (rig) {
          this.u8_140 = 1;
          this.playAnimRigClip(rig, "animation", 0);
        }
      }
    }
    return this.u8_140;
  }

  // vfunc_35 @ 0xd828bc
  applyDamage(damageInfo = null, board = null) {
    const activeBoard = this.getActiveBoard(board);
    const props = this._resolveZombiePotionProps(activeBoard);
    const dmgFlags = Number(damageInfo?.flags ?? 0) | 0;
    const dmgAmount = typeof damageInfo === "number" ? damageInfo : Number(damageInfo?.damage ?? damageInfo?.amount ?? 1);
    const instigator = damageInfo?.instigator || damageInfo?.attacker || null;
    const colOffsetY = activeBoard && typeof activeBoard.colToPixelOffset === "function"
      ? Number(activeBoard.colToPixelOffset(-15) || 0)
      : 0;
    const worldPos = this.resolveEffectWorldPosition(this);

    if ((dmgFlags & DMG_FLAG_CRUSH) !== 0) {
      if (typeof super.applyDamage === "function") {
        super.applyDamage(damageInfo, activeBoard);
      }
      const crushPam = String(props?.CrushEffect || props?.BreakEffect || "");
      const fx = this.spawnEffectPopAnim(activeBoard, crushPam, worldPos.x, worldPos.y + colOffsetY, "animation");
      this.playEffectPopAnimClip(fx, "animation", false);
      this.bindEffectPopAnimDefinition(fx, crushPam);
      this.centerEffectPopAnimOrigin(fx);
      this._positionPotionEffectAtWorld(fx, worldPos.x, worldPos.y + colOffsetY, worldPos.z, -1);
      this.configureEffectPopAnimLayer(fx, "animation", true);

      const isGarg = Boolean(instigator && typeof instigator.isKindOf === "function" && instigator.isKindOf("ZombieGargantuar"));
      const crushSfx = isGarg ? (props?.GargantuarCrushSound || props?.CrushSound) : props?.CrushSound;
      this._dispatchPotionSoundEvent(crushSfx, activeBoard);
      this.f32_118 = 0;
      this.hp = 0;
      this._destroyed = true;
      return 0;
    }

    if ((dmgFlags & DMG_MASK_ZOMBIE_CONSUME) === 0 || !instigator) {
      return this.f32_118;
    }

    const isZombie = Boolean(
      (typeof instigator.isKindOf === "function" && instigator.isKindOf("Zombie")) ||
      typeof instigator.getZombieRtClass === "function",
    );
    if (!isZombie) return this.f32_118;
    if (typeof instigator.getZombieRtClass === "function") instigator.getZombieRtClass();

    const curHp = Number(this.f32_118 ?? this.hp ?? 1);
    if (curHp >= 0 && (curHp - dmgAmount) < 0) {
      const conditions = this._extractPotionConditions(props);
      let highestActiveIdx = -1;
      for (let i = 0; i < conditions.length; i += 1) {
        if (typeof instigator.hasZombieConditionFlag === "function" && instigator.hasZombieConditionFlag(conditions[i])) {
          highestActiveIdx = i;
        }
      }
      const nextIdx = highestActiveIdx + 1;
      if (nextIdx < conditions.length) {
        if (highestActiveIdx >= 0 && typeof instigator.removeZombieCondition === "function") {
          for (let j = 0; j <= highestActiveIdx; j += 1) {
            instigator.removeZombieCondition(conditions[j]);
          }
        }
        if (typeof instigator.applyZombieCondition === "function") {
          instigator.applyZombieCondition(conditions[nextIdx], 0, FLT_MAX_DURATION, 0.0);
        }
        const pickupPam = String(props?.PickupEffect || "");
        const fx = this.spawnEffectPopAnim(activeBoard, pickupPam, worldPos.x, worldPos.y + colOffsetY, "animation");
        this.playEffectPopAnimClip(fx, "animation", false);
        this.bindEffectPopAnimDefinition(fx, pickupPam);
        this.centerEffectPopAnimOrigin(fx);
        const zOrder = typeof instigator.getRenderOrder === "function" ? instigator.getRenderOrder(activeBoard) + 1 : -1;
        this._positionPotionEffectAtWorld(fx, worldPos.x, worldPos.y + colOffsetY, worldPos.z, zOrder);
        this.configureEffectPopAnimLayer(fx, "animation", true);
        this._dispatchPotionSoundEvent(props?.PickupSound, activeBoard);
      }
    }

    this.f32_118 = Math.max(0, curHp - dmgAmount);
    this.hp = this.f32_118;
    if (this.f32_118 <= 0) this._destroyed = true;
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(damageInfo, activeBoard);
    }
    return this.f32_118;
  }

  // vfunc_42 @ 0xd8346c
  blocksPlantPlacement() {
    return true;
  }

  // vfunc_50 @ 0xd827d8
  isDestroyableObstacle(attacker = null) {
    if (attacker) {
      const isZombie = Boolean(
        (typeof attacker.isKindOf === "function" && attacker.isKindOf("Zombie")) ||
        typeof attacker.getZombieRtClass === "function",
      );
      if (isZombie) {
        if (typeof attacker.getZombieRtClass === "function") attacker.getZombieRtClass();
        const props = this._resolveZombiePotionProps(null);
        const conditions = this._extractPotionConditions(props);
        if (conditions.length > 0 && typeof attacker.hasZombieConditionFlag === "function") {
          const maxCond = conditions[conditions.length - 1];
          if (attacker.hasZombieConditionFlag(maxCond)) {
            return false;
          }
        }
      }
    }
    return true;
  }

  // vfunc_52 @ 0xd83474
  isCrushableOrActiveObstacle() {
    return false;
  }

  // vfunc_55 @ 0xd82848
  evaluatePlantingRestrictions(boardOrPlantType = null, outReasonList = null) {
    if (Array.isArray(outReasonList)) {
      if (typeof super.evaluatePlantingRestrictions === "function") {
        super.evaluatePlantingRestrictions(boardOrPlantType, outReasonList);
      }
      this.appendEntityListItem(outReasonList, 37);
    }
    return false;
  }

  // vfunc_61 @ 0xd82638
  updateGridItemSpecial(board = null) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    this.u8_140 = 0;
    this.playGridItemDefaultAnim();
    const props = this._resolveZombiePotionProps(board);
    this.i32_11c = Number(props?.Hitpoints ?? 1) | 0;
    this.f32_118 = this.i32_11c;
    this.hp = this.f32_118;
    return this.setEntityStateFlags(3);
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemZombiePotion", GridItemZombiePotion, "GridItemAnimation", GridItemZombiePotion.binaryMetadata);
export default GridItemZombiePotion;
