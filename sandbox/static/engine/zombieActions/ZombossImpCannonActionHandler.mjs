/**
 * ZombossImpCannonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossImpCannonActionHandler.
 * RTTI Inheritance: ZombossImpCannonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e5a8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossClipActionHandler, zombossRigClip } from "./NativeZombossActionBase.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossImpCannonActionDefinition } from "./ZombossImpCannonActionDefinition.mjs";

export class ZombossImpCannonActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e5a8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossImpCannonActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "ZombieZombossMech",
      "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear",
      "onRocketStartAnimDone",
      "onRocketLaunchFireAnimDone",
    ],
  });

  constructor(actionSpec, className = "ZombossImpCannonActionHandler") {
    super(actionSpec, className);
  }

  // vfunc_16 @ 0xbd5cf8: "missile_start", then "rocket_launch_start"
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    const z = this.m_zombie;
    z.m_impCannonActionDef = this.m_definition;
    z.m_cannonFiredInVolley = false;
    this.board._playSfx?.("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    this.play(zombossRigClip(z, "getZombossMissileStartClipName", "missile_start"), false, () =>
      this.play(zombossRigClip(z, "getZombossRocketLaunchClipName", "rocket_launch_start"), false, () => this.aim()));
    return true;
  }

  // 0xbd5fc4: "rocket_launch_loop" for ImpLaunchDelay; only this part counts plant food damage
  aim() {
    this.m_zombie.m_plantfoodDamageAccum = 0;
    this.aimLeft = this.num("ImpLaunchDelay");
    this.play("rocket_launch_loop", true);
  }

  // vfunc_17 @ 0xbd6348. "rocket_launch_fire" throws the imps on its cannon_fire event (0xbd6cf4)
  step(dt) {
    if (this.aimLeft === undefined) return;
    if (this.interruptedBy("ImpLaunchInterruptDamageAmount")) return;
    this.aimLeft -= dt;
    if (this.aimLeft > 0) return;
    this.aimLeft = undefined;
    this.play("rocket_launch_fire", false, () => this.cppFinish());
  }

  onActionAnimEvent(eventName) {
    super.onActionAnimEvent(eventName);
    if (eventName === "cannon_fire") this.m_zombie.cppLaunchImpCannonVolley?.(this.board);
  }

  cleanup() {
    this.m_zombie.m_impCannonActionDef = null;
  }
}

globalThis.__pvz2InstallZombossImpCannonCore = function installZombossImpCannonCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossImpCannonActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossImpCannonActionDefinition,
    },
    {
      name: "ZombossImpCannonActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossImpCannonActionHandler,
    },
  ]);
};
