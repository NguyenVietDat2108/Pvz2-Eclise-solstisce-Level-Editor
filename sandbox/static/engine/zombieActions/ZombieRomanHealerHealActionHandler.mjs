/**
 * ZombieRomanHealerHealActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanHealerHealActionHandler.
 * RTTI Inheritance: ZombieRomanHealerHealActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240eff8 (19 virtual slots)
 * Bound Solstice Entities: roman_healer; referenced via ZombieNoHeal@ZombieActions on barrel_ambush, dummy2, wave_delayer, iz_endless
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieRomanHealerHealActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240eff8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieRomanHealerHealActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieRomanHealerHealActionHandler");
    this.m_elapsed = 0;
    this.m_duration = 0;
    this.m_healTarget = null;
  }

  // ZombieRomanHealerHealActionHandler::vfunc_16 @ 0xbdba74
  startAction(durationHint = 0) {
    // 0xbdba74 -> sub_bdbbc8 @ 0xbdbbc8: plays ZombieAnimRig heal power animation (rig state 6) with "onAnimationDone" delegate
    const z = this.cppZombie();
    if (!z) {
      this.cppFinish();
      return 0;
    }
    this.m_done = false;
    this.m_elapsed = 0;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const board = z.m_board;
    const pam = typeof z.cppPam === "function"
      ? z.cppPam()
      : (board && typeof board._getPam === "function" ? board._getPam("zombie", z.assetId || z.id) : null);
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      let clip = "";
      if (rigApi && pam && typeof rigApi.hasClip === "function") {
        if (rigApi.hasClip(pam, "power_up")) clip = "power_up";
        else if (rigApi.hasClip(pam, "power")) clip = "power";
      }
      if (!clip) {
        this.cppFinish();
        return 0;
      }
      z.cppPlayAnim(clip, "once", () => this.cppFinish());
      return 1;
    }
    this.m_duration = Number(durationHint) > 0 ? Number(durationHint) : 0.75;
    return 1;
  }

  // ZombieRomanHealerHealActionHandler::vfunc_17 @ 0xbdbdcc
  updateAction(dt = 0) {
    // 0xbdbdcc: empty return in C++; in default runtime tracks duration until "onAnimationDone"
    if (!(dt > 0) || this.m_done) return;
    this.m_elapsed += dt;
    if (this.m_elapsed >= this.m_duration) {
      this.cppFinish();
    }
  }

  // ZombieRomanHealerHealActionHandler::vfunc_18 @ 0xbdbdd0
  endAction() {
    // 0xbdbdd0: empty return on heal handler exit
    this.m_healTarget = null;
  }

  executeAction(zombie, board) {
    const healPct = Number(this.rawData.HealPercent ?? 0.5);
    if (healPct <= 0) {
      this.timer = 999999;
      return false;
    }
    const excluded = new Set(this.rawData.UnhealableZombies?.List || []);
    const targets = board.zombies.filter((cand) => {
      if (!cand || cand.isDead || cand.isDying || cand.isAlliedZomboid) return false;
      if (excluded.has(cand.id)) return false;
      return (
        cand.isHypnotized ||
        cand.hp < cand.maxHp ||
        cand.conditions.hasCondition(ZombieCondition.POISON) ||
        cand.conditions.hasCondition(ZombieCondition.CHILL) ||
        cand.conditions.hasCondition(ZombieCondition.FREEZE) ||
        cand.conditions.hasCondition(ZombieCondition.BUTTER)
      );
    });

    if (targets.length === 0) {
      this.resetCooldown(0.6, 1.4);
      return false;
    }

    this.resetCooldown();
    const soundCue = this.rawData.SoundOnActivate || "Play_RaZombie_WandActivate";
    const auraPam = this.rawData.HealingAuraPopAnim || "POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT";
    zombie.startSyncedWindupAction("power", 0.75, () => {
      for (const tgt of targets.slice(0, 4)) {
        if (tgt.isDead || tgt.isDying) continue;
        if (tgt.isHypnotized && !tgt.isAlliedZomboid) {
          tgt.conditions.clearCondition(ZombieCondition.HYPNOTIZED);
          tgt.walkingRight = false;
        }
        tgt.conditions.clearFrostConditions();
        tgt.conditions.clearCondition(ZombieCondition.POISON);
        tgt.conditions.clearCondition(ZombieCondition.BUTTER);
        tgt.hp = Math.min(tgt.maxHp, tgt.hp + tgt.maxHp * healPct);
        board.spawnSplatEffect(auraPam, "animation", tgt.boardX, tgt.boardY, 0.65);
      }
      board._playSfx(soundCue);
    });
    return true;
  }
}
