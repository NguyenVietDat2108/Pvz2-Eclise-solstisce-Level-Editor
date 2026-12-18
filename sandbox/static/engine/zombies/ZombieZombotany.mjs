/**
 * ZombieZombotany.mjs
 * Pure ES6 implementation of libSnowie.so ZombieZombotany.
 * RTTI Inheritance: ZombieZombotany -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d3f70h (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieZombotany extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d3f70",
    virtualSlotCount: 50,
    rttiChain: ["ZombieZombotany","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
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
    const chainSet = new Set(z.classChain || ["ZombieZombotany"]);
    if (chainSet.has("ZombieZombotany") && (!z._h3Actions || z._h3Actions.length === 0)) {
      const zbProjRaw = zProps.Projectile || "";
      if (zbProjRaw) {
        z._zombotanyCd = (typeof z._zombotanyCd === "number" ? z._zombotanyCd : 2.0) - dt * spdFactor;
        if (z._zombotanyCd <= 0) {
          z._zombotanyCd = 2.2;
          const projDef = board._h3_resolveProjectileDef(zbProjRaw);
          if (projDef) {
            board._h3_fireCompiledZombieProjectile(z, { def: { classChain: [], getField: () => undefined }, projDef }, null);
          }
        }
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieZombotany", ZombieZombotany, "Zombie", ZombieZombotany.binaryMetadata);
export default ZombieZombotany;
