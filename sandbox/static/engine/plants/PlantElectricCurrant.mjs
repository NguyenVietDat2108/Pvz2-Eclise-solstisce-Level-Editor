/**
 * PlantElectricCurrant.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricCurrant.
 * RTTI Inheritance: PlantElectricCurrant -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24533c8 (121 virtual slots)
 * Bound Solstice Entities: electriccurrant
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantElectricCurrant extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24533c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricCurrant","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["electriccurrant"],
    referencedClipsAndEvents: ["ElectricCurrantFenceSystem","GarlicEat Absolute","use_action","attack_start","attack_end","attack_loop"],
  });

  constructor(plant) {
    super(plant);
    this.m_nextAttack = 0.0;
    this.m_isPowered = false;
    this.m_fenceGlow = null;
    this.m_fenceSystem = null;
  }

  // sub_e5df94 (0xe5df94): resolve ElectricCurrantProps (FromEating, ZombiesAffectedByEating, KnockbackDetails)
  resolveResolveElectricCurrantPropsFromEating(board) {
    const p = this.m_plant;
    const raw = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      FromEating: raw.FromEating || null,
      ZombiesAffectedByEating: raw.ZombiesAffectedByEating || null,
      KnockbackDetails: raw.KnockbackDetails || { KnockbackDistance: 0.0, KnockbackHeight: 0.0 },
      raw,
    };
  }

  // sub_127323c (0x127323c) / sub_1273874 (0x1273874) / sub_12718f0 (0x12718f0): board presence & incapacitated checks
  isOwningPlantOnBoard(board) {
    const p = this.m_plant;
    if (!p) return false;
    return board && Array.isArray(board.plants) ? board.plants.includes(p) : typeof p.col === "number";
  }

  // sub_1273874 @ 0x1273874
  updateElectricCurrantInternal(board) {
    return this.isOwningPlantOnBoard(board);
  }

  // sub_12718f0 @ 0x12718f0
  isincapacitated() {
    const p = this.m_plant;
    return Boolean(!p || p.hp <= 0 || p.asleep || (p.stunTimer && p.stunTimer > 0));
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr::IsValid check
  resolveWeakPtr(ref) {
    return Boolean(ref);
  }

  // sub_ce4d8c (0xce4d8c): Board::GetInstance
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_163a068 (0x163a068): RtClass::AllocateClassDescriptor
  allocateLookUpRtClass(className) {
    return className;
  }

  // sub_d84eec (0xd84eec): SubSystem::GetRtClass parent descriptor
  invokeGetRtClass() {
    return "SubSystem";
  }

  // sub_e59148 (0xe59148): ElectricCurrantFenceSystem::RegisterRtClassFields
  invokeRegisterRtClassFields(className, parentClass) {
    return { className, parentClass };
  }

  // sub_e60444 (0xe60444): GarlicSubsystem::GetRtClass descriptor
  invokeGetRtClassSecondary() {
    return { className: "GarlicSubsystem", parentClass: "SubSystem" };
  }

  // sub_aab864 (0xaab864): Board::GetOrCreateSubSystem
  resolveBoardSubsystem(board, subDesc) {
    const b = this.getActiveBoard(board);
    if (!b) return null;
    const clsName = (subDesc && subDesc.className) || "ElectricCurrantFenceSystem";
    if (clsName === "GarlicSubsystem") {
      if (!b._garlicSubsystem) {
        b._garlicSubsystem = { className: "GarlicSubsystem", knockbackDetails: null, pendingRedirects: [] };
      }
      return b._garlicSubsystem;
    }
    if (!b._electricCurrantFenceSystem) {
      b._electricCurrantFenceSystem = {
        className: "ElectricCurrantFenceSystem",
        nodes: new Set(),
        paused: false,
      };
    }
    return b._electricCurrantFenceSystem;
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr handle
  wrapWeakPtr(val) {
    return val;
  }

  // sub_14d91c8 (0x14d91c8): assign RtWeakPtr handle
  assignWeakPtr(_slot, val) {
    return val;
  }

  // sub_14063d0 (0x14063d0): Board::IsInSeedChooserOrPreview
  isinseedchooserorpreview(board) {
    const b = this.getActiveBoard(board);
    return Boolean(b && b.inSeedChooser);
  }

  // sub_86f180 (0x86f180): Board::GetZombiesAlongFenceBeam
  invokeGetZombiesAlongFenceBeam(board, row) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && z.row === row);
  }

  // sub_9702b8 (0x9702b8): attach Effect_PopAnim fence glow to owner plant
  resolveAttachEffectPopAnim(glow, ownerPlant) {
    if (glow) glow.owner = ownerPlant;
    return glow;
  }

  // sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_c36fe4 (0xc36fe4): Zombie::GetRtClass RTTI check
  isZombieEntityInstance(ent) {
    return Boolean(ent && (typeof ent.isKindOf === "function" ? ent.isKindOf("Zombie") : typeof ent.row === "number"));
  }

  // sub_1365acc (0x1365acc): ClassRestrictionSet::Allows(ZombiesAffectedByEating, zombie)
  invokeAllows(board, restrictSpec, zombie) {
    if (!restrictSpec) return true;
    if (board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(restrictSpec, [zombie.id, zombie.typeName], zombie.classChain));
    }
    return true;
  }

  // sub_e3b088 (0xe3b088): GarlicSubsystem::CanRedirectZombie
  canredirectzombie(zombie) {
    return Boolean(zombie && !zombie.isGarg && !zombie.isZombossMech);
  }

  // sub_c4677c (0xc4677c): Zombie::IsImmuneToEffectReason("GarlicEat Absolute")
  updateChilibeanInternal(zombie, _plant, reason) {
    return Boolean(reason === "GarlicEat Absolute" && (!zombie || zombie.isGarg || zombie.isZombossMech));
  }

  // sub_5afa28 (0x5afa28): copy std::string field into GarlicEat redirect payload
  resolveAfaAssignCopy(srcStr) {
    return String(srcStr ?? "");
  }

  // sub_e3af54 (0xe3af54): GarlicSubsystem::QueueZombieLaneRedirect
  invokeQueueZombieLaneRedirect(garlicSys, payload) {
    if (!payload || !payload.zombie) return 0;
    const { ROWS } = getApkShared();
    const curRow = Math.max(0, Math.min(ROWS - 1, Number(payload.curRow ?? 0)));
    const candRows = [];
    if (curRow > 0) candRows.push(curRow - 1);
    if (curRow + 1 < ROWS) candRows.push(curRow + 1);
    if (candRows.length > 0) {
      // MT19937 uniform adjacent lane diversion ("GarlicEat Absolute")
      payload.zombie.targetRow = candRows[Math.floor(Math.random() * candRows.length)];
      payload.zombie._garlicRedirectReason = payload.reason;
      if (garlicSys && Array.isArray(garlicSys.pendingRedirects)) {
        garlicSys.pendingRedirects.push(payload);
      }
    }
    return 1;
  }

  // sub_7ca164 (0x7ca164): PlantFramework::vfunc_77 clone/forward DamageInfo struct
  clonePlantStateSnapshot(damageInfo) {
    return damageInfo ? Object.assign({}, damageInfo) : damageInfo;
  }

  // sub_96c3ec (0x96c3ec): EventMgr::SubscribeListener
  resolveEcRegisterEvent(board) {
    if (board) this._subscribedFenceEvents = true;
    return 1;
  }

  // sub_96cad4 (0x96cad4): EventMgr::UnsubscribeAllForOwner
  invokeUnsubscribe(board) {
    if (board) this._subscribedFenceEvents = false;
    return 1;
  }

  // sub_e5bc1c (0xe5bc1c): ElectricCurrantFenceSystem::OnFenceEvent
  onfenceevent(board, queryArg = null) {
    return this.resolveCountActiveLinked(board) + (queryArg ? 0 : 0);
  }

  _ensureFenceSubsystem(board) {
    const b = this.getActiveBoard(board);
    if (!b) return null;
    const fenceDesc = this.invokeRegisterRtClassFields(this.allocateLookUpRtClass("ElectricCurrantFenceSystem"), this.invokeGetRtClass());
    const sys = this.resolveBoardSubsystem(b, fenceDesc);
    this.m_fenceSystem = this.assignWeakPtr(this.m_fenceSystem, this.wrapWeakPtr(sys));
    return this.m_fenceSystem;
  }

  // sub_e5a08c (0xe5a08c) / sub_e5a5c8 (0xe5a5c8) / sub_e59d28 (0xe59d28) / sub_e59fc0 (0xe59fc0): register/unregister node & fence glow
  resolveRegisterUnregisterNode(sys) {
    if (sys && sys.nodes) sys.nodes.add(this);
  }

  // sub_e5a5c8 @ 0xe5a5c8
  playPlantElectricCurrantLoopAudio(sys) {
    if (sys && sys.nodes) sys.nodes.delete(this);
  }

  // sub_e59d28 @ 0xe59d28
  playPlantElectricCurrantLoopAudioSecondary(sys) {
    if (sys && sys.nodes) sys.nodes.delete(this);
  }

  // sub_e59fc0 @ 0xe59fc0
  updateElectricCurrantInternalSecondary() {
    this.m_fenceGlow = null;
  }

  // sub_e5ad08 (0xe5ad08) / sub_e5a474 (0xe5a474): power up fence links & spawn powered fence glow
  resolvePowerFenceLinks(sys) {
    if (sys && sys.nodes) sys.nodes.add(this);
    if (this.m_plant) this.m_plant.currantPowered = true;
  }

  // sub_e5a474 @ 0xe5a474
  updateElectricCurrantInternalTertiary() {
    this.m_fenceGlow = { powered: true };
  }

  // sub_e5b8e0 (0xe5b8e0): count active linked fence segments anchored to this Electric Currant
  resolveCountActiveLinked(board) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.plants)) return 0;
    let count = 0;
    for (let i = 0; i < board.plants.length; i++) {
      const op = board.plants[i];
      if (!op || op === p || op.hp <= 0) continue;
      const chain = op.frameworkChain || [];
      if (!chain.includes("PlantElectricCurrant")) continue;
      if (op.col === p.col || op.row === p.row) count++;
    }
    return count;
  }

  // sub_e5c4ec (0xe5c4ec) / sub_e5c3f8 (0xe5c3f8): check row block / collect zombies overlapping fence beams
  resolveCheckRowBlock(_sys, _row) {
    return false;
  }

  // sub_e5c3f8 @ 0xe5c3f8
  updateElectricCurrantInternalQuaternary(board) {
    const p = this.m_plant;
    if (!board || !p) return [];
    return this.invokeGetZombiesAlongFenceBeam(board, p.row);
  }

  // sub_e5e994 (0xe5e994) / sub_e5ed58 (0xe5ed58) / sub_e5f2f4 (0xe5f2f4): transition fence attack anims & apply fence zap damage
  resolveTransitionFenceAttack() {
    const p = this.m_plant;
    if (p) p.m_state = 13;
  }

  // sub_e5e994 @ 0xe5e994
  bindOnAnimStoppedCallback(nextState = 11) {
    const p = this.m_plant;
    if (p) p.m_state = nextState;
    const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(nextState === 10 ? "attack_start" : "attack_loop", nextState === 10 ? "once" : "loop");
    }
  }

  // sub_e5ed58 @ 0xe5ed58
  updateElectricCurrantInternalPhaseFive(board) {
    const p = this.m_plant;
    if (!board || !p) return 0;
    this.m_nextAttack = Number(board.simTime || 0) + 0.5;
    if (typeof board._w6b_stepElectricCurrant === "function") {
      board._w6b_stepElectricCurrant(p, p.profile || null, 0.5);
    }
    return 1;
  }

  // vfunc_7 @ 0xe5ddb4
  initPlantFramework(board, _prof, tierProps) {
    this.m_isPowered = false;
    this.m_nextAttack = Number((board && board.simTime) || 0);
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    if (tierProps === null && this.isOwningPlantOnBoard(board)) {
      const sys = this._ensureFenceSubsystem(board);
      if (!this.isinseedchooserorpreview(board)) {
        this.resolveRegisterUnregisterNode(sys);
      }
      this.updatePlantAbility(board);
      const garlicSys = this.resolveBoardSubsystem(board, this.invokeGetRtClassSecondary());
      const ecProps = this.resolveResolveElectricCurrantPropsFromEating(board);
      if (garlicSys) garlicSys.knockbackDetails = ecProps.KnockbackDetails;
      if (board) board._currantKnockbackDetails = ecProps.KnockbackDetails;
    }
    return 0;
  }

  // vfunc_31 @ 0xe60130
  stopPlantLoopingAudio(_board) {
    if (this.resolveWeakPtr(this.m_fenceSystem)) {
      this.playPlantElectricCurrantLoopAudio(this.m_fenceSystem);
      this.updateElectricCurrantInternalSecondary();
    }
    return 0;
  }

  // vfunc_36 @ 0xe5e670
  updatePlantAbility(board, dt, _pProps, _chillRate) {
    const p = this.m_plant;
    if (!p) return false;
    if (p.currantPowered) this.m_isPowered = true;
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate + vfunc_20_Update run _w6b_stepElectricCurrant
      return false;
    }
    if (this.isincapacitated()) return false;
    const curTime = Number((board && board.simTime) || 0);
    if ((p.m_state ?? 4) === 4 && this.m_nextAttack <= curTime) {
      const links = this.resolveCountActiveLinked(board);
      if (links >= 1 && this.resolveCheckRowBlock(this.m_fenceSystem, p.row)) {
        this.resolveTransitionFenceAttack();
        return false;
      }
      const targets = this.updateElectricCurrantInternalQuaternary(board);
      if (targets.length >= 1) {
        if (links > 0) {
          this.updateElectricCurrantInternalPhaseFive(board);
          p.m_state = 4;
        } else {
          this.bindOnAnimStoppedCallback(10);
        }
      }
    }
    return false;
  }

  // vfunc_40 @ 0xe5fae0
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    return !(this.m_isPowered || (p && p.currantPowered));
  }

  // vfunc_41 @ 0xe5faf0
  activatePlantFood(board, ctx) {
    this.m_isPowered = true;
    const sys = this._ensureFenceSubsystem(board);
    if (this.resolveWeakPtr(sys)) {
      this.resolvePowerFenceLinks(sys);
      if (this.m_isPowered && this.resolveCountActiveLinked(board) >= 1) {
        this.updateElectricCurrantInternalTertiary();
      }
    }
    if (this.resolveWeakPtr(this.m_fenceGlow)) {
      this.resolveAttachEffectPopAnim(this.m_fenceGlow, this.m_plant);
    }
    if (!ctx) this.invokeBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    if (ctx && p) {
      const { pam, rigApi } = ctx;
      p.hp = Math.max(p.hp, p.maxHp || 300);
      p.currantPowered = true;
      p.pfArmor = true;
      const stDurEc = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_start", 15.0 / 30.0)
        : (15.0 / 30.0);
      const lpDurEc = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_loop", 24.0 / 30.0)
        : (24.0 / 30.0);
      p._pfClipSeq = [
        { clip: "plantfood_start", dur: stDurEc, loop: false },
        { clip: "plantfood_loop", dur: lpDurEc, loop: true, oneLoopDur: lpDurEc },
      ];
      p.pfTimer = stDurEc + lpDurEc;
      p.pfElapsed = 0;
    }
    return true;
  }

  // vfunc_77 @ 0xe5e290
  getWeaponSpawnOffset(board, damageInfo = null) {
    const attacker = damageInfo && (damageInfo.attacker || damageInfo.source);
    if (board && this.isZombieEntityInstance(attacker)) {
      const ecProps = this.resolveResolveElectricCurrantPropsFromEating(board);
      if (this.invokeAllows(board, ecProps.ZombiesAffectedByEating, attacker) && this.canredirectzombie(attacker)) {
        const reason = this.resolveAfaAssignCopy("GarlicEat Absolute");
        const isMeleeBite = !damageInfo || ((Number(damageInfo.flags ?? 1) & 3) !== 0);
        if (!this.updateChilibeanInternal(attacker, this.m_plant, reason) && isMeleeBite) {
          const zRef = this.assignWeakPtr(null, this.wrapWeakPtr(attacker));
          const curRow = Number(attacker.row ?? Math.floor((Number(attacker.y || 0) - 160.0) / 76.0));
          const garlicSys = this.resolveBoardSubsystem(board, this.invokeGetRtClassSecondary());
          this.invokeQueueZombieLaneRedirect(garlicSys, { zombie: zRef, curRow, reason, fromEating: ecProps.FromEating });
        }
      }
    }
    return this.clonePlantStateSnapshot(damageInfo);
  }

  // vfunc_86 @ 0xe603c8
  onPlantAnimEvent(board, eventName) {
    const p = this.m_plant;
    if (String(eventName || "") === "use_action" && p && p.m_state === 11) {
      this.updateElectricCurrantInternalPhaseFive(board);
      return 1;
    }
    return 0;
  }

  // vfunc_92 @ 0xe5ff78
  onShadowOrNetworkPowered(_board) {
    if (this.resolveWeakPtr(this.m_fenceSystem)) {
      this.playPlantElectricCurrantLoopAudioSecondary(this.m_fenceSystem);
      this.updateElectricCurrantInternalSecondary();
    }
    return 0;
  }

  // vfunc_93 @ 0xe60050
  onShadowOrNetworkDepowered(board) {
    if (this.resolveWeakPtr(this.m_fenceSystem) && this.updateElectricCurrantInternal(board)) {
      this.resolveRegisterUnregisterNode(this.m_fenceSystem);
    }
    return 0;
  }

  // vfunc_96 @ 0xe602d0
  syncPlantAnimRigClips(_board, clipName = "") {
    const p = this.m_plant;
    const cName = String(clipName || "");
    if (cName === "attack_start" || cName === "attack_loop") {
      this.bindOnAnimStoppedCallback(11);
      return 1;
    }
    if (cName === "attack_end") {
      if (p) p.m_state = 4;
      const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") {
        rig.playAnim(this.m_isPowered ? "plantfood_loop" : "idle", "loop");
      }
      return 1;
    }
    return 0;
  }

  // vfunc_102 @ 0xe5fccc
  onBoardGridChanged(_board, conditionId = 0) {
    const p = this.m_plant;
    if (this.resolveWeakPtr(this.m_fenceSystem)) {
      if (!this.isincapacitated() && this.resolveWeakPtr(p) && conditionId !== 13 && Number(p.hp ?? 300) > 0.1) {
        return 0;
      }
      this.playPlantElectricCurrantLoopAudio(this.m_fenceSystem);
    }
    return 0;
  }

  // vfunc_103 @ 0xe5fde0
  refreshNeighborLinks(_board, conditionId = 0) {
    const p = this.m_plant;
    if (this.resolveWeakPtr(this.m_fenceSystem) && !this.isincapacitated() && this.resolveWeakPtr(p) && Number(p.hp ?? 300) > 0.1) {
      if (!this.m_fenceSystem.paused && conditionId >= 0 && conditionId <= 22 && (((1 << conditionId) & 0x706000) !== 0)) {
        this.resolveRegisterUnregisterNode(this.m_fenceSystem);
      }
    }
    return 0;
  }

  // vfunc_107 @ 0xe5e0f0
  onAttackCycleStart(board) {
    return this.resolveEcRegisterEvent(board);
  }

  // vfunc_108 @ 0xe5e274
  onAttackCycleComplete(board) {
    return this.invokeUnsubscribe(board);
  }

  // vfunc_120 @ 0xe6020c
  vfunc_120(board, queryArg = null) {
    if (this.resolveWeakPtr(this.m_fenceSystem)) {
      return this.onfenceevent(board, queryArg);
    }
    return 0;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantElectricCurrant")) {
      p._fenceAcc = -1e9;
      board._w6b_stepElectricCurrant(p, prof, dt);
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantElectricCurrant", PlantElectricCurrant, "PlantFramework", PlantElectricCurrant.binaryMetadata);
export default PlantElectricCurrant;
