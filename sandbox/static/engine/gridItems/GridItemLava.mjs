/**
 * GridItemLava.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLava.
 * RTTI Inheritance: GridItemLava -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: lava
 * libSnowie overrides:
 *   - helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (state 1 "onSplatFinished" & state 3 "onSplatFaded")
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";

const LAVA_STATE_SPAWN = 1;
const LAVA_STATE_ACTIVE = 2;
const LAVA_STATE_FADED = 3;

function getLavaProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playLavaCallbackClip(self, board, callbackName) {
  // Ports helper sub_9dbdb8 -> libSnowie sub_9d268
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[callbackName]) || callbackName;
  self.activeEvent = eff;
  return eff;
}

function setLavaState(self, board, newState) {
  // Mirrors sub_eef738 state machine
  self.lavaState = newState;
  if (newState === LAVA_STATE_SPAWN) {
    playLavaCallbackClip(self, board, "onSplatFinished");
  } else if (newState === LAVA_STATE_FADED) {
    playLavaCallbackClip(self, board, "onSplatFaded");
  }
}

function applyLavaFireDamage(self, board, dt) {
  // Mirrors sub_eefdd8 applying DamagePerSecond * dt fire damage via sub_9b151c / sub_86f340
  if (!board || !Array.isArray(board.zombies) || !(dt > 0)) return;
  const props = getLavaProps(self);
  const dps = Number(props.DamagePerSecond ?? 200);
  const dmg = dps * dt;
  const sRow = Number(self.row ?? Math.floor(((self.boardY || 160) - 160) / 76));
  const sCol = Number(self.col ?? Math.floor(((self.boardX || 200) - 200) * 0.015625));
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.dead || z.hp <= 0) continue;
    const zRow = Number(z.row ?? -1);
    const zCol = Math.floor(Number(z.col ?? -99));
    if (zRow === sRow && zCol === sCol) {
      if (typeof z.takeDamage === "function") {
        z.takeDamage(dmg, "fire");
      } else if (typeof z.hp === "number") {
        z.hp = Math.max(0, z.hp - dmg);
      }
    }
  }
}

export class GridItemLava extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243eb10",
    virtualSlotCount: 68,
    rttiChain: ["GridItemLava", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lava"],
    referencedClipsAndEvents: ["Play_Plant_LavaGuava_Attack_Stop"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemLava" });
    const props = getLavaProps(this);
    this.lavaState = LAVA_STATE_ACTIVE;
    this.lavaSpawnTime = 0;
    this.lavaLifetime = Number(props.Lifetime ?? 30.0);
    this.hasWarmingRadius = false;
  }

  // GridItemLava::vfunc_29 @ 0xef03c8
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    applyLavaFireDamage(this, board, dt);
    const now = Number((board && board.battleTime) || 0);
    if (this.lavaState === LAVA_STATE_ACTIVE && now - this.lavaSpawnTime > this.lavaLifetime) {
      setLavaState(this, board, LAVA_STATE_FADED);
    }
  }

  // GridItemLava::vfunc_44 @ 0xef0480
  getRenderOrder() {
    // Mirrors sub_abb938(400010, floor((y - 160) / 76), floor((x - 200) * 0.015625))
    const rowIdx = Number(this.row ?? Math.floor(((this.boardY || 160) - 160) / 76));
    const colIdx = Number(this.col ?? Math.floor(((this.boardX || 200) - 200) * 0.015625));
    return 400010 + (5 - rowIdx) * -16000 + colIdx;
  }

  // GridItemLava::vfunc_50 @ 0x101c688
  isDestroyableObstacle() {
    return false;
  }

  // GridItemLava::vfunc_55 @ 0xef0510
  evaluatePlantingRestrictions(board, plantId, plantChain) {
    // Calls base GridItem::vfunc_55 @ 0x806e14 and returns false (restriction code 8)
    void board;
    void plantId;
    void plantChain;
    this.lastRestrictionCode = 8;
    return false;
  }

  // GridItemLava::vfunc_57 @ 0xeefd00
  onRemovedAudioCleanup(board) {
    if (this.lavaState !== LAVA_STATE_FADED) {
      setLavaState(this, board, LAVA_STATE_FADED);
    }
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_LavaGuava_Attack_Stop");
    }
  }

  // GridItemLava::vfunc_61 @ 0xeef440
  setupAnimRig(board) {
    // Attaches ComponentWarmingRadius via sub_77b9d0 / sub_77d090, transitions to state 1
    const props = getLavaProps(this);
    if (props.Lifetime != null) {
      this.lavaLifetime = Number(props.Lifetime);
    }
    if (props.WarmingRadius) {
      this.hasWarmingRadius = true;
      this.warmingRadiusProps = props.WarmingRadius;
    }
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    setLavaState(this, board, LAVA_STATE_SPAWN);
    this.lavaSpawnTime = Number((board && board.battleTime) || 0);
  }
}
