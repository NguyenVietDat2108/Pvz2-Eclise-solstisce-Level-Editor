/**
 * PlantTypeHollyKnight extends PlantType
 * Hierarchy: PlantTypeHollyKnight -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeHollyKnight extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeHollyKnight._cachedRtClass) {
            PlantTypeHollyKnight._cachedRtClass = RtClass.create("PlantTypeHollyKnight", PlantType.getStaticClass());
            PlantTypeHollyKnight.registerReflection();
        }
        return PlantTypeHollyKnight._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getZombieEatSound(targetPlant) {
        let props = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0;
        workItem = targetPlant;
        if (workItem != 0) {
            resolvedEntity = WeakRef.resolve(targetPlant + 272);
            if (this == resolvedEntity) {
                props = PlantTypeHollyKnight.getProps(Memory.readInt64(targetPlant, 128));
                workItem = Memory.readInt64(targetPlant, 128);
                if ((Memory.readInt32(workItem, 20)) < (Memory.readInt32(props, 520))) {
                    queryResult = workItem.canFireAtTargetsInLane();
                    if ((queryResult & 1) == 0) {
                        queryResultNext = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 17);
                        workItem = queryResultNext;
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

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HollyKnightProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyKnightProps", 568);
        }
    }

}
