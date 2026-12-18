/**
 * PlantSnowPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnowPea.
 * RTTI Inheritance: PlantSnowPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243d8d0 (121 virtual slots)
 * Bound Solstice Entities: snowpea, unused_46, custom_snowpea
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSnowPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243d8d0",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnowPea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["snowpea","unused_46","custom_snowpea"],
    referencedClipsAndEvents: ["onPlantfoodStartedCallback","Play_SnowPea_PF","POPANIM_EFFECTS_SNOWPEA_PLANTFOOD","plantfood_on","plantfood_off"],
  });

  constructor(plantEntity, className = "PlantSnowPea") {
    super(plantEntity, className);
  }

  // PlantSnowPea::vfunc_18 @ 0xec855c
  onPlantDying(_board = null, tierProps = null, prof = null) {
    // 0xec855c..0xec85e0: returns 0 if PlantFood is active; else draws sub_14a4318(0, 100) and compares against
    // SnowPeaProps::PercentChanceOfFreezingPea (+0x1c8 via sub_ec8174) to select Actions[2] (FreezingPeaDefault) vs Actions[0] (SnowPeaDefault)
    const p = this.m_plant || this.plant;
    if (!p || Number(p.pfTimer) > 0) return null;
    const raw = tierProps || (p.profile && p.profile.rawProps) || {};
    const freezeChance = Number(
      (prof && prof.suffixStats && prof.suffixStats.PercentChanceOfFreezingPea) ??
      raw.PercentChanceOfFreezingPea ??
      0
    );
    // Reproduces sub_14a4318(0, 100) integer roll in [0, 99] compared via s8 > (float)w0 at 0xec85bc
    const roll = Math.floor(Math.random() * 100);
    const actIdx = freezeChance > roll ? 2 : 0;
    p._snowPeaActiveActionIdx = actIdx;
    if (actIdx === 2 && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
      return p.actions[2].projSpec;
    }
    return null;
  }

  // PlantSnowPea::vfunc_38 @ 0xec8288
  fireAttack(_board = null, shotIdx = 0, ctx = {}) {
    // 0xec8288..0xec83a8: steps PeashooterPlantfood stream sub_7d7d1c(this + 16, props, &pos, actions + 360, facing)
    // firing Actions[3] (SnowPeaPFDefault CactusProjectile) with 5*sin(10*k) BU depth jitter, U(1.0, 1.7) velocity multiplier, and 0x1000 flag
    const k = Math.max(0, Number(shotIdx) || 0);
    const depthOffsetBoard = 5.0 * Math.sin(10.0 * k);
    // Reproduces sub_7d7d1c MT19937 (0x9908b0df) uniform [1.0, 1.7] speed factor
    const speedScale = 1.0 + 0.7 * Math.random();
    if (this._snowPeaPfStream) {
      this._snowPeaPfStream.spawnedCount = Math.min(
        this._snowPeaPfStream.totalCount,
        Number(this._snowPeaPfStream.spawnedCount || 0) + 1
      );
      this._snowPeaPfStream.lastDepthOffsetBoard = depthOffsetBoard;
      this._snowPeaPfStream.lastSpeedScale = speedScale;
    }
    return {
      shotIndex: k,
      depthOffsetBoard,
      speedScale,
      pfDamageFlag0x1000: true,
      projSpec: (ctx && ctx.pfSpec) || null,
    };
  }

  // PlantSnowPea::vfunc_40 @ 0xec79dc
  isInstantOrSingleUsePlant() {
    // 0xec79dc: returns constant 1 (PlantSnowPea can always receive Plant Food while active)
    return 1;
  }

  // PlantSnowPea::vfunc_41 @ 0xec79e4
  activatePlantFood(board = null, ctx = {}) {
    // 0xec79e4..0xec805c: binds onPlantfoodStartedCallback -> startPlantFoodProjectileStream (0xec805c), starts
    // sub_1277aec("plantfood_on", "plantfood", "plantfood_off"), plays "Play_SnowPea_PF" (0xec7b4c via sub_10b0608),
    // chills lane enemies via sub_86f180 + sub_c40cc0, and spawns persistent POPANIM_EFFECTS_SNOWPEA_PLANTFOOD at (-110, -115) BU
    const p = this.m_plant || this.plant;
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_SnowPea_PF");
    }
    this._snowPeaPfFxActive = true;
    this._snowPeaPfStream = null;
    if (p) {
      p._snowPeaPfCallbackBound = "onPlantfoodStartedCallback";
    }
    return Boolean(ctx);
  }

  // PlantSnowPea::vfunc_42 @ 0xec83ac
  onPlantFoodEnded(board = null, ctx = {}) {
    // 0xec83ac..0xec855c: calls PlantFramework::onPlantFoodEnded (0x7c8cc4), plays "plantfood_off" (sub_1232824)
    // on POPANIM_EFFECTS_SNOWPEA_PLANTFOOD, clears persistent clamp sub_ac5370(fx, 0), and resets weak handle (this + 48)
    this._snowPeaPfFxActive = false;
    if (this._snowPeaPfStream) {
      this._snowPeaPfStream.active = false;
    }
    if (board && Array.isArray(board.splats) && ctx && typeof ctx.fxOriginX === "number") {
      board.splats.push({
        pam: "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD",
        clip: "plantfood_off",
        pamAnchor: [0, 0],
        pamAnchorInPamUnits: true,
        x: ctx.fxOriginX,
        y: ctx.fxOriginY,
        scale: 1.0,
        elapsed: 0,
        clampToEnd: true,
        dur: Number(ctx.fxOffDurS || 9.0 / 30.0),
        _fixedDuration: true,
      });
    }
    return true;
  }

  // PlantSnowPea::vfunc_98 @ 0xec805c
  startPlantFoodProjectileStream(_board = null, tierProps = null) {
    // 0xec805c..0xec8174: onPlantfoodStartedCallback reads SnowPeaProps::PlantFoodProjectileCount (+0x1c4 via sub_ec8174)
    // and PlantPropertySheet::PlantFoodDurationSeconds (+0x54) and initializes PeashooterPlantfood stream sub_7d7c80(this + 16, count, dur, 0.0f)
    const p = this.m_plant || this.plant;
    const raw = tierProps || (p && p.profile && p.profile.rawProps) || {};
    const count = Math.max(1, Math.round(Number((p && p.pfProjectileCount) || raw.PlantFoodProjectileCount || 3)));
    const duration = Math.max(0.5, Number((p && p.pfDuration) || raw.PlantFoodDurationSeconds || 3.0));
    this._snowPeaPfStream = {
      active: true,
      totalCount: count,
      durationSeconds: duration,
      ratePerSecond: count / duration,
      spawnedCount: 0,
      initialDelay: 0.0,
    };
    return this._snowPeaPfStream;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSnowPea } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
