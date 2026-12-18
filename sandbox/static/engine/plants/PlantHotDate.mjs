/**
 * PlantHotDate.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHotDate.
 * RTTI Inheritance: PlantHotDate -> PlantSweetPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246dbe8 (122 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantSweetPotato } from "./PlantSweetPotato.mjs";

export class PlantHotDate extends PlantSweetPotato {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246dbe8",
    virtualSlotCount: 122,
    rttiChain: ["PlantHotDate", "PlantSweetPotato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["SweetPotatoSubsystem", "WarmingRadius", "death", "HotDateAttract Absolute"],
  });

  constructor(plant) {
    super(plant);
    this.m_isInvincible = false;
    this.u8_10 = 0;
    this.m_flameAnimationComplete = false;
    this.u8_11 = 0;
    this.m_explodedAtTime = 3.4028235e38;
    this.m_lastExplosionPropagationDistance = -1;
    this.m_damagedEntities = new Set();
    this.m_warmingRadius = null;
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle wrapping target
  wrapWeakPtr(target) {
    const resolved = target && target.target !== undefined ? target.target : (target || null);
    return { target: resolved, valid: Boolean(resolved) };
  }

  // sub_14d91c8 @ 0x14d91c8: reset and move-assign RtWeakPtr handle
  assignWeakPtr(srcHandle) {
    const resolved = srcHandle && srcHandle.target !== undefined ? srcHandle.target : (srcHandle || null);
    return resolved;
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid
  resolveWeakPtr(ptr) {
    if (!ptr) return 0;
    return Boolean(ptr.target !== undefined ? ptr.target : ptr) ? 1 : 0;
  }

  // sub_163a068 @ 0x163a068: allocate / look up RtClass descriptor
  allocateLookUpRtClass(className, parentClass = null) {
    return { className: String(className || ""), parentClass };
  }

  // sub_d84eec @ 0xd84eec: GameSubSystem::GetRtClass()
  invokeGetRtClass() {
    return this.allocateLookUpRtClass("GameSubSystem", null);
  }

  // sub_ee39a0 @ 0xee39a0: register SweetPotatoSubsystem reflection metadata
  resolveRegisterSweetPotatoSubsystemReflection(rtClass) {
    if (rtClass && typeof rtClass === "object") {
      rtClass.registered = true;
    }
    return rtClass;
  }

  // sub_aab864 @ 0xaab864: Board::GetSubSystem(rtClass)
  resolveBoardSubsystem(board, rtClass) {
    const name = (rtClass && rtClass.className) || String(rtClass || "SweetPotatoSubsystem");
    if (!board) return { name, plants: [] };
    if (!(board._subSystems instanceof Map)) board._subSystems = new Map();
    if (!board._subSystems.has(name)) {
      board._subSystems.set(name, { name, plants: [] });
    }
    return board._subSystems.get(name);
  }

  // sub_ee2264 @ 0xee2264: SweetPotatoSubsystem::RegisterPlant
  invokeRegisterPlant(subsys, plantFw, board = null) {
    if (subsys && Array.isArray(subsys.plants) && !subsys.plants.includes(plantFw)) {
      subsys.plants.push(plantFw);
    }
    if (board && typeof board._registerSubsystemEntry === "function") {
      board._registerSubsystemEntry((subsys && subsys.name) || "SweetPotatoSubsystem", plantFw);
    }
    return 1;
  }

  // sub_b9285c @ 0xb9285c: Plant::GetComponentRunner (+112)
  resolveObjectWeakPtr(plant) {
    if (!plant) return null;
    if (!plant.m_componentRunner) {
      plant.m_componentRunner = { components: new Map() };
    }
    return plant.m_componentRunner;
  }

  // sub_e7231c @ 0xe7231c: ComponentWarmingRadius::CreateAndAttach
  resolveComponentWarmingRadiusCreateAndAttach(compRunner, ownerHandle, compName) {
    const comp = {
      type: "ComponentWarmingRadius",
      name: String(compName || "WarmingRadius"),
      owner: ownerHandle && ownerHandle.target !== undefined ? ownerHandle.target : ownerHandle,
      props: null,
    };
    if (compRunner && compRunner.components instanceof Map) {
      compRunner.components.set(comp.name, comp);
    }
    return comp;
  }

  // sub_ee2354 @ 0xee2354: PlantSweetPotato::vfunc_36 base updatePlantAbility
  invokeBaseUpdatePlantAbility(board = null) {
    if (typeof super.updatePlantAbility === "function") {
      return super.updatePlantAbility(board);
    }
    return 0;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie::GetRtClass / dynamic cast check to opposing Zombie
  isZombieEntityInstance(entity) {
    if (!entity || typeof entity !== "object" || entity.isPlant) return null;
    return entity;
  }

  // sub_7ca164 @ 0x7ca164: DamageInfo copy constructor / mutator
  clonePlantStateSnapshot(damageInfo, overrides = null) {
    if (!damageInfo || typeof damageInfo !== "object") return damageInfo;
    return overrides ? { ...damageInfo, ...overrides } : { ...damageInfo };
  }

  // sub_1271eac @ 0x1271eac: Plant::IsAliveAndActive
  resolveEacCheckWhether(plant) {
    return Boolean(plant && (plant.hp ?? 1) > 0 && !plant.crushed);
  }

  // sub_c3e204 @ 0xc3e204: Zombie::IsDyingOrDead
  isZombieDyingOrDead(z) {
    return Boolean(!z || z.hp <= 0 || z.bleedingOut || z.mowedDown);
  }

  // sub_c419d4 @ 0xc419d4: Zombie::IsImmobilized (stunned / frozen)
  isimmobilized(z) {
    return Boolean(z && (z.stunned || z.frozen));
  }

  // sub_c4677c @ 0xc4677c: Zombie::StartLaneShiftToPlant
  updateChilibeanInternal(zombie, plant, reason) {
    if (!zombie || !plant) return 0;
    zombie._laneShiftReason = String(reason || "HotDateAttract Absolute");
    zombie.targetRow = plant.row;
    return 1;
  }

  // sub_c40cc0 @ 0xc40cc0: Zombie::ApplyCondition (condIdx 49 = hotdate_attracted)
  applyZombieCondition(zombie, condIdx, duration) {
    if (!zombie) return 0;
    if (!zombie.conditions) zombie.conditions = {};
    if (condIdx === 49) {
      zombie.conditions.hotdate_attracted = duration;
    } else {
      zombie.conditions[condIdx] = duration;
    }
    return 1;
  }

  // sub_f445a4 @ 0xf445a4: resolve HotDateProps
  resolveResolveHotDateProps() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_77d090 @ 0x77d090: apply ComponentWarmingRadiusProps onto ComponentWarmingRadius
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(comp, warmingProps) {
    if (!comp) return null;
    comp.props = warmingProps || null;
    return comp;
  }

  // RMethod callback bound on death clip completion
  onAnimStoppedCallback() {
    this.m_flameAnimationComplete = true;
    this.u8_11 = 1;
    return 1;
  }

  // sub_f45030 @ 0xf45030: trigger Hot Date lane-wide fire explosion ("POPANIM_EFFECTS_JALAPENO_FIRE", "Play_Plant_HotDate_Explosion")
  resolveTriggerHotDate(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const now = Number((b && b.elapsed) || 0);
    if (this.m_explodedAtTime < 1.0e30) return 0;
    this.m_explodedAtTime = now;
    this.m_lastExplosionPropagationDistance = -1;
    this.m_damagedEntities.clear();
    if (b && p) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, PLANT_CELL_Y } = getApkShared();
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
      }
      if (typeof b._playSound === "function") {
        b._playSound("Play_Plant_HotDate_Explosion");
      }
      if (Array.isArray(b.splats)) {
        const y = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        for (let c = 0; c < COLS; c++) {
          b.splats.push({
            pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
            clip: "animation",
            x: LAWN_X + (c + 0.5) * CELL_W,
            y,
            scale: 1.0,
            elapsed: -Math.abs(c - p.col) * 0.075,
            dur: 1.0,
          });
        }
      }
    }
    return 1;
  }

  // sub_f446ec @ 0xf446ec: propagate outward lane fire damage every 0.075s per tile and destroy plant when complete
  resolvePropagateOutwardLane(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const now = Number((b && b.elapsed) || 0);
    if (now < this.m_explodedAtTime) return 0;
    if (this.m_flameAnimationComplete) {
      if (p) p.dead = true;
      if (b && p && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
      return 1;
    }
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const dist = Math.floor((now - this.m_explodedAtTime) / 0.075);
    if (b && p && dist > this.m_lastExplosionPropagationDistance) {
      this.m_lastExplosionPropagationDistance = dist;
      const minCol = Math.max(0, p.col - dist);
      const maxCol = Math.min((COLS || 9) - 1, p.col + dist);
      const minX = LAWN_X + minCol * CELL_W;
      const maxX = LAWN_X + (maxCol + 1) * CELL_W;
      const dmg = Number(p.dmg ?? 1800);
      if (Array.isArray(b.zombies)) {
        for (let i = 0; i < b.zombies.length; i++) {
          const z = b.zombies[i];
          if (!z || z.hp <= 0 || z.hypnotized || z.row !== p.row || this.m_damagedEntities.has(z)) continue;
          if (z.x >= minX && z.x <= maxX) {
            this.m_damagedEntities.add(z);
            if (typeof b._damageZombie === "function") {
              b._damageZombie(z, dmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
            }
          }
        }
      }
    }
    if (dist > (COLS || 9)) {
      this.m_flameAnimationComplete = true;
      this.u8_11 = 1;
    }
    return 1;
  }

  // vfunc_7 @ 0xf442f8
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const baseSubClass = this.invokeGetRtClass();
    const spSubClass = this.resolveRegisterSweetPotatoSubsystemReflection(this.allocateLookUpRtClass("SweetPotatoSubsystem", baseSubClass));
    const subsys = this.resolveBoardSubsystem(board, spSubClass);
    this.invokeRegisterPlant(subsys, this, board);

    this.m_isInvincible = false;
    this.u8_10 = 0;
    this.m_flameAnimationComplete = false;
    this.u8_11 = 0;
    this.m_explodedAtTime = 3.4028235e38;
    this.m_damagedEntities.clear();

    const compRunner = this.resolveObjectWeakPtr(p);
    const ownerHandle = this.wrapWeakPtr(p);
    const createdComp = this.resolveComponentWarmingRadiusCreateAndAttach(compRunner, ownerHandle, "WarmingRadius");
    this.m_warmingRadius = this.assignWeakPtr(this.wrapWeakPtr(createdComp));
    const props = this.resolveResolveHotDateProps();
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius || null);
    return 1;
  }

  // vfunc_17 @ 0x101f418
  onPlantTakeDamage() {}

  // vfunc_36 @ 0xf446b8
  updatePlantAbility(board = null) {
    if (this.resolvePropagateOutwardLane(board)) {
      return 1;
    }
    return this.invokeBaseUpdatePlantAbility(board);
  }

  // vfunc_40 @ 0xf44d24
  isInstantOrSingleUsePlant(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    const now = Number((b && b.elapsed) || 0);
    return now < this.m_explodedAtTime ? 1 : 0;
  }

  // vfunc_61 @ 0xf45938
  canBeDamagedByZombies() {
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_77 @ 0xf44dfc
  getWeaponSpawnOffset(damageInfo = null, board = null) {
    const p = this.m_plant;
    const curHp = Number((p && p.hp) ?? 300);
    const dmgAmt = Number((damageInfo && (damageInfo.amount ?? damageInfo.damage)) ?? 0);
    if (curHp <= 0 || curHp - dmgAmt <= 0) {
      const attacker = this.isZombieEntityInstance(damageInfo && damageInfo.attacker);
      if (attacker && !attacker.hypnotized && attacker.hp > 0) {
        attacker.hp = 0;
      }
      this.resolveTriggerHotDate(board);
      this.m_isInvincible = true;
      this.u8_10 = 1;
      if (damageInfo && typeof damageInfo === "object") {
        return this.clonePlantStateSnapshot(damageInfo, { plant: p, amount: 0 });
      }
    }
    return this.clonePlantStateSnapshot(damageInfo);
  }

  // vfunc_81 @ 0xf459d8
  isPlantIncapacitated(board = null) {
    const p = this.m_plant;
    const alive = this.resolveEacCheckWhether(p);
    if (!alive) {
      this.resolveTriggerHotDate(board);
      this.m_isInvincible = true;
      this.u8_10 = 1;
    }
    return alive ? 0 : 1;
  }

  // vfunc_87 @ 0x101f41c
  isPlantUntargetableLow() {
    return this.m_isInvincible || this.u8_10 ? 1 : 0;
  }

  // vfunc_96 @ 0xf4595c
  syncPlantAnimRigClips(clipName) {
    const name = typeof clipName === "string" ? clipName : String(clipName || "");
    if (name === "death") {
      const rig = this.m_plant && this.m_plant.m_animRig;
      if (rig && rig.m_state !== 14) {
        rig.m_state = 14;
      }
      return 1;
    }
    return 0;
  }

  // vfunc_116 @ 0xf45a10
  resetAttackAndReloadState() {
    if (!this.resolveWeakPtr(this.m_warmingRadius)) return 0;
    const props = this.resolveResolveHotDateProps();
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius || null);
    return 1;
  }

  // vfunc_121 @ 0xf45834
  vfunc_121(zombie) {
    const p = this.m_plant;
    if (!zombie || !p || zombie.hypnotized) return 0;
    if (this.isZombieDyingOrDead(zombie)) return 0;
    if (this.isimmobilized(zombie)) return 0;
    if (!this.updateChilibeanInternal(zombie, p, "HotDateAttract Absolute")) return 0;
    return this.applyZombieCondition(zombie, 49, 3.4028235e38);
  }
}

RtClassRegistry.registerOopClass("PlantHotDate", PlantHotDate, "PlantSweetPotato", PlantHotDate.binaryMetadata);
export default PlantHotDate;
