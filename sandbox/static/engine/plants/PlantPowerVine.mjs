/**
 * PlantPowerVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerVine.
 * RTTI Inheritance: PlantPowerVine -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2443588 (201 virtual slots)
 * Bound Solstice Entities: powervine
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";

export class PowerVineProps {
  constructor(init = null) {
    this.NetworkShots = 3;
    this.NetworkPlantMin = 2;
    this.NetworkedPlantFoodPlayCount = 1;
    this.PFRotationAngleDegrees = 15.0;
    this.PFProjectileRotationOffset = { Min: -8.0, Max: 8.0 };
    this.NetworkShotCooldown = 0.5;
    this.PFEmpBurstIncludeList = { ListType: "excludelist", List: [] };
    this.EmpBurstActivationRadius = 0.0;
    this.EmpBurstStunTime = 0.0;
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class PlantPowerVine extends PlantStatefulFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443588",
    virtualSlotCount: 201,
    rttiChain: ["PlantPowerVine", "PlantStatefulFramework", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["powervine"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_networkedPowerVines = [];
    this.m_isNetworked = false;
    this._networkScanned = false;
    this._pfVolleyFiredCount = 0;
    this._networkShotIndex = 0;
    this._nextNetworkShotTime = 0.0;
    this._powerVineState = 4;
  }

  // sub_fec4a4 @ 0xfec4a4: resolve PowerVineProps from plant property sheet
  resolveResolvePowerVinePropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || new PowerVineProps();
  }

  // sub_ca66cc @ 0xca66cc: transition PlantStatefulFramework state machine
  invokeState(nextState, forceReenter = 0) {
    const target = Number(nextState);
    if (this._powerVineState !== target || forceReenter) {
      this._powerVineState = target;
      if (this.m_plant) {
        this.m_plant._statefulFwState = target;
      }
    }
    return this._powerVineState;
  }

  // sub_c3e44c @ 0xc3e44c: check if zombie currently has ZombieCondition (e.g. 23 = untracked/phased)
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie) return false;
    if (condId === 23) {
      return Boolean(zombie._phasedOut || zombie.isUnderDancerPiano || zombie.hypnotized);
    }
    return false;
  }

  // sub_fec180 @ 0xfec180: scan cardinal orthogonal adjacent tiles for "powervine" neighbors (sub_fec600 / sub_fec848)
  resolveScanCardinalOrthogonal(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolvePowerVinePropsPlant(b);
    const minNeighbors = Math.max(1, Number(props.NetworkPlantMin ?? 2)) - 1;
    const neighbors = [];
    if (b && p && Array.isArray(b.plants)) {
      for (const op of b.plants) {
        if (!op || op === p || op.hp <= 0) continue;
        if (String(op.id || "").toLowerCase() !== "powervine") continue;
        const manhattan = Math.abs(Number(op.col || 0) - Number(p.col || 0)) + Math.abs(Number(op.row || 0) - Number(p.row || 0));
        if (manhattan <= 1) {
          neighbors.push(op);
        }
      }
    }
    this.m_networkedPowerVines = neighbors;
    this.m_isNetworked = Boolean((p && p.networkLinked) || neighbors.length >= minNeighbors);
    if (this.m_isNetworked) {
      this.invokeState(13, 0);
    } else {
      this.invokeState(4, 0);
    }
    this._networkScanned = true;
    return this.m_isNetworked;
  }

  // sub_fec2f4 @ 0xfec2f4: sync PlantAnimRig_PowerVine idle/networked animation prefix
  resolveSyncPlantAnimRigPowerVine() {
    const p = this.m_plant;
    if (p) {
      p.networkLinked = Boolean(this.m_isNetworked || p.networkLinked);
    }
    return this.m_isNetworked;
  }

  // sub_fecb60 @ 0xfecb60: emit PlantFood EMP stun blast ("POPANIM_EFFECTS_EMPEACH_BLAST") across EmpBurstActivationRadius
  resolveEmitPlantFoodEMP(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.zombies)) return 0;
    const props = this.resolveResolvePowerVinePropsPlant(b);
    const radiusBoard = Number(props.EmpBurstActivationRadius ?? 0);
    const stunSec = Number(props.EmpBurstStunTime ?? 0);
    if (radiusBoard <= 0 || stunSec <= 0) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const cx = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
    const cy = LAWN_Y + (Number(p.row || 0) + 0.5) * CELL_H;
    const radPx = radiusBoard * BOARD_TO_PX;
    const empList = props.PFEmpBurstIncludeList || null;
    const stunTok = typeof b._h2_condName === "function" ? b._h2_condName(2) : "stun";
    b._getPam?.("popanim", "POPANIM_EFFECTS_EMPEACH_BLAST");
    let stunnedCount = 0;
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      const zy = LAWN_Y + (Number(z.row || 0) + 0.5) * CELL_H;
      if (Math.hypot(Number(z.x || 0) - cx, zy - cy) <= radPx) {
        if (!empList || (typeof b._h2_evalListSpec === "function" && b._h2_evalListSpec(empList, [z.id, z.typeName], z.classChain))) {
          b._applyZombieCondition?.(z, stunTok, stunSec);
          stunnedCount++;
        }
      }
    }
    return stunnedCount;
  }

  // sub_ca327c @ 0xca327c: rotate projectile velocity vector by projectile.m_rotation (+0xd8)
  resolveRotateProjectileVelocity(projectile, speed) {
    if (!projectile) return null;
    const ang = Number(projectile.rot || 0);
    const spd = Number(speed || Math.hypot(Number(projectile.vx || 0), Number(projectile.vy || 0)) || 500);
    projectile.vx = Math.cos(ang) * spd;
    projectile.vy = -Math.sin(ang) * spd;
    return projectile;
  }

  // vfunc_7 @ 0xfec0ec
  // Resets PF/burst counters, initializes network shot timer, scans adjacent PowerVines (sub_fec180 / sub_ca66cc), and syncs rig (sub_fec2f4).
  initPlantFramework(board, prof = null, tierProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    this._pfVolleyFiredCount = 0;
    this._networkShotIndex = 0;
    this._nextNetworkShotTime = Number((b && b.simTime) || 0);
    if (!this._networkScanned) {
      this.invokeState(4, 0);
      this.resolveScanCardinalOrthogonal(b);
    }
    this.resolveSyncPlantAnimRigPowerVine();
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
    return this.m_isNetworked;
  }

  // sub_7c9588 @ 0x7c9588: PlantFramework::vfunc_14 base effect cleanup
  invokeBaseCleanupPlantEffects(animRig = null) {
    if (typeof super.cleanupPlantEffects === "function") {
      return super.cleanupPlantEffects(animRig);
    }
    return true;
  }

  // sub_5c70e8 @ 0x5c70e8: bind attack/PF transition delegate structs onto animRig (+0x2a0, +0x2d0)
  bindTwoPhaseDelegate(animRig, attackDelegate = null, pfDelegate = null) {
    if (animRig && typeof animRig === "object") {
      animRig._powerVineAttackDelegateBound = true;
      animRig._attackTransitionDelegate = attackDelegate;
      animRig._pfTransitionDelegate = pfDelegate;
    }
    return true;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation flag setup
  invokeBaseActivatePlantFood(board) {
    const p = this.m_plant;
    if (p) p._isPlantFoodActive = true;
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown cleanup
  invokeBaseOnPlantFoodEnded(board) {
    const p = this.m_plant;
    if (p) p._isPlantFoodActive = false;
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_1276144 @ 0x1276144: query plant vfunc_79 SFX name and dispatch sub_10b0608 if non-empty
  firePlantProjectileAt(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const sfx = typeof this.spawnWeaponProjectile === "function" ? this.spawnWeaponProjectile() : "";
    if (sfx && b && typeof b._playSfx === "function") {
      b._playSfx(sfx);
      return true;
    }
    return false;
  }

  // vfunc_14 @ 0xfed294
  // Runs PlantFramework_vfunc_14_0x7c9588 and binds attack/PF rig transition delegates via sub_5c70e8.
  cleanupPlantEffects(animRig = null) {
    this.invokeBaseCleanupPlantEffects(animRig);
    this.bindTwoPhaseDelegate(animRig, { slot: 177 }, { slot: 182 });
    return true;
  }

  // vfunc_28 @ 0xfed464
  // Returns NetworkedPlantFoodPlayCount (+0x1cc) when m_isNetworked is true, else base PlantFoodPlayCount (+0x58) via sub_fec4a4.
  getMaxPlantHealth(board = null) {
    const props = this.resolveResolvePowerVinePropsPlant(board);
    const isLinked = Boolean(this.m_isNetworked || (this.m_plant && this.m_plant.networkLinked));
    if (isLinked) {
      return Math.max(1, Number(props.NetworkedPlantFoodPlayCount ?? 1));
    }
    return Math.max(1, Number(props.PlantFoodPlayCount ?? 1));
  }

  // vfunc_40 @ 0xfed1a0
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xfecb3c
  // Triggers EMP blast stun (sub_fecb60) + PlantFramework_vfunc_41_0x7c8834, and executes full 60FPS fan volley when ctx is provided.
  activatePlantFood(board, ctx = null) {
    this.invokeBaseActivatePlantFood(board);
    if (!ctx) {
      this.resolveEmitPlantFoodEMP(board);
      return true;
    }
    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, tierProps, cx, cy } = ctx;
    const playCntPv = p.networkLinked
      ? Math.max(1, Number(tierProps.NetworkedPlantFoodPlayCount || 3))
      : Math.max(1, Number(tierProps.PlantFoodPlayCount || 1));
    const oneClipPv = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 25.0 / 30.0) : (25.0 / 30.0);
    const fireAtPv = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_special", "use_action"], 13.0 / 30.0)
      : (13.0 / 30.0);
    const pfActPv = (p.actions && p.actions[1]) || null;
    const pfSpecPv = (pfActPv && pfActPv.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfDmgPv = Number((pfActPv && (pfActPv.DamagePF ?? pfActPv.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 100));
    const rotStepDeg = Number(tierProps.PFRotationAngleDegrees ?? 5.0);
    const offSpec = tierProps.PFProjectileRotationOffset || { Min: -5, Max: 5 };
    const minOff = Math.round(Number(offSpec.Min ?? -5));
    const maxOff = Math.round(Number(offSpec.Max ?? 5));
    const bpxYPv = CELL_H / 76.0;
    const pvFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfSoPv = (pfActPv && pfActPv.SpawnOffset)
      ? [Number(pfActPv.SpawnOffset.x ?? 10), Number(pfActPv.SpawnOffset.y ?? -10)]
      : ((pfSpecPv && pfSpecPv.spawnOffset) || [10, -10]);
    const empRadPx = Math.max(64, Number(tierProps.EmpBurstActivationRadius ?? 200) * BOARD_TO_PX);
    const empStunSec = Math.max(0, Number(tierProps.EmpBurstStunTime ?? 5.0));
    const empList = tierProps.PFEmpBurstIncludeList || null;
    const stunTokPv = board._h2_condName(2);
    p.pfTimer = playCntPv * oneClipPv;
    p.pfAnimClip = "plantfood";
    if (stunTokPv && empStunSec > 0) {
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const mz = board.zombies[zi];
        if (!mz || mz.hp <= 0 || mz.hypnotized || mz.isUnderDancerPiano) continue;
        const zy = LAWN_Y + (mz.row + 0.5) * CELL_H;
        if (Math.hypot(mz.x - cx, zy - cy) <= empRadPx) {
          if (!empList || board._h2_evalListSpec(empList, [mz.id, mz.typeName], mz.classChain)) {
            board._applyZombieCondition(mz, stunTokPv, empStunSec);
          }
        }
      }
    }
    for (let li = 0; li < playCntPv; li++) {
      board.pendingAmbushActions.push({
        rem: li * oneClipPv + (fireAtPv > 0 ? fireAtPv : (13.0 / 30.0)),
        fn: () => {
          if (!board._h2_hasItem(board.plants, p) || !pfSpecPv) return;
          const spdBoard = Number(pfSpecPv.speed || 750);
          const shotSpecPv = Object.assign({}, pfSpecPv, { baseDamage: pfDmgPv, _isPfShot: true });
          for (let oi = minOff; oi <= maxOff; oi++) {
            const rad = (oi * rotStepDeg * Math.PI) / 180.0;
            const vxPv = Math.cos(rad) * spdBoard * BOARD_TO_PX;
            const vyPv = Math.sin(rad) * spdBoard * bpxYPv;
            const prPv = board._makeProjectileFromPlant(p, cx + pfSoPv[0] * BOARD_TO_PX, pvFootY + pfSoPv[1] * bpxYPv, p.row, vxPv, vyPv, 1.0, shotSpecPv);
            prPv.dmg = pfDmgPv;
            prPv.multiRowDiag = oi !== 0;
            prPv.groundY = pvFootY;
            prPv.zHeightPx = Math.max(0, -pfSoPv[1] * bpxYPv);
            prPv.rotateToVel = true;
            prPv.rot = Math.atan2(vyPv, vxPv);
            board.projectiles.push(prPv);
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xfed0f4
  // Resets _pfVolleyFiredCount = 0, transitions via sub_ca66cc to state 13 (network idle) or 4 (solo idle),
  // and runs PlantFramework_vfunc_42_0x7c8cc4.
  onPlantFoodEnded(board) {
    this._pfVolleyFiredCount = 0;
    const isLinked = Boolean(this.m_isNetworked || (this.m_plant && this.m_plant.networkLinked));
    this.invokeState(isLinked ? 13 : 4, 0);
    this.invokeBaseOnPlantFoodEnded(board);
    return this._powerVineState;
  }

  // vfunc_110 @ 0xfed138
  // Rejects zombies afflicted with condition 23 (sub_c3e44c), allowing all other targets.
  canTriggerAbilityNow(targetZombie = null) {
    if (targetZombie && this.hasZombieConditionFlag(targetZombie, 23)) {
      return 0;
    }
    return 1;
  }

  // vfunc_141 @ 0xfed958
  enterStateIdle() {}

  // vfunc_142 @ 0xfed95c
  updateStateIdle() {}

  // vfunc_143 @ 0xfed960
  exitStateIdle() {}

  // vfunc_176 @ 0xfed964
  enterStatePowervineAttacking() {}

  // vfunc_177 @ 0xfed968
  // Solo attacking update: resolves props (sub_fec4a4), checks target condition 23 (sub_c3e44c),
  // fires single laser bolt projectile (0x1276144), and returns to state 4 (sub_ca66cc).
  updateStatePowervineAttacking(board = null, targetZombie = null) {
    const props = this.resolveResolvePowerVinePropsPlant(board);
    if (targetZombie && this.hasZombieConditionFlag(targetZombie, 23)) {
      return false;
    }
    const p = this.m_plant;
    const dmg = Number((p && p.baseDamage) || props.BaseDamage || 20);
    this._lastSoloShotDamage = dmg;
    this.firePlantProjectileAt(board);
    this.invokeState(4, 0);
    return true;
  }

  // vfunc_178 @ 0xfedae4
  exitStatePowervineAttacking() {}

  // vfunc_179 @ 0xfedaec
  vfunc_179() {}

  // vfunc_180 @ 0xfedae8
  vfunc_180() {}

  // vfunc_181 @ 0xfedaf0
  enterStatePowervinePfattacking() {}

  // vfunc_182 @ 0xfedaf4
  // Solo PF attacking update: spawns fan of angled PF projectiles across PFProjectileRotationOffset (sub_fec4a4)
  // rotated by PFRotationAngleDegrees via sub_ca327c when _pfVolleyFiredCount === 0.
  updateStatePowervinePfattacking(board = null) {
    const props = this.resolveResolvePowerVinePropsPlant(board);
    if (this._pfVolleyFiredCount === 0) {
      const range = props.PFProjectileRotationOffset || { Min: -8.0, Max: 8.0 };
      const minOff = Math.trunc(Number(range.Min ?? -8));
      const maxOff = Math.trunc(Number(range.Max ?? 8));
      const degStep = Number(props.PFRotationAngleDegrees ?? 15.0);
      let spawned = 0;
      for (let offset = maxOff; offset >= minOff; offset--) {
        const rot = (offset * degStep * Math.PI) / 180.0;
        this.resolveRotateProjectileVelocity({ rot, vx: 1, vy: 0 }, 750);
        spawned++;
      }
      this._pfVolleyFiredCount = spawned > 0 ? this._pfVolleyFiredCount + 1 : 1;
    }
    return this._pfVolleyFiredCount;
  }

  // vfunc_183 @ 0xfedd50
  exitStatePowervinePfattacking() {
    this._pfVolleyFiredCount = 0;
  }

  // vfunc_184 @ 0xfedd5c
  vfunc_184() {}

  // vfunc_185 @ 0xfedd58
  vfunc_185() {}

  // vfunc_186 @ 0xfedd60
  enterStatePowervineNetworkIdle() {}

  // vfunc_187 @ 0xfedd64
  updateStatePowervineNetworkIdle() {}

  // vfunc_188 @ 0xfedd68
  exitStatePowervineNetworkIdle() {}

  // vfunc_189 @ 0xfedd70
  vfunc_189() {}

  // vfunc_190 @ 0xfedd6c
  vfunc_190() {}

  // vfunc_191 @ 0xfedd74
  enterStatePowervineNetworkAttacking() {}

  // vfunc_192 @ 0xfedd78
  // Networked burst attacking update: fires up to NetworkShots bolts separated by NetworkShotCooldown (sub_fec4a4, 0x1276144),
  // skipping condition-23 targets (sub_c3e44c), then returns to state 13 via sub_ca66cc.
  updateStatePowervineNetworkAttacking(board = null, targetZombie = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const now = Number((b && b.simTime) || 0);
    if (now <= this._nextNetworkShotTime) return false;
    const props = this.resolveResolvePowerVinePropsPlant(b);
    const maxShots = Math.max(1, Number(props.NetworkShots ?? 3));
    if (!targetZombie || !this.hasZombieConditionFlag(targetZombie, 23)) {
      this.firePlantProjectileAt(b);
      this._nextNetworkShotTime = now + Math.max(0.05, Number(props.NetworkShotCooldown ?? 0.5));
      this._networkShotIndex += 1;
    }
    if (this._networkShotIndex >= maxShots) {
      this._networkShotIndex = 0;
      this.invokeState(13, 0);
    }
    return true;
  }

  // vfunc_193 @ 0xfedfb4
  // Schedules next network burst cooldown from current time + action FireRate cooldown (sub_fec4a4).
  exitStatePowervineNetworkAttacking(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const props = this.resolveResolvePowerVinePropsPlant(b);
    const now = Number((b && b.simTime) || 0);
    const fireCooldown = Math.max(0.1, Number(props.AttackCooldown ?? this.m_plant?.fireRate ?? 1.5));
    this._nextNetworkShotTime = now + fireCooldown;
    return this._nextNetworkShotTime;
  }

  // vfunc_194 @ 0xfee030
  vfunc_194() {}

  // vfunc_195 @ 0xfee02c
  vfunc_195() {}

  // vfunc_196 @ 0xfee034
  enterStatePowervineNetworkPfattacking() {}

  // vfunc_197 @ 0xfee038
  // Networked PF attacking update: spawns fan of angled PF projectiles across PFProjectileRotationOffset (sub_fec4a4)
  // rotated by PFRotationAngleDegrees via sub_ca327c.
  updateStatePowervineNetworkPfattacking(board = null) {
    const props = this.resolveResolvePowerVinePropsPlant(board);
    if (this._pfVolleyFiredCount === 0) {
      const range = props.PFProjectileRotationOffset || { Min: -8.0, Max: 8.0 };
      const minOff = Math.trunc(Number(range.Min ?? -8));
      const maxOff = Math.trunc(Number(range.Max ?? 8));
      const degStep = Number(props.PFRotationAngleDegrees ?? 15.0);
      for (let offset = maxOff; offset >= minOff; offset--) {
        const rot = (offset * degStep * Math.PI) / 180.0;
        this.resolveRotateProjectileVelocity({ rot, vx: 1, vy: 0 }, 750);
      }
      this._pfVolleyFiredCount += 1;
    }
    return this._pfVolleyFiredCount;
  }

  // vfunc_198 @ 0xfee294
  exitStatePowervineNetworkPfattacking() {
    this._pfVolleyFiredCount = 0;
  }

  // vfunc_199 @ 0xfee2a0
  vfunc_199() {}

  // vfunc_200 @ 0xfee29c
  vfunc_200() {}
}

RtClassRegistry.registerOopClass("PlantPowerVine", PlantPowerVine, "PlantStatefulFramework", PlantPowerVine.binaryMetadata);
export default PlantPowerVine;
