/**
 * ZombieRomanHealerHealActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanHealerHealActionHandler.
 * RTTI Inheritance: ZombieRomanHealerHealActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240eff8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieRomanHealerHealActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240eff8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieRomanHealerHealActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieRomanHealerHealActionHandler");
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
