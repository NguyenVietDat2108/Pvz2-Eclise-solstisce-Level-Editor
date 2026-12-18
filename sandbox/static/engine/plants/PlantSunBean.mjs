/**
 * PlantSunBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunBean.
 * RTTI Inheritance: PlantSunBean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a358 (121 virtual slots)
 * Bound Solstice Entities: sunbean, iz_sunbean, iz_sunbean2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { PlantSunflower } from "./PlantSunflower.mjs";

const { BOARD_TO_PX } = getApkShared();

export class PlantSunBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a358",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunBean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sunbean", "iz_sunbean", "iz_sunbean2"],
    referencedClipsAndEvents: ["PlantSunBeanSubSystem", "plantfood"],
  });

  constructor(plant) {
    super(plant);
    this.u8_10 = 0; // +0x10: m_isSuperSized
    this.m_sunBeanSubSystem = null;
  }

  static applyOnEaten(board, targetPlant, eatingZombie) {
    if (!board || !targetPlant || !eatingZombie || eatingZombie.hypnotized) return;
    const sfCls =
      PlantSunflower ||
      (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower) ||
      null;
    const prof = sfCls && typeof sfCls.resolveProfile === "function"
      ? sfCls.resolveProfile(board, targetPlant)
      : null;
    const tierProps = (prof && prof.tierProps) || {};
    const suffix = (prof && prof.suffixStats) || {};
    const pfCharged = Boolean(targetPlant.sunBeanPfCharged);
    const multBurst = Number(tierProps.SunMultiplierOnPlantfoodBurst ?? 2.0);
    const baseRate = Number(suffix.SunPerHitpoint ?? tierProps.SunPerHitpoint ?? 0.24);
    const baseCap = Number(suffix.MaxSunPerZombie ?? tierProps.MaxSunPerZombie ?? 350);
    const pfCap = Number(suffix.MaxSunPerZombieOnPlantfoodBurst ?? tierProps.MaxSunPerZombieOnPlantfoodBurst ?? 600);

    eatingZombie.sunBeanMult = (eatingZombie.sunBeanMult || 0) + (pfCharged ? baseRate * multBurst : baseRate);
    eatingZombie.sunBeanRem = (eatingZombie.sunBeanRem || 0) + (pfCharged ? pfCap : baseCap);

    const act0 = (prof && prof.primaryAction) || (targetPlant.actions && targetPlant.actions[0]) || null;
    const stunSec = Number((act0 && act0.StunDuration) ?? 7.0);
    const stunTok = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
    const beanTok = (typeof board._h2_condName === "function" && board._h2_condName(24)) || "24";
    if (typeof board._applyZombieCondition === "function") {
      if (stunSec > 0 && stunTok) {
        board._applyZombieCondition(eatingZombie, stunTok, stunSec);
      }
      board._applyZombieCondition(eatingZombie, beanTok, Math.max(stunSec, 30.0));
    }
    board.zombieConditionsApplied = (board.zombieConditionsApplied || 0) + 1;
  }

  static activatePlantFood(board, plant, prof, cx) {
    plant.sunBeanPfCharged = true;
    plant.pfArmor = true;
    plant.pfTimer = Math.max(0.6, Number((prof && prof.tierProps && prof.tierProps.PlantFoodDurationSeconds) || 0.8));
    const act0 = (prof && prof.primaryAction) || (plant.actions && plant.actions[0]) || null;
    const rect = (act0 && act0.RectTriggerRange) || { mX: -30, mWidth: 50 };
    const minX = cx + Number(rect.mX ?? -30) * BOARD_TO_PX;
    const maxX = minX + Math.max(40, Number(rect.mWidth ?? 50)) * BOARD_TO_PX;
    const nearZ = (board.zombies || [])
      .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && z.row === plant.row && z.x >= minX && z.x <= maxX)
      .sort((a, b) => Math.abs(a.x - cx) - Math.abs(b.x - cx))[0];
    if (nearZ) {
      PlantSunBean.applyOnEaten(board, plant, nearZ);
      const idx = board.plants.indexOf(plant);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
  }

  _getBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  // sub_163a068 / sub_d84eec / sub_e12ec0: register and obtain PlantSunBeanSubSystem RtClass descriptor
  allocateLookUpRtClass(className) {
    return { className };
  }
  // sub_d84eec @ 0xd84eec
  invokeGetRtClass() {
    return "GameSubSystem";
  }
  // sub_e12ec0 @ 0xe12ec0
  updateSunBeanInternal(rtClass, parentClass) {
    return { ...rtClass, parentClass, tracker: "SpewingZombieTracker" };
  }

  // sub_aab864 @ 0xaab864: look up or attach PlantSunBeanSubSystem on active Board
  resolveBoardSubsystem(board, subDesc) {
    if (board) {
      if (!board._plantSunBeanSubSystem) {
        board._plantSunBeanSubSystem = {
          className: subDesc && subDesc.className,
          trackedZombies: [],
          props: new SunBeanProps(),
        };
      }
      return board._plantSunBeanSubSystem;
    }
    return { className: subDesc && subDesc.className, trackedZombies: [], props: new SunBeanProps() };
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 Plant Food start
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_state = 5;
      this.m_plant.sunBeanPfCharged = true;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 Plant Food end
  invokeBaseOnPlantFoodEnded() {
    if (this.m_plant && this.m_plant.m_state === 5) {
      this.m_plant.m_state = 4;
    }
    return 1;
  }

  // sub_9dbedc @ 0x9dbedc: loop persistent "plantfood" super-sized idle clip on PlantAnimRig
  invokePlayLooping(rig, clipName) {
    if (rig && typeof rig.playLoop === "function") {
      rig.playLoop(clipName);
    } else if (rig) {
      rig.currentClip = clipName;
      rig.looping = true;
    }
    return 1;
  }

  // sub_c36fe4 @ 0xc36fe4: verify attacker is a Zombie instance
  isZombieEntityInstance(entity) {
    if (!entity) return false;
    if (typeof entity.isType === "function") return Boolean(entity.isType("Zombie"));
    return Boolean(entity.isZombie || typeof entity.row === "number");
  }

  // sub_7ca164 @ 0x7ca164: base PlantFramework::vfunc_77 damage passthrough
  clonePlantStateSnapshot(dmgInfo) {
    return dmgInfo || { amount: 0, flags: 0 };
  }

  // sub_e128bc @ 0xe128bc: infect eating zombie via PlantSunBeanSubSystem (condition 24 or "SunBean SuperNova Absolute" when super-sized)
  resolveInfectEatingZombie(subSystem, eatingZombie, props, isSuperSized, plant, board = null) {
    if (!eatingZombie) return 0;
    const b = this._getBoard(board);
    if (isSuperSized && plant) {
      plant.sunBeanPfCharged = true;
    }
    if (b) {
      PlantSunBean.applyOnEaten(b, plant || this.m_plant, eatingZombie);
      if (typeof b._playSfx === "function") {
        b._playSfx("Play_Plant_DarkAges_SunBean_Transform", (plant && plant.col) ?? 4);
      }
    }
    if (subSystem && Array.isArray(subSystem.trackedZombies)) {
      subSystem.trackedZombies.push({
        zombie: eatingZombie,
        isSuperSized: Boolean(isSuperSized),
        mode: isSuperSized ? "SunBean SuperNova Absolute" : "normal",
        props,
      });
    }
    return 1;
  }

  // vfunc_7 @ 0xe125d0 — InitPlantFramework
  initPlantFramework(board = null) {
    this.u8_10 = 0;
    const rtCls = this.updateSunBeanInternal(this.allocateLookUpRtClass("PlantSunBeanSubSystem"), this.invokeGetRtClass());
    const subSys = this.resolveBoardSubsystem(this._getBoard(board), rtCls);
    this.m_sunBeanSubSystem = subSys;
    if (subSys && this.m_plant && this.m_plant.m_propertySheet) {
      subSys.props = this.m_plant.m_propertySheet;
    }
    return 1;
  }

  // vfunc_40 @ 0xe12c1c — IsInstantOrSingleUsePlant (CanActivatePlantFood when not yet super-sized)
  isInstantOrSingleUsePlant() {
    return this.u8_10 === 0 ? 1 : 0;
  }

  // vfunc_41 @ 0xe12c2c — ActivatePlantFood
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood();
    this.u8_10 = 1;
    if (ctx && board) {
      const { p, prof, cx } = ctx;
      const targetCls =
        (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.PlantSunBean) ||
        PlantSunBean;
      targetCls.activatePlantFood(board, p, prof, cx);
      return true;
    }
    return 1;
  }

  // vfunc_42 @ 0xe12c54 — OnPlantFoodEnded
  onPlantFoodEnded() {
    this.invokeBaseOnPlantFoodEnded();
    const rig = this.m_plant && (typeof this.m_plant.ensureAnimRig === "function"
      ? this.m_plant.ensureAnimRig()
      : this.m_plant.m_animRig);
    return this.invokePlayLooping(rig, "plantfood");
  }

  // vfunc_57 @ 0xe12c14 — GetRenderSortOffset
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_77 @ 0xe12708 — ModifyIncomingDamage / GetWeaponSpawnOffset
  getWeaponSpawnOffset(dmgInfo = null, board = null) {
    const p = this.m_plant;
    if (dmgInfo && (Number(dmgInfo.flags ?? 1) & 5) !== 0 && this.isZombieEntityInstance(dmgInfo.attacker)) {
      const curHp = Number((p && p.hp) ?? 50);
      const dmg = Number(dmgInfo.amount ?? 0);
      if (curHp >= 0 && curHp - dmg < 0) {
        const b = this._getBoard(board);
        const rtCls = this.updateSunBeanInternal(this.allocateLookUpRtClass("PlantSunBeanSubSystem"), this.invokeGetRtClass());
        const subSys = this.resolveBoardSubsystem(b, rtCls);
        const props = (subSys && subSys.props) || new SunBeanProps();
        this.resolveInfectEatingZombie(subSys, dmgInfo.attacker, props, this.u8_10, p, b);
      }
    }
    return this.clonePlantStateSnapshot(dmgInfo);
  }
}

export class SunBeanProps extends PlantPropertySheet {
  constructor(objdata = {}) {
    super();
    this.SunMultiplierOnPlantfoodBurst = Number(objdata.SunMultiplierOnPlantfoodBurst ?? 2.0); // +0x1c4
    this.MaxSunPerZombieOnPlantfoodBurst = Number(objdata.MaxSunPerZombieOnPlantfoodBurst ?? 600); // +0x1c8
    this.SunPerHitpoint = Number(objdata.SunPerHitpoint ?? 0.24); // +0x1cc
    this.MaxSunPerZombie = Number(objdata.MaxSunPerZombie ?? 350); // +0x1d0
    this.OnlyLargeSun = Boolean(objdata.OnlyLargeSun ?? false); // +0x1d4
  }
}

RtClassRegistry.registerOopClass("SunBeanProps", SunBeanProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSunBean", PlantSunBean, "PlantFramework", PlantSunBean.binaryMetadata);
export default PlantSunBean;
