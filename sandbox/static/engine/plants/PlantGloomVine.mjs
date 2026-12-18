/**
 * PlantGloomVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGloomVine.
 * RTTI Inheritance: PlantGloomVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2481018 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGloomVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481018",
    virtualSlotCount: 121,
    rttiChain: ["PlantGloomVine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BeetsRadius","BeetsRadiusPlantfood","BoostRadius","MoonFlowerPoweredTilesSubsystem"],
  });

  constructor(plant) {
    super(plant);
    this.m_timeOfNextAttack = 0.0;
    this.m_damageRadius = null;
    this.m_plantfoodDamageRadius = null;
    this.m_moonflowerSystem = null;
    this.m_boostRadius = null;
  }

  // sub_fd604c (0xfd604c): resolve GloomVineProps (BoostRadius @ +0x1c8, BeetsRadius action 0, BeetsRadiusPlantfood action 1)
  resolveResolveGloomVinePropsBoostRadius(board) {
    const p = this.m_plant;
    const raw = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      BoostRadius: raw.BoostRadius || null,
      cooldown: Math.max(0.2, Number(raw.AttackCooldown ?? (p && p.rate) ?? 2.0)),
      raw,
    };
  }

  // sub_b9285c (0xb9285c): BoardEntity::GetComponentContainer
  resolveObjectWeakPtr(plant) {
    return plant || this.m_plant || null;
  }

  // sub_e22fa4 (0xe22fa4): ComponentContainer::AddOrGetDamageRadiusComponent
  resolveComponentContainerAddOrGetDamageRadiusComponent(_container, owner, compName) {
    return { name: compName, owner, props: null };
  }

  // sub_e8ac6c (0xe8ac6c): ComponentContainer::AddOrGetBoostRadiusComponent
  updateConcealmintInternal(_container, owner, compName) {
    return { name: compName, owner, props: null };
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr handle
  wrapWeakPtr(val) {
    return val;
  }

  // sub_14d91c8 (0x14d91c8): assign RtWeakPtr handle
  assignWeakPtr(_slot, val) {
    return val;
  }

  // sub_cb8138 (0xcb8138): PlantPropertySheet::GetActionByTypeAndIndex
  resolvePlantPropertySheetGetActionByTypeAndIndex(plant, _actionType, index) {
    return plant && Array.isArray(plant.actions) ? plant.actions[index] || null : null;
  }

  // sub_13bc0bc (0x13bc0bc): PlantActionDamageRadius::GetRtClass descriptor
  resolveBcBcResolve() {
    return "PlantActionDamageRadius";
  }

  // sub_cfb730 (0xcfb730): ComponentDamageRadius::SetProps
  resolveComponentDamageRadiusSetProps(radiusComp, propsSpec, actionClass = "PlantActionDamageRadius") {
    if (radiusComp) {
      radiusComp.props = propsSpec;
      radiusComp.actionClass = actionClass;
    }
    return radiusComp;
  }

  // sub_8af6e8 (0x8af6e8): ComponentBoostRadius::SetProps
  updateConcealmintInternalSecondary(boostComp, boostProps) {
    if (boostComp) boostComp.props = boostProps;
    return boostComp;
  }

  // sub_ce4d8c (0xce4d8c): Board::GetInstance
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_aab660 (0xaab660): Board::IsCleaningUp
  resolveBoardIsCleaningUp(board) {
    const b = this.getActiveBoard(board);
    return Boolean(b && b._isCleaningUp);
  }

  // sub_163a068 (0x163a068): RtClass::AllocateClassDescriptor
  allocateLookUpRtClass(className) {
    return className;
  }

  // sub_d84eec (0xd84eec): SubSystem::GetRtClass parent descriptor
  invokeGetRtClass() {
    return "SubSystem";
  }

  // sub_e88724 (0xe88724): MoonFlowerPoweredTilesSubsystem::RegisterRtClassFields
  invokeRegisterRtClassFields(className, parentClass) {
    return { className, parentClass };
  }

  // sub_aab864 (0xaab864): Board::GetOrCreateSubSystem
  resolveBoardSubsystem(board, subDesc) {
    const b = this.getActiveBoard(board);
    const clsName = (subDesc && subDesc.className) || "MoonFlowerPoweredTilesSubsystem";
    if (b) {
      if (!b._moonflowerSubsystem) {
        b._moonflowerSubsystem = { className: clsName, sources: new Set() };
      }
      return b._moonflowerSubsystem;
    }
    return { className: clsName, sources: new Set() };
  }

  // sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_fd65a0 (0xfd65a0): sync ComponentDamageRadius ("BeetsRadius" / "BeetsRadiusPlantfood") props from weapon actions
  resolveSyncComponentDamageRadiusBeetsRadius(board) {
    const gvProps = this.resolveResolveGloomVinePropsBoostRadius(board);
    const p = this.m_plant;
    const actCls = this.resolveBcBcResolve();
    const act0 = this.resolvePlantPropertySheetGetActionByTypeAndIndex(p, 5, 0) || gvProps.raw;
    const act1 = this.resolvePlantPropertySheetGetActionByTypeAndIndex(p, 5, 1) || gvProps.raw;
    this.resolveComponentDamageRadiusSetProps(this.m_damageRadius, act0, actCls);
    this.resolveComponentDamageRadiusSetProps(this.m_plantfoodDamageRadius, act1, actCls);
    return gvProps;
  }

  // sub_127323c (0x127323c) / sub_12718f0 (0x12718f0) / sub_5d8abc (0x5d8abc)
  isOwningPlantOnBoard(board) {
    const p = this.m_plant;
    if (!p) return false;
    return board && Array.isArray(board.plants) ? board.plants.includes(p) : typeof p.col === "number";
  }

  // sub_12718f0 @ 0x12718f0
  isincapacitated() {
    const p = this.m_plant;
    return Boolean(!p || p.hp <= 0 || p.asleep || (p.stunTimer && p.stunTimer > 0));
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ref) {
    return Boolean(ref);
  }

  // sub_e88f48 (0xe88f48) / sub_e88cdc (0xe88cdc): MoonFlowerPoweredTilesSubsystem register / unregister shadow-powered tile source
  resolveMoonFlowerPoweredTilesSubsystemRegisterUnregister(sys, plant) {
    if (sys && sys.sources && plant) {
      sys.sources.add(plant);
      plant.isShadowPowered = true;
    }
    return 1;
  }

  // sub_e88cdc @ 0xe88cdc
  updateGloomVineInternal(sys, plant) {
    if (sys && sys.sources) {
      if (plant) sys.sources.delete(plant);
      else if (this.m_plant) sys.sources.delete(this.m_plant);
    }
    return 0;
  }

  // sub_fd6ba0 (0xfd6ba0): check if zombies are within 3x3 BeetsRadius and attack cooldown is ready
  resolveCheckZombiesAre(board) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return false;
    const curTime = Number(board.simTime || 0);
    if (curTime < this.m_timeOfNextAttack) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    return board.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.5);
  }

  // sub_fd6874 (0xfd6874): start GloomVine 3x3 fume attack state (state 10)
  resolveStartGloomVineFume(nextState = 10) {
    const p = this.m_plant;
    if (p) p.m_state = nextState;
    const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") rig.playAnim("attack", "once");
    return nextState;
  }

  // sub_cfb430 (0xcfb430): ComponentDamageRadius::Trigger pulse damage across 3x3 tiles
  trigger(board, radiusComp) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    const isPf = radiusComp === this.m_plantfoodDamageRadius;
    const dmg = Number(isPf ? (p.pfDamage || 300) : (p.dmg || 45));
    let hits = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || Math.abs(z.row - p.row) > 1 || Math.abs(z.x - cx) > CELL_W * 1.65) continue;
      if (typeof board._damageZombie === "function") {
        board._damageZombie(z, dmg, true, ["shadow"], false, { damageFlags: ["bypass_shield"] });
        hits++;
      }
    }
    return hits;
  }

  // sub_fd6df4 (0xfd6df4): step active GloomVine state-10 fume pulse & reset cooldown
  resolveStepActiveGloomVine(board) {
    const p = this.m_plant;
    const gvProps = this.resolveResolveGloomVinePropsBoostRadius(board);
    this.trigger(board, this.m_damageRadius);
    this.m_timeOfNextAttack = Number((board && board.simTime) || 0) + gvProps.cooldown;
    if (p) p.m_state = 4;
    return 1;
  }

  // vfunc_7 @ 0xfd5618
  initPlantFramework(board, _prof, tierProps) {
    const container = this.resolveObjectWeakPtr(this.m_plant);
    const dmgRad = this.resolveComponentContainerAddOrGetDamageRadiusComponent(container, this.m_plant, "BeetsRadius");
    this.m_damageRadius = this.assignWeakPtr(this.m_damageRadius, this.wrapWeakPtr(dmgRad));
    const pfRad = this.resolveComponentContainerAddOrGetDamageRadiusComponent(container, this.m_plant, "BeetsRadiusPlantfood");
    this.m_plantfoodDamageRadius = this.assignWeakPtr(this.m_plantfoodDamageRadius, this.wrapWeakPtr(pfRad));
    const gvProps = this.resolveResolveGloomVinePropsBoostRadius(board);
    this.m_timeOfNextAttack = Number((board && board.simTime) || 0) + gvProps.cooldown;
    this.resolveSyncComponentDamageRadiusBeetsRadius(board);
    const boostComp = this.updateConcealmintInternal(container, this.m_plant, "BoostRadius");
    this.m_boostRadius = this.assignWeakPtr(this.m_boostRadius, this.wrapWeakPtr(boostComp));
    this.updateConcealmintInternalSecondary(this.m_boostRadius, gvProps.BoostRadius);
    if (tierProps === null && this.isOwningPlantOnBoard(board)) {
      const b = this.getActiveBoard(board);
      const subDesc = this.invokeRegisterRtClassFields(this.allocateLookUpRtClass("MoonFlowerPoweredTilesSubsystem"), this.invokeGetRtClass());
      this.m_moonflowerSystem = this.assignWeakPtr(this.m_moonflowerSystem, this.wrapWeakPtr(this.resolveBoardSubsystem(b, subDesc)));
      this.resolveMoonFlowerPoweredTilesSubsystemRegisterUnregister(this.m_moonflowerSystem, this.m_plant);
    }
    return 0;
  }

  // vfunc_36 @ 0xfd6a60
  updatePlantAbility(board, dt, _pProps, _chillRate) {
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate runs its native 60FPS shadow-vine & fume logic
      return false;
    }
    if (this.isincapacitated()) return false;
    const p = this.m_plant;
    let curState = p && typeof p.m_state === "number" ? p.m_state : 4;
    let prevState = curState;
    do {
      prevState = curState;
      if (curState === 11) {
        this.trigger(board, this.m_plantfoodDamageRadius);
        if (p) p.m_state = 12;
      } else if (curState === 10) {
        this.resolveStepActiveGloomVine(board);
      } else if (curState === 4) {
        if (this.resolveCheckZombiesAre(board)) {
          this.resolveStartGloomVineFume(10);
        }
      }
      curState = p && typeof p.m_state === "number" ? p.m_state : 4;
    } while (curState !== prevState);
    return false;
  }

  // vfunc_40 @ 0x10254b4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xfd6848
  activatePlantFood(board, ctx) {
    const p = (ctx && ctx.p) || this.m_plant;
    if (p) p.m_state = 11;
    if (ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    if (board) {
      this.trigger(board, this.m_plantfoodDamageRadius);
    }
    return true;
  }

  // vfunc_42 @ 0xfd6a00
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    const p = this.m_plant;
    if (p) {
      p.m_state = 4;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") rig.playAnim("idle", "loop");
    }
    return 1;
  }

  // vfunc_70 @ 0xfd61a8
  vfunc_70(board) {
    return this.resolveResolveGloomVinePropsBoostRadius(board);
  }

  // vfunc_78 @ 0xfd67cc
  vfunc_78(board) {
    const gvProps = this.resolveResolveGloomVinePropsBoostRadius(board);
    this.m_timeOfNextAttack = Number((board && board.simTime) || 0) + gvProps.cooldown;
    return this.resolveSyncComponentDamageRadiusBeetsRadius(board);
  }

  // vfunc_92 @ 0xfd63d4
  onShadowOrNetworkPowered(_board) {
    return this.updateGloomVineInternal(this.m_moonflowerSystem, null);
  }

  // vfunc_93 @ 0xfd6498
  onShadowOrNetworkDepowered(board) {
    if (this.isOwningPlantOnBoard(board)) {
      return this.resolveMoonFlowerPoweredTilesSubsystemRegisterUnregister(this.m_moonflowerSystem, this.m_plant);
    }
    return 0;
  }

  // vfunc_96 @ 0xfd6a38
  syncPlantAnimRigClips(_board) {
    const p = this.m_plant;
    if (p) {
      p.m_state = 4;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") rig.playAnim("idle", "loop");
    }
    return 1;
  }

  // vfunc_102 @ 0xfd61c0
  onBoardGridChanged(_board) {
    const p = this.m_plant;
    if (!this.isincapacitated() && this.resolveWeakPtr(p) && Number(p.hp ?? 300) > 0.1) {
      return this.resolveMoonFlowerPoweredTilesSubsystemRegisterUnregister(this.m_moonflowerSystem, p);
    }
    return this.updateGloomVineInternal(this.m_moonflowerSystem, p);
  }

  // vfunc_103 @ 0xfd62c4
  refreshNeighborLinks(board) {
    if (this.resolveBoardIsCleaningUp(board)) return 0;
    const p = this.m_plant;
    if (!this.isincapacitated() && this.resolveWeakPtr(p) && Number(p.hp ?? 300) > 0.1) {
      return this.resolveMoonFlowerPoweredTilesSubsystemRegisterUnregister(this.m_moonflowerSystem, p);
    }
    return this.updateGloomVineInternal(this.m_moonflowerSystem, p);
  }

  // vfunc_116 @ 0xfd6568
  resetAttackAndReloadState(board) {
    if (this.resolveWeakPtr(this.m_damageRadius)) {
      return this.resolveSyncComponentDamageRadiusBeetsRadius(board);
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("PlantGloomVine", PlantGloomVine, "PlantFramework", PlantGloomVine.binaryMetadata);
export default PlantGloomVine;
