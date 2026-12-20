/**
 * PlantPrimalPeashooter extends PlantFramework
 * Hierarchy: PlantPrimalPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPrimalPeashooter extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantPrimalPeashooter._cachedRtClass) {
            PlantPrimalPeashooter._cachedRtClass = RtClass.create("PlantPrimalPeashooter", PlantFramework.getStaticClass());
            PlantPrimalPeashooter.registerReflection();
        }
        return PlantPrimalPeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = this.plant;
        workItemNext = context;
        if ((queryResult & 1) != 0) {
            Memory.writeInt32(workItem, 264, 1);
            queryResultNext = Plant.updateCombatCooldowns(workItem, 0, 1);
            Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
            Memory.writeInt32(this.plant + 264, -1);
            return queryResultNext;
        }
        return Plant.updateCombatCooldowns(workItem, target, (workItemNext));
    }

    canActivatePlantFood() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPrimalPeashooter", 16);
        }
    }

}
