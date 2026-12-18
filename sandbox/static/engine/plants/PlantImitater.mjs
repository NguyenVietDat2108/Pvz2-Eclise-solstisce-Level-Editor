/**
 * PlantImitater.mjs
 * Pure ES6 implementation of libPVZ2.so PlantImitater.
 * RTTI Inheritance: PlantImitater -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245fc18 (121 virtual slots)
 * Bound Solstice Entities: imitater
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ImitaterProps {
  constructor() {
    this.NewPlantFadeInTime = 0.5;
  }
}

export class PlantImitater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245fc18",
    virtualSlotCount: 121,
    rttiChain: ["PlantImitater","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["imitater"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Imitater_Attack","use_special"],
  });

  constructor(plant) {
    super(plant);
    this.m_imitatedPlant = null;
    this.m_startedSwapping = false;
  }

  // helper @ 0xec495c: spawn imitated target plant with NewPlantFadeInTime fade-in on "use_special" frame event
  spawnImitatedTargetPlant(board = null) {
    if (this.m_startedSwapping) return false;
    this.m_startedSwapping = true;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = (b && p && typeof b._h4_getPlantTierProps === "function")
      ? Object.assign(new ImitaterProps(), b._h4_getPlantTierProps(p))
      : new ImitaterProps();
    if (p) {
      p._imitaterFadeInTime = Number(props.NewPlantFadeInTime ?? 0.5);
      if (p.imitaterTargetId) {
        this.m_imitatedPlant = p.imitaterTargetId;
      }
    }
    return true;
  }

  // helper @ 0x10b0608: AudioMgr::PlaySoundEvent dispatch (0x10b06fc hash + global AudioMgr)
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function" && eventName) {
      b._playSfx(String(eventName));
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xec4568
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    this.m_startedSwapping = false;
    // Plant::SetInvulnerableOrState (0x127323c), bind "onAnimStoppedCallback" delegate (0x14d90fc / 0x6fdddc), and play "Play_Plant_Imitater_Attack" (0x10b0608)
    const onBoard = this.isOwningPlantOnBoard(p);
    const dlg = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
    if (p) {
      p._imitaterOnBoard = onBoard;
      p._imitaterStoppedCallback = dlg.methodName || "onAnimStoppedCallback";
    }
    this.playSoundEvent(b, "Play_Plant_Imitater_Attack");
    return true;
  }

  // vfunc_60 @ 0xec48c8
  canBeTargetedByZombieEat() {
    return !this.m_startedSwapping;
  }

  // vfunc_76 @ 0xec48d8
  canFireWeaponAction() {
    return !this.m_startedSwapping;
  }

  // vfunc_86 @ 0xec48f0
  onPlantAnimEvent(board, cmdName, _pProps) {
    if (String(cmdName || "") === "use_special") {
      return this.spawnImitatedTargetPlant(board);
    }
    return false;
  }

  // vfunc_87 @ 0xec48c0
  isPlantUntargetableLow() {
    return true;
  }

  // vfunc_96 @ 0xec48e8
  syncPlantAnimRigClips(board = null) {
    // GameObject::Die / DestroySelf (0x8aeb28) once spin morph animation finishes
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p && this.m_startedSwapping) {
      p._imitaterCleanupDone = true;
      if (b && Array.isArray(b.plants) && p.hp <= 0) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
    }
    return this.releaseEffectHandle(p);
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p } = ctx;
    if (!((p.imitaterMorphRem || 0) > 0)) return super.vfunc_41_ActivatePlantFood(board, ctx);
    p.imitaterPfQueued = true;
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantImitater", PlantImitater, "PlantFramework", PlantImitater.binaryMetadata);
export default PlantImitater;
