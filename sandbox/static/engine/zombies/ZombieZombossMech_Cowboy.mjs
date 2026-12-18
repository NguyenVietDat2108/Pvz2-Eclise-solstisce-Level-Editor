/**
 * ZombieZombossMech_Cowboy.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Cowboy.
 * RTTI Inheritance: ZombieZombossMech_Cowboy -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e11d8 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_cowboy, zombossmech_cowboy2, zombossmech_cowboy_battlez, zombossmech_cowboy_rift, zombossmech_modern_cowboy
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Cowboy extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e11d8",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Cowboy","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_cowboy","zombossmech_cowboy2","zombossmech_cowboy_battlez","zombossmech_cowboy_rift","zombossmech_modern_cowboy"],
    referencedClipsAndEvents: ["Play_Zomb_WildWest_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(...args) {
    super(...args);
  }

  // helper @ 0xa4db80 — read target grid Point (+0x90 / 144) from Zomboss missile target action/entity
  static resolveReadTargetGrid(missileTarget) {
    if (!missileTarget || typeof missileTarget !== "object") {
      return { x: 0, y: 0 };
    }
    const gx = Number(missileTarget.targetCol ?? missileTarget.col ?? missileTarget.gridX ?? missileTarget.x ?? 0) | 0;
    const gy = Number(missileTarget.targetRow ?? missileTarget.row ?? missileTarget.gridY ?? missileTarget.y ?? 0) | 0;
    return { x: gx, y: gy };
  }

  // helper @ 0x9b9a50 — ensure BoardPlanting singleton / grid lookup interface
  static ensureBoardPlantingSingletonGrid(board) {
    if (board && typeof board === "object") {
      return board;
    }
    return null;
  }

  // helper @ 0x9b9c18 — resolve PlantGroup / plants occupying target grid cell
  static resolvePlantGroupPlantsOccupying(plantingBoard, gridPt) {
    if (!plantingBoard || !gridPt) return null;
    const col = gridPt.x | 0;
    const row = gridPt.y | 0;
    if (typeof plantingBoard.getPlantsAtCell === "function") {
      return plantingBoard.getPlantsAtCell(col, row);
    }
    if (Array.isArray(plantingBoard.plants)) {
      const list = plantingBoard.plants.filter((p) => p && p.hp > 0 && p.col === col && p.row === row);
      return list.length > 0 ? { col, row, plants: list, board: plantingBoard } : null;
    }
    return null;
  }

  // helper @ 0x1337020 — destroy all targetable plants (and railcart group plants, sub_127b810 / sub_12796dc) at cell
  static destroyAllTargetablePlants(plantGroup, crushReason = 0) {
    if (!plantGroup) return 0;
    const list = Array.isArray(plantGroup) ? plantGroup : (Array.isArray(plantGroup.plants) ? plantGroup.plants : []);
    const board = plantGroup.board || null;
    let destroyed = 0;
    for (let i = 0; i < list.length; i++) {
      const plant = list[i];
      if (!plant || plant.hp <= 0) continue;
      if (plant.invincible || plant.untargetable) continue;
      if (board && typeof board._killPlant === "function") {
        board._killPlant(plant, crushReason);
      } else {
        plant.hp = 0;
        plant.dead = true;
      }
      destroyed++;
    }
    return destroyed;
  }

  // helper @ 0xaf41d0 — resolve ZombieZombossMechProps (+0x440) for missile impact PAM (+0x240/576) and anim (+0x288/648)
  resolveResolveZombieZombossMechPropsMissile(board = null) {
    const raw = (this.obb && this.obb.props && this.obb.props.objdata)
      || (board && typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(this)?.props)
      || this.m_props
      || {};
    return raw;
  }

  // helper @ 0xa4e658 — spawn missile impact PopAnim at target grid coordinates on render layer 412001
  spawnMissileImpactPopAnim(missileTarget, impactPamSpec, impactAnimName, board = null) {
    const pt = ZombieZombossMech_Cowboy.resolveReadTargetGrid(missileTarget);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const wx = (Number.isFinite(LAWN_X) ? LAWN_X : 200) + (pt.x + 0.5) * (Number.isFinite(CELL_W) ? CELL_W : 64);
    const wy = (Number.isFinite(LAWN_Y) ? LAWN_Y : 160) + (pt.y + 0.8) * (Number.isFinite(CELL_H) ? CELL_H : 76);
    if (board && typeof board._spawnPamEffect === "function" && impactPamSpec) {
      return board._spawnPamEffect(impactPamSpec, wx, wy, {
        clip: impactAnimName || null,
        layer: 412001,
      });
    }
    return { x: wx, y: wy, layer: 412001, pam: impactPamSpec || null, clip: impactAnimName || null };
  }

  // helper @ 0x10b0608 — trigger Wwise audio event on target entity
  static playSoundEvent(targetEntity, eventName, delaySec = 0.0, board = null) {
    if (board && typeof board.playSound === "function") {
      board.playSound(eventName, delaySec, targetEntity);
    } else if (targetEntity && typeof targetEntity.playSound === "function") {
      targetEntity.playSound(eventName, delaySec);
    }
    return eventName;
  }

  // vfunc_222 @ 0xaf4098
  vfunc_222(missileTarget = null, board = null) {
    const activeBoard = board || missileTarget?.board || this.board || null;
    const gridPt = ZombieZombossMech_Cowboy.resolveReadTargetGrid(missileTarget);
    const planting = ZombieZombossMech_Cowboy.ensureBoardPlantingSingletonGrid(activeBoard);
    const plantGroup = ZombieZombossMech_Cowboy.resolvePlantGroupPlantsOccupying(planting, gridPt);
    if (plantGroup) {
      ZombieZombossMech_Cowboy.destroyAllTargetablePlants(plantGroup, 0);
    }
    const props = this.resolveResolveZombieZombossMechPropsMissile(activeBoard);
    const impactPam = props.MissileImpactPAM || props.TargetImpactPAM || null;
    const impactAnim = props.MissileImpactAnimation || props.TargetImpactAnimation || null;
    this.spawnMissileImpactPopAnim(missileTarget, impactPam, impactAnim, activeBoard);
    return ZombieZombossMech_Cowboy.playSoundEvent(
      missileTarget || this,
      "Play_Zomb_WildWest_Zomboss_Attack_Projectile_Impact",
      0.0,
      activeBoard
    );
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Cowboy", ZombieZombossMech_Cowboy, "ZombieZombossMech", ZombieZombossMech_Cowboy.binaryMetadata);
export default ZombieZombossMech_Cowboy;
