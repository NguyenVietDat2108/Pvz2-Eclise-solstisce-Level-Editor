/**
 * GridItemBackpack.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBackpack.
 * RTTI Inheritance: GridItemBackpack -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407938 (70 virtual slots)
 * Bound Solstice Entities: backpack
 * libSnowie OVERRIDES: helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268; inherited vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38.
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function resolveSnowieBackpackEvent(board, owner, rawEventName) {
  // libSnowie sub_9d268 @ 0x9d268 (inline hook for sub_9dbdb8):
  // checks ActionEventSubSystem remapping table for owner before calling orig_pvz2_0x9dbdb8.
  const sub = board && board.actionEventSubSystem;
  if (sub && typeof sub.remapEvent === "function") {
    return sub.remapEvent(owner, rawEventName);
  }
  return rawEventName;
}

function getBackpackProps(instance, board) {
  // sub_baaa04 resolves GridItemBackpackProps PropertySheet (CanBeEatenByGravebusterAtLevel @ +0x154)
  const gidx = board && typeof board._h2_ensureGridIndex === "function"
    ? board._h2_ensureGridIndex()
    : null;
  const gm = gidx && gidx.byId ? gidx.byId.get(String(instance.id || "backpack").toLowerCase()) : null;
  return instance.props || (gm && gm.props) || {};
}

function updateBackpackShakeOffset(instance) {
  // sub_baa1f8 helper called from GridItemBackpack::vfunc_29 @ 0xbaa350 when m_curTime <= f32_174 + 0.5f
  if (instance.m_backpackShakeTimer > 0) {
    instance.m_backpackShakeOffsetX = 0;
    instance.m_backpackShakeOffsetY = 0;
  }
}

export class GridItemBackpack extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407938",
    virtualSlotCount: 70,
    rttiChain: ["GridItemBackpack", "GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["backpack"],
    referencedClipsAndEvents: ["BackpackAnimRig", "onDestroyAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBackpack" });
    this.m_isDestroying = false; // u8_170
    this.m_lastHitTime = Number.MAX_VALUE; // f32_174 = 0x7f7fffff
    this.m_backpackShakeState = 0; // i32_198
    this.m_backpackShakeOffsetX = 0; // +0x178/+0x188
    this.m_backpackShakeOffsetY = 0; // +0x180/+0x190
    this.m_backpackShakeTimer = 0;
  }

  // Compares TimeMgr::m_curTime against (f32_174 + 0.5f); clears shake state +0x178..+0x198 once expired,
  // else updates shake via sub_baa1f8, then chains to GridItemGravestone::vfunc_29 (0x12671cc).
  // GridItemBackpack::vfunc_29 @ 0xbaa350
  updateObject(board, dt) {
    const b = this.m_board || board;
    const curTime = b && typeof b.time === "number" ? b.time : (this.m_lastHitTime + (dt || 0));
    if (curTime > this.m_lastHitTime + 0.5) {
      this.m_backpackShakeState = 0;
      this.m_backpackShakeOffsetX = 0;
      this.m_backpackShakeOffsetY = 0;
      this.m_backpackShakeTimer = 0;
    } else {
      updateBackpackShakeOffset(this);
    }
    if (typeof super.updateObject === "function") {
      return super.updateObject(board, dt);
    }
    return undefined;
  }

  // If u8_170 == 0, binds callback "onDestroyAnimCompleted" onto BackpackAnimRig via sub_baa7d4,
  // remapped through libSnowie sub_9d268 when playing animation events, then sets u8_170 = 1.
  // GridItemBackpack::vfunc_56 @ 0xbaa574
  startDestroyAnim(board) {
    const b = this.m_board || board;
    if (!this.m_isDestroying) {
      const rig = this.animRig || this.m_animRig || null;
      const evt = resolveSnowieBackpackEvent(b, this, "onDestroyAnimCompleted");
      if (rig && typeof rig.playDestroyAnim === "function") {
        rig.playDestroyAnim(evt);
      }
      this._pendingDestroyEvent = evt;
    }
    this.m_isDestroying = true;
    return this.m_isDestroying;
  }

  // Calls GridItemGravestone::vfunc_61 (0x1266bb0) + sub_1266de4(this, 3), resets u8_170 / shake fields,
  // sets f32_174 = FLT_MAX (0x7f7fffff), flags BackpackAnimRig +0x249 = 1, calls sub_baa0c8(this).
  // GridItemBackpack::vfunc_61 @ 0xba9f28
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    this.m_isDestroying = false;
    this.m_backpackShakeState = 0;
    this.m_backpackShakeOffsetX = 0;
    this.m_backpackShakeOffsetY = 0;
    this.m_lastHitTime = Number.MAX_VALUE;
    const rig = this.animRig || this.m_animRig || null;
    if (rig) {
      rig.backpackRigFlag = 1;
    }
    this._rigInitialized = true;
    return rig;
  }

  // Sets bit 0x80 on damage flags if u8_170 != 0 before forwarding to GridItemGravestone::vfunc_62 (0x1267934).
  // GridItemBackpack::vfunc_62 @ 0xbaa3ec
  onDamaged(damageInfo, board) {
    const info = damageInfo ? { ...damageInfo } : { amount: 0, flags: 0 };
    if (this.m_isDestroying) {
      info.flags = unionDamageFlags(info.flags, 128);
    }
    if (typeof super.onDamaged === "function") {
      return super.onDamaged(info, board);
    }
    return info;
  }

  // Delegates to sub_8050d4(this) to resolve the GridItemGravestone render/anchor component (+296).
  // GridItemBackpack::vfunc_66 @ 0xbaa310
  getPopAnimRenderOffset() {
    return this.m_renderOffset || this.props?.ArtCenter || { x: 98, y: 127 };
  }

  // Returns planting restriction reason code 21.
  // GridItemBackpack::vfunc_68 @ 0xbaa1f0
  getPlantingRestrictionReason() {
    return 21;
  }

  // Returns (sub_147d6e4(this) && (level + 1) >= props.CanBeEatenByGravebusterAtLevel (+0x154)).
  // GridItemBackpack::vfunc_69 @ 0xbaa9bc
  canBeEatenByGravebuster(board, level = 0) {
    const b = this.m_board || board;
    const props = getBackpackProps(this, b);
    if (props.CanBeEatenByGravebuster === false) return false;
    const reqLevel = Number(props.CanBeEatenByGravebusterAtLevel ?? 0);
    return (Number(level) + 1) >= reqLevel;
  }
}
