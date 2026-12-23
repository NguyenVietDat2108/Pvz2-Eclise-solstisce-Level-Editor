/**
 * ZombieRomanMedusa.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusa.
 * RTTI Inheritance: ZombieRomanMedusa -> ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411308 (216 virtual slots)
 * Bound Solstice Entities: roman_medusa
 */
import { ZombieIceAgeTroglobite } from "./ZombieIceAgeTroglobite.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const MEDUSA_FLT_MAX = 3.4028235e38; // FLT_MAX written by ZombieRomanMedusa::vfunc_169 (0xbe18a0)
const MEDUSA_IMMUNE_COND_IDS = new Set([
  2,  // stun (sub_c420d0 @ 0xbe18e8)
  23, // hypnotized (sub_c420d0 @ 0xbe18f4)
  30, // haunted (sub_c420d0 @ 0xbe18fc)
  45, // poisoned (sub_c420d0 @ 0xbe1904)
  46, // contagiouspoison (sub_c420d0 @ 0xbe191c)
  47, // decaypoison (sub_c420d0 @ 0xbe190c)
  56, // dazeystunned (sub_c420d0 @ 0xbe1914)
]);
const MEDUSA_IMMUNE_COND_NAMES = new Set([
  "stun",
  "hypnotized",
  "haunted",
  "poisoned",
  "contagiouspoison",
  "decaypoison",
  "dazeystunned",
]);

export class ZombieRomanMedusa extends ZombieIceAgeTroglobite {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411308",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieRomanMedusa",
      "ZombieIceAgeTroglobite",
      "ZombieWithPushingAction",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["roman_medusa"],
    referencedClipsAndEvents: ["idle", "walk", "eat", "push", "petrification", "die", "use_action"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanMedusa" });
  }

  // sub_be1e88 @ 0xbe1e88: scan ZombieWithActionsProps::Actions (+0x238..0x240) for ZombieRomanMedusaPetrifyActionDefinition
  cppResolvePetrifyDefinition(board = null) {
    const b = board || this.m_board || null;
    let defObj = null;
    if (Array.isArray(this._h3Actions)) {
      for (let i = 0; i < this._h3Actions.length; i++) {
        const entry = this._h3Actions[i];
        const oc = (entry && (entry.oc || (entry.def && entry.def.objclass))) || "";
        if (oc === "ZombieRomanMedusaPetrifyActionDefinition" && entry.def) {
          defObj = entry.def;
          break;
        }
      }
    }
    if (!defObj && b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && Array.isArray(zm.resolvedActions)) {
        defObj = zm.resolvedActions.find((a) => a && a.objclass === "ZombieRomanMedusaPetrifyActionDefinition") || null;
      }
    }
    if (!defObj) return null;

    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const DefCtor = Reg && typeof Reg.getConstructor === "function"
      ? Reg.getConstructor("ZombieRomanMedusaPetrifyActionDefinition")
      : null;
    if (DefCtor && DefCtor.prototype && !(defObj instanceof DefCtor)) {
      Object.setPrototypeOf(defObj, DefCtor.prototype);
    }
    return defObj;
  }

  // ZombieRomanMedusa::vfunc_71 @ 0xbe18c8
  onConditionApplied(boardOrCond, condEnumVal = null, _dur = 0, cLow = "") {
    // 0xbe18c8..0xbe1924: switch ((cond - 2) <= 54) strips conditions 2, 23, 30, 45, 46, 47, 56 via sub_c420d0 (0xc420d0)
    const cid = typeof boardOrCond === "number" ? boardOrCond : (typeof condEnumVal === "number" ? condEnumVal : -1);
    const cname = String(typeof boardOrCond === "string" ? boardOrCond : (cLow || "")).toLowerCase();
    if (MEDUSA_IMMUNE_COND_IDS.has(cid) || MEDUSA_IMMUNE_COND_NAMES.has(cname)) {
      if (cid === 2 || cid === 56 || cname === "stun" || cname === "dazeystunned") {
        this.stunTimer = 0;
      }
      if (cid === 23 || cname === "hypnotized") {
        this.hypnotized = false;
      }
      if (cid === 45 || cid === 46 || cid === 47 || cname === "poisoned" || cname === "contagiouspoison" || cname === "decaypoison") {
        this.poisonTimer = 0;
        this.contagiousPoisonTimer = 0;
        this.decayPoisonTimer = 0;
      }
      return false;
    }
    return true;
  }

  // ZombieRomanMedusa::vfunc_87 @ 0xbe2480
  drawDebugRects(board = null) {
    // 0xbe2480..0xbe25f8: calls super.drawDebugRects (0xb8e744) and projects PetrifyRectangle (+0x90..0x9f) via sub_ab23d0 (0xab23d0)
    const b = board || this.m_board || null;
    super.drawDebugRects(b);
    const def = this.cppResolvePetrifyDefinition(b);
    if (!def) return null;
    const rect =
      (typeof def.getField === "function" && def.getField("PetrifyRectangle")) ||
      (def.fields && def.fields.PetrifyRectangle) ||
      null;
    if (!rect) return null;
    const rw = Math.trunc(Number(rect.mWidth ?? 0));
    const rh = Math.trunc(Number(rect.mHeight ?? 0));
    const zPosX = typeof this.posX === "number" ? this.posX : 200.0;
    const zPosY = typeof this.posY === "number" ? this.posY : 222.0;
    const zPosZ = typeof this.posZ === "number" ? this.posZ : 0.0;
    return {
      mX: Math.trunc(zPosX - rw + Number(rect.mX ?? 0)),
      mY: Math.trunc(zPosY - zPosZ - rh + Number(rect.mY ?? 0)),
      mWidth: rw,
      mHeight: rh,
    };
  }

  // ZombieRomanMedusa::vfunc_124 @ 0xbe1924
  updateStateWalk(board = null, pushFields = null) {
    const b = board || this.m_board || null;
    if (this.cppTryPetrify(b)) return true;
    // 0xbe194c: tail-call parent updateStateWalk (0xcea330) when petrify did not start
    return super.updateStateWalk(b, pushFields);
  }

  // sub_be1958 @ 0xbe1958: the petrify half of vfunc_124. It runs in the walk state for both sides (a hypnotized
  // medusa uses it too); true when a petrify action started
  cppTryPetrify(board = null) {
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (typeof this.m_nextPetrifyTime !== "number") {
      this.setupFromProps(b);
    }

    // sub_be1958 @ 0xbe1958: evaluate m_nextPetrifyTime (+0x48c) against TimeMgr::m_curTime (+0x24)
    const petrifyDef = this.cppResolvePetrifyDefinition(b);
    if (petrifyDef) {
      const curTime = Number((b && b.time) ?? (typeof this.cppTime === "function" ? this.cppTime() : 0));
      const readRange = (key, defMin, defMax) => {
        const r =
          (typeof petrifyDef.getField === "function" && petrifyDef.getField(key)) ||
          (petrifyDef.fields && petrifyDef.fields[key]) ||
          (petrifyDef.rawData && petrifyDef.rawData[key]) ||
          null;
        const lo = Number(r && typeof r.Min === "number" ? r.Min : defMin);
        const hi = Math.max(lo, Number(r && typeof r.Max === "number" ? r.Max : defMax));
        return [lo, hi];
      };

      if (this.m_nextPetrifyTime >= MEDUSA_FLT_MAX * 0.5) {
        // sub_be1958 (0xbe19bc..0xbe1bcc) + sub_14ceebc MT19937: ZOMBIEACTIONS.json ZombieRomanMedusaPetrifyAction TimeBeforeFirst {Min: 1.0, Max: 3.0}
        const [firstMin, firstMax] = readRange("TimeBeforeFirst", 1.0, 3.0);
        const firstRoll = Math.random(); // ZOMBIEACTIONS.json ZombieRomanMedusaPetrifyAction TimeBeforeFirst ({Min, Max}, sub_14ceebc @ 0xbe1b68)
        this.m_nextPetrifyTime = curTime + firstMin + (firstMax - firstMin) * firstRoll;
      }

      if (curTime > this.m_nextPetrifyTime) {
        // sub_be1958 (0xbe1bd4..0xbe1d88) + sub_14ceebc MT19937: ZOMBIEACTIONS.json ZombieRomanMedusaPetrifyAction TimeBetweenActions {Min: 2.0, Max: 4.0}
        const [betweenMin, betweenMax] = readRange("TimeBetweenActions", 2.0, 4.0);
        const betweenRoll = Math.random(); // ZOMBIEACTIONS.json ZombieRomanMedusaPetrifyAction TimeBetweenActions ({Min, Max}, sub_14ceebc @ 0xbe1d58)
        this.m_nextPetrifyTime = curTime + betweenMin + (betweenMax - betweenMin) * betweenRoll;

        // sub_107af44(this, petrifyDef) @ 0x107af44 -> ZombieRomanMedusaPetrifyActionDefinition.createActionHandler (0xbe3bc4)
        const handler = typeof petrifyDef.createActionHandler === "function"
          ? petrifyDef.createActionHandler(this, b)
          : null;
        if (handler) {
          const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
          if (cppOn && typeof this.cppSetState === "function") {
            (this.m_cppActionQueue || (this.m_cppActionQueue = [])).push(handler);
            this.cppSetState(16);
            // sub_107bd00(this, 1) @ 0x107bd00: queue empty returns to state 1 (ZS_Walk)
            this.m_cppPendingState = 1;
            return true;
          }
          this._medusaPetrifyHandler = handler;
          if (typeof handler.startAction === "function") {
            handler.startAction();
          }
          if (!handler.m_done) {
            return true;
          }
        }
      }
    }
    return false;
  }

  // ZombieRomanMedusa::vfunc_169 @ 0xbe18a0
  setupFromProps(board = null) {
    // 0xbe18a0..0xbe18c8: call parent setupFromProps (0xb8de6c -> m_numBlocksToSpawnWith = NumberOfIceblocksToSpawnWith), then set m_nextPetrifyTime (+0x48c) = FLT_MAX
    const b = board || this.m_board || null;
    super.setupFromProps(b);
    this.m_nextPetrifyTime = MEDUSA_FLT_MAX;
    return this;
  }
}
