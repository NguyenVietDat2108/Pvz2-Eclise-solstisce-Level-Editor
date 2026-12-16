/**
 * GridItem_HealerStaff.mjs
 * Pure ES6 implementation of libPVZ2.so GridItem_HealerStaff.
 * RTTI Inheritance: GridItem_HealerStaff -> GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d7688 (78 virtual slots)
 * Bound Solstice Entities: gravestone_egypt_iz, roman_healer_staff, custom_spend_1, custom_spend_2, custom_spend_3, custom_spend_4, custom_spend_5, custom_spend_6, custom_spend_7, custom_spend_8
 */
import { GridItemEntityTargeting } from "./GridItemEntityTargeting.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItem_HealerStaff extends GridItemEntityTargeting {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d7688",
    virtualSlotCount: 78,
    rttiChain: ["GridItem_HealerStaff","GridItemEntityTargeting","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestone_egypt_iz","roman_healer_staff","custom_spend_1","custom_spend_2","custom_spend_3","custom_spend_4","custom_spend_5","custom_spend_6","custom_spend_7","custom_spend_8","custom_spend_9","custom_spend_10","spend_50","spend_100","spend_150","spend_200","spend_250","spend_300","spend_400","spend_500","spend_1000"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItem_HealerStaff" });
  }


  onSpawn(_board) {
    this.healPulseTimer = 2.5;
  }

  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.healPulseTimer -= dt;
    if (this.healPulseTimer > 0) return;
    this.healPulseTimer = 3.5;

    let healedAny = false;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isBoss) continue;
      if (Math.abs(z.row - this.row) <= 1 && Math.abs(z.boardX - this.boardX) <= 145) {
        if (z.isHypnotized && !z.isAlliedZomboid) {
          z.conditions.clearCondition(ZombieCondition.HYPNOTIZED);
          z.walkingRight = false;
          healedAny = true;
        }
        z.conditions.clearFrostConditions();
        z.conditions.clearCondition(ZombieCondition.POISON);
        z.conditions.clearCondition(ZombieCondition.BUTTER);
        if (z.hp < z.maxHp) {
          z.hp = Math.min(z.maxHp, z.hp + z.maxHp * 0.25);
          healedAny = true;
        }
      }
    }
    if (healedAny) {
      board.spawnSplatEffect("POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT", "animation", this.boardX, this.boardY, 0.7);
      board._playSfx("Play_RaZombie_WandActivate");
    }
  }
}
