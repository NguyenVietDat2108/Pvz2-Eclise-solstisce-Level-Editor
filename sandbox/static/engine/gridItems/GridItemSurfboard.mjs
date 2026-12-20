/**
 * GridItemSurfboard.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSurfboard.
 * RTTI Inheritance: GridItemSurfboard -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daad8 (70 virtual slots)
 * Bound Solstice Entities: surfboard
 * Inherited hook note: GameObject::vfunc_11 @ 0x6bce5c (introduced by GameObject) is overridden by libSnowie sub_90d38.
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function getSurfboardProps(instance, board) {
  // sub_ad4f80 resolves GridItemSurfboardProps (Hitpoints 700, CanBeEatenByGravebuster true, CanBeEatenByGravebusterAtLevel 0)
  const gidx = board && typeof board._h2_ensureGridIndex === "function"
    ? board._h2_ensureGridIndex()
    : null;
  const gm = gidx && gidx.byId ? gidx.byId.get(String(instance.id || "surfboard").toLowerCase()) : null;
  return instance.props || (gm && gm.props) || {};
}

export class GridItemSurfboard extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daad8",
    virtualSlotCount: 70,
    rttiChain: ["GridItemSurfboard", "GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["surfboard"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_SURF_BOARD", "POPANIM_EFFECTS_SURF_BOARD_PARTICLES"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSurfboard" });
    this.m_surfboardFlag150 = 0; // u8_150
    this.m_surfboardActive140 = 1; // i32_140
    this.m_surfboardState24 = 0; // i32_24
    this.m_posZ = 0; // f32_20
  }

  // Returns 1 (true): surfboard sits on the ground / water surface plane.
  // GridItemSurfboard::vfunc_18 @ 0xad5268
  getShadowGroundY() {
    return 1;
  }

  // When u8_150 == 0, checks ground/tide condition (sub_10b0428) and vfunc_18() && f32_20 <= 0.0f
  // to update ground effect (sub_13eef00), calls vfunc_19(0), then chains to GridItemGravestone::vfunc_29 (0x12671cc).
  // GridItemSurfboard::vfunc_29 @ 0xad50e4
  updateObject(board, dt) {
    if (!this.m_surfboardFlag150) {
      const onSurface = Boolean(this.getShadowGroundY()) && (this.m_posZ <= 0);
      this._surfboardGroundEffectArg = onSurface ? 0 : -1;
    }
    if (typeof super.updateObject === "function") {
      return super.updateObject(board, dt);
    }
    return undefined;
  }

  // Returns (i32_140 != 0 && i32_24 != 1).
  // GridItemSurfboard::vfunc_52 @ 0xbff46c
  isCrushableOrActiveObstacle() {
    return this.m_surfboardActive140 !== 0 && this.m_surfboardState24 !== 1;
  }

  // Chains to GridItemGravestone::vfunc_61 (0x1266bb0) and calls sub_1266de4(this, 3).
  // GridItemSurfboard::vfunc_61 @ 0xad4f10
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    this._surfboardRigMode = 3;
    return this._surfboardRigMode;
  }

  // Returns planting restriction reason code 18.
  // GridItemSurfboard::vfunc_68 @ 0xad50dc
  getPlantingRestrictionReason() {
    return 18;
  }

  // Returns (sub_147d6e4(this) && (level + 1) >= props.CanBeEatenByGravebusterAtLevel (+0x154)).
  // GridItemSurfboard::vfunc_69 @ 0xad4f38
  canBeEatenByGravebuster(board, level = 0) {
    const b = this.m_board || board;
    const props = getSurfboardProps(this, b);
    if (props.CanBeEatenByGravebuster === false) return false;
    const reqLevel = Number(props.CanBeEatenByGravebusterAtLevel ?? 0);
    return (Number(level) + 1) >= reqLevel;
  }
}
