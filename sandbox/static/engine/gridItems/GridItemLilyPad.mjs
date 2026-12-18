/**
 * GridItemLilyPad.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLilyPad.
 * RTTI Inheritance: GridItemLilyPad -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2437d50 (68 virtual slots)
 * Bound Solstice Entities: lilypad
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemLilyPad extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2437d50",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemLilyPad",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lilypad"],
    referencedClipsAndEvents: ["lilypad", "tanglekelp", "lvl:%i", "GridItemAnimRig_LilyPad"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_7 @ 0xdeee9c
  initEntity(board = null) {
    if (typeof super.initEntity === "function") {
      super.initEntity(board);
    }
    return this.subscribeMessageEvent("PlantPlacedOnBoard", (plant) => {
      if (plant && (plant.col | 0) === (this.col | 0) && (plant.row | 0) === (this.row | 0)) {
        if (!Array.isArray(this.m_hostedPlants)) this.m_hostedPlants = [];
        if (!this.m_hostedPlants.includes(plant)) this.m_hostedPlants.push(plant);
      }
    });
  }

  // vfunc_40 @ 0xdef0a8
  canStackOrUpdateRotation(board = null) {
    let sunRefund = 0;
    if (!this.m_noSunRefund) {
      const b = this.getActiveBoard(board);
      const plantMap = (b && (b.plantMap || b.plantTypes)) || { lilypad: { sunCost: 25 } };
      const plantEntry = this.lookupStringMapEntry(plantMap, "lilypad");
      const resolvedDef = this.resolveWeakPtr(plantEntry) || { sunCost: 25 };
      sunRefund = this._resolveLilyPadPlantSunCost(resolvedDef, -1, -1, 0);
    }
    if (typeof this.startDestroyAnim === "function") {
      this.startDestroyAnim(board);
    } else {
      this.destroyed = true;
    }
    return sunRefund | 0;
  }

  // vfunc_41 @ 0xdef00c
  onGroundImpact(board = null) {
    const b = this.getActiveBoard(board);
    const plantingMgr = b && typeof b.getBoardPlantingManager === "function" ? b.getBoardPlantingManager() : b;
    const coords = this.getGridCoords(b);
    const hasStackedPlants = this._hasPlantedEntitiesAtCell(plantingMgr, coords, b);
    return hasStackedPlants ? 0 : 1;
  }

  // vfunc_44 @ 0xdef50c
  getRenderOrder() {
    return 400009;
  }

  // vfunc_50 @ 0xdef5c4
  isDestroyableObstacle(attacker = null, board = null) {
    const coords = this.getGridCoords(board);
    const b = this.getActiveBoard(board);
    if (this._isCellInWaterRegion(b, coords)) {
      const plantingMgr = b && typeof b.getBoardPlantingManager === "function" ? b.getBoardPlantingManager() : b;
      const slot = this._getPlantingSlotAtGridCoords(plantingMgr, coords, b);
      const isZombieAttacker = Boolean(
        attacker &&
        ((typeof attacker.getZombieRtClass === "function" && attacker.getZombieRtClass()) ||
          (typeof attacker.isKindOf === "function" && attacker.isKindOf("Zombie")))
      );
      if (!slot) {
        if (isZombieAttacker) {
          return typeof attacker.canAttackAquaticGridItem === "function" ? Boolean(attacker.canAttackAquaticGridItem()) : true;
        }
        return true;
      }
      if (isZombieAttacker) {
        return !this._canZombieAttackStackedPlants(attacker, slot);
      }
      return !this._hasTargetablePlantInSlot(slot, attacker);
    }
    if (attacker && typeof attacker.isKindOf === "function") {
      return Boolean(attacker.isKindOf("ZombieGargantuar"));
    }
    return Boolean(attacker && attacker.isGargantuar);
  }

  // vfunc_55 @ 0xdef2a4
  evaluatePlantingRestrictions(plantTypeName, outReasons = null) {
    const pName = String(plantTypeName || "").toLowerCase();
    let code = 0;
    if (pName === "lilypad") {
      code = 35;
    } else if (pName === "tanglekelp") {
      code = 36;
    } else {
      const props = this.getGridItemProps(null);
      const hasProps = Boolean(props && (props.propsClass === "GridItemLilyPadProps" || typeof props === "object"));
      if (hasProps && this._matchesLilyPadRestrictedPlantList(props, pName)) {
        code = 9;
      }
    }
    if (code !== 0) {
      if (Array.isArray(outReasons)) {
        this.appendEntityListItem(outReasons, code);
      }
      return false;
    }
    return true;
  }

  // vfunc_60 @ 0xdef718
  onGridCellChanged(g, board = null) {
    const b = this.getActiveBoard(board);
    const font = this._resolveDebugOverlayFont(b);
    const screenX = this._boardCoordToDebugScreen(b, Number(this.posX ?? 232.0) - 16.0);
    const screenY = this._boardCoordToDebugScreen(b, Number(this.posY ?? 222.0) - 19.0);
    const asciiText = this._formatLevelLabelAscii("lvl:%i", (Number(this.m_upgradeLevel || 0) | 0) + 1);
    const wideText = this._widenAsciiLabel(asciiText);
    const textColor = this._initIndexedDebugColor({}, 5);
    return this._drawFormattedFontLabel(font, g, wideText, textColor, null, screenX, screenY);
  }

  // vfunc_61 @ 0xdee7b0
  updateGridItemSpecial(board = null) {
    this.playGridItemDefaultAnim("idle");
    const rig = this.ensureAnimRig();
    if (rig && typeof rig === "object") {
      rig.rigClassName = "GridItemAnimRig_LilyPad";
    }
    const chosenClip = this._playWeightedLilyPadIdleClip(rig);
    this._applyLilyPadCostumeLayers(rig, "lilypad", 1);
    this.setEntityStateFlags(1);
    const props = this.getGridItemProps(board);
    const maxHp = Number(props?.Hitpoints ?? props?.Health ?? 300) || 300;
    this.m_maxHealth = maxHp;
    this.m_health = maxHp;
    this.hp = maxHp;
    this.m_upgradeLevel = 0;
    return chosenClip;
  }

  // vfunc_62 @ 0xdef294
  onDamaged(_damageInfo = null) {
    if (typeof this.setLifetimeDuration === "function") {
      return this.setLifetimeDuration(0.25);
    }
    this.m_hitFlashDuration = 0.25;
    return 0.25;
  }

  // vfunc_63 @ 0xdef524
  onDestroyed(board = null) {
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b._lilyPadDestroyedListeners)) {
      for (let i = 0; i < b._lilyPadDestroyedListeners.length; i++) {
        const fn = b._lilyPadDestroyedListeners[i];
        if (typeof fn === "function") fn(this);
      }
    }
    return this.unsubscribeAllMessages();
  }

  // sub_c6cd8c @ 0xc6cd8c
  _resolveLilyPadPlantSunCost(plantDef, _levelOverride, _tierOverride, _flags) {
    if (!plantDef || typeof plantDef !== "object") return 25;
    return Number(plantDef.sunCost ?? plantDef.Cost ?? 25) | 0;
  }

  // sub_9b9c18 @ 0x9b9c18
  _getPlantingSlotAtGridCoords(_plantingMgr, coords, board) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.plants) || !coords) return null;
    const plants = b.plants.filter(
      (p) => p && p.hp > 0 && !p._destroyed && (p.col | 0) === (coords.col | 0) && (p.row | 0) === (coords.row | 0)
    );
    return plants.length > 0 ? { plants } : null;
  }

  // sub_9b9d04 @ 0x9b9d04
  _hasPlantedEntitiesAtCell(plantingMgr, coords, board) {
    const slot = this._getPlantingSlotAtGridCoords(plantingMgr, coords, board);
    return Boolean(slot && Array.isArray(slot.plants) && slot.plants.length > 0);
  }

  // sub_aa3074 @ 0xaa3074
  _isCellInWaterRegion(board, coords) {
    if (!board || !coords) return false;
    if (typeof board._isWaterTile === "function") {
      return Boolean(board._isWaterTile(coords.col | 0, coords.row | 0));
    }
    return Boolean(this.inWater || board.hasWater);
  }

  // sub_1338bcc @ 0x1338bcc
  _hasTargetablePlantInSlot(slot, _attacker) {
    if (!slot || !Array.isArray(slot.plants)) return false;
    for (let i = 0; i < slot.plants.length; i++) {
      const p = slot.plants[i];
      if (p && p.hp > 0 && !p._destroyed) return true;
    }
    return false;
  }

  // sub_c41b7c @ 0xc41b7c
  _canZombieAttackStackedPlants(zombie, slot) {
    if (!zombie || !slot) return false;
    return this._hasTargetablePlantInSlot(slot, zombie);
  }

  // sub_1363ee8 @ 0x1363ee8
  _matchesLilyPadRestrictedPlantList(props, plantName) {
    const list = props && (props.PlantingRestrictions || props.RestrictedPlants || props.Blacklist);
    if (Array.isArray(list)) {
      return list.some((item) => String(item || "").toLowerCase() === plantName);
    }
    return false;
  }

  // sub_78dc64 @ 0x78dc64
  _resolveDebugOverlayFont(board) {
    return (board && board.debugFont) || { family: "monospace", size: 12 };
  }

  // sub_6d0e88 @ 0x6d0e88
  _boardCoordToDebugScreen(_board, coordVal) {
    return Number(coordVal) || 0;
  }

  // sub_14d5764 @ 0x14d5764
  _formatLevelLabelAscii(fmt, levelNum) {
    return String(fmt || "lvl:%i").replace("%i", String(levelNum | 0));
  }

  // sub_14cfd1c @ 0x14cfd1c
  _widenAsciiLabel(asciiText) {
    return String(asciiText || "");
  }

  // sub_153bc90 @ 0x153bc90
  _initIndexedDebugColor(dst, paletteIdx) {
    const out = dst && typeof dst === "object" ? dst : {};
    const idx = Number(paletteIdx) | 0;
    out.r = idx === 5 ? 255 : 255;
    out.g = idx === 5 ? 255 : 200;
    out.b = idx === 5 ? 0 : 255;
    out.a = 255;
    return out;
  }

  // sub_16b3724 @ 0x16b3724
  _drawFormattedFontLabel(font, g, labelText, color, _scaleVec, x, y) {
    if (g && typeof g.fillText === "function") {
      g.fillText(String(labelText || ""), Number(x) || 0, Number(y) || 0);
    }
    return font && color ? 1 : 0;
  }

  // sub_deeb40 @ 0xdeeb40
  _playWeightedLilyPadIdleClip(rig) {
    // Weighted table in sub_deeb40: idle=600, idle2=30, idle3=10 (+ optional ripple/flower variants 30, 20)
    const entries = [
      { clip: "idle", weight: 600 },
      { clip: "idle2", weight: 30 },
      { clip: "idle3", weight: 10 },
    ];
    if (rig && rig.hasRippleIdle) entries.push({ clip: "idle4", weight: 30 });
    if (rig && rig.hasFlowerIdle) entries.push({ clip: "idle5", weight: 20 });
    const chosen = entries[0].clip;
    this.playAnimRigClip(rig, chosen, "loop");
    return chosen;
  }

  // sub_5c83d0 @ 0x5c83d0
  _applyLilyPadCostumeLayers(rig, plantKey, enableFlag) {
    if (rig && typeof rig === "object") {
      rig.m_costumePlantKey = String(plantKey || "lilypad");
      rig.m_costumeApplied = Boolean(enableFlag);
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("GridItemLilyPad", GridItemLilyPad, "GridItemAnimation", GridItemLilyPad.binaryMetadata);
export default GridItemLilyPad;
