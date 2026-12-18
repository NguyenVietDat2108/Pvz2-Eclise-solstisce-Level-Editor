/**
 * PlantSweetPotato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSweetPotato.
 * RTTI Inheritance: PlantSweetPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2463c18 (122 virtual slots)
 * Bound Solstice Entities: hotdate, hotdate_icely
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_NORMAL_ATTRACT_RECT = Object.freeze({ mX: -128, mY: -114, mWidth: 260, mHeight: 223 });
const DEFAULT_PF_ATTRACT_RECT = Object.freeze({ mX: -192, mY: -114, mWidth: 388, mHeight: 223 });

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSweetPotatoProps(board, p, tierProps = null) {
  // sub_ee2838 (0xee2838): resolves SweetPotatoProps from m_plant->m_propertySheet
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppEnsureSweetPotatoSubsystem(board, selfInstance = null) {
  // PlantSweetPotato::vfunc_7 (0xee21d4) -> sub_ee39a0 (0xee39a0), sub_aab864 (0xaab864), sub_ee2264 (0xee2264)
  if (!board || typeof board !== "object") {
    return null;
  }
  if (!board._sweetPotatoSubsystem) {
    board._sweetPotatoSubsystem = {
      plants: new Set(),
      attractedZombies: new Set(),
    };
  }
  if (selfInstance) {
    board._sweetPotatoSubsystem.plants.add(selfInstance);
  }
  return board._sweetPotatoSubsystem;
}

function cppIsSweetAttractImmune(board, p, z, movSpec) {
  // sub_ee2540 (0xee2540) -> sub_c4677c (0xc4677c, "SweetAttract Absolute") + SweetPotatoProps::MovableZombies
  if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
    return true;
  }
  if (z.isGeneralActor || z.isZombossMech || z.isGumObstacle || z.isStatueObstacle) {
    return true;
  }
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  if (chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech")) {
    return true;
  }
  if (movSpec && board && typeof board._h2_evalListSpec === "function") {
    if (!board._h2_evalListSpec(movSpec, [z.id, z.typeName], chain)) {
      return true;
    }
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return true;
  }
  return false;
}

export class PlantSweetPotato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2463c18",
    virtualSlotCount: 122,
    rttiChain: ["PlantSweetPotato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hotdate", "hotdate_icely"],
    referencedClipsAndEvents: ["SweetPotatoSubsystem", "idle"],
  });

  constructor(plantEntity, className = "PlantSweetPotato") {
    super(plantEntity, className);
  }

  // PlantSweetPotato::vfunc_7 @ 0xee21d4
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xee21d4: ensures SweetPotatoSubsystem (0xd84eec, sub_ee39a0 @ 0xee39a0, sub_aab864 @ 0xaab864)
    // and registers this plant via sub_ee2264 (0xee2264).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    cppEnsureSweetPotatoSubsystem(b, this);
    return 1;
  }

  // PlantSweetPotato::vfunc_36 @ 0xee2354
  updatePlantAbility(board = null, dt = 0, tierProps = null) {
    // 0xee2354: queries PlantFramework::vfunc_39 (0x7c9e38), resolves SweetPotatoProps via sub_ee2838 (0xee2838),
    // selects PlantfoodAttractRect (+468) when PF is active or NormalAttractRect (+452) otherwise, queries board
    // zombies in rect via sub_ee2540 (0xee2540 -> sub_86efa4 @ 0x86efa4), and steps SweetPotatoSubsystem::vfunc_13
    // (0xee3e58 -> sub_ee2628 @ 0xee2628, sub_ee47b4 @ 0xee47b4, and vfunc_121 @ 0x101b7a8).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) {
      return 0;
    }
    const subsys = cppEnsureSweetPotatoSubsystem(b, this);
    const props = cppResolveSweetPotatoProps(b, p, tierProps);
    const inPf = Number(p.pfTimer || 0) > 0;
    const rawRect = inPf
      ? (props.PlantfoodAttractRect || props.NormalAttractRect || DEFAULT_PF_ATTRACT_RECT)
      : (props.NormalAttractRect || DEFAULT_NORMAL_ATTRACT_RECT);
    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const cellW = Number((shared && shared.CELL_W) ?? 98.304);
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));

    const plantCenterX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const rectMinX = plantCenterX + Number(rawRect.mX ?? (inPf ? -192 : -128)) * boardToPx;
    const rectMaxX = rectMinX + Number(rawRect.mWidth ?? (inPf ? 388 : 260)) * boardToPx;
    const rectMinYBoard = Number(rawRect.mY ?? -114);
    const rectMaxYBoard = rectMinYBoard + Number(rawRect.mHeight ?? 223);
    const laneChangeTime = Math.max(0.1, Number(props.LaneChangeTime ?? 0.5));
    const timeBetweenChanges = Math.max(0.25, Number(props.TimeBetweenLaneChanges ?? 1.0));
    const movSpec = props.MovableZombies || null;
    const stepDt = Math.max(0, Number(dt) || (1.0 / 60.0));

    const matchedThisTick = new Set();
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (cppIsSweetAttractImmune(b, p, z, movSpec)) {
        continue;
      }
      const dyBoard = (z.row - p.row) * 76.0;
      if (dyBoard < rectMinYBoard || dyBoard > rectMaxYBoard) {
        continue;
      }
      if (z.x < rectMinX || z.x > rectMaxX) {
        continue;
      }
      matchedThisTick.add(z);
      if (subsys) {
        subsys.attractedZombies.add(z);
      }

      if (inPf) {
        // SweetPotatoSubsystem::vfunc_13 (0xee3e58): when vfunc_39() != 0, pulls zombies with z.x < plant.x backward
        // toward Sweet Potato and invokes PlantSweetPotato::vfunc_121 (0x101b7a8).
        this.onSweetPotatoAttractTick(z);
        if (z.x < plantCenterX - 6.0) {
          z.walkingRight = true;
          z._sweetPotatoPullOwner = p;
        } else if (z._sweetPotatoPullOwner === p) {
          z.walkingRight = false;
        }
      } else {
        this.onSweetPotatoAttractTick(z);
      }

      if (z.row !== p.row && Number(z.slideCooldown || 0) <= 0) {
        // sub_ee47b4 (0xee47b4): diverts zombie from adjacent lane into Sweet Potato's row over LaneChangeTime (0.5s)
        const startVisualRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        z.row = p.row;
        z._sweetLaneFromRow = startVisualRow;
        z._sweetLaneElapsed = 0;
        z._sweetLaneDur = laneChangeTime;
        z.visualRow = startVisualRow;
        z.slideCooldown = laneChangeTime + timeBetweenChanges;
      }

      if (typeof z._sweetLaneDur === "number" && z._sweetLaneDur > 0) {
        z._sweetLaneElapsed = Math.min(z._sweetLaneDur, Number(z._sweetLaneElapsed || 0) + stepDt);
        const u = z._sweetLaneElapsed / z._sweetLaneDur;
        z.visualRow = z._sweetLaneFromRow + (p.row - z._sweetLaneFromRow) * u;
        if (u >= 1.0) {
          z.visualRow = p.row;
          z._sweetLaneDur = 0;
        }
      }
    }

    if (subsys) {
      for (const trackedZ of Array.from(subsys.attractedZombies)) {
        if (!inPf || !matchedThisTick.has(trackedZ) || !Array.isArray(b.plants) || !b.plants.includes(p)) {
          if (trackedZ && trackedZ._sweetPotatoPullOwner === p) {
            trackedZ.walkingRight = false;
            trackedZ._sweetPotatoPullOwner = null;
          }
          if (!matchedThisTick.has(trackedZ)) {
            subsys.attractedZombies.delete(trackedZ);
          }
        }
      }
    }
    return 1;
  }

  // PlantSweetPotato::vfunc_40 @ 0xee2830
  isInstantOrSingleUsePlant() {
    // 0xee2830: returns constant 1 (PlantSweetPotato accepts Plant Food activation)
    return 1;
  }

  // PlantSweetPotato::vfunc_121 @ 0x101b7a8
  onSweetPotatoAttractTick(_targetZombie = null) {
    // 0x101b7a8: 4-byte C++ virtual hook (overridden in PlantHotDate, intentional no-op on PlantSweetPotato)
    return;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSweetPotato } }]);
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
