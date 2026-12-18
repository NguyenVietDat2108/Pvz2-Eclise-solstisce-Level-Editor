/**
 * PlantSporeshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSporeshroom.
 * RTTI Inheritance: PlantSporeshroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243a9e8 (121 virtual slots)
 * Bound Solstice Entities: sporeshroom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantCabbagepult } from "./PlantCabbagepult.mjs";

export class PlantSporeshroom extends PlantCabbagepult {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a9e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSporeshroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sporeshroom"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_entitiesHitDuringPlantfood = [];
    this.m_nextPlantFoodTarget = null;
  }

  vfunc_7_Init(board) {
    board._getPam("popanim", "POPANIM_EFFECTS_T_SPORESHROOM_PROJECTILE");
    const mwPam = board._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
    const plPam = board._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
    if (mwPam && typeof board._isPamAtlasReady === "function") board._isPamAtlasReady(mwPam);
    if (plPam && typeof board._isPamAtlasReady === "function") board._isPamAtlasReady(plPam);
  }

  // sub_e40e40 (0xe40e40): pick a random un-hit live board target for Sporeshroom Plant Food mega-spore (MT19937 uniform index)
  resolvePickRandomHit(board) {
    if (!board) return null;
    const { LAWN_X, CELL_W, COLS, ROWS } = getApkShared();
    const liveZ = (board.zombies || []).filter(
      (z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown &&
        z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W
    );
    const liveG = (board.gridItems || [])
      .filter((g) => g && g.destructible && g.hp > 0)
      .map((g) => ({ isGridTarget: true, ref: g, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
    const pool = [...liveZ, ...liveG];
    const hitSet = new Set(this.m_entitiesHitDuringPlantfood);
    const freshPool = pool.filter((cand) => !hitSet.has(cand.ref || cand));
    const usePool = freshPool.length > 0 ? freshPool : pool;
    if (usePool.length === 0) return null;
    // MT19937 uniform index selection over candidate targets
    const picked = usePool[Math.floor(Math.random() * usePool.length)];
    this.m_entitiesHitDuringPlantfood.push(picked.ref || picked);
    return picked;
  }

  // sub_e410d4 (0xe410d4): spawn Plant Food lobbed mega-spore toward m_nextPlantFoodTarget and advance target
  resolveSpawnPlantFood(board = null) {
    const p = this.m_plant;
    const tgt = this.m_nextPlantFoodTarget || this.resolvePickRandomHit(board);
    this.m_nextPlantFoodTarget = this.resolvePickRandomHit(board);
    if (!board || !p || !tgt || typeof board._makeProjectileFromPlant !== "function") return tgt;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
    const spec = p.pfProjectileSpec || p.projectileSpec || null;
    const pr = board._makeProjectileFromPlant(p, cx + 15 * BOARD_TO_PX, footY, tgt.row, 300, 0, 1.0, spec, tgt);
    board.projectiles.push(pr);
    return pr;
  }

  // sub_e41344 (0xe41344): spawn normal lobbed SporeshroomProjectile using NormalLaunchProps
  resolveSpawnNormalLobbed(board = null, target = null) {
    const p = this.m_plant;
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return target;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
    const spec = p.projectileSpec || null;
    const tgt = target || ((board.zombies || []).find((z) => z && z.hp > 0 && !z.hypnotized && z.row === p.row) ?? null);
    const pr = board._makeProjectileFromPlant(p, cx + 15 * BOARD_TO_PX, footY, p.row, 260, 0, 1.0, spec, tgt);
    board.projectiles.push(pr);
    return pr;
  }

  // PlantSporeshroom::vfunc_18 — dispatches PF lob (0xe410d4) vs normal lob (0xe41344)
  // vfunc_18 @ 0xe41094
  onPlantDying(target = null, _actionIdx = 0, board = null) {
    const inPf = Boolean(this.m_plant && Number(this.m_plant.pfTimer || 0) > 0);
    if (inPf) {
      return this.resolveSpawnPlantFood(board);
    }
    return this.resolveSpawnNormalLobbed(board, target);
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr validity check
  resolveWeakPtr(ref) {
    return Boolean(ref && (ref.hp === undefined || ref.hp > 0));
  }

  // sub_14d91c8 (0x14d91c8): RtWeakPtr move-assign (*dst = *src; *src = 0)
  assignWeakPtr(dstHolder, dstKey, srcVal) {
    dstHolder[dstKey] = srcVal || null;
    return dstHolder[dstKey];
  }

  // sub_7c8834 (0x7c8834): PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    if (this.m_plant) this.m_plant._pfActive = true;
    return true;
  }

  // PlantSporeshroom::vfunc_38 — delegates live 60FPS attack when ctx is passed, or checks m_nextPlantFoodTarget validity (0x5d8abc)
  // vfunc_38 @ 0xe41054
  fireAttack(board, ctx) {
    if (ctx) {
      return super.fireAttack(board, ctx);
    }
    if (this.resolveWeakPtr(this.m_nextPlantFoodTarget)) {
      return true;
    }
    if (typeof this.onPlantFoodEnded === "function") {
      return this.onPlantFoodEnded(board);
    }
    return false;
  }

  // PlantSporeshroom::vfunc_40 — checks whether PlantFramework::FindTargets has at least one valid target in lane
  // vfunc_40 @ 0xe40cf4
  isInstantOrSingleUsePlant(board = null) {
    const p = this.m_plant;
    if (board && p && Array.isArray(board.zombies)) {
      return board.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && z.row === p.row);
    }
    return Boolean(p);
  }

  // PlantSporeshroom::vfunc_41 — calls PlantFramework::vfunc_41 (0x7c8834), resets hit list, acquires target (0xe40e40, 0x14d91c8), and fires 3 mega-spores
  // Uses MT19937 uniform target selection in launchMegaSpore
  // vfunc_41 @ 0xe40d98
  activatePlantFood(board, ctx) {
    this.invokeBaseActivatePlantFood(board, null);
    this.m_entitiesHitDuringPlantfood = [];
    this.assignWeakPtr(this, "m_nextPlantFoodTarget", this.resolvePickRandomHit(board));
    if (!ctx) {
      return Boolean(this.m_nextPlantFoodTarget);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();
    const { p, pam, rigApi, prof, cx } = ctx;
    const bpxY = CELL_H / 76.0;
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
    const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 15), Number(pfAct.SpawnOffset.y ?? -35)]
      : ((basePfSpec && basePfSpec.spawnOffset) || [15, -35]);
    const sx = cx + pfSo[0] * BOARD_TO_PX;
    const startZPx = Math.max(0, -pfSo[1]) * bpxY;
    const pfLp = Object.assign(
      {},
      p.pfLaunchProps || (prof && prof.pfLaunchProps) || { lobHeight: 300, lobHeightVar: 0.4, timeOfFlight: 1.2, timeOfFlightVar: 0.1 },
      { fireOnlyForward: false }
    );
    // PAM_POPANIM_PLANT_SPORESHROOM plantfood (82f = 2.7333s) has 3 distinct use_action swings at frames [29, 42, 55].
    const pfClipDurSp = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 82.0 / 30.0)
      : (82.0 / 30.0);
    const rawSpEvts = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
      ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
          .filter((e) => String((e && e.cmd) || "").toLowerCase() === "use_action")
          .map((e) => Math.max(0, Number(e.timeSec || 0)))
          .sort((a, b) => a - b)
      : [];
    const dedupSpTimes = [];
    for (let ei = 0; ei < rawSpEvts.length; ei++) {
      if (dedupSpTimes.length === 0 || Math.abs(rawSpEvts[ei] - dedupSpTimes[dedupSpTimes.length - 1]) > 0.03) {
        dedupSpTimes.push(rawSpEvts[ei]);
      }
    }
    const sporeFireTimes = dedupSpTimes.length >= 3 ? [dedupSpTimes[0], dedupSpTimes[1], dedupSpTimes[2]] : [29.0 / 30.0, 42.0 / 30.0, 55.0 / 30.0];
    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurSp, loop: false }];
    p.pfTimer = pfClipDurSp;
    p.pfElapsed = 0;

    const pfDmgSp = Number(
      (prof && prof.floatStats && prof.floatStats.ActionDamagePlantfood) ??
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
      (p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 240))
    );
    const pickedSet = new Set();
    const launchMegaSpore = (idx) => {
      if (!board.plants.includes(p)) return;
      const liveZ = board.zombies.filter(
        (z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown &&
          z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W
      );
      const liveG = board.gridItems
        .filter((g) => g && g.destructible && g.hp > 0)
        .map((g) => ({ isGridTarget: true, ref: g, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
      const pool = [...liveZ, ...liveG];
      const freshPool = pool.filter((cand) => !pickedSet.has(cand.ref || cand));
      const usePool = freshPool.length > 0 ? freshPool : pool;
      let tgt = null;
      if (usePool.length > 0) {
        // MT19937 uniform target index selection (0xe40e40)
        tgt = usePool[Math.floor(Math.random() * usePool.length)];
        pickedSet.add(tgt.ref || tgt);
        this.m_entitiesHitDuringPlantfood.push(tgt.ref || tgt);
      } else {
        const rc = clamp(2 + ((idx * 2) % (COLS - 2)), 0, COLS - 1);
        const rr = (p.row + idx) % ROWS;
        tgt = { isGridTarget: true, x: LAWN_X + (rc + 0.5) * CELL_W, row: rr, speed: 0, eating: true };
      }
      this.m_nextPlantFoodTarget = tgt;
      const shotSpec = Object.assign({}, basePfSpec, {
        baseDamage: pfDmgSp,
        _zHeight: startZPx,
        _launchProps: pfLp,
        _isPfShot: true,
      });
      board.projectiles.push(board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt));
    };
    for (let k = 0; k < sporeFireTimes.length; k++) {
      board.pendingAmbushActions.push({ rem: Math.max(0.02, sporeFireTimes[k]), fn: () => launchMegaSpore(k) });
    }
    return true;
  }

  // PlantSporeshroom::vfunc_96 — refreshes PlantAnimRig idle clips when anim completion matches empty/default clip
  // vfunc_96 @ 0xe41ee8
  syncPlantAnimRigClips(clipName = "") {
    if (!clipName || clipName === "idle") {
      if (this.m_plant) this.m_plant._idleSynced = true;
      return true;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSporeshroom", PlantSporeshroom, "PlantCabbagepult", PlantSporeshroom.binaryMetadata);
export default PlantSporeshroom;
