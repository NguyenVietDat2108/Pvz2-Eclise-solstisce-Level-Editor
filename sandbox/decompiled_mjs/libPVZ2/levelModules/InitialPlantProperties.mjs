/**
 * InitialPlantProperties extends LevelModuleProperties
 * Hierarchy: InitialPlantProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InitialPlantProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.InitialPlantPlacements = [];
        this.IsInitialIntensiveCarrotPlacements = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!InitialPlantProperties._cachedRtClass) {
            InitialPlantProperties._cachedRtClass = RtClass.create("InitialPlantProperties", LevelModuleProperties.getStaticClass());
            InitialPlantProperties.registerReflection();
        }
        return InitialPlantProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = InitialPlantProperties.ClassDescriptor;
        workItemNext = this.InitialPlantPlacements;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialPlantPlacements;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = InitialPlantProperties.ClassDescriptor;
        workItemNext = this.InitialPlantPlacements;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialPlantPlacements;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, typeDirectory = 0;
        result = this;
        workItemAlt = target;
        workItemSixth = ThreadRuntime.getThreadLocalStorage();
        workItemSeventh = this.InitialPlantPlacements;
        workItemEighth = this.cachedHandle;
        shouldJumpStep23 = false;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchFifth = false;
            enterBranchEighth = false;
            shouldJumpStep22 = false;
            while (true) {
                shouldJumpStep21 = false;
                while (enterBranchEighth || true) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep20 = false;
                    if (enterBranchStep9 || (enterBranchFifth || (result.InitialPlantPlacements != result.cachedHandle))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                workItemFifth = localDataExtra | 1;
                                workItemTenth = localDataExtra + 24;
                                shouldJumpSecond = false;
                            }
                        }
                        shouldJumpStep19 = false;
                        do {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                skipSectionSeventh = Boolean(enterBranchSixth);
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    localDataFifth = 0;
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    localDataExtra = 0;
                                }
                            }
                            shouldJumpStep18 = false;
                            if (!enterBranchStep11) {
                                shouldJumpStep17 = false;
                                if (!skipSectionSeventh) {
                                    shouldJumpStep16 = false;
                                    if (((Memory.readUint8(workItemSeventh)) & 1) == 0) {
                                        localDataFifth = Memory.readInt64(workItemSeventh, 16);
                                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemSeventh));
                                    } else {
                                        resolvedEntity = Memory.readInt64(workItemSeventh, 8);
                                        if (resolvedEntity >= -16) break stepGuard;
                                        workItemAux = Memory.readInt64(workItemSeventh, 16);
                                        shouldJumpStep15 = false;
                                        if (resolvedEntity < 23) {
                                            localDataExtra = resolvedEntity << 1;
                                            workItemExtra = workItemFifth;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep15 = true;
                                            }
                                        } else {
                                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataExtra = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            workItemAlt = workItemEighth;
                                            workItemExtra = allocatedBuffer;
                                            Memory.copy(workItemExtra, workItemAux, resolvedEntity);
                                        }
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            Memory.writeUint8(workItemExtra + resolvedEntity, 0);
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                                break;
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemSeventh + 24));
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    resolvedEntity = workItemNinth.positionX;
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    if (resolvedEntity == 0) {
                                        allocatedBufferNext = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                                        Memory.writeInt64(workItemNinth, 24, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, typeDirectory);
                                        Memory.writeInt64((allocatedBufferNext + 16), 0);
                                        Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                                        Memory.writeInt64(allocatedBufferNext, 48, 0);
                                        Memory.writeUint8(allocatedBufferNext, 56, 0);
                                        Memory.writeInt32(allocatedBufferNext, 60, -1);
                                        resolvedEntity = allocatedBufferNext;
                                    }
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    queryResultAlt = Engine.executeHelperVariant28((resolvedEntity + 8), localDataExtra);
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    workItemAux = queryResultAlt;
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    if ((resolvedEntity + 16) != workItemAux) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRef);
                                    }
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    resolvedEntity.initializeModule(workItemAlt);
                                }
                            }
                            if (!enterBranchStep11) {
                                if (!skipSectionSeventh) {
                                    shouldJumpFirst = false;
                                }
                            }
                            if (enterBranchStep11 || (!skipSectionSeventh)) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (enterBranchStep12 || (localDataSixth == 6)) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                    if (!enterBranchStep13) {
                                        localDataNext = 0;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                                        queryResultAux = Engine.executeHelperVariant51(workItemAlt, localDataSeventh, localDataNext);
                                        resolvedEntity = queryResultAux;
                                        if (Memory.readInt64(resolvedEntity) == 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (enterBranchStep13 || (!shouldJumpFirst)) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                        if (enterBranchStep14 || ((localDataNext & 1) != 0)) {
                                            enterBranchEighth = false;
                                            Memory.release(localDataAux);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            skipSectionSeventh = false;
                            enterBranchFifth = false;
                            queryResult = WeakRef.clear(entityWeakRef);
                            result = queryResult;
                            if ((localDataExtra & 1) != 0) {
                                queryResultNext = Memory.release(localDataFifth);
                                result = queryResultNext;
                            }
                            workItemSeventh = workItemSeventh + 40;
                        } while (workItemEighth != workItemSeventh);
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                        break;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                    allocatedBufferAlt = Memory.allocate(56);
                    localDataAlt = 0;
                    localDataAux = 0;
                    localDataNext = 0;
                    Memory.writeInt64(allocatedBufferAlt, 0);
                    Memory.writeInt64(allocatedBufferAlt, 8, 0);
                    Memory.writeInt64(allocatedBufferAlt, 48, localDataAux);
                    Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataNext));
                    Memory.writeInt64(allocatedBufferAlt, 16, localDataSeventh);
                    Memory.writeInt64(resolvedEntity, allocatedBufferAlt);
                    workItem = allocatedBufferAlt;
                    workItemNext = Memory.readInt64(Memory.readInt64(workItemAlt));
                    if (workItemNext != 0) {
                        Memory.writeInt64(workItemAlt, workItemNext);
                        workItem = Memory.readInt64(resolvedEntity);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8), workItem);
                    Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
                    shouldJumpFourth = false;
                    if ((localDataNext & 1) == 0) {
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        enterBranchFifth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                    break;
                }
                enterBranchEighth = true; continue;
                break;
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
            }
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    drawModuleBackground() {
        if (!InitialPlantPlacer._cachedRtClass) {
            InitialPlantPlacer._cachedRtClass = RtClass.create("InitialPlantPlacer", LevelModuleProperties.getStaticClass());
            InitialPlantPlacer.registerReflection();
        }
        return InitialPlantPlacer._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InitialPlantPlacer", 48);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPlacementProperties", 40);
        }
    }

}
