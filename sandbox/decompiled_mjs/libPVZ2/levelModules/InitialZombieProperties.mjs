/**
 * InitialZombieProperties extends LevelModuleProperties
 * Hierarchy: InitialZombieProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InitialZombieProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.InitialZombiePlacements = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!InitialZombieProperties._cachedRtClass) {
            InitialZombieProperties._cachedRtClass = RtClass.create("InitialZombieProperties", LevelModuleProperties.getStaticClass());
            InitialZombieProperties.registerReflection();
        }
        return InitialZombieProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = InitialZombieProperties.ClassDescriptor;
        workItemNext = this.InitialZombiePlacements;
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
                result = this.InitialZombiePlacements;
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
        this.classDescriptor = InitialZombieProperties.ClassDescriptor;
        workItemNext = this.InitialZombiePlacements;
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
                result = this.InitialZombiePlacements;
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
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResult = 0, queryResultNext = 0, allocatedBufferExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, typeDirectory = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = this;
        workItemFifth = this.InitialZombiePlacements;
        workItemSixth = this.cachedHandle;
        shouldJumpStep31 = false;
        shouldJumpStep50 = false;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchStep20 = false;
            shouldJumpStep30 = false;
            enterBranchStep33 = false;
            shouldJumpStep49 = false;
            while (true) {
                shouldJumpStep48 = false;
                while (enterBranchStep33 || true) {
                    enterBranchStep34 = Boolean(enterBranchStep33);
                    if (!enterBranchStep34) {
                        shouldJumpStep29 = false;
                    }
                    shouldJumpStep47 = false;
                    if (enterBranchStep34 || (enterBranchStep20 || (result.InitialZombiePlacements != result.cachedHandle))) {
                        enterBranchStep35 = Boolean(enterBranchStep34);
                        if (!enterBranchStep35) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            if (!enterBranchStep21) {
                                typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                                workItemExtra = -1;
                                workItemEighth = localDataSeventh + 24;
                                shouldJumpSecond = false;
                            }
                            shouldJumpStep28 = false;
                        }
                        shouldJumpStep46 = false;
                        do {
                            enterBranchStep36 = Boolean(enterBranchStep35);
                            if (!enterBranchStep36) {
                                enterBranchStep22 = Boolean(enterBranchStep21);
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    localDataEighth = 0;
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    localDataSeventh = 0;
                                }
                            }
                            shouldJumpStep45 = false;
                            if (!enterBranchStep36) {
                                shouldJumpStep44 = false;
                                if (!enterBranchStep22) {
                                    shouldJumpStep43 = false;
                                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                                        localDataEighth = Memory.readInt64(workItemFifth, 16);
                                        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(workItemFifth));
                                    } else {
                                        resolvedEntity = Memory.readInt64(workItemFifth, 8);
                                        if (resolvedEntity >= -16) break stepGuard;
                                        workItemAlt = Memory.readInt64(workItemFifth, 16);
                                        shouldJumpStep42 = false;
                                        if (resolvedEntity < 23) {
                                            localDataSeventh = resolvedEntity << 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep42 = true;
                                            }
                                        } else {
                                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            workItemAux = allocatedBuffer;
                                            workItemExtra = -1;
                                            Memory.copy(workItemAux, workItemAlt, resolvedEntity);
                                        }
                                        if (shouldJumpStep42) {
                                            shouldJumpStep43 = true;
                                        }
                                        if (!shouldJumpStep43) {
                                            Memory.writeUint8(workItemAux + resolvedEntity, 0);
                                        }
                                    }
                                    if (shouldJumpStep43) {
                                        shouldJumpStep44 = true;
                                    }
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                }
                            }
                            if (shouldJumpStep45) {
                                shouldJumpStep46 = true;
                                break;
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    Memory.writeInt32(workItemEighth, 8, (workItemFifth.positionZ));
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    Memory.writeInt64(workItemEighth, workItemFifth.positionX);
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    resolvedEntity = Memory.readInt64(workItemSeventh, 1568);
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    if (resolvedEntity == 0) {
                                        allocatedBufferNext = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                                        Memory.writeInt64(workItemSeventh, 1568, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, typeDirectory);
                                        Memory.writeInt64((allocatedBufferNext + 16), 0);
                                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                                        Memory.writeInt64(allocatedBufferNext, 48, 0);
                                        Memory.writeUint8(allocatedBufferNext, 56, 0);
                                        Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                        Memory.writeInt32(allocatedBufferNext, 60, (workItemExtra));
                                        resolvedEntity = allocatedBufferNext;
                                    }
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    queryResultAlt = Engine.executeHelperVariant57((resolvedEntity + 8), localDataSeventh);
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    workItemAlt = queryResultAlt;
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    if ((resolvedEntity + 16) != workItemAlt) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRef);
                                    }
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    Engine.executeHelperVariant469(resolvedEntity, target);
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    workItem = localDataNinth;
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    shouldJumpFirst = false;
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    shouldJumpFifth = false;
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    shouldJumpStep9 = false;
                                }
                            }
                            if (!enterBranchStep36) {
                                if (!enterBranchStep22) {
                                    shouldJumpStep14 = false;
                                }
                            }
                            if (!enterBranchStep36) {
                                shouldJumpStep27 = false;
                            }
                            if (enterBranchStep36 || (enterBranchStep22 || (workItem != 31))) {
                                enterBranchStep37 = Boolean(enterBranchStep36);
                                if (!enterBranchStep37) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    shouldJumpStep26 = false;
                                    if (!enterBranchStep23) {
                                        shouldJumpFourth = false;
                                        shouldJumpStep18 = false;
                                        if ((workItem) != 34) {
                                            if ((workItem) == 60) {
                                                shouldJumpStep18 = true;
                                            }
                                            if (!shouldJumpStep18) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                        if (shouldJumpStep18) {
                                            shouldJumpStep26 = true;
                                        }
                                        if (!shouldJumpStep26) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                            shouldJumpEighth = false;
                                            shouldJumpStep13 = false;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (enterBranchStep37 || (!shouldJumpStep27)) {
                                    enterBranchStep38 = Boolean(enterBranchStep37);
                                    if (enterBranchStep38 || (enterBranchStep23 || (!shouldJumpFifth))) {
                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                        if (!enterBranchStep39) {
                                            enterBranchStep24 = Boolean(enterBranchStep23);
                                            if (!enterBranchStep24) {
                                                localDataAux = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                                queryResultAux = Engine.executeHelperVariant51(target, localDataSixth, localDataAux);
                                                resolvedEntity = queryResultAux;
                                                if (Memory.readInt64(resolvedEntity) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpSeventh = false;
                                                shouldJumpStep12 = false;
                                            }
                                        }
                                        if (enterBranchStep39 || (enterBranchStep24 || (!shouldJumpFirst))) {
                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                            if (!enterBranchStep40) {
                                                skipSectionStep25 = Boolean(enterBranchStep24);
                                            }
                                            if (enterBranchStep40 || (!skipSectionStep25)) {
                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                if (enterBranchStep41 || ((localDataAux & 1) != 0)) {
                                                    enterBranchStep33 = false;
                                                    Memory.release(localDataFifth);
                                                }
                                            }
                                            skipSectionStep25 = false;
                                            enterBranchStep20 = false;
                                            localDataAux = 0;
                                            localDataExtra = 0;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
                                            queryResultExtra = Engine.executeHelperVariant51(target, localDataSixth, localDataAux);
                                            resolvedEntity = queryResultExtra;
                                            if (Memory.readInt64(resolvedEntity) != 0) {
                                                shouldJumpSeventh = true;
                                            }
                                            shouldJumpStep11 = false;
                                            if (!shouldJumpSeventh) {
                                                allocatedBufferAlt = Memory.allocate(56);
                                                workItem = allocatedBufferAlt;
                                                shouldJumpStep11 = true;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                        }
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                                break;
                            }
                            enterBranchStep15 = Boolean(shouldJumpStep14);
                            if (!enterBranchStep15) {
                                skipSectionStep10 = Boolean(shouldJumpStep9);
                                if (!skipSectionStep10) {
                                    skipSectionSixth = Boolean(shouldJumpFifth);
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                            break;
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        localDataAux = 0;
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        localDataExtra = 0;
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        localDataFifth = 0;
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataNext));
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        queryResultFifth = Engine.executeHelperVariant51(target, localDataSixth, localDataAux);
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSixth) {
                                        resolvedEntity = queryResultFifth;
                                    }
                                }
                            }
                            if (enterBranchStep15 || (!skipSectionStep10)) {
                                enterBranchStep16 = Boolean(enterBranchStep15);
                                if (enterBranchStep16 || (!skipSectionSixth)) {
                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                    if (enterBranchStep17 || (Memory.readInt64(resolvedEntity) == 0)) {
                                        if (!enterBranchStep17) {
                                            allocatedBufferAux = Memory.allocate(56);
                                            workItem = allocatedBufferAux;
                                        }
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAux = 0;
                                        Memory.writeInt64(workItem, 0);
                                        Memory.writeInt64(workItem, 8, 0);
                                        Memory.writeInt64(workItem, 48, localDataFifth);
                                        Memory.writeBlock128(workItem + 32, Memory.readBlock128(localDataAux));
                                        Memory.writeInt64(workItem, 16, localDataSixth);
                                        Memory.writeInt64(resolvedEntity, workItem);
                                        workItemNext = Memory.readInt64(Memory.readInt64(target));
                                        if (workItemNext != 0) {
                                            Memory.writeInt64(target, workItemNext);
                                            workItem = Memory.readInt64(resolvedEntity);
                                        }
                                        Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
                                        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                                    }
                                }
                            }
                            skipSectionStep10 = false;
                            skipSectionSixth = false;
                            queryResult = WeakRef.clear(entityWeakRef);
                            result = queryResult;
                            if ((localDataSeventh & 1) != 0) {
                                queryResultNext = Memory.release(localDataEighth);
                                result = queryResultNext;
                            }
                            workItemFifth = workItemFifth + 40;
                        } while (workItemSixth != workItemFifth);
                        if (shouldJumpStep46) {
                            shouldJumpStep47 = true;
                        }
                        if (!shouldJumpStep47) {
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                            }
                            if (!shouldJumpStep29) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep47) {
                        shouldJumpStep48 = true;
                        break;
                    }
                    if (shouldJumpStep29) {
                        shouldJumpStep30 = true;
                        break;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                    allocatedBufferExtra = Memory.allocate(56);
                    localDataExtra = 0;
                    localDataFifth = 0;
                    localDataAux = 0;
                    Memory.writeInt64(allocatedBufferExtra, 0);
                    Memory.writeInt64(allocatedBufferExtra, 8, 0);
                    Memory.writeInt64(allocatedBufferExtra, 48, localDataFifth);
                    Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(localDataAux));
                    Memory.writeInt64(allocatedBufferExtra, 16, localDataSixth);
                    Memory.writeInt64(resolvedEntity, allocatedBufferExtra);
                    workItem = allocatedBufferExtra;
                    workItemNext = Memory.readInt64(Memory.readInt64(target));
                    if (workItemNext != 0) {
                        Memory.writeInt64(target, workItemNext);
                        workItem = Memory.readInt64(resolvedEntity);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    shouldJumpStep19 = false;
                    if ((localDataAux & 1) == 0) {
                        shouldJumpStep19 = true;
                    }
                    if (shouldJumpStep19) {
                        enterBranchStep20 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep48) {
                    shouldJumpStep49 = true;
                    break;
                }
                if (shouldJumpStep30) {
                    shouldJumpStep31 = true;
                }
                shouldJumpStep32 = false;
                if (!shouldJumpStep31) {
                    shouldJumpStep32 = true;
                }
                if (shouldJumpStep32) {
                    enterBranchStep33 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep49) {
                shouldJumpStep50 = true;
            }
        }
        RuntimeError.throwLengthError(localDataSeventh);
    }

    drawModuleBackground() {
        if (!InitialZombiePlacer._cachedRtClass) {
            InitialZombiePlacer._cachedRtClass = RtClass.create("InitialZombiePlacer", LevelModuleProperties.getStaticClass());
            InitialZombiePlacer.registerReflection();
        }
        return InitialZombiePlacer._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InitialZombiePlacer", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePlacementProperties", 40);
        }
    }

}
