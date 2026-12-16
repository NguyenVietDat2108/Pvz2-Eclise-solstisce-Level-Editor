/**
 * GridItemZombiePortal.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePortal.
 * RTTI Inheritance: GridItemZombiePortal -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239dd70 (68 virtual slots)
 * Bound Solstice Entities: zombieportal_circus1, zombieportal_rome, zombieportal_chicken, zombieportal_eighties, zombieportal_dino, zombieportal_lostcity, zombieportal_iceage, zombieportal_beach, zombieportal_dark, zombieportal_future
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemZombiePortal extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239dd70",
    virtualSlotCount: 68,
    rttiChain: ["GridItemZombiePortal","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombieportal_circus1","zombieportal_rome","zombieportal_chicken","zombieportal_eighties","zombieportal_dino","zombieportal_lostcity","zombieportal_iceage","zombieportal_beach","zombieportal_dark","zombieportal_future","zombieportal_future_2","zombieportal_west","zombieportal_pirate","zombieportal_egypt","zombieportal_egypt_2","zombieportal_modern","zombieportal_dangerroom_egypt","zombieportal_dangerroom_pirate","zombieportal_dangerroom_west","zombieportal_dangerroom_future","zombieportal_dangerroom_dark","zombieportal_dangerroom_beach","zombieportal_dangerroom_iceage","zombieportal_dangerroom_lostcity"],
    referencedClipsAndEvents: ["d&~","(Z~"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombiePortal" });
  }


  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.portalSpawnTimer -= dt;
    this.portalExpireTimer -= dt;
    if (this.portalSpawnTimer <= 0) {
      this.portalSpawnTimer = 6.5;
      const worldZombieMap = {
        egypt: "mummy_armor1",
        pirate: "pirate_captain",
        west: "cowboy_armor2",
        future: "future_jetpack",
        dark: "dark_armor3",
        beach: "beach_octopus",
        iceage: "iceage_hunter",
        lostcity: "lostcity_excavator",
        eighties: "eighties_mc",
        dino: "dino_armor3",
        modern: "tutorial_armor2",
      };
      board.spawnZombieById(worldZombieMap[this.portalWorld] || "tutorial_armor1", this.row, this.boardX);
    }
    if (this.portalExpireTimer <= 0) {
      this.isDead = true;
    }
  }
}
