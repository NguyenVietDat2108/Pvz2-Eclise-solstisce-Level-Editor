/**
 * PlantTwinSunflower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTwinSunflower.
 * RTTI Inheritance: PlantTwinSunflower -> PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244e2c8 (121 virtual slots)
 * Bound Solstice Entities: twinsunflower
 */
import { PlantAnimRig, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantSunflower } from "./PlantSunflower.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();
const Apk = typeof window !== "undefined" ? window.PvZ2Apk : {};
void PlantAnimRig;
void PlantPropertySheet;
void Apk;

export class PlantTwinSunflower extends PlantSunflower {
  static activatePlantFood(board, plant, prof, cx, cy) {
    const tierProps = (prof && prof.tierProps) || {};
    const sunCount = Math.max(1, Number(tierProps.PlantFoodSunCount ?? 8));
    const baseAmount = Number((prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount) ?? 50);
    const pam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clips = (pam && pam.clips) || {};
    const emitTwinOrb = (orbIdx) => {
      if (!board.plants.includes(plant)) return;
      const footX = LAWN_X + (plant.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
      const offsets = (plant.sunOffsets && plant.sunOffsets.length) ? plant.sunOffsets : [{ x: -24, y: -62 }, { x: 24, y: -62 }];
      const off = offsets[orbIdx % offsets.length];
      const shineBonus = PlantSunflower.computeShineVineTileBonus(board, plant);
      const orbVal = Math.max(5, Math.round((baseAmount * 2 + shineBonus) / 2));
      const sx = footX + Number(off.x || 0) * BOARD_TO_PX;
      const sy = footY + Number(off.y ?? -60) * BOARD_TO_PX;
      // MT19937 uniform random scatter
      const landY = clamp(footY - 2 + (Math.random() - 0.5) * 14, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
      const sideSign = (orbIdx % 2 === 0) ? -1 : 1;
      board._spawnSunOrb(sx, sy, orbVal, null, false, {
        landY,
        vx: sideSign * (18 + (orbIdx % 4) * 9 + Math.random() * 10),
        vy: -(138 + Math.random() * 24),
        gravity: 640,
      });
    };
    if (!rig || !clips.plantfood_on || !clips.plantfood || !clips.plantfood_off) {
      for (let si = 0; si < sunCount; si++) emitTwinOrb(si);
      return;
    }
    const onDur = rig.getClipDuration(pam, "plantfood_on", 15.0 / 30.0);
    const loopDur = rig.getClipDuration(pam, "plantfood", 15.0 / 30.0);
    const offDur = rig.getClipDuration(pam, "plantfood_off", 20.0 / 30.0);
    const plays = Math.max(1, Number(tierProps.PlantFoodPlayCount || 2));
    plant._threePhasePfSeq = { onDur, offDur };
    plant.pfTimer = onDur + plays * loopDur + offDur;
    plant.pfElapsed = 0;
    const evtTimes = PlantSunflower.clipCommandTimes(pam, "plantfood", "use_special");
    const loopEvts = evtTimes.length ? evtTimes : [3.0 / 30.0, 7.0 / 30.0, 11.0 / 30.0];
    const allSlots = [];
    for (let k = 0; k < plays; k++) {
      for (let e = 0; e < loopEvts.length; e++) {
        allSlots.push(onDur + k * loopDur + loopEvts[e]);
      }
    }
    for (let si = 0; si < sunCount; si++) {
      const slotT = allSlots.length
        ? allSlots[Math.min(allSlots.length - 1, Math.floor((si * allSlots.length) / sunCount))]
        : (onDur + (si * plays * loopDur) / sunCount);
      board.pendingAmbushActions.push({
        rem: slotT,
        fn: () => emitTwinOrb(si),
      });
    }
    void cx;
    void cy;
  }

  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244e2c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTwinSunflower", "PlantSunflower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["twinsunflower"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_remainingPfSunDrops = 0;
  }

  // sub_e1fde0 @ 0xe1fde0
  resolveInternalStateHelper() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      Actions: [
        { Offset: { x: -24, y: -62 }, Amount: 50 },
        { Offset: { x: 24, y: -62 }, Amount: 50 },
      ],
    };
  }

  // sub_e1fae4 @ 0xe1fae4
  updateTwinSunflowerInternal(actionSpec, actionIndex = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (typeof super.vfunc_69 === "function") {
      return super.vfunc_69(actionSpec, b);
    }
    if (!p || !b || typeof b._spawnSunOrb !== "function") return 0;
    const footX = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
    const footY = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
    const defaultOff = actionIndex === 0 ? { x: -24, y: -62 } : { x: 24, y: -62 };
    const off = (actionSpec && actionSpec.Offset) || defaultOff;
    const val = Number((actionSpec && actionSpec.Amount) ?? 50);
    b._spawnSunOrb(
      footX + Number(off.x || 0) * BOARD_TO_PX,
      footY + Number(off.y ?? -60) * BOARD_TO_PX,
      val,
      null,
      false
    );
    return 1;
  }

  // vfunc_16 @ 0xe2f9e0
  setupPlantAnimRig(board = null) {
    const props = this.resolveInternalStateHelper();
    const actions = (props && Array.isArray(props.Actions)) ? props.Actions : [];
    let res = 0;
    if ((this.m_remainingPfSunDrops - 1) >= 0) {
      this.m_remainingPfSunDrops -= 1;
      res = this.updateTwinSunflowerInternal(actions[0] || null, 0, board);
      if ((this.m_remainingPfSunDrops - 1) >= 0) {
        this.m_remainingPfSunDrops -= 1;
        res = this.updateTwinSunflowerInternal(actions[1] || actions[0] || null, 1, board);
      }
    }
    return res;
  }

  // vfunc_69 @ 0xe2fbac
  vfunc_69(board = null) {
    const props0 = this.resolveInternalStateHelper();
    const actions0 = (props0 && Array.isArray(props0.Actions)) ? props0.Actions : [];
    this.updateTwinSunflowerInternal(actions0[0] || null, 0, board);
    const props1 = this.resolveInternalStateHelper();
    const actions1 = (props1 && Array.isArray(props1.Actions)) ? props1.Actions : [];
    return this.updateTwinSunflowerInternal(actions1[1] || actions1[0] || null, 1, board);
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, prof, cx, cy } = ctx;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.PlantTwinSunflower) {
      window.PvZ2Apk.PlantTwinSunflower.activatePlantFood(board, p, prof, cx, cy);
    } else {
      PlantTwinSunflower.activatePlantFood(board, p, prof, cx, cy);
    }
  }
}

RtClassRegistry.registerOopClass("PlantTwinSunflower", PlantTwinSunflower, "PlantSunflower", PlantTwinSunflower.binaryMetadata);
export default PlantTwinSunflower;
