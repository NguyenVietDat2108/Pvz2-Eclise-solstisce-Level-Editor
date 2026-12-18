/**
 * PlantEscapeRoot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEscapeRoot.
 * RTTI Inheritance: PlantEscapeRoot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246a268 (121 virtual slots)
 * Bound Solstice Entities: escaperoot, escaperoot_sos
 */
import { RtClassRegistry, SexyRtObject, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class EscapeRootProps extends SexyRtObject {
  constructor() {
    super();
    this.TimeUntilArmed = 5.0; // +0x1c4
    this.SwapCooldownTime = 1.0; // +0x1c8
    this.PlantfoodAttackCount = 4; // +0x1cc
    this.ExplodingPlantWeights = []; // +0x1d0
    this.UnswappablePlants = { ListType: "excludelist", List: [], BlockedPlantingReason: 0 }; // +0x1e8
  }
}

export class PlantEscapeRoot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246a268",
    virtualSlotCount: 121,
    rttiChain: ["PlantEscapeRoot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["escaperoot", "escaperoot_sos"],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "PlantAnimRig_EscapeRoot",
      "Play_Dirt_Rise",
      "start_wrap",
      "recover",
      "onAnimStoppedCallback",
      "unwrap_quick",
      "unwrap",
      "burrow_idle",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_isSelected = false; // +0x10 (u8_10)
    this.m_maySelectAfter = 0.0; // +0x14 (i32_14)
    this.m_currentPFAttackCount = 0; // +0x18 (i32_18)
    this.m_plantfoodOffset = { x: 0.0, y: 0.0, z: 0.0 }; // +0x1c..+0x24
    this.m_attackType = 0; // +0x28 (i32_28: 0=potatomine, 1=primalpotatomine, 2=cherrybomb, 3=grapeshot)
    this.m_attackGroups = []; // +0x30
    this.m_targetPlant = null; // +0x48 (RtWeakPtr<Plant>)
    this.m_explodeRadius = null; // +0x58 (RtWeakPtr<ComponentDamageRadius>)
  }

  // sub_f1da38 @ 0xf1da38: resolves EscapeRootProps property sheet
  resolveResolvesEscapeRootPropsProperty() {
    const p = this.m_plant;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_127323c @ 0x127323c: checks Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant) {
    const p = plant || this.m_plant;
    if (!p) return false;
    return p.m_isOnBoard !== undefined ? Boolean(p.m_isOnBoard) : !p.dead && !p.previewOnly;
  }

  // sub_1279f70 @ 0x1279f70: checks PlantCondition 13 ("swapping") on PlantConditionTracker
  resolveChecksPlantConditionSwapping(plant) {
    const p = plant || this.m_plant;
    return Boolean(p && p._isSwappingCondition13);
  }

  // sub_1279e44 @ 0x1279e44: clears a PlantCondition (e.g. condition 13 "swapping") on target plant
  resolveClearsPlantConditionCondition(plant, condId = 13) {
    if (!plant) return 0;
    if (condId === 13) plant._isSwappingCondition13 = false;
    return 1;
  }

  // sub_12735f4 @ 0x12735f4: checks whether target plant currently has disabling PlantCondition condId
  resolveChecksWhetherTarget(plant, condId) {
    if (!plant) return false;
    if (condId === 13) return Boolean(plant._isSwappingCondition13);
    if (condId === 6 || condId === 20) return Boolean(plant.iceCubed);
    if (condId === 1 || condId === 21) return Boolean(plant.squidified);
    if (condId === 2 || condId === 22) return Boolean(plant.sheeped);
    if (condId === 16 || condId === 24) return Boolean(plant.sauced);
    return false;
  }

  // sub_1271940 @ 0x1271940: checks whether plant is encased in an ice cube (condition 6 or 20)
  resolveChecksWhetherPlant(plant) {
    return this.resolveChecksWhetherTarget(plant, 6) || this.resolveChecksWhetherTarget(plant, 20);
  }

  // sub_9dc500 @ 0x9dc500: checks PlantAnimRig->m_popAnim->m_isPlaying (+0x20 -> +0xb2)
  isAnimRigPlaying() {
    const p = this.m_plant;
    const rig = p && p.animRig;
    if (rig && rig.m_popAnim) return Boolean(rig.m_popAnim.m_isPlaying);
    return Boolean(p && (p._erAnimTimer > 0));
  }

  // sub_f1ecb4 @ 0xf1ecb4: plays "recover" clip on PlantAnimRig_EscapeRoot and clears m_submerged (+0x424 = 0)
  resolvePlaysRecoverClip(rig, callback = null) {
    const p = this.m_plant;
    if (p) {
      p.armed = true;
      p._erAnimClip = "recover";
      p._erAnimTimer = 35.0 / 30.0;
    }
    if (rig) {
      rig.m_rigClassName = "PlantAnimRig_EscapeRoot";
      rig.m_submerged = false;
      if (typeof callback === "function") rig._onStoppedCb = callback;
    }
    return 1;
  }

  // sub_f1eec4 @ 0xf1eec4: rolls ExplodingPlantWeights (potatomine=0, primalpotatomine=1, cherrybomb=2, grapeshot=3)
  resolveRollsExplodingPlantWeightsPotatomine() {
    const props = this.resolveResolvesEscapeRootPropsProperty();
    const weights = Array.isArray(props.ExplodingPlantWeights) ? props.ExplodingPlantWeights : [];
    let chosenName = "potatomine";
    if (weights.length > 0) {
      let totalW = 0;
      for (const w of weights) totalW += Math.max(0, Number(w.Weight ?? 1));
      if (totalW > 0) {
        // Weighted selection from EscapeRootProps::ExplodingPlantWeights (sub_5c8888 / sub_5c8bd0)
        let roll = (Number(this.m_currentPFAttackCount || 0) * 0.37 % 1.0) * totalW;
        for (const w of weights) {
          roll -= Math.max(0, Number(w.Weight ?? 1));
          if (roll <= 0) {
            chosenName = String(w.PlantTypeName || "potatomine").toLowerCase();
            break;
          }
        }
      }
    }
    // sub_f21d44 mapping: potatomine -> 0, primalpotatomine -> 1, cherrybomb -> 2, grapeshot -> 3
    if (chosenName === "primalpotatomine") this.m_attackType = 1;
    else if (chosenName === "cherrybomb") this.m_attackType = 2;
    else if (chosenName === "grapeshot") this.m_attackType = 3;
    else this.m_attackType = 0;
    if (this.m_plant) {
      this.m_plant._erMorphType = chosenName;
      if (this.m_plant.animRig) {
        this.m_plant.animRig.m_attackType = this.m_attackType;
      }
    }
    return this.m_attackType;
  }

  // sub_f1f21c @ 0xf1f21c: detonates morphed Escape Root via ComponentDamageRadius ("ExplodeRadius", sub_cfb730 / sub_cfb434) and destroys self
  resolveDetonatesMorphedEscape(board) {
    const p = this.m_plant;
    const b = board || (p && p.board) || this.m_board;
    if (b && p) {
      if (typeof b._detonatePotatoMine === "function") {
        b._detonatePotatoMine(p, -1);
      }
      p.hp = 0;
      p.dead = true;
      const idx = Array.isArray(b.plants) ? b.plants.indexOf(p) : -1;
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_f210c8 @ 0xf210c8: scans 9x5 board grid for tile with highest valid enemy zombie/griditem count for PF clone ambush
  resolveScansBoardGrid(board) {
    const p = this.m_plant;
    const b = board || (p && p.board) || this.m_board;
    if (!b || !Array.isArray(b.zombies)) {
      return { col: Number(p?.col ?? 0), row: Number(p?.row ?? 0) };
    }
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    let bestCount = 0;
    let bestCell = { col: Number(p?.col ?? 0), row: Number(p?.row ?? 0) };
    const counts = new Map();
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.hypnotized || z.flying) continue;
      const c = clamp(Math.floor(((z.x ?? LAWN_X) - LAWN_X) / Math.max(1, CELL_W)), 0, COLS - 1);
      const r = clamp(Number(z.row ?? 0), 0, ROWS - 1);
      const key = `${c},${r}`;
      const nxt = (counts.get(key) || 0) + 1;
      counts.set(key, nxt);
      if (nxt > bestCount) {
        bestCount = nxt;
        bestCell = { col: c, row: r };
      }
    }
    return bestCell;
  }

  // sub_f23128 @ 0xf23128: swaps grid coordinates between Escape Root and m_targetPlant (sub_12716ec)
  resolveSwapsGridCoordinates(board) {
    const p = this.m_plant;
    const target = this.m_targetPlant;
    if (!p || !target) return this.resolveCancelsSwapWhen();
    const srcCol = p.col;
    const srcRow = p.row;
    const dstCol = target.col;
    const dstRow = target.row;
    p.col = dstCol;
    p.row = dstRow;
    target.col = srcCol;
    target.row = srcRow;
    this.resolveClearsPlantConditionCondition(target, 13);
    this.m_isSelected = false;
    p.m_state = 10;
    this.resolvePlaysRecoverClip(p.animRig || null, () => this.syncPlantAnimRigClips("recover", board));
    this.m_targetPlant = null;
    const props = this.resolveResolvesEscapeRootPropsProperty();
    const curTime = Number(board?.elapsedTime ?? p._simTime ?? 0);
    this.m_maySelectAfter = curTime + Number(props.SwapCooldownTime ?? 1.0);
    return 1;
  }

  // sub_f23b08 @ 0xf23b08: cancels swap when target plant becomes invalid/disabled and returns Escape Root to armed state 11
  resolveCancelsSwapWhen() {
    const p = this.m_plant;
    if (p) {
      p.m_state = 11;
      this.resolveClearsPlantConditionCondition(p, 13);
      if (p.animRig && typeof p.animRig.vfunc_33 === "function") {
        p.animRig.vfunc_33();
      }
    }
    if (this.m_targetPlant) {
      this.resolveClearsPlantConditionCondition(this.m_targetPlant, 13);
    }
    this.m_targetPlant = null;
    this.m_isSelected = false;
    return 0;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null RtWeakPtr slot
  createWeakPtrHandle() {
    return { ptr: null, raw: 0 };
  }

  // sub_14d90fc @ 0x14d90fc: copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr slot value
  assignWeakPtr(refObj, val) {
    const out = refObj && typeof refObj === "object" ? refObj : { ptr: null, raw: 0 };
    out.ptr = val;
    out.raw = val ? 1 : 0;
    return out.ptr;
  }

  // sub_b9285c @ 0xb9285c: allocate ComponentDamageRadius instance
  resolveObjectWeakPtr(name, owner, actionSlot = 4) {
    return { componentName: name, owner, actionSlot };
  }

  // sub_e22fa4 @ 0xe22fa4: register component on plant entity
  resolveRegisterComponentPlant(comp) {
    return comp;
  }

  // sub_cb8138 @ 0xcb8138: lookup damage radius property block for action index
  resolveLookupDamageRadius(actionSlot = 4) {
    return { actionSlot };
  }

  // sub_cfb730 @ 0xcfb730: configure ComponentDamageRadius properties
  resolveConfigureComponentDamageRadiusProperties(comp, cfg) {
    if (comp && cfg) Object.assign(comp, cfg);
    return comp;
  }

  // sub_7c8760 @ 0x7c8760: PlantFramework::vfunc_27 base offset lookup
  resolvePlantFrameworkLookup(offsetOut, scale = 1.0) {
    if (typeof super.vfunc_27 === "function") return super.vfunc_27(offsetOut, scale);
    return offsetOut || { x: 0, y: 0, scale };
  }

  // sub_ce4d8c @ 0xce4d8c: resolve active Board instance
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.board) || this.m_board || null;
  }

  // sub_aab660 @ 0xaab660: check if condition event matches target condition id
  resolveCheckConditionEvent(condId, expected = 13) {
    return (condId | 0) === (expected | 0);
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr non-null check
  resolveWeakPtr(refObj) {
    return refObj != null && typeof refObj === "object";
  }

  // sub_f1e368 @ 0xf1e368: restore ice-cube overlay visibility on grid item after swap cancel
  resolveRestoreIceCube(board, target) {
    if (board && target && Array.isArray(board.gridItems)) {
      const iceGi = board.gridItems.find((g) => g && g.col === target.col && g.row === target.row);
      if (iceGi) iceGi.visible = true;
      return iceGi || null;
    }
    return null;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr play sound event
  playSoundEvent(board, eventName) {
    const b = this.getActiveBoard(board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return 1;
    }
    return 0;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food end
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // sub_7c8e18 @ 0x7c8e18: PlantFramework::vfunc_81 base incapacitated/smash handler
  invokeBaseIsPlantIncapacitated(board) {
    return typeof super.isPlantIncapacitated === "function" ? super.isPlantIncapacitated(board) : 0;
  }

  // sub_f21694 @ 0xf21694: PF fallback when no external target tile -> recover directly
  resolveFallbackWhenExternal(p, board) {
    if (!p) return 0;
    return this.resolvePlaysRecoverClip(p.animRig || null, () => this.syncPlantAnimRigClips("recover", board));
  }

  // sub_f21864 @ 0xf21864: PF spawn EffectObject_TargetPlant descriptor at cell
  resolveSpawnEffectObjectTargetPlant(cell) {
    this._pfTargetCell = cell;
    return cell;
  }

  // sub_f207e0 @ 0xf207e0: wrap target plant for non-PF swap
  resolveWrapTargetPlant(target) {
    if (target) target._wasHiddenForSwap = true;
    return target;
  }

  // sub_6fdddc @ 0x6fdddc: build callback delegate bound to target & method name
  bindAnimCallbackDelegate(target, methodName) {
    const ref = this.wrapWeakPtr(target);
    return { target: ref.ptr, method: methodName };
  }

  // sub_f22e14 @ 0xf22e14: trigger morph attack callback on PlantAnimRig_EscapeRoot
  resolveTriggerMorphAttack(p, cb) {
    if (p && p.animRig) p.animRig._onStoppedCb = cb;
    return 1;
  }

  // sub_9dbedc @ 0x9dbedc: play clip name on PlantAnimRig_EscapeRoot
  invokePlayLooping(p, clipName) {
    if (p) p._erAnimClip = clipName;
    return 1;
  }

  // sub_f22008 @ 0xf22008: detonate PF clone check
  resolveDetonateCloneCheck() {
    this.m_currentPFAttackCount = Number(this.m_currentPFAttackCount || 0) + 1;
    return this.m_currentPFAttackCount;
  }

  // sub_f223f8 @ 0xf223f8: advance/end PF attack loop
  resolveAdvanceEndAttack(board) {
    const props = this.resolveResolvesEscapeRootPropsProperty();
    const maxCount = Number(props.PlantfoodAttackCount ?? 4);
    if (this.m_currentPFAttackCount > maxCount) {
      this.m_currentPFAttackCount = 0;
      this.onPlantFoodEnded(board);
      return 0;
    }
    return 1;
  }

  // sub_1271f48 @ 0x1271f48: check if target plant is dead/dying
  updateBoomFlowerInternal(target) {
    return Boolean(!target || target.dead || target.hp <= 0);
  }

  // sub_a9adb0 @ 0xa9adb0: register touch listener
  invokeRegisterTouchListener() {
    this._touchListenerRegistered = true;
    return 1;
  }

  // sub_96c4d8 @ 0x96c4d8: register cursor bus listener
  invokeSubscribe() {
    this._cursorBusSubscribed = true;
    return 1;
  }

  // sub_ab20e8 @ 0xab20e8: unregister touch listener
  invokeUnregisterTouchListener() {
    this._touchListenerRegistered = false;
    return 0;
  }

  // sub_96cad4 @ 0x96cad4: unregister cursor bus listener
  invokeUnsubscribe() {
    this._cursorBusSubscribed = false;
    return 0;
  }

  // vfunc_7 @ 0xf1d5c8
  initPlantFramework(board) {
    const p = this.m_plant;
    const props = this.resolveResolvesEscapeRootPropsProperty();
    const curTime = Number(board?.elapsedTime ?? p?._simTime ?? 0);
    if (p) {
      if (this.isOwningPlantOnBoard(p)) {
        p.m_state = 0;
        p.m_armReadyTime = curTime + Number(props.TimeUntilArmed ?? 5.0);
      } else {
        p.m_state = 11;
      }
    }
    this.m_attackType = 0;
    this.m_attackGroups = [];
    const comp = this.resolveRegisterComponentPlant(this.resolveObjectWeakPtr("ExplodeRadius", p, 4));
    this.resolveConfigureComponentDamageRadiusProperties(comp, this.resolveLookupDamageRadius(4));
    const erRef = this.wrapWeakPtr(null);
    this.m_explodeRadius = this.assignWeakPtr(erRef, comp);
    this.m_isSelected = false;
    this.m_currentPFAttackCount = 0;
    this.m_plantfoodOffset = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_maySelectAfter = curTime;
    const tgtRef = this.createWeakPtrHandle();
    this.m_targetPlant = this.assignWeakPtr(tgtRef, null);
    return 1;
  }

  // vfunc_27 @ 0xf205e8
  vfunc_27(offsetOut, scale = 1.0) {
    return this.resolvePlantFrameworkLookup(offsetOut, scale);
  }

  // vfunc_30 @ 0xf1e048
  onPlantConditionChanged(conditionEvent, board) {
    const b = this.getActiveBoard(board);
    const condId = Number(conditionEvent?.conditionId ?? conditionEvent ?? -1);
    if (!this.resolveCheckConditionEvent(condId, 13) && this.resolveWeakPtr(this.m_targetPlant)) {
      const target = this.m_targetPlant;
      this.resolveClearsPlantConditionCondition(target, 13);
      if (target._wasHiddenForSwap) {
        target._wasHiddenForSwap = false;
        if (this.resolveChecksWhetherPlant(target)) {
          this.resolveRestoreIceCube(b, target);
        }
      }
    }
    return 0;
  }

  // vfunc_36 @ 0xf1e8c8
  updatePlantAbility(board, dt = 1 / 60) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.board || this.m_board;
    const inPf = (typeof this.vfunc_39 === "function" && this.vfunc_39()) || Boolean((p.pfTimer ?? 0) > 0);
    if (inPf) return 0;

    const curTime = Number(b?.elapsedTime ?? p._simTime ?? 0) + Number(dt || 0);
    p._simTime = curTime;
    if (typeof p._erAnimTimer === "number" && p._erAnimTimer > 0) {
      p._erAnimTimer = Math.max(0, p._erAnimTimer - Number(dt || 0));
    }

    const st = Number(p.m_state ?? 0);
    switch (st) {
      case 0: {
        // Submerged arming timer -> emerge via sub_14d90e4 + sub_f1ecb4 on PlantAnimRig_EscapeRoot and play "Play_Dirt_Rise" (sub_10b0608)
        if (curTime > Number(p.m_armReadyTime ?? 0)) {
          const nullCb = this.createWeakPtrHandle();
          this.resolvePlaysRecoverClip(p.animRig || null, nullCb.ptr);
          p.m_state = 10;
          this.playSoundEvent(b, "Play_Dirt_Rise");
        }
        break;
      }
      case 10: {
        // Recovering clip -> once !sub_9dc500(), enter armed idle state 11
        if (!this.isAnimRigPlaying()) {
          p.m_state = 11;
          if (p.animRig && typeof p.animRig.vfunc_33 === "function") p.animRig.vfunc_33();
        }
        break;
      }
      case 11: {
        // Armed idle -> if not swapping (!sub_1279f70) and enemy zombie/griditem enters trigger cell (sub_5d8abc),
        // roll explosive morph via sub_f1eec4, play morph attack clip rig->vfunc_34, and enter state 12
        if (!this.resolveChecksPlantConditionSwapping(p) && b && Array.isArray(b.zombies)) {
          const { LAWN_X, CELL_W } = getApkShared();
          const cx = LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W;
          const hitZ = b.zombies.find(
            (z) => z && z.hp > 0 && !z.hypnotized && !z.flying && z.row === p.row && Math.abs((z.x ?? 0) - cx) <= CELL_W * 0.45
          );
          if (this.resolveWeakPtr(hitZ)) {
            this.resolveRollsExplodingPlantWeightsPotatomine();
            p._erAnimTimer = 0.45;
            p.m_state = 12;
          }
        }
        break;
      }
      case 12: {
        // Explosive morph clip finished (!sub_9dc500) -> detonate via sub_f1f21c
        if (!this.isAnimRigPlaying()) {
          return this.resolveDetonatesMorphedEscape(b);
        }
        break;
      }
      default:
        break;
    }
    return 0;
  }

  // vfunc_37 @ 0x101e488
  isAttackCooldownReady() {
    return 0;
  }

  // vfunc_40 @ 0xf2061c
  isInstantOrSingleUsePlant() {
    const st = Number(this.m_plant?.m_state ?? 0);
    return st !== 12 ? 1 : 0;
  }

  // vfunc_42 @ 0xf20f80
  onPlantFoodEnded(board) {
    // Calls PlantFramework_vfunc_42_0x7c8cc4, enters state 10, and triggers PlantAnimRig_EscapeRoot recover via sub_14d90e4 + sub_f1ecb4
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_state = 10;
      const nullCb = this.createWeakPtrHandle();
      this.resolvePlaysRecoverClip(this.m_plant.animRig || null, nullCb.ptr);
    }
    return 1;
  }

  // vfunc_57 @ 0x101e490
  getRenderSortOffset() {
    return 5;
  }

  // vfunc_60 @ 0xf1f698
  canBeTargetedByZombieEat() {
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_76 @ 0xf1e460
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_81 @ 0xf1f538
  isPlantIncapacitated(board) {
    const p = this.m_plant;
    const st = Number(p?.m_state ?? 0);
    if (st === 0 || st === 10) {
      return this.invokeBaseIsPlantIncapacitated(board);
    }
    if (st === 11 && !this.resolveChecksPlantConditionSwapping(p)) {
      this.createWeakPtrHandle();
      this.resolveRollsExplodingPlantWeightsPotatomine();
      p._erAnimTimer = 0.35;
      p.m_state = 12;
      return 1;
    }
    return 0;
  }

  // vfunc_85 @ 0xf1f6d0
  onWeaponProjectileSpawned(_attacker, triggerCount = 1, board = null) {
    if (Number(triggerCount) >= 1 && Number(this.m_plant?.m_state ?? 0) === 11) {
      this.resolveRollsExplodingPlantWeightsPotatomine();
      this.resolveDetonatesMorphedEscape(board);
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xf20630
  onPlantAnimEvent(eventName, board) {
    if (String(eventName || "") !== "start_wrap") return 0;
    const p = this.m_plant;
    const inPf = (typeof this.vfunc_39 === "function" && this.vfunc_39()) || Boolean(p && (p.pfTimer ?? 0) > 0);
    if (inPf) {
      this.m_currentPFAttackCount = Number(this.m_currentPFAttackCount || 0) + 1;
      const cell = this.resolveScansBoardGrid(board);
      if (p && cell.row === p.row && cell.col === p.col) {
        this.resolveFallbackWhenExternal(p, board);
      } else {
        this.resolveSpawnEffectObjectTargetPlant(cell);
      }
      return 1;
    }
    if (this.resolveWeakPtr(this.m_targetPlant)) {
      this.resolveWrapTargetPlant(this.m_targetPlant);
    }
    return 1;
  }

  // vfunc_87 @ 0xf1f6bc
  isPlantUntargetableLow() {
    return Number(this.m_plant?.m_state ?? 0) === 12 ? 1 : 0;
  }

  // vfunc_96 @ 0xf225c0
  syncPlantAnimRigClips(clipName, board) {
    const clip = String(clipName || "");
    const p = this.m_plant;
    const inPf = (typeof this.vfunc_39 === "function" && this.vfunc_39()) || Boolean(p && (p.pfTimer ?? 0) > 0);

    if (inPf) {
      if (clip === "recover") {
        const cb = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
        this.resolveTriggerMorphAttack(p, cb);
        return 1;
      }
      if (clip === "unwrap") {
        this.invokePlayLooping(p, "burrow_idle");
        this.resolveDetonateCloneCheck();
        this.resolveAdvanceEndAttack(board);
        return 1;
      }
      return 0;
    }

    if (clip === "recover") {
      return this.resolveClearsPlantConditionCondition(p, 13);
    }

    if (clip === "unwrap_quick") {
      const target = this.m_targetPlant;
      if (!this.resolveWeakPtr(target) || this.updateBoomFlowerInternal(target)) {
        return this.resolveCancelsSwapWhen();
      }
      const blockedConds = [2, 1, 16, 22, 21, 20, 24];
      for (const cid of blockedConds) {
        if (this.resolveChecksWhetherTarget(target, cid)) {
          this.resolveClearsPlantConditionCondition(target, 13);
          return this.resolveCancelsSwapWhen();
        }
      }
      return this.resolveSwapsGridCoordinates(board);
    }
    return 0;
  }

  // vfunc_104 @ 0xf23cc8
  vfunc_104() {
    return this.resolveChecksPlantConditionSwapping(this.m_plant) ? 0 : 1;
  }

  // vfunc_107 @ 0xf1dbb0
  onAttackCycleStart(_board) {
    this.invokeRegisterTouchListener();
    this.invokeSubscribe();
    return 1;
  }

  // vfunc_108 @ 0xf1e000
  onAttackCycleComplete(_board) {
    this.invokeUnregisterTouchListener();
    this.invokeUnsubscribe();
    return 0;
  }

  // vfunc_110 @ 0xf1f670
  canTriggerAbilityNow(targetPlant) {
    if (targetPlant && typeof targetPlant.canFireWeaponAction === "function") {
      return targetPlant.canFireWeaponAction() ? 0 : 1;
    }
    return 1;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, PLANT_CELL_Y, clamp } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    const wasSubmergedEr = !p.armed || Boolean(p._erArmState && p._erArmState.phase !== "done");
    p.armed = true;
    p.armTimer = 0;
    p._erArmState = null;
    const entryClipEr = wasSubmergedEr ? "plant_active_burrow" : "pf_burrow";
    const entryDurEr = (rigApi && pam && pam.clips && pam.clips[entryClipEr] && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, entryClipEr, wasSubmergedEr ? (17.0 / 30.0) : (2.0 / 30.0))
      : (wasSubmergedEr ? (17.0 / 30.0) : (2.0 / 30.0));
    const waitUnderDurEr = 0.52;
    const recDurEr = (rigApi && pam && pam.clips && pam.clips.recover && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "recover", 35.0 / 30.0)
      : (35.0 / 30.0);
    p._pfClipSeq = [
      { clip: entryClipEr, dur: entryDurEr, loop: false },
      { clip: "burrow_idle", dur: waitUnderDurEr, loop: true, oneLoopDur: 2.0 / 30.0 },
      { clip: "recover", dur: recDurEr, loop: false },
    ];
    p.pfTimer = entryDurEr + waitUnderDurEr + recDurEr;
    p.pfElapsed = 0;
    board._getPam("plant", "potatomine");
    board._getPam("popanim", "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_POTATOMINE");
    const maxClonesEr = Math.max(1, Number(tierProps.PlantfoodAttackCount || 4));
    board.pendingAmbushActions.push({
      rem: entryDurEr,
      fn: () => {
        if (!board.plants.includes(p)) return;
        const liveErZ = board.zombies
          .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row >= 0 && z.row < ROWS)
          .sort((a, b) => Math.hypot(a.x - cx, (a.row - p.row) * CELL_H) - Math.hypot(b.x - cx, (b.row - p.row) * CELL_H));
        const usedErCells = new Set([`${p.col},${p.row}`]);
        let spawnedEr = 0;
        for (let zi = 0; zi < liveErZ.length && spawnedEr < maxClonesEr; zi++) {
          const ez = liveErZ[zi];
          const ec = clamp(Math.floor((ez.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const er = clamp(ez.row, 0, ROWS - 1);
          const eKey = `${ec},${er}`;
          if (usedErCells.has(eKey)) continue;
          usedErCells.add(eKey);
          spawnedEr++;
          const exClone = LAWN_X + (ec + 0.5) * CELL_W;
          const eyClone = LAWN_Y + (er + PLANT_CELL_Y) * CELL_H;
          const emergeDurEr = 11.0 / 30.0;
          const holdArmedEr = 4.0 / 30.0;
          board.splats.push({
            plantPamId: "potatomine",
            _allowPfSprites: true,
            clip: "plantfood2",
            clipSeq: [
              { clip: "plantfood2", dur: emergeDurEr },
              { clip: "idle", dur: holdArmedEr, loop: true },
            ],
            x: exClone,
            y: eyClone,
            scale: 1.0,
            elapsed: 0,
            dur: emergeDurEr + holdArmedEr,
            _fixedDuration: true,
          });
          board.pendingAmbushActions.push({
            rem: emergeDurEr + holdArmedEr * 0.8,
            fn: () => {
              board._detonatePotatoMine({ ...p, _erMorphType: "potatomine", col: ec, row: er }, -1);
            },
          });
        }
      },
    });
    return true;
  }
}

RtClassRegistry.registerOopClass("EscapeRootProps", EscapeRootProps, "PlantPropertySheet", null);
RtClassRegistry.registerOopClass("PlantEscapeRoot", PlantEscapeRoot, "PlantFramework", PlantEscapeRoot.binaryMetadata);
export default PlantEscapeRoot;
