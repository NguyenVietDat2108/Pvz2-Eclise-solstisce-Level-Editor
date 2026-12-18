/**
 * GridItemDestroyable.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemDestroyable.
 * RTTI Inheritance: GridItemDestroyable -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b4030 (70 virtual slots)
 * Bound Solstice Entities: test_damage_object, test_damage_object2, test_damage_object3
 */
import { GridItemDestroyable as _CoreGridItemDestroyable, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemDestroyable extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b4030",
    virtualSlotCount: 70,
    rttiChain: ["GridItemDestroyable", "GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["test_damage_object", "test_damage_object2", "test_damage_object3"],
    referencedClipsAndEvents: ["GridItemDestroyableAnimRig"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_5afa28 @ 0x5afa28
  _assignRigStringProperty(rigObj, propName, rawValue) {
    if (!rigObj || typeof rigObj !== "object") return "";
    const str = String(rawValue ?? "");
    rigObj[propName] = str;
    return str;
  }

  // vfunc_12 @ 0x9298c4
  onRemovedFromBoard() {}

  // vfunc_61 @ 0x9298c8
  updateGridItemSpecial(board = null) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    const props = this.getGridItemProps(board);
    const propsType = "GridItemDestroyableProps";
    const rig = this.resolveWeakPtr(this.m_animRig) || (typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null);
    if (rig && propsType) {
      const rigTargetClass = "GridItemDestroyableAnimRig";
      if (rig.isKindOf?.(rigTargetClass) || typeof rig === "object") {
        this._assignRigStringProperty(rig, "m_damageLayerRoot", props?.DamageLayerRoot ?? "");
        this._assignRigStringProperty(rig, "m_overrideUndamagedLayer", props?.OverrideUndamagedLayer ?? "");
        rig.m_damageStateCount = Number(props?.DamageStateCount ?? this.m_damageStates ?? 0) | 0;
        return 1;
      }
    }
    return 0;
  }
}

Object.setPrototypeOf(_CoreGridItemDestroyable.prototype, GridItemGravestone.prototype);
for (const name of Object.getOwnPropertyNames(GridItemDestroyable.prototype)) {
  if (name === "constructor") continue;
  const desc = Object.getOwnPropertyDescriptor(GridItemDestroyable.prototype, name);
  if (desc) Object.defineProperty(_CoreGridItemDestroyable.prototype, name, desc);
}
_CoreGridItemDestroyable.binaryMetadata = GridItemDestroyable.binaryMetadata;
RtClassRegistry.registerOopClass("GridItemDestroyable", GridItemDestroyable, "GridItemGravestone", GridItemDestroyable.binaryMetadata);
RtClassRegistry.registerOopClass("GridItemDestroyable", _CoreGridItemDestroyable, "GridItemGravestone", GridItemDestroyable.binaryMetadata);
export default GridItemDestroyable;
