/**
 * PlantKernelpult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantKernelpult.
 * RTTI Inheritance: PlantKernelpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245b8e8 (121 virtual slots)
 * Bound Solstice Entities: kernelpult, izp_kernelpult
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantKernelpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKernelpult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["kernelpult","izp_kernelpult"],
    referencedClipsAndEvents: ["Play_Plant_KernelPult_Attack","PlantAnimRig_Kernelpult"],
  });

  constructor(plantEntity, className = "PlantKernelpult") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: false });
    if (!target) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    const butterChance = this.props.readNumber("ButterChance", 0.25);
    const actions = p.profile.actions || [];
    const chosen = Math.random() < butterChance && actions[1] ? actions[1] : actions[0];
    this.spawnActionProjectile(board, { action: chosen, targetEntity: target, isLobber: true });
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(18 / 30, () => {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized) {
          z.takeDamage(
            new DamageInfo({
              amount: 40,
              flags: DamageFlags.LOBBED | DamageFlags.BYPASS_SHIELD,
              conditions: [{ condition: ZombieCondition.BUTTER, duration: 8.5 }],
            }),
            board
          );
        }
      }
    });
  }
}
