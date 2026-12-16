/**
 * PlantStatefulFramework.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStatefulFramework.
 * RTTI Inheritance: PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2421450 (176 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantStatefulFramework extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421450",
    virtualSlotCount: 176,
    rttiChain: ["PlantStatefulFramework","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });


  constructor(plantEntity, className = "PlantStatefulFramework") {
    super(plantEntity, className);
    this.behaviorState = "idle";
    this.stateTimer = 0;
  }

  enterBehaviorState(nextState, durationSeconds = 0) {
    this.behaviorState = nextState;
    this.stateTimer = Math.max(0, durationSeconds);
  }

  stepStateTimer(dt) {
    if (this.stateTimer > 0) {
      this.stateTimer = Math.max(0, this.stateTimer - dt);
      return this.stateTimer === 0;
    }
    return true;
  }
}
