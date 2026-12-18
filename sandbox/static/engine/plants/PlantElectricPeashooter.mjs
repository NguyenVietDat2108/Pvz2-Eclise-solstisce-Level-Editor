/**
 * PlantElectricPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricPeashooter.
 * RTTI Inheritance: PlantElectricPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246f1f8 (121 virtual slots)
 * Bound Solstice Entities: electricpeashooter
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetElectricPeaLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY, zombieCellY, bpxY };
}

// sub_f5197c (0xf5197c) & sub_f509a0 (0xf509a0): resolves ElectricPeashooterProps (+0x1c4..+0x1d8) and tier overrides
function cppResolveElectricPeashooterProps(plant, board, prof, tierProps) {
  let resolvedProf = prof;
  if (!resolvedProf && board && plant && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(plant.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, plant.tier || 1);
    }
  }
  const sfx = (resolvedProf && resolvedProf.suffixStats) || {};
  let tp = tierProps;
  if ((!tp || Object.keys(tp).length === 0) && resolvedProf && resolvedProf.tierProps) {
    tp = resolvedProf.tierProps;
  }
  if ((!tp || Object.keys(tp).length === 0) && board && plant && typeof board._h4_getPlantTierProps === "function") {
    tp = board._h4_getPlantTierProps(plant);
  }
  tp = tp || {};

  // sub_f509a0 (0xf509a0) & PLANTPROPERTIES.json ElectricPeashooterDefault / PLANTLEVELS.json electricpeashooter:
  // +452 (+0x1c4) BoltFrequency, +456 (+0x1c8) BoltCount, +460 (+0x1cc) BoltRange,
  // +464 (+0x1d0) BoltDamage, +468 (+0x1d4) PFProjectileSpawnCount, +472 (+0x1d8) PFSubProjectileSpawnCount
  const boltFrequency = Math.max(0.05, Number(sfx.BoltFrequency ?? tp.ElectricPeashooter_BoltFrequency ?? tp.BoltFrequency ?? 0.5));
  const boltCount = Math.max(1, Math.trunc(Number(sfx.BoltCount ?? tp.ElectricPeashooter_BoltCount ?? tp.BoltCount ?? 2)));
  const boltRange = Math.max(0.5, Number(sfx.BoltRange ?? tp.ElectricPeashooter_BoltRange ?? tp.BoltRange ?? 2.0));
  const boltDamage = Math.max(1, Number(sfx.BoltDamage ?? tp.ElectricPeashooter_BoltDamage ?? tp.BoltDamage ?? 20));
  const pfProjectileSpawnCount = Math.max(0, Math.trunc(Number(sfx.PFProjectileSpawnCount ?? tp.ElectricPeashooter_PFProjectileSpawnCount ?? tp.PFProjectileSpawnCount ?? 3)));
  const pfSubProjectileSpawnCount = Math.max(0, Math.trunc(Number(sfx.PFSubProjectileSpawnCount ?? tp.ElectricPeashooter_PFSubProjectileSpawnCount ?? tp.PFSubProjectileSpawnCount ?? 6)));

  const actions = (plant && Array.isArray(plant.actions) && plant.actions) || (resolvedProf && resolvedProf.actions) || [];
  const act0 = actions[0] || null;
  const act1 = actions[1] || null;
  const act2 = actions[2] || null;

  const orbSpec = (act1 && act1.projSpec) || (plant && (plant.pfProjectileSpec || plant.projectileSpec)) || null;
  const subSpec = (act2 && act2.projSpec) || null;
  const normalSpec = (act0 && act0.projSpec) || (plant && plant.projectileSpec) || null;

  // PLANTLEVELS.json electricpeashooter ActionDamagePlantfoodProjectile (400), ActionXVelocityPF (450),
  // ActionDamagePlantfoodSubProjectile (20), ActionXVelocityPFSub (80)
  const pfOrbDamage = Number(
    tp.ActionDamagePlantfoodProjectile ??
    (act1 && (act1.DamagePF ?? act1.Damage)) ??
    (orbSpec && orbSpec.baseDamage) ??
    350
  );
  const pfOrbSpeedBu = Number(
    tp.ActionXVelocityPF ??
    (orbSpec && orbSpec.speed) ??
    320
  );
  const pfSubDamage = Number(
    tp.ActionDamagePlantfoodSubProjectile ??
    (act2 && (act2.DamagePF ?? act2.Damage)) ??
    (subSpec && subSpec.baseDamage) ??
    10
  );
  const pfSubSpeedBu = Number(
    tp.ActionXVelocityPFSub ??
    (subSpec && subSpec.speed) ??
    100
  );

  const pfSpawnOffset = (act1 && act1.SpawnOffset) || { x: 35, y: -32 };

  return {
    boltFrequency,
    boltCount,
    boltRange,
    boltDamage,
    pfProjectileSpawnCount,
    pfSubProjectileSpawnCount,
    pfOrbDamage,
    pfOrbSpeedBu,
    pfSubDamage,
    pfSubSpeedBu,
    pfSpawnOffset,
    orbSpec,
    subSpec,
    normalSpec,
  };
}

// sub_86f180 (0x86f180), sub_c3e204 (0xc3e204), sub_7d7904 (0x7d7904), sub_86ec3c (0x86ec3c) & sub_7d8a84 (0x7d8a84):
// filters active hostile zombies on the board and sorts them by local 2.0f BU neighbor count.
function cppRankPlantfoodTargets(board) {
  if (!board || !Array.isArray(board.zombies)) {
    return [];
  }
  const { lawnY, cellH, boardToPx, zombieCellY, bpxY } = cppGetElectricPeaLayout();
  const candidates = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
      continue;
    }
    if (Number(z.hp || 0) <= 0) {
      continue;
    }
    const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    const groundY = lawnY + (visRow + zombieCellY) * cellH;
    const xBu = Number(z.x || 0) / Math.max(0.01, boardToPx);
    const yBu = groundY / Math.max(0.01, bpxY);
    candidates.push({ z, groundY, xBu, yBu, count: 0, idx: i });
  }
  if (candidates.length <= 1) {
    return candidates;
  }
  // sub_7d7904 (0x7d7904) -> sub_86ec3c (0x86ec3c) @ 0xf51514: radius farg0 = 2.0f -> r^2 = 4.0f BU^2
  const rSq = 4.0;
  for (let i = 0; i < candidates.length; i++) {
    const ci = candidates[i];
    let cnt = 0;
    for (let j = 0; j < candidates.length; j++) {
      const cj = candidates[j];
      const dx = cj.xBu - ci.xBu;
      const dy = cj.yBu - ci.yBu;
      if (dx * dx + dy * dy <= rSq) {
        cnt++;
      }
    }
    ci.count = cnt;
  }
  // sub_7d8a84 (0x7d8a84) & sub_7d9424 (0x7d9424): introsort by neighbor count (+0x8)
  candidates.sort((a, b) => (a.count - b.count) || (a.idx - b.idx));
  return candidates;
}

// sub_f4e48c (0xf4e48c) & sub_f4c794 (0xf4c794): initializes ElectricPeaProjectile bolt arc fields and randomized initial timer
function cppInitElectricPeaBoltArcs(pr, props) {
  if (!pr || !props) {
    return pr;
  }
  pr.projClassName = "ElectricPeaProjectile";
  // ElectricPeaProjectile::vfunc_35 (0xf4e330): tracks m_targetsAlreadyHit (+416) and pierces through zombies without dying on impact
  pr.pierce = true;
  pr.diesOnImpact = false;
  pr.electricArc = true;
  pr._terminalBurstDone = true;
  pr._epBoltCount = props.boltCount;
  pr._epBoltFrequency = props.boltFrequency;
  pr._epBoltRange = props.boltRange;
  pr._epBoltDamage = props.boltDamage;
  pr._epBoltPam = "POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS";
  // sub_f4e48c (0xf4e48c) @ 0xf4e524: m_lastBoltTime = m_curTime - sub_14a4210(0.0f, BoltFrequency) (sub_14ceebc)
  // PLANTPROPERTIES.json ElectricPeashooterDefault BoltFrequency / PLANTLEVELS.json electricpeashooter FloatStats
  pr.electricArcTimer = Math.random() * props.boltFrequency;
  return pr;
}

export class PlantElectricPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246f1f8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["electricpeashooter"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodProjectile","ElectricPeaProjectile","ElectricPeashooterProps"],
  });

  constructor(plantEntity, className = "PlantElectricPeashooter") {
    super(plantEntity, className);
  }

  // PlantElectricPeashooter::vfunc_16 @ 0xf5139c
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xf5139c: sets *(m_plant + 0x108) = 1, ranks board zombies via sub_7d7904 (0x7d7904),
    // spawns PFProjectileSpawnCount (+0x1d4) ElectricPeaPlantfoodProjectile orbs via sub_1276144 (0x1276144),
    // binds Actions[2] sub-projectile properties (+0x178..+0x188), and aims 2D velocity toward ranked targets.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }
    p._epPfActionFired = 1;

    const rankedTargets = cppRankPlantfoodTargets(b);
    const props = cppResolveElectricPeashooterProps(p, b, prof, tierProps);
    if (props.pfProjectileSpawnCount < 1) {
      return 0;
    }

    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY, bpxY } = cppGetElectricPeaLayout();
    const plantScale = Number(p.baseScale || 1.0);
    const offXBu = Number((props.pfSpawnOffset && (props.pfSpawnOffset.x ?? props.pfSpawnOffset[0])) ?? 35);
    const offYBu = Number((props.pfSpawnOffset && (props.pfSpawnOffset.y ?? props.pfSpawnOffset[1])) ?? -32);
    const footX = (p.worldX != null ? Number(p.worldX) : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    const spawnX = footX + offXBu * plantScale * boardToPx;
    const spawnY = footY + offYBu * plantScale * bpxY;
    const orbSpeedPx = props.pfOrbSpeedBu * boardToPx;

    let targetIdx = 0;
    let lastSpawned = 0;
    for (let i = 0; i < props.pfProjectileSpawnCount; i++) {
      const tgtEntry = rankedTargets.length > 0 ? rankedTargets[targetIdx] : null;
      const orbCustom = props.orbSpec
        ? Object.assign({}, props.orbSpec, {
            className: "ElectricPeaPlantfoodProjectile",
            baseDamage: props.pfOrbDamage,
            pierces: false,
            diesOnImpact: true,
            _isPfShot: true,
          })
        : {
            className: "ElectricPeaPlantfoodProjectile",
            baseDamage: props.pfOrbDamage,
            speed: props.pfOrbSpeedBu,
            attachedPam: "POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL",
            attachedClip: "animation6",
            impactPam: "POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS",
            impactClips: ["animation2"],
            pierces: false,
            diesOnImpact: true,
            _isPfShot: true,
          };

      const pr = b._makeProjectileFromPlant(p, spawnX, spawnY, p.row, orbSpeedPx, 0, 1.0, orbCustom);
      if (pr) {
        // PROJECTILETYPES.json ElectricPeaPlantfoodDefault DiesOnImpact = true & ElectricPeaPlantfoodProjectile::vfunc_29 (0x101fb24)
        pr.projClassName = "ElectricPeaPlantfoodProjectile";
        pr.dmg = props.pfOrbDamage;
        pr.pierce = false;
        pr.diesOnImpact = true;
        pr.electricArc = false;
        pr._terminalBurstDone = true;
        // 0xf516ac..0xf516c4: stores sub-projectile count (+0x180), speed (+0x184), and damage (+0x188)
        pr._pfSubCount = props.pfSubProjectileSpawnCount;
        pr._pfSubSpeedBu = props.pfSubSpeedBu;
        pr._pfSubDamage = props.pfSubDamage;

        if (tgtEntry && tgtEntry.z) {
          // 0xf516dc..0xf51798: 2D angle atan2f(-dy, dx) with 0.001f X-delta guard and [-PI, PI] wrap
          const spawnGroundY = Number(pr.groundY ?? footY);
          const dxBu = (Number(tgtEntry.z.x || 0) - spawnX) / Math.max(0.01, boardToPx);
          const dyBu = (tgtEntry.groundY - spawnGroundY) / Math.max(0.01, bpxY);
          let angle;
          if (Math.abs(dxBu) < 0.001) {
            angle = dyBu < 0.0 ? (Math.PI * 0.5) : (-Math.PI * 0.5);
          } else {
            angle = Math.atan2(-dyBu, dxBu);
          }
          if (Math.abs(angle) > Math.PI) {
            angle -= angle >= 0.0 ? (Math.PI * 2.0) : (-Math.PI * 2.0);
          }
          pr.rot = -angle;
          const vxBu = props.pfOrbSpeedBu * Math.cos(angle);
          const vyBu = -props.pfOrbSpeedBu * Math.sin(angle);
          pr.vx = vxBu * boardToPx;
          pr.vy = vyBu * bpxY;
          pr.multiRowDiag = Math.abs(pr.vy) > 0.5;
        }

        if (Array.isArray(b.projectiles)) {
          b.projectiles.push(pr);
        }
        lastSpawned = pr;

        // 0xf5179c..0xf517a8: wraps target cursor across rankedTargets
        if (rankedTargets.length > 0) {
          targetIdx = (targetIdx + 1 < rankedTargets.length) ? (targetIdx + 1) : 0;
        }
      }
    }
    return lastSpawned ? 1 : 0;
  }

  // PlantElectricPeashooter::vfunc_18 @ 0xf51174
  onPlantDying(board = null, actionIdx = 0, inPlantFood = null, spawnedProj = null) {
    // 0xf51174: checks PlantFramework::IsInPlantFood (0x7c9e38); when in Plant Food delegates to setupPlantAnimRig (0xf5139c)
    // and returns 0, otherwise spawns/configures ElectricPeaProjectile via sub_1276144 (0x1276144) and sub_f4e48c (0xf4e48c).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const isPf = inPlantFood !== null ? Boolean(inPlantFood) : Boolean(p && Number(p.pfTimer || 0) > 0);
    if (isPf) {
      this.setupPlantAnimRig(b, null, null);
      return 0;
    }
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveElectricPeashooterProps(p, b, null, null);
    let pr = spawnedProj;
    if (!pr && typeof b._makeProjectileFromPlant === "function") {
      const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY, bpxY } = cppGetElectricPeaLayout();
      const act0 = (Array.isArray(p.actions) && p.actions[Number(actionIdx) || 0]) || null;
      const so = (act0 && act0.SpawnOffset) || { x: 35, y: -32 };
      const plantScale = Number(p.baseScale || 1.0);
      const footX = (p.worldX != null ? Number(p.worldX) : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
      const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
      const sx = footX + Number(so.x ?? so[0] ?? 35) * plantScale * boardToPx;
      const sy = footY + Number(so.y ?? so[1] ?? -32) * plantScale * bpxY;
      const spdPx = Number((props.normalSpec && props.normalSpec.speed) || 120) * boardToPx;
      pr = b._makeProjectileFromPlant(p, sx, sy, p.row, spdPx, 0, 1.0, props.normalSpec);
      if (pr && Array.isArray(b.projectiles)) {
        b.projectiles.push(pr);
      }
    }
    if (!pr) {
      return 0;
    }
    return cppInitElectricPeaBoltArcs(pr, props);
  }

  // PlantElectricPeashooter::vfunc_40 @ 0xf5116c
  isInstantOrSingleUsePlant() {
    // 0xf5116c: mov w0, #1; ret (PlantElectricPeashooter supports Plant Food activation)
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantElectricPeashooter } }]);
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
