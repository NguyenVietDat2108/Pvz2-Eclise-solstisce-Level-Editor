/**
 * PlantHocusCrocus.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHocusCrocus.
 * RTTI Inheritance: PlantHocusCrocus -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24805c8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHocusCrocus extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24805c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHocusCrocus", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onPlantfoodLoopedCallback",
      "use_action",
      "POPANIM_EFFECTS_HOCUS_CROCUS_BOLT",
      "POPANIM_EFFECTS_HOCUS_CROCUS_ATTACK",
      "fumeshroom_appear",
      "hocuscrocus_beem",
      "hocus_crocus_bolt_middle_rawa",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_warpingZombies = []; // +0x10: std::vector<RtWeakPtr<Zombie>>
    this.f32_28 = 0.0; // +0x28: m_nextTeleportTime
    this._hcState = 10; // Plant::m_state (+0x9c): 10 = ready, 11 = casting, 5 = plantfood
  }

  _curBoardTime(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || this.m_board;
    return Number((b && (b.animTime ?? b.simTime)) ?? 0.0);
  }

  // sub_fd057c @ 0xfd057c: resolve HocusCrocusProps from Plant::m_propertySheet (+0x138)
  invokePropertySheet(pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (p && p.tierProps) || {};
    return {
      TeleportInitialDelay: Number(raw.TeleportInitialDelay ?? 0.5),
      TeleportRechargeTime: Number(raw.TeleportRechargeTime ?? 5.0),
      TimeZombieGone: Number(raw.TimeZombieGone ?? 1.0),
      TeleportDamage: Number(raw.TeleportDamage ?? 10.0),
      PFZombiesTeleported: Math.max(1, Math.trunc(Number(raw.PFZombiesTeleported ?? 3))),
      CannotTeleport: raw.CannotTeleport || { ListType: "excludelist", List: [] },
    };
  }

  // sub_127323c @ 0x127323c: check Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant = null) {
    const p = plant || this.m_plant;
    if (!p) return 0;
    return p.inBoard === false ? 0 : 1;
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default-init helper (null weak ptr)
  createWeakPtrHandle() {
    return { ptr: null };
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_68c408 @ 0x68c408: bind Sexy::Delegate1<std::string const&> callback
  invokeDelegate(targetWeak, callbackName) {
    return { target: targetWeak ? targetWeak.ptr : this, callback: String(callbackName || "") };
  }

  // sub_1277aec @ 0x1277aec: PlantFramework::PlayPlantFoodLooped with completion delegate
  resolveAecBindPlantFood(plant, delegateObj) {
    if (!plant) return null;
    plant._pfLoopedDelegate = delegateObj || null;
    plant._pfLoopedCallbackName = delegateObj ? delegateObj.callback : null;
    return delegateObj;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::onPlantFoodEnded (vfunc_42)
  invokeBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_fd19fc @ 0xfd19fc: validate whether candidate Zombie is eligible for Hocus Crocus teleportation
  // (excludes hypnotized/untossable/shrunk/Gargantuar/Zomboss/warping zombies and CannotTeleport restriction list sub_1365c88)
  updateHocusCrocusInternal(board, z, props = null) {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z._hcWarping) return false;
    if (z.isZomboss || z.isGeneralActor || z.isStationaryActor || z.isGargantuar) return false;
    const pr = props || this.invokePropertySheet();
    const excl = pr.CannotTeleport && Array.isArray(pr.CannotTeleport.List) ? pr.CannotTeleport.List : [];
    if (excl.length > 0) {
      const zType = String(z.typeName || z.id || "").toLowerCase();
      const inList = excl.some((item) => String(item || "").toLowerCase() === zType);
      const isInclude = String((pr.CannotTeleport && pr.CannotTeleport.ListType) || "excludelist").toLowerCase() === "includelist";
      if (isInclude ? !inList : inList) return false;
    }
    if (typeof z.vfunc_93_IsImmuneToPlantEffect === "function" && z.vfunc_93_IsImmuneToPlantEffect(board, this.m_plant)) {
      return false;
    }
    return true;
  }

  // sub_fd18a4 @ 0xfd18a4: return 1 when at least one active zombie passes sub_fd19fc
  resolveReturnWhenLeast(board, pProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    const props = this.invokePropertySheet(pProps);
    for (let i = 0; i < b.zombies.length; i++) {
      if (this.updateHocusCrocusInternal(b, b.zombies[i], props)) return 1;
    }
    return 0;
  }

  // sub_fd0bb4 @ 0xfd0bb4: collect all board zombies (sub_86ea20), sort closest-to-house first via
  // EntityFinder_BoardEntitySorter_ClosestByColumn (sub_871320, sub_103da5c), and take up to maxCount valid targets
  resolveDaTakeUp(board, maxCount = 1, pProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies) || maxCount < 1) return [];
    const props = this.invokePropertySheet(pProps);
    const candidates = b.zombies.filter((z) => this.updateHocusCrocusInternal(b, z, props));
    candidates.sort((a, z2) => (a.x || 0) - (z2.x || 0));
    return candidates.slice(0, maxCount);
  }

  // sub_fd0e1c @ 0xfd0e1c: spawn RayEntity bolt ("POPANIM_EFFECTS_HOCUS_CROCUS_BOLT", "POPANIM_EFFECTS_HOCUS_CROCUS_ATTACK",
  // "fumeshroom_appear", "hocuscrocus_beem", "hocus_crocus_bolt_middle_rawa"), deal TeleportDamage (+0x1d4),
  // and register zombie in PlantHocusCrocusSubSystem (sub_fd2178) to warp back to column 9 after TimeZombieGone (+0x1d0)
  resolveToWarpBack(board, z, pProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (!b || !z || z.hp <= 0) return false;
    const props = this.invokePropertySheet(pProps);
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const dmg = Math.max(0, Number(props.TeleportDamage ?? 10.0));
    if (dmg > 0) {
      if (typeof b._damageZombie === "function") {
        b._damageZombie(z, dmg, false, [], false, { sourcePlant: p });
      } else {
        z.hp = Math.max(0, z.hp - dmg);
      }
    }
    if (z.hp > 0) {
      const goneSec = Math.max(0.1, Number(props.TimeZombieGone ?? 1.0));
      const destX = LAWN_X + (COLS - 0.25) * CELL_W;
      z._hcWarping = true;
      this.m_warpingZombies.push(z);
      if (Array.isArray(b.pendingAmbushActions)) {
        b.pendingAmbushActions.push({
          rem: goneSec,
          fn: () => {
            z._hcWarping = false;
            if (z.hp > 0) {
              z.x = Math.max(z.x, destX);
              z.eating = false;
              z._gsActive = false;
            }
            const idx = this.m_warpingZombies.indexOf(z);
            if (idx !== -1) this.m_warpingZombies.splice(idx, 1);
          },
        });
      } else {
        z._hcWarping = false;
        z.x = Math.max(z.x, destX);
      }
    }
    return true;
  }

  // vfunc_7 @ 0xfd04fc
  // Resolves HocusCrocusProps (sub_fd057c), schedules initial teleport at curTime + TeleportInitialDelay (+0x1c4),
  // and sets Plant::m_state (+0x9c) = 10.
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const props = this.invokePropertySheet(tierProps);
    const now = this._curBoardTime(board);
    this.f32_28 = now + props.TeleportInitialDelay;
    this._hcState = 10;
    if (this.m_plant) this.m_plant.m_state = 10;
    this.m_warpingZombies = [];
    return this.f32_28;
  }

  // vfunc_36 @ 0xfd166c
  // When in ready state 10, on board (sub_127323c), and curTime >= f32_28: checks sub_fd18a4 for a valid target;
  // transitions to casting state 11, schedules next recharge curTime + TeleportRechargeTime (sub_fd057c),
  // and triggers attack clip on PlantAnimRig::vfunc_34 (sub_14d90e4).
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const state = (p && typeof p.m_state === "number") ? p.m_state : this._hcState;
    if (state === 10 && this.isOwningPlantOnBoard(p)) {
      const now = this._curBoardTime(board);
      if (now >= this.f32_28 && this.resolveReturnWhenLeast(board, pProps)) {
        this._hcState = 11;
        if (p) p.m_state = 11;
        const props = this.invokePropertySheet(pProps);
        this.f32_28 = now + props.TeleportRechargeTime;
        if (p) p._pendingCallbackWeak = this.createWeakPtrHandle();
        if (board && Array.isArray(board.pendingAmbushActions)) {
          board.pendingAmbushActions.push({
            rem: 0.4,
            fn: () => {
              if (p && p.hp > 0) this.onPlantAnimEvent(board, "use_action", pProps);
            },
          });
        }
      }
    }
    return false;
  }

  // vfunc_40 @ 0xfd06d8
  // Can activate Plant Food only when Plant::m_state (+0x9c) == 10.
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    const st = (p && typeof p.m_state === "number") ? p.m_state : this._hcState;
    return st === 10 ? 1 : 0;
  }

  // vfunc_41 @ 0xfd06ec
  // Binds "onPlantfoodLoopedCallback" delegate (sub_14d90e4, sub_14d90fc, sub_68c408) via sub_1277aec,
  // sets Plant::m_state (+0x9c) = 5, and schedules next normal recharge at curTime + TeleportRechargeTime (sub_fd057c).
  activatePlantFood(board, ctx = null) {
    if (ctx && typeof super.vfunc_41_ActivatePlantFood === "function") {
      super.vfunc_41_ActivatePlantFood(board, ctx);
    }
    const p = this.m_plant || (ctx && ctx.p) || null;
    const tierProps = (ctx && ctx.tierProps) || (p && p.tierProps) || null;
    const props = this.invokePropertySheet(tierProps);
    this._hcState = 5;
    const _emptyWeak = this.createWeakPtrHandle();
    const ownerWeak = this.wrapWeakPtr(this);
    const loopDel = this.invokeDelegate(ownerWeak, "onPlantfoodLoopedCallback");
    if (p) {
      p.m_state = 5;
      p._pfEmptyWeak = _emptyWeak;
      this.resolveAecBindPlantFood(p, loopDel);
    }
    this.f32_28 = this._curBoardTime(board) + props.TeleportRechargeTime;
    this.triggerBurstOrElectricArc(board, tierProps);
    return true;
  }

  // vfunc_42 @ 0xfd0a18
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and restores Plant::m_state (+0x9c) = 10.
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this._hcState = 10;
    if (this.m_plant) {
      this.m_plant.m_state = 10;
      this.m_plant._pfLoopedCallbackName = null;
    }
    return true;
  }

  // vfunc_86 @ 0xfd14ac
  // On "use_action", picks 1 closest zombie via sub_fd0bb4, warps via sub_fd0e1c, and restores state 10.
  onPlantAnimEvent(board, cmdName = "", pProps = null) {
    const evt = typeof board === "string" ? board : String(cmdName || "");
    const b = typeof board === "string" ? null : board;
    if (evt !== "use_action") return false;
    const targets = this.resolveDaTakeUp(b, 1, pProps);
    for (let i = 0; i < targets.length; i++) {
      this.resolveToWarpBack(b, targets[i], pProps);
    }
    this._hcState = 10;
    if (this.m_plant) this.m_plant.m_state = 10;
    return true;
  }

  // vfunc_99 @ 0xfd0a44
  // Reflected RMethod onPlantfoodLoopedCallback: reads PFZombiesTeleported (+0x1d8 in sub_fd057c),
  // selects up to N closest zombies via sub_fd0bb4, and teleports each via sub_fd0e1c.
  triggerBurstOrElectricArc(board = null, pProps = null) {
    const props = this.invokePropertySheet(pProps);
    const targets = this.resolveDaTakeUp(board, props.PFZombiesTeleported, pProps);
    for (let i = 0; i < targets.length; i++) {
      this.resolveToWarpBack(board, targets[i], pProps);
    }
    return targets.length;
  }
}

RtClassRegistry.registerOopClass("PlantHocusCrocus", PlantHocusCrocus, "PlantFramework", PlantHocusCrocus.binaryMetadata);
export default PlantHocusCrocus;
