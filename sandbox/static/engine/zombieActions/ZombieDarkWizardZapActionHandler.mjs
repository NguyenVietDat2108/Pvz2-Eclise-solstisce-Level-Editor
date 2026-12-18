/**
 * ZombieDarkWizardZapActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizardZapActionHandler.
 * RTTI Inheritance: ZombieDarkWizardZapActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e25d8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieDarkWizardZapActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e25d8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDarkWizardZapActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","ZombieDarkWizard","wizard_staff_ball","POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT","idle","onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_finished = false;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from handler m_owner (+0x18)
  getOwnerZombie() {
    return this.m_owner || this.owner || null;
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler finished (+0x20 = 1)
  markActionCompleted() {
    this.m_finished = true;
    this.finished = true;
  }

  // sub_c3e44c @ 0xc3e44c: test active ZombieCondition flag (condition 23 = hypnotized)
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie) return false;
    if (condId === 23) {
      return Boolean(zombie.hypnotized || (zombie.m_conditions && zombie.m_conditions[23]));
    }
    return Boolean(zombie.m_conditions && zombie.m_conditions[condId]);
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr self handle for callback binding
  wrapWeakPtr(target) {
    return target || this;
  }

  // sub_6fdddc @ 0x6fdddc: build reflected RMethod callback descriptor
  bindAnimCallbackDelegate(weakSelf, methodName) {
    return {
      target: weakSelf,
      methodName: String(methodName || ""),
      invoke: () => {
        if (weakSelf && typeof weakSelf[methodName] === "function") {
          return weakSelf[methodName]();
        }
        return null;
      },
    };
  }

  // sub_afe100 @ 0xafe100: play "sheep" casting state clip (priority 6) on ZombieAnimRig with completion delegate
  resolvePlaySheepCasting(animRig, delegate) {
    if (animRig && typeof animRig.playOneShotWithCallback === "function") {
      return animRig.playOneShotWithCallback("sheep", 6, delegate);
    }
    const z = this.getOwnerZombie();
    if (z) {
      z._activeActionClip = "sheep";
      z._onActionAnimDoneDelegate = delegate;
    }
    return true;
  }

  // Reflected RMethod onAnimationDone @ 0xaff1a4 -> sub_1485fec
  onAnimationDone() {
    this.markActionCompleted();
  }

  // sub_afe308 @ 0xafe308: select highest-priority unsheeped target plant / PlantGroup on board
  resolveSelectHighestPriority(wizard, board) {
    const b = board || (wizard && wizard.m_board);
    if (!b || !Array.isArray(b.plants)) return null;
    if (wizard && wizard._queuedZapTarget && wizard._queuedZapTarget.hp > 0 && !wizard._queuedZapTarget.sheeped) {
      return wizard._queuedZapTarget;
    }
    const cands = b.plants.filter((p) => {
      if (!p || p.hp <= 0 || p.isPad || p.isMint || p.invulnerable || p.sheeped) return false;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) return false;
      return true;
    });
    if (cands.length === 0) return null;
    cands.sort((a, pB) => (pB.col - a.col) || (a.row - pB.row));
    return cands[0];
  }

  // sub_9e02a8 @ 0x9e02a8: sample PopAnim layer bounding rect ("wizard_staff_ball")
  updateGraveBusterInternal(animRig, layerName) {
    if (animRig && typeof animRig.getLayerBoundingRect === "function") {
      const r = animRig.getLayerBoundingRect(layerName);
      if (r) return r;
    }
    return { x: -24, y: -68, w: 16, h: 16 };
  }

  // sub_c40cb8 @ 0xc40cb8: access Zombie scale/transform block (+0x230)
  getZombieConditionTracker(wizard) {
    return (wizard && wizard.m_transform) || { scaleX: (wizard && wizard.shrunk) ? 0.5 : 1.0, scaleY: (wizard && wizard.shrunk) ? 0.5 : 1.0 };
  }

  // sub_67a3dc @ 0x67a3dc: read entity render scale factor
  resolveDcReadEntity(transformBlock) {
    return Number((transformBlock && transformBlock.scaleX) ?? 1.0);
  }

  // sub_6d0e18 @ 0x6d0e18: convert PopAnim / screen delta to board units
  resolveConvertPopAnimScreen(wizard, rect, scale) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, ZOMBIE_CELL_Y } = getApkShared();
    const bpx = BOARD_TO_PX || (CELL_W / 64.0);
    const wx = Number(wizard && wizard.x !== undefined ? wizard.x : (LAWN_X + 6 * CELL_W));
    const wy = Number(wizard && wizard.y !== undefined ? wizard.y : (LAWN_Y + (((wizard && wizard.row) || 0) + ZOMBIE_CELL_Y) * CELL_H));
    const cx = wx + ((rect.x + rect.w * 0.5) * scale) * bpx;
    const cy = wy + ((rect.y + rect.h * 0.5) * scale) * bpx;
    return { x: cx, y: cy, z: 0 };
  }

  // sub_5afa28 @ 0x5afa28: copy string literal into RayEntityData field
  resolveAfaAssignCopy(strVal) {
    return String(strVal || "");
  }

  // sub_afea5c @ 0xafea5c: initialize RayEntityData beam struct
  resolveInitializeRayEntityDataBeam() {
    return {
      hitPopAnim: "",
      hitAnimClip: "",
      startPos: { x: 0, y: 0, z: 0 },
      endPos: { x: 0, y: 0, z: 0 },
      duration: 0.45,
    };
  }

  // sub_afeb94 @ 0xafeb94: populate RayEntityData start/end endpoints and hit PopAnim identifiers
  resolvePopulateRayEntityDataStart(rayData, startPos, targetPlant, hitPamName, hitClipName) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
    const tx = targetPlant && targetPlant.worldX !== undefined
      ? targetPlant.worldX
      : (LAWN_X + (((targetPlant && targetPlant.col) || 0) + 0.5) * CELL_W);
    const ty = LAWN_Y + (((targetPlant && targetPlant.row) || 0) + PLANT_CELL_Y) * CELL_H;
    rayData.startPos = startPos;
    rayData.endPos = { x: tx, y: ty, z: 0 };
    rayData.hitPopAnim = this.resolveAfaAssignCopy(hitPamName);
    rayData.hitAnimClip = this.resolveAfaAssignCopy(hitClipName);
    return rayData;
  }

  // sub_134ca18 @ 0x134ca18: resolve RayEntity RtClass descriptor
  resolveCaResolveRayEntity() {
    return "RayEntity";
  }

  // sub_8ae4cc @ 0x8ae4cc: allocate GameObject entity in RtObjectIdMgr table (tableId = 66)
  resolveAeCcRegister(className, tableId) {
    return { className, tableId, active: true, duration: 0, rayData: null };
  }

  // sub_628058 @ 0x628058: set entity initial board position and invoke onSpawned
  setPositionAndInit(entity, pos) {
    if (entity && pos) {
      entity.x = pos.x;
      entity.y = pos.y;
      entity.z = pos.z || 0;
    }
    return entity;
  }

  // sub_134d92c @ 0x134d92c: configure RayEntity beam payload and lifetime (0.45f)
  bindTargetPointerLightningBolt(rayEntity, rayData, lifetimeSec, board) {
    if (rayEntity) {
      rayEntity.rayData = rayData;
      rayEntity.duration = lifetimeSec;
    }
    if (board && typeof board._getPam === "function" && rayData && rayData.hitPopAnim) {
      board._getPam("popanim", rayData.hitPopAnim);
    }
    return rayEntity;
  }

  // sub_10b0608 @ 0x10b0608: play audio event on RealObject
  playSoundEvent(wizard, soundEvent, board) {
    if (!soundEvent) return false;
    const b = board || (wizard && wizard.m_board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(soundEvent);
      return true;
    }
    return false;
  }

  // sub_afec70 @ 0xafec70: apply sheep transformation condition (2) + SheepOffset overlay to target plantGroup
  resolveApplySheepTransformation(wizard, targetPlant, board) {
    if (!wizard || !targetPlant) return false;
    const def = this.m_definition || {};
    const sheepOffsetX = Number(def.SheepOffsetX ?? (def.SheepOffset && def.SheepOffset.x) ?? 0);
    const sheepOffsetY = Number(def.SheepOffsetY ?? (def.SheepOffset && def.SheepOffset.y) ?? 0);
    targetPlant.sheeped = true;
    targetPlant.sheepOwner = wizard;
    targetPlant.sheepOffset = { x: sheepOffsetX, y: sheepOffsetY };
    if (!Array.isArray(wizard.m_sheepedPlants)) wizard.m_sheepedPlants = [];
    if (!wizard.m_sheepedPlants.includes(targetPlant)) {
      wizard.m_sheepedPlants.push(targetPlant);
    }
    if (!Array.isArray(wizard.m_sheepEffects)) wizard.m_sheepEffects = [];
    wizard.m_sheepEffects.push({ plant: targetPlant, offsetX: sheepOffsetX, offsetY: sheepOffsetY });
    const b = board || wizard.m_board;
    if (b) {
      b.m_hasSheepedPlants = true;
    }
    return true;
  }

  // vfunc_13 @ 0xafe40c
  onActionAnimEvent(animRig, eventName) {
    const evt = typeof animRig === "string" ? animRig : eventName;
    if (evt !== "use_action") return false;
    const owner = this.getOwnerZombie();
    if (!owner) return false;
    const chain = (owner.constructor && owner.constructor.binaryMetadata && owner.constructor.binaryMetadata.rttiChain) || owner.classChain || [];
    const isDarkWizard = chain.length === 0 || chain.includes("ZombieDarkWizard");
    if (!isDarkWizard) return false;
    const board = owner.m_board || null;
    const target = this.resolveSelectHighestPriority(owner, board);
    if (!target) return false;
    const rig = (typeof animRig === "object" && animRig) || owner.m_animRig || null;
    const staffRect = this.updateGraveBusterInternal(rig, "wizard_staff_ball");
    const xf = this.getZombieConditionTracker(owner);
    const scale = this.resolveDcReadEntity(xf);
    const startPos = this.resolveConvertPopAnimScreen(owner, staffRect, scale);
    const rayData = this.resolveInitializeRayEntityDataBeam();
    this.resolvePopulateRayEntityDataStart(
      rayData,
      startPos,
      target,
      "POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT",
      "idle"
    );
    const rayClass = this.resolveCaResolveRayEntity();
    const rayEntity = this.resolveAeCcRegister(rayClass, 66);
    this.setPositionAndInit(rayEntity, startPos);
    this.bindTargetPointerLightningBolt(rayEntity, rayData, 0.45, board);
    const def = this.m_definition || {};
    const activateSfx = def.SoundOnActivate || (owner.obb && owner.obb.props && owner.obb.props.objdata && owner.obb.props.objdata.SoundOnActivate) || "";
    if (activateSfx) {
      this.playSoundEvent(owner, activateSfx, board);
    }
    return this.resolveApplySheepTransformation(owner, target, board);
  }

  // vfunc_16 @ 0xafdf8c
  startAction(board) {
    this.m_finished = false;
    const owner = this.getOwnerZombie();
    if (owner && board && !owner.m_board) owner.m_board = board;
    if (!owner || this.hasZombieConditionFlag(owner, 23)) {
      this.markActionCompleted();
      return false;
    }
    const selfRef = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfRef, "onAnimationDone");
    return this.resolvePlaySheepCasting(owner.m_animRig || null, delegate);
  }

  // vfunc_17 @ 0xafe300
  updateAction() {}

  // vfunc_18 @ 0xafe304
  finishAction() {}
}

RtClassRegistry.registerOopClass("ZombieDarkWizardZapActionHandler", ZombieDarkWizardZapActionHandler, "ZombieActionHandler", ZombieDarkWizardZapActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieDarkWizardZapActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieDarkWizardZapActionHandler(this);
  },
});
export default ZombieDarkWizardZapActionHandler;
