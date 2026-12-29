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

const f=Math.fround;
// 7ca638 curve4 f32 double smooth; match operation order.
// Native ef62d0 uses the f32 end-start span and epsilon at 1b94f88.
function decay(start,target,period,born,now) {
  const end=f(born+period),span=f(end-born);
  if(Math.abs(span)<f(.001))return target;
  const u=f(f(now-born)/span);
  if(u<=0)return start;if(u>=1)return target;
  const smooth=u=>f(f(f(f(u*3)*u)+f(f(f(u*-2)*u)*u)));
  const e=smooth(smooth(u));
  return f(start+f(e*f(target-start)));
}
export function initializeNativeDandelion(pr,board,props=null) {
  const {boardToPx,bpxY}=cppGetDandelionProjectileScale();
  pr.f32_174=f(pr._nativeDandelionBornAt??board?.time??0);
  pr.f32_17c=f((pr.vx??0)/boardToPx);
  pr.f32_178=f((pr.vz??0)/bpxY);
  if(props)pr._dandelionProps=props;
  pr._dandelionPostInit=true;pr._nativeBaseMotion=true;
  return pr;
}
export function stepNativeDandelion(pr,board,dt,props=null) {
  if(!pr._dandelionPostInit)initializeNativeDandelion(pr,board,props);
  props=cppResolveDandelionProjectileProps(pr,props);
  const {boardToPx,bpxY}=cppGetDandelionProjectileScale();
  const resistance=f(Number(props.ResistancePerSecond??0));
  let vy=f((pr.vy??0)/bpxY);
  if(resistance>0){const d=f(resistance*f(dt));vy=vy<0?Math.min(0,f(vy+d)):Math.max(0,f(vy-d));}
  pr.vy=vy*bpxY;
  const now=f(board?.time??pr.f32_174);
  const xp=f(Number(props.DriftDecayXPeriod??0)),zp=f(Number(props.DriftDecayZPeriod??0));
  if(xp>0)pr.vx=decay(pr.f32_17c,f(Number(props.DriftDecayXTargetVelocity??0)),xp,pr.f32_174,now)*boardToPx;
  if(zp>0)pr.vz=decay(pr.f32_178,f(Number(props.DriftDecayZTargetVelocity??0)),zp,pr.f32_174,now)*bpxY;
  return pr;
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
    return initializeNativeDandelion(this,board,projFields);
  }

  // DandelionProjectile::vfunc_40 @ ef6194, then base c9f010
  updateAngularRotation(board = null, dt = 0, projFields = null) {
    return stepNativeDandelion(this,board,dt,projFields);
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
