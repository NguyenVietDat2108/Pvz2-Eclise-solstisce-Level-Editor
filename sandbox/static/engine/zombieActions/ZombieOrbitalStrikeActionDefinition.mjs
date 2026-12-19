/**
 * ZombieOrbitalStrikeActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieOrbitalStrikeActionDefinition.
 * RTTI Inheritance: ZombieOrbitalStrikeActionDefinition -> ZombossFireActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieOrbitalStrikeActionHandler } from "./ZombieOrbitalStrikeActionHandler.mjs";

export class ZombieOrbitalStrikeActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombieOrbitalStrikeActionDefinition",
      "ZombossFireActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieOrbitalStrikeActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || {};
      this.objdata = this.fields;
    } else {
      this.id = "";
      this.objclass = className;
      this.fields = {};
      this.objdata = this.fields;
    }
  }

  // ZombieOrbitalStrikeActionDefinition::vfunc_15 @ 0x12c0894
  createActionHandler(_owner) {
    const handler = new ZombieOrbitalStrikeActionHandler(this);
    handler.m_definition = this;
    return handler;
  }

  // ZombieOrbitalStrikeActionDefinition::vfunc_17 @ 0x12c0b2c
  selectStrikeTargetTiles(board, zombie) {
    const candidates = this.collectCandidateStrikeTiles(board, zombie);
    const f = this.fields || this.objdata || {};
    const maxTargets = Math.max(1, Number(f.MaxTargets ?? f.NumTargets ?? 3) || 3);
    return candidates.slice(0, maxTargets);
  }

  // ZombieOrbitalStrikeActionDefinition::vfunc_18 @ 0x12c0d64
  collectCandidateStrikeTiles(board, _zombie) {
    const f = this.fields || this.objdata || {};
    const colMin = Number(f.MinCol ?? 0) || 0;
    const colMax = Number(f.MaxCol ?? 8) || 8;
    const out = [];
    if (board && Array.isArray(board.plants) && board.plants.length > 0) {
      for (const p of board.plants) {
        if (!p || p.hp <= 0 || p.dead) continue;
        const c = Number(p.col ?? -1);
        const r = Number(p.row ?? -1);
        if (c >= colMin && c <= colMax && r >= 0 && r < 5) {
          out.push({ col: c, row: r });
        }
      }
    }
    if (out.length === 0) {
      out.push({ col: Math.max(colMin, 2), row: 2 });
    }
    return out;
  }
}
