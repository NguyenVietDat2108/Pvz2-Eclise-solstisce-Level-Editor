/**
 * ZombieZombossMech_Pirate.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Pirate.
 * RTTI Inheritance: ZombieZombossMech_Pirate -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e708 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_circus, zombossmech_circus_battlez, zombossmech_circus_rift, zombossmech_pirate, zombossmech_pirate_battlez, zombossmech_pirate_rift, zombossmech_pirate2, zombossmech_modern_pirate
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Pirate extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e708",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Pirate","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_circus","zombossmech_circus_battlez","zombossmech_circus_rift","zombossmech_pirate","zombossmech_pirate_battlez","zombossmech_pirate_rift","zombossmech_pirate2","zombossmech_modern_pirate"],
    referencedClipsAndEvents: ["cannon_fire"],
  });

  constructor(...args) {
    super(...args);
    this.m_impCannonActionDef = null; // +0x568
  }

  // sub_b5e59c @ 0xb5e59c: base ZombieZombossMech::onPopAnimEvent (vfunc_170)
  invokeZombossMechOnPopAnimEvent(animRig, eventName) {
    return typeof super.onPopAnimEvent === "function"
      ? super.onPopAnimEvent(animRig, eventName)
      : false;
  }

  // sub_bd6d98 @ 0xbd6d98: fire Imp volley from m_impCannonActionDef (+0x568) at muzzle offset (-55.0f, 1.0f, 69.0f)
  resolveFireImpVolley() {
    const def = this.m_impCannonActionDef || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    const impCount = Math.max(0, Number(def.ImpCount ?? 0));
    if (impCount < 1) return 0;
    const impType = String(def.ImpTypeName || def.ImpType || "pirate_imp");
    const minCol = Number(def.MinCol ?? 1);
    const maxCol = Number(def.MaxCol ?? 5);
    const baseFlightTime = Number(def.FlightTime ?? 1.2);
    const flightTimeVar = Number(def.FlightTimeVariance ?? 0.2);
    const board = this.m_board || null;
    const { LAWN_X, CELL_W, ROWS, BOARD_TO_PX } = getApkShared();
    const rowCount = (board && board.rows) || ROWS || 5;
    const bpx = BOARD_TO_PX || (CELL_W / 64.0);
    const muzzleX = Number(this.x || 0) - 55.0 * bpx;
    let spawned = 0;
    for (let i = 0; i < impCount; i++) {
      // MT19937 uniform {MinCol, MaxCol} / {0, rowCount - 1} / {-1, 1}
      const uCol = Math.random();
      const targetBoardX = (minCol * 64.0 + 232.0) + uCol * ((maxCol - minCol) * 64.0);
      const targetRow = Math.floor(Math.random() * rowCount);
      const flightDur = Math.max(0.35, baseFlightTime + (Math.random() * 2.0 - 1.0) * flightTimeVar);
      if (board && typeof board.spawnZombie === "function") {
        const landScreenX = LAWN_X + ((targetBoardX - 200.0) / 64.0) * CELL_W;
        board.spawnZombie(impType, targetRow, muzzleX, false, {
          launchArc: {
            startX: muzzleX,
            endX: landScreenX,
            apexPx: 69.0 * bpx,
            elapsed: 0,
            dur: flightDur,
          },
        });
      }
      spawned++;
    }
    return spawned;
  }

  // vfunc_170 @ 0xbd6cf4
  onPopAnimEvent(animRig, eventName) {
    const evt = typeof animRig === "string" ? animRig : eventName;
    if (evt === "cannon_fire") {
      return this.resolveFireImpVolley();
    }
    return this.invokeZombossMechOnPopAnimEvent(animRig, eventName);
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Pirate", ZombieZombossMech_Pirate, "ZombieZombossMech", ZombieZombossMech_Pirate.binaryMetadata);
export default ZombieZombossMech_Pirate;
