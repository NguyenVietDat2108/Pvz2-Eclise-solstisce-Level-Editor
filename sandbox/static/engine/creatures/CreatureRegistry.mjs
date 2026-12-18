/**
 * CreatureRegistry.mjs
 * Live Pure ES6 class registry binding all 7 PvZ2 / ECLISE Solstice
 * Creature & Dinosaur RTTI classes directly into SexyRtObject's RtClassRegistry.
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Creature } from "./Creature.mjs";
import { Dinosaur } from "./Dinosaur.mjs";
import { DinosaurAnkylosaurus } from "./DinosaurAnkylosaurus.mjs";
import { DinosaurPterodactyl } from "./DinosaurPterodactyl.mjs";
import { DinosaurRaptor } from "./DinosaurRaptor.mjs";
import { DinosaurStegosaurus } from "./DinosaurStegosaurus.mjs";
import { DinosaurTyrannosaurus } from "./DinosaurTyrannosaurus.mjs";

export {
  Creature,
  Dinosaur,
  DinosaurAnkylosaurus,
  DinosaurPterodactyl,
  DinosaurRaptor,
  DinosaurStegosaurus,
  DinosaurTyrannosaurus
};

export const CLASS_REGISTRY = Object.freeze({
  Creature,
  Dinosaur,
  DinosaurAnkylosaurus,
  DinosaurPterodactyl,
  DinosaurRaptor,
  DinosaurStegosaurus,
  DinosaurTyrannosaurus
});

export function resolveCreatureClass(className) {
  return RtClassRegistry.getConstructor(className || "Dinosaur") || Dinosaur;
}

export function createCreatureInstance(catalogRecord, board = null) {
  const className = (catalogRecord && (catalogRecord.creatureClass || catalogRecord.dinoClass)) || "Dinosaur";
  const Ctor = resolveCreatureClass(className);
  const inst = Object.assign(new Ctor(), catalogRecord || {});
  return RtClassRegistry.promoteEntity(inst, className, board);
}
