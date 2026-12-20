/**
 * PlantTypeGraveBuster extends PlantType
 * Hierarchy: PlantTypeGraveBuster -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeGraveBuster extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeGraveBuster._cachedRtClass) {
            PlantTypeGraveBuster._cachedRtClass = RtClass.create("PlantTypeGraveBuster", PlantType.getStaticClass());
            PlantTypeGraveBuster.registerReflection();
        }
        return PlantTypeGraveBuster._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupPlantProperties(context, options) {
        let workItemExtra = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0;
        let queryResult = PlantTypeGraveBuster.findGravestoneAtCell(Memory.readInt32(context), Memory.readInt32(context, 4));
        workItem = Memory.readInt64(PlantTypeGraveBuster.staticDescriptorPrimary);
        workItemAlt = queryResult;
        resolvedEntity = context;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(workItemAux, 3360);
        }
        let queryResultNext = PlantTypeGraveBuster.processCeleryStalkerStepSecondary(workItem, context, 1);
        result = queryResultNext;
        resolvedEntity = queryResultNext;
        if (result != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
            if (resolvedEntity != 0) {
                workItemExtra = rt_dynamic_cast<PlantTypeGraveBuster>resolvedEntity;
                resolvedEntity = workItemExtra != null;
            }
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        if (workItemAlt != 0) {
            if (((resolvedEntity) & 1) == 0) return result;
        }
        localData = 3;
        workItem = 3;
        workItemNext = Memory.readInt64(options, 8);
        if (workItemNext < (Memory.readInt64(options, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(options, 8, (workItemNext + 4));
        } else {
            queryResultAux = Engine.executeHelperVariant180(options, localData);
            result = queryResultAux;
        }
        return result;
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantTypeGraveBuster.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static findGravestoneAtCell(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemGravestone.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processNoctarineStep(zombie, target, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        result = queryResultNext;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = Memory.readInt64(zombie, 144);
        if (workItemNext != workItemAlt) {
            do {
                WeakRef.copyAssign(outResult, workItemNext);
                resolvedEntity = WeakRef.resolve(outResult);
                result = queryResultAlt;
                shouldJumpFirst = false;
                if ((Memory.readInt32(resolvedEntity, 320)) != (workItem)) {
                    WeakRef.clear(outResult);
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                    workItemNext = workItemNext + 8;
                    if (workItemAlt != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

}
