/**
 * ZombieModernNewspaper.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernNewspaper.
 * RTTI Inheritance: ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f47c8 (207 virtual slots)
 * State Machine Registration: sub_bbdab8 (0xbbdab8) registers state 16 MNZS_NEWSPAPER_BecomeEnraged (slots 204, 205, 206).
 * Bound Solstice Entities: modern_newspaper, modern_newspaper_armor1, modern_newspaper_armor2, iz_newspaper, beghoulednt_newspaper, newspaper_veteran, modern_newspaper_template, modern_newspaper_armor1_template, modern_newspaper_armor2_template
 */
import { Zombie, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_BECOME_ENRAGED = ZOMBIE_STATE.FIRST_CLASS_STATE; // 16: MNZS_NEWSPAPER_BecomeEnraged (sub_bbdab8 @ 0xbbdab8)
const NEWSPAPER_DEFEAT_CLIP = "newspaper_defeat"; // sub_bbe720 (0xbbe720): 42 frames @ 30 fps = 1.400 s
const NEWSPAPER_DEFEAT_FALLBACK_SEC = 42.0 / 30.0; // POPANIM_ZOMBIE_ZOMBIE_MODERN_NEWSPAPER newspaper_defeat 42f @ 30fps
const HEALTH_SETUP_MODE = 14; // sub_c3c270 (0xc3c270) called with mode 14 by setupFromProps (0xbbe418)

// sub_bbe458 (0xbbe458) & sub_bbd6a4 (0xbbd6a4) / 0xbbd78c: resolve ZombieModernNewspaperProps from zombie +0x440
function resolveNewspaperProps(zombie, board, propsOverride) {
  if (propsOverride && typeof propsOverride === "object") return propsOverride;
  const b = board || zombie.m_board || null;
  if (b && typeof b._h4_getZombieMeta === "function") {
    const zm = b._h4_getZombieMeta(zombie);
    if (zm && zm.props) return zm.props;
  }
  if (typeof zombie.cppProps === "function") {
    const cp = zombie.cppProps();
    if (cp && typeof cp === "object") return cp;
  }
  if (zombie.obb && zombie.obb.props && zombie.obb.props.objdata) {
    return zombie.obb.props.objdata;
  }
  return zombie.rawProps || {};
}

// sub_c3fea4 (0xc3fea4): returns ((armorProps->m_armorFlags >> 3) & 1), testing bit 3 (passdamage)
function isPassDamageArmor(armor) {
  if (!armor) return false;
  if (armor.passdamage || armor.isPassDamageCover) return true;
  if (Array.isArray(armor.flags) && armor.flags.includes("passdamage")) return true;
  return false;
}

// sub_c3fd1c (0xc3fd1c): sums current HP (+0x28) across active armors (+0x218..+0x220) where sub_c3fea4 == 0
function sumNonPassDamageArmorHp(zombie) {
  if (Array.isArray(zombie.armors) && zombie.armors.length > 0) {
    let sum = 0;
    for (let i = 0; i < zombie.armors.length; i++) {
      const ar = zombie.armors[i];
      if (!ar || ar.broken || ar.dropped || ar.invincible) continue;
      if (isPassDamageArmor(ar)) continue;
      const hp = Number(ar.hp);
      if (Number.isFinite(hp) && hp > 0) sum += hp;
    }
    return sum;
  }
  const pool = Number(zombie.armorHp);
  return !zombie.invincible && Number.isFinite(pool) && pool > 0 ? pool : 0;
}

// Resolve ArmorType string from runtime armor record (ARMORTYPES.json NewspaperDefault ArmorType = "Newspaper")
function extractDroppedArmorType(zombie, ar) {
  if (typeof ar === "string") return ar;
  if (!ar || typeof ar !== "object") return "";
  const direct =
    ar.armorType ||
    ar.ArmorType ||
    (ar.props && (ar.props.ArmorType || ar.props.armorType)) ||
    (ar.spec && (ar.spec.armorType || ar.spec.ArmorType));
  if (typeof direct === "string" && direct.length > 0) return direct;
  if (ar.isNewspaperSheet) return "Newspaper";
  if (Array.isArray(ar.layers) && ar.layers.some((ly) => String(ly || "").toLowerCase().includes("newspaper"))) {
    return "Newspaper";
  }
  if (zombie && zombie.isNewspaper && !zombie.isHelpdesk && !ar.helm && !isPassDamageArmor(ar)) {
    return "Newspaper";
  }
  return "";
}

// RMethod callback onDiscardNewspaperComplete @ 0xbbe90c (registered in sub_bbdd38 @ 0xbbdd38):
// finishes state 16 MNZS_NEWSPAPER_BecomeEnraged after newspaper_defeat (42f), reads ZombieModernNewspaperProps (0xbbe458),
// plays Play_Zomb_Modern_Newspaper_Speedup_Start, activates enraged speed/eat scales, and resumes locomotion.
function completeDiscardNewspaperOnCore(zombie, board) {
  const b = board || zombie.m_board || null;
  const props = resolveNewspaperProps(zombie, b, null);
  const rawSpeedScale = Number(props.EnragedSpeedScale);
  const rawDpsScale = Number(props.EnragedDpsScale ?? props.EnragedDamageScale);
  zombie.enragedSpeedScale = Number.isFinite(rawSpeedScale) ? rawSpeedScale : 4.0;
  zombie.enragedDpsScale = Number.isFinite(rawDpsScale) ? rawDpsScale : 2.5;
  zombie.enragedDamageScale = zombie.enragedDpsScale;
  zombie.enraged = true;
  if (typeof zombie.exitStateDiscardNewspaper === "function") {
    zombie.exitStateDiscardNewspaper(b);
  } else {
    zombie._newspaperEnraging = false;
    zombie._newspaperInDiscardState = false;
  }
  if (b && typeof b._playSfx === "function" && !zombie._playedSpeedupStartSfx) {
    zombie._playedSpeedupStartSfx = true;
    const lawnX = Number(b.LAWN_X) || 0;
    const cellW = Number(b.CELL_W) || 1;
    const colPos = typeof zombie.x === "number" && cellW > 0 ? (zombie.x - lawnX) / cellW : undefined;
    b._playSfx("Play_Zomb_Modern_Newspaper_Speedup_Start", colPos);
  }
  if (typeof zombie.cppStopAnim === "function") {
    zombie.cppStopAnim();
  }
  zombie.m_cppState = zombie.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
  zombie.m_cppStateTime = 0;
}

export class ZombieModernNewspaper extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f47c8",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieModernNewspaper",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "modern_newspaper",
      "modern_newspaper_armor1",
      "modern_newspaper_armor2",
      "iz_newspaper",
      "beghoulednt_newspaper",
      "newspaper_veteran",
      "modern_newspaper_template",
      "modern_newspaper_armor1_template",
      "modern_newspaper_armor2_template",
    ],
    referencedClipsAndEvents: [
      "Newspaper",
      "newspaper_defeat",
      "onDiscardNewspaperComplete",
      "Play_Zomb_Modern_Newspaper_Speedup_Start",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernNewspaper" });
    this.initObject(null);
  }

  // ZombieModernNewspaper::vfunc_7 @ 0xbbe414
  initObject(board = null) {
    // Delegates to Zombie::vfunc_7 (0xc3c6d8) and initializes Newspaper state and ZombieAnimRig_Newspaper::vfunc_21 (0xbbf460) u8_298 = 1
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.newspaperLost = Boolean(this.newspaperLost);
    this.enraged = Boolean(this.enraged);
    this._newspaperEnraging = Boolean(this._newspaperEnraging);
    this._newspaperInDiscardState = Boolean(this._newspaperInDiscardState);
    this._newspaperDiscardElapsed = Number(this._newspaperDiscardElapsed) || 0;
    this._newspaperDiscardDuration = Number(this._newspaperDiscardDuration) || 0;
    if (typeof this.m_cppState !== "number") {
      this.m_cppState = ZOMBIE_STATE.WALK;
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_hasNewspaper = !this.newspaperLost && !this.enraged;
    }
    return this;
  }

  // ZombieModernNewspaper::vfunc_54 @ 0xbbea44
  getArmorDamageMultiplier() {
    // C++ 0xbbea44: calls sub_c3fd1c(this) (non-passdamage armor HP sum) and returns (int32_t)(this->f32_178 + armorHpSum)
    const bodyHp = Math.max(0, Number(this.hp) || 0);
    const activeArmorHp = sumNonPassDamageArmorHp(this);
    return Math.trunc(bodyHp + activeArmorHp);
  }

  // ZombieModernNewspaper::vfunc_115 @ 0xbbe3a4
  onArmorDropped(boardOrArmor = null, armorOrType = null) {
    // C++ 0xbbe3a4: checks ArmorType == "Newspaper" (length 9) and calls sub_c3d428(this, 16, 0) -> MNZS_NEWSPAPER_BecomeEnraged.
    // Solstice 1.0.1 NewspaperConeDefault & NewspaperBucketDefault share ArmorType "Newspaper" with "helm" in ArmorFlags;
    // only losing the held non-helm newspaper triggers state 16, while ZombieZCorpHelpdesk handles its own laptop throw.
    if (this.isHelpdesk || this.enraged || this._newspaperEnraging) return 0;

    let board = this.m_board || null;
    let ar = null;
    let armorType = "";
    if (typeof armorOrType === "string") {
      ar = boardOrArmor;
      armorType = armorOrType;
    } else {
      board = (boardOrArmor && typeof boardOrArmor === "object" && Array.isArray(boardOrArmor.zombies))
        ? boardOrArmor
        : (this.m_board || null);
      ar = armorOrType;
      armorType = extractDroppedArmorType(this, ar);
    }

    if (ar && typeof ar === "object" && ar.helm) return 0;
    if (armorType.length !== 9 || armorType !== "Newspaper") return 0;

    if (!this._newspaperPropsSetup) {
      this.initObject(board);
      this.setupFromProps(board, null);
    }
    this._effectiveHitpoints = this.getArmorDamageMultiplier();
    this.m_cppState = STATE_BECOME_ENRAGED;
    this.m_cppStateTime = 0;
    this.enterStateDiscardNewspaper(board, Boolean(ar && ar.burnedByFire));
    return 1;
  }

  // ZombieModernNewspaper::vfunc_169 @ 0xbbe418
  setupFromProps(board = null, zPropsOverride = null) {
    // C++ 0xbbe418: props = sub_bbe458(this); sub_c3c270(this, 14, props->Hitpoints); Zombie_GetAnimRig_0x6de754(this)->vfunc_53()
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const props = resolveNewspaperProps(this, board, zPropsOverride);
    const propHitpoints = Number(props.Hitpoints);
    this._cppHealthSetupMode = HEALTH_SETUP_MODE;
    if (Number.isFinite(propHitpoints) && propHitpoints > 0 && !(this.maxHp > 0)) {
      this.maxHp = propHitpoints;
      this.hp = propHitpoints;
    }
    // ZombieModernNewspaperProps (sub_bbd6a4 @ 0xbbd6a4 / 0xbbd78c): EnragedSpeedScale & EnragedDpsScale (OBB EnragedDamageScale)
    // ZOMBIEPROPERTIES.json ZombieModernNewspaperDefault: EnragedSpeedScale = 4, EnragedDamageScale = 2.5
    // ZOMBIEPROPERTIES.json IZNewspaperDefault: EnragedSpeedScale = 0.5, EnragedDamageScale = 3.0
    // ZOMBIEPROPERTIES.json ZombieModernNewspaperVeteran: EnragedSpeedScale = 4, EnragedDamageScale = 5
    const rawSpeedScale = Number(props.EnragedSpeedScale);
    const rawDpsScale = Number(props.EnragedDpsScale ?? props.EnragedDamageScale);
    this.enragedSpeedScale = Number.isFinite(rawSpeedScale) ? rawSpeedScale : 4.0;
    this.enragedDpsScale = Number.isFinite(rawDpsScale) ? rawDpsScale : 2.5;
    this.enragedDamageScale = this.enragedDpsScale;
    this._newspaperPropsSetup = true;

    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_hasNewspaper = !this.newspaperLost && !this.enraged;
    }
    return rig || null;
  }

  // ZombieModernNewspaper::vfunc_204 @ 0xbbe5b4
  enterStateDiscardNewspaper(board = null, burnedByFire = false) {
    board = this.cppBoardArg(board);
    // C++ 0xbbe5b4 -> sub_bbe720 (0xbbe720): sets rig->u8_298 (m_hasNewspaper) = 0 and plays one-shot "newspaper_defeat"
    // (42f @ 30fps = 1.400s) with completion delegate "onDiscardNewspaperComplete" (0xbbe90c).
    if (this.isHelpdesk || this.enraged || this._newspaperEnraging) return 0;
    const b = board || this.m_board || null;
    if (!this._newspaperPropsSetup) {
      this.initObject(b);
      this.setupFromProps(b, null);
    }
    this._effectiveHitpoints = this.getArmorDamageMultiplier();

    this._newspaperEnraging = true;
    this._newspaperInDiscardState = true;
    this.newspaperLost = true;
    if (burnedByFire) {
      this._newspaperBurnedByFire = true;
    }
    this.eating = false;
    this._gsActive = false;
    this.m_cppState = STATE_BECOME_ENRAGED;
    this.m_cppStateTime = 0;

    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_hasNewspaper = false;
    }

    const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const defDur = (rigApi && zpam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(zpam, NEWSPAPER_DEFEAT_CLIP, NEWSPAPER_DEFEAT_FALLBACK_SEC)
      : NEWSPAPER_DEFEAT_FALLBACK_SEC;

    this._newspaperDiscardElapsed = 0;
    this._newspaperDiscardDuration = defDur;

    const isCppEngine = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (isCppEngine && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim(NEWSPAPER_DEFEAT_CLIP, "once", () => {
        completeDiscardNewspaperOnCore(this, b);
      });
    } else {
      this.smashClip = NEWSPAPER_DEFEAT_CLIP;
      this.smashClipOffset = 0;
      this.smashTimer = defDur;
      this.smashElapsed = 0;
      this._pendingWindupAction = {
        kind: "newspaper_enrage",
        fireSec: Math.max(0.05, defDur - 0.02),
        fired: false,
      };
    }
    return defDur;
  }

  // ZombieModernNewspaper::vfunc_205 @ 0xbbe904
  updateStateDiscardNewspaper(_board = null, dt = 0) {
    // C++ 0xbbe904: 4-byte `ret` no-op; zombie remains stationary (Zombie::vfunc_125 @ 0xc50714 cleared moving bit)
    // and does not bite while playing the 42-frame "newspaper_defeat" gasp animation.
    if (dt > 0) {
      this._newspaperDiscardElapsed = (this._newspaperDiscardElapsed || 0) + dt;
    }
  }

  // ZombieModernNewspaper::vfunc_206 @ 0xbbe908
  exitStateDiscardNewspaper(_board = null) {
    // C++ 0xbbe908: 4-byte `ret` on exiting state 16 MNZS_NEWSPAPER_BecomeEnraged
    this._newspaperEnraging = false;
    this._newspaperInDiscardState = false;
    if (this.m_cppState === STATE_BECOME_ENRAGED) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
    }
  }
}
