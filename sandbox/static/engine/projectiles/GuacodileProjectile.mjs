/**
 * GuacodileProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GuacodileProjectile.
 * RTTI Inheritance: GuacodileProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2446d18 (53 virtual slots)
 * Bound Solstice Entities: PlantfoodGuacodileDefault, FirefliesProjectile, JackOLanternDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

// df9c04..df9c64: one pulse at an absolute float32 deadline,
// then TimeMgr.now + 1 / sheet.ChompsPerSecond (not accumulated dt).
export function nativeGuacodilePulseDue(board,pr,fields){
  const now=Math.fround(Number(board.time??0));
  const cps=Math.fround(Number(fields.ChompsPerSecond??pr.projSpecRef?.chompsPerSecond??pr.chompsPerSec));
  if(Number.isNaN(cps))return false; // missing reflection, no invented rate
  const deadline=pr._nativeGuacNextPulse??now;
  if(!(deadline<=now))return false;
  pr._nativeGuacNextPulse=Math.fround(now+Math.fround(1/cps));
  pr.f32_174=pr._nativeGuacNextPulse;
  return true;
}

// df9dd4..df9e18 selects actor +ec when nonzero; otherwise
// reflected DamagePerChomp (+284), not the ordinary BaseDamage field.
export function nativeGuacodilePulseAmount(pr,fields){
  const override=Math.fround(Number(pr._nativeDamageOverride??0));
  return override!==0?override:Math.fround(Number(fields.DamagePerChomp??pr.projSpecRef?.damagePerChomp??pr.chompDamage??0));
}

export class GuacodileProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446d18",
    virtualSlotCount: 53,
    rttiChain: ["GuacodileProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["PlantfoodGuacodileDefault", "FirefliesProjectile", "JackOLanternDefault"],
    referencedClipsAndEvents: ["special2_projectile"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GuacodileProjectile" });
    this.f32_174 = 0;
    this.i32_178 = 0;
    this.i32_17c = -1;
    this._guacRigDelegateBound = false;
  }

  // GuacodileProjectile::vfunc_11 @ 0xdf9b10
  onRemovingFromBoard(_board = null) {
    // 0xdf9b10: detaches PopAnim event delegate on removal from board via sub_b78ab0 & sub_9dbc20
    this._guacRigDelegateBound = false;
    return 0;
  }

  // GuacodileProjectile::vfunc_18 @ 0x1012430
  getShadowGroundY() {
    // 0x1012430: returns 1 (ground-hugging stream/runner projectile)
    return 1;
  }

  // GuacodileProjectile::vfunc_29 @ 0xdf9b9c
  updateObject(board = null, _dt = 0, pFields = null) {
    // 0xdf9b9c: checks f32_174 <= TimeMgr::m_curTime to trigger periodic chomp reset (sub_df9da4) and advance
    // f32_174 += 1.0f / ChompsPerSecond (sub_7e04c0); switches finished entry clip to "special2_projectile"
    // (sub_9dcbe8, sub_9dbedc); checks Pit of Doom region (sub_aada00 -> sub_aadbb0 + sub_8aeb28)
    // The live board pipeline owns the single v29 damage pulse after the
    // shared swept collision geometry has been assembled.
    if (!this.i32_178) {
      if (this.plantPamId === "guacodile" && (!this.clipName || this.clipName === "special2_projectile")) {
        this.clipName = "special2_projectile";
        this.i32_17c = 1;
        this.i32_178 = 1;
      } else if (this.clipName) {
        this.i32_17c = 1;
        this.i32_178 = 1;
      }
    }
    return 0;
  }

  // GuacodileProjectile::vfunc_35 @ 0xdfa028
  onTargetImpact(_target = null, _pFields = null) {
    // 0xdfa028: returns 0 (does not die on single target impact; chomps continuously along the lane)
    return 0;
  }

  // GuacodileProjectile::vfunc_39 @ 0xdf99c4
  onPostImpact(board = null, _pFields = null) {
    // 0xdf99c4: initializes f32_174 = TimeMgr::m_curTime, i32_178 = 0, i32_17c = -1, and binds PopAnim delegate (sub_9dbc20)
    const now = Number((board && board.time) || 0);
    this.f32_174 = now;
    this.i32_178 = 0;
    this.i32_17c = -1;
    this._guacRigDelegateBound = true;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { GuacodileProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
