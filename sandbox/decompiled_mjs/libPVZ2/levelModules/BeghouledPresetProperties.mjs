/**
 * BeghouledPresetProperties extends BeghouledProperties
 * Hierarchy: BeghouledPresetProperties -> BeghouledProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeghouledPresetProperties extends BeghouledProperties {
    constructor() {
        super();
        this.MatchesToWin = 10;
        this.InitialPlants = [];
        this.UpgradeMap = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = BeghouledPresetProperties.ClassDescriptor;
        workItemNext = this.UpgradeMap;
        if (workItemNext != 0) {
            workItemAlt = this.cachedHandleSecondary;
            if (workItemAlt != workItemNext) {
                do {
                    if (((Memory.readUint8(workItemAlt - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 8));
                    }
                    workItemAux = workItemAlt - 48;
                    if (((Memory.readUint8(workItemAlt - 48)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 32));
                    }
                    workItemAlt = workItemAux;
                } while (workItemNext != workItemAlt);
                result = this.UpgradeMap;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.InitialPlants;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialPlants;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultNext = 0, typeDirectoryAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, typeDirectoryNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        super.updateModule();
        workItem = target;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = this.InitialPlants;
        workItemSixth = this.cachedHandle;
        shouldJumpEighth = false;
        stepGuardSecond: {
            shouldJumpSeventh = false;
            if (workItemFifth != workItemSixth) {
                workItemAux = localData | 1;
                typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                shouldJumpSixth = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpFifth = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                            localDataAlt = Memory.readInt64(workItemFifth, 16);
                            Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                            typeDirectory = workItemSeventh.positionX;
                            if (typeDirectory != 0) break stepGuard;
                            shouldJumpFirst = true;
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (!enterBranchSecond) {
                            typeDirectory = Memory.readInt64(workItemFifth, 8);
                        }
                        if (!enterBranchSecond) {
                            if (typeDirectory >= -16) break stepGuardSecond;
                        }
                        if (!enterBranchSecond) {
                            workItemNext = Memory.readInt64(workItemFifth, 16);
                        }
                        shouldJumpFourth = false;
                        if (!enterBranchSecond) {
                            shouldJumpThird = false;
                            if (typeDirectory < 23) {
                                localData = typeDirectory << 1;
                                workItemAlt = workItemAux;
                                if (typeDirectory != 0) {
                                    shouldJumpThird = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                                localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                                workItemAlt = allocatedBuffer;
                                workItemSixth = workItem;
                                Memory.copy(workItemAlt, workItemNext, typeDirectory);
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
                                Memory.writeUint8(workItemAlt + typeDirectory, 0);
                            }
                            if (!enterBranchSecond) {
                                typeDirectory = workItemSeventh.positionX;
                            }
                            if (enterBranchSecond || (typeDirectory == 0)) {
                                allocatedBufferNext = Memory.allocate(64);
                                Memory.writeInt64(allocatedBufferNext, 24, 0);
                                Memory.writeInt64(allocatedBufferNext, 32, 0);
                                Memory.writeInt64((allocatedBufferNext + 16), 0);
                                Memory.writeInt64(allocatedBufferNext, typeDirectoryNext);
                                Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                Memory.writeInt64(workItemSeventh, 24, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, 40, 0);
                                Memory.writeInt64(allocatedBufferNext, 48, 0);
                                Memory.writeUint8(allocatedBufferNext, 56, 0);
                                Memory.writeInt32(allocatedBufferNext, 60, -1);
                                typeDirectory = allocatedBufferNext;
                            }
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                        break;
                    }
                    queryResultNext = Engine.executeHelperVariant28((typeDirectory + 8), localData);
                    workItemNext = queryResultNext;
                    if ((typeDirectory + 16) != workItemNext) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefNext);
                    }
                    typeDirectory = WeakRef.resolve(entityWeakRefNext);
                    typeDirectory.initializeModule(workItem);
                    WeakRef.clear(entityWeakRefNext);
                    workItemFifth = workItemFifth + 24;
                } while (workItemSixth != workItemFifth);
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                localDataNext = 0;
                localDataAlt = 0;
                localData = 12;
                typeDirectoryAlt = TypeDirectory.findTypeByName((typeDirectory + 8), localData);
                workItemNext = typeDirectoryAlt;
                if ((typeDirectory + 16) != workItemNext) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                typeDirectory = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant645(typeDirectory, workItem);
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    onWaveStarted() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledProperties", 128);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(BeghouledPresetProperties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(BeghouledPresetProperties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(BeghouledPresetProperties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1888, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("BeghouledProperties", rtClassAlt, BeghouledProperties.createInstance);
                BeghouledPresetProperties.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1888);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BeghouledPresetProperties", workItem, BeghouledPresetProperties.createInstance);
            BeghouledPresetProperties.registerReflectionVariant2();
            result = Memory.readInt64(BeghouledPresetProperties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledUpgradeMap", 48);
        }
    }

}
