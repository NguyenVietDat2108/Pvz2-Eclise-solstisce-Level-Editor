// PlantSnapdragon.mjs
// Pure ES6 implementation of libPVZ2.so PlantSnapdragon.
// RTTI Inheritance: PlantSnapdragon -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245c008 (121 virtual slots)
// Bound Solstice Entities: snapdragon, coldsnapdragon, iceweed

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CPP_FLT_MAX = 3.4028234663852886e38;

function cppResolvePlantEntity(self, ctx = null) {
  return (ctx && ctx.p) || (self && (self.m_plant || self.plant)) || null;
}

function cppResolveBoard(board, self, p, ctx = null) {
  return board || (ctx && ctx.board) || (p && p.m_board) || (self && self._boardRef) || null;
}

function cppIsInPlantFood(self, p) {
  // PlantFramework::vfunc_39 (0x7c9e38 -> sub_1271f48): true while Plant is in active Plant Food state
  return Boolean(self && self._pfActive && p && Number(p.pfTimer || 0) > 0);
}

function cppResolvePlantProfile(board, p, ctx = null) {
  if (ctx && ctx.prof && typeof ctx.prof === "object") {
    return ctx.prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  if (p && p.profile && typeof p.profile === "object") {
    return p.profile;
  }
  return null;
}

function cppResolveSnapdragonProps(board, p, prof = null, ctxProps = null) {
  // sub_eadaf4 (0xeadaf4): resolves Plant::m_propertySheet (+312) as SnapdragonProps
  if (ctxProps && typeof ctxProps === "object") {
    return ctxProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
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

function cppGetLayoutMetrics(board = null) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((board && board.cols) ?? (shared && shared.COLS) ?? 9);
  const rows = Number((board && board.rows) ?? (shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppCreateLinearBurstComponent(ownerPlant) {
  // sub_eac7c4 (0xeac7c4) -> sub_76127c (0x76127c): instantiates ComponentLinearBurst ("BreathBurst")
  return {
    componentName: "BreathBurst",
    rtClassName: "ComponentLinearBurst",
    owner: ownerPlant || null,
    contextIndex: 0,
    nextColumnEffectTime: CPP_FLT_MAX,
    currentWaveColumn: -1,
    linearBurstProps: null,
  };
}

function cppCreateWarmingRadiusComponent(ownerPlant) {
  // sub_e7231c (0xe7231c) -> sub_77b9d0 (0x77b9d0): instantiates ComponentWarmingRadius ("WarmingRadius")
  return {
    componentName: "WarmingRadius",
    rtClassName: "ComponentWarmingRadius",
    owner: ownerPlant || null,
    contextIndex: 0,
    warmingProps: null,
  };
}

function cppLookupLinearBurstPowerProps(prof, props, isColdEntity, contextIndex) {
  // sub_cb8138 (0xcb8138 -> sub_cb813c @ 0xcb813c) & sub_13bc5a4 (0x13bc5a4):
  // looks up PowerType 6 (LinearBurst) in SnapdragonProps::Powers (+176) for Context 0 (Normal) or 1 (Plantfood)
  const isPf = Number(contextIndex) === 1;
  if (prof) {
    const fromProf = isPf ? prof.linearBurstPf : prof.linearBurstNormal;
    if (fromProf && typeof fromProf === "object") {
      return fromProf;
    }
  }
  if (isColdEntity) {
    // POWERS.json ColdSnapdragonNormalAttackLvl1 / ColdSnapdragonPFAttackLvl1
    return isPf
      ? {
          GridAreaForAnimation: { mX: 1, mY: -1, mWidth: 3, mHeight: 3 },
          BoardAreaForDamage: { mX: 0, mY: -125, mWidth: 225, mHeight: 220 },
          TimeBetweenGridHits: 0.1,
          PopAnimSquareEffectName: "POPANIM_EFFECTS_COLD_SNAPDRAGON_ICE_PF",
          PopAnimLinearEffectName: "POPANIM_EFFECTS_COLD_SNAPDRAGON_ICE_PF_BOTTOM",
          DamageProps: {
            BaseDamage: 300,
            Conditions: [
              { Condition: "freeze", Duration: { Min: 30.0, Max: 30.0 } },
              { Condition: "chill", Duration: { Min: 30.0, Max: 30.0 } },
            ],
            DamageFlags: ["plantfood_effect"],
          },
        }
      : {
          GridAreaForAnimation: { mX: 0, mY: -1, mWidth: 2, mHeight: 3 },
          BoardAreaForDamage: { mX: 0, mY: -125, mWidth: 101, mHeight: 220 },
          TimeBetweenGridHits: 0.2,
          PopAnimSquareEffectName: "POPANIM_EFFECTS_COLD_SNAPDRAGON_ICE",
          DamageProps: {
            BaseDamage: 10,
            Conditions: [
              { Condition: "chill", Duration: { Min: 7.0, Max: 7.0 } },
              { Condition: "freeze", Duration: { Min: 0.24, Max: 0.24 } },
            ],
          },
        };
  }
  // POWERS.json SnapdragonNormalAttackLvl1 / SnapdragonPFAttackLvl1
  const projPam = String((props && props.ProjectilePAM) || "POPANIM_EFFECTS_SNAPDRAGON_FIRE");
  const pfExPam = String((props && props.PlantfoodExplosionPAM) || "POPANIM_EFFECTS_SNAPDRAGON_PLANTFOOD_FIREBALLS");
  return isPf
    ? {
        GridAreaForAnimation: { mX: 1, mY: -1, mWidth: 3, mHeight: 3 },
        BoardAreaForDamage: { mX: 0, mY: -125, mWidth: 225, mHeight: 220 },
        InitialDelay: 1.0,
        PopAnimSquareEffectName: pfExPam,
        DamageProps: {
          BaseDamage: 1200,
          DamageFlags: ["fire", "ash_death", "plantfood_effect"],
        },
      }
    : {
        GridAreaForAnimation: { mX: 0, mY: -1, mWidth: 2, mHeight: 3 },
        BoardAreaForDamage: { mX: 0, mY: -125, mWidth: 165, mHeight: 220 },
        TimeBetweenGridHits: 0.3,
        PopAnimLinearEffectName: projPam,
        DamageProps: {
          BaseDamage: 95,
          DamageFlags: ["fire", "ash_death"],
        },
      };
}

function cppLookupWarmingRadiusPowerProps(prof, props, contextIndex) {
  // sub_cb813c (0xcb813c) & sub_13bbb0c (0x13bbb0c):
  // looks up PowerType 2 (WarmingRadius) in SnapdragonProps::Powers (+176) for Context 0 (Normal) or 1 (Plantfood).
  // PLANTPROPERTIES.json SnapdragonDefault maps both contexts to SnapdragonNoWarming (RadiusInGridSquareWidths = 0,
  // PulseInitialDelay = 999999999, PulseCooldown = 999999999); ColdSnapdragonDefault has no WarmingRadius power entry.
  const ctxName = Number(contextIndex) === 1 ? "plantfood" : "normal";
  const powersList = props && props.Powers && Array.isArray(props.Powers.List) ? props.Powers.List : null;
  if (powersList) {
    const entry = powersList.find(
      (it) =>
        it &&
        String(it.Type || "").toLowerCase() === "warmingradius" &&
        String(it.Context || "").toLowerCase() === ctxName
    );
    if (!entry) {
      return null;
    }
    if (prof && prof.warmingRadiusProps && typeof prof.warmingRadiusProps === "object") {
      return prof.warmingRadiusProps;
    }
    return {
      TypeName: String(entry.Props || "SnapdragonNoWarming"),
      RadiusInGridSquareWidths: 0,
      PulseInitialDelay: 999999999,
      PulseCooldown: 999999999,
      PulsePropagationTime: 1,
      PopAnimEffectName: "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT",
    };
  }
  return null;
}

function cppAssignLinearBurstProps(comp, lbProps, contextIndex, resetTimerFlag) {
  // sub_761f0c (0x761f0c) -> sub_761f40 (0x761f40): copies ComponentLinearBurstProps (+72);
  // when (resetTimerFlag & 1) != 0, sets m_nextCreateColumnEffectTime (+0x3c) = 0x7f7fffff (FLT_MAX).
  if (!comp) return;
  comp.contextIndex = Number(contextIndex) === 1 ? 1 : 0;
  comp.linearBurstProps = lbProps ? Object.assign({}, lbProps) : null;
  if (resetTimerFlag) {
    comp.nextColumnEffectTime = CPP_FLT_MAX;
    comp.currentWaveColumn = -1;
  }
}

function cppAssignWarmingRadiusProps(comp, warmingProps, contextIndex) {
  // sub_77d090 (0x77d090) -> sub_77d0bc (0x77d0bc): copies ComponentWarmingRadiusProps (+376)
  if (!comp) return;
  comp.contextIndex = Number(contextIndex) === 1 ? 1 : 0;
  comp.warmingProps = warmingProps ? Object.assign({}, warmingProps) : null;
}

function cppCountLinearBurstTargets(self, board, p, ctx = {}) {
  // sub_7629d8 (0x7629d8 -> sub_762b10 @ 0x762b10, mask = 2, sub_7f6c0c @ 0x7f6c0c) for Zombies,
  // and sub_76292c (0x76292c -> sub_762b10 @ 0x762b10, mask = 4, sub_7f6df4 @ 0x7f6df4 -> sub_8078a4 @ 0x8078a4) for GridItems.
  if (!board || !p) {
    return { zombieCount: 0, gridItemCount: 0 };
  }
  const { lawnX, cellW, cols, rows, boardToPx } = cppGetLayoutMetrics(board);
  const prof = cppResolvePlantProfile(board, p, ctx);
  const props = cppResolveSnapdragonProps(board, p, prof, ctx && ctx.tierProps);
  const isCold = /cold|ice/i.test(String(p.id || "")) || (!props.IsHotPlant && props.IsHotPlant !== undefined);
  const compLb = (self && self.m_breathBurst && self.m_breathBurst.linearBurstProps) ||
    cppLookupLinearBurstPowerProps(prof, props, isCold, 0);
  const dmgRect = (compLb && compLb.BoardAreaForDamage) || {
    mX: 0,
    mY: -125,
    mWidth: isCold ? 101 : 165,
    mHeight: 220,
  };

  const footX = typeof (ctx && ctx.footX) === "number"
    ? ctx.footX
    : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
  const minX = footX + Number(dmgRect.mX ?? 0) * boardToPx;
  const maxX = minX + Number(dmgRect.mWidth ?? (isCold ? 101 : 165)) * boardToPx;
  const rowSpan = Math.max(0, Math.round((Number(dmgRect.mHeight ?? 220) / 76.0 - 1.0) * 0.5));
  const pRow = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0));
  const maxTargetX = lawnX + cols * cellW + 48.0;
  const targetableZ = (ctx && typeof ctx.targetableZ === "function")
    ? ctx.targetableZ
    : (z) =>
        Boolean(
          z &&
          !z._thymeWarp &&
          !z._citronTossed &&
          !z.isUnderDancerPiano &&
          !z.hypnotized &&
          !z.bleedingOut &&
          !z.mowedDown &&
          z.row >= 0 &&
          z.row < rows &&
          z.hp > 0 &&
          z.x <= maxTargetX &&
          (typeof board._h2_isZombieAllowedForPlant !== "function" || board._h2_isZombieAllowedForPlant(z, p))
        );

  let zombieCount = 0;
  const zList = Array.isArray(board.zombies) ? board.zombies : [];
  for (let i = 0; i < zList.length; i++) {
    const z = zList[i];
    if (!targetableZ(z)) continue;
    const zRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    if (Math.abs(zRow - pRow) > rowSpan) continue;
    if (z.x >= minX - 12.0 * boardToPx && z.x <= maxX + 12.0 * boardToPx) {
      zombieCount++;
    }
  }

  let gridItemCount = 0;
  const isHot = Boolean(props && props.IsHotPlant);
  const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
  const gList = Array.isArray(board.gridItems) ? board.gridItems : [];
  for (let gi = 0; gi < gList.length; gi++) {
    const g = gList[gi];
    if (!g) continue;
    if (Math.abs(Number(g.row || 0) - pRow) > rowSpan) continue;
    const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
    if (gx < minX - 16.0 * boardToPx || gx > maxX + 16.0 * boardToPx) continue;
    const gm = gridIdx && gridIdx.byId ? gridIdx.byId.get(String(g.id || "").toLowerCase()) : null;
    if (isHot && gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
      gridItemCount++;
      continue;
    }
    if ((g.destructible && g.hasDirectHitRect !== false) && (typeof g.hp !== "number" || g.hp > 0)) {
      gridItemCount++;
    }
  }

  return { zombieCount, gridItemCount };
}

function cppSpawnPlantfoodExplosionPam(board, p, props) {
  // sub_ead6b4 (0xead6b4) -> sub_eadaf4 (0xeadaf4):
  // reads SnapdragonProps::PlantfoodExplosionPAM (+0x1c8); ONLY when non-empty (SnapdragonDefault =
  // "POPANIM_EFFECTS_SNAPDRAGON_PLANTFOOD_FIREBALLS", empty on ColdSnapdragonDefault/ColdSnapdragonZenDefault),
  // spawns Effect_PopAnim (0x1230edc) at (plantPos - ArtCenter) on layer sub_abb938(414000, row, 0) playing "plantfood".
  if (!board || !p || !Array.isArray(board.splats)) return;
  const exPamName = String((props && props.PlantfoodExplosionPAM) || "").trim();
  if (!exPamName) return;

  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetLayoutMetrics(board);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const plantPam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const exPamObj = typeof board._getPam === "function" ? board._getPam("popanim", exPamName) : null;
  const plantAnc = (plantPam && Array.isArray(plantPam.anchor))
    ? [plantPam.anchor[0], plantPam.anchor[1]]
    : [99.0, 122.0];
  const exClip = (exPamObj && rigApi && typeof rigApi.hasClip === "function" && rigApi.hasClip(exPamObj, "plantfood"))
    ? "plantfood"
    : "animation";
  const exDur = (exPamObj && rigApi && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(exPamObj, exClip, 35.0 / 24.0)
    : (35.0 / 24.0);
  const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);

  board.splats.push({
    pam: exPamName,
    clip: exClip,
    x: typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW),
    y: lawnY + (rowPos + plantCellY) * cellH,
    scale: Number(p.baseScale || 1.0),
    pamAnchor: plantAnc,
    pamAnchorInPamUnits: true,
    elapsed: 0,
    clampToEnd: true,
    dur: exDur,
    _fixedDuration: true,
  });
}

function cppExecuteComponentLinearBurst(self, board, p, prof, props, inPf) {
  // sub_76204c (0x76204c) -> sub_762220 (0x762220) & sub_76249c (0x76249c):
  // resets wave cursor (+0x40 = -1), schedules m_nextCreateColumnEffectTime (+0x3c = m_curTime + InitialDelay),
  // spawns linear lane PopAnims on valid rows (sub_ab0740 @ 0xab0740), and steps square/damage waves.
  if (!board || !p) return false;
  const isCold = /cold|ice/i.test(String(p.id || "")) || (!props.IsHotPlant && props.IsHotPlant !== undefined);
  const lb = (self && self.m_breathBurst && self.m_breathBurst.linearBurstProps) ||
    cppLookupLinearBurstPowerProps(prof, props, isCold, inPf ? 1 : 0);
  if (!lb) return false;

  if (self && self.m_breathBurst) {
    self.m_breathBurst.currentWaveColumn = -1;
    self.m_breathBurst.nextColumnEffectTime = Number(board.time || 0) + Math.max(0, Number(lb.InitialDelay || 0));
  }

  if (typeof board._h2_triggerLinearBurst === "function") {
    const effectiveProf = prof || { tierProps: props };
    board._h2_triggerLinearBurst(p, effectiveProf, lb, Boolean(inPf));
    return true;
  }
  return false;
}

export class PlantSnapdragon extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c008",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnapdragon", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["snapdragon", "coldsnapdragon", "iceweed"],
    referencedClipsAndEvents: ["BreathBurst", "WarmingRadius", "use_action"],
  });

  constructor(plantEntity, className = "PlantSnapdragon") {
    super(plantEntity, className);
    // +0x10: RtWeakPtr<ComponentLinearBurst> m_breathBurst
    this.m_breathBurst = null;
    // +0x18: RtWeakPtr<ComponentWarmingRadius> m_warmingRadius
    this.m_warmingRadius = null;
    this._pfActive = false;
    this._boardRef = null;
  }

  // PlantSnapdragon::vfunc_7 @ 0xeac308
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xeac308: attaches ComponentLinearBurst ("BreathBurst", sub_eac7c4 @ 0xeac7c4 -> sub_76127c) at +0x10
    // and ComponentWarmingRadius ("WarmingRadius", sub_e7231c @ 0xe7231c -> sub_77b9d0) at +0x18,
    // binds WarmingRadius Context 0 (Normal, sub_cb813c @ 0xcb813c -> sub_77d090 @ 0x77d090),
    // and invokes slot 116 (resetAttackAndReloadState @ 0xeac880).
    const p = cppResolvePlantEntity(this);
    if (board) this._boardRef = board;
    this._pfActive = false;
    this.m_breathBurst = cppCreateLinearBurstComponent(p);
    this.m_warmingRadius = cppCreateWarmingRadiusComponent(p);

    const resolvedProf = cppResolvePlantProfile(board, p, { prof });
    const props = cppResolveSnapdragonProps(board, p, resolvedProf, tierProps);
    const warmNormal = cppLookupWarmingRadiusPowerProps(resolvedProf, props, 0);
    if (warmNormal) {
      cppAssignWarmingRadiusProps(this.m_warmingRadius, warmNormal, 0);
    }

    return this.resetAttackAndReloadState(board, { p, prof: resolvedProf, tierProps: props });
  }

  // PlantSnapdragon::vfunc_18 @ 0xeadc50
  onPlantDying(board = null, ctx = {}) {
    // 0xeadc50: checks PlantFramework::vfunc_39 (0x7c9e38); when not in Plant Food, sets
    // *(float*)(m_plant + 0xcc) = TimeMgr::m_curTime + 0.7f and plays "Play_SnapDragon" via sub_10b0608 (0x10b0608).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (b) this._boardRef = b;
    if (!cppIsInPlantFood(this, p)) {
      const now = Number((b && b.time) || 0);
      if (p) {
        p.f32_cc = now + 0.7;
      }
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_SnapDragon", p ? p.col : undefined);
      }
    }
    return 0;
  }

  // PlantSnapdragon::vfunc_33 @ 0xeadd60
  updatePlantExpiration(board = null, ctx = {}) {
    // 0xeadd60: resolves m_breathBurst (+0x10), queries targetable Zombies via sub_7629d8 (0x7629d8) and
    // targetable GridItems via sub_76292c (0x76292c) inside BoardAreaForDamage; returns 0 if both vectors
    // are empty or if PlantFramework::vfunc_39 (0x7c9e38) is active, else triggers attack (0x7c9ef4) and returns 1.
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (b) this._boardRef = b;
    if (!b || !p) return 0;

    if (this._pfActive && Number(p.pfTimer || 0) <= 0) {
      this.onPlantFoodEnded(b, { p });
    }
    if (!this.m_breathBurst) {
      this.initPlantFramework(b, null, null);
    }

    const { zombieCount, gridItemCount } = cppCountLinearBurstTargets(this, b, p, ctx);
    if (zombieCount === 0 && gridItemCount === 0) {
      return 0;
    }
    if (cppIsInPlantFood(this, p)) {
      return 0;
    }
    return 1;
  }

  // PlantSnapdragon::vfunc_40 @ 0xeaccd8
  isInstantOrSingleUsePlant() {
    // 0xeaccd8: returns 1 (supports Plant Food activation)
    return 1;
  }

  // PlantSnapdragon::vfunc_41 @ 0xeacce0
  activatePlantFood(board = null, ctx = {}) {
    // 0xeacce0: calls PlantFramework::vfunc_41 (0x7c8834 -> sub_1277aec, playing "plantfood" clip for PlantFoodPlayCount = 1),
    // plays "Play_SnapDragon_PF" via sub_10b0608 (0x10b0608), switches m_breathBurst (+0x10) to Context 1 ("Plantfood")
    // via sub_cb8138 (0xcb8138) -> sub_761f0c (0x761f0c, resetTimer = 1), and switches m_warmingRadius (+0x18)
    // to Context 1 ("Plantfood") via sub_cb813c (0xcb813c) -> sub_77d090 (0x77d090).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (b) this._boardRef = b;
    if (!b || !p) return 0;

    if (!this.m_breathBurst || !this.m_warmingRadius) {
      this.initPlantFramework(b, ctx && ctx.prof, ctx && ctx.tierProps);
    }

    const prof = cppResolvePlantProfile(b, p, ctx);
    const props = cppResolveSnapdragonProps(b, p, prof, ctx && ctx.tierProps);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const playCount = Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount || 1)));
    const isCold = /cold|ice/i.test(String(p.id || "")) || (!props.IsHotPlant && props.IsHotPlant !== undefined);
    const defaultClipDur = isCold ? (81.0 / 30.0) : (101.0 / 30.0);
    const singleDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", defaultClipDur)
      : defaultClipDur;
    const pfDur = singleDur * playCount;

    let pfUseActSec = isCold ? (25.0 / 30.0) : (44.0 / 30.0);
    if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
      const evs = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
      const actEv = evs.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
      if (actEv && Number(actEv.timeSec) > 0) {
        pfUseActSec = Number(actEv.timeSec);
      }
    }

    this._pfActive = true;
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    p.pfAnimClip = "plantfood";

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_SnapDragon_PF", p.col);
    }

    const pfLbProps = cppLookupLinearBurstPowerProps(prof, props, isCold, 1);
    cppAssignLinearBurstProps(this.m_breathBurst, pfLbProps, 1, 1);

    const pfWarmProps = cppLookupWarmingRadiusPowerProps(prof, props, 1);
    if (pfWarmProps) {
      cppAssignWarmingRadiusProps(this.m_warmingRadius, pfWarmProps, 1);
    }

    const exPamName = String(props.PlantfoodExplosionPAM || "").trim();
    if (exPamName && typeof b._getPam === "function") {
      b._getPam("popanim", exPamName);
    }

    if (Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: pfUseActSec,
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantAnimEvent(b, "use_action", props);
        },
      });
      b.pendingAmbushActions.push({
        rem: Math.max(0.01, pfDur - 0.005),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          if (this._pfActive) {
            this.onPlantFoodEnded(b, { p, prof, tierProps: props });
          }
        },
      });
    }
    return 0;
  }

  // PlantSnapdragon::vfunc_42 @ 0xead16c
  onPlantFoodEnded(board = null, ctx = {}) {
    // 0xead16c: calls PlantFramework::vfunc_42 (0x7c8cc4), restores m_breathBurst (+0x10) to Context 0 ("Normal")
    // via sub_cb8138 (0xcb8138) -> sub_761f0c (0x761f0c, resetTimer = 1), and restores m_warmingRadius (+0x18)
    // to Context 0 ("Normal") via sub_cb813c (0xcb813c) -> sub_77d090 (0x77d090).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (b) this._boardRef = b;
    this._pfActive = false;
    if (p && Number(p.pfTimer || 0) <= 0.02) {
      p.pfAnimClip = null;
    }

    const prof = cppResolvePlantProfile(b, p, ctx);
    const props = cppResolveSnapdragonProps(b, p, prof, ctx && ctx.tierProps);
    const isCold = /cold|ice/i.test(String((p && p.id) || "")) || (!props.IsHotPlant && props.IsHotPlant !== undefined);

    const normalLbProps = cppLookupLinearBurstPowerProps(prof, props, isCold, 0);
    cppAssignLinearBurstProps(this.m_breathBurst, normalLbProps, 0, 1);

    const normalWarmProps = cppLookupWarmingRadiusPowerProps(prof, props, 0);
    if (normalWarmProps) {
      cppAssignWarmingRadiusProps(this.m_warmingRadius, normalWarmProps, 0);
    }
    return 0;
  }

  // PlantSnapdragon::vfunc_86 @ 0xead590
  onPlantAnimEvent(arg1 = null, arg2 = null, arg3 = null) {
    // 0xead590: handles 10-byte PopAnim event "use_action" (returns 0 otherwise).
    // When PlantFramework::vfunc_39 (0x7c9e38) is active, spawns PlantfoodExplosionPAM via sub_ead6b4 (0xead6b4);
    // then triggers m_breathBurst (+0x10) via sub_76204c (0x76204c) and returns 1.
    let board = null;
    let cmdName = "";
    let ctxProps = null;
    if (typeof arg1 === "string") {
      cmdName = arg1;
      if (arg3 && typeof arg3 === "object") {
        board = arg3.board || null;
        ctxProps = arg3.tierProps || arg3;
      }
    } else {
      board = arg1;
      cmdName = typeof arg2 === "string" ? arg2 : "";
      ctxProps = arg3 && typeof arg3 === "object" ? arg3 : null;
    }

    if (cmdName.length !== 10 || cmdName !== "use_action") {
      return 0;
    }

    const p = cppResolvePlantEntity(this);
    const b = cppResolveBoard(board, this, p, null);
    if (b) this._boardRef = b;
    if (!b || !p) return 0;

    if (!this.m_breathBurst) {
      this.initPlantFramework(b, null, ctxProps);
    }

    const prof = cppResolvePlantProfile(b, p, null);
    const props = cppResolveSnapdragonProps(b, p, prof, ctxProps);
    const inPf = cppIsInPlantFood(this, p);
    if (inPf) {
      cppSpawnPlantfoodExplosionPam(b, p, props);
    }
    cppExecuteComponentLinearBurst(this, b, p, prof, props, inPf);
    return 1;
  }

  // PlantSnapdragon::vfunc_116 @ 0xeac880
  resetAttackAndReloadState(board = null, ctx = {}) {
    // 0xeac880: queries active context via PlantFramework::vfunc_39 (0x7c9e38 -> ctxIdx = inPf ? 1 : 0),
    // re-binds m_breathBurst (+0x10) via sub_cb8138 (0xcb8138) -> sub_761f0c (0x761f0c, resetTimer = 0),
    // and re-binds m_warmingRadius (+0x18) via sub_cb813c (0xcb813c) -> sub_77d090 (0x77d090).
    const p = cppResolvePlantEntity(this, ctx);
    const b = cppResolveBoard(board, this, p, ctx);
    if (b) this._boardRef = b;

    const inPf = cppIsInPlantFood(this, p);
    const ctxIdx = inPf ? 1 : 0;
    const prof = cppResolvePlantProfile(b, p, ctx);
    const props = cppResolveSnapdragonProps(b, p, prof, ctx && ctx.tierProps);
    const isCold = /cold|ice/i.test(String((p && p.id) || "")) || (!props.IsHotPlant && props.IsHotPlant !== undefined);

    if (this.m_breathBurst) {
      const lbProps = cppLookupLinearBurstPowerProps(prof, props, isCold, ctxIdx);
      cppAssignLinearBurstProps(this.m_breathBurst, lbProps, ctxIdx, 0);
    }
    if (this.m_warmingRadius) {
      const warmProps = cppLookupWarmingRadiusPowerProps(prof, props, ctxIdx);
      if (warmProps) {
        cppAssignWarmingRadiusProps(this.m_warmingRadius, warmProps, ctxIdx);
      }
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSnapdragon } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
} else {
  setTimeout(_installSelf, 0);
}
