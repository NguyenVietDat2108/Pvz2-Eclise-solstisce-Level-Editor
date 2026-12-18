/**
 * PlantLilyPad.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLilyPad.
 * RTTI Inheritance: PlantLilyPad -> PlantFramework -> Sexy::RtObject
 * Virtual Table Size: 121 virtual slots
 * Bound Solstice Entities: lilypad
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// GRIDITEMPROPS.json GridItemLilyPadDefault.PlantsWhichCannotBePlantedOnLilypads includelist
const LILYPAD_FORBIDDEN_OCCUPANTS = new Set([
  "spikeweed",
  "spikerock",
  "potatomine",
  "custom_potatomine",
  "cactus",
  "celerystalker",
  "iz_celerystalker",
  "primalpotatomine",
  "custom_primalpotatomine",
  "escaperoot",
  "escaperoot_sos",
  "spearmint",
  "snappea",
  "olivepit",
  "teleportatomine",
  "levitater",
]);

// sub_ded33c (0xded33c): rodata 0x1bf7940 {0, -1, 0, 1} & 0x1bf7950 {1, 0, -1, 0} -> 4 orthogonal cross offsets
const LILYPAD_CROSS_OFFSETS = Object.freeze([
  [0, -1],
  [0, 1],
  [1, 0],
  [-1, 0],
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveLilyPadProps(board, p, tierProps = null) {
  if (tierProps && typeof tierProps === "object") return tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppFindExistingPadAt(board, col, row) {
  // sub_80cf74 (0x80cf74): searches board grid cell (col, row) for an existing GridItemLilyPad (0xdedb94)
  if (!board || !Array.isArray(board.plants)) return null;
  for (let i = 0; i < board.plants.length; i++) {
    const op = board.plants[i];
    if (!op || op.isDead || op.hp <= 0 || op.col !== col || op.row !== row) continue;
    const fw = op.frameworkChain || [];
    if (op.isPad || String(op.id || "").toLowerCase() === "lilypad" || fw.includes("PlantLilyPad")) {
      return op;
    }
  }
  return null;
}

function cppCanPlaceCrossLilyPadAt(board, parentPad, nc, nr) {
  // sub_9ba7f4 (0x9ba7f4) + GRIDITEMPROPS.json GridItemLilyPadDefault.PlantsWhichCannotBePlantedOnLilypads
  if (!board || !parentPad) return false;
  const cols = Number(board.COLS || 9);
  const rows = Number(board.ROWS || 5);
  if (nc < 0 || nc >= cols || nr < 0 || nr >= rows) return false;

  if (typeof board.tideCol === "number" && parentPad.col >= board.tideCol && nc < board.tideCol) {
    return false;
  }
  if (cppFindExistingPadAt(board, nc, nr)) {
    return false;
  }

  if (Array.isArray(board.plants)) {
    for (let i = 0; i < board.plants.length; i++) {
      const occ = board.plants[i];
      if (!occ || occ.isDead || occ.hp <= 0 || occ.col !== nc || occ.row !== nr) continue;
      const occId = String(occ.id || occ.typeName || "").toLowerCase();
      if (LILYPAD_FORBIDDEN_OCCUPANTS.has(occId)) {
        return false;
      }
    }
  }

  const pid = String(parentPad.id || "lilypad");
  const tier = Number(parentPad.tier || 1);
  if (typeof board.canPlacePlant === "function") {
    return Boolean(board.canPlacePlant(pid, nc, nr, tier));
  }
  if (typeof board.canPlantAt === "function") {
    return Boolean(board.canPlantAt(nc, nr, pid));
  }
  return true;
}

function cppMaterializeOrthogonalCrossPads(board, p, gridPad) {
  // sub_ded33c (0xded33c): materialize up to 4 orthogonal cross pads or heal existing orthogonal pads to full maxHp
  if (!board || !p || !Array.isArray(board.plants) || !board.plants.includes(p)) return;
  const pid = String(p.id || "lilypad");
  const tier = Number(p.tier || 1);
  for (let di = 0; di < LILYPAD_CROSS_OFFSETS.length; di++) {
    const nc = p.col + LILYPAD_CROSS_OFFSETS[di][0];
    const nr = p.row + LILYPAD_CROSS_OFFSETS[di][1];
    const existingPad = cppFindExistingPadAt(board, nc, nr);
    if (existingPad) {
      // 0xded33c lines 445-450: sub_80cf74 (0x80cf74) heals existing GridItemLilyPad to full maxHp with 0.75s scale bounce
      existingPad.hp = Math.max(1, Number(existingPad.maxHp || 300));
      existingPad._emergeScaleDur = 0.75;
      existingPad._emergeScaleElapsed = 0;
      existingPad._pfSpawnGlowDur = 0.42;
      existingPad._pfSpawnGlowElapsed = 0;
      existingPad._skipSpawnTimerTickOnce = true;
      if (existingPad._linkedGridPad) {
        existingPad._linkedGridPad.hp = existingPad.hp;
      }
      continue;
    }

    if (!cppCanPlaceCrossLilyPadAt(board, p, nc, nr)) continue;

    let newPad = null;
    if (typeof board.spawnPlant === "function") {
      const prevSuppress = Boolean(board._suppressPlantingSplatOnce);
      board._suppressPlantingSplatOnce = true;
      board.spawnPlant(pid, nc, nr, tier, false, false, false, false, Boolean(p.isImitated));
      board._suppressPlantingSplatOnce = prevSuppress;
      newPad = cppFindExistingPadAt(board, nc, nr);
    } else if (typeof board.placePlant === "function") {
      newPad = board.placePlant(pid, nc, nr, tier, { silent: true });
    }
    if (newPad) {
      // 0xded33c lines 429-435: copy sunCost (+0x160), m_isDuplicate (+0x140 = 1), maxHp/hp (+0x11c/+0x118), and 0.75s emerge bounce (sub_806ab4 @ 0x806ab4)
      newPad.maxHp = Math.max(1, Number(p.maxHp || newPad.maxHp || 300));
      newPad.hp = newPad.maxHp;
      newPad._isDuplicate = true;
      newPad._emergeScaleDur = 0.75;
      newPad._emergeScaleElapsed = 0;
      newPad._pfSpawnGlowDur = 0.42;
      newPad._pfSpawnGlowElapsed = 0;
      newPad._skipSpawnTimerTickOnce = true;
      newPad._ccSkipBlendOnce = true;
      if (newPad._linkedGridPad) {
        newPad._linkedGridPad.m_isDuplicate = true;
        newPad._linkedGridPad.maxHp = newPad.maxHp;
        newPad._linkedGridPad.hp = newPad.hp;
        newPad._linkedGridPad.sunCost = gridPad.sunCost;
      }
      gridPad.m_PFSpawnedPads.push(newPad);
    }
  }
}

function cppExecuteGridItemLilyPadPlantFood(self, board, gridPad, _prof, tierProps) {
  // sub_ded33c (0xded33c): GridItemLilyPad Plant Food cross expansion, full heal, Play_FoodApply, and POPANIM_EFFECTS_PLANTFOOD_FX
  const p = cppResolvePlantEntity(self);
  if (!p || !board || !gridPad) return 0;

  const rawProps = cppResolveLilyPadProps(board, p, tierProps);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id || "lilypad") : null;
  const fallbackPfDur = Math.max(2.0, Number(rawProps.PlantFoodDurationSeconds || 65.0 / 30.0));
  const pfDurLp = rigApi && pam && typeof rigApi.getClipDuration === "function"
    ? rigApi.getClipDuration(pam, "plantfood", 65.0 / 30.0)
    : fallbackPfDur;

  p._pfClipSeq = [{ clip: "plantfood", dur: pfDurLp, loop: false }];
  p.pfTimer = pfDurLp;
  p.pfElapsed = 0;
  p._lilyPfGlowDur = 1.45;
  p.pfAnimClip = null;
  p.pfAnimTime = undefined;

  // 0xded33c lines 453-456: heal source pad to full maxHp, trigger 0.75s bounce, and play Wwise "Play_FoodApply" (sub_10b0608 @ 0x10b0608)
  p.hp = Math.max(1, Number(p.maxHp || 300));
  gridPad.maxHp = p.maxHp;
  gridPad.hp = p.hp;
  const alreadyPlayedPickupSfx = Array.isArray(board.splats) && board.splats.some(
    (sp) => sp && sp.pam === "POPANIM_EFFECTS_PLANTFOOD_PICKUP" && Number(sp.elapsed || 0) === 0
  );
  if (!alreadyPlayedPickupSfx && typeof board._playSfx === "function") {
    board._playSfx("Play_FoodApply");
  }

  // 0xded33c lines 462-510: spawn POPANIM_EFFECTS_PLANTFOOD_FX at scale 1.5f ("plantfood_on" -> "plantfood" 0.5s -> "plantfood_off")
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_FX");
  }
  if (Array.isArray(board.splats)) {
    const lawnX = Number(board.LAWN_X ?? 457);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);
    const fxX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const fxY = lawnY + (Number(p.row || 0) + 0.68) * cellH;
    board.splats.push({
      pam: "POPANIM_EFFECTS_PLANTFOOD_FX",
      clip: "plantfood",
      x: fxX,
      y: fxY,
      scale: 1.5,
      elapsed: 0,
      dur: 0.9,
      _fixedDuration: true,
    });
  }

  // Materialize orthogonal cross pads at 18f (0.60s) of POPANIM_PLANT_LILYPAD "plantfood"
  if (Array.isArray(board.pendingAmbushActions)) {
    board.pendingAmbushActions.push({
      rem: 18.0 / 30.0,
      fn: () => cppMaterializeOrthogonalCrossPads(board, p, gridPad),
    });
  } else if (typeof board.scheduleDelayedCallback === "function") {
    board.scheduleDelayedCallback(18.0 / 30.0, () => cppMaterializeOrthogonalCrossPads(board, p, gridPad));
  } else {
    cppMaterializeOrthogonalCrossPads(board, p, gridPad);
  }
  return 1;
}

export class PlantLilyPad extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2444ca8",
    virtualSlotCount: 121,
    rttiChain: ["PlantLilyPad", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["lilypad"],
    referencedClipsAndEvents: [
      "GridItemLilyPad",
      "POPANIM_EFFECTS_PLANTFOOD_FX",
      "plantfood_on",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantLilyPad") {
    super(plantEntity, className);
    this.m_gridPad = null;
  }

  // PlantLilyPad::vfunc_7 @ 0xdecfa0
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const b = board || p.m_board || null;
    if (b) p.m_board = b;

    const onBoard = typeof p.col === "number" && typeof p.row === "number" && p.col >= 0 && p.row >= 0;
    if (!onBoard) return 0;

    const rawProps = cppResolveLilyPadProps(b, p, tierProps);
    const maxHp = Math.max(1, Number(p.maxHp ?? (prof && prof.hp) ?? rawProps.Hitpoints ?? 300));
    const sunCost = Number((prof && prof.cost) ?? rawProps.Cost ?? 25);

    p.maxHp = maxHp;
    if (typeof p.hp !== "number" || p.hp <= 0 || p.hp > maxHp) {
      p.hp = maxHp;
    }
    p.isPad = true;
    p.multiPlantLayerSlot = "ground";
    p._canFireWeaponAction = Boolean(this.canFireWeaponAction());

    // 0xdecfa0: bind GridItemLilyPad backing state (+0x10) with synced Hitpoints (+0x118/+0x11c) and sunCost (+0x160)
    this.m_gridPad = {
      gridClass: "GridItemLilyPad",
      typeName: "lilypad",
      col: p.col,
      row: p.row,
      maxHp,
      hp: p.hp,
      sunCost,
      m_isDuplicate: Boolean(p._isDuplicate),
      m_PFSpawnedPads: [],
    };
    p._linkedGridPad = this.m_gridPad;
    return 1;
  }

  // PlantLilyPad::vfunc_41 @ 0xded298
  activatePlantFood(board = null, prof = null, tierProps = null) {
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!this.m_gridPad && p) {
      this.initPlantFramework(b, prof, tierProps);
    }
    if (this.m_gridPad && this.m_gridPad.gridClass === "GridItemLilyPad") {
      return cppExecuteGridItemLilyPadPlantFood(this, b, this.m_gridPad, prof, tierProps);
    }
    return 0;
  }

  // PlantLilyPad::vfunc_60 @ 0x1011fa4
  canBeTargetedByZombieEat(_board = null, _zombie = null) {
    return 0;
  }

  // PlantLilyPad::vfunc_76 @ 0x1011fac
  canFireWeaponAction() {
    return 1;
  }

  // PlantLilyPad::vfunc_87 @ 0x1011fb4
  isPlantUntargetableLow(_board = null) {
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantLilyPad } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
