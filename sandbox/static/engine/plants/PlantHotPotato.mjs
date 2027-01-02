import { setNativeFrostStage } from "./PlantFrostNative.mjs";
// PlantHotPotato.mjs
// Pure ES6 implementation of libPVZ2.so PlantHotPotato.
// RTTI Inheritance: PlantHotPotato -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: hotpotato

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const HOTPOTATOSTATE_NONE = -1;
const HOTPOTATOSTATE_LANDING = 0;
const HOTPOTATOSTATE_MELTINGBLOCK = 1;
const HOTPOTATOSTATE_FADINGOUT = 2;

// POPANIM_PLANT_HOTPOTATO clip "attack" frame 227 - 200 = 27f @ 30fps (0.90s) triggers "use_action"
const LANDING_DURATION_SEC = 27.0 / 30.0;
const FADEOUT_DURATION_SEC = 0.35;

function cppResolvePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, plantCellY, bpxY };
}

function cppResolveHotPotatoProps(board, p, tierPropsHint = null) {
  // sub_e6ea2c (0xe6ea2c): resolves Plant::m_propertySheet and dynamic-casts to HotPotatoProps
  if (tierPropsHint && typeof tierPropsHint === "object") return tierPropsHint;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const t = board._h4_getPlantTierProps(p);
    if (t && typeof t === "object") return t;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppSpawnHotPotatoSteam(self, board, p) {
  // sub_e6ebc0 (0xe6ebc0): spawns "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX" clip "animation" at the target base
  // when entering HOTPOTATOSTATE_MELTINGBLOCK, for every kind of target.
  if (!board || !p || p._hotPotatoSteamSpawned || !Array.isArray(board.splats)) return;
  p._hotPotatoSteamSpawned = true;
  const { lawnX, lawnY, cellW, cellH } = cppGetLayoutMetrics();
  const hx = lawnX + (p.col + 0.5) * cellW;
  const steamPam = "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX";
  const steamPamObj = typeof board._getPam === "function" ? board._getPam("popanim", steamPam) : null;
  const steamNativeDur = 113.0 / 30.0;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const steamDur = (rigApi && steamPamObj && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(steamPamObj, "animation", steamNativeDur)
    : steamNativeDur;
  const skipHeadSec = 0.55;
  const stSplat = {
    pam: steamPam,
    clip: "animation",
    x: hx,
    y: lawnY + (p.row + 62.0 / 76.0) * cellH + 14.0,
    scale: 0.70,
    flipX: 0.98 / 0.70,
    pamAnchor: [201.0, 292.0],
    pamAnchorInPamUnits: true,
    timeOffset: skipHeadSec,
    animRate: 1.0,
    elapsed: 0,
    dur: Math.max(0.25, steamDur - skipHeadSec),
    _fixedDuration: true,
  };
  board.splats.push(stSplat);
  p._hpSteamSplat = stSplat;
  self.m_steamSpawned = true;
}

function cppSpawnIceBlockPuddle(self, board, p) {
  // sub_e6f764 (0xe6f764), called by sub_e6f680 once 30% of BlockMeltingDuration is left and u8_34 is 0: queues
  // "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE" "animation", "animation2", "animation3", each once, for any target
  if (!board || !p || self.m_spawnedPuddle || p._hpHasSpawnedPuddle || !Array.isArray(board.splats)) {
    return;
  }
  self.m_spawnedPuddle = true;
  p._hpHasSpawnedPuddle = true;
  const { lawnX, lawnY, cellW, cellH } = cppGetLayoutMetrics();
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE");
  }
  board.splats.push({
    pam: "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE",
    clip: "animation",
    clipSeq: [
      { clip: "animation", dur: 50.0 / 30.0 },
      { clip: "animation2", dur: 2.0 / 30.0 },
      { clip: "animation3", dur: 40.0 / 30.0 },
    ],
    x: lawnX + (p.col + 0.5) * cellW,
    y: lawnY + (p.row + 62.0 / 76.0) * cellH,
    scale: 0.98,
    pamAnchor: [195.0, 258.0],
    pamAnchorInPamUnits: true,
    ground: true,
    elapsed: 0,
    dur: 92.0 / 30.0,
    _fixedDuration: true,
  });
}

export function cppApplyProximityMeltDps(board, p, pProps, meltDt) {
  // sub_e6edf4 (0xe6edf4): queries overlapping lane zombies against plant hit rect and deals HotPotatoProps::ProximityDPS * dt (+0x1c8)
  if (!board || !p || !(meltDt > 0)) return;
  const pcatHp = board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const profHp = (pcatHp && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcatHp, p.tier || 1)
    : null;
  const proxDps = Number(
    (profHp && ((profHp.suffixStats && profHp.suffixStats.ProximityDPS) ?? (profHp.floatStats && profHp.floatStats.HotPotato_ProximityDPS))) ??
    p.dmg ??
    (pProps && pProps.ProximityDPS) ??
    0
  );
  if (!(proxDps > 0)) return;
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const hx = lawnX + (p.col + 0.5) * cellW;
  const hpRectBoard = typeof board._getPlantCollisionRectBoard === "function"
    ? board._getPlantCollisionRectBoard(p)
    : { mX: Math.trunc(200 + p.col * 64), mY: Math.trunc(160 + p.row * 76), mWidth: 64, mHeight: 68 };
  for (let zi = 0; zi < board.zombies.length; zi++) {
    const z = board.zombies[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.row !== p.row) continue;
    const zRectBoard = typeof board._getZombieCollisionRectBoard === "function" ? board._getZombieCollisionRectBoard(z) : null;
    const hitsZ = (zRectBoard && typeof board._rectsOverlapStrictBoard === "function")
      ? board._rectsOverlapStrictBoard(hpRectBoard, zRectBoard)
      : (Math.abs(z.x - hx) <= cellW * 0.72);
    if (hitsZ && typeof board._damageZombie === "function") {
      // 0xe6ee68 `mov w8, #0x8000`, 0xe6ee84 stores it as the whole 64-bit flag word: no_sound is the only flag. So the
      // zombie flashes, its shield and helmet take the hit first, and it is not a fire hit (a chilled zombie stays chilled)
      board._damageZombie(z, proxDps * meltDt, false, [], false, { damageFlags: ["no_sound"] });
    }
  }
}

// sub_e6f680 (0xe6f680): every melting frame the target grid item's draw scale becomes x 1, y = the part of
// BlockMeltingDuration left (+0x148 / +0x14c). A squid gets its full height back for the death clip (_beginGridDeathAnim)
export function applyHotPotatoMeltScale(board, p, remaining) {
  if (!board || !p || !Array.isArray(board.gridItems)) return;
  for (const g of board.gridItems) {
    if (!g || g.col !== p.col || g.row !== p.row || g._dying) continue;
    const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
    const low = String(g.id || "").toLowerCase();
    if ((gm && (gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget)) || low === "planttarget_squid" || low === "planttarget_iceblock" || low === "zombietarget_iceblock" || low === "zomboss_iceage_glacier_block") {
      g._meltScaleY = remaining;
    }
  }
}

function cppFinishMeltingTarget(board, p, pProps) {
  // sub_e6f340 (0xe6f340): destroys melted iceblock / octopus GridItemBreakableTarget, thaws frosted plants on the tile,
  // and clears iceBlockTimer/freezeTimer on any encased zombie in the cell.
  if (!board || !p || p._hpMeltedTargetDone) return;
  p._hpMeltedTargetDone = true;
  const canRemoveOcto = Number((pProps && pProps.CanRemoveOctopus) ?? 1) !== 0;

  if (Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || g.col !== p.col || g.row !== p.row) continue;
      const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
      const gIdLow = String(g.id || "").toLowerCase();
      const isIce = Boolean(
        (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) ||
        gIdLow === "planttarget_iceblock" ||
        gIdLow === "zombietarget_iceblock" ||
        gIdLow === "zomboss_iceage_glacier_block"
      );
      const isOcto = Boolean((gm && gm.isOctoTarget) || gIdLow === "planttarget_squid");
      if (isIce) {
        if (typeof board._shatterIceBlockItem === "function") {
          board._shatterIceBlockItem(gi, false, true);
        } else {
          board.gridItems.splice(gi, 1);
        }
      } else if (isOcto && canRemoveOcto) {
        // sub_e6f340: a fatal hit, so the octopus plays its death clip before it is destroyed
        if (typeof board._destroyGridItemAt === "function") board._destroyGridItemAt(gi, null);
        else board.gridItems.splice(gi, 1);
      }
    }
  }

  if (Array.isArray(board.plants)) {
    for (let pi = 0; pi < board.plants.length; pi++) {
      const tp = board.plants[pi];
      if (tp && tp !== p && tp.col === p.col && tp.row === p.row && Number(tp.frostStage || 0) >= 3) {        
        tp.encasedIceRef = null;
        setNativeFrostStage(tp,0);
        tp.thawProgress = 0;
      }
    }
  }

  if (Array.isArray(board.zombies)) {
    const { lawnX, cellW } = cppGetLayoutMetrics();
    const cellMinX = lawnX + p.col * cellW;
    const cellMaxX = cellMinX + cellW;
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (z && z.hp > 0 && z.row === p.row && Number(z.iceBlockTimer || 0) > 0 && z.x >= cellMinX && z.x <= cellMaxX) {
        z.iceBlockTimer = 0;
        z.freezeTimer = 0;
      }
    }
  }
}

export class PlantHotPotato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2455b98",
    virtualSlotCount: 121,
    rttiChain: ["PlantHotPotato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hotpotato"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantHotPotato") {
    super(plantEntity, className);
    this.m_state = HOTPOTATOSTATE_NONE;
    this.m_meltDuration = 3.4028235e38;
    this.m_meltEndTime = 0.0;
    this.m_spawnedPuddle = false;
    this.m_steamSpawned = false;
    this.m_renderSortKey = 409000;
    this._useActionDispatched = false;
  }

  // PlantHotPotato::vfunc_7 @ 0xe6e238
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xe6e238: initializes m_state = -1 (i32_10), f32_14 = FLT_MAX, u8_34 = 0 (m_spawnedPuddle = false);
    // when m_plant is placed on the board (sub_127323c @ 0x127323c), enters state 0 (HOTPOTATOSTATE_LANDING) via
    // sub_e6e488 (0xe6e488), elevates start offset above target iceblock/octopus (+54.0f BU on GridItemPlantConditionTarget
    // sub_c94704 @ 0xc94704), and binds fade-out completion callback sub_e6e858 (0xe6e858).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveHotPotatoProps(b, p, tierProps);

    this.m_state = HOTPOTATOSTATE_LANDING;
    this.m_meltDuration = 3.4028235e38;
    this.m_meltEndTime = 0.0;
    this.m_spawnedPuddle = false;
    this.m_steamSpawned = false;
    this._useActionDispatched = false;

    if (!p) return 0;
    p._hotPotatoMelting = true;
    p._hotPotatoExpired = false;
    setNativeFrostStage(p,0);
    p.frozenFlag = false;

    const hpInit = (b && typeof b._resolveHotPotatoTargetSpec === "function")
      ? b._resolveHotPotatoTargetSpec(p.col, p.row, props)
      : {
        kind: "plant_iceblock",
        isIceBlock: true,
        startOffBU: -Number(props.PlantingOffsetY ?? 15) - 27.0,
        endOffBU: 10.0,
      };
    p._hpTargetKind = hpInit.kind;
    p._hpIsIceBlock = Boolean(hpInit.isIceBlock);
    p._hpStartOffBU = hpInit.startOffBU;
    p._hpEndOffBU = hpInit.endOffBU;
    p._hpCurrentOffBU = hpInit.startOffBU;
    p._hpState = HOTPOTATOSTATE_LANDING;
    p._hpMeltProgress = 0;
    p._hpLandDur = LANDING_DURATION_SEC;
    // PLANTPROPERTIES.json HotPotatoDefault BlockMeltingDuration (2.5)
    p._hpMeltDur = Math.max(0.2, Number(props.BlockMeltingDuration ?? 2.5));
    p._hpFadeDur = FADEOUT_DURATION_SEC;
    this.onPlantRemoving(b);
    return 1;
  }

  // PlantHotPotato::vfunc_12 @ 0xe6e42c
  onPlantRemoving(_board = null) {
    // 0xe6e42c: computes elevated render sort key via sub_abb938(409000, gridY, int(800.0f - posX), 0)
    const p = cppResolvePlant(this);
    const row = p ? Number(p.row || 0) : 0;
    const posX = p ? Number(p.posX ?? (232 + Number(p.col || 0) * 64)) : 232;
    this.m_renderSortKey = 409000 + row * 1000 + Math.max(0, Math.trunc(800.0 - posX));
    return this.m_renderSortKey;
  }

  // PlantHotPotato::vfunc_36 @ 0xe6e32c
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xe6e32c: advances 3-state HotPotatoState lifecycle (0: LANDING up to use_action @ 0.90s, 1: MELTINGBLOCK via
    // sub_e6f264 @ 0xe6f264 & sub_e6edf4 @ 0xe6edf4 over BlockMeltingDuration = 2.5s, 2: FADINGOUT -> vfunc_96 expiry).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    if (this.m_state === HOTPOTATOSTATE_NONE || typeof p._hpStartOffBU !== "number") {
      this.initPlantFramework(b, null, pProps);
    }

    const props = cppResolveHotPotatoProps(b, p, pProps);
    p._hotPotatoMelting = true;
    setNativeFrostStage(p,0);
    p.frozenFlag = false;
    p._untargetableByEat = this.canBeTargetedByZombieEat() === 0;
    p._invulnerableToZombies = this.canBeDamagedByZombies() === 0;
    p._cannotFireWeapons = this.canFireWeaponAction() === 0;
    p._untargetableLow = this.isPlantUntargetableLow() === 1;
    this.onPlantRemoving(b);

    const landDur = Number(p._hpLandDur || LANDING_DURATION_SEC);
    const meltDur = Math.max(0.2, Number(props.BlockMeltingDuration ?? p._hpMeltDur ?? 2.5));
    const fadeDur = Number(p._hpFadeDur || FADEOUT_DURATION_SEC);
    p._hpLandDur = landDur;
    p._hpMeltDur = meltDur;
    p._hpFadeDur = fadeDur;

    const stepDt = Math.max(0, Number(dt || 0));
    const prevEl = Number(p.actionElapsed || 0);
    const curEl = prevEl + stepDt;
    p.actionElapsed = curEl;
    p.actionTimer = Math.max(0, (landDur + meltDur + fadeDur) - curEl);

    if (curEl < landDur) {
      this.m_state = HOTPOTATOSTATE_LANDING;
      p._hpState = HOTPOTATOSTATE_LANDING;
      p._hpMeltProgress = 0;
      p._hpCurrentOffBU = p._hpStartOffBU;
      return true;
    }

    if (!this._useActionDispatched) {
      this._useActionDispatched = true;
      this.onPlantAnimEvent("use_action", b, props);
    }

    if (!this.m_steamSpawned && curEl >= 1.20) {
      cppSpawnHotPotatoSteam(this, b, p);
    }
    if (curEl >= landDur + meltDur * 0.7) cppSpawnIceBlockPuddle(this, b, p);

    const meltWinStart = Math.max(landDur, prevEl);
    const meltWinEnd = Math.min(landDur + meltDur, curEl);
    const meltDt = Math.max(0, meltWinEnd - meltWinStart);
    if (meltDt > 0) {
      cppApplyProximityMeltDps(b, p, props, meltDt);
    }

    const uMelt = Math.max(0.0, Math.min(1.0, (curEl - landDur) / meltDur));
    if (curEl < landDur + meltDur) {
      this.m_state = HOTPOTATOSTATE_MELTINGBLOCK;
      p._hpState = HOTPOTATOSTATE_MELTINGBLOCK;
      p._hpMeltProgress = uMelt;
      p._hpCurrentOffBU = p._hpStartOffBU + (p._hpEndOffBU - p._hpStartOffBU) * uMelt;
      applyHotPotatoMeltScale(b, p, 1.0 - uMelt);
      return true;
    }

    this.m_state = HOTPOTATOSTATE_FADINGOUT;
    p._hpState = HOTPOTATOSTATE_FADINGOUT;
    p._hpMeltProgress = 1.0;
    p._hpCurrentOffBU = p._hpEndOffBU;
    cppFinishMeltingTarget(b, p, props);

    if (curEl >= landDur + meltDur + fadeDur) {
      this.syncPlantAnimRigClips(b);
    }
    return true;
  }

  // PlantHotPotato::vfunc_60 @ 0x1016314
  canBeTargetedByZombieEat() {
    // 0x1016314: returns constant 0 (zombies cannot target Hot Potato for eating)
    return 0;
  }

  // PlantHotPotato::vfunc_61 @ 0x101631c
  canBeDamagedByZombies() {
    // 0x101631c: returns constant 0 (Hot Potato takes zero zombie bite/crush damage while melting)
    return 0;
  }

  // PlantHotPotato::vfunc_76 @ 0x1016324
  canFireWeaponAction() {
    // 0x1016324: returns constant 0 (Hot Potato has no weapon fire loop)
    return 0;
  }

  // PlantHotPotato::vfunc_86 @ 0xe6e3ac
  onPlantAnimEvent(arg1 = null, arg2 = null, arg3 = null) {
    // 0xe6e3ac: handles "use_action" at frame 27 of attack clip, transitioning m_state to 1 (HOTPOTATOSTATE_MELTINGBLOCK)
    // via sub_e6e488 (0xe6e488), arming BlockMeltingDuration (+0x1c4) and steam effect sub_e6ebc0 (0xe6ebc0).
    const evName = typeof arg1 === "string" ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    if (evName !== "use_action") return 0;
    const p = cppResolvePlant(this);
    const b = (arg1 && typeof arg1 === "object" ? arg1 : (arg2 && typeof arg2 === "object" ? arg2 : null)) || (p && p.m_board) || null;
    const props = cppResolveHotPotatoProps(b, p, arg3);
    const meltDur = Math.max(0.2, Number(props.BlockMeltingDuration ?? 2.5));
    if (this.m_state !== HOTPOTATOSTATE_MELTINGBLOCK) {
      this.m_state = HOTPOTATOSTATE_MELTINGBLOCK;
      this.m_meltDuration = meltDur;
      this.m_meltEndTime = Number((b && b.time) || 0) + meltDur;
      if (p) p._hpState = HOTPOTATOSTATE_MELTINGBLOCK;
      if (b && p && Number(p.actionElapsed || 0) >= 1.20) {
        cppSpawnHotPotatoSteam(this, b, p);
      }
    }
    return 1;
  }

  // PlantHotPotato::vfunc_87 @ 0x101632c
  isPlantUntargetableLow() {
    // 0x101632c: returns constant 1 (ignored by zombie projectile/special targeting)
    return 1;
  }

  // PlantHotPotato::vfunc_96 @ 0xe6f254
  syncPlantAnimRigClips(_board = null) {
    // 0xe6f254: onAnimStoppedCallback after HOTPOTATOSTATE_FADINGOUT calls sub_1273244(m_plant, 0x800000000, 0) to expire and remove the plant
    const p = cppResolvePlant(this);
    if (p) {
      p._hotPotatoExpired = true;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHotPotato } }]);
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
