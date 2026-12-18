/**
 * ZombieRomanImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanImp.
 * RTTI Inheritance: ZombieRomanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d7a88 (227 virtual slots)
 * Bound Solstice Entities: roman_imp
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieRomanImpProps {
  constructor(raw = {}) {
    this.NetSuspendSeconds = Number(raw.NetSuspendSeconds ?? 10); // +0x234
  }
}

export class ZombieRomanImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d7a88",
    virtualSlotCount: 227,
    rttiChain: [
      "ZombieRomanImp",
      "ZombieImp",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["roman_imp"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.u8_43c = 0; // +0x43c
    this.m_hasNet = false; // +0x455 (u8_455)
  }

  // sub_be05a0 @ 0xbe05a0: resolve ZombieRomanImpProps property sheet (+0x440 weak ptr)
  resolveResolveZombieRomanImpPropsProperty(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Object.assign({}, raw, new ZombieRomanImpProps(raw));
  }

  // sub_be03ac @ 0xbe03ac: toggle "impnet_ball" and "impnet_rope" PopAnim layers on ZombieAnimRig (sub_9db8d0)
  resolveToggleImpnetBall(rig, visible) {
    const show = Boolean(visible);
    if (rig) {
      if (!rig._layerVisibility) rig._layerVisibility = {};
      rig._layerVisibility.impnet_ball = show;
      rig._layerVisibility.impnet_rope = show;
    }
    this._showImpNetLayers = show;
    return show;
  }

  // sub_10b035c @ 0x10b035c: convert board coordinates (x - 200)/64, (y - 160)/76 to grid (col, row)
  getGridCoords(board = null) {
    const b = board || this.m_board;
    const { LAWN_X, CELL_W } = getApkShared();
    if (typeof this.boardX === "number" && typeof this.boardY === "number") {
      return {
        col: Math.floor((this.boardX - 200.0) * 0.015625),
        row: Math.floor((this.boardY - 160.0) / 76.0),
      };
    }
    const boardX = b && typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : 200.0 + ((Number(this.x ?? LAWN_X) - LAWN_X) / CELL_W) * 64.0;
    return {
      col: Math.floor((boardX - 200.0) * 0.015625),
      row: Number(this.row ?? 0),
    };
  }

  // sub_9b9a50 @ 0x9b9a50: obtain BoardPlanting grid lookup singleton
  updateAloeInternal(board = null) {
    const b = board || this.m_board;
    return b && Array.isArray(b.plants) ? b.plants : null;
  }

  // sub_9b9c18 @ 0x9b9c18: fetch PlantGroup at grid cell (col, row) via BoardPlanting
  findAloeTargetPlant(board, col, row) {
    const plants = this.updateAloeInternal(board);
    if (!plants) return null;
    const cellPlants = plants.filter((p) => p && p.hp > 0 && p.col === col && p.row === row && !p.isPad);
    return cellPlants.length > 0 ? cellPlants : null;
  }

  // sub_1338ae8 @ 0x1338ae8: verify every plant in PlantGroup can be netted / disabled (sub_1274910)
  resolveAeVerifyEvery(plantGroup) {
    if (!Array.isArray(plantGroup) || plantGroup.length === 0) return false;
    return plantGroup.every((p) => p && p.hp > 0 && !p.invulnerable && !p.isMint && !(p.instantFuse > 0));
  }

  // sub_13399f8 @ 0x13399f8: apply PlantCondition 15 (Roman Imp throw-net disable) to PlantGroup for durationSec
  applyPlantConditionRomanImp(board, plantGroup, condId, durationSec) {
    const b = board || this.m_board;
    const dur = Math.max(0.5, Number(durationSec ?? 10.0));
    for (let i = 0; i < plantGroup.length; i++) {
      const p = plantGroup[i];
      if (!p) continue;
      p._nettedTimer = Math.max(Number(p._nettedTimer || 0), dur);
      p._plantCondition15 = condId;
      if (b && typeof b._applyPlantNetStun === "function") {
        b._applyPlantNetStun(p, dur);
      }
    }
    return true;
  }

  // vfunc_58 @ 0xbe038c
  // Arms Roman Imp throw-net when thrown by Gargantuar: sets m_hasNet (+0x455 = 1) and shows net layers via sub_be03ac.
  vfunc_58() {
    this.m_hasNet = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    return this.resolveToggleImpnetBall(rig, true);
  }

  // vfunc_225 @ 0xbe0388
  vfunc_225() {}

  // vfunc_226 @ 0xbe04b0
  // On landing (u8_43c == 0 && m_hasNet): hides "impnet_ball" / "impnet_rope" (sub_be03ac), clears m_hasNet,
  // resolves landing grid cell (sub_10b035c) and BoardPlanting PlantGroup (sub_9b9a50, sub_9b9c18), checks
  // nettable plants (sub_1338ae8), reads NetSuspendSeconds (+0x234) from ZombieRomanImpProps (sub_be05a0),
  // and applies PlantCondition 15 for NetSuspendSeconds via sub_13399f8.
  vfunc_226(board = null) {
    if (this.u8_43c !== 0 || !this.m_hasNet) {
      return false;
    }
    const b = board || this.m_board;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    this.resolveToggleImpnetBall(rig, false);
    this.m_hasNet = false;
    const { col, row } = this.getGridCoords(b);
    const plantGroup = this.findAloeTargetPlant(b, col, row);
    if (!plantGroup || !this.resolveAeVerifyEvery(plantGroup)) {
      return false;
    }
    const props = this.resolveResolveZombieRomanImpPropsProperty(b);
    const netSec = Number(props.NetSuspendSeconds ?? 10);
    return this.applyPlantConditionRomanImp(b, plantGroup, 15, netSec);
  }
}

RtClassRegistry.registerOopClass("ZombieRomanImp", ZombieRomanImp, "ZombieImp", ZombieRomanImp.binaryMetadata);
export default ZombieRomanImp;
