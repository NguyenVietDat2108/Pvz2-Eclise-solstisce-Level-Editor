/**
 * PlantCabbagepult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCabbagepult.
 * RTTI Inheritance: PlantCabbagepult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244c708 (121 virtual slots)
 * Bound Solstice Entities: cabbagepult
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantCabbagepult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c708",
    virtualSlotCount: 121,
    rttiChain: ["PlantCabbagepult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["cabbagepult"],
    referencedClipsAndEvents: ["Play_CabbagePult_Throw"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_e25608 (0xe25608): resolve CabbagepultProps (NormalLaunchProps @ +0x1c8, PlantfoodLaunchProps @ +0x208)
  resolveResolveCabbagepultPropsNormalLaunchProps(board) {
    const p = this.m_plant;
    const tierProps = (board && p && typeof board._h4_getPlantTierProps === "function"
      ? board._h4_getPlantTierProps(p)
      : (p && p.tierProps)) || {};
    return {
      NormalLaunchProps: tierProps.NormalLaunchProps || (p && p.launchProps) || null,
      PlantfoodLaunchProps: tierProps.PlantfoodLaunchProps || (p && p.pfLaunchProps) || null,
      raw: tierProps,
    };
  }

  // sub_c36fe4 (0xc36fe4): Zombie::GetRTClass check
  isZombieEntityInstance(ent) {
    if (!ent) return false;
    if (typeof ent.isKindOf === "function") return ent.isKindOf("Zombie");
    return Boolean(!ent.isGridTarget && typeof ent.row === "number" && ent.hp !== undefined && !ent.destructible);
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr<RtObject>::IsValid live board entity check
  resolveWeakPtr(board, ent) {
    if (!ent) return false;
    if (board && Array.isArray(board.zombies) && board.zombies.includes(ent)) return ent.hp > 0;
    if (board && Array.isArray(board.gridItems) && board.gridItems.includes(ent)) return ent.hp > 0;
    return ent.hp === undefined || ent.hp > 0;
  }

  // sub_1276144 (0x1276144): Plant::CreateProjectile for weapon action index (0 = normal, 1 = plantfood)
  firePlantProjectileAt(board, target, actionIdx = 0, overrideTargetZ = 0, launchProps = null) {
    const p = this.m_plant;
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const bpxY = CELL_H / 76.0;
    const isPf = actionIdx === 1;
    const baseSpec = isPf ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec;
    const so = (baseSpec && baseSpec.spawnOffset) || (isPf ? [0, -40] : [0, -30]);
    const liveCx = p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W);
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? (p.row || 0)) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const sx = liveCx + Number(so[0] || 0) * BOARD_TO_PX;
    const startZPx = Math.max(0, -Number(so[1] ?? -30)) * bpxY;
    const tRow = target && typeof target.row === "number" ? target.row : (p.row || 0);
    const dmg = isPf
      ? (p.pfDamage > 0 ? p.pfDamage : Number((baseSpec && baseSpec.baseDamage) || 400))
      : Number(p.dmg || (baseSpec && baseSpec.baseDamage) || 40);
    const shotSpec = Object.assign({}, baseSpec || {}, {
      baseDamage: dmg,
      _zHeight: startZPx,
      _overrideTargetZ: overrideTargetZ,
      _launchProps: launchProps,
      _isPfShot: isPf,
    });
    const pr = board._makeProjectileFromPlant(p, sx, footY, tRow, 300, 0, 1.0, shotSpec, target);
    if (pr && Array.isArray(board.projectiles)) {
      board.projectiles.push(pr);
    }
    return pr;
  }

  // sub_ca2ae4 (0xca2ae4): PultProjectile::SetupLob ballistic trajectory setup
  invokeSetupLob(proj, targetPos, launchProps) {
    if (!proj || !targetPos) return proj;
    proj._lobTargetX = Number(targetPos.x ?? proj.x ?? 0);
    proj._lobTargetY = Number(targetPos.y ?? proj.y ?? 0);
    proj._lobTargetZ = Number(targetPos.z ?? 0);
    if (launchProps) {
      proj._launchProps = launchProps;
    }
    return proj;
  }

  // sub_10b0608 (0x10b0608): BoardEntity::PlaySound Wwise audio trigger
  playSoundEvent(board, eventName) {
    if (board && typeof board._playSfx === "function" && eventName) {
      board._playSfx(eventName);
    }
  }

  // sub_e2571c (0xe2571c): spawn & lob one Plant Food mega-cabbage toward a resolved zombie or grid target
  resolveSpawnLobOne(board, zombieTarget, entityTarget, tx, ty, targetZ) {
    const cProps = this.resolveResolveCabbagepultPropsNormalLaunchProps(board);
    const tgt = zombieTarget || entityTarget || { isGridTarget: true, x: tx, y: ty, row: (this.m_plant && this.m_plant.row) || 0, speed: 0, eating: true };
    const pr = this.firePlantProjectileAt(board, tgt, 1, targetZ, cProps.PlantfoodLaunchProps);
    if (pr) {
      this.invokeSetupLob(pr, { x: tx, y: ty, z: targetZ }, cProps.PlantfoodLaunchProps);
    }
    return pr;
  }

  // vfunc_16 @ 0xe25848
  setupPlantAnimRig(board, targets = null) {
    const p = this.m_plant;
    if (!board || !p) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, ZOMBIE_CELL_Y } = getApkShared();
    let list = Array.isArray(targets) ? targets : null;
    if (!list) {
      const zTargets = Array.isArray(board.zombies)
        ? board.zombies.filter((z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W)
        : [];
      const gTargets = Array.isArray(board.gridItems)
        ? board.gridItems.filter((g) => g && g.destructible && g.hp > 0)
        : [];
      list = [...zTargets, ...gTargets];
    }
    let launched = 0;
    for (let i = 0; i < list.length; i++) {
      const ent = list[i];
      if (!ent) continue;
      const isZombie = this.isZombieEntityInstance(ent);
      const tx = Number(ent.x ?? ent.worldX ?? (LAWN_X + ((ent.col || 0) + 0.5) * CELL_W));
      const ty = Number(ent.y ?? (LAWN_Y + ((ent.row || 0) + ZOMBIE_CELL_Y) * CELL_H));
      const targetZ = isZombie ? 50.0 : 25.0;
      if (this.resolveSpawnLobOne(board, isZombie ? ent : null, ent, tx, ty, targetZ)) {
        launched++;
      }
    }
    return launched;
  }

  // vfunc_18 @ 0xe252ac
  onPlantDying(board, target = null, actionIndex = 0) {
    const p = this.m_plant;
    if (!p) return 0;
    if (p.pfTimer > 0) {
      this.setupPlantAnimRig(board);
      return 0;
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cProps = this.resolveResolveCabbagepultPropsNormalLaunchProps(board);
    const px = Number(p.worldX ?? (board ? LAWN_X + ((p.col || 0) + 0.5) * CELL_W : 0));
    const py = Number(p.worldY ?? (board ? LAWN_Y + ((p.row || 0) + PLANT_CELL_Y) * CELL_H : 0));
    let resolvedTarget = target;
    if (!this.resolveWeakPtr(board, resolvedTarget) && board && Array.isArray(board.zombies)) {
      resolvedTarget = board.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && z.row === p.row && z.x >= px) || null;
    }
    let aimX = px + 600.0 * BOARD_TO_PX;
    let aimY = py;
    let aimZ = 0.0;
    if (this.resolveWeakPtr(board, resolvedTarget)) {
      const rawTx = Number(resolvedTarget.x ?? resolvedTarget.worldX ?? aimX);
      aimY = Number(resolvedTarget.y ?? py);
      if (this.isZombieEntityInstance(resolvedTarget)) {
        aimX = rawTx;
      } else {
        aimX = rawTx < px ? (px + 32.0 * BOARD_TO_PX) : rawTx;
      }
    }
    const proj = this.firePlantProjectileAt(board, resolvedTarget, actionIndex, aimZ, cProps.NormalLaunchProps);
    this.invokeSetupLob(proj, { x: aimX, y: aimY, z: aimZ }, cProps.NormalLaunchProps);
    this.playSoundEvent(board, "Play_CabbagePult_Throw");
    return proj;
  }

  // vfunc_40 @ 0xe252a4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof } = ctx;
    const bpxY = CELL_H / 76.0;
    const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
    const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((basePfSpec && basePfSpec.spawnOffset) || [0, -40]);
    const pfClipDurCp = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 60.0 / 30.0)
      : (60.0 / 30.0);
    const fireDelayCp = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 16.0 / 30.0)
      : (16.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurCp, loop: false }];
    p.pfTimer = pfClipDurCp;
    p.pfElapsed = 0;
    const launchMegaCabbageVolley = () => {
      if (!board.plants.includes(p)) return;
      const liveCx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const sx = liveCx + pfSo[0] * BOARD_TO_PX;
      const startZPx = Math.max(0, -pfSo[1]) * bpxY;
      const zTargets = board.zombies.filter((z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W);
      const gTargets = board.gridItems
        .filter((g) => g && g.destructible && g.hp > 0)
        .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
      const allTargets = [...zTargets, ...gTargets];
      if (allTargets.length > 0) {
        for (let k = 0; k < allTargets.length; k++) {
          const tgt = allTargets[k];
          const shotSpec = Object.assign({}, basePfSpec, {
            baseDamage: p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 400),
            _zHeight: startZPx,
            _overrideTargetZ: tgt.isGridTarget ? 25.0 : 50.0,
            _launchProps: p.pfLaunchProps || (prof && prof.pfLaunchProps),
            _isPfShot: true,
          });
          const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt);
          board.projectiles.push(pr);
        }
      } else {
        for (let r = 0; r < ROWS; r++) {
          const fbTgt = { isGridTarget: true, x: LAWN_X + (4.5 + (r % 3)) * CELL_W, row: r, speed: 0, eating: true };
          const shotSpec = Object.assign({}, basePfSpec, {
            baseDamage: p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 400),
            _zHeight: startZPx,
            _overrideTargetZ: 0.0,
            _launchProps: p.pfLaunchProps || (prof && prof.pfLaunchProps),
            _isPfShot: true,
          });
          board.projectiles.push(board._makeProjectileFromPlant(p, sx, footY, r, 300, 0, 1.0, shotSpec, fbTgt));
        }
      }
    };
    if (fireDelayCp > 0.02) {
      board.pendingAmbushActions.push({ rem: fireDelayCp, fn: launchMegaCabbageVolley });
    } else {
      launchMegaCabbageVolley();
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantCabbagepult", PlantCabbagepult, "PlantFramework", PlantCabbagepult.binaryMetadata);
export default PlantCabbagepult;
