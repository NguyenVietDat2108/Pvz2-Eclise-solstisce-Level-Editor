/**
 * PlantHeadbutterLettuce.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHeadbutterLettuce.
 * RTTI Inheritance: PlantHeadbutterLettuce -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442fe0 (121 virtual slots)
 * Bound Solstice Entities: headbutter
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY };
}

function cppResolveHeadbutterProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  const rawOd = p && p.obb && p.obb.props && p.obb.props.objdata;
  return (rawOd && typeof rawOd === "object") ? rawOd : {};
}

function cppGetPlantBoardCoords(p) {
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const bx = (p && typeof p.worldX === "number")
    ? (200.0 + ((p.worldX - lawnX) / cellW) * 64.0)
    : (200.0 + (Number((p && p.col) || 0) + 0.5) * 64.0);
  const rowVal = (p && p.cartRef && typeof p.cartRef.rowPos === "number")
    ? p.cartRef.rowPos
    : Number((p && p.row) || 0);
  const by = 160.0 + rowVal * 76.0 + 62.0;
  return { bx, by, rowVal };
}

function cppIsBiteableGridObstacle(board, gi) {
  if (!gi || (!gi.destructible || gi.hasDirectHitRect === false) || Number(gi.hp || 0) <= 0 || gi._linkedShieldPool) {
    return false;
  }
  const lowId = String(gi.id || gi.typeName || "").toLowerCase();
  if (lowId === "holoshield" || lowId === "moonflowershield") {
    return false;
  }
  if (board && typeof board._h4_getGridMeta === "function") {
    const gm = board._h4_getGridMeta(gi);
    if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) {
      return false;
    }
  }
  return true;
}

function cppFindMeleeZombieInHalf(self, board, p, isLeft) {
  // sub_fc5ebc (0xfc5ebc): queries actionIdx=0 half-rect via PlantHeadbutterLettuce::getWeaponActionTriggerRect (0xfc65a8)
  if (!board || !Array.isArray(board.zombies)) {
    return null;
  }
  const rect = self.getWeaponActionTriggerRect(0, isLeft, board);
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const minX = lawnX + ((rect.mX - 200.0) / 64.0) * cellW;
  const maxX = lawnX + ((rect.mX + rect.mWidth - 200.0) / 64.0) * cellW;
  const pFootX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  let best = null;
  let bestDist = Infinity;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row || !self.canTriggerAbilityNow(z)) continue;
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
    let overlaps = false;
    if (typeof board._getZombieCollisionRectBoard === "function") {
      const zr = board._getZombieCollisionRectBoard(z);
      if (zr && (zr.mX + zr.mWidth) >= rect.mX && zr.mX <= (rect.mX + rect.mWidth)) {
        overlaps = true;
      }
    } else if (z.x >= minX - 10.0 && z.x <= maxX + 10.0) {
      overlaps = true;
    }
    if (!overlaps) continue;
    const dist = Math.abs(z.x - pFootX);
    if (dist < bestDist) {
      bestDist = dist;
      best = z;
    }
  }
  return best;
}

function cppFindMeleeGridItemInHalf(board, p, isLeft) {
  // sub_fc5f84 (0xfc5f84): checks adjacent tile (col - 1 when left, col + 1 when right), then plant's own tile (col)
  if (!board || !Array.isArray(board.gridItems)) {
    return null;
  }
  const adjCol = Number(p.col || 0) + (isLeft ? -1 : 1);
  const candCols = [adjCol, Number(p.col || 0)];
  for (let ci = 0; ci < candCols.length; ci++) {
    const colCheck = candCols[ci];
    for (let i = 0; i < board.gridItems.length; i++) {
      const gi = board.gridItems[i];
      if (!gi || gi.row !== p.row || gi.col !== colCheck) continue;
      if (!cppIsBiteableGridObstacle(board, gi)) continue;
      return gi;
    }
  }
  return null;
}

function cppSpawnHeadbutterHitFx(board, p, isLeft) {
  // sub_fc5c20 (0xfc5c20): spawns centered Effect_PopAnim "POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX"
  // playing "animation" at (posX + 80, posY - 23) BU when !isLeft, or "animation02" at (posX - 80, posY - 23) BU when isLeft.
  if (!board || !Array.isArray(board.splats)) {
    return;
  }
  const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetLayoutMetrics();
  const bpxY = cellH / 76.0;
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const rowVal = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footY = lawnY + (rowVal + plantCellY) * cellH - (p.cartRef ? 8.0 : 0.0);
  const pamId = "POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX";
  const pamObj = typeof board._getPam === "function" ? board._getPam("popanim", pamId) : null;
  const clipKey = isLeft ? "animation02" : "animation";
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const dur = (rigApi && pamObj && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pamObj, clipKey, 18.0 / 30.0)
    : (18.0 / 30.0);
  board.splats.push({
    pam: pamId,
    clip: clipKey,
    x: footX + (isLeft ? -80.0 : 80.0) * boardToPx,
    y: footY - 23.0 * bpxY,
    pamAnchor: [200.0, 200.0],
    pamAnchorInPamUnits: true,
    scale: 1.0,
    elapsed: 0,
    dur,
    _fixedDuration: true,
  });
}

function cppDamageGridObstacle(board, gi, dmg) {
  if (!board || !gi || !Array.isArray(board.gridItems)) {
    return;
  }
  const idx = board.gridItems.indexOf(gi);
  if (idx === -1) return;
  gi.hp = Number(gi.hp || 0) - dmg;
  if (gi.hp <= 0) {
    if (typeof board._h4_destroyGridItemWithEffects === "function") {
      board._h4_destroyGridItemWithEffects(idx, false);
    } else {
      if (typeof board._recordDestroyedGridItem === "function") {
        board._recordDestroyedGridItem(gi.id);
      }
      board.gridItems.splice(idx, 1);
    }
  }
}

function cppBuildButterActionSpec(board, p) {
  const act2 = (p && Array.isArray(p.actions) && p.actions[2]) ? p.actions[2] : null;
  if (act2 && act2.projSpec) {
    return act2.projSpec;
  }
  if (board && typeof board._h2_buildProjectileSpec === "function") {
    const built = board._h2_buildProjectileSpec("ButterDefault");
    if (built) return built;
  }
  return (p && p.projectileSpec) || null;
}

function cppCollectRowLobCandidates(self, board, p, rowIdx, excludeList) {
  // sub_fc631c (0xfc631c) & sub_fc6608 (0xfc6608): collects valid unbuttered/unexcluded zombies & grid items on rowIdx
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  if (!board || rowIdx < 0 || rowIdx >= rows) {
    return [];
  }
  const maxX = lawnX + (cols - 0.1) * cellW;
  const out = [];
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.row !== rowIdx || z.x < lawnX - 12.0 || z.x > maxX) continue;
      if (!self.canTriggerAbilityNow(z)) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      if (excludeList && excludeList.includes(z)) continue;
      out.push(z);
    }
  }
  if (!out.length && Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const gi = board.gridItems[i];
      if (!gi || gi.row !== rowIdx || !cppIsBiteableGridObstacle(board, gi)) continue;
      if (excludeList && excludeList.includes(gi)) continue;
      out.push({
        isGridTarget: true,
        gridRef: gi,
        x: gi.worldX ?? (lawnX + (Number(gi.col || 0) + 0.5) * cellW),
        row: gi.row,
        speed: 0,
        eating: true,
      });
    }
  }
  return out;
}

function cppLobNormalButters(self, board, p, props, qty) {
  // sub_fc61f8 (0xfc61f8): scans rows [row, row - 1, row + 1] via sub_fc631c (0xfc631c) and lobs ButterDefault via onPlantDying (0xfc67cc)
  const candRows = [Number(p.row || 0), Number(p.row || 0) - 1, Number(p.row || 0) + 1];
  const chosen = [];
  for (let k = 0; k < qty; k++) {
    let picked = null;
    for (let ri = 0; ri < candRows.length; ri++) {
      const cands = cppCollectRowLobCandidates(self, board, p, candRows[ri], chosen);
      if (cands.length > 0) {
        // Binary RNG sub_7c7838 (0x7c7838 -> sub_14ceebc / sub_5ccfd0): uniform random target pick among eligible candidates
        const idx = Math.floor(Math.random() * cands.length);
        picked = cands[idx];
        break;
      }
    }
    if (!picked) {
      for (let ri = 0; ri < candRows.length; ri++) {
        const candsAll = cppCollectRowLobCandidates(self, board, p, candRows[ri], null);
        if (candsAll.length > 0) {
          // Binary RNG sub_7c7838 (0x7c7838 -> sub_14ceebc / sub_5ccfd0): fallback random pick when all targets were already picked
          picked = candsAll[Math.floor(Math.random() * candsAll.length)];
          break;
        }
      }
    }
    if (!picked) break;
    chosen.push(picked.gridRef || picked);
    self.onPlantDying(board, picked, false, props);
  }
}

function cppLobPlantFoodButters(self, board, p, props) {
  // sub_fc70c0 (0xfc70c0): lobs PFButterQuantity (3) ButterDefault projectiles across the board,
  // tracking m_targetsAlreadyButtered (+0x10) and resetting the list when all active targets were buttered.
  const pfQty = Math.max(0, Math.trunc(Number(props.PFButterQuantity ?? 3)));
  if (!board || pfQty <= 0) {
    return 0;
  }
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  const maxX = lawnX + (cols - 0.1) * cellW;
  const collectBoardTargets = (excludeArr) => {
    const zPool = [];
    if (Array.isArray(board.zombies)) {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.row < 0 || z.row >= rows || z.x < lawnX - 12.0 || z.x > maxX) continue;
        if (!self.canTriggerAbilityNow(z)) continue;
        if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
        if (excludeArr && excludeArr.includes(z)) continue;
        if ((Number(z.butterTimer || 0) > 0) && excludeArr) continue;
        zPool.push(z);
      }
    }
    if (zPool.length > 0) {
      return zPool;
    }
    const gPool = [];
    if (Array.isArray(board.gridItems)) {
      for (let i = 0; i < board.gridItems.length; i++) {
        const gi = board.gridItems[i];
        if (!gi || gi.row < 0 || gi.row >= rows || !cppIsBiteableGridObstacle(board, gi)) continue;
        if (excludeArr && excludeArr.includes(gi)) continue;
        gPool.push(gi);
      }
    }
    return gPool;
  };

  let spawnedCount = 0;
  for (let k = 0; k < pfQty; k++) {
    let pool = collectBoardTargets(self.m_targetsAlreadyButtered);
    if (!pool.length) {
      self.m_targetsAlreadyButtered.length = 0;
      pool = collectBoardTargets(null);
    }
    if (!pool.length) break;
    // Binary RNG sub_7c7838 (0x7c7838 -> sub_14ceebc / sub_5ccfd0): uniform target pick from board candidate vector
    const pickRaw = pool[Math.floor(Math.random() * pool.length)];
    self.m_targetsAlreadyButtered.push(pickRaw);
    const lobTgt = (pickRaw && typeof pickRaw.col === "number" && pickRaw.destructible)
      ? {
          isGridTarget: true,
          gridRef: pickRaw,
          x: pickRaw.worldX ?? (lawnX + (Number(pickRaw.col || 0) + 0.5) * cellW),
          row: pickRaw.row,
          speed: 0,
          eating: true,
        }
      : pickRaw;
    if (self.onPlantDying(board, lobTgt, true, props)) {
      spawnedCount++;
    }
  }
  return spawnedCount;
}

export class PlantHeadbutterLettuce extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442fe0",
    virtualSlotCount: 121,
    rttiChain: ["PlantHeadbutterLettuce", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["headbutter"],
    referencedClipsAndEvents: ["onPlantfoodLoopedCallback", "plantfood_loop"],
  });

  constructor(plantEntity, className = "PlantHeadbutterLettuce") {
    super(plantEntity, className);
    this.m_searchingLeft = false;
    this.m_doingLeftPFHeadbutt = false;
    this.m_pfActive = false;
    this.m_state = 10;
    this.m_pendingHitFired = false;
    this.m_targetsAlreadyButtered = [];
  }

  // PlantHeadbutterLettuce::vfunc_7 @ 0xfc5490
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xfc5490: resets m_searchingLeft (+0x28 = 0), m_doingLeftPFHeadbutt (+0x29 = 0), and m_plant state (+0x9c = 10)
    this.m_searchingLeft = false;
    this.m_doingLeftPFHeadbutt = false;
    this.m_pfActive = false;
    this.m_state = 10;
    this.m_pendingHitFired = false;
    this.m_targetsAlreadyButtered = [];
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._hbState = 10;
    }
  }

  // PlantHeadbutterLettuce::vfunc_16 @ 0xfc57c8
  setupPlantAnimRig(board = null, _prof = null, tierProps = null) {
    // 0xfc57c8: "use_special" frame-event callback (f3 of attack/attack2, f0 & f9 of plantfood_loop).
    // Spawns POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX (sub_fc5c20 @ 0xfc5c20), deals Actions[0].Damage (100)
    // to single melee target in active half-rect, and rolls ButterChance (0.1) via sub_14ceebc (0x14ceebc).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.plants) || !b.plants.includes(p)) {
      return 0;
    }
    const props = cppResolveHeadbutterProps(b, p, tierProps);
    const inPf = Boolean(this.m_pfActive || Number(p.pfTimer || 0) > 0);
    let isLeft = false;
    if (inPf) {
      isLeft = Boolean(this.m_doingLeftPFHeadbutt);
      this.m_doingLeftPFHeadbutt = !isLeft;
    } else {
      isLeft = this.m_state === 12;
    }

    cppSpawnHeadbutterHitFx(b, p, isLeft);

    const act0 = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || {};
    const meleeDmg = Number(act0.Damage ?? p.dmg ?? 100);
    const hitZ = cppFindMeleeZombieInHalf(this, b, p, isLeft);
    if (hitZ) {
      const hitFlags = inPf ? ["plantfood_effect"] : [];
      if (typeof b._damageZombie === "function") {
        b._damageZombie(hitZ, meleeDmg, true, [], false, { damageFlags: hitFlags });
      }
    } else {
      const hitGi = cppFindMeleeGridItemInHalf(b, p, isLeft);
      if (hitGi) {
        cppDamageGridObstacle(b, hitGi, meleeDmg);
      }
    }

    const butterChance = Number(props.ButterChance ?? 0.1);
    // Binary RNG sub_14ceebc (0x14ceebc): uniform float roll in [0, 1] compared against HeadbutterLettuceProps.ButterChance (+0x1c4 = 0.1)
    if (butterChance > 0.0 && Math.random() <= butterChance) {
      const minQty = Math.max(0, Math.trunc(Number(props.MinButterQuantity ?? 1)));
      const maxQty = Math.max(minQty, Math.trunc(Number(props.MaxButterQuantity ?? 1)));
      // Binary RNG sub_fc61f8 (0xfc61f8 -> sub_14ceebc / sub_5ccfd0): uniform integer in [MinButterQuantity, MaxButterQuantity]
      const qty = maxQty > minQty ? (minQty + Math.floor(Math.random() * (maxQty - minQty + 1))) : minQty;
      if (qty > 0) {
        cppLobNormalButters(this, b, p, props, qty);
      }
    }
    return 1;
  }

  // PlantHeadbutterLettuce::vfunc_18 @ 0xfc67cc
  onPlantDying(board = null, target = null, isPfLob = false, tierProps = null) {
    // 0xfc67cc: creates Actions[2] ButterDefault projectile (sub_1276144 @ 0x1276144) with ButterLobHeight (350)
    // and ButterTimeOfFlight (1.2s, sub_ca2d50 @ 0xca2d50), then overrides condition 3 ("butter") duration
    // to HeadbutterLettuceProps.ButterDuration (8.0s) via sub_fc6818 (0xfc6818).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !target || typeof b._makeProjectileFromPlant !== "function") {
      return null;
    }
    const props = cppResolveHeadbutterProps(b, p, tierProps);
    const butterDur = Math.max(1.0, Number(props.ButterDuration ?? 8.0));
    const lobHeight = Math.max(80.0, Number(props.ButterLobHeight ?? 350.0));
    const flightTime = Math.max(0.35, Number(props.ButterTimeOfFlight ?? 1.2));
    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetLayoutMetrics();
    const bpxY = cellH / 76.0;
    const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const rowVal = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = lawnY + (rowVal + plantCellY) * cellH - (p.cartRef ? 8.0 : 0.0);

    const act2 = (Array.isArray(p.actions) && p.actions[2]) || (Array.isArray(props.Actions) && props.Actions[2]) || {};
    const so = act2.SpawnOffset || { x: 15, y: -95 };
    const startX = footX + Number(so.x ?? 15) * boardToPx;
    const startZPx = Math.max(0.0, -Number(so.y ?? -95)) * bpxY;
    const baseSpec = cppBuildButterActionSpec(b, p);
    const butterCondName = (typeof b._h2_condName === "function" ? b._h2_condName(3) : "butter") || "butter";
    const overriddenCondSpecs = [{ cond: butterCondName, min: butterDur, max: butterDur, dur: butterDur, value: null }];
    const baseFlags = Array.isArray(baseSpec && baseSpec.damageFlags) ? [...baseSpec.damageFlags] : ["catapult", "lobbed"];
    if (isPfLob && !baseFlags.includes("plantfood_effect")) {
      baseFlags.push("plantfood_effect");
    }

    const shotSpec = Object.assign({}, baseSpec || {}, {
      baseDamage: Number((baseSpec && baseSpec.baseDamage) ?? 40),
      conditionSpecs: overriddenCondSpecs,
      damageFlags: baseFlags,
      _forceLob: true,
      _zHeight: startZPx,
      _isPfShot: Boolean(isPfLob),
      _launchProps: {
        lobHeight,
        timeOfFlight: flightTime,
        fireOnlyForward: false,
      },
    });
    const tgtRow = typeof target.row === "number" ? target.row : Number(p.row || 0);
    const pr = b._makeProjectileFromPlant(p, startX, footY, tgtRow, 240.0, 0.0, 1.0, shotSpec, target);
    if (!pr) {
      return null;
    }
    pr.condSpecs = overriddenCondSpecs;
    pr.flightTime = flightTime;
    if (isPfLob) {
      pr.isPfShot = true;
      if (Array.isArray(pr.damageFlags) && !pr.damageFlags.includes("plantfood_effect")) {
        pr.damageFlags.push("plantfood_effect");
      }
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Throw", p.col);
    }
    b.projectiles.push(pr);
    return pr;
  }

  // PlantHeadbutterLettuce::vfunc_36 @ 0xfc54a4
  updatePlantAbility(board = null, _dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xfc54a4: drives states 10 (idle), 11 (front "attack" via sub_fc7434 @ 0xfc7434), and 12 (back "attack2" via sub_fc7640 @ 0xfc7640).
    // Front half-rect has strict priority over back half-rect (sub_fc5528 @ 0xfc5528).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      p.fireTimer = 1.0;
      return 1;
    }
    if ((Number(p.frostStage || 0) >= 3) || p.sheepedBy) {
      return 1;
    }
    const props = cppResolveHeadbutterProps(b, p, tierProps);

    if (this.m_state === 11 || this.m_state === 12) {
      if (!this.m_pendingHitFired && Number(p.attackAnimElapsed || 0) >= (3.0 / 30.0)) {
        this.m_pendingHitFired = true;
        this.setupPlantAnimRig(b, null, props);
      }
      if (Number(p.attackAnimTimer || 0) > 0) {
        return 1;
      }
      this.m_state = 10;
      this.m_pendingHitFired = false;
      p._hbState = 10;
      p.attackClipKey = null;
    }

    if (this.m_state === 10) {
      const hasFront = Boolean(cppFindMeleeZombieInHalf(this, b, p, false) || cppFindMeleeGridItemInHalf(b, p, false));
      const hasBack = !hasFront && Boolean(cppFindMeleeZombieInHalf(this, b, p, true) || cppFindMeleeGridItemInHalf(b, p, true));
      if (hasFront || hasBack) {
        const isLeft = !hasFront;
        const clipKey = isLeft ? "attack2" : "attack";
        const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const clipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
          ? rigApi.getClipDuration(pam, clipKey, 16.0 / 30.0)
          : (16.0 / 30.0);
        this.m_state = isLeft ? 12 : 11;
        this.m_searchingLeft = isLeft;
        this.m_pendingHitFired = false;
        p._hbState = this.m_state;
        p.attackClipKey = clipKey;
        p.attackAnimTimer = clipDur;
        p.attackAnimElapsed = 0;
        if (typeof b._playSfx === "function") {
          b._playSfx("Play_Plant_HeadbutterLettuce_Attack", p.col);
        }
      }
    }
    p.fireTimer = 1.0;
    return 1;
  }

  // PlantHeadbutterLettuce::vfunc_40 @ 0xfc6aac
  isInstantOrSingleUsePlant() {
    // 0xfc6aac: returns 1 (PlantHeadbutterLettuce accepts Plant Food activation)
    return 1;
  }

  // PlantHeadbutterLettuce::vfunc_41 @ 0xfc6ab4
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xfc6ab4: enters state 13, clears m_targetsAlreadyButtered, resets m_doingLeftPFHeadbutt = 0,
    // runs plantfood_on (7f) -> plantfood_loop x PlantFoodPlayCount (3 x 21f) -> plantfood_off (17f) via sub_1277aec (0x1277aec),
    // firing setupPlantAnimRig on "use_special" (f0 & f9) and triggerBurstOrElectricArc on "onPlantfoodLoopedCallback".
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveHeadbutterProps(b, p, tierProps);
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 7.0 / 30.0)
      : (7.0 / 30.0);
    const loopDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_loop", 21.0 / 30.0)
      : (21.0 / 30.0);
    const offDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_off", 17.0 / 30.0)
      : (17.0 / 30.0);
    const playCount = Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount ?? 3)));
    const totalDur = onDur + playCount * loopDur + offDur;

    this.m_pfActive = true;
    this.m_state = 13;
    this.m_doingLeftPFHeadbutt = false;
    this.m_pendingHitFired = false;
    this.m_targetsAlreadyButtered = [];

    p._hbState = 13;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p.attackClipKey = null;
    p.pfTimer = totalDur;
    p.pfElapsed = 0;
    p._threePhasePfSeq = {
      onClip: "plantfood_on",
      midClip: "plantfood_loop",
      offClip: "plantfood_off",
      onDur,
      offDur,
    };

    if (Array.isArray(b.pendingAmbushActions)) {
      for (let li = 0; li < playCount; li++) {
        const loopStart = onDur + li * loopDur;
        b.pendingAmbushActions.push({
          rem: Math.max(0.02, loopStart + 0.01),
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p) || !this.m_pfActive) return;
            if (typeof b._playSfx === "function") {
              b._playSfx("Play_Plant_HeadbutterLettuce_Plantfood_Loop", p.col);
            }
            this.setupPlantAnimRig(b, prof, props);
          },
        });
        b.pendingAmbushActions.push({
          rem: Math.max(0.04, loopStart + (9.0 / 30.0)),
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p) || !this.m_pfActive) return;
            if (typeof b._playSfx === "function") {
              b._playSfx("Play_Plant_HeadbutterLettuce_Plantfood_Loop", p.col);
            }
            this.setupPlantAnimRig(b, prof, props);
          },
        });
        b.pendingAmbushActions.push({
          rem: Math.max(0.06, loopStart + loopDur - 0.01),
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p) || !this.m_pfActive) return;
            this.triggerBurstOrElectricArc(b, prof, props);
          },
        });
      }
      b.pendingAmbushActions.push({
        rem: Math.max(0.1, totalDur),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantFoodEnded(b);
        },
      });
    }
    return 1;
  }

  // PlantHeadbutterLettuce::vfunc_42 @ 0xfc6d40
  onPlantFoodEnded(_board = null) {
    // 0xfc6d40: invokes PlantFramework::onPlantFoodEnded (0x7c8cc4) and restores m_plant state (+0x9c) = 10
    this.m_pfActive = false;
    this.m_state = 10;
    this.m_doingLeftPFHeadbutt = false;
    this.m_targetsAlreadyButtered = [];
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._hbState = 10;
    }
    return 1;
  }

  // PlantHeadbutterLettuce::vfunc_75 @ 0xfc65a8
  getWeaponActionTriggerRect(actionIdx = 0, searchingLeftOverride = null, board = null) {
    // 0xfc65a8: queries PlantFramework::getWeaponActionTriggerRect (0x7c9038); when actionIdx == 0,
    // splits RectTriggerRange ({mX:-98, mY:-60, mWidth:205, mHeight:70}) in half (halfW = trunc(205 * 0.5) = 102),
    // returning left half [-98..+4] when m_searchingLeft != 0 or front half [+4..+106] when m_searchingLeft == 0.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = p ? cppResolveHeadbutterProps(b, p, null) : {};
    const actList = (p && Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const act = actList[actionIdx] || actList[0] || {};
    const rr = act.RectTriggerRange || { mX: -98, mY: -60, mWidth: 205, mHeight: 70 };
    const { bx, by } = cppGetPlantBoardCoords(p);
    let mX = Math.trunc(bx + Number(rr.mX ?? -98));
    const mY = Math.trunc(by + Number(rr.mY ?? -60));
    let mWidth = Math.trunc(Number(rr.mWidth ?? 205));
    const mHeight = Math.trunc(Number(rr.mHeight ?? 70));

    if (actionIdx === 0) {
      const useLeft = typeof searchingLeftOverride === "boolean"
        ? searchingLeftOverride
        : Boolean(this.m_searchingLeft);
      this.m_searchingLeft = useLeft;
      const halfW = Math.trunc(mWidth * 0.5);
      if (!useLeft) {
        mX += halfW;
      }
      mWidth = halfW;
    }
    return { mX, mY, mWidth, mHeight };
  }

  // PlantHeadbutterLettuce::vfunc_99 @ 0xfc6d6c
  triggerBurstOrElectricArc(board = null, _prof = null, tierProps = null) {
    // 0xfc6d6c: RMethod "onPlantfoodLoopedCallback" -> calls sub_fc70c0 (0xfc70c0) to lob PFButterQuantity (3)
    // ButterDefault projectiles (8s ButterDuration), then sweeps full Actions[1] rect ([-98..+107] BU via sub_86f340 @ 0x86f340)
    // dealing Actions[1].Damage (150) with plantfood_effect flag.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveHeadbutterProps(b, p, tierProps);
    cppLobPlantFoodButters(this, b, p, props);

    const rect1 = this.getWeaponActionTriggerRect(1, false, b);
    const act1 = (Array.isArray(p.actions) && p.actions[1]) || (Array.isArray(props.Actions) && props.Actions[1]) || {};
    const pfDmg = Number(act1.Damage ?? p.pfDamage ?? 150);
    const { lawnX, cellW } = cppGetLayoutMetrics();
    const minX = lawnX + ((rect1.mX - 200.0) / 64.0) * cellW;
    const maxX = lawnX + ((rect1.mX + rect1.mWidth - 200.0) / 64.0) * cellW;

    if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.row !== p.row || !this.canTriggerAbilityNow(z)) continue;
        if (typeof b._h2_isZombieAllowedForPlant === "function" && !b._h2_isZombieAllowedForPlant(z, p)) continue;
        let inRect = false;
        if (typeof b._getZombieCollisionRectBoard === "function") {
          const zr = b._getZombieCollisionRectBoard(z);
          if (zr && (zr.mX + zr.mWidth) >= rect1.mX && zr.mX <= (rect1.mX + rect1.mWidth)) {
            inRect = true;
          }
        } else if (z.x >= minX - 10.0 && z.x <= maxX + 10.0) {
          inRect = true;
        }
        if (inRect) {
          b._damageZombie(z, pfDmg, true, [], false, { damageFlags: ["plantfood_effect"] });
        }
      }
    }
    if (Array.isArray(b.gridItems)) {
      for (let giIdx = b.gridItems.length - 1; giIdx >= 0; giIdx--) {
        const gi = b.gridItems[giIdx];
        if (!gi || gi.row !== p.row || !cppIsBiteableGridObstacle(b, gi)) continue;
        const gx = gi.worldX ?? (lawnX + (Number(gi.col || 0) + 0.5) * cellW);
        if (gx >= minX - 10.0 && gx <= maxX + 10.0) {
          cppDamageGridObstacle(b, gi, pfDmg);
        }
      }
    }
    return 1;
  }

  // PlantHeadbutterLettuce::vfunc_110 @ 0xfc740c
  canTriggerAbilityNow(targetEntity = null) {
    // 0xfc740c: returns (~arg1->isUntargetable()) & 1
    if (!targetEntity || typeof targetEntity !== "object") {
      return 0;
    }
    if (
      Number(targetEntity.hp || 0) <= 0 ||
      targetEntity.hypnotized ||
      targetEntity._thymeWarp ||
      targetEntity.bleedingOut ||
      targetEntity.mowedDown ||
      targetEntity.isUnderDancerPiano ||
      targetEntity.isPetActor ||
      targetEntity.isGumObstacle
    ) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHeadbutterLettuce } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
