/**
 * ZombieIceAgeTroglobite.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeTroglobite.
 * RTTI Inheritance: ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d5940 (216 virtual slots)
 * Bound Solstice Entities: iceage_troglobite, iceage_troglobite_2block, iceage_troglobite_1block, iceage_troglobite_cone, iceage_troglobite_bucket, iceage_troglobite_hellbird, birthday_troglobite, birthday_troglobite_2block, birthday_troglobite_1block, easter_troglobite
 */
import { ZombieWithPushingAction } from "./ZombieWithPushingAction.mjs";

export class ZombieIceAgeTroglobite extends ZombieWithPushingAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d5940",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieIceAgeTroglobite",
      "ZombieWithPushingAction",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "iceage_troglobite",
      "iceage_troglobite_2block",
      "iceage_troglobite_1block",
      "iceage_troglobite_cone",
      "iceage_troglobite_bucket",
      "iceage_troglobite_hellbird",
      "birthday_troglobite",
      "birthday_troglobite_2block",
      "birthday_troglobite_1block",
      "easter_troglobite",
      "easter_troglobite_1block",
      "easter_troglobite_2block",
      "feastivus_troglobite",
      "feastivus_troglobite_1block",
      "feastivus_troglobite_2block",
      "iceage_troglobite_template",
      "iceage_troglobite_2block_template",
      "iceage_troglobite_1block_template",
      "iceage_troglobite_cone_template",
      "iceage_troglobite_bucket_template",
      "iceage_troglobite_hellbird_template",
    ],
    referencedClipsAndEvents: [
      "ZombieIceAgeTroglobiteProps",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
      "ZombieConditions",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieIceAgeTroglobite" });
    this.m_troglobiteRenderOrder = -1; // i32_488 (+0x488)
  }

  // ZombieIceAgeTroglobite::vfunc_44 @ 0xb8dfe0
  getRenderOrder(board = null) {
    // 0xb8dfe0: baseOrder = Zombie::vfunc_44 (0xc4d804). When cached i32_488 >= 0 and within +-16000 of baseOrder,
    // returns i32_488; if outside +-16000, queries GridItemBoardEntityConditionTarget (sub_133de20 @ 0x133de20,
    // sub_8703d4 @ 0x8703d4) in this row and returns blockOrder + 1 when present, else baseOrder.
    const b = board || this.m_board || null;
    const row = Math.max(0, Math.trunc(Number(this.row) || 0));
    const baseOrder = 300000 + row * 10000 + Math.max(0, Math.min(9999, Math.trunc(Number(this.posX) || 0)));
    const cached = typeof this.m_troglobiteRenderOrder === "number" ? Math.trunc(this.m_troglobiteRenderOrder) : -1;
    if (cached >= 0) {
      if (cached + 16000 > baseOrder && cached - 16000 < baseOrder) {
        return cached;
      }
      if (b && Array.isArray(b.gridItems)) {
        const condBlk = b.gridItems.find((g) => {
          if (!g || g.row !== row) return false;
          const gm = typeof b._h4_getGridMeta === "function" ? b._h4_getGridMeta(g) : null;
          return Boolean((gm && gm.isZombieCondTarget) || /iceblock|present|stone/i.test(String(g.id || "")));
        });
        if (condBlk) {
          const blkOrder = typeof condBlk.renderOrder === "number"
            ? Math.trunc(condBlk.renderOrder)
            : (300000 + row * 10000 + Math.max(0, Math.trunc((condBlk.col || 0) * 64 + 232)));
          return blkOrder + 1;
        }
      }
    }
    return baseOrder;
  }

  // ZombieIceAgeTroglobite::vfunc_87 @ 0xb8e744
  drawDebugRects(board = null) {
    // 0xb8e744: Zombie::vfunc_87 (0xc4db44), then resolves ZombiePushGridItemActionDefinition (sub_b8e880 @ 0xb8e880)
    // and transforms PushRectangle (+0xd4..+0xe0) from board space to screen space via sub_ab23d0 (0xab23d0).
    const b = board || this.m_board || null;
    const fields = b && typeof b._pushActionFields === "function" ? b._pushActionFields(this) : null;
    const pr = (fields && fields.PushRectangle) || null;
    if (!pr) {
      return null;
    }
    const w = Number(pr.mWidth) || 0;
    const h = Number(pr.mHeight) || 0;
    const ox = Number(pr.mX) || 0;
    const oy = Number(pr.mY) || 0;
    const bx = (Number(this.posX) || 0) - w + ox;
    const by = ((Number(this.posY) || 0) - (Number(this.posZ) || 0)) - h + oy;
    return { mX: Math.trunc(bx), mY: Math.trunc(by), mWidth: Math.trunc(w), mHeight: Math.trunc(h) };
  }

  // ZombieIceAgeTroglobite::vfunc_169 @ 0xb8de6c
  setupFromProps(board = null) {
    // 0xb8de6c: dynamic_cast<ZombieIceAgeTroglobiteProps>(props @ +0x440), reads *(int32_t*)(props + 0x268)
    // (ZOMBIEPROPERTIES.json NumberOfIceblocksToSpawnWith) and stores it at +0x484 via sub_ce9da0 (0xce9da0).
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || this.rawProps || {};
    const count = props.NumberOfIceblocksToSpawnWith != null
      ? Number(props.NumberOfIceblocksToSpawnWith)
      : Number(this.blocksRemainingToSpawn || 0);
    this.m_numBlocksToSpawnWith = Math.max(0, Math.trunc(Number.isFinite(count) ? count : 0));
    this.m_troglobiteRenderOrder = -1;
    this.m_cppActionCounter = 0;
    this.m_cppLastActionRigState = 0;
    this.m_cppPendingState = -1;
    this.m_cppActionRigState = -1;
    this.m_cppActionQueue = [];
    this.m_cppHandler = null;
    return this.m_numBlocksToSpawnWith;
  }

  // ZombieIceAgeTroglobite::vfunc_189 @ 0xc0b1a4
  getElectrocuteEffectPam() {
    // 0xc0b1a4: returns "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieIceAgeTroglobite::vfunc_190 @ 0xc0b1f4
  getAshEffectPam() {
    // 0xc0b1f4: returns "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // ZombieIceAgeTroglobite::vfunc_215 @ 0xb8e100
  spawnPushedItemAtColumn(col, board = null) {
    // 0xb8e100: resolves ZombieIceAgeTroglobiteProps (sub_b8e5e8 @ 0xb8e5e8), spawns ImpType (+0x250) via sub_aae9f0
    // at board coords ((col << 6) + 232, row * 76 + 222), applies permanent ZombieConditions encasement (+0x270,
    // default enum 31, duration 3.4028235e+38f via sub_c40cc0 @ 0xc40cc0), resolves the created iceblock grid item
    // (sub_c497cc @ 0xc497cc) and caches i32_488 = block->vfunc_44() + 1 (else Zombie::vfunc_44 @ 0xc4d804).
    const b = board || this.m_board || null;
    if (!b || typeof b._spawnTroglobiteBlockAt !== "function") {
      return -1;
    }
    b._spawnTroglobiteBlockAt(this, col, true);
    const row = Math.max(0, Math.trunc(Number(this.row) || 0));
    const spawnedBlk = Array.isArray(b.gridItems)
      ? b.gridItems.find((g) => g && g.row === row && g.col === col)
      : null;
    if (spawnedBlk) {
      const blkOrder = typeof spawnedBlk.renderOrder === "number"
        ? Math.trunc(spawnedBlk.renderOrder)
        : (300000 + row * 10000 + Math.max(0, Math.trunc(col * 64 + 232)));
      this.m_troglobiteRenderOrder = blkOrder + 1;
    } else {
      this.m_troglobiteRenderOrder = -1;
      this.m_troglobiteRenderOrder = this.getRenderOrder(b);
    }
    return this.m_troglobiteRenderOrder;
  }
}
