// ZombieZombossMech_IceAge.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZombossMech_IceAge.
// RTTI Inheritance: ZombieZombossMech_IceAge -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zombossmech_iceage, zombossmech_iceage2, zombossmech_iceage_battlez, zombossmech_iceage_battlez2, zombossmech_iceage_battlez3, zombossmech_iceage_rift, zombossmech_modern_iceage

import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";

const ICE_CRUST_DAMAGE_LAYERS = Object.freeze([
  "damage_01",
  "damage_02",
  "damage_03",
  "damage_04",
  "damage_05",
  "damage_06",
]);

export class ZombieZombossMech_IceAge extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402d48",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_IceAge","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_iceage","zombossmech_iceage2","zombossmech_iceage_battlez","zombossmech_iceage_battlez2","zombossmech_iceage_battlez3","zombossmech_iceage_rift","zombossmech_modern_iceage"],
    referencedClipsAndEvents: ["animation","zomboss_crust_helm_1","POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP","zomboss_crust_helm_3","POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM","animation2","zomboss_crust_helm_2","POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE","animation3","POPANIM_EFFECTS_ZOMBOSS_GLACIER_FOGGING","POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_ICEAGE","intro","idle","stun","reveal","cover_up","slingshot","die","die_talk","die_exit"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_IceAge" });
    this.i32_7c = 0; // +0x7c armor type (12 = Ice Crust via sub_c3c270 @ 0xc3c270)
    this.i32_170 = 0; // +0x170 body immunity flag bit 0x1000000 (sub_c4c844 @ 0xc4c844)
    this.i32_448 = 0; // +0x448 pending Zomboss target state (sub_107bd00 @ 0x107bd00)
    this.i32_450 = 0; // +0x450 active action counter cleared on crust shatter (0xb90b58)
    this.i32_488 = 0; // +0x488 current stage index
    this.m_trackedCrosshairs = [];
    this.m_trackedMissiles = [];
    this.m_iceCrustAttachments = new Map();
    this.isCovered = true; // ZombieAnimRig_ZombossMech_IceAge +0x298 m_isCovered (0xb9238c)
  }

  cppResolveIceAgeProps(board = null) {
    // sub_b90588 (0xb90588) & sub_af41d0 (0xaf41d0): resolve ZombieZombossMechIceAgeProps
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const meta = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (meta && meta.props) || (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    return { board: b, props };
  }

  cppSetAuthoritativeClip(board, clipName, playMode) {
    // Authoritative PopAnimRig binder for POPANIM_ZOMBIE_ZOMBIE_ICEAGE_ZOMBOSS @ 30 fps:
    // intro=141f (4.700s), idle=100f (3.333s), reveal=20f (0.667s), stun=30f (1.000s), cover_up=50f (1.667s),
    // slingshot=105f (3.500s), die=121f (4.033s), die_talk=101f (3.367s), die_exit=108f (3.600s)
    const b = board || this.m_board || null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const fallbackSeconds = clipName === "intro"
      ? 141 / 30
      : clipName === "reveal"
        ? 20 / 30
        : clipName === "stun"
          ? 30 / 30
          : clipName === "cover_up"
            ? 50 / 30
            : clipName === "slingshot"
              ? 105 / 30
              : clipName === "die"
                ? 121 / 30
                : clipName === "die_talk"
                  ? 101 / 30
                  : clipName === "die_exit"
                    ? 108 / 30
                    : 100 / 30;
    const dur = pam && api && typeof api.getClipDuration === "function"
      ? api.getClipDuration(pam, clipName, fallbackSeconds)
      : fallbackSeconds;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const mode = playMode === "once" ? "once" : "loop";
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clipName, mode, 0, true);
    }
    this.m_iceAgeActiveClip = clipName;
    this.m_iceAgeActiveMode = mode;
    this.m_iceAgeClipTime = 0;
    this.m_iceAgeClipDur = dur > 0 ? dur : fallbackSeconds;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = mode;
      rig.m_authoritative = true;
      rig.m_curTime = 0;
      rig.m_animDone = false;
    }
    return this.m_iceAgeClipDur;
  }

  cppEquipIceCrustArmor(armorType, armorHp, board = null) {
    // sub_c3c270 (0xc3c270): writes +0x7c = armorType (12), +0x80 = armorHp, +0x1a0 = maxArmorHp, then invokes slot 177 (0xb906e0)
    const hpVal = Math.max(1, Number(armorHp || 1750));
    this.i32_7c = Number(armorType || 12);
    this.armorHp = hpVal;
    this.maxArmorHp = hpVal;
    return this.initDamageVisualStage(board);
  }

  cppSyncIceCrustHelm2(board = null) {
    // sub_b90968 (0xb90968) -> sub_b910ec (0xb910ec) -> sub_c41234 (0xc41234):
    // when i32_7c == 12, sync condition shader tint (sub_9e0700 / sub_9e0714) and 6 crack layers damage_01..damage_06
    const { props } = this.cppResolveIceAgeProps(board);
    if (Number(this.i32_7c) !== 12) return 0;
    if (!(this.m_iceCrustAttachments instanceof Map)) {
      this.m_iceCrustAttachments = new Map();
    }
    const maxCrust = Math.max(1, Number(props.IceCrustHealth ?? this.maxArmorHp ?? 1750));
    const curCrust = Math.max(0, Number(this.armorHp ?? maxCrust));
    const rawStep = 5 - Math.trunc(curCrust / (maxCrust / 6));
    const step = Math.max(0, Math.min(5, rawStep));
    const hasShaderCond = Number(this.chillTimer || 0) > 0 || Number(this.freezeTimer || 0) > 0 || Number(this.poisonTimer || 0) > 0;
    const helm2 = this.m_iceCrustAttachments.get("zomboss_crust_helm_2");
    if (helm2) {
      helm2.shaderTinted = hasShaderCond;
      helm2.damageStep = step;
      helm2.visibleDamageLayers = ICE_CRUST_DAMAGE_LAYERS.slice(0, step);
    }
    this.m_iceCrustDamageStep = step;
    this.m_iceCrustShaderTinted = hasShaderCond;
    return step;
  }

  cppSpawnGlacierFogging(board = null) {
    // sub_b90a30 (0xb90a30): attach one-shot "zomboss_crust_helm_2_explosion" ("POPANIM_EFFECTS_ZOMBOSS_GLACIER_FOGGING", "animation") at offset {113, -80}
    const { board: b } = this.cppResolveIceAgeProps(board);
    const baseOrder = this.getRenderOrder();
    const row = Math.trunc(Number(this.row || 2));
    const col = 6;
    const subOrder = 401000 + (row - 1) * 10 + (1 - col);
    if (!(this.m_iceCrustAttachments instanceof Map)) {
      this.m_iceCrustAttachments = new Map();
    }
    this.m_iceCrustAttachments.set("zomboss_crust_helm_2_explosion", {
      pam: "POPANIM_EFFECTS_ZOMBOSS_GLACIER_FOGGING",
      clip: "animation",
      offsetX: 113.0,
      offsetY: -80.0,
      renderDelta: subOrder - baseOrder,
      playOnce: true,
    });
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_FOGGING");
    }
    return 1;
  }

  cppQueueCoverUpAction(board = null) {
    // sub_b90e94 (0xb90e94) & sub_b90f38 (0xb90f38): queue ZombossCoverUpActionHandler (CoverUpAction +768 / RetreatAction +32) and enter state 16
    const { board: b } = this.cppResolveIceAgeProps(board);
    this.m_zombossState = 16;
    this.m_cppState = 16;
    this.m_iceAgeActionKind = "cover_up";
    this.cppSetAuthoritativeClip(b, "cover_up", "once");
    return 1;
  }

  // ZombieZombossMech_IceAge::vfunc_16 @ 0xc0b70c
  getGroundBaselineOrVisible() {
    // 0xc0b70c..0xc0b714: mov w0, #0; ret
    return false;
  }

  // ZombieZombossMech_IceAge::vfunc_44 @ 0xb90548
  getRenderOrder() {
    // 0xb90548..0xb9055c: sub_abb938(407000, 4, 0)
    return 407004;
  }

  // ZombieZombossMech_IceAge::vfunc_49 @ 0xb9030c
  onSpawned(board = null) {
    // 0xb9030c..0xb90470: base Zomboss onSpawned (0xade46c), attach zomboss_crust_helm_1 (TOP) & zomboss_crust_helm_3 (BOTTOM), equip IceCrustHealth (type 12) via sub_c3c270
    const { board: b, props } = this.cppResolveIceAgeProps(board);
    if (this._iceAgeSpawnDone) return 1;
    this._iceAgeSpawnDone = true;

    const baseOrder = this.getRenderOrder();
    const row = Math.trunc(Number(this.row || 2));
    const col = 6;
    if (!(this.m_iceCrustAttachments instanceof Map)) {
      this.m_iceCrustAttachments = new Map();
    }
    // 0xb90380: attach "zomboss_crust_helm_1" ("POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP", "animation") at {94.0f, -228.0f}
    this.m_iceCrustAttachments.set("zomboss_crust_helm_1", {
      pam: "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP",
      clip: "animation",
      offsetX: 94.0,
      offsetY: -228.0,
      renderDelta: (401000 + (row - 3) * 10 - col) - baseOrder,
    });
    // 0xb903e0: attach "zomboss_crust_helm_3" ("POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM", "animation") at {94.0f, 12.0f}
    this.m_iceCrustAttachments.set("zomboss_crust_helm_3", {
      pam: "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM",
      clip: "animation",
      offsetX: 94.0,
      offsetY: 12.0,
      renderDelta: (401000 + (row + 1) * 10 - col) - baseOrder,
    });
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM");
    }

    // Enter ZombossIntro (state 20 -> clip "intro", 141f = 4.700s @ 30fps via rig slot 72 @ 0xb923dc)
    this.m_zombossState = 20;
    this.m_cppState = 20;
    this.m_iceAgeActionKind = "intro";
    this.cppSetAuthoritativeClip(b, "intro", "once");

    // 0xb90438: read IceCrustHealth (+0x308 = 1750 in ZOMBIEPROPERTIES.json ZombieZombossMechIceAge) and call sub_c3c270(this, 12, s0)
    const iceCrustHp = Math.max(1, Number(props.IceCrustHealth ?? 1750));
    return this.cppEquipIceCrustArmor(12, iceCrustHp, b);
  }

  // ZombieZombossMech_IceAge::vfunc_71 @ 0xb910c4: base Zomboss condition handler (0xb5ccd0), then sub_b90968(this)
  // to sync zomboss_crust_helm_2 tint & damage layers. The class hook below calls it again as (id, board) once the
  // condition is on: that call only syncs the helm.
  onConditionApplied(a, b) {
    const boardFirst = Boolean(a && typeof a === "object");
    if (!boardFirst && b && typeof b === "object") {
      this.cppSyncIceCrustHelm2(b);
      return true;
    }
    const kept = super.onConditionApplied(a, b);
    this.cppSyncIceCrustHelm2(boardFirst ? a : null);
    return kept;
  }

  // ZombieZombossMech_IceAge::vfunc_72 @ 0xb910e8
  onConditionRemoved(_cond = null, board = null) {
    // 0xb910e8..0xb910ec: tail-call sub_b90968(this) to update zomboss_crust_helm_2 shader tint & damage layers
    return this.cppSyncIceCrustHelm2(board);
  }

  // ZombieZombossMech_IceAge::vfunc_177 @ 0xb906e0
  initDamageVisualStage(board = null) {
    // 0xb906e0..0xb90968: when i32_7c == 12, replace zomboss_crust_helm_2 (POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE: animation2 -> animation),
    // sync damage_01..06 (sub_b90968), set rig m_isCovered (+0x298) = 1, spawn fogging (sub_b90a30), and set body shield flag 0x1000000 (sub_c4c844)
    const { board: b } = this.cppResolveIceAgeProps(board);
    if (Number(this.i32_7c) !== 12) return 0;
    const baseOrder = this.getRenderOrder();
    const row = Math.trunc(Number(this.row || 2));
    const col = 6;
    if (!(this.m_iceCrustAttachments instanceof Map)) {
      this.m_iceCrustAttachments = new Map();
    }
    this.m_iceCrustAttachments.delete("zomboss_crust_helm_2");
    this.m_iceCrustAttachments.set("zomboss_crust_helm_2", {
      pam: "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE",
      clipSequence: ["animation2", "animation"],
      clip: "animation2",
      offsetX: 80.0,
      offsetY: -114.0,
      renderDelta: (401000 + (row - 1) * 10 - col) - baseOrder,
      visibleDamageLayers: [],
      shaderTinted: false,
    });
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE");
    }
    this.cppSyncIceCrustHelm2(b);
    this.isCovered = true; // rig +0x298 = 1 -> slot 73 (0xb9238c) selects "idle"
    this.cppSpawnGlacierFogging(b);
    this.i32_170 = (Number(this.i32_170 || 0) | 0x1000000); // sub_c4c844(this, 1)
    return 1;
  }

  // ZombieZombossMech_IceAge::vfunc_186 @ 0xb90e90
  getArmorImpactSound(board = null) {
    board = this.cppBoardArg(board);
    // 0xb90e90..0xb90e94: tail-call sub_b90968(this) to refresh damage_01..damage_06 crack layers on zomboss_crust_helm_2
    return this.cppSyncIceCrustHelm2(board);
  }

  // ZombieZombossMech_IceAge::vfunc_187 @ 0xb90b58
  spawnDroppedArmorParticle(board = null) {
    board = this.cppBoardArg(board);
    // 0xb90b58..0xb90d04: on Ice Crust shatter, play "animation3" on zomboss_crust_helm_2, zero i32_450, clear active missiles (sub_b5ee28),
    // queue RevealAction (+760 ZombossIceAgeReveal -> ZombossHelmLostActionHandler @ 0xb90d04, IceCrustRevealMinTime = 6), enter state 16,
    // set rig m_isCovered (+0x298) = 0 (idle -> "stun" @ 0xb9238c), clear bit 0x1000000 (sub_c4c844), and spawn fogging (sub_b90a30)
    const { board: b, props } = this.cppResolveIceAgeProps(board);
    this.i32_7c = 0;
    this.armorHp = 0;
    if (this.m_iceCrustAttachments instanceof Map) {
      const helm2 = this.m_iceCrustAttachments.get("zomboss_crust_helm_2");
      if (helm2) {
        helm2.clip = "animation3";
        helm2.playOnce = true;
      }
    }
    this.i32_450 = 0;
    this.clearZombossTrackedProjectiles();
    // ZOMBIEACTIONS.json ZombossIceAgeReveal IceCrustRevealMinTime = 6 (fallback props.IceCrustRevealMinTime = 10)
    const revealHoldSec = Math.max(1.0, Number(props.RevealMinTime ?? 6.0));
    this.m_iceCrustRevealRem = revealHoldSec;
    this.isCovered = false; // rig +0x298 = 0 -> slot 73 (0xb9238c) selects "stun"
    this.i32_170 = (Number(this.i32_170 || 0) & ~0x1000000); // sub_c4c844(this, 0)
    this.cppSpawnGlacierFogging(b);
    if (this.m_zombossState !== 24 && this.m_zombossState !== 25) {
      this.m_zombossState = 16;
      this.m_cppState = 16;
      this.m_iceAgeActionKind = "reveal";
      this.cppSetAuthoritativeClip(b, "reveal", "once");
    }
    return 0;
  }

  // ZombieZombossMech_IceAge::vfunc_219 @ 0xb913b4
  selectZombossPhaseAction(nextState = 23, board = null) {
    // 0xb913b4..0xb914dc: if nextState != 24, queue current stage RetreatAction (x22 + 32 = ZombossIceAgeCoverUp via sub_b90f38);
    // write pending state +0x448 = nextState (sub_107bd00) and enter state 16 (sub_c3d428) or final death state 24
    const { board: b } = this.cppResolveIceAgeProps(board);
    const targetState = Math.trunc(Number(nextState || 23));
    this.i32_448 = targetState;
    this.i32_488 = Math.max(0, Number(this.zombossStageIdx || 0));
    if (targetState !== 24) {
      return this.cppQueueCoverUpAction(b);
    }
    this.m_zombossState = 24;
    this.m_cppState = 24;
    this.m_iceAgeActionKind = "die";
    this.m_iceAgeDeathPhase = 0;
    this.cppSetAuthoritativeClip(b, "die", "once");
    return 1;
  }

  // ZombieZombossMech_IceAge::vfunc_222 @ 0xb904a0
  onZombossPhaseTransitionStart(targetSpec = null, boardArg = null) {
    // 0xb904a0..0xb90548 (42 instructions): IceAge slingshot ice-missile impact on target cell (sub_a4db80),
    // destroys non-indestructible plants on cell (sub_9b9c18 -> sub_1337020 -> sub_127b810), and spawns Effect_PopAnim (sub_a4e658, renderOrder 412001)
    const { board, props } = this.cppResolveIceAgeProps(boardArg);
    if (!board) return 0;

    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);

    let col = null;
    let row = null;
    if (targetSpec && typeof targetSpec === "object") {
      if (Number.isFinite(Number(targetSpec.col))) col = Math.trunc(Number(targetSpec.col));
      else if (Number.isFinite(Number(targetSpec.mX))) col = Math.trunc(Number(targetSpec.mX));
      else if (Number.isFinite(Number(targetSpec.x)) && cellW > 0) col = Math.floor((Number(targetSpec.x) - lawnX) / cellW);

      if (Number.isFinite(Number(targetSpec.row))) row = Math.trunc(Number(targetSpec.row));
      else if (Number.isFinite(Number(targetSpec.mY))) row = Math.trunc(Number(targetSpec.mY));
      else if (Number.isFinite(Number(targetSpec.y)) && cellH > 0) row = Math.floor((Number(targetSpec.y) - lawnY) / cellH);
    }

    if (col !== null && row !== null && Array.isArray(board.plants) && !targetSpec?.nativeSmashHandled) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (!p || p.col !== col || p.row !== row) continue;
        if (p.indestructible || p.isIndestructible) continue;
        board.plants.splice(i, 1);
        removeLilyPadsAt(board, col, row);
      }
    }

    // ZOMBIEPROPERTIES.json ZombieZombossMechIceAge CrosshairPopAnim (+576) & RocketExplosionAnimation (+648)
    const explosionPam = String(props.CrosshairPopAnim || "POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_ICEAGE");
    const explosionClip = String(props.RocketExplosionAnimation || "missile_explosion");
    const fxX = targetSpec && Number.isFinite(Number(targetSpec.x))
      ? Number(targetSpec.x)
      : lawnX + ((col !== null ? col : 2) + 0.5) * cellW;
    const fxY = targetSpec && Number.isFinite(Number(targetSpec.y))
      ? Number(targetSpec.y)
      : lawnY + ((row !== null ? row : Number(this.row || 2)) + 0.5) * cellH;
    if (Array.isArray(board.splats) && explosionPam) {
      board.splats.push({
        pam: explosionPam,
        clip: explosionClip,
        x: fxX,
        y: fxY,
        scale: 1.0,
        elapsed: 0,
        dur: 1.0,
        renderOrder: 412001, // sub_a4e658 -> sub_ac46dc render order 412001
      });
    }
    return 1;
  }

  // ZombieZombossMech_IceAge::vfunc_225 @ 0xb914dc
  computeZombossTargetRow(board = null) {
    // 0xb914dc..0xb914ec: if i32_7c != 0 (Ice Crust intact), delegate to base Zomboss action selection (0xb5d574);
    // otherwise (i32_7c == 0, crust broken), invoke sub_b90e94() to queue CoverUpAction (+768) and regenerate crust
    if (Number(this.i32_7c) !== 0) {
      return true;
    }
    this.cppQueueCoverUpAction(board);
    return false;
  }

  // ZombieZombossMech_IceAge::vfunc_227 @ 0xb9069c
  cleanupZombossStageEffects(board = null) {
    // 0xb9069c..0xb906e0: sub_7bf424(this, "zomboss_crust_helm_1"), sub_7bf424(this, "zomboss_crust_helm_3"), sub_b5b8cc(this), sub_8aeb28(this)
    const { board: b } = this.cppResolveIceAgeProps(board);
    if (this.m_iceCrustAttachments instanceof Map) {
      this.m_iceCrustAttachments.delete("zomboss_crust_helm_1");
      this.m_iceCrustAttachments.delete("zomboss_crust_helm_3");
      this.m_iceCrustAttachments.clear();
    }
    this.clearZombossTrackedProjectiles();
    this.hp = 0;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return 0;
  }

  // ZombieZombossMech_IceAge::vfunc_230 @ 0xc0b714
  clearZombossTrackedProjectiles() {
    // 0xc0b714..0xc0b7a0: clear tracked reticle array (ptr_490..ptr_498) and active missile vector (ptr_4a8..ptr_4b0)
    if (Array.isArray(this.m_trackedCrosshairs)) this.m_trackedCrosshairs.length = 0;
    else this.m_trackedCrosshairs = [];
    if (Array.isArray(this.m_trackedMissiles)) this.m_trackedMissiles.length = 0;
    else this.m_trackedMissiles = [];
    return 0;
  }

  cppStep(dt, _spdFactor, board) {
    // Runtime state & PopAnimRig synchronizer for ZombieZombossMech_IceAge
    const { board: b, props } = this.cppResolveIceAgeProps(board);
    const stepDt = Number(dt) > 0 ? Number(dt) : 0;
    if (!b || !(stepDt > 0)) return false;

    if (!this._iceAgeFirstStepSynced) {
      this._iceAgeFirstStepSynced = true;
      this._iceAgeSpawnDone = false;
      this.onSpawned(b);
    }

    const curSimTime = typeof b.time === "number" ? b.time : NaN;
    if (Number.isFinite(curSimTime)) {
      if (this._lastIceAgeSimTime === curSimTime) return false;
      this._lastIceAgeSimTime = curSimTime;
    }

    this.getGroundBaselineOrVisible();

    // Detect condition expiration to invoke slot 72 onConditionRemoved (0xb910e8)
    const nowChilled = Number(this.chillTimer || 0) > 0 || Number(this.freezeTimer || 0) > 0;
    if (this._iceAgeWasChilled && !nowChilled) {
      this._iceAgeWasChilled = false;
      this.onConditionRemoved("chilled", b);
    } else if (nowChilled) {
      this._iceAgeWasChilled = true;
    }

    // Advance authoritative PopAnimRig clip clock
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const pam = typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clipName = this.m_iceAgeActiveClip || "intro";
    const clipMode = this.m_iceAgeActiveMode || "once";
    if (pam && api && typeof api.getClipDuration === "function") {
      const liveDur = api.getClipDuration(pam, clipName, 0);
      if (liveDur > 0) this.m_iceAgeClipDur = liveDur;
    }
    const dur = Number(this.m_iceAgeClipDur || (141 / 30));
    let nextT = Number(this.m_iceAgeClipTime || 0) + stepDt;
    let clipDone = false;
    if (dur > 0 && nextT >= dur) {
      if (clipMode === "loop") {
        nextT = nextT % dur;
      } else {
        nextT = dur;
        clipDone = true;
      }
    }
    this.m_iceAgeClipTime = nextT;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = clipMode;
      rig.m_authoritative = true;
      rig.m_curTime = nextT;
      rig.m_animDone = clipDone;
    }

    const zState = Number(this.m_zombossState || 20);
    if (zState === 20) {
      // ZombossIntro ("intro", 141f = 4.700s) -> State 21 ZombossIdle ("idle" when covered, "stun" when uncovered @ 0xb9238c)
      if (clipDone) {
        this.m_zombossState = 21;
        this.m_cppState = 21;
        this.m_iceAgeActionKind = "idle";
        this.cppSetAuthoritativeClip(b, this.isCovered ? "idle" : "stun", "loop");
      }
    } else if (zState === 16) {
      if (clipDone) {
        const actKind = String(this.m_iceAgeActionKind || "");
        if (actKind === "reveal") {
          // ZombossHelmLostActionHandler::onRevealAnimationEnd: transition to uncovered State 21 holding "stun" (0xb9238c)
          this.m_zombossState = 21;
          this.m_cppState = 21;
          this.m_iceAgeActionKind = "stun";
          this.cppSetAuthoritativeClip(b, "stun", "loop");
        } else if (actKind === "cover_up") {
          // ZombossCoverUpActionHandler::onRegenerateAnimationEnd: restore IceCrustHealth (type 12) via sub_c3c270 and return to "idle"
          const iceCrustHp = Math.max(1, Number(props.IceCrustHealth ?? 1750));
          this.cppEquipIceCrustArmor(12, iceCrustHp, b);
          this.m_iceCrustRevealRem = 0;
          this.m_zombossState = 21;
          this.m_cppState = 21;
          this.m_iceAgeActionKind = "idle";
          this.cppSetAuthoritativeClip(b, "idle", "loop");
        } else {
          // Action animation ("slingshot") completed -> return to State 21 idle/stun
          this.m_zombossState = 21;
          this.m_cppState = 21;
          this.m_iceAgeActionKind = this.isCovered ? "idle" : "stun";
          this.cppSetAuthoritativeClip(b, this.isCovered ? "idle" : "stun", "loop");
        }
      }
    } else if (zState === 21) {
      if (Number(this.i32_7c) === 0 && Number(this.m_iceCrustRevealRem || 0) > 0) {
        this.m_iceCrustRevealRem = Math.max(0, Number(this.m_iceCrustRevealRem || 0) - stepDt);
      }
    } else if (zState === 24) {
      // Defeat sequence: "die" (121f = 4.033s) -> "die_talk" (101f = 3.367s) -> "die_exit" (108f = 3.600s) -> cleanupZombossStageEffects (0xb9069c)
      if (clipDone) {
        const phase = Number(this.m_iceAgeDeathPhase || 0);
        if (phase === 0) {
          this.m_iceAgeDeathPhase = 1;
          this.cppSetAuthoritativeClip(b, "die_talk", "once");
        } else if (phase === 1) {
          this.m_iceAgeDeathPhase = 2;
          this.cppSetAuthoritativeClip(b, "die_exit", "once");
        } else {
          this.cleanupZombossStageEffects(b);
          return false;
        }
      }
    }

    // Dispatch onZombossPhaseTransitionStart (0xb904a0) once per cell impacted by ZombossIceAgeFire* ice missiles
    if (!this._cppSeenIceAgeExplosions) {
      Object.defineProperty(this, "_cppSeenIceAgeExplosions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    if (Array.isArray(b.explosions) && b.explosions.length > 0) {
      const lawnX = Number(b.LAWN_X ?? 457.0);
      const lawnY = Number(b.LAWN_Y ?? 107.36);
      const cellW = Number(b.CELL_W ?? 98.304);
      const cellH = Number(b.CELL_H ?? 116.736);
      let handledCells = null;
      for (let i = 0; i < b.explosions.length; i++) {
        const exp = b.explosions[i];
        if (!exp || typeof exp !== "object" || this._cppSeenIceAgeExplosions.has(exp)) continue;
        this._cppSeenIceAgeExplosions.add(exp);
        const col = cellW > 0 ? Math.floor((Number(exp.x || 0) - lawnX) / cellW) : 2;
        const row = cellH > 0 ? Math.floor((Number(exp.y || 0) - lawnY) / cellH) : Number(this.row || 2);
        const key = `${col},${row}`;
        if (!handledCells) handledCells = new Set();
        if (handledCells.has(key)) continue;
        handledCells.add(key);
        this.onZombossPhaseTransitionStart({ col, row, x: exp.x, y: exp.y }, b);
      }
    }

    return false;
  }
}

if (typeof queueMicrotask === "function") {
  queueMicrotask(() => {
    const Board = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.Board;
    if (!Board || !Board.prototype || Board.prototype._w05IceAgeZombossWired) return;
    Board.prototype._w05IceAgeZombossWired = true;
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const resolveIceAgeCtor = () =>
      (Reg && typeof Reg.getClass === "function" && Reg.getClass("ZombieZombossMech_IceAge") && Reg.getClass("ZombieZombossMech_IceAge").ctor) ||
      (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieZombossMech_IceAge")) ||
      ZombieZombossMech_IceAge;
    const isIceAgeMech = (z) => {
      if (!z || typeof z !== "object") return false;
      const Ctor = resolveIceAgeCtor();
      return Boolean((Ctor && z instanceof Ctor) || z.zombieClass === "ZombieZombossMech_IceAge");
    };
    const bp = Board.prototype;
    if (typeof bp.spawnZombie === "function") {
      const origSpawn = bp.spawnZombie;
      bp.spawnZombie = function (...args) {
        const z = origSpawn.apply(this, args);
        if (isIceAgeMech(z) && typeof z.onSpawned === "function") {
          z.onSpawned(this); // 0xb9030c
        }
        return z;
      };
    }
    if (typeof bp._applyZombieCondition === "function") {
      const origCond = bp._applyZombieCondition;
      bp._applyZombieCondition = function (z, cond, dur, ...rest) {
        const out = origCond.call(this, z, cond, dur, ...rest);
        if (isIceAgeMech(z) && typeof z.onConditionApplied === "function") {
          z.onConditionApplied(cond, this); // 0xb910c4
        }
        return out;
      };
    }
    if (typeof bp._h3_stepZombieActions === "function") {
      const origActions = bp._h3_stepZombieActions;
      bp._h3_stepZombieActions = function (z, dt, spdFactor, ...rest) {
        if (isIceAgeMech(z)) {
          if (typeof z.m_zombossState === "number" && z.m_zombossState !== 21) return false;
          if (Number(z.i32_7c) === 0 && Number(z.m_iceCrustRevealRem || 0) > 0) return false;
          if (typeof z.computeZombossTargetRow === "function" && !z.computeZombossTargetRow(this)) return true;
        }
        return origActions.call(this, z, dt, spdFactor, ...rest);
      };
    }
    if (typeof bp._r4_executeSingleActionState === "function") {
      const origExec = bp._r4_executeSingleActionState;
      bp._r4_executeSingleActionState = function (z, actState, ...rest) {
        const ok = origExec.call(this, z, actState, ...rest);
        if (ok && isIceAgeMech(z) && actState && actState.def && actState.def.objclass === "ZombossFireActionDefinition") {
          z.m_zombossState = 16;
          z.m_cppState = 16;
          z.m_iceAgeActionKind = "slingshot";
          if (typeof z.cppSetAuthoritativeClip === "function") z.cppSetAuthoritativeClip(this, "slingshot", "once");
        }
        return ok;
      };
    }
    if (typeof bp._h4_stepZombies === "function") {
      const origStepZombies = bp._h4_stepZombies;
      bp._h4_stepZombies = function (dt, ...rest) {
        const out = origStepZombies.call(this, dt, ...rest);
        if (Array.isArray(this.zombies)) {
          const snap = this.zombies.slice();
          for (let i = 0; i < snap.length; i++) {
            const z = snap[i];
            if (isIceAgeMech(z) && typeof z.cppStep === "function") {
              z.cppStep(dt, 1, this);
            }
          }
        }
        return out;
      };
    }
    if (typeof bp._damageZombie === "function") {
      const origDamage = bp._damageZombie;
      bp._damageZombie = function (z, amount, ...rest) {
        if (!isIceAgeMech(z)) return origDamage.call(this, z, amount, ...rest);
        if (z.m_zombossState === 24 || z.m_zombossState === 25) return 0; // 0xb5bc0c / 0xb5f3c8
        const prevArmor = Number(z.armorHp || 0);
        const prevStage = Number(z.zombossStageIdx || 0);
        const hadSimStepped = Number(this.time || 0) > 0;
        const res = origDamage.call(this, z, amount, ...rest);
        const curArmor = Number(z.armorHp || 0);
        if (prevArmor > 0 && curArmor < prevArmor && curArmor > 0) {
          if (typeof z.getArmorImpactSound === "function") z.getArmorImpactSound(this); // 0xb90e90
        } else if (prevArmor > 0 && curArmor <= 0) {
          if (typeof z.spawnDroppedArmorParticle === "function") z.spawnDroppedArmorParticle(this); // 0xb90b58
        }
        const nextStage = Number(z.zombossStageIdx || 0);
        if (nextStage > prevStage && z.hp > 0) {
          if (typeof z.selectZombossPhaseAction === "function") z.selectZombossPhaseAction(23, this); // 0xb913b4
        } else if (z.hp <= 0 && hadSimStepped) {
          if (Array.isArray(this.dyingZombies)) {
            for (let i = this.dyingZombies.length - 1; i >= 0; i--) {
              if (this.dyingZombies[i] && this.dyingZombies[i].id === z.id) {
                this.dyingZombies.splice(i, 1);
                break;
              }
            }
          }
          z.hp = 1;
          z.bleedingOut = false;
          z.dyingHeadless = false;
          if (Array.isArray(this.zombies) && !this.zombies.includes(z)) {
            this.zombies.push(z);
          }
          if (typeof z.selectZombossPhaseAction === "function") z.selectZombossPhaseAction(24, this); // 0xb913b4
        }
        return res;
      };
    }
  });
}
