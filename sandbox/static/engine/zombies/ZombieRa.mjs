/**
 * ZombieRa.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRa.
 * RTTI Inheritance: ZombieRa -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e90f8 (210 virtual slots)
 * Bound Solstice Entities: ra_magicless, ra_cleo, ra_magicless_template, ra_cleo_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieRa extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e90f8",
    virtualSlotCount: 210,
    rttiChain: ["ZombieRa", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ra_magicless", "ra_cleo", "ra_magicless_template", "ra_cleo_template"],
    referencedClipsAndEvents: [
      "onAnimationDone",
      "Play_RaZombie_WandActivate",
      "Play_RaZombie_SunSuck",
      "Play_RaZombie_Death",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_448 = 0; // +0x448: m_sunCurrencyCollected
    this.i32_44c = 0; // +0x44c: m_sunCurrencyClaimed
    this.i32_450 = 0; // +0x450: m_sunsClaimed
    this.m_sunCurrencyCollected = 0;
    this.m_sunCurrencyClaimed = 0;
    this.m_sunsClaimed = 0;
  }

  // sub_b2097c @ 0xb2097c: resolve ZombieRaProps (+1088, MaxClaimedSunCurrency @ +0x234)
  resolveResolveZombieRaPropsMaxClaimedSunCurrency(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_c419d4 @ 0xc419d4: check if zombie is incapacitated (frozen / stunned / paralyzed)
  isimmobilized() {
    return Boolean(this.frozen || (this.stunTimer && this.stunTimer > 0));
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dying / bleeding out / electrocuted / ash / zero HP
  isZombieDyingOrDead() {
    if (typeof this.hp === "number" && this.hp <= 0) return true;
    if (this.bleedingOut) return true;
    const st = Number(this.m_state ?? 1);
    return st >= 5 && st <= 8;
  }

  // sub_c3e43c @ 0xc3e43c: check exact ZombieState (+0xb0 == stateId)
  resolveCheckExactZombieState(stateId) {
    const curState = Number(this.m_state ?? (this.eating ? 3 : 1));
    return curState === Number(stateId);
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieRa state machine (16 = ZS_RA_Claiming, 17 = ZS_RA_PoweringDown)
  transitionZombieState(stateId, _force = 0) {
    this.m_state = stateId;
    if (stateId === 16) {
      this.enterStateRAClaiming();
    } else if (stateId === 17) {
      this.enterStateRAPoweringDown();
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: play Wwise event on AudioMgr
  playSoundEvent(board, soundEvent) {
    const b = board || this.m_board;
    if (b && typeof b._playSfx === "function" && soundEvent) {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 5;
      b._playSfx(soundEvent, col);
    }
  }

  // sub_b2035c @ 0xb2035c: refund m_sunCurrencyCollected (+0x448) onto Board (sub_ce4d8c, sub_aacd9c), check >= 250 achievement, zero +0x448
  resolveRefundSunCurrencyCollectedOnto(autoCollect = 0, board = null) {
    const collected = Number(this.i32_448 || 0);
    if (collected < 1) return 0;
    const b = board || this.m_board;
    if (b) {
      if (autoCollect & 1) {
        if (typeof b.sun === "number") b.sun += collected;
      } else if (typeof b._spawnSunAt === "function") {
        b._spawnSunAt(this.x, this.y, collected);
      } else if (typeof b.sun === "number") {
        b.sun += collected;
      }
      if (collected >= 250) {
        b._raSunAchievementUnlocked = true;
      }
    }
    this.i32_448 = 0;
    this.m_sunCurrencyCollected = 0;
    return collected;
  }

  _getBoardX600(board = null) {
    if (typeof this.m_boardX === "number") return this.m_boardX;
    const b = board || this.m_board;
    if (b && typeof b._screenToBoardX === "function" && typeof this.x === "number") {
      return b._screenToBoardX(this.x);
    }
    if (typeof this.x === "number") {
      const { LAWN_X, CELL_W } = getApkShared();
      return 200.0 + ((this.x - LAWN_X) / CELL_W) * 64.0;
    }
    return 500.0;
  }

  // sub_c3c6d8 @ 0xc3c6d8: Zombie::vfunc_7 base entity initialization
  invokeBaseInitEntity(board = null) {
    if (typeof super.initEntity === "function") {
      return super.initEntity(board);
    }
    return true;
  }

  // sub_96c4d8 @ 0x96c4d8: EventBus listener registration
  invokeSubscribe(bus, eventId, handler) {
    if (bus && typeof bus.addListener === "function") {
      bus.addListener(eventId, handler);
    }
    return true;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from raw/weak source
  wrapWeakPtr(outSlot, srcRef) {
    const target = outSlot || {};
    target.ref = srcRef?.ref ?? srcRef ?? null;
    return target;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<const std::string&> constructor/binder
  bindAnimCallbackDelegate(delegateObj, weakOwner, methodName) {
    const d = delegateObj || {};
    const owner = this.wrapWeakPtr({}, weakOwner);
    d.owner = owner.ref;
    d.method = methodName;
    d.vtable = "Sexy::Delegate1<const std::string&>";
    return d;
  }

  // sub_ce4d8c @ 0xce4d8c: active Board instance accessor (*(Board**)(g_app + 0x9a8))
  getActiveBoard(board = null) {
    return board || this.m_board || globalThis.__solsticeBoard || null;
  }

  // sub_108aae8 @ 0x108aae8: RtClass descriptor resolver for "ZombieRaSubSystem"
  resolveAaeResolveZombieRaSubSystem() {
    return "ZombieRaSubSystem";
  }

  // sub_aab864 @ 0xaab864: Board subsystem lookup/creation by RtClass descriptor
  resolveBoardSubsystem(board, className) {
    if (!board) return null;
    if (!board._subsystems) board._subsystems = {};
    if (!board._subsystems[className]) {
      board._subsystems[className] = { name: className, members: [] };
    }
    return board._subsystems[className];
  }

  // vfunc_7 @ 0xb20198
  // Calls Zombie_vfunc_7_0xc3c6d8 and registers ZombieRa listener on event bus (sub_96c4d8).
  initEntity(board = null) {
    this.invokeBaseInitEntity(board);
    const bus = board?.eventBus || globalThis.__solsticeEventBus || null;
    this._raEventRegistered = this.invokeSubscribe(bus, "ZombieRa", this);
    return true;
  }

  // vfunc_25 @ 0xb207ec
  onTeamFlagsChanged(board = null) {
    if (this.hypnotized || (Number(this.u8_24 || 0) & 1) !== 0) {
      return this.resolveRefundSunCurrencyCollectedOnto(1, board);
    }
    return 0;
  }

  // vfunc_109 @ 0xb20850
  canStealResource(board = null) {
    if (this.vfunc_110(board)) return false;
    if (this.isimmobilized()) return false;
    if (this.hypnotized || (Number(this.u8_24 || 0) & 1) !== 0) return false;
    const props = this.resolveResolveZombieRaPropsMaxClaimedSunCurrency(board);
    const maxSun = Number(props.MaxClaimedSunCurrency ?? 250);
    if (this.i32_44c + this.i32_448 >= maxSun) return false;
    const bx = this._getBoardX600(board);
    return bx >= 262.0 && bx <= 774.0;
  }

  // vfunc_110 @ 0xb20800
  vfunc_110(board = null) {
    if (this.resolveCheckExactZombieState(17) || this.isZombieDyingOrDead()) {
      return true;
    }
    return this._getBoardX600(board) >= 770.0;
  }

  // vfunc_111 @ 0xb20654
  // Releases 1 claimed sun orb; when m_sunsClaimed <= 0 in state 16 (sub_c3e43c), transitions to state 17 (sub_c3d428)
  // and plays power-down clip with "onAnimationDone" delegate (sub_14d90fc, sub_6fdddc).
  vfunc_111(sunValue = 0) {
    const prevCount = this.i32_450;
    this.i32_450 = Math.max(0, prevCount - 1);
    this.i32_44c = Math.max(0, this.i32_44c - (Number(sunValue) | 0));
    this.m_sunsClaimed = this.i32_450;
    this.m_sunCurrencyClaimed = this.i32_44c;
    if (prevCount - 1 <= 0 && this.resolveCheckExactZombieState(16)) {
      this.transitionZombieState(17, 0);
      const delegate = this.bindAnimCallbackDelegate({}, this, "onAnimationDone");
      this._raPowerDownDelegate = delegate;
      this._raPowerDownCallback = delegate.method;
      return true;
    }
    return false;
  }

  // vfunc_112 @ 0xb204f8
  startResourceSteal(sunValue = 25, board = null) {
    this.i32_450 += 1;
    this.i32_44c += Number(sunValue) | 0;
    this.m_sunsClaimed = this.i32_450;
    this.m_sunCurrencyClaimed = this.i32_44c;
    if (this.resolveCheckExactZombieState(1) || this.resolveCheckExactZombieState(2)) {
      this.transitionZombieState(16, 0);
      this.playSoundEvent(board, "Play_RaZombie_WandActivate");
      this.playSoundEvent(board, "Play_RaZombie_SunSuck");
      return true;
    }
    return false;
  }

  // vfunc_113 @ 0xc03100
  stopResourceSteal(sunValue = 0) {
    this.i32_448 += Number(sunValue) | 0;
    this.m_sunCurrencyCollected = this.i32_448;
  }

  // vfunc_169 @ 0xb200ac
  // Resets sun counters and registers ZombieRa on Board's ResourceStealerSubsystem (sub_ce4d8c, sub_108aae8, sub_aab864).
  setupFromProps(board = null, _zProps = null) {
    this.i32_448 = 0;
    this.i32_44c = 0;
    this.i32_450 = 0;
    this.m_sunCurrencyCollected = 0;
    this.m_sunCurrencyClaimed = 0;
    this.m_sunsClaimed = 0;
    const b = this.getActiveBoard(board);
    if (b) {
      const subsys = this.resolveBoardSubsystem(b, this.resolveAaeResolveZombieRaSubSystem());
      if (subsys && !subsys.members.includes(this)) subsys.members.push(this);
      if (!Array.isArray(b._raSunStealers)) b._raSunStealers = [];
      if (!b._raSunStealers.includes(this)) b._raSunStealers.push(this);
    }
    return true;
  }

  // vfunc_171 @ 0xb20250
  onElementalDamageApplied(_elemType = 0) {
    if (this.resolveCheckExactZombieState(16)) {
      while (this.i32_450 > 0) {
        this.vfunc_111(5);
      }
      this.i32_44c = 0;
      this.m_sunCurrencyClaimed = 0;
      return true;
    }
    return false;
  }

  // vfunc_176 @ 0xb204f0
  onHypnotized(board = null) {
    return this.resolveRefundSunCurrencyCollectedOnto(0, board);
  }

  // vfunc_185 @ 0xb202a8
  onDeathCleanup(board = null) {
    this.resolveRefundSunCurrencyCollectedOnto(0, board);
    this.playSoundEvent(board, "Play_RaZombie_Death");
    return true;
  }

  // vfunc_204 @ 0xc03110
  enterStateRAClaiming() {}

  // vfunc_205 @ 0xc03114
  updateStateRAClaiming() {}

  // vfunc_206 @ 0xc03118
  exitStateRAClaiming() {}

  // vfunc_207 @ 0xc0311c
  enterStateRAPoweringDown() {}

  // vfunc_208 @ 0xc03120
  updateStateRAPoweringDown() {}

  // vfunc_209 @ 0xc03124
  exitStateRAPoweringDown() {}
}

RtClassRegistry.registerOopClass("ZombieRa", ZombieRa, "Zombie", ZombieRa.binaryMetadata);
export default ZombieRa;
