/**
 * ZombieZombossMech_Future.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Future.
 * RTTI Inheritance: ZombieZombossMech_Future -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f1b18 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_modern1, zombossmech_future, zombossmech_future2, zombossmech_future_battlez, zombossmech_future_rift, zombossmech_modern_future
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Future extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1b18",
    virtualSlotCount: 253,
    rttiChain: [
      "ZombieZombossMech_Future",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_modern1",
      "zombossmech_future",
      "zombossmech_future2",
      "zombossmech_future_battlez",
      "zombossmech_future_rift",
      "zombossmech_modern_future",
    ],
    referencedClipsAndEvents: ["Play_Zomb_Future_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(...args) {
    super(...args);
    this._empStunPhase = 0;
    this._futureListenersRegistered = false;
  }

  // sub_b5308c @ 0xb5308c: verify Future Zomboss can be interrupted by EMP (not mid ZombossJumpActionDefinition or non-interruptible state)
  resolveVerifyFutureZomboss() {
    if (this.hp <= 0 || this.bleedingOut || this.mowedDown) return false;
    const activeAction = this._activeActionClass || "";
    if (activeAction === "ZombossJumpActionDefinition" || activeAction === "ZombossJumpActionHandler") {
      return false;
    }
    const curState = Number(this._zombieState ?? 0);
    // Excluded non-stunnable states table at g_data_0x1bdb7b8
    if (curState === 22 || curState === 3 || curState === 4) {
      return false;
    }
    return true;
  }

  // sub_a4db80 @ 0xa4db80: extract target grid coordinate Point (+0x90 / +144) from Zomboss rocket projectile
  resolveReadTargetGrid(rocketEntity) {
    if (!rocketEntity) return { col: 0, row: 0 };
    return {
      col: Number(rocketEntity.targetCol ?? rocketEntity.col ?? 0),
      row: Number(rocketEntity.targetRow ?? rocketEntity.row ?? 0),
    };
  }

  // sub_1337020 @ 0x1337020: destroy non-invulnerable plants on the impacted BoardGridCell
  destroyAllTargetablePlants(board, gridPoint) {
    if (!board || !Array.isArray(board.plants)) return 0;
    let removed = 0;
    for (let i = board.plants.length - 1; i >= 0; i--) {
      const p = board.plants[i];
      if (!p || p.hp <= 0) continue;
      if (Number(p.col) === gridPoint.col && Number(p.row) === gridPoint.row) {
        p.hp = 0;
        removed++;
      }
    }
    return removed;
  }

  // sub_af41d0 @ 0xaf41d0: dynamic-cast m_propertySheet (+1088) to ZombieZombossMechProps (CrosshairPopAnim +0x240 / +576, RocketExplosionAnimation +0x288 / +648)
  resolveDynamicCastPropertySheet() {
    const p = this.props || this.m_propertySheet || {};
    return {
      CrosshairPopAnim: p.CrosshairPopAnim || "POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_FUTURE",
      CrosshairAnimation: p.CrosshairAnimation || "missile_lock_reticle",
      RocketAnimation: p.RocketAnimation || "missile",
      RocketExplosionAnimation: p.RocketExplosionAnimation || "missile_explosion",
    };
  }

  // sub_a4e658 @ 0xa4e658: spawn Future Zomboss rocket impact PopAnim effect (CrosshairPopAnim +576, RocketExplosionAnimation +648) at impacted tile
  spawnMissileImpactPopAnim(board, gridPoint, crosshairPopAnim, rocketExplosionAnimation) {
    if (!board || !Array.isArray(board.splats)) return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const fx = {
      pam: String(crosshairPopAnim || ""),
      clip: String(rocketExplosionAnimation || "missile_explosion"),
      x: LAWN_X + (gridPoint.col + 0.5) * CELL_W,
      y: LAWN_Y + (gridPoint.row + 0.5) * CELL_H,
      scale: 1.0,
      elapsed: 0,
      dur: 0.75,
    };
    if (fx.pam) {
      board.splats.push(fx);
    }
    return fx;
  }

  // sub_c3c6d8 @ 0xc3c6d8: Zombie::vfunc_7 base entity initialization
  invokeBaseInitEntity(...args) {
    const BaseZ = RtClassRegistry.getConstructor("Zombie");
    if (BaseZ && typeof BaseZ.prototype.initEntity === "function") {
      return BaseZ.prototype.initEntity.apply(this, args);
    }
    return true;
  }

  // sub_96c4d8 @ 0x96c4d8: subscribe entity message listener on board message bus
  updateZombossMechInternal(eventTag) {
    if (!this._registeredListeners) this._registeredListeners = [];
    this._registeredListeners.push(String(eventTag || ""));
    return true;
  }

  // sub_c3d428 @ 0xc3d428: Zombie state transition helper
  transitionZombieState(nextState) {
    this._zombieState = Number(nextState);
    if (nextState === 22) this.stunned = true;
    return this._zombieState;
  }

  // sub_9b9a50 @ 0x9b9a50: resolve BoardGridMap subsystem singleton
  ensureBoardPlantingSingletonGrid(board) {
    return (board && board.gridMap) || board || null;
  }

  // sub_9b9c18 @ 0x9b9c18: look up BoardGridCell at (col, row) from BoardGridMap
  resolvePlantGroupPlantsOccupying(gridMap, pt) {
    if (!gridMap || !pt) return null;
    if (typeof gridMap.getCell === "function") return gridMap.getCell(pt.col, pt.row);
    return { col: pt.col, row: pt.row };
  }

  // sub_110c458 @ 0x110c458: resolve PowerTileSubsystem on board
  resolvePowerTileSubsystemOnBoard(board) {
    return (board && (board.powerTileSubsystem || board)) || null;
  }

  // sub_aab864 @ 0xaab864: remove/notify PowerTile listeners at impacted cell
  resolveBoardSubsystem(subsystem, pt) {
    const b = subsystem && Array.isArray(subsystem.powerTiles) ? subsystem : null;
    if (!b || !pt) return 0;
    let removed = 0;
    for (let i = b.powerTiles.length - 1; i >= 0; i--) {
      const tile = b.powerTiles[i];
      if (tile && Number(tile.col) === pt.col && Number(tile.row) === pt.row) {
        b.powerTiles.splice(i, 1);
        removed++;
      }
    }
    return removed;
  }

  // sub_10b0608 @ 0x10b0608: dispatch Wwise audio event via AudioMgr
  playSoundEvent(board, eventName) {
    if (board && eventName && typeof board._playSfx === "function") {
      board._playSfx(eventName);
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xb52b2c
  // Calls Zombie_vfunc_7_0xc3c6d8 and subscribes Future Zomboss plant/PowerTile message listeners via sub_96c4d8.
  initEntity(...args) {
    this.invokeBaseInitEntity(...args);
    this._futureListenersRegistered = this.updateZombossMechInternal("future_zomboss_powertile");
    return this._futureListenersRegistered;
  }

  // vfunc_69 @ 0xb5304c
  // Evaluates sub_b5308c EMP eligibility; when allowed, clears +0x450 = 0 and transitions to stunned state 22 via sub_c3d428.
  onHitByEMP(empLevel = 0) {
    if (this.resolveVerifyFutureZomboss()) {
      this._empStunPhase = 0;
      this.transitionZombieState(22);
      return true;
    }
    return false;
  }

  // vfunc_222 @ 0xb52ed8
  // Rocket impact callback: extracts target cell (sub_a4db80), queries BoardGridMap (0x9b9a50 / 0x9b9c18),
  // destroys plants on cell (sub_1337020), strips PowerTile via PowerTileSubsystem (0x110c458 / 0xaab864),
  // spawns explosion FX (sub_af41d0 +576/+648 -> sub_a4e658), and plays "Play_Zomb_Future_Zomboss_Attack_Projectile_Impact" (0x10b0608).
  vfunc_222(rocketEntity = null, board = null) {
    const b = board || this.m_board || (rocketEntity && rocketEntity.m_board);
    const pt = this.resolveReadTargetGrid(rocketEntity);
    const gridMap = this.ensureBoardPlantingSingletonGrid(b);
    this.resolvePlantGroupPlantsOccupying(gridMap, pt);
    this.destroyAllTargetablePlants(b, pt);
    const ptSub = this.resolvePowerTileSubsystemOnBoard(b);
    this.resolveBoardSubsystem(ptSub, pt);
    const mechProps = this.resolveDynamicCastPropertySheet();
    this.spawnMissileImpactPopAnim(b, pt, mechProps.CrosshairPopAnim, mechProps.RocketExplosionAnimation);
    this.playSoundEvent(b, "Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Future", ZombieZombossMech_Future, "ZombieZombossMech", ZombieZombossMech_Future.binaryMetadata);
export default ZombieZombossMech_Future;
