/**
 * PlantTypeCeleryStalker extends PlantType
 * Hierarchy: PlantTypeCeleryStalker -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeCeleryStalker extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeCeleryStalker._cachedRtClass) {
            PlantTypeCeleryStalker._cachedRtClass = RtClass.create("PlantTypeCeleryStalker", PlantType.getStaticClass());
            PlantTypeCeleryStalker.registerReflection();
        }
        return PlantTypeCeleryStalker._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getZombieEatSound(targetPlant) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0;
        workItem = targetPlant;
        if (workItem != 0) {
            resolvedEntity = WeakRef.resolve(targetPlant + 272);
            if (this == resolvedEntity) {
                queryResult = (Memory.readInt64(targetPlant, 128)).executePlantAction(-1, -1, 0);
                workItem = Memory.readInt64(targetPlant, 128);
                if (Memory.readFloat32((Memory.readInt64(workItem, 8)) + 164) < queryResult) {
                    queryResultNext = workItem.canFireAtTargetsInLane();
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 17);
                        workItem = queryResultAlt;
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
