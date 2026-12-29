/**
 * ZombossRushActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossRushActionHandler.
 * RTTI Inheritance: ZombossRushActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390f38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossClipActionHandler, curvePosition, zombossFootprint, zombossRigClip, zombossRowsHavePlant } from "./NativeZombossActionBase.mjs";
import { nativeZombossFootprintPlants, nativeZombossLandingStunGate, squashNativeZombossFootprint } from "./ZombossJumpMotion.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossRushActionDefinition } from "./ZombossRushActionDefinition.mjs";

const chainHas = (p, name) => (p.frameworkChain ?? p.m_framework?.constructor?.binaryMetadata?.rttiChain ?? []).includes(name);
const PF_ARMOR_CLASSES = ["PlantWallnut", "PlantTallnut", "PlantPrimalWallnut", "PlantExplodeONut", "PlantExplodeOVine", "PlantPumpkin", "PlantMurkadamia"];
const NEVER_STOPS = ["PlantIceburg", "PlantStallia", "PlantLavaGuava", "PlantShrinkingViolet"];

// PlantFramework slot 83 (0x7c8e58 -> 0x1271eac): a protected plant holds the boss; nuts and the like while their plant food
// armor lasts, Pea-nut while its shield does, and Iceberg Lettuce, Stallia, Lava Guava and Shrinking Violet never
export function plantHoldsZombossRush(p) {
  if (NEVER_STOPS.some((name) => chainHas(p, name))) return false;
  if (p.invulnerable || p.m_framework?.isPlantUntargetableLow?.()) return true;
  if (PF_ARMOR_CLASSES.some((name) => chainHas(p, name))) return Number(p.pfArmorHp || 0) > 0;
  return chainHas(p, "PlantPeanut") && Number(p.m_framework?.m_shieldHealth || 0) > 0;
}

export class ZombossRushActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390f38",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossRushActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["lOp", "onRushStompAnimDone"],
  });

  constructor(actionSpec, className = "ZombossRushActionHandler") {
    super(actionSpec, className);
  }

  // Definition start gate 0x704c58: a plant in the boss's rows. vfunc_16 @ 0x705634: rig slot 82 ("stomp") once
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    const { top, bottom } = zombossFootprint(this.board, this.m_zombie), rows = [];
    for (let r = top; r <= bottom; r++) rows.push(r);
    if (!zombossRowsHavePlant(this.board, rows)) return false;
    this.m_zombie.m_plantfoodDamageAccum = 0;
    this.play(zombossRigClip(this.m_zombie, "getZombossStompClipName", "stomp"), false, () => this.startRush());
    return true;
  }

  // 0x7057d0: "walk_forward" loops while the boss backs up RushLeadupBackup and then runs to RushOvershoot past column 0
  startRush() {
    const z = this.m_zombie;
    this.elapsed = 0;
    this.fromX = zombieGroundPoint(this.board, z).x;
    this.rushing = true;
    this.play(zombossRigClip(z, "getZombossChargeRunClipName", "walk_forward"), true);
    const sound = String(this.m_definition?.getField?.("RushSound") || "");
    if (sound) this.board._playSfx?.(sound);
    this.applyCurves();
  }

  applyCurves() {
    const z = this.m_zombie, lead = this.num("RushLeadupTime"), rush = this.num("RushTime");
    const lerp = (a, b, u) => a + (b - a) * u;
    const backX = this.fromX + this.num("RushLeadupBackup");
    let x, rate;
    if (this.elapsed < lead) {
      const u = evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH, curvePosition(this.elapsed, lead));
      x = lerp(this.fromX, backX, u);
      rate = lerp(this.num("RushLeadupStartRate", 1), this.num("RushLeadupEndRate", 1), u);
    } else {
      const u = evalEasingCurve(EASING_CURVE.EASE_IN, curvePosition(this.elapsed - lead, rush));
      x = lerp(backX, 232 - this.num("RushOvershoot"), u);
      rate = lerp(this.num("RushStartRate", 1), this.num("RushEndRate", 1), u);
    }
    z.boardX = x;
    z.x = this.board._boardToScreenX(x);
    this.setRate(rate);
  }

  // vfunc_17 @ 0x705ba8 / 0x705e5c
  step(dt) {
    if (!this.rushing) return;
    const b = this.board, z = this.m_zombie;
    this.elapsed += dt;
    this.applyCurves();
    if (this.interruptedBy("RushDamageToInterrupt")) return;
    if (nativeZombossLandingStunGate(b, z) || nativeZombossFootprintPlants(b, z).some(plantHoldsZombossRush)) {
      this.stunOwner();
      return;
    }
    squashNativeZombossFootprint(b, z);
    if (this.elapsed < this.num("RushLeadupTime") + this.num("RushTime")) return;
    this.rushing = false;
    this.retreat();
  }
}

globalThis.__pvz2InstallZombossRushCore = function installZombossRushCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossRushActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossRushActionDefinition,
    },
    {
      name: "ZombossRushActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossRushActionHandler,
    },
  ]);
};
