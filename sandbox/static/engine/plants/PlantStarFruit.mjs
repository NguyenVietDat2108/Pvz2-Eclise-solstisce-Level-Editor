/**
 * PlantStarFruit.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStarFruit.
 * RTTI Inheritance: PlantStarFruit -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2462b28 (121 virtual slots)
 * Bound Solstice Entities: starfruit, custom_starfruit
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const STAR_RAY_OFFSETS = Object.freeze([
  { x: 15, y: -20, bvx: 0, bvy: -225 },
  { x: -2, y: -25, bvx: 0, bvy: 225 },
  { x: -20, y: -10, bvx: -225, bvy: 0 },
  { x: -2, y: 5, bvx: 195, bvy: -112.5 },
  { x: 15, y: -5, bvx: 195, bvy: 112.5 },
]);

export class PlantStarFruit extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2462b28",
    virtualSlotCount: 121,
    rttiChain: ["PlantStarFruit", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["starfruit", "custom_starfruit"],
    referencedClipsAndEvents: ["Play_Plant_StarFruit_Attack"],
  });

  constructor(plant) {
    super(plant);
    this.m_shotsPerSecond = 0.0;
    this.m_startTime = 0.0;
    this.m_shotsFired = 0;
    this.m_shotTotal = 0;
  }

  // sub_ed61dc @ 0xed61dc
  getStarFruitProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      PlantFoodProjectileCount: 20,
      PlantFoodDurationSeconds: 1.5,
      FireHeight: 0.32,
    };
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, sfxName, delaySec = 0.0, board = null) {
    const b = board || (plant && plant.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      if (delaySec > 0 && Array.isArray(b.pendingAmbushActions)) {
        b.pendingAmbushActions.push({ rem: delaySec, fn: () => b._playSfx(sfxName) });
      } else {
        b._playSfx(sfxName);
      }
      return 1;
    }
    return 0;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(refObj) {
    return refObj ? 1 : 0;
  }

  // sub_622de8 @ 0x622de8
  resolveDeReadsWind(propsObj, actionIndex = 1) {
    if (propsObj && Array.isArray(propsObj.Actions) && propsObj.Actions[actionIndex]) {
      return propsObj.Actions[actionIndex];
    }
    const p = this.m_plant;
    return (p && p.actions && p.actions[actionIndex]) || (p && p.pfProjectileSpec) || { Projectile: "starfruit" };
  }

  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() {
    // MT19937 uniform random in [0, 1)
    return Math.random();
  }

  // sub_ed65c8 @ 0xed65c8
  appendStarFruitEntry(rayIndex, projSpec = null, board = null) {
    const p = this.m_plant;
    const props = this.getStarFruitProps();
    const ray = STAR_RAY_OFFSETS[rayIndex % STAR_RAY_OFFSETS.length];
    const scale = Number((p && p.m_scale) || 1.0);
    const fireHeight = Number((props && props.FireHeight) ?? 0.32) * scale;
    const proj = {
      rayIndex,
      x: Number((p && p.m_x) || 0) + ray.x * scale,
      y: Number((p && p.m_y) || 0) + ray.y * scale,
      z: fireHeight,
      vx: ray.bvx,
      vy: ray.bvy,
      scaleX: 1.0,
      scaleY: 1.0,
      scaleZ: 1.0,
      flags: 0,
      multiRowDiag: true,
      spec: projSpec,
    };
    const b = board || (p && p.m_board) || null;
    if (b && p && typeof b._makeProjectileFromPlant === "function" && Array.isArray(b.projectiles)) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const bpxY = CELL_H / 76.0;
      const footX = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
      const footY = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
      const liveProj = b._makeProjectileFromPlant(
        p,
        footX + ray.x * BOARD_TO_PX,
        footY + ray.y * bpxY,
        p.row ?? 0,
        ray.bvx * BOARD_TO_PX,
        ray.bvy * bpxY,
        1.0,
        projSpec
      );
      liveProj.multiRowDiag = true;
      b.projectiles.push(liveProj);
      return liveProj;
    }
    return proj;
  }

  // sub_ed6eb4 @ 0xed6eb4
  findStarFruitTargetZombie(entityTableId, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return null;
    if (entityTableId === 67 && typeof b._h2_canStarFruitAcquireTarget === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const footX = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
      const footY = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
      if (b._h2_canStarFruitAcquireTarget(p, footX, footY, p.prof || null)) {
        return (Array.isArray(b.zombies) && b.zombies.find((z) => z && z.hp > 0 && !z.hypnotized)) || p;
      }
      return null;
    }
    if (entityTableId === 67 && Array.isArray(b.zombies)) {
      return b.zombies.find((z) => z && z.hp > 0 && !z.hypnotized) || null;
    }
    if (entityTableId === 73 && Array.isArray(b.gridItems)) {
      return b.gridItems.find((g) => g && g.hp > 0 && g.isTargetable) || null;
    }
    return null;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // vfunc_18 @ 0xed62f0
  onPlantDying(arg1 = 0, arg2 = 0, board = null) {
    void arg1;
    void arg2;
    const p = this.m_plant;
    if (!p) return 0;
    const inPf = Boolean(p.m_inPlantFood || (p.pfTimer || 0) > 0);
    if (inPf) return 0;
    const b = board || p.m_board || null;
    this.playSoundEvent(p, "Play_Plant_StarFruit_Attack", 0.0, b);
    const props = this.getStarFruitProps();
    const actIdx = Math.max(0, Number(p.m_activeActionIndex ?? 0) | 0);
    const actSpec = (props && Array.isArray(props.Actions) && props.Actions[actIdx]) || p.projectileSpec || { Projectile: "starfruit" };
    if (!this.resolveWeakPtr(actSpec)) return 0;
    let lastProj = null;
    for (let rayIdx = 0; rayIdx < 5; rayIdx++) {
      lastProj = this.appendStarFruitEntry(rayIdx, actSpec, b);
    }
    return lastProj;
  }

  // vfunc_21 @ 0xed7768
  findWeaponTargets(rangeRect = null, actionIdx = 0, flags = 0, board = null) {
    void rangeRect;
    void actionIdx;
    void flags;
    return this.findStarFruitTargetZombie(67, board);
  }

  // vfunc_24 @ 0xed6e14
  executeWeaponActions(rangeRect = null, actionIdx = 0, flags = 0, board = null) {
    void rangeRect;
    void actionIdx;
    void flags;
    return this.findStarFruitTargetZombie(73, board);
  }

  // vfunc_38 @ 0xed6a24
  fireAttack(board = null, ctx = null) {
    if (ctx) {
      const { p, footX, footY, prof } = ctx;
      if (!board._h2_canStarFruitAcquireTarget(p, footX, footY, prof)) return false;
      const rays = board._h2_getStarFruitRaySpecs(p, footX, footY, prof, null, false);
      for (let ri = 0; ri < rays.length; ri++) {
        const rs = rays[ri];
        const rSpec = rs.spec
          ? Object.assign({}, rs.spec, {
            _groundY: rs.groundY,
            _zHeight: 0,
          })
          : null;
        const spr = board._makeProjectileFromPlant(p, rs.sx, rs.sy, p.row, rs.vx, rs.vy, 1.0, rSpec);
        spr.multiRowDiag = true;
        spr.zHeightPx = rs.zHeight;
        board.projectiles.push(spr);
      }
      return true;
    }

    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const props = this.getStarFruitProps();
    const pfAction = this.resolveDeReadsWind(props, 1);
    p.m_activeActionIndex = 1;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    const expectedShots = Math.trunc((curTime - this.m_startTime) * this.m_shotsPerSecond) - this.m_shotsFired;
    const remainingShots = this.m_shotTotal - this.m_shotsFired;
    const shotsDue = Math.min(remainingShots, expectedShots);
    if (shotsDue >= 1) {
      for (let s = 0; s < shotsDue; s++) {
        const wobble = Math.sin(this.m_shotsFired * 10.0) * 5.0;
        for (let rayIdx = 0; rayIdx < 5; rayIdx++) {
          const proj = this.appendStarFruitEntry(rayIdx, pfAction, b);
          if (proj) {
            proj.flags = (Number(proj.flags || 0) | 0x1000);
            proj.x = Number(proj.x || 0) + wobble;
            proj.y = Number(proj.y || 0) + wobble;
            proj.z = Number(proj.z || 0) - wobble;
            // MT19937 uniform scale [1.0, 1.7]
            const scaleMult = 1.0 + this.getMt19937RngState() * 0.7;
            proj.scaleX = Number(proj.scaleX || 1.0) * scaleMult;
            proj.scaleY = Number(proj.scaleY || 1.0) * scaleMult;
            proj.scaleZ = Number(proj.scaleZ || 1.0) * scaleMult;
          }
        }
        this.m_shotsFired += 1;
      }
    }
    return this.m_shotsFired;
  }

  // vfunc_40 @ 0xed6074
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xed607c
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood();
    const props = this.getStarFruitProps();
    const pfCount = Math.max(1, Number(props.PlantFoodProjectileCount ?? 20) | 0);
    const pfDurProp = Math.max(0.1, Number(props.PlantFoodDurationSeconds ?? 1.5));
    this.m_shotsPerSecond = pfCount / pfDurProp;
    this.m_startTime = Number((board && board.elapsedTime) || 0.0);
    this.m_shotsFired = 0;
    this.m_shotTotal = pfCount;
    if (!ctx) return props;

    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx } = ctx;
    const pfDur = Math.max(1.0, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
    const shotTotal = Math.max(1, Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 20));
    const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
    const pfStarSpecBase = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const rays = board._h2_getStarFruitRaySpecs(p, cx, footY, prof, pfStarSpecBase, true);
    const bpxY = CELL_H / 76.0;
    const pfVelOvr = Number((pfAct && pfAct.XVelocityOverride) || 0);
    const hasSf3 = Boolean(pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off);
    const onDurSf = (hasSf3 && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 12.0 / 30.0) : 0;
    const offDurSf = (hasSf3 && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 9.0 / 30.0) : 0;
    if (hasSf3) {
      p._threePhasePfSeq = { onDur: onDurSf, offDur: offDurSf };
    }
    p.pfTimer = onDurSf + pfDur + offDurSf;
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    for (let k = 0; k < shotTotal; k++) {
      const dSec = onDurSf + (k * pfDur) / shotTotal;
      const posWobble = Math.sin(k * 10.0) * 5.0;
      const wobPxX = posWobble * BOARD_TO_PX;
      const wobPxY = posWobble * bpxY;
      for (let ri = 0; ri < rays.length; ri++) {
        const rs = rays[ri];
        const baseMag = Math.hypot(rs.bvx, rs.bvy) || 225.0;
        const vScale = pfVelOvr !== 0 ? (Math.abs(pfVelOvr) / baseMag) : 1.0;
        const adjGroundY = rs.groundY + wobPxY;
        const adjZ = Math.max(0, rs.zHeight);
        // MT19937 uniform random scale [1.0, 1.7]
        const shotSpec = pfStarSpecBase
          ? Object.assign({}, pfStarSpecBase, {
            _groundY: adjGroundY,
            _zHeight: 0,
            _scaleMult: 1.0 + Math.random() * 0.7,
            _isPfShot: true,
          })
          : null;
        p.pendingBurstQueue.push({
          delay: dSec,
          dx: (rs.sx - cx) + wobPxX,
          dy: (adjGroundY - adjZ) - footY,
          groundDy: adjGroundY - footY,
          zHeightPx: adjZ,
          row: p.row,
          vx: rs.bvx * vScale * BOARD_TO_PX,
          vy: rs.bvy * vScale * bpxY,
          customSpec: shotSpec,
          multiRowDiag: true,
        });
      }
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantStarFruit", PlantStarFruit, "PlantFramework", PlantStarFruit.binaryMetadata);
export default PlantStarFruit;
