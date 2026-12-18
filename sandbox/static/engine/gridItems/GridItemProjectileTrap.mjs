/**
 * GridItemProjectileTrap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProjectileTrap.
 * RTTI Inheritance: GridItemProjectileTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b84f8 (73 virtual slots)
 */
import { GridItemTriggerTile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemProjectileTrap extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b84f8",
    virtualSlotCount: 73,
    rttiChain: [
      "GridItemProjectileTrap",
      "GridItemTriggerTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "intro_kill_plants",
      "puzzle_kill_grid",
      "boulder_trap_falling_forward",
      "zomboss_boulder_trap_falling_forward",
      "bugspreader",
      "shootertile",
      "speedtile",
      "protectionrune_old",
      "traptile_1",
      "traptile_2",
      "traptile_3",
      "traptile_4",
      "traptile_5",
      "traptile_6",
      "traptile_7",
      "traptile_8",
      "traptile_9",
      "traptile_10",
      "cannonball_trap",
      "fireflies_spawner",
      "shaker_stunner",
      "overgrown_trap",
      "iz_itemspawn",
      "iz_wincon",
      "iz_wincon_lawn",
      "iz_sungen",
      "urchin_spawner",
      "iz_plantspawn",
      "potionpool",
      "hatstand_cone",
    ],
    referencedClipsAndEvents: ["Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(...args) {
    super(...args);
    this.i32_24 = 3;
    this.f32_140 = 0.0;
    this.i32_144 = 1;
    this.m_switchUpClip = "";
    this.m_switchDownClip = "";
  }

  // vfunc_29 @ 0x12a3268
  updateEntity(dt) {
    const trapState = this.i32_144 | 0;
    if (trapState !== 2) {
      if (trapState === 1) {
        return super.updateEntity(dt);
      }
      return 0;
    }
    if (this._hasTriggerCooldownElapsed()) {
      const switchRig = this._resolveSwitchTileAnimRig();
      this._playSwitchTileUpAnim(switchRig);
      this.playSoundEvent("Play_LostCity_Trap_TriggerPlate", 0.0);
      this.i32_144 = 1;
    }
    return this.i32_144;
  }

  // vfunc_50 @ 0x12a3900
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0x12a2fc0
  updateGridItemSpecial(arg1, arg2, arg3) {
    super.updateGridItemSpecial(arg1, arg2, arg3);
    const props = this._resolveProjectileTrapProps();
    this.i32_24 = 3;
    const switchRig = this._resolveSwitchTileAnimRig();
    const baseAnimPrefix = String(props?.SwitchAnimPrefix ?? props?.AnimPrefix ?? "animation");
    this._configureSwitchTileAnimNames(switchRig, baseAnimPrefix);
    this._playSwitchTileUpAnim(switchRig);
    this.i32_144 = 1;
    return this.i32_144;
  }

  // vfunc_72 @ 0x12a3424
  vfunc_72(triggeringEntity) {
    const props = this._resolveProjectileTrapProps();
    const offsetFlagsList = Array.isArray(props?.SpawnPositionFlags) ? props.SpawnPositionFlags : [];
    let combinedFlags = 0;
    for (let i = 0; i < offsetFlagsList.length; i++) {
      combinedFlags |= (Number(offsetFlagsList[i]) | 0);
    }
    const baseOffX = Number(props?.ProjectileOffsetX ?? props?.f32_168 ?? 0.0);
    const baseOffY = Number(props?.ProjectileOffsetY ?? props?.f32_16c ?? 0.0);
    const spawnZ = Number(props?.ProjectileOffsetZ ?? props?.f32_170 ?? 0.0);
    const curX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 0.0);
    const curY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 0.0);
    const spawnX = (combinedFlags & 1) === 0 ? baseOffX : (curX + baseOffX);
    const spawnY = (combinedFlags & 2) === 0 ? baseOffY : (curY + baseOffY);
    const board = this.getActiveBoard();
    const proj = this._spawnTrapProjectileOnBoard(board, props?.ProjectileClass, spawnX, spawnY, spawnZ);
    if (proj) {
      proj.i32_24 = this.i32_24 | 0;
    }
    const switchRig = this._resolveSwitchTileAnimRig();
    this._playSwitchTileDownAnim(switchRig);
    this.playSoundEvent("Play_LostCity_Trap_TriggerPlate", 0.0);
    this.i32_144 = 2;
    return this._armTriggerResetTimer(props);
  }

  // --- Local C++-Grounded Semantic Helpers ---

  _resolveProjectileTrapProps() {
    if (typeof this.isKindOf === "function") {
      this.isKindOf("GridItemProjectileTrapProps");
    }
    return this.m_props || this.props || {};
  }

  _resolveSwitchTileAnimRig() {
    const rig = this.m_animRig || null;
    if (rig && typeof rig.isKindOf === "function") {
      return rig.isKindOf("EffectAnimRig_SwitchTile") ? rig : null;
    }
    if (typeof this.isKindOf === "function") {
      this.isKindOf("EffectAnimRig_SwitchTile");
    }
    return rig;
  }

  // sub_a839e4 @ 0xa839e4
  _hasTriggerCooldownElapsed() {
    const board = this.getActiveBoard();
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    return curTime >= Number(this.f32_140 ?? 0.0);
  }

  // sub_a83f4c @ 0xa83f4c
  _armTriggerResetTimer(props) {
    const p = props || this._resolveProjectileTrapProps();
    const cooldown = Number(p?.ResetCooldown ?? p?.TriggerCooldown ?? p?.f32_128 ?? 1.5);
    const board = this.getActiveBoard();
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    this.f32_140 = curTime + cooldown;
    return this.f32_140;
  }

  // sub_dc5600 @ 0xdc5600
  _configureSwitchTileAnimNames(switchRig, basePrefix) {
    if (basePrefix) {
      this.m_switchUpClip = `${basePrefix}_up`;
      this.m_switchDownClip = `${basePrefix}_down`;
      if (switchRig) {
        switchRig.m_upClip = this.m_switchUpClip;
        switchRig.m_downClip = this.m_switchDownClip;
      }
    }
    return this.m_switchUpClip;
  }

  // sub_dc5710 @ 0xdc5710
  _playSwitchTileUpAnim(switchRig) {
    const clip = switchRig?.m_upClip || this.m_switchUpClip || "animation_up";
    this.m_activeClip = clip;
    if (switchRig && typeof switchRig.play === "function") {
      switchRig.play(clip, 0);
    }
    return clip;
  }

  // sub_dc5778 @ 0xdc5778
  _playSwitchTileDownAnim(switchRig) {
    const clip = switchRig?.m_downClip || this.m_switchDownClip || "animation_down";
    this.m_activeClip = clip;
    if (switchRig && typeof switchRig.play === "function") {
      switchRig.play(clip, 0);
    }
    return clip;
  }

  // sub_aae5b4 @ 0xaae5b4
  _spawnTrapProjectileOnBoard(board, projectileType, x, y, z) {
    if (board && typeof board.spawnProjectileByType === "function") {
      return board.spawnProjectileByType(projectileType, this, x, y, z);
    }
    return {
      projectileType: projectileType || "TrapBoulder",
      instigator: this,
      f32_18: x,
      f32_1c: y,
      f32_20: z,
      i32_24: this.i32_24 | 0,
    };
  }
}

RtClassRegistry.registerOopClass(
  "GridItemProjectileTrap",
  GridItemProjectileTrap,
  "GridItemTriggerTile",
  GridItemProjectileTrap.binaryMetadata
);
export default GridItemProjectileTrap;
