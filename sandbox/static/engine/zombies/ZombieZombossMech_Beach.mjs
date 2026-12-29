/**
 * ZombieZombossMech_Beach.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Beach.
 * RTTI Inheritance: ZombieZombossMech_Beach -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ccfb8 (256 virtual slots)
 * Bound Solstice Entities: zombossmech_beach, zombossmech_beach_rift, zombossmech_beach2, zombossmech_modern_beach
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { ZombossBeachDiveActionHandler } from "../zombieActions/ZombossBeachDiveActionHandler.mjs";
import { ZombossFanPullActionHandler } from "../zombieActions/ZombossFanPullActionHandler.mjs";
import { ZombossSharkMinionAttackActionHandler,initNativeSharkIntroPose } from "../zombieActions/ZombossSharkMinionAttackActionHandler.mjs";
import { pickNativeZombossJumpTarget, stageRetreatJumpDefinition } from "../zombieActions/ZombossJumpMotion.mjs";
import { gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const STATE_PERFORM_ACTION = 16;
const STATE_IDLE = 21;
const STATE_DEATH = 24;
const STATE_BEACH_TANGLEKELP_STUN = 26;
const REASON_BLOCKED_BY_ZOMBOSS = 51;

export class ZombieZombossMech_Beach extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ccfb8",
    virtualSlotCount: 256,
    rttiChain: ["ZombieZombossMech_Beach", "ZombieZombossMech", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_beach", "zombossmech_beach_rift", "zombossmech_beach2", "zombossmech_modern_beach"],
    referencedClipsAndEvents: ["submerged", "emerged", "ZombieBeachSurfer", "tanglekelp", "ZombossFanPullActionHandler", "Play_Zomb_Beach_Zomboss_Stun_Stop", "onTangleKelpStunAnimDone", "onTangleKelpStunEndAnimDone", "Play_Zomb_Beach_Zomboss_Tangled_Off"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Beach" });
    this.cppEnsureBeachFields();
  }

  cppEnsureBeachFields() {
    this.cppEnsureMechFields();
    if (this._cppBeachFieldsReady) return;
    this._cppBeachFieldsReady = true;
    this.m_isSubmerged = false;
    this.m_isVisibleOnSurface = true;
    this.m_isWindEffectEnabled = false;
    this.m_turbineWindAlpha = 0;
    this.m_turbineWindEffect = null;
    this.m_sharkMinions = [];
    this.m_playingTangleKelpStunStart = false;
    this.m_playingTangleKelpStunEnd = false;
    this.m_tangleKelpLoopTimer = 0;
  }

  cppUpdateTurbineWindAlpha() {
    this.cppEnsureBeachFields();
    if (this.m_isWindEffectEnabled) {
      this.m_turbineWindAlpha = Math.min(255, Number(this.m_turbineWindAlpha || 0) + 30);
    } else {
      this.m_turbineWindAlpha = Math.max(0, Number(this.m_turbineWindAlpha || 0) - 20);
    }
    if (this.m_turbineWindEffect) {
      this.m_turbineWindEffect.alpha = this.m_turbineWindAlpha;
      this.m_turbineWindEffect.visible = this.m_turbineWindAlpha > 0;
    }
  }

  cppInitTurbineWindEffect() {
    this.cppEnsureBeachFields();
    this.m_turbineWindAlpha = 0;
    this.m_isWindEffectEnabled = false;
    this.m_turbineWindEffect = {
      popAnim: "POPANIM_EFFECTS_ZOMBOSS_TURBINE_WIND",
      clip: "animation",
      offsetX: -448,
      offsetY: -152,
      alpha: 0,
      visible: false,
    };
  }

  cppInitSharkMinions(board=this.m_board) {
    this.cppEnsureBeachFields();
    if(this.m_sharkMinions.length)return;
    const p = this.obb?.props?.objdata || this.props || (this.catalogRecord && this.catalogRecord.props) || {};
    const params = {
      AppearanceMaxRandomDelay:0,AppearanceMotionDuration:0,DelayFromSubmergeToAttack:0,
      SubmergeMotionDistanceInTiles:0,SubmergeMotionDuration:0,
      ...(p.MinionParameters||{}),
    };
    this.m_sharkMinions = [];
    for (let row = 0; row < 5; row++) {
      this.m_sharkMinions.push(initNativeSharkIntroPose(board,{
        row,state:"SHARKMINION_IntroPan",autoSpawnApproved:false,params,
      }));
    }
  }

  cppSetSubmergedState(isSubmerged) {
    this.cppEnsureBeachFields();
    const flag = Boolean(isSubmerged);
    this.m_isSubmerged = flag;
    this.m_isVisibleOnSurface = !flag;
    if (flag) {
      this.m_conditions.add(19);
    } else {
      this.m_conditions.delete(19);
    }
    const mechRow = Number(this.row ?? 2);
    // 0xaddba0 -> 0x99da7c/0x99da88 addresses exactly current row.
    // Disable forcibly hides states2..4, but state5 attack completes.
    const shark=this.m_sharkMinions[mechRow];
    if(shark) {
      shark.autoSpawnApproved=flag;
      if(!flag&&["SHARKMINION_Appearing","SHARKMINION_Idle","SHARKMINION_Submerging"].includes(shark.state)) {
        shark.hidden=true;shark.state="SHARKMINION_Hidden";shark.clip=null;shark.clock=0;shark.attackApproved=false;shark.motion=null;
      }
    }
  }

  cppPickValidWaterDiveCell(forDeath = false) {
    this.cppEnsureBeachFields();
    if (forDeath) {
      return { col: 7, row: 2 };
    }
    const curRow = Number(this.row ?? 2);
    const candidateRows = [1, 2, 3, 4].filter((r) => r !== curRow);
    const nextRow = candidateRows[Math.floor(this.cppNextRngUnit() * candidateRows.length)] || 2;
    const st = this.cppGetCurrentStage();
    const minC = Math.max(5, Number(st.minCol || 6));
    const maxC = Math.max(minC, Math.min(8, Number(st.maxCol || 6)));
    const nextCol = minC + Math.floor(this.cppNextRngUnit() * (maxC - minC + 1));
    return { col: nextCol, row: nextRow };
  }

  // Resolve stage RTID action definitions rather than silently inserting
  // generic Beach actions when JSON contains native reference strings.
  cppBuildStageActionDefs(stageIdx,stageObj) {
    const b=this.m_board,refs=stageObj?.Actions;
    if(!b || !Array.isArray(refs)) return super.cppBuildStageActionDefs(stageIdx,stageObj);
    return refs.map(ref=> {
      const def=typeof ref==="string"?b._h3_resolveActionDef(ref):null;
      if(!def) return null;
      const f=k=>def.getField(k);
      return {type:def.objclass,nativeDef:def,repeatMin:f("RepeatMin"),weight:f("Weight"),
        spawnStartTime:f("SpawnStartTime"),spawnEndTime:f("SpawnEndTime"),spawnTypes:f("SpawnZombieTypes")};
    }).filter(Boolean);
  }

  cppBeginActiveAction() {
    const a=this.m_currentAction;
    if(!a) return super.cppBeginActiveAction();
    const Handler={
      ZombossBeachDiveActionHandler,
      ZombossFanPullActionHandler,
      ZombossSharkMinionAttackActionHandler,
    }[a.type];
    if(!Handler) return super.cppBeginActiveAction();
    // Same verified active handlers in the cpp class state machine.
    // Native retreat supplies a target cell; ordinary Dive selects one.
    const def=a.def?.nativeDef;
    if(!def||def.objclass==="ZombossRiftBeachDiveActionDefinition") {
      if(def?.objclass) (this.m_board._unsupportedNativeZombieActions||=new Set()).add(def.objclass);
      this.m_currentAction=null;this.cppEnterState(STATE_IDLE);return;
    }
    const h=new Handler(def);
    if(!h.startAction(this.m_board,this,a)) {
      this.m_currentAction=null;
      this.cppEnterState(this.m_queuedPostActionState||STATE_IDLE);
      return;
    }
    a.nativeHandler=h;
  }
  cppUpdateActiveAction(dt) {
    const a=this.m_currentAction,h=a?.nativeHandler;
    if(!h) return super.cppUpdateActiveAction(dt);
    h.updateAction(dt);
    a.isSuctionActive=!!h.m_suctionActive;
    if(this.m_currentAction===a && h.cppIsDone()) {
      h.endAction?.();
      this.m_currentAction=null;
      this.cppEnterState(this.m_queuedPostActionState||STATE_IDLE);
    }
  }
  cppAdvanceMechClip(dt) {
    // Board's authoritative authored PAM playback is the only timeline
    // for the staged native action; do not advance the old rig as well.
    if(this.m_currentAction?.nativeHandler) return;
    return super.cppAdvanceMechClip(dt);
  }

  cppOnTangleKelpStunAnimDone() {
    this.cppEnsureBeachFields();
    this.m_playingTangleKelpStunStart = false;
    this.m_tangleKelpLoopTimer = 0;
    this.cppPlayMechClip("tangled_loop", true, "");
  }

  cppOnTangleKelpStunEndAnimDone() {
    this.cppEnsureBeachFields();
    this.m_playingTangleKelpStunEnd = false;
    this.cppEnterState(STATE_IDLE);
  }

  // ZombieZombossMech_Beach::vfunc_18 @ 0xbffac8
  getShadowGroundY() {
    return 0;
  }

  // ZombieZombossMech_Beach::vfunc_29 @ 0xadecf8
  updateObject(dt = 0) {
    this.cppEnsureBeachFields();
    super.updateObject(dt);
    this.cppUpdateTurbineWindAlpha();
  }

  // ZombieZombossMech_Beach::vfunc_49 @ 0xade440
  onSpawned() {
    this.cppEnsureBeachFields();
    super.onSpawned();
    this.m_shadowGroundY = this.getShadowGroundY();
    this.cppInitTurbineWindEffect();
    this.cppInitSharkMinions();
  }

  // ZombieZombossMech_Beach::vfunc_170 @ 0xadeeb0
  onPopAnimEvent(rig, eventName) {
    this.cppEnsureBeachFields();
    const ev = String(eventName || "");
    if (ev === "submerged") {
      this.cppSetSubmergedState(true);
      return;
    }
    if (ev === "emerged") {
      this.cppSetSubmergedState(false);
      return;
    }
    super.onPopAnimEvent(rig, ev);
  }

  // ZombieZombossMech_Beach::vfunc_217 @ 0xadf138
  onZombossMinionSpawned(minion, spawnPos) {
    this.cppEnsureBeachFields();
    const cls = String((minion && (minion.zombieClass || minion.className || minion.id)) || "");
    const isSurfer = cls === "ZombieBeachSurfer" || cls.toLowerCase().includes("surfer");
    if (!isSurfer) {
      return super.onZombossMinionSpawned(minion, spawnPos);
    }
    const rawY = Number((spawnPos && spawnPos.y) ?? gridToBoardY(Number((minion && minion.row) ?? 2)));
    const row = Math.max(0, Math.min(4, Math.floor((rawY - 184) / 76)));
    const waterEntryX = gridToBoardX(5.0) + Math.floor(this.cppNextRngUnit() * 40);
    if (spawnPos && typeof spawnPos === "object") {
      spawnPos.x = waterEntryX;
      spawnPos.y = 222 + row * 76;
    }
    return true;
  }

  // ZombieZombossMech_Beach::vfunc_219 @ 0xaddcc0
  selectZombossPhaseAction(nextStateId) {
    this.cppEnsureBeachFields();
    const targetState = Number(nextStateId) || STATE_IDLE;
    const st = this.cppGetCurrentStage();
    const retreatDef=stageRetreatJumpDefinition(this.m_board,this);
    const targetCell=pickNativeZombossJumpTarget(this.m_board,this,targetState);
    this.m_isWindEffectEnabled = false;
    this.m_queuedPostActionState = targetState;
    this.m_currentAction = {
      type: "ZombossBeachDiveActionHandler",
      def: {
        type: "ZombossBeachDiveActionDefinition",
        nativeDef:retreatDef,
      },
      phase: 0,
      elapsed: 0,
      targetCell,
    };
    this.cppEnterState(STATE_PERFORM_ACTION);
  }

  // ZombieZombossMech_Beach::vfunc_226 @ 0xadef50
  updateZombossFootprintRect(gridCell, plantType, reasonsOut) {
    this.cppEnsureBeachFields();
    if (this.m_isSubmerged) return;
    const fp = this.cppGetFootprintBounds();
    const cx = Number(gridCell && (gridCell.x ?? gridCell.col) || 0);
    const cy = Number(gridCell && (gridCell.y ?? gridCell.row) || 0);
    if (cx < fp.colStart || cx >= fp.colStart + fp.width || cy < fp.rowStart || cy >= fp.rowStart + fp.height) {
      return;
    }
    const pname = typeof plantType === "string"
      ? plantType.toLowerCase()
      : String((plantType && (plantType.typeName || plantType.id)) || "").toLowerCase();
    const act = this.m_currentAction;
    const isSuction = Boolean(act && act.type === "ZombossFanPullActionHandler" && act.isSuctionActive);
    const mechRow = Number(this.row ?? 2);
    if (isSuction && pname === "tanglekelp" && cx === fp.colStart && (cy === mechRow || cy === mechRow - 1)) {
      return;
    }
    if (Array.isArray(reasonsOut)) {
      reasonsOut.push(REASON_BLOCKED_BY_ZOMBOSS);
    }
  }

  // ZombieZombossMech_Beach::vfunc_231 @ 0xadf128
  onZombossStageReset() {
    return { x: 25, y: -15, z: 0 };
  }

  // ZombieZombossMech_Beach::vfunc_235 @ 0xadf1fc
  enterStateZombossIntro() {
    this.cppEnsureBeachFields();
    super.enterStateZombossIntro();
    const mechRow = Number(this.row ?? 2);
    for (const shark of this.m_sharkMinions) {
      // 0xadf1fc loops all rows except current boss row, setting +158.
      shark.autoSpawnApproved=shark.row!==mechRow;
    }
  }

  // ZombieZombossMech_Beach::vfunc_243 @ 0xae038c
  exitStateZombossStun() {
    this.cppEnsureBeachFields();
    super.exitStateZombossStun();
    this.cppPlaySfx("Play_Zomb_Beach_Zomboss_Stun_Stop");
  }

  // ZombieZombossMech_Beach::vfunc_246 @ 0xae0498
  exitStateZombossStageChange() {
    this.cppEnsureBeachFields();
    super.exitStateZombossStageChange();
    this.cppPlaySfx("Play_Zomb_Beach_Zomboss_Stun_Stop");
  }

  // ZombieZombossMech_Beach::vfunc_253 @ 0xadf504
  enterStateZombossBeachTangleKelpStun() {
    this.cppEnsureBeachFields();
    const p = this.obb?.props?.objdata || this.catalogRecord?.obb?.props?.objdata || this.props || {};
    const st = this.cppGetCurrentStage();
    const rawTk = p.TangleKelpStunDuration;
    // Native Beach props +2f8 is one float; ctor default is zero.
    const parsedTk = Number(rawTk??0);
    this.m_playingTangleKelpStunStart = true;
    this.m_playingTangleKelpStunEnd = false;
    this.m_tangleKelpLoopTimer = 0;
    this.m_tangleKelpStunDuration = Number.isFinite(parsedTk)?parsedTk:0;
    this.m_isWindEffectEnabled = false;
    this.m_conditions.add(29);
    this.m_damageMultiplier = Number(st.stunDamageMultiplier || 1.25);
    if (p.TangleKelpStunShouldUseKnockback !== false) {
      this.clearZombossTrackedProjectiles();
    }
    if (p.TangleKelpStunShouldUseFlash !== false) {
      this.m_flashColor = { r: 255, g: 255, b: 255, a: 128 };
    }
    this.cppPlayMechClip("tangled_on", false, "cppOnTangleKelpStunAnimDone");
  }

  // ZombieZombossMech_Beach::vfunc_254 @ 0xadfd00
  updateStateZombossBeachTangleKelpStun() {
    this.cppEnsureBeachFields();
    if (!this.m_playingTangleKelpStunStart && !this.m_playingTangleKelpStunEnd) {
      this.m_tangleKelpLoopTimer += 1 / 60;
      if (this.m_stateElapsed > Number(this.m_tangleKelpStunDuration || 2.5)) {
        this.m_playingTangleKelpStunEnd = true;
        this.m_conditions.delete(29);
        this.m_flashColor = null;
        this.cppPlayMechClip("tangled_off", false, "cppOnTangleKelpStunEndAnimDone");
      }
    }
  }

  // ZombieZombossMech_Beach::vfunc_255 @ 0xae02b0
  exitStateZombossBeachTangleKelpStun() {
    this.cppEnsureBeachFields();
    this.m_conditions.delete(29);
    this.m_flashColor = null;
    this.m_damageMultiplier = 1.0;
    this.cppPlaySfx("Play_Zomb_Beach_Zomboss_Tangled_Off");
  }
}
