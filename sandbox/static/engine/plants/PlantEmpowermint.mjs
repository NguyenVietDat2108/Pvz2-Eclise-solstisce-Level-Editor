/**
 * PlantEmpowermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEmpowermint.
 * RTTI Inheritance: PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2440f18 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEmpowermint extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440f18",
    virtualSlotCount: 127,
    rttiChain: ["PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","PlantAnimRig_Empowermint","onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantEmpowermint") {
    super(plantEntity, className);
  }


  canReceivePlantFood() {
    return false;
  }

  onInit(board) {
    const p = this.plant;
    this.remainingLifetime = this.props.readNumber("PlantLifetime", 9.0);
    this.applyMintBoardEffect(board);
    board._playSfx("Play_Plant_PowerMint_Appear");
    p.playTransientClip("plantfood", 0.8);
  }

  applyMintBoardEffect(board) {
    const cls = this.plant.plantFramework.toLowerCase();
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (cls.includes("winter")) {
        z.conditions.applyCondition(ZombieCondition.CHILL, 12.0);
      } else if (cls.includes("contain")) {
        z.conditions.applyCondition(ZombieCondition.STUN, 7.5);
      } else if (cls.includes("ail")) {
        z.conditions.applyCondition(ZombieCondition.POISON, 12.0);
      } else if (cls.includes("enforce")) {
        z.conditions.applyCondition(ZombieCondition.SHRUNK, 15.0);
      } else if (cls.includes("reinforce")) {
        z.startBallisticArc(Math.min(820, z.boardX + 120), 80, 0.55);
      } else if (cls.includes("pepper")) {
        z.takeDamage(new DamageInfo({ amount: 320, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD }), board);
      } else if (cls.includes("fila")) {
        z.takeDamage(new DamageInfo({ amount: 300, flags: DamageFlags.LIGHTNING }), board);
      } else if (cls.includes("bombard")) {
        if (Math.random() < 0.65) {
          z.takeDamage(new DamageInfo({ amount: 1800, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
    if (cls.includes("reinforce")) {
      for (const pl of board.plants) {
        if (!pl.isDead && pl !== this.plant && /wallnut|tallnut|endurian|peanut|holonut|chardguard|blockoli/i.test(pl.id)) {
          pl.triggerPlantFood(board, true);
        }
      }
    } else if (cls.includes("enlighten")) {
      board.spawnSunCollectable(this.plant.boardX - 18, this.plant.boardY - 32, 75, true);
      board.spawnSunCollectable(this.plant.boardX + 18, this.plant.boardY - 32, 75, true);
    } else if (cls.includes("spear")) {
      for (let r = 0; r < 5; r++) {
        if (board.canPlantAt(8, r, "spikerock")) {
          board.placePlant("spikerock", 8, r, 1, { isPreplacedSetup: true, silent: true });
        }
      }
    }
  }

  onUpdate(dt, _board) {
    this.remainingLifetime -= dt;
    if (this.remainingLifetime <= 0) {
      this.plant.isDead = true;
    }
  }
}
