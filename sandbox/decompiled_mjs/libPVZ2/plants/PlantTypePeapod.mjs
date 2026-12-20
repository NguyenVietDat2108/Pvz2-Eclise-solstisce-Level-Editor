/**
 * PlantTypePeapod extends PlantType
 * Hierarchy: PlantTypePeapod -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypePeapod extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypePeapod._cachedRtClass) {
            PlantTypePeapod._cachedRtClass = RtClass.create("PlantTypePeapod", PlantType.getStaticClass());
            PlantTypePeapod.registerReflection();
        }
        return PlantTypePeapod._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getZombieEatSound(targetPlant) {
        let computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        workItem = targetPlant;
        if (workItem != 0) {
            resolvedEntity = WeakRef.resolve(targetPlant + 272);
            if (this == resolvedEntity) {
                result = Memory.readInt64(targetPlant, 128);
                if ((Memory.readInt32(result, 16)) <= 3) {
                    computedMetric = result.canFireAtTargetsInLane();
                    workItem = computedMetric ^ 1;
                    return (workItem) & 1;
                }
            }
            workItem = 0;
            return (workItem) & 1;
        }
            return 0;
        return (workItem) & 1;
    }

}
