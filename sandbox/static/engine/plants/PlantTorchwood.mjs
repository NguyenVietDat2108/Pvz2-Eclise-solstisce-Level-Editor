import { setNativeFrostStage } from "./PlantFrostNative.mjs";
// PlantTorchwood.mjs
// Pure ES6 implementation of libPVZ2.so PlantTorchwood.
// RTTI Inheritance: PlantTorchwood -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2461e28 (121 virtual slots)
// Bound Solstice Entities: torchwood, custom_torchwood

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FLT_MAX_EXPLODED_TIME = 3.4028234663852886e38;
const EXPLOSION_STEP_INTERVAL_SEC = 0.075;
const DEFAULT_COLS = 9;
const DEFAULT_ROWS = 5;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0;
}

function cppGetSharedMetrics() {
  const sh = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = sh && typeof sh.LAWN_X === "number" ? sh.LAWN_X : 457.0;
  const lawnY = sh && typeof sh.LAWN_Y === "number" ? sh.LAWN_Y : 138;
  const cellW = sh && typeof sh.CELL_W === "number" ? sh.CELL_W : 82;
  const cellH = sh && typeof sh.CELL_H === "number" ? sh.CELL_H : 97.28;
  const plantCellY = sh && typeof sh.PLANT_CELL_Y === "number" ? sh.PLANT_CELL_Y : 0.78;
  const zombieCellY = sh && typeof sh.ZOMBIE_CELL_Y === "number" ? sh.ZOMBIE_CELL_Y : 0.85;
  const boardToPx = sh && typeof sh.BOARD_TO_PX === "number" ? sh.BOARD_TO_PX : cellW / 64.0;
  const cols = sh && typeof sh.COLS === "number" ? sh.COLS : DEFAULT_COLS;
  const rows = sh && typeof sh.ROWS === "number" ? sh.ROWS : DEFAULT_ROWS;
  return { lawnX, lawnY, cellW, cellH, plantCellY, zombieCellY, boardToPx, cols, rows };
}

function cppResolveTorchwoodProps(board, p, tierProps) {
  // sub_ed17b0 (0xed17b0): resolves TorchwoodProps from m_plant->m_propertySheet
  if (tierProps && typeof tierProps === "object" && Array.isArray(tierProps.ConvertProjectiles)) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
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
  return tierProps && typeof tierProps === "object" ? tierProps : {};
}

function cppEnsureConvertProjectilesTable(self, board, p, props) {
  // sub_ed0f80 (0xed0f80): lazily caches ConvertProjectiles descriptors from TorchwoodProps (+0x1c8)
  if (Array.isArray(self._convertTable) && self._convertTable.length > 0) {
    return self._convertTable;
  }
  const resolved = cppResolveTorchwoodProps(board, p, props);
  const rawList = Array.isArray(resolved.ConvertProjectiles) ? resolved.ConvertProjectiles : [];
  if (rawList.length > 0) {
    self._convertTable = rawList;
  }
  return rawList;
}

function cppLookupProjRecord(board, alias) {
  if (!alias || !board) return null;
  const key = String(alias).toLowerCase();
  if (typeof board._h4_ensureCaches === "function") {
    const caches = board._h4_ensureCaches();
    if (caches && caches.projByAlias && caches.projByAlias.has(key)) {
      return caches.projByAlias.get(key);
    }
  }
  if (board._h4Cache && board._h4Cache.projByAlias && board._h4Cache.projByAlias.has(key)) {
    return board._h4Cache.projByAlias.get(key);
  }
  const catProjs = board.catalog && board.catalog.projectiles ? board.catalog.projectiles : null;
  if (catProjs && typeof catProjs === "object" && !Array.isArray(catProjs)) {
    const hit = catProjs[alias] || catProjs[key] || null;
    if (hit) {
      const classDefaults = (board.catalog && board.catalog.classDefaults) || {};
      const od = (hit.obb && hit.obb.objdata) || {};
      const cd = classDefaults[hit.objclass] || {};
      return { objclass: hit.objclass || "", fields: { ...cd, ...od } };
    }
  }
  return null;
}

function cppIsTorchwoodInPlantFoodClip(self, p) {
  // sub_ed431c (0xed431c) -> sub_9dcb30(rig, "plantfood"): checks if Torchwood is in Plant Food boost state (+0x9c == 5)
  if (!p) return false;
  return Boolean(p.m_state === 5 || p.pfTorchBoosted || self._isPfState5);
}

function cppSpawnTorchwoodHitEffectAtScreen(self, board, p, screenX, screenY) {
  // sub_ed431c (0xed431c): spawns Effect_PopAnim "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS" centered (sub_12325f8(fx, 1))
  // on layer 412001 (sub_abb938), playing "hit_power" when in "plantfood" else "hit_normal".
  if (!board || !Array.isArray(board.splats)) return 0;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS");
  }
  const usePower = cppIsTorchwoodInPlantFoodClip(self, p);
  board.splats.push({
    pam: "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS",
    clip: usePower ? "hit_power" : "hit_normal",
    x: screenX,
    y: screenY,
    scale: 0.95,
    elapsed: 0,
    dur: 15.0 / 30.0,
    _fixedDuration: true,
  });
  return 1;
}

function cppConvertSingleProjectile(self, board, p, pr, convEntry) {
  // sub_ed34b0 (0xed34b0): computes damage ratio from old ProjectilePropertySheet (+0x40 BaseDamage) and shooter plant
  // multiplier (vfunc_47 / PlantConditionTracker sub_7d8838), switches projectile sheet via sub_c9d514, sets PF flag
  // 0x1000 when m_state == 5, plays AudioEventName via sub_10b0608, and records pr in m_affectedProjectiles.
  const isPfBoost = cppIsTorchwoodInPlantFoodClip(self, p);
  const outType = isPfBoost ? convEntry.PFOutputType : convEntry.OutputType;
  if (!outType) {
    return "unchanged";
  }
  const outRec = cppLookupProjRecord(board, outType);
  const inRec = cppLookupProjRecord(board, convEntry.InputType);

  pr._torchConverted = true;
  if (self.m_affectedProjectiles) {
    self.m_affectedProjectiles.add(pr);
  }

  const { lawnX, cellW } = cppGetSharedMetrics();
  const fxX = (p.worldX != null ? p.worldX : lawnX + (p.col + 0.5) * cellW) + 14;
  cppSpawnTorchwoodHitEffectAtScreen(self, board, p, fxX, pr.y);

  const outLow = String(outType).toLowerCase();
  const isColdRevert = outLow === "peadefault" || outLow === "giantpeadefault" || outLow === "minipeadefault";
  pr.fire = !isColdRevert;
  if (isColdRevert) {
    pr.chill = false;
    pr.chillDur = 0;
    pr.freezeDur = 0;
  }

  if (outRec && outRec.fields) {
    const of = outRec.fields;
    if (typeof of.BaseDamage === "number") {
      if (of.BaseDamage <= 0) {
        pr.dmg = 0;
        pr.splash = 0;
        if (
          of.InitialScale &&
          Number(of.InitialScale.Min ?? 1) === 0 &&
          Number(of.InitialScale.Max ?? of.InitialScale.Min ?? 1) === 0
        ) {
          if (convEntry.AudioEventName && typeof board._playSfx === "function") {
            board._playSfx(String(convEntry.AudioEventName));
          }
          return "remove";
        }
      } else {
        const inBase =
          inRec && inRec.fields && typeof inRec.fields.BaseDamage === "number" && inRec.fields.BaseDamage > 0
            ? inRec.fields.BaseDamage
            : 20;
        pr.dmg = (pr.dmg || inBase) * (of.BaseDamage / inBase);
      }
    }
    if (typeof of.SplashDamage === "number") {
      if (of.SplashDamage > 0) {
        pr.splash = Math.max(pr.splash || 0, of.SplashDamage);
        pr.rawSplashR = Number(of.SplashRadius || 0.6);
        pr.splashRadius = pr.rawSplashR;
      } else if (isColdRevert) {
        pr.splash = 0;
      }
    }
    if (of.AttachedPAM) {
      pr.pamId = of.AttachedPAM;
      pr.renderImg = null;
      if (typeof board._getPam === "function") {
        board._getPam("popanim", pr.pamId);
      }
      if (
        of.AttachedPAMOffset &&
        typeof of.AttachedPAMOffset.x === "number" &&
        typeof of.AttachedPAMOffset.y === "number"
      ) {
        pr.pamAnchor = [-Number(of.AttachedPAMOffset.x), -Number(of.AttachedPAMOffset.y)];
        pr.pamAnchorInPamUnits = false;
      }
      pr.effectOffset =
        of.AttachedPAMEffectOffset && typeof of.AttachedPAMEffectOffset.x === "number"
          ? { x: Number(of.AttachedPAMEffectOffset.x), y: Number(of.AttachedPAMEffectOffset.y || 0) }
          : null;
      if (Array.isArray(of.AttachedPAMAnimationToPlay) && of.AttachedPAMAnimationToPlay.length > 0) {
        const maxIdx = of.AttachedPAMAnimationToPlay.length - 1;
        const tIdx = Math.max(0, Math.min(maxIdx, (pr.tier || 1) - 1));
        pr.clipName = of.AttachedPAMAnimationToPlay[tIdx] || of.AttachedPAMAnimationToPlay[0];
      }
      if (of.InitialScale && typeof of.InitialScale.Min === "number") {
        const sMin = Number(of.InitialScale.Min);
        const sMax = typeof of.InitialScale.Max === "number" ? Number(of.InitialScale.Max) : sMin;
        pr.scale = (sMin + sMax) * 0.5;
      }
    }
    if (of.ImpactPAM) {
      pr.impactPam = of.ImpactPAM;
      if (typeof board._getPam === "function") {
        board._getPam("popanim", pr.impactPam);
      }
    }
    if (Array.isArray(of.ImpactPAMAnimationToPlay) && of.ImpactPAMAnimationToPlay.length > 0) {
      pr.impactClips = [...of.ImpactPAMAnimationToPlay];
    }
    if (typeof of.StunDuration === "number" && of.StunDuration > 0) {
      pr.stunDur = of.StunDuration;
    }
    if (typeof of.KnockbackChance === "number") {
      pr.knockbackChance = of.KnockbackChance;
      pr.knockback = of.KnockbackChance >= 1.0;
    }
    if (typeof of.KnockbackDistance === "number" && of.KnockbackDistance > 0) {
      const { boardToPx } = cppGetSharedMetrics();
      pr.knockbackDistBoard = of.KnockbackDistance;
      pr.knockbackDistPx = of.KnockbackDistance * boardToPx;
    }
    if (typeof of.KnockbackTime === "number" && of.KnockbackTime > 0) {
      pr.knockbackTime = of.KnockbackTime;
    }
    if (typeof of.KnockbackHeight === "number") {
      pr.knockbackHeight = of.KnockbackHeight;
    }
    if (Array.isArray(of.DamageFlags)) {
      pr.damageFlags = [...of.DamageFlags];
    }
  }

  pr.conds = Array.isArray(pr.conds) ? pr.conds.filter((c) => c !== "chill" && c !== "freeze") : [];
  pr.condSpecs = [];
  if (isPfBoost) {
    if (!Array.isArray(pr.damageFlags)) {
      pr.damageFlags = [];
    }
    if (!pr.damageFlags.some((f) => String(f || "").toLowerCase() === "plantfood_effect")) {
      pr.damageFlags.push("plantfood_effect");
    }
  }
  pr.projAlias = outType;
  if (convEntry.AudioEventName && typeof board._playSfx === "function") {
    board._playSfx(String(convEntry.AudioEventName));
  }
  return "converted";
}

function cppScanAndConvertProjectiles(self, board, p, props) {
  // sub_ed2f08 (0xed2f08): iterates board Projectile entities on m_plant's row (+0xb8) not in m_affectedProjectiles,
  // tests overlap against Actions[0] RectTriggerRange {mX: -32, mY: -50, mWidth: 64, mHeight: 60}, and converts matches.
  if (!board || !p || !Array.isArray(board.projectiles) || (p.frostStage || 0) >= 3) {
    return;
  }
  const convList = cppEnsureConvertProjectilesTable(self, board, p, props);
  if (!convList.length) return;

  const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, rows } = cppGetSharedMetrics();
  const act0 = (p.actions && p.actions[0]) || (props.Actions && props.Actions[0]) || null;
  const rr0 = (act0 && act0.RectTriggerRange) || { mX: -32, mY: -50, mWidth: 64, mHeight: 60 };
  const footX = p.worldX != null ? p.worldX : lawnX + (p.col + 0.5) * cellW;
  const minX = footX + Number(rr0.mX ?? -32) * boardToPx;
  const maxX = minX + Number(rr0.mWidth ?? 64) * boardToPx;

  for (let i = board.projectiles.length - 1; i >= 0; i--) {
    const pr = board.projectiles[i];
    if (!pr || pr._torchConverted || pr.enemyShot || pr.lob || (pr.vx || 0) <= 0) continue;
    if (self.m_affectedProjectiles && self.m_affectedProjectiles.has(pr)) continue;

    const rawRow =
      typeof pr.groundY === "number"
        ? Math.round((pr.groundY - lawnY) / cellH - plantCellY)
        : pr.row;
    const prRow = Math.max(0, Math.min(rows - 1, Number(rawRow ?? pr.row ?? 0)));
    if (prRow !== p.row) continue;
    if (pr.x < minX || pr.x > maxX) continue;

    let matchedConv = null;
    const prAliasLow = pr.projAlias ? String(pr.projAlias).toLowerCase() : "";
    for (let ci = 0; ci < convList.length; ci++) {
      const entry = convList[ci];
      if (!entry || !entry.InputType) continue;
      const inAliasLow = String(entry.InputType).toLowerCase();
      if (prAliasLow && prAliasLow === inAliasLow) {
        matchedConv = entry;
        break;
      }
      const inRec = cppLookupProjRecord(board, inAliasLow);
      if (inRec && inRec.fields && inRec.fields.AttachedPAM && pr.pamId === inRec.fields.AttachedPAM) {
        matchedConv = entry;
        break;
      }
    }
    if (!matchedConv) continue;

    const outcome = cppConvertSingleProjectile(self, board, p, pr, matchedConv);
    if (outcome === "remove") {
      board.projectiles.splice(i, 1);
    }
  }
}

function cppUpdateContactBurnAction(self, board, p, props) {
  // sub_ed3888 (0xed3888): checks target presence in Actions[1] RectTriggerRange {mX: -30, mY: -50, mWidth: 60, mHeight: 60},
  // gates on (f32_38 + Cooldown <= TimeMgr::m_curTime), and invokes sub_7c96b0 -> sub_7c9828 (calling vfunc_120 + vfunc_35).
  if (!board || !p || !Array.isArray(board.zombies) || (p.frostStage || 0) >= 3) {
    return 0;
  }
  if (!self.isPlantIdleState()) {
    return 0;
  }
  const act1 = (p.actions && p.actions[1]) || (props.Actions && props.Actions[1]) || null;
  const burnDmg = Number(p.eatenDamage ?? (act1 && (act1.DamageEaten ?? act1.Damage)) ?? 0);
  if (burnDmg <= 0) {
    return 0;
  }
  const cdMin = Number((act1 && act1.CooldownTimeMin) ?? 0.25);
  const cdMax = Number((act1 && act1.CooldownTimeMax) ?? cdMin);
  const burnCd = Math.max(0.1, cdMin > 0 ? cdMin : cdMax > 0 ? cdMax : 0.25);

  const { lawnX, cellW, boardToPx } = cppGetSharedMetrics();
  const footX = p.worldX != null ? p.worldX : lawnX + (p.col + 0.5) * cellW;
  const rr1 = (act1 && act1.RectTriggerRange) || { mX: -30, mY: -50, mWidth: 60, mHeight: 60 };
  const minX = footX + Number(rr1.mX ?? -30) * boardToPx;
  const maxX = minX + Number(rr1.mWidth ?? 60) * boardToPx;

  const targets = [];
  for (let zi = 0; zi < board.zombies.length; zi++) {
    const tz = board.zombies[zi];
    if (!tz || tz.hp <= 0 || tz.hypnotized || tz.flying || tz.isSpawnedFlying || tz.bleedingOut || tz.mowedDown) {
      continue;
    }
    if (tz.isUnderDancerPiano || tz.row !== p.row) continue;
    let overlaps = tz.x >= minX - 8 && tz.x <= maxX + 12;
    if (!overlaps && typeof board._getZombieCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
      const posXBu = typeof board._screenToBoardX === "function" ? board._screenToBoardX(footX) : 232.0 + p.col * 64.0;
      const posYBu = 222.0 + p.row * 76.0;
      const rect1Bu = {
        mX: Math.trunc(posXBu + Number(rr1.mX ?? -30)),
        mY: Math.trunc(posYBu + Number(rr1.mY ?? -50)),
        mWidth: Number(rr1.mWidth ?? 60) | 0,
        mHeight: Number(rr1.mHeight ?? 60) | 0,
      };
      overlaps = Boolean(board._rectsOverlapStrictBoard(rect1Bu, board._getZombieCollisionRectBoard(tz)));
    }
    if (overlaps) {
      targets.push(tz);
    }
  }

  if (targets.length === 0) {
    return 0;
  }

  const curTime = cppGetBoardTime(board);
  if (self.m_lastContactBurnTime + burnCd > curTime + 1e-6) {
    return 0;
  }

  self.m_lastContactBurnTime = curTime;
  for (let ti = 0; ti < targets.length; ti++) {
    const tz = targets[ti];
    if (!tz || tz.hp <= 0) continue;
    self.canPlantFlingZombieTarget(tz, board);
    if (typeof board._damageZombie === "function") {
      board._damageZombie(tz, burnDmg, true, [], true, {
        damageFlags: ["fire", "ash_death", "bypass_shield"],
      });
    }
  }
  return targets.length;
}

function cppResolveTorchwoodExplosionDamage(board, p, props) {
  const act2 = (p && p.actions && p.actions[2]) || (props && props.Actions && props.Actions[2]) || null;
  let expDmg = Number(p.explodeDamage ?? (act2 && (act2.DamageExplosion ?? act2.Damage)) ?? 0);
  if (expDmg <= 0 && board && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && Number(prof.explodeDamage) > 0) {
      expDmg = Number(prof.explodeDamage);
    }
  }
  return Math.max(0, expDmg);
}

function cppApplyExplosionStepRange(self, board, p, minCol, maxCol, expDmg) {
  // sub_ed297c (0xed297c): queries entities in [minCol..maxCol] on p.row via sub_86f180, skips m_damagedEntities,
  // applies Actions[2] DamageInfo with flags 2816 (0xB00 = no_death_spawns | fire | ash_death), and tracks hit entities.
  if (!board || !p) return;
  const { lawnX, cellW } = cppGetSharedMetrics();
  const minPx = lawnX + minCol * cellW - 12;
  const maxPx = lawnX + (maxCol + 1) * cellW + 12;
  const damaged = self.m_damagedEntities || (self.m_damagedEntities = new Set());

  if (Array.isArray(board.zombies)) {
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const lz = board.zombies[zi];
      if (!lz || lz.hypnotized || lz.isUnderDancerPiano || lz.hp <= 0 || lz.row !== p.row) continue;
      if (lz.x < minPx || lz.x > maxPx || damaged.has(lz)) continue;
      damaged.add(lz);
      if (expDmg > 0 && typeof board._damageZombie === "function") {
        board._damageZombie(lz, expDmg, true, [], true, {
          damageFlags: ["fire", "ash_death", "bypass_shield", "no_death_spawns"],
        });
      } else {
        if ((lz.chillTimer || 0) > 0) lz.chillTimer = 0;
        if ((lz.freezeTimer || 0) > 0) lz.freezeTimer = 0;
      }
    }
  }

  if (Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || g.row !== p.row || g.col < minCol || g.col > maxCol || damaged.has(g)) continue;
      const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
      if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
        damaged.add(g);
        if (typeof board._shatterIceBlockItem === "function") {
          board._shatterIceBlockItem(gi, true);
        }
      }
    }
  }

  if (Array.isArray(board.plants)) {
    for (let pi = 0; pi < board.plants.length; pi++) {
      const rp = board.plants[pi];
      if (!rp || rp === p || rp.row !== p.row || rp.col < minCol || rp.col > maxCol || damaged.has(rp)) continue;
      if ((rp.frostStage || 0) > 0) {
        damaged.add(rp);
        setNativeFrostStage(rp,0);
        rp.thawProgress = 0;
      }
    }
  }
}

function cppRemoveExplodedTorchwood(board, p) {
  // sub_1273244 (0x1273244): removes m_plant from board once sub_ed297c sets u8_3c = 1
  if (!board || !p || !Array.isArray(board.plants)) return;
  const idx = board.plants.indexOf(p);
  if (idx === -1) return;
  if (board.aimingArtilleryPlant === p) {
    board.aimingArtilleryPlant = null;
  }
  if (Array.isArray(board.deadPlantGraveyard) && !p._twGraveyardRecorded) {
    p._twGraveyardRecorded = true;
    board.deadPlantGraveyard.push({
      col: p.col,
      row: p.row,
      id: p.id,
      tier: p.tier || 1,
    });
  }
  board.plants.splice(idx, 1);
}

function cppUpdateDeathExplosionWave(self, board, p, props) {
  // sub_ed297c (0xed297c): steps outward 1 column per 0.075s from m_explodedAtTime (f32_40), then sets u8_3c = 1 and removes m_plant.
  if (!board || !p) return true;
  if (self.m_explosionDone) {
    cppRemoveExplodedTorchwood(board, p);
    return true;
  }
  const { cols } = cppGetSharedMetrics();
  const curTime = cppGetBoardTime(board);
  const elapsed = Math.max(0, curTime - self.m_explodedAtTime);
  const targetStep = Math.trunc(elapsed / EXPLOSION_STEP_INTERVAL_SEC);
  const expDmg = cppResolveTorchwoodExplosionDamage(board, p, props);

  while (self.m_explosionStep < targetStep) {
    self.m_explosionStep += 1;
    const step = self.m_explosionStep;
    const minCol = Math.max(0, p.col - step);
    const maxCol = Math.min(cols, p.col + step);
    cppApplyExplosionStepRange(self, board, p, minCol, maxCol, expDmg);
  }

  if (p.col - self.m_explosionStep <= -2 && p.col + self.m_explosionStep > cols + 1) {
    self.m_explosionDone = 1;
  }
  return true;
}

function cppStartTorchwoodExplosionRig(self, board, p) {
  // sub_ed3eb0 (0xed3eb0): plays "explosion" on PlantAnimRig_Torchwood with "onAnimStoppedCallback", sets u8_10 = 1,
  // and dispatches frame-0 "use_action" to onPlantAnimEvent (Per PlantTorchwood slot 86 @ 0xed2410).
  if (!p) return 0;
  self.m_flameAnimationComplete = 1;
  p.pfTorchBoosted = false;
  p.pfTimer = 0;
  p._pfClipSeq = null;
  p._spawnCustomClip = {
    clip: "explosion",
    timer: 1.5,
    dur: 1.0 / 30.0,
    elapsed: 0,
  };
  self.syncPlantAnimRigClips(board);
  if (board) {
    self.onPlantAnimEvent("use_action", board);
  }
  return 1;
}

function cppSpawnDeathJalapenoFireRow(self, board) {
  // sub_ed247c (0xed247c): spawns POPANIM_EFFECTS_JALAPENO_FIRE outward left (col..0) and right (col+1..COLS-1)
  // staggered by 0.075s per tile (sub_db8c6c), initializes f32_40 = TimeMgr::m_curTime, i32_44 = -1, clears
  // m_damagedEntities, and plays "Play_Potato_Mine" via sub_10b0608.
  const p = cppResolvePlantEntity(self);
  if (!board || !p) return 0;
  if (p._twDeathFireTriggered) return 1;
  p._twDeathFireTriggered = true;

  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Potato_Mine");
  }
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
  }

  const { lawnX, lawnY, cellW, cellH, plantCellY, cols } = cppGetSharedMetrics();
  const laneY = lawnY + (p.row + plantCellY) * cellH;
  const pushFireTile = (colIdx) => {
    if (!Array.isArray(board.splats)) return;
    board.splats.push({
      pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
      clip: "idle",
      clipSeq: [
        { clip: "idle", dur: 20.0 / 30.0 },
        { clip: "idle2", dur: 40.0 / 30.0 },
        { clip: "idle3", dur: 20.0 / 30.0 },
      ],
      x: lawnX + (colIdx + 0.5) * cellW,
      y: laneY,
      scale: 0.98,
      elapsed: 0,
      dur: 80.0 / 30.0,
      _fixedDuration: true,
    });
  };

  for (let c = p.col; c >= 0; c--) {
    const delaySec = (p.col - c) * EXPLOSION_STEP_INTERVAL_SEC;
    if (delaySec <= 1e-6 || !Array.isArray(board.pendingAmbushActions)) {
      pushFireTile(c);
    } else {
      board.pendingAmbushActions.push({ rem: delaySec, fn: () => pushFireTile(c) });
    }
  }
  for (let c = p.col + 1; c < cols; c++) {
    const delaySec = (c - p.col) * EXPLOSION_STEP_INTERVAL_SEC;
    if (!Array.isArray(board.pendingAmbushActions)) {
      pushFireTile(c);
    } else {
      board.pendingAmbushActions.push({ rem: delaySec, fn: () => pushFireTile(c) });
    }
  }

  self.m_explodedAtTime = cppGetBoardTime(board);
  self.m_explosionStep = -1;
  self.m_explosionDone = 0;
  if (self.m_damagedEntities) {
    self.m_damagedEntities.clear();
  } else {
    self.m_damagedEntities = new Set();
  }

  const props = cppResolveTorchwoodProps(board, p, null);
  const expDmg = cppResolveTorchwoodExplosionDamage(board, p, props);
  cppUpdateDeathExplosionWave(self, board, p, props);

  // If Torchwood was removed immediately by an external crush (_squishPlant / SpeakerProjectile), finish remaining 0.075s steps.
  if (Array.isArray(board.pendingAmbushActions)) {
    const maxStep = Math.max(p.col + 2, cols + 2 - p.col);
    for (let step = 1; step <= maxStep; step++) {
      board.pendingAmbushActions.push({
        rem: step * EXPLOSION_STEP_INTERVAL_SEC,
        fn: () => {
          if (Array.isArray(board.plants) && board.plants.includes(p)) {
            return;
          }
          if (self.m_explosionStep < step) {
            self.m_explosionStep = step;
            const minCol = Math.max(0, p.col - step);
            const maxCol = Math.min(cols, p.col + step);
            cppApplyExplosionStepRange(self, board, p, minCol, maxCol, expDmg);
          }
        },
      });
    }
  }
  return 1;
}

export class PlantTorchwood extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461e28",
    virtualSlotCount: 121,
    rttiChain: ["PlantTorchwood", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["torchwood", "custom_torchwood"],
    referencedClipsAndEvents: [
      "WarmingRadius",
      "PlantAnimRig_Torchwood",
      "onAnimStoppedCallback",
      "use_action",
      "plantfood",
      "explosion",
      "hit_normal",
      "hit_power",
    ],
  });

  constructor(plantEntity, className = "PlantTorchwood") {
    super(plantEntity, className);
    this.m_flameAnimationComplete = 0;
    this.m_explosionDone = 0;
    this.m_lastContactBurnTime = 0;
    this.m_explodedAtTime = FLT_MAX_EXPLODED_TIME;
    this.m_explosionStep = -1;
    this.m_affectedProjectiles = new WeakSet();
    this.m_damagedEntities = new Set();
    this._warmingRadiusSpec = null;
    this._convertTable = null;
    this._isPfState5 = false;
  }

  // PlantTorchwood::vfunc_7 @ 0xed20e0
  initPlantFramework(board, _prof, tierProps) {
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTorchwoodProps(board, p, tierProps);
    const curTime = cppGetBoardTime(board);

    this.m_flameAnimationComplete = 0;
    this.m_explosionDone = 0;
    this.m_lastContactBurnTime = curTime;
    this.m_explodedAtTime = FLT_MAX_EXPLODED_TIME;
    this.m_explosionStep = -1;
    this.m_affectedProjectiles = new WeakSet();
    if (this.m_damagedEntities) {
      this.m_damagedEntities.clear();
    } else {
      this.m_damagedEntities = new Set();
    }

    if (p) {
      const autoBoostLvl = Number(props.LevelToStartAutoBoost ?? 99999999);
      const curLvl = Number(p.level ?? p.tier ?? 1);
      if (Number.isFinite(autoBoostLvl) && curLvl >= autoBoostLvl) {
        p.m_state = 5;
        p.pfTorchBoosted = true;
        this._isPfState5 = true;
      } else if (p.m_state !== 5 && !p.pfTorchBoosted) {
        p.m_state = 4;
        this._isPfState5 = false;
      }
    }

    this.resetAttackAndReloadState(board, props);
    return 0;
  }

  // PlantTorchwood::vfunc_17 @ 0x101aea0
  onPlantTakeDamage(_dmgInfo, _board) {
    return;
  }

  // PlantTorchwood::vfunc_36 @ 0xed37f4
  updatePlantAbility(board, dt, pProps, _chillRate) {
    const p = cppResolvePlantEntity(this);
    if (!board || !p) return false;
    const props = cppResolveTorchwoodProps(board, p, pProps);
    const curTime = cppGetBoardTime(board);

    if (curTime < this.m_explodedAtTime) {
      cppScanAndConvertProjectiles(this, board, p, props);
      if ((dt || 0) > 0) {
        cppUpdateContactBurnAction(this, board, p, props);
      }
      return false;
    }

    p.invulnerable = true;
    return cppUpdateDeathExplosionWave(this, board, p, props);
  }

  // PlantTorchwood::vfunc_40 @ 0xed4678
  isInstantOrSingleUsePlant() {
    const p = cppResolvePlantEntity(this);
    if ((p && (p.m_state === 5 || p.pfTorchBoosted)) || this._isPfState5) {
      return 0;
    }
    const untargetable = this.isPlantUntargetableLow();
    return (~untargetable) & 1;
  }

  // PlantTorchwood::vfunc_41 @ 0xed46b4
  activatePlantFood(board, _prof, tierProps) {
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const props = cppResolveTorchwoodProps(board, p, tierProps);

    p.m_state = 5;
    p.pfTorchBoosted = true;
    this._isPfState5 = true;
    if (typeof p.maxHp === "number" && p.maxHp > 0) {
      p.hp = p.maxHp;
    }

    this.resetAttackAndReloadState(board, props);

    const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const isT2Tw = Number(p.tier || 1) === 2 && Boolean(pam && pam.clips && pam.clips.plantfood_on_t2);
    const onClipTw = isT2Tw ? "plantfood_on_t2" : "plantfood_on";
    const loopClipTw = isT2Tw && pam && pam.clips && pam.clips.plantfood_t2 ? "plantfood_t2" : "plantfood";
    const onDurTw =
      rigApi && pam && pam.clips && pam.clips[onClipTw] && typeof rigApi.getClipDuration === "function"
        ? rigApi.getClipDuration(pam, onClipTw, 20.0 / 30.0)
        : 20.0 / 30.0;
    const oneLoopTw =
      rigApi && pam && pam.clips && pam.clips[loopClipTw] && typeof rigApi.getClipDuration === "function"
        ? rigApi.getClipDuration(pam, loopClipTw, 21.0 / 30.0)
        : 21.0 / 30.0;

    p._pfClipSeq = [
      { clip: onClipTw, dur: onDurTw, loop: false },
      { clip: loopClipTw, dur: oneLoopTw, loop: true, oneLoopDur: oneLoopTw },
    ];
    p.pfTimer = onDurTw + oneLoopTw;
    p.pfElapsed = 0;

    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Torchwood_PF");
    }

    if (board) {
      const warmSpec = this._warmingRadiusSpec || props.PlantfoodWarmingRadius || null;
      const warmPam = (warmSpec && warmSpec.PopAnimEffectName) || "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT";
      if (typeof board._getPam === "function") {
        board._getPam("popanim", warmPam);
      }
      const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetSharedMetrics();
      const cx = p.worldX != null ? p.worldX : lawnX + (p.col + 0.5) * cellW;
      const effRow = p.cartRef && typeof p.cartRef.rowPos === "number" ? p.cartRef.rowPos : p.row;
      const twFootY = lawnY + (effRow + plantCellY) * cellH;
      if (Array.isArray(board.splats)) {
        board.splats.push({
          pam: warmPam,
          clip: "animation",
          x: cx,
          y: twFootY,
          scale: 1.0,
          elapsed: 0,
          dur: 1.0,
        });
      }
      const warmRad = Number((warmSpec && warmSpec.RadiusInGridSquareWidths) || 1.5);
      const warmGridDmg = Number(
        (warmSpec && warmSpec.GridItemDamageProps && warmSpec.GridItemDamageProps.BaseDamage) || 100
      );
      if (Array.isArray(board.plants)) {
        for (let pi = 0; pi < board.plants.length; pi++) {
          const tp = board.plants[pi];
          if (tp && Math.hypot(tp.col - p.col, tp.row - p.row) <= warmRad + 0.15 && (tp.frostStage || 0) > 0) {
            setNativeFrostStage(tp,0);
            tp.thawProgress = 0;
            tp.encasedIceRef = null;
          }
        }
      }
      if (Array.isArray(board.gridItems)) {
        for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
          const gTw = board.gridItems[gi];
          if (!gTw || !gTw.destructible || gTw.hp <= 0) continue;
          if (Math.hypot(gTw.col - p.col, gTw.row - p.row) <= warmRad + 0.15) {
            const gmTw = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(gTw) : null;
            if (gmTw && (gmTw.isFreezeEncase || gmTw.isZombieCondTarget)) {
              gTw.hp -= warmGridDmg;
              if (gTw.hp <= 0 && typeof board._shatterIceBlockItem === "function") {
                board._shatterIceBlockItem(gi, true);
              }
            }
          }
        }
      }
    }
    return 1;
  }

  // PlantTorchwood::vfunc_46 @ 0xed3c78
  isPlantIdleState() {
    return this.m_flameAnimationComplete === 0 ? 1 : 0;
  }

  // PlantTorchwood::vfunc_61 @ 0xed3c54
  canBeDamagedByZombies() {
    const untargetable = this.isPlantUntargetableLow();
    return (~untargetable) & 1;
  }

  // PlantTorchwood::vfunc_77 @ 0xed3c88
  getWeaponSpawnOffset(incomingDmg, board, attacker) {
    const p = cppResolvePlantEntity(this);
    const dmgVal = Number(incomingDmg) || 0;
    if (!p) {
      return { lethalIntercepted: false, damage: dmgVal };
    }
    const armorHp = Number(p.pfArmorHp || 0);
    const effHp = Number(p.hp || 0) + Math.max(0, armorHp);
    if (effHp >= 0 && effHp - dmgVal <= 0) {
      if (!this.m_flameAnimationComplete) {
        p.hp = 1;
        if (attacker && attacker.eating) {
          attacker.eating = false;
        }
        cppStartTorchwoodExplosionRig(this, board, p);
      }
      return { lethalIntercepted: true, damage: 0 };
    }
    this.onPlantTakeDamage(dmgVal, board);
    return { lethalIntercepted: false, damage: dmgVal };
  }

  // PlantTorchwood::vfunc_81 @ 0xed4098
  isPlantIncapacitated(board, _attacker) {
    const p = cppResolvePlantEntity(this);
    if (!p || this.m_flameAnimationComplete) {
      return 1;
    }
    cppStartTorchwoodExplosionRig(this, board, p);
    return 0;
  }

  // PlantTorchwood::vfunc_86 @ 0xed2410
  onPlantAnimEvent(arg1, arg2) {
    const cmdName = typeof arg1 === "string" ? arg1 : typeof arg2 === "string" ? arg2 : "";
    const board = typeof arg1 === "string" ? arg2 : arg1;
    if (cmdName.length === 10 && cmdName === "use_action") {
      return cppSpawnDeathJalapenoFireRow(this, board);
    }
    return 0;
  }

  // PlantTorchwood::vfunc_87 @ 0x101aea4
  isPlantUntargetableLow() {
    return this.m_flameAnimationComplete ? 1 : 0;
  }

  // PlantTorchwood::vfunc_96 @ 0xed4278
  syncPlantAnimRigClips(_board) {
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const prevBit = ((p._entityFlags28 || 0) >>> 2) & 1;
    p._entityFlags28 = (p._entityFlags28 || 0) | 4;
    return prevBit;
  }

  // PlantTorchwood::vfunc_116 @ 0xed4808
  resetAttackAndReloadState(board, tierProps) {
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTorchwoodProps(board, p, tierProps);
    const isPf = cppIsTorchwoodInPlantFoodClip(this, p);
    const nextSpec = isPf ? props.PlantfoodWarmingRadius || props.NormalWarmingRadius : props.NormalWarmingRadius;
    this._warmingRadiusSpec = nextSpec || null;
    if (p && nextSpec && typeof nextSpec.PulseInitialDelay === "number") {
      p._warmPulseTimer = Math.max(0.05, Number(nextSpec.PulseInitialDelay));
    }
    return this._warmingRadiusSpec ? 1 : 0;
  }

  // PlantTorchwood::vfunc_120 @ 0xed42bc
  canPlantFlingZombieTarget(targetEntity, board) {
    const p = cppResolvePlantEntity(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!targetEntity || !useBoard) return 0;
    const { lawnY, cellH, zombieCellY, boardToPx, rows } = cppGetSharedMetrics();
    const bpxY = cellH / 76.0;
    const visRow = Math.max(0, Math.min(rows - 1, Math.round(targetEntity.visualRow ?? targetEntity.row ?? 0)));
    const zLiftPx = Number(targetEntity.zHeightPx || 0);
    const hitX = Number(targetEntity.x || 0) - 10.0 * boardToPx;
    const hitY = lawnY + (visRow + zombieCellY) * cellH - zLiftPx - 40.0 * bpxY;
    return cppSpawnTorchwoodHitEffectAtScreen(this, useBoard, p, hitX, hitY);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTorchwood } }]);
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
