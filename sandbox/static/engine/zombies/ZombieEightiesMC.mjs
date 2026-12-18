/**
 * ZombieEightiesMC.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesMC.
 * RTTI Inheritance: ZombieEightiesMC -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d1b20 (207 virtual slots)
 * Bound Solstice Entities: eighties_mc, eighties_mc_8bit, eighties_mc_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieEightiesMC extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d1b20",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieEightiesMC",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["eighties_mc", "eighties_mc_8bit", "eighties_mc_template"],
    referencedClipsAndEvents: ["use_action", "onAttackJamAnimComplete"],
  });

  constructor(...args) {
    super(...args);
    this.m_isJamming = false; // +0x448
  }

  // sub_b35d40 @ 0xb35d40: resolve ZombieEightiesMCProps (+0x238 JamStyle, +0x250 JamAttackRadius, +0x254 JamAttackDamage)
  resolveResolveZombieEightiesMCPropsJamStyle(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    return (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_b35984 @ 0xb35984: scan plants within JamAttackRadius (+0x250, default 100 BU) excluding low/ground plants (PlantHeight <= 1)
  resolveScanPlantsWithin(board, zProps = null) {
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.plants) || this.hypnotized) return [];
    const props = this.resolveResolveZombieEightiesMCPropsJamStyle(zProps);
    const radiusBu = Number(props.JamAttackRadius ?? 100.0);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y } = getApkShared();
    const radiusPx = radiusBu * BOARD_TO_PX;
    const zVisR = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const zx = Number(this.x || 0);
    const zy = LAWN_Y + (zVisR + ZOMBIE_CELL_Y) * CELL_H;
    const out = [];
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || p.hp <= 0) continue;
      const pHeight = typeof p.plantHeight === "number" ? p.plantHeight : 2;
      if (pHeight <= 1) continue;
      const px = LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W;
      const py = LAWN_Y + (Number(p.row || 0) + PLANT_CELL_Y) * CELL_H;
      if (Math.hypot(px - zx, py - zy) <= radiusPx) {
        out.push(p);
      }
    }
    return out;
  }

  // sub_b36008 @ 0xb36008: play "attack_jam" mic-spin animation on ZombieAnimRig with callback
  resolvePlayAttackJam(callbackName) {
    this.smashClip = "attack_jam";
    this._onJamAttackCallback = callbackName;
    return true;
  }

  // RMethod onAttackJamAnimComplete @ 0xb361f8: return to walk state 1 after mic-spin completes
  onAttackJamAnimComplete() {
    this.m_state = 1;
    return 1;
  }

  // sub_c4fdc8 @ 0xc4fdc8: refresh locomotion walk clip when jam state changes
  resolveRefreshLocomotionWalk(active) {
    this.jamActive = Boolean(active);
    this._gsActive = false;
    if (this.animRig && typeof this.animRig.refreshWalkClip === "function") {
      this.animRig.refreshWalkClip(this.jamActive);
    }
    return this.jamActive;
  }

  // sub_c4d4cc @ 0xc4d4cc: check whether zombie is within lawn grid bounds (col < 9)
  updateWitchHazelInternal() {
    return Number(this.gridCol ?? 0) < 9;
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine to newState
  transitionZombieState(newState, _flags = 0) {
    this.m_state = Number(newState) | 0;
    return this.m_state;
  }

  // sub_c506b4 @ 0xc506b4: base Zombie::vfunc_124 UpdateWalking
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c3e43c @ 0xc3e43c: check exact zombie state id equality (*(int32_t*)(this+0xb0) == state)
  resolveCheckExactZombie(stateId) {
    return (Number(this.m_state ?? 0) | 0) === (Number(stateId) | 0);
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle reference
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_6fdddc @ 0x6fdddc: bind anim-completion callback descriptor
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: this.wrapWeakPtr(targetRef), method: String(methodName || "") };
  }

  // vfunc_64 @ 0xb357d0 — OnJamActivated / IsJamActive
  isJamActive() {
    this.m_isJamming = true;
    this.resolveRefreshLocomotionWalk(true);
    return this.m_isJamming;
  }

  // vfunc_65 @ 0xb3580c — OnJamDeactivated / GetJamSpeedMultiplier
  getJamSpeedMultiplier() {
    this.m_isJamming = false;
    this.resolveRefreshLocomotionWalk(false);
    return 1.0;
  }

  // vfunc_66 @ 0xb36484 — GetPreferredJamStyle / OnJamChanged
  // Resolves ZombieEightiesMCProps via sub_b35d40 and returns JamStyle (+0x238, default "jam_rap").
  onJamChanged(zProps = null) {
    const props = this.resolveResolveZombieEightiesMCPropsJamStyle(zProps);
    return String(props.JamStyle || "jam_rap");
  }

  // vfunc_124 @ 0xb35840 — UpdateWalking
  // Checks jam state and on-lawn bounds (sub_c4d4cc), scans nearby plants in JamAttackRadius via sub_b35984
  // to enter state 16 ZS_JamAttack (sub_c3d428), and delegates standard lane locomotion to Zombie_vfunc_124_0xc506b4.
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    if (this.jamActive !== undefined) {
      this.m_isJamming = Boolean(this.jamActive);
    }
    if (dt === undefined && this.m_isJamming && this.updateWitchHazelInternal()) {
      const targets = this.resolveScanPlantsWithin(b, zProps);
      if (targets.length > 0) {
        this.transitionZombieState(16, 0);
        this.enterStateJamAttack();
        return true;
      }
    }
    return this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xb36234 — OnPopAnimEvent ("use_action")
  // When in state 16 ZS_JamAttack (sub_c3e43c) and event is "use_action", resolves JamAttackDamage (+0x254, sub_b35d40)
  // and applies lethal mic-spin damage to all plants returned by sub_b35984.
  onPopAnimEvent(board, eventName) {
    if (eventName !== "use_action") return false;
    const inJamAttack = this.resolveCheckExactZombie(16) || this.smashClip === "attack_jam";
    if (!inJamAttack) return false;
    const b = board || this.m_board || null;
    const props = this.resolveResolveZombieEightiesMCPropsJamStyle();
    const jamDmg = Number(props.JamAttackDamage ?? 1500);
    const targets = this.resolveScanPlantsWithin(b, props);
    for (let i = 0; i < targets.length; i++) {
      const p = targets[i];
      p.hp = Math.max(0, Number(p.hp || 0) - jamDmg);
      if (p.hp <= 0 && b && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
    }
    return targets.length > 0;
  }

  // vfunc_204 @ 0xb35e9c — EnterStateJamAttack (state 16 ZS_JamAttack)
  // Binds weak callback "onAttackJamAnimComplete" (sub_14d90fc, sub_6fdddc) and plays mic-spin attack clip via sub_b36008.
  enterStateJamAttack() {
    this.m_state = 16;
    const cb = this.bindAnimCallbackDelegate(this, "onAttackJamAnimComplete");
    return this.resolvePlayAttackJam(cb.method);
  }

  // vfunc_205 @ 0xb361f0 — UpdateStateJamAttack (4-byte empty return)
  updateStateJamAttack() {}

  // vfunc_206 @ 0xb361f4 — ExitStateJamAttack (4-byte empty return)
  exitStateJamAttack() {}
}

RtClassRegistry.registerOopClass("ZombieEightiesMC", ZombieEightiesMC, "Zombie", ZombieEightiesMC.binaryMetadata);
export default ZombieEightiesMC;
