/**
 * ZombiePirateCaptain.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateCaptain.
 * RTTI Inheritance: ZombiePirateCaptain -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240c7e8 (204 virtual slots)
 * Bound Solstice Entities: pirate_captain, pirate_captain_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const FLT_MAX = 3.4028235e38;
// Little-endian low bytes (0x5c, 0x57, 0x5e) of ObjectTypeDirectory<ZombieType>::vfunc_0 in vtable_ObjectTypeDirectory_ZombieType
const OBJECT_TYPE_DIR_ZOMBIE_VTABLE_SIG_LE = String.raw`\W^`;
const PARROT_RIG_LAYERS = Object.freeze([
  "parrot_foot",
  "parrot_wing_01",
  "parrot_tail",
  "parrot_body",
  "parrot_neck",
  "parrot_head",
]);

export class ZombiePirateCaptainProps {
  constructor() {
    this.ParrotCooldown = 8.0; // +0x234
    this.ParrotRetryCooldown = 2.0; // +0x238
  }
}

export class ZombiePirateCaptain extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c7e8",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePirateCaptain", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pirate_captain", "pirate_captain_template"],
    referencedClipsAndEvents: ["ZombiePirateParrot", "pirate_captain_parrot", "mutiny"],
  });

  constructor(...args) {
    super(...args);
    this.m_parrotLaunchTime = 0.0; // +0x448
    this.m_parrotHealth = 100.0; // +0x44c
    this.m_parrotPtr = null; // +0x450
    this.m_parrotShown = true; // +0x458
    this.m_parrotEverLaunched = false; // +0x459
  }

  // Helper sub_bc98b4 @ 0xbc98b4: resolve ZombiePirateCaptainProps at +0x440
  resolveResolveZombiePirateCaptainProps() {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    if (!this._fallbackCaptainProps) {
      this._fallbackCaptainProps = new ZombiePirateCaptainProps();
    }
    return this._fallbackCaptainProps;
  }

  // Helper sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base onSpawned initialization and enter walk state 1
  invokeBaseOnSpawned(board = null) {
    if (board) {
      this.m_board = board;
      this.board = board;
    }
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board);
    }
    this.transitionZombieState(this, 1, false);
    return true;
  }

  // Helper sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base updateWalking (checks eat target -> state 2 or steps lane locomotion)
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (dt !== undefined && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const eatTarget = typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null;
    if (eatTarget) {
      return this.transitionZombieState(this, 2, false);
    }
    if (this.isStationaryActor) {
      return this.transitionZombieState(this, 0, false);
    }
    return false;
  }

  // Helper sub_c5082c @ 0xc5082c: Zombie::vfunc_127 base updateEating (bites target or returns to walk state 1 when target cleared)
  invokeBaseUpdateEating(board = null, ...rest) {
    if (typeof super.updateEating === "function") {
      return super.updateEating(board, ...rest);
    }
    const eatTarget = typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null;
    if (eatTarget) {
      this._isEatingActive = true;
      return true;
    }
    this._isEatingActive = false;
    return this.transitionZombieState(this, 1, false);
  }

  // Helper sub_bca860 @ 0xbca860: toggle perched parrot PopAnim layers on captain rig
  resolveTogglePerchedParrot(rig, visible) {
    const vis = !!(Number(visible) & 1);
    if (rig && typeof rig.setLayerVisible === "function") {
      for (const layer of PARROT_RIG_LAYERS) {
        rig.setLayerVisible(layer, vis);
      }
    }
    return vis;
  }

  // Helper sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr handle is non-null / valid
  resolveWeakPtr(ptr) {
    return !!(ptr && !ptr.dead);
  }

  // Helper sub_14d91c8 @ 0x14d91c8: assign or reset RtWeakPtr reference
  assignWeakPtr(targetObj, fieldName, value) {
    if (targetObj) {
      targetObj[fieldName] = value || null;
    }
    return value || null;
  }

  // Helper sub_c3e43c @ 0xc3e43c: check active Zombie state ID
  resolveCheckActiveZombie(zombieObj, stateId) {
    return !!(zombieObj && zombieObj.m_state === stateId);
  }

  // Helper sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(zombieObj, stateId, forceRestart = false) {
    if (!zombieObj) return false;
    if (!forceRestart && zombieObj.m_state === stateId) return false;
    zombieObj.m_state = stateId;
    return true;
  }

  // Helper sub_bc99c8 @ 0xbc99c8: check parrot launch cooldown while walking/eating and launch or retry
  resolveCheckParrotLaunch(board = null) {
    if (this.hypnotized || this._parrotShrunkGone || !this.m_parrotShown) return false;
    const now = board && typeof board.gameTime === "number" ? board.gameTime : Number(this.m_localClock ?? 0);
    if (now <= this.m_parrotLaunchTime) return false;
    const props = this.resolveResolveZombiePirateCaptainProps();
    const hasTarget = board && Array.isArray(board.plants) && board.plants.some((p) => p && !p.dead && !p.isPad);
    if (hasTarget) {
      this.m_parrotEverLaunched = true;
      this.m_parrotLaunchTime = now + Number(props?.ParrotCooldown ?? 8.0);
      return true;
    }
    this.m_parrotLaunchTime = now + Number(props?.ParrotRetryCooldown ?? 2.0);
    return false;
  }

  // Helper sub_5e5924 @ 0x5e5924: lookup ZombieType in ObjectTypeDirectory<ZombieType> map (+0x8)
  lookupZombieTypeDirectory(directoryOrName, maybeTypeName = null) {
    const dir = typeof directoryOrName === "object" && directoryOrName !== null ? directoryOrName : null;
    const key = String(maybeTypeName ?? directoryOrName ?? "");
    if (dir && dir.entries instanceof Map) {
      if (!dir.entries.has(key)) {
        dir.entries.set(key, { typeName: key, hitpoints: 100.0 });
      }
      return dir.entries.get(key);
    }
    return { typeName: key, hitpoints: 100.0 };
  }

  // Helper sub_dad6f8 @ 0xdad6f8: RTTI descriptor for ZombiePirateCaptainParrotProps (+0x48 Hitpoints)
  resolveRTTIDescriptorZombiePirateCaptainParrotProps(parrotTypeEntry) {
    return parrotTypeEntry ? Number(parrotTypeEntry.hitpoints ?? 100.0) : 100.0;
  }

  // Helper sub_112f0a8 @ 0x112f0a8: RTTI descriptor for ZombieAudioCaptainAndParrotSubsystem
  resolveRTTIDescriptorZombieAudioCaptainAndParrotSubsystem() {
    return "ZombieAudioCaptainAndParrotSubsystem";
  }

  // Helper sub_aab864 @ 0xaab864: register captain with board audio subsystem
  resolveBoardSubsystem(board, subsystemTag) {
    if (board && board._subsystems && subsystemTag) {
      return board._subsystems[subsystemTag] || null;
    }
    return null;
  }

  // Helper sub_8a52f4 @ 0x8a52f4: get AchievementMgr singleton
  invokeGetInstance() {
    if (!ZombiePirateCaptain._achievementMgr) {
      ZombiePirateCaptain._achievementMgr = { unlocked: new Set() };
    }
    return ZombiePirateCaptain._achievementMgr;
  }

  // Helper sub_8a8538 @ 0x8a8538: report achievement progress
  invokeReportAchievement(mgr, achievementId, percent) {
    if (mgr && mgr.unlocked && Number(percent) >= 100.0) {
      mgr.unlocked.add(String(achievementId || ""));
    }
    return true;
  }

  // Helper sub_8a8674 @ 0x8a8674: flush achievement state
  invokeFlushAchievements() {
    return true;
  }

  // vfunc_49 @ 0xbc9834
  onSpawned(board = null) {
    const props = this.resolveResolveZombiePirateCaptainProps();
    const now = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    this.m_parrotLaunchTime = now + Number(props?.ParrotCooldown ?? 8.0);
    return this.invokeBaseOnSpawned(board);
  }

  // vfunc_71 @ 0xbcb7d0
  onConditionApplied(_board, condEnumVal, _dur, cLow) {
    const cond = typeof _board === "number" ? _board : Number(condEnumVal);
    if (cond === 43 || cond === 44 || cLow === "shrinking" || cLow === "shrunken") {
      this._parrotShrunkGone = true;
      this.specialTimer = 1e9;
      const activeParrot = this._activeParrot || this.m_parrotPtr;
      if (this.resolveWeakPtr(activeParrot)) {
        const parrotClassTag = "ZombiePirateParrot";
        if (!activeParrot.rttiName) activeParrot.rttiName = parrotClassTag;
        this.assignWeakPtr(activeParrot, "_captainOwner", null);
        this.assignWeakPtr(activeParrot, "m_captainPtr", null);
        if (this.resolveCheckActiveZombie(activeParrot, 20)) {
          this.transitionZombieState(activeParrot, 21, false);
        }
        this._activeParrot = null;
        this.m_parrotPtr = null;
      } else {
        if (this.m_parrotShown) {
          this.m_parrotShown = false;
          const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
          this.resolveTogglePerchedParrot(rig, 0);
        }
        this.m_parrotLaunchTime = FLT_MAX;
      }
    }
    return true;
  }

  // vfunc_124 @ 0xbca7d8
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (!walkCtx) {
      this.resolveCheckParrotLaunch(board);
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xbca7fc
  updateEating(board, ...rest) {
    this.resolveCheckParrotLaunch(board);
    return this.invokeBaseUpdateEating(board, ...rest);
  }

  // vfunc_169 @ 0xbc94f0
  setupFromProps(board = null) {
    // Lazy-init ObjectTypeDirectory<ZombieType> singleton (g_data_0x256a620, 64-byte struct with vtable_ObjectTypeDirectory_ZombieType)
    if (!ZombiePirateCaptain._zombieTypeDirectory) {
      ZombiePirateCaptain._zombieTypeDirectory = {
        vtableName: "ObjectTypeDirectory_ZombieType",
        vtableSlot0SigLE: OBJECT_TYPE_DIR_ZOMBIE_VTABLE_SIG_LE,
        entries: new Map(),
        initialized: 0,
        defaultTypeId: -1,
      };
    }
    const activeBoard = board || this.board || null;
    const typeDir = ZombiePirateCaptain._zombieTypeDirectory;
    if (activeBoard && activeBoard.zombieMap && typeof activeBoard.zombieMap.get === "function") {
      const obbParrot = activeBoard.zombieMap.get("pirate_captain_parrot");
      const obbHp = Number(obbParrot?.props?.Hitpoints ?? obbParrot?.hp ?? 100.0);
      typeDir.entries.set("pirate_captain_parrot", {
        typeName: "pirate_captain_parrot",
        hitpoints: Number.isFinite(obbHp) && obbHp > 0 ? obbHp : 100.0,
      });
    }
    const parrotEntry = this.lookupZombieTypeDirectory(typeDir, "pirate_captain_parrot");
    this.m_parrotHealth = this.resolveRTTIDescriptorZombiePirateCaptainParrotProps(parrotEntry);
    this.assignWeakPtr(this, "m_parrotPtr", null);
    this.m_parrotShown = true;
    this.m_parrotEverLaunched = false;
    const subTag = this.resolveRTTIDescriptorZombieAudioCaptainAndParrotSubsystem();
    const audioSub = this.resolveBoardSubsystem(activeBoard, subTag);
    if (audioSub && typeof audioSub.registerCaptain === "function") {
      audioSub.registerCaptain(this);
    }
    return this.m_parrotHealth;
  }

  // vfunc_171 @ 0xbcba08
  onElementalDamageApplied() {
    const activeParrot = this._activeParrot || this.m_parrotPtr;
    if (this.resolveWeakPtr(activeParrot)) {
      const parrotClassTag = "ZombiePirateParrot";
      if (!activeParrot.rttiName) activeParrot.rttiName = parrotClassTag;
      this.assignWeakPtr(activeParrot, "_captainOwner", null);
      this.assignWeakPtr(activeParrot, "m_captainPtr", null);
      if (this.resolveCheckActiveZombie(activeParrot, 20)) {
        return this.transitionZombieState(activeParrot, 21, false);
      }
    }
    return false;
  }

  // vfunc_185 @ 0xbcbb78
  onDeathCleanup(dmgInfo = null) {
    if (!this.m_parrotEverLaunched) {
      const killedByHypno = !!(dmgInfo && (dmgInfo.fromHypno || ((Number(dmgInfo.flagsHigh ?? 0) & 0x20) !== 0)));
      if (!killedByHypno) {
        const mgr = this.invokeGetInstance();
        this.invokeReportAchievement(mgr, "mutiny", 100.0);
        this.invokeGetInstance();
        return this.invokeFlushAchievements();
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("ZombiePirateCaptain", ZombiePirateCaptain, "Zombie", ZombiePirateCaptain.binaryMetadata);
export default ZombiePirateCaptain;
