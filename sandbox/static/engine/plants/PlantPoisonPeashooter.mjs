/**
 * PlantPoisonPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooter.
 * RTTI Inheritance: PlantPoisonPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24744d8 (121 virtual slots)
 * Bound Solstice Entities: poisonpeashooter
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import {nativePlantGroundPoint} from "../projectiles/NativeLobLaunch.mjs";
import {spawnNativeProjectileFromSheet} from "../projectiles/NativeProjectileSpawn.mjs";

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

// f6ee8c and f6eb2c use framework v27 with explicit scale1, then
// native BoardSpawn aa e5b4. Normal sets action damage at +ec and copies
// source MaxStacks/DPS/Slow/Duration; PF copies its own 40-byte vector.
function cppSpawnPoisonShot(fw,board,profArg,pf){
  const {p,prof,tierProps}=cppResolvePoisonPeashooterContext(fw,board,profArg);
  if(!p||!board)return 0;
  const index=pf?1:0,action=p.actions?.[index]??prof?.actions?.[index];
  const spec=action?.projSpec;
  if(!action||!spec){(board._nativeInvalidShotQueries??=new Set()).add("poison-launch:"+index);return 0;}
  const at=nativePlantGroundPoint(board,p),off=action.SpawnOffset??{};
  const f=Math.fround, alias=spec.projAlias??spec.id;
  const amount=Math.trunc(Number(action.Damage??0));
  const pr=spawnNativeProjectileFromSheet(board,alias,{x:f(at.x+f(Number(off.x??0))),y:f(at.y),z:f(-Number(off.y??0))},p,{
    spec,amount:!pf&&amount!==0?amount:undefined,velocityMagnitude:action.XVelocityOverride??action.VelocityOverride??0});
  if(!pr)return 0;
  pr._nativePoisonPayload=pf?{
    dps:Number(tierProps.PlantfoodPoisonDPS),slow:Number(tierProps.PlantfoodSpeedPercentDecrease),duration:Number(tierProps.PlantfoodPoisonAndSlowDuration),
    knockbackDistance:Number(tierProps.PlantfoodKnockBackDistance),knockbackTime:Number(tierProps.PlantfoodKnockBackTime),knockbackHeight:Number(tierProps.PlantfoodKnockBackHeight)
  }:{max:Number(tierProps.MaxStacks),dps:Number(tierProps.PoisonDPSPerStack),slow:Number(tierProps.SpeedPercentDecreasePerStack),duration:Number(tierProps.PoisonAndSlowDuration)};
  if(pf){
    pr.projFields={...(spec.obb?.objdata??{}),ClassName:"PlantPoisonPeashooterPlantFoodProjectile",DiesOnImpact:false,
      PoisonDPS:pr._nativePoisonPayload.dps,SpeedPercentDecrease:pr._nativePoisonPayload.slow,PoisonAndSlowDuration:pr._nativePoisonPayload.duration,
      GridItemLifetime:Number(tierProps.GridItemLifetime),GridItemPoisonAndSlowDuration:Number(tierProps.GridItemPoisonAndSlowDuration),
      GridItemSpeedPercentDebuff:Number(tierProps.GridItemSpeedPercentDebuff),GridItemPoisonDPS:Number(tierProps.GridItemPoisonDPS)};
    pr._h4Hydrated=true;
    pr.pierce=true;pr.diesOnImpact=false;
  }
  return 0;
}
function cppSpawnPoisonPeaProjectile(fw,board){return cppSpawnPoisonShot(fw,board,null,false);}
function cppSpawnPoisonPeaPlantFoodProjectile(fw,board,profArg){return cppSpawnPoisonShot(fw,board,profArg,true);}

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
