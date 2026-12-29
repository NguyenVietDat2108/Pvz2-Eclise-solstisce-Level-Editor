import { nativeFloatRange } from "../core/NativeRandom.mjs";
/**
 * ZombiePoncho.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePoncho.
 * RTTI Inheritance: ZombiePoncho -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dfd28 (204 virtual slots)
 * Bound Solstice Entities: poncho, poncho_no_plate, poncho_plate, spring_poncho, feastivus_poncho, poncho_template, poncho_no_plate_template, poncho_plate_template
 */
import { Zombie } from "./Zombie.mjs";

const PONCHO_PLATE_PARTICLES = Object.freeze([
  "particle_plate",
  "zombie_poncho_armor1_damage1",
  "zombie_poncho_armor1_damage2",
]); // sub_aee9fc (0xaee9fc)

export class ZombiePoncho extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dfd28",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePoncho", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["poncho", "poncho_no_plate", "poncho_plate", "spring_poncho", "feastivus_poncho", "poncho_template", "poncho_no_plate_template", "poncho_plate_template"],
    referencedClipsAndEvents: [
      "Play_Zomb_WildWest_Pancho_Vox",
      "Stop_Zomb_WildWest_Pancho_Vox",
      "PonchoDefault",
      "PonchoPlateDefault",
      "Play_PonchoZombie_ImpactPoncho",
      "Play_Zomb_WildWest_Poncho_Impact_Metal",
      "particle_poncho",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePoncho" });
    this.m_entityFlags = 0; // +0x68
    this.m_customArmorType = 0; // +0x7c: 5 = PonchoDefault, 6 = PonchoPlateDefault
    this.m_helmDamageIndex = 0; // +0x448
    this.m_hasPlate = false; // +0x44c
  }

  // sub_aee630 (0xaee630): dynamic cast zombie property sheet (+0x440) to ZombiePonchoProps (sub_daeeb4)
  cppGetPonchoProps(propGetter = null) {
    if (typeof propGetter === "function") {
      return {
        PonchoHealth: propGetter("PonchoHealth"),
        PlateProbability: propGetter("PlateProbability"),
        PlateHealth: propGetter("PlateHealth"),
      };
    }
    const cppP = typeof this.cppProps === "function" ? this.cppProps() : null;
    if (cppP && Object.keys(cppP).length > 0) return cppP;
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  // Resolve outer PonchoDefault (5) and inner PonchoPlateDefault (6) runtime armor entries
  cppFindPonchoArmors() {
    const list = Array.isArray(this.armors) ? this.armors : [];
    let ponchoAr = null;
    let plateAr = null;
    for (let i = 0; i < list.length; i++) {
      const ar = list[i];
      if (!ar) continue;
      const id = String(ar.id || "");
      const tp = String(ar.type || "");
      if (!ponchoAr && (id === "PonchoDefault" || tp === "Poncho")) {
        ponchoAr = ar;
      } else if (!plateAr && (id === "PonchoPlateDefault" || tp === "PonchoPlate" || (ar.metallic && ar.body && !ar.helm))) {
        plateAr = ar;
      }
    }
    return { ponchoAr, plateAr };
  }

  // ZombiePoncho::vfunc_7 @ 0xaee274
  initObject(board = null) {
    // Calls Zombie::vfunc_7 (0xc3c6d8) then registers ambient vocal pair with ZombieAmbientAudioSubsystem (sub_1097460 / sub_10982d0)
    this._ponchoRigInited = true;
    this.m_ambientVoxEvents = Object.freeze({
      subsystem: "ZombieAmbientAudioSubsystem",
      playEvent: "Play_Zomb_WildWest_Pancho_Vox",
      stopEvent: "Stop_Zomb_WildWest_Pancho_Vox",
    });
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    return this.m_ambientVoxEvents;
  }

  // ZombiePoncho::vfunc_53 @ 0xaeec9c
  updateCustomArmorState() {
    const { ponchoAr, plateAr } = this.cppFindPonchoArmors();
    if (ponchoAr && !ponchoAr.broken && Number(ponchoAr.hp) > 0) {
      this.m_customArmorType = 5;
      // ZombiePoncho::vfunc_53 (0xaeec9c): outer cloth poncho always reports damage index 1
      return 1;
    }
    if (plateAr && !plateAr.broken && Number(plateAr.hp) > 0) {
      this.m_customArmorType = 6;
      // Delegated to Zombie::vfunc_53 (0xc41108): 3-stage armor damage index from remaining fraction
      const maxHp = Math.max(1, Number(plateAr.maxHp || 1100));
      const frac = Number(plateAr.hp) / maxHp;
      const thresholds = Array.isArray(plateAr.layerHealth) && plateAr.layerHealth.length >= 2
        ? plateAr.layerHealth
        : [0.67, 0.33];
      if (frac > Number(thresholds[0])) return 1;
      if (frac > Number(thresholds[1])) return 2;
      return 3;
    }
    if (this.m_customArmorType === 5) {
      return 1;
    }
    this.m_customArmorType = 0;
    return 0;
  }

  // ZombiePoncho::vfunc_54 @ 0xaeee44
  getArmorDamageMultiplier() {
    // ZombiePoncho::vfunc_54 (0xaeee44): returns int32 effective total HP = int(bodyHp [+ PlateHealth when i32_7c == 5]) + int(curArmorHp)
    const { ponchoAr, plateAr } = this.cppFindPonchoArmors();
    const props = this.cppGetPonchoProps();
    let accum = Math.trunc(Number(this.hp ?? 0)); // f32_178
    const activeType = (ponchoAr && !ponchoAr.broken && Number(ponchoAr.hp) > 0)
      ? 5
      : ((plateAr && !plateAr.broken && Number(plateAr.hp) > 0) ? 6 : Number(this.m_customArmorType || 0));
    if (activeType === 5) {
      const plateHpProp = Number(props.PlateHealth ?? (plateAr ? plateAr.maxHp : 0)); // ZombiePonchoProps +0x23c
      if (this.m_hasPlate || plateAr) {
        accum = Math.trunc(plateHpProp + accum);
      }
    }
    const curArmorHp = activeType === 5
      ? Number((ponchoAr && ponchoAr.hp) ?? 0)
      : (activeType === 6 ? Number((plateAr && plateAr.hp) ?? 0) : 0); // f32_80
    this._ponchoEffectiveTotalHp = Math.trunc(curArmorHp + accum);
    return this._ponchoEffectiveTotalHp;
  }

  // ZombiePoncho::vfunc_169 @ 0xaee448
  setupFromProps(propGetter = null, ponchoEntry = null, plateEntry = null) {
    // ZombiePoncho::vfunc_169 (0xaee448): attaches "PonchoDefault" via sub_c3ee98 (0xc3ee98), then draws MT19937
    // uniform float u in [0, 1) via sub_14ceebc (0x14ceebc) * 2.3283064e-10f and attaches "PonchoPlateDefault" if u <= PlateProbability (+0x238)
    const props = this.cppGetPonchoProps(propGetter);
    const plateProb = Number(props.PlateProbability ?? 0.5); // ZOMBIEPROPERTIES.json ZombiePonchoDefault PlateProbability (+0x238)
    const ponchoHp = Math.max(
      0,
      Number(props.PonchoHealth ?? (ponchoEntry && ponchoEntry.hp != null ? ponchoEntry.hp : 60))
    ); // +0x234
    const plateHp = Math.max(
      0,
      Number(props.PlateHealth ?? (plateEntry && plateEntry.hp != null ? plateEntry.hp : 1100))
    ); // +0x23c

    const { ponchoAr, plateAr } = this.cppFindPonchoArmors();
    if (ponchoAr || plateAr) {
      this.m_hasPlate = Boolean(plateAr && !plateAr.broken && Number(plateAr.hp) > 0);
      this.m_customArmorType = (ponchoAr && !ponchoAr.broken && Number(ponchoAr.hp) > 0)
        ? 5
        : (this.m_hasPlate ? 6 : 0);
      this.m_helmDamageIndex = this.updateCustomArmorState();
      return {
        equipPoncho: Boolean(ponchoAr),
        equipPlate: Boolean(plateAr),
        ponchoHp: ponchoAr ? ponchoAr.maxHp : ponchoHp,
        plateHp: plateAr ? plateAr.maxHp : plateHp,
      };
    }

    // sub_14ceebc (0x14ceebc) MT19937 uniform [0,1) compared against ZOMBIEPROPERTIES.json ZombiePonchoDefault PlateProbability (+0x238)
    const plateRoll=nativeFloatRange(this.m_board,0,1);
    const equipPlate=plateHp>0&&plateRoll<=Math.fround(plateProb);
    const equipPoncho = ponchoHp > 0;
    this.m_hasPlate = equipPlate;
    this.m_customArmorType = equipPoncho ? 5 : (equipPlate ? 6 : 0);
    this.m_helmDamageIndex = this.m_customArmorType !== 0 ? 1 : 0;
    return { equipPoncho, equipPlate, ponchoHp, plateHp };
  }

  // ZombiePoncho::vfunc_186 @ 0xaeecb4
  getArmorImpactSound(damageSource = null, board = null) {
    // Skip impact sound if damageSource is a Zombie (sub_c36fe4 / RtObject::vfunc_4 isKindOf("Zombie"))
    const isFromZombie = Boolean(
      damageSource &&
      ((typeof damageSource.isKindOf === "function" && damageSource.isKindOf("Zombie")) ||
        (Array.isArray(damageSource.classChain) && damageSource.classChain.includes("Zombie")))
    );
    const activeType = Number(this.m_customArmorType) || this.updateCustomArmorState();
    let sfx = "";
    if (!isFromZombie) {
      if (activeType === 5) {
        sfx = "Play_PonchoZombie_ImpactPoncho"; // 0xaeecb4 branch i32_7c == 5
      } else if (activeType === 6) {
        sfx = "Play_Zomb_WildWest_Poncho_Impact_Metal"; // 0xaeecb4 branch i32_7c == 6
      }
      if (sfx) {
        this.m_entityFlags = (Number(this.m_entityFlags) || 0) | 2;
        const b = board || this.m_board || null;
        if (b && typeof b._playSfx === "function") {
          b._playSfx(sfx); // sub_10b0608 (0x10b0608)
        }
      }
    }
    if (activeType === 6 && typeof this.updateCustomArmorState === "function") {
      const nextIdx = this.updateCustomArmorState();
      if (nextIdx !== this.m_helmDamageIndex) {
        this.m_helmDamageIndex = nextIdx;
        const rig = this.m_animRig || null;
        if (rig) {
          rig.m_plateDamageIndex = nextIdx; // ZombieAnimRig_Poncho +0x2ac
        }
      }
    }
    return sfx;
  }

  // ZombiePoncho::vfunc_187 @ 0xaee744
  spawnDroppedArmorParticle(armorKind = 0, board = null) {
    const kind = Number(armorKind) || 0;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    let spawned = null;
    const { plateAr } = this.cppFindPonchoArmors();
    const hasPlateRemaining = Boolean(this.m_hasPlate || (plateAr && !plateAr.broken && Number(plateAr.hp) > 0));

    if (kind === 5) {
      // Drop outer cloth poncho ("poncho" -> "particle_poncho" at scale 1.0f via sub_5ac024 @ 0x5ac024)
      this._ponchoOuterDropped = true;
      spawned = { sourceLayer: "poncho", particleLayer: "particle_poncho", scale: 1.0 };
      if (hasPlateRemaining) {
        // Reveal hidden metal plate underneath (sub_c3c270 @ 0xc3c270: i32_7c = 6, f32_80 = PlateHealth)
        this.m_customArmorType = 6;
        this.m_hasPlate = true;
        if (rig) {
          rig.m_hasPlate = true; // ZombieAnimRig_Poncho +0x2a8 = 1
        }
      } else {
        this.m_customArmorType = 0;
      }
      // sub_c3e204 (0xc3e204): only fall through to also drop the plate if the zombie is already dying
      const isDyingNow = !(Number(this.hp ?? 1) > 0) || Boolean(this.bleedingOut || this.dyingHeadless || this.isDying);
      if (!isDyingNow || !hasPlateRemaining) {
        this.m_helmDamageIndex = this.updateCustomArmorState();
        return spawned;
      }
    }

    if (kind === 6 || (kind === 5 && hasPlateRemaining)) {
      // Drop inner metal plate ("plate" -> sub_aee9fc @ 0xaee9fc particle layer at scale 0.75f via sub_5ac024 @ 0x5ac024)
      this._ponchoPlateDropped = true;
      this.m_hasPlate = false;
      this.m_customArmorType = 0;
      if (rig) {
        rig.m_hasPlate = false; // ZombieAnimRig_Poncho +0x2a8 = 0
      }
      const rawIdx = Math.max(0, Math.min(2, (Number(this.m_helmDamageIndex) || 1) - 1));
      const plateParticleLayer = PONCHO_PLATE_PARTICLES[rawIdx] || "particle_plate";
      spawned = { sourceLayer: "plate", particleLayer: plateParticleLayer, scale: 0.75 };
      if (board && typeof board.spawnDroppedZombiePart === "function") {
        board.spawnDroppedZombiePart(this, "armor", plateParticleLayer);
      }
    }

    this.m_helmDamageIndex = this.updateCustomArmorState();
    return spawned;
  }
}
