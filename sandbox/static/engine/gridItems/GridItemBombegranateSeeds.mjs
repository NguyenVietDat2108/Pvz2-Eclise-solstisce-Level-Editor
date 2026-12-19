/**
 * GridItemBombegranateSeeds.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBombegranateSeeds.
 * RTTI Inheritance: GridItemBombegranateSeeds -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: bombegranateseeds
 * libSnowie overrides:
 *   - helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (plays "seed_attack" clip)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";

const SEED_STATE_ARMED = 1;
const SEED_STATE_ATTACKING = 2;
const SEED_STATE_REMOVED = 3;

function getSeedProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playSeedClip(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = eff;
  return eff;
}

function getSeedTriggerRectWorld(self) {
  // Mirrors GridItemBombegranateSeeds::vfunc_70 @ 0xf34edc using TriggerRect + (boardX, boardY)
  const props = getSeedProps(self);
  const tr = props.TriggerRect || { mX: -15, mY: -40, mWidth: 30, mHeight: 60 };
  const bx = Number(self.boardX ?? (200 + Number(self.col || 0) * 64));
  const by = Number(self.boardY ?? (160 + Number(self.row || 0) * 76));
  return {
    x: bx + Number(tr.mX ?? -15),
    y: by + Number(tr.mY ?? -40),
    w: Number(tr.mWidth ?? 30),
    h: Number(tr.mHeight ?? 60),
  };
}

function entityOverlapsRect(entity, rect) {
  const ex = Number(entity.boardX ?? (200 + Number(entity.col || 0) * 64));
  const ey = Number(entity.boardY ?? (160 + Number(entity.row || 0) * 76));
  return ex >= rect.x && ex <= rect.x + rect.w && ey >= rect.y && ey <= rect.y + rect.h;
}

export class GridItemBombegranateSeeds extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243faf0",
    virtualSlotCount: 72,
    rttiChain: ["GridItemBombegranateSeeds", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bombegranateseeds"],
    referencedClipsAndEvents: ["GridItemAnimRig_BombegranateSeeds", "onPopAnimCommand", "use_action", "bombegranate", "seed_attack"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBombegranateSeeds" });
    this.seedState = SEED_STATE_ARMED;
    this.seedFlags = 0;
    this.rigClass = "GridItemAnimRig_BombegranateSeeds";
    this.pendingCommand = null;
    this.linkedPlantName = "bombegranate";
  }

  // GridItemBombegranateSeeds::vfunc_21 @ 0x101eb10
  hasBoardCollision() {
    return true;
  }

  // GridItemBombegranateSeeds::vfunc_29 @ 0xf349c0
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    if (this.seedState === SEED_STATE_ARMED) {
      const target = this.findTriggeringZombieOnSeedCell(board);
      if (target) {
        this.playSeedAttackExplosionAnim(board);
      }
    } else if (this.seedState === SEED_STATE_REMOVED) {
      this.markedForRemoval = true;
    }
  }

  // GridItemBombegranateSeeds::vfunc_40 @ 0xf34798
  canStackOrUpdateRotation(entity, board) {
    void entity;
    if (board && typeof this.onRemovedAudioCleanup === "function") {
      this.onRemovedAudioCleanup(board);
    }
    this.seedState = SEED_STATE_REMOVED;
    return false;
  }

  // GridItemBombegranateSeeds::vfunc_41 @ 0xf34790
  onGroundImpact(board) {
    void board;
    return true;
  }

  // GridItemBombegranateSeeds::vfunc_44 @ 0xf35100
  getRenderOrder() {
    // Mirrors sub_abb938(400110, row, -col)
    const rowIdx = Number(this.row ?? Math.floor(((this.boardY || 160) - 160) / 76));
    const colIdx = Number(this.col ?? Math.floor(((this.boardX || 200) - 200) * 0.015625));
    return 400110 + (5 - rowIdx) * -16000 - colIdx;
  }

  // GridItemBombegranateSeeds::vfunc_50 @ 0xf34780
  isDestroyableObstacle() {
    return (this.seedFlags & 2) === 0;
  }

  // GridItemBombegranateSeeds::vfunc_57 @ 0xf34554
  onRemovedAudioCleanup(board) {
    // Mirrors sub_80cf74 check for lilypad on cell during cleanup
    if (board && Array.isArray(board.gridItems)) {
      const sRow = Number(this.row ?? 0);
      const sCol = Number(this.col ?? 0);
      this.hasLilyPadOnCell = board.gridItems.some(
        (g) => g && g !== this && Number(g.row) === sRow && Number(g.col) === sCol && String(g.id || "").toLowerCase() === "lilypad"
      );
    }
    this.seedState = SEED_STATE_REMOVED;
  }

  // GridItemBombegranateSeeds::vfunc_60 @ 0xf35130
  drawDebugInfoText(ctx, board) {
    void board;
    const lvl = Number(this.level ?? 0);
    const mlvl = Number(this.masteryLevel ?? 0);
    const text = `lvl:${lvl}\nmlvl:${mlvl}`;
    if (ctx && typeof ctx.fillText === "function") {
      ctx.fillText(text, Number(this.boardX || 0) - 16, Number(this.boardY || 0) - 38);
    }
    return text;
  }

  // GridItemBombegranateSeeds::vfunc_61 @ 0xf34598
  setupAnimRig(board) {
    // Mirrors binding "onPopAnimCommand" via sub_9dbc40 and setting rig flag 0x24 = 1
    const props = getSeedProps(this);
    this.rigClass = props.PopAnimRigClass || "GridItemAnimRig_BombegranateSeeds";
    this.commandHandlerName = "onPopAnimCommand";
    this.seedFlags |= 1;
    this.seedState = SEED_STATE_ARMED;
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
  }

  // GridItemBombegranateSeeds::vfunc_68 @ 0xf33fe4
  detonateSeedTile(board) {
    // Mirrors "use_action" command dispatch, "bombegranate" lookup, and damage to targets with flag 2
    if (this.pendingCommand && this.pendingCommand !== "use_action") {
      return false;
    }
    this.linkedPlantName = "bombegranate";
    const target = this.findTriggeringZombieOnSeedCell(board);
    const props = getSeedProps(this);
    const dmg = Number(props.Hitpoints ?? 300);
    if (target && (target.flags == null || (Number(target.flags) & 2) !== 0 || typeof target.takeDamage === "function")) {
      if (typeof target.takeDamage === "function") {
        target.takeDamage(dmg, "explosive");
      } else if (typeof target.hp === "number") {
        target.hp = Math.max(0, target.hp - dmg);
      }
      this.seedFlags |= 2;
      this.seedState = SEED_STATE_REMOVED;
      return true;
    }
    return false;
  }

  // GridItemBombegranateSeeds::vfunc_69 @ 0xf34d88
  findTriggeringZombieOnSeedCell(board) {
    // Mirrors sub_86f340 entity query gated by hasZombieSteppedOnSeedTile
    const rect = this.hasZombieSteppedOnSeedTile(board);
    if (!rect || !board) return null;
    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.dead || z.hp <= 0) continue;
      if (entityOverlapsRect(z, rect)) {
        return z;
      }
    }
    return null;
  }

  // GridItemBombegranateSeeds::vfunc_70 @ 0xf34edc
  hasZombieSteppedOnSeedTile(board) {
    void board;
    return getSeedTriggerRectWorld(this);
  }

  // GridItemBombegranateSeeds::vfunc_71 @ 0xf34f20
  playSeedAttackExplosionAnim(board) {
    // Plays "seed_attack" via sub_9dbce4 -> libSnowie sub_9d714 and sets state = 2
    playSeedClip(this, board, "seed_attack");
    this.seedState = SEED_STATE_ATTACKING;
    this.pendingCommand = "use_action";
    this.detonateSeedTile(board);
  }
}
