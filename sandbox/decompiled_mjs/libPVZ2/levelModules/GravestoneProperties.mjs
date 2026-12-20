/**
 * GravestoneProperties extends LevelModuleProperties
 * Hierarchy: GravestoneProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GravestoneProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.GravestoneTypeName = "";
        this.GravestoneCount = 0;
        this.GravestoneCountIncludesForceSpawns = false;
        this.SpawnColumnStart = 0;
        this.SpawnColumnEnd = 0;
        this.ForceSpawnData = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GravestoneProperties._cachedRtClass) {
            GravestoneProperties._cachedRtClass = RtClass.create("GravestoneProperties", LevelModuleProperties.getStaticClass());
            GravestoneProperties.registerReflection();
        }
        return GravestoneProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GravestoneProperties.ClassDescriptor;
        workItemNext = this.ForceSpawnData;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ForceSpawnData;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                if ((this.GravestoneTypeName & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        if ((this.GravestoneTypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GravestoneProperties.ClassDescriptor;
        workItemNext = this.ForceSpawnData;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ForceSpawnData;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                if ((this.GravestoneTypeName & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        if ((this.GravestoneTypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let typeDirectoryAux = 0, typeDirectoryExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, resolvedEntity = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, resolvedEntityNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, typeDirectoryNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let typeDirectoryAlt = 0, entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        super.updateModule();
        let queryResultExtra = this.processGravestoneEgypt(localDataAlt);
        result = queryResultExtra;
        workItemExtra = target;
        typeDirectory = this;
        workItemSeventh = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = this.ForceSpawnData;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            if (typeDirectory.ForceSpawnData != typeDirectory.cachedHandleSecondary) {
                typeDirectoryAlt = ObjectTypeDirectory_GridItemType.ClassDescriptor;
                workItemSixth = localData;
                workItemNinth = 0;
                workItemTenth = 0;
                workItemSlot11 = 0;
                shouldJumpThird = false;
                shouldJumpEighth = false;
                do {
                    localData = 0;
                    localDataNext = 0;
                    shouldJumpSeventh = false;
                    if ((localDataAlt & 1) == 0) {
                        localDataNext = localDataAux;
                        Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
                    } else {
                        if (typeDirectoryNext >= -16) break stepGuard;
                        workItem = localDataAux;
                        shouldJumpSixth = false;
                        if (typeDirectoryNext < 23) {
                            localData = typeDirectoryNext << 1;
                            if (typeDirectoryNext != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((typeDirectoryNext + 16) & 18446744073709551600);
                            localData = ((typeDirectoryNext + 16) & 18446744073709551600) | 1;
                            workItemSixth = allocatedBuffer;
                            workItemNinth = workItemNinth;
                            workItemTenth = workItem;
                            Memory.copy(workItemSixth, workItem, typeDirectoryNext);
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemSixth + typeDirectoryNext, 0);
                            workItemSixth = localData;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    workItemNext = Memory.readUint8(workItemEighth + workItemTenth);
                    workItemAlt = workItemSixth - workItemEighth;
                    shouldJumpSecond = false;
                    stepGuardSecond: {
                        shouldJumpFirst = false;
                        if ((workItemNext & 1) == 0) {
                            workItemAux = workItemNext >> 1;
                            if (workItemAlt == workItemTenth) break stepGuardSecond;
                            if (workItemAux == 0) break stepGuardSecond;
                            StringUtils.assign(localData, ((((workItemNext) & 1) != 0) ? Memory.readInt64((workItemEighth + workItemTenth) + 16) : ((workItemEighth + workItemTenth) + 1)), ((((workItemNext) & 1) == 0) ? (workItemNext >> 1) : Memory.readInt64((workItemEighth + workItemTenth) + 8)));
                        } else {
                            workItemAux = Memory.readInt64((workItemEighth + workItemTenth) + 8);
                            if (workItemAlt != workItemTenth) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    typeDirectoryNext = Memory.readInt64(engine.gridItemTypeDirectory);
                    if (typeDirectoryNext == 0) {
                        allocatedBufferNext = Memory.allocate(64);
                        Memory.writeInt64(engine.gridItemTypeDirectory, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                        Memory.writeInt64(allocatedBufferNext, typeDirectoryAlt);
                        Memory.writeInt64((allocatedBufferNext + 16), 0);
                        Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                        Memory.writeInt64(allocatedBufferNext, 48, 0);
                        Memory.writeUint8(allocatedBufferNext, 56, 0);
                        Memory.writeInt32(allocatedBufferNext, 60, -1);
                        typeDirectoryNext = allocatedBufferNext;
                    }
                    typeDirectoryAux = TypeDirectory.findTypeByName((typeDirectoryNext + 8), localData);
                    workItemFifth = typeDirectoryAux;
                    if ((typeDirectoryNext + 16) != workItemFifth) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItemFifth + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRef);
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if ((resolvedEntity & 1) != 0) {
                        typeDirectoryNext = WeakRef.resolve(entityWeakRef);
                        if (typeDirectoryNext != 0) {
                            typeDirectoryNext = WeakRef.resolve(entityWeakRef);
                            Engine.executeHelperVariant645(typeDirectoryNext, workItemExtra);
                            workItemNinth = (workItemNinth) + 1;
                        }
                    }
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemEighth = Memory.readInt64(typeDirectory, 168);
                    workItemTenth = workItemTenth + 32;
                    workItemSlot11 = workItemSlot11 + 1;
                } while (workItemSlot11 < ((Memory.readInt64(typeDirectory, 176) - workItemEighth) >> 5));
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            } else {
                workItemNinth = 0;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    workItemNext = Memory.readInt32(typeDirectory, 152);
                    if (workItemNext >= 1) {
                        if ((workItemNext) <= (workItemNinth)) {
                            if ((Memory.readUint8(typeDirectory, 156)) != 0) {
                                if ((localDataAlt & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataAux);
                                    result = queryResultAlt;
                                }
                                return result;
                            }
                        }
                        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                        workItemFifth = workItemExtra;
                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                        typeDirectoryExtra = TypeDirectory.findTypeByName((typeDirectory + 8), localDataAlt);
                        typeDirectoryNext = typeDirectoryExtra;
                        if ((typeDirectory + 16) != typeDirectoryNext) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                        workItemExtra = workItemFifth;
                        if ((resolvedEntityNext & 1) != 0) {
                            typeDirectory = WeakRef.resolve(entityWeakRefNext);
                            if (typeDirectory != 0) {
                                typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                Engine.executeHelperVariant645(typeDirectory, workItemExtra);
                            }
                        }
                        queryResultAux = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAux;
                    }
                    if ((localDataAlt & 1) != 0) {
                        queryResultAlt = Memory.release(localDataAux);
                        result = queryResultAlt;
                    }
                    return result;
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    drawModuleBackground() {
        if (!GravestoneModule._cachedRtClass) {
            GravestoneModule._cachedRtClass = RtClass.create("GravestoneModule", LevelModuleProperties.getStaticClass());
            GravestoneModule.registerReflection();
        }
        return GravestoneModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneForceSpawnData", 32);
        }
    }

    processGravestoneEgypt(outResult) {
        let queryResult = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 32);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("gravestone_egypt"));
        Memory.writeUint8(outResult, 17, 0);
        result = this;
        workItem = this.GravestoneTypeName;
        workItemNext = Memory.readUint8(this.GravestoneTypeName);
        stepGuard: {
            if (((Memory.readUint8(result, 128)) & 1) == 0) {
                if ((workItemNext >> 1) == 0) break stepGuard;
                if (workItem == outResult) return result;
                queryResult = StringUtils.assign(outResult, ((((workItemNext) & 1) != 0) ? Memory.readInt64(result, 144) : (workItem + 1)), ((((workItemNext) & 1) == 0) ? (workItemNext >> 1) : Memory.readInt64(result, 136)));
                return queryResult;
            }
            if (Memory.readInt64(result, 136) != 0) {
                if (workItem == outResult) return result;
                queryResult = StringUtils.assign(outResult, ((((workItemNext) & 1) != 0) ? Memory.readInt64(result, 144) : (workItem + 1)), ((((workItemNext) & 1) == 0) ? (workItemNext >> 1) : Memory.readInt64(result, 136)));
                return queryResult;
            }
        }
        Board.getCurrent();
        Engine.executeHelperVariant350();
        GravestoneProperties.processGravestonePropertiesStep(entityWeakRef);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                workItem = resolvedEntity + 8;
                if (workItem != outResult) {
                    workItemAlt = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1);
                    workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                    StringUtils.assign(outResult, workItemAlt, workItemAux);
                }
            }
        }
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneModule", 24);
        }
    }

    static processGravestonePropertiesStep(outResult) {
        let typeDirectoryNext = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResultAlt = Engine.executeHelperVariant64();
        localDataNext = 0;
        localData = 0;
        workItem = queryResultAlt + 440;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(queryResultAlt, 440)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                typeDirectory = Memory.readInt64(workItem, 8);
                if (typeDirectory >= -16) break stepGuard;
                workItemNext = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (typeDirectory < 23) {
                    localData = typeDirectory << 1;
                    workItemAlt = computedMetric | 1;
                    if (typeDirectory != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, typeDirectory);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + typeDirectory, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetric);
                workItemNext = typeDirectoryNext;
                if ((typeDirectory + 16) != workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAux = WeakRef.copyAssign(outResult, (workItemNext + 56));
                    result = queryResultAux;
                } else {
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                }
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

}
