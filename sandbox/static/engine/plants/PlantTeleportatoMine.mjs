/**
 * PlantTeleportatoMine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTeleportatoMine.
 * RTTI Inheritance: PlantTeleportatoMine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24859e8 (121 virtual slots)
 * Bound Solstice Entities: teleportatomine
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantTeleportatoMine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24859e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTeleportatoMine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["teleportatomine"],
    referencedClipsAndEvents: ["ExplodeRadius", "PlantAnimRig_TeleportatoMine", "attack_start", "attack_end"],
  });

  constructor(plant) {
    super(plant);
    this.f32_10 = 0.0; // +0x10: m_startArmingAnimStartTime
    this.f32_14 = 0.0; // +0x14: m_armingLoopEndTime (warp-in completion time)
    this.f32_18 = 0.0; // +0x18: m_timeToStartDisapearing (warp-out end time)
    this.f32_1c = 0.0; // +0x1c: m_timeToStartWarpIn
    this.m_warpingZombies = []; // +0x20: std::vector<RtWeakPtr<Zombie>>
    this.m_explodeRadius = null; // +0x38: RtWeakPtr<ComponentDamageRadius>
    this._mineState = 10; // Plant::m_state (+0x9c): 10..16
  }

  _curTime(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || this.m_board;
    return Number((b && (b.animTime ?? b.simTime)) ?? 0.0);
  }

  _getMineState() {
    const p = this.m_plant;
    return (p && typeof p.m_state === "number") ? p.m_state : this._mineState;
  }

  _setMineState(st) {
    const n = st | 0;
    this._mineState = n;
    if (this.m_plant) this.m_plant.m_state = n;
    return n;
  }

  // sub_127323c @ 0x127323c: check Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant = null) {
    const p = plant || this.m_plant;
    if (!p) return 0;
    return p.inBoard === false ? 0 : 1;
  }

  // sub_b9285c @ 0xb9285c: resolve Board from Plant (+0x70)
  resolveObjectWeakPtr(board = null) {
    const p = this.m_plant;
    return board || (p && p.m_board) || this.m_board || null;
  }

  // sub_10005ac @ 0x10005ac: dynamic-cast Plant property sheet to TeleportatoMineProps
  resolveAcDynamicCast(pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (p && p.tierProps) || {};
    return {
      ArmingTime: Number(raw.ArmingTime ?? 3.0),
      TeleportationUnitLimit: Math.max(1, Math.trunc(Number(raw.TeleportationUnitLimit ?? 5))),
      CannotTeleport: raw.CannotTeleport || { ListType: "excludelist", List: [] },
      TimeOfWarpOut: Number(raw.TimeOfWarpOut ?? 2.0),
      TimeZombieIsGone: Number(raw.TimeZombieIsGone ?? 2.0),
      TimeOfWarpIn: Number(raw.TimeOfWarpIn ?? 2.0),
      ConditionsRemovedByWarping: Array.isArray(raw.ConditionsRemovedByWarping) ? raw.ConditionsRemovedByWarping : [],
    };
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dstRef, srcRef) {
    const val = srcRef ? srcRef.ptr : null;
    if (srcRef) srcRef.ptr = null;
    if (dstRef) dstRef.ptr = val;
    return val;
  }

  // sub_13bc0bc @ 0x13bc0bc: PowerPropsDamageRadius RTTI descriptor lookup
  resolveBcBcResolve() {
    return "PowerPropsDamageRadius";
  }

  // sub_cb7fa0 @ 0xcb7fa0: action PowerPropsDamageRadius accessor wrapper
  resolveActionPowerPropsDamageRadiusAccessor(actionObj) {
    return (actionObj && typeof actionObj === "object") ? actionObj : {};
  }

  // sub_cfb730 @ 0xcfb730: copy PowerPropsDamageRadius into ComponentDamageRadius (+0x178)
  resolveCopyPowerPropsDamageRadiusInto(comp, radiusProps) {
    if (!comp) return null;
    comp.damageProps = radiusProps ? { ...radiusProps } : {};
    return comp;
  }

  // sub_e22fa4 @ 0xe22fa4: create ComponentDamageRadius ("ExplodeRadius")
  resolveCreateComponentDamageRadiusExplodeRadius(board, ownerPlant, name = "ExplodeRadius") {
    const comp = {
      name: String(name || "ExplodeRadius"),
      owner: ownerPlant || this.m_plant || null,
      damageProps: {},
      tierDamage: 0,
    };
    if (ownerPlant) ownerPlant._explodeRadiusComponent = comp;
    if (board && board._activeDamageRadiusComponents instanceof Set) {
      board._activeDamageRadiusComponents.add(comp);
    }
    return comp;
  }

  // sub_64be3c @ 0x64be3c: query TieredExplosions explosion damage
  resolveBeQueryTieredExplosions(plant = null) {
    const p = plant || this.m_plant;
    const act = p && Array.isArray(p.actions) ? (p.actions[5] || p.actions[0] || null) : null;
    return Math.max(0, Math.trunc(Number((p && (p.explodeDamage ?? p.dmg)) ?? (act && (act.BaseDamage ?? act.Damage)) ?? 1800)));
  }

  // sub_9dde68 @ 0x9dde68: query clip duration on PlantAnimRig_TeleportatoMine
  resolveDdeQueryClip(board, clipName = "attack_start") {
    const p = this.m_plant;
    const b = this.resolveObjectWeakPtr(board);
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = b && p && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    if (rigApi && pam && typeof rigApi.getClipDuration === "function") {
      return Number(rigApi.getClipDuration(pam, clipName, 0.5)) || 0.5;
    }
    return 0.5;
  }

  // sub_10007bc @ 0x10007bc: transition PlantTeleportatoMine state (11=attack_start, 12=warp_out, 15=attack_end)
  resolveBcTransitionPlantTeleportatoMine(nextState, board = null, pProps = null) {
    const st = this._setMineState(nextState);
    const b = this.resolveObjectWeakPtr(board);
    const props = this.resolveAcDynamicCast(pProps);
    if (st === 11) {
      if (this.m_plant) {
        this.m_plant._teleportatoAnimRigClass = "PlantAnimRig_TeleportatoMine";
        this.m_plant._teleportatoClip = "attack_start";
      }
    } else if (st === 12) {
      if (b && Array.isArray(b.zombies)) {
        const eligible = b.zombies
          .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.isZomboss && !z.isGeneralActor && !z.isStationaryActor)
          .sort((a, z2) => (a.x || 0) - (z2.x || 0))
          .slice(0, props.TeleportationUnitLimit);
        this.m_warpingZombies = eligible;
      }
    } else if (st === 15) {
      if (this.m_plant) {
        this.m_plant._teleportatoClip = "attack_end";
      }
    }
    return st;
  }

  // sub_1001168 @ 0x1001168: mark warping zombies vanished during TimeZombieIsGone (state 13)
  markWarpingZombiesVanished() {
    for (let i = 0; i < this.m_warpingZombies.length; i++) {
      const z = this.m_warpingZombies[i];
      if (z && z.hp > 0) {
        z._teleportatoHidden = true;
      }
    }
    return this.m_warpingZombies.length;
  }

  // sub_1001240 @ 0x1001240: warp captured zombies onto mine position at state 14
  resolveWarpCapturedZombies(board = null) {
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    const { LAWN_X, CELL_W } = getApkShared();
    const targetX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : LAWN_X;
    for (let i = 0; i < this.m_warpingZombies.length; i++) {
      const z = this.m_warpingZombies[i];
      if (z && z.hp > 0) {
        z._teleportatoHidden = false;
        if (p && (!b || b.mode !== "battle")) {
          z.x = targetX;
          z.row = p.row;
        }
      }
    }
    return this.m_warpingZombies.length;
  }

  // sub_1001590 @ 0x1001590: release warped zombies, trigger ExplodeRadius ComponentDamageRadius (sub_cfb434), and destroy mine (sub_1273244)
  releaseWarpedZombiesTrigger(board = null) {
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    for (let i = 0; i < this.m_warpingZombies.length; i++) {
      const z = this.m_warpingZombies[i];
      if (z) z._teleportatoHidden = false;
    }
    this.m_warpingZombies = [];
    if (b && p && typeof b._executeInstantPlant === "function") {
      const dmg = Number((this.m_explodeRadius && this.m_explodeRadius.tierDamage) || p.explodeDamage || 1800);
      b._executeInstantPlant({ ...p, dmg, explodeDamage: dmg });
    }
    return 1;
  }

  // vfunc_7 @ 0x1000048
  // When on board (sub_127323c), attaches "ExplodeRadius" ComponentDamageRadius (sub_b9285c, sub_e22fa4, sub_14d90fc,
  // sub_14d91c8, sub_cb7fa0, sub_13bc0bc, sub_cfb730, sub_64be3c), reads TeleportatoMineProps (sub_10005ac) and
  // "PlantAnimRig_TeleportatoMine" "attack_start" duration (sub_9dde68), and schedules warp timestamps in state 10.
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const b = this.resolveObjectWeakPtr(board);
    const comp = this.resolveCreateComponentDamageRadiusExplodeRadius(b, p, "ExplodeRadius");
    const compWeak = this.wrapWeakPtr(comp);
    const radiusRef = { ptr: this.m_explodeRadius };
    this.m_explodeRadius = this.assignWeakPtr(radiusRef, compWeak);
    const actList = (p && Array.isArray(p.actions) && p.actions) || (tierProps && Array.isArray(tierProps.Actions) && tierProps.Actions) || [];
    const propsType = this.resolveBcBcResolve();
    const radiusProps = this.resolveActionPowerPropsDamageRadiusAccessor(actList[5] || actList[0] || {});
    if (propsType) this.resolveCopyPowerPropsDamageRadiusInto(this.m_explodeRadius, radiusProps);
    this.m_explodeRadius.tierDamage = this.resolveBeQueryTieredExplosions(p);

    const props = this.resolveAcDynamicCast(tierProps);
    const attackStartDur = this.resolveDdeQueryClip(b, "attack_start");
    const now = this._curTime(b);
    const armedAt = now + props.ArmingTime;
    this.f32_10 = armedAt - attackStartDur;
    this.f32_18 = armedAt + props.TimeOfWarpOut;
    this.f32_1c = this.f32_18 + props.TimeZombieIsGone;
    this.f32_14 = this.f32_1c + props.TimeOfWarpIn;
    this._setMineState(10);
    return 1;
  }

  // vfunc_36 @ 0x1000b28
  // Advances states 10 -> 11 (sub_10007bc), 12 -> 13 (sub_1001168), 13 -> 14 (sub_1001240), and 14 -> 15 (sub_10007bc)
  // while active on board (sub_127323c). Returns false so live BoardUpdate._w6b_stepTeleportatoMine runs uninterrupted.
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0) {
    if (!this.isOwningPlantOnBoard(this.m_plant)) return false;
    const now = this._curTime(board);
    let st = this._getMineState();
    if (st === 10 && now >= this.f32_10) {
      this.resolveBcTransitionPlantTeleportatoMine(11, board, pProps);
      st = this._getMineState();
    }
    if (st === 12 && now >= this.f32_18) {
      this._setMineState(13);
      this.markWarpingZombiesVanished();
      st = this._getMineState();
    }
    if (st === 13 && now >= this.f32_1c) {
      this._setMineState(14);
      this.resolveWarpCapturedZombies(board);
      st = this._getMineState();
    }
    if (st === 14 && now >= this.f32_14) {
      this.resolveBcTransitionPlantTeleportatoMine(15, board, pProps);
    }
    return false;
  }

  // vfunc_57 @ 0x1000d1c
  getRenderSortOffset() {
    return 7;
  }

  // vfunc_60 @ 0xffffec
  // Returns (~vfunc_87()) & 1: zombies can target Teleportato Mine for eating only during pre-warp states <= 11.
  canBeTargetedByZombieEat() {
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_61 @ 0x1000024
  // Returns ((m_state | 1) == 11): vulnerable to zombie damage only in states 10 and 11.
  canBeDamagedByZombies() {
    const st = this._getMineState();
    return ((st | 1) === 11) ? 1 : 0;
  }

  // vfunc_64 @ 0x100003c
  // Delegates directly to vfunc_87 (invulnerable/untargetable once state > 11).
  vfunc_64() {
    return this.isPlantUntargetableLow();
  }

  // vfunc_87 @ 0x1000010
  // Returns (uint64_t)(int32_t)m_state > 11.
  isPlantUntargetableLow() {
    const st = this._getMineState();
    return (st >>> 0) > 11 ? 1 : 0;
  }

  // vfunc_96 @ 0x1001884
  // Reflected RMethod onAnimStoppedCallback: transitions to state 12 when "attack_start" finishes (sub_10007bc),
  // and enters state 16 + detonates (sub_1001590) when "attack_end" finishes.
  syncPlantAnimRigClips(animName = "", board = null) {
    const s = String(animName || "");
    if (s.includes("attack_start")) {
      return this.resolveBcTransitionPlantTeleportatoMine(12, board);
    }
    if (s.includes("attack_end")) {
      this._setMineState(16);
      return this.releaseWarpedZombiesTrigger(board);
    }
    return 0;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    return super.vfunc_41_ActivatePlantFood(board, ctx);
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantTeleportatoMine") && p.armed) {
      if (board._w6b_stepTeleportatoMine(p, prof, tierProps, dt)) {
        return "continue";
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantTeleportatoMine", PlantTeleportatoMine, "PlantFramework", PlantTeleportatoMine.binaryMetadata);
export default PlantTeleportatoMine;
