/**
 * ZombieAnimRig_ChickenFarmer.mjs
 * libPVZ2.so ZombieAnimRig_ChickenFarmer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cda60 (67 virtual slots)
 * Bound Solstice Entities: chicken_farmer, chicken_farmer_template, foodfight_gobbler_king, turkey_farmer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_ChickenFarmer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cda60",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ChickenFarmer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chicken_farmer", "chicken_farmer_template", "foodfight_gobbler_king", "turkey_farmer"],
  });

  static clipGetterSlots = Object.freeze([58, 59]);

  // ZombieAnimRig_ChickenFarmer::vfunc_32 @ 0xaeb508
  playZombieIdleAnim(nextCtx = null) {
    // 0xaeb508: calls getZombieIdleClipName (0xaeb750), plays via sub_9dbfb0, sets state = 1 on success
    const clip = this.getZombieIdleClipName(nextCtx, null);
    if (typeof this.playTransitionClip === "function") {
      const ok = this.playTransitionClip(clip, 0, nextCtx) !== -1;
      if (ok) this.m_animState = 1;
      return ok;
    }
    this.m_currentClip = clip;
    this.m_animState = 1;
    return true;
  }

  // ZombieAnimRig_ChickenFarmer::vfunc_55 @ 0xaeb7b0
  getZombieHeadDropLayers() {
    // 0xaeb7b0: static std::vector<std::string> {"zombie_farmer_skull", "zombie_farmer_jaw"}
    return ["zombie_farmer_skull", "zombie_farmer_jaw"];
  }

  // ZombieAnimRig_ChickenFarmer::vfunc_56 @ 0xaeb8ec
  getZombieArmDropLayers() {
    // 0xaeb8ec: static std::vector<std::string> {"zombie_farmer_arm_outer_lower", "zombie_farmer_hand_outer"}
    return ["zombie_farmer_arm_outer_lower", "zombie_farmer_hand_outer"];
  }

  // ZombieAnimRig_ChickenFarmer::vfunc_57 @ 0xaeba70
  getZombieBodyDamageLayers() {
    // 0xaeba70: static std::vector<std::string> {"zombie_farmer_arm_outer_upper", "zombie_farmer_arm_outer_upper2"}
    return ["zombie_farmer_arm_outer_upper", "zombie_farmer_arm_outer_upper2"];
  }

  // ZombieAnimRig_ChickenFarmer::vfunc_58 @ 0xaeb750
  getZombieIdleClipName(stateCtx = null, pam = null) {
    // 0xaeb750: returns (u8_298 == 0) ? "idle2" : "idle"
    void pam;
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasChickens = entity && typeof entity.hasChickens === "boolean"
      ? entity.hasChickens
      : (this.m_hasChickens !== undefined ? this.m_hasChickens : true);
    return hasChickens ? "idle" : "idle2";
  }

  // ZombieAnimRig_ChickenFarmer::vfunc_59 @ 0xaeb6ec
  getZombieWalkClipName(stateCtx = null, pam = null) {
    // 0xaeb6ec: returns (u8_298 == 0) ? "walk" : "walk with chickens"
    void pam;
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasChickens = entity && typeof entity.hasChickens === "boolean"
      ? entity.hasChickens
      : (this.m_hasChickens !== undefined ? this.m_hasChickens : true);
    return hasChickens ? "walk with chickens" : "walk";
  }
}
