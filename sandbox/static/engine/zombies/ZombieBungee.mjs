/**
 * ZombieBungee.mjs
 * Pure ES6 implementation of libSnowie.so ZombieBungee.
 * RTTI Inheritance: ZombieBungee -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d33c0h (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieBungee extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d33c0",
    virtualSlotCount: 50,
    rttiChain: ["ZombieBungee","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, POWER_TILE_COLORS, clamp } = getApkShared();
    const idx = typeof board._h3_ensureZombieEngineIndex === 'function' ? board._h3_ensureZombieEngineIndex() : null;
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieBungee"]);
    if (chainSet.has("ZombieBungee")) {
      z._bungeePhaseElapsed = (z._bungeePhaseElapsed || 0) + dt * spdFactor;
      if (z._bungeePhaseElapsed >= 2.2) {
        const bCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
        const umbrellaBlocking = board.plants.some((up) => {
          if (!up || up.hp <= 0) return false;
          const pcat = board.plantMap.get(String(up.id || "").toLowerCase());
          return pcat && pcat.plantFramework === "PlantUmbrellaLeaf" && Math.abs(up.col - bCol) <= 1 && Math.abs(up.row - z.row) <= 1;
        });
        if (!umbrellaBlocking) {
          const victim = board.plants.find((p) => p && p.col === bCol && p.row === z.row && !p.isPad && !p.endangered && p.hp > 0);
          if (victim) {
            const vIdx = board.plants.indexOf(victim);
            if (vIdx !== -1) board.plants.splice(vIdx, 1);
          }
        }
        const bIdx = board.zombies.indexOf(z);
        if (bIdx !== -1) board.zombies.splice(bIdx, 1);
        return true;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieBungee", ZombieBungee, "Zombie", ZombieBungee.binaryMetadata);
export default ZombieBungee;
