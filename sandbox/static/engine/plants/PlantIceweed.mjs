/**
 * PlantIceweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceweed.
 * RTTI Inheritance: PlantIceweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245e998 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const ICEWEED_CRUSH_BARRELS = Object.freeze([
  "pirate_barrel",
  "birthday_barrel",
  "hero_barrel",
  "bighead_barrel",
]);

export class PlantIceweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245e998",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["pirate_barrel", "birthday_barrel", "hero_barrel", "bighead_barrel", "use_special", "\\W^"],
  });

  constructor(plant) {
    super(plant);
    this.m_hasBeenPlantfooded = false;
    this.m_pfSpikesRemaining = 3;
    this.m_crushBarrelTypes = [];
  }

  // sub_ebc59c (0xebc59c): resolve IceweedProps (+0x48 HitPoints, +0x1c4 PlantFoodDPS, +0x1c8 PFSpikeDamage, +0x1d4 PFSpikes, +0x1e0 PFBladeDistance, +0x1e4 PFBladeKnockback, +0x1e8 HitPointsUpgraded)
  resolveResolveIceweedPropsHitPoints(board = null) {
    const p = this.m_plant;
    const tierProps = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    const baseHp = Number(tierProps.HitPoints ?? (p && p.maxHp) ?? 300);
    return {
      HitPoints: baseHp,
      PlantFoodDPS: Number(tierProps.PlantFoodDPS ?? 100),
      PFSpikeDamage: Number(tierProps.PFSpikeDamage ?? 40),
      PFSpikes: Math.max(1, Number(tierProps.PFSpikes ?? 3)),
      PFBladeDistance: Number(tierProps.PFBladeDistance ?? 750.0),
      PFBladeKnockback: Number(tierProps.PFBladeKnockback ?? 100.0),
      HitPointsUpgraded: Number(tierProps.HitPointsUpgraded ?? baseHp * 2),
      PlantFoodDurationSeconds: Number(tierProps.PlantFoodDurationSeconds ?? 3.0),
    };
  }

  // sub_ebc6f8 (0xebc6f8): toggle Iceweed upgraded PopAnim layer visibility
  resolveToggleIceweedUpgraded(upgraded) {
    this.m_hasBeenPlantfooded = Boolean(upgraded);
    if (this.m_plant) {
      this.m_plant._iceweedUpgraded = this.m_hasBeenPlantfooded;
    }
    return this.m_hasBeenPlantfooded;
  }

  // sub_ebd568 (0xebd568): launch IceweedPFProjectile sawblade down lane for PFBladeDistance with PFBladeKnockback
  resolveLaunchIceweedPFProjectileSawblade(board = null, pProps = null) {
    const p = this.m_plant;
    const props = pProps || this.resolveResolveIceweedPropsHitPoints(board);
    this.resolveToggleIceweedUpgraded(true);
    this.m_pfSpikesRemaining = props.PFSpikes;
    if (!board || !p) return 1;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const maxDistPx = props.PFBladeDistance * BOARD_TO_PX;
    const knockPx = props.PFBladeKnockback * BOARD_TO_PX;
    if (Array.isArray(board.zombies)) {
      for (const z of board.zombies) {
        if (!z || z.hypnotized || z.hp <= 0 || z.row !== p.row) continue;
        if (z.x >= px - CELL_W * 0.4 && z.x <= px + maxDistPx) {
          if (typeof board._damageZombie === "function") {
            board._damageZombie(z, props.PlantFoodDPS, false, ["chill"], false);
          }
          z.x += knockPx * 0.25;
        }
      }
    }
    return 1;
  }

  // sub_5e5924 (0x5e5924): normalize ZombieType lookup key
  lookupZombieTypeDirectory(rawName) {
    return String(rawName || "").trim().toLowerCase();
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr validity check
  resolveWeakPtr(val) {
    return Boolean(val);
  }

  // sub_14d91c8 (0x14d91c8): RtWeakPtr move-assign
  assignWeakPtr(dst, val) {
    dst.push(val);
    return val;
  }

  // sub_12718f0 (0x12718f0): check Plant sleeping/disabled flag
  isincapacitated(plant) {
    return Boolean(plant && (plant.sleeping || plant.incapacitated));
  }

  // sub_1273244 (0x1273244): Plant::Die
  destroyOwningPlant(plant) {
    if (!plant) return false;
    plant.hp = 0;
    return true;
  }

  // sub_7c8834 (0x7c8834): PlantFramework::vfunc_41 base PF activation
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    if (this.m_plant) this.m_plant._pfActive = true;
    return true;
  }

  // sub_7c8cc4 (0x7c8cc4): PlantFramework::vfunc_42 base PF end
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    if (this.m_plant) this.m_plant.m_state = 1;
    return 0;
  }

  // sub_7c8e18 (0x7c8e18): PlantFramework::vfunc_81 base incapacitated/crush handler
  invokeBaseIsPlantIncapacitated(board = null) {
    if (typeof super.isPlantIncapacitated === "function") {
      return super.isPlantIncapacitated(board);
    }
    return this.destroyOwningPlant(this.m_plant);
  }

  // PlantIceweed::vfunc_7 — rodata \W^; resolves sub_ebc59c, sub_ebc6f8(0), and caches barrel types via sub_5d8abc, sub_5e5924, sub_14d91c8
  // vfunc_7 @ 0xebc17c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    const props = this.resolveResolveIceweedPropsHitPoints(board);
    this.m_pfSpikesRemaining = props.PFSpikes;
    this.resolveToggleIceweedUpgraded(false);
    if (this.m_plant) {
      this.m_plant.m_state = 1;
    }
    // Cache crush barrel ZombieTypes (0x5d8abc, 0x5e5924, 0x14d91c8)
    if (this.m_crushBarrelTypes.length === 0) {
      for (const barrelName of ICEWEED_CRUSH_BARRELS) {
        const norm = this.lookupZombieTypeDirectory(barrelName);
        if (this.resolveWeakPtr(norm)) {
          this.assignWeakPtr(this.m_crushBarrelTypes, norm);
        }
      }
    }
    return this.m_crushBarrelTypes.length;
  }

  // PlantIceweed::vfunc_29 — returns HitPoints or HitPointsUpgraded from sub_ebc59c
  // vfunc_29 @ 0xebe2f4
  getWeaponAttackCooldown(board = null) {
    const props = this.resolveResolveIceweedPropsHitPoints(board);
    return Math.trunc(this.m_hasBeenPlantfooded ? props.HitPointsUpgraded : props.HitPoints);
  }

  // vfunc_30 @ 0xebc7a0
  onPlantConditionChanged() {}

  // PlantIceweed::vfunc_36 — checks !Plant::IsSleepingOrDisabled (0x12718f0) and dispatches state 1..13 with sub_ebc59c
  // vfunc_36 @ 0xebcef8
  updatePlantAbility(board = null, dt = undefined, _pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    if (!p) return false;
    // Let BoardUpdate.mjs execute standard ground-spike chill damage loop during live 60FPS stepping
    if (dt !== undefined) {
      return false;
    }
    if (this.isincapacitated(p)) return false;
    const props = this.resolveResolveIceweedPropsHitPoints(board);
    const st = Number(p.m_state ?? 1);
    if (st === 12 && Number(p.pfTimer || 0) <= 0) {
      p.m_state = 13;
      this.m_pfSpikesRemaining = props.PFSpikes;
    } else if (st === 13) {
      p.m_state = 1;
    }
    return true;
  }

  // PlantIceweed::vfunc_40 — returns ((m_state | 1) != 13)
  // vfunc_40 @ 0xebd464
  isInstantOrSingleUsePlant() {
    const st = Number((this.m_plant && this.m_plant.m_state) ?? 1);
    return (st | 1) !== 13;
  }

  // PlantIceweed::vfunc_41 — calls PlantFramework::vfunc_41 (0x7c8834), resolves sub_ebc59c, enters PF state 12
  // vfunc_41 @ 0xebd47c
  activatePlantFood(board, ctx) {
    const props = this.resolveResolveIceweedPropsHitPoints(board);
    const p = (ctx && ctx.p) || this.m_plant;
    if (p && p.m_state !== 12) {
      p.m_state = 12;
      this.resolveToggleIceweedUpgraded(true);
      this.m_pfSpikesRemaining = props.PFSpikes;
    }
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // PlantIceweed::vfunc_42 — tail-calls PlantFramework::vfunc_42 (0x7c8cc4)
  // vfunc_42 @ 0xebd518
  onPlantFoodEnded(board = null) {
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // PlantIceweed::vfunc_57 — returns 5 during Plant Food, else 1
  // vfunc_57 @ 0xebd430
  getRenderSortOffset() {
    const inPf = Boolean(this.m_plant && (Number(this.m_plant.pfTimer || 0) > 0 || this.m_plant.m_state === 12));
    return inPf ? 5 : 1;
  }

  // vfunc_72 @ 0xebd458
  vfunc_72() {}

  // vfunc_76 @ 0x101a170
  canFireWeaponAction() {
    return false;
  }

  // PlantIceweed::vfunc_81 — absorbs crush damage while upgraded/PF, decrementing PFSpikes before calling sub_1273244 or base 0x7c8e18
  // vfunc_81 @ 0xebceb0
  isPlantIncapacitated(board = null) {
    const p = this.m_plant;
    const st = Number((p && p.m_state) ?? 1);
    if ((st & ~1) === 12 || this.m_hasBeenPlantfooded) {
      this.m_pfSpikesRemaining -= 1;
      if (this.m_pfSpikesRemaining <= 0 && p) {
        this.destroyOwningPlant(p);
      }
      return this.m_pfSpikesRemaining <= 0;
    }
    return this.invokeBaseIsPlantIncapacitated(board);
  }

  // PlantIceweed::vfunc_86 — handles PopAnim "use_special" event via sub_ebd568 and resets state via sub_ebc59c
  // vfunc_86 @ 0xebe330
  onPlantAnimEvent(board, cmdName, _pProps) {
    const cmd = typeof board === "string" ? board : cmdName;
    const b = typeof board === "string" ? null : board;
    if (cmd !== "use_special") return 0;
    const props = this.resolveResolveIceweedPropsHitPoints(b);
    this.resolveLaunchIceweedPFProjectileSawblade(b, props);
    if (this.m_plant && this.m_plant.m_state !== 1) {
      this.m_plant.m_state = 1;
    }
    return 1;
  }

  vfunc_80_GetHeight(board) {
    const p = this.m_plant;
    const props = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return String(props.Height || "ground").toLowerCase();
  }
}

RtClassRegistry.registerOopClass("PlantIceweed", PlantIceweed, "PlantFramework", PlantIceweed.binaryMetadata);
export default PlantIceweed;
