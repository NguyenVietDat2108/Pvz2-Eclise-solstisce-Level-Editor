/**
 * ZombossFireActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFireActionDefinition.
 * RTTI Inheritance: ZombossFireActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390ff8 (19 virtual slots)
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossFireActionHandler } from "./ZombossFireActionHandler.mjs";

export class ZombossFireActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390ff8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossFireActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossEgyptFire1",
      "ZombossFutureFire1",
      "ZombossCowboyFire1",
      "ZombossIceAgeFire1",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombossFireActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.fields = {};
    }
  }

  // ZombossFireActionDefinition::vfunc_15 @ 0x7067d8
  createActionHandler(zombie = null) {
    // 0x7067d8: evaluates reticle lead & target tiles, binds ZombossFireActionHandler.
    this.getStrikeReticleLeadSeconds();
    const board = zombie && zombie.m_board ? zombie.m_board : null;
    const targets = this.selectStrikeTargetTiles(board, zombie);
    const handler = new ZombossFireActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    handler.m_queuedTargets = targets;
    handler.m_done = false;
    return handler;
  }

  // ZombossFireActionDefinition::vfunc_16 @ 0x706a98
  getStrikeReticleLeadSeconds() {
    // 0x706a98: reads strike radius / reticle lead timing from definition fields.
    return Number((this.fields && (this.fields.ReticleLeadTime ?? this.fields.WarningTime)) || 1.0);
  }

  // ZombossFireActionDefinition::vfunc_17 @ 0x707d54
  selectStrikeTargetTiles(board, zombie) {
    // 0x707d54: selects target tiles from candidate list returned by vfunc_18.
    const candidates = this.collectCandidateStrikeTiles(board, zombie);
    const maxCount = Math.max(1, Number((this.fields && this.fields.NumTargets) || 1));
    return candidates.slice(0, maxCount);
  }

  // ZombossFireActionDefinition::vfunc_18 @ 0x707e94
  collectCandidateStrikeTiles(board, _zombie) {
    // 0x707e94: collects candidate lawn cells containing targetable plants (or fallback default cell).
    const out = [];
    if (board && Array.isArray(board.plants)) {
      for (const p of board.plants) {
        if (p && p.hp > 0) out.push({ col: Number(p.col ?? 3), row: Number(p.row ?? 2) });
      }
    }
    if (out.length === 0) out.push({ col: 3, row: 2 });
    return out;
  }
}
