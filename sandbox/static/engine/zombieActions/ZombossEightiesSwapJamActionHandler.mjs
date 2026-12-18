/**
 * ZombossEightiesSwapJamActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesSwapJamActionHandler.
 * RTTI Inheritance: ZombossEightiesSwapJamActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eed68 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossEightiesSwapJamActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eed68",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesSwapJamActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["speaker_zomboss"],
  });

  constructor(definition = null) {
    super(definition);
  }

  // sub_b40bfc @ 0xb40bfc: check whether a GridItemSpeaker already occupies cell (col, row)
  resolveCheckWhetherGridItemSpeaker(board, col, row) {
    if (!board || !Array.isArray(board.gridItems)) return false;
    return board.gridItems.some((g) => {
      if (!g || g.hp <= 0 || g.col !== col || g.row !== row) return false;
      const idLow = String(g.id || "").toLowerCase();
      return idLow.includes("speaker") || (Array.isArray(g.classChain) && g.classChain.includes("GridItemSpeaker"));
    });
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zomboss weak reference
  getOwnerZombie(zomboss = null) {
    return zomboss || this.m_zombie || this.m_owner || null;
  }

  // sub_b39890 @ 0xb39890: check/cast owner as ZombieZombossMech_Eighties
  resolveCheckCastOwner(owner) {
    if (!owner || typeof owner !== "object") return null;
    if (owner.objclass === "ZombieZombossMech_Eighties" || owner.objclass === "ZombieZombossMech") return owner;
    return owner;
  }

  // sub_b3aa34 @ 0xb3aa34: cycle active 80s musical jam on Zomboss stage
  resolveCycleActiveMusical(board) {
    if (!board) return false;
    if (typeof board._r4_findMusicalJamModuleData === "function" && typeof board._r4_applyMusicalJam === "function") {
      const jamOd = board._r4_findMusicalJamModuleData();
      const jamKeys = Object.keys((jamOd && jamOd.JamsToMusicSwitches) || {});
      if (jamKeys.length > 0) {
        const curIdx = jamKeys.indexOf(board.activeJam);
        const nextJam = jamKeys[(curIdx + 1) % jamKeys.length];
        board._r4_applyMusicalJam(nextJam);
        return true;
      }
    }
    return false;
  }

  // sub_9b9a50 @ 0x9b9a50: resolve PlantFramework / plant grid subsystem
  updateAloeInternal(board) {
    return (board && Array.isArray(board.plants)) ? board.plants : null;
  }

  // sub_9b9c18 @ 0x9b9c18: collect plants occupying grid cell (col, row)
  findAloeTargetPlant(plants, col, row) {
    if (!Array.isArray(plants)) return [];
    return plants.filter((pl) => pl && pl.col === col && pl.row === row);
  }

  // sub_1336b30 @ 0x1336b30: destroy occupying plant on board
  destroyOccupyingPlantOn(board, plant) {
    if (!board || !Array.isArray(board.plants) || !plant) return false;
    const idx = board.plants.indexOf(plant);
    if (idx !== -1) {
      board.plants.splice(idx, 1);
      return true;
    }
    return false;
  }

  // sub_aa230c @ 0xaa230c: spawn GridItem by type name at (col, row)
  resolveSpawnGridItemType(board, gridItemType, col, row) {
    if (board && typeof board._spawnGridItem === "function") {
      return board._spawnGridItem(gridItemType, col, row);
    }
    return null;
  }

  // sub_1485fec @ 0x1485fec: mark action handler complete
  markActionCompleted() {
    this.m_actionComplete = true;
    return true;
  }

  // vfunc_16 @ 0xb40a74 — StartAction
  startAction(board = null, zomboss = null) {
    const owner = this.resolveCheckCastOwner(this.getOwnerZombie(zomboss));
    const b = board || (owner && owner.m_board) || null;
    if (b) {
      this.resolveCycleActiveMusical(b);
      const speakerCol = 6;
      const plants = this.updateAloeInternal(b);
      for (let row = 0; row <= 4; row++) {
        if (!this.resolveCheckWhetherGridItemSpeaker(b, speakerCol, row)) {
          const occ = this.findAloeTargetPlant(plants, speakerCol, row);
          for (let pi = 0; pi < occ.length; pi++) {
            this.destroyOccupyingPlantOn(b, occ[pi]);
          }
          this.resolveSpawnGridItemType(b, "speaker_zomboss", speakerCol, row);
        }
      }
    }
    return this.markActionCompleted();
  }

  // vfunc_17 @ 0xb40cf4 — UpdateAction (4-byte empty return)
  updateAction() {}

  executeAction(board, z, actState, ctx) {
    getApkShared();
    void z; void ctx;
    if (typeof board._r4_findMusicalJamModuleData === "function" && typeof board._r4_applyMusicalJam === "function") {
      const jamOd = board._r4_findMusicalJamModuleData();
      const jamKeys = Object.keys(jamOd.JamsToMusicSwitches || {});
      if (jamKeys.length) {
        const candidates = jamKeys.filter((jk) => jk !== board.activeJam);
        // MT19937 uniform random jam pick across non-active JamsToMusicSwitches
        const pick = (candidates.length ? candidates : jamKeys)[Math.floor(Math.random() * (candidates.length || jamKeys.length))];
        board._r4_applyMusicalJam(pick);
      }
    }
    actState.cooldown = 12.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossEightiesSwapJamActionHandler", ZombossEightiesSwapJamActionHandler, "ZombieActionHandler", ZombossEightiesSwapJamActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossEightiesSwapJamActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossEightiesSwapJamActionHandler(this);
  },
});
export default ZombossEightiesSwapJamActionHandler;
