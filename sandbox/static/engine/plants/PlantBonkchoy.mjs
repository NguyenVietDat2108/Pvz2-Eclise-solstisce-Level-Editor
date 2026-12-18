/**
 * PlantBonkchoy.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBonkchoy.
 * RTTI Inheritance: PlantBonkchoy -> PlantFramework -> Sexy::RtObject
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BonkchoyProps {
  constructor(raw = null) {
    this.Damage = Number(raw?.Damage ?? 15);
    this.FinalPunchDamage = Number(raw?.FinalPunchDamage ?? 45);
    this.PlantfoodDamage = Number(raw?.PlantfoodDamage ?? 1500);
    this.Cooldown = Number(raw?.Cooldown ?? 0.25);
  }
}

export class PlantBonkchoy extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantBonkchoy", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bonkchoy"],
  });

  constructor(plant = null) {
    super(plant);
    this.u8_10 = 0; // facing left (0) / right (1)
    this.f32_14 = 0.0; // plant food end time
    this._bonkEventRegistered = false;
    this._props = new BonkchoyProps();
  }

  // sub_7c94b4 @ 0x7c94b4: PlantFramework::vfunc_12 base removal
  invokeBaseOnPlantRemoving() {
    if (typeof super.onPlantRemoving === "function") {
      return super.onPlantRemoving();
    }
    return 0;
  }

  // sub_abb938 @ 0xabb938: compute board render sort order layer
  resolveComputeBoardRender(baseLayer, row, offset) {
    return (Number(baseLayer) | 0) + (Number(row) | 0) * 1000 + (Number(offset) | 0);
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr validity check
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && (ref.hp == null || ref.hp > 0));
  }

  // sub_e2d5c0 @ 0xe2d5c0: set facing direction bit (u8_10) and query closest target in row
  resolveSetFacingDirection(facingLeft = 0, board = null) {
    this.u8_10 = Number(facingLeft) & 1;
    const row = Number(this.m_plant?.row ?? 0) | 0;
    if (typeof this.vfunc_22 === "function") {
      const found = this.vfunc_22(row, 0, 0);
      if (this.resolveWeakPtr(found)) return found;
    }
    return this.resolveSelectTargetZombie(board);
  }

  // sub_e2d688 @ 0xe2d688: select target zombie/grid item in melee trigger box
  resolveSelectTargetZombie(board = null) {
    const p = this.m_plant;
    const b = board || p?.board || null;
    if (!b || !Array.isArray(b.zombies)) return null;
    const rect = this.getWeaponActionTriggerRect(0, null);
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!this.resolveWeakPtr(z)) continue;
      if ((z.row | 0) !== (Number(p?.row ?? 0) | 0)) continue;
      const zx = Number(z.x ?? z.worldX ?? 0);
      if (zx >= rect.mX && zx <= rect.mX + rect.mWidth) return z;
    }
    return null;
  }

  // sub_e2d7f8 @ 0xe2d7f8: resolve punch impact damage (normal vs final uppercut)
  resolveResolvePunchImpact(isFinal = 0) {
    return (isFinal | 0) !== 0 ? this._props.FinalPunchDamage : this._props.Damage;
  }

  // sub_e2d910 @ 0xe2d910: apply melee damage and knockback flags to target
  resolveApplyMeleeDamage(target, dmg, flags = 0) {
    if (!target) return false;
    if (typeof target.takeDamage === "function") {
      target.takeDamage(dmg, flags);
    } else if (typeof target.hp === "number") {
      target.hp = Math.max(0, target.hp - dmg);
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: play Wwise audio event on AudioMgr
  playSoundEvent(plant, soundName) {
    const b = plant?.board || this.m_plant?.board || null;
    if (b && typeof b.playSound === "function") {
      b.playSound(soundName);
    }
    this._lastSoundEvent = soundName;
    return soundName;
  }

  // sub_783f8c @ 0x783f8c: resolve PlantAnimRig on plant
  resolvePlantAnimRigOnPlant(plant) {
    return plant?.animRig || null;
  }

  // sub_9dc500 @ 0x9dc500: check if PlantAnimRig is currently playing attack animation
  isAnimRigPlaying(rig) {
    return Boolean(rig && rig.isAttacking);
  }

  // sub_ce4d8c @ 0xce4d8c: active Board instance accessor
  getActiveBoard(board = null) {
    return board || this.m_plant?.board || globalThis.__solsticeBoard || null;
  }

  // sub_ab5ab4 @ 0xab5ab4: check if board state blocks melee acquisition (mask 3200 over state <= 11)
  resolveCheckBoardState(board) {
    const st = Number(board?.gameState ?? 0) | 0;
    return st >= 0 && st <= 11 && ((1 << st) & 3200) !== 0;
  }

  // sub_e2c5b8 @ 0xe2c5b8: acquire facing direction and trigger melee punch loop
  resolveAcquireFacingDirection(board = null) {
    const target = this.resolveSelectTargetZombie(board);
    if (!target) return false;
    const px = Number(this.m_plant?.x ?? 0);
    const tx = Number(target.x ?? target.worldX ?? 0);
    this.u8_10 = tx < px ? 1 : 0;
    if (this.m_plant) this.m_plant.state = 11;
    return true;
  }

  // sub_c36fe4 @ 0xc36fe4: RtClass descriptor resolver for Zombie
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_c56b90 @ 0xc56b90: zombie targetability filter mask check
  resolveZombieTargetabilityFilter(zombie, filterMask, _plant = null) {
    if (!zombie || zombie.dead || (zombie.hp != null && zombie.hp <= 0)) return true;
    return Boolean(Number(zombie.targetFilterFlags ?? 0) & (Number(filterMask) | 0));
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is in death/dying state
  isZombieDyingOrDead(zombie) {
    return Boolean(!zombie || zombie.dead || zombie.isDying || (zombie.hp != null && zombie.hp <= 0));
  }

  // sub_1272260 @ 0x1272260: check if plant is in Plant Food flurry window
  checkIfPlantIs(plant) {
    return Boolean(plant && (plant.pfTimer > 0 || (plant.state | 0) === 15));
  }

  // sub_86f340 @ 0x86f340: compute 3x3 AoE melee burst rect for Plant Food flurry
  resolveEntityFinderBoardQuery(plant) {
    const px = Number(plant?.x ?? (((plant?.col ?? 0) << 6) + 232));
    const py = Number(plant?.y ?? ((plant?.row ?? 0) * 76 + 160));
    return { mX: px - 96, mY: py - 76, mWidth: 192, mHeight: 228 };
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_7c9038 @ 0x7c9038: PlantFramework::vfunc_75 base trigger rect computation
  invokeBaseGetWeaponActionTriggerRect(actionIdx = 0, outRect = null) {
    if (typeof super.getWeaponActionTriggerRect === "function") {
      return super.getWeaponActionTriggerRect(actionIdx, outRect);
    }
    const p = this.m_plant;
    const px = Number(p?.x ?? (((p?.col ?? 0) << 6) + 232));
    const py = Number(p?.y ?? ((p?.row ?? 0) * 76 + 160));
    const rect = outRect || { mX: px, mY: py, mWidth: 128, mHeight: 76 };
    return rect;
  }

  // sub_96c4d8 @ 0x96c4d8: EventBus listener registration
  invokeSubscribe(bus, eventId, handler) {
    if (bus && typeof bus.addListener === "function") {
      bus.addListener(eventId, handler);
    }
    return true;
  }

  // sub_96cad4 @ 0x96cad4: EventBus listener unregistration
  invokeUnsubscribe(bus, handler) {
    if (bus && typeof bus.removeListener === "function") {
      bus.removeListener(handler);
    }
    return true;
  }

  // vfunc_7 @ 0xe2c3f8
  initPlantFramework() {
    this.u8_10 = 0;
    if (this.m_plant) {
      this.m_plant.state = 10;
    }
    return 0;
  }

  // vfunc_12 @ 0xe2ce90
  onPlantRemoving() {
    const isPfOrRaised = typeof this.vfunc_39 === "function" ? Boolean(this.vfunc_39()) : false;
    if (isPfOrRaised) {
      const row = Number(this.m_plant?.row ?? 0) | 0;
      return this.resolveComputeBoardRender(409000, row + 1, 2);
    }
    return this.invokeBaseOnPlantRemoving();
  }

  // vfunc_16 @ 0xe2cfb0
  setupPlantAnimRig(isFinalPunch = 0, board = null) {
    const b = this.getActiveBoard(board);
    const target = this.resolveSetFacingDirection(this.u8_10, b);
    if (!this.resolveWeakPtr(target)) {
      return false;
    }
    const dmg = this.resolveResolvePunchImpact(isFinalPunch);
    const flags = this.blocksPlantFoodActivation(0);
    this.resolveApplyMeleeDamage(target, dmg, flags);
    if ((isFinalPunch | 0) !== 0) {
      this.playSoundEvent(this.m_plant, "Play_Plant_BonkChoy_Impact_Final");
    } else {
      this.playSoundEvent(this.m_plant, "Play_Bonk");
    }
    return true;
  }

  // vfunc_36 @ 0xe2c534
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    const st = Number(p?.state ?? 10) | 0;
    if (st === 11 || st === 12) {
      const rig = this.resolvePlantAnimRigOnPlant(p);
      if (this.isAnimRigPlaying(rig)) {
        return true;
      }
      if (rig && typeof rig.playIdle === "function") {
        rig.playIdle();
      }
      if (p) p.state = 10;
      return false;
    }
    if (st === 10) {
      const b = this.getActiveBoard(board);
      if (!this.resolveCheckBoardState(b)) {
        return this.resolveAcquireFacingDirection(b);
      }
    }
    return false;
  }

  // vfunc_38 @ 0xe2c908
  fireAttack(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!this.checkIfPlantIs(p)) {
      return this.setupPlantAnimRig(0, b);
    }
    const flags = this.blocksPlantFoodActivation(1);
    const aoe = this.resolveEntityFinderBoardQuery(p);
    this.playSoundEvent(p, "Play_Plant_BonkChoy_Nitro");
    const zombieType = this.isZombieEntityInstance();
    const list = b && Array.isArray(b.zombies) ? b.zombies : [];
    let hitAny = false;
    for (let i = 0; i < list.length; i++) {
      const z = list[i];
      if (!zombieType || this.resolveZombieTargetabilityFilter(z, 8197, p) || this.isZombieDyingOrDead(z)) continue;
      const zx = Number(z.x ?? z.worldX ?? 0);
      const zy = Number(z.y ?? z.worldY ?? 0);
      if (zx >= aoe.mX && zx <= aoe.mX + aoe.mWidth && zy >= aoe.mY && zy <= aoe.mY + aoe.mHeight) {
        this.resolveApplyMeleeDamage(z, this._props.PlantfoodDamage, flags);
        hitAny = true;
      }
    }
    if (hitAny) {
      this.playSoundEvent(p, "Play_Plant_BonkChoy_Impact_Nitro");
    }
    return hitAny;
  }

  // vfunc_40 @ 0xe2cee4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe2ceec
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    if (p) p.state = 15;
    const rig = this.resolvePlantAnimRigOnPlant(p);
    const dur = rig && typeof rig.getPfDuration === "function" ? Number(rig.getPfDuration(0)) : 2.0;
    const curTime = Number(board?.time ?? globalThis.__solsticeTime ?? 0);
    this.f32_14 = curTime + dur;
    return dur;
  }

  // vfunc_42 @ 0xe2cf84
  onPlantFoodEnded(board = null) {
    const res = this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.state = 10;
    }
    return res;
  }

  // vfunc_58 @ 0xe2c8f0
  blocksPlantFoodActivation(isPlantFood = 0) {
    return (Number(isPlantFood) | 0) === 1 ? 0x400001000 : 0x400000000;
  }

  // vfunc_75 @ 0xe2dddc
  getWeaponActionTriggerRect(actionIdx = 0, outRect = null) {
    const rect = this.invokeBaseGetWeaponActionTriggerRect(actionIdx, outRect);
    if ((Number(actionIdx) | 0) === 0 && rect) {
      const halfW = Math.trunc(Number(rect.mWidth ?? 0) * 0.5);
      rect.mWidth = halfW;
      if ((this.u8_10 | 0) === 0) {
        rect.mX = Number(rect.mX ?? 0) + halfW;
      }
    }
    return rect;
  }

  // vfunc_107 @ 0xe2c40c
  onAttackCycleStart(bus = null) {
    const targetBus = bus || globalThis.__solsticeEventBus || null;
    this._bonkEventRegistered = this.invokeSubscribe(targetBus, 0x897bcc, this);
    return this._bonkEventRegistered;
  }

  // vfunc_108 @ 0xe2c518
  onAttackCycleComplete(bus = null) {
    const targetBus = bus || globalThis.__solsticeEventBus || null;
    this._bonkEventRegistered = false;
    return this.invokeUnsubscribe(targetBus, this);
  }

  // vfunc_110 @ 0xe2da18
  canTriggerAbilityNow(target = null) {
    if (target && typeof target.canFireWeaponAction === "function") {
      return Number(!target.canFireWeaponAction()) & 1;
    }
    if (target && typeof target.vfunc_76 === "function") {
      return (~(Number(target.vfunc_76()) | 0)) & 1;
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass?.("PlantBonkchoy", PlantBonkchoy);