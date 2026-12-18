/**
 * ZombieRomanHealer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanHealer.
 * RTTI Inheritance: ZombieRomanHealer -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240f158 (215 virtual slots)
 * Bound Solstice Entities: ra_projectile_destroy, boss_plasman_wallmaker, boss_discodeity_phase3, potionpool_spawner, amber, amber_blue, amber_template1, amber_template2, amber_template3, iz_grave
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRomanHealer extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240f158",
    virtualSlotCount: 215,
    rttiChain: ["ZombieRomanHealer","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra_projectile_destroy","boss_plasman_wallmaker","boss_discodeity_phase3","potionpool_spawner","amber","amber_blue","amber_template1","amber_template2","amber_template3","iz_grave","iz_egyptgrave","iz_sheep","roman_healer","minesetter_bombdrop","tile_wipe","ra_projectile_destroy_template","potionpool_spawner_template","amber_template","amber_blue_template"],
    referencedClipsAndEvents: ["ZombieZombossMech","ZombieGeneralBase","ZombieRomanHealerHealActionDefinition","use_action"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanHealer" });
  }


  onSpawn(_board) {
    this.immuneToHypnosis = true;
    this.immuneToShrink = true;
    this.immuneToPetrify = true;
  }

  onStartDeath(mode, suppressSpawns, board) {
    if (suppressSpawns || mode === "ash" || !board) return;
    const rawDrop = String(this.rawProps.GridItemToDrop || "");
    if (!rawDrop) return;
    const staffId = rawDrop.replace(/^RTID\(([^@]+)@.*\)$/, "$1");
    if (!staffId) return;

    const targetCol = Math.max(0, Math.min(7, this.col - 1));
    const blocksList = this.rawProps.BlocksStaff?.List || ["olivepit"];
    const breaksList = this.rawProps.BreaksStaff?.List || ["pumpkin"];

    const cellPlants = board.plants.filter((p) => !p.isDead && p.col === targetCol && p.row === this.row);
    if (cellPlants.some((p) => blocksList.includes(p.id))) {
      return;
    }
    const breaker = cellPlants.find((p) => breaksList.includes(p.id));
    if (breaker) {
      breaker.takeDamage(600, board);
      return;
    }
    for (const p of cellPlants) {
      if (p.id !== "lilypad") p.takeDamage(9999, board, { isVehicleCrush: true });
    }
    board.spawnGridItem(staffId, targetCol, this.row);
  }
}
