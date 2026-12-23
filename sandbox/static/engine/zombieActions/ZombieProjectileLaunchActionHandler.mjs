/**
 * ZombieProjectileLaunchActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileLaunchActionHandler.
 * RTTI Inheritance: ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9eb8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieProjectileActionHandler } from "./ZombieProjectileActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { cppInstallProjectileLaunchActionDefinition } from "./ZombieProjectileLaunchActionDefinition.mjs";

const TOSS_USE_ACTION_TIME_SEC = 42.0 / 30.0; // POPANIM_ZOMBIE_ZOMBIE_BEACH_OCTOPUS clip "toss": f42 use_action()

export class ZombieProjectileLaunchActionHandler extends ZombieProjectileActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9eb8",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombieProjectileLaunchActionHandler",
      "ZombieProjectileActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["toss", "use_action"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieProjectileLaunchActionHandler");
  }

  cppGetActionField(name, fallback = undefined) {
    const def = this.m_definition;
    if (!def) return fallback;
    if (typeof def.cppGetActionField === "function") {
      return def.cppGetActionField(name, fallback);
    }
    if (typeof def.getField === "function") {
      const val = def.getField(name);
      if (val !== undefined) return val;
    }
    if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, name)) {
      return def.fields[name];
    }
    return fallback;
  }

  // sub_1485fe4 (0x1485fe4): done byte (+0x20)
  cppIsDone() {
    return Boolean(this.m_done);
  }

  // sub_1485fec (0x1485fec): done byte (+0x20) = 1
  cppFinish() {
    this.m_done = true;
  }

  // ZombieProjectileActionHandler start (0x1486f48): plays "toss" clip (ZombieAnimRig_Octopus slot 62 @ 0xacc800 -> "TOSS")
  cppStart() {
    this.m_done = false;
    this._cppFired = false;
    this._cppElapsed = 0;
    const z = this.m_zombie;
    if (!z) {
      this.m_done = true;
      return;
    }
    if (typeof z.cppPlayAnim === "function") {
      z.cppPlayAnim("toss", "once", () => {
        this.cppFinish();
      });
    }
  }

  // Advances toss timing and triggers frame-42 ("use_action") projectile launch
  cppUpdate(dt = 0, board = null) {
    const z = this.m_zombie;
    const b = board || this.m_board || (z && z.m_board) || null;
    if (!z || !(z.hp > 0) || z.bleedingOut || z.dyingHeadless) {
      this.cppFinish();
      return;
    }
    if (typeof dt === "number" && dt > 0) {
      this._cppElapsed = (this._cppElapsed || 0) + dt;
    }
    const animTime = z._cppAnim && z._cppAnim.clip === "toss" ? z._cppAnim.t : (this._cppElapsed || 0);
    if (!this._cppFired && animTime >= TOSS_USE_ACTION_TIME_SEC - 1e-6) {
      this.fireActionProjectile(b);
    }
    if (z._cppAnim && z._cppAnim.clip === "toss" && z._cppAnim.done) {
      this.cppFinish();
    }
  }

  cppEnd() {
    this.m_done = true;
  }

  // ZombieProjectileLaunchActionHandler::vfunc_19 @ 0x1488818
  fireActionProjectile(board = null) {
    if (this._cppFired) return false;
    this._cppFired = true;
    const launched = this.launchConfiguredZombieProjectile(board);
    // If NoRepeatTargets (+0xc2) is set, append target (+48) to zombie's tracked targets vector (sub_c575ec @ 0xc575ec)
    const z = this.m_zombie;
    if (z && this.m_target && Boolean(this.cppGetActionField("NoRepeatTargets", false))) {
      if (!Array.isArray(z.m_trackedTargets)) z.m_trackedTargets = [];
      if (!z.m_trackedTargets.includes(this.m_target)) {
        z.m_trackedTargets.push(this.m_target);
      }
    }
    return launched;
  }

  // ZombieProjectileLaunchActionHandler::vfunc_20 @ 0x14889b4
  launchConfiguredZombieProjectile(board = null) {
    const z = this.m_zombie;
    const b = board || this.m_board || (z && z.m_board) || null;
    if (!z || !b) return false;

    const spawnOffset = this.cppGetActionField("SpawnOffset", { x: 0.0, y: 0.0, z: 50.0 }) || { x: 0, y: 0, z: 50 };
    const apexHeight = Number(this.cppGetActionField("ApexHeight", 250));
    const timeUntilHit = Number(this.cppGetActionField("TimeUntilHit", 1.5));
    const projSound = String(this.cppGetActionField("ProjectileSound", "") || "");
    const dir = z.walkingRight || z.hypnotized ? 1.0 : -1.0;

    // Cache computed 3D spawn position (0x14889b4 lines 104-115: z.m_position + SpawnOffset * facingSign)
    this.m_lastLaunchSpec = {
      spawnPosX: Number(z.posX || 0) + Number(spawnOffset.x || 0) * dir,
      spawnPosY: Number(z.posY || 0) + Number(spawnOffset.y || 0) * dir,
      spawnPosZ: Number(z.posZ || 0) + Number(spawnOffset.z || 50.0),
      targetPosX: Number(this.m_targetPosX || 0),
      targetPosY: Number(this.m_targetPosY || 0),
      targetPosZ: Number(this.m_targetPosZ || 0),
      apexHeight,
      timeUntilHit,
    };

    // the compiled action state holds the resolved ProjectileType of this definition
    const states = Array.isArray(z._h3Actions) ? z._h3Actions : [];
    const state = states.find((st) => st && st.projDef && st.def === this.m_definition) || z._h3LaunchAction || null;
    if (state && state.projDef && this.m_target && typeof b._h3_fireCompiledZombieProjectile === "function") {
      return Boolean(b._h3_fireCompiledZombieProjectile(z, state, this.m_target));
    }

    if (projSound && typeof b._playSfx === "function") {
      b._playSfx(projSound);
    }
    return false;
  }
}

export function cppInstallProjectileLaunchActionHandler(reg) {
  if (!reg) return;
  cppInstallProjectileLaunchActionDefinition(reg);
  installCppCores(reg, [{ classes: { ZombieProjectileLaunchActionHandler } }]);
}

if (typeof window !== "undefined") {
  window.__pvz2InstallProjectileLaunchCore = cppInstallProjectileLaunchActionHandler;
}

const _installSelf = () => { if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ZombieProjectileLaunchActionHandler } }]); };
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
