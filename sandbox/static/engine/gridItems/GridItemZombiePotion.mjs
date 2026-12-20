/**
 * GridItemZombiePotion.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePotion.
 * RTTI Inheritance: GridItemZombiePotion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: zombiepotion_speed, zombiepotion_toughness, zombiepotion_1, zombiepotion_2, zombiepotion_3, zombiepotion_4, zombiepotion_5
 * libSnowie override: helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (ActionEventSubSystem clip override check before orig_pvz2_0x9dbce4).
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";
import { VIEWPORT_SPACE } from "../core/BoardCoordinates.mjs";

const PLANTING_RESTRICTION_ZOMBIE_POTION = 37;

function playPotionAnimClip(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714 (ActionEventSubSystem override check before orig_pvz2_0x9dbce4)
  const effectiveClip = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = effectiveClip;
  self.lastClip = effectiveClip;
  if (self.animRig && typeof self.animRig.play === "function") {
    self.animRig.play(effectiveClip);
  }
  return effectiveClip;
}

function getPotionProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function hasMaxEffectStack(self, zombie) {
  const props = getPotionProps(self);
  const stacks = Array.isArray(props.EffectStacks) ? props.EffectStacks : [];
  if (!zombie || stacks.length === 0) return false;
  const maxCond = String(stacks[stacks.length - 1] || "");
  if (!maxCond) return false;
  if (zombie._r4PotionStageByKey) {
    const famKey = String(stacks[0] || self.id || "").toLowerCase();
    const curStage = zombie._r4PotionStageByKey[famKey];
    if (typeof curStage === "number" && curStage >= stacks.length - 1) return true;
  }
  if (zombie.speedCondTimers && zombie.speedCondTimers[maxCond] > 0) return true;
  if (zombie.conditions && zombie.conditions[maxCond]) return true;
  return false;
}

function applyNextPotionStack(self, zombie, board) {
  const props = getPotionProps(self);
  const stacks = Array.isArray(props.EffectStacks) ? props.EffectStacks : [];
  if (!zombie || stacks.length === 0) return null;
  if (!zombie._r4PotionStageByKey) zombie._r4PotionStageByKey = {};
  const famKey = String(stacks[0] || self.id || "").toLowerCase();
  const prevStage = typeof zombie._r4PotionStageByKey[famKey] === "number" ? zombie._r4PotionStageByKey[famKey] : -1;
  const nextStage = Math.min(stacks.length - 1, prevStage + 1);
  zombie._r4PotionStageByKey[famKey] = nextStage;
  zombie._potionStackIdx = nextStage;
  const condName = String(stacks[nextStage] || "");
  if (condName) {
    if (!zombie.speedCondTimers) zombie.speedCondTimers = {};
    zombie.speedCondTimers[condName] = 9999;
    if (board && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(zombie, condName, 9999);
    }
  }
  return condName;
}

function spawnPotionBurst(self, board, pamName, clipName) {
  if (!board || !pamName) return;
  if (!Array.isArray(board.splats)) return;
  const bx = Number(self.boardX ?? gridToBoardX(self.col ?? 0));
  const by = Number(self.boardY ?? gridToBoardY(self.row ?? 0));
  const lawnX = Number(board.LAWN_X ?? VIEWPORT_SPACE.LAWN_X);
  const lawnY = Number(board.LAWN_Y ?? VIEWPORT_SPACE.LAWN_Y);
  const cellW = Number(board.CELL_W ?? VIEWPORT_SPACE.CELL_W);
  const cellH = Number(board.CELL_H ?? VIEWPORT_SPACE.CELL_H);
  const pamScale = Number(board.PAM_SCALE ?? VIEWPORT_SPACE.PAM_SCALE ?? 0.78);
  const sx = Number.isFinite(self.worldX) ? self.worldX : (lawnX + ((bx - 200.0) / 64.0) * cellW);
  const sy = lawnY + ((by - 160.0) / 76.0) * cellH;
  board.splats.push({
    pam: pamName,
    clip: clipName || "animation",
    x: sx,
    y: sy,
    scale: (cellH / 152.0) / pamScale,
    elapsed: 0,
    dur: 51.0 / 30.0,
    _isOneShotSplat: true,
  });
}

export class GridItemZombiePotion extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242f540",
    virtualSlotCount: 68,
    rttiChain: ["GridItemZombiePotion","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombiepotion_speed","zombiepotion_toughness","zombiepotion_1","zombiepotion_2","zombiepotion_3","zombiepotion_4","zombiepotion_5"],
    referencedClipsAndEvents: ["animation"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombiePotion" });
    this.isZombiePotion = true;
    this.spawnElapsed = typeof options.spawnElapsed === "number" ? options.spawnElapsed : 0;
    this._introPlayed = false;
    this._idleStarted = false;
  }

  // GridItemZombiePotion::vfunc_29 @ 0xd82f28 -> completion callback @ 0xd83190
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const stepDt = Math.max(0, Number(dt || 0));
    this.spawnElapsed = (typeof this.spawnElapsed === "number" ? this.spawnElapsed : 0) + stepDt;
    if (!this._introPlayed) {
      // Binary gates on u8_140 == 0 and board flag 0x310, then plays "animation" ONCE (w2=0 via sub_9dbce4).
      this._introPlayed = true;
      playPotionAnimClip(this, board, "animation");
    }
    const lowId = String(this.id || "").toLowerCase();
    const introDur = lowId.includes("toughness") || lowId.includes("power") ? (99.0 / 30.0) : (49.0 / 30.0);
    if (!this._idleStarted && this.spawnElapsed >= introDur) {
      // Completion callback 0xd83190 transitions rig to looping "animation2" (w2=1).
      this._idleStarted = true;
      playPotionAnimClip(this, board, "animation2");
    }
  }

  // GridItemZombiePotion::vfunc_35 @ 0xd828bc
  applyDamage(damageInfo, board) {
    const props = getPotionProps(this);
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    const sourceZombie = (damageInfo && (damageInfo.sourceZombie || damageInfo.attacker)) || null;
    const isGarg = Boolean(sourceZombie && (sourceZombie.isGargantuar || String(sourceZombie.className || "").includes("Gargantuar")));
    const isTouchPickup = Boolean(sourceZombie && ((flags & 0x70000) !== 0 || flags === 0));
    if (isTouchPickup) {
      applyNextPotionStack(this, sourceZombie, board);
      if (props.EffectSound && board && typeof board._playSfx === "function") {
        board._playSfx(props.EffectSound);
      }
      spawnPotionBurst(this, board, props.PopAnimEffect || "", "animation");
    } else {
      const sfx = isGarg ? (props.DestroyedSoundGargantuar || props.DestroyedSound) : props.DestroyedSound;
      if (sfx && board && typeof board._playSfx === "function") {
        board._playSfx(sfx);
      }
      spawnPotionBurst(this, board, props.PopAnimDestroyed || "", "animation");
    }
    // In GridItemZombiePotion::vfunc_35 @ 0xd828bc, "animation" is played on the spawned Effect_PopAnim burst, not on `this`.
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(damageInfo, board);
    }
    return true;
  }

  // GridItemZombiePotion::vfunc_42 @ 0xd8346c
  blocksPlantPlacement() {
    // Binary returns constant 1 (true).
    return true;
  }

  // GridItemZombiePotion::vfunc_50 @ 0xd827d8
  isDestroyableObstacle(entity) {
    // Returns false if entity is a zombie already at the max EffectStacks condition, else true.
    if (entity && hasMaxEffectStack(this, entity)) {
      return false;
    }
    return true;
  }

  // GridItemZombiePotion::vfunc_52 @ 0xd83474
  isCrushableOrActiveObstacle() {
    // Binary returns constant 0 (false).
    return false;
  }

  // GridItemZombiePotion::vfunc_55 @ 0xd82848
  evaluatePlantingRestrictions(context) {
    if (typeof super.evaluatePlantingRestrictions === "function") {
      super.evaluatePlantingRestrictions(context);
    }
    if (context && Array.isArray(context.reasons)) {
      context.reasons.push(PLANTING_RESTRICTION_ZOMBIE_POTION);
    }
    return false;
  }

  // GridItemZombiePotion::vfunc_61 @ 0xd82638
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    this._introPlayed = false;
    const props = getPotionProps(this);
    const hp = Number(props.Hitpoints ?? 50);
    this.hp = hp;
    this.maxHp = hp;
    this.popAnimName = props.PopAnim || this.popAnimName || "";
    this.gridLayer = 3; // mirrors sub_10b013c(this, 3)
    return true;
  }
}
