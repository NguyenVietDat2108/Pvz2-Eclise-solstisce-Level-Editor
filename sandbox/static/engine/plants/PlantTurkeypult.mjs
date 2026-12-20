/**
 * PlantTurkeypult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTurkeypult.
 * RTTI Inheritance: PlantTurkeypult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247eaf8 (121 virtual slots)
 * Bound Solstice Entities: turkeypult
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
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY };
}

function cppResolvePlantProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && board.plantMap && p && p.id && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id).toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveTurkeypultProps(board, p, prof, tierProps) {
  // sub_fc36b4 @ 0xfc36b4 resolves TurkeypultProps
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
  const rProf = cppResolvePlantProfile(board, p, prof);
  if (rProf && rProf.tierProps) return rProf.tierProps;
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppIsPlantFoodActive(p) {
  // PlantFramework::isPlantFoodActive (0x7c9e38) checks active Plant Food state on m_plant
  return Boolean(p && Number(p.pfTimer || 0) > 0);
}

function cppCollectBoardTargetsForPlantFood(board, rows, lawnX, cellW) {
  // PlantFramework::collectActionTargets (0x7c7224) collects live enemy zombies and destructible GridItems
  const out = [];
  if (!board) return out;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isAlliedZomboid || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
        continue;
      }
      if (z.row < 0 || z.row >= rows) continue;
      out.push(z);
    }
  }
  if (Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0) continue;
      out.push({
        isGridTarget: true,
        gridRef: g,
        x: g.worldX ?? (lawnX + (g.col + 0.5) * cellW),
        row: g.row,
        speed: 0,
        eating: true,
      });
    }
  }
  return out;
}

function cppShuffleTargetsInPlace(arr) {
  // sub_7c7d94 @ 0x7c7d94 -> sub_5ff2b8 @ 0x5ff2b8 Fisher-Yates shuffle driven by MT19937 sub_14ceebc @ 0x14ceebc
  for (let i = arr.length - 1; i > 0; i--) {
    // sub_5ff2b8 @ 0x5ff2b8 draws uniform index via sub_14ceebc @ 0x14ceebc
    const j = Math.floor(Math.random() * (i + 1));
    const tmp = arr[i];
    arr[i] = arr[j];
    arr[j] = tmp;
  }
  return arr;
}

function cppFindLaneNormalTarget(board, p, footX, lawnX, cellW, cols) {
  // 0xfc3260 queries PlantFramework::findTargetZombie (0x7c8100), then PlantFramework::findTargetGridItem (0x7c8610)
  if (!board || !p) return null;
  const maxRightX = lawnX + (cols + 0.45) * cellW;
  let bestZ = null;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isAlliedZomboid || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
        continue;
      }
      if (z.row !== p.row || z.x < footX - 12 || z.x > maxRightX) continue;
      if (!bestZ || z.x < bestZ.x) {
        bestZ = z;
      }
    }
  }
  if (bestZ) return bestZ;

  let bestG = null;
  if (Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || g.row !== p.row) continue;
      const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
      if (gx < footX - 12) continue;
      if (!bestG || gx < bestG.x) {
        bestG = {
          isGridTarget: true,
          gridRef: g,
          x: gx,
          row: g.row,
          speed: 0,
          eating: true,
        };
      }
    }
  }
  return bestG;
}

function cppNormalizeLaunchProps(rawLp, defaultLobHeight = 350, defaultTof = 1.2) {
  if (!rawLp || typeof rawLp !== "object") {
    return {
      lobHeight: defaultLobHeight,
      lobHeightVar: 0.1,
      timeOfFlight: defaultTof,
      timeOfFlightVar: 0.1,
      fireOnlyForward: false,
    };
  }
  return {
    lobHeight: Number(rawLp.lobHeight ?? rawLp.LobHeight ?? defaultLobHeight),
    lobHeightVar: Number(rawLp.lobHeightVar ?? rawLp.LobHeightVariance ?? 0.1),
    timeOfFlight: Number(rawLp.timeOfFlight ?? rawLp.TimeOfFlight ?? defaultTof),
    timeOfFlightVar: Number(rawLp.timeOfFlightVar ?? rawLp.TimeOfFlightVariance ?? 0.1),
    fireOnlyForward: Boolean(rawLp.fireOnlyForward ?? rawLp.FireOnlyForward ?? false),
  };
}

function cppResolveActionProjectileSpec(board, p, rProf, props, actionIdx, isPf) {
  const act = (rProf && Array.isArray(rProf.actions) && rProf.actions[actionIdx]) ||
    (Array.isArray(p.actions) && p.actions[actionIdx]) ||
    (Array.isArray(props.Actions) && props.Actions[actionIdx]) ||
    null;
  let spec = (act && act.projSpec) || (isPf ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec) || null;
  if (!spec && act && act.Projectile && board && typeof board._h2_buildProjectileSpec === "function") {
    const m = String(act.Projectile).match(/RTID\(([^@)]+)@/i);
    if (m && m[1]) spec = board._h2_buildProjectileSpec(m[1]);
  }
  return { act, spec };
}

export class PlantTurkeypult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247eaf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTurkeypult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["turkeypult"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTurkeypult") {
    super(plantEntity, className);
  }

  // PlantTurkeypult::vfunc_16 @ 0xfc3810
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xfc3810 collects board targets (0x7c7224), shuffles via sub_7c7d94 @ 0x7c7d94, caps at min(PlantfoodTurkeysToLaunch, targets.length),
    // and launches Action 1 TurkzillaDefault projectiles solved by sub_ca2ae4 @ 0xca2ae4 with PlantfoodLaunchProps
    const p = cppResolvePlantEntity(this);
    if (!p || !board || typeof board._makeProjectileFromPlant !== "function") return 0;

    const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY } = cppGetLayoutMetrics();
    const bpxY = cellH / 76.0;
    const rProf = cppResolvePlantProfile(board, p, prof);
    const props = cppResolveTurkeypultProps(board, p, rProf, tierProps);

    const candidates = cppCollectBoardTargetsForPlantFood(board, rows, lawnX, cellW);
    cppShuffleTargetsInPlace(candidates);

    const maxLaunch = Math.max(0, Math.round(Number(props.PlantfoodTurkeysToLaunch ?? 6)));
    const launchCount = Math.min(maxLaunch, candidates.length);
    if (launchCount < 1) {
      return 0;
    }

    const { act: pfAct, spec: pfSpec } = cppResolveActionProjectileSpec(board, p, rProf, props, 1, true);
    if (!pfSpec) return 0;

    const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const cx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const so = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((Array.isArray(pfSpec.spawnOffset) && pfSpec.spawnOffset) || [0, -40]);
    const sx = cx + so[0] * boardToPx;
    const startZPx = Math.max(0, -so[1]) * bpxY;
    const pfLp = cppNormalizeLaunchProps(props.PlantfoodLaunchProps || p.pfLaunchProps || (rProf && rProf.pfLaunchProps), 350, 1.2);
    const pfBaseDmg = Number(
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
      pfSpec.baseDamage ??
      20
    );
    const pfTurkeyType = String(props.PlantfoodTurkeyTypeToSpawn || "turkeypult_turkzilla");
    const turkeyLevel = Number(props.TurkeyLevel ?? 1);

    let spawned = 0;
    for (let i = 0; i < launchCount; i++) {
      const tgt = candidates[i];
      p._activeActionIdx = 1;
      // 0xfc3810 adds +50.0f target height for Zombie (sub_c36fe4 @ 0xc36fe4) or +25.0f for GridItem (sub_d2c980 @ 0xd2c980)
      const targetHeightBu = tgt && !tgt.isGridTarget ? 50.0 : 25.0;
      const shotSpec = Object.assign({}, pfSpec, {
        baseDamage: pfBaseDmg,
        _zHeight: startZPx,
        _launchProps: pfLp,
        _isPfShot: true,
        _targetHeightBu: targetHeightBu,
      });
      const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt);
      pr.isPfShot = true;
      pr.m_turkeyType = pfTurkeyType;
      pr.m_turkeyLevel = turkeyLevel;
      pr.m_targetRef = tgt;
      if (Array.isArray(board.projectiles)) {
        board.projectiles.push(pr);
      }
      p._activeActionIdx = -1;
      spawned += 1;
    }
    return spawned;
  }

  // PlantTurkeypult::vfunc_18 @ 0xfc3260
  onPlantDying(board = null, actionIdx = 0, prof = null, tierProps = null) {
    // 0xfc3260 checks PlantFramework::isPlantFoodActive (0x7c9e38); when active, routes to setupPlantAnimRig (0xfc3810) and returns 0
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return 0;
    if (cppIsPlantFoodActive(p)) {
      this.setupPlantAnimRig(board, prof, tierProps);
      return 0;
    }
    if (typeof board._makeProjectileFromPlant !== "function") return 0;

    const { lawnX, lawnY, cellW, cellH, cols, boardToPx, plantCellY } = cppGetLayoutMetrics();
    const bpxY = cellH / 76.0;
    const rProf = cppResolvePlantProfile(board, p, prof);
    const props = cppResolveTurkeypultProps(board, p, rProf, tierProps);
    const useActionIdx = Number.isInteger(actionIdx) && actionIdx >= 0 ? actionIdx : 0;
    const { act: normAct, spec: normSpec } = cppResolveActionProjectileSpec(board, p, rProf, props, useActionIdx, false);
    if (!normSpec) return 0;

    const plantScale = Number(p.baseScale || 1.0);
    const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const so = (normAct && normAct.SpawnOffset)
      ? [Number(normAct.SpawnOffset.x ?? 15), Number(normAct.SpawnOffset.y ?? -95)]
      : ((Array.isArray(normSpec.spawnOffset) && normSpec.spawnOffset) || [15, -95]);
    const sx = footX + so[0] * plantScale * boardToPx;
    const startZPx = Math.max(0, -so[1]) * plantScale * bpxY;

    const normLp = cppNormalizeLaunchProps(props.NormalLaunchProps || p.launchProps || (rProf && rProf.launchProps), 350, 1.2);
    let targetObj = cppFindLaneNormalTarget(board, p, footX, lawnX, cellW, cols);
    if (!targetObj) {
      // 0xfc3260 fallback target coordinate {m_plant->x + 600.0f, m_plant->y, 0.0f}
      targetObj = {
        isGridTarget: true,
        x: Math.min(lawnX + (cols - 0.35) * cellW, footX + 600.0 * boardToPx),
        row: p.row,
        speed: 0,
        eating: true,
      };
    } else if (normLp.fireOnlyForward && Number(targetObj.x || 0) < footX + 32.0 * boardToPx) {
      // 0xfc3260 clamps target x >= m_plant->x + 32.0f when NormalLaunchProps.fireOnlyForward (+0x238) is set
      targetObj = Object.assign({}, targetObj, { x: footX + 32.0 * boardToPx });
    }

    let vineDmgMult = 1.0;
    if (!p.isVine && Array.isArray(board.plants) && typeof board._h2_hasItem === "function") {
      const pvineHost = board.plants.find(
        (vp) => vp && vp.isVine && vp.col === p.col && vp.row === p.row && board._h2_hasItem(vp.frameworkChain || [], "PlantPvine")
      );
      if (pvineHost && board.plantMap) {
        const pvCat = board.plantMap.get(String(pvineHost.id || "").toLowerCase());
        const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
        vineDmgMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
      }
    }

    const baseDmg = Number((normAct && normAct.Damage) ?? normSpec.baseDamage ?? p.dmg ?? 10);
    const shotSpec = Object.assign({}, normSpec, {
      baseDamage: baseDmg,
      _zHeight: startZPx,
      _launchProps: normLp,
    });
    const pr = board._makeProjectileFromPlant(p, sx, footY, p.row, 300, 0, vineDmgMult, shotSpec, targetObj);
    // 0xfc3260 copies TurkeyTypeToSpawn (+0x1c8) and TurkeyLevel (+0x1f8) onto TurkeypultProjectile (+376, +0x190)
    pr.m_turkeyType = String(props.TurkeyTypeToSpawn || "turkeypult_basic");
    pr.m_turkeyLevel = Number(props.TurkeyLevel ?? 1);
    if (Array.isArray(board.projectiles)) {
      board.projectiles.push(pr);
    }

    // 0xfc3260 plays Wwise event "Play_CabbagePult_Throw" via sub_10b0608 @ 0x10b0608
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_CabbagePult_Throw", p.col);
    }
    return pr;
  }

  // PlantTurkeypult::vfunc_40 @ 0x1024738
  isInstantOrSingleUsePlant() {
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTurkeypult } }]);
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
