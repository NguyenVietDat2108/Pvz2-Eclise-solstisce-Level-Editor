/**
 * PlantLilyPad.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLilyPad.
 * RTTI Inheritance: PlantLilyPad -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2444ca8 (121 virtual slots)
 * Bound Solstice Entities: lilypad
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantLilyPad extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2444ca8",
    virtualSlotCount: 121,
    rttiChain: ["PlantLilyPad", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["lilypad"],
    referencedClipsAndEvents: ["GridItemLilyPad"],
  });

  constructor(plant) {
    super(plant);
    this.ptr_10 = null;
  }

  // sub_127323c @ 0x127323c
  isOwningPlantOnBoard(plant) {
    // sub_127323c (0x127323c): reads Plant +0xc0 active board-placement flag (false when preview / SeedChooser)
    const p = plant || this.m_plant;
    if (!p) return 0;
    if (p.isPreview || p.inSeedChooser) return 0;
    return p.onBoard !== false ? 1 : 0;
  }

  // sub_5d08ec @ 0x5d08ec
  updateLilyPadInternal(typeDir, typeName) {
    // sub_5d08ec (0x5d08ec): looks up GridItemType ("lilypad" -> GridItemLilyPad) in ObjectTypeDirectory<GridItemType>
    const key = String(typeName || "lilypad").toLowerCase();
    if (typeDir && typeof typeDir.get === "function") {
      return typeDir.get(key) || { key, className: "GridItemLilyPad" };
    }
    return { key, className: "GridItemLilyPad" };
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board = null) {
    // sub_ce4d8c (0xce4d8c): resolves active Board instance (*(0x2593760) + 0x9a8)
    return board || (this.m_plant && this.m_plant.board) || null;
  }

  // sub_aa2550 @ 0xaa2550
  appendLilyPadEntry(board, gridItemType, col, row) {
    // sub_aa2550 (0xaa2550): spawns GridItemLilyPad at grid (col, row) with world coords (col*64+232, row*76+222)
    const c = Number(col ?? 0) | 0;
    const r = Number(row ?? 0) | 0;
    const gridPad = {
      rttiClass: "GridItemLilyPad",
      gridType: gridItemType?.key || "lilypad",
      col: c,
      row: r,
      worldX: (c << 6) + 232,
      worldY: r * 76 + 222,
      hp: 300,
      maxHp: 300,
      plantFoodTierData: null,
      spawnedChildren: [],
    };
    if (board && Array.isArray(board._lilyPadGridProxies)) {
      board._lilyPadGridProxies.push(gridPad);
    }
    return gridPad;
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(plant) {
    // sub_8aeb28 (0x8aeb28): detaches and retires temporary Plant entity after converting into GridItemLilyPad
    if (plant && plant._convertToGridItemOnly) {
      plant._convertedToGridItemLilyPad = true;
    }
    return 0;
  }

  // sub_ded33c @ 0xded33c
  spawnEffectsPlantfoodFxEffect(gridPad, board = null) {
    // sub_ded33c (0xded33c): GridItemLilyPad Plant Food handler — spawns cross-adjacent GridItemLilyPad instances
    // at offsets (0,-1), (0,1), (1,0), (-1,0) where placeable and heals parent GridItemLilyPad to maxHp (+0x11c -> +0x118).
    if (!gridPad) return 0;
    gridPad.hp = gridPad.maxHp;
    const b = this.getActiveBoard(board);
    const typeDesc = this.updateLilyPadInternal(null, "lilypad");
    const offsets = [[0, -1], [0, 1], [1, 0], [-1, 0]];
    let spawned = 0;
    for (let i = 0; i < offsets.length; i++) {
      const nc = (gridPad.col | 0) + offsets[i][0];
      const nr = (gridPad.row | 0) + offsets[i][1];
      if (nc < 0 || nc >= 9 || nr < 0 || nr >= 5) continue;
      if (b && typeof b.canPlacePlant === "function" && !b.canPlacePlant("lilypad", nc, nr, 1)) {
        continue;
      }
      const childPad = this.appendLilyPadEntry(b, typeDesc, nc, nr);
      childPad.maxHp = gridPad.maxHp;
      childPad.hp = gridPad.maxHp;
      if (Array.isArray(gridPad.spawnedChildren)) {
        gridPad.spawnedChildren.push(childPad);
      }
      spawned++;
    }
    return spawned;
  }

  // vfunc_7 @ 0xdecfa0
  initPlantFramework(board = null) {
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const row = Number(p?.row ?? 0) | 0;
    const col = Number(p?.col ?? 0) | 0;
    const gridType = this.updateLilyPadInternal(null, "lilypad");
    const b = this.getActiveBoard(board);
    const gridPad = this.appendLilyPadEntry(b, gridType, col, row);
    const sheetMaxHp = Number(p?.maxHp ?? p?.props?.Hitpoints ?? 300);
    gridPad.maxHp = sheetMaxHp;
    gridPad.hp = sheetMaxHp;
    this.releaseEffectHandle(p);
    this.ptr_10 = gridPad;
    if (gridPad.rttiClass === "GridItemLilyPad") {
      gridPad.plantFoodTierData = p?.tier ?? 1;
    }
    return 1;
  }

  // vfunc_41 @ 0xded298
  activatePlantFood(board, ctx) {
    if (ctx && ctx.p) {
      const { COLS, ROWS } = getApkShared();
      const { p, pam, rigApi } = ctx;
      p.hp = p.maxHp;
      const pfDurLp = (rigApi && pam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood", 65.0 / 30.0)
        : (65.0 / 30.0);
      p._pfClipSeq = [{ clip: "plantfood", dur: pfDurLp, loop: false }];
      p.pfTimer = pfDurLp;
      p.pfElapsed = 0;
      p._lilyPfGlowDur = 1.45;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
      // Real PvZ2 PlantLilyPad PF: parent Lily Pad glows brightly while vibrating and materializing
      // up to 4 orthogonal cross Lily Pads at 18f (0.60s), with zero surfer water-splash foam.
      board.pendingAmbushActions.push({
        rem: 18.0 / 30.0,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          const parentOnWater = p.col >= board.tideCol;
          const crossDirs = [[-1, 0], [1, 0], [0, -1], [0, 1]];
          for (let di = 0; di < crossDirs.length; di++) {
            const nc = p.col + crossDirs[di][0];
            const nr = p.row + crossDirs[di][1];
            if (nc < 0 || nc >= COLS || nr < 0 || nr >= ROWS) continue;
            if (parentOnWater && nc < board.tideCol) continue;
            const existingPad = board.plants.find((op) => op && op.col === nc && op.row === nr && op.isPad);
            if (existingPad) {
              existingPad.hp = existingPad.maxHp;
              existingPad._pfSpawnGlowDur = 0.42;
              existingPad._pfSpawnGlowElapsed = 0;
              existingPad._skipSpawnTimerTickOnce = true;
              continue;
            }
            if (!board.canPlacePlant(p.id, nc, nr, p.tier || 1)) continue;
            board._suppressPlantingSplatOnce = true;
            const spawnedOk = board.spawnPlant(p.id, nc, nr, p.tier || 1, false, false, false, false, Boolean(p.isImitated));
            board._suppressPlantingSplatOnce = false;
            if (spawnedOk) {
              const newPad = board.plants.find((op) => op && op.col === nc && op.row === nr && op.isPad);
              if (newPad) {
                newPad._emergeScaleDur = 0.34;
                newPad._emergeScaleElapsed = 0;
                newPad._pfSpawnGlowDur = 0.42;
                newPad._pfSpawnGlowElapsed = 0;
                newPad._skipSpawnTimerTickOnce = true;
                newPad._ccSkipBlendOnce = true;
              }
            }
          }
        },
      });
      return true;
    }

    const pad = this.ptr_10;
    if (pad && pad.rttiClass === "GridItemLilyPad") {
      return this.spawnEffectsPlantfoodFxEffect(pad, board);
    }
    return 0;
  }

  // vfunc_60 @ 0x1011fa4
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_76 @ 0x1011fac
  canFireWeaponAction() {
    return true;
  }

  // vfunc_87 @ 0x1011fb4
  isPlantUntargetableLow() {
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantLilyPad", PlantLilyPad, "PlantFramework", PlantLilyPad.binaryMetadata);
export default PlantLilyPad;
