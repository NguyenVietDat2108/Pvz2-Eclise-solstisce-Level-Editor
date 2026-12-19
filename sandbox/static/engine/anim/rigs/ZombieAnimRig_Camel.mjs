/**
 * ZombieAnimRig_Camel.mjs
 * libPVZ2.so ZombieAnimRig_Camel (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241c540 (67 virtual slots)
 * Bound Solstice Entities: camel_manyhump, camel_manyhump_template, camel_manyhump_touch, camel_onehump, camel_onehump_template, camel_onehump_touch, camel_segment, camel_segment_template, camel_segment_touch, camel_twohump, camel_twohump_template, camel_twohump_touch
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Helper: libSnowie inline hook sub_8d494 replacing orig_pvz2_0xb16770.
function resolveCamelSnowieOverride(rig, requestedType, forceFlag) {
  const overrideType = rig?.armorTypeOverride270 | 0;
  return {
    type: overrideType !== 0 ? overrideType : (requestedType | 0),
    force: Boolean(forceFlag & 1),
    hook: "libSnowie sub_8d494",
  };
}

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_Camel extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241c540",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Camel", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["camel_manyhump", "camel_manyhump_template", "camel_manyhump_touch", "camel_onehump", "camel_onehump_template", "camel_onehump_touch", "camel_segment", "camel_segment_template", "camel_segment_touch", "camel_twohump", "camel_twohump_template", "camel_twohump_touch", "feastivus_camel_manyhump", "feastivus_camel_onehump", "feastivus_camel_segment", "feastivus_camel_twohump", "halloween_camel_twohump", "lunar_camel_manyhump", "lunar_camel_onehump", "lunar_camel_twohump", "lunar_camel_twohump_template", "spring_camel_manyhump", "spring_camel_onehump", "spring_camel_segment", "spring_camel_twohump"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Camel::vfunc_41 @ 0xc3082c
  cloneZombieRigForDeath(stateCtx, pam) {
    const resolved = resolveCamelSnowieOverride(this, this._camelBoardType ?? 0, 0);
    return {
      particle: "ZombieParticle",
      scale: 0.75,
      boardType: resolved.type,
      hook: resolved.hook,
    };
  }

  // ZombieAnimRig_Camel::vfunc_43 @ 0xc3028c
  isZombieHeadLayerVisible(stateCtx, pam) {
    const layerName = "zombie_camel_board_head_etching_norm";
    const pos = pam && typeof pam.getLayerPosition === "function"
      ? pam.getLayerPosition(layerName)
      : { x: 0, y: 0 };
    return {
      visible: true,
      layer: layerName,
      x: (pos?.x ?? 0) + 10.0,
      y: (pos?.y ?? 0) + 60.0,
    };
  }

  // ZombieAnimRig_Camel::vfunc_52 @ 0xc30364
  applyZombieBodyDamageStage(stateCtx, pam, layers) {
    const boardType = "CamelSignHeadDefault";
    const list = Array.isArray(layers) ? layers : ["zombie_camel_board_head_etching_norm"];
    if (pam && typeof pam.setLayerVisible === "function") {
      list.forEach((name, idx) => pam.setLayerVisible(name, idx === 0));
    }
    return { boardType, visibleLayer: list[0] ?? null };
  }
}

