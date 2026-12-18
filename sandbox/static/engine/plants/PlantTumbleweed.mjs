/**
 * PlantTumbleweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTumbleweed.
 * RTTI Inheritance: PlantTumbleweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247c8e8 (121 virtual slots)
 * Bound Solstice Entities: tumbleweed, unused_47, unused_49, izp_buff, egg_raps_spawner
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY };
}

function cppResolveTumbleweedProps(board, p, prof, tierProps) {
  // sub_fb0e50 @ 0xfb0e50 resolves TumbleweedProps (registered by sub_faf644 @ 0xfaf644)
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && typeof board._h4_getPlantTierProps === "function" && p) {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  if (board && board.plantMap && p && p.id) {
    const pcat = board.plantMap.get(String(p.id).toLowerCase());
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      const rProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
      if (rProf && rProf.tierProps) return rProf.tierProps;
    }
    if (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) {
      return pcat.obb.props.objdata;
    }
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppResolvePlantProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && board.plantMap && p && p.id && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id).toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppIsBoardBattlePlacementActive(board, p) {
  // sub_127323c @ 0x127323c checks board placement state on m_plant
  if (!p) return false;
  if (board && board.mode && board.mode !== "battle" && board.mode !== "sandbox") {
    return true;
  }
  return true;
}

function cppInitTumblerSpawnCount(self, board, p, prof, tierProps) {
  // sub_fb0d40 @ 0xfb0d40 initializes m_tumblersToSpawn (+0x10) from TumbleweedProps (sub_fb0e50 @ 0xfb0e50)
  const props = cppResolveTumbleweedProps(board, p, prof, tierProps);
  const rProf = cppResolvePlantProfile(board, p, prof);
  self.m_tumblersToSpawn = 1;
  const bonusChance = Number(
    (rProf && rProf.suffixStats && rProf.suffixStats.BonusTumblersChance !== undefined)
      ? rProf.suffixStats.BonusTumblersChance
      : (props.BonusTumblersChance ?? 0)
  );
  const bonusAmount = Number(
    (rProf && rProf.suffixStats && rProf.suffixStats.BonusTumblersAmount !== undefined)
      ? rProf.suffixStats.BonusTumblersAmount
      : (props.BonusTumblersAmount ?? 0)
  );
  // sub_fb0d40 @ 0xfb0d40 draws uniform [0, 1) float via sub_14ceebc @ 0x14ceebc against BonusTumblersChance (+0x1c4)
  if (bonusChance > 0 && bonusAmount > 0 && Math.random() <= bonusChance) {
    self.m_tumblersToSpawn = Math.max(0, Math.round(bonusAmount)) + 1;
  }
  if (p) {
    p._tumblersToSpawn = self.m_tumblersToSpawn;
  }
  return self.m_tumblersToSpawn;
}

function cppSpawnNextTumblerProjectile(self, board, actionIdx, prof, tierProps) {
  // sub_fb0fcc @ 0xfb0fcc spawns action 0 projectile (sub_1276144 @ 0x1276144), copies stun/knockback fields, and schedules or expires
  const p = cppResolvePlantEntity(self);
  if (!p || !board) return 0;
  const rProf = cppResolvePlantProfile(board, p, prof);
  const props = cppResolveTumbleweedProps(board, p, rProf, tierProps);
  const sfx = (rProf && rProf.suffixStats) || {};
  if (typeof self.m_tumblersToSpawn !== "number" || self.m_tumblersToSpawn <= 0) {
    cppInitTumblerSpawnCount(self, board, p, rProf, props);
  }

  const useActionIdx = Number.isInteger(actionIdx) && actionIdx >= 0 ? actionIdx : 0;
  p._activeActionIdx = useActionIdx;

  const act0 = (rProf && Array.isArray(rProf.actions) && rProf.actions[useActionIdx]) ||
    (rProf && rProf.primaryAction) ||
    (Array.isArray(p.actions) && p.actions[useActionIdx]) ||
    (Array.isArray(props.Actions) && props.Actions[useActionIdx]) ||
    null;
  let tSpec = (act0 && act0.projSpec) || (rProf && rProf.activeProjSpec) || p.projectileSpec || null;
  if (!tSpec && act0 && act0.Projectile && typeof board._h2_buildProjectileSpec === "function") {
    const m = String(act0.Projectile).match(/RTID\(([^@)]+)@/i);
    if (m && m[1]) tSpec = board._h2_buildProjectileSpec(m[1]);
  }

  if (tSpec && typeof board._makeProjectileFromPlant === "function") {
    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetLayoutMetrics();
    const bpxY = cellH / 76.0;
    const cx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (p.row + plantCellY) * cellH;
    const so = (act0 && act0.SpawnOffset)
      ? [Number(act0.SpawnOffset.x || 0), Number(act0.SpawnOffset.y || 0)]
      : ((tSpec && Array.isArray(tSpec.spawnOffset)) ? tSpec.spawnOffset : [0, -16]);
    const sx = cx + so[0] * boardToPx;
    const startZ = Math.max(0, -so[1]) * bpxY;
    const rawBoardSpd = typeof tSpec.speed === "number"
      ? tSpec.speed
      : Number((rProf && rProf.projBoardSpeed) ?? 400);
    const vxPx = rawBoardSpd * boardToPx;
    const hasVerticalDrop = Boolean(
      (rawBoardSpd === 0 && startZ > 30) ||
      Math.abs(tSpec.velZ || 0) > 1 ||
      Math.abs(tSpec.accZ || 0) > 1
    );
    const effDmg = (typeof p.dmg === "number" && p.dmg > 0) ? p.dmg : Number(tSpec.baseDamage || 0);
    const shotSpec = hasVerticalDrop
      ? Object.assign({}, tSpec, { baseDamage: effDmg, _zHeight: startZ, _groundY: footY })
      : Object.assign({}, tSpec, { baseDamage: effDmg });
    const spawnY = hasVerticalDrop ? (footY - startZ) : (footY + so[1] * bpxY);
    const tpr = board._makeProjectileFromPlant(p, sx, spawnY, p.row, vxPx, 0, 1.0, shotSpec);

    if (rawBoardSpd === 0 && startZ > 30) {
      tpr.lob = false;
      tpr._isBallisticArc = true;
      tpr._hasExplicitCFlags = true;
      tpr.vx = 0;
      tpr.vy = 0;
      tpr.zHeight = startZ;
      tpr.zHeightPx = startZ;
      tpr.groundY = footY;
      tpr.y = footY - startZ;
    }

    const isRollingTumbler = String(tSpec.className || tpr.projClassName || "") === "TumbleweedProjectile";
    if (tSpec.diesOnImpact === false) {
      tpr.pierce = true;
      tpr.isTumbleweed = isRollingTumbler;
      tpr.bounces = tSpec.bounceCount > 0 ? tSpec.bounceCount : (p.bounces > 0 ? p.bounces : 4);
    } else {
      tpr.isTumbleweed = isRollingTumbler;
      tpr.bounces = p.bounces || 0;
    }

    // sub_fb0fcc @ 0xfb0fcc copies TumbleStunChance (+0x1d0), TumbleStunDuration (+0x1d4),
    // KnockbackDistance (+0x1d8), KnockbackChance (+0x1dc) from TumbleweedProps onto TumbleweedProjectile (+0x178..+0x184)
    tpr.m_tumbleStunChance = Number(sfx.TumbleStunChance ?? props.TumbleStunChance ?? tSpec.tumbleStunChance ?? 0);
    tpr.m_tumbleStunDuration = Number(sfx.TumbleStunDuration ?? props.TumbleStunDuration ?? tSpec.tumbleStunDuration ?? 0);
    tpr.m_tumbleKnockbackDistance = Number(sfx.KnockbackDistance ?? props.KnockbackDistance ?? tSpec.knockbackDistance ?? 0);
    tpr.m_tumbleKnockbackChance = Number(sfx.KnockbackChance ?? props.KnockbackChance ?? tSpec.knockbackChance ?? 0);
    // Delegate knockback & stun strictly to TumbleweedProjectile::onGroundOrTargetImpact (0xfb1af4) so BoardUpdate does not double-apply
    tpr.knockback = false;
    tpr.knockbackChance = 0;

    if (Array.isArray(board.projectiles)) {
      board.projectiles.push(tpr);
    }
  }

  p._activeActionIdx = -1;
  self.m_tumblersToSpawn = Math.max(0, Number(self.m_tumblersToSpawn || 1) - 1);
  p._tumblersToSpawn = self.m_tumblersToSpawn;

  if (self.m_tumblersToSpawn > 0) {
    // sub_fb0fcc @ 0xfb0fcc schedules next spawn at curTime + BonusTumblersTimeBetween (+0x1cc)
    const stepDelay = Math.max(0, Number(sfx.BonusTumblersTimeBetween ?? props.BonusTumblersTimeBetween ?? 0));
    if (stepDelay > 0 && Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: stepDelay,
        fn: () => {
          self.onPlantDying(board, useActionIdx, rProf, props);
        },
      });
    } else {
      self.onPlantDying(board, useActionIdx, rProf, props);
    }
  } else {
    // sub_fb0fcc @ 0xfb0fcc destroys plant via sub_8aeb28 @ 0x8aeb28 and notifies board listeners (0x126b94c, sub_96c98c @ 0x96c98c)
    self.updatePlantExpiration(board);
  }
  return 1;
}

export class PlantTumbleweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTumbleweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tumbleweed", "unused_47", "unused_49", "izp_buff", "egg_raps_spawner"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTumbleweed") {
    super(plantEntity, className);
    this.m_tumblersToSpawn = 0;
  }

  // PlantTumbleweed::vfunc_8 @ 0xfb0c40
  onPlantPlaced(board = null, prof = null, tierProps = null) {
    const p = cppResolvePlantEntity(this);
    if (!cppIsBoardBattlePlacementActive(board, p)) {
      return 0;
    }
    // 0xfb0c40 calls Plant_GetAnimRig (0x783f8c) -> play attack clip, sets m_state (+0x9c) = 8, m_nextActionTime (+0xd0) = FLT_MAX
    if (p) {
      p._tumbleweedState = 8;
      p._tumbleweedNextActionTime = Number.MAX_VALUE;
      p.renderSortOffset = this.getRenderSortOffset();
      p.untargetableByZombieEat = !this.canBeTargetedByZombieEat();
      p.undamageableByZombies = !this.canBeDamagedByZombies();
      p.untargetableLow = Boolean(this.isPlantUntargetableLow());
      this.isPlantIncapacitated();
    }
    return cppInitTumblerSpawnCount(this, board, p, prof, tierProps);
  }

  // PlantTumbleweed::vfunc_18 @ 0xfb1124
  onPlantDying(board = null, actionIdx = 0, prof = null, tierProps = null) {
    return cppSpawnNextTumblerProjectile(this, board, actionIdx, prof, tierProps);
  }

  // PlantTumbleweed::vfunc_33 @ 0xfb0fac
  updatePlantExpiration(board = null) {
    // 0xfb0fac invokes PlantFramework::removePlantEntity (0x7c9ef4 / sub_8aeb28 @ 0x8aeb28) and returns 1
    const p = cppResolvePlantEntity(this);
    if (typeof super.removePlantEntity === "function") {
      super.removePlantEntity(board);
    }
    if (p) {
      p._tumbleweedExpired = true;
      if (board && Array.isArray(board.plants)) {
        const idx = board.plants.indexOf(p);
        if (idx !== -1 && (p.instantFuse === undefined || p.instantFuse <= 0)) {
          if (!p._insideExecuteInstantPlant) {
            board.plants.splice(idx, 1);
          }
        }
      }
    }
    return 1;
  }

  // PlantTumbleweed::vfunc_57 @ 0xfb1128
  getRenderSortOffset() {
    return 15;
  }

  // PlantTumbleweed::vfunc_60 @ 0x1023a74
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantTumbleweed::vfunc_61 @ 0x1023a7c
  canBeDamagedByZombies() {
    return 0;
  }

  // PlantTumbleweed::vfunc_81 @ 0x1023a84
  isPlantIncapacitated() {
    return;
  }

  // PlantTumbleweed::vfunc_87 @ 0x1023a88
  isPlantUntargetableLow() {
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTumbleweed } }]);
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
