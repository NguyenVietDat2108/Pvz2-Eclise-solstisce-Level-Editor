/**
 * ZombossDinoLaserActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoLaserActionHandler.
 * RTTI Inheritance: ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6358 (19 virtual slots)
 */
import { ZombossClipActionHandler, curvePosition, zombossFootprint, zombossProp, zombossRowsHavePlant } from "./NativeZombossActionBase.mjs";
import { spawnNativeBossFlame } from "./NativeZombossRocket.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";
import { damageGridItem } from "../gridItems/GridItemSystem.mjs";
import { ZombossDinoLaserActionDefinition } from "./ZombossDinoLaserActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const BEAM_REACH = 1000; // sub_b11294 loads 1000.0f as the beam's length limit
const BEAM_ART_LENGTH = 195; // the 390-unit wide "laser_beam" art, two PAM units per board unit

export class ZombossDinoLaserActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6358",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoLaserActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onLaserStartEnded", "onLaserEndEnded"],
  });

  constructor(actionSpec, className = "ZombossDinoLaserActionHandler") {
    super(actionSpec, className);
  }

  // Definition start gate 0xb0ed4c: a plant in the boss's bottom row or the row below it. vfunc_16 @ 0xb0fc58
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    const z = this.m_zombie, { bottom } = zombossFootprint(this.board, z);
    if (!zombossRowsHavePlant(this.board, [bottom, bottom + 1])) return false;
    z.m_plantfoodDamageAccum = 0;
    this.play("lazer_buildup", false, () => this.startBeam()); // onLaserStartEnded 0xb1001c
    return true;
  }

  // 0xb1001c: warm-up, sweep from LaserMaxColumn to LaserMinColumn along the bottom row, fade
  startBeam() {
    const b = this.board, z = this.m_zombie;
    this.row = zombossFootprint(b, z).bottom;
    this.warmUp = Number(zombossProp(z, "EyeLaserWarmUpTime", 0));
    this.sweepTime = Number(zombossProp(z, "EyeLaserSweepTime", 0));
    this.fromX = Number(zombossProp(z, "LaserMaxColumn", 0)) * 64 + 232;
    this.toX = Number(zombossProp(z, "LaserMinColumn", 0)) * 64 + 232;
    this.lastFilledColumn = Number(zombossProp(z, "LaserMaxColumn", 0)) + 1;
    this.phase = 1;
    this.elapsed = 0;
    this.play("lazer_loop", true);
    const effect = (pam, clip) => {
      const sp = b._spawnEffectPam?.(pam, clip, { col: 0, row: this.row }, 0, 0) ?? null;
      return sp && Object.assign(sp, { _fixedDuration: true, dur: Infinity, loop: true, renderOrder: 500001, alpha: 0, baseScale: sp.scale });
    };
    this.beam = effect("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM", "laser_beam");
    this.hit = effect("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM_HIT", "laser_hit");
    if (this.beam) this.beam.pamAnchor = [390, 195]; // the art ends at the eye and points left (0xb11dd4 adds pi)
    if (this.hit) this.hit.pamAnchor = [195, 195];
    this.placeBeam(0, this.fromX);
  }

  // sub_b11294 / 0xb11ba0: the beam grows to at most its reach, between the live eye (LaserOffset) and the hit point
  placeBeam(reach, x) {
    const b = this.board, z = this.m_zombie, o = zombieGroundPoint(b, z), offset = zombossProp(z, "LaserOffset", {});
    const eyeX = b._boardToScreenX(o.x + Number(offset.x ?? 0)), eyeY = b._boardToScreenY(o.y + Number(offset.y ?? 0) - o.z);
    const hitX = b._boardToScreenX(x), hitY = b._boardToScreenY(this.row * 76 + 222);
    const perUnit = b._boardToScreenX(1) - b._boardToScreenX(0);
    const length = Math.min(Math.hypot(hitX - eyeX, hitY - eyeY), reach * perUnit);
    if (this.beam) Object.assign(this.beam, {
      x: eyeX, y: eyeY, rot: Math.atan2(hitY - eyeY, hitX - eyeX) + Math.PI, alpha: length > 0 ? 1 : 0,
      scale: this.beam.baseScale * 0.5, flipX: Math.max(0.001, length / (BEAM_ART_LENGTH * perUnit)) / 0.5,
    });
    if (this.hit) Object.assign(this.hit, {
      x: hitX, y: hitY, alpha: this.phase === 2 ? 1 : 0, scale: this.hit.baseScale * 0.55, flipX: 0.5 / 0.55,
    });
  }

  // vfunc_17 @ 0xb10c64
  step(dt) {
    if (this.interruptedBy("PlantfoodDamageToInterrupt") || !this.phase) return;
    this.elapsed += dt;
    if (this.phase === 1) {
      this.placeBeam(BEAM_REACH * evalEasingCurve(EASING_CURVE.EASE_IN, curvePosition(this.elapsed, this.warmUp)), this.fromX);
      if (this.elapsed > this.warmUp) this.enterPhase(2);
    } else if (this.phase === 2) {
      const x = this.fromX + (this.toX - this.fromX) * curvePosition(this.elapsed, this.sweepTime);
      this.placeBeam(BEAM_REACH, x);
      const column = Math.floor((x - 200) / 64);
      while (this.lastFilledColumn > Math.max(0, column)) this.burnCell(--this.lastFilledColumn);
      if (this.elapsed > this.sweepTime) this.enterPhase(3);
    } else {
      this.placeBeam(BEAM_REACH * (1 - evalEasingCurve(EASING_CURVE.EASE_OUT, curvePosition(this.elapsed, this.warmUp))), this.toX);
      if (this.elapsed <= this.warmUp) return;
      this.phase = 0;
      this.removeBeam();
      this.play("lazer_end", false, () => this.retreat()); // onLaserEndEnded 0xb1188c -> vfunc_219(21)
    }
  }

  enterPhase(phase) {
    this.phase = phase;
    this.elapsed = 0;
  }

  // 0xb10c64 -> 0x81b854: scorched cell for FlameDuration; everything in it but another Zomboss dies at once (mask 38)
  burnCell(col) {
    const b = this.board, z = this.m_zombie, row = this.row;
    spawnNativeBossFlame(b, col, row, this.num("FlameDuration"), "laser");
    smashPlantStack(b, col, row, (p) => b._squishPlant(p, null, Infinity));
    for (const o of b.zombies.filter((q) => q && q !== z && !q.isZombossMech && q.hp > 0)) {
      const pt = zombieGroundPoint(b, o);
      if (Math.floor((pt.x - 200) / 64) === col && Math.floor((pt.y - 160) / 76) === row && b.zombies.includes(o))
        b._damageZombie(o, o.hp, false, [], false, { damageFlags: 0x100001, attacker: z });
    }
    for (const g of (b.gridItems ?? []).filter((q) => q && q.hp > 0 && !q._dying && !q.isDead && q.col === col && q.row === row))
      if (b.gridItems.includes(g)) damageGridItem(b, g, g.hp, { flags: 0x100001, attacker: z });
  }

  removeBeam() {
    for (const sp of [this.beam, this.hit]) {
      const i = sp ? this.board.splats.indexOf(sp) : -1;
      if (i >= 0) this.board.splats.splice(i, 1);
    }
    this.beam = this.hit = null;
  }

  cleanup() {
    this.removeBeam();
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDinoLaserActionHandler = function createZombossDinoLaserActionHandler(defObj) {
    return new ZombossDinoLaserActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDinoLaserCore = function installZombossDinoLaserCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDinoLaserActionDefinition", ZombossDinoLaserActionDefinition, "ZombieActionDefinition", ZombossDinoLaserActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDinoLaserActionHandler", ZombossDinoLaserActionHandler, "ZombieActionHandler", ZombossDinoLaserActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDinoLaserActionDefinition, ZombossDinoLaserActionHandler } }]);
  };
}
