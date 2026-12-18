/**
 * PlantImpPear.mjs
 * Pure ES6 implementation of libPVZ2.so PlantImpPear.
 * RTTI Inheritance: PlantImpPear -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2479c78 (121 virtual slots)
 * Bound Solstice Entities: izp_weasel, izp_jane, izp_excavator, izp_wizard, izp_seagull, izp_prospector, izp_surfer, izp_bully, izp_shield, izp_dodo, izp_hoarder, izp_grave, izp_sheepforce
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
  const rows = Number((shared && shared.ROWS) ?? 5);
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, rows, zombieCellY };
}

function cppResolveImpPearProps(board, p, tierProps) {
  // sub_f95f20 @ 0xf95f20 resolves ImpPearProps (sub_f9577c @ 0xf9577c: PFZombiesImped, ImpIndigestion, ZombiePFExcludelist, ImpType)
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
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
  const rawOd = (p && p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata) ||
                (p && p.obb && p.obb.props && p.obb.props.objdata);
  return (rawOd && typeof rawOd === "object") ? rawOd : {};
}

function cppIsZombieExcluded(board, z, exclSpec) {
  // sub_1366d8c @ 0x1366d8c checks ImpPearProps::ZombiePFExcludelist (+0x1d0)
  if (!exclSpec || !z) return false;
  const names = [z.id, z.typeName].filter(Boolean);
  const zChain = Array.isArray(z.classChain) ? z.classChain : [];
  if (board && typeof board._h2_evalListSpec === "function") {
    return Boolean(board._h2_evalListSpec(exclSpec, names, zChain));
  }
  if (board && typeof board._h4_evalRestrictionSet === "function") {
    return !board._h4_evalRestrictionSet(exclSpec, names, zChain);
  }
  const listArr = Array.isArray(exclSpec) ? exclSpec : (Array.isArray(exclSpec.List) ? exclSpec.List : []);
  const lowSet = new Set(names.map((s) => String(s).toLowerCase()));
  return listArr.some((entry) => lowSet.has(String(entry).toLowerCase()));
}

function cppIsZombieEligibleTarget(z) {
  // sub_c56b90 @ 0xc56b90 (!condition 40 / !hypnotized), sub_c3e258 @ 0xc3e258, sub_c3e44c @ 0xc3e44c (alive & active)
  if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut) return false;
  if (Number(z.hp || 0) <= 0) return false;
  return true;
}

function cppIsZombieChicken(board, z) {
  // sub_ae6b08 @ 0xae6b08: RtClass::IsKindOf(ZombieChicken)
  if (!z) return false;
  if (z.isChicken) return true;
  const zChain = Array.isArray(z.classChain) ? z.classChain : [];
  if (board && typeof board._h4_hasExact === "function" && board._h4_hasExact(zChain, "ZombieChicken")) {
    return true;
  }
  return zChain.includes("ZombieChicken");
}

function cppIsImpFlatulenceTarget(board, z) {
  // sub_f96194 @ 0xf96194: (IsKindOf(ZombieImp @ 0xb40dc8) && !IsKindOf(ZombieZcorpRacerZombie @ 0xbf10bc)) || IsKindOf(ZombieImpPorter @ 0xba4be4)
  if (!z) return false;
  const zChain = Array.isArray(z.classChain) ? z.classChain : [];
  const hasCls = (cls) => (board && typeof board._h4_hasExact === "function")
    ? Boolean(board._h4_hasExact(zChain, cls))
    : zChain.includes(cls);
  if (hasCls("ZombieImpPorter")) return true;
  const isRacer = hasCls("ZombieZcorpRacerZombie");
  if (isRacer) return false;
  return Boolean(z.isImp || hasCls("ZombieImp"));
}

function cppComputeBoardDistSq600p(p, z) {
  // BoardEntitySorter_Closest (sub_871744 @ 0x871744 + sub_103b3ac @ 0x103b3ac)
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const pBx = (p && typeof p.worldX === "number")
    ? (200.0 + ((p.worldX - lawnX) / cellW) * 64.0)
    : (200.0 + (Number((p && p.col) || 0) + 0.5) * 64.0);
  const pBy = 160.0 + Number((p && p.row) || 0) * 76.0 + 62.0;
  const zBx = 200.0 + ((Number((z && z.x) || 0) - lawnX) / cellW) * 64.0;
  const zRow = (z && typeof z.visualRow === "number") ? z.visualRow : Number((z && z.row) || 0);
  const zBy = 160.0 + zRow * 76.0 + 64.0;
  const dx = zBx - pBx;
  const dy = zBy - pBy;
  return dx * dx + dy * dy;
}

function cppSpawnTransformPuffFx(board, z) {
  // sub_f96194 @ 0xf96194 -> Effect_PopAnim (0x1230edc) "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK" clip "fumeshroom_appear" (0x123251c)
  if (!board || !z || !Array.isArray(board.splats)) return;
  const { lawnY, cellH, zombieCellY } = cppGetLayoutMetrics();
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK");
  }
  const zRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
  board.splats.push({
    pam: "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK",
    clip: "fumeshroom_appear",
    x: Number(z.x || 0),
    y: lawnY + (zRow + zombieCellY) * cellH - 32.0,
    scale: 1.0,
    elapsed: 0,
    dur: 0.85,
  });
}

function cppTransformOrFlatulenceZombie(board, p, targetZ, props) {
  // sub_f96194 @ 0xf96194: spawn puff FX, then branch between Imp flatulence kill (sub_9b4978) vs ImpType transformation (sub_f969e8)
  if (!board || !targetZ) return 0;
  cppSpawnTransformPuffFx(board, targetZ);

  if (cppIsImpFlatulenceTarget(board, targetZ)) {
    const acts = Array.isArray(props.Actions) ? props.Actions : [];
    const act0 = acts[0] || {};
    const stunDur = Math.max(0, Number(act0.StunDuration ?? 0));
    const gasDmg = Math.max(0, Number(act0.Damage ?? 0));
    const impX = Number(targetZ.x || 0);
    const impRow = Number(targetZ.row || 0);
    const killAmt = Number(targetZ.hp || 0) + Number(targetZ.helmHp || 0) + Number(targetZ.shieldHp || 0) + 9999;

    // sub_c4677c @ 0xc4677c kills the Imp; PlantChilibeanSubSystem::TriggerFlatulence (sub_9b237c @ 0x9b237c, sub_9b4978 @ 0x9b4978) stuns trailing lane zombies
    if (typeof board._damageZombie === "function") {
      board._damageZombie(targetZ, killAmt, true, [], false, { damageFlags: ["bypass_shield"] });
    } else {
      targetZ.hp = 0;
    }
    const zIdx = Array.isArray(board.zombies) ? board.zombies.indexOf(targetZ) : -1;
    if (zIdx !== -1 && Number(targetZ.hp || 0) <= 0) {
      board.zombies.splice(zIdx, 1);
    }

    if ((stunDur > 0 || gasDmg > 0) && Array.isArray(board.zombies)) {
      const stunCond = (typeof board._h2_resolveCondName === "function" && board._h2_resolveCondName("stun")) || "stun";
      for (const oz of board.zombies.slice()) {
        if (!oz || oz === targetZ || !cppIsZombieEligibleTarget(oz) || oz.flying) continue;
        if (Number(oz.row) !== impRow || Number(oz.x || 0) < impX - 12.0) continue;
        if (gasDmg > 0 && typeof board._damageZombie === "function") {
          board._damageZombie(oz, gasDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
        if (stunDur > 0 && Number(oz.hp || 0) > 0 && typeof board._applyZombieCondition === "function") {
          board._applyZombieCondition(oz, stunCond, stunDur, { stunGasFx: true });
        }
      }
    }
    return 1;
  }

  // Non-Imp branch: silent removal (vfunc_36) + sub_f969e8 @ 0xf969e8 spawn ImpType (+0x1f8) & apply ImpIndigestion (+0x1c8) % damage
  const impType = String(props.ImpType || p?.impType || "");
  const indigestionPct = Math.max(0, Number(props.ImpIndigestion ?? 0));
  const zx = Number(targetZ.x || 0);
  const zr = Number(targetZ.row || 0);

  if (Array.isArray(board.zombies)) {
    const idx = board.zombies.indexOf(targetZ);
    if (idx !== -1) {
      board.zombies.splice(idx, 1);
    }
  }

  if (impType && typeof board.spawnZombie === "function") {
    const canSpawn = !board.zombieMap || board.zombieMap.has(impType.toLowerCase());
    if (canSpawn) {
      const spawned = board.spawnZombie(impType, zr, zx, false, {
        hypnotized: false,
        walkingRight: false,
      });
      if (spawned) {
        spawned.hypnotized = false;
        spawned.walkingRight = false;
        if (indigestionPct > 0) {
          const baseMaxHp = Number(spawned.maxHp || spawned.hp || 0);
          const indigDmg = baseMaxHp * (indigestionPct / 100.0);
          if (indigDmg > 0 && typeof board._damageZombie === "function") {
            board._damageZombie(spawned, indigDmg, true, [], false, { damageFlags: ["bypass_shield", "no_flash"] });
          }
        }
      }
    }
  }
  return 1;
}

export class PlantImpPear extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2479c78",
    virtualSlotCount: 121,
    rttiChain: ["PlantImpPear", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "izp_weasel",
      "izp_jane",
      "izp_excavator",
      "izp_wizard",
      "izp_seagull",
      "izp_prospector",
      "izp_surfer",
      "izp_bully",
      "izp_shield",
      "izp_dodo",
      "izp_hoarder",
      "izp_grave",
      "izp_sheepforce",
    ],
    referencedClipsAndEvents: ["use_special"],
  });

  constructor(plantEntity, className = "PlantImpPear") {
    super(plantEntity, className);
  }

  // PlantImpPear::vfunc_7 @ 0xf95ea8
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    return;
  }

  // PlantImpPear::vfunc_40 @ 0x1022854
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantImpPear::vfunc_77 @ 0xf9607c
  getWeaponSpawnOffset(board = null, attackerZombie = null, biteDmg = 0, alreadyApplied = false) {
    // OnPlantDamaged bite hook: exclude ZombiePFExcludelist (0x1366d8c), instant-kill ZombieChicken (0xae6b08 -> 0xc3e730), transform/fart-kill fatal biter (0xf96194)
    const p = cppResolvePlantEntity(this);
    if (!board || !p || !cppIsZombieEligibleTarget(attackerZombie)) {
      return 0;
    }
    const props = cppResolveImpPearProps(board, p, null);
    if (cppIsZombieExcluded(board, attackerZombie, props.ZombiePFExcludelist)) {
      return 0;
    }
    if (cppIsZombieChicken(board, attackerZombie)) {
      const killChickenDmg = Number(attackerZombie.hp || 0) + 9999;
      if (typeof board._damageZombie === "function") {
        board._damageZombie(attackerZombie, killChickenDmg, true, [], false, { damageFlags: ["bypass_shield"] });
      } else {
        attackerZombie.hp = 0;
      }
      return 1;
    }

    const curHp = Number(p.hp || 0);
    const dmgVal = Math.max(0, Number(biteDmg) || 0);
    const isFatalBite = alreadyApplied
      ? (curHp <= 0)
      : (curHp >= 0 && (curHp - dmgVal) <= 0);
    if (!isFatalBite) {
      return 0;
    }
    return cppTransformOrFlatulenceZombie(board, p, attackerZombie, props);
  }

  // PlantImpPear::vfunc_86 @ 0xf9681c
  onPlantAnimEvent(eventName = "", board = null, tierProps = null) {
    // Handles PopAnim "use_special" during Plant Food: queries board zombies (0x86e940), sorts closest-first (0x871744 + 0x103b3ac), transforms up to PFZombiesImped
    if (String(eventName) !== "use_special") {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    if (!board || !p || !Array.isArray(board.zombies)) {
      return 0;
    }
    const props = cppResolveImpPearProps(board, p, tierProps);
    const maxToImp = Math.max(0, Number(props.PFZombiesImped ?? 5));
    if (maxToImp <= 0) {
      return 0;
    }
    const { rows } = cppGetLayoutMetrics();
    const candidates = board.zombies
      .filter((z) => {
        if (!cppIsZombieEligibleTarget(z)) return false;
        const zr = Number(z.row ?? -1);
        if (zr < 0 || zr >= rows) return false;
        if (cppIsZombieExcluded(board, z, props.ZombiePFExcludelist)) return false;
        if (cppIsZombieChicken(board, z)) return false;
        return true;
      })
      .sort((a, b) => cppComputeBoardDistSq600p(p, a) - cppComputeBoardDistSq600p(p, b));

    let impedCount = 0;
    for (const targetZ of candidates) {
      if (impedCount >= maxToImp) break;
      if (!board.zombies.includes(targetZ)) continue;
      cppTransformOrFlatulenceZombie(board, p, targetZ, props);
      impedCount += 1;
    }
    return impedCount;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantImpPear } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
