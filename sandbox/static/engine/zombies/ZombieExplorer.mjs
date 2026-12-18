/**
 * ZombieExplorer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieExplorer.
 * RTTI Inheritance: ZombieExplorer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e80e8 (204 virtual slots)
 * Bound Solstice Entities: explorer, explorer_veteran, iz_explorer, explorer_template, explorer_veteran_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieExplorerProps {
  constructor(init = null) {
    this.MaxTorchReach = 80.0;
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class ZombieExplorer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e80e8",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieExplorer",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["explorer", "explorer_veteran", "iz_explorer", "explorer_template", "explorer_veteran_template"],
    referencedClipsAndEvents: ["zombie_expl_foot_inner_heel", "torch_end_lit"],
  });

  constructor(...args) {
    super(...args);
    this.m_hasTorch = true;
  }

  // sub_b1d988 @ 0xb1d988: resolve ZombieExplorerProps (+0x234 MaxTorchReach)
  resolveResolveZombieExplorerPropsMaxTorchReach(zProps = null) {
    return zProps || this.props || new ZombieExplorerProps();
  }

  // sub_b1db68 @ 0xb1db68: toggle visibility of all 8 torch fire PopAnim layers on ZombieAnimRig
  resolveToggleVisibilityAll(visible) {
    const isLit = Boolean(visible);
    this.m_hasTorch = isLit;
    this.torchExtinguished = !isLit;
    this._torchLayerState = {
      torch_end_lit: isLit,
      torch_fire_animation: isLit,
      torch_fire_fire_frame_01: isLit,
      torch_fire_frame_01: isLit,
      torch_fire_frame_02: isLit,
      torch_fire_frame_03: isLit,
      torch_fire_frame_04: isLit,
      torch_fireball: isLit,
    };
    return isLit;
  }

  // sub_9dfbd4 @ 0x9dfbd4: query PopAnim locator X/Y position on ZombieAnimRig
  queryPopAnimLocatorCoordinate(locatorName) {
    if (locatorName === "zombie_expl_foot_inner_heel") {
      return { ok: true, x: 0.0, y: 0.0 };
    }
    if (locatorName === "torch_end_lit") {
      return { ok: true, x: -46.0, y: -38.0 };
    }
    return { ok: false, x: 0.0, y: 0.0 };
  }

  // sub_c49068 @ 0xc49068: verify zombie is not already charred / ash-dying ((flags_0x170 & 4) == 0)
  isDrowningOrOutOfBounds() {
    return !this.ashDying && !this.electrocuted;
  }

  // sub_1336d2c @ 0x1336d2c: ignite plants with height >= minHeight on target cell/plant with fire damage flag 0x200
  resolveIgnitePlantsHeight(board, targetEntity, damageFlag = 0x200, minHeight = 2) {
    if (!targetEntity) return false;
    const plantHeight = Number(targetEntity.plantHeight ?? targetEntity.height ?? 2);
    if (plantHeight < minHeight) return false;
    if (board && typeof board._explorerBurnPlant === "function") {
      board._explorerBurnPlant(this, targetEntity, damageFlag);
      return true;
    }
    if (typeof targetEntity.hp === "number" && !targetEntity.invulnerable) {
      targetEntity._burnedByExplorerTorch = true;
    }
    return true;
  }

  // sub_96c98c @ 0x96c98c: flush/dispatch pending message listener queue
  syncGargantuarLayerVisibility(board, condId) {
    if (board && typeof board._onZombieConditionFlushed === "function") {
      board._onZombieConditionFlushed(this, condId);
    }
    return true;
  }

  // sub_c4de78 @ 0xc4de78: Zombie::vfunc_88 base attack rectangle
  invokeBaseGetAttackRect(zProps = null) {
    return (typeof super.getAttackRect === "function" && super.getAttackRect(zProps)) || {
      mX: -20,
      mY: 0,
      mWidth: 50,
      mHeight: 95,
    };
  }

  // sub_c3e418 @ 0xc3e418: facing direction sign (-1.0 when hypnotized/walking right, else 1.0)
  resolveFacingDirectionSign() {
    return (this.hypnotized || this.walkingRight) ? -1.0 : 1.0;
  }

  // sub_133566c @ 0x133566c: query overlapped BoardGridCell / target plant for Explorer torch
  resolvePlantGroupRTTICheck(board, targetPlant = null) {
    if (targetPlant) return targetPlant;
    if (board && typeof board._getPlantAtZombie === "function") {
      return board._getPlantAtZombie(this);
    }
    return null;
  }

  // sub_c3d428 @ 0xc3d428: Zombie state transition helper
  transitionZombieState(nextState) {
    this._zombieState = Number(nextState);
    return this._zombieState;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base lane walking update
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c51be4 @ 0xc51be4: Zombie::vfunc_133 base die-fade update
  invokeBaseUpdateStateDieFade(board = null) {
    if (typeof super.updateStateDieFade === "function") {
      return super.updateStateDieFade(board);
    }
    return false;
  }

  // sub_c3e204 @ 0xc3e204: check whether zombie is in a terminal dead/dying state
  isZombieDyingOrDead() {
    return Number(this.hp ?? 1) <= 0 || Boolean(this.dying || this.mowedDown || this.flickedOff);
  }

  // vfunc_71 @ 0xb1d690
  // Extinguishes torch (sub_b1db68(0)) when chill (0), freeze (1), or water/douse (58) condition is applied,
  // and flushes board message queue via sub_96c98c.
  onConditionApplied(condId, board = null) {
    if (condId && typeof condId === "object" && typeof board === "number") { const tmp = condId; condId = board; board = tmp; }
    if (this.m_hasTorch) {
      const idx = typeof condId === "string"
        ? (condId === "chill" ? 0 : condId === "freeze" ? 1 : condId === "douse" ? 58 : -1)
        : Number(condId);
      if (idx === 0 || idx === 1 || idx === 58) {
        this.resolveToggleVisibilityAll(false);
      }
    }
    this.syncGargantuarLayerVisibility(board, condId);
    if (typeof super.onConditionApplied === "function") {
      return super.onConditionApplied(condId, board);
    }
    return Boolean(this.m_hasTorch || true);
  }

  // vfunc_88 @ 0xb1d7f0
  // Extends base Zombie_vfunc_88_0xc4de78 attack rect forward by the locator offset between
  // "zombie_expl_foot_inner_heel" and "torch_end_lit" (sub_9dfbd4), clamped by MaxTorchReach (sub_b1d988) and facing sign (0xc3e418).
  getAttackRect(zProps = null) {
    const baseRect = this.invokeBaseGetAttackRect(zProps);
    const rect = Object.assign({}, baseRect);
    if (this.m_hasTorch && !this.torchExtinguished) {
      const heel = this.queryPopAnimLocatorCoordinate("zombie_expl_foot_inner_heel");
      const torch = this.queryPopAnimLocatorCoordinate("torch_end_lit");
      if (heel.ok && torch.ok) {
        const props = this.resolveResolveZombieExplorerPropsMaxTorchReach(zProps);
        const maxReach = Math.max(0.0, Number(props.MaxTorchReach ?? 80.0));
        const deltaX = Math.max(-maxReach, torch.x - heel.x);
        const facingSign = this.resolveFacingDirectionSign();
        rect.mX = Math.trunc(Number(rect.mX || 0) + facingSign * deltaX);
      }
    }
    return rect;
  }

  // vfunc_124 @ 0xb1d4fc
  // When torch is lit and confronting a BoardGridCell / plant target (0x133566c), burns eligible plants via sub_1336d2c
  // (or enters eat state 2 via sub_c3d428), and delegates normal lane locomotion to super.updateWalking (0xc506b4).
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const targetPlant = this.resolvePlantGroupRTTICheck(b, walkCtx && walkCtx.targetPlant);
    if (this.m_hasTorch && !this.torchExtinguished && targetPlant) {
      this.resolveIgnitePlantsHeight(b, targetPlant, 0x200, 2);
    } else if (!this.m_hasTorch && targetPlant) {
      this.transitionZombieState(2);
    }
    return this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_133 @ 0xb1d5ec
  // Runs base Zombie_vfunc_133_0xc51be4 die-fade tick, still burning overlapped BoardGridCell plants (0x133566c -> sub_1336d2c) if torch remains lit.
  updateStateDieFade(board = null, frontTarget = null) {
    this.invokeBaseUpdateStateDieFade(board);
    const cellTarget = this.resolvePlantGroupRTTICheck(board, frontTarget);
    if (this.m_hasTorch && !this.torchExtinguished && cellTarget) {
      return this.resolveIgnitePlantsHeight(board, cellTarget, 0x200, 2);
    }
    return false;
  }

  // vfunc_169 @ 0xb1d4f0
  // Arms lit torch flag (+0x448 = 1) on spawn/setup.
  setupFromProps(zProps = null) {
    this.resolveToggleVisibilityAll(true);
    if (zProps) {
      this._explorerProps = this.resolveResolveZombieExplorerPropsMaxTorchReach(zProps);
    }
    return this.m_hasTorch;
  }

  // vfunc_171 @ 0xb1db40
  // Extinguishes torch (sub_b1db68(0)) when chilling/water elemental damage is applied.
  onElementalDamageApplied() {
    if (this.m_hasTorch) {
      return this.resolveToggleVisibilityAll(false);
    }
    return false;
  }

  // vfunc_184 @ 0xb1da9c
  // Re-ignites extinguished torch (sub_b1db68(1)) when non-charred Explorer (sub_c49068) receives positive fire damage
  // and refreshes active locomotion clip if still alive (!0xc3e204).
  onDeath(damageInfo = null) {
    if (this.isDrowningOrOutOfBounds() && !this.m_hasTorch && damageInfo) {
      const dmgVal = Number(damageInfo.damage ?? damageInfo.amount ?? 0);
      const isFire = Boolean(damageInfo.isFire || (Number(damageInfo.flags || 0) & 2) !== 0);
      if (dmgVal > 0 && isFire) {
        this.resolveToggleVisibilityAll(true);
        if (!this.isZombieDyingOrDead()) {
          this._gsActive = false;
        }
        return true;
      }
    }
    return false;
  }

  // vfunc_185 @ 0xb1db24
  // Extinguishes torch and hides torch fire layers (sub_b1db68(0)) on death cleanup.
  onDeathCleanup() {
    return this.resolveToggleVisibilityAll(false);
  }
}

RtClassRegistry.registerOopClass("ZombieExplorer", ZombieExplorer, "Zombie", ZombieExplorer.binaryMetadata);
export default ZombieExplorer;
