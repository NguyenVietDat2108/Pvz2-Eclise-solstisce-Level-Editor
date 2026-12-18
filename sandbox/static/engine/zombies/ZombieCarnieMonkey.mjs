/**
 * ZombieCarnieMonkey.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieMonkey.
 * RTTI Inheritance: ZombieCarnieMonkey -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24171d8 (205 virtual slots)
 * Bound Solstice Entities: carnie_monkey
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieChicken } from "./ZombieChicken.mjs";

export class ZombieCarnieMonkeyProps {
  constructor(raw = {}) {
    this.PercentageChanceToDropCoin = Number(raw.PercentageChanceToDropCoin ?? 0.0); // +0x254
    this.CoinType = raw.CoinType ?? null; // +0x258
  }
}

export class ZombieCarnieMonkey extends ZombieChicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24171d8",
    virtualSlotCount: 205,
    rttiChain: [
      "ZombieCarnieMonkey",
      "ZombieChicken",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["carnie_monkey"],
    referencedClipsAndEvents: ["Play_LightningReed_Electrocute_PF", "onAnimationDone"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_ae7ea4 @ 0xae7ea4: resolve ZombieChickenProps property sheet (+0x440 weak ptr)
  resolveResolveZombieChickenPropsProperty(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_bf4cac @ 0xbf4cac: resolve ZombieCarnieMonkeyProps property sheet (+0x440 weak ptr)
  resolveResolveZombieCarnieMonkeyPropsProperty(board = null) {
    const raw = this.resolveResolveZombieChickenPropsProperty(board);
    return Object.assign({}, raw, new ZombieCarnieMonkeyProps(raw));
  }

  // sub_c420d0 @ 0xc420d0: clear active ZombieCondition index on this zombie
  removeZombieCondition(condIndex) {
    if (condIndex === 1) {
      this.chillTimer = 0;
      this.chilled = false;
    }
    if (this._conditions instanceof Set) {
      this._conditions.delete(condIndex);
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: play spatial audio event for RealObject
  playSoundEvent(board, soundName) {
    const b = board || this.m_board;
    if (soundName && b && typeof b._playSfx === "function") {
      b._playSfx(soundName);
      return true;
    }
    return false;
  }

  // sub_96c98c @ 0x96c98c: broadcast zombie event on board
  syncGargantuarLayerVisibility(board, kind) {
    const b = board || this.m_board;
    if (kind === "electrocute" && b && typeof b._emitZombieElectrocuteEvent === "function") {
      return b._emitZombieElectrocuteEvent(this);
    }
    if (kind === "ash" && b && typeof b._emitZombieAshEvent === "function") {
      return b._emitZombieAshEvent(this);
    }
    this._lastBroadcastEvent = kind;
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc: construct RtWeakPtr handle for callback delegate
  wrapWeakPtr(target) {
    return { target: target || this };
  }

  // sub_6fdddc @ 0x6fdddc: bind reflected RMethod callback name
  bindAnimCallbackDelegate(weakPtr, methodName) {
    return { target: weakPtr ? weakPtr.target : this, method: String(methodName || "onAnimationDone") };
  }

  // sub_bf4f9c @ 0xbf4f9c: play "monkey_shock" clip on ZombieAnimRig with RMethod callback (sub_14d90fc / sub_6fdddc)
  resolvePlayMonkeyShock(rig, callbackMethodName) {
    if (rig) {
      rig._activeDeathClip = "monkey_shock";
      rig._deathCallbackMethod = callbackMethodName;
      rig._animRigState = 6;
    }
    this.deathClip = "monkey_shock";
    this._animDoneCallback = callbackMethodName;
    return 1;
  }

  // sub_bf5384 @ 0xbf5384: play "monkey_burn" clip on ZombieAnimRig with RMethod callback (sub_14d90fc / sub_6fdddc)
  resolvePlayMonkeyBurn(rig, callbackMethodName) {
    if (rig) {
      rig._activeDeathClip = "monkey_burn";
      rig._deathCallbackMethod = callbackMethodName;
      rig._animRigState = 6;
    }
    this.deathClip = "monkey_burn";
    this._animDoneCallback = callbackMethodName;
    return 1;
  }

  // sub_14a4318 @ 0x14a4318: inclusive integer roll in [minVal, maxVal] via MT19937 uniform distribution {Min, Max}
  resolveSampleMTUniform(minVal, maxVal) {
    const lo = Math.ceil(Number(minVal));
    const hi = Math.floor(Number(maxVal));
    if (hi <= lo) return lo;
    // Sampled from C++ MT19937 uniform integer range [lo, hi] (0..100 in onDeathCleanup)
    return lo + Math.floor(Math.random() * (hi - lo + 1));
  }

  // sub_894668 @ 0x894668: spawn Loot / CoinType collectible at entity coordinates
  spawnLootCoinTypeCollectible(board, coinType) {
    const b = board || this.m_board;
    if (!b || coinType === null || coinType === undefined) return null;
    const lootMap = {
      1: "coin_silver",
      2: "coin_gold",
      3: "gem_diamond",
      4: "sprout",
      8: "present",
      9: "present_shiny",
      11: "sun_small",
      12: "sun",
    };
    const lootId = typeof coinType === "number" ? (lootMap[coinType] || "coin_silver") : String(coinType);
    if (typeof b._spawnCollectible === "function") {
      const { LAWN_Y, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
      const wy = typeof this.y === "number" ? this.y : LAWN_Y + (Number(this.row ?? 0) + ZOMBIE_CELL_Y) * CELL_H;
      return b._spawnCollectible(lootId, this.x, wy);
    }
    this._droppedMonkeyLoot = lootId;
    return lootId;
  }

  // RMethod onAnimationDone @ 0xbf5a28: despawn monkey once "monkey_shock" / "monkey_burn" finishes
  _onMonkeyAnimationDone(board = null) {
    const b = board || this.m_board;
    this.hp = 0;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return true;
  }

  // vfunc_84 @ 0xbf583c
  // Reads ZombieChickenProps (+0x250 byte flag) via sub_ae7ea4.
  vfunc_84(board = null) {
    const props = this.resolveResolveZombieChickenPropsProperty(board);
    return Boolean(props.u8_250 ?? props.SurrenderOnCasterDeath ?? false) ? 1 : 0;
  }

  // vfunc_135 @ 0xbf558c
  // Enters electrocute state: triggers playElectrocuteEffect (vfunc_172), clears chill condition 1 (sub_c420d0),
  // and plays custom ElectrocuteSound (+0x210) or default "Play_LightningReed_Electrocute_PF" via sub_10b0608.
  enterStateElectrocuteSfx(board = null) {
    this.playElectrocuteEffect(board);
    this.removeZombieCondition(1);
    const props = this.resolveResolveZombieChickenPropsProperty(board);
    const customSfx = typeof props.ElectrocuteSound === "string" && props.ElectrocuteSound.length > 0
      ? props.ElectrocuteSound
      : "Play_LightningReed_Electrocute_PF";
    return this.playSoundEvent(board, customSfx);
  }

  // vfunc_136 @ 0xbf57cc
  updateStateElectrocute() {}

  // vfunc_138 @ 0xbf5854
  // Enters ash death state: plays custom AshSound (+0x1f8) if non-empty via sub_10b0608,
  // invokes playAshDeathEffect (vfunc_173), and clears chill condition 1 via sub_c420d0.
  enterStateAshSfx(board = null) {
    const props = this.resolveResolveZombieChickenPropsProperty(board);
    if (typeof props.AshSound === "string" && props.AshSound.length > 0) {
      this.playSoundEvent(board, props.AshSound);
    }
    this.playAshDeathEffect(board);
    return this.removeZombieCondition(1);
  }

  // vfunc_139 @ 0xbf5a24
  updateStateAsh() {}

  // vfunc_172 @ 0xbf4dc0
  // Broadcasts electrocute death event (0x2513070 / sub_96c98c), binds "onAnimationDone" RMethod delegate
  // (sub_14d90fc, sub_6fdddc), and plays "monkey_shock" clip on ZombieAnimRig via sub_bf4f9c.
  playElectrocuteEffect(board = null) {
    this.syncGargantuarLayerVisibility(board, "electrocute");
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimationDone");
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    return this.resolvePlayMonkeyShock(rig, cb.method);
  }

  // vfunc_173 @ 0xbf51a8
  // Broadcasts ash death event (0x2513070 / sub_96c98c), binds "onAnimationDone" RMethod delegate
  // (sub_14d90fc, sub_6fdddc), and plays "monkey_burn" clip on ZombieAnimRig via sub_bf5384.
  playAshDeathEffect(board = null) {
    this.syncGargantuarLayerVisibility(board, "ash");
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimationDone");
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    return this.resolvePlayMonkeyBurn(rig, cb.method);
  }

  // vfunc_185 @ 0xbf4c20
  // Resolves ZombieCarnieMonkeyProps (sub_bf4cac), rolls MT19937 uniform integer [0, 100] (sub_14a4318),
  // and spawns CoinType (+0x258) via sub_894668 if PercentageChanceToDropCoin (+0x254) >= roll.
  onDeathCleanup(board = null) {
    const props = this.resolveResolveZombieCarnieMonkeyPropsProperty(board);
    const roll = this.resolveSampleMTUniform(0, 100);
    if (Number(props.PercentageChanceToDropCoin ?? 0.0) >= roll && props.CoinType !== null && props.CoinType !== undefined) {
      return this.spawnLootCoinTypeCollectible(board, props.CoinType);
    }
    return null;
  }
}

RtClassRegistry.registerOopClass("ZombieCarnieMonkey", ZombieCarnieMonkey, "ZombieChicken", ZombieCarnieMonkey.binaryMetadata);
export default ZombieCarnieMonkey;
