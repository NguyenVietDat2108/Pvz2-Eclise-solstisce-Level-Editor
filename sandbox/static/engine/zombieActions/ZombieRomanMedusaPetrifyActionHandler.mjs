/**
 * ZombieRomanMedusaPetrifyActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusaPetrifyActionHandler.
 * RTTI Inheritance: ZombieRomanMedusaPetrifyActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411a28 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieRomanMedusaPetrifyActionDefinition } from "./ZombieRomanMedusaPetrifyActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombieRomanMedusaPetrifyActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411a28",
    virtualSlotCount: 19,
    rttiChain: ["ZombieRomanMedusaPetrifyActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["petrification", "use_action", "onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieRomanMedusaPetrifyActionHandler");
  }

  // ZombieRomanMedusaPetrifyActionHandler::vfunc_13 @ 0xbe4534
  onActionAnimEvent(eventName, _arg = "", _frame = 0) {
    // libSnowie sub_9bb04 (inline hook replacing libPVZ2 ZombieRomanMedusaPetrifyActionHandler::vfunc_13 @ 0xbe4534 / sub_be459c @ 0xbe459c):
    // match 10-byte PopAnim frame command "use_action" (fired at frame 5 of "petrification")
    if (String(eventName || "") !== "use_action") return 0;

    // libSnowie sub_9bb04 (resolving m_zombie +0x18 via 0x5e0af4 & sub_be14fc @ 0xbe14fc; vanilla sub_1485d4c):
    const z = this.m_zombie;
    if (!z) return 0;
    const zChain = Array.isArray(z.classChain) ? z.classChain : [z.zombieClass || ""];
    if (!zChain.includes("ZombieRomanMedusa") && !z.isRomanMedusa) return 0;

    const board = this.m_board || z.m_board || null;
    if (!board || typeof board.spawnZombie !== "function" || !Array.isArray(board.zombies)) return 0;

    const def =
      this.m_definition ||
      (typeof z.cppResolvePetrifyDefinition === "function" ? z.cppResolvePetrifyDefinition(board) : null);
    if (!def || typeof def.cppFindPetrifyTarget !== "function") return 0;

    // sub_be204c(z) @ 0xbe204c: re-acquire leftmost valid target inside PetrifyRectangle on "use_action"
    const victim = def.cppFindPetrifyTarget(z, board);
    if (!victim) return 0;

    // libSnowie sub_9bb04 + libSnowie sub_c6740 + libSnowie sub_c6744 (vtable patches on ZombieRomanMedusaProps::vfunc_2 @ 0xc1076c / vfunc_3 @ 0xc10830, replacing vanilla sub_be481c @ 0xbe481c):
    // verify m_propertySheet (+0x440 / +1088) IsKindOf(ZombieRomanMedusaProps) and read shifted fields after ZombieIceAgeTroglobiteProps expansion (libSnowie sub_c1af8 / libSnowie sub_c1afc):
    // PetrifiedZombieHealthMultiplier at +0x2a4 (shifted +0x1c from vanilla +0x288) & PetrifiedZombieType at +0x2a8 / +680 (shifted +0x1c from vanilla +0x290 / +656)
    const rawPropsRec = (z.obb && z.obb.props) || null;
    const propsObjclass = String(
      (rawPropsRec && rawPropsRec.objclass) ||
      z.propsClass ||
      "ZombieRomanMedusaProps"
    );
    const propsChain = Array.isArray(z.propsClassChain) && z.propsClassChain.length > 0
      ? z.propsClassChain
      : [propsObjclass];
    if (!propsChain.includes("ZombieRomanMedusaProps") && propsObjclass !== "ZombieRomanMedusaProps") {
      return 0;
    }

    const zProps =
      (rawPropsRec && rawPropsRec.objdata) ||
      (typeof z.cppProps === "function" ? z.cppProps() : null) ||
      {};
    // ZOMBIEPROPERTIES.json ZombieRomanMedusa PetrifiedZombieHealthMultiplier (2) & PetrifiedZombieType ("zombie_statue")
    const hpMult = Number(zProps.PetrifiedZombieHealthMultiplier ?? z.petrifiedHpMultiplier ?? 2.0);
    const statueType = String(zProps.PetrifiedZombieType || z.petrifiedZombieType || "zombie_statue");
    if (!statueType) return 0;

    // libSnowie sub_9bb04 (vanilla 0xbe4668): *(float*)(props + 0x2a4) * *(float*)(victim + 0x17c) (Zombie::m_maxHitpoints)
    // -> sub_c42eb0(victim, props + 680, statueHp) @ 0xc42eb0 (spawn helper sub_aae9f0 hooked by libSnowie sub_81b04)
    const victimMaxHp = Math.max(1, Number(victim.maxHp || victim.hp || 190));
    const statueHp = Math.max(1, hpMult * victimMaxHp);

    const victimX = victim.x;
    const victimRow = victim.row;
    const victimVisRow = victim.visualRow;

    const statue = board.spawnZombie(statueType, victimRow, victimX);
    if (statue) {
      // sub_c42eb0 -> sub_b8032c @ 0xb8032c IsKindOf(ZombieStatue) -> sub_b80754 @ 0xb80754:
      // sub_10b013c(statue, 2) team 2, sub_c42100(statue, statueHp), sub_c4c880(statue, statueHp)
      const statueChain = Array.isArray(statue.classChain) ? statue.classChain : [statue.zombieClass || ""];
      if (statue.isStatueObstacle || statueChain.includes("ZombieStatue")) {
        statue.m_teamFlags = 2;
        statue.hp = statueHp;
        statue.maxHp = statueHp;
      }
      statue.x = victimX;
      if (typeof victimVisRow === "number") statue.visualRow = victimVisRow;
    }

    // victim->vfunc_36 (0xc46b90): silent removal without limb/head drop or death cry
    victim.hp = 0;
    victim.isDead = true;
    const vIdx = board.zombies.indexOf(victim);
    if (vIdx !== -1) {
      board.zombies.splice(vIdx, 1);
    }
    return 1;
  }

  // ZombieRomanMedusaPetrifyActionHandler::vfunc_16 @ 0xbe4388
  startAction() {
    const z = this.m_zombie;
    if (!z) {
      this.m_done = true;
      return 0;
    }
    const zChain = Array.isArray(z.classChain) ? z.classChain : [z.zombieClass || ""];
    if (!zChain.includes("ZombieRomanMedusa") && !z.isRomanMedusa) {
      this.m_done = true;
      return 0;
    }

    const board = this.m_board || z.m_board || null;
    const def =
      this.m_definition ||
      (typeof z.cppResolvePetrifyDefinition === "function" ? z.cppResolvePetrifyDefinition(board) : null);
    const target = def && typeof def.cppFindPetrifyTarget === "function" ? def.cppFindPetrifyTarget(z, board) : null;
    if (!target) {
      this.m_done = true;
      if (z._medusaPetrifyHandler === this) z._medusaPetrifyHandler = null;
      return 0;
    }

    this.m_done = false;
    this._firedUseAction = false;
    this._petrifyElapsed = 0;

    // sub_be28dc @ 0xbe28dc: play "petrification" (frames 596-628, 33f = 1.100s at 30 fps; f5 "use_action") once with "onAnimationDone" callback
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn && typeof z.cppPlayAnim === "function") {
      z.eating = false;
      z._gsActive = false;
      z.cppPlayAnim("petrification", "once", () => {
        this.m_done = true;
      });
      return 1;
    }

    const pamId =
      board && typeof board._zombiePamId === "function" ? board._zombiePamId(z) : z.assetId || z.id || "roman_medusa";
    const pam = board && typeof board._getPam === "function" ? board._getPam("zombie", pamId) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const petDur =
      rigApi && pam && typeof rigApi.hasClip === "function" && rigApi.hasClip(pam, "petrification")
        ? rigApi.getClipDuration(pam, "petrification", 33.0 / 30.0)
        : 33.0 / 30.0;
    const petEvt =
      rigApi && pam && typeof rigApi.getClipEventTime === "function"
        ? rigApi.getClipEventTime(pam, "petrification", ["use_action"], 5.0 / 30.0)
        : 5.0 / 30.0;

    this._petrifyDur = petDur > 0 ? petDur : 33.0 / 30.0;
    this._petrifyUseActionSec = petEvt > 0 ? petEvt : 5.0 / 30.0;

    z.eating = false;
    z._gsActive = false;
    const rig = typeof z.ensureAnimRig === "function" ? z.ensureAnimRig() : null;
    if (rig) {
      rig.playAnim("petrification", "once", 0, true);
    }
    return 1;
  }

  // ZombieRomanMedusaPetrifyActionHandler::vfunc_17 @ 0xbe4810
  updateAction(dt = 0) {
    // On ?engine=cpp, PopAnimRig drives "use_action" and "onAnimationDone" (0xbe4810 is a 4-byte return).
    // On the default build, dt > 0 advances the authoritative "petrification" timeline.
    if (!(dt > 0) || this.m_done) return;
    const z = this.m_zombie;
    this._petrifyElapsed = (this._petrifyElapsed || 0) + dt;
    const dur = this._petrifyDur || 33.0 / 30.0;
    const useAt = this._petrifyUseActionSec || 5.0 / 30.0;
    if (z && z.m_animRig && z.m_animRig.m_curClip === "petrification" && z.m_animRig.m_authoritative) {
      z.m_animRig.m_curTime = Math.min(dur, this._petrifyElapsed);
    }
    if (!this._firedUseAction && this._petrifyElapsed + 1e-6 >= useAt) {
      this._firedUseAction = true;
      this.onActionAnimEvent("use_action", "", 5);
    }
    if (this._petrifyElapsed + 1e-6 >= dur) {
      this.m_done = true;
      this.endAction();
    }
  }

  // ZombieRomanMedusaPetrifyActionHandler::vfunc_18 @ 0xbe4814
  endAction() {
    // 0xbe4814: clean up active petrify clip ownership when leaving state 17
    const z = this.m_zombie;
    if (z) {
      if (z.m_animRig && z.m_animRig.m_curClip === "petrification" && typeof z.m_animRig.releaseAuthoritative === "function") {
        z.m_animRig.releaseAuthoritative();
      }
      if (z._medusaPetrifyHandler === this) {
        z._medusaPetrifyHandler = null;
      }
    }
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [
      {
        classes: {
          ZombieActionHandler,
          ZombieRomanMedusaPetrifyActionDefinition,
          ZombieRomanMedusaPetrifyActionHandler,
        },
      },
    ]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
