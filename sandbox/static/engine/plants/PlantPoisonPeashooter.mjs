/**
 * PlantPoisonPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooter.
 * RTTI Inheritance: PlantPoisonPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24744d8 (121 virtual slots)
 * Bound Solstice Entities: poisonpeashooter
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// sub_f6ed44 (0xf6ed44) / sub_6204b8 (0x6204b8): resolve PoisonPeashooterProps from plant property sheet
function cppResolvePoisonPeashooterContext(fw, board, profArg) {
  const p = fw && (fw.m_plant || fw.plant);
  let prof = profArg || null;
  if (!prof && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "poisonpeashooter").toLowerCase());
    if (pcat) prof = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  const tierProps = (prof && prof.tierProps) ||
    (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) ||
    (p && p.obb && p.obb.props && p.obb.props.objdata) ||
    {};
  return { p, prof, tierProps };
}

// sub_1276144 (0x1276144): fallback Plant::FireWeaponAction when slot-18 actionArg == 0
function cppFireFallbackPlantWeapon(fw, board, weaponIndex = 0) {
  const { p, prof } = cppResolvePoisonPeashooterContext(fw, board, null);
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const bpxY = cellH / 76.0;
  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const actList = (p.actions && p.actions.length ? p.actions : (prof && prof.actions)) || [];
  const act = actList[weaponIndex] || actList[0] || {};
  const spec = act.projSpec || p.projectileSpec;
  const so = act.SpawnOffset
    ? [Number(act.SpawnOffset.x ?? 65), Number(act.SpawnOffset.y ?? -32)]
    : ((spec && spec.spawnOffset) || [65, -32]);
  const scale = Number(p.baseScale || 1.0);
  const vx = Number((spec && spec.speed) || 320) * boardToPx;
  const pr = board._makeProjectileFromPlant(
    p,
    footX + so[0] * scale * boardToPx,
    footY + so[1] * scale * bpxY,
    p.row,
    vx,
    0,
    1.0,
    spec
  );
  if (pr && Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return 0;
}

// sub_f6ee8c (0xf6ee8c): spawn PlantPoisonPeashooterProjectile (sub_f6f74c / 0xf6f74c) from Actions[0] (PoisonPeaDefault)
function cppSpawnPoisonPeaProjectile(fw, board) {
  const { p, prof, tierProps } = cppResolvePoisonPeashooterContext(fw, board, null);
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const bpxY = cellH / 76.0;

  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0);

  const act0 = (p.actions && p.actions[0]) || (prof && prof.actions && prof.actions[0]) || {};
  const baseSpec = act0.projSpec || p.projectileSpec || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("PoisonPeaDefault") : null);
  // PLANTPROPERTIES.json PoisonPeashooterDefault Actions[0]: SpawnOffset {x: 65, y: -32}, PROJECTILETYPES.json PoisonPeaDefault: BaseDamage 10, InitialVelocity 320, ProjectileLaunchSound "Play_Throw"
  const so = act0.SpawnOffset
    ? [Number(act0.SpawnOffset.x ?? 65), Number(act0.SpawnOffset.y ?? -32)]
    : ((baseSpec && baseSpec.spawnOffset) || [65, -32]);
  const plantScale = Number(p.baseScale || 1.0);
  const sx = footX + so[0] * plantScale * boardToPx;
  const sy = footY + so[1] * plantScale * bpxY;

  // sub_f6ee8c (0xf6efb4..0xf6efdc): Action[0].Damage (+0x2c) / BaseDamage, MaxStacks (+0x1c4), PoisonDPSPerStack (+0x1c8), SpeedPercentDecreasePerStack (+0x1cc), PoisonAndSlowDuration (+0x1d0), VelocityOverride (+0x34)
  const actDamage = Number(act0.Damage ?? 0);
  const baseDamage = actDamage > 0 ? actDamage : Number((baseSpec && baseSpec.baseDamage) ?? 10);
  const velOverride = Number(act0.VelocityOverride ?? 0);
  const speedBu = velOverride !== 0 ? velOverride : Number((baseSpec && baseSpec.speed) ?? 320);
  const vx = speedBu * boardToPx;

  const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, vx, 0, 1.0, baseSpec);
  if (pr) {
    pr.dmg = baseDamage;
    pr.projClassName = "PlantPoisonPeashooterProjectile";
    pr.projObjClass = "PoisonPeashooterProjectileProps";
    pr.maxPoisonStacks = Number(tierProps.MaxStacks ?? 5);
    pr.poisonDpsPerStack = Number(tierProps.PoisonDPSPerStack ?? 50);
    pr.speedPercentDecreasePerStack = Number(tierProps.SpeedPercentDecreasePerStack ?? 10);
    pr.poisonAndSlowDuration = Number(tierProps.PoisonAndSlowDuration ?? 5);
    if (Array.isArray(board.projectiles)) {
      board.projectiles.push(pr);
    }
  }
  const launchSfx = String((baseSpec && baseSpec.launchSound) || act0.ProjectileLaunchSound || "Play_Throw");
  if (launchSfx && typeof board._playSfx === "function") {
    board._playSfx(launchSfx);
  }
  return 0;
}

// sub_f6eb2c (0xf6eb2c): spawn PlantPoisonPeashooterPlantFoodProjectile (sub_f70740 / 0xf70740) from Actions[1] (PoisonPeaPlantfoodDefault)
function cppSpawnPoisonPeaPlantFoodProjectile(fw, board, profArg) {
  const { p, prof, tierProps } = cppResolvePoisonPeashooterContext(fw, board, profArg);
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const bpxY = cellH / 76.0;

  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0);

  const act1 = (p.actions && p.actions[1]) || (prof && prof.actions && prof.actions[1]) || {};
  const pfSpec = act1.projSpec || p.pfProjectileSpec || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("PoisonPeaPlantfoodDefault") : p.projectileSpec);
  // PLANTPROPERTIES.json PoisonPeashooterDefault Actions[1]: SpawnOffset {x: 80, y: -43}, PROJECTILETYPES.json PoisonPeaPlantfoodDefault: InitialVelocity 320, DiesOnImpact false
  const so = act1.SpawnOffset
    ? [Number(act1.SpawnOffset.x ?? 80), Number(act1.SpawnOffset.y ?? -43)]
    : ((pfSpec && pfSpec.spawnOffset) || [80, -43]);
  const plantScale = Number(p.baseScale || 1.0);
  const sx = footX + so[0] * plantScale * boardToPx;
  const sy = footY + so[1] * plantScale * bpxY;

  const velOverride = Number(act1.VelocityOverride ?? 0);
  const speedBu = velOverride !== 0 ? velOverride : Number((pfSpec && pfSpec.speed) ?? 320);
  const vx = speedBu * boardToPx;

  // sub_f6eb2c (0xf6ec7c..0xf6ec88): copies 40 bytes from PoisonPeashooterProps (+468..+507) into PlantPoisonPeashooterPlantFoodProjectile (+376..+415)
  const pfPoisonDps = Number(tierProps.PlantfoodPoisonDPS ?? 50);
  const pfSpeedDec = Number(tierProps.PlantfoodSpeedPercentDecrease ?? 20);
  const pfDuration = Number(tierProps.PlantfoodPoisonAndSlowDuration ?? 5);
  const pfKbDist = Number(tierProps.PlantfoodKnockBackDistance ?? 20);
  const pfKbTime = Number(tierProps.PlantfoodKnockBackTime ?? 2);
  const pfKbHeight = Number(tierProps.PlantfoodKnockBackHeight ?? 50);
  const gridLifetime = Number(tierProps.GridItemLifetime ?? 10);
  const gridDuration = Number(tierProps.GridItemPoisonAndSlowDuration ?? 5);
  const gridSpeedDec = Number(tierProps.GridItemSpeedPercentDebuff ?? 20);
  const gridPoisonDps = Number(tierProps.GridItemPoisonDPS ?? 50);

  const customPfSpec = pfSpec ? Object.assign({}, pfSpec, { pierces: true, _isPfShot: true }) : null;
  const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, vx, 0, 1.0, customPfSpec);
  if (pr) {
    pr.dmg = Number((pfSpec && pfSpec.baseDamage) ?? 0);
    pr.pierce = true;
    pr.diesOnImpact = false;
    pr.projClassName = "PlantPoisonPeashooterPlantFoodProjectile";
    pr.projObjClass = "PoisonPeashooterPlantFoodProjectileProps";
    pr.projFields = Object.assign({}, pr.projFields || {}, {
      ClassName: "PlantPoisonPeashooterPlantFoodProjectile",
      DiesOnImpact: false,
      PoisonDPS: pfPoisonDps,
      SpeedPercentDecrease: pfSpeedDec,
      PoisonAndSlowDuration: pfDuration,
      KnockBackDistance: pfKbDist,
      KnockBackTime: pfKbTime,
      KnockBackHeight: pfKbHeight,
      GridItemLifetime: gridLifetime,
      GridItemPoisonAndSlowDuration: gridDuration,
      GridItemSpeedPercentDebuff: gridSpeedDec,
      GridItemPoisonDPS: gridPoisonDps,
    });
    pr._h4Hydrated = true;
    if (Array.isArray(board.projectiles)) {
      board.projectiles.push(pr);
    }
  }
  return 0;
}

export class PlantPoisonPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24744d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPoisonPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["poisonpeashooter"],
    referencedClipsAndEvents: ["plantfood", "plantfood_start", "use_action"],
  });

  constructor(plantEntity, className = "PlantPoisonPeashooter") {
    super(plantEntity, className);
  }

  // PlantPoisonPeashooter::vfunc_18 @ 0xf6f138
  onPlantDying(board = null, actionArg = 1, weaponIndex = 0) {
    const p = this.m_plant || this.plant;
    // Base active Plant Food check (0x7c9e38): suppress normal weapon fire while Plant Food is active
    const pfActive = Boolean(p && ((p.pfTimer || 0) > 0 || p.pfActive));
    if (!pfActive) {
      if (actionArg === 0) {
        return cppFireFallbackPlantWeapon(this, board, weaponIndex);
      }
      cppSpawnPoisonPeaProjectile(this, board);
    }
    return 0;
  }

  // PlantPoisonPeashooter::vfunc_40 @ 0xf6eb24
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantPoisonPeashooter::vfunc_86 @ 0xf6f094
  onPlantAnimEvent(eventName = "", board = null, prof = null) {
    const p = this.m_plant || this.plant;
    // 0xf6f094: checks active Plant Food (0x7c9e38) then matches "plantfood_start" (len 15) or "use_action" (len 10) -> sub_f6eb2c (0xf6eb2c)
    const pfActive = Boolean(p && ((p.pfTimer || 0) > 0 || p.pfActive));
    if (pfActive) {
      const ev = String(eventName || "");
      if (ev === "plantfood_start" || ev === "use_action") {
        cppSpawnPoisonPeaPlantFoodProjectile(this, board, prof);
      }
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPoisonPeashooter } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
