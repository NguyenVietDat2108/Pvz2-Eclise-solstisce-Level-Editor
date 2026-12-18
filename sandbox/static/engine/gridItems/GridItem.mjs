/**
 * GridItem.mjs
 * Pure ES6 base class of libPVZ2.so GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject.
 * Extended by all 59 concrete GridItem*.mjs subclasses (libPVZ2.so + libSnowie.so).
 */
import { BOARD_SPACE, boxesOverlap600p, gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";
import { BoardEntity } from "../core/BoardEntity.mjs";
import { DamageFlags, DamageInfo, ZombieCondition } from "../core/CombatTypes.mjs";

export class GridItem extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  constructor(catalogRecord, {
    col = 0,
    row = 0,
    portalWorld = "",
    linkedPool = null,
    classNameOverride = null,
  } = {}) {
    const gridClass = classNameOverride || (catalogRecord && catalogRecord.gridClass) || "GridItem";
    super(gridClass, {
      col,
      row,
      boardX: gridToBoardX(col),
      boardY: gridToBoardY(row),
    });

    this.catalogRecord = catalogRecord || {};
    this.rawProps =
      (catalogRecord && catalogRecord.obb && catalogRecord.obb.props && catalogRecord.obb.props.objdata) || {};
    this.id = (catalogRecord && catalogRecord.id) || "gravestone_egypt";
    this.name = (catalogRecord && catalogRecord.name) || this.id;
    this.gridClass = gridClass;
    this.popAnim = (catalogRecord && catalogRecord.popAnim) || "";
    this.popAnimRenderOffset = (catalogRecord && catalogRecord.popAnimRenderOffset) || null;
    this.popAnimRenderScale = (catalogRecord && catalogRecord.popAnimRenderScale) || { x: 1, y: 1 };
    this.damageStateCount = Math.max(1, Number((catalogRecord && catalogRecord.damageStateCount) || 1));

    const baseHp = Number((catalogRecord && catalogRecord.hp) ?? this.rawProps.Hitpoints);
    this.maxHp = Number.isFinite(baseHp) && baseHp > 0 ? baseHp : 700;
    this.hp = this.maxHp;

    const idLow = this.id.toLowerCase();
    const clsLow = gridClass.toLowerCase();

    this.isGravestone = clsLow.includes("gravestone") || idLow.startsWith("gravestone");
    this.isGoldTile = clsLow.includes("goldtile") || idLow.includes("goldtile");
    this.isPowerTile = clsLow.includes("powertile") || clsLow.includes("linkedtile") || idLow.startsWith("powertile");
    this.isSliderTile = clsLow.includes("slidertile") || idLow.includes("slider");
    this.isPlantTrapBlock = idLow === "planttarget_iceblock" || idLow === "planttarget_squid";
    this.isZombieIceBlock = idLow === "zombietarget_iceblock";
    this.isSurfboard = idLow.includes("surfboard") || clsLow.includes("surfboard");
    this.isTent = idLow.includes("tent") || clsLow === "griditemtent";
    this.isBackpack = idLow.includes("backpack") || clsLow.includes("backpack");
    this.isHealerStaff = clsLow.includes("healerstaff") || idLow.includes("healer_staff");
    this.isPortal = clsLow.includes("portal") || idLow.includes("portal");
    this.isHoloShield = idLow.includes("holoshield") || clsLow.includes("infinutshield");
    this.isCrater = clsLow.includes("crater") || idLow.includes("crater") || idLow.includes("scorch");
    this.isPuddleOrHazard =
      clsLow.includes("sap") ||
      clsLow.includes("butter") ||
      clsLow.includes("oil") ||
      clsLow.includes("poison") ||
      clsLow.includes("lava") ||
      clsLow.includes("puddle") ||
      clsLow.includes("bombegranateseeds");

    this.isFloorPlate =
      this.isGoldTile ||
      this.isPowerTile ||
      this.isSliderTile ||
      this.isCrater ||
      this.isPuddleOrHazard ||
      clsLow.includes("triggertile") ||
      clsLow.includes("boosttile") ||
      clsLow.includes("scoretile") ||
      clsLow.includes("sacrificetile");
    this.invincible = this.isFloorPlate || this.isPortal;
    this.blocksPlanting =
      this.isGravestone ||
      this.isSurfboard ||
      this.isTent ||
      this.isBackpack ||
      this.isHealerStaff ||
      this.isCrater ||
      this.isZombieIceBlock;
    this.blocksStraightProjectiles =
      this.isGravestone ||
      this.isSurfboard ||
      this.isTent ||
      this.isBackpack ||
      this.isHealerStaff ||
      this.isPlantTrapBlock ||
      this.isZombieIceBlock;
    this.isBiteableObstacle =
      this.blocksStraightProjectiles || idLow.includes("arcade") || idLow.includes("speaker");

    this.portalWorld = portalWorld || this._inferPortalWorld();
    this.linkedShieldPool = linkedPool;
    this.powerTileGroup = this._inferPowerTileGroup();
    this.goldTileHasProducedSun = false;
    this.goldTileSunCooldown = 0;
    this.tentSpawnTimer = 11.0;
    this.craterExpireTimer = this.isCrater ? 18.0 : 0;
    this.portalExpireTimer = this.isPortal ? 24.0 : 0;
    this.portalSpawnTimer = this.isPortal ? 4.5 : 0;
    this.hazardExpireTimer = this.isPuddleOrHazard ? 12.0 : 0;
    this._spawnInitialized = false;
  }

  _inferPortalWorld() {
    if (!this.isPortal) return "";
    const low = this.id.toLowerCase();
    for (const w of ["egypt", "pirate", "west", "future", "dark", "beach", "iceage", "lostcity", "eighties", "dino"]) {
      if (low.includes(w)) return w;
    }
    return "modern";
  }

  _inferPowerTileGroup() {
    if (!this.isPowerTile) return "";
    const low = this.id.toLowerCase();
    if (low.includes("alpha") || low.endsWith("_a") || low.includes("green")) return "alpha";
    if (low.includes("beta") || low.endsWith("_b") || low.includes("red")) return "beta";
    if (low.includes("gamma") || low.endsWith("_c") || low.includes("cyan")) return "gamma";
    if (low.includes("delta") || low.endsWith("_d") || low.includes("yellow")) return "delta";
    if (low.includes("epsilon") || low.endsWith("_e") || low.includes("purple")) return "epsilon";
    return "alpha";
  }

  getHitRect600p() {
    const offX = Number(this.catalogRecord.hitRectOffsetX || 0);
    const offW = Number(this.catalogRecord.hitRectOffsetWidth || 0);
    return {
      mX: Math.trunc(this.boardX - 26 + offX),
      mY: Math.trunc(this.boardY - 64),
      mWidth: Math.max(16, 52 + offW),
      mHeight: 64,
    };
  }

  onSpawn(_board) {}

  onUpdate(_dt, _board) {}

  onDestroyed(_board) {}

  takeDamage(amount, _damageFlags = 0, board = null) {
    if (this.isDead || this.invincible) return;
    const dmg = Math.max(0, Number(amount) || 0);
    if (this.linkedShieldPool) {
      this.linkedShieldPool.hp -= dmg;
      if (this.linkedShieldPool.hp <= 0) {
        for (const seg of this.linkedShieldPool.segments) {
          seg.hp = 0;
          seg.isDead = true;
        }
      } else {
        this.hp = this.linkedShieldPool.hp;
      }
      return;
    }

    this.hp -= dmg;
    this.hitFlashTimer = 0.1;
    if (this.hp <= 0) {
      this.hp = 0;
      this.destroyWithEffects(board);
    }
  }

  destroyWithEffects(board) {
    if (this.isDead) return;
    this.isDead = true;
    if (!board) return;

    this.onDestroyed(board);
    if (board.challengeModule) {
      board.challengeModule.notifyGridItemDestroyed(this, board);
    }

    if (this.catalogRecord.breakEffectSound) {
      board._playSfx(this.catalogRecord.breakEffectSound);
    } else if (this.isGravestone) {
      board._playSfx("Play_Grave_Buster_Chomp");
    }
  }

  update(dt, board) {
    if (this.isDead) return;
    this.stepCommonTimers(dt);
    if (!this._spawnInitialized && board) {
      this._spawnInitialized = true;
      this.onSpawn(board);
    }
    this.onUpdate(dt, board);
  }
}

export { BOARD_SPACE, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
