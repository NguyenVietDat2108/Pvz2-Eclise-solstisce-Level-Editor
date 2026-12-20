/**
 * PlantTypeGoldLeaf extends PlantType
 * Hierarchy: PlantTypeGoldLeaf -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeGoldLeaf extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeGoldLeaf._cachedRtClass) {
            PlantTypeGoldLeaf._cachedRtClass = RtClass.create("PlantTypeGoldLeaf", PlantType.getStaticClass());
            PlantTypeGoldLeaf.registerReflection();
        }
        return PlantTypeGoldLeaf._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupPlantProperties(targetPlant, context, options) {
        let queryResultAlt = 0, workItemAux = 0, queryResultFifth = 0, workItemExtra = 0, workItemFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        let queryResult = PlantTypeGoldLeaf.processButtercupStepSecondary(targetPlant, context);
        resolvedEntity = context;
        if ((queryResult & 1) != 0) {
            localData = 33;
            workItem = 33;
            workItemNext = Memory.readInt64(options, 8);
            if (workItemNext < (Memory.readInt64(options, 16))) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(options, 8, (workItemNext + 4));
            } else {
                Engine.executeHelperVariant180(options, localData);
            }
        }
        let queryResultNext = PlantTypeGoldLeaf.processTypeGoldLeafStep(Memory.readInt32(context), Memory.readInt32(context, 4));
        stepGuard: {
            if (queryResultNext == 0) {
                queryResultAlt = PlantTypeGoldLeaf.processTypeGoldLeafStepSecondary(Memory.readInt32(context), Memory.readInt32(context, 4));
                if (queryResultAlt == 0) break stepGuard;
            }
            localData = 2;
            workItem = 2;
            workItemNext = Memory.readInt64(options, 8);
            if (workItemNext < (Memory.readInt64(options, 16))) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(options, 8, (workItemNext + 4));
            } else {
                Engine.executeHelperVariant180(options, localData);
            }
        }
        result = Memory.readInt64(PlantTypeGoldLeaf.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemAlt, 3360);
        }
        let queryResultAux = PlantTypeGoldLeaf.processCeleryStalkerStepSecondary(result, context, 1);
        result = queryResultAux;
        resolvedEntity = queryResultAux;
        stepGuardFourth: {
            stepGuardSecond: {
                stepGuardThird: {
                    if (result != 0) {
                        resolvedEntityNext = queryResultExtra;
                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                        workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                        workItem = resolvedEntityNext + 8;
                        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
                        if (workItemAux == 10) {
                            queryResultFifth = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "powerplant", 10);
                            if (queryResultFifth == 0) break stepGuardSecond;
                        }
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        workItemExtra = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                        workItem = resolvedEntityNext + 8;
                        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
                        if (workItemExtra == 8) {
                            if (Memory.readInt64((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)) == StringUtils.packAscii("goldleaf")) break stepGuardThird;
                        }
                        resolvedEntity = WeakRef.resolve(resolvedEntity);
                        workItemFifth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                        workItem = resolvedEntity + 8;
                        workItemNext = Memory.readUint8(resolvedEntity, 8);
                        if (workItemFifth == 8) {
                            queryResultSixth = WeakRef.clear(entityWeakRefNext);
                            result = queryResultSixth;
                            if (Memory.readInt64((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)) != StringUtils.packAscii("imitater")) return result;
                            break stepGuardFourth;
                        }
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRef);
                        queryResultSeventh = WeakRef.clear(entityWeakRefNext);
                        result = queryResultSeventh;
                    }
                    return result;
                }
                WeakRef.clear(entityWeakRef);
            }
            queryResultEighth = WeakRef.clear(entityWeakRefNext);
            result = queryResultEighth;
        }
        localData = 50;
        workItem = 50;
        workItemNext = Memory.readInt64(options, 8);
        if (workItemNext < (Memory.readInt64(options, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(options, 8, (workItemNext + 4));
        } else {
            queryResultNinth = Engine.executeHelperVariant180(options, localData);
            result = queryResultNinth;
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
            PlantTypeGoldLeaf.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static getStaticClass() {
        if (!GridItemGoldTile._cachedRtClass) {
            GridItemGoldTile._cachedRtClass = RtClass.create("GridItemGoldTile", PlantType.getStaticClass());
            GridItemGoldTile.registerReflection();
        }
        return GridItemGoldTile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("plant_held", 344);
        }
    }

    static processTypeGoldLeafStep(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = PlantTypeGoldLeaf.getStaticClass();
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

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static getStaticClassVariant2() {
        if (!GridItemPowerTile._cachedRtClass) {
            GridItemPowerTile._cachedRtClass = RtClass.create("GridItemPowerTile", PlantType.getStaticClass());
            GridItemPowerTile.registerReflection();
        }
        return GridItemPowerTile._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPowerTile", 328);
        }
    }

    static processTypeGoldLeafStepSecondary(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = PlantTypeGoldLeaf.getStaticClassVariant2();
                    isMatch = workItemNext.isInstanceOf(queryResult);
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
