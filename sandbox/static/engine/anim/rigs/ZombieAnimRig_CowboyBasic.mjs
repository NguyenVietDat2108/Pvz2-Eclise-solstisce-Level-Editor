/**
 * ZombieAnimRig_CowboyBasic.mjs
 * libPVZ2.so ZombieAnimRig_CowboyBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CowboyBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2488950 (85 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy_armor1, beghouled_cowboy_armor2, beghoulednt_cowboy, cowboy, cowboy_armor1, cowboy_armor1_template, cowboy_armor2, cowboy_armor2_template, cowboy_armor4, cowboy_armor4_template, cowboy_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const COWBOY_BASIC_EMPTY_LAYERS = Object.freeze([]);
const COWBOY_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_west_skull", "zombie_west_jaw"]);
const COWBOY_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_west_arm_outer_lower", "zombie_west_hand_outer", "zombie_west_hand_outer_upper"]);
const COWBOY_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_west_arm_outer_upper_01", "zombie_west_arm_outer_upper_02"]);
const COWBOY_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const COWBOY_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);

const COWBOY_CLIP_DANCE_START = "dance start";
const COWBOY_CLIP_DANCE_LOOP = "dance loop";
const COWBOY_CLIP_DANCE_STOP = "dance stop";
const COWBOY_CLIP_WALK = "walk";

function playCowboyClipViaSnowieHook(rig, clipName, loop = false) {
  // Inline hook: libPVZ2 sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
  if (!rig || !clipName) return -1;
  if (typeof rig.playClipByName === 'function') {
    return rig.playClipByName(clipName, loop);
  }
  rig._currentClipName = clipName;
  rig._looping = Boolean(loop);
  return 0;
}

export class ZombieAnimRig_CowboyBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2488950",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_CowboyBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_cowboy_armor1", "beghouled_cowboy_armor2", "beghoulednt_cowboy", "cowboy", "cowboy_armor1", "cowboy_armor1_template", "cowboy_armor2", "cowboy_armor2_template", "cowboy_armor4", "cowboy_armor4_template", "cowboy_template"],
  });

  static clipGetterSlots = Object.freeze([59]);

  // ZombieAnimRig_CowboyBasic::vfunc_22 @ 0x1044e70
  onPopAnimCommandEvent(cmd = null) {
    if (typeof super.onPopAnimCommandEvent === "function") {
      super.onPopAnimCommandEvent(cmd);
    }
    const cur = this._currentClipName || "";
    if (cur === COWBOY_CLIP_DANCE_STOP) {
      if (typeof this.playZombieDamageOrStageIdleAnim === "function") {
        this.playZombieDamageOrStageIdleAnim();
      }
      return true;
    }
    return false;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_23 @ 0x1044ff8
  onPopAnimClipStopped() {
    const cur = this._currentClipName || "";
    const dancing = Boolean(this._cowboyDancing);
    if (cur === COWBOY_CLIP_DANCE_START) {
      const next = dancing ? COWBOY_CLIP_DANCE_LOOP : COWBOY_CLIP_DANCE_STOP;
      return playCowboyClipViaSnowieHook(this, next, dancing);
    }
    if (cur === COWBOY_CLIP_DANCE_LOOP) {
      if (!dancing) {
        return playCowboyClipViaSnowieHook(this, COWBOY_CLIP_DANCE_STOP, false);
      }
      return playCowboyClipViaSnowieHook(this, COWBOY_CLIP_DANCE_LOOP, true);
    }
    if (cur === COWBOY_CLIP_WALK) {
      if (dancing) {
        return playCowboyClipViaSnowieHook(this, COWBOY_CLIP_DANCE_START, false);
      }
    }
    if (typeof super.onPopAnimClipStopped === "function") {
      return super.onPopAnimClipStopped();
    }
    return 0;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_55 @ 0x10444fc
  getZombieHeadDropLayers() {
    return COWBOY_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_56 @ 0x1044638
  getZombieArmDropLayers() {
    return COWBOY_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_57 @ 0x10447fc
  getZombieBodyDamageLayers() {
    return COWBOY_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_59 @ 0x10454a8
  getZombieWalkClipName(stateCtx, pam) {
    void pam;
    const dancing = Boolean(stateCtx?.entity?._cowboyDancing ?? this._cowboyDancing);
    return dancing ? COWBOY_CLIP_DANCE_START : COWBOY_CLIP_WALK;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_73 @ 0x1044988
  getBasicConeArmorLayers() {
    return COWBOY_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_75 @ 0x104499c
  getBasicAltArmorSlot1Layers() {
    return COWBOY_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_76 @ 0x10449b0
  getBasicAltArmorSlot2Layers() {
    return COWBOY_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_CowboyBasic::vfunc_77 @ 0x1044b84
  getBasicAltArmorSlot3Layers() {
    return COWBOY_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
