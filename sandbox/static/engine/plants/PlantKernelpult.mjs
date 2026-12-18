/**
 * PlantKernelpult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantKernelpult.
 * RTTI Inheritance: PlantKernelpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245b8e8 (121 virtual slots)
 * Bound Solstice Entities: kernelpult, izp_kernelpult
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class KernelpultProps {
  constructor() {
    this.ButterChance = 0.5;
    this.ButterStormDuration = 3.5;
    this.AdditionalButterStormMissiles = 5;
    this.ButterStormDelay = 3.0;
    this.ButterStormMissileSpeed = 700.0;
    this.ButterDuration = 8.0;
    this.ProjectileTimeOfFlight = 1.2;
    this.ProjectileLobHeight = 350.0;
  }
}

export class PlantKernelpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKernelpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["kernelpult", "izp_kernelpult"],
    referencedClipsAndEvents: ["Play_Plant_KernelPult_Attack", "PlantAnimRig_Kernelpult"],
  });

  constructor(plant) {
    super(plant);
    this.m_launchingButter = false;
  }

  // sub_ea9720 @ 0xea9720
  getKernelpultProps() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    return {
      ButterChance: Number(sheet?.ButterChance ?? 0.5),
      ButterStormDuration: Number(sheet?.ButterStormDuration ?? 3.5),
      AdditionalButterStormMissiles: Math.max(0, Math.round(Number(sheet?.AdditionalButterStormMissiles ?? 5))),
      ButterStormDelay: Number(sheet?.ButterStormDelay ?? 3.0),
      ButterStormMissileSpeed: Number(sheet?.ButterStormMissileSpeed ?? 700.0),
      ButterDuration: Number(sheet?.ButterDuration ?? 8.0),
      ProjectileTimeOfFlight: Number(sheet?.ProjectileTimeOfFlight ?? 1.2),
      ProjectileLobHeight: Number(sheet?.ProjectileLobHeight ?? 350.0),
    };
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(handle = null) {
    return Boolean(handle && (handle.hp === undefined || handle.hp > 0));
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant = null, actionType = 0, actionIdx = 0) {
    return {
      owner: plant || this.m_plant,
      actionType,
      actionIdx,
      isButter: actionIdx === 1,
      butterDuration: 0,
    };
  }

  // sub_ea9b68 @ 0xea9b68
  updateKernelpultInternal(proj = null, butterDuration = 8.0) {
    if (proj) {
      proj.butterDuration = Number(butterDuration);
    }
    return proj;
  }

  // sub_ca2d50 @ 0xca2d50
  updateKernelpultInternalSecondary(proj = null, target = null, lobHeight = 350.0, timeOfFlight = 1.2) {
    if (proj) {
      proj.target = target;
      proj.lobHeight = Number(lobHeight);
      proj.timeOfFlight = Number(timeOfFlight);
    }
    return proj;
  }

  // sub_ea9e90 @ 0xea9e90
  findKernelpultTargetZombie(board = null) {
    const b = board || this.m_plant?.m_board || null;
    const props = this.getKernelpultProps();
    const targets = [];
    if (b && Array.isArray(b.zombies)) {
      for (const z of b.zombies) {
        if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown) targets.push(z);
      }
    }
    if (b && Array.isArray(b.gridItems)) {
      for (const g of b.gridItems) {
        if (g && g.destructible && g.hp > 0) targets.push(g);
      }
    }
    const totalMissiles = targets.length + props.AdditionalButterStormMissiles;
    if (this.m_plant) {
      this.m_plant._lastButterStormCount = totalMissiles;
    }
    return totalMissiles;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return super.activatePlantFood(board, ctx);
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return super.onPlantFoodEnded(board);
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant = null, soundName = "") {
    if (plant && soundName) {
      plant._lastSoundEvent = soundName;
    }
    return 0;
  }

  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() {
    // MT19937 uniform [0, 1) draw (0x14ceebc)
    return Math.random();
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle() {
    return null;
  }

  // vfunc_7 @ 0xea93ec
  initPlantFramework() {
    this.m_launchingButter = false;
    return 0;
  }

  // vfunc_16 @ 0xea9e8c
  setupPlantAnimRig(board = null) {
    return this.findKernelpultTargetZombie(board);
  }

  // vfunc_18 @ 0xea9834
  onPlantDying(target = null, actionIdx = 0) {
    if (this.isPerformingPlantFood?.()) {
      this.setupPlantAnimRig();
      return 0;
    }
    const weaponIdx = this.m_launchingButter ? 1 : 0;
    const proj = this.firePlantProjectileAt(this.m_plant, 0, weaponIdx);
    const props = this.getKernelpultProps();
    if (this.m_launchingButter) {
      this.updateKernelpultInternal(proj, props.ButterDuration);
    }
    const validTarget = this.resolveWeakPtr(target) ? target : null;
    return this.updateKernelpultInternalSecondary(proj, validTarget, props.ProjectileLobHeight, props.ProjectileTimeOfFlight);
  }

  // vfunc_40 @ 0xea9e50
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xea9e58
  activatePlantFood(board = null, ctx = null) {
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, null);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    const bpxYK = CELL_H / 76.0;
    const pfDurK = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 47.0 / 30.0)
      : (47.0 / 30.0);
    const fireAtK = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 18.0 / 30.0)
      : (18.0 / 30.0);
    const missileSpd = Math.max(250, Number(tierProps.ButterStormMissileSpeed ?? 700));
    const pfActK = (p.actions && p.actions[2]) || (p.actions && p.actions[1]) || null;
    const pfSpecK = (pfActK && pfActK.projSpec) || p.pfProjectileSpec || board._h2_buildProjectileSpec("ButterPFDefault") || p.projectileSpec;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurK, loop: false }];
    p.pfTimer = pfDurK;
    p.pfElapsed = 0;

    // Kernelpult PlantFood butter storm (KernelpultProps, MT19937 uniform {Min, Max} draws @ 0x14ceebc):
    // at use_action throws ButterPFDefault upward (InitialVelocity x 290..310, z 500..700 BU/s), then after
    // ButterStormDelay drops one butter per target plus AdditionalButterStormMissiles over ButterStormDuration.
    const stormDelayK = Math.max(0, Number(tierProps.ButterStormDelay ?? 1.0));
    const stormDurK = Math.max(0, Number(tierProps.ButterStormDuration ?? 3.0));
    const stormExtraK = Math.max(0, Math.round(Number(tierProps.AdditionalButterStormMissiles ?? 5)));
    const kFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
    const kSo = (p.actions && p.actions[0] && p.actions[0].SpawnOffset) || { x: 0, y: -60 };
    const dropOneButter = (tgtK) => {
      if (!pfSpecK) return;
      const dropHeightBoard = 520.0;
      const flightK = dropHeightBoard / missileSpd;
      const tRowK = clamp(tgtK.row ?? p.row, 0, ROWS - 1);
      const tFootYK = LAWN_Y + (tRowK + PLANT_CELL_Y) * CELL_H;
      const leadK = (!tgtK.isGridTarget && typeof board._estimateZombieLeadSpeedPx === "function") ? board._estimateZombieLeadSpeedPx(tgtK) : 0;
      const dropX = clamp((tgtK.x || cx) - leadK * flightK * 0.5, LAWN_X + 16, LAWN_X + (COLS - 0.1) * CELL_W);
      const shotSpecK = Object.assign({}, pfSpecK, {
        _skyDropAtTarget: true,
        _scaleMult: Math.max(1.75 / Math.max(0.5, Number(pfSpecK.scale || 1.0)), 1.35),
        _zHeight: dropHeightBoard * bpxYK,
        _launchProps: { lobHeight: dropHeightBoard, lobHeightVar: 0, timeOfFlight: flightK, timeOfFlightVar: 0, fireOnlyForward: false, isVerticalDrop: true },
        _isPfShot: true,
      });
      board.projectiles.push(board._makeProjectileFromPlant(p, dropX, tFootYK, tRowK, 10, 0, 1.0, shotSpecK, tgtK));
    };

    board.pendingAmbushActions.push({
      rem: Math.max(0.05, fireAtK),
      fn: () => {
        if (!board.plants.includes(p) || !pfSpecK) return;
        const upSpec = Object.assign({}, pfSpecK, {
          _scaleMult: Math.max(1.75 / Math.max(0.5, Number(pfSpecK.scale || 1.0)), 1.35),
          _noAutoScatter: true,
          _isPfShot: true,
        });
        const startZK = Math.max(0, -Number(kSo.y ?? -60)) * bpxYK;
        const upPr = board._makeProjectileFromPlant(
          p,
          (p.worldX ?? cx) + Number(kSo.x || 0) * BOARD_TO_PX,
          kFootY - startZK,
          p.row,
          (290 + Math.random() * 20) * BOARD_TO_PX,
          0,
          1.0,
          upSpec
        );
        upPr._isBallisticArc = true;
        upPr.lob = false;
        upPr.vy = 0;
        upPr.vz = (500 + Math.random() * 200) * bpxYK;
        upPr.ax = 0;
        upPr.ay = 0;
        upPr.az = -10 * bpxYK;
        upPr.groundY = kFootY;
        upPr.zHeight = startZK;
        upPr.zHeightPx = startZK;
        upPr.y = kFootY - startZK;
        upPr.collisionFlags = [];
        upPr._hasExplicitCFlags = true;
        upPr.dmg = 0;
        upPr.splash = 0;
        board.projectiles.push(upPr);

        board.pendingAmbushActions.push({
          rem: stormDelayK,
          fn: () => {
            if (!board.plants.includes(p)) return;
            const zPoolK = board.zombies.filter((z) => z && z.hp > 0 && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
            const gPoolK = board.gridItems
              .filter((g) => g && g.destructible && g.hp > 0)
              .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
            const targetsK = [...zPoolK, ...gPoolK];
            for (let si = targetsK.length - 1; si > 0; si--) {
              const sj = Math.floor(Math.random() * (si + 1));
              const tmp = targetsK[si];
              targetsK[si] = targetsK[sj];
              targetsK[sj] = tmp;
            }
            const poolCountK = targetsK.length;
            for (let e = 0; e < stormExtraK; e++) {
              targetsK.push(poolCountK > 0
                ? targetsK[Math.floor(Math.random() * poolCountK)]
                : {
                    isGridTarget: true,
                    x: LAWN_X + (1 + Math.floor(Math.random() * (COLS - 1)) + 0.5) * CELL_W,
                    row: Math.floor(Math.random() * ROWS),
                    speed: 0,
                    eating: true,
                  });
            }
            const totalK = targetsK.length;
            for (let k = 0; k < totalK; k++) {
              const tgtK = targetsK[k];
              const atK = totalK > 1 ? (k * stormDurK) / totalK : 0;
              if (atK <= 0.005) dropOneButter(tgtK);
              else board.pendingAmbushActions.push({ rem: atK, fn: () => { if (board.plants.includes(p)) dropOneButter(tgtK); } });
            }
          },
        });
      },
    });
    return true;
  }

  // vfunc_42 @ 0xea9e5c
  onPlantFoodEnded(board = null) {
    const res = this.invokeBaseOnPlantFoodEnded(board);
    this.m_plant?.m_animRig?.vfunc_33?.();
    return res;
  }

  // vfunc_59 @ 0xea93f4
  removePlantEntity(board = null) {
    // MT19937 uniform [0, 1) draw against KernelpultProps.ButterChance (0x14ceebc)
    this.playSoundEvent(this.m_plant, "Play_Plant_KernelPult_Attack");
    const props = this.getKernelpultProps();
    const roll = this.getMt19937RngState();
    this.m_launchingButter = roll <= props.ButterChance;
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_Kernelpult" };
    const nullCb = this.createWeakPtrHandle();
    if (this.m_launchingButter) {
      rig.rigClass = "PlantAnimRig_Kernelpult";
      rig.m_currentClip = "butter";
      rig.vfunc_68?.(nullCb);
    } else {
      rig.m_currentClip = "attack";
      rig.vfunc_34?.(nullCb);
    }
    return this.m_launchingButter ? 1 : 0;
  }
}

RtClassRegistry.registerOopClass("PlantKernelpult", PlantKernelpult, "PlantFramework", PlantKernelpult.binaryMetadata);
export default PlantKernelpult;
