// PlantKernelpult.mjs
// Pure ES6 implementation of libPVZ2.so PlantKernelpult.
// RTTI Inheritance: PlantKernelpult -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245b8e8 (121 virtual slots)
// Bound Solstice Entities: kernelpult, izp_kernelpult

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveKernelpultProps(board, p, tierProps) {
  // sub_ea9720 (0xea9720): resolves Plant::m_propertySheet and dynamic-casts to KernelpultProps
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
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppClamp(val, lo, hi) {
  return val < lo ? lo : (val > hi ? hi : val);
}

export class PlantKernelpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKernelpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["kernelpult", "izp_kernelpult"],
    referencedClipsAndEvents: [
      "Play_Plant_KernelPult_Attack",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantKernelpult") {
    super(plantEntity, className);
    this.m_nextIsButter = 0;
    this.m_pfActive = false;
    this._pfToken = 0;
  }

  // PlantKernelpult::vfunc_7 @ 0xea93ec
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xea93ec: clears u8_10 = 0 (m_nextIsButter = 0)
    this.m_nextIsButter = 0;
    this.m_pfActive = false;
  }

  // PlantKernelpult::vfunc_16 @ 0xea9e8c
  setupPlantAnimRig(board = null, ctx = {}) {
    // 0xea9e8c -> sub_ea9e90 (0xea9e90) & sub_eaab30 (0xeaab30): executes Plant Food Butter Storm!
    // Launches upward ButterPFDefault projectile off the top of the screen, then after ButterStormDelay (1.0s)
    // drops one ButterPFDefault missile per shuffled board target (sub_5ff2b8) plus AdditionalButterStormMissiles (5)
    // spread over ButterStormDuration (3.0s) at ButterStormMissileSpeed (700 BU/s).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.plants) || !b.plants.includes(p)) {
      return 0;
    }

    const props = cppResolveKernelpultProps(b, p, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const cx = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
    const kFootY = lawnY + (rowPos + plantCellY) * cellH;

    // PLANTPROPERTIES.json KernelpultDefault ButterStormDelay (1), ButterStormDuration (3), AdditionalButterStormMissiles (5), ButterStormMissileSpeed (700)
    const stormDelay = Math.max(0.0, Number(props.ButterStormDelay ?? 1.0));
    const stormDur = Math.max(0.0, Number(props.ButterStormDuration ?? 3.0));
    const stormExtra = Math.max(0, Math.round(Number(props.AdditionalButterStormMissiles ?? 5)));
    const missileSpd = Math.max(250.0, Number(props.ButterStormMissileSpeed ?? 700.0));
    const pfAct = (p.actions && p.actions[2]) || (p.actions && p.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec)
      || p.pfProjectileSpec
      || (typeof b._h2_buildProjectileSpec === "function" ? b._h2_buildProjectileSpec("ButterPFDefault") : null)
      || p.projectileSpec;
    if (!pfSpec || typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }

    const kSo = (p.actions && p.actions[0] && p.actions[0].SpawnOffset) || { x: 0, y: -60 };
    const upSpec = Object.assign({}, pfSpec, {
      _scaleMult: Math.max(1.75 / Math.max(0.5, Number(pfSpec.scale || 1.0)), 1.35),
      _noAutoScatter: true,
      _isPfShot: true,
    });
    const startZK = Math.max(0.0, -Number(kSo.y ?? -60.0)) * bpxY;
    // PROJECTILETYPES.json ButterPFDefault InitialVelocity x: [290, 310], z: [500, 700], InitialAcceleration z: -10 BU/s^2
    const upVx = (290.0 + Math.random() * 20.0) * boardToPx;
    const upPr = b._makeProjectileFromPlant(
      p,
      cx + Number(kSo.x || 0) * boardToPx,
      kFootY - startZK,
      p.row,
      upVx,
      0,
      1.0,
      upSpec
    );
    upPr._isBallisticArc = true;
    upPr.lob = false;
    upPr.vy = 0;
    // PROJECTILETYPES.json ButterPFDefault InitialVelocity[2]: {"Min": 500, "Max": 700} via sub_14ceebc (0x14ceebc)
    upPr.vz = (500.0 + Math.random() * 200.0) * bpxY;
    upPr.ax = 0;
    upPr.ay = 0;
    upPr.az = -10.0 * bpxY;
    upPr.groundY = kFootY;
    upPr.zHeight = startZK;
    upPr.zHeightPx = startZK;
    upPr.y = kFootY - startZK;
    upPr.collisionFlags = [];
    upPr._hasExplicitCFlags = true;
    upPr.dmg = 0;
    upPr.splash = 0;
    b.projectiles.push(upPr);

    const dropOneButter = (tgt) => {
      if (!pfSpec || typeof b._makeProjectileFromPlant !== "function") return;
      const dropHeightBoard = 520.0;
      const flightTime = dropHeightBoard / missileSpd;
      const tRow = cppClamp(Number(tgt.row ?? p.row), 0, rows - 1);
      const tFootY = lawnY + (tRow + plantCellY) * cellH;
      const leadSpd = (!tgt.isGridTarget && typeof b._estimateZombieLeadSpeedPx === "function")
        ? b._estimateZombieLeadSpeedPx(tgt)
        : 0.0;
      const dropX = cppClamp(Number(tgt.x || cx) - leadSpd * flightTime * 0.5, lawnX + 16.0, lawnX + (cols - 0.1) * cellW);
      const shotSpec = Object.assign({}, pfSpec, {
        _skyDropAtTarget: true,
        _scaleMult: Math.max(1.75 / Math.max(0.5, Number(pfSpec.scale || 1.0)), 1.35),
        _zHeight: dropHeightBoard * bpxY,
        _launchProps: {
          lobHeight: dropHeightBoard,
          lobHeightVar: 0,
          timeOfFlight: flightTime,
          timeOfFlightVar: 0,
          fireOnlyForward: false,
          isVerticalDrop: true,
        },
        _isPfShot: true,
      });
      b.projectiles.push(b._makeProjectileFromPlant(p, dropX, tFootY, tRow, 10, 0, 1.0, shotSpec, tgt));
    };

    if (!Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions = [];
    }
    b.pendingAmbushActions.push({
      rem: stormDelay,
      fn: () => {
        if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
        // sub_ea9e90 (0xea9e90): collects zombies passing sub_c56b90(z, 517, m_plant) == 0 and on-board destructible grid items (sub_62867c: x < 826, y < 601)
        const zPool = Array.isArray(b.zombies)
          ? b.zombies.filter(
              (z) =>
                z &&
                z.hp > 0 &&
                !z._citronTossed &&
                !z.isUnderDancerPiano &&
                !z.hypnotized &&
                !z.bleedingOut &&
                !z.mowedDown &&
                z.row >= 0 &&
                z.row < rows &&
                z.x <= lawnX + (cols + 0.5) * cellW
            )
          : [];
        const gPool = Array.isArray(b.gridItems)
          ? b.gridItems
              .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0)
              .map((g) => ({
                isGridTarget: true,
                x: g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW),
                row: g.row,
                speed: 0,
                eating: true,
              }))
          : [];
        const targets = [...zPool, ...gPool];
        for (let si = targets.length - 1; si > 0; si--) {
          // sub_5ff2b8 (0x5ff2b8) -> sub_14ceebc (0x14ceebc): Fisher-Yates shuffle over target list
          const sj = Math.floor(Math.random() * (si + 1));
          const tmp = targets[si];
          targets[si] = targets[sj];
          targets[sj] = tmp;
        }
        const poolCount = targets.length;
        for (let e = 0; e < stormExtra; e++) {
          if (poolCount > 0) {
            // sub_ea9e90 (0xea9e90) -> sub_14ceebc (0x14ceebc): uniform random index over non-empty target pool
            targets.push(targets[Math.floor(Math.random() * poolCount)]);
          } else {
            // sub_eaab30 (0xeaab30) -> sub_14ceebc (0x14ceebc): fallback random board column/row when no live targets exist
            const randCol = 1 + Math.floor(Math.random() * (cols - 1));
            const randRow = Math.floor(Math.random() * rows);
            targets.push({
              isGridTarget: true,
              x: lawnX + (randCol + 0.5) * cellW,
              row: randRow,
              speed: 0,
              eating: true,
            });
          }
        }
        const total = targets.length;
        for (let k = 0; k < total; k++) {
          const tgt = targets[k];
          const delayAt = total > 1 ? (k * stormDur) / total : 0.0;
          if (delayAt <= 0.005) {
            dropOneButter(tgt);
          } else {
            b.pendingAmbushActions.push({
              rem: delayAt,
              fn: () => {
                if (Array.isArray(b.plants) && b.plants.includes(p)) {
                  dropOneButter(tgt);
                }
              },
            });
          }
        }
      },
    });
    return 1;
  }

  // PlantKernelpult::vfunc_18 @ 0xea9834
  onPlantDying(board = null, ctx = {}) {
    // 0xea9834: PopAnim "use_action" projectile launch handler!
    // - When Plant Food is active (vfunc_39 != 0): delegates to slot 16 (0xea9e8c -> sub_ea9e90 Butter Storm) and returns 0.
    // - Normal attack: binds active weapon index = m_nextIsButter (0 = KernelDefault, 1 = ButterDefault),
    //   overrides condition 3 ("butter") duration with KernelpultProps::ButterDuration (+0x1d8 = 4.0s) via sub_ea9b68 (0xea9b68),
    //   and configures lob trajectory via sub_ca2d50 (0xca2d50) using ProjectileLobHeight (+0x1e0 = 500) and
    //   ProjectileTimeOfFlight (+0x1dc = 1.2), clamping target X >= plantX + 32.0f BU.
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }

    if (this.m_pfActive || Boolean(ctx && ctx.isPfEvent)) {
      this.setupPlantAnimRig(b, ctx);
      return 0;
    }

    const props = cppResolveKernelpultProps(b, p, ctx && ctx.tierProps);
    const { boardToPx } = cppGetLayoutMetrics();
    const butterDur = Number(props.ButterDuration ?? 4.0);
    const lobHeight = Number(props.ProjectileLobHeight ?? 500.0);
    const flightTime = Number(props.ProjectileTimeOfFlight ?? 1.2);
    const minOffsetPx = 32.0 * boardToPx;

    let proj = (ctx && ctx.proj) || null;
    if (!proj && Array.isArray(b.projectiles)) {
      for (let i = b.projectiles.length - 1; i >= 0; i--) {
        const cand = b.projectiles[i];
        if (cand && cand.ownerPlant === p && !cand._isPfShot && !cand._cppKernelConfigured) {
          proj = cand;
          break;
        }
      }
    }
    if (proj) {
      proj._cppKernelConfigured = true;
      if (this.m_nextIsButter) {
        proj.butterDuration = butterDur;
      }
      if (proj.lob && typeof p.worldX === "number" && typeof proj.lobEndX === "number") {
        if (proj.lobEndX < p.worldX + minOffsetPx) {
          proj.lobEndX = p.worldX + minOffsetPx;
        }
      }
      proj._cppLobHeightBu = lobHeight;
      proj._cppTimeOfFlight = flightTime;
    }
    return 1;
  }

  // PlantKernelpult::vfunc_40 @ 0xea9e50
  isInstantOrSingleUsePlant() {
    // 0xea9e50: returns constant 1
    return 1;
  }

  // PlantKernelpult::vfunc_41 @ 0xea9e58
  activatePlantFood(board = null, ctx = {}) {
    // 0xea9e58: tail-calls PlantFramework::vfunc_41 (0x7c8834) -> PlantAnimRig_Kernelpult::vfunc_35 (0xeab56c),
    // playing "plantfood" (47f = 1.567s, use_action @ f18 = 0.600s).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return false;
    }

    const tierProps = cppResolveKernelpultProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pfDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 47.0 / 30.0)
      : (47.0 / 30.0);
    const fireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 18.0 / 30.0)
      : (18.0 / 30.0);

    this.m_pfActive = true;
    this._pfToken = Number(this._pfToken || 0) + 1;
    const token = this._pfToken;

    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0.0;
    p.pendingShotTimer = -1;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;

    if (!Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions = [];
    }
    b.pendingAmbushActions.push({
      rem: Math.max(0.05, fireAt),
      fn: () => {
        if (this._pfToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
        this.onPlantDying(b, { p, tierProps, isPfEvent: true });
      },
    });
    b.pendingAmbushActions.push({
      rem: Math.max(0.06, pfDur),
      fn: () => {
        if (this._pfToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
        this.onPlantFoodEnded(b);
      },
    });
    return true;
  }

  // PlantKernelpult::vfunc_42 @ 0xea9e5c
  onPlantFoodEnded(_board = null) {
    // 0xea9e5c: invokes PlantFramework::vfunc_42 (0x7c8cc4) and returns rig to idle (PlantAnimRig::vfunc_33)
    this.m_pfActive = false;
    return true;
  }

  // PlantKernelpult::vfunc_59 @ 0xea93f4
  removePlantEntity(board = null, tierProps = null) {
    // 0xea93f4: StartAttack slot 59! Plays "Play_Plant_KernelPult_Attack" via sub_10b0608 (0x10b0608),
    // rolls MT19937 uniform [0, 1) via sub_14ceebc (0x14ceebc) against KernelpultProps::ButterChance (+0x1c4 via sub_ea9720),
    // sets m_nextIsButter (u8_10), and triggers "attack2" (PlantAnimRig_Kernelpult::vfunc_68 @ 0xeab360) for butter
    // or "attack" (PlantAnimRig_Kernelpult::vfunc_34 @ 0xeab154) for kernel.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveKernelpultProps(b, p, tierProps);

    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_KernelPult_Attack");
    }

    // PLANTPROPERTIES.json KernelpultDefault ButterChance (0.5; 1.0 on IZPKernelpultDefault) via sub_14ceebc (0x14ceebc)
    const butterChance = typeof props.ButterChance === "number" ? props.ButterChance : 0.5;
    const isButter = nativeLinearFloatRange(b,0,1) < butterChance;
    this.m_nextIsButter = isButter ? 1 : 0;
    const desiredClip = isButter ? "attack2" : "attack";
    if (p) {
      p.nextIsButter = isButter;
    }

    if (b && p) {
      const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const fireDelay = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
        ? rigApi.getClipEventTime(pam, desiredClip, ["use_action"], 19.0 / 30.0)
        : (19.0 / 30.0);
      if (!Array.isArray(b.pendingAmbushActions)) {
        b.pendingAmbushActions = [];
      }
      b.pendingAmbushActions.push({
        rem: Math.max(0.02, fireDelay + (1.0 / 60.0)),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p) || this.m_pfActive) return;
          this.onPlantDying(b, { p, tierProps: props });
        },
      });
    }

    return desiredClip;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantKernelpult } }]);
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
