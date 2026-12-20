/**
 * PlantTypeChardGuard extends PlantType
 * Hierarchy: PlantTypeChardGuard -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeChardGuard extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeChardGuard._cachedRtClass) {
            PlantTypeChardGuard._cachedRtClass = RtClass.create("PlantTypeChardGuard", PlantType.getStaticClass());
            PlantTypeChardGuard.registerReflection();
        }
        return PlantTypeChardGuard._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getZombieEatSound(targetPlant) {
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        workItem = targetPlant;
        if (workItem != 0) {
            resolvedEntity = WeakRef.resolve(targetPlant + 272);
            if (this == resolvedEntity) {
                result = Memory.readInt64(targetPlant, 128);
                if ((Memory.readInt32(result, 20)) <= 2) {
                    computedMetric = result.canFireAtTargetsInLane();
                    if ((computedMetric & 1) == 0) {
                        queryResult = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 17);
                        workItem = queryResult;
                        return (workItem) & 1;
                    }
                }
            }
            workItem = 0;
            return (workItem) & 1;
        }
            return 0;
        return (workItem) & 1;
    }

}
