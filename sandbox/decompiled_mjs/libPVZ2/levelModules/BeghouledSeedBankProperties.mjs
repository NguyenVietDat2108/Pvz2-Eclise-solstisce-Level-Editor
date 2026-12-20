/**
 * BeghouledSeedBankProperties extends SeedBankProperties
 * Hierarchy: BeghouledSeedBankProperties -> SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeghouledSeedBankProperties extends SeedBankProperties {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, typeDirectoryNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultExtra = super.updateModule();
        result = queryResultExtra;
        workItem = target;
        resolvedEntity = this;
        workItemExtra = this.PresetPlantList;
        workItemFifth = this.cachedHandle;
        shouldJumpEighth = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpStep12 = false;
            if (resolvedEntity.PresetPlantList != resolvedEntity.cachedHandle) {
                workItemAux = localData | 1;
                typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                shouldJumpStep11 = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpStep10 = false;
                    if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemExtra, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemExtra));
                    } else {
                        resolvedEntityNext = Memory.readInt64(workItemExtra, 8);
                        if (resolvedEntityNext >= -16) break stepGuard;
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                        shouldJumpStep9 = false;
                        if (resolvedEntityNext < 23) {
                            localData = resolvedEntityNext << 1;
                            workItemAlt = workItemAux;
                            if (resolvedEntityNext != 0) {
                                shouldJumpStep9 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((resolvedEntityNext + 16) & 18446744073709551600);
                            localData = ((resolvedEntityNext + 16) & 18446744073709551600) | 1;
                            resolvedEntity = workItemFifth;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemNext, resolvedEntityNext);
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeUint8(workItemAlt + resolvedEntityNext, 0);
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    resolvedEntityNext = typeDirectoryNext.positionX;
                    if (resolvedEntityNext == 0) {
                        allocatedBufferNext = Memory.allocate(64);
                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                        Memory.writeInt64((allocatedBufferNext + 16), 0);
                        Memory.writeInt64(allocatedBufferNext, typeDirectory);
                        Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                        Memory.writeInt64(typeDirectoryNext, 24, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                        Memory.writeInt64(allocatedBufferNext, 48, 0);
                        Memory.writeUint8(allocatedBufferNext, 56, 0);
                        Memory.writeInt32(allocatedBufferNext, 60, -1);
                        resolvedEntityNext = allocatedBufferNext;
                    }
                    queryResultFifth = Engine.executeHelperVariant28((resolvedEntityNext + 8), localData);
                    workItemNext = queryResultFifth;
                    if ((resolvedEntityNext + 16) != workItemNext) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRef);
                    }
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    resolvedEntityNext.initializeModule(workItem);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataAlt);
                        result = queryResultNext;
                    }
                    workItemExtra = workItemExtra + 32;
                } while (workItemFifth != workItemExtra);
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                workItemAux = Memory.readInt64(resolvedEntity, 184);
                workItemExtra = Memory.readInt64(resolvedEntity, 192);
                shouldJumpSeventh = false;
                if (workItemAux != workItemExtra) {
                    workItemAlt = -1;
                    typeDirectory = localData | 1;
                    typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                    shouldJumpSixth = false;
                    do {
                        localDataNext = 0;
                        localDataAlt = 0;
                        localData = 0;
                        shouldJumpFifth = false;
                        stepGuardSecond: {
                            shouldJumpFirst = false;
                            if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                localDataAlt = Memory.readInt64(workItemAux, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                                resolvedEntity = workItemFifth.positionX;
                                if (resolvedEntity != 0) break stepGuardSecond;
                                shouldJumpFirst = true;
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (!enterBranchSecond) {
                                resolvedEntity = Memory.readInt64(workItemAux, 8);
                            }
                            if (!enterBranchSecond) {
                                if (resolvedEntity >= -16) break stepGuard;
                            }
                            if (!enterBranchSecond) {
                                resolvedEntityNext = Memory.readInt64(workItemAux, 16);
                            }
                            shouldJumpFourth = false;
                            if (!enterBranchSecond) {
                                shouldJumpThird = false;
                                if (resolvedEntity < 23) {
                                    localData = resolvedEntity << 1;
                                    workItemNext = typeDirectory;
                                    if (resolvedEntity != 0) {
                                        shouldJumpThird = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                    localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                    workItemNext = allocatedBufferAlt;
                                    workItemAlt = -1;
                                    Memory.copy(workItemNext, resolvedEntityNext, resolvedEntity);
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (!enterBranchSecond) {
                                    Memory.writeUint8(workItemNext + resolvedEntity, 0);
                                }
                                if (!enterBranchSecond) {
                                    resolvedEntity = workItemFifth.positionX;
                                }
                                if (enterBranchSecond || (resolvedEntity == 0)) {
                                    allocatedBufferAux = Memory.allocate(64);
                                    Memory.writeInt64(allocatedBufferAux, 24, 0);
                                    Memory.writeInt64(allocatedBufferAux, 32, 0);
                                    Memory.writeInt64((allocatedBufferAux + 16), 0);
                                    Memory.writeInt64(workItemFifth, 24, allocatedBufferAux);
                                    Memory.writeInt64(allocatedBufferAux, 40, 0);
                                    Memory.writeInt64(allocatedBufferAux, 48, 0);
                                    Memory.writeUint8(allocatedBufferAux, 56, 0);
                                    Memory.writeInt64(allocatedBufferAux, typeDirectoryNext);
                                    Memory.writeInt64(allocatedBufferAux, 8, (allocatedBufferAux + 16));
                                    Memory.writeInt32(allocatedBufferAux, 60, (workItemAlt));
                                    resolvedEntity = allocatedBufferAux;
                                }
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                            break;
                        }
                        queryResultSixth = Engine.executeHelperVariant28((resolvedEntity + 8), localData);
                        resolvedEntityNext = queryResultSixth;
                        if ((resolvedEntity + 16) != resolvedEntityNext) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRef);
                        }
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        resolvedEntity.initializeModule(workItem);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        result = queryResultAlt;
                        if ((localData & 1) != 0) {
                            queryResultAux = Memory.release(localDataAlt);
                            result = queryResultAux;
                        }
                        workItemAux = workItemAux + 24;
                    } while (workItemExtra != workItemAux);
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    return result;
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    drawModuleBackground() {
        if (!SeedBankModule._cachedRtClass) {
            SeedBankModule._cachedRtClass = RtClass.create("SeedBankModule", SeedBankProperties.getStaticClass());
            SeedBankModule.registerReflection();
        }
        return SeedBankModule._cachedRtClass;
    }

    onWaveStarted() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("beghouled", 32);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(BeghouledSeedBankProperties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(BeghouledSeedBankProperties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(BeghouledSeedBankProperties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3104, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("SeedBankProperties", rtClassAlt, SeedBankProperties.createInstance);
                BeghouledSeedBankProperties.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3104);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BeghouledSeedBankProperties", workItem, BeghouledSeedBankProperties.createInstance);
            BeghouledSeedBankProperties.registerReflectionVariant2();
            result = Memory.readInt64(BeghouledSeedBankProperties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledSeedBankProperties", 312);
        }
    }

}
