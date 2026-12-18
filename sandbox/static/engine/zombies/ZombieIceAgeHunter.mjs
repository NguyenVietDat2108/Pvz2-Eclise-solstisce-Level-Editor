/**
 * ZombieIceAgeHunter.mjs
 * Pure ES6 port of libPVZ2.so ZombieIceAgeHunter (vtable 0x2401b08, 215 virtual slots).
 * RTTI Chain: ZombieIceAgeHunter -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: iceage_hunter, boss_plasman_mini, lostcity_mime, hunter_template, hunter_template2, hunter_template3, iceage_hunter_template, lostcity_mime_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";

const FLT_MAX_CAST_TIME = 3.4028235e+38;

export class ZombieIceAgeHunter extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2401b08",
    virtualSlotCount: 215,
    rttiChain: ["ZombieIceAgeHunter", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_hunter", "boss_plasman_mini", "lostcity_mime", "hunter_template", "hunter_template2", "hunter_template3", "iceage_hunter_template", "lostcity_mime_template"],
    referencedClipsAndEvents: ["zombie_schall_back"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieIceAgeHunter" });
  }

  // ZombieIceAgeHunter::vfunc_107 @ 0xc0ad2c
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // ZombieIceAgeHunter::vfunc_169 @ 0xb8bcb4
  setupFromProps(board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.m_cppActionCounter = 0;
    this.m_cppLastActionRigState = 0;
    this.m_cppPendingState = -1;
    this.m_cppActionRigState = -1;
    this.m_cppActionQueue = [];
    this.m_cppHandler = null;

    // sub_9db8d0(rig, "zombie_schall_back", 0): hide back scarf layer on ZombieAnimRig_Hunter
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig && typeof rig.setLayerVisible === "function") {
      rig.setLayerVisible("zombie_schall_back", false);
    }
    if (this.hiddenLayers instanceof Set) {
      this.hiddenLayers.add("zombie_schall_back");
    } else {
      this.hiddenLayers = new Set(["zombie_schall_back"]);
    }

    // sub_b8bd90: resolve ZombieIceAgeHunterProps
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    this.m_snowballsThrown = 0;
    this.m_snowballsPerBarrage = Math.max(1, Number(props.SnowballsPerBarrage ?? 3) | 0);
    this.m_nearRange = Number(props.NearAttackRange ?? 1) | 0;
    this.m_farRange = Number(props.FarAttackRange ?? 4) | 0;
    this.m_nextCastTime = FLT_MAX_CAST_TIME;
    this.m_flickAndKnockbackFlags = this.getFlickAndKnockbackFlags();
    this._hunterPropsInitialized = true;
    return props;
  }

  // ZombieIceAgeHunter::vfunc_124 @ 0xb8c79c
  updateStateWalk(board) {
    const b = board || this.m_board;
    if (!b) return false;
    if (!this._hunterPropsInitialized) {
      this.setupFromProps(b);
    }
    // Wait while an active projectile throw animation is still playing
    if ((this.smashTimer || 0) > 0) {
      return false;
    }

    // sub_acbe84: find first ZombieProjectileActionDefinition in ZombieWithActionsProps.Actions
    const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const projAct = zm && Array.isArray(zm.resolvedActions)
      ? zm.resolvedActions.find((a) => a && a.objclass === "ZombieProjectileActionDefinition")
      : null;
    const actF = (projAct && projAct.fields) || null;
    const curTime = Number(b.time || 0);

    // Initialize m_nextCastTime (+0x484) on first walk tick from TimeMgr::m_curTime + rand(TimeBeforeFirst)
    if (!(this.m_nextCastTime < FLT_MAX_CAST_TIME * 0.5)) {
      const initDelay = actF && typeof b._h4_sampleRangeVal === "function"
        ? b._h4_sampleRangeVal(actF.TimeBeforeFirst, 7.5)
        : 7.5;
      this.m_nextCastTime = curTime + initDelay;
    }

    // sub_b8c41c: check row target in [myCol - m_farRange, myCol - m_nearRange] and myCol <= 8
    if (actF && this.cppHasTargetInRange(b)) {
      const lawnX = Number(b.LAWN_X ?? 200);
      const cellW = Number(b.CELL_W ?? 64);
      const myCol = Math.floor((this.x - lawnX) / cellW);
      if (myCol <= 8 && curTime > this.m_nextCastTime) {
        return this.cppStartBarrageThrow(b, actF, curTime);
      }
    }
    return false;
  }

  // ZombieIceAgeHunter::vfunc_127 @ 0xb8cac0
  updateStateEat() {
    const liveTarget = typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null;
    if (liveTarget || this.eating) {
      // sub_c508f8: plain melee chewing without running ZombieWithActions projectile checks
      return true;
    }
    // sub_c3d428(this, 1, 0): return to ZS_Walk (state 1) once melee target is finished
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
      this.cppSetState(1);
    }
    return false;
  }

  // helper sub_b8c41c & sub_b8beec
  cppHasTargetInRange(board) {
    if (!board || board.mode === "preview" || this.isStreetPreview) return false;
    const lawnX = Number(board.LAWN_X ?? 200);
    const cellW = Number(board.CELL_W ?? 64);
    const myCol = Math.floor((this.x - lawnX) / cellW);
    let maxTargetCol = -1;

    if (!this.hypnotized && Array.isArray(board.plants)) {
      for (let i = 0; i < board.plants.length; i++) {
        const p = board.plants[i];
        if (!p || !(p.hp > 0) || p.row !== this.row) continue;
        // sub_13396b8 -> sub_1271940: skip pad / background / instant non-combatant plants
        if (p.isPad || p.isMint || p.invulnerable) continue;
        if (typeof board._isPlantTargetable === "function" && !board._isPlantTargetable(p)) continue;
        // Plant::vfunc_45 height filter in sub_b8c41c: skip ground (0) and low (1) plants
        const h = typeof p.getPlantHeight === "function" ? p.getPlantHeight(board) : "normal";
        if (h === "ground" || h === "low") continue;
        // sub_1338ae8 -> sub_1274910: skip frost-immune plants and plants already encased in an iceblock
        if (typeof board._isFrostImmunePlant === "function" && board._isFrostImmunePlant(p.id)) continue;
        const encased = Array.isArray(board.gridItems) && board.gridItems.some(
          (g) => g && g.hp > 0 && g.row === p.row && g.col === p.col &&
            Boolean(typeof board._h4_getGridMeta === "function" && board._h4_getGridMeta(g)?.isFreezeEncase)
        );
        if (encased) continue;
        if (p.col > maxTargetCol) maxTargetCol = p.col;
      }
    } else if (this.hypnotized && Array.isArray(board.zombies)) {
      for (let i = 0; i < board.zombies.length; i++) {
        const oz = board.zombies[i];
        if (!oz || oz === this || !(oz.hp > 0) || oz.hypnotized || oz.row !== this.row) continue;
        const ozCol = Math.floor((oz.x - lawnX) / cellW);
        if (ozCol > maxTargetCol) maxTargetCol = ozCol;
      }
    }

    // sub_b8beec: damaged same-team planttarget_iceblock (m_hp < m_maxHp) in the same row
    if (!this.hypnotized && Array.isArray(board.gridItems)) {
      for (let i = 0; i < board.gridItems.length; i++) {
        const g = board.gridItems[i];
        if (!g || !(g.hp > 0) || g.row !== this.row || !(g.hp < g.maxHp)) continue;
        const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
        const typeStr = String(g.typeName || g.type || g.id || "").toLowerCase();
        if ((gm && gm.isFreezeEncase) || typeStr === "planttarget_iceblock") {
          if (g.col > maxTargetCol) maxTargetCol = g.col;
        }
      }
    }

    if (maxTargetCol === -1) return false;
    return maxTargetCol >= (myCol - this.m_farRange) && maxTargetCol <= (myCol - this.m_nearRange);
  }

  // helper sub_b8c0d4 + ZombieProjectileActionHandler start/event (0x1486f48 / 0x14872c8) + ZombieAnimRig_Hunter throw clip (0xb8cc68)
  cppStartBarrageThrow(board, actF, curTime) {
    const pam = typeof board._getPam === "function" ? board._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = window.SolsticeAnimRig;
    const overrideAnim = String(actF.OverrideProjectileAnimation || "").trim();
    const candidateClips = overrideAnim ? [overrideAnim, "throw", "smash"] : ["throw", "smash"];
    const thClip = (rigApi && pam && typeof rigApi.firstExistingClip === "function"
      ? rigApi.firstExistingClip(pam, candidateClips)
      : null) || "throw";

    // Full un-truncated PopAnim throw clip duration (63f=2.100s Hunter, 118f=3.933s PlasmanMini, 121f=4.033s Mime)
    const fullDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, thClip, 2.1)
      : 2.1;
    // Fire strictly on PopAnim "use_action" frame event (0x14872c8)
    const rawUseEvt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, thClip, ["use_action"], 25.0 / 30.0)
      : (25.0 / 30.0);
    const fireDelay = rawUseEvt > 0.02 ? rawUseEvt : (25.0 / 30.0);

    this.smashClip = thClip;
    this.smashTimer = fullDur;
    this.smashElapsed = 0;
    this.hunterFireDelay = fireDelay;
    this.hunterShotPending = true;

    // Increment m_snowballsThrown (+0x494) and compare against m_snowballsPerBarrage (+0x488)
    const nextCount = (this.m_snowballsThrown | 0) + 1;
    if (nextCount >= this.m_snowballsPerBarrage) {
      this.m_snowballsThrown = 0;
      const barrageCd = typeof board._h4_sampleRangeVal === "function"
        ? board._h4_sampleRangeVal(actF.TimeBetweenBarrages, 10.5)
        : 10.5;
      this.m_nextCastTime = curTime + barrageCd;
    } else {
      this.m_snowballsThrown = nextCount;
      const betweenCd = typeof board._h4_sampleRangeVal === "function"
        ? board._h4_sampleRangeVal(actF.TimeBetween, 0.5)
        : 0.5;
      this.m_nextCastTime = curTime + betweenCd;
    }
    this.hunterSnowballsThrown = this.m_snowballsThrown;
    return true;
  }

  // Default sandbox runtime bridge (invoked from BoardUpdate.mjs when cppCoresOn is false)
  cppDefaultRuntimeStep(dt, spdFactor, board) {
    if (!(this.hp > 0) || spdFactor <= 0) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._hunterPropsInitialized) {
      this.setupFromProps(board);
    }
    if (this.eating) {
      this._wasHunterEating = true;
      this.updateStateEat();
      return false;
    }
    if (this._wasHunterEating) {
      this._wasHunterEating = false;
      this.updateStateEat();
    }
    return Boolean(this.updateStateWalk(board));
  }
}
