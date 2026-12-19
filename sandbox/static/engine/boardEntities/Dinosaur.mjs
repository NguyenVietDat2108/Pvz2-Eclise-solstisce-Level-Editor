/**
 * Dinosaur.mjs
 * libPVZ2.so Dinosaur — ported ES6 board entity module.
 * RTTI Inheritance: Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2497f70 (96 virtual slots)
 */
import { Creature } from "./Creature.mjs";

const DINO_TYPE_MASK = 8;
const DINO_STATE_ACTIVE_READY = 2;
const DINO_STATE_ACTIVE_ACTION = 3;
const DINO_STATE_RUN_AWAY = 4;
const DINO_STATE_CHARMED_READY = 5;
const DINO_STATE_CHARMED_ACTION = 6;
const FLOAT_MAX = 3.4028235e38;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

function rectsOverlap(a, b) {
  if (!a || !b) return false;
  return a.x < b.x + b.w && a.x + a.w > b.x && a.y < b.y + b.h && a.y + a.h > b.y;
}

export class Dinosaur extends Creature {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2497f70",
    virtualSlotCount: 96,
    rttiChain: ["Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // Dinosaur::vfunc_46 @ 0xc670c0
  getBoardEntityTypeMask(...args) {
    return DINO_TYPE_MASK;
  }

  // Dinosaur::vfunc_67 @ 0x111cb70
  onCreatureCellEntered(...args) {
    if (this.hasReachedHomeColumn()) this.enterStateCSDinoRunAway();
    return this;
  }

  // Dinosaur::vfunc_75 @ 0x111cc50
  enterStateCSDinoActiveReady(...args) {
    this.m_state = DINO_STATE_ACTIVE_READY;
    this.m_stateStart = getNowSeconds(this);
    return this;
  }

  // Dinosaur::vfunc_76 @ 0x111cd20
  updateStateCSDinoActiveReady(...args) {
    return;
  }

  // Dinosaur::vfunc_77 @ 0x111cd24
  exitStateCSDinoActiveReady(...args) {
    return;
  }

  // Dinosaur::vfunc_78 @ 0x111cd28
  enterStateCSDinoActiveAction(...args) {
    this.m_state = DINO_STATE_ACTIVE_ACTION;
    this.m_actionStart = getNowSeconds(this);
    return this;
  }

  // Dinosaur::vfunc_79 @ 0x111cdf8
  updateStateCSDinoActiveAction(...args) {
    return;
  }

  // Dinosaur::vfunc_80 @ 0x111cdfc
  exitStateCSDinoActiveAction(...args) {
    return;
  }

  // Dinosaur::vfunc_81 @ 0x111ce00
  enterStateCSDinoRunAway(...args) {
    this.m_state = DINO_STATE_RUN_AWAY;
    this.m_exiting = true;
    return this;
  }

  // Dinosaur::vfunc_82 @ 0x111cefc
  updateStateCSDinoRunAway(...args) {
    if (this.hasReachedHomeColumn()) {
      this.m_dead = true;
    }
    return this;
  }

  // Dinosaur::vfunc_83 @ 0x111cf30
  exitStateCSDinoRunAway(...args) {
    this.m_exiting = false;
    return 0;
  }

  // Dinosaur::vfunc_84 @ 0x111cf38
  enterStateCSDinoCharmedActiveReady(...args) {
    this.m_state = DINO_STATE_CHARMED_READY;
    this.m_charmed = true;
    return this;
  }

  // Dinosaur::vfunc_85 @ 0x111d020
  updateStateCSDinoCharmedActiveReady(...args) {
    return;
  }

  // Dinosaur::vfunc_86 @ 0x111d024
  exitStateCSDinoCharmedActiveReady(...args) {
    return;
  }

  // Dinosaur::vfunc_87 @ 0x111d028
  enterStateCSDinoCharmedActiveAction(...args) {
    this.m_state = DINO_STATE_CHARMED_ACTION;
    this.m_actionStart = getNowSeconds(this);
    return this;
  }

  // Dinosaur::vfunc_88 @ 0x111d110
  updateStateCSDinoCharmedActiveAction(...args) {
    return;
  }

  // Dinosaur::vfunc_89 @ 0x111d114
  exitStateCSDinoCharmedActiveAction(...args) {
    return;
  }

  // Dinosaur::vfunc_90 @ 0x10e4ebc
  canInteractWithZombies(...args) {
    const blocked = Boolean(this.m_dead || this.m_exiting);
    return blocked ? 0 : 1;
  }

  // Dinosaur::vfunc_91 @ 0x111c738
  applyPerfumeCharm(...args) {
    this.m_charmed = true;
    this.m_charmExpireTime = FLOAT_MAX;
    this.enterStateCSDinoCharmedActiveReady();
    return 1;
  }

  // Dinosaur::vfunc_92 @ 0x111c54c
  hasReachedHomeColumn(...args) {
    const col = this.m_col ?? 0;
    return col <= (this.m_homeCol ?? 0) ? 1 : 0;
  }

  // Dinosaur::vfunc_93 @ 0x111c734
  onDinoActionCompleted(...args) {
    return;
  }

  // Dinosaur::vfunc_94 @ 0x111c76c
  collectTargetableZombiesInRect(...args) {
    const rect = args[0];
    const zombies = args[1] ?? [];
    const out = [];
    for (const z of zombies) {
      if (this.canAffectZombie(z) && (!rect || rectsOverlap(rect, z))) out.push(z);
    }
    return out;
  }

  // Dinosaur::vfunc_95 @ 0x111c9ec
  canAffectZombie(...args) {
    const z = args[0];
    if (!z || z.m_dead) return 0;
    if (z.m_immuneToDino) return 0;
    return 1;
  }
}
