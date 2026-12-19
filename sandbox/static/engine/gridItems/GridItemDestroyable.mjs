/**
 * GridItemDestroyable.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemDestroyable.
 * RTTI Inheritance: GridItemDestroyable -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b4030 (70 virtual slots)
 * Bound Solstice Entities: test_damage_object, test_damage_object2, test_damage_object3
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function getDestroyableProps(entity, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(entity) : null;
  return (gm && gm.props) || entity.props || {};
}

export class GridItemDestroyable extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b4030",
    virtualSlotCount: 70,
    rttiChain: ["GridItemDestroyable","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["test_damage_object","test_damage_object2","test_damage_object3"],
    referencedClipsAndEvents: ["GridItemDestroyableAnimRig"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemDestroyable" });
  }

  // GridItemDestroyable::vfunc_12 @ 0x9298c4
  onRemovedFromBoardForGameObject(_board) {
    // 0x9298c4: single return instruction (no-op override in libPVZ2)
    return;
  }

  // GridItemDestroyable::vfunc_61 @ 0x9298c8
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") super.setupAnimRig(board);
    const props = getDestroyableProps(this, board);
    // 0x9298c8: configures GridItemDestroyableAnimRig fields (+0x250/+0x268/+0x280)
    this.animRigClass = props.PopAnimRigClass || "GridItemDestroyableAnimRig";
    this.overrideUndamagedLayer = props.OverrideUndamagedLayer || "undamaged";
    this.damageLayerRoot = props.DamageLayerRoot || "damage";
    this.isAnimated = Boolean(props.IsAnimated ?? true);
    this.damageStateCount = Number(props.DamageStateCount ?? 5);
    return this.animRigClass;
  }
}
