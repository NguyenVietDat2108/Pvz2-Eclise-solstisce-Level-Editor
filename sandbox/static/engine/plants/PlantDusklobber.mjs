/**
 * PlantDusklobber.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDusklobber.
 * RTTI Inheritance: PlantDusklobber -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245ab68 (121 virtual slots)
 * Bound Solstice Entities: dusklobber
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class DusklobberProps {
  constructor(raw = null) {
    this.ProjectileTimeOfFlight = Number(raw?.ProjectileTimeOfFlight ?? 1.2);
    this.ProjectileLobHeight = Number(raw?.ProjectileLobHeight ?? 350.0);
    this.PlantfoodProjectilesToFire = Number(raw?.PlantfoodProjectilesToFire ?? 4);
  }
}

export class PlantDusklobber extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ab68",
    virtualSlotCount: 121,
    rttiChain: ["PlantDusklobber", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plant) {
    super(plant);
    this.m_timesSpecialFired = 0;
    this.i32_10 = 0;
  }

  // sub_e970c8 @ 0xe970c8
  getDusklobberProps() {
    // sub_e970c8 (0xe970c8): resolves Plant::m_propertySheet (+0x138) via rt_dynamic_cast<DusklobberProps>
    const p = this.m_plant;
    const raw = (p && (p.props || p.propertySheet || p.m_propertySheet)) || null;
    if (raw instanceof DusklobberProps) return raw;
    return new DusklobberProps(raw);
  }

  // sub_127bbdc @ 0x127bbdc
  updateDusklobberInternal(plant) {
    // sub_127bbdc (0x127bbdc): checks whether plant is currently shadow-powered (Moonflower aura or Conceal-mint boost)
    const p = plant || this.m_plant;
    if (!p) return false;
    return Boolean(p.isShadowPowered || p.shadowPowered || p._shadowPoweredByMint);
  }

  // sub_e968a0 @ 0xe968a0
  updateDusklobberInternalSecondary() {
    // sub_e968a0 (0xe968a0): queries shadow-powered status (0x127bbdc) and updates PlantAnimRig_Dusklobber state (0xe98108)
    const p = this.m_plant;
    const powered = this.updateDusklobberInternal(p);
    if (p) {
      p._dusklobberPoweredState = powered ? "powered" : "unpowered";
    }
    return false;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(targetRef) {
    // sub_5d8abc (0x5d8abc): checks whether RtWeakPtr<BoardEntity> is non-null and resolves to a live entity
    return Boolean(targetRef && (targetRef.hp === undefined || targetRef.hp > 0));
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(holder, nextVal) {
    // sub_14d91c8 (0x14d91c8): assigns RtWeakPtr handle
    if (holder && typeof holder === "object") {
      holder.ref = nextVal || null;
    }
    return nextVal || null;
  }

  // sub_c36fe4 @ 0xc36fe4
  isZombieEntityInstance(entity) {
    // sub_c36fe4 (0xc36fe4): Zombie RtClass descriptor / RTTI check
    return Boolean(entity && !entity.isGridTarget && !entity.destructible && entity.isZombie !== false);
  }

  // sub_8051ec @ 0x8051ec
  resolveEcGridItemRTTI(entity) {
    // sub_8051ec (0x8051ec): GridItem RtClass descriptor / RTTI check
    return Boolean(entity && (entity.isGridTarget || entity.destructible || entity.isGridItem));
  }

  // sub_e9651c @ 0xe9651c
  findDusklobberTargetZombie(laneOffset, board = null) {
    // sub_e9651c (0xe9651c): finds best zombie (vfunc_21) or destructible grid item (vfunc_24) in row (p.row + laneOffset)
    const p = this.m_plant;
    if (!p) return null;
    const baseRow = Number(p.row ?? 0) | 0;
    const targetRow = baseRow + (laneOffset | 0);
    if (targetRow < 0 || targetRow >= 5) return null;
    const b = board || p.board || null;
    const plantX = Number(p.x ?? ((Number(p.col ?? 0) << 6) + 232));
    let bestZombie = null;
    let bestZDist = Infinity;
    if (b && Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
        if ((z.row | 0) !== targetRow) continue;
        const zx = Number(z.x ?? 0);
        if (zx < plantX - 16) continue;
        const dist = zx - plantX;
        if (dist < bestZDist) {
          bestZDist = dist;
          bestZombie = z;
        }
      }
    }
    if (this.resolveWeakPtr(bestZombie)) return bestZombie;

    let bestGrid = null;
    let bestGDist = Infinity;
    if (b && Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (!g || !g.destructible || g.hp <= 0 || (g.row | 0) !== targetRow) continue;
        const gx = Number(g.worldX ?? (((g.col | 0) << 6) + 232));
        if (gx < plantX) continue;
        const dist = gx - plantX;
        if (dist < bestGDist) {
          bestGDist = dist;
          bestGrid = g;
        }
      }
    }
    return bestGrid;
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant, target, actionIdx = 0, board = null) {
    // sub_1276144 (0x1276144): instantiates projectile for Plant weapon action slot
    const p = plant || this.m_plant;
    return {
      owner: p,
      target: target || null,
      actionIdx: actionIdx | 0,
      x: Number(p?.x ?? (((p?.col ?? 0) << 6) + 232)),
      y: Number(p?.y ?? ((p?.row ?? 0) * 76 + 222)),
      z: Number(p?.z ?? 0),
      flags: 0,
      lobHeight: 350.0,
      timeOfFlight: 1.2,
      targetPos: null,
      board: board || p?.board || null,
    };
  }

  // sub_e96e98 @ 0xe96e98
  updateDusklobberInternalTertiary(proj, targetPos, lobVarScale = 0.0, tofVarScale = 0.0) {
    // sub_e96e98 (0xe96e98): samples MT19937 (0x14ceebc) uniform {Min: 0, Max: prop * varScale} jitter and calls sub_ca2d50
    const props = this.getDusklobberProps();
    const hSpan = props.ProjectileLobHeight * Number(lobVarScale || 0);
    const tSpan = props.ProjectileTimeOfFlight * Number(tofVarScale || 0);
    const hMin = Math.min(hSpan, 0.0);
    const hMax = Math.max(hSpan, 0.0);
    const tMin = Math.min(tSpan, 0.0);
    const tMax = Math.max(tSpan, 0.0);
    const hJitter = hMin + (hMax - hMin) * Math.random();
    const tJitter = tMin + (tMax - tMin) * Math.random();
    if (proj) {
      proj.targetPos = targetPos;
      proj.lobHeight = props.ProjectileLobHeight + hJitter;
      proj.timeOfFlight = props.ProjectileTimeOfFlight + tJitter;
    }
    return proj;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, soundName) {
    // sub_10b0608 (0x10b0608): triggers audio event on Plant entity
    const p = plant || this.m_plant;
    if (p && p.board && typeof p.board.playSound === "function") {
      p.board.playSound(soundName);
    }
    return soundName;
  }

  // sub_e97944 @ 0xe97944
  findDusklobberTargetZombieSecondary(board = null) {
    // sub_e97944 (0xe97944): scans rows 0..4 and cols 8..plant.col, counting valid zombies (0xc36fe4) and grid items (0x8051ec)
    // per cell (0x9b15a0) and inserting scored cells {score, col, row} sorted by target density
    const p = this.m_plant;
    const minCol = Math.max(0, Math.min(8, Number(p?.col ?? 0) | 0));
    const b = board || p?.board || null;
    const zombies = (b && Array.isArray(b.zombies)) ? b.zombies : [];
    const gridItems = (b && Array.isArray(b.gridItems)) ? b.gridItems : [];
    const entries = [];
    for (let row = 0; row <= 4; row++) {
      for (let col = 8; col >= minCol; col--) {
        const cellX0 = (col << 6) + 200;
        const cellX1 = cellX0 + 64;
        let score = 0;
        for (let zi = 0; zi < zombies.length; zi++) {
          const z = zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || (z.row | 0) !== row) continue;
          const zx = Number(z.x ?? 0);
          if (zx >= cellX0 && zx < cellX1) score++;
        }
        for (let gi = 0; gi < gridItems.length; gi++) {
          const g = gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || (g.col | 0) !== col || (g.row | 0) !== row) continue;
          score++;
        }
        entries.push({ score, col, row });
      }
    }
    entries.sort((a, bCell) => a.score - bCell.score);
    return entries;
  }

  // sub_102d29c @ 0x102d29c
  updateDusklobberInternalQuaternary(treeList) {
    // sub_102d29c (0x102d29c): std::_Rb_tree node cleanup helper
    if (Array.isArray(treeList)) treeList.length = 0;
    return 0;
  }

  // sub_1037e9c @ 0x1037e9c
  appendDusklobberEntry(dstBucket, cellEntry) {
    // sub_1037e9c (0x1037e9c): inserts scored cell candidate into bucket map
    if (Array.isArray(dstBucket) && cellEntry) dstBucket.push(cellEntry);
    return dstBucket;
  }

  // sub_e97c24 @ 0xe97c24
  updateDusklobberInternalPhaseFive(candidates) {
    // sub_e97c24 (0xe97c24): selects highest-density target cell (sampling uniformly via MT19937 {Min, Max} among top ties)
    if (!Array.isArray(candidates) || candidates.length === 0) {
      return { col: 5, row: Number(this.m_plant?.row ?? 2) | 0 };
    }
    let maxScore = -1;
    for (let i = 0; i < candidates.length; i++) {
      if (candidates[i].score > maxScore) maxScore = candidates[i].score;
    }
    const ties = candidates.filter((c) => c.score === maxScore);
    const chosen = ties[Math.floor(Math.random() * ties.length)];
    const idx = candidates.indexOf(chosen);
    if (idx >= 0) candidates.splice(idx, 1);
    return chosen;
  }

  // sub_e97224 @ 0xe97224
  updateDusklobberInternalPhaseSix(targetX, targetY, targetZ = 0.0, board = null) {
    // sub_e97224 (0xe97224): spawns PF projectile (0x1276144), creates/refreshes "dusklobberflower" GridItem at impact cell,
    // offsets launch origin by MT19937 {Min: 0, Max: 19} jitter, and configures lob trajectory via sub_e96e98(..., 1.0, 0.15)
    const p = this.m_plant;
    const b = board || p?.board || null;
    if (p) p.activeWeaponActionIdx = 1;
    const proj = this.firePlantProjectileAt(p, null, 1, b);
    const col = Math.max(0, Math.min(8, Math.floor((targetX - 200.0) * 0.015625)));
    const row = Math.max(0, Math.min(4, Math.floor((targetY - 160.0) / 76.0)));
    proj.flags |= 0x1000;
    proj.impactGridItemType = "dusklobberflower";
    proj.impactCol = col;
    proj.impactRow = row;
    // MT19937 uniform integer range {Min: 0, Max: 19} (rodata 0x1bf79e0)
    proj.x += Math.floor(Math.random() * 20) - 9;
    proj.y += Math.floor(Math.random() * 20) - 9;
    this.updateDusklobberInternalTertiary(proj, { x: targetX, y: targetY, z: targetZ }, 1.0, 0.15);
    if (p) p.activeWeaponActionIdx = -1;
    return proj;
  }

  // vfunc_7 @ 0xe9689c
  initPlantFramework(board = null) {
    this.m_timesSpecialFired = 0;
    this.i32_10 = 0;
    return this.updateDusklobberInternalSecondary(board);
  }

  // vfunc_16 @ 0xe976f0
  setupPlantAnimRig(board = null) {
    const props = this.getDusklobberProps();
    const count = props.PlantfoodProjectilesToFire | 0;
    if (count <= 0) return 0;
    const scoredTree = this.findDusklobberTargetZombieSecondary(board);
    const spawned = [];
    for (let i = 0; i < count; i++) {
      const bucket = [];
      for (let j = 0; j < scoredTree.length; j++) {
        this.appendDusklobberEntry(bucket, scoredTree[j]);
      }
      const picked = this.updateDusklobberInternalPhaseFive(bucket);
      const chosenIdx = scoredTree.indexOf(picked);
      if (chosenIdx >= 0) scoredTree.splice(chosenIdx, 1);
      this.updateDusklobberInternalQuaternary(bucket);
      const tx = ((picked.col | 0) << 6) + 232.0;
      const ty = (picked.row | 0) * 76.0 + 222.0;
      spawned.push(this.updateDusklobberInternalPhaseSix(tx, ty, 0.0, board));
      this.i32_10 = (this.i32_10 + 1) | 0;
      this.m_timesSpecialFired = this.i32_10;
    }
    this.updateDusklobberInternalQuaternary(scoredTree);
    return spawned.length;
  }

  // vfunc_18 @ 0xe96a58
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const inPf = Boolean(
      (typeof this.vfunc_39 === "function" && this.vfunc_39()) ||
      (this.m_plant && this.m_plant.pfTimer > 0)
    );
    if (inPf) {
      this.setupPlantAnimRig(board);
      return null;
    }
    let lastProj = null;
    const powered = this.updateDusklobberInternal(this.m_plant);
    for (let laneOffset = -1; laneOffset <= 1; laneOffset++) {
      if (laneOffset !== 0 && !powered) continue;
      const found = this.findDusklobberTargetZombie(laneOffset, board);
      if (!this.resolveWeakPtr(found)) continue;
      let tx = 0.0;
      let ty = 0.0;
      let tz = 0.0;
      if (this.isZombieEntityInstance(found)) {
        const rectX = Number(found.hitX ?? found.x ?? 0);
        const rectW = Number(found.hitW ?? 36);
        const rectY = Number(found.hitY ?? found.y ?? 0);
        const rectH = Number(found.hitH ?? 0);
        tx = rectX + rectW * 0.5;
        ty = rectY + rectH;
        tz = Number(found.z ?? 0);
      } else if (this.resolveEcGridItemRTTI(found)) {
        tx = Number(found.worldX ?? (((found.col | 0) << 6) + 232));
        ty = Number(found.worldY ?? ((found.row | 0) * 76 + 222));
        tz = 0.0;
      } else {
        continue;
      }
      const proj = this.firePlantProjectileAt(this.m_plant, found, actionIdx, board);
      this.updateDusklobberInternalTertiary(proj, { x: tx, y: ty, z: tz }, 0.1, 0.1);
      lastProj = proj;
    }
    if (lastProj) {
      this.playSoundEvent(this.m_plant, "Play_Pepperpult_Throw");
    }
    return lastProj;
  }

  // sub_7c71e0 @ 0x7c71e0: PlantFramework::vfunc_33 base expiration check
  invokeBaseUpdatePlantExpiration(actionIdx = 0, board = null) {
    if (typeof super.updatePlantExpiration === "function") {
      return Boolean(super.updatePlantExpiration(actionIdx, board));
    }
    const active = Boolean(this.m_plant && this.m_plant.pfTimer > 0);
    if (active && typeof this.vfunc_59 === "function") {
      this.vfunc_59();
    }
    return active;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    if (this.m_plant) {
      this.m_plant.pfTimer = 0;
    }
    return 0;
  }

  // sub_7c9038 @ 0x7c9038: PlantFramework::vfunc_75 base trigger rect computation
  invokeBaseGetWeaponActionTriggerRect(actionIdx = 0, rect = null) {
    if (typeof super.getWeaponActionTriggerRect === "function") {
      super.getWeaponActionTriggerRect(actionIdx, rect);
    }
    return rect;
  }

  // vfunc_33 @ 0xe963a0
  updatePlantExpiration(actionIdx = 0, board = null) {
    if ((actionIdx | 0) === 1) {
      // Delegates to PlantFramework_vfunc_33_0x7c71e0
      return this.invokeBaseUpdatePlantExpiration(actionIdx, board);
    }
    const holder = { ref: null };
    this.assignWeakPtr(holder, this.findDusklobberTargetZombie(0, board));
    if (this.resolveWeakPtr(holder.ref)) {
      if (typeof this.vfunc_59 === "function") this.vfunc_59();
      return true;
    }
    if (this.updateDusklobberInternal(this.m_plant)) {
      const upHolder = { ref: null };
      const downHolder = { ref: null };
      this.assignWeakPtr(upHolder, this.findDusklobberTargetZombie(-1, board));
      this.assignWeakPtr(downHolder, this.findDusklobberTargetZombie(1, board));
      if (this.resolveWeakPtr(upHolder.ref) || this.resolveWeakPtr(downHolder.ref)) {
        if (typeof this.vfunc_59 === "function") this.vfunc_59();
        return true;
      }
    }
    return false;
  }

  // vfunc_36 @ 0xe96a54
  updatePlantAbility(board = null) {
    this.updateDusklobberInternalSecondary(board);
    return false;
  }

  // vfunc_40 @ 0xe96390
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe96398
  activatePlantFood(board, ctx) {
    // Resets m_timesSpecialFired (+0x10) and delegates to PlantFramework_vfunc_41_0x7c8834
    this.i32_10 = 0;
    this.m_timesSpecialFired = 0;
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0xe98104
  onPlantFoodEnded(board = null) {
    // Delegates to PlantFramework_vfunc_42_0x7c8cc4
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_75 @ 0xe96848
  getWeaponActionTriggerRect(actionIdx = 0, outRect = null) {
    // Calls PlantFramework_vfunc_75_0x7c9038 then expands trigger box to 3 lanes (mHeight=228, mY-=76) when shadow-powered
    const p = this.m_plant;
    const baseCol = Number(p?.col ?? 0) | 0;
    const baseRow = Number(p?.row ?? 0) | 0;
    const rect = outRect || {
      mX: (baseCol << 6) + 200,
      mY: baseRow * 76 + 160,
      mWidth: (9 - baseCol) * 64,
      mHeight: 76,
    };
    this.invokeBaseGetWeaponActionTriggerRect(actionIdx, rect);
    if ((actionIdx | 0) === 0 && this.updateDusklobberInternal(p)) {
      rect.mHeight = 228;
      rect.mY -= 76;
    }
    return rect;
  }
}

RtClassRegistry.registerOopClass("PlantDusklobber", PlantDusklobber, "PlantFramework", PlantDusklobber.binaryMetadata);
export default PlantDusklobber;
