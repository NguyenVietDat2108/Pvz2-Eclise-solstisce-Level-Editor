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

export class ZombieAnimRig_Camel extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241c540",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Camel", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["camel_manyhump", "camel_manyhump_template", "camel_manyhump_touch", "camel_onehump", "camel_onehump_template", "camel_onehump_touch", "camel_segment", "camel_segment_template", "camel_segment_touch", "camel_twohump", "camel_twohump_template", "camel_twohump_touch", "feastivus_camel_manyhump", "feastivus_camel_onehump", "feastivus_camel_segment", "feastivus_camel_twohump", "halloween_camel_twohump", "lunar_camel_manyhump", "lunar_camel_onehump", "lunar_camel_twohump", "lunar_camel_twohump_template", "spring_camel_manyhump", "spring_camel_onehump", "spring_camel_segment", "spring_camel_twohump"],
  });

  static clipGetterSlots = Object.freeze([]);
}
