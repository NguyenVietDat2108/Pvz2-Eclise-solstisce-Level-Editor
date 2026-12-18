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
    // libSnowie sub_c1af8 (0xc1af8) / sub_c1afc (0xc1afc) extend ZombieIceAgeTroglobiteProps with custom GridItem
    // string at +0x288 (648) alongside ImpType (+0x250 = 592) and ConditionToApply (+0x270 = 624).
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const count = props.NumberOfIceblocksToSpawnWith != null
      ? Number(props.NumberOfIceblocksToSpawnWith)
      : Number(this.blocksRemainingToSpawn || 0);
    this.m_numBlocksToSpawnWith = Math.max(0, Math.trunc(Number.isFinite(count) ? count : 0));
    this.m_impType = String(props.ImpType || this.impType || "").trim();
    this.m_conditionToApply = String(props.ConditionToApply || "iceblock").trim() || "iceblock";
    this.m_customGridItemType = String(props.GridItemType || props.IceBlockType || this.iceBlockType || "").trim();
    if (this.m_customGridItemType) {
      this.iceBlockType = this.m_customGridItemType;
    }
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
    // Vanilla 0xb8e100 resolved ZombieIceAgeTroglobiteProps (sub_b8e5e8 @ 0xb8e5e8), spawned ImpType (+0x250) via
    // sub_aae9f0, applied permanent ZombieConditions (sub_c40cc0 @ 0xc40cc0), and resolved the created iceblock via
    // sub_c497cc @ 0xc497cc. Replaced in Solstice by libSnowie sub_90aec @ 0x90aec (with ZombieIceAgeTroglobiteProps
    // vfunc_2/vfunc_3 patched to libSnowie sub_c1af8 @ 0xc1af8 and libSnowie sub_c1afc @ 0xc1afc, freeing std::string at +0x288 / 648):
    // 1. Resolves props from this + 1088 (+0x440) via 0x5e0af4 and grid coords via sub_ae804.
    // 2. Spawns ImpType (props + 592 = +0x250) via sub_aeb58 (-5, 6, -1 -> libSnowie sub_81b04 @ 0x81b04) and positions
    //    at board coords ((col << 6) + 232, row * 76 + 222) via sub_afdc4 / sub_aed08.
    // 3. Maps ConditionToApply (props + 624 = +0x270) to ZombieConditions enum x22 via sub_467bc:
    //    - x22 == 60 ("present_boxed"): sub_afb1c(spawnedZombie, props + 648, 0) (custom GridItem override at +0x288 or zombietarget_birthday_present)
    //    - x22 == 31 ("iceblock"): sub_afb1c(spawnedZombie, props + 648, 1) (custom GridItem override at +0x288 or zombietarget_iceblock)
    //    - otherwise (e.g. "stoneblocked" = 57): sub_c40cc0 (0xc40cc0)(spawnedZombie, x22, 0, 3.4028e+38f, 0.0f)
    // 4. Looks up created condition-target GridItem via sub_c497cc (0xc497cc)(spawnedZombie, ConditionToApply) -> +32 weak ptr (0x5e0af4)
    //    and stores *(int32_t*)(this + 0x488) = block ? (block->vfunc_44() + 1) : Zombie::vfunc_44(this) (0xc4d804).
    const b = board || this.m_board || null;
    if (!b || typeof b._spawnTroglobiteBlockAt !== "function") {
      return -1;
    }
    if (!this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const gridCol = Math.max(0, Math.trunc(Number(col) || 0));
    const row = Math.max(0, Math.trunc(Number(this.row) || 0));
    const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const rawImp = String(props.ImpType || this.m_impType || "").trim();
    if (rawImp && !this.impType) {
      this.impType = rawImp;
    }
    const condStr = String(props.ConditionToApply || this.m_conditionToApply || "iceblock").trim().toLowerCase() || "iceblock";
    const condId = condStr === "present_boxed" ? 60 : (condStr === "iceblock" ? 31 : (condStr === "stoneblocked" ? 57 : 0));
    const customGridType = String(props.GridItemType || props.IceBlockType || this.m_customGridItemType || "").trim();
    let targetGridType = customGridType;
    if (!targetGridType) {
      if (condId === 60) {
        targetGridType = "zombietarget_birthday_present";
      } else if (condId === 31) {
        targetGridType = "zombietarget_iceblock";
      }
    }
    const prevBlockType = this.iceBlockType;
    this.iceBlockType = targetGridType;
    const createdBlk = b._spawnTroglobiteBlockAt(this, gridCol, true);
    this.iceBlockType = customGridType || prevBlockType || "";
    const spawnedBlk = createdBlk || (Array.isArray(b.gridItems)
      ? b.gridItems.find((g) => g && g.row === row && g.col === gridCol)
      : null);
    if (spawnedBlk) {
      spawnedBlk._conditionApplied = condStr;
      spawnedBlk._conditionEnum = condId;
      const blkOrder = typeof spawnedBlk.renderOrder === "number"
        ? Math.trunc(spawnedBlk.renderOrder)
        : (300000 + row * 10000 + Math.max(0, Math.trunc(gridCol * 64 + 232)));
      this.m_troglobiteRenderOrder = blkOrder + 1;
    } else {
      this.m_troglobiteRenderOrder = 300000 + row * 10000 + Math.max(0, Math.min(9999, Math.trunc(Number(this.posX) || 0)));
    }
    return this.m_troglobiteRenderOrder;
  }
}
