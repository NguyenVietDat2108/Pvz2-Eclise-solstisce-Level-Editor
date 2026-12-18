/**
 * PlantImpPear.mjs
 * Pure ES6 implementation of libPVZ2.so PlantImpPear.
 * RTTI Inheritance: PlantImpPear -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2479c78 (121 virtual slots)
 * Bound Solstice Entities: izp_weasel, izp_jane, izp_excavator, izp_wizard, izp_seagull, izp_prospector, izp_surfer, izp_bully, izp_shield, izp_dodo
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantImpPear extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2479c78",
    virtualSlotCount: 121,
    rttiChain: ["PlantImpPear","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["izp_weasel","izp_jane","izp_excavator","izp_wizard","izp_seagull","izp_prospector","izp_surfer","izp_bully","izp_shield","izp_dodo","izp_hoarder","izp_grave","izp_sheepforce"],
    referencedClipsAndEvents: ["use_special"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_f95f20 (0xf95f20): resolve ImpPearProps (PFZombiesImped, ImpIndigestion, ZombiePFExcludelist, ImpType)
  resolveResolveImpPearPropsPFZombiesImped(board) {
    const p = this.m_plant;
    const raw = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      PFZombiesImped: Math.max(1, Number(raw.PFZombiesImped ?? 5)),
      ImpIndigestion: Number(raw.ImpIndigestion ?? 600),
      ZombiePFExcludelist: raw.ZombiePFExcludelist || null,
      ImpType: String(raw.ImpType || "imp"),
    };
  }

  // sub_c36fe4 (0xc36fe4) / sub_ae6b08 (0xae6b08): Zombie RTTI and ZombieImp RTTI checks
  isZombieEntityInstance(ent) {
    return Boolean(ent && (typeof ent.isKindOf === "function" ? ent.isKindOf("Zombie") : typeof ent.hp === "number"));
  }

  // sub_ae6b08 @ 0xae6b08
  updateImpPearInternal(z) {
    return Boolean(z && (z.isImp || (typeof z.isKindOf === "function" && z.isKindOf("ZombieImp"))));
  }

  // sub_1366d8c (0x1366d8c): ClassRestrictionSet evaluation for ZombiePFExcludelist
  checkIfZombieMatches(board, exclSpec, z) {
    if (!exclSpec || !z) return false;
    if (board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(exclSpec, [z.id, z.typeName], z.classChain));
    }
    return false;
  }

  // sub_c56b90 (0xc56b90), sub_c3e258 (0xc3e258), sub_c3e44c (0xc3e44c): immunity (66093), dying/hypnotized, condition 40 (already imped/shrunk) checks
  resolveImmunityDyingHypnotized(z) {
    return Boolean(!z || z.isZombossMech || z.isGeneralActor);
  }

  // sub_c3e258 @ 0xc3e258
  resolveInternalStateHelper(z) {
    return Boolean(!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.isUnderDancerPiano);
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(z, condId = 40) {
    return Boolean(condId === 40 && z && z._impPearTransformed);
  }

  // sub_c3e730 (0xc3e730): instant Imp indigestion kill + stun gas when an Imp eats Imp Pear
  resolveInstantImpIndigestion(board, z) {
    if (board && z && typeof board._damageZombie === "function") {
      board._damageZombie(z, z.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
    }
  }

  // sub_7ca164 (0x7ca164): PlantFramework::vfunc_77 clone/forward DamageInfo struct
  clonePlantStateSnapshot(damageInfo) {
    return damageInfo ? Object.assign({}, damageInfo) : damageInfo;
  }

  // sub_86e940 (0x86e940): Board::GetZombies gather live board zombie candidates
  invokeGetZombies(board) {
    return board && Array.isArray(board.zombies) ? board.zombies.slice() : [];
  }

  // sub_10b035c (0x10b035c): Plant::GetGridCoords (col, row)
  getGridCoords(plant) {
    const p = plant || this.m_plant;
    return { col: p ? (p.col | 0) : 0, row: p ? (p.row | 0) : 0 };
  }

  // sub_871744 (0x871744): build proximity/random comparator context from plant grid coordinates
  buildProximityRandomComparator(gridPos) {
    return { col: gridPos.col, row: gridPos.row };
  }

  // sub_103b3ac (0x103b3ac): sort/order candidate zombie vector using comparator context
  resolveAcSortOrder(candidates, cmpCtx) {
    const { LAWN_X, CELL_W } = getApkShared();
    const ox = LAWN_X + (cmpCtx.col + 0.5) * CELL_W;
    return candidates.slice().sort((a, b) => {
      const da = Math.hypot((Number(a && a.x) || 0) - ox, ((Number(a && a.row) || 0) - cmpCtx.row) * CELL_W);
      const db = Math.hypot((Number(b && b.x) || 0) - ox, ((Number(b && b.row) || 0) - cmpCtx.row) * CELL_W);
      return da - db;
    });
  }

  // sub_f96194 (0xf96194): transform non-Imp zombie into ImpType (or apply ImpIndigestion / instant Imp kill)
  resolveTransformNonImp(board, z, props = null) {
    if (!board || !z) return false;
    const ipProps = props || this.resolveResolveImpPearPropsPFZombiesImped(board);
    if (this.updateImpPearInternal(z)) {
      this.resolveInstantImpIndigestion(board, z);
      return true;
    }
    if (z.isGarg) {
      if (typeof board._damageZombie === "function") {
        board._damageZombie(z, ipProps.ImpIndigestion, true, [], false, { damageFlags: ["bypass_shield"] });
      }
      return true;
    }
    z._impPearTransformed = true;
    const zIdx = Array.isArray(board.zombies) ? board.zombies.indexOf(z) : -1;
    const zx = z.x;
    const zr = z.row;
    if (zIdx !== -1) board.zombies.splice(zIdx, 1);
    const impType = ipProps.ImpType;
    if (impType && board.zombieMap && board.zombieMap.has(impType.toLowerCase()) && typeof board.spawnZombie === "function") {
      board.spawnZombie(impType, zr, zx, false);
    }
    return true;
  }

  // vfunc_7 @ 0xf95ea8
  initPlantFramework() {}

  // vfunc_40 @ 0x1022854
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_77 @ 0xf9607c
  getWeaponSpawnOffset(board, damageInfo = null) {
    const p = this.m_plant;
    const attacker = damageInfo && (damageInfo.attacker || damageInfo.source);
    const flags = Number((damageInfo && damageInfo.flags) ?? 1);
    const dmgAmount = Number((damageInfo && damageInfo.damage) ?? 0);
    if ((flags & 5) !== 0 && this.isZombieEntityInstance(attacker)) {
      const ipProps = this.resolveResolveImpPearPropsPFZombiesImped(board);
      if (
        !this.checkIfZombieMatches(board, ipProps.ZombiePFExcludelist, attacker) &&
        !this.resolveImmunityDyingHypnotized(attacker) &&
        !this.resolveInternalStateHelper(attacker) &&
        !this.hasZombieConditionFlag(attacker, 40)
      ) {
        if (this.updateImpPearInternal(attacker)) {
          this.resolveInstantImpIndigestion(board, attacker);
        }
        const curHp = Number((p && p.hp) ?? 0);
        if (curHp >= 0 && curHp - dmgAmount <= 0) {
          this.resolveTransformNonImp(board, attacker, ipProps);
        }
      }
    }
    return this.clonePlantStateSnapshot(damageInfo);
  }

  // vfunc_86 @ 0xf9681c
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") === "use_special" && board && Array.isArray(board.zombies)) {
      const ipProps = this.resolveResolveImpPearPropsPFZombiesImped(board);
      const { ROWS } = getApkShared();
      const gridPos = this.getGridCoords(this.m_plant);
      const cmpCtx = this.buildProximityRandomComparator(gridPos);
      const cands = this.resolveAcSortOrder(this.invokeGetZombies(board), cmpCtx);
      let impedCount = 0;
      for (let i = 0; i < cands.length && impedCount < ipProps.PFZombiesImped; i++) {
        const z = cands[i];
        if (!z || z.row < 0 || z.row >= ROWS) continue;
        if (this.checkIfZombieMatches(board, ipProps.ZombiePFExcludelist, z)) continue;
        if (this.resolveImmunityDyingHypnotized(z) || this.resolveInternalStateHelper(z) || this.hasZombieConditionFlag(z, 40)) continue;
        if (this.updateImpPearInternal(z)) continue;
        if (this.resolveTransformNonImp(board, z, ipProps)) {
          impedCount++;
        }
      }
    }
    return 1;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { ROWS } = getApkShared();
    const { tierProps } = ctx;
    const maxImp = Math.max(3, Number(tierProps.PFZombiesImped || 5));
    const impType = String(tierProps.ImpType || "");
    const exclSpec = tierProps.ZombiePFExcludelist || null;
    const cands = board.zombies.filter((z) => {
      if (z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.hp <= 0 || z.row < 0 || z.row >= ROWS) return false;
      if (exclSpec && board._h2_evalListSpec(exclSpec, [z.id, z.typeName], z.classChain)) return false;
      return true;
    });
    for (let k = 0; k < cands.length && k < maxImp; k++) {
      const tz = cands[k];
      if (tz.isImp) {
        board._damageZombie(tz, tz.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
      } else if (tz.isGarg) {
        board._damageZombie(tz, 600, true, [], false, { damageFlags: ["bypass_shield"] });
      } else {
        const zIdx = board.zombies.indexOf(tz);
        const zx = tz.x;
        const zr = tz.row;
        if (zIdx !== -1) board.zombies.splice(zIdx, 1);
        if (impType && board.zombieMap && board.zombieMap.has(impType.toLowerCase())) {
          board.spawnZombie(impType, zr, zx, false);
        }
      }
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantImpPear", PlantImpPear, "PlantFramework", PlantImpPear.binaryMetadata);
export default PlantImpPear;
