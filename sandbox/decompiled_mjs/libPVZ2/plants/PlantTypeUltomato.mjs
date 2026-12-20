/**
 * PlantTypeUltomato extends PlantType
 * Hierarchy: PlantTypeUltomato -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeUltomato extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeUltomato._cachedRtClass) {
            PlantTypeUltomato._cachedRtClass = RtClass.create("PlantTypeUltomato", PlantType.getStaticClass());
            PlantTypeUltomato.registerReflection();
        }
        return PlantTypeUltomato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantAddedToBoard(targetPlant) {
        let queryResult = this.processTypeUltomatoStep();
        let queryResultNext = super.onPlantAddedToBoard(targetPlant);
        let queryResultAlt = Engine.executeHelperVariant403(this, targetPlant, -1, 0);
        let computedMetric = queryResultNext + ((Memory.readInt32(queryResultAlt, 472)) * queryResult);
        return computedMetric;
    }

    getZombieEatSound(targetPlant) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0;
        workItem = targetPlant;
        if (workItem != 0) {
            resolvedEntity = WeakRef.resolve(targetPlant + 272);
            if (this == resolvedEntity) {
                workItem = Memory.readInt64(targetPlant, 128);
                if ((Memory.readInt32(workItem, 16)) <= 1) {
                    queryResult = workItem.canFireAtTargetsInLane();
                    if ((queryResult & 1) == 0) {
                        workItem = (Memory.readInt32((Memory.readInt64(workItem, 8)) + 156)) != 10;
                        return workItem;
                    }
                }
            }
            workItem = 0;
            return workItem;
        }
            return 0;
        return workItem;
    }

    static processTypeUltomatoStep(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, workItemAlt = 0, entityWeakRefExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let board = Board.getCurrent(zombie);
        shouldJumpSeventh = false;
        if (board != 0) {
            typeDirectory = Memory.readInt64(PlantTypeUltomato.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
            localData = 0;
            localDataNext = 0;
            localData = 16;
            queryResultAlt = Engine.executeHelperVariant28((typeDirectory + 8), localData);
            resolvedEntity = queryResultAlt;
            if ((typeDirectory + 16) == resolvedEntity) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
            }
        } else {
            return 0;
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = Memory.readInt64(PlantTypeUltomato.staticDescriptorSecondary);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            typeDirectory = allocatedBuffer;
        }
        Engine.executeHelperVariant526(typeDirectory, 70, localData);
        typeDirectory = 0;
        repeatStep6: while (true) {
            queryResultAux = Engine.executeHelperVariant743(localData);
            shouldJumpFifth = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpThird = false;
                    if ((queryResultAux & 1) != 0) {
                        RtObjectIdMgr.getInstance(localData, entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                        shouldJumpSecond = false;
                        if (zombie != resolvedEntity) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 272));
                            isMatchNext = WeakRef.areEqual(entityWeakRefExtra, entityWeakRefNext);
                            WeakRef.clear(entityWeakRefExtra);
                            shouldJumpFirst = false;
                            if ((isMatchNext & 1) == 0) {
                                WeakRef.clear(entityWeakRef);
                                Engine.executeHelperVariant742(localData);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAlt);
                                isMatch = WeakRef.isNull(entityWeakRefAlt);
                                resolvedEntity = queryResult;
                                if ((isMatch & 1) != 0) break stepGuard;
                                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                result = queryResultExtra;
                                if (result == 0) break stepGuard;
                                queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                resolvedEntity = queryResultFifth;
                                break stepGuardSecond;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            workItem = Memory.readInt64(resolvedEntity, 128);
                            if (workItem != 0) {
                                typeDirectory = ((typeDirectory) + (Memory.readInt32(workItem, 16))) + 1;
                            }
                            WeakRef.clear(entityWeakRef);
                            Engine.executeHelperVariant742(localData);
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Engine.executeHelperVariant741(localData);
                        WeakRef.clear(entityWeakRefNext);
                        return typeDirectory;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    resolvedEntity = 0;
                }
            }
            if (shouldJumpFifth) {
                continue repeatStep6;
            }
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(resolvedEntity, 128) + 16));
            workItemAlt = resolvedEntity;
            workItemNext = Memory.readInt64(workItemAlt, 128);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            if (zombie != resolvedEntity) {
                WeakRef.clear(entityWeakRefAux);
            } else {
                WeakRef.clear(entityWeakRefAux);
                typeDirectory = (typeDirectory) + ((workItemNext.positionX) ^ 1);
            }
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant742(localData);
            continue repeatStep6;
            break;
        }
    }

}
