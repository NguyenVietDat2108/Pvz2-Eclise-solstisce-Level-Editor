/**
 * PlantCaulipower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCaulipower.
 * RTTI Inheritance: PlantCaulipower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246e318 (121 virtual slots)
 * Bound Solstice Entities: caulipower
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantCaulipower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e318",
    virtualSlotCount: 121,
    rttiChain: ["PlantCaulipower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["caulipower"],
    referencedClipsAndEvents: ["PlantAnimRig_Caulipower", "CaulipowerProjectile"],
  });

  constructor(plant) {
    super(plant);
    this._animRigKind = "PlantAnimRig_Caulipower";
  }

  // sub_f47378 @ 0xf47378: weighted hypnosis target picker across Normal / Gargantuar / Other zombie buckets
  // Filters out CannotBeHypnotized (+0x1b8, sub_f48ba8) and zombies already doomed by PlantChilibeanSubSystem (0x9b237c / 0x9b44fc).
  resolveBaZombiesAlready(board = null) {
    const p = this.m_plant || this;
    const b = board || (p && p.m_board) || null;
    if (!b || !Array.isArray(b.zombies)) return null;
    const props = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
    if (typeof b._pickWeightedCaulipowerTarget === "function" && p) {
      return b._pickWeightedCaulipowerTarget(p, p.prof || null, props);
    }
    const valid = b.zombies.filter((z) => {
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z._chilibeanDoomed) return false;
      if (z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle) return false;
      return true;
    });
    return valid.length > 0 ? valid[0] : null;
  }

  // sub_f489ec @ 0xf489ec: bind target zombie weak reference onto CaulipowerProjectile (+0x168)
  resolveBindTargetZombie(proj, target) {
    if (proj && typeof proj === "object") {
      proj._caulipowerTarget = target || null;
    }
    return proj;
  }

  // sub_f48af4 @ 0xf48af4: apply SpawnOffset (+0x18..0x20) onto CaulipowerProjectile origin
  resolveApplySpawnOffsetOnto(proj, offsetVec) {
    if (proj && offsetVec) {
      proj.posX = Number(proj.posX || 0) + Number(offsetVec.x || 0);
      proj.posY = Number(proj.posY || 0) + Number(offsetVec.y || 0);
      proj.posZ = Number(proj.posZ || 0) + Number(offsetVec.z || 0);
    }
    return proj;
  }

  // vfunc_7 @ 0xf47010 — InitPlantFramework
  // Resolves PlantAnimRig_Caulipower, binds m_plant weak reference at rig+1064, and schedules initial cycling cooldown (vfunc_48).
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant || null;
    this._animRigKind = "PlantAnimRig_Caulipower";
    if (p) {
      if (p.animRig && typeof p.animRig === "object") {
        p.animRig.rigClass = "PlantAnimRig_Caulipower";
        p.animRig.m_plant = p;
      }
      const cd = Number((tierProps && tierProps.AttackCooldown) || p.fireCooldown || 8.0);
      if (!(p.fireTimer > 0)) {
        p.fireTimer = cd;
      }
    }
    void board;
    return true;
  }

  // sub_1276144 @ 0x1276144: spawn weapon projectile for plant and action index (+0x108)
  firePlantProjectileAt(plant, target = null, actionIdx = 0) {
    const p = plant || this.m_plant || this;
    if (p && typeof p.spawnProjectile_1276144 === "function") {
      return p.spawnProjectile_1276144(target, actionIdx);
    }
    return {
      objclass: "CaulipowerProjectile",
      plant: p,
      target: target || null,
      actionIndex: Number(actionIdx) || 0,
      posX: (p && p.posX) || 232.0,
      posY: (p && p.posY) || 222.0,
      posZ: 60.0,
    };
  }

  // sub_5ab660 @ 0x5ab660: RtWeakPtr handle equality check (resolves both weak handles before comparing)
  resolveAbTestRtWeakPtr(lhs, rhs) {
    const norm = (v) => (v === undefined ? null : v);
    const a = norm(lhs);
    const b = norm(rhs);
    if (a === b) return true;
    if (a && b && typeof a === "object" && typeof b === "object") {
      if (a.handleId !== undefined && b.handleId !== undefined) return a.handleId === b.handleId;
      if (a.id !== undefined && b.id !== undefined) return a.id === b.id;
    }
    return false;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 OnPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    if (p) {
      p.pfTimer = 0;
      p.pfElapsed = 0;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return true;
  }

  // vfunc_18 @ 0xf4882c — SpawnCaulipowerProjectile (slot 18 override)
  onPlantDying(target = null, actionIdx = 0) {
    const p = this.m_plant || this;
    const isPf = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean((p && p.pfTimer > 0) || (p && p.m_state === 5));
    if (isPf) return null;
    const props = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
    const proj = this.firePlantProjectileAt(p, target, actionIdx);
    this.resolveBindTargetZombie(proj, target || this.resolveBaZombiesAlready(p && p.m_board));
    this.resolveApplySpawnOffsetOnto(proj, { x: 0, y: 0, z: 0 });
    proj.healsOnHypnosis = props.HealsOnHypnosis !== false;
    proj.hypnotismHealPercentage = Number(props.HypnotismHealPercentage ?? 1.0);
    return proj;
  }

  // vfunc_21 @ 0xf48ba4 — FindWeaponTargets
  findWeaponTargets(board = null) {
    return this.resolveBaZombiesAlready(board);
  }

  // vfunc_40 @ 0xf472dc — CanReceivePlantFood
  isInstantOrSingleUsePlant(board = null) {
    const tgt = this.resolveBaZombiesAlready(board);
    return !this.resolveAbTestRtWeakPtr(tgt, null);
  }

  // vfunc_42 @ 0xf47f20 — OnPlantFoodEnded
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    this.invokeBaseOnPlantFoodEnded(board);
    if (p) {
      p._cauliPfSeq = null;
      if (typeof this.enterCyclingState === "function") {
        this.enterCyclingState(board);
      }
    }
    return true;
  }

  // vfunc_58 @ 0xf472d4 — BlocksPlantFoodActivation (returns constant 0)
  blocksPlantFoodActivation() {
    return false;
  }

  // vfunc_76 @ 0x101f6e0 — CanFireWeaponAction (returns constant 0)
  canFireWeaponAction() {
    return false;
  }

  // vfunc_112 @ 0xf48824 — GetMultiTileFootprint (returns packed 64-bit {cols: 0, rows: 5} = 5 * 2^32)
  getMultiTileFootprint() {
    const fullBoardRows = 5;
    return fullBoardRows * 4294967296;
  }

  // vfunc_113 @ 0x101f6e8 — GetInitialFrameworkState (returns constant 2: floating plant)
  getInitialFrameworkState() {
    return 2;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, CELL_W, CELL_H, ROWS, BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, tierProps } = ctx;
    const playCntC = Math.max(1, Number(tierProps.PlantFoodPlayCount ?? 9));
    const pfTargetsPerBounce = Math.max(1, Number(tierProps.PlantFoodTargets ?? 1));
    const pushDistPx = Math.max(32, Number(tierProps.PlantFoodPushBackDistance ?? 320)) * BOARD_TO_PX;
    const pushHeightPx = Math.max(24, Number(tierProps.PlantFoodPushBackHeight ?? 200)) * (CELL_H / 76.0);
    const pushDur = Math.max(0.25, Number(tierProps.PlantFoodPushBackTime ?? 1.0));
    const startDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 10.0 / 30.0) : (10.0 / 30.0);
    const loopDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 13.0 / 30.0) : (13.0 / 30.0);
    const endDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 10.0 / 30.0) : (10.0 / 30.0);
    const totalPfDurC = startDurC + playCntC * loopDurC + endDurC;
    p.pfTimer = totalPfDurC;
    p.pfElapsed = 0;
    p._cauliPfSeq = { playCount: playCntC };
    for (let bi = 0; bi < playCntC; bi++) {
      board.pendingAmbushActions.push({
        rem: startDurC + bi * loopDurC + (1.0 / 30.0),
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          const pushCands = board.zombies
            .filter((z) => {
              if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z.row < 0 || z.row >= ROWS) return false;
              if (z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.isPetActor) return false;
              if (!board._h2_isZombieAllowedForPlant(z, p)) return false;
              const zOd = z.obb && z.obb.props && z.obb.props.objdata;
              if (zOd && zOd.CanBePlantTossedStrong === false) return false;
              return z.x <= LAWN_X + 8.95 * CELL_W;
            })
            .sort((a, b) => {
              const aBusy = a.launchArc ? 1 : 0;
              const bBusy = b.launchArc ? 1 : 0;
              if (aBusy !== bBusy) return aBusy - bBusy;
              return a.x - b.x;
            });
          for (let ti = 0; ti < pushCands.length && ti < pfTargetsPerBounce; ti++) {
            const tz = pushCands[ti];
            tz.eating = false;
            tz._gsActive = false;
            tz.launchArc = {
              startX: tz.x,
              endX: Math.min(LAWN_X + 8.85 * CELL_W, tz.x + pushDistPx),
              apexPx: pushHeightPx,
              parabolic: true,
              elapsed: 0,
              dur: pushDur,
            };
          }
        },
      });
    }
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y } = getApkShared();
    const { p, footX, footY, prof, tierProps, bpxYAttack } = ctx;
    let pickZ = p._lockedCauliTarget || null;
    p._lockedCauliTarget = null;
    if (!board._isValidCaulipowerTarget(p, pickZ, tierProps)) {
      pickZ = board._pickWeightedCaulipowerTarget(p, prof, tierProps);
    }
    if (!pickZ) {
      p.fireTimer = Math.min(Number(p.fireTimer || 0.25), 0.25);
      return false;
    }
    const cpBaseSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec || board._h2_buildProjectileSpec("CaulipowerProjectileDefault");
    if (cpBaseSpec && cpBaseSpec.pam) board._getPam("popanim", cpBaseSpec.pam);
    if (cpBaseSpec && cpBaseSpec.impactPam) board._getPam("popanim", cpBaseSpec.impactPam);
    board._getPam("popanim", "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT");
    const cpSx = footX;
    const cpSy = footY - 60.0 * bpxYAttack;
    const cpGroundStart = footY;
    const cpZHeightPx = footY - cpSy;
    const cpSpec = Object.assign({}, cpBaseSpec, { _groundY: cpGroundStart, _zHeight: cpZHeightPx, _noAutoScatter: true });
    const cpSpd = ((cpBaseSpec && cpBaseSpec.speed) || 250) * BOARD_TO_PX;
    const tgtVisRow = typeof pickZ.visualRow === "number" ? pickZ.visualRow : pickZ.row;
    const tgtHitY = LAWN_Y + (tgtVisRow + ZOMBIE_CELL_Y) * CELL_H - 42;
    const dxCp = pickZ.x - cpSx;
    const dyCp = tgtHitY - cpSy;
    const distCp = Math.max(1.0, Math.hypot(dxCp, dyCp));
    const prCp = board._makeProjectileFromPlant(p, cpSx, cpSy, pickZ.row, (dxCp / distCp) * cpSpd, (dyCp / distCp) * cpSpd, 1.0, cpSpec, pickZ);
    prCp.y = cpSy;
    prCp.groundY = cpSy + (LAWN_Y + (tgtVisRow + PLANT_CELL_Y) * CELL_H - tgtHitY);
    prCp.zHeight = 0;
    prCp.zHeightPx = 0;
    prCp.vz = 0;
    prCp.az = 0;
    prCp.lob = false;
    prCp.multiRowDiag = true;
    prCp.hypno = true;
    prCp.pamId = (cpBaseSpec && cpBaseSpec.pam) || "POPANIM_EFFECTS_CAULIPOWER_PROJECTILE";
    prCp.attachedPam = prCp.pamId;
    prCp.clipName = "animation";
    prCp.impactPam = (cpBaseSpec && cpBaseSpec.impactPam) || "POPANIM_EFFECTS_CAULIPOWER_PROJECTILE";
    prCp.impactClip = "animation2";
    prCp._caulipowerTarget = pickZ;
    prCp._caulipowerOriginX = cpSx;
    prCp._caulipowerOriginY = cpSy;
    prCp._caulipowerSpeedPx = cpSpd;
    prCp._caulipowerHealPct = typeof p.healPct === "number" ? p.healPct : 1.0;
    board.projectiles.push(prCp);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantCaulipower", PlantCaulipower, "PlantFramework", PlantCaulipower.binaryMetadata);
export default PlantCaulipower;
