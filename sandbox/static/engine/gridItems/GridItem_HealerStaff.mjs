/**
 * GridItem_HealerStaff.mjs
 * Pure ES6 implementation of libPVZ2.so GridItem_HealerStaff.
 * RTTI Inheritance: GridItem_HealerStaff -> GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d7688 (78 virtual slots)
 * Bound Solstice Entities: gravestone_egypt_iz, roman_healer_staff, custom_spend_1, custom_spend_2, custom_spend_3, custom_spend_4, custom_spend_5, custom_spend_6, custom_spend_7, custom_spend_8
 */
import { GridItemEntityTargeting } from "./GridItemEntityTargeting.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const HEALER_DROP_EVENT_TAG = "drop"; // GridItem_HealerStaff::vfunc_77 @ 0xbdd650 (0x706f7264)

function isZombieHealableByStaff(staff, z, props) {
  // sub_bdd810: excludes ZombieGeneralBase / ZombieZombossMech and UnhealableZombies list
  if (!z || z.isDead || z.isDying || z.isBoss) return false;
  // libSnowie sub_827d0 inline hook override of sub_1274888 (state/condition eligibility gate)
  if (z.isUnhealable || z._suppressHealByLibSnowie) return false;
  const unhealable = props && props.UnhealableZombies;
  if (unhealable && Array.isArray(unhealable.List) && unhealable.List.length > 0) {
    const zType = String(z.typeName || z.id || "").toLowerCase();
    const inList = unhealable.List.some((name) => String(name).toLowerCase() === zType);
    if (unhealable.ListType === "excludelist" && inList) return false;
    if (unhealable.ListType === "includelist" && !inList) return false;
  }
  return true;
}

function dispatchHealerTargetingEvent(staff, eventName) {
  // libSnowie sub_9d268 inline hook override of sub_9dbdb8 (ActionEventSubSystem dispatch)
  if (!staff || !staff.animRig || typeof staff.animRig.dispatchActionEvent !== "function") return false;
  return Boolean(staff.animRig.dispatchActionEvent(eventName));
}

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

  // GridItem_HealerStaff::vfunc_42 @ 0xc0fbac
  blocksPlantPlacement() {
    return true;
  }

  // GridItem_HealerStaff::vfunc_74 @ 0xbdd6c4
  queryCandidateTargetsInRadius(board) {
    if (!board || !Array.isArray(board.zombies)) return [];
    const props = (this.props || (board._h4_getGridMeta && board._h4_getGridMeta(this)?.props) || {});
    const candidates = [];
    for (const z of board.zombies) {
      if (!isZombieHealableByStaff(this, z, props)) continue;
      if (Math.abs(z.row - this.row) <= 1 && Math.abs(z.boardX - this.boardX) <= 145) {
        if ((Number(z.hp) || 0) < (Number(z.maxHp) || 0)) {
          candidates.push(z);
        }
      }
    }
    return candidates;
  }

  // GridItem_HealerStaff::vfunc_77 @ 0xbdd650
  onTargetingAnimationComplete(board, animName = "") {
    const baseResult = super.onTargetingAnimationComplete ? super.onTargetingAnimationComplete(board, animName) : undefined;
    // Check 4-byte tag "drop" (0x706f7264) @ 0xbdd650
    if (String(animName || "") === HEALER_DROP_EVENT_TAG) {
      dispatchHealerTargetingEvent(this, HEALER_DROP_EVENT_TAG);
      this._healerReadyToTarget = true; // sub_a1a0f0(this, 1)
    }
    return baseResult;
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
