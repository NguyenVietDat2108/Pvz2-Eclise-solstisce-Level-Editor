/**
 * VaseBreakerEndlessProperties extends VaseBreakerProperties
 * Hierarchy: VaseBreakerEndlessProperties -> VaseBreakerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerEndlessProperties extends VaseBreakerProperties {
    constructor() {
        super();
        this.TestEndlessLevel = 0;
        this.StarZombieAndPlantPair = {"ZombieType": "", "PlantType": ""};
        this.Stages = [];
        this.VaseGridItemType = "vase";
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = VaseBreakerEndlessProperties.ClassDescriptor;
        if ((this.VaseGridItemType & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        workItemNext = this.Stages;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                do {
                    VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant13(workItem - 120);
                    workItem = workItem - 120;
                } while (workItemNext != workItem);
                result = this.Stages;
                this.cachedHandleTertiary = workItemNext;
                Memory.release(result);
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                if ((this.StarZombieAndPlantPair & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.StarZombieAndPlantPair & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = VaseBreakerEndlessProperties.ClassDescriptor;
        if ((this.VaseGridItemType & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        workItemNext = this.Stages;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                do {
                    VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant13(workItem - 120);
                    workItem = workItem - 120;
                } while (workItemNext != workItem);
                result = this.Stages;
                this.cachedHandleTertiary = workItemNext;
                Memory.release(result);
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                if ((this.StarZombieAndPlantPair & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.StarZombieAndPlantPair & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let typeDirectoryAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, isMatch = 0, isMatchNext = 0, allocatedBufferAlt = 0, isMatchAlt = 0;
        let workItem = 0, workItemNext = 0, targetX = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, typeDirectoryNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        super.updateModule();
        let queryResult = Engine.executeHelperVariant51(target, entityWeakRefAlt, "UI_VaseBreakerEndless");
        targetX = this;
        typeDirectory = queryResult;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (Memory.readInt64(typeDirectory) != 0) {
            typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
            typeDirectoryAlt = TypeDirectory.findTypeByName((typeDirectory + 8), this.VaseGridItemType);
            workItemAlt = typeDirectoryAlt;
            if ((typeDirectory + 16) == workItemAlt) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
            }
        } else {
            allocatedBuffer = Memory.allocate(56);
            localDataAlt = 0;
            localDataNext = 0;
            Memory.writeInt64(allocatedBuffer, 0);
            Memory.writeInt64(allocatedBuffer, 8, 0);
            Memory.writeInt64(allocatedBuffer, 48, localDataAlt);
            Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataNext));
            Memory.writeInt64(allocatedBuffer, 16, entityWeakRefAlt);
            Memory.writeInt64(typeDirectory, allocatedBuffer);
            workItem = allocatedBuffer;
            workItemNext = Memory.readInt64(Memory.readInt64(target));
            if (workItemNext != 0) {
                Memory.writeInt64(target, workItemNext);
                workItem = Memory.readInt64(typeDirectory);
            }
            Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
            Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
            shouldJumpSecond = true;
        }
        typeDirectory = WeakRef.resolve(entityWeakRefAlt);
        Engine.executeHelperVariant645(typeDirectory, target);
        typeDirectory = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant28((typeDirectory + 8), this.isStateFlagActive);
        workItemAlt = queryResultNext;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        if (typeDirectory != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRefNext);
            typeDirectory.initializeModule(target);
        }
        typeDirectory = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultAlt = Engine.executeHelperVariant57((typeDirectory + 8), this.StarZombieAndPlantPair);
        workItemAlt = queryResultAlt;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        if (typeDirectory != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant469(typeDirectory, target);
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        workItemSixth = this.Stages;
        workItemSeventh = this.cachedHandleTertiary;
        if (workItemSixth != workItemSeventh) {
            typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
            do {
                targetX = workItemSixth.positionX;
                workItemAux = workItemSixth.positionZ;
                if (targetX != workItemAux) {
                    do {
                        typeDirectory = workItemExtra.positionX;
                        if (typeDirectory == 0) {
                            allocatedBufferNext = Memory.allocate(64);
                            Memory.writeInt64(allocatedBufferNext, 24, 0);
                            Memory.writeInt64(allocatedBufferNext, 32, 0);
                            Memory.writeInt64((allocatedBufferNext + 16), 0);
                            Memory.writeInt64(allocatedBufferNext, typeDirectoryNext);
                            Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                            Memory.writeInt64(workItemExtra, 24, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, 40, 0);
                            Memory.writeInt64(allocatedBufferNext, 48, 0);
                            Memory.writeUint8(allocatedBufferNext, 56, 0);
                            Memory.writeInt32(allocatedBufferNext, 60, -1);
                            typeDirectory = allocatedBufferNext;
                        }
                        queryResultAux = Engine.executeHelperVariant28((typeDirectory + 8), targetX);
                        workItemAlt = queryResultAux;
                        if ((typeDirectory + 16) != workItemAlt) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                        isMatch = WeakRef.isValid(entityWeakRefNext);
                        if ((isMatch & 1) != 0) {
                            typeDirectory = WeakRef.resolve(entityWeakRefNext);
                            typeDirectory.initializeModule(target);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        targetX = targetX + 32;
                    } while (workItemAux != targetX);
                }
                targetX = workItemSixth.maxBaseHealth;
                workItemAux = Memory.readInt64(workItemSixth, 80);
                if (targetX != workItemAux) {
                    do {
                        typeDirectory = Memory.readInt64(workItemFifth, 1568);
                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                        queryResultExtra = Engine.executeHelperVariant57((typeDirectory + 8), targetX);
                        workItemAlt = queryResultExtra;
                        if ((typeDirectory + 16) != workItemAlt) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                        isMatchNext = WeakRef.isValid(entityWeakRefNext);
                        if ((isMatchNext & 1) != 0) {
                            typeDirectory = WeakRef.resolve(entityWeakRefNext);
                            Engine.executeHelperVariant469(typeDirectory, target);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        targetX = targetX + 32;
                    } while (workItemAux != targetX);
                }
                targetX = workItemSixth.facingDirection;
                workItemAux = Memory.readInt64(workItemSixth, 104);
                if (targetX != workItemAux) {
                    do {
                        typeDirectory = Memory.readInt64(workItemFifth, 1568);
                        if (typeDirectory == 0) {
                            allocatedBufferAlt = Memory.allocate(64);
                            Memory.writeInt64(allocatedBufferAlt, 24, 0);
                            Memory.writeInt64(allocatedBufferAlt, 32, 0);
                            Memory.writeInt64(workItemFifth, 1568, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, localData);
                            Memory.writeInt64((allocatedBufferAlt + 16), 0);
                            Memory.writeInt64(allocatedBufferAlt, 8, (allocatedBufferAlt + 16));
                            Memory.writeInt64(allocatedBufferAlt, 40, 0);
                            Memory.writeInt64(allocatedBufferAlt, 48, 0);
                            Memory.writeUint8(allocatedBufferAlt, 56, 0);
                            Memory.writeInt32(allocatedBufferAlt, 60, -1);
                            typeDirectory = allocatedBufferAlt;
                        }
                        queryResultFifth = Engine.executeHelperVariant57((typeDirectory + 8), targetX);
                        workItemAlt = queryResultFifth;
                        if ((typeDirectory + 16) != workItemAlt) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                        isMatchAlt = WeakRef.isValid(entityWeakRefNext);
                        if ((isMatchAlt & 1) != 0) {
                            typeDirectory = WeakRef.resolve(entityWeakRefNext);
                            Engine.executeHelperVariant469(typeDirectory, target);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        targetX = targetX + 32;
                    } while (workItemAux != targetX);
                }
                workItemSixth = workItemSixth + 120;
            } while (workItemSixth != workItemSeventh);
        }
        let queryResultSixth = WeakRef.clear(entityWeakRefAlt);
        return queryResultSixth;
    }

    onWaveStarted(target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, workItemSlot13 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let iterEnd = 0, workItem = 0, allocatedBuffer = 0, allocatedBufferNext = 0, workItemNext = 0, allocatedBufferAlt = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0, allocatedBufferAux = 0, workItemExtra = 0, allocatedBufferExtra = 0, queryResult = 0, queryResultNext = 0;
        let computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, entityWeakRef = 0, iterEndNext = 0, workItemTenth = 0, typeDirectory = 0, computedMetricFifth = 0, entityWeakRefNext = 0, workItemSlot11 = 0, typeDirectoryNext = 0, workItemSlot12 = 0, typeDirectoryAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataSixth = 0, localDataSeventh = 0, typeDirectoryAux = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefNinth = 0, localDataSlot13 = 0, entityWeakRefTenth = 0, localDataSlot14 = 0;
        let iterEndAlt = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant11(target);
        entityWeakRef = target;
        iterEndNext = iterEndAlt;
        workItemTenth = this;
        if (workItemTenth.TestEndlessLevel >= 1) {
            iterEnd = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant12(target);
            if ((iterEnd & 1) != 0) {
                iterEndNext = this.TestEndlessLevel;
            }
        }
        computedMetricAlt = this.cachedHandleTertiary - this.Stages;
        workItemSlot12 = this.Stages;
        if (computedMetricAlt == 0) {
            typeDirectoryNext = -1;
        } else {
            workItemSixth = 0;
            computedMetricAlt = (computedMetricAlt >> 3) * 17216961135462248175;
            computedMetricAux = 120;
            computedMetricExtra = workItemSlot12;
            typeDirectoryNext = -1;
            do {
                workItemSeventh = Memory.readInt32(computedMetricExtra);
                if (workItemSeventh <= (iterEndNext)) {
                    if (!((typeDirectoryNext) != -1) || !((workItemSeventh) <= (Memory.readInt32(workItemSlot12 + (typeDirectoryNext * computedMetricAux))))) {
                        typeDirectoryNext = workItemSixth;
                    }
                }
                workItemSixth = workItemSixth + 1;
                computedMetricExtra = computedMetricExtra + 120;
            } while (computedMetricAlt > workItemSixth);
        }
        localDataSlot11 = 0;
        localDataSlot11 = 14;
        localDataSlot12 = 0;
        typeDirectory = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultAlt = Engine.executeHelperVariant28((typeDirectory + 8), this.isStateFlagActive);
        computedMetricFifth = queryResultAlt;
        if ((typeDirectory + 16) != computedMetricFifth) {
            WeakRef.initEmpty(entityWeakRefEighth);
            WeakRef.copyAssign(entityWeakRefEighth, (computedMetricFifth + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefEighth);
        }
        typeDirectory = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultAux = Engine.executeHelperVariant57((typeDirectory + 8), this.StarZombieAndPlantPair);
        computedMetricFifth = queryResultAux;
        if ((typeDirectory + 16) != computedMetricFifth) {
            WeakRef.initEmpty(entityWeakRefSeventh);
            WeakRef.copyAssign(entityWeakRefSeventh, (computedMetricFifth + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefSeventh);
        }
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSixth = 0;
        localDataNext = localDataSlot11 | 1;
        localDataAlt = typeDirectoryNext;
        typeDirectory = Memory.readInt64((workItemSlot12 + (typeDirectoryNext * 120)) + 32);
        computedMetricFifth = Memory.readInt64((workItemSlot12 + (typeDirectoryNext * 120)) + 24);
        if (computedMetricFifth != typeDirectory) {
            typeDirectoryAux = ObjectTypeDirectory_PlantType.ClassDescriptor;
            typeDirectoryAlt = localDataSlot11 | 1;
            do {
                workItem = (((Memory.readUint8(computedMetricFifth)) & 1) == 0) ? ((Memory.readUint8(computedMetricFifth)) >> 1) : Memory.readInt64(computedMetricFifth, 8);
                workItemSixth = (Memory.readUint8(computedMetricFifth)) >> 1;
                computedMetricAlt = Memory.readUint8(computedMetricFifth);
                shouldJumpStep24 = false;
                shouldJumpStep28 = false;
                if (workItem == 7) {
                    shouldJumpStep22 = false;
                    shouldJumpStep27 = false;
                    if (((computedMetricAlt) & 1) == 0) {
                        computedMetricAlt = 0;
                        shouldJumpStep26 = false;
                        do {
                            if ((Memory.readUint8((computedMetricFifth + computedMetricAlt) + 1)) != (Memory.readUint8(typeDirectoryAlt + computedMetricAlt))) {
                                shouldJumpStep26 = true;
                                break;
                            }
                            computedMetricAlt = computedMetricAlt + 1;
                        } while (workItemSixth != computedMetricAlt);
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            WeakRef.initEmpty(entityWeakRefNinth);
                            WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefEighth);
                            shouldJumpStep22 = true;
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                    if (!shouldJumpStep28) {
                        if (shouldJumpStep22) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            queryResultExtra = Memory.compare(Memory.readInt64(computedMetricFifth, 16), localDataNext, 7);
                            shouldJumpStep23 = false;
                            if (queryResultExtra == 0) {
                                WeakRef.initEmpty(entityWeakRefNinth);
                                WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefEighth);
                                shouldJumpStep23 = true;
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                        }
                    }
                }
                if (!shouldJumpStep28) {
                    skipSectionStep25 = Boolean(shouldJumpStep24);
                }
                if (!skipSectionStep25) {
                    entityWeakRefNext = entityWeakRef.positionX;
                }
                if (!skipSectionStep25) {
                    if (entityWeakRefNext == 0) {
                        allocatedBuffer = Memory.allocate(64);
                        Memory.writeInt64(allocatedBuffer, 24, 0);
                        Memory.writeInt64(allocatedBuffer, 32, 0);
                        Memory.writeInt64(entityWeakRef, 24, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, typeDirectoryAux);
                        Memory.writeInt64((allocatedBuffer + 16), 0);
                        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                        Memory.writeInt64(allocatedBuffer, 40, 0);
                        Memory.writeInt64(allocatedBuffer, 48, 0);
                        Memory.writeUint8(allocatedBuffer, 56, 0);
                        Memory.writeInt32(allocatedBuffer, 60, -1);
                        entityWeakRefNext = allocatedBuffer;
                    }
                }
                if (!skipSectionStep25) {
                    queryResultFifth = Engine.executeHelperVariant28((entityWeakRefNext + 8), computedMetricFifth);
                }
                if (!skipSectionStep25) {
                    workItemSlot11 = queryResultFifth;
                }
                if (!skipSectionStep25) {
                    if ((entityWeakRefNext + 16) != workItemSlot11) {
                        WeakRef.initEmpty(entityWeakRefNinth);
                        WeakRef.copyAssign(entityWeakRefNinth, (workItemSlot11 + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefNinth);
                    }
                }
                skipSectionStep25 = false;
                if ((computedMetricFifth.positionX) >= 1) {
                    workItemSlot11 = 0;
                    do {
                        entityWeakRefTenth = (localDataTenth - localDataNinth) >> 4;
                        workItemSixth = localDataSeventh;
                        computedMetricAlt = (localDataTenth - localDataNinth) >> 4;
                        if (workItemSixth < localDataEighth) {
                            Memory.writeInt32(workItemSixth, (computedMetricAlt));
                            localDataSeventh = workItemSixth + 4;
                        } else {
                            Engine.executeHelperVariant164(localDataSixth, entityWeakRefTenth);
                        }
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefNinth);
                        WeakRef.initEmpty(entityWeakRefTenth);
                        WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefSixth);
                        localDataSlot14 = 0;
                        if (entityWeakRefNext < workItemSixth) {
                            WeakRef.copyHandle(entityWeakRefNext, entityWeakRefTenth);
                            Memory.writeUint8(entityWeakRefNext, 8, localDataSlot14);
                            localDataTenth = localDataTenth + 16;
                        } else {
                            VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataNinth, entityWeakRefTenth);
                        }
                        WeakRef.clear(entityWeakRefTenth);
                        WeakRef.clear(entityWeakRefSixth);
                        workItemSlot11 = (workItemSlot11) + 1;
                    } while (workItemSlot11 < (computedMetricFifth.positionX));
                }
                WeakRef.clear(entityWeakRefNinth);
                computedMetricFifth = computedMetricFifth + 32;
            } while (computedMetricFifth != typeDirectory);
        }
        entityWeakRef = Memory.readInt64((workItemSlot12 + (localDataAlt * 120)) + 56);
        computedMetricFifth = Memory.readInt64((workItemSlot12 + (localDataAlt * 120)) + 48);
        if (computedMetricFifth != entityWeakRef) {
            typeDirectoryAlt = ObjectTypeDirectory_CollectableType.ClassDescriptor;
            do {
                entityWeakRefNext = Memory.readInt64(typeDirectory, 2080);
                if (entityWeakRefNext == 0) {
                    allocatedBufferNext = Memory.allocate(64);
                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                    Memory.writeInt64((allocatedBufferNext + 16), 0);
                    Memory.writeInt64(allocatedBufferNext, typeDirectoryAlt);
                    Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                    Memory.writeInt64(typeDirectory, 2080, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                    Memory.writeInt64(allocatedBufferNext, 48, 0);
                    Memory.writeUint8(allocatedBufferNext, 56, 0);
                    Memory.writeInt32(allocatedBufferNext, 60, -1);
                    entityWeakRefNext = allocatedBufferNext;
                }
                queryResultSixth = Engine.executeHelperVariant61((entityWeakRefNext + 8), computedMetricFifth);
                workItemSlot11 = queryResultSixth;
                if ((entityWeakRefNext + 16) != workItemSlot11) {
                    WeakRef.initEmpty(entityWeakRefNinth);
                    WeakRef.copyAssign(entityWeakRefNinth, (workItemSlot11 + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefNinth);
                }
                if ((computedMetricFifth.positionX) >= 1) {
                    workItemSlot11 = 0;
                    do {
                        WeakRef.initEmpty(entityWeakRefFifth);
                        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefNinth);
                        WeakRef.initEmpty(entityWeakRefTenth);
                        WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefFifth);
                        localDataSlot14 = 0;
                        if (entityWeakRefNext < workItemSixth) {
                            WeakRef.copyHandle(entityWeakRefNext, entityWeakRefTenth);
                            Memory.writeUint8(entityWeakRefNext, 8, localDataSlot14);
                            localDataTenth = localDataTenth + 16;
                        } else {
                            VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataNinth, entityWeakRefTenth);
                        }
                        WeakRef.clear(entityWeakRefTenth);
                        WeakRef.clear(entityWeakRefFifth);
                        workItemSlot11 = (workItemSlot11) + 1;
                    } while (workItemSlot11 < (computedMetricFifth.positionX));
                }
                WeakRef.clear(entityWeakRefNinth);
                computedMetricFifth = computedMetricFifth + 32;
            } while (computedMetricFifth != entityWeakRef);
        }
        entityWeakRef = Memory.readInt64((workItemSlot12 + (localDataAlt * 120)) + 80);
        computedMetricFifth = Memory.readInt64((workItemSlot12 + (localDataAlt * 120)) + 72);
        if (computedMetricFifth != entityWeakRef) {
            typeDirectory = localDataSlot11 | 1;
            typeDirectoryAlt = ObjectTypeDirectory_ZombieType.ClassDescriptor;
            do {
                workItemNext = (((Memory.readUint8(computedMetricFifth)) & 1) == 0) ? ((Memory.readUint8(computedMetricFifth)) >> 1) : Memory.readInt64(computedMetricFifth, 8);
                workItemSixth = (Memory.readUint8(computedMetricFifth)) >> 1;
                computedMetricAlt = Memory.readUint8(computedMetricFifth);
                shouldJumpStep17 = false;
                shouldJumpStep21 = false;
                if (workItemNext == 7) {
                    shouldJumpStep15 = false;
                    shouldJumpStep20 = false;
                    if (((computedMetricAlt) & 1) == 0) {
                        computedMetricAlt = 0;
                        shouldJumpStep19 = false;
                        do {
                            if ((Memory.readUint8((computedMetricFifth + computedMetricAlt) + 1)) != (Memory.readUint8(typeDirectory + computedMetricAlt))) {
                                shouldJumpStep19 = true;
                                break;
                            }
                            computedMetricAlt = computedMetricAlt + 1;
                        } while (workItemSixth != computedMetricAlt);
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            WeakRef.initEmpty(entityWeakRefNinth);
                            WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSeventh);
                            shouldJumpStep15 = true;
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        if (shouldJumpStep15) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            queryResultSeventh = Memory.compare(Memory.readInt64(computedMetricFifth, 16), localDataNext, 7);
                            shouldJumpStep16 = false;
                            if (queryResultSeventh == 0) {
                                WeakRef.initEmpty(entityWeakRefNinth);
                                WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSeventh);
                                shouldJumpStep16 = true;
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                        }
                    }
                }
                if (!shouldJumpStep21) {
                    skipSectionStep18 = Boolean(shouldJumpStep17);
                }
                if (!skipSectionStep18) {
                    entityWeakRefNext = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary);
                }
                if (!skipSectionStep18) {
                    if (entityWeakRefNext == 0) {
                        allocatedBufferAlt = Memory.allocate(64);
                        Memory.writeInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary, allocatedBufferAlt);
                        Memory.writeInt64(allocatedBufferAlt, 24, 0);
                        Memory.writeInt64(allocatedBufferAlt, 32, 0);
                        Memory.writeInt64((allocatedBufferAlt + 16), 0);
                        Memory.writeInt64(allocatedBufferAlt, typeDirectoryAlt);
                        Memory.writeInt64(allocatedBufferAlt, 8, (allocatedBufferAlt + 16));
                        Memory.writeInt64(allocatedBufferAlt, 40, 0);
                        Memory.writeInt64(allocatedBufferAlt, 48, 0);
                        Memory.writeUint8(allocatedBufferAlt, 56, 0);
                        Memory.writeInt32(allocatedBufferAlt, 60, -1);
                        entityWeakRefNext = allocatedBufferAlt;
                    }
                }
                if (!skipSectionStep18) {
                    queryResultEighth = Engine.executeHelperVariant57((entityWeakRefNext + 8), computedMetricFifth);
                }
                if (!skipSectionStep18) {
                    workItemSlot11 = queryResultEighth;
                }
                if (!skipSectionStep18) {
                    if ((entityWeakRefNext + 16) != workItemSlot11) {
                        WeakRef.initEmpty(entityWeakRefNinth);
                        WeakRef.copyAssign(entityWeakRefNinth, (workItemSlot11 + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefNinth);
                    }
                }
                skipSectionStep18 = false;
                if ((computedMetricFifth.positionX) >= 1) {
                    workItemSlot11 = 0;
                    do {
                        WeakRef.initEmpty(entityWeakRefExtra);
                        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefNinth);
                        WeakRef.initEmpty(entityWeakRefTenth);
                        WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefExtra);
                        localDataSlot14 = 0;
                        if (entityWeakRefNext < workItemSixth) {
                            WeakRef.copyHandle(entityWeakRefNext, entityWeakRefTenth);
                            Memory.writeUint8(entityWeakRefNext, 8, localDataSlot14);
                            localDataTenth = localDataTenth + 16;
                        } else {
                            VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataNinth, entityWeakRefTenth);
                        }
                        WeakRef.clear(entityWeakRefTenth);
                        WeakRef.clear(entityWeakRefExtra);
                        workItemSlot11 = (workItemSlot11) + 1;
                    } while (workItemSlot11 < (computedMetricFifth.positionX));
                }
                WeakRef.clear(entityWeakRefNinth);
                computedMetricFifth = computedMetricFifth + 32;
            } while (computedMetricFifth != entityWeakRef);
        }
        localDataSlot14 = 0;
        entityWeakRefTenth = 0;
        computedMetricNext = workItemSlot12 + (typeDirectoryNext * 120);
        workItemSixth = this.Stages;
        computedMetricAlt = this.cachedHandleTertiary - this.Stages;
        if ((this.cachedHandleTertiary - workItemSixth) == 0) {
            computedMetricAlt = -1;
        } else {
            workItemAlt = computedMetricAlt;
            computedMetricAlt = -1;
            computedMetricAux = 0;
            computedMetricExtra = (workItemAlt >> 3) * 17216961135462248175;
            workItemSeventh = 120;
            workItemEighth = workItemSixth;
            do {
                workItemNinth = Memory.readInt32(workItemEighth);
                if (workItemNinth <= (iterEndNext)) {
                    if (!((computedMetricAlt) != -1) || !((workItemNinth) <= (Memory.readInt32(workItemSixth + (computedMetricAlt * workItemSeventh))))) {
                        computedMetricAlt = computedMetricAux;
                    }
                }
                computedMetricAux = computedMetricAux + 1;
                workItemEighth = workItemEighth + 120;
            } while (computedMetricExtra > computedMetricAux);
        }
        computedMetricAux = Memory.readInt32((workItemSixth + (computedMetricAlt * 120)) + 4);
        if (computedMetricAux >= 1) {
            computedMetric = ((iterEndNext) - (Memory.readInt32(workItemSixth + (computedMetricAlt * 120)))) / computedMetricAux;
            workItemFifth = computedMetric;
        } else {
            workItemFifth = 0;
        }
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant10(computedMetricNext, workItemFifth, entityWeakRefTenth);
        entityWeakRef = localDataSlot14;
        computedMetricFifth = entityWeakRefTenth;
        if (computedMetricFifth != entityWeakRef) {
            typeDirectory = localDataSlot11 | 1;
            typeDirectoryNext = ObjectTypeDirectory_ZombieType.ClassDescriptor;
            typeDirectoryAlt = -1;
            do {
                workItemAux = (((Memory.readUint8(computedMetricFifth)) & 1) == 0) ? ((Memory.readUint8(computedMetricFifth)) >> 1) : Memory.readInt64(computedMetricFifth, 8);
                workItemSixth = (Memory.readUint8(computedMetricFifth)) >> 1;
                computedMetricAlt = Memory.readUint8(computedMetricFifth);
                shouldJumpStep10 = false;
                shouldJumpStep14 = false;
                if (workItemAux == 7) {
                    shouldJumpEighth = false;
                    shouldJumpStep13 = false;
                    if (((computedMetricAlt) & 1) == 0) {
                        computedMetricAlt = 0;
                        shouldJumpStep12 = false;
                        do {
                            if ((Memory.readUint8((computedMetricFifth + computedMetricAlt) + 1)) != (Memory.readUint8(typeDirectory + computedMetricAlt))) {
                                shouldJumpStep12 = true;
                                break;
                            }
                            computedMetricAlt = computedMetricAlt + 1;
                        } while (workItemSixth != computedMetricAlt);
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSeventh);
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResultNinth = Memory.compare(Memory.readInt64(computedMetricFifth, 16), localDataNext, 7);
                            shouldJumpStep9 = false;
                            if (queryResultNinth == 0) {
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSeventh);
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (!shouldJumpStep14) {
                    skipSectionStep11 = Boolean(shouldJumpStep10);
                }
                if (!skipSectionStep11) {
                    entityWeakRefNext = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary);
                }
                if (!skipSectionStep11) {
                    if (entityWeakRefNext == 0) {
                        allocatedBufferAux = Memory.allocate(64);
                        Memory.writeInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary, allocatedBufferAux);
                        Memory.writeInt64(allocatedBufferAux, 24, 0);
                        Memory.writeInt64(allocatedBufferAux, 32, 0);
                        Memory.writeInt64((allocatedBufferAux + 16), 0);
                        Memory.writeInt64(allocatedBufferAux, 40, 0);
                        Memory.writeInt64(allocatedBufferAux, 48, 0);
                        Memory.writeUint8(allocatedBufferAux, 56, 0);
                        Memory.writeInt64(allocatedBufferAux, typeDirectoryNext);
                        Memory.writeInt64(allocatedBufferAux, 8, (allocatedBufferAux + 16));
                        Memory.writeInt32(allocatedBufferAux, 60, (typeDirectoryAlt));
                        entityWeakRefNext = allocatedBufferAux;
                    }
                }
                if (!skipSectionStep11) {
                    queryResultTenth = Engine.executeHelperVariant57((entityWeakRefNext + 8), computedMetricFifth);
                }
                if (!skipSectionStep11) {
                    workItemSlot11 = queryResultTenth;
                }
                if (!skipSectionStep11) {
                    if ((entityWeakRefNext + 16) != workItemSlot11) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, (workItemSlot11 + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefAux);
                    }
                }
                skipSectionStep11 = false;
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                WeakRef.initEmpty(entityWeakRefNinth);
                WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefAlt);
                localDataSlot13 = 0;
                if (entityWeakRefNext < workItemSixth) {
                    WeakRef.copyHandle(entityWeakRefNext, entityWeakRefNinth);
                    Memory.writeUint8(entityWeakRefNext, 8, localDataSlot13);
                    localDataTenth = localDataTenth + 16;
                } else {
                    VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataNinth, entityWeakRefNinth);
                }
                WeakRef.clear(entityWeakRefNinth);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                computedMetricFifth = computedMetricFifth + 24;
            } while (computedMetricFifth != entityWeakRef);
        }
        VaseBreakerEndlessProperties.shuffleIntRange(localDataSixth, localDataSeventh);
        let computedMetricSixth = ((Memory.readInt32((workItemSlot12 + (localDataAlt * 120)) + 16)) < ((localDataSeventh - localDataSixth) >> 2)) ? (Memory.readInt32((workItemSlot12 + (localDataAlt * 120)) + 16)) : ((localDataSeventh - localDataSixth) >> 2);
        workItemSixth = localDataSixth;
        computedMetricAux = computedMetricSixth;
        shouldJumpSeventh = false;
        if (computedMetricAux >= 1) {
            workItemExtra = (computedMetricAux) != 1;
            computedMetricAlt = localDataNinth;
            computedMetricAux = computedMetricAux;
            shouldJumpSixth = false;
            if (!workItemExtra) {
                computedMetricExtra = 0;
            } else {
                computedMetricExtra = computedMetricAux & 18446744073709551614;
                workItemSeventh = workItemSixth + 4;
                workItemEighth = 1;
                workItemNinth = computedMetricAux & 18446744073709551614;
                do {
                    Memory.writeUint8((computedMetricAlt + (Memory.readInt32(workItemSeventh - 4) << 4)) + 8, (workItemEighth));
                    Memory.writeUint8((computedMetricAlt + (Memory.readInt32(workItemSeventh) << 4)) + 8, (workItemEighth));
                    workItemSeventh = workItemSeventh + 8;
                    workItemNinth = workItemNinth - 2;
                } while (workItemNinth != 0);
                if (computedMetricExtra == computedMetricAux) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                workItemSeventh = 1;
                do {
                    Memory.writeUint8((computedMetricAlt + (Memory.readInt32(workItemSixth + (computedMetricExtra << 2)) << 4)) + 8, (workItemSeventh));
                    computedMetricExtra = computedMetricExtra + 1;
                } while (computedMetricExtra < computedMetricAux);
            }
        }
        entityWeakRefNinth = 0;
        localDataSlot13 = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAux = 0;
        workItemSixth = this.VaseGridItemType;
        typeDirectoryNext = Memory.readInt64((workItemSlot12 + (localDataAlt * 120)) + 8);
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
            localDataFifth = Memory.readInt64(workItemSixth, 16);
            Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemSixth));
            workItemSixth = entityWeakRefNinth;
            workItemTenth = 0;
        } else {
            typeDirectory = this.cachedHandleFourth;
            if (typeDirectory >= -16) {
                shouldJumpFirst = true;
            }
            shouldJumpFourth = false;
            if (!shouldJumpFirst) {
                computedMetricFifth = this.cachedHandleFifth;
                shouldJumpThird = false;
                if (typeDirectory < 23) {
                    localDataAux = typeDirectory << 1;
                    entityWeakRefNext = localDataAux | 1;
                    if (typeDirectory != 0) {
                        shouldJumpThird = true;
                    }
                } else {
                    allocatedBufferExtra = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localDataAux = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    entityWeakRefNext = allocatedBufferExtra;
                    workItemSlot11 = (typeDirectory + 16) & 18446744073709551600;
                    Memory.copy(entityWeakRefNext, computedMetricFifth, typeDirectory);
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    Memory.writeUint8(entityWeakRefNext + typeDirectory, 0);
                    workItemSixth = entityWeakRefNinth;
                    workItemTenth = entityWeakRefNinth;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        if (!skipSectionSecond) {
            Memory.writeInt64(localData, 24, typeDirectoryNext);
        }
        if (!skipSectionSecond) {
            VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStep((localData + 104), workItemTenth);
        }
        if (!skipSectionSecond) {
            computedMetricNext = localData + 128;
        }
        if (!skipSectionSecond) {
            workItemSlot13 = workItemSixth;
        }
        if (!skipSectionSecond) {
            workItemSixth = localDataAux;
        }
        if (!skipSectionSecond) {
            entityWeakRef = workItemSlot13 + 8;
        }
        if (!skipSectionSecond) {
            typeDirectoryNext = localData;
        }
        if (!skipSectionSecond) {
            if (computedMetricNext != workItemSixth) {
                StringUtils.assign(computedMetricNext, (((localDataAux & 1) == 0) ? (workItemSixth | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
            }
        }
        if (!skipSectionSecond) {
            if (typeDirectory != workItemSlot11) {
                computedMetricFifth = typeDirectoryNext + 32;
                do {
                    entityWeakRefNext = typeDirectoryNext.gridCol;
                    if (entityWeakRefNext != typeDirectoryNext.prevPositionX) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, typeDirectory);
                        Memory.writeUint8(entityWeakRefNext, 8, (Memory.readUint8(typeDirectory, 8)));
                        Memory.writeInt64(typeDirectoryNext, 40, (typeDirectoryNext.gridCol + 16));
                    } else {
                        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant15(computedMetricFifth, typeDirectory);
                    }
                    typeDirectory = typeDirectory + 16;
                } while (workItemSlot11 != typeDirectory);
            }
        }
        if (!skipSectionSecond) {
            VaseBreakerEndlessProperties.processDangerRoomModuleStepVariant13(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (iterEndNext));
        }
        if (!skipSectionSecond) {
            if (workItemTenth != 0) {
                Memory.writeInt64(entityWeakRef, workItemTenth);
                Memory.release(workItemTenth);
            }
        }
        if (!skipSectionSecond) {
            entityWeakRef = entityWeakRefTenth;
        }
        if (!skipSectionSecond) {
            if (entityWeakRef != 0) {
                workItemSixth = localDataSlot14;
                if (workItemSixth != entityWeakRef) {
                    iterEndNext = workItemSixth;
                    do {
                        iterEndNext = iterEndNext - 24;
                        if (((Memory.readUint8(iterEndNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemSixth - 8));
                        }
                        workItemSixth = iterEndNext;
                    } while (entityWeakRef != workItemSixth);
                    computedMetricNext = entityWeakRefTenth;
                } else {
                    computedMetricNext = entityWeakRef;
                }
                localDataSlot14 = entityWeakRef;
                Memory.release(computedMetricNext);
            }
        }
        if (!skipSectionSecond) {
            computedMetricNext = localDataSixth;
        }
        if (!skipSectionSecond) {
            if (computedMetricNext != 0) {
                localDataSeventh = computedMetricNext;
                Memory.release(computedMetricNext);
            }
        }
        if (!skipSectionSecond) {
            if (iterEndNext != 0) {
                if (entityWeakRef != iterEndNext) {
                    do {
                        WeakRef.clear(entityWeakRef - 16);
                        entityWeakRef = entityWeakRef - 16;
                    } while (iterEndNext != entityWeakRef);
                    computedMetricNext = localDataNinth;
                    Memory.release(computedMetricNext);
                    WeakRef.clear(entityWeakRefSeventh);
                    queryResult = WeakRef.clear(entityWeakRefEighth);
                    computedMetricNext = queryResult;
                    if ((localDataSlot11 & 1) != 0) {
                        queryResultNext = Memory.release(localDataSlot12);
                        computedMetricNext = queryResultNext;
                    }
                    return computedMetricNext;
                }
                computedMetricNext = iterEndNext;
                Memory.release(computedMetricNext);
            }
        }
        if (!skipSectionSecond) {
            WeakRef.clear(entityWeakRefSeventh);
        }
        if (!skipSectionSecond) {
            queryResult = WeakRef.clear(entityWeakRefEighth);
        }
        if (!skipSectionSecond) {
            computedMetricNext = queryResult;
        }
        if (!skipSectionSecond) {
            if ((localDataSlot11 & 1) != 0) {
                queryResultNext = Memory.release(localDataSlot12);
                computedMetricNext = queryResultNext;
            }
        }
        if (!skipSectionSecond) {
            return computedMetricNext;
        }
        skipSectionSecond = false;
        RuntimeError.throwLengthError(localDataAux);
    }

    onFlagWaveTriggered() {
        return 1;
    }

    static shuffleIntRange(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 5) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(VaseBreakerEndlessProperties.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItem + (result << 2))));
                        Memory.writeInt32(workItem + (result << 2), (Memory.readInt32(workItem)));
                    }
                    workItem = workItem + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStep(zombie, target, context) {
        let workItemSlot15 = 0, queryResult = 0, allocatedBuffer = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        workItemNinth = Memory.readInt64(zombie);
        workItemSlot13 = (context - target) >> 3;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (workItemSlot13 > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
            if (workItemNinth != 0) {
                Memory.writeInt64(zombie, 8, workItemNinth);
                Memory.release(workItemNinth);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemNext = 0;
            }
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if ((workItemSlot13 >> 61) == 0) {
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemSlot13) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemSlot13 = workItemNext;
                        if ((workItemSlot13 >> 61) == 0) {
                            shouldJumpThird = true;
                        }
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(zombie);
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot15 = (workItemSlot13 > ((Memory.readInt64(zombie, 8) - workItemNinth) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - workItemNinth)) : context;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemTenth = workItemSlot15 - target;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot11 = target + (Memory.readInt64(zombie, 8) - workItemNinth);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot12 = (Memory.readInt64(zombie, 8) - workItemNinth) >> 3;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot14 = workItemSlot15;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                if (workItemTenth != 0) {
                    queryResult = Memory.move(workItemNinth, target, workItemTenth);
                    result = queryResult;
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                shouldJumpFirst = false;
            }
        }
        enterBranchStep10 = false;
        enterBranchStep11 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                shouldJumpStep17 = false;
                if (enterBranchStep12 || (enterBranchStep10 || (!skipSectionEighth))) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    shouldJumpStep16 = false;
                    if (!enterBranchStep13) {
                        if (enterBranchStep10) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (enterBranchStep13 || (!skipSectionFifth)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (enterBranchStep14 || (workItemSlot13 > workItemSlot12)) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    if (workItemSlot14 == context) {
                                        return result;
                                    }
                                    workItemNext = Memory.readInt64(zombie, 8);
                                    workItemAlt = (context - 8) - workItemSlot14;
                                    workItemAux = (((context + ((~workItemSlot12) << 3)) - target) >> 3) + 1;
                                    workItemExtra = ((context + ((~workItemSlot12) << 3)) - target) >> 3;
                                    if (workItemAux >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep15 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep15) {
                                        workItemExtra = workItemNext;
                                    }
                                    do {
                                        enterBranchStep11 = false;
                                        enterBranchStep10 = false;
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemSlot11));
                                        workItemExtra = workItemExtra + 8;
                                        workItemSlot11 = workItemSlot11 + 8;
                                    } while (context != workItemSlot11);
                                    workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                                    workItemNext = workItemNext + 8;
                                    Memory.writeInt64(zombie, 8, workItemNext);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemNext = workItemNinth + ((workItemTenth >> 3) << 3);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(zombie, 8, workItemNext);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        workItemSlot13 = 2305843009213693951;
                    }
                }
                skipSectionFifth = false;
                if (!skipSectionSecond) {
                    allocatedBuffer = Memory.allocate(workItemSlot13 << 3);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(zombie, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSlot13 << 3)));
                }
                if (!skipSectionSecond) {
                    result = allocatedBuffer;
                }
                if (!skipSectionSecond) {
                    if (target != context) {
                        workItemNext = (context - 8) - target;
                        workItemExtra = (((context - 8) - target) >> 3) + 1;
                        if (((workItemNext >> 3) + 1) < 8) {
                            workItemAlt = result;
                            workItemAux = target;
                        } else {
                            workItemAlt = result + ((workItemExtra & 4611686018427387896) << 3);
                            workItemAux = target + ((workItemExtra & 4611686018427387896) << 3);
                            workItemFifth = workItemExtra & 4611686018427387896;
                            workItemSixth = result + 32;
                            workItemSeventh = target + 32;
                            workItemEighth = workItemExtra & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                                Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                                Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                                Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                                workItemSixth = workItemSixth + 64;
                                workItemSeventh = workItemSeventh + 64;
                                workItemEighth = workItemEighth - 8;
                            } while (workItemEighth != 0);
                            if (workItemExtra == workItemFifth) {
                                workItemNext = result + (workItemNext & 18446744073709551608);
                                workItemNext = workItemNext + 8;
                                Memory.writeInt64(zombie, 8, workItemNext);
                                return result;
                            }
                        }
                        do {
                            Memory.writeInt64(workItemAlt, Memory.readInt64(workItemAux));
                            workItemAlt = workItemAlt + 8;
                            workItemAux = workItemAux + 8;
                        } while (context != workItemAux);
                        workItemNext = result + (workItemNext & 18446744073709551608);
                        workItemNext = workItemNext + 8;
                        Memory.writeInt64(zombie, 8, workItemNext);
                        return result;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemSlot16 = (workItemNext < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 4)) & (workItemSlot11 < ((workItemNext + (workItemExtra << 3)) + 4));
                workItemSlot17 = workItemExtra;
                workItemExtra = (workItemNext + 4) < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 8);
                workItemFifth = ((target + (workItemSlot12 << 3)) + 4) < ((workItemNext + (workItemSlot17 << 3)) + 8);
                shouldJumpStep9 = false;
                if ((workItemSlot16 & 1) == 0) {
                    workItem = (((workItemExtra) & (workItemFifth)) & 1) != 0;
                    workItemExtra = workItemNext;
                    if (workItem) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        workItemExtra = workItemNext + ((workItemAux & 4611686018427387896) << 3);
                        workItemFifth = workItemAux & 4611686018427387896;
                        workItemSixth = workItemNext + 32;
                        workItemSeventh = (target + (workItemSlot12 << 3)) + 32;
                        workItemEighth = workItemAux & 4611686018427387896;
                        workItemSlot11 = workItemSlot11 + ((workItemAux & 4611686018427387896) << 3);
                        do {
                            Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                            Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                            Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                            workItemSixth = workItemSixth + 64;
                            workItemSeventh = workItemSeventh + 64;
                            workItemEighth = workItemEighth - 8;
                        } while (workItemEighth != 0);
                        if (workItemAux != workItemFifth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                            workItemNext = workItemNext + 8;
                            Memory.writeInt64(zombie, 8, workItemNext);
                            return result;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItemExtra = workItemNext;
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static processVaseBreakerEndlessPropertiesStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 14757395258967641293;
                if (computedMetric >= (461168601842738791)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 40)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    workItemNext = ArcadePackProgress.ClassDescriptor;
                    do {
                        Memory.writeInt64(result, workItemNext);
                        Memory.writeInt32(result, 8, (Memory.readInt32(computedMetric, 8)));
                        Engine.executeHelperVariant206((result + 16), (computedMetric + 16));
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 40));
                        result = Memory.readInt64(zombie, 8) + 40;
                        computedMetric = computedMetric + 40;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processArcadeModuleStepFourth(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let iterEnd = VaseBreakerEndlessProperties.getCachedStringListSecondary(Memory.readInt64(zombie, 8));
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = outResult;
        workItemAlt = target;
        if ((iterEnd & 1) != 0) {
            queryResult = ArcadeModule.getCachedStringList(workItem, target);
            result = queryResult;
        } else {
            queryResultNext = Engine.executeHelperVariant632(workItem, target);
            result = queryResultNext;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        stepGuard: {
            if (((Memory.readUint8(result)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(result, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result));
            } else {
                workItemAlt = Memory.readInt64(result, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(result, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultAlt = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultAlt;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultAlt = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultAlt;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processArcadeModuleStepSixth(zombie, target) {
        VaseBreakerEndlessProperties.processArcadeModuleStepFourth(zombie, computedMetric);
        let iterEnd = VaseBreakerEndlessProperties.processArcadeModuleStepSeventh(target, computedMetric, (Memory.readInt64(zombie) + 1072));
        return iterEnd;
    }

    static processVaseBreakerEndlessPropertiesStepTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepSecondary(localDataAlt, (Memory.readInt64(zombie) + 1072));
        VaseBreakerEndlessProperties.processArcadeModuleStepFourth(zombie, target, computedMetric);
        VaseBreakerEndlessProperties.processArcadeModuleStepFourth(zombie, target, localDataAux);
        let iterEnd = VaseBreakerEndlessProperties.processArcadeModuleStepSeventh(target, localDataAux, (Memory.readInt64(zombie) + 1072));
        workItem = zombie;
        workItemNext = iterEnd;
        VaseBreakerEndlessProperties.processArcadeModuleStepFourth(zombie, target, localDataAux);
        let iterEndNext = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepSeventh(target, localDataAux, (Memory.readInt64(zombie) + 1072));
        workItemAlt = iterEndNext;
        workItemAux = (workItemNext) + 1;
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepSixth(target, computedMetric, (workItemAux), localDataAlt);
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepEighth(target, computedMetric, (((workItemNext) < (workItemAlt)) ? (workItemAlt) : (workItemNext)), localDataAlt);
        let iterEndAlt = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant16(Memory.readInt64(zombie), localDataAlt);
        result = iterEndAlt;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        if (target != 0) {
            if (zombie != target) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (target != workItem);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepSecondary(localDataNext, (Memory.readInt64(zombie) + 1072));
        VaseBreakerEndlessProperties.processArcadeModuleStepFourth(zombie, target, localDataAlt);
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepSixth(target, localDataAlt, 0, localDataNext);
        let iterEnd = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant16(Memory.readInt64(zombie), localDataNext);
        result = iterEnd;
        workItem = zombie;
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        if (target != 0) {
            if (zombie != target) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (target != workItem);
                result = localDataNext;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepFifth(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepSecondary(localDataNext, (Memory.readInt64(zombie) + 1072));
        VaseBreakerEndlessProperties.processArcadeModuleStepFourth(zombie, target, localDataAlt);
        let workItemNext = (options > 0) ? ((options < 15) ? options : 15) : 0;
        let workItemAlt = (context > 0) ? ((context < 9999) ? context : 9999) : 0;
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant9(target, localDataAlt, workItemAlt, workItemNext, localDataNext);
        let iterEnd = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant16(Memory.readInt64(zombie), localDataNext);
        result = iterEnd;
        workItem = zombie;
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        if (target != 0) {
            if (zombie != target) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (target != workItem);
                result = localDataNext;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processArcadeModuleStepSeventh(zombie, target, context) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot11, 2166136261);
        let workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSlot12, 2166136261);
        workItemAlt = queryResult;
        workItemExtra = queryResultNext;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = Memory.readInt64(context);
        workItemNinth = Memory.readInt64(context, 8);
        if (workItemEighth != workItemNinth) {
            workItemFifth = localData + 16;
            workItemTenth = ArcadePackProgress.ClassDescriptor;
            do {
                localDataNext = Memory.readInt32(workItemEighth, 8);
                Engine.executeHelperVariant206(workItemFifth, (workItemEighth + 16));
                workItem = localDataNext;
                stepGuardSecond: {
                    stepGuard: {
                        if (workItem == (workItemAlt)) {
                            if (workItemSeventh == workItem) break stepGuard;
                            workItemNext = workItemSeventh;
                            do {
                                if ((Memory.readInt32(workItemNext, 8)) == (workItemExtra)) {
                                    localDataAux = Memory.readUint16(workItemNext, 14);
                                    workItemAux = 1;
                                    break stepGuardSecond;
                                }
                                workItemNext = workItemNext + 24;
                            } while (workItem != workItemNext);
                        }
                    }
                    workItemAux = 0;
                }
                localData = workItemTenth + 16;
                if (workItemSeventh != 0) {
                    if (workItemSixth != workItemSeventh) {
                        do {
                            (workItemSixth - 24).getRtClass();
                            workItemSixth = workItemSixth - 24;
                        } while (workItemSeventh != workItemSixth);
                        result = localDataAlt;
                    } else {
                        result = workItemSeventh;
                    }
                    Memory.release(result);
                }
                shouldJumpFirst = false;
                if ((workItemAux) == 0) {
                    workItemEighth = workItemEighth + 40;
                    if (workItemEighth != workItemNinth) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            return localDataAux;
        }
        return 0;
    }

    static processVaseBreakerEndlessPropertiesStepSixth(zombie, target, context, options) {
        let queryResultAux = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemExtra, 2166136261);
        let queryResultNext = Engine.executeHelperVariant339(queryResult, options);
        let workItemFifth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultAlt = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemFifth, 2166136261);
        result = queryResultAlt;
        targetX = queryResultNext + 16;
        workItem = Memory.readInt64(queryResultNext, 24);
        workItemNext = Memory.readInt64(queryResultNext, 16);
        workItemAlt = context;
        workItemAux = queryResultNext;
        if (Memory.readInt64(targetX) != workItem) {
            do {
                if ((Memory.readInt32(workItemNext, 8)) == (result)) {
                    Memory.writeUint16(workItemNext, 14, (workItemAlt));
                    return result;
                }
                workItemNext = workItemNext + 24;
            } while (workItem != workItemNext);
        }
        localData = 0;
        workItemNext = ArcadeLevelProgress.ClassDescriptor;
        if (workItem != workItemAux.positionZ) {
            Memory.writeInt32(workItem, 8, (result));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeInt64(workItem, 12, localData);
            Memory.writeInt64(workItemAux, 24, (workItemAux.positionX + 24));
            targetX = workItemAux.positionX + 24;
        } else {
            queryResultAux = Engine.executeHelperVariant341(targetX, computedMetric);
            result = queryResultAux;
            targetX = workItemAux.positionX;
        }
        workItemNext = targetX - 24;
        Memory.writeUint16(workItemNext, 14, (workItemAlt));
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepSeventh(zombie, target, context) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot11, 2166136261);
        let workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSlot12, 2166136261);
        workItemAlt = queryResult;
        workItemExtra = queryResultNext;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = Memory.readInt64(context);
        workItemNinth = Memory.readInt64(context, 8);
        if (workItemEighth != workItemNinth) {
            workItemFifth = localData + 16;
            workItemTenth = ArcadePackProgress.ClassDescriptor;
            do {
                localDataNext = Memory.readInt32(workItemEighth, 8);
                Engine.executeHelperVariant206(workItemFifth, (workItemEighth + 16));
                workItem = localDataNext;
                stepGuardSecond: {
                    stepGuard: {
                        if (workItem == (workItemAlt)) {
                            if (workItemSeventh == workItem) break stepGuard;
                            workItemNext = workItemSeventh;
                            do {
                                if ((Memory.readInt32(workItemNext, 8)) == (workItemExtra)) {
                                    localDataAux = Memory.readUint16(workItemNext, 12);
                                    workItemAux = 1;
                                    break stepGuardSecond;
                                }
                                workItemNext = workItemNext + 24;
                            } while (workItem != workItemNext);
                        }
                    }
                    workItemAux = 0;
                }
                localData = workItemTenth + 16;
                if (workItemSeventh != 0) {
                    if (workItemSixth != workItemSeventh) {
                        do {
                            (workItemSixth - 24).getRtClass();
                            workItemSixth = workItemSixth - 24;
                        } while (workItemSeventh != workItemSixth);
                        result = localDataAlt;
                    } else {
                        result = workItemSeventh;
                    }
                    Memory.release(result);
                }
                shouldJumpFirst = false;
                if ((workItemAux) == 0) {
                    workItemEighth = workItemEighth + 40;
                    if (workItemEighth != workItemNinth) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            return localDataAux;
        }
        return 0;
    }

    static processVaseBreakerEndlessPropertiesStepEighth(zombie, target, context, options) {
        let queryResultAux = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemExtra, 2166136261);
        let queryResultNext = Engine.executeHelperVariant339(queryResult, options);
        let workItemFifth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultAlt = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemFifth, 2166136261);
        result = queryResultAlt;
        targetX = queryResultNext + 16;
        workItem = Memory.readInt64(queryResultNext, 24);
        workItemNext = Memory.readInt64(queryResultNext, 16);
        workItemAlt = context;
        workItemAux = queryResultNext;
        if (Memory.readInt64(targetX) != workItem) {
            do {
                if ((Memory.readInt32(workItemNext, 8)) == (result)) {
                    Memory.writeUint16(workItemNext, 12, (workItemAlt));
                    return result;
                }
                workItemNext = workItemNext + 24;
            } while (workItem != workItemNext);
        }
        localData = 0;
        workItemNext = ArcadeLevelProgress.ClassDescriptor;
        if (workItem != workItemAux.positionZ) {
            Memory.writeInt32(workItem, 8, (result));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeInt64(workItem, 12, localData);
            Memory.writeInt64(workItemAux, 24, (workItemAux.positionX + 24));
            targetX = workItemAux.positionX + 24;
        } else {
            queryResultAux = Engine.executeHelperVariant341(targetX, computedMetric);
            result = queryResultAux;
            targetX = workItemAux.positionX;
        }
        workItemNext = targetX - 24;
        Memory.writeUint16(workItemNext, 12, (workItemAlt));
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepVariant9(zombie, target, context, options) {
        let workItemEighth = 0, queryResultAux = 0, workItemSixth = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemFifth, 2166136261);
        let queryResultNext = Engine.executeHelperVariant339(queryResult, workItemSixth);
        let workItemSeventh = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultAlt = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSeventh, 2166136261);
        result = queryResultAlt;
        targetX = queryResultNext + 16;
        workItem = Memory.readInt64(queryResultNext, 24);
        workItemNext = Memory.readInt64(queryResultNext, 16);
        workItemAlt = options;
        workItemAux = context;
        workItemExtra = queryResultNext;
        if (Memory.readInt64(targetX) != workItem) {
            do {
                if ((Memory.readInt32(workItemNext, 8)) == (result)) {
                    workItemEighth = (((workItemAux) & 16383) & ~245760) | ((workItemAlt & 15) << 14);
                    Memory.writeInt32(workItemNext, 16, workItemEighth);
                    return result;
                }
                workItemNext = workItemNext + 24;
            } while (workItem != workItemNext);
        }
        localData = 0;
        workItemNext = ArcadeLevelProgress.ClassDescriptor;
        if (workItem != workItemExtra.positionZ) {
            Memory.writeInt32(workItem, 8, (result));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeInt64(workItem, 12, localData);
            Memory.writeInt64(workItemExtra, 24, (workItemExtra.positionX + 24));
            targetX = workItemExtra.positionX + 24;
        } else {
            queryResultAux = Engine.executeHelperVariant341(targetX, computedMetric);
            result = queryResultAux;
            targetX = workItemExtra.positionX;
        }
        workItemNext = targetX - 24;
        workItemEighth = (((workItemAux) & 16383) & ~245760) | ((workItemAlt & 15) << 14);
        Memory.writeInt32(workItemNext, 16, workItemEighth);
        return result;
    }

    static processDangerRoomModuleStepVariant13(zombie, target) {
        let computedMetric = 0;
        let result = 0;
        Memory.writeInt32(zombie, 280, target);
        result = Memory.readInt64(zombie, 1112);
        if (result != 0) {
            computedMetric = result.destroyAndFree();
            Memory.writeInt64(zombie, 1112, 0);
            result = computedMetric;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerProperties", 128);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let iterEnd = 0, iterEndNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        iterEnd = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorPrimary);
        if (iterEnd == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(VaseBreakerEndlessProperties.staticDescriptorPrimary, rtClass);
            iterEndNext = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorSecondary);
            workItem = rtClass;
            workItemNext = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (iterEndNext == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAlt, 1744, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("VaseBreakerProperties", rtClassAlt, VaseBreakerProperties.createInstance);
                VaseBreakerEndlessProperties.registerReflection();
                iterEndNext = Memory.readInt64(workItemAlt, 1744);
            }
            FunctionPointer.invoke(workItemNext)(workItem, "VaseBreakerEndlessProperties", iterEndNext, VaseBreakerEndlessProperties.createInstance);
            VaseBreakerEndlessProperties.registerReflectionVariant2();
            iterEnd = Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorPrimary);
        }
        return iterEnd;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processVaseBreakerEndlessPropertiesStepVariant10(zombie, target, context) {
        let queryResultAlt = 0, workItemSlot12 = 0, queryResultAux = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        result = zombie;
        computedMetricNext = zombie.facingDirection;
        workItemNext = Memory.readInt64(zombie, 104);
        workItemSeventh = target;
        shouldJumpSixth = false;
        enterBranchStep18 = false;
        while (true) {
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || (enterBranchStep18 || (Memory.readInt64(result, 104) != result.facingDirection))) {
                    if (!enterBranchStep23) {
                        skipSectionStep20 = Boolean(enterBranchStep18);
                        if (!skipSectionStep20) {
                            workItemAlt = 0;
                        }
                        if (!skipSectionStep20) {
                            workItemEighth = 24;
                        }
                        if (!skipSectionStep20) {
                            workItemNinth = 1;
                        }
                        if (!skipSectionStep20) {
                            shouldJumpStep15 = false;
                        }
                        if (!skipSectionStep20) {
                            if (0 == 0) {
                            } else {
                                Memory.writeInt32(workItemAlt, (Memory.readInt32(computedMetricNext + workItemEighth)));
                                localDataAlt = workItemAlt + 4;
                                shouldJumpStep15 = true;
                            }
                        }
                        if (!skipSectionStep20) {
                            skipSectionStep19 = Boolean(shouldJumpStep15);
                        }
                    }
                    enterBranchStep23 = false;
                    if (!skipSectionStep20) {
                        if (!skipSectionStep19) {
                            queryResultAlt = IntVector.pushBackSlowPath(computedMetricAlt, (computedMetricNext + workItemEighth));
                        }
                    }
                    if (!skipSectionStep20) {
                        if (!skipSectionStep19) {
                            result = queryResultAlt;
                        }
                    }
                    if (!skipSectionStep20) {
                        if (!skipSectionStep19) {
                            computedMetricNext = zombie.facingDirection;
                        }
                    }
                    if (!skipSectionStep20) {
                        if (!skipSectionStep19) {
                            workItemNext = Memory.readInt64(zombie, 104);
                        }
                    }
                    if (!skipSectionStep20) {
                        skipSectionStep19 = false;
                    }
                    skipSectionStep20 = false;
                    enterBranchStep18 = false;
                    if (((workItemNext - computedMetricNext) >> 5) > workItemNinth) {
                        shouldJumpSixth = true;
                    }
                }
                skipSectionSeventh = Boolean(shouldJumpSixth);
                if (!skipSectionSeventh) {
                    computedMetricNext = localData;
                }
                if (!skipSectionSeventh) {
                    workItemNext = localDataAlt;
                }
                if (!skipSectionSeventh) {
                    if ((workItemSeventh) > 0) {
                        workItemAlt = (workItemNext - computedMetricNext) >> 2;
                        workItemAux = (18446744069414584320 + ((workItemNext - computedMetricNext) << 30)) >> 32;
                        do {
                            workItemExtra = (workItemSeventh) - 1;
                            if ((workItemAlt) >= 2) {
                                workItemFifth = 0;
                                do {
                                    workItemSixth = Memory.readInt32(computedMetricNext + (workItemFifth << 2));
                                    if (workItemSixth > 0) {
                                        Memory.writeInt32(computedMetricNext + (workItemFifth << 2), ((workItemSixth) - 1));
                                        Memory.writeInt32(computedMetricNext + ((workItemFifth + 1) << 2), ((Memory.readInt32(computedMetricNext + ((workItemFifth + 1) << 2))) + 1));
                                        workItemFifth = workItemFifth + 1;
                                    } else {
                                        workItemFifth = workItemFifth + 1;
                                    }
                                } while (workItemFifth < workItemAux);
                            }
                            workItem = (workItemSeventh) > 1;
                            workItemSeventh = workItemExtra;
                        } while (workItem);
                    }
                }
                if (!skipSectionSeventh) {
                    if (workItemNext == computedMetricNext) {
                        if (computedMetricNext != 0) {
                            localDataAlt = computedMetricNext;
                            queryResult = Memory.release(computedMetricNext);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                if (!skipSectionSeventh) {
                    workItemTenth = 0;
                }
                if (!skipSectionSeventh) {
                    shouldJumpFourth = false;
                }
                enterBranchStep11 = false;
                shouldJumpStep17 = false;
                shouldJumpStep22 = false;
                while (true) {
                    if (enterBranchStep11 || (!skipSectionSeventh)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        do {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            if (!enterBranchStep13) {
                                shouldJumpThird = false;
                            }
                            if (enterBranchStep13 || ((Memory.readInt32(computedMetricNext + (workItemTenth << 2))) >= 1)) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    workItemSlot11 = 0;
                                    shouldJumpSecond = false;
                                }
                                do {
                                    if (!enterBranchStep14) {
                                        computedMetric = zombie.facingDirection + (workItemTenth << 5);
                                        computedMetricNext = zombie.facingDirection;
                                        workItemSeventh = Memory.readInt64(context, 8);
                                        shouldJumpFirst = false;
                                        if (workItemSeventh != Memory.readInt64(context, 16)) {
                                            Memory.writeInt64(workItemSeventh, 8, 0);
                                            Memory.writeInt64(workItemSeventh, 16, 0);
                                            Memory.writeInt64(workItemSeventh, 0);
                                            if (((Memory.readUint8(computedMetric)) & 1) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(workItemSeventh, 16, Memory.readInt64(computedMetric, 16));
                                                Memory.writeBlock128(workItemSeventh, Memory.readBlock128(computedMetric));
                                                Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 24));
                                            }
                                        } else {
                                            queryResultNext = Engine.executeHelperVariant3(context);
                                            result = queryResultNext;
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                            break;
                                        }
                                    }
                                    enterBranchStep11 = false;
                                    computedMetricNext = localData;
                                    workItemSlot11 = (workItemSlot11) + 1;
                                } while (workItemSlot11 < (Memory.readInt32(computedMetricNext + (workItemTenth << 2))));
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    workItemNext = localDataAlt;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                                break;
                            }
                            workItemTenth = workItemTenth + 1;
                        } while (((workItemNext - computedMetricNext) >> 2) > workItemTenth);
                    }
                    if (!skipSectionSeventh) {
                        skipSectionFifth = Boolean(shouldJumpFourth);
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            if (computedMetricNext != 0) {
                                localDataAlt = computedMetricNext;
                                queryResult = Memory.release(computedMetricNext);
                                result = queryResult;
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    skipSectionSeventh = false;
                    if (!skipSectionFifth) {
                        workItemAlt = localDataAlt;
                    }
                    if (!skipSectionFifth) {
                        workItemEighth = workItemEighth + 32;
                    }
                    if (!skipSectionFifth) {
                        workItemNinth = workItemNinth + 1;
                    }
                    shouldJumpStep21 = false;
                    if (!skipSectionFifth) {
                        if (workItemAlt == localDataNext) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                        break;
                    }
                    if (!skipSectionFifth) {
                        Memory.writeInt32(workItemAlt, (Memory.readInt32(computedMetricNext + workItemEighth)));
                    }
                    if (!skipSectionFifth) {
                        localDataAlt = workItemAlt + 4;
                    }
                    shouldJumpStep16 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep16 = true;
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    workItemSlot12 = computedMetricNext;
                    computedMetricNext = computedMetricNext + (workItemTenth << 5);
                    workItemEighth = Memory.readInt64((workItemSlot12 + (workItemTenth << 5)) + 8);
                    shouldJumpStep10 = false;
                    if ((Memory.readInt64(computedMetricNext, 8)) < -16) {
                        workItemNinth = Memory.readInt64(computedMetricNext, 16);
                        shouldJumpStep9 = false;
                        stepGuard: {
                            shouldJumpEighth = false;
                            if (workItemEighth < 23) {
                                Memory.writeUint8(workItemSeventh, (workItemEighth << 1));
                                workItemSeventh = workItemSeventh + 1;
                                if (workItemEighth != 0) break stepGuard;
                                Memory.writeUint8(workItemSeventh + workItemEighth, 0);
                                Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 24));
                                shouldJumpEighth = true;
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                allocatedBuffer = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemSeventh, 8, workItemEighth);
                                Memory.writeInt64(workItemSeventh, 16, allocatedBuffer);
                                Memory.writeInt64(workItemSeventh, (((workItemEighth + 16) & 18446744073709551600) | 1));
                                workItemSeventh = allocatedBuffer;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResultAux = Memory.copy(workItemSeventh, workItemNinth, workItemEighth);
                            result = queryResultAux;
                            Memory.writeUint8(workItemSeventh + workItemEighth, 0);
                            Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 24));
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(workItemSeventh);
    }

    static processVaseBreakerEndlessPropertiesStepVariant11(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, iterEnd = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 88), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                iterEnd = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant17(workItem);
                return iterEnd;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        iterEnd = VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepVariant17(workItem);
        return iterEnd;
    }

    static processVaseBreakerEndlessPropertiesStepVariant12(zombie, target) {
        let iterEnd = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let result = 0, workItem = 0;
        let localData = 0;
        result = zombie;
        workItem = target;
        if (!(workItem >= 1) || !((Memory.readUint8(result, 97)) == 0)) {
            return 0;
        }
        Engine.executeHelperVariant727("*** Overriding VaseBreaker endless level to %d!\n", (workItem));
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localData, queryResult, queryResultNext);
        Engine.executeHelperVariant548(queryResult, computedMetric);
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepFourth(localData, computedMetric);
        do {
            iterEnd = VaseBreakerEndlessProperties.processArcadeModuleStepSixth(localData, computedMetric);
            shouldJumpFirst = false;
            if (iterEnd < (workItem)) {
                VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepTertiary(localData, computedMetric);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        VaseBreakerEndlessProperties.processVaseBreakerEndlessPropertiesStepFifth(localData, computedMetric, 0, 0);
        return 1;
    }

    static processVaseBreakerEndlessPropertiesStepVariant13(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let targetX = 0, computedMetric = 0, targetXNext = 0, workItem = 0;
        targetX = zombie;
        targetXNext = zombie.facingDirection;
        if (targetX.facingDirection != 0) {
            computedMetric = Memory.readInt64(zombie, 104);
            if (computedMetric != targetXNext) {
                workItem = computedMetric;
                do {
                    workItem = workItem - 32;
                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 16));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.facingDirection;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 104, targetXNext);
            queryResult = Memory.release(targetX);
            targetX = queryResult;
        }
        targetXNext = zombie.maxBaseHealth;
        if (targetXNext != 0) {
            computedMetric = Memory.readInt64(zombie, 80);
            if (computedMetric != targetXNext) {
                workItem = computedMetric;
                do {
                    workItem = workItem - 32;
                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 16));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.maxBaseHealth;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 80, targetXNext);
            queryResultNext = Memory.release(targetX);
            targetX = queryResultNext;
        }
        targetXNext = zombie.prevPositionX;
        if (targetXNext != 0) {
            computedMetric = zombie.velocityX;
            if (computedMetric != targetXNext) {
                workItem = computedMetric;
                do {
                    workItem = workItem - 32;
                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 16));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.prevPositionX;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 56, targetXNext);
            queryResultAlt = Memory.release(targetX);
            targetX = queryResultAlt;
        }
        targetXNext = zombie.positionX;
        if (targetXNext != 0) {
            computedMetric = zombie.positionZ;
            if (computedMetric == targetXNext) {
                targetX = targetXNext;
                Memory.writeInt64(zombie, 32, targetXNext);
                return Memory.release(targetX);
            }
            workItem = computedMetric;
            do {
                workItem = workItem - 32;
                if (((Memory.readUint8(workItem)) & 1) != 0) {
                    Memory.release(Memory.readInt64(computedMetric - 16));
                }
                computedMetric = workItem;
            } while (targetXNext != computedMetric);
            targetX = zombie.positionX;
            Memory.writeInt64(zombie, 32, targetXNext);
            return Memory.release(targetX);
        }
        return targetX;
    }

    static processVaseBreakerEndlessPropertiesStepVariant14(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        workItemAux = target;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemFifth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 4);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 4)), target);
            Memory.writeUint8((workItemAlt + (entityWeakRef << 4)) + 8, (Memory.readUint8(target, 8)));
            result = queryResultNext;
            workItemSeventh = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 4);
            workItemAux = (workItemAlt + (workItemSeventh << 4)) + 16;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemSixth = Memory.readInt64(zombie, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 16), (workItemSixth - 16));
                    Memory.writeUint8(entityWeakRef - 8, (Memory.readUint8(workItemSixth - 8)));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 16;
                    workItemSixth = workItemSixth - 16;
                } while (entityWeakRefNext != workItemSixth);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 4)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 16);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 16;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processVaseBreakerEndlessPropertiesStepVariant15(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemExtra = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 4);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 4));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 4)), target);
            Memory.writeUint8((entityWeakRef + (entityWeakRefAlt << 4)) + 8, (Memory.readUint8(target, 8)));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 4);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 4)) + 16;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 16), (workItemFifth - 16));
                    Memory.writeUint8(entityWeakRefNext - 8, (Memory.readUint8(workItemFifth - 8)));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 16;
                    workItemFifth = workItemFifth - 16;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 4)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 16);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 16;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processVaseBreakerEndlessPropertiesStepVariant16(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie + 1072;
        workItem = target;
        if (result != workItem) {
            Engine.executeHelperVariant312(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        if (Memory.readInt64(VaseBreakerEndlessProperties.staticDescriptorPrimary) == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
        }
        return Engine.executeHelperVariant310();
    }

    static processVaseBreakerEndlessPropertiesStepVariant17() {
        let iterEndNext = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localDataNext, queryResult, queryResultNext);
        Engine.executeHelperVariant212();
        Engine.executeHelperVariant548(localDataAlt);
        Engine.executeHelperVariant710(localDataAlt, localDataAux);
        workItem = queryResultNext;
        let iterEnd = VaseBreakerEndlessProperties.getCachedStringListSecondary(workItem, localDataAux);
        if ((iterEnd & 1) != 0) {
            iterEndNext = VaseBreakerEndlessProperties.processArcadeModuleStepSixth(localDataNext, localDataAux);
            workItem = iterEndNext;
            if ((localDataAux & 1) != 0) {
                Memory.release(localData);
            }
            return workItem;
        }
        workItem = 0;
        if ((localDataAux & 1) != 0) {
            Memory.release(localData);
            return workItem;
        }
        return workItem;
    }

    static getCachedStringListSecondary(zombie, target) {
        let queryResultNext = 0, iterEndNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, iterEnd = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemSixth = target;
        iterEnd = zombie.gridCol;
        computedMetric = zombie.prevPositionX;
        shouldJumpThird = false;
        if (iterEnd != computedMetric) {
            shouldJumpSecond = false;
            do {
                queryResultNext = ArcadeModule.processArcadeModuleStepVariant12(iterEnd, target);
                if ((queryResultNext & 1) != 0) {
                    shouldJumpSecond = true;
                    break;
                }
                iterEnd = iterEnd + 208;
            } while (computedMetric != iterEnd);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        enterBranchFifth = false;
        enterBranchSixth = false;
        while (true) {
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (enterBranchFifth || (enterBranchFourth || (((Memory.atomicLoad(VaseBreakerEndlessProperties.staticDescriptorPrimary)) & 1) != 0)))) {
                    if (!enterBranchSeventh) {
                        if (!enterBranchFifth) {
                            if (!enterBranchFourth) {
                                iterEnd = VaseBreakerEndlessProperties.staticDescriptorSecondary;
                            }
                        }
                    }
                    enterBranchSixth = false;
                    enterBranchFifth = false;
                    ArcadeModule.processArcadeModuleStep(localDataAlt, iterEnd);
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemAlt = workItem;
                    workItemAux = Memory.readUint8(target);
                    workItemExtra = (Memory.readUint8(target)) >> 1;
                    workItemFifth = localData;
                    computedMetric = localDataAlt;
                    if (workItemAlt == (((workItemFifth & 1) == 0) ? (workItemFifth >> 1) : localDataNext)) {
                        workItemNext = (((workItemFifth) & 1) != 0) ? localDataAux : ((computedMetric + 104) + 1);
                        if (((workItemAux) & 1) != 0) {
                            if (workItemAlt != 0) {
                                queryResult = Memory.compare();
                                workItemSixth = queryResult == 0;
                            } else {
                                workItemSixth = 1;
                            }
                            ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                            return workItemSixth;
                        }
                        if (workItemAlt == 0) {
                            workItemSixth = 1;
                            ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                            return workItemSixth;
                        }
                        workItemAux = target + 1;
                        workItemExtra = -workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readUint8(workItemAux)) == (Memory.readUint8(workItemNext))) {
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 1;
                                workItemExtra = workItemExtra + 1;
                                if (workItemExtra != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemSixth = 1;
                                    ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                                    return workItemSixth;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    workItemSixth = 0;
                    ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                    return workItemSixth;
                }
                iterEndNext = NativeRuntime.StaticInitGuard.acquire(VaseBreakerEndlessProperties.staticDescriptorPrimary);
                iterEnd = VaseBreakerEndlessProperties.staticDescriptorSecondary;
                if (iterEndNext == 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            Memory.writeBlock128(iterEnd + 136, 0.0);
            Memory.writeBlock128(iterEnd + 120, 0.0);
            Memory.writeBlock128(iterEnd + 104, 0.0);
            Memory.fill(iterEnd, 0, 97);
            Memory.writeInt64(iterEnd, 192, 0);
            Memory.writeInt64(iterEnd, 200, 0);
            Memory.writeInt64(iterEnd, 176, 0);
            Memory.writeInt64(iterEnd, 184, 0);
            Memory.writeInt32(iterEnd, 152, 1);
            Memory.writeInt64(iterEnd, 160, 0);
            Memory.writeInt64(iterEnd, 168, 0);
            NativeRuntime.StaticInitGuard.registerAtExit(VaseBreakerEndlessProperties.staticDescriptorTertiary, iterEnd, VaseBreakerEndlessProperties.staticDescriptorFourth);
            NativeRuntime.StaticInitGuard.release(VaseBreakerEndlessProperties.staticDescriptorPrimary);
            enterBranchSixth = true; continue;
            break;
        }
        if (workItemAlt != 0) {
            queryResult = Memory.compare();
            workItemSixth = queryResult == 0;
        } else {
            workItemSixth = 1;
        }
        ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
        return workItemSixth;
    }

}
