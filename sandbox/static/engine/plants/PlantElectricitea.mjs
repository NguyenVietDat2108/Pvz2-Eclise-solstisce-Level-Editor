/**
 * PlantElectricitea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricitea.
 * RTTI Inheritance: PlantElectricitea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24782e8 (121 virtual slots)
 * Bound Solstice Entities: electricitea
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ElectriciteaProps {
  constructor(init = null) {
    this.BoltCount = 3;
    this.BoltRange = 2.0;
    this.ElectricBurstBoltCount = 3;
    this.ElectricBurstBoltRange = 5.0;
    this.ElectricBurstNumBounces = 2;
    this.ElectricBurstBounceDamagePercent = 0.5;
    this.ElectricBurstDecayDelay = 0.45;
    this.ElectricBurstBounceDelay = 0.15;
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class PlantElectricitea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24782e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricitea", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electricitea"],
    referencedClipsAndEvents: [
      "onPlantfoodLoopedCallback",
      "use_action",
      "attack",
      "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT",
      "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
      "idle",
      "lightningreed_bolt_start_med",
      "lightningreed_bolt_middle_large",
      "electricitea",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_timeOfNextSpark = 0.0;
    this._fwState = 4;
    this._pfBoltHandle = null;
    this._pfTargetZombie = null;
  }

  // sub_f8bfd0 @ 0xf8bfd0: resolve ElectriciteaProps (+0x1c4..+0x1e0) from plant property sheet
  resolveResolveElectriciteaPropsPlant(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || new ElectriciteaProps();
  }

  // sub_12718f0 @ 0x12718f0: check whether plant is incapacitated / disabled
  isincapacitated() {
    const p = this.m_plant;
    if (!p) return true;
    return Boolean(p.asleep || p.frozen || p.stunned || p.disabled || Number(p.hp ?? 1) <= 0);
  }

  // sub_f8b47c @ 0xf8b47c: check if curTime >= m_timeOfNextSpark and enemy zombie is within BoltRange
  resolveCheckCurTimeTimeOfNextSpark(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return false;
    const now = Number(b.simTime || 0);
    if (now < Number(this.m_timeOfNextSpark || 0)) return false;
    const props = this.resolveResolveElectriciteaPropsPlant(b);
    const rangeTiles = Math.max(0.5, Number(props.BoltRange ?? 2.0));
    const { LAWN_X, CELL_W } = getApkShared();
    const px = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
    const maxDistPx = rangeTiles * CELL_W;
    if (!Array.isArray(b.zombies)) return false;
    return b.zombies.some((z) => {
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
      const dRow = Math.abs(Number(z.row || 0) - Number(p.row || 0));
      const dColPx = Math.abs(Number(z.x || 0) - px);
      return dRow <= rangeTiles && dColPx <= maxDistPx;
    });
  }

  // sub_f89870 @ 0xf89870: transition Electrici-tea state and spawn top/bottom attack aura PopAnims on state 10
  resolveTransitionElectriciTea(board, nextState) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    this._fwState = Number(nextState);
    if (nextState === 10 && b && p && Array.isArray(b.splats)) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
      const px = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
      const py = LAWN_Y + (Number(p.row || 0) + 0.5) * CELL_H;
      b._getPam?.("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_TOP_EFFECTS");
      b._getPam?.("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_BOTTOM_EFFECTS");
      this._attackFxPos = { x: px, y: py };
    }
    return this._fwState;
  }

  // sub_f8b764 @ 0xf8b764: fire up to BoltCount ambient electric zaps within BoltRange and schedule next spark
  resolveFireBoltCountAmbient(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveElectriciteaPropsPlant(b);
    const now = Number((b && b.simTime) || 0);
    const cooldown = Math.max(0.25, Number(props.AttackCooldown ?? p?.fireRate ?? 3.5));
    this.m_timeOfNextSpark = now + cooldown;
    if (!b || !p || !Array.isArray(b.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const px = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
    const boltCount = Math.max(1, Number(props.BoltCount ?? 3));
    const boltRangePx = Math.max(0.5, Number(props.BoltRange ?? 2.0)) * CELL_W;
    const candidates = b.zombies.filter((z) => {
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
      const dy = Math.abs(Number(z.row || 0) - Number(p.row || 0)) * CELL_W;
      return Math.hypot(Number(z.x || 0) - px, dy) <= boltRangePx * 1.25;
    });
    const zapDmg = Number((p.actions && p.actions[0] && p.actions[0].Damage) ?? p.baseDamage ?? 35);
    const lFlag = (typeof b._h2_condName === "function" && b._h2_condName(5)) || "lightning";
    let hitCount = 0;
    for (let i = 0; i < Math.min(boltCount, candidates.length); i++) {
      const z = candidates[i];
      if (typeof b._damageZombie === "function") {
        b._damageZombie(z, zapDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
      }
      hitCount++;
    }
    return hitCount;
  }

  // sub_f8aa70 @ 0xf8aa70 & sub_f8b0bc @ 0xf8b0bc: validate current PF target or acquire nearest valid zombie
  resolveValidateCurrentTarget(z, board) {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
    if (board && Array.isArray(board.zombies) && !board.zombies.includes(z)) return false;
    return true;
  }

  // sub_f8b0bc @ 0xf8b0bc
  findElectriciteaTargetZombie(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.zombies)) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const px = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
    let best = null;
    let bestDist = Infinity;
    for (const z of b.zombies) {
      if (!this.resolveValidateCurrentTarget(z, b)) continue;
      if (Math.abs(Number(z.row || 0) - Number(p.row || 0)) > 2) continue;
      const dist = Math.abs(Number(z.x || 0) - px);
      if (dist < bestDist) {
        bestDist = dist;
        best = z;
      }
    }
    return best;
  }

  // sub_f8acc8 @ 0xf8acc8: apply PF loop lightning arc damage to target zombie
  resolveApplyLoopLightning(board, targetZombie) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !targetZombie) return 0;
    const props = this.resolveResolveElectriciteaPropsPlant(b);
    const playCnt = Math.max(1, Number(props.PlantFoodPlayCount || 5));
    const totalDmg = Number((p.actions && p.actions[2] && p.actions[2].Damage) || 950);
    const pulseDmg = totalDmg / playCnt;
    const lFlag = (typeof b._h2_condName === "function" && b._h2_condName(5)) || "lightning";
    if (typeof b._damageZombie === "function") {
      b._damageZombie(targetZombie, pulseDmg, true, [], false, {
        damageFlags: [lFlag, "bypass_shield", "plantfood_effect"],
      });
    }
    return pulseDmg;
  }

  // vfunc_7 @ 0xf89774
  // Initializes m_timeOfNextSpark from sub_f8bfd0 cooldown and enters idle state 4.
  initPlantFramework(board, prof = null, tierProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const props = tierProps || this.resolveResolveElectriciteaPropsPlant(b);
    const now = Number((b && b.simTime) || 0);
    const cooldown = Math.max(0.25, Number(props.AttackCooldown ?? this.m_plant?.fireRate ?? 3.5));
    this.m_timeOfNextSpark = now + cooldown;
    this._fwState = 4;
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
    return this.m_timeOfNextSpark;
  }

  // sub_9dc500 @ 0x9dc500: read PlantAnimRig active/idle flag byte at (+0x20)+0xb2
  isAnimRigPlaying() {
    const p = this.m_plant;
    return Boolean(p && !p.pfTimer);
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target || this.m_plant || null;
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default-init / reset helper
  createWeakPtrHandle() {
    return null;
  }

  // sub_68c408 @ 0x68c408: build Sexy::Delegate0 callback bound to weak target
  invokeDelegate(target, callbackName) {
    const weak = this.wrapWeakPtr(target);
    return { target: weak, callbackName: String(callbackName || "") };
  }

  // sub_1277aec @ 0x1277aec: bind PlantFood loop callback delegate on PlantFramework
  resolveAecBindPlantFood(delegate) {
    this._pfLoopCallbackName = delegate ? delegate.callbackName : "";
    return this._pfLoopCallbackName;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown cleanup
  invokeBaseOnPlantFoodEnded(board) {
    if (typeof super.onPlantFoodEnded === "function") return super.onPlantFoodEnded(board);
    return true;
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr handle is live
  resolveWeakPtr(handle) {
    return Boolean(handle && !handle.expired);
  }

  // sub_8aeb28 @ 0x8aeb28: mark/destroy active bolt handle via RtWeakPtr
  releaseEffectHandle(handle) {
    if (handle) handle.expired = true;
    return null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(nextTarget = null) {
    const prev = this._pfTargetZombie;
    this._pfTargetZombie = nextTarget || null;
    return prev;
  }

  // sub_c36fe4 @ 0xc36fe4: lazy singleton RTTI descriptor accessor for Zombie
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_ce4d8c @ 0xce4d8c: global singleton board/world accessor
  getActiveBoard() {
    return (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_c5ab9c @ 0xc5ab9c: query subsystem list for PlantElectriciteaSubSystem
  resolveQuerySubsystemList(board) {
    return (board && board.electriciteaSubSystem) || board || null;
  }

  // sub_aab864 @ 0xaab864: iterate/notify subsystem listener handle
  resolveBoardSubsystem(subSys, burstDesc) {
    const p = this.m_plant;
    if (p && burstDesc) p._electricBurstTriggered = burstDesc;
    return Boolean(subSys);
  }

  // sub_c5c3d8 @ 0xc5c3d8: trigger fatal electric burst descriptor from ElectriciteaProps
  resolveTriggerFatalElectric(props) {
    return {
      boltCount: Number(props.ElectricBurstBoltCount ?? 3),
      boltRange: Number(props.ElectricBurstBoltRange ?? 5.0),
      numBounces: Number(props.ElectricBurstNumBounces ?? 2),
      bounceDamagePercent: Number(props.ElectricBurstBounceDamagePercent ?? 0.5),
      decayDelay: Number(props.ElectricBurstDecayDelay ?? 0.45),
      bounceDelay: Number(props.ElectricBurstBounceDelay ?? 0.15),
    };
  }

  // sub_7ca164 @ 0x7ca164: PlantFramework::vfunc_77 base weapon spawn offset
  clonePlantStateSnapshot() {
    return { x: 0, y: 0 };
  }

  // sub_11008d0 @ 0x11008d0: allocate LightningBolt instance descriptor
  allocateLightningBoltInstanceDescriptor() {
    return { expired: false };
  }

  // sub_8ae4cc @ 0x8ae4cc: attach bolt PopAnim asset descriptor
  resolveAeCcRegister(bolt, boltPam) {
    bolt.boltPam = String(boltPam || "");
    return bolt;
  }

  // sub_628058 @ 0x628058: attach bolt hit PopAnim asset descriptor
  setPositionAndInit(bolt, hitPam) {
    bolt.hitPam = String(hitPam || "");
    return bolt;
  }

  // sub_afea5c @ 0xafea5c: configure bolt clip name
  resolveConfigureBoltClip(bolt, clipName) {
    bolt.clip = String(clipName || "idle");
    return bolt;
  }

  // sub_5afa28 @ 0x5afa28: std::string assign/copy helper (SSO threshold 22 bytes)
  resolveAfaAssignCopy(value) {
    return String(value ?? "");
  }

  // sub_1101250 @ 0x1101250: bind start/middle bolt layer names
  bindStartMiddleBolt(bolt, startLayer, midLayer) {
    bolt.startLayer = this.resolveAfaAssignCopy(startLayer);
    bolt.midLayer = this.resolveAfaAssignCopy(midLayer);
    return bolt;
  }

  // sub_134d92c @ 0x134d92c: bind target weak pointer onto LightningBolt
  bindTargetPointerLightningBolt(bolt, target) {
    bolt.target = this.wrapWeakPtr(target);
    return bolt;
  }

  // sub_134e9c4 @ 0x134e9c4: finalize/activate LightningBolt handle
  resolveFinalizeActivateLightningBolt(bolt) {
    bolt.sourceTag = "electricitea";
    this._pfBoltHandle = bolt;
    return bolt;
  }

  // vfunc_36 @ 0xf8b3f8
  // Checks !sub_12718f0, ensures idle clip (0x9dc500) in state 4, and triggers sub_f89870(10) when sub_f8b47c is ready.
  updatePlantAbility(board, dt = 0, pProps = null, chillRate = 1.0) {
    if (!this.isincapacitated() && this._fwState === 4) {
      if (this.isAnimRigPlaying() && this.resolveCheckCurTimeTimeOfNextSpark(board)) {
        this.resolveTransitionElectriciTea(board, 10);
      }
    }
    // Return false so BoardUpdate 60FPS plant loop continues uninterrupted.
    return false;
  }

  // vfunc_40 @ 0xf8a040
  // Returns true (1) whenever PlantElectricitea is not currently in PlantFood state 11.
  isInstantOrSingleUsePlant() {
    const curState = Number(this._fwState ?? 4);
    const inPf = curState === 11 || Boolean(this.m_plant && Number(this.m_plant.pfTimer || 0) > 0);
    return inPf ? 0 : 1;
  }

  // vfunc_41 @ 0xf8a054
  // Enters PlantFood state 11, binds "onPlantfoodLoopedCallback" (0x68c408 / 0x1277aec / 0x14d90e4 / 0x14d90fc),
  // and runs the 60FPS multi-pulse POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK sequence when ctx is provided.
  activatePlantFood(board, ctx = null) {
    this._fwState = 11;
    this.createWeakPtrHandle();
    const loopDel = this.invokeDelegate(this.m_plant, "onPlantfoodLoopedCallback");
    this.resolveAecBindPlantFood(loopDel);
    if (!ctx) {
      return true;
    }
    const { LAWN_Y, CELL_H } = getApkShared();
    const { p, pam, rigApi, tierProps } = ctx;
    const stDurEt = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 9.0 / 30.0)
      : (9.0 / 30.0);
    const lpDurEt = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 10.0 / 30.0)
      : (10.0 / 30.0);
    const enDurEt = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 36.0 / 30.0)
      : (36.0 / 30.0);
    const playCntEt = Math.max(1, Number(tierProps.PlantFoodPlayCount || 5));
    const loopSpanEt = Math.max(
      playCntEt * lpDurEt,
      Number(tierProps.PlantFoodDurationSeconds || 0) > 0
        ? Number(tierProps.PlantFoodDurationSeconds) - stDurEt - enDurEt
        : 0,
      lpDurEt
    );
    p._pfClipSeq = [
      { clip: "plantfood_start", dur: stDurEt, loop: false },
      { clip: "plantfood_loop", dur: loopSpanEt, loop: true, oneLoopDur: lpDurEt },
      { clip: "plantfood_end", dur: enDurEt, loop: false },
    ];
    p.pfTimer = stDurEt + loopSpanEt + enDurEt;
    p.pfElapsed = 0;
    const pfDmgTotalEt = Number((p.actions && p.actions[2] && p.actions[2].Damage) || 950);
    const perPulseEt = pfDmgTotalEt / playCntEt;
    const lFlag = board._h2_condName(5) || "lightning";
    board._getPam("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK");
    for (let pi = 0; pi < playCntEt; pi++) {
      board.pendingAmbushActions.push({
        rem: stDurEt + (pi * loopSpanEt) / playCntEt,
        fn: () => {
          if (!board.plants.includes(p)) return;
          for (const z of board.zombies) {
            if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
            if (Math.abs(z.row - p.row) <= 2) {
              board._damageZombie(z, perPulseEt, true, [], false, {
                damageFlags: [lFlag, "bypass_shield", "plantfood_effect"],
              });
              board.splats.push({
                pam: "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK",
                clip: "animation",
                x: z.x,
                y: LAWN_Y + (z.row + 0.5) * CELL_H,
                scale: 0.9,
                elapsed: 0,
                dur: 0.55,
              });
            }
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xf8b298
  // Calls PlantFramework_vfunc_42_0x7c8cc4, resets m_timeOfNextSpark (sub_f8bfd0), destroys active bolt (sub_5d8abc -> sub_8aeb28),
  // clears PF target handle (sub_14d91c8), and returns to state 4.
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    const b = board || (this.m_plant && this.m_plant.m_board);
    const props = this.resolveResolveElectriciteaPropsPlant(b);
    const now = Number((b && b.simTime) || 0);
    this.m_timeOfNextSpark = now + Math.max(0.25, Number(props.AttackCooldown ?? this.m_plant?.fireRate ?? 3.5));
    if (this.resolveWeakPtr(this._pfBoltHandle)) {
      this._pfBoltHandle = this.releaseEffectHandle(this._pfBoltHandle);
    }
    this.assignWeakPtr(null);
    this._fwState = 4;
    return this._fwState;
  }

  // vfunc_77 @ 0xf8be8c
  // Fatal zombie bite hook: checks attacker RTTI Zombie (0xc36fe4) and lethal damage, resolves PlantElectriciteaSubSystem
  // (0xce4d8c / 0xc5ab9c / 0xaab864), triggers fatal electric burst (0xc5c3d8) using sub_f8bfd0 burst props, and runs base 0x7ca164.
  getWeaponSpawnOffset(attacker = null, damageAmount = 0) {
    const p = this.m_plant;
    const b = p && p.m_board;
    const zRtti = this.isZombieEntityInstance();
    const isZombieAttacker = Boolean(
      attacker &&
      ((typeof attacker.isKindOf === "function" && attacker.isKindOf(zRtti)) ||
        (Array.isArray(attacker.classChain) && attacker.classChain.includes(zRtti)) ||
        typeof attacker.hp === "number")
    );
    if (p && isZombieAttacker && Number(p.hp ?? 0) - Number(damageAmount || 0) <= 0) {
      const world = b || this.getActiveBoard();
      const subSys = this.resolveQuerySubsystemList(world);
      const props = this.resolveResolveElectriciteaPropsPlant(world);
      const burstDesc = this.resolveTriggerFatalElectric(props);
      this.resolveBoardSubsystem(subSys, burstDesc);
    }
    return this.clonePlantStateSnapshot();
  }

  // vfunc_86 @ 0xf8b6f8
  // Dispatches sub_f8b764 ambient electric spark bolts on the "use_action" PopAnim frame event.
  onPlantAnimEvent(board, animRig = null, eventName = "") {
    const ev = typeof animRig === "string" && !eventName ? animRig : eventName;
    if (String(ev || "") === "use_action") {
      return this.resolveFireBoltCountAmbient(board);
    }
    return 0;
  }

  // vfunc_96 @ 0xf8b694
  // Resets framework state to idle (4) when the "attack" animation clip finishes.
  syncPlantAnimRigClips(clipName = "") {
    if (String(clipName || "") === "attack") {
      this._fwState = 4;
      return true;
    }
    return false;
  }

  // vfunc_99 @ 0xf8a2b8
  // PlantFood loop callback ("onPlantfoodLoopedCallback"): validates/selects target (sub_f8aa70 / sub_f8b0bc),
  // spawns LightningBolt (0x11008d0 / 0x8ae4cc / 0x628058 / 0xafea5c / 0x5afa28 / 0x1101250 / 0x134d92c / 0x134e9c4),
  // deals PF arc damage (sub_f8acc8), and cleans up expired bolt handles (0x8aeb28 / 0x5d8abc / 0x14d90fc / 0x14d91c8).
  triggerBurstOrElectricArc(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!this.resolveValidateCurrentTarget(this._pfTargetZombie, b)) {
      if (this.resolveWeakPtr(this._pfBoltHandle)) {
        this._pfBoltHandle = this.releaseEffectHandle(this._pfBoltHandle);
      }
      this.assignWeakPtr(this.findElectriciteaTargetZombie(b));
    }
    if (!this._pfTargetZombie) return false;
    const bolt = this.allocateLightningBoltInstanceDescriptor();
    this.resolveAeCcRegister(bolt, "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT");
    this.setPositionAndInit(bolt, "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
    this.resolveConfigureBoltClip(bolt, "idle");
    this.bindStartMiddleBolt(bolt, "lightningreed_bolt_start_med", "lightningreed_bolt_middle_large");
    this.bindTargetPointerLightningBolt(bolt, this._pfTargetZombie);
    this.resolveFinalizeActivateLightningBolt(bolt);
    this.resolveApplyLoopLightning(b, this._pfTargetZombie);
    return true;
  }

  // vfunc_116 @ 0xf89fc8
  // Resets m_timeOfNextSpark from current board time plus sub_f8bfd0 AttackCooldown.
  resetAttackAndReloadState(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const props = this.resolveResolveElectriciteaPropsPlant(b);
    const now = Number((b && b.simTime) || 0);
    this.m_timeOfNextSpark = now + Math.max(0.25, Number(props.AttackCooldown ?? this.m_plant?.fireRate ?? 3.5));
    return this.m_timeOfNextSpark;
  }
}

RtClassRegistry.registerOopClass("PlantElectricitea", PlantElectricitea, "PlantFramework", PlantElectricitea.binaryMetadata);
export default PlantElectricitea;
