/**
 * GridItemBombegranateSeeds.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBombegranateSeeds.
 * RTTI Inheritance: GridItemBombegranateSeeds -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243faf0 (72 virtual slots)
 * Bound Solstice Entities: bombegranateseeds
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemBombegranateSeeds extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243faf0",
    virtualSlotCount: 72,
    rttiChain: ["GridItemBombegranateSeeds", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bombegranateseeds"],
    referencedClipsAndEvents: ["GridItemAnimRig_BombegranateSeeds", "onPopAnimCommand", "use_action", "bombegranate", "seed_attack"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_21 @ 0x101eb10
  hasBoardCollision() {
    return true;
  }

  // vfunc_29 @ 0xf349c0
  updateEntity(board, dt) {
    super.updateEntity(board, dt);
    const plantingMgr = typeof this.getBoardPlantingManager === "function"
      ? this.getBoardPlantingManager(board)
      : board?.getBoardPlantingManager?.();
    const col = Math.trunc(this.i32_120 ?? this.col ?? 0);
    const row = Math.trunc(this.i32_124 ?? this.row ?? 0);
    const plantGroup = this._lookupPlantGroupAtGridCell(plantingMgr, col, row, board);
    if (plantGroup && Array.isArray(plantGroup.plants)) {
      for (let i = 0; i < plantGroup.plants.length; i++) {
        const plant = plantGroup.plants[i];
        if (!plant) continue;
        if (!this.areWeakPtrsEqual(plant, this.m_spawnerPlant)) {
          return this.startDestroyAnim(board);
        }
      }
    }
    const rig = this._resolveSeedAnimRig("GridItemAnimRig_BombegranateSeeds");
    const seedState = Math.trunc(rig?.seedsState ?? this.seedsState ?? 1);
    if (seedState === 1) {
      const candidates = this.vfunc_69(board);
      if (this._hasTriggerableTargetInList(candidates)) {
        this.vfunc_71(board);
      }
    }
    const updatedState = Math.trunc(rig?.seedsState ?? this.seedsState ?? seedState);
    if (updatedState === 3) {
      return this.startDestroyAnim(board);
    }
    return updatedState;
  }

  // vfunc_40 @ 0xf34798
  canStackOrUpdateRotation(board) {
    this.startDestroyAnim(board);
    return 0;
  }

  // vfunc_41 @ 0xf34790
  onGroundImpact() {
    return true;
  }

  // vfunc_44 @ 0xf35100
  getRenderOrder() {
    const row = Math.trunc(this.i32_124 ?? this.row ?? 0);
    const col = Math.trunc(this.i32_120 ?? this.col ?? 0);
    return this.computeRowLayerRenderOrder(400110, row, -col);
  }

  // vfunc_50 @ 0xf34780
  isDestroyableObstacle(instigator) {
    const flags = Math.trunc(instigator?.u8_24 ?? 0);
    return (flags & 2) === 0;
  }

  // vfunc_57 @ 0xf34554
  onRemovedAudioCleanup(board) {
    const col = Math.trunc(this.i32_120 ?? this.col ?? 0);
    const row = Math.trunc(this.i32_124 ?? this.row ?? 0);
    const lilyPad = this._findSupportingLilyPadAtCell(col, row, board);
    if (lilyPad) {
      return lilyPad;
    }
    return this.startDestroyAnim(board);
  }

  // vfunc_60 @ 0xf35130
  onGridCellChanged(gfx, board) {
    const fontHandle = this._acquireDebugFontResource(board);
    const posX = Number(this.f32_18 ?? this.posX ?? 0);
    const posY = Number(this.f32_1c ?? this.posY ?? 0);
    const screenX = this._projectDebugCoord(board, posX - 16.0, -16.0);
    const screenY = this._projectDebugCoord(board, posY - 38.0, -38.0);
    const fmtTemplate = `lvl:%i
mlvl:%i`;
    const levelLabel = this._formatSeedLevelString(
      fmtTemplate,
      Math.trunc(this.i32_144 ?? 0) + 1,
      Math.trunc(this.i32_148 ?? 0) + 1
    );
    const wideLabel = this._toWideDisplayString(levelLabel);
    const presetColor = this._buildIndexedColorPreset(5);
    return this._renderFormattedDebugLabel(fontHandle, gfx, wideLabel, presetColor, screenX, screenY);
  }

  // vfunc_61 @ 0xf34598
  updateGridItemSpecial(board) {
    this.playGridItemDefaultAnim();
    const rig = this._resolveSeedAnimRig("GridItemAnimRig_BombegranateSeeds");
    const selfWeak = this.wrapWeakPtr(this);
    const cmdDelegate = this._createPopAnimCommandDelegate(selfWeak, "onPopAnimCommand");
    this._bindRigCommandDelegate(rig, cmdDelegate);
    this.i32_24 = 1;
    this.u8_24 = 1;
    return cmdDelegate;
  }

  // vfunc_68 @ 0xf33fe4
  onPopAnimCommand(rig, commandName, board) {
    if (String(commandName ?? "") !== "use_action") {
      return 0;
    }
    const plantEntry = this.lookupStringMapEntry("bombegranate");
    const plantTypeObj = this.resolveWeakPtr(plantEntry) || plantEntry || null;
    const rawTags = Array.isArray(plantTypeObj?.tags) ? plantTypeObj.tags : ["bombegranate"];
    const copiedTags = this._copyDamageTagVector([], rawTags);
    const packetTags = this._cloneStringTagList(copiedTags);
    const props = this._getBombegranateSeedsProps();
    const damageAmount = Number(props?.ExplosionDamage ?? props?.Damage ?? this.damage ?? 1800);
    const damagePacket = {
      amount: damageAmount,
      flags: 0,
      tags: packetTags,
      instigator: this,
    };
    const targets = this.vfunc_69(board);
    let hitCount = 0;
    for (let i = 0; i < targets.length; i++) {
      const target = targets[i];
      if (!target) continue;
      if (((Math.trunc(target.u8_24 ?? 2)) & 2) !== 0 || typeof target.applyDamage === "function") {
        if (typeof target.applyDamage === "function") {
          target.applyDamage(damagePacket, board);
        } else if (board && typeof board._damageZombie === "function") {
          board._damageZombie(target, damageAmount, "explosion");
        }
        hitCount++;
      }
    }
    return hitCount;
  }

  // vfunc_69 @ 0xf34d88
  vfunc_69(board) {
    const rect = this.vfunc_70();
    const props = this._getBombegranateSeedsProps();
    const masks = Array.isArray(props?.TargetMasks) ? props.TargetMasks : [2, 4];
    let combinedMask = 0;
    for (let i = 0; i < masks.length; i++) {
      combinedMask |= Math.trunc(masks[i]);
    }
    const posY = Number(this.f32_1c ?? this.posY ?? 160);
    const row = Math.floor((posY - 160.0) / 76.0);
    const queried = typeof this.queryEntitiesInRect === "function"
      ? this.queryEntitiesInRect(combinedMask, rect, row, board)
      : board?.queryEntitiesInRect?.(combinedMask, rect, row);
    return Array.isArray(queried) ? queried : [];
  }

  // vfunc_70 @ 0xf34edc
  vfunc_70() {
    const props = this._getBombegranateSeedsProps();
    const posX = Number(this.f32_18 ?? this.posX ?? ((Math.trunc(this.col ?? 0) << 6) + 232));
    const posY = Number(this.f32_1c ?? this.posY ?? (Math.trunc(this.row ?? 0) * 76 + 221));
    const offX = Number(props?.TriggerRectOffsetX ?? -32);
    const offY = Number(props?.TriggerRectOffsetY ?? -38);
    const width = Math.trunc(props?.TriggerRectWidth ?? 64);
    const height = Math.trunc(props?.TriggerRectHeight ?? 76);
    return {
      mX: Math.trunc(posX + offX),
      mY: Math.trunc(posY + offY),
      mWidth: width,
      mHeight: height,
    };
  }

  // vfunc_71 @ 0xf34f20
  vfunc_71() {
    const rig = this._resolveSeedAnimRig("GridItemAnimRig_BombegranateSeeds");
    this.playAnimRigClip(rig, "seed_attack", 0);
    if (rig && typeof rig === "object") {
      rig.seedsState = 2;
    }
    this.seedsState = 2;
    return rig;
  }

  _getBombegranateSeedsProps() {
    const raw = this.m_props || this.props || {};
    if (typeof this.isKindOf === "function" && raw && typeof raw.isKindOf === "function") {
      return raw.isKindOf("GridItemBombegranateSeedsProps") ? raw : raw;
    }
    return Object.assign({ _rtClass: "GridItemBombegranateSeedsProps" }, raw);
  }

  _resolveSeedAnimRig(expectedRigClass) {
    if (!this.m_animRig) {
      this.m_animRig = { rigClass: expectedRigClass, seedsState: this.seedsState ?? 1 };
    }
    return this.m_animRig;
  }

  // sub_9b9c18 @ 0x9b9c18
  _lookupPlantGroupAtGridCell(plantingMgr, col, row, board) {
    if (plantingMgr && typeof plantingMgr.getPlantGroupAt === "function") {
      return plantingMgr.getPlantGroupAt(col, row);
    }
    if (board && Array.isArray(board.plants)) {
      const matched = board.plants.filter((p) => p && p.hp > 0 && p.col === col && p.row === row);
      return matched.length > 0 ? { plants: matched } : null;
    }
    return null;
  }

  // sub_f34cbc @ 0xf34cbc
  _hasTriggerableTargetInList(entities) {
    if (!Array.isArray(entities)) return false;
    for (let i = 0; i < entities.length; i++) {
      const ent = entities[i];
      if (!ent) continue;
      const teamFlags = Math.trunc(ent.u8_24 ?? 2);
      if ((teamFlags & 2) === 0) continue;
      const isZombie = typeof ent.isKindOf === "function" ? ent.isKindOf("Zombie") : Boolean(ent.isZombie || ent.hp > 0);
      if (isZombie) {
        const isHypno = Boolean(ent.hypnotized);
        const isPhaseEight = Math.trunc(ent.i32_b0 ?? 0) === 8;
        const isDying = Boolean(ent.dying || ent.dead || (typeof ent.hp === "number" && ent.hp <= 0));
        if (!isHypno && !isPhaseEight && !isDying) {
          return true;
        }
      }
      const isGridObstacle = typeof ent.hasPositiveHealth === "function" && ent.hasPositiveHealth();
      if (isGridObstacle) {
        return true;
      }
    }
    return false;
  }

  // sub_80cf74 @ 0x80cf74
  _findSupportingLilyPadAtCell(col, row, board) {
    const items = Array.isArray(board?.gridItems) ? board.gridItems : [];
    for (let i = 0; i < items.length; i++) {
      const item = items[i];
      if (!item || item === this || item.destroyed) continue;
      const ic = Math.trunc(item.i32_120 ?? item.col ?? -1);
      const ir = Math.trunc(item.i32_124 ?? item.row ?? -1);
      if (ic === col && ir === row) {
        if ((typeof item.isKindOf === "function" && item.isKindOf("GridItemLilyPad")) || item.gridType === "lilypad") {
          return item;
        }
      }
    }
    return null;
  }

  // sub_78dc64 @ 0x78dc64
  _acquireDebugFontResource(board) {
    return board?.debugFont || { name: "DebugFont", size: 12 };
  }

  // sub_6d0e88 @ 0x6d0e88
  _projectDebugCoord(_board, coordValue, fallbackOffset) {
    return Number.isFinite(coordValue) ? coordValue : Number(fallbackOffset ?? 0);
  }

  // sub_14d5764 @ 0x14d5764
  _formatSeedLevelString(fmt, levelVal, masteryVal) {
    let idx = 0;
    const args = [Math.trunc(levelVal), Math.trunc(masteryVal)];
    return String(fmt).replace(/%i/g, () => String(args[idx++] ?? 0));
  }

  // sub_14cfd1c @ 0x14cfd1c
  _toWideDisplayString(narrowStr) {
    return String(narrowStr ?? "");
  }

  // sub_153bc90 @ 0x153bc90
  _buildIndexedColorPreset(presetIndex) {
    const idx = Math.trunc(presetIndex);
    if (idx === 5) {
      return { r: 255, g: 255, b: 0, a: 255 };
    }
    return { r: 255, g: 255, b: 255, a: 255 };
  }

  // sub_16b3724 @ 0x16b3724
  _renderFormattedDebugLabel(font, gfx, text, color, x, y) {
    if (gfx && typeof gfx.fillText === "function") {
      gfx.fillStyle = `rgba(${color.r},${color.g},${color.b},${color.a / 255})`;
      gfx.fillText(text, x, y);
      return 1;
    }
    return font ? 0 : 0;
  }

  // sub_f04740 @ 0xf04740
  _createPopAnimCommandDelegate(targetWeak, methodName) {
    return {
      target: targetWeak,
      methodName: String(methodName),
      resolved: true,
      invoke: (rig, cmd, board) => this.onPopAnimCommand(rig, cmd, board),
    };
  }

  // sub_9dbc40 @ 0x9dbc40
  _bindRigCommandDelegate(rig, delegate) {
    if (rig && typeof rig === "object") {
      rig.commandDelegate = delegate;
    }
    return delegate;
  }

  // sub_644574 @ 0x644574
  _copyDamageTagVector(destList, srcList) {
    const out = Array.isArray(destList) ? destList.slice() : [];
    if (Array.isArray(srcList)) {
      for (let i = 0; i < srcList.length; i++) {
        out.push(String(srcList[i]));
      }
    }
    return out;
  }

  // sub_603560 @ 0x603560
  _cloneStringTagList(srcList) {
    return Array.isArray(srcList) ? srcList.map((item) => String(item)) : [];
  }

  canStackPlantOnTile() {
    return true;
  }

  getTargetPriorityScore() {
    return 400110;
  }
}

RtClassRegistry.registerOopClass("GridItemBombegranateSeeds", GridItemBombegranateSeeds, "GridItemAnimation", GridItemBombegranateSeeds.binaryMetadata);
export default GridItemBombegranateSeeds;
