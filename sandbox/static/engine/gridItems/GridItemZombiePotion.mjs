/**
 * GridItemZombiePotion.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePotion.
 * RTTI Inheritance: GridItemZombiePotion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: zombiepotion_speed, zombiepotion_toughness, zombiepotion_1, zombiepotion_2, zombiepotion_3, zombiepotion_4, zombiepotion_5
 * libSnowie override: helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (ActionEventSubSystem clip override check before orig_pvz2_0x9dbce4).
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { gridToBoardX, gridToBoardY } from "./GridItem.mjs";
import { resolveZombieCondition, zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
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

// 0xd82c20 scans live conditions, so removal of a buff also resets its stack.
function nextPotionStack(self, zombie, board, apply) {
  const stacks = getPotionProps(self).EffectStacks;
  if (!stacks?.length || !zombie || !board) return false;
  const index = board._h3_ensureZombieEngineIndex();
  const ids = stacks.map(name => resolveZombieCondition(index, name));
  const next = ids.findLastIndex(id => id != null && board._r4_hasZombieConditionEnum(zombie, id)) + 1;
  if (ids[next] == null) return false;
  if (!apply) return true;
  const tracker = zombieConditions(board, zombie);
  for (let i = 0; i < next; i++) {
    if (ids[i] == null) continue;
    if (tracker) tracker.remove(ids[i]);
    else {
      const key = String(stacks[i]).toLowerCase();
      board._h3_writeActiveCondValue(zombie.activeConditions, key, 0);
      board._h3_writeActiveCondValue(zombie.speedCondTimers, key, 0);
    }
  }
  board._applyZombieCondition(zombie, stacks[next], 3.4028234663852886e38);
  return true;
}

export function findPotionInReach(board, zombie, attack) {
  if (!(attack?.mWidth > 0 && attack.mHeight > 0)) return null;
  return board.gridItems.find(g => g.row === zombie.row && g.hp > 0 && !g._dying &&
    Array.isArray(g.props?.EffectStacks) && g.isDestroyableObstacle?.(zombie, board) &&
    board._rectsOverlapStrictBoard(attack, g.getCollisionRect(board)));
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

  // 0x6bd04c checks max HP only. The projectile filter marks potions non-destructible.
  hasHitpoints() {
    return this.maxHp > 0;
  }

  getCollisionRect(board) {
    // A level can override ZombiePotionProps after the catalog record was built.
    if (this.props) this.m_props = this.props;
    return super.getCollisionRect(board);
  }

  // 0xd828bc: crushing takes priority. Other non-bite hits return at 0xd82bf0.
  applyDamage(info, board) {
    if (!(this.hp > 0)) return;
    const flags = Number(info?.flags || 0);
    const crush = (flags & 0x80000) !== 0;
    const z = info?.sourceZombie || (board?.zombies?.includes(info?.attacker) && info.attacker);
    if (!crush && (!(flags & 0x70000) || !z)) return;
    const props = getPotionProps(this);
    const amount = Math.fround(Number(info.amount ?? info.damage ?? 0));
    if (!crush && amount > this.hp && nextPotionStack(this, z, board, true)) {
      if (props.EffectSound) board._playSfx(props.EffectSound);
      spawnPotionBurst(this, board, props.PopAnimEffect, "animation");
    }
    this._crushed = crush;
    this._crushedByGarg = Boolean(crush && (z?.isGarg || z?.isGargantuar));
    super.applyDamage({ ...info, amount }, board);
    this.hp = Math.fround(this.hp);
  }

  startDestroyAnim(board) {
    const i = board?.gridItems?.indexOf(this) ?? -1;
    if (i < 0) return super.startDestroyAnim(board);
    board._destroyGridItemAt(i, { stepPickup: !this._crushed, byGarg: this._crushedByGarg });
  }

  // GridItemZombiePotion::vfunc_42 @ 0xd8346c
  blocksPlantPlacement() {
    // Binary returns constant 1 (true).
    return true;
  }

  // GridItemZombiePotion::vfunc_50 @ 0xd827d8
  isDestroyableObstacle(entity, board = this.m_board) {
    return !entity || !board || nextPotionStack(this, entity, board, false);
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
