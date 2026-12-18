/**
 * PlantGoldbloom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGoldbloom.
 * RTTI Inheritance: PlantGoldbloom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243b220 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGoldbloom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243b220",
    virtualSlotCount: 121,
    rttiChain: ["PlantGoldbloom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback"],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 10; // +0x10: m_state (10 = producing, 11 = fading out)
    this.m_state = 10;
  }

  // sub_a43808 @ 0xa43808: check Board gameplay phase == 5 and level not complete/paused (sub_ab5d20)
  resolveCheckBoardGameplay(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b) return true;
    if (b.levelComplete || b.paused || b.isSeedChooserActive) return false;
    return true;
  }

  // sub_e5794c @ 0xe5794c: transition m_state (+0x10); on state 11 play fade-out on PlantAnimRig_Goldbloom (sub_e57be8) with "onAnimStoppedCallback" (sub_6fdddc)
  resolveTransitionStateState(nextState, board = null) {
    this.i32_10 = nextState | 0;
    this.m_state = this.i32_10;
    if (this.i32_10 === 11 && this.m_plant) {
      this.m_plant.goldbloomFinishing = true;
      this.m_plant.animCallbackName = "onAnimStoppedCallback";
      if (board && typeof board._playPlantClip === "function") {
        board._playPlantClip(this.m_plant, "special", { callback: "onAnimStoppedCallback" });
      }
    }
    return this;
  }

  // sub_12714fc @ 0x12714fc: roll MT19937 (sub_14ceebc) uniform cooldown in [minCooldown..maxCooldown] (+0x88/+0x90) and update m_nextActionTime (+0xd0)
  resolveFcRollMT(plant, useInitialRange = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.elapsed) ?? 0);
    const range = p && (useInitialRange ? p.initialCooldownRange : p.cooldownRange);
    const minCd = Number((range && range.Min) ?? 0.5);
    const maxCd = Math.max(minCd, Number((range && range.Max) ?? minCd));
    // MT19937 sub_14ceebc uniform [Min..Max] cooldown roll
    const rolled = minCd + (maxCd - minCd) * Math.random();
    const nextTime = curTime + rolled;
    if (p) {
      p.nextActionTime = nextTime;
    }
    return nextTime;
  }

  // sub_cb7fa0 @ 0xcb7fa0 / sub_13bb40c @ 0x13bb40c: resolve PowerPropsSunProducer from PlantPropertySheet::Powers (+0xb0)
  resolveResolvePowerPropsSunProducerPlantPropertySheet(board = null) {
    const p = this.m_plant;
    const props = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
    return {
      sunAmount: Math.max(0, Math.trunc(Number(props.SunProduced ?? props.sunAmount ?? 375))),
      initialHVelocity: Number(props.InitialHVelocity ?? 0.0),
    };
  }

  // sub_13bb40c @ 0x13bb40c: verify PowerPropsSunProducer RTTI descriptor
  resolveBbVerifyPowerPropsSunProducer(powerProps) {
    return powerProps && typeof powerProps.sunAmount === "number" ? powerProps : null;
  }

  // sub_a431cc @ 0xa431cc: initialize SunProducer burst descriptor (plant, PowerPropsSunProducer, offsetX, offsetY)
  resolveInitializeSunProducerBurst(plant, sunProps, offsetX = 0, offsetY = 0) {
    return {
      plant,
      sunProps,
      offsetX: Number(offsetX || 0),
      offsetY: Number(offsetY || 0),
      bonusSun: 0,
    };
  }

  // sub_a4329c @ 0xa4329c: decompose sun burst into "sun" (50), "sun_large" (75), "sun_medium" (25), "sun_small" (5)
  // with MT19937 (sub_14ceebc) uniform horizontal [-40..40] and vertical [170..340] toss velocities
  resolveUniformHorizontalVertical(producerCtx, board = null) {
    if (!producerCtx || !producerCtx.sunProps) return 0;
    const p = producerCtx.plant || this.m_plant;
    const b = board || (p && p.m_board);
    let remaining = Math.trunc(Number(producerCtx.bonusSun || 0) + Number(producerCtx.sunProps.sunAmount || 0));
    let spawned = 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const b2px = Number(BOARD_TO_PX || (CELL_W / 64.0));
    const baseX = p && p.x != null ? p.x : LAWN_X + ((p ? p.col : 0) + 0.5) * CELL_W;
    const baseY = p && p.y != null ? p.y : LAWN_Y + ((p ? p.row : 0) + 0.5) * CELL_H;

    while (remaining > 0) {
      let sunType = "sun_small";
      let chunkVal = 5;
      if (remaining >= 100) {
        sunType = "sun";
        chunkVal = 50;
      } else if (remaining >= 75) {
        sunType = "sun_large";
        chunkVal = 75;
      } else if (remaining >= 50) {
        sunType = "sun";
        chunkVal = 50;
      } else if (remaining >= 25) {
        sunType = "sun_medium";
        chunkVal = 25;
      }
      // MT19937 sub_14ceebc uniform horizontal [-40..40] and vertical [170..340] toss offsets
      const hVel = (Math.random() * 80.0 - 40.0) * b2px;
      if (b && typeof b._spawnSunOrb === "function") {
        b._spawnSunOrb(baseX + producerCtx.offsetX * b2px + hVel, baseY - producerCtx.offsetY * b2px, chunkVal, sunType, false);
      }
      remaining -= chunkVal;
      spawned++;
    }
    return spawned;
  }

  // sub_1273244 @ 0x1273244: destroy plant instance with reason mask (0x800000000 = natural instant completion)
  destroyOwningPlant(plant, reasonMask = 0x800000000, flags = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    p.dead = true;
    p.destroyReasonMask = reasonMask;
    p.destroyFlags = flags;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xe57940 — PlantFramework::initPlantFramework
  initPlantFramework() {
    this.i32_10 = 10;
    this.m_state = 10;
  }

  // vfunc_9 @ 0xe57b28 — PlantFramework::onPlantAddedToBoard
  // Copies m_plant + 0x90 (cooldownRange) into m_plant + 0x88 (initialCooldownRange).
  onPlantAddedToBoard() {
    const p = this.m_plant;
    if (p && p.cooldownRange) {
      p.initialCooldownRange = { ...p.cooldownRange };
    }
  }

  // vfunc_36 @ 0xe57b38 — PlantFramework::updatePlantAbility
  // When m_state == 10 and TimeMgr::m_curTime > m_nextActionTime (+0xd0), enters fade-out state 11 (sub_e5794c) if gameplay is active (sub_a43808) and reschedules timer (sub_12714fc).
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (this.i32_10 === 10) {
      const curTime = Number((b && b.elapsed) ?? 0);
      const nextTime = Number((p && p.nextActionTime) ?? 0);
      if (curTime > nextTime) {
        if (this.resolveCheckBoardGameplay(b)) {
          this.resolveTransitionStateState(11, b);
        }
        return this.resolveFcRollMT(p, 0, b);
      }
    }
    return this;
  }

  // vfunc_40 @ 0xe5800c — PlantFramework::isInstantOrSingleUsePlant
  isInstantOrSingleUsePlant() {
    return 0;
  }

  // vfunc_60 @ 0x1015400 — PlantFramework::canBeTargetedByZombieEat
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x1015408 — PlantFramework::canBeDamagedByZombies
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_69 @ 0xe57e2c — PlantGoldbloom::executeSunBurstWeaponAction
  // Resolves PowerPropsSunProducer (sub_cb7fa0 / sub_13bb40c) and emits Gold Bloom's sun burst via sub_a431cc + sub_a4329c.
  vfunc_69(actionDef = null, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const rawPower = this.resolveResolvePowerPropsSunProducerPlantPropertySheet(b);
    const sunProps = this.resolveBbVerifyPowerPropsSunProducer(rawPower);
    const offX = Number((actionDef && actionDef.offsetX) ?? 0);
    const offY = Number((actionDef && actionDef.offsetY) ?? 0);
    const ctx = this.resolveInitializeSunProducerBurst(p, sunProps, offX, offY);
    return this.resolveUniformHorizontalVertical(ctx, b);
  }

  // vfunc_76 @ 0xe57e24 — PlantFramework::canFireWeaponAction
  canFireWeaponAction() {
    return 1;
  }

  // vfunc_81 @ 0x1015410 — PlantFramework::isPlantIncapacitated
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1015414 — PlantFramework::isPlantUntargetableLow
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe57df4 — PlantFramework::syncPlantAnimRigClips (onAnimStoppedCallback)
  // Removes Gold Bloom from the board via sub_1273244 once state 11 fade-out animation stops.
  syncPlantAnimRigClips(board = null) {
    if (this.i32_10 === 11) {
      return this.destroyOwningPlant(this.m_plant, 0x800000000, 0, board);
    }
    return this;
  }
}

RtClassRegistry.registerOopClass("PlantGoldbloom", PlantGoldbloom, "PlantFramework", PlantGoldbloom.binaryMetadata);
export default PlantGoldbloom;
