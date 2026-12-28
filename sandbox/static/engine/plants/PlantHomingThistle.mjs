/**
 * PlantHomingThistle.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHomingThistle.
 * RTTI Inheritance: PlantHomingThistle -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243e080 (121 virtual slots)
 * Bound Solstice Entities: homingthistle, dusklobber
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppResolvePlantEntity(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppEnsureThistleFields(fw) {
  if (!fw) return;
  if (typeof fw.u8_10 !== "number") fw.u8_10 = 0;
  if (typeof fw.i32_20 !== "number") fw.i32_20 = 0;
  if (typeof fw.i32_24 !== "number") fw.i32_24 = 0;
  if (!Array.isArray(fw.m_pfTargets)) fw.m_pfTargets = [];
}

function cppIsValidThistleZombieTarget(board, z) {
  // PlantHomingThistle::vfunc_21 (0xee08c4): !sub_c3e204 (0xc3e204), (flags_0x24 & 2) != 0,
  // !sub_c4ce38 (0xc4ce38 phasing/warping), and !sub_c3e258 (0xc3e258 allied/hypnotized)
  if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown) return false;
  if (z.hypnotized || z._citronTossed || z.isUnderDancerPiano || z._thymeWarp) return false;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
  const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const cols = shared && typeof shared.COLS === "number" ? shared.COLS : 9;
  const rows = shared && typeof shared.ROWS === "number" ? shared.ROWS : 5;
  if (Number(z.row) < 0 || Number(z.row) >= rows) return false;
  if (Number(z.x || 0) > lawnX + cols * cellW + 52) return false;
  if (board && Array.isArray(board.zombies) && !board.zombies.includes(z)) return false;
  return true;
}

function cppIsLiveGridTarget(t) {
  // a grid item picked by PlantFramework::vfunc_24 (0x7c8610), seen through the board's live view
  return Boolean(t && t.isGridTarget && Number(t.hp || 0) > 0);
}

function cppResolveThistleProps(board, plant, explicitProps = null) {
  if (explicitProps && typeof explicitProps === "object") return explicitProps;
  if (board && plant && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(plant);
    if (tp) return tp;
  }
  const pcat = (plant && plant.plantCat) || (board && board.plantMap && plant && board.plantMap.get(String(plant.id || "").toLowerCase()));
  if (board && pcat && typeof board._h2_resolvePlantTierProfile === "function") {
    const prof = board._h2_resolvePlantTierProfile(pcat, (plant && plant.tier) || 1);
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
}

function cppBindLeafOverrideTarget(board, leaf, targetEntity) {
  // sub_ee05e8 (0xee05e8): writes RtWeakPtr<BoardEntity> m_overrideTarget at HomingThistleLeaf + 376 (+0x178)
  if (!leaf) return;
  leaf.projectileClass = "HomingThistleLeaf";
  leaf.projClassName = "HomingThistleLeaf";
  leaf.m_overrideTarget = targetEntity || null;
  leaf.homingTarget = targetEntity || null;
  leaf.u8_180 = 0;
  leaf.f32_184 = Number((board && (board.boardTime ?? board.elapsed)) || 0.0);
}

function cppSpawnAngledThistleLeaf(fw, board, plant, actionIdx, slotOffset, spec, boardSpeed, leafDmg, sx, sy, footY) {
  // sub_ee0478 (0xee0478) & sub_ca327c (0xca327c): spawns HomingThistleLeaf from actionIdx and rotates velocity by
  // (ThistleUnaimedSlotDegrees * slotOffset) * PI / 180.0f
  const props = cppResolveThistleProps(board, plant, null);
  const slotDeg = Number(props.ThistleUnaimedSlotDegrees ?? 15.0);
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const boardToPx = cellW / 64.0;
  const angRad = ((Number(slotOffset) * slotDeg) * Math.PI) / 180.0;
  const spdPx = boardSpeed * boardToPx;
  const vx = Math.cos(angRad) * spdPx;
  const vy = Math.sin(angRad) * spdPx;
  const pr = board._makeProjectileFromPlant(plant, sx, sy, plant.row, vx, vy, 1.0, spec);
  pr.projectileClass = "HomingThistleLeaf";
  pr.projClassName = "HomingThistleLeaf";
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  pr.groundY = footY;
  pr.zHeight = Math.max(0, footY - sy);
  pr.zHeightPx = pr.zHeight;
  pr.dmg = leafDmg;
  pr.isHomingLeaf = true;
  pr.f32_d8 = angRad;
  pr.homingAngle = angRad;
  pr.rot = angRad;
  pr.homingSpeed = spdPx;
  pr.homingBoardSpeed = boardSpeed;
  pr.maxLifetime = Number((spec && spec.lifetime) || (actionIdx === 1 ? 60.0 : 2.0));
  return pr;
}

export class PlantHomingThistle extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e080",
    virtualSlotCount: 121,
    rttiChain: ["PlantHomingThistle", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["homingthistle", "dusklobber"],
    referencedClipsAndEvents: ["plantfood", "plantfood_loop", "plantfood_end"],
  });

  constructor(plantEntity, className = "PlantHomingThistle") {
    super(plantEntity, className);
    cppEnsureThistleFields(this);
  }

  // PlantHomingThistle::vfunc_18 @ 0xee019c
  onPlantDying(board = null, targetArg = null, actionIdx = 0, ctx = null) {
    // 0xee019c: PlantFramework::FireAction override.
    // In Plant Food (vfunc_39 != 0 / actionIdx == 1): spawns PF HomingThistleLeaf via sub_ee0478 (0xee0478) using
    // ThistleAimedOffsetStart (+0x1d0 = -4) + m_pfShotIndex (or ThistleUnaimedOffsetStart +0x1cc = -8 when m_pfTargets is empty),
    // advances (m_pfTargetIndex, m_pfShotIndex), and binds m_overrideTarget via sub_ee05e8 (0xee05e8).
    // In normal fire (actionIdx == 0): resolves target via sub_1272590 (0x1272590) -> vfunc_21 (0xee08c4), spawns HomingThistleLeaf
    // via sub_1276144 (0x1276144), and binds m_overrideTarget via sub_ee05e8 (0xee05e8).
    cppEnsureThistleFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return 0;

    const props = cppResolveThistleProps(b, p, ctx && ctx.tierProps);
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
    const lawnY = shared && typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
    const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
    const cellH = shared && typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;
    const plantCellY = shared && typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.725;
    const boardToPx = cellW / 64.0;
    const bpxY = cellH / 76.0;
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footX = (ctx && typeof ctx.footX === "number") ? ctx.footX : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const footY = (ctx && typeof ctx.footY === "number") ? ctx.footY : (lawnY + (effRow + plantCellY) * cellH);

    const isPf = Number(actionIdx) === 1 || Boolean(ctx && ctx.isPlantfood);
    if (isPf) {
      const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
      const basePfSpec = (ctx && ctx.spec) || (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      if (!basePfSpec) return 0;
      const pfBoardSpd = Number((basePfSpec && basePfSpec.speed) || 500);
      const pfLeafDmg = Number(
        (ctx && ctx.pfLeafDmg) ??
        (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
        (Number(p.pfDamage) > 0 ? p.pfDamage : ((basePfSpec && basePfSpec.baseDamage) || 600))
      );
      const leafCustomSpec = Object.assign({}, basePfSpec, { baseDamage: pfLeafDmg, _isPfShot: true });
      const so = (pfAct && pfAct.SpawnOffset)
        ? [Number(pfAct.SpawnOffset.x ?? 35), Number(pfAct.SpawnOffset.y ?? -25)]
        : ((basePfSpec && basePfSpec.spawnOffset) || [35, -25]);
      const sx = (ctx && typeof ctx.px === "number") ? ctx.px : (footX + so[0] * boardToPx);
      const sy = (ctx && typeof ctx.py === "number") ? ctx.py : (footY + so[1] * bpxY);

      if (this.m_pfTargets.length > 0) {
        if (this.i32_20 >= this.m_pfTargets.length) {
          this.i32_20 = 0;
        }
        const aimedStart = Math.trunc(Number(props.ThistleAimedOffsetStart ?? -4));
        const slotIndex = aimedStart + (this.i32_24 % 8);
        const candidateTgt = this.m_pfTargets[this.i32_20] || null;
        this.i32_20 += 1;
        this.i32_24 += 1;
        const chosenTgt = cppIsValidThistleZombieTarget(b, candidateTgt)
          ? candidateTgt
          : this.findWeaponTargets(b, sx, 1);
        const pr = cppSpawnAngledThistleLeaf(this, b, p, 1, slotIndex, leafCustomSpec, pfBoardSpd, pfLeafDmg, sx, sy, footY);
        cppBindLeafOverrideTarget(b, pr, chosenTgt);
        b.projectiles.push(pr);
        return 1;
      }

      // loc_ee03f8: unaimed Plant Food fallback when m_pfTargets is empty (ThistleUnaimedOffsetStart = -8 at +0x1cc)
      const unaimedStart = Math.trunc(Number(props.ThistleUnaimedOffsetStart ?? -8));
      const prUnaimed = cppSpawnAngledThistleLeaf(this, b, p, 1, unaimedStart + this.i32_20, leafCustomSpec, pfBoardSpd, pfLeafDmg, sx, sy, footY);
      this.i32_20 += 1;
      cppBindLeafOverrideTarget(b, prUnaimed, null);
      b.projectiles.push(prUnaimed);
      return 1;
    }

    // Normal attack (action 0): sub_1276144 (0x1276144) + sub_1272590 (0x1272590) + sub_ee05e8 (0xee05e8)
    const normSpec = (ctx && ctx.spec) || (Array.isArray(p.actions) && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
    if (!normSpec) return 0;
    if (!this.u8_10 || !cppIsValidThistleZombieTarget(b, this._lockedTarget)) {
      // sub_1272590 (0x1272590): zombies first (vfunc_21), then a grid item (vfunc_24) when no zombie is a target
      // resolveFireTarget is a plain class method (not a slot), so it is not copied onto the live instance's class
      const found = cppIsValidThistleZombieTarget(b, targetArg) ? targetArg : PlantHomingThistle.prototype.resolveFireTarget.call(this, b, footX);
      if (found) {
        this._lockedTarget = found;
        this.u8_10 = 1;
      }
    }
    const t = (cppIsValidThistleZombieTarget(b, this._lockedTarget) || cppIsLiveGridTarget(this._lockedTarget)) ? this._lockedTarget : null;
    if (!t) return 0;

    const leafBoardSpd = Number((normSpec && normSpec.speed) || p.projBoardSpeed || 333);
    const projSpdPx = (ctx && typeof ctx.projSpd === "number" && ctx.projSpd > 0)
      ? ctx.projSpd
      : (leafBoardSpd * boardToPx);
    const so0 = (normSpec && normSpec.spawnOffset) || [35, -25];
    const px = (ctx && typeof ctx.px === "number") ? ctx.px : (footX + Number(so0[0] ?? 35) * boardToPx);
    const py = (ctx && typeof ctx.py === "number") ? ctx.py : (footY + Number(so0[1] ?? -25) * bpxY);
    const pr = b._makeProjectileFromPlant(p, px, py, p.row, projSpdPx, 0, 1.0, normSpec);
    pr.projectileClass = "HomingThistleLeaf";
    pr.projClassName = "HomingThistleLeaf";
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
      window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", b);
    }
    pr.groundY = footY;
    pr.zHeight = Math.max(0, footY - py);
    pr.zHeightPx = pr.zHeight;
    pr.isHomingLeaf = true;
    pr.f32_d8 = 0.0;
    pr.homingAngle = 0.0;
    pr.rot = 0.0;
    pr.homingSpeed = projSpdPx;
    pr.homingBoardSpeed = leafBoardSpd;
    pr.maxLifetime = Number((normSpec && normSpec.lifetime) || 2.0);
    cppBindLeafOverrideTarget(b, pr, t);
    b.projectiles.push(pr);
    this.onPlantStateReset();
    return 1;
  }

  // PlantHomingThistle::vfunc_21 @ 0xee08c4
  findWeaponTargets(board = null, fromX = 0, _actionIdx = 0) {
    // 0xee08c4: returns cached m_lockedTarget (this + 24) when u8_10 != 0 and target passes !sub_c3e204 (0xc3e204),
    // (flags_0x24 & 2) != 0, !sub_c4ce38 (0xc4ce38), and !sub_c3e258 (0xc3e258); otherwise delegates to PlantFramework::vfunc_21 (0x7c8100)
    cppEnsureThistleFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!b) return null;
    if (this.u8_10 !== 0 && cppIsValidThistleZombieTarget(b, this._lockedTarget)) {
      return this._lockedTarget;
    }
    if (typeof b._findThistleTarget === "function") {
      return b._findThistleTarget(p, fromX, false);
    }
    const cands = Array.isArray(b.zombies)
      ? b.zombies.filter((z) => cppIsValidThistleZombieTarget(b, z)).sort((z1, z2) => Number(z1.x || 0) - Number(z2.x || 0))
      : [];
    return cands[0] || null;
  }

  // sub_1272590 (0x1272590), the target a normal shot is fired at: PlantFramework::vfunc_113 (0x7c80f8) returns 6, so
  // it asks vfunc_21 (zombies, above) and, when that finds none, PlantFramework::vfunc_24 (0x7c8610) for a grid item such
  // as a troglobite's ice block. A grid item never counts as a locked target in vfunc_21 (it checks the zombie team bit
  // +0x24 & 2), so the next shot looks for zombies again first.
  resolveFireTarget(board = null, fromX = 0) {
    const zt = this.findWeaponTargets(board, fromX, 0);
    if (zt) return zt;
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._findThistleGridTarget === "function") {
      return b._findThistleGridTarget(p);
    }
    return null;
  }

  // PlantHomingThistle::vfunc_28 @ 0xee0794
  getMaxPlantHealth(tierProps = null) {
    // 0xee0794: PlantFramework::GetPlantFoodLoopCount.
    // When m_pfTargets is non-empty: floor(max(ThistlePlantfoodMinTargets (+0x1c4), count) / 5) + 1 (magic 0x66666667 >> 33).
    // When m_pfTargets is empty: returns ThistlePlantfoodUnaimedRepeatCount (+0x1c8).
    cppEnsureThistleFields(this);
    const p = cppResolvePlantEntity(this);
    const b = (p && p.m_board) || null;
    const props = cppResolveThistleProps(b, p, tierProps);
    const count = this.m_pfTargets.length;
    if (count > 0) {
      const minTargets = Math.max(1, Math.trunc(Number(props.ThistlePlantfoodMinTargets ?? 1)));
      const effectiveCount = Math.max(minTargets, count);
      return Math.trunc(effectiveCount / 5) + 1;
    }
    return Math.max(0, Math.trunc(Number(props.ThistlePlantfoodUnaimedRepeatCount ?? 0)));
  }

  // PlantHomingThistle::vfunc_34 @ 0xee06a0
  onPlantStateReset() {
    // 0xee06a0: strb wzr, [x0, #0x10]; ret (clears cached target lock u8_10)
    this.u8_10 = 0;
    this._lockedTarget = null;
  }

  // PlantHomingThistle::vfunc_40 @ 0xee06a8
  isInstantOrSingleUsePlant(_board = null) {
    // 0xee06a8: mov w0, #1; ret (CanReceivePlantFood returns 1)
    return 1;
  }

  // PlantHomingThistle::vfunc_41 @ 0xee06b0
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    // 0xee06b0: queries board targets via PlantFramework::vfunc_20(0, 0x800), shuffles m_pfTargets via sub_7c7d94 (0x7c7d94),
    // resets m_pfTargetIndex = 0 & m_pfShotIndex = 0, computes loop count via vfunc_28 (0xee0794), and starts 3-phase PF
    // ("plantfood" @ 0xee0df4 -> "plantfood_loop" @ 0xee0e24 -> "plantfood_end" @ 0xee0e50) via PlantFramework::vfunc_41 (0x7c8834)
    cppEnsureThistleFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const props = cppResolveThistleProps(b, p, tierProps);
    // PlantFramework::vfunc_20 (0x7c7224) gathers through sub_c56b90 (0xc56b90), which asks zombie slot 93
    const liveTargets = Array.isArray(b.zombies)
      ? b.zombies.filter((z) => cppIsValidThistleZombieTarget(b, z)
        && (typeof b._h2_isZombieAllowedForPlant !== "function" || b._h2_isZombieAllowedForPlant(z, p)))
      : [];

    // sub_7c7d94 (0x7c7d94) -> sub_5ff2b8 (0x5ff2b8): Fisher-Yates uniform shuffle using MT19937 sub_14ceebc
    for (let si = liveTargets.length - 1; si > 0; si--) {
      const sj = Math.floor(Math.random() * (si + 1)); // sub_7c7d94 / sub_14ceebc MT19937 uniform [0, si]
      const tmp = liveTargets[si];
      liveTargets[si] = liveTargets[sj];
      liveTargets[sj] = tmp;
    }

    this.m_pfTargets = liveTargets;
    this.i32_20 = 0;
    this.i32_24 = 0;

    const loopCountT = this.getMaxPlantHealth(props);
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const startDurT = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 25.0 / 30.0)
      : (25.0 / 30.0);
    const oneLoopDurT = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_loop", 8.0 / 30.0)
      : (8.0 / 30.0);
    const endDurT = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_end", 28.0 / 30.0)
      : (28.0 / 30.0);

    p.pfTimer = startDurT + loopCountT * oneLoopDurT + endDurT;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.thistlePfState = {
      startDur: startDurT,
      oneLoopDur: oneLoopDurT,
      loopTotalDur: loopCountT * oneLoopDurT,
      endDur: endDurT,
      elapsed: 0,
    };

    // POPANIM_PLANT_HOMINGTHISTLE "plantfood_loop" (8 frames @ 30fps) fires "use_action" at frames 0, 2, 4, 6
    if (Array.isArray(b.pendingAmbushActions)) {
      for (let li = 0; li < loopCountT; li++) {
        for (let si = 0; si < 4; si++) {
          const fireDelayT = startDurT + li * oneLoopDurT + (si * 2.0) / 30.0;
          b.pendingAmbushActions.push({
            rem: fireDelayT,
            fn: () => {
              if (!Array.isArray(b.plants) || !b.plants.includes(p) || !p.m_framework) return;
              p.m_framework.onPlantDying(b, null, 1, { isPlantfood: true, tierProps: props });
            },
          });
        }
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHomingThistle } }]);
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
