// PlantFumeshroom.mjs
// Pure ES6 implementation of libPVZ2.so PlantFumeshroom.
// RTTI Inheritance: PlantFumeshroom -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2449f48 (121 virtual slots)
// Bound Solstice Entities: fumeshroom, perfumeshroom

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self, ctx = null) {
  return (ctx && ctx.p) || (self && (self.m_plant || self.plant)) || null;
}

function cppResolveFumeshroomProps(board, p, tierProps = null) {
  // sub_61b784 (0x61b784) & sub_61b95c (0x61b95c): resolves Plant::m_propertySheet as FumeshroomProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, plantCellY, boardToPx, bpxY };
}

function cppResolveActionEntry(p, props, actionIdx) {
  const runtimeActs = p && Array.isArray(p.actions) ? p.actions : null;
  const propActs = props && Array.isArray(props.Actions) ? props.Actions : null;
  const rtAct = runtimeActs && runtimeActs[actionIdx] ? runtimeActs[actionIdx] : null;
  const rawAct = propActs && propActs[actionIdx] ? propActs[actionIdx] : null;
  return { rtAct, rawAct };
}

function cppBuildActionDamageInfo(self, p, props, actionIdx, overrideAmount = null) {
  // sub_1272260 (0x1272260): builds DamageInfo from PlantAction (+0x98 + actionIdx * 120) and invokes slot 114
  const { rtAct, rawAct } = cppResolveActionEntry(p, props, actionIdx);
  const typeStr = String((rawAct && rawAct.Type) || (rtAct && rtAct.Type) || (actionIdx === 1 ? "special" : "projectile")).toLowerCase();
  const typeEnum = typeStr === "special" ? 3 : 0;
  const baseDamage = actionIdx === 1
    ? Number((rtAct && (rtAct.DamagePF ?? rtAct.Damage)) ?? (rawAct && rawAct.Damage) ?? 1500.0)
    : Number((p && p.dmg) ?? (rtAct && rtAct.Damage) ?? (rawAct && rawAct.Damage) ?? 20.0);
  const dmgInfo = {
    attacker: p,
    amount: overrideAmount !== null ? Number(overrideAmount) : baseDamage,
    flags: ["bypass_shield"],
    isPlantFood: actionIdx === 1,
    condSpecs: (p && p.projectileSpec && Array.isArray(p.projectileSpec.conditionSpecs))
      ? p.projectileSpec.conditionSpecs
      : [],
  };
  if (actionIdx === 0 && p && Array.isArray(p.actionDamageFlags)) {
    for (let i = 0; i < p.actionDamageFlags.length; i++) {
      const fl = String(p.actionDamageFlags[i] || "");
      if (fl && !dmgInfo.flags.some((x) => x.toLowerCase() === fl.toLowerCase())) {
        dmgInfo.flags.push(fl);
      }
    }
  }
  self.onPlantPushedZombieContact({ typeEnum, Type: typeStr, actionIdx, props }, dmgInfo);
  return dmgInfo;
}

function cppRecordPushedZombie(self, z) {
  // sub_e118f4 (0xe118f4): appends zombie RtWeakPtr to m_plantfoodPushedZombies (+0x10..+0x20) if not already recorded
  if (!z) return false;
  if (!Array.isArray(self.m_plantfoodPushedZombies)) {
    self.m_plantfoodPushedZombies = [];
  }
  if (!self.m_plantfoodPushedZombies.includes(z)) {
    self.m_plantfoodPushedZombies.push(z);
    return true;
  }
  return false;
}

function cppPushZombieWithFume(self, board, p, props, z, dt) {
  // sub_e114c4 (0xe114c4): checks 200.0f < z.posX <= 776.0f (600p board X), "FumePush Absolute" immunity (sub_c4677c @ 0xc4677c),
  // pushes via sub_c56f40 (0xc56f40) at FumeshroomProps::PlantFoodPushSpeed (+0x1c4 = 2.0 tiles/s = 128 BU/s), and tracks in sub_e118f4 (0xe118f4).
  if (!board || !z || z.hp <= 0 || !(dt > 0)) return false;
  if (
    z.isStationaryActor ||
    z.isZombossMech ||
    z.isGeneralActor ||
    z.isGumObstacle ||
    z.isStatueObstacle ||
    (z.isStiltwalker && !z.stiltsLost)
  ) {
    return false;
  }
  const { lawnX, cellW, cols, boardToPx } = cppGetLayoutMetrics();
  // 200.0f .. 776.0f in 600p board units corresponds to LAWN_X .. LAWN_X + 9.0 * CELL_W (200 + 9 * 64 = 776.0)
  const minBoardPx = lawnX;
  const maxBoardPx = lawnX + Math.min(9.0, cols) * cellW;
  if (!(z.x > minBoardPx && z.x <= maxBoardPx)) {
    return false;
  }
  // PLANTPROPERTIES.json FumeshroomDefault PlantFoodPushSpeed (2.0 tiles/s -> sub_c56f40: speed * 64.0f BU/s)
  const pushSpeedTiles = Math.max(0.0, Number(props.PlantFoodPushSpeed ?? 2.0));
  if (!(pushSpeedTiles > 0)) return false;

  z.eating = false;
  const nextX = Math.min(maxBoardPx, z.x + pushSpeedTiles * cellW * dt);
  z.x = nextX;
  const boardX600 = 200.0 + ((nextX - lawnX) / Math.max(1e-6, boardToPx));
  if (nextX < maxBoardPx - 1e-4) {
    // sub_c56f40 (0xc56f40): ((sinf(2 * posX) - 1.0f) * 0.5f) * 10.0f vertical bob target while translating
    z._fumePushBobBu = (Math.sin(boardX600 * 2.0) - 1.0) * 0.5 * 10.0;
  } else {
    // sub_c56f40 (0xc56f40) -> sub_14ceebc (0x14ceebc): MT19937 uniform [-10.0, 0.0] vertical bob target at right clamp
    z._fumePushBobBu = -(Math.random() * 10.0);
  }
  cppRecordPushedZombie(self, z);
  return true;
}

function cppEmitBubbleHitEffect(board, p, z, footY, bpxY) {
  // sub_e116a0 (0xe116a0): spawns Effect_PopAnim (0x1230edc) "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT" (0x105cef0)
  // playing clip "animation" (sub_1232824, 14 frames @ 30fps) at render order 412001 + row (sub_abb938) with offset (-10, -40) BU.
  if (!board || !Array.isArray(board.splats) || !z) return;
  const { boardToPx } = cppGetLayoutMetrics();
  const hitPamId = "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT";
  if (typeof board._getPam === "function") {
    board._getPam("popanim", hitPamId);
  }
  const hitX = Number(z.x || 0) - 10.0 * boardToPx;
  const hitY = footY - 40.0 * bpxY;
  board.splats.push({
    pam: hitPamId,
    clip: "animation",
    x: hitX,
    y: hitY,
    elapsed: 0,
    dur: 14.0 / 30.0,
    renderOrder: 412001 + Number((p && p.row) || 0),
  });
}

function cppApplyFumeActionTargets(self, board, p, props, actionIdx, dmgInfo, dtForPush = 0.0, ctx = {}) {
  // sub_e10520 (0xe10520): queries action trigger rect (0x7c9038) via sub_86f340 (0x86f340, mask = 6: Zombies + GridItems)
  // in Plant's row, pushes & throttles hit FX when actionIdx == 1, spawns hit FX per zombie when actionIdx == 0, and applies DamageInfo.
  if (!board || !p || !dmgInfo || !(dmgInfo.amount > 0)) return 0;
  const { lawnX, lawnY, cellW, cellH, cols, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
  const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
  const footX = typeof ctx.footX === "number"
    ? ctx.footX
    : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
  const footY = typeof ctx.footY === "number"
    ? ctx.footY
    : (lawnY + (rowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0));

  const { rawAct } = cppResolveActionEntry(p, props, actionIdx);
  const trigRect = (rawAct && rawAct.RectTriggerRange) || null;
  let minReach;
  let maxReach;
  if (actionIdx === 1) {
    // PLANTPROPERTIES.json FumeshroomDefault Actions[1] TriggerType="rect", RectTriggerRange={mX: 0, mY: -50, mWidth: 700, mHeight: 60}
    const offBu = Number((trigRect && trigRect.mX) ?? 0.0);
    const widthBu = Number((trigRect && trigRect.mWidth) ?? 700.0);
    minReach = footX + (offBu - 10.0) * boardToPx;
    maxReach = Math.min(lawnX + cols * cellW + 32.0, footX + (offBu + widthBu) * boardToPx);
  } else {
    // PLANTPROPERTIES.json FumeshroomDefault Actions[0] TriggerType="rect_grid", RectTriggerRange={mX: 0, mY: 0, mWidth: 5, mHeight: 1}
    const gridOffTiles = Number((trigRect && trigRect.mX) ?? 0);
    const gridWidthTiles = Number((trigRect && trigRect.mWidth) ?? 5);
    minReach = lawnX + (Number(p.col || 0) + gridOffTiles) * cellW;
    maxReach = Math.min(
      lawnX + cols * cellW + 24.0,
      footX + ((gridOffTiles + gridWidthTiles) * 64.0 + 20.0) * boardToPx
    );
  }

  let hitCount = 0;
  const curTime = Number(board.time || 0.0);
  const zombies = Array.isArray(board.zombies) ? board.zombies : [];
  for (let zi = zombies.length - 1; zi >= 0; zi--) {
    const z = zombies[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.mowedDown) {
      continue;
    }
    if (z.row !== p.row || z.x < minReach || z.x > maxReach) {
      continue;
    }
    hitCount += 1;
    let spawnedPfHitSplat = false;
    if (actionIdx === 1) {
      cppPushZombieWithFume(self, board, p, props, z, dtForPush);
      if (self.m_plantfoodNextHitEffect === 0.0 || curTime > self.m_plantfoodNextHitEffect) {
        // sub_e10520 (0xe10520) -> sub_14ceebc (0x14ceebc): MT19937 uniform [1.5, 2.0]s interval before next PF hit bubble splat
        self.m_plantfoodNextHitEffect = curTime + 1.5 + Math.random() * 0.5;
        cppEmitBubbleHitEffect(board, p, z, footY, bpxY);
        spawnedPfHitSplat = true;
      }
      if (typeof board._damageZombie === "function") {
        board._damageZombie(z, dmgInfo.amount, false, [], false, {
          damageFlags: dmgInfo.flags,
          noFlash: !spawnedPfHitSplat,
        });
      }
      if (
        z.hp > 0 &&
        Array.isArray(board.zombies) &&
        board.zombies[zi] === z &&
        typeof board._checkZombieWaterDropDrown === "function" &&
        board._checkZombieWaterDropDrown(z)
      ) {
        if (typeof board._dropZombieLootAndScoreOnce === "function") {
          board._dropZombieLootAndScoreOnce(z);
        }
        board.zombies.splice(zi, 1);
      }
    } else {
      cppEmitBubbleHitEffect(board, p, z, footY, bpxY);
      if (typeof board._damageZombie === "function") {
        board._damageZombie(z, dmgInfo.amount, true, p.conditions || [], false, {
          damageFlags: dmgInfo.flags,
          condSpecs: dmgInfo.condSpecs,
        });
      }
    }
  }

  // sub_8051ec (0x8051ec): GridItem targets in trigger rect whose canTakeDamage slot returns true
  const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];
  const gridIdx = ctx.gridIdx || (typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null);
  for (let gi = gridItems.length - 1; gi >= 0; gi--) {
    const g = gridItems[gi];
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || !(g.hp > 0) || g.row !== p.row) continue;
    const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
    if (gx < minReach || gx > maxReach) continue;
    hitCount += 1;
    g.hp -= dmgInfo.amount;
    if (g.hp <= 0) {
      const gm = gridIdx && gridIdx.byId ? gridIdx.byId.get(String(g.id || "").toLowerCase()) : null;
      if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof board._shatterIceBlockItem === "function") {
        board._shatterIceBlockItem(gi, false);
      } else {
        if (typeof board._recordDestroyedGridItem === "function") {
          board._recordDestroyedGridItem(g.id);
        }
        gridItems.splice(gi, 1);
      }
    }
  }
  return hitCount;
}

export class PlantFumeshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449f48",
    virtualSlotCount: 121,
    rttiChain: ["PlantFumeshroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["fumeshroom", "perfumeshroom"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_FUMESHROOM_BUBBLES",
      "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT",
      "plantfood",
      "special",
      "animation",
      "PlaySample",
      "Play_Plant_DarkAges_FumeShroom_Attack",
      "Play_Plant_DarkAges_FumeShroom_PF_Attack",
    ],
  });

  constructor(plantEntity, className = "PlantFumeshroom") {
    super(plantEntity, className);
    this.m_plantfoodPushedZombies = [];
    this.m_plantfoodDamageApplied = 0.0;
    this.m_plantfoodNextHitEffect = 0.0;
    this.m_plantfoodAttackDuration = 0.0;
    this.m_hasStartedPlantfoodAttack = false;
    this._pfActive = false;
    this._pfSfxDispatched = false;
  }

  // PlantFumeshroom::vfunc_7 @ 0xe10138
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xe10138: zeroes +0x28..+0x34 (m_plantfoodDamageApplied, m_plantfoodNextHitEffect, m_plantfoodAttackDuration, m_hasStartedPlantfoodAttack)
    this.m_plantfoodPushedZombies = [];
    this.m_plantfoodDamageApplied = 0.0;
    this.m_plantfoodNextHitEffect = 0.0;
    this.m_plantfoodAttackDuration = 0.0;
    this.m_hasStartedPlantfoodAttack = false;
    this._pfActive = false;
    this._pfSfxDispatched = false;
  }

  // PlantFumeshroom::vfunc_18 @ 0xe10cbc
  onPlantDying(board = null, ctx = {}) {
    // 0xe10cbc: spawns Effect_PopAnim (0x1230edc) "POPANIM_EFFECTS_FUMESHROOM_BUBBLES" (0x105cef0) at render layer 412000 + row (sub_abb938);
    // during Plant Food (isPlantTargetableByZombie == 1), plays clip "plantfood", sets m_hasStartedPlantfoodAttack = true (u8_34 = 1),
    // and records m_plantfoodAttackDuration (f32_30 = m_plantfoodEndTime - m_curTime); during normal attack, plays clip "special" and runs sub_e11068 (0xe11068).
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const props = cppResolveFumeshroomProps(b, p, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
    const footX = typeof ctx.footX === "number"
      ? ctx.footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const footY = typeof ctx.footY === "number"
      ? ctx.footY
      : (lawnY + (rowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0));
    const bpxYUse = typeof ctx.bpxYAttack === "number" ? ctx.bpxYAttack : bpxY;

    const beamPamId = "POPANIM_EFFECTS_FUMESHROOM_BUBBLES";
    if (typeof b._getPam === "function") {
      b._getPam("popanim", beamPamId);
      b._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT");
    }

    const inPf = Boolean(this.isPlantTargetableByZombie());
    const spec = (ctx && ctx.spec) || null;
    if (inPf) {
      const stFm = p.fumeshroomPfState || null;
      const remDur = stFm
        ? Math.max(1.0 / 30.0, Number(stFm.totalDur || (160.0 / 30.0)) - Number(stFm.elapsed ?? stFm.fireAt ?? (41.0 / 30.0)))
        : Math.max(1.0 / 30.0, Number(p.pfTimer || (119.0 / 30.0)));
      this.m_hasStartedPlantfoodAttack = true;
      this.m_plantfoodAttackDuration = remDur;
      if (Array.isArray(b.splats)) {
        b.splats.push({
          pam: beamPamId,
          clip: "plantfood",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: footX - 85.0 * boardToPx,
          y: footY - 115.0 * bpxYUse,
          scale: 1.0,
          elapsed: 0,
          dur: 126.0 / 30.0,
          renderOrder: 412000 + Number(p.row || 0),
        });
      }
      return 1;
    }

    if (Array.isArray(b.splats)) {
      b.splats.push({
        pam: beamPamId,
        clip: "special",
        pamAnchor: (spec && spec.pamAnchor) || [0, 0],
        pamAnchorInPamUnits: !(spec && spec.pamAnchor),
        scale: (spec && spec.scale) || 1.0,
        x: footX - 85.0 * boardToPx,
        y: footY - 115.0 * bpxYUse,
        elapsed: 0,
        dur: 36.0 / 30.0,
        renderOrder: 412000 + Number(p.row || 0),
      });
    }

    // sub_e11068 (0xe11068): builds Action[0] DamageInfo via sub_1272260 (0x1272260) and applies targets via sub_e10520 (0xe10520)
    const dmgInfo = cppBuildActionDamageInfo(this, p, props, 0, null);
    cppApplyFumeActionTargets(this, b, p, props, 0, dmgInfo, 0.0, {
      footX,
      footY,
      gridIdx: ctx && ctx.gridIdx,
    });
    return 1;
  }

  // PlantFumeshroom::vfunc_38 @ 0xe108dc
  fireAttack(board = null, dt = 0.0, ctx = {}) {
    // 0xe108dc: while m_hasStartedPlantfoodAttack (u8_34 != 0) and m_plantfoodDamageApplied < totalPfDamage,
    // computes slice = clamp(totalPfDamage * (dt / m_plantfoodAttackDuration), 0, totalPfDamage - m_plantfoodDamageApplied),
    // accumulates m_plantfoodDamageApplied (f32_28), and applies damage + FumePush knockback via sub_e10520 (0xe10520).
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const stFm = p.fumeshroomPfState || null;
    if (stFm && !this._pfSfxDispatched && Number(stFm.elapsed || 0) >= 1.0 / 30.0) {
      this._pfSfxDispatched = true;
      const pamFm = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
      const { lawnX, cellW } = cppGetLayoutMetrics();
      const footX = typeof ctx.footX === "number"
        ? ctx.footX
        : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
      if (pamFm) {
        if (!p._pamSfxByPam) p._pamSfxByPam = Object.create(null);
        const pamSlotKey = String(pamFm._pamUid || pamFm.popAnim || "pam");
        p._pamSfxByPam[pamSlotKey] = { clip: "plantfood", cycle: 0, frame: 1.05 };
      }
      if (typeof b._playSfx === "function") {
        const panCol = Number.isFinite(footX) ? ((footX - lawnX) / Math.max(1.0, cellW)) : 4.0;
        b._playSfx("Play_Plant_DarkAges_FumeShroom_PF_Attack", panCol);
      }
      this.onPlantAnimEvent("PlaySample", "Play_Plant_DarkAges_FumeShroom_PF_Attack", ctx && ctx.tierProps);
    }

    if (!this.m_hasStartedPlantfoodAttack || !(dt > 0)) {
      return 0;
    }

    const props = cppResolveFumeshroomProps(b, p, ctx && ctx.tierProps);
    const fullDmgInfo = cppBuildActionDamageInfo(this, p, props, 1, null);
    const totalPfDamage = Math.max(0.0, Number(fullDmgInfo.amount || 1500.0));
    const applied = Number(this.m_plantfoodDamageApplied || 0.0);
    if (applied >= totalPfDamage) {
      return 0;
    }

    const dur = Math.max(1.0 / 30.0, Number(this.m_plantfoodAttackDuration || (119.0 / 30.0)));
    let sliceDmg = totalPfDamage * (dt / dur);
    if (applied + sliceDmg > totalPfDamage) {
      sliceDmg = totalPfDamage - applied;
    }
    if (!(sliceDmg > 0.0)) {
      return 0;
    }

    this.m_plantfoodDamageApplied = applied + sliceDmg;
    const sliceInfo = Object.assign({}, fullDmgInfo, { amount: sliceDmg });
    return cppApplyFumeActionTargets(this, b, p, props, 1, sliceInfo, dt, ctx);
  }

  // PlantFumeshroom::vfunc_40 @ 0xe10144
  isInstantOrSingleUsePlant() {
    // 0xe10144: returns constant 1 (PlantFumeshroom accepts Plant Food activation)
    return 1;
  }

  // PlantFumeshroom::vfunc_41 @ 0xe1014c
  activatePlantFood(board = null, ctx = {}) {
    // 0xe1014c: delegates to base PlantFramework Plant Food start (0x7c8834: plays "plantfood" x PlantFoodPlayCount = 1)
    // and zeroes +0x28..+0x2f (m_plantfoodDamageApplied = 0, m_plantfoodNextHitEffect = 0).
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const props = cppResolveFumeshroomProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES");
      b._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT");
    }

    // PLANTPROPERTIES.json FumeshroomDefault PlantFoodPlayCount (1) & POPANIM_PLANT_FUMESHROOM "plantfood" (160 frames, use_action @ frame 41)
    const playCount = Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount ?? 1)));
    const oneClipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 160.0 / 30.0)
      : (160.0 / 30.0);
    const pfClipDur = oneClipDur * playCount;
    const fireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 41.0 / 30.0) || (41.0 / 30.0))
      : (41.0 / 30.0);

    this._pfActive = true;
    this._pfSfxDispatched = false;
    this.m_hasStartedPlantfoodAttack = false;
    this.m_plantfoodDamageApplied = 0.0;
    this.m_plantfoodNextHitEffect = 0.0;
    this.m_plantfoodAttackDuration = Math.max(1.0 / 30.0, pfClipDur - fireAt);
    this.m_plantfoodPushedZombies = [];

    const fullDmgInfo = cppBuildActionDamageInfo(this, p, props, 1, null);
    const pushSpdTiles = Math.max(0.0, Number(props.PlantFoodPushSpeed ?? 2.0));

    p.pfTimer = pfClipDur;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.fumeshroomPfState = {
      elapsed: 0,
      fireAt,
      streamDur: Math.max(1.0 / 30.0, pfClipDur - fireAt),
      totalDur: pfClipDur,
      emittedBeam: false,
      totalDamage: Number(fullDmgInfo.amount || 1500.0),
      pushSpeedTiles: pushSpdTiles,
      hitFxAcc: 0,
    };
    return true;
  }

  // PlantFumeshroom::vfunc_42 @ 0xe10170
  onPlantFoodEnded(board = null, ctx = {}) {
    // 0xe10170: calls base Plant Food cleanup (0x7c8cc4), flushes any remaining (totalPfDamage - m_plantfoodDamageApplied)
    // damage slice via sub_e10520 (0xe10520), zeroes m_plantfoodDamageApplied (i32_28 = 0) and m_hasStartedPlantfoodAttack (u8_34 = 0),
    // and clears m_plantfoodPushedZombies (+0x10..+0x18).
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (p && p.m_board) || null;
    if (p && b && this.m_hasStartedPlantfoodAttack) {
      const props = cppResolveFumeshroomProps(b, p, ctx && ctx.tierProps);
      const fullDmgInfo = cppBuildActionDamageInfo(this, p, props, 1, null);
      const totalPfDamage = Math.max(0.0, Number(fullDmgInfo.amount || 1500.0));
      const rem = totalPfDamage - Number(this.m_plantfoodDamageApplied || 0.0);
      if (rem > 1e-5) {
        const remInfo = Object.assign({}, fullDmgInfo, { amount: rem });
        cppApplyFumeActionTargets(this, b, p, props, 1, remInfo, 0.0, ctx);
      }
    }
    this.m_plantfoodDamageApplied = 0.0;
    this.m_hasStartedPlantfoodAttack = false;
    this._pfActive = false;
    this._pfSfxDispatched = false;
    if (Array.isArray(this.m_plantfoodPushedZombies)) {
      this.m_plantfoodPushedZombies.length = 0;
    } else {
      this.m_plantfoodPushedZombies = [];
    }
    return 0;
  }

  // PlantFumeshroom::vfunc_64 @ 0xe11450
  isPlantTargetableByZombie() {
    // 0xe11450: delegates to base PlantFramework active-Plant-Food check (0x7c9e38 -> sub_1271f48)
    const p = cppResolvePlantEntity(this, null);
    return (this._pfActive || Boolean(p && (Number(p.pfTimer || 0) > 0 || p.fumeshroomPfState))) ? 1 : 0;
  }

  // PlantFumeshroom::vfunc_86 @ 0xe113b0
  onPlantAnimEvent(cmdName = "", argName = "", _pProps = null) {
    // 0xe113b0: when PopAnim fires PlaySample("Play_Plant_DarkAges_FumeShroom_PF_Attack"), resets u8_34 = 0
    // (m_hasStartedPlantfoodAttack = false) during the pre-exhale inhale windup frames 1..40.
    if (String(cmdName || "") === "PlaySample" && String(argName || "") === "Play_Plant_DarkAges_FumeShroom_PF_Attack") {
      this.m_hasStartedPlantfoodAttack = false;
    }
    return 0;
  }

  // PlantFumeshroom::vfunc_114 @ 0xe1145c
  onPlantPushedZombieContact(action = null, dmgInfo = null) {
    // 0xe1145c: invoked from sub_1272260 (0x1272260); while Plant Food is active (0x7c9e38) and action->m_type == 3 ("special"),
    // scales dmgInfo->m_amount (+0x8) by PlantPropertySheet::PlantFoodPlayCount (+0x58 via 0x7c9b94).
    const inPf = this.isPlantTargetableByZombie();
    if (!inPf || !action || !dmgInfo) {
      return inPf;
    }
    const isSpecialType = action.typeEnum === 3 || String(action.Type || "").toLowerCase() === "special";
    if (isSpecialType) {
      const props = (action && action.props) || {};
      const playCount = Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount ?? 1)));
      dmgInfo.amount = Number(dmgInfo.amount || 0.0) * playCount;
      return playCount;
    }
    return inPf;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantFumeshroom } }]);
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
