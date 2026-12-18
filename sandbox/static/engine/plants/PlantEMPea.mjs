/**
 * PlantEMPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEMPea.
 * RTTI Inheritance: PlantEMPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2451b38 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_EMP_AFFECTED_ZOMBIE_TYPES = Object.freeze([
  "future_imp", "future_jetpack", "future_jetpack_disco", "future_jetpack_veteran",
  "future_protector", "iz_shield", "future_protector_veteran", "mech_cone", "mech_cone_veteran",
  "football_mech", "disco_mech", "future_gargantuar", "future_gargantuar_s18",
  "zombossmech_future", "general_zmech_phase1", "general_zmech_phase2", "general_zmech_phase3",
]);

export class PlantEMPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2451b38",
    virtualSlotCount: 121,
    rttiChain: ["PlantEMPea", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantAnimRig_EMPea", "use_action", "\\W^"],
  });

  constructor(plant) {
    super(plant);
    this.m_affectedZombieTypes = [];
    this._empState = 10;
  }

  // sub_e4c12c (0xe4c12c): resolve EMPeaProps (+0x1c8 AffectedZombieTypes, +0x1e0 ActivateImmediately, +0x1e1 TapToActivate, +0x1e4 ActivationRadius, +0x1ec StunTime)
  resolveResolveEMPeaPropsAffectedZombieTypes(board = null, pProps = null) {
    const p = this.m_plant;
    const tierProps = pProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return {
      AffectedZombieTypes: Array.isArray(tierProps.AffectedZombieTypes) && tierProps.AffectedZombieTypes.length
        ? tierProps.AffectedZombieTypes
        : DEFAULT_EMP_AFFECTED_ZOMBIE_TYPES,
      ActivateImmediately: Boolean(tierProps.ActivateImmediately ?? (p && p.activateImmediately) ?? false),
      TapToActivate: Boolean(tierProps.TapToActivate ?? (p && p.tapToActivate) ?? false),
      ActivationRadius: Number(tierProps.ActivationRadius ?? tierProps.ExplodeRadius ?? (p && p.explodeRadius) ?? 200.0),
      ActivationRecoveryTime: Number(tierProps.ActivationRecoveryTime ?? 10.0),
      StunTime: Number(tierProps.StunTime ?? tierProps.StunDuration ?? (p && p.stunDuration) ?? 16.0),
    };
  }

  // sub_e4c240 (0xe4c240): transition EMPeach to state 11 and trigger attack animation / Play_Plant_EMPeach_Attack
  resolveTransitionEMPeachState(board = null) {
    const p = this.m_plant;
    this._empState = 11;
    if (p) {
      p.m_state = 11;
      if (board && typeof board._playSfx === "function") {
        const { LAWN_X, CELL_W } = getApkShared();
        const colPos = typeof p.col === "number" ? p.col : (((p.worldX ?? LAWN_X) - LAWN_X) / CELL_W);
        board._playSfx("Play_Plant_EMPeach_Attack", colPos);
      }
      if (board && typeof board._triggerPlantAttackAnim === "function") {
        board._triggerPlantAttackAnim(p, 1.0, "attack");
      }
    }
    return 11;
  }

  // sub_e4c5d4 (0xe4c5d4): execute EMP stun burst ("POPANIM_EFFECTS_EMPEACH_BLAST") across AffectedZombieTypes within ActivationRadius
  resolveExecuteEMPStun(board, pProps = null) {
    const { LAWN_X, CELL_W } = getApkShared();
    const p = this.m_plant;
    if (!p || !board || !Array.isArray(board.zombies)) return false;
    const empProps = pProps || {};
    const resolved = this.resolveResolveEMPeaPropsAffectedZombieTypes(board, empProps);
    const rawDur = Number(empProps.StunDuration ?? empProps.StunTime ?? p.stunDuration ?? 5.0);
    const empDur = Math.max(4.0, rawDur);
    const actRadCells = empProps.ActivationRadius ? (Number(empProps.ActivationRadius) / 76.0) : 0;
    const rawRad = Number((empProps.ExplodeRadius ?? actRadCells) || p.explodeRadius || 2.5);
    const empRad = Math.max(1.5, rawRad);
    const rawAff = this.m_affectedZombieTypes.length > 0 ? this.m_affectedZombieTypes : resolved.AffectedZombieTypes;
    const affSet = new Set(rawAff.map((t) => String(t || "").toLowerCase()));
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_BLAST");
    }
    for (const z of board.zombies) {
      if (!z || z.hypnotized || z.hp <= 0) continue;
      const isEmpAffected = typeof z.vfunc_69_IsAffectedByEMP === "function"
        ? z.vfunc_69_IsAffectedByEMP(board, affSet)
        : this.canTriggerAbilityNow(z, board, empProps);
      if (!isEmpAffected) continue;
      const zc = (z.x - LAWN_X) / CELL_W;
      if (Math.abs(z.row - p.row) <= Math.ceil(empRad) && Math.abs(zc - (p.col + 0.5)) <= empRad + 1.0) {
        if (z.zombossChargeState) z.zombossChargeState = null;
        if (z.isProtector && z.shieldActive && z.protectorDiesOnLossOfControl && !z.protectorShieldInfinite) {
          z.shieldActive = false;
          const reactEmp = Number(z.protectorShieldReactDelay ?? -1);
          z.protectorShieldCooldown = reactEmp > 0 ? reactEmp : 0;
          const prPamEmp = typeof board._getPam === "function" ? board._getPam("zombie", z.assetId || z.id) : null;
          const prRigEmp = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
          if (prPamEmp && prRigEmp && prRigEmp.hasClip && prRigEmp.hasClip(prPamEmp, "shield_end")) {
            z.smashClip = "shield_end";
            z.smashClipOffset = 0;
            z.smashTimer = prRigEmp.getClipDuration(prPamEmp, "shield_end", 28.0 / 30.0);
            z.smashElapsed = 0;
          }
        }
        board._applyZombieCondition(z, "empea", empDur);
      }
    }
    return true;
  }

  // sub_127323c (0x127323c): return *(uint8_t*)(plant + 0xc0) (isOnBoard)
  isOwningPlantOnBoard(plant, board = null) {
    if (!plant) return false;
    if (typeof plant.isOnBoard === "boolean") return plant.isOnBoard;
    return Boolean(board && Array.isArray(board.plants) && board.plants.includes(plant) && !plant.inSeedPacket);
  }

  // sub_1273244 (0x1273244): Plant::Die
  destroyOwningPlant(plant) {
    if (!plant) return false;
    plant.hp = 0;
    plant._empCompleted = true;
    return true;
  }

  // sub_9dc500 (0x9dc500): PopAnimRig::IsPlaying (*(uint8_t*)(*(ptr + 0x20) + 0xb2))
  isAnimRigPlaying(plant) {
    return Boolean(plant && Number(plant.attackAnimTimer || plant.fuseTimer || 0) > 0);
  }

  // sub_5e5924 (0x5e5924): normalize ZombieType lookup key
  lookupZombieTypeDirectory(rawName) {
    return String(rawName || "").trim().toLowerCase();
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr validity check
  resolveWeakPtr(val) {
    return Boolean(val);
  }

  // sub_95d428 (0x95d428): append validated ZombieType to vector
  resolveAppendValidatedZombieType(vec, item) {
    vec.push(item);
    return vec.length;
  }

  // sub_5ab660 (0x5ab660): RtWeakPtr equality comparison
  resolveAbTestRtWeakPtr(a, b) {
    return Boolean(a && b && a === b);
  }

  // PlantEMPea::vfunc_7 — rodata token \W^ & PlantAnimRig_EMPea; resolves sub_e4c12c, ObjectTypeDirectory<ZombieType> lookup sub_5e5924 + RtWeakPtr check sub_5d8abc + push_back sub_95d428, on-board check sub_127323c -> sub_e4c240
  // vfunc_7 @ 0xe4bee8
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const props = this.resolveResolveEMPeaPropsAffectedZombieTypes(board, tierProps);
    this.m_affectedZombieTypes = [];
    for (const rawName of props.AffectedZombieTypes) {
      const norm = this.lookupZombieTypeDirectory(rawName);
      if (this.resolveWeakPtr(norm)) {
        this.resolveAppendValidatedZombieType(this.m_affectedZombieTypes, norm);
      }
    }
    this._empState = 10;
    const p = this.m_plant;
    if (p) {
      p.m_state = 10;
      p._animRigClass = "PlantAnimRig_EMPea";
      if (this.isOwningPlantOnBoard(p, board) && props.ActivateImmediately && tierProps === null) {
        this.resolveTransitionEMPeachState(board);
      }
    }
    return this.m_affectedZombieTypes.length;
  }

  // PlantEMPea::vfunc_36 — state 10 checks !TapToActivate (0xe4c12c) & target valid (0x5d8abc) -> 0xe4c240; state 11 checks PopAnimRig::IsPlaying (0x9dc500) -> Plant::Die (0x1273244)
  // vfunc_36 @ 0xe4cbe8
  updatePlantAbility(board = null, dt = undefined, pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    if (!p) return false;
    // During live 60FPS BoardUpdate.mjs tick (dt !== undefined), return false so BoardUpdate's instant fuse/detonate timer drives EMPeach cleanly.
    if (dt !== undefined) {
      return false;
    }
    let prevState = -1;
    let curState = Number(p.m_state ?? this._empState ?? 10);
    do {
      prevState = curState;
      if (curState === 10) {
        const props = this.resolveResolveEMPeaPropsAffectedZombieTypes(board, pProps);
        if (!props.TapToActivate && board && Array.isArray(board.zombies)) {
          // Check row target availability (0x5d8abc)
          const hasTarget = board.zombies.some((z) => z && !z.hypnotized && z.hp > 0 && z.row === p.row && this.canTriggerAbilityNow(z, board, pProps));
          if (hasTarget) {
            this.resolveTransitionEMPeachState(board);
          }
        }
      } else if (curState === 11) {
        if (!this.isAnimRigPlaying(p)) {
          this.destroyOwningPlant(p);
        }
      }
      curState = Number(p.m_state ?? this._empState ?? 10);
    } while (curState !== prevState);
    return true;
  }

  // vfunc_57 @ 0xe4c3c8
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_60 @ 0x1015258
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_61 @ 0x1015260
  canBeDamagedByZombies() {
    return false;
  }

  // vfunc_81 @ 0x1015268
  isPlantIncapacitated() {}

  // PlantEMPea::vfunc_86 — handles C++ PopAnim frame command "use_action" and live sandbox "detonate" via sub_e4c5d4
  // vfunc_86 @ 0xe4c568
  onPlantAnimEvent(board, cmdName, pProps) {
    const cmd = typeof board === "string" ? board : cmdName;
    const b = typeof board === "string" ? null : board;
    if (cmd !== "detonate" && cmd !== "use_action") return false;
    return this.resolveExecuteEMPStun(b, pProps);
  }

  // vfunc_87 @ 0x101526c
  isPlantUntargetableLow() {
    return true;
  }

  // PlantEMPea::vfunc_110 — compares candidate zombie ZombieType RtWeakPtr against m_affectedZombieTypes via sub_5ab660
  // vfunc_110 @ 0xe4c3d0
  canTriggerAbilityNow(zombie, board = null, pProps = null) {
    if (!zombie) return false;
    const list = this.m_affectedZombieTypes.length > 0
      ? this.m_affectedZombieTypes
      : this.resolveResolveEMPeaPropsAffectedZombieTypes(board, pProps).AffectedZombieTypes.map((t) => String(t || "").toLowerCase());
    if (!list.length) return false;
    const zTypeLow = String(zombie.typeName || "").toLowerCase();
    const zIdLow = String(zombie.id || "").toLowerCase();
    // RtWeakPtr equality check (0x5ab660)
    for (let i = 0; i < list.length; i++) {
      if (this.resolveAbTestRtWeakPtr(list[i], zTypeLow) || this.resolveAbTestRtWeakPtr(list[i], zIdLow)) return true;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantEMPea", PlantEMPea, "PlantFramework", PlantEMPea.binaryMetadata);
export default PlantEMPea;
