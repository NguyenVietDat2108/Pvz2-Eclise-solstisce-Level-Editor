// PlantPepperpult.mjs
// Pure ES6 implementation of libPVZ2.so PlantPepperpult.
// RTTI Inheritance: PlantPepperpult -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: pepperpult, pepperpult_1

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// 0xe723d8 -> sub_10b0608(m_plant, "Play_Pepperpult_Throw", 0.0f)
const PEPPERPULT_THROW_EVENT = "Play_Pepperpult_Throw";
// POPANIM_PLANT_PEPPERPULT clip "plantfood" (109f @ 30fps) use_action frames 35, 50, 67 + 4th barrage slot
const PEPPERPULT_PF_FIRE_TIMES = Object.freeze([35.0 / 30.0, 50.0 / 30.0, 67.0 / 30.0, 72.0 / 30.0]);

function cppResolvePlant(self) {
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
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppResolvePepperpultProps(board, p, tierPropsHint = null) {
  // sub_e7273c (0xe7273c): resolves Plant::m_propertySheet and dynamic-casts to PepperpultProps
  if (tierPropsHint && typeof tierPropsHint === "object") return tierPropsHint;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const t = board._h4_getPlantTierProps(p);
    if (t && typeof t === "object") return t;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppResolvePowerWarmingSpec(board, p, profHint, contextIndex) {
  // sub_cb8138 (0xcb8138) -> sub_cb813c (0xcb813c): looks up PowerType 2 ("WarmingRadius") in PlantPropertySheet::Powers
  // for Context 0 ("Normal" -> PepperpultNormalWarmingRadiusLvl1) or Context 1 ("Plantfood" -> PepperpultPFWarmingRadiusLvl1).
  let prof = profHint || null;
  if (!prof && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) prof = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  if (contextIndex === 1) {
    return (prof && prof.warmingPf) || null;
  }
  return (prof && prof.warmingNormal) || null;
}

function cppApplyWarmingContext(self, board, p, profHint, contextIndex) {
  // sub_77d090 (0x77d090) -> sub_77d0bc (0x77d0bc): copies PowerPropsWarmingRadius (+64) onto ComponentWarmingRadius (+376)
  const spec = cppResolvePowerWarmingSpec(board, p, profHint, contextIndex);
  if (!self.m_warmingRadius) {
    self.m_warmingRadius = {
      componentClass: "ComponentWarmingRadius",
      componentName: "WarmingRadius",
      contextIndex,
      props: spec,
    };
  } else {
    self.m_warmingRadius.contextIndex = contextIndex;
    self.m_warmingRadius.props = spec;
  }
  if (p && spec && typeof spec === "object") {
    p._warmPulseTimer = Math.max(0.05, Number(spec.PulseInitialDelay ?? (contextIndex === 1 ? 0.25 : 0.5)));
  }
  return self.m_warmingRadius;
}

function cppSampleLobLaunchProps(props, lobHeightVarFrac, tofVarFrac, fireOnlyForward = true) {
  // sub_e72898 (0xe72898) -> sub_14ceebc (0x14ceebc) -> sub_ca2d50 (0xca2d50):
  // draws MT19937 uniform [0, ProjectileLobHeight * lobHeightVarFrac] and [0, ProjectileTimeOfFlight * tofVarFrac].
  const baseLobH = Number(props.ProjectileLobHeight ?? 500.0);
  const baseTof = Number(props.ProjectileTimeOfFlight ?? 1.2);
  // 0xe72898 -> sub_14ceebc (0x14ceebc): MT19937 uniform float in [0, baseLobH * farg0]
  const lobDelta = Math.max(0.0, baseLobH * lobHeightVarFrac) * Math.random();
  // 0xe72898 -> sub_14ceebc (0x14ceebc): MT19937 uniform float in [0, baseTof * farg1]
  const tofDelta = Math.max(0.0, baseTof * tofVarFrac) * Math.random();
  return {
    lobHeight: baseLobH + lobDelta,
    lobHeightVar: 0.0,
    timeOfFlight: Math.max(0.25, baseTof + tofDelta),
    timeOfFlightVar: 0.0,
    fireOnlyForward,
  };
}

function cppShuffleArray(arr) {
  for (let i = arr.length - 1; i > 0; i--) {
    // sub_7c7d94 (0x7c7d94) -> sub_5ff2b8 (0x5ff2b8): uniform integer shuffle index in [0, i]
    const j = Math.floor(Math.random() * (i + 1));
    const tmp = arr[i];
    arr[i] = arr[j];
    arr[j] = tmp;
  }
  return arr;
}

export class PlantPepperpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456a08",
    virtualSlotCount: 121,
    rttiChain: ["PlantPepperpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["pepperpult", "pepperpult_1"],
    referencedClipsAndEvents: ["WarmingRadius", PEPPERPULT_THROW_EVENT],
  });

  constructor(plantEntity, className = "PlantPepperpult") {
    super(plantEntity, className);
    this.m_warmingRadius = null;
    this.m_pfTargetedEntities = [];
    this.m_pfShotsFired = 0;
    this.m_pfActive = false;
  }

  // PlantPepperpult::vfunc_7 @ 0xe71fb0
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe71fb0: attaches ComponentWarmingRadius ("WarmingRadius") via sub_e7231c (0xe7231c) -> sub_77b9d0 (0x77b9d0),
    // stores handle at this + 16, looks up PowerType 2 Context 0 (Normal) via sub_cb8138 (0xcb8138), and copies
    // PowerPropsWarmingRadius (+64) via sub_77d090 (0x77d090).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfTargetedEntities = [];
    this.m_pfShotsFired = 0;
    this.m_pfActive = false;
    cppApplyWarmingContext(this, b, p, prof, 0);
    this.resetAttackAndReloadState(b, prof, tierProps);
    return this.m_warmingRadius;
  }

  // PlantPepperpult::vfunc_16 @ 0xe72c20
  setupPlantAnimRig(board = null, ctx = null) {
    // 0xe72c20: switches ComponentWarmingRadius (this + 16) to Powers Context 1 (Plantfood) via sub_cb8138(x21 + 176, 2, 1)
    // and sub_77d090 (0x77d090); computes per-volley count max(1, PlantfoodProjectilesToFire >> 2) (+0x1cc); selects
    // untargeted zombies/destructible grid items via sub_7c7838 (0x7c7838) appending them to m_pfTargetedEntities (this + 0x18),
    // or falls back to random forward lawn tiles (col*64 + 232, row*76 + 222) via sub_7c7eac (0x7c7eac), launching
    // PepperpultPlantfoodDefault (Actions[1]) via sub_e72ac8 (0xe72ac8) -> sub_e72898(..., 1.0f, 0.15f) and incrementing i32_30.
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const prof = (ctx && ctx.prof) || null;
    const props = cppResolvePepperpultProps(b, p, ctx && ctx.tierProps);
    cppApplyWarmingContext(this, b, p, prof, 1);

    // PLANTPROPERTIES.json PepperpultDefault PlantfoodProjectilesToFire (4) -> max(1, 4 >> 2) = 1 per volley
    const totalPfToFire = Math.max(1, Math.trunc(Number(props.PlantfoodProjectilesToFire ?? 4)));
    const perVolleyCount = Math.max(1, totalPfToFire >> 2);

    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
    const pfSpec = (ctx && ctx.pfSpecLob) || (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec) return 0;

    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((pfSpec && pfSpec.spawnOffset) || [0, -40]);
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const sx = footX + pfSo[0] * boardToPx;
    const startZ = Math.max(68.0 * bpxY, Math.max(0, -pfSo[1]) * bpxY);

    if (!Array.isArray(this.m_pfTargetedEntities)) {
      this.m_pfTargetedEntities = [];
    }

    const untargetedZ = [];
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        if (z.row < 0 || z.row >= rows) continue;
        if (!this.m_pfTargetedEntities.includes(z)) {
          untargetedZ.push(z);
        }
      }
    }
    cppShuffleArray(untargetedZ);

    const chosenTargets = [];
    for (let i = 0; i < untargetedZ.length && chosenTargets.length < perVolleyCount; i++) {
      this.m_pfTargetedEntities.push(untargetedZ[i]);
      chosenTargets.push(untargetedZ[i]);
    }

    if (chosenTargets.length < perVolleyCount && Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length && chosenTargets.length < perVolleyCount; i++) {
        const g = b.gridItems[i];
        if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || this.m_pfTargetedEntities.includes(g)) continue;
        this.m_pfTargetedEntities.push(g);
        chosenTargets.push({
          isGridTarget: true,
          x: g.worldX ?? (lawnX + (g.col + 0.5) * cellW),
          row: g.row,
          speed: 0,
          eating: true,
        });
      }
    }

    // sub_7c7eac (0x7c7eac) -> sub_14cee00 (0x14cee00): random open lawn tile fallback when no untargeted entity remains
    while (chosenTargets.length < perVolleyCount) {
      const minCol = Math.min(cols - 1, Number(p.col || 0) + 1);
      // 0x7c7eac -> sub_14cee00 (0x14cee00): uniform random grid column/row selection
      const rCol = minCol + Math.floor(Math.random() * Math.max(1, cols - minCol));
      // 0x7c7eac -> sub_14cee00 (0x14cee00): uniform random grid row in [0, rows - 1]
      const rRow = Math.floor(Math.random() * rows);
      chosenTargets.push({
        isGridTarget: true,
        x: lawnX + (rCol + 0.5) * cellW,
        row: rRow,
        speed: 0,
        eating: true,
      });
    }

    const pfBaseDmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? pfSpec.baseDamage ?? 10);
    const pfSplashDmg = Number(
      (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
      (pfAct && (pfAct.SplashDamagePF ?? pfAct.SplashDamage)) ??
      pfSpec.splashDamage ??
      300
    );

    let spawned = 0;
    for (let i = 0; i < chosenTargets.length; i++) {
      const tgt = chosenTargets[i];
      const lp = cppSampleLobLaunchProps(props, 1.0, 0.15, false);
      const shotSpec = Object.assign({}, pfSpec, {
        baseDamage: pfBaseDmg,
        splashDamage: pfSplashDmg,
        _zHeight: startZ,
        _launchProps: Object.assign({}, lp, { _isHighMortarPf: true }),
        _isPfShot: true,
      });
      const pr = b._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt);
      b.projectiles.push(pr);
      spawned += 1;
    }

    this.m_pfShotsFired = Number(this.m_pfShotsFired || 0) + 1;
    return spawned;
  }

  // PlantPepperpult::vfunc_18 @ 0xe723d8
  onPlantDying(board = null, target = null, _actionIndex = 0, ctx = null) {
    // 0xe723d8: delegates to setupPlantAnimRig (PlantPepperpult::vfunc_16 @ 0xe72c20) and returns 0 while Plant Food
    // is active (PlantFramework::vfunc_39 @ 0x7c9e38); otherwise spawns Actions[0] (PepperpultDefault) via sub_1276144
    // (0x1276144), resolves lane zombie or destructible grid obstacle target, computes lobbed arc via sub_e72898
    // (0xe72898, 0.1f LobHeight variance, 0.1f TimeOfFlight variance), and plays "Play_Pepperpult_Throw" via sub_10b0608 (0x10b0608).
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      this.setupPlantAnimRig(b, ctx);
      return 0;
    }

    const props = cppResolvePepperpultProps(b, p, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const footX = (ctx && typeof ctx.footX === "number")
      ? ctx.footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footY = (ctx && typeof ctx.footY === "number")
      ? ctx.footY
      : (lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0));

    let tgt = target || null;
    if (!tgt) {
      const minAimX = footX - 36.0;
      tgt = (b.zombies || [])
        .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === p.row && z.x > minAimX)
        .sort((a, z2) => a.x - z2.x)[0] || null;
      if (!tgt && Array.isArray(b.gridItems)) {
        const gi = b.gridItems
          .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && g.row === p.row && (g.worldX ?? (lawnX + (g.col + 0.5) * cellW)) > footX)
          .sort((a, g2) => (a.worldX ?? (lawnX + (a.col + 0.5) * cellW)) - (g2.worldX ?? (lawnX + (g2.col + 0.5) * cellW)))[0];
        if (gi) {
          tgt = {
            isGridTarget: true,
            x: gi.worldX ?? (lawnX + (gi.col + 0.5) * cellW),
            row: p.row,
            speed: 0,
            eating: true,
            chillTimer: 0,
          };
        }
      }
      if (!tgt) {
        tgt = {
          isGridTarget: true,
          x: footX + 600.0 * boardToPx,
          row: p.row,
          speed: 0,
          eating: true,
        };
      }
    }

    const act0 = (Array.isArray(p.actions) && p.actions[0]) || null;
    const baseSpec = (ctx && ctx.spec) || (act0 && act0.projSpec) || p.projectileSpec;
    if (!baseSpec) return 0;
    const so = (act0 && act0.SpawnOffset)
      ? [Number(act0.SpawnOffset.x ?? 15), Number(act0.SpawnOffset.y ?? -95)]
      : ((baseSpec && baseSpec.spawnOffset) || [15, -95]);
    const plantScale = Number(p.baseScale || 1.0);
    const usePx = (ctx && typeof ctx.px === "number") ? ctx.px : (footX + so[0] * plantScale * boardToPx);
    const usePy = (ctx && typeof ctx.py === "number") ? ctx.py : (footY + so[1] * plantScale * bpxY);
    const baseSpd = Number((ctx && ctx.projSpd) || (baseSpec.speed ? baseSpec.speed * boardToPx : 300));

    const lp = cppSampleLobLaunchProps(props, 0.1, 0.1, true);
    const customSpec = Object.assign({}, baseSpec, { _launchProps: lp });

    let vineDmgMult = 1.0;
    if (!p.isVine && Array.isArray(b.plants)) {
      const pvineHost = b.plants.find(
        (vp) => vp && vp.isVine && vp.col === p.col && vp.row === p.row && Array.isArray(vp.frameworkChain) && vp.frameworkChain.includes("PlantPvine")
      );
      if (pvineHost && b.plantMap) {
        const pvCat = b.plantMap.get(String(pvineHost.id || "").toLowerCase());
        const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
        vineDmgMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
      }
    }

    const pr = b._makeProjectileFromPlant(p, usePx, usePy, p.row, baseSpd, 0, vineDmgMult, customSpec, tgt);
    b.projectiles.push(pr);
    if (typeof b._playSfx === "function") {
      b._playSfx(PEPPERPULT_THROW_EVENT, p.col);
    }
    return pr;
  }

  // PlantPepperpult::vfunc_40 @ 0xe71f58
  isInstantOrSingleUsePlant() {
    // 0xe71f58: returns constant 1 (PlantPepperpult accepts Plant Food activation)
    return 1;
  }

  // PlantPepperpult::vfunc_41 @ 0xe71f60
  activatePlantFood(board = null, ctx = null) {
    // 0xe71f60: clears m_pfTargetedEntities (ptr_20 = ptr_18), resets m_pfShotsFired (i32_30 = 0), and delegates to
    // PlantFramework::vfunc_41 (0x7c8834 -> POPANIM_PLANT_PEPPERPULT "plantfood" clip with PlantfoodProjectilesToFire = 4).
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const prof = (ctx && ctx.prof) || null;
    const props = cppResolvePepperpultProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    this.m_pfTargetedEntities = [];
    this.m_pfShotsFired = 0;
    this.m_pfActive = true;
    cppApplyWarmingContext(this, b, p, prof, 1);

    const pfClipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 109.0 / 30.0)
      : (109.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDur, loop: false }];
    p.pfTimer = pfClipDur;
    p.pfElapsed = 0;

    // PLANTPROPERTIES.json PepperpultDefault PlantfoodProjectilesToFire (4)
    const totalVolleys = Math.max(1, Math.round(Number(props.PlantfoodProjectilesToFire ?? 4)));
    if (Array.isArray(b.pendingAmbushActions)) {
      for (let k = 0; k < totalVolleys; k++) {
        const delaySec = k < PEPPERPULT_PF_FIRE_TIMES.length
          ? PEPPERPULT_PF_FIRE_TIMES[k]
          : (PEPPERPULT_PF_FIRE_TIMES[2] + (k - 2) * 0.12);
        b.pendingAmbushActions.push({
          rem: delaySec,
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            this.onPlantDying(b, null, 1, ctx);
          },
        });
      }
      b.pendingAmbushActions.push({
        rem: Math.max(0.1, pfClipDur - 0.02),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantFoodEnded(b);
        },
      });
    }
    return true;
  }

  // PlantPepperpult::vfunc_42 @ 0xe732c4
  onPlantFoodEnded(board = null) {
    // 0xe732c4: invokes PlantFramework::vfunc_42 (0x7c8cc4) and switches ComponentWarmingRadius (this + 16) back to
    // Powers Context 0 (Normal -> PepperpultNormalWarmingRadiusLvl1) via sub_cb8138(x20 + 176, 2, 0) & sub_77d090 (0x77d090).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfActive = false;
    cppApplyWarmingContext(this, b, p, null, 0);
    return 1;
  }

  // PlantPepperpult::vfunc_116 @ 0xe73504
  resetAttackAndReloadState(board = null, prof = null, _tierProps = null) {
    // 0xe73504: when ComponentWarmingRadius handle (this + 16) is valid (sub_5d8abc @ 0x5d8abc), checks m_plant->m_state (+0x9c):
    // if state == 5 (Plant Food active), applies Powers Context 1 (Plantfood) via sub_cb8138(..., 2, 1); otherwise
    // applies Powers Context 0 (Normal) via sub_cb8138(..., 2, 0) and sub_77d090 (0x77d090).
    if (!this.m_warmingRadius) return 0;
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    const inPfState = Boolean(this.m_pfActive || (p && Number(p.pfTimer || 0) > 0));
    cppApplyWarmingContext(this, b, p, prof, inPfState ? 1 : 0);
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPepperpult } }]);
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
