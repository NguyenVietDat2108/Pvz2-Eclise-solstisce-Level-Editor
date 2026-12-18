/**
 * ZombieIceAgeTroglobite.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeTroglobite.
 * RTTI Inheritance: ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d5940 (216 virtual slots)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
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
    ],
    referencedClipsAndEvents: [
      "ZombieIceAgeTroglobiteProps",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
      "ZombieConditions",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_488 = -1;
  }

  // sub_b8e5e8 @ 0xb8e5e8: resolve ZombieIceAgeTroglobiteProps property sheet
  getTroglobiteProps(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_b8e880 @ 0xb8e880: find ZombiePushGridItemActionDefinition in ZombieWithActionsProps::Actions (+0x238..+0x240)
  findPushGridItemActionDef(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && Array.isArray(zm.resolvedActions)) {
      const hit = zm.resolvedActions.find(
        (a) => a && (a.objclass === "ZombiePushGridItemActionDefinition" || (a.fields && a.fields.PushRect)),
      );
      if (hit) return hit.fields || hit;
    }
    const props = this.getTroglobiteProps(b);
    if (Array.isArray(props.Actions)) {
      return props.Actions.find((a) => a && (a.PushRect || a.objclass === "ZombiePushGridItemActionDefinition")) || null;
    }
    return null;
  }

  // sub_aae9f0 @ 0xaae9f0: construct encased Zombie target descriptor from ZombieType handle
  createEncasedZombieTarget(board, typeEntry, waveIndex = -5, spawnFlags = 6, fromWave = -1) {
    const b = board || this.m_board;
    if (b && typeof b._getPam === "function" && typeEntry && typeEntry.typeName) {
      b._getPam("zombie", typeEntry.typeName);
    }
    return {
      typeName: (typeEntry && typeEntry.typeName) || "",
      spec: (typeEntry && typeEntry.spec) || null,
      waveIndex,
      spawnFlags,
      fromWave,
      posX: 0,
      posY: 0,
      conditions: new Map(),
    };
  }

  // sub_c497cc @ 0xc497cc: encase frozen zombie into zombietarget_iceblock GridItemBoardEntityConditionTarget
  encaseZombieInIceBlock(board, targetDesc, condName, col, exactCol = true) {
    const b = board || this.m_board;
    if (!b || typeof b._spawnTroglobiteBlockAt !== "function") return null;
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
      b._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_BEHIND");
    }
    const blk = b._spawnTroglobiteBlockAt(this, col, exactCol);
    if (blk) {
      blk._appliedCondition = condName;
      blk._appliedConditionId = targetDesc ? targetDesc.appliedConditionId : 31;
      blk._encasedTargetSpec = targetDesc || null;
    }
    return blk;
  }

  // vfunc_44 @ 0xb8dfe0 — ZombieIceAgeTroglobite::GetRenderOrder
  getRenderOrder(board) {
    const b = this.getActiveBoard(board);
    const baseOrder = super.getRenderOrder(b);
    if (typeof this.i32_488 === "number" && this.i32_488 >= 0) {
      if (this.i32_488 + 16000 > baseOrder && this.i32_488 - 16000 < baseOrder) {
        return this.i32_488;
      }
      const cell = this.getGridCoords(b);
      const hits = b ? b.queryGridEntities(63, cell.row, "GridItemBoardEntityConditionTarget", cell.col) : [];
      if (hits.length > 0) {
        const blk = hits[0];
        const blkOrder = blk && typeof blk.getRenderOrder === "function" ? blk.getRenderOrder(b) : baseOrder;
        this.i32_488 = blkOrder + 1;
        return this.i32_488;
      }
    }
    if (b) {
      const cell = this.getGridCoords(b);
      const hits = b.queryGridEntities(63, cell.row, "GridItemBoardEntityConditionTarget", cell.col);
      if (hits.length > 0) {
        this.i32_488 = baseOrder + 1;
        return this.i32_488;
      }
    }
    return baseOrder;
  }

  // vfunc_87 @ 0xb8e744 — ZombieIceAgeTroglobite::FindEatTarget
  findEatTarget(board) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.plants) || this.trogPushState) return null;
    const baseHit = super.findEatTarget(b);
    if (baseHit) return baseHit;
    const atk = this.getAttackRect(b);
    const pushDef = this.findPushGridItemActionDef(b);
    let queryRect = atk;
    if (pushDef && pushDef.PushRect && typeof this.posX === "number" && typeof this.posY === "number") {
      const pr = pushDef.PushRect;
      const groundY = this.posY - (Number(this.posZ) || 0);
      const rawPushRect = {
        mX: this.posX - Number(pr.mWidth || 0) + Number(pr.mX || 0),
        mY: groundY - Number(pr.mHeight || 0) + Number(pr.mY || 0),
        mWidth: Number(pr.mWidth || 0),
        mHeight: Number(pr.mHeight || 0),
      };
      const clampedPush = this.clampRectToLawnBounds(rawPushRect, b);
      if (clampedPush && !atk) queryRect = clampedPush;
    }
    if (!queryRect) return null;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || p.hp <= 0 || p.row !== this.row || !b._isPlantTargetable(p)) continue;
      const pBx = 200.0 + p.col * 64.0 + 32.0;
      if (pBx + 20 >= queryRect.mX && pBx - 20 <= queryRect.mX + queryRect.mWidth) {
        return p;
      }
    }
    return null;
  }

  // vfunc_169 @ 0xb8de6c — ZombieIceAgeTroglobite::SetupFromProps
  setupFromProps(board, zPropsOverride = null) {
    const props = zPropsOverride || this.getTroglobiteProps(board);
    const propsCls = String(this.propsClass || "ZombieIceAgeTroglobiteProps");
    const count = props.NumberOfIceblocksToSpawnWith ?? this.iceblocksToPush ?? 0;
    if (propsCls.includes("ZombieIceAgeTroglobiteProps") || count !== undefined) {
      return this.setInitialBlocksToSpawn(count);
    }
    return 0;
  }

  // vfunc_189 @ 0xc0b1a4 — ZombieIceAgeTroglobite::GetShockEffectPam
  getShockEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // vfunc_190 @ 0xc0b1f4 — ZombieIceAgeTroglobite::GetAshEffectPam
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // vfunc_215 @ 0xb8e100 — ZombieIceAgeTroglobite::SpawnPushedGridItemAtCol
  spawnPushedGridItemAtCol(col, board = null, exactCol = true) {
    const b = this.getActiveBoard(board);
    if (!b || typeof b._spawnTroglobiteBlockAt !== "function") return null;
    const props = this.getTroglobiteProps(b);
    const propsTag = String(this.propsClass || "ZombieIceAgeTroglobiteProps");
    if (!ZombieIceAgeTroglobite._zombieTypeDir) {
      ZombieIceAgeTroglobite._zombieTypeDir = { entries: new Map(), rodataTag: "\\W^" };
    }
    const impId = String(this.impType || (propsTag && props.ImpType) || "");
    const typeEntry = this.lookupZombieTypeDirectory(ZombieIceAgeTroglobite._zombieTypeDir, impId || "iceage_imp", b);
    const spawnedTarget = this.createEncasedZombieTarget(b, typeEntry, -5, 6, -1);
    const cell = this.getGridCoords(b);
    const spawnBoardX = (Number(col) | 0) * 64.0 + 232.0;
    const spawnBoardY = (cell.row | 0) * 76.0 + 222.0;
    this.setPositionAndInit(spawnedTarget, spawnBoardX, spawnBoardY);

    const condName = String(props.ConditionToApply || "icecubed");
    const reflMgr = this.getReflectionSymbolManager();
    const condTable = this.lookupSymbolMapEntry(reflMgr.types, "ZombieConditions");
    if (condTable) {
      this.ensureEnumSymbolsBuilt(condTable);
    }
    const resolvedCondId = condTable ? this.lookupSymbolMapEntry(condTable.values, condName) : null;
    const condEnumId = typeof resolvedCondId === "number" ? resolvedCondId : 31;
    this.applyZombieCondition(spawnedTarget, condEnumId, null, 3.4028235e38, 0.0);

    const blk = this.encaseZombieInIceBlock(b, spawnedTarget, condName, col, exactCol);
    if (blk) {
      blk._conditionTable = "ZombieConditions";
      const blkOrder = typeof blk.getRenderOrder === "function" ? blk.getRenderOrder(b) : super.getRenderOrder(b);
      this.i32_488 = blkOrder + 1;
    } else {
      this.i32_488 = super.getRenderOrder(b);
    }
    return blk;
  }
}

RtClassRegistry.registerOopClass(
  "ZombieIceAgeTroglobite",
  ZombieIceAgeTroglobite,
  "ZombieWithPushingAction",
  ZombieIceAgeTroglobite.binaryMetadata,
);
export default ZombieIceAgeTroglobite;
