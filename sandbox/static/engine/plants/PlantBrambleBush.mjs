/**
 * PlantBrambleBush.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBrambleBush.
 * RTTI Inheritance: PlantBrambleBush -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2444810 (121 virtual slots)
 * Bound Solstice Entities: bramblebush
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BrambleBushProps {
  constructor() {
    this.TrapNumber = 3; // +0x1c4
    this.KnockbackDistance = 70.0; // +0x1c8
    this.KnockbackHeight = 120.0; // +0x1cc
    this.KnockbackTime = 0.5; // +0x1d0
    this.RetrapDelay = 1.0; // +0x1d4
    this.ZombieDragSpeed = 4.0; // +0x1d8
    this.ZombieTrapExcludelist = { ListType: "excludelist", List: [] }; // +0x1e0
    this.ZombieTrapUseExcludelist = { ListType: "excludelist", List: [] }; // +0x208
  }
}

export class PlantBrambleBush extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2444810",
    virtualSlotCount: 121,
    rttiChain: ["PlantBrambleBush", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bramblebush"],
    referencedClipsAndEvents: [
      "Play_Plant_Bramblebush_Attack_End",
      "Play_Plant_Bramblebush_Plantfood_End",
      "ATTACK_END",
      "onAnimStoppedCallback",
      "ATTACK_START",
      "ATTACK_LOOP",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_trapNumber = 3; // +0x10
    this.m_numberOfZombiesAttacked = 0; // +0x14
    this.m_draggedZombie = null; // +0x18
    this.m_refreshCycleTime = 0.0; // +0x20
    this.m_damageZombieTime = 0.0; // +0x24
    this.m_trappedZombies = []; // +0x28
  }

  // Helper sub_100f654 @ 0x100f654: resolve BrambleBushProps from m_plant->m_propertySheet
  resolveBrambleBushPropsPlantPropertySheet() {
    const p = this.m_plant;
    if (p && p.m_propertySheet && typeof p.m_propertySheet === "object") return p.m_propertySheet;
    if (p && p.tierProps && typeof p.tierProps === "object") return p.tierProps;
    if (!this._fallbackBrambleProps) {
      this._fallbackBrambleProps = new BrambleBushProps();
    }
    return this._fallbackBrambleProps;
  }

  // Helper sub_100fb34 @ 0x100fb34: update remaining trap count (+0x10) and sync rig layer count
  resolveFbUpdateRemaining(trapCount) {
    const nextCount = Number(trapCount) | 0;
    this.m_trapNumber = nextCount;
    if (this.m_plant) {
      this.m_plant.brambleTrapsRem = Math.max(0, nextCount);
      const rig = this.m_plant.m_animRig || null;
      if (rig) rig.m_trapNumber = nextCount;
    }
    return nextCount;
  }

  // Helper sub_96c4d8 @ 0x96c4d8: subscribe zombie death listener on MessageRouter
  invokeSubscribe(eventId, callback) {
    this._zombieRemovedListener = { eventId, callback };
    return true;
  }

  // Helper sub_abb938 @ 0xabb938: compute dynamic render sort order while trapping zombies
  resolveComputeDynamicRender(baseLayer, row, subOrder) {
    return (Number(baseLayer) | 0) + ((Number(row) | 0) * 10000) + (Number(subOrder) | 0);
  }

  // Helper sub_7c94b4 @ 0x7c94b4: PlantFramework::vfunc_12 base render layer sort calculation
  invokeBaseOnPlantRemoving() {
    if (typeof super.onPlantRemoving === "function") {
      return super.onPlantRemoving();
    }
    const p = this.m_plant;
    const isFg = Boolean(p && p.m_isForegroundLayer);
    const cat = Number(p?.m_renderLayerType ?? p?.renderLayerCategory ?? 2) | 0;
    let baseLayer = isFg ? 408000 : 402000;
    if (cat === 0) baseLayer = isFg ? 410000 : 404000;
    else if (cat === 1 || cat === 4) baseLayer = isFg ? 409000 : 403000;
    else if (cat === 2) baseLayer = isFg ? 408000 : 402000;
    else if (cat === 3) baseLayer = isFg ? 411000 : 405000;
    const row = Number(p?.row ?? 0);
    const posX = Number(p?.m_posX ?? p?.x ?? 0);
    return this.resolveComputeDynamicRender(baseLayer, row, Math.trunc(800.0 - posX));
  }

  // Helper sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation with default null Sexy_Delegate0s
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    const p = this.m_plant;
    if (p) {
      p.m_pfDelegates = { onStart: null, onLoop: null, onEnd: null };
      p.m_isPlantFoodActive = true;
      if (!(Number(p.pfTimer) > 0)) {
        const props = this.resolveBrambleBushPropsPlantPropertySheet();
        p.pfTimer = Math.max(1.0, Number(p.pfDuration || props?.PlantFoodDurationSeconds || 4.0));
        p.pfElapsed = 0;
      }
    }
    return true;
  }

  // Helper sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown on m_plant
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    const p = this.m_plant;
    if (p) {
      p.m_isPlantFoodActive = false;
      p.m_pfDelegates = null;
      p.pfTimer = 0;
      p.pfAnimClip = null;
    }
    return true;
  }

  // Helper sub_7c8e18 @ 0x7c8e18: PlantFramework::vfunc_81 base squish handler (spares invulnerable/PF plant, else destroys with 0x1000000000)
  invokeBaseIsPlantIncapacitated(crusherEntity = null) {
    if (typeof super.isPlantIncapacitated === "function") {
      return super.isPlantIncapacitated(crusherEntity);
    }
    const p = this.m_plant;
    if (p && (p.invulnerable || p.m_isPlantFoodActive || (p.pfTimer || 0) > 0)) {
      return true;
    }
    return this.destroyOwningPlant(p, 0x1000000000);
  }

  // Helper sub_100ef30 @ 0x100ef30: release condition/stun lock on all trapped zombies
  resolveEfReleaseCondition() {
    for (const z of this.m_trappedZombies) {
      if (z && typeof z === "object") {
        z._brambleTrapped = false;
      }
    }
    return this.m_trappedZombies.length;
  }

  // Helper sub_100ec00 @ 0x100ec00: clear m_trappedZombies vector and release handles
  resolveEcClearTrappedZombies() {
    for (const z of this.m_trappedZombies) {
      if (z && typeof z === "object") {
        z._brambleTrapped = false;
      }
    }
    this.m_trappedZombies.length = 0;
    this.m_draggedZombie = null;
    return 0;
  }

  // Helper sub_5c85d8 @ 0x5c85d8: resolve audio emitter handle from PlantAnimRig
  resolveAudioEmitterHandle() {
    return this.m_plant || this;
  }

  // Helper sub_a38a14 @ 0xa38a14: trigger Wwise sound event with optional delay
  resolveTriggerWwiseSound(board, eventName, _emitter, delay = 0.0) {
    const evt = String(eventName || "");
    if (!evt) return false;
    const activeBoard = board || (this.m_plant && this.m_plant.board) || null;
    if (activeBoard && typeof activeBoard._playSfx === "function" && delay <= 0.0) {
      activeBoard._playSfx(evt, this.m_plant?.col ?? 4);
      return true;
    }
    return false;
  }

  // Helper sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr handle is valid
  resolveWeakPtr(ptr) {
    return !!(ptr && !ptr.dead);
  }

  // Helper sub_127c2c0 @ 0x127c2c0: check if plant has incapacitating status condition
  checkIfPlantHas(plant) {
    return !!(plant && (plant.asleep || plant.stunned || plant.frozen || plant.incapacitated));
  }

  // Helper sub_100f8fc @ 0x100f8fc: transition Plant state (+0x9c) between ready (4) and attacking (10)
  resolveFcTransitionPlant(nextState) {
    const st = Number(nextState) | 0;
    if (this.m_plant) {
      this.m_plant.m_state = st;
      if (st === 10 && this.m_plant.m_animRig) {
        const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
        this.playSinglePopAnimMarker(this.m_plant.m_animRig, "ATTACK_START", 0, cb);
      }
    }
    return st;
  }

  // Helper sub_10100dc @ 0x10100dc: add zombie to m_trappedZombies and schedule RetrapDelay
  resolveDcAddZombie(zombie, curTime = 0.0) {
    if (!this.resolveWeakPtr(zombie)) return false;
    if (!this.m_trappedZombies.includes(zombie)) {
      this.m_trappedZombies.push(zombie);
    }
    zombie._brambleTrapped = true;
    this.m_draggedZombie = zombie;
    const props = this.resolveBrambleBushPropsPlantPropertySheet();
    this.m_refreshCycleTime = Number(curTime) + Number(props?.RetrapDelay ?? 1.0);
    return true;
  }

  // Helper sub_1010250 @ 0x1010250: drag trapped zombie toward plant center X at ZombieDragSpeed * 64.0
  resolveDragTrappedZombie(zombie, dt = 0.016) {
    if (!this.resolveWeakPtr(zombie) || !this.m_plant) return false;
    const props = this.resolveBrambleBushPropsPlantPropertySheet();
    const dragSpeed = Number(props?.ZombieDragSpeed ?? 4.0) * 64.0;
    const targetX = Number(this.m_plant.m_posX ?? this.m_plant.x ?? 0);
    const curX = Number(zombie.m_posX ?? zombie.x ?? targetX);
    const dir = curX > targetX ? -1.0 : 1.0;
    const nextX = curX + dir * dragSpeed * Number(dt || 0.016);
    const clampedX = (dir < 0 && nextX < targetX) || (dir > 0 && nextX > targetX) ? targetX : nextX;
    zombie.m_posX = clampedX;
    // MT19937 uniform jitter [-10.0, 0.0] on Z offset when pinned at center (sub_14ceebc)
    if (clampedX === targetX) {
      zombie.m_posZ = -(Math.random() * 10.0);
    }
    return true;
  }

  // Helper sub_1010754 @ 0x1010754: apply periodic bramble thorn damage to trapped zombies and expire when traps=0
  applyPeriodicBrambleThorn(curTime = 0.0) {
    const props = this.resolveBrambleBushPropsPlantPropertySheet();
    const isPf = typeof this.isPlantFoodActive === "function" ? !!this.isPlantFoodActive() : !!(this.m_plant && this.m_plant.pfTimer > 0);
    if (curTime >= this.m_damageZombieTime) {
      const dmg = isPf ? 80 : 20;
      for (const z of this.m_trappedZombies) {
        if (z && !z.dead && typeof z.hp === "number") {
          z.hp = Math.max(0, z.hp - dmg);
          if (z.hp <= 0) z.dead = true;
        }
      }
      this.m_damageZombieTime = curTime + Number(props?.DamageInterval ?? 0.5);
    }
    this.m_trappedZombies = this.m_trappedZombies.filter((z) => this.resolveWeakPtr(z));
    if (this.m_trappedZombies.length === 0 && this.m_trapNumber <= 0) {
      this.destroyOwningPlant(this.m_plant, 0x800000000);
    }
    return this.m_trappedZombies.length;
  }

  // Helper sub_1273244 @ 0x1273244: destroy exhausted or squished plant
  destroyOwningPlant(plant, flags) {
    if (plant) {
      plant._expiredFlags = flags;
      if ((this.m_trapNumber <= 0 && this.m_trappedZombies.length === 0) || flags === 0x1000000000) {
        plant.hp = 0;
        plant.dead = true;
      }
    }
    return true;
  }

  // Helper sub_1366e28 @ 0x1366e28: evaluate ClassRestrictionSet (ZombieTrapUseExcludelist +0x208)
  evaluateClassRestrictionSetZombieTrapUseExcludelist(restrictionSet, zombie) {
    if (!zombie) return false;
    const list = Array.isArray(restrictionSet?.List) ? restrictionSet.List : [];
    const listType = String(restrictionSet?.ListType || "excludelist").toLowerCase();
    const matched = list.some((cls) => zombie.rttiName === cls || (typeof zombie.isType === "function" && zombie.isType(cls)));
    return listType === "includelist" ? matched : !matched;
  }

  // Helper sub_1366d8c @ 0x1366d8c: check if zombie matches ZombieTrapExcludelist (+0x1e0)
  checkIfZombieMatches(restrictionSet, zombie) {
    return !this.evaluateClassRestrictionSetZombieTrapUseExcludelist(restrictionSet, zombie);
  }

  // Helper sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr
  wrapWeakPtr(target) {
    return target || this;
  }

  // Helper sub_6fdddc @ 0x6fdddc: create RMethod delegate callback
  bindAnimCallbackDelegate(weakSelf, methodName) {
    const selfRef = weakSelf || this;
    return { target: selfRef, methodName: String(methodName || "") };
  }

  // Helper sub_ae3d18 @ 0xae3d18: create 3-arg PopAnim stopped delegate
  resolveCreateArgPopAnim(weakSelf, methodName) {
    return this.bindAnimCallbackDelegate(weakSelf, methodName);
  }

  // Helper sub_9dbdb8 @ 0x9dbdb8: play single PopAnim marker clip with callback
  playSinglePopAnimMarker(rig, clipName, loopMode, callback) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip(clipName, loopMode, callback);
    }
    return clipName;
  }

  // Helper sub_9dbfb0 @ 0x9dbfb0: play looping PopAnim marker clip with callback
  playLoopingPopAnimMarker(rig, clipName, loopMode, callback) {
    if (rig && typeof rig.playLoopClip === "function") {
      return rig.playLoopClip(clipName, loopMode, callback);
    }
    return clipName;
  }

  // Helper sub_1010bb4 @ 0x1010bb4: pull nearest eligible zombie on row into trap during Plant Food
  resolveBbPullNearest(board = null) {
    const activeBoard = board || (this.m_plant && this.m_plant.board) || null;
    if (!activeBoard || !Array.isArray(activeBoard.zombies) || !this.m_plant) return null;
    const row = this.m_plant.row;
    const cand = activeBoard.zombies
      .filter((z) => z && !z.dead && z.row === row && this.canTriggerAbilityNow(z) && !this.m_trappedZombies.includes(z))
      .sort((a, b) => Math.abs((a.x ?? 0) - (this.m_plant.x ?? 0)) - Math.abs((b.x ?? 0) - (this.m_plant.x ?? 0)))[0];
    if (cand) {
      this.resolveDcAddZombie(cand, activeBoard.gameTime ?? 0);
      this.resolveFbUpdateRemaining(this.m_trapNumber + 1);
    }
    return cand || null;
  }

  // Helper sub_c36fe4 @ 0xc36fe4: RTTI check for Zombie base class
  isZombieEntityInstance(entity) {
    return !!(entity && (entity.isZombie || entity.rttiName || typeof entity.hp === "number"));
  }

  // Helper sub_bc1444 @ 0xbc1444: RTTI check for ZombiePirateBarrel
  resolveRTTICheckZombiePirateBarrel(entity) {
    if (!entity) return false;
    return !!(
      entity.isBarrel ||
      entity.type === "pirate_barrel" ||
      (typeof entity.isType === "function" && entity.isType("ZombiePirateBarrel"))
    );
  }

  // Helper sub_c3e730 @ 0xc3e730: crush/break Pirate Barrel against Bramble Bush
  resolveCrushBreakPirate(barrel, plant) {
    if (barrel) {
      barrel._brokenByPlant = plant || this.m_plant;
      barrel.hp = 0;
      barrel.dead = true;
    }
    return true;
  }

  // Helper sub_c3e204 @ 0xc3e204: check if zombie is dying / dead
  isZombieDyingOrDead(zombie) {
    return !!(zombie && (zombie.dead || zombie.dying));
  }

  // Helper sub_c3e8cc @ 0xc3e8cc: check if zombie is targetable on board
  resolveCheckZombieTargetable(zombie) {
    return !!(zombie && !zombie.dead && !zombie.isUnderDancerPiano);
  }

  // Helper sub_c4d588 @ 0xc4d588: check if zombie is immune to ground traps (flying / invincible)
  resolveCheckZombieImmune(zombie) {
    return !!(zombie && (zombie.isFlying || zombie.invulnerable));
  }

  onAnimStoppedCallback(animName = "") {
    return this.syncPlantAnimRigClips(animName);
  }

  // vfunc_7 @ 0x100f7b0
  initPlantFramework(board = null) {
    const props = this.resolveBrambleBushPropsPlantPropertySheet();
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    this.resolveFbUpdateRemaining(Number(props?.TrapNumber ?? 3));
    this.m_numberOfZombiesAttacked = 0;
    this.m_refreshCycleTime = 0.0;
    this.m_damageZombieTime = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    return this.invokeSubscribe(0xc35750, (z) => {
      const idx = this.m_trappedZombies.indexOf(z);
      if (idx >= 0) this.m_trappedZombies.splice(idx, 1);
    });
  }

  // vfunc_12 @ 0x1010974
  onPlantRemoving() {
    if (this.m_trappedZombies.length === 0) {
      return this.invokeBaseOnPlantRemoving();
    }
    const row = Number(this.m_plant?.row ?? 0);
    const posX = Number(this.m_plant?.m_posX ?? this.m_plant?.x ?? 0);
    return this.resolveComputeDynamicRender(409000, row, Math.trunc(800.0 - posX));
  }

  // vfunc_31 @ 0x100ecec
  stopPlantLoopingAudio(board = null) {
    this.resolveEfReleaseCondition();
    this.resolveEcClearTrappedZombies();
    const emitter = this.resolveAudioEmitterHandle();
    this.resolveTriggerWwiseSound(board, "Play_Plant_Bramblebush_Attack_End", emitter, 0.0);
    return this.resolveTriggerWwiseSound(board, "Play_Plant_Bramblebush_Plantfood_End", emitter, 0.0);
  }

  // vfunc_36 @ 0x100fc4c
  updatePlantAbility(board, dt, _pProps, chillRate) {
    if (typeof chillRate === "number") {
      return false;
    }
    const p = this.m_plant;
    if (!p) return false;
    const state = Number(p.m_state ?? 4);
    const curTime = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;

    if (state === 11) {
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
      this.playSinglePopAnimMarker(p.m_animRig, "ATTACK_END", 0, cb);
      p.m_state = 4;
      return false;
    }

    if (state === 10) {
      if (this.m_trappedZombies.length === 0) {
        p.m_state = 11;
        return false;
      }
      for (const z of this.m_trappedZombies) {
        this.resolveDragTrappedZombie(z, dt);
      }
      this.applyPeriodicBrambleThorn(curTime);
      return false;
    }

    if (state === 4 && this.resolveWeakPtr(p) && !this.checkIfPlantHas(p)) {
      this.resolveEcClearTrappedZombies();
      if (this.m_trapNumber === 0) {
        this.destroyOwningPlant(p, 0x800000000);
        return false;
      }
      if (this.m_trapNumber >= 1 && board && Array.isArray(board.zombies)) {
        const target = board.zombies.find((z) => z && z.row === p.row && this.canTriggerAbilityNow(z));
        if (target && this.resolveWeakPtr(target)) {
          this.resolveDcAddZombie(target, curTime);
          this.resolveFcTransitionPlant(10);
          const props = this.resolveBrambleBushPropsPlantPropertySheet();
          if (this.evaluateClassRestrictionSetZombieTrapUseExcludelist(props?.ZombieTrapUseExcludelist, target)) {
            this.resolveFbUpdateRemaining(this.m_trapNumber - 1);
          }
        }
      }
    }
    return false;
  }

  // vfunc_40 @ 0x1010ef8
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0x1010b64
  activatePlantFood(board, ctx) {
    if (ctx) {
      const { p, pam, rigApi, tierProps } = ctx;
      p.hp = p.maxHp;
      p.brambleTrapsRem = Math.max(1, Number(tierProps.TrapNumber || 3));
      this.resolveFbUpdateRemaining(p.brambleTrapsRem);
      const stDurBb = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_start", 13.0 / 30.0)
        : 0;
      const oneLoopBb = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_loop", 16.0 / 30.0)
        : (16.0 / 30.0);
      const endDurBb = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_end", 16.0 / 30.0)
        : 0;
      const pfDurBb = Math.max(1.0, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 4.0));
      if (stDurBb > 0 && endDurBb > 0) {
        p._pfClipSeq = [
          { clip: "plantfood_start", dur: stDurBb, loop: false },
          { clip: "plantfood_loop", dur: pfDurBb, loop: true, oneLoopDur: oneLoopBb },
          { clip: "plantfood_end", dur: endDurBb, loop: false },
        ];
        p.pfTimer = stDurBb + pfDurBb + endDurBb;
      } else {
        p.pfTimer = pfDurBb;
        p.pfAnimClip = (pam && pam.clips && pam.clips.plantfood_loop) ? "plantfood_loop" : "plantfood";
      }
      p.pfElapsed = 0;
      return;
    }

    this.resolveBbPullNearest(board);
    const props = this.resolveBrambleBushPropsPlantPropertySheet();
    this.resolveFbUpdateRemaining(Number(props?.TrapNumber ?? 3));
    if (this.m_trappedZombies.length > 0) {
      this.resolveFcTransitionPlant(10);
    }
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0x1010e8c
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_state = 4;
      const rig = this.m_plant.m_animRig || null;
      if (this.m_trappedZombies.length === 0 && rig) {
        if (typeof rig.vfunc_33 === "function") rig.vfunc_33();
        else if (typeof rig.playIdle === "function") rig.playIdle();
      }
      if (rig && rig.m_animPlayMode !== 1) {
        rig.m_pendingResetFlag = 1;
      }
    }
    return true;
  }

  // vfunc_64 @ 0x10117e4
  vfunc_64() {
    if (this.m_trappedZombies.length === 0) {
      return (this.m_plant?.m_state ?? 4) !== 4;
    }
    return true;
  }

  // vfunc_76 @ 0x1027e60
  canFireWeaponAction() {
    return false;
  }

  // vfunc_81 @ 0x1011080
  isPlantIncapacitated(crusherEntity = null) {
    if (crusherEntity && this.isZombieEntityInstance(crusherEntity) && this.resolveRTTICheckZombiePirateBarrel(crusherEntity)) {
      this.resolveCrushBreakPirate(crusherEntity, this.m_plant);
      this.resolveFbUpdateRemaining(this.m_trapNumber - 1);
      if (this.m_trappedZombies.length === 0 && this.m_trapNumber === 0) {
        this.destroyOwningPlant(this.m_plant, 0x800000000);
      }
      if (this.m_trapNumber > 0) {
        return false;
      }
    }
    return this.invokeBaseIsPlantIncapacitated(crusherEntity);
  }

  // vfunc_92 @ 0x1011a2c
  onShadowOrNetworkPowered() {
    this.resolveEfReleaseCondition();
    return this.resolveEcClearTrappedZombies();
  }

  // vfunc_94 @ 0x100efd4
  vfunc_94() {
    this.resolveEfReleaseCondition();
    return this.resolveEcClearTrappedZombies();
  }

  // vfunc_96 @ 0x101180c
  syncPlantAnimRigClips(clipName = "") {
    if (String(clipName || "") === "ATTACK_START") {
      const rig = this.m_plant?.m_animRig || null;
      const weakSelf = this.wrapWeakPtr(this);
      const cb = this.resolveCreateArgPopAnim(weakSelf, "onAnimStoppedCallback");
      return this.playLoopingPopAnimMarker(rig, "ATTACK_LOOP", 0, cb);
    }
    return null;
  }

  // vfunc_104 @ 0x10117dc
  vfunc_104() {
    return true;
  }

  // vfunc_110 @ 0x1010f00
  canTriggerAbilityNow(zombie = null) {
    if (!zombie || this.isZombieDyingOrDead(zombie) || !this.resolveCheckZombieTargetable(zombie)) {
      return false;
    }
    const plantHypno = !!(this.m_plant && this.m_plant.hypnotized);
    const zombieHypno = !!zombie.hypnotized;
    if (plantHypno === zombieHypno) {
      return false;
    }
    if (this.resolveCheckZombieImmune(zombie)) {
      return false;
    }
    const props = this.resolveBrambleBushPropsPlantPropertySheet();
    const excluded = this.checkIfZombieMatches(props?.ZombieTrapExcludelist, zombie);
    return !excluded;
  }
}

RtClassRegistry.registerOopClass("PlantBrambleBush", PlantBrambleBush, "PlantFramework", PlantBrambleBush.binaryMetadata);
export default PlantBrambleBush;
