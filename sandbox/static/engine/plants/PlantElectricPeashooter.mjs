/**
 * PlantElectricPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricPeashooter.
 * RTTI Inheritance: PlantElectricPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246f1f8 (121 virtual slots)
 * Bound Solstice Entities: electricpeashooter
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantElectricPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246f1f8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electricpeashooter"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodProjectile", "ElectricPeaProjectile", "ElectricPeashooterProps"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_f5197c (0xf5197c): resolve ElectricPeashooterProps (+0x1c4 BoltFrequency, +0x1c8 BoltCount, +0x1cc BoltRange, +0x1d0 BoltDamage, +0x1d4 PFProjectileSpawnCount, +0x1d8 PFSubProjectileSpawnCount)
  resolveResolveElectricPeashooterPropsBoltFrequency(board = null) {
    const p = this.m_plant;
    const tierProps = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return {
      className: "ElectricPeashooterProps",
      BoltFrequency: Number(tierProps.BoltFrequency ?? 2.0),
      BoltCount: Number(tierProps.BoltCount ?? 3),
      BoltRange: Number(tierProps.BoltRange ?? 2.0),
      BoltDamage: Number(tierProps.BoltDamage ?? 1.0),
      PFProjectileSpawnCount: Math.max(1, Number(tierProps.PFProjectileSpawnCount ?? 4)),
      PFSubProjectileSpawnCount: Math.max(1, Number(tierProps.PFSubProjectileSpawnCount ?? 4)),
    };
  }

  // sub_f4e48c (0xf4e48c): configure ElectricPeaProjectile arc parameters and POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS
  resolveConfigureElectricPeaProjectileArc(proj, boltCount, boltFrequency, boltRange, boltDamage) {
    if (!proj) return null;
    proj.projClassName = "ElectricPeaProjectile";
    proj.electricArc = true;
    proj.pierce = true;
    proj.diesOnImpact = false;
    proj.boltCount = boltCount;
    proj.boltFrequency = boltFrequency;
    proj.boltRange = boltRange;
    proj.boltDamage = boltDamage;
    proj.electroballEffectPam = "POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS";
    return proj;
  }

  // sub_7d7904 (0x7d7904): sort candidate board targets by neighbor density within radiusCells (2.0f)
  resolveSortCandidateBoard(candidates, radiusCells = 2.0) {
    const { CELL_W } = getApkShared();
    const radPx = radiusCells * CELL_W;
    return candidates
      .map((ent) => {
        let count = 0;
        for (let j = 0; j < candidates.length; j++) {
          const other = candidates[j];
          const dx = ((other.x ?? 0) - (ent.x ?? 0)) / Math.max(1, radPx);
          const dy = ((other.row ?? 0) - (ent.row ?? 0)) / Math.max(0.5, radiusCells);
          if (dx * dx + dy * dy <= 1.0) count += 1;
        }
        return { ent, count };
      })
      .sort((a, b) => b.count - a.count)
      .map((item) => item.ent);
  }

  // sub_c36fe4 (0xc36fe4): get Zombie RtClass descriptor
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_c3e204 (0xc3e204): check if zombie is in dying/bleedingOut state (states 3..14 bitmask 2111)
  isZombieDyingOrDead(z) {
    if (!z) return false;
    const st = Number(z.m_state ?? 0);
    const off = st - 3;
    if (off >= 0 && off < 12 && ((2111 >>> off) & 1) !== 0) return true;
    return Boolean(z.bleedingOut || z.mowedDown || (typeof z.hp === "number" && z.hp <= 0));
  }

  // sub_86f180 (0x86f180): query board entities inside trigger rect
  invokeGetZombiesAlongFenceBeam(board, predicate = null) {
    const list = (board && Array.isArray(board.zombies)) ? board.zombies : [];
    return predicate ? list.filter(predicate) : list.slice();
  }

  // sub_87262c (0x87262c): append target handle into candidate vector
  resolveAppendTargetHandle(vec, item) {
    if (item != null) vec.push(item);
    return vec;
  }

  // sub_622de8 (0x622de8): copy PlantAction descriptor
  resolveDeReadsWind(actionDesc) {
    return actionDesc ? Object.assign({}, actionDesc) : null;
  }

  // sub_1276144 (0x1276144): Plant::CreateProjectile
  firePlantProjectileAt(board, x, y, row, vx, vy, scale, spec, target = null) {
    const p = this.m_plant;
    if (board && p && typeof board._makeProjectileFromPlant === "function") {
      const pr = board._makeProjectileFromPlant(p, x, y, row, vx, vy, scale, spec, target);
      board.projectiles.push(pr);
      return pr;
    }
    return { x, y, row, vx, vy, scale, target };
  }

  // PlantElectricPeashooter::vfunc_16 — fires PFProjectileSpawnCount ElectricPeaPlantfoodProjectile shots aimed at dense zombie clusters
  // Calls sub_86f180, sub_c36fe4, sub_c3e204, sub_87262c, sub_7d7904, sub_f5197c, sub_622de8, sub_1276144
  // vfunc_16 @ 0xf5139c
  setupPlantAnimRig(board = null) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const p = this.m_plant;
    if (!p) return 0;
    p.m_currentActionIdx = 1;
    const props = this.resolveResolveElectricPeashooterPropsBoltFrequency(board);
    const zombieClass = this.isZombieEntityInstance();
    const rawTargets = [];
    for (const cand of this.invokeGetZombiesAlongFenceBeam(board, (z) => z && z.hp > 0 && !z.hypnotized && !this.isZombieDyingOrDead(z))) {
      if (zombieClass) this.resolveAppendTargetHandle(rawTargets, cand);
    }
    const sortedTargets = this.resolveSortCandidateBoard(rawTargets, 2.0);
    const spawned = [];
    const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
    const orbAct = this.resolveDeReadsWind((p.actions && p.actions[1]) || null);
    const orbSpec = (orbAct && orbAct.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    const baseSpeed = ((orbSpec && orbSpec.speed) || 340) * BOARD_TO_PX;
    let targetCursor = 0;
    for (let i = 0; i < props.PFProjectileSpawnCount; i++) {
      const tgt = sortedTargets.length > 0 ? sortedTargets[targetCursor] : null;
      let vx = baseSpeed;
      let vy = 0;
      let rot = 0;
      if (tgt) {
        const tx = Number(tgt.x ?? cx + CELL_W);
        const ty = LAWN_Y + (Number(tgt.row ?? p.row) + 0.5) * CELL_H;
        const dx = tx - cx;
        const dy = ty - cy;
        rot = Math.abs(dx) < 0.001 ? (dy < 0 ? Math.PI * 0.5 : -Math.PI * 0.5) : Math.atan2(-dy, dx);
        if (Math.abs(rot) > Math.PI) {
          rot -= Math.sign(rot) * Math.PI * 2;
        }
        vx = Math.cos(rot) * baseSpeed;
        vy = -Math.sin(rot) * baseSpeed;
        targetCursor = (targetCursor + 1) % sortedTargets.length;
      }
      if (board && typeof board._makeProjectileFromPlant === "function") {
        const pr = this.firePlantProjectileAt(board, cx + (30 + i * 22) * BOARD_TO_PX, cy - 12, p.row, vx, vy, 1.0, orbSpec);
        pr.projClassName = "ElectricPeaPlantfoodProjectile";
        pr.pfSubProjectileSpawnCount = props.PFSubProjectileSpawnCount;
        pr.rotation = rot;
        pr.pierce = true;
        pr.diesOnImpact = false;
        pr.electricArc = true;
        spawned.push(pr);
      } else {
        spawned.push({
          projClassName: "ElectricPeaPlantfoodProjectile",
          pfSubProjectileSpawnCount: props.PFSubProjectileSpawnCount,
          vx,
          vy,
          rotation: rot,
        });
      }
    }
    return spawned.length;
  }

  // PlantElectricPeashooter::vfunc_18 — delegates to setupPlantAnimRig during Plant Food, otherwise spawns ElectricPeaProjectile (0x1276144) & configures bolts (0xf4e48c)
  // vfunc_18 @ 0xf51174
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const inPf = Boolean(p && Number(p.pfTimer || 0) > 0);
    if (inPf) {
      this.setupPlantAnimRig(board);
      return null;
    }
    const props = this.resolveResolveElectricPeashooterPropsBoltFrequency(board);
    let proj = null;
    if (board && p && typeof board._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const spec = p.projectileSpec || null;
      const spd = ((spec && spec.speed) || 200) * BOARD_TO_PX;
      proj = this.firePlantProjectileAt(board, cx + 24 * BOARD_TO_PX, cy - 12, p.row, spd, 0, 1.0, spec, target);
    } else {
      proj = this.firePlantProjectileAt(null, 0, 0, p ? p.row : 0, 0, 0, 1.0, null, target);
      proj.actionIdx = actionIdx;
    }
    return this.resolveConfigureElectricPeaProjectileArc(proj, props.BoltCount, props.BoltFrequency, props.BoltRange, props.BoltDamage);
  }

  // vfunc_40 @ 0xf5116c
  isInstantOrSingleUsePlant() {
    return true;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx, cy } = ctx;
    const pfDurEp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 79.0 / 30.0) : (79.0 / 30.0);
    const fireAtEp = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 40.0 / 30.0)
      : (40.0 / 30.0);
    const orbCnt = Math.max(1, Number(prof.suffixStats.PFProjectileSpawnCount ?? tierProps.PFProjectileSpawnCount ?? 1));
    const rawSubCnt = Math.max(6, Number(prof.suffixStats.PFSubProjectileSpawnCount ?? tierProps.PFSubProjectileSpawnCount ?? 18));
    const subBurstCnt = Math.min(24, rawSubCnt);
    const orbAct = (p.actions && p.actions[1]) || null;
    const subAct = (p.actions && p.actions[2]) || null;
    const orbSpec = (orbAct && orbAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const subSpec = (subAct && subAct.projSpec) || orbSpec;
    const orbDmg = Number(tierProps.ActionDamagePlantfoodProjectile || (orbAct && (orbAct.DamagePF ?? orbAct.Damage)) || (orbSpec && orbSpec.baseDamage) || 400);
    const subDmg = Number(tierProps.ActionDamagePlantfoodSubProjectile || (subAct && (subAct.DamagePF ?? subAct.Damage)) || (subSpec && subSpec.baseDamage) || 20);
    const orbSpd = ((orbSpec && orbSpec.speed) || 340) * BOARD_TO_PX;
    const subSpd = Number(tierProps.ActionXVelocityPFSub || (subSpec && subSpec.speed) || 180) * BOARD_TO_PX;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurEp, loop: false }];
    p.pfTimer = pfDurEp;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, fireAtEp),
      fn: () => {
        if (!board.plants.includes(p)) return;
        for (let oi = 0; oi < orbCnt; oi++) {
          const orbCustom = orbSpec ? Object.assign({}, orbSpec, { baseDamage: orbDmg, pierces: true, _isPfShot: true }) : null;
          const pr = board._makeProjectileFromPlant(p, cx + (30 + oi * 22) * BOARD_TO_PX, cy - 12, p.row, orbSpd, 0, 1.0, orbCustom);
          pr.dmg = orbDmg;
          pr.pierce = true;
          pr.diesOnImpact = false;
          pr.electricArc = true;
          board.projectiles.push(pr);
          const subCustom = subSpec ? Object.assign({}, subSpec, { baseDamage: subDmg, pierces: true, _isPfShot: true }) : null;
          for (let wave = 0; wave < 2; wave++) {
            const waveDelay = 0.22 + wave * 0.45;
            board.pendingAmbushActions.push({
              rem: waveDelay,
              fn: () => {
                if (!board.projectiles.includes(pr)) return;
                for (let si = 0; si < subBurstCnt; si++) {
                  const ang = (si * Math.PI * 2) / subBurstCnt;
                  const spr = board._makeProjectileFromPlant(p, pr.x, pr.y, p.row, Math.cos(ang) * subSpd, Math.sin(ang) * subSpd, 1.0, subCustom);
                  spr.dmg = subDmg;
                  spr.multiRowDiag = true;
                  spr.pierce = true;
                  board.projectiles.push(spr);
                }
              },
            });
          }
        }
      },
    });
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantElectricPeashooter", PlantElectricPeashooter, "PlantFramework", PlantElectricPeashooter.binaryMetadata);
export default PlantElectricPeashooter;
