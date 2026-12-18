/**
 * ZombieCarnieMonkey.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieMonkey.
 * RTTI Inheritance: ZombieCarnieMonkey -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24171d8 (205 virtual slots)
 * Bound Solstice Entities: carnie_monkey
 */
import { ZombieChicken } from "./ZombieChicken.mjs";

function resolveMonkeyProps(zombie, board) {
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(zombie);
    if (zm && zm.props) return zm.props;
  }
  return (zombie && zombie.obb && zombie.obb.props && zombie.obb.props.objdata) || (zombie && zombie.rawProps) || {};
}

export class ZombieCarnieMonkey extends ZombieChicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24171d8",
    virtualSlotCount: 205,
    rttiChain: ["ZombieCarnieMonkey", "ZombieChicken", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_monkey"],
    referencedClipsAndEvents: ["Play_LightningReed_Electrocute_PF", "monkey_shock", "monkey_burn", "onAnimationDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieMonkey" });
  }

  // ZombieCarnieMonkey::vfunc_84 @ 0xbf583c
  getCritterReleaseFlag(board) {
    // sub_ae7ea4 (0xae7ea4 -> sub_db4d44 @ 0xdb4d44): resolves ZombieChickenProps and returns +0x250 AffectedBySliders
    // ZOMBIEPROPERTIES.json ZombieCarnieMonkeyDefault AffectedBySliders = true
    const props = resolveMonkeyProps(this, board || this.m_board);
    return props.AffectedBySliders !== undefined ? Boolean(props.AffectedBySliders) : false;
  }

  // ZombieCarnieMonkey::vfunc_135 @ 0xbf558c
  enterStateElectrocute(board) {
    const b = board || this.m_board || null;
    // Calls vfunc_172 (0xbf4dc0) to play monkey_shock on own ZombieAnimRig_Monkey, then sub_c420d0(this, 1) (0xc420d0)
    this.playElectrocuteEffect(b);
    this.zapDeath = true;
    this.ashDeath = false;
    this._monkeyDyingMarked = true;
    // ZombiePropertySheet +0x210 SoundOnElectrocute; fallback "Play_LightningReed_Electrocute_PF" via sub_10b0608 (0x10b0608)
    const props = resolveMonkeyProps(this, b);
    const shockSfx = String(props.SoundOnElectrocute || "Play_LightningReed_Electrocute_PF");
    if (b && typeof b._playSfx === "function" && shockSfx && !this._monkeyElectrocuteSfxPlayed) {
      this._monkeyElectrocuteSfxPlayed = true;
      b._playSfx(shockSfx);
    }
    return 0;
  }

  // ZombieCarnieMonkey::vfunc_136 @ 0xbf57cc
  updateStateElectrocute() {
    // 0xbf57cc: 4-byte single-instruction ret; monkey_shock completion is driven by onAnimationDone callback
  }

  // ZombieCarnieMonkey::vfunc_138 @ 0xbf5854
  enterStateAsh(board) {
    const b = board || this.m_board || null;
    // ZombiePropertySheet +0x1f8 SoundOnAsh: only plays via sub_10b0608 (0x10b0608) when non-empty
    const props = resolveMonkeyProps(this, b);
    const ashSfx = String(props.SoundOnAsh || "");
    if (b && typeof b._playSfx === "function" && ashSfx && !this._monkeyAshSfxPlayed) {
      this._monkeyAshSfxPlayed = true;
      b._playSfx(ashSfx);
    }
    // Calls vfunc_173 (0xbf51a8) to play monkey_burn on own ZombieAnimRig_Monkey, then sub_c420d0(this, 1) (0xc420d0)
    this.playAshDeathEffect(b);
    this.ashDeath = true;
    this.zapDeath = false;
    this._monkeyDyingMarked = true;
    return 0;
  }

  // ZombieCarnieMonkey::vfunc_139 @ 0xbf5a24
  updateStateAsh() {
    // 0xbf5a24: 4-byte single-instruction ret; monkey_burn completion is driven by onAnimationDone callback
  }

  // ZombieCarnieMonkey::vfunc_172 @ 0xbf4dc0
  playElectrocuteEffect(board) {
    // sub_6de754 (0x6de754) + sub_6fdddc (0x6fdddc, "onAnimationDone") -> sub_bf4f9c (0xbf4f9c): plays "monkey_shock" once, rig +0x24c = 6
    const b = board || this.m_board || null;
    this.zapDeath = true;
    this.ashDeath = false;
    this._monkeyDeathClip = "monkey_shock";
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("monkey_shock", "once", function onAnimationDone() {
        this._monkeyAnimDone = true;
        if (b && Array.isArray(b.zombies)) {
          const idx = b.zombies.indexOf(this);
          if (idx >= 0) b.zombies.splice(idx, 1);
        }
      });
    }
    return 1;
  }

  // ZombieCarnieMonkey::vfunc_173 @ 0xbf51a8
  playAshDeathEffect(board) {
    // sub_6de754 (0x6de754) + sub_6fdddc (0x6fdddc, "onAnimationDone") -> sub_bf5384 (0xbf5384): plays "monkey_burn" once, rig +0x24c = 6
    const b = board || this.m_board || null;
    this.ashDeath = true;
    this.zapDeath = false;
    this._monkeyDeathClip = "monkey_burn";
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("monkey_burn", "once", function onAnimationDone() {
        this._monkeyAnimDone = true;
        if (b && Array.isArray(b.zombies)) {
          const idx = b.zombies.indexOf(this);
          if (idx >= 0) b.zombies.splice(idx, 1);
        }
      });
    }
    return 1;
  }

  // ZombieCarnieMonkey::vfunc_185 @ 0xbf4c20
  onDeathCleanup(board) {
    // Overrides ZombieChicken::vfunc_185 (0xae7994) without calling vfunc_204 (0xae79e8, no feather_burst / Play_Bird_Explo).
    // sub_bf4cac (0xbf4cac -> sub_db51a0 @ 0xdb51a0) resolves ZombieCarnieMonkeyProps:
    // +0x254 PercentageChanceToDropCoin (50 in ZombieCarnieMonkeyDefault), +0x258 CoinType ("SilverCoin" -> coin_silver via sub_894668 @ 0x894668).
    const b = board || this.m_board || null;
    const props = resolveMonkeyProps(this, b);
    const coinChance = Number(props.PercentageChanceToDropCoin ?? 0);
    // sub_14a4318(0, 100) @ 0xbf4c50 uniform integer RNG roll compared via fcmp >= against ZOMBIEPROPERTIES.json ZombieCarnieMonkeyDefault PercentageChanceToDropCoin
    const roll = Math.floor(Math.random() * 100);
    if (coinChance > 0 && coinChance >= roll && b && typeof b._spawnLawnCoin === "function") {
      const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const lawnX = typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457;
      const lawnY = typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 185;
      const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
      const cellH = typeof shared.CELL_H === "number" ? shared.CELL_H : 117;
      const cols = typeof shared.COLS === "number" ? shared.COLS : 9;
      const rows = typeof shared.ROWS === "number" ? shared.ROWS : 5;
      const clampFn = typeof shared.clamp === "function" ? shared.clamp : (v, lo, hi) => Math.max(lo, Math.min(hi, v));
      const rowSafe = clampFn(Math.round(this.visualRow ?? this.row ?? 0), 0, rows - 1);
      const dropX = clampFn(Number(this.x) || lawnX, lawnX + 24, lawnX + cols * cellW - 22);
      const dropY = lawnY + (rowSafe + 0.5) * cellH;
      const rawCoinType = String(props.CoinType || "SilverCoin");
      b._spawnLawnCoin(dropX, dropY, 10, 0, rawCoinType);
      return 1;
    }
    return 0;
  }
}
