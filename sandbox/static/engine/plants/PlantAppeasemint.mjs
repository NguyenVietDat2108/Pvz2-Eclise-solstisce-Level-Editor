/**
 * PlantAppeasemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppeasemint.
 * RTTI Inheritance: PlantAppeasemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24755b8 (127 virtual slots)
 * Bound Solstice Entities: appeasemint
 */
import { RtClassRegistry, PropertySheetBase } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class AppeasemintProps extends PropertySheetBase {
  constructor() {
    super();
    this.NumberOfProjectiles = 3;
    this.NumberOfChildProjectiles = 6;
    this.TimeBetweenShots = 0.25;
  }
}

export class PlantAppeasemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24755b8",
    virtualSlotCount: 127,
    rttiChain: ["PlantAppeasemint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["appeasemint"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_frameworkFlags = 0; // +0x10
    this.m_empowerState = 10; // +0x28
    this.m_stateEndTime = 3.4028235e38; // +0x2c
    this.m_shouldFire = false; // +0x38
    this.m_numberOfShots = 3; // +0x3c
    this.m_currentShotCount = 0; // +0x40
    this.m_projectileAction = null; // +0x48
    this.m_timeBetweenShots = 0.25; // +0xc0
    this.m_timeToFire = 0.0; // +0xc4
  }

  // sub_f74cbc @ 0xf74cbc: resolve AppeasemintProps from m_plant->m_propertySheet
  resolveResolveAppeasemintPropsPlant(board, prof, tierProps) {
    const p = this.m_plant;
    if (tierProps && typeof tierProps === "object") return tierProps;
    if (prof && prof.tierProps) return prof.tierProps;
    if (board && p && typeof board._h4_getPlantTierProps === "function") {
      const resolved = board._h4_getPlantTierProps(p);
      if (resolved) return resolved;
    }
    return (p && p.props) || new AppeasemintProps();
  }

  // sub_5afa28 @ 0x5afa28: std::string::assign copy for PlantAction descriptor fields
  resolveAfaAssignCopy(srcAction) {
    if (!srcAction || typeof srcAction !== "object") return { Type: "projectile", Damage: 0, Velocity: 0 };
    return {
      ...srcAction,
      Projectile: srcAction.Projectile ? String(srcAction.Projectile) : "",
      TriggerType: srcAction.TriggerType ? String(srcAction.TriggerType) : "",
    };
  }

  // sub_f75070 @ 0xf75070: spawn AppeasemintProjectile (sub_aae5b4) and normalize velocity vector (+0x90..+0x98)
  resolveSpawnAppeasemintProjectileNormalize(board, actionDesc) {
    const p = this.m_plant;
    const act = actionDesc || this.m_projectileAction || {};
    const dmg = Number(act.Damage || 0);
    const targetSpeed = Number(act.InitialMinVelocity || act.Velocity || 0);
    let vx = Number(act.VelocityX ?? 300.0);
    let vy = Number(act.VelocityY ?? 0.0);
    let vz = Number(act.VelocityZ ?? 0.0);
    if (targetSpeed !== 0) {
      const mag = Math.hypot(vx, vy, vz);
      if (mag > 0) {
        const scale = targetSpeed / mag;
        vx *= scale;
        vy *= scale;
        vz *= scale;
      }
    }
    const shotRecord = {
      owner: p || null,
      projectileClass: "AppeasemintProjectile",
      damage: dmg > 0 ? dmg : undefined,
      vx,
      vy,
      vz,
      firedAt: (board && typeof board.animTime === "number") ? board.animTime : 0,
    };
    this._lastVolleyShot = shotRecord;
    return shotRecord;
  }

  // vfunc_7 @ 0xf74b9c
  initPlantFramework(board, prof, tierProps) {
    this.m_frameworkFlags = 0x8000;
    this.m_empowerState = 10;
    if (typeof this.vfunc_124 === "function") {
      this.vfunc_124(10);
    }
    this.m_stateEndTime = 3.4028235e38;
    const props = this.resolveResolveAppeasemintPropsPlant(board, prof, tierProps) || {};
    this.m_shouldFire = false;
    this.m_currentShotCount = 0;
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    this.m_timeToFire = curTime;
    this.m_numberOfShots = Math.max(1, Number(props.NumberOfProjectiles ?? 3));
    const p = this.m_plant;
    const firstAct = (p && Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || null;
    this.m_projectileAction = this.resolveAfaAssignCopy(firstAct);
    this.m_timeBetweenShots = Number(props.TimeBetweenShots ?? 0.25);
    return this.m_projectileAction;
  }

  // vfunc_36 @ 0xf74f14
  updatePlantAbility(board, dt, _pProps, _chillRate) {
    const curTime = (board && typeof board.animTime === "number")
      ? board.animTime
      : ((this._simTime = (this._simTime || 0) + Number(dt || 0)));
    if (this.m_shouldFire) {
      if (this.m_timeToFire < curTime) {
        this.resolveSpawnAppeasemintProjectileNormalize(board, this.m_projectileAction);
        this.m_timeToFire = curTime + (this.m_timeBetweenShots || 0.25);
        const nextCount = (this.m_currentShotCount | 0) + 1;
        this.m_currentShotCount = nextCount;
        if (nextCount >= (this.m_numberOfShots | 0)) {
          this.m_shouldFire = false;
        }
      }
    }
    if (this.m_empowerState === 11 && curTime > this.m_stateEndTime) {
      this.m_empowerState = 12;
      if (typeof this.vfunc_124 === "function") {
        this.vfunc_124(12);
      }
    }
    return false;
  }

  // vfunc_123 @ 0xf74e18
  vfunc_123(board) {
    this.m_shouldFire = true;
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : (this._simTime || 0.0);
    this.m_timeToFire = curTime + (this.m_timeBetweenShots || 0.25);
    return this.m_timeToFire;
  }
}

RtClassRegistry.registerOopClass("AppeasemintProps", AppeasemintProps, "PropertySheetBase", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantAppeasemint", PlantAppeasemint, "PlantEmpowermint", PlantAppeasemint.binaryMetadata);
export default PlantAppeasemint;
