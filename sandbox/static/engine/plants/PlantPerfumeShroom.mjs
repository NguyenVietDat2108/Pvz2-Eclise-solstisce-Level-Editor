/**
 * PlantPerfumeShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPerfumeShroom.
 * RTTI Inheritance: PlantPerfumeShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244b908 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPerfumeShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244b908",
    virtualSlotCount: 121,
    rttiChain: ["PlantPerfumeShroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onAnimStoppedCallback",
      "use_action",
      "attack",
      "PlantPerfumeShroomProps",
      "ComponentPropagatedBurst",
    ],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_127323c @ 0x127323c: check whether Plant is placed on board (+0xc0)
  isOwningPlantOnBoard(plant = this.m_plant) {
    return Boolean(plant && !plant.isPreview);
  }

  // sub_e1e08c @ 0xe1e08c: instantiate ComponentPropagatedBurst ("burst") from PlantPerfumeShroomProps::CharmBurstProps (+0x1c8)
  // via sub_dc6284 / sub_dc6b38 / sub_e1e254 / sub_b9285c to charm lane dinosaurs
  resolveDcToCharm(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const tierProps = b && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    const burstComp = {
      componentClass: "ComponentPropagatedBurst",
      name: "burst",
      props: (tierProps && tierProps.CharmBurstProps) || null,
      row: p.row ?? 0,
      col: p.col ?? 0,
    };
    p._charmBurstComponent = burstComp;
    if (b && Array.isArray(b.dinosaurs)) {
      for (let i = 0; i < b.dinosaurs.length; i++) {
        const dino = b.dinosaurs[i];
        if (dino && dino.row === p.row && !dino.charmed) {
          dino.charmed = true;
        }
      }
    }
    return burstComp;
  }

  // vfunc_7 @ 0xe1de30
  // When placed on board (sub_127323c), triggers PlantAnimRig::vfunc_33 and arms attack sequence state.
  initPlantFramework() {
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
    if (rig) {
      if (rig.m_state !== 14) {
        rig.m_nextState = 7;
      }
      return rig;
    }
    p._perfumeArmed = true;
    return 1;
  }

  // vfunc_36 @ 0xe1de90
  // Monitors active board placement (sub_127323c); once PlantAnimRig enters state 14, binds "onAnimStoppedCallback"
  // via sub_14d90fc / sub_6fdddc and sets plant expiration timestamp (+0xc8) to FLT_MAX (0x7f7fffff).
  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // sub_6fdddc @ 0x6fdddc: construct Sexy::Delegate1<const std::string&> bound to target weak handle & method name
  bindAnimCallbackDelegate(target, methodName) {
    return {
      target: this.wrapWeakPtr(target),
      method: String(methodName || ""),
      delegateType: "Sexy_Delegate1_std_string_const",
    };
  }

  // vfunc_36 @ 0xe1de90
  updatePlantAbility() {
    const p = this.m_plant;
    if (this.isOwningPlantOnBoard(p)) {
      const rig = p && p.m_animRig;
      if (rig && rig.m_state === 14) {
        const cbDelegate = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
        rig._animStoppedDelegate = cbDelegate;
        rig._animStoppedCallback = cbDelegate.method;
        p.m_expirationTime = 3.4028235e38;
      }
    }
    return false;
  }

  // vfunc_57 @ 0xe1e3b0
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x1013944
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101394c
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x1013954
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xe1e028
  // On PopAnim command "use_action", spawns propagated charm burst across the lane via sub_e1e08c.
  onPlantAnimEvent(boardOrCmd, cmdName = null) {
    const evt = typeof boardOrCmd === "string" ? boardOrCmd : String(cmdName || "");
    const b = typeof boardOrCmd === "object" ? boardOrCmd : (this.m_plant && this.m_plant.m_board);
    if (evt === "use_action") {
      this.resolveDcToCharm(b);
    }
    return false;
  }

  // vfunc_87 @ 0x1013958
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe1e1d0
  // When clip name matches "attack", sets plant bit 2 (+0x28 |= 4) and notifies Plant::vfunc_26.
  syncPlantAnimRigClips(clipName) {
    if (String(clipName || "") === "attack" && this.m_plant) {
      const prevBit = ((Number(this.m_plant.m_flags || 0) >>> 2) & 1);
      this.m_plant.m_flags = Number(this.m_plant.m_flags || 0) | 4;
      if (typeof this.m_plant.vfunc_26 === "function") {
        return this.m_plant.vfunc_26(1, prevBit);
      }
      return 1;
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("PlantPerfumeShroom", PlantPerfumeShroom, "PlantFramework", PlantPerfumeShroom.binaryMetadata);
export default PlantPerfumeShroom;
