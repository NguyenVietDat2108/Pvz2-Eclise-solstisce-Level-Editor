/**
 * PlantLaserBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLaserBean.
 * RTTI Inheritance: PlantLaserBean -> PlantFramework -> Sexy::RtObject
 * Virtual Table Size: 121 virtual slots
 * Bound Solstice Entities: laser_bean
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38; // PlantLaserBean::vfunc_7 @ 0xe464bc

function cppResolvePlantEntity(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppEnsureLaserBeanState(fw) {
  if (!fw) return;
  if (!Array.isArray(fw.m_hitEntities)) fw.m_hitEntities = [];
  if (typeof fw.f32_28 !== "number") fw.f32_28 = FLT_MAX_SENTINEL;
  if (typeof fw.u8_2c !== "number") fw.u8_2c = 0;
}

function cppBoardXToCol(boardX) {
  // sub_9b17d0 (0x9b17d0): floor((x - 200.0f) * 0.015625f), clamped to [0..8] else -1
  const col = Math.floor((Number(boardX || 0) - 200.0) * 0.015625);
  return (col >= 0 && col <= 8) ? col : -1;
}

function cppResolveLawnMetrics() {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
  const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const cols = shared && typeof shared.COLS === "number" ? shared.COLS : 9;
  const boardToPx = cellW / 64.0;
  return { lawnX, cellW, cols, boardToPx };
}

function cppResolveBlastBaseOffsetPx(plant, progressFrac) {
  // sub_9df8cc (0x9df8cc) -> sub_9df948 (0x9df948): resolves "laserbean_blast_base" locator tip offset along the lane
  const { lawnX, cellW, cols } = cppResolveLawnMetrics();
  const footX = (plant && typeof plant.worldX === "number")
    ? plant.worldX
    : (lawnX + ((plant ? Number(plant.col || 0) : 0) + 0.5) * cellW);
  const fullSpanPx = Math.max(cellW, (lawnX + cols * cellW + 220.0) - footX);
  const clampedFrac = Math.max(0.0, Math.min(1.0, Number.isFinite(progressFrac) ? Number(progressFrac) : 1.0));
  return fullSpanPx * Math.min(1.0, 0.20 + 0.85 * clampedFrac);
}

function cppHasValidLaneTarget(board, plant) {
  // sub_1272850 (0x1272850) -> sub_12728c4 (0x12728c4): checks if any valid zombie or destructible GridItem remains in m_row
  if (!board || !plant) return false;
  if (typeof board._canPlantAttack === "function") {
    return Boolean(board._canPlantAttack(plant));
  }
  const { lawnX, cellW, cols } = cppResolveLawnMetrics();
  const footX = typeof plant.worldX === "number" ? plant.worldX : (lawnX + (Number(plant.col || 0) + 0.5) * cellW);
  const maxReach = lawnX + cols * cellW + 160.0;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.bleedingOut || z.mowedDown) continue;
      if (z.row === plant.row && z.x >= footX - 8.0 && z.x <= maxReach) return true;
    }
  }
  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || g.row !== plant.row) continue;
      const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      if (gx >= footX - 8.0 && gx <= maxReach) return true;
    }
  }
  return false;
}

function cppDamageDestructibleGridItem(board, g, gi, dmg, gridIdx) {
  // sub_8051ec (0x8051ec): GridItem destructible check & damage dispatch
  if (!board || !g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0) return false;
  g.hp -= Number(dmg || 0);
  if (g.hp <= 0) {
    const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
    if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof board._shatterIceBlockItem === "function") {
      board._shatterIceBlockItem(gi, false);
    } else {
      if (typeof board._recordDestroyedGridItem === "function") {
        board._recordDestroyedGridItem(g.id);
      }
      if (Array.isArray(board.gridItems) && board.gridItems[gi] === g) {
        board.gridItems.splice(gi, 1);
      }
    }
  }
  return true;
}

export class PlantLaserBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450478",
    virtualSlotCount: 121,
    rttiChain: ["PlantLaserBean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["laser_bean"],
    referencedClipsAndEvents: [
      "PlantAnimRig_LaserBean",
      "POPANIM_EFFECTS_LASERBEAN_LASER",
      "animation",
      "laserbean_blast_base",
    ],
  });

  constructor(plantEntity, className = "PlantLaserBean") {
    super(plantEntity, className);
    this.m_hitEntities = [];
    this.f32_28 = FLT_MAX_SENTINEL;
    this.u8_2c = 0;
  }

  // PlantLaserBean::vfunc_7 @ 0xe464bc
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe464bc: u8_2c = 0 (m_idlePostAttack), f32_28 = FLT_MAX, bind PlantAnimRig_LaserBean::onPlantFoodMainAnimStopped (0x783f8c, 0xe47524)
    this.u8_2c = 0;
    this.f32_28 = FLT_MAX_SENTINEL;
    this.m_hitEntities = [];
    this._animRigPfMainCallbackBound = true;
    return 1;
  }

  // PlantLaserBean::vfunc_12 @ 0xe46630
  onPlantRemoving(board = null) {
    // 0xe46630: GetRenderLayer — elevates to sub_abb938(412000, row, 0) while Plant Food is active, else base 0x7c94b4
    const p = cppResolvePlantEntity(this);
    const row = p ? Math.max(0, Number(p.row || 0)) : 0;
    if (p && Number(p.pfTimer || 0) > 0) {
      return 412000 + row * 10000;
    }
    return 310000 + row * 10000;
  }

  // PlantLaserBean::vfunc_18 @ 0xe46e48
  onPlantDying(board = null, ctx = null) {
    // 0xe46e48: FireAction — pierces entire lane (sub_86f180 @ 0x86f180) with bypass_shield damage (sub_1272260 @ 0x1272260),
    // plays "Play_LaserBean_Fire" (sub_10b0608 @ 0x10b0608), and schedules OnAttackAnimStopped
    cppEnsureLaserBeanState(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const { lawnX, cellW, cols } = cppResolveLawnMetrics();
    const footX = (ctx && typeof ctx.footX === "number")
      ? ctx.footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const minReach = footX - 8.0;
    const maxReach = lawnX + cols * cellW + 160.0;
    const spec = (ctx && ctx.spec) || p.projectileSpec || null;
    const gridIdx = (ctx && ctx.gridIdx) || (typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null);

    // sub_abb938(412000, row, 0) @ 0xabb938 & POPANIM_EFFECTS_LASERBEAN_LASER asset warm (beam art authored inside POPANIM_PLANT_LASERBEAN attack)
    p._attackRenderLayer = 412000 + Math.max(0, Number(p.row || 0)) * 10000;
    this.onPlantRemoving(b);
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_LASERBEAN_LASER");
    }

    const beamFlags = (Array.isArray(p.actionDamageFlags) && p.actionDamageFlags.length)
      ? [...p.actionDamageFlags]
      : ["bypass_shield"];
    if (!beamFlags.some((fl) => String(fl || "").toLowerCase() === "bypass_shield")) {
      beamFlags.push("bypass_shield");
    }
    const beamCondSpecs = (spec && Array.isArray(spec.conditionSpecs)) ? spec.conditionSpecs : [];
    const dmg = Number(p.dmg ?? 40);

    // sub_c36fe4 (0xc36fe4) + !sub_c56b90(z, 8197, m_plant) (0xc56b90): pierce all hostile zombies in lane
    if (Array.isArray(b.zombies)) {
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const z = b.zombies[zi];
        if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.bleedingOut || z.mowedDown) continue;
        if (z.row === p.row && z.x >= minReach && z.x <= maxReach && typeof b._damageZombie === "function") {
          b._damageZombie(z, dmg, true, p.conditions || [], false, { damageFlags: beamFlags, condSpecs: beamCondSpecs });
        }
      }
    }

    // sub_8051ec (0x8051ec): pierce all destructible GridItems in lane
    if (Array.isArray(b.gridItems)) {
      for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
        const g = b.gridItems[gi];
        if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || g.row !== p.row) continue;
        const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
        if (gx >= minReach && gx <= maxReach) {
          cppDamageDestructibleGridItem(b, g, gi, dmg, gridIdx);
        }
      }
    }

    // sub_10b0608 (0x10b0608): emit Wwise event "Play_LaserBean_Fire"
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_LaserBean_Fire");
    }

    // Schedule OnAttackAnimStopped callback when remaining frames of "attack" finish
    const remAnimSec = Math.max(0.05, Number(p.attackAnimTimer || (15.0 / 30.0)));
    if (Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: remAnimSec,
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.removePlantEntity(b);
        },
      });
    } else {
      this.removePlantEntity(b);
    }
    return true;
  }

  // PlantLaserBean::vfunc_36 @ 0xe465f4
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1) {
    // 0xe465f4: when m_idlePostAttack (u8_2c) is set, clear it as soon as sub_1272850 finds no valid lane target
    cppEnsureLaserBeanState(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (Number(this.u8_2c || 0) !== 0 && b && p) {
      if (!cppHasValidLaneTarget(b, p)) {
        this.u8_2c = 0;
      }
    }
    return false;
  }

  // PlantLaserBean::vfunc_38 @ 0xe467b0
  fireAttack(board = null, progressFrac = 1.0, pfBeamDmg = 0, pulseTimeSec = 0) {
    // 0xe467b0: Plant Food beam sweep tick — tracks "laserbean_blast_base" (sub_9df8cc @ 0x9df8cc, sub_9b17d0 @ 0x9b17d0),
    // deduplicates via m_hitEntities (sub_5ab660 @ 0x5ab660), and advances f32_28 by Actions[1].CooldownTimeMin (+0xa0 = 0.1s)
    cppEnsureLaserBeanState(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const pfActLb = (p.actions && p.actions[1]) || null;
    const stepCd = Math.max(0.05, Number((pfActLb && pfActLb.CooldownTimeMin) ?? 0.1));
    const curClock = Number.isFinite(pulseTimeSec) && pulseTimeSec > 0
      ? Number(pulseTimeSec)
      : Number(p.pfElapsed || 0);
    if (Number.isFinite(this.f32_28) && this.f32_28 < 1e30 && curClock + 1e-4 < this.f32_28) {
      return 0;
    }

    const { lawnX, cellW, boardToPx } = cppResolveLawnMetrics();
    const lbFootX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const blastOffsetPx = cppResolveBlastBaseOffsetPx(p, progressFrac);
    const tipMaxX = lbFootX + blastOffsetPx;
    const plantBoardX = 200.0 + ((lbFootX - lawnX) / Math.max(1e-6, boardToPx));
    const tipBoardX = plantBoardX + (blastOffsetPx / Math.max(1e-6, boardToPx));
    const startCol = cppBoardXToCol(plantBoardX);
    const rawTipCol = cppBoardXToCol(tipBoardX);
    const endCol = Math.max(rawTipCol === -1 ? 10 : rawTipCol, startCol + 1);
    p._pfSweepEndCol = endCol;

    const pfSpec = p.pfProjectileSpec || p.projectileSpec || null;
    const dmgPf = Number(pfBeamDmg) > 0
      ? Number(pfBeamDmg)
      : Number((pfActLb && (pfActLb.DamagePF ?? pfActLb.Damage)) ?? p.pfDamage ?? (pfSpec && pfSpec.baseDamage) ?? 1800);

    // sub_c36fe4 (0xc36fe4) + !sub_c56b90(z, 8196, m_plant) (0xc56b90) + 0x1000 plantfood_effect flag
    if (Array.isArray(b.zombies)) {
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const z = b.zombies[zi];
        if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.bleedingOut || z.mowedDown) continue;
        if (z.row !== p.row || z.x < lbFootX - 10.0 || z.x > tipMaxX) continue;
        if (this.m_hitEntities.includes(z)) continue;
        this.m_hitEntities.push(z);
        if (typeof b._damageZombie === "function") {
          b._damageZombie(z, dmgPf, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
        }
      }
    }

    // sub_8051ec (0x8051ec): damage each newly reached destructible GridItem once per Plant Food activation
    if (Array.isArray(b.gridItems)) {
      const gridIdxLb = typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null;
      for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
        const g = b.gridItems[gi];
        if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || g.row !== p.row) continue;
        const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
        if (gx < lbFootX - 10.0 || gx > tipMaxX) continue;
        if (this.m_hitEntities.includes(g)) continue;
        this.m_hitEntities.push(g);
        cppDamageDestructibleGridItem(b, g, gi, dmgPf, gridIdxLb);
      }
    }

    this.f32_28 = curClock + stepCd;
    return this.m_hitEntities.length;
  }

  // PlantLaserBean::vfunc_40 @ 0xe46680
  isInstantOrSingleUsePlant() {
    // 0xe46680: CanActivatePlantFood returns 1
    return 1;
  }

  // PlantLaserBean::vfunc_41 @ 0xe46688
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe46688: base PlantFramework PF start (0x7c8834), f32_28 = curTime, clear m_hitEntities, u8_2c = 0, play "Play_LaserBean_Food" (sub_10b0608)
    cppEnsureLaserBeanState(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDurLb = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 25.0 / 30.0)
      : (25.0 / 30.0);
    const beamDurLb = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 55.0 / 30.0)
      : (55.0 / 30.0);
    const offDurLb = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_off", 25.0 / 30.0)
      : (25.0 / 30.0);

    p.pfTimer = onDurLb + beamDurLb + offDurLb;
    p.pfElapsed = 0;
    p._threePhasePfSeq = { onDur: onDurLb, offDur: offDurLb };

    this.f32_28 = onDurLb;
    this.m_hitEntities = [];
    this.u8_2c = 0;
    p._pfRenderLayer = this.onPlantRemoving(b);

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_LaserBean_Food");
    }

    const pfActLb = (p.actions && p.actions[1]) || null;
    const pfSpec = p.pfProjectileSpec || p.projectileSpec || null;
    const pfStepSec = Math.max(0.05, Number((pfActLb && pfActLb.CooldownTimeMin) ?? 0.1));
    const pfBeamDmg = Number((pfActLb && (pfActLb.DamagePF ?? pfActLb.Damage)) ?? p.pfDamage ?? (pfSpec && pfSpec.baseDamage) ?? 1800);

    if (Array.isArray(b.pendingAmbushActions)) {
      const steps = Math.max(1, Math.ceil(beamDurLb / pfStepSec));
      for (let si = 0; si <= steps; si++) {
        const offsetSec = Math.min(beamDurLb, si * pfStepSec);
        const frac = beamDurLb > 1e-6 ? (offsetSec / beamDurLb) : 1.0;
        const pulseClock = onDurLb + offsetSec;
        b.pendingAmbushActions.push({
          rem: Math.max(0.01, pulseClock),
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            this.fireAttack(b, frac, pfBeamDmg, pulseClock);
          },
        });
      }
      // PlantAnimRig_LaserBean::vfunc_53 (0xe477ac): onPlantFoodMainAnimStopped clears m_hitEntities when "plantfood" finishes
      b.pendingAmbushActions.push({
        rem: Math.max(0.02, onDurLb + beamDurLb + 0.01),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantFoodEnded(b);
        },
      });
    }
    return 1;
  }

  // PlantLaserBean::vfunc_42 @ 0xe46dd0
  onPlantFoodEnded(board = null) {
    // 0xe46dd0: PlantFramework::OnPlantFoodEnded (0x7c8cc4) + clear m_hitEntities
    cppEnsureLaserBeanState(this);
    this.m_hitEntities = [];
    this.f32_28 = FLT_MAX_SENTINEL;
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p) {
      p._pfRenderLayer = this.onPlantRemoving(b);
    }
    return 0;
  }

  // PlantLaserBean::vfunc_59 @ 0xe46e1c
  removePlantEntity(board = null) {
    // 0xe46e1c: OnAttackAnimStopped — calls sub_12723ec(m_plant) (0x12723ec) and sets u8_2c = 1 (m_idlePostAttack)
    cppEnsureLaserBeanState(this);
    this.u8_2c = 1;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantLaserBean } }]);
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
