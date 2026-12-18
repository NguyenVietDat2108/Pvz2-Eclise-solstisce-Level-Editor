/**
 * DandelionProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DandelionProjectile.
 * RTTI Inheritance: DandelionProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2466218 (53 virtual slots)
 * Bound Solstice Entities: DandelionDefault, DandelionPlantfood, DandelionBlow, GloomVineDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetDandelionProjectileScale() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { boardToPx, bpxY };
}

function cppResolveDandelionProjectileProps(self, projFields = null) {
  // sub_7e04c0 (0x7e04c0) + rt_dynamic_cast<DandelionProjectileProps> (sub_ef56a4 @ 0xef56a4)
  if (projFields && typeof projFields === "object") return projFields;
  if (self && self._dandelionProps && typeof self._dandelionProps === "object") return self._dandelionProps;
  if (self && self.projSpecRef && self.projSpecRef.obb && self.projSpecRef.obb.objdata) {
    return self.projSpecRef.obb.objdata;
  }
  return {};
}

function cppEvalEaseCurve4(u) {
  // sub_7ca638 (0x7ca638) curve mode 4: double smoothstep on clamped progress u in [0, 1]
  const t = Math.max(0.0, Math.min(1.0, Number(u) || 0.0));
  const h = t * t * (3.0 - 2.0 * t);
  return h * h * (3.0 - 2.0 * h);
}

export class DandelionProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2466218",
    virtualSlotCount: 53,
    rttiChain: ["DandelionProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["DandelionDefault", "DandelionPlantfood", "DandelionBlow", "GloomVineDefault"],
    referencedClipsAndEvents: ["DandelionProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DandelionProjectile" });
    this.f32_174 = 0.0;
    this.f32_178 = 0.0;
    this.f32_17c = 0.0;
  }

  // DandelionProjectile::vfunc_39 @ 0xef6120
  onPostImpact(board = null, projFields = null) {
    // 0xef6120: records m_spawnTime (f32_174 = TimeMgr::m_curTime), initial m_vel.x (f32_17c = +0x90), and initial m_vel.z (f32_178 = +0x98)
    const curTime = (board && typeof board.time === "number") ? board.time : 0.0;
    this.f32_174 = curTime;
    this.f32_17c = Number(this.vx || 0.0);
    this.f32_178 = Number(this.vz || 0.0);
    if (projFields && typeof projFields === "object") {
      this._dandelionProps = projFields;
    }
    this._dandelionPostInit = true;
    return this;
  }

  // DandelionProjectile::vfunc_40 @ 0xef6194
  updateAngularRotation(board = null, dt = 0, projFields = null) {
    // 0xef6194: applies ResistancePerSecond (+0x280) lateral Y damping, DriftDecayXPeriod/TargetVelocity (+0x294/+0x298), and DriftDecayZPeriod/TargetVelocity (+0x28c/+0x290) via sub_7ca638(4)
    if (!this._dandelionPostInit) {
      this.onPostImpact(board, projFields);
    }
    const props = cppResolveDandelionProjectileProps(this, projFields);
    const { boardToPx, bpxY } = cppGetDandelionProjectileScale();
    const stepDt = Math.max(0.0, Number(dt) || 0.0);
    const curTime = (board && typeof board.time === "number") ? board.time : Number(this.f32_174 || 0.0);

    const resistanceY = Number(props.ResistancePerSecond ?? 0.0);
    if (resistanceY > 0.0 && stepDt > 0.0 && !this._threepeaterDecel) {
      const curVy = Number(this.vy || 0.0);
      const deltaVy = resistanceY * bpxY * stepDt;
      if (curVy < 0.0) {
        this.vy = (curVy + deltaVy < 0.0) ? (curVy + deltaVy) : 0.0;
      } else if (curVy > 0.0) {
        this.vy = (curVy - deltaVy > 0.0) ? (curVy - deltaVy) : 0.0;
      }
    }

    const decayXPeriod = Number(props.DriftDecayXPeriod ?? 0.0);
    if (decayXPeriod > 0.0) {
      const tStart = Number(this.f32_174 || 0.0);
      const initVx = Number(this.f32_17c ?? this.vx ?? 0.0);
      const targetVx = Number(props.DriftDecayXTargetVelocity ?? 0.0) * boardToPx;
      if (Math.abs(decayXPeriod) < 0.001) {
        this.vx = targetVx;
      } else {
        const progressX = (curTime - tStart) / decayXPeriod;
        if (progressX >= 1.0) {
          this.vx = targetVx;
        } else if (progressX > 0.0) {
          const easeX = cppEvalEaseCurve4(progressX);
          this.vx = initVx + easeX * (targetVx - initVx);
        } else {
          this.vx = initVx;
        }
      }
    }

    const decayZPeriod = Number(props.DriftDecayZPeriod ?? 0.0);
    if (decayZPeriod > 0.0) {
      const tStart = Number(this.f32_174 || 0.0);
      const initVz = Number(this.f32_178 ?? this.vz ?? 0.0);
      const targetVz = Number(props.DriftDecayZTargetVelocity ?? 0.0) * bpxY;
      if (Math.abs(decayZPeriod) < 0.001) {
        this.vz = targetVz;
      } else {
        const progressZ = (curTime - tStart) / decayZPeriod;
        if (progressZ >= 1.0) {
          this.vz = targetVz;
        } else if (progressZ > 0.0) {
          const easeZ = cppEvalEaseCurve4(progressZ);
          this.vz = initVz + easeZ * (targetVz - initVz);
        } else {
          this.vz = initVz;
        }
      }
    }

    return this;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { DandelionProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
