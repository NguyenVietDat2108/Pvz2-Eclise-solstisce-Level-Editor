import {NativeSpritePlayback} from "../pam/NativeSpritePlayback.mjs";
import {adoptNativeRigPlayback,clearNativeRigSamples} from "../anim/NativeRigSamples.mjs";
import {nativeClipName} from "../anim/NativeRigVariants.mjs";
/* ============================================================================
 * APK Reflection & RtObject Hierarchy (engine/core/SexyRtObject.mjs)
 * Mirrors libPVZ2.so & libSnowie.so Sexy::RtObject / Sexy::RtClass / BoardEntity
 * ============================================================================ */
import { installNativeConstantsOnPrototype } from "./NativeSlotDispatch.mjs";
import { snowieClipName } from "./SnowieActionEventSubsystem.mjs";
let _installSexyRtObject_done = false;
export function installSexyRtObject() {
  if (_installSexyRtObject_done) return;
  _installSexyRtObject_done = true;

  class RtClass {
    constructor(className, parentRtClass, ctorFn, schemaInfo) {
      this.className = className;
      this.parent = parentRtClass || null;
      this.ctor = ctorFn || null;
      this.sizeof = (schemaInfo && schemaInfo.sizeof) || 0;
      this.binary = (schemaInfo && schemaInfo.binary) || "libPVZ2.so";
      this.fields = (schemaInfo && Array.isArray(schemaInfo.fields)) ? schemaInfo.fields : [];
    }

    isKindOf(targetName) {
      let cur = this;
      while (cur) {
        if (cur.className === targetName || cur.className === "Sexy::" + targetName) return true;
        cur = cur.parent;
      }
      return false;
    }
  }

  class SexyRtObject {
    getRtClass() {
      return this.constructor._rtClass || null;
    }
    getRtClassName() {
      const rc = this.getRtClass();
      return rc ? rc.className : this.constructor.name;
    }
    isKindOf(targetName) {
      const rc = this.getRtClass();
      if (rc && rc.isKindOf(targetName)) return true;
      let proto = Object.getPrototypeOf(this);
      while (proto && proto.constructor) {
        if (proto.constructor.name === targetName || proto.constructor._rtClassName === targetName) return true;
        proto = Object.getPrototypeOf(proto);
      }
      return false;
    }
    rtDynamicCast(targetName) {
      return this.isKindOf(targetName) ? this : null;
    }
  }

  class GameObject extends SexyRtObject {}
  class RealObject extends GameObject {}
  class ModularRealObject extends RealObject {}
  class BoardEntity extends ModularRealObject {}
  class LevelModule extends SexyRtObject {
    constructor(board) {
      super();
      if (board) {
        Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
      }
    }
  }
  class PropertySheetBase extends SexyRtObject {}

  // C++ Plant : public BoardEntity (delegates m_framework -> PlantFramework vtable @ 0x239bda0 & m_animRig -> PlantAnimRig)
  class Plant extends BoardEntity {
    ensureAnimRig() {
      if (!this.m_animRig || !(this.m_animRig instanceof PlantAnimRig)) {
        const rigCls = this.animRigClass || "PlantAnimRig";
        const RigCtor = ensureRegisteredClass(rigCls, "PlantAnimRig", null);
        const rigInst = new RigCtor(this);
        Object.defineProperty(this, "m_animRig", { value: rigInst, writable: true, enumerable: false, configurable: true });
      }
      return this.m_animRig;
    }
    // Plant::vfunc_45 -> PlantFramework::vfunc_80 (0x7c9f74): returns "ground" | "low" | "normal" | "tall"
    vfunc_45_GetHeight(board) {
      if (this.m_framework && typeof this.m_framework.vfunc_80_GetHeight === "function") {
        return this.m_framework.vfunc_80_GetHeight(board);
      }
      return "normal";
    }
  }

  // C++ PlantFramework : public Sexy::RtObject (vtable @ 0x239bda0, 186 RTTI subclasses)
  // Note: leaves findTargets / fire / activatePlantFood / updatePlantFood / deactivatePlantFood / buildQuadrantSpecs
  // undefined on base prototype so PlantXShot and PlantSunFamily custom overrides remain 100% distinguished.
  class PlantFramework extends SexyRtObject {
    constructor(plant) {
      super();
      if (plant) {
        Object.defineProperty(this, "m_plant", { value: plant, writable: true, enumerable: false, configurable: true });
      }
    }
    // PlantFramework::vfunc_7 @ 0x7c9b50: Init
    vfunc_7_Init(_board, _prof, _tierProps) {}
    // PlantFramework::vfunc_10: CanPlantAt (returns boolean when subclass has strict tile requirement, or null to run generic rules)
    vfunc_10_CanPlantAt(_board, _col, _row, _gridIdx, _prof, _tierProps) {
      return null;
    }
    // PlantFramework::vfunc_20 @ 0x7c7224: Update
    vfunc_20_Update(_board, _dt, _caches) {}
    // PlantFramework::vfunc_36: UpdateAbility (returns true if subclass handled ability tick)
    vfunc_36_UpdateAbility(_board, _dt, _pProps, _chillRate) {
      return false;
    }
    // PlantFramework::vfunc_80 @ 0x7c9f74: GetHeight ([ground, low, normal, tall])
    vfunc_80_GetHeight(board) {
      const p = this.m_plant;
      if (!p) return "normal";
      const pm = board && typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(p) : null;
      const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
      const props = (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
      if (p.blocksFlying || (pm && pm.isTall) || (Array.isArray(fw) && fw.includes("PlantTallnut"))) return "tall";
      return String(props.Height || "normal").toLowerCase();
    }
    // PlantFramework::vfunc_86: OnAnimEvent
    vfunc_86_OnAnimEvent(_board, _cmdName, _pProps) {
      return false;
    }
    // PlantMagnetShroom::vfunc_121 @ 0xe174ec: CanAttractTarget
    vfunc_121_CanAttractTarget(_board, _z) {
      return false;
    }
    // PlantChardGuard::vfunc_86 @ 0xe75f60: CanTossZombie
    vfunc_122_CanTossZombie(board, z) {
      const p = this.m_plant;
      return Boolean(board && p && typeof board._h4_isValidSpringbeanTarget === "function" && board._h4_isValidSpringbeanTarget(p, z, true));
    }
    // Instant detonation damage flags hook (overridden by PlantJalapeno @ 0xec6cc0)
    vfunc_GetInstantDamageFlags(baseFlags) {
      return baseFlags;
    }
  }

  // C++ Projectile : public BoardEntity (vtable @ 0x2421040, 75 RTTI subclasses)
  class Projectile extends BoardEntity {
    vfunc_17_UpdateKinematics(_board, _dt) {}
    // Projectile::vfunc_35: OnImpact (enemy/grid/special impact; returns true if projectile consumed)
    vfunc_35_OnImpact(_board, _prRow, _caches) {
      return false;
    }
    // Dual-team plant collision override (SpeakerProjectile::vfunc_35 @ 0xd9d478)
    vfunc_35_OnPlantImpact(_board, _dp, _pi) {
      return false;
    }
    // Pre-damage zombie collision override (PlantDraftodilProjectile, CaulipowerProjectile; returns "none" | "continue" | "consumed")
    vfunc_35_OnPreDamageZombie(_board, _z, _ctx) {
      return "none";
    }
    // Post-damage zombie collision override (SpeakerProjectile::vfunc_35 @ 0xd9d478 -> sub_c52bfc, PennyPerkShockwaveProjectile)
    vfunc_35_OnZombieImpact(_board, _z, _bpxY, _pFields) {
      return false;
    }
    // Projectile::vfunc_36: OnFlightComplete (TombraiserProjectile, HelpdeskLaptopProjectile, SquidProjectile)
    vfunc_36_OnFlightComplete(board, prRow, caches) {
      if (this.projClassName === "HelpdeskLaptopProjectile" && typeof this.onFlightComplete === "function") return this.onFlightComplete(board, prRow, caches);
      return false;
    }
    // Projectile::vfunc_41: OnGroundImpact (RomanBallistaProjectile::vfunc_41 @ 0xbe7fb4)
    vfunc_41_OnGroundImpact(_board, _prRow, _caches) {
      return false;
    }
  }

  class GridItem extends BoardEntity {
    ensureAnimRig() {
      if (!this.m_animRig || !(this.m_animRig instanceof GridItemAnimRig)) {
        const rigCls = this.animRigClass || "GridItemAnimRig";
        const RigCtor = ensureRegisteredClass(rigCls, "GridItemAnimRig", null);
        const rigInst = new RigCtor(this);
        Object.defineProperty(this, "m_animRig", { value: rigInst, writable: true, enumerable: false, configurable: true });
      }
      return this.m_animRig;
    }
    vfunc_42_BlocksPlacement(gm) {
      return Boolean(gm && (gm.isGravestone || gm.isTent || gm.isCrater || gm.isFreezeEncase || gm.isOctoTarget || gm.isZombieCondTarget || gm.isVase));
    }
    vfunc_49_Init(_board, _gm, _extra) {}
    vfunc_61_Update(_board, _dt, _idx, _gm, _gProps, _giIndex) { return false; }
    vfunc_OnDestroyed(_board, _gm, _opts) { return false; }
  }
  class GridItemRailcart extends GridItem {}
  class Collectable extends BoardEntity {}
  class ZombieAction extends SexyRtObject {}

  // C++ Zombie : public BoardEntity (vtable root matching libPVZ2.so Zombie virtual table, 143 RTTI subclasses)
  class Zombie extends BoardEntity {
    ensureAnimRig() {
      if (!this.m_animRig || !(this.m_animRig instanceof ZombieAnimRig)) {
        const rigCls = this.animRigClass || "ZombieAnimRig_Basic";
        const RigCtor = ensureRegisteredClass(rigCls, "ZombieAnimRig", null);
        const rigInst = new RigCtor(this);
        Object.defineProperty(this, "m_animRig", { value: rigInst, writable: true, enumerable: false, configurable: true });
      }
      return this.m_animRig;
    }

    // sub_c3d428 (0xc3d428): deterministic C++ Zombie::EnterState(newState, clip, playMode)
    enterState(board, newState, clipName = "", playMode = "once", authoritative = false) {
      const prevState = typeof this.m_state === "number" ? this.m_state : 1;
      this.m_state = newState;
      this.m_stateElapsed = 0;
      const rig = this.ensureAnimRig();
      if (clipName) {
        rig.playAnim(clipName, playMode, 0, authoritative);
      } else if (!authoritative) {
        rig.releaseAuthoritative();
      }
      this.vfunc_204_OnStateEnter(board, newState, prevState);
      return this;
    }

    // Zombie::vfunc_20 @ 0xc4d9ac: GetCollisionRect
    vfunc_20_GetCollisionRect(board) {
      return board._baseGetZombieCollisionRectBoard(this);
    }
    // Zombie::vfunc_29: Update
    vfunc_29_Update(_board, _dt, _spdFactor) {}
    // BoardEntity::vfunc_43: CanBeHitByProjectile (returns "allow" | "skip" | "consumed")
    vfunc_43_CanBeHitByProjectile(_board, _pr, _pDmgFlags, _zProps) {
      return "allow";
    }
    // Zombie::vfunc_49: Init
    vfunc_49_Init(_board, _zSpec, _fromStreet, _customX, _specOverrides) {}
    // Zombie::vfunc_69: IsAffectedByEMP
    vfunc_69_IsAffectedByEMP(_board, affSet) {
      const zTypeLow = String(this.typeName || "").toLowerCase();
      const zIdLow = String(this.id || "").toLowerCase();
      return Boolean(affSet && (affSet.has(zTypeLow) || affSet.has(zIdLow)));
    }
    // Zombie::vfunc_71: OnConditionApplied (returns false to veto/consume condition before generic timer write)
    vfunc_71_OnConditionApplied(_board, _condEnumVal, _dur, _cLow, _opts) {
      return true;
    }
    // Zombie::vfunc_88 @ 0xc4de78: GetAttackRect
    vfunc_88_GetAttackRect(board) {
      return board._getZombieAttackRectBoard(this);
    }
    // Zombie::vfunc_115: OnArmorDropped
    vfunc_115_OnArmorDropped(_board, _ar) {}
    // Zombie::vfunc_117: CanDropHead
    vfunc_117_CanDropHead() {
      return !this.skipHeadDropState;
    }
    // Zombie::vfunc_124 @ 0xc506b4: UpdateWalking (returns true if state handled/consumed frame)
    vfunc_124_UpdateWalking(_board, _dt, _spdFactor, _zProps) {
      return false;
    }
    // Zombie::vfunc_127: UpdateEating (returns true if subclass handled melee plant interaction instead of standard bite)
    vfunc_127_UpdateEating(_board, _targetPlant, _dt, _spdFactor, _zProps, _tpFw) {
      return false;
    }
    // Zombie::vfunc_169: SetupFromProps
    vfunc_169_SetupFromProps(_board, _zProps) {}
    // Zombie::vfunc_170: OnAnimEvent
    vfunc_170_OnAnimEvent(_board, _cmdName, _frameIdx) {}
    // Zombie::vfunc_184: OnDeath
    vfunc_184_OnDeath(_board, _deathCtx) {}
    // vtable slot 204: OnStateEnter
    vfunc_204_OnStateEnter(_board, _newState, _prevState) {}
    vfunc_OnAnimDone(_board, _finishedClip) {}
  }
  class ZombieBasic extends Zombie {}
  class ZombieGeneralBase extends Zombie {
    // ZombieGeneralBase::vfunc_117 (0xc07a08): generals / CakeTank never enter headless bleedout or drop head
    vfunc_117_CanDropHead() {
      return false;
    }
  }
  class ZombieWithActions extends Zombie {}
  class ZombieWithPushingAction extends ZombieWithActions {}

  class StageModule extends LevelModule {}
  class SeedBankModule extends LevelModule {}
  class WaveManagerModule extends LevelModule {}
  class WaveManager extends SexyRtObject {}
  class BoardHud extends SexyRtObject {}
  const ZombieState = Object.freeze({
    NONE: 0,
    WALK: 1,
    IDLE: 2,
    EAT: 3,
    BLEEDOUT: 5,
    DIE: 6,
    ASH: 7,
    ELECTROCUTE: 8,
    PLANT_TOSSED: 9,
    SPECIAL_1: 16,
    SPECIAL_2: 17,
    SPECIAL_3: 18,
    SPECIAL_4: 19,
  });

  // C++ PopAnimRig (ModularRealObject): authoritative clip, playMode (PLAY_LOOP / PLAY_ONCE), modulo time wrap, and PAM frame command event dispatch
  class PopAnimRig extends ModularRealObject {
    constructor(owner) {
      super();
      this.m_curClip = "";
      this.m_curTime = 0;
      this.m_playMode = "loop";
      this.m_paused = false;
      this.m_animDone = false;
      this.m_authoritative = false;
      this.m_firedEvents = new Set();
      if (owner) {
        Object.defineProperty(this, "m_owner", { value: owner, writable: true, enumerable: false, configurable: true });
      }
    }

    playAnim(clipName, playMode = "loop", startOffset = 0, authoritative = false, resolvedName = false) {
      const nextClip = String(resolvedName ? clipName || "" : snowieClipName(this.m_owner,clipName || ""));
      // New explicit native Play resets the component cursor even
      // when the authored label repeats. Observed render sync below
      // never creates an additional playback/RNG owner.
      this._nativeStepSerial=(this._nativeStepSerial||0)+1;
      if(this._nativeStepCursor)clearNativeRigSamples(this.m_owner);
      this._nativeStepCursor=null;
      this._nativeStepStart=Math.max(0,Number(startOffset||0));
      const nextMode = playMode === "once" ? "once" : "loop";
      if (this.m_curClip !== nextClip || this.m_playMode !== nextMode || nextMode === "once") {
        this.m_firedEvents.clear();
        this.m_animDone = false;
      }
      this.m_curClip = nextClip;
      this.m_playMode = nextMode;
      this.m_curTime = Math.max(0, Number(startOffset || 0));
      this.m_paused = false;
      this.m_authoritative = Boolean(authoritative);
      return this;
    }

    releaseAuthoritative() {
      if(this._nativeStepCursor)clearNativeRigSamples(this.m_owner);
      this._nativeStepCursor=null;
      this.m_authoritative = false;
      this.m_animDone = false;
      this.m_firedEvents.clear();
    }

    syncObservedSelection(clipName, rawTime, isLoop, isOneShot, pam, rigHelper) {
      const cName = String(clipName || "");
      const mode = isOneShot ? "once" : (isLoop ? "loop" : "once");
      if (this.m_curClip !== cName || this.m_playMode !== mode) {
        this.m_curClip = cName;
        this.m_playMode = mode;
        this.m_animDone = false;
        this.m_firedEvents.clear();
      }
      let t = Math.max(0, Number(rawTime || 0));
      const dur = (pam && rigHelper && typeof rigHelper.getClipDuration === "function")
        ? rigHelper.getClipDuration(pam, cName, 0, { oneShot: mode === "once" })
        : 0;
      if (dur > 0) {
        if (mode === "loop") {
          t = ((t % dur) + dur) % dur;
        } else if (t > dur) {
          t = dur;
          this.m_animDone = true;
        }
      }
      this.m_curTime = t;
      return t;
    }

    stepNativeSpriteRig(dt,pam,board,owner,cName,c) {
      let st=this._nativeStepCursor;
      const serial=this._nativeStepSerial,mode=this.m_playMode;
      const alive=()=>this._nativeStepSerial===serial&&this.m_curClip===cName;
      const onEventFn=owner&&(
        typeof owner.vfunc_170_OnAnimEvent==="function"
          ?(ev,fIdx)=>owner.vfunc_170_OnAnimEvent(board,ev,fIdx)
          :typeof owner.m_framework?.vfunc_86_OnAnimEvent==="function"
            ?(ev)=>owner.m_framework.vfunc_86_OnAnimEvent(board,ev,null):null);
      let cursor;
      const create=()=>{
        this.m_curTime=0;cursor=null;
        const next=new NativeSpritePlayback(pam,c.start,(cmd,arg)=>{
          if(!alive())return false;
          this.m_curTime=cursor?.relativeSeconds??0;
          if(String(cmd).toLowerCase()==="playsample"){
            const x=Number(owner?.worldX??owner?.x),left=Number(board?.LAWN_X??457),w=Number(board?.CELL_W||98.304);
            board?._playSfx?.(String(arg),Number.isFinite(x)?(x-left)/w:4);
          }else onEventFn?.(cmd,cursor?Math.max(0,cursor.absoluteFrame-c.start):0);
          return alive();
        },{board});
        if(!alive()||next.cancelled)return false;
        cursor=next;st=this._nativeStepCursor={cursor,pam,cName,serial};
        return true;
      };
      if(!st||st.pam!==pam||st.cName!==cName||st.serial!==serial){
        const initial=Math.max(0,Number(this._nativeStepStart??this.m_curTime??0));
        if(!create())return;
        if(initial>0)cursor.advanceSeconds(initial);
      }else cursor=st.cursor;
      if(!alive()||cursor.cancelled)return;
      if(cursor.done&&this.m_animDone)return;
      const push=part=>{
        const old=cursor;let restarted=false,earlyDone=false;
        const finish=()=>{
          this.m_curTime=old.relativeSeconds;
          if(mode==="loop"){
            this.m_firedEvents.clear();restarted=create();return false;
          }
          this.m_animDone=true;earlyDone=true;
          adoptNativeRigPlayback(owner,pam,cName,old,this.m_curTime,st);
          owner?.vfunc_OnAnimDone?.(board,cName);
          return alive();
        };
        old.advanceStep(part,finish);
        if(!alive()||old.cancelled)return false;
        if(restarted)return true;
        if(earlyDone)return false;
        this.m_curTime=cursor.relativeSeconds;
        if(cursor.done){
          if(mode==="loop"){
            this.m_firedEvents.clear();
            if(!create())return false;
          }else{
            this.m_animDone=true;
            adoptNativeRigPlayback(owner,pam,cName,cursor,this.m_curTime,st);
            owner?.vfunc_OnAnimDone?.(board,cName);
            return false;
          }
        }
        return true;
      };
      const scaled=Math.fround(Math.fround(Number(dt))*Math.fround(Number(pam.fps||30)));
      const whole=Math.floor(scaled);
      for(let i=0;i<whole;i++)if(!push(1))return;
      if(!push(Math.fround(scaled-whole)))return;
      if(alive())adoptNativeRigPlayback(owner,pam,cName,cursor,this.m_curTime,st);
    }

    stepRig(dt, pam, board, ownerEntity) {
      if (this.m_paused || !(dt > 0) || !this.m_curClip) return;
      const rawLabel=pam?.nativeSpritePlayback?.version===1?nativeClipName(pam,this.m_curClip):null;
      if(rawLabel&&Number.isInteger(pam.clips[rawLabel].start)){
        return this.stepNativeSpriteRig(dt,pam,board,ownerEntity,this.m_curClip,pam.clips[rawLabel]);
      }
      const rigHelper = window.SolsticeAnimRig;
      const dur = (pam && rigHelper && typeof rigHelper.getClipDuration === "function")
        ? rigHelper.getClipDuration(pam, this.m_curClip, 0, { oneShot: this.m_playMode === "once" })
        : 0;
      const prevT = this.m_curTime;
      let nextT = prevT + dt;

      const onEventFn = ownerEntity && (
        typeof ownerEntity.vfunc_170_OnAnimEvent === "function"
          ? (ev, fIdx) => ownerEntity.vfunc_170_OnAnimEvent(board, ev, fIdx)
          : (ownerEntity.m_framework && typeof ownerEntity.m_framework.vfunc_86_OnAnimEvent === "function"
            ? (ev) => ownerEntity.m_framework.vfunc_86_OnAnimEvent(board, ev, null)
            : null)
      );
      if (pam && rigHelper && typeof rigHelper.resolveClip === "function" && onEventFn) {
        const clipObj = rigHelper.resolveClip(pam, this.m_curClip);
        const fps = (clipObj && clipObj.fps) || (pam && pam.fps) || 30;
        const cmds = clipObj && Array.isArray(clipObj.commands) ? clipObj.commands : null;
        if (cmds && cmds.length > 0) {
          for (let i = 0; i < cmds.length; i++) {
            const cmd = cmds[i];
            const fIdx = Number(Array.isArray(cmd) ? cmd[0] : (cmd && cmd.frame));
            const evName = String(Array.isArray(cmd) ? cmd[1] : (cmd && (cmd.command || cmd.name)) || "");
            if (!evName || !Number.isFinite(fIdx)) continue;
            const evSec = Math.max(0, fIdx / Math.max(1, fps));
            const key = `${fIdx}:${evName}`;
            if (!this.m_firedEvents.has(key) && prevT <= evSec + 1e-5 && nextT >= evSec - 1e-5) {
              this.m_firedEvents.add(key);
              onEventFn(evName, fIdx);
            }
          }
        }
      }

      if (dur > 0) {
        if (this.m_playMode === "loop") {
          if (nextT >= dur) {
            nextT = ((nextT % dur) + dur) % dur;
            this.m_firedEvents.clear();
          }
        } else if (nextT >= dur) {
          nextT = dur;
          if (!this.m_animDone) {
            this.m_animDone = true;
            if (ownerEntity && typeof ownerEntity.vfunc_OnAnimDone === "function") {
              ownerEntity.vfunc_OnAnimDone(board, this.m_curClip);
            }
          }
        }
      }
      this.m_curTime = nextT;
    }
  }

  class PlantAnimRig extends PopAnimRig {}
  class ZombieAnimRig extends PopAnimRig {}
  class GridItemAnimRig extends PopAnimRig {}

  const _classesByName = new Map();
  let _schemaBootstrapped = false;
  let _activeSchemaClasses = null;

  function registerCoreClass(name, cls, parentName) {
    const parentEntry = parentName ? _classesByName.get(parentName) : null;
    const rt = new RtClass(name, parentEntry ? parentEntry.rtClass : null, cls, null);
    cls._rtClassName = name;
    cls._rtClass = rt;
    _classesByName.set(name, { name, ctor: cls, rtClass: rt });
    installNativeConstantsOnPrototype(cls,name);
    return cls;
  }

  registerCoreClass("Sexy::RtObject", SexyRtObject, null);
  registerCoreClass("RtObject", SexyRtObject, null);
  registerCoreClass("GameObject", GameObject, "Sexy::RtObject");
  registerCoreClass("RealObject", RealObject, "GameObject");
  registerCoreClass("ModularRealObject", ModularRealObject, "RealObject");
  registerCoreClass("BoardEntity", BoardEntity, "ModularRealObject");
  registerCoreClass("LevelModule", LevelModule, "Sexy::RtObject");
  registerCoreClass("PropertySheetBase", PropertySheetBase, "Sexy::RtObject");
  registerCoreClass("Plant", Plant, "BoardEntity");
  registerCoreClass("PlantFramework", PlantFramework, "Sexy::RtObject");
  registerCoreClass("Projectile", Projectile, "BoardEntity");
  registerCoreClass("GridItem", GridItem, "BoardEntity");
  registerCoreClass("GridItemRailcart", GridItemRailcart, "GridItem");
  registerCoreClass("Collectable", Collectable, "BoardEntity");
  registerCoreClass("ZombieAction", ZombieAction, "Sexy::RtObject");
  registerCoreClass("Zombie", Zombie, "BoardEntity");
  registerCoreClass("ZombieBasic", ZombieBasic, "Zombie");
  registerCoreClass("ZombieGeneralBase", ZombieGeneralBase, "Zombie");
  registerCoreClass("ZombieWithActions", ZombieWithActions, "Zombie");
  registerCoreClass("ZombieWithPushingAction", ZombieWithPushingAction, "ZombieWithActions");
  registerCoreClass("StageModule", StageModule, "LevelModule");
  registerCoreClass("SeedBankModule", SeedBankModule, "LevelModule");
  registerCoreClass("WaveManagerModule", WaveManagerModule, "LevelModule");
  registerCoreClass("WaveManager", WaveManager, "Sexy::RtObject");
  registerCoreClass("BoardHud", BoardHud, "Sexy::RtObject");
  registerCoreClass("PopAnimRig", PopAnimRig, "ModularRealObject");
  registerCoreClass("PlantAnimRig", PlantAnimRig, "PopAnimRig");
  registerCoreClass("ZombieAnimRig", ZombieAnimRig, "PopAnimRig");
  registerCoreClass("GridItemAnimRig", GridItemAnimRig, "PopAnimRig");

  function inferFallbackParent(className) {
    if (className.startsWith("PlantAnimRig")) return "PlantAnimRig";
    if (className.startsWith("ZombieAnimRig")) return "ZombieAnimRig";
    if (className.startsWith("GridItemAnimRig")) return "GridItemAnimRig";
    if (className.startsWith("Plant") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "PlantFramework";
    if (className.startsWith("Zombie") && className.includes("Action") && !className.endsWith("Props")) return "ZombieAction";
    if (className.startsWith("Zombie") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "Zombie";
    if (className.startsWith("Projectile") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "Projectile";
    if (className.startsWith("GridItem") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "GridItem";
    if (className.endsWith("Stage")) return "StageModule";
    if (className.endsWith("Module")) return "LevelModule";
    if (className.endsWith("Props") || className.endsWith("Properties") || className.endsWith("PropertySheet")) return "PropertySheetBase";
    return "Sexy::RtObject";
  }

  function ensureRegisteredClass(className, parentNameHint, schemaInfo) {
    if (!className) return SexyRtObject;
    const existing = _classesByName.get(className);
    if (existing) {
      if (schemaInfo && !existing.rtClass.sizeof) {
        existing.rtClass.sizeof = schemaInfo.sizeof || 0;
        existing.rtClass.fields = Array.isArray(schemaInfo.fields) ? schemaInfo.fields : [];
      }
      return existing.ctor;
    }
    const sInfo = schemaInfo || (_activeSchemaClasses && _activeSchemaClasses[className]) || null;
    const schemaParent = className === "ZombiePiano"
      ? "Zombie"
      : (sInfo && (sInfo.parent || sInfo.parentClass));
    const pName = parentNameHint || schemaParent || (sInfo ? "Sexy::RtObject" : inferFallbackParent(className));
    const ParentCtor = (pName && pName !== className)
      ? ensureRegisteredClass(pName, null, (_activeSchemaClasses && _activeSchemaClasses[pName]) || null)
      : SexyRtObject;
    const SubCtor = class extends ParentCtor {};
    Object.defineProperty(SubCtor, "name", { value: className, configurable: true });
    const parentRec = _classesByName.get(pName) || _classesByName.get("Sexy::RtObject");
    const rt = new RtClass(className, parentRec ? parentRec.rtClass : null, SubCtor, sInfo);
    if (typeof window !== "undefined" && window.PvZ2Apk && !window.PvZ2Apk[className] && !className.includes("::")) {
      window.PvZ2Apk[className] = SubCtor;
    }
    SubCtor._rtClassName = className;
    SubCtor._rtClass = rt;
    _classesByName.set(className, { name: className, ctor: SubCtor, rtClass: rt });
    installNativeConstantsOnPrototype(SubCtor,className);
    return SubCtor;
  }

  function bootstrapFromSchema(schemaObj) {
    if (_schemaBootstrapped && !schemaObj) return;
    const sch = schemaObj || (window.SolsticeSchemaInspector && window.SolsticeSchemaInspector.getSchema && window.SolsticeSchemaInspector.getSchema());
    if (sch && sch.classes) {
      _activeSchemaClasses = sch.classes;
      const names = Object.keys(sch.classes);
      for (let i = 0; i < names.length; i++) {
        const cn = names[i];
        const info = sch.classes[cn];
        const pHint = cn === "ZombiePiano" ? "Zombie" : (info && (info.parent || info.parentClass));
        ensureRegisteredClass(cn, pHint, info);
      }
      _schemaBootstrapped = true;
    }
    const rigs = window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.rigs && window.APK_COMPILED_RIGS.rigs.classes;
    if (rigs) {
      const rNames = Object.keys(rigs);
      for (let i = 0; i < rNames.length; i++) {
        const rn = rNames[i];
        const rInfo = rigs[rn];
        const chain = rInfo && Array.isArray(rInfo.chain) ? rInfo.chain : [];
        ensureRegisteredClass(rn, chain.length > 1 ? chain[1] : null, null);
      }
    }
  }

  function promoteEntity(rawObj, baseKind, board) {
    if (!rawObj || typeof rawObj !== "object") return rawObj;
    if (!_schemaBootstrapped) bootstrapFromSchema(null);

    if (baseKind === "Plant") {
      if (!(rawObj instanceof Plant)) {
        Object.setPrototypeOf(rawObj, Plant.prototype);
      }
      const fwChain = Array.isArray(rawObj.frameworkChain) ? rawObj.frameworkChain : [];
      if (fwChain.length > 1) {
        for (let ci = fwChain.length - 1; ci >= 0; ci--) {
          const cn = fwChain[ci];
          const pn = ci + 1 < fwChain.length ? fwChain[ci + 1] : "PlantFramework";
          if (cn && cn !== "Sexy::RtObject" && cn !== "RtObject") {
            ensureRegisteredClass(cn, pn, null);
          }
        }
      }
      const fwClassName = rawObj.plantClass || (fwChain && fwChain[0]) || "PlantFramework";
      const fwParentHint = fwChain.length > 1 ? fwChain[1] : "PlantFramework";
      const FwCtor = ensureRegisteredClass(fwClassName, fwParentHint, null);
      installNativeConstantsOnPrototype(FwCtor,fwClassName);
      if (!rawObj.m_framework || !(rawObj.m_framework instanceof PlantFramework) || Object.getPrototypeOf(rawObj.m_framework) !== FwCtor.prototype) {
        const fwInst = new FwCtor(rawObj);
        Object.defineProperty(rawObj, "m_framework", {
          value: fwInst,
          writable: true,
          enumerable: false,
          configurable: true,
        });
      }
      if (board) {
        Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
      }
      rawObj.ensureAnimRig();
      return rawObj;
    }

    if (baseKind === "Zombie") {
      const chain = Array.isArray(rawObj.classChain) ? rawObj.classChain : [];
      if (chain.length > 1) {
        for (let ci = chain.length - 1; ci >= 0; ci--) {
          const cn = chain[ci];
          const pn = ci + 1 < chain.length ? chain[ci + 1] : "Zombie";
          if (cn && cn !== "Sexy::RtObject" && cn !== "GameObject" && cn !== "RealObject" && cn !== "ModularRealObject" && cn !== "BoardEntity") {
            ensureRegisteredClass(cn, pn, null);
          }
        }
      }
      const zClsName = rawObj.zombieClass || (chain && chain[0]) || "Zombie";
      const parentHint = chain.length > 1 ? chain[1] : "Zombie";
      const ZCtor = ensureRegisteredClass(zClsName, parentHint, null);
      installNativeConstantsOnPrototype(ZCtor,zClsName);
      if (Object.getPrototypeOf(rawObj) !== ZCtor.prototype) {
        Object.setPrototypeOf(rawObj, ZCtor.prototype);
      }
      if (board) {
        Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
      }
      if (typeof rawObj.m_state !== "number") rawObj.m_state = ZombieState.WALK;
      rawObj.ensureAnimRig();
      if (Array.isArray(rawObj.actions)) {
        for (let i = 0; i < rawObj.actions.length; i++) {
          const act = rawObj.actions[i];
          if (act && typeof act === "object" && !(act instanceof ZombieAction)) {
            const actCls = act.actionClass || act.objclass || "ZombieAction";
            const ActCtor = ensureRegisteredClass(actCls, "ZombieAction", null);
            Object.setPrototypeOf(act, ActCtor.prototype);
          }
        }
      }
      return rawObj;
    }

    if (baseKind === "Projectile") {
      let prClsName =
        rawObj.projectileClass ||
        rawObj.projClassName ||
        (rawObj.projSpecRef && rawObj.projSpecRef.className) ||
        (rawObj.spec && (rawObj.spec.projectileClass || rawObj.spec.className)) ||
        "";
      if (!prClsName) {
        if (rawObj.snowball) prClsName = "HunterSnowballProjectile";
        else if (rawObj.tombBone) prClsName = "TombraiserProjectile";
        else if (rawObj.romanBallistaVase) prClsName = "RomanBallistaProjectile";
        else if (rawObj.helpdeskLaptop) prClsName = "HelpdeskLaptopProjectile";
        else if (rawObj.eightiesSonicWave) prClsName = "ShockWaveProjectile";
        else if (rawObj.octoSquid) prClsName = "SquidProjectile";
        else if (rawObj.fishHook) prClsName = "FishHookProjectile";
        else prClsName = "Projectile";
      }
      rawObj.projClassName = prClsName;
      const PrCtor = ensureRegisteredClass(prClsName, "Projectile", null);
      installNativeConstantsOnPrototype(PrCtor,prClsName);
      if (prClsName === "HelpdeskLaptopProjectile") {
        for (const k of Object.getOwnPropertyNames(PrCtor.prototype)) {
          if (k.endsWith("_OnFlightComplete")) delete PrCtor.prototype[k];
        }
      }
      if (Object.getPrototypeOf(rawObj) !== PrCtor.prototype) {
        Object.setPrototypeOf(rawObj, PrCtor.prototype);
      }
      if (board) {
        Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
      }
      return rawObj;
    }

    if (baseKind === "GridItem") {
      const chain = Array.isArray(rawObj.classChain) ? rawObj.classChain : [];
      if (chain.length > 1) {
        for (let ci = chain.length - 1; ci >= 0; ci--) {
          const cn = chain[ci];
          const pn = ci + 1 < chain.length ? chain[ci + 1] : "GridItem";
          if (cn && cn !== "Sexy::RtObject" && cn !== "GameObject" && cn !== "RealObject" && cn !== "ModularRealObject" && cn !== "BoardEntity") {
            ensureRegisteredClass(cn, pn, null);
          }
        }
      }
      const giClsName = rawObj.gridClass || (chain && chain[0]) || rawObj.cppClass || "GridItem";
      const parentHint = chain.length > 1 ? chain[1] : "GridItem";
      const GiCtor = ensureRegisteredClass(giClsName, parentHint, null);
      installNativeConstantsOnPrototype(GiCtor,giClsName);
      if (Object.getPrototypeOf(rawObj) !== GiCtor.prototype) {
        Object.setPrototypeOf(rawObj, GiCtor.prototype);
      }
      if (board) {
        Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
      }
      rawObj.ensureAnimRig();
      return rawObj;
    }

    if (baseKind === "Collectable" || /^Collectable\w+$/.test(String(baseKind))) {
      // the C++ collectable class: the bound list's class (CollectableSun, CollectablePlantfood) or, on a generic list,
      // the spec objclass "<X>Type" the board stored on the drop (CollectableCoinType -> CollectableCoin)
      let colCls = baseKind !== "Collectable" ? baseKind : "";
      if (!colCls && typeof rawObj.specObjclass === "string" && /Type$/.test(rawObj.specObjclass)) {
        colCls = rawObj.specObjclass.replace(/Type$/, "");
      }
      const ColCtor = colCls ? ensureRegisteredClass(colCls, "Collectable", null) : Collectable;
      if (Object.getPrototypeOf(rawObj) !== ColCtor.prototype) Object.setPrototypeOf(rawObj, ColCtor.prototype);
      return rawObj;
    }

    // board entities kept in typed lists (Board._initApkModulesAndEntityLists): the list's C++ class. A dinosaur takes
    // its species class from CREATURETYPES.json CreatureClass: the spawn's creatureClass, else the board's
    // WaveManagerModule._h3_resolveDinoSpec for its dinoType (the Zomboss spawn-dino action stores only the type)
    if (baseKind === "LawnMower" || baseKind === "ZombieParticle" || baseKind === "Dinosaur") {
      let entCls = baseKind;
      if (baseKind === "Dinosaur") {
        let crCls = typeof rawObj.creatureClass === "string" ? rawObj.creatureClass : "";
        if (!crCls && rawObj.dinoType && board && typeof board._h3_resolveDinoSpec === "function") {
          crCls = String((board._h3_resolveDinoSpec(rawObj.dinoType, 0) || {}).creatureClass || "");
        }
        if (/^Dinosaur\w+$/.test(crCls)) entCls = crCls;
      }
      const EntCtor = ensureRegisteredClass(entCls, entCls === baseKind ? null : "Dinosaur", null);
      if (EntCtor && Object.getPrototypeOf(rawObj) !== EntCtor.prototype) Object.setPrototypeOf(rawObj, EntCtor.prototype);
      return rawObj;
    }

    return rawObj;
  }

  // Promotes an object created outside the board's typed lists (an effect, cloud, bolt, grid square, rocket ...) to its
  // registered C++ class at the creation site, so the class module's ported slots reach it
  function promoteToClass(rawObj, className, parentNameHint, board) {
    if (!rawObj || typeof rawObj !== "object" || !className) return rawObj;
    if (!_schemaBootstrapped) bootstrapFromSchema(null);
    const Ctor = ensureRegisteredClass(className, parentNameHint || null, null);
    installNativeConstantsOnPrototype(Ctor,className);
    if (Ctor && Object.getPrototypeOf(rawObj) !== Ctor.prototype) Object.setPrototypeOf(rawObj, Ctor.prototype);
    if (board && !Object.prototype.hasOwnProperty.call(rawObj, "m_board")) {
      Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    return rawObj;
  }

  class RtEntityArray extends Array {
    static get [Symbol.species]() {
      return Array;
    }
    push(...items) {
      for (let i = 0; i < items.length; i++) {
        promoteEntity(items[i], this._entityKind, this._board);
      }
      return super.push(...items);
    }
    unshift(...items) {
      for (let i = 0; i < items.length; i++) {
        promoteEntity(items[i], this._entityKind, this._board);
      }
      return super.unshift(...items);
    }
    splice(start, deleteCount, ...items) {
      for (let i = 0; i < items.length; i++) {
        promoteEntity(items[i], this._entityKind, this._board);
      }
      if (arguments.length === 0) return super.splice();
      if (arguments.length === 1) return super.splice(start);
      return super.splice(start, deleteCount, ...items);
    }
  }

  function wrapTypedEntityList(arr, entityKind, board) {
    if (arr instanceof RtEntityArray && arr._entityKind === entityKind) return arr;
    const out = new RtEntityArray();
    Object.defineProperty(out, "_entityKind", { value: entityKind, enumerable: false, configurable: true });
    Object.defineProperty(out, "_board", { value: board || null, enumerable: false, configurable: true });
    if (Array.isArray(arr)) {
      for (let i = 0; i < arr.length; i++) {
        out.push(arr[i]);
      }
    }
    return out;
  }

  function registerOopClass(className, Ctor, parentNameHint, schemaInfo) {
    const pName = parentNameHint || inferFallbackParent(className);
    if (pName && pName !== className) ensureRegisteredClass(pName, null, null);
    const parentRec = _classesByName.get(pName) || _classesByName.get("Sexy::RtObject");
    const rt = new RtClass(className, parentRec ? parentRec.rtClass : null, Ctor, schemaInfo || null);
    Ctor._rtClassName = className;
    Ctor._rtClass = rt;
    _classesByName.set(className, { name: className, ctor: Ctor, rtClass: rt });
    window.PvZ2Apk[className] = Ctor;
    return Ctor;
  }

  function defineVirtualMethods(className, parentNameHint, factoryOrMethods) {
    const Ctor = ensureRegisteredClass(className, parentNameHint || null, null);
    const superProto = Object.getPrototypeOf(Ctor.prototype) || SexyRtObject.prototype;
    const methods = typeof factoryOrMethods === "function"
      ? factoryOrMethods(superProto, Ctor)
      : factoryOrMethods;
    if (methods && typeof methods === "object") {
      const desc = Object.getOwnPropertyDescriptors(methods);
      for (const k of Reflect.ownKeys(desc)) {
        desc[k].enumerable = false;
        desc[k].configurable = true;
        desc[k].writable = true;
      }
      Object.defineProperties(Ctor.prototype, desc);
    }
    window.PvZ2Apk[className] = Ctor;
    return Ctor;
  }

  const RtClassRegistry = {
    bootstrapFromSchema,
    ensureRegisteredClass,
    registerOopClass,
    defineVirtualMethods,
    getClass(name) {
      if (!_schemaBootstrapped) bootstrapFromSchema(null);
      const rec = _classesByName.get(name);
      return rec ? rec.rtClass : null;
    },
    getConstructor(name) {
      if (!_schemaBootstrapped) bootstrapFromSchema(null);
      const rec = _classesByName.get(name);
      return rec ? rec.ctor : null;
    },
    construct(name, ...args) {
      const Ctor = ensureRegisteredClass(name, null, null);
      return new Ctor(...args);
    },
    promoteEntity,
    promoteToClass,
    wrapTypedEntityList,
    countRegisteredClasses() {
      if (!_schemaBootstrapped) bootstrapFromSchema(null);
      return _classesByName.size;
    },
  };

  window.PvZ2Apk = {
    RtClass,
    RtClassRegistry,
    SexyRtObject,
    GameObject,
    RealObject,
    ModularRealObject,
    BoardEntity,
    LevelModule,
    PropertySheetBase,
    Plant,
    PlantFramework,
    Projectile,
    GridItem,
    GridItemRailcart,
    Collectable,
    ZombieAction,
    ZombieState,
    Zombie,
    ZombieBasic,
    ZombieGeneralBase,
    ZombieWithActions,
    ZombieWithPushingAction,
    StageModule,
    SeedBankModule,
    WaveManagerModule,
    WaveManager,
    BoardHud,
    PopAnimRig,
    PlantAnimRig,
    ZombieAnimRig,
    GridItemAnimRig,
  };

  // Binary-verified vtable slot <-> human-readable method alias registry (vtables.json + compiled_engine_data.json)
  const BINARY_VERIFIED_METHOD_ALIASES = [
    ["getPlantHeight", "vfunc_45_GetHeight"],
    ["initPlantFramework", "vfunc_7_Init"],
    ["canPlantAt", "vfunc_10_CanPlantAt"],
    ["updatePlantFramework", "vfunc_20_Update"],
    ["updatePlantAbility", "vfunc_36_UpdateAbility"],
    ["getFrameworkHeight", "vfunc_80_GetHeight"],
    ["onPlantAnimEvent", "vfunc_86_OnAnimEvent"],
    ["canAttractMagnetTarget", "vfunc_121_CanAttractTarget"],
    ["canTossZombie", "vfunc_122_CanTossZombie"],
    ["getInstantDamageFlags", "vfunc_GetInstantDamageFlags"],
    ["updateKinematics", "vfunc_17_UpdateKinematics"],
    ["onImpact", "vfunc_35_OnImpact"],
    ["onPlantImpact", "vfunc_35_OnPlantImpact"],
    ["onPreDamageZombie", "vfunc_35_OnPreDamageZombie"],
    ["onZombieImpact", "vfunc_35_OnZombieImpact"],
    ["onFlightComplete", "vfunc_36_OnFlightComplete"],
    ["onGroundImpact", "vfunc_41_OnGroundImpact"],
    // GridItem (64 slots 0..63; GridItem::vfunc_20 @ 0x806550, vfunc_50 @ 0x76e760, vfunc_55 @ 0x806e14)
    ["initGridItem", "vfunc_7_InitFromDef"],
    ["onRemovedFromBoard", "vfunc_11_OnRemovedFromBoard"],
    ["cleanupAttachedEffects", "vfunc_12_OnRemovedFromBoard"],
    ["getCollisionRect", "vfunc_20_GetCollisionRect"],
    ["getRenderSortOffset", "vfunc_24_GetRenderSortOffset"],
    ["drawBody", "vfunc_27_DrawBody"],
    ["drawShadow", "vfunc_28_DrawShadow"],
    ["updateGridItem", "vfunc_29_UpdateGridItem"],
    ["applyDamage", "vfunc_35_TakeDamage"],
    ["canStackPlantOnTile", "vfunc_40_CanStackPlant"],
    ["blocksPlantPlacement", "vfunc_42_BlocksPlacement"],
    ["canBeHitByProjectile", "vfunc_43_CanBeHitByProjectile"],
    ["getTargetPriorityScore", "vfunc_44_IsTargetable"],
    ["onPlantPlacedOnTile", "vfunc_49_OnPlantPlacedOnTile"],
    ["isDestroyableObstacle", "vfunc_50_IsDestroyableObstacle"],
    ["isCrushableOrActiveObstacle", "vfunc_52_IsCrushableOrActiveObstacle"],
    ["evaluatePlantingRestrictions", "vfunc_55_EvaluatePlantingRestrictions"],
    ["startDestroyAnim", "vfunc_56_StartDestroyAnim"],
    ["onRemovedAudioCleanup", "vfunc_57_OnRemovedCleanup"],
    ["setupAnimRig", "vfunc_61_SetupAnimRig"],
    ["onDamaged", "vfunc_62_OnDamaged"],
    ["onDestroyed", "vfunc_63_OnDestroyed"],
    // ZombieActionDefinition & ZombieActionHandler (19 slots 0..18)
    ["onActionAnimEvent", "vfunc_13_OnActionAnimEvent"],
    ["validateOrSerializeAction", "vfunc_14_ValidateOrSerializeAction"],
    ["createActionHandler", "vfunc_15_CreateActionHandler"],
    ["startAction", "vfunc_16_StartAction"],
    ["updateAction", "vfunc_17_UpdateAction"],
    ["finishAction", "vfunc_18_FinishAction"],
    // Zombie (204 base slots 0..203; Zombie::vfunc_103 @ 0xc4146c, vfunc_189 @ 0xbbcb88, vfunc_190 @ 0xbbcc78, vfunc_199 @ 0xbfe6bc)
    ["initZombieEntity", "vfunc_7_InitEntity"],
    ["onAddedToBoard", "vfunc_9_OnAddedToBoard"],
    ["getGroundBaselineY", "vfunc_16_GetGroundBaselineY"],
    ["getShadowGroundY", "vfunc_18_GetShadowGroundY"],
    ["updateZombie", "vfunc_29_Update"],
    ["applyBodyDamage", "vfunc_35_ApplyBodyDamage"],
    ["isTargetable", "vfunc_44_IsTargetable"],
    ["onSpawned", "vfunc_49_Init"],
    ["setupCustomArmor", "vfunc_52_SetupCustomArmor"],
    ["getArmorDamageMultiplier", "vfunc_54_GetArmorDamageMultiplier"],
    ["isJamActive", "vfunc_64_IsJamActive"],
    ["getJamSpeedMultiplier", "vfunc_65_GetJamSpeedMultiplier"],
    ["onJamChanged", "vfunc_66_OnJamChanged"],
    ["isPlantTeamZomboid", "vfunc_67_IsAlliedZomboid"],
    ["canBeAffectedByEMP", "vfunc_68_CanBeAffectedByEMP"],
    ["onHitByEMP", "vfunc_69_IsAffectedByEMP"],
    ["onEMPStun", "vfunc_70_OnEMPStun"],
    ["onConditionApplied", "vfunc_71_OnConditionApplied"],
    ["executeDeath", "vfunc_74_ExecuteDeath"],
    ["isBleedingOutExpired", "vfunc_77_IsBleedingOutExpired"],
    ["canBeBlownByWind", "vfunc_79_CanBeBlownByWind"],
    ["onWindBlown", "vfunc_80_OnWindBlown"],
    ["findEatTarget", "vfunc_87_FindEatTarget"],
    ["getAttackRect", "vfunc_88_GetAttackRect"],
    ["onPlantContact", "vfunc_89_OnPlantContact"],
    ["crushPlant", "vfunc_90_CrushPlant"],
    ["isImmuneToPlantEffect", "vfunc_93_IsImmuneToPlantEffect"],
    ["isHeavyGargantuar", "vfunc_96_IsHeavyGargantuar"],
    ["canTargetPlantHeight", "vfunc_103_CanTargetPlantHeight"],
    ["onArmDropped", "vfunc_105_OnArmDropped"],
    ["getFlickAndKnockbackFlags", "vfunc_107_GetFlickAndKnockbackFlags"],
    ["canStealResource", "vfunc_109_CanStealResource"],
    ["startResourceSteal", "vfunc_112_StartResourceSteal"],
    ["stopResourceSteal", "vfunc_113_StopResourceSteal"],
    ["onArmorDamaged", "vfunc_114_OnArmorDamaged"],
    ["onArmorDropped", "vfunc_115_OnArmorDropped"],
    ["canDropHead", "vfunc_117_CanDropHead"],
    ["onWalkAnimCycle", "vfunc_123_OnWalkAnimCycle"],
    ["updateWalking", "vfunc_124_UpdateWalking"],
    ["updateEating", "vfunc_127_UpdateEating"],
    ["enterStateBleedingOut", "vfunc_129_EnterStateBleedingOut"],
    ["onEnterDieCleanup", "vfunc_132_OnEnterDieCleanup"],
    ["updateStateDieFade", "vfunc_133_UpdateStateDieFade"],
    ["updateStateElectrocute", "vfunc_135_UpdateStateElectrocute"],
    ["updateStateAsh", "vfunc_138_UpdateStateAsh"],
    ["enterStateAsh", "vfunc_139_EnterStateAsh"],
    ["updateStateMowedDown", "vfunc_142_UpdateStateMowedDown"],
    ["playChompImpactEffect", "vfunc_148_PlayChompImpactEffect"],
    ["getWalkSpeed", "vfunc_168_GetWalkSpeed"],
    ["setupFromProps", "vfunc_169_SetupFromProps"],
    ["onPopAnimEvent", "vfunc_170_OnAnimEvent"],
    ["enterStateElectrocute", "vfunc_172_EnterStateElectrocute"],
    ["playAshDeathEffect", "vfunc_173_PlayAshDeathEffect"],
    ["onDeath", "vfunc_184_OnDeath"],
    ["onDeathCleanup", "vfunc_185_OnDeathCleanup"],
    ["getArmorHitSound", "vfunc_186_GetArmorHitSound"],
    ["dropArmorParticle", "vfunc_187_DropArmorParticle"],
    ["getShockEffectPam", "vfunc_189_GetShockEffectPam"],
    ["getAshEffectPam", "vfunc_190_GetAshEffectPam"],
    ["getArmDropFraction", "vfunc_194_GetArmDropFraction"],
    ["enterStateDie", "vfunc_197_EnterStateDie"],
    ["isCommandImmune", "vfunc_199_IsCommandImmune"],
    ["isImpOrSmallClass", "vfunc_200_IsImpOrSmallClass"],
    ["playChompAudio", "vfunc_203_PlayChompAudio"],
  ];

  const _binaryAliasMap = new Map();
  for (let i = 0; i < BINARY_VERIFIED_METHOD_ALIASES.length; i++) {
    const [humanKey, slotKey] = BINARY_VERIFIED_METHOD_ALIASES[i];
    if (!_binaryAliasMap.has(humanKey)) _binaryAliasMap.set(humanKey, []);
    if (!_binaryAliasMap.has(slotKey)) _binaryAliasMap.set(slotKey, []);
    _binaryAliasMap.get(humanKey).push(slotKey);
    _binaryAliasMap.get(slotKey).push(humanKey);
  }

  function _bindBinaryMethodAliases(proto, definedKeys) {
    if (!proto || !Array.isArray(definedKeys)) return;
    const definedSet = new Set(definedKeys);
    for (let i = 0; i < definedKeys.length; i++) {
      const k = definedKeys[i];
      if (typeof k !== "string") continue;
      const desc = Object.getOwnPropertyDescriptor(proto, k);
      if (!desc || typeof desc.value !== "function") continue;
      const aliases = _binaryAliasMap.get(k);
      if (!aliases) continue;
      for (let j = 0; j < aliases.length; j++) {
        const ak = aliases[j];
        if (!definedSet.has(ak)) {
          Object.defineProperty(proto, ak, {
            value: desc.value,
            enumerable: false,
            configurable: true,
            writable: true,
          });
        }
      }
    }
  }

  // RealObject 600p Board Space reactive descriptors (RealObject.m_position @ +0x18, Board::PixelToGridX @ 0x6287d0)
  function _getCompiledBoardMetrics() {
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const engBoard = (typeof window !== "undefined" && window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.board) || null;
    const colFromX = (engBoard && engBoard.columnFromX) || null;
    const rowFromY = (engBoard && engBoard.rowFromY) || null;
    return {
      originX: colFromX && typeof colFromX.origin === "number" ? colFromX.origin : 200.0,
      cellW600: colFromX && typeof colFromX.cell === "number" ? colFromX.cell : 64.0,
      originY: rowFromY && typeof rowFromY.origin === "number" ? rowFromY.origin : 160.0,
      cellH600: rowFromY && typeof rowFromY.cell === "number" ? rowFromY.cell : 76.0,
      lawnX: shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0,
      lawnY: shared && typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36,
      cellW: shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304,
      cellH: shared && typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736,
    };
  }

  Object.defineProperties(RealObject.prototype, {
    posX: {
      configurable: true,
      enumerable: false,
      get() {
        const m = _getCompiledBoardMetrics();
        if (typeof this.x === "number") return m.originX + ((this.x - m.lawnX) / m.cellW) * m.cellW600;
        if (typeof this.worldX === "number") return m.originX + ((this.worldX - m.lawnX) / m.cellW) * m.cellW600;
        if (typeof this.col === "number") return m.originX + this.col * m.cellW600 + 32.0;
        return typeof this._boardPosX === "number" ? this._boardPosX : m.originX;
      },
      set(boardX) {
        const bx = Number(boardX);
        if (!Number.isFinite(bx)) return;
        const m = _getCompiledBoardMetrics();
        const sx = m.lawnX + ((bx - m.originX) / m.cellW600) * m.cellW;
        if (typeof this.x === "number" || this instanceof Zombie || this instanceof Projectile || this instanceof Collectable) {
          this.x = sx;
        } else if (typeof this.worldX === "number") {
          this.worldX = sx;
        } else {
          this._boardPosX = bx;
        }
      },
    },
    posY: {
      configurable: true,
      enumerable: false,
      get() {
        const m = _getCompiledBoardMetrics();
        if (this instanceof Zombie) {
          const r = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
          return m.originY + 62.0 + r * m.cellH600;
        }
        if (typeof this.groundY === "number") return m.originY + ((this.groundY - m.lawnY) / m.cellH) * m.cellH600;
        if (typeof this.visualRow === "number") return m.originY + 62.0 + this.visualRow * m.cellH600;
        if (typeof this.row === "number") return m.originY + 62.0 + this.row * m.cellH600;
        if (typeof this.y === "number") return m.originY + ((this.y - m.lawnY) / m.cellH) * m.cellH600;
        return typeof this._boardPosY === "number" ? this._boardPosY : (m.originY + 62.0);
      },
      set(boardY) {
        const by = Number(boardY);
        if (!Number.isFinite(by)) return;
        const m = _getCompiledBoardMetrics();
        if (this instanceof Zombie) {
          const nextRow = (by - (m.originY + 62.0)) / m.cellH600;
          this.visualRow = nextRow;
          this.row = Math.max(0, Math.min(4, Math.round(nextRow)));
        } else if (typeof this.groundY === "number") {
          this.groundY = m.lawnY + ((by - m.originY) / m.cellH600) * m.cellH;
        } else if (typeof this.row === "number") {
          this.row = Math.max(0, Math.min(4, Math.round((by - (m.originY + 62.0)) / m.cellH600)));
        } else {
          this._boardPosY = by;
        }
      },
    },
    posZ: {
      configurable: true,
      enumerable: false,
      get() {
        if (typeof this.zHeightBoard === "number") return this.zHeightBoard;
        if (typeof this.zHeight === "number") {
          const m = _getCompiledBoardMetrics();
          return (this.zHeight / m.cellH) * m.cellH600;
        }
        return Number(this._boardPosZ || 0);
      },
      set(boardZ) {
        const bz = Number(boardZ);
        if (!Number.isFinite(bz)) return;
        this.zHeightBoard = bz;
        if (typeof this.zHeight === "number") {
          const m = _getCompiledBoardMetrics();
          this.zHeight = (bz / m.cellH600) * m.cellH;
        }
      },
    },
    gridCol: {
      configurable: true,
      enumerable: false,
      get() {
        const m = _getCompiledBoardMetrics();
        return Math.floor((this.posX - m.originX) / m.cellW600);
      },
    },
    gridRow: {
      configurable: true,
      enumerable: false,
      get() {
        const m = _getCompiledBoardMetrics();
        return Math.floor((this.posY - m.originY) / m.cellH600);
      },
    },
  });

  // Zombie.m_facing (+0x174): +1.0 walking left, -1.0 walking right / hypnotized (Zombie::vfunc_27 @ 0xc4e098)
  Object.defineProperty(Zombie.prototype, "facingSign", {
    configurable: true,
    enumerable: false,
    get() {
      return (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
    },
  });

  // 600p collision rect helper (Zombie::vfunc_20 @ 0xc4d9ac, GridItem::vfunc_20 @ 0x806550) & OBB PROPERTYSHEETS.json LibProps
  window.PvZ2Apk.LibPropertiesConfig = Object.freeze({"VerticalScrollingEnabled": false, "RemoveMagicianImmunities": true, "RemoveHealerImmunities": true, "PVineEffects": true, "SpearmintUsesActionFrame": true, "LawnZoom": 4.0});
  if (BoardEntity && BoardEntity.prototype && !BoardEntity.prototype.getCollisionRect600p) {
    BoardEntity.prototype.getCollisionRect600p = function (board) {
      if (typeof this.getCollisionRect === "function") {
        return this.getCollisionRect(board);
      }
      return {
        mX: Math.trunc(this.posX - 20),
        mY: Math.trunc(this.posY - 62),
        mWidth: 40,
        mHeight: 76,
      };
    };
  }

  const _origDefineVirtualMethods = RtClassRegistry.defineVirtualMethods.bind(RtClassRegistry);
  RtClassRegistry.defineVirtualMethods = function (className, parentClassName, methodsOrFactory) {
    const res = _origDefineVirtualMethods(className, parentClassName, methodsOrFactory);
    const rc = RtClassRegistry.getClass(className);
    if (rc && rc.ctor && rc.ctor.prototype) {
      _bindBinaryMethodAliases(rc.ctor.prototype, Object.getOwnPropertyNames(rc.ctor.prototype));
    }
    return res;
  };

  const _origBootstrap = RtClassRegistry.bootstrapFromSchema.bind(RtClassRegistry);
  RtClassRegistry.bootstrapFromSchema = function (schemaObj) {
    const out = _origBootstrap(schemaObj);
    if (schemaObj && schemaObj.enums) {
      window.PvZ2Apk.BinaryEnums = schemaObj.enums;
    }
    if (window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.board) {
      window.PvZ2Apk.BinaryBoardConstants = window.APK_COMPILED_RIGS.board;
    }
    for (const BaseCtor of [Plant, PlantFramework, Projectile, GridItem, Zombie, window.PvZ2Apk && window.PvZ2Apk.ZombieAction]) {
      if (BaseCtor && BaseCtor.prototype) {
        _bindBinaryMethodAliases(BaseCtor.prototype, Object.getOwnPropertyNames(BaseCtor.prototype));
      }
    }
    return out;
  };

}
export default installSexyRtObject;
