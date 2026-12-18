/**
 * ZombieLostCityBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityBasic.
 * RTTI Inheritance: ZombieLostCityBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403b38 (209 virtual slots)
 * Bound Solstice Entities: lostcity, lostcity_armor1, lostcity_armor2, lostcity_tent, lostcity_armor1_tent, lostcity_armor2_tent, beghouled_lostcity, beghouled_lostcity_armor1, beghouled_lostcity_armor2, lostcity_template
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

// State 16 ("ZS_LCB_Tent") registered via StateMachineTableBuilder in sub_b9711c (0xb9711c).
const ZS_LCB_TENT_STATE = ZOMBIE_STATE.FIRST_CLASS_STATE;
// POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC clip "tent": frames 468..508 = 41 frames at 30 fps (1.367 s).
const TENT_CLIP_DEFAULT_SECONDS = 41.0 / 30.0;

export class ZombieLostCityBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403b38",
    virtualSlotCount: 209,
    rttiChain: ["ZombieLostCityBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity","lostcity_armor1","lostcity_armor2","lostcity_tent","lostcity_armor1_tent","lostcity_armor2_tent","beghouled_lostcity","beghouled_lostcity_armor1","beghouled_lostcity_armor2","lostcity_template","lostcity_armor1_template","lostcity_armor2_template","lostcity_tent_template","lostcity_armor1_tent_template","lostcity_armor2_tent_template"],
    referencedClipsAndEvents: ["idle", "walk", "eat", "die", "particles", "tent"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityBasic" });
  }

  // ZombieLostCityBasic::vfunc_206 @ 0xb978f0
  enterStateTentSpawnA(_prevStateId) {
    // State 16 "ZS_LCB_Tent" enter delegate (sub_b9711c @ 0xb9711c, vtable offset 1648 = slot 206);
    // 1-instruction C++ return while GridItemTent (0xba7c00) starts clip "tent" toward onTentPlayed (0xb97368).
    this._tentSpawnStateId = ZS_LCB_TENT_STATE;
  }

  // ZombieLostCityBasic::vfunc_207 @ 0xb978f4
  updateStateTentSpawnA() {
    // State 16 "ZS_LCB_Tent" update delegate (sub_b9711c @ 0xb9711c, vtable offset 1656 = slot 207);
    // 1-instruction C++ return holding the adventurer stationary instead of ZS_Walk (Zombie::vfunc_124 @ 0xc506b4).
    return;
  }

  // ZombieLostCityBasic::vfunc_208 @ 0xb978f8
  exitStateTentSpawnA(nextStateId) {
    // State 16 "ZS_LCB_Tent" exit delegate (sub_b9711c @ 0xb9711c, vtable offset 1664 = slot 208);
    // 1-instruction C++ return invoked when onTentPlayed (0xb97368) transitions back to ZS_Walk (Zombie::vfunc_123 @ 0xc50324).
    this._tentSpawnStateId = typeof nextStateId === "number" ? nextStateId : ZOMBIE_STATE.WALK;
  }

  // Invoked by GridItemTent (0xba7c00 -> sub_b97010): enters ZS_LCB_Tent (state 16, sub_b9711c) and plays
  // POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC clip "tent" for its full 41 frames (1.367 s @ 30 fps) until onTentPlayed (0xb97368).
  cppEnterTentSpawn(board, pamDoc = null) {
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam =
      pamDoc ||
      (board && typeof board._getPam === "function" ? board._getPam("zombie", this.assetId || this.id) : null);
    const tentDur =
      api && pam && typeof api.getClipDuration === "function"
        ? api.getClipDuration(pam, "tent", TENT_CLIP_DEFAULT_SECONDS)
        : TENT_CLIP_DEFAULT_SECONDS;
    const prevState = typeof this._tentSpawnStateId === "number" ? this._tentSpawnStateId : ZOMBIE_STATE.WALK;
    this._tentExitTimer = tentDur;
    this._tentExitElapsed = 0;
    this._inTentSpawnState = true;
    this.eating = false;
    this.enterStateTentSpawnA(prevState);
    return tentDur;
  }

  // Steps ZS_LCB_Tent (sub_b9711c) each frame for active tent-spawned adventurers and triggers onTentPlayed (0xb97368)
  // exit to ZS_Walk (state 1, Zombie::vfunc_123 @ 0xc50324) once the 41-frame "tent" clip completes or on early death.
  cppStepTentSpawn(board) {
    if (!this._inTentSpawnState) return false;
    const aliveOnBoard = Boolean(
      this.hp > 0 &&
        !this.bleedingOut &&
        !this.dyingHeadless &&
        (!board || !Array.isArray(board.zombies) || board.zombies.includes(this))
    );
    if (!aliveOnBoard || !(this._tentExitTimer > 0)) {
      this._inTentSpawnState = false;
      this.exitStateTentSpawnA(ZOMBIE_STATE.WALK);
      return false;
    }
    this.updateStateTentSpawnA();
    return true;
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
