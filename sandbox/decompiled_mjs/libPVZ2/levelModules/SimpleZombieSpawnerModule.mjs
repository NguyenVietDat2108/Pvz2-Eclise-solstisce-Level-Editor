/**
 * SimpleZombieSpawnerModule extends LevelModule
 * Hierarchy: SimpleZombieSpawnerModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SimpleZombieSpawnerModule extends LevelModule {
    constructor() {
        super();
        this.nextSpawnTime = null;
        this.nextPlantFoodZombie = null;
        this.remainingZombies = null;
        this.activeStage = null;
        this.chosenZombieTypes = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SimpleZombieSpawnerModule._cachedRtClass) {
            SimpleZombieSpawnerModule._cachedRtClass = RtClass.create("SimpleZombieSpawnerModule", LevelModule.getStaticClass());
            SimpleZombieSpawnerModule.registerReflection();
        }
        return SimpleZombieSpawnerModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SimpleZombieSpawnerModule.ClassDescriptor;
        workItem = this.chosenZombieTypes;
        if (workItem != 0) {
            workItemAlt = this.cachedHandle;
            if (workItemAlt != workItem) {
                workItemNext = workItemAlt;
                do {
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext - 24;
                    workItemAux = Memory.readInt64(workItemExtra - 24);
                    if (Memory.readInt64(workItemNext) != 0) {
                        entityWeakRef = Memory.readInt64(workItemAlt - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemAlt - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemAlt = workItemNext;
                } while (workItemAlt != workItem);
                result = this.chosenZombieTypes;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let workItemExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SimpleZombieSpawnerModule.ClassDescriptor;
        workItem = this.chosenZombieTypes;
        if (workItem != 0) {
            workItemAlt = this.cachedHandle;
            if (workItemAlt != workItem) {
                workItemNext = workItemAlt;
                do {
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext - 24;
                    workItemAux = Memory.readInt64(workItemExtra - 24);
                    if (Memory.readInt64(workItemNext) != 0) {
                        entityWeakRef = Memory.readInt64(workItemAlt - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemAlt - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemAlt = workItemNext;
                } while (workItemAlt != workItem);
                result = this.chosenZombieTypes;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultExtra = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAlt = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, Memory.readBlock128(SimpleZombieSpawnerModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataTenth = SimpleZombieSpawnerModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(SimpleZombieSpawnerModule.staticDescriptorTertiary));
        localDataFifth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataEighth);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataFifth);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(SimpleZombieSpawnerModule.staticDescriptorFourth));
        localDataAlt = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataAlt);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, SimpleZombieSpawnerModule.staticDescriptorFifth));
        localDataSeventh = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataNext = SimpleZombieSpawnerModule.staticDescriptorEntry6;
        result = queryResultAux;
        workItem = Memory.readInt64(queryResultAux, 584);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 584) != Memory.readInt64(result, 592)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 584, (Memory.readInt64(result, 584) + 48));
        } else {
            queryResultExtra = Engine.executeHelperVariant63((result + 576), localDataSeventh);
            result = queryResultExtra;
        }
        return result;
    }

    drawModuleBackground(target) {
        let shouldJumpFirst = false, enterBranchSecond = false;
        let resolvedEntity = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.chosenZombieTypes;
        workItemNext = this.cachedHandle;
        if (result.cachedHandle == result.chosenZombieTypes) {
            return result;
        }
        workItemAlt = 0;
        workItemAux = 24;
        workItemExtra = 12297829382473034411;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            do {
                if (!enterBranchSecond) {
                    if (Memory.readInt64((workItem + (workItemAlt * workItemAux)) + 8) != Memory.readInt64(workItem + (workItemAlt * workItemAux))) {
                        shouldJumpFirst = true;
                        break;
                    }
                }
                enterBranchSecond = false;
                workItemAlt = workItemAlt + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemExtra) > workItemAlt);
            if (!shouldJumpFirst) {
                return result;
            }
            workItemFifth = 0;
            workItemSixth = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItem + (workItemAlt * workItemAux)) + workItemFifth));
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if ((resolvedEntity & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntityNext != 0) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        Engine.executeHelperVariant469(resolvedEntityNext, target);
                    }
                }
                queryResult = WeakRef.clear(entityWeakRef);
                computedMetric = (Memory.readInt64((this.chosenZombieTypes + (workItemAlt * workItemAux)) + 8) - Memory.readInt64(this.chosenZombieTypes + (workItemAlt * workItemAux))) >> 3;
                result = queryResult;
                workItem = this.chosenZombieTypes;
                workItemFifth = workItemFifth + 8;
                workItemSixth = workItemSixth + 1;
            } while (computedMetric > workItemSixth);
            workItemNext = this.cachedHandle;
            enterBranchSecond = true; continue;
            break;
        }
    }

    drawModuleForeground() {
        let queryResultFifth = 0, computedMetricExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, randomRoll = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, allocatedBufferAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, resolvedEntity = 0, computedMetric = 0, typeDirectory = 0, entityWeakRefNext = 0, typeDirectoryNext = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0;
        let computedMetricAlt = 0, localData = 0, computedMetricAux = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0;
        this.nextSpawnTime = Number.MAX_VALUE;
        this.remainingZombies = simd_splat_imm(4294967295);
        localDataAux = 0;
        localDataExtra = 0;
        result = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
        entityWeakRef = this;
        computedMetric = 0;
        typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        entityWeakRefNext = 0;
        typeDirectoryNext = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        workItemExtra = -1;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        enterBranchStep43 = false;
        while (true) {
            if (enterBranchStep43 || (result == 0)) {
                enterBranchStep43 = false;
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt32(allocatedBuffer, 60, (workItemExtra));
                result = allocatedBuffer;
            }
            shouldJumpStep42 = false;
            do {
                shouldJumpFifth = false;
                shouldJumpStep10 = false;
                if (entityWeakRefNext < ((result.gridCol - result.positionZ) >> 3)) {
                    if (result == 0) {
                        allocatedBufferNext = Memory.allocate(64);
                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                        Memory.writeInt64((allocatedBufferNext + 16), 0);
                        Memory.writeInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                        Memory.writeInt64(allocatedBufferNext, 48, 0);
                        Memory.writeUint8(allocatedBufferNext, 56, 0);
                        Memory.writeInt64(allocatedBufferNext, (typeDirectory + 16));
                        Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                        Memory.writeInt32(allocatedBufferNext, 60, (workItemExtra));
                        result = allocatedBufferNext;
                    }
                    resolvedEntity = WeakRef.resolve(result.positionZ + computedMetric);
                    if ((Memory.readUint8(resolvedEntity, 232)) == 0) {
                        shouldJumpFifth = true;
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFifth) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        queryResult = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepFifth(resolvedEntity);
                        if ((queryResult & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpEighth = false;
                        if (!shouldJumpFifth) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                            queryResultNext = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepSixth(resolvedEntity);
                            if ((queryResultNext & 1) == 0) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpSeventh = false;
                            if (!shouldJumpFifth) {
                                if (resolvedEntity == workItemAlt) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    WeakRef.initEmpty(resolvedEntity);
                                    WeakRef.copyAssign(resolvedEntity, entityWeakRefAux);
                                    localDataExtra = localDataExtra + 8;
                                    shouldJumpFifth = true;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                skipSectionStep11 = Boolean(shouldJumpStep10);
                if (!skipSectionStep11) {
                    skipSectionSixth = Boolean(shouldJumpFifth);
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSixth) {
                        localData = typeDirectory + 16;
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSixth) {
                        resolvedEntity = 14757395258967641293;
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSixth) {
                        entityWeakRefNext = entityWeakRef + 40;
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSixth) {
                        typeDirectoryNext = 40;
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSixth) {
                        workItemExtra = 0;
                    }
                }
                shouldJumpStep37 = false;
                shouldJumpStep41 = false;
                do {
                    if (!skipSectionStep11) {
                        if (!skipSectionSixth) {
                            queryResultFifth = Engine.executeHelperVariant64(entityWeakRef);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionSixth) {
                            computedMetricExtra = ((Memory.readInt64(queryResultFifth, 136) - Memory.readInt64(queryResultFifth, 128)) >> 3) * resolvedEntity;
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionSixth) {
                            result = queryResultFifth;
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionSixth) {
                            shouldJumpThird = false;
                        }
                    }
                    enterBranchStep15 = false;
                    enterBranchStep20 = false;
                    shouldJumpStep33 = false;
                    shouldJumpStep36 = false;
                    shouldJumpStep40 = false;
                    while (true) {
                        shouldJumpStep32 = false;
                        shouldJumpStep35 = false;
                        shouldJumpStep39 = false;
                        while (enterBranchStep20 || true) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            shouldJumpStep31 = false;
                            if (enterBranchStep21 || (enterBranchStep15 || (!skipSectionStep11))) {
                                enterBranchStep22 = Boolean(enterBranchStep21);
                                if (!enterBranchStep22) {
                                    enterBranchStep16 = Boolean(enterBranchStep15);
                                }
                                shouldJumpStep30 = false;
                                if (enterBranchStep22 || (enterBranchStep16 || (!skipSectionSixth))) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    if (!enterBranchStep23) {
                                        enterBranchStep17 = Boolean(enterBranchStep16);
                                    }
                                    shouldJumpStep29 = false;
                                    if (enterBranchStep23 || (enterBranchStep17 || (computedMetricExtra > workItemExtra))) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        shouldJumpStep27 = false;
                                        if (!enterBranchStep24) {
                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                            shouldJumpStep26 = false;
                                            if (!enterBranchStep18) {
                                                queryResultAlt = Engine.executeHelperVariant64(entityWeakRef);
                                                localDataNext = 0;
                                                localDataAlt = 0;
                                                entityWeakRefAlt = 0;
                                                workItemAlt = entityWeakRef.prevPositionX;
                                                resolvedEntity = Memory.readInt64(queryResultAlt, 128);
                                                if (workItemAlt < (entityWeakRef.velocityX)) {
                                                    Memory.writeInt64(workItemAlt, 8, 0);
                                                    Memory.writeInt64(workItemAlt, 16, 0);
                                                    Memory.writeInt64(workItemAlt, 0);
                                                    Memory.writeBlock128(workItemAlt, Memory.readBlock128(entityWeakRefAlt));
                                                    Memory.writeInt64(workItemAlt, 16, localDataAlt);
                                                    localDataNext = 0;
                                                    localDataAlt = 0;
                                                    entityWeakRefAlt = 0;
                                                    Memory.writeInt64(entityWeakRef, 48, (entityWeakRef.prevPositionX + 24));
                                                } else {
                                                    SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepEighth(entityWeakRefNext, entityWeakRefAlt);
                                                    if (computedMetric != 0) {
                                                        if (typeDirectory != computedMetric) {
                                                            do {
                                                                WeakRef.clear(typeDirectory - 8);
                                                                typeDirectory = typeDirectory - 8;
                                                            } while (computedMetric != typeDirectory);
                                                            result = entityWeakRefAlt;
                                                        } else {
                                                            result = computedMetric;
                                                        }
                                                        Memory.release(result);
                                                    }
                                                }
                                                workItemAlt = Memory.readInt64(entityWeakRefNext);
                                                computedMetric = resolvedEntity + (workItemExtra * typeDirectoryNext);
                                                typeDirectory = (resolvedEntity + (workItemExtra * typeDirectoryNext)) + 8;
                                                entityWeakRefNext = Memory.readInt64(resolvedEntity + (workItemExtra * typeDirectoryNext));
                                                shouldJumpStep25 = false;
                                                if (Memory.readInt64(computedMetric, 8) == Memory.readInt64(computedMetric)) {
                                                    resolvedEntity = 14757395258967641293;
                                                    typeDirectoryNext = 40;
                                                    workItemExtra = workItemExtra + 1;
                                                    shouldJumpStep25 = true;
                                                }
                                                if (shouldJumpStep25) {
                                                    shouldJumpStep26 = true;
                                                }
                                                if (!shouldJumpStep26) {
                                                    computedMetricAlt = workItemAlt + (workItemExtra * 24);
                                                    computedMetricAux = (workItemAlt + (workItemExtra * 24)) + 16;
                                                    resolvedEntity = 0;
                                                    computedMetricNext = (workItemAlt + (workItemExtra * 24)) + 8;
                                                    shouldJumpSecond = false;
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep29 = true;
                                        }
                                        if (!shouldJumpStep29) {
                                            do {
                                                if (!enterBranchStep24) {
                                                    skipSectionStep19 = Boolean(enterBranchStep18);
                                                    if (!skipSectionStep19) {
                                                        WeakRef.initEmpty(entityWeakRefAux);
                                                    }
                                                    if (!skipSectionStep19) {
                                                        workItem = (((Memory.readUint8(entityWeakRefNext + (resolvedEntity << 5))) & 1) == 0) ? ((Memory.readUint8(entityWeakRefNext + (resolvedEntity << 5))) >> 1) : Memory.readInt64((entityWeakRefNext + (resolvedEntity << 5)) + 8);
                                                    }
                                                    if (!skipSectionStep19) {
                                                        workItemAlt = entityWeakRefNext + (resolvedEntity << 5);
                                                    }
                                                    if (!skipSectionStep19) {
                                                        workItemAux = Memory.readUint8(entityWeakRefNext + (resolvedEntity << 5));
                                                    }
                                                    if (!skipSectionStep19) {
                                                        shouldJumpFirst = false;
                                                    }
                                                    if (!skipSectionStep19) {
                                                        if (workItem == 6) {
                                                            queryResultSixth = Memory.compare(((((workItemAux) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1)), "random", 6);
                                                            if (queryResultSixth == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep19) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                                enterBranchStep20 = false;
                                                if (!skipSectionStep19) {
                                                    entityWeakRefNext = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
                                                }
                                                if (!skipSectionStep19) {
                                                    if (entityWeakRefNext == 0) {
                                                        allocatedBufferAlt = Memory.allocate(64);
                                                        Memory.writeInt64(allocatedBufferAlt, 24, 0);
                                                        Memory.writeInt64(allocatedBufferAlt, 32, 0);
                                                        Memory.writeInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary, allocatedBufferAlt);
                                                        Memory.writeInt64(allocatedBufferAlt, localData);
                                                        Memory.writeInt64((allocatedBufferAlt + 16), 0);
                                                        Memory.writeInt64(allocatedBufferAlt, 8, (allocatedBufferAlt + 16));
                                                        Memory.writeInt64(allocatedBufferAlt, 40, 0);
                                                        Memory.writeInt64(allocatedBufferAlt, 48, 0);
                                                        Memory.writeUint8(allocatedBufferAlt, 56, 0);
                                                        Memory.writeInt32(allocatedBufferAlt, 60, -1);
                                                        entityWeakRefNext = allocatedBufferAlt;
                                                    }
                                                }
                                                if (!skipSectionStep19) {
                                                    queryResultSeventh = Engine.executeHelperVariant57((entityWeakRefNext + 8), (Memory.readInt64(computedMetric) + (resolvedEntity << 5)));
                                                }
                                                if (!skipSectionStep19) {
                                                    typeDirectoryNext = queryResultSeventh;
                                                }
                                                if (!skipSectionStep19) {
                                                    if ((entityWeakRefNext + 16) != typeDirectoryNext) {
                                                        WeakRef.initEmpty(entityWeakRefAlt);
                                                        WeakRef.copyAssign(entityWeakRefAlt, (typeDirectoryNext + 56));
                                                    } else {
                                                        WeakRef.initEmpty(entityWeakRefAlt);
                                                    }
                                                }
                                                if (!skipSectionStep19) {
                                                    WeakRef.assign(entityWeakRefAux, entityWeakRefAlt);
                                                }
                                                if (!skipSectionStep19) {
                                                    WeakRef.clear(entityWeakRefAlt);
                                                }
                                                skipSectionStep19 = false;
                                                enterBranchStep15 = false;
                                                entityWeakRefNext = Memory.readInt64(computedMetricNext);
                                                if (entityWeakRefNext != Memory.readInt64(computedMetricAux)) {
                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                                                    Memory.writeInt64(computedMetricNext, (Memory.readInt64(computedMetricNext) + 8));
                                                } else {
                                                    SimpleZombieSpawnerModule.processEMPeaStepSecondary(computedMetricAlt, entityWeakRefAux);
                                                }
                                                resolvedEntity = resolvedEntity + 1;
                                                entityWeakRefNext = Memory.readInt64(computedMetric);
                                            } while (((Memory.readInt64(typeDirectory) - entityWeakRefNext) >> 5) > resolvedEntity);
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                            shouldJumpStep28 = false;
                                            if (!shouldJumpThird) {
                                                resolvedEntity = 14757395258967641293;
                                                typeDirectoryNext = 40;
                                                workItemExtra = workItemExtra + 1;
                                                shouldJumpStep28 = true;
                                            }
                                            if (shouldJumpStep28) {
                                                shouldJumpStep29 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                                break;
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    skipSectionFourth = Boolean(shouldJumpThird);
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (resolvedEntity != 0) {
                                            if (entityWeakRef != resolvedEntity) {
                                                do {
                                                    WeakRef.clear(entityWeakRef - 8);
                                                    entityWeakRef = entityWeakRef - 8;
                                                } while (resolvedEntity != entityWeakRef);
                                                result = localDataAux;
                                                queryResultAux = Memory.release(result);
                                                return queryResultAux;
                                            }
                                            result = resolvedEntity;
                                            queryResultAux = Memory.release(result);
                                            result = queryResultAux;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        return result;
                                    }
                                }
                            }
                            skipSectionStep11 = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    SimpleZombieSpawnerModule.processEMPeaStepSecondary(localDataAux, entityWeakRefAux);
                                }
                            }
                            skipSectionSixth = false;
                            if (!skipSectionFourth) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                            if (!skipSectionFourth) {
                                result = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
                            }
                            if (!skipSectionFourth) {
                                computedMetric = computedMetric + 8;
                            }
                            if (!skipSectionFourth) {
                                entityWeakRefNext = entityWeakRefNext + 1;
                            }
                            shouldJumpStep38 = false;
                            if (!skipSectionFourth) {
                                if (result == 0) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                                break;
                            }
                            shouldJumpStep34 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep34 = true;
                            }
                            if (shouldJumpStep34) {
                                shouldJumpStep35 = true;
                                break;
                            }
                            skipSectionFourth = false;
                            workItemAlt = localDataAux;
                            workItemAux = localDataExtra;
                            shouldJumpStep14 = false;
                            if (workItemAlt != workItemAux) {
                                entityWeakRefAlt = 0;
                                localDataNext = (((workItemAux - workItemAlt) << 29) >> 32) - 1;
                                queryResultExtra = RandomGenerator.getGlobal();
                                randomRoll = RandomGenerator.nextInt(entityWeakRefAlt, queryResultExtra, entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAux, (localDataAux + ((randomRoll << 32) >> 29)));
                                entityWeakRefNext = localDataAux + (randomRoll << 3);
                                typeDirectoryNext = (localDataAux + (randomRoll << 3)) + 8;
                                workItemFifth = localDataExtra;
                                shouldJumpStep13 = false;
                                stepGuard: {
                                    shouldJumpStep12 = false;
                                    if ((entityWeakRefNext + 8) != workItemFifth) {
                                        do {
                                            WeakRef.assign(entityWeakRefNext, (entityWeakRefNext + 8));
                                            workItemNext = entityWeakRefNext;
                                            entityWeakRefNext = entityWeakRefNext + 8;
                                            workItemExtra = workItemNext + 8;
                                        } while (workItemExtra != workItemFifth);
                                        entityWeakRefNext = workItemExtra;
                                        if (typeDirectoryNext != entityWeakRefNext) break stepGuard;
                                        shouldJumpStep12 = true;
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                                if (!shouldJumpStep14) {
                                    do {
                                        WeakRef.clear(typeDirectoryNext - 8);
                                        typeDirectoryNext = typeDirectoryNext - 8;
                                    } while (entityWeakRefNext != typeDirectoryNext);
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                enterBranchStep15 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                            break;
                        }
                        if (shouldJumpStep35) {
                            shouldJumpStep36 = true;
                            break;
                        }
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                            break;
                        }
                        enterBranchStep20 = true; continue;
                        break;
                    }
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                        break;
                    }
                    if (shouldJumpStep36) {
                        shouldJumpStep37 = true;
                        break;
                    }
                } while (shouldJumpStep33);
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                    break;
                }
            } while (shouldJumpStep37);
            if (shouldJumpStep42) {
                enterBranchStep43 = true;
                continue;
            }
            break;
        }
    }

    onFlagWaveTriggered() {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, computedMetricNext = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        result = this;
        computedMetric = this.nextSpawnTime;
        if (result.nextSpawnTime < Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > computedMetric) {
                queryResult = Engine.executeHelperVariant64(this);
                queryResultNext = this.processSimpleZombieSpawnerModuleStepSeventh();
                result = queryResultNext;
                timeMgr = queryResultNext;
                workItemNext = queryResult;
                workItemAlt = Memory.readInt64(workItemAux, 16);
                if (workItemAlt == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultAlt;
                    workItemAlt = allocatedBuffer;
                }
                this.remainingZombies = this.remainingZombies - 1;
                computedMetricNext = workItemAlt.entityFlags + Memory.readFloat32((Memory.readInt64(workItemNext, 128) + (this.activeStage * 40)) + 28);
                this.nextSpawnTime = computedMetricNext;
                workItem = this.remainingZombies - 1;
                if (workItem == 0) {
                    queryResultAux = this.configureStageEnvironment();
                    result = queryResultAux;
                    workItem = this.remainingZombies;
                }
                if ((workItem) == this.nextPlantFoodZombie) {
                    Engine.executeHelperVariant394(timeMgr, 1);
                    queryResultExtra = Engine.executeHelperVariant64(this);
                    computedMetricAlt = this.nextPlantFoodZombie - (Memory.readInt32((Memory.readInt64(queryResultExtra, 128) + (this.activeStage * 40)) + 32));
                    this.nextPlantFoodZombie = computedMetricAlt;
                    result = queryResultExtra;
                }
            }
        }
        return result;
    }

    onLevelCompleted() {
        let allocatedBuffer = 0;
        let typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant10(5);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        this.nextSpawnTime = typeDirectory.entityFlags + computedMetric;
        let queryResultNext = Engine.executeHelperVariant64(this);
        this.remainingZombies = Memory.readInt32((Memory.readInt64(queryResultNext, 128) + (this.activeStage * 40)) + 24);
        let queryResultAlt = Engine.executeHelperVariant64(this);
        let computedMetricNext = (Memory.readInt32((Memory.readInt64(queryResultNext, 128) + (this.activeStage * 40)) + 24)) - (Memory.readInt32((Memory.readInt64(queryResultAlt, 128) + (this.activeStage * 40)) + 32));
        this.nextPlantFoodZombie = computedMetricNext;
        return queryResultAlt;
    }

    configureStageEnvironment() {
        this.nextSpawnTime = Number.MAX_VALUE;
        return;
    }

    static processBeachStageEventZombieSpawnerStepTertiary(zombie, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(zombie);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 2);
        result = zombie + 48;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(zombie, 72, duration);
        Memory.writeFloat32(zombie, 76, targetX);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(zombie, 76) - zombie.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(zombie, 80, (zombie.maxBaseHealth + healthThreshold));
        return queryResult;
    }

    static getStaticClass() {
        if (!LevelMutatorZombieCountdownFirstWaveSecsModule._cachedRtClass) {
            LevelMutatorZombieCountdownFirstWaveSecsModule._cachedRtClass = RtClass.create("LevelMutatorZombieCountdownFirstWaveSecsModule", LevelModule.getStaticClass());
            LevelMutatorZombieCountdownFirstWaveSecsModule.registerReflection();
        }
        return LevelMutatorZombieCountdownFirstWaveSecsModule._cachedRtClass;
    }

    static processSimpleZombieSpawnerModuleStep() {
        let queryResult = Engine.executeHelperVariant64();
        return Memory.readInt32(queryResult, 124);
    }

    static processSimpleZombieSpawnerModuleStepSecondary(zombie, target, context) {
        let isMatch = 0, targetX = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt64(zombie);
        workItemNext = context;
        workItemAlt = target;
        if (Memory.readInt64(zombie, 8) != workItem) {
            workItemAux = 8;
            workItemExtra = 0;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAux) - 8), target);
                result = isMatch;
                if ((result & 1) != 0) {
                    targetX = ((workItemNext) - (Memory.readInt32((Memory.readInt64(zombie)) + workItemAux))) + (zombie.positionX);
                    Memory.writeInt32(zombie, 24, targetX);
                    Memory.writeInt32((Memory.readInt64(zombie)) + workItemAux, (workItemNext));
                    return result;
                }
                workItem = Memory.readInt64(zombie);
                workItemAux = workItemAux + 16;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < ((Memory.readInt64(zombie, 8) - workItem) >> 4));
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        localData = workItemNext;
        workItemAlt = Memory.readInt64(zombie, 8);
        if (workItemAlt < (Memory.readInt64(zombie, 16))) {
            WeakRef.copyHandle(workItemAlt, entityWeakRef);
            Memory.writeInt32(workItemAlt, 8, localData);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 16));
        } else {
            SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepFourth(zombie, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 24, ((zombie.positionX) + (workItemNext)));
        return queryResult;
    }

    static processSimpleZombieSpawnerModuleStepTertiary(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, queryResultAlt = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        targetX = zombie.positionX;
        if (zombie.positionZ != 0) {
            queryResult = Engine.executeHelperVariant814();
            result = queryResult;
        } else {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            result = randomRoll;
        }
        workItemAlt = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie);
        if (workItemAlt != 0) {
            workItem = 0;
            workItemNext = 0;
            workItemAlt = workItemAlt >> 4;
            do {
                workItemNext = (Memory.readInt32(workItemAux, 8)) + (workItemNext);
                if ((result) < workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAlt = WeakRef.copyAssign(outResult, workItemAux);
                    return queryResultAlt;
                }
                workItem = workItem + 1;
                workItemAux = workItemAux + 16;
            } while (workItem < workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processSimpleZombieSpawnerModuleStepFourth(zombie, target) {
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
            Memory.writeInt32((workItemAlt + (entityWeakRef << 4)) + 8, (Memory.readInt32(target, 8)));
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
                    Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemSixth - 8)));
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

    static processEMPeaStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processShadowPeashooterStepTertiary(zombie, target, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = context;
        computedMetric = duration;
        if (result != 0) {
            return result.handleVirtualGameObjectStepFourth(computedMetricNext);
        }
        return result;
    }

    static processShadowPeashooterStepFourth(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemNext = context;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAlt + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 73, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Zombie.processEntityStepFourth(queryResultAlt, entityWeakRef, (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
        Memory.writeFloat32(localDataNext, (((resolvedEntity) * 76) + 222));
        BoardEntity.setPosition3D(queryResultAlt, computedMetric);
        return queryResultAlt;
    }

    static processJoustGameModuleStepVariant22(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = zombie;
        if ((Memory.readInt32(result, 224)) != 13) {
            workItemFifth = result + 1208;
            workItemSixth = Memory.readInt64(result, 1200);
            do {
                shouldJumpThird = false;
                if (workItemSixth != workItemFifth) {
                    queryResult = (workItemSixth.positionZ).handleVirtualGameObjectStep(target);
                    if ((queryResult & 1) != 0) {
                        return workItemSixth.gridCol;
                    }
                    workItemAux = Memory.readInt64(workItemSixth, 8);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemSixth = workItem;
                        } while (workItemSixth != 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemAux = workItemSixth + 16;
                        workItemExtra = Memory.readInt64(workItemSixth, 16);
                        shouldJumpSecond = false;
                        if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemSixth) {
                            workItemSixth = workItemExtra;
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemSixth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                            shouldJumpThird = true;
                        }
                    }
                }
            } while (shouldJumpThird);
        }
        return 0;
    }

    static processFlyingFireballStepFifth(zombie, target, context) {
        let queryResultNext = 0, computedMetricEighth = 0, computedMetricNinth = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemFifth = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepFifth(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((queryResult & 1) == 0) {
            resolvedEntity = WeakRef.resolve(target);
            workItem = resolvedEntity + 8;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant727("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        workItemNext = Memory.readInt64(zombie, 1040);
        resolvedEntity = WeakRef.resolve(zombie + 984);
        if ((Memory.readUint8(resolvedEntity, 436)) != 0) {
            computedMetricAlt = Memory.readFloat32(workItemNext, 168);
            computedMetricAux = Memory.readFloat32(workItemNext, 172);
        } else {
            Engine.executeHelperVariant212();
            SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant9();
            queryResultNext = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepEighth();
            computedMetricEighth = Memory.readFloat32((Memory.readInt64(workItemNext, 120)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricNinth = Memory.readFloat32((Memory.readInt64(workItemNext, 144)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricAlt = Math.max(computedMetricEighth, 0.0);
            computedMetricAux = Math.max(computedMetricNinth, 0.0);
        }
        resolvedEntity = 0;
        workItemAlt = 436;
        workItemExtra = TimeMgr.ClassDescriptor;
        computedMetricExtra = 0.01;
        computedMetricFifth = 1.0;
        do {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            queryResultAlt = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(zombie, (resolvedEntity), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            computedMetricNext = 0.0;
            if ((queryResultAlt & 1) != 0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemExtra);
                    workItemNext = allocatedBuffer;
                }
                computedMetric = workItemNext.entityFlags - Memory.readFloat32((zombie + (resolvedEntity << 2)) + 412);
                computedMetricSixth = computedMetricSeventh;
                if (computedMetric > 0.0) {
                    computedMetricSixth = elapsedDuration;
                    if (computedMetric >= computedMetricAlt) {
                        computedMetricSixth = computedMetricSeventh;
                        if (computedMetric < computedMetricAux) {
                            computedMetricNext = (computedMetricAux != 0.0) ? computedMetricAux : computedMetric;
                            computedMetricNext = computedMetric / computedMetricNext;
                        }
                    }
                }
            }
            Memory.writeFloat32(zombie + workItemAlt, computedMetricNext);
            workItemFifth = resolvedEntity < 4;
            resolvedEntity = resolvedEntity + 1;
            workItemAlt = workItemAlt + 16;
        } while (workItemFifth);
        let queryResultAux = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant10((zombie + 432), 5, context);
        return queryResultAux;
    }

    static processFlyingFireballStepSixth(zombie, target, context, options) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = SimpleZombieSpawnerModule.processFlyingFireballStepFifth(zombie, entityWeakRef, 0);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultNext = SimpleZombieSpawnerModule.processFlyingFireballStepSeventh(zombie, entityWeakRefNext, queryResult, context, options, workItem);
        WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processFlyingFireballStepSeventh(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(SimpleZombieSpawnerModule.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processShadowPeashooterStepSixth(zombie) {
        let animRig = 0, computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 568);
        if ((Memory.readUint8(workItem, 3)) != 0) {
            animRig = Zombie.getAnimRig(zombie);
            Engine.executeHelperVariant220(animRig, 1);
            workItem = Memory.readInt64(zombie, 568);
        }
        if ((Memory.readUint8(workItem, 45)) == 0) {
            if ((Memory.readUint8(workItem, 47)) == 0) {
                if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
                (zombie + 560).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
                }
                Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
                computedMetric = Engine.executeHelperVariant218(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
                Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
                return computedMetric;
            }
        }
        let animRigNext = Zombie.getAnimRig(zombie);
        Engine.executeHelperVariant221(animRigNext, 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
        computedMetric = Engine.executeHelperVariant218(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
        Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
        return computedMetric;
    }

    static processSimpleZombieSpawnerModuleStepFifth(zombie) {
        let queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0;
        result = zombie;
        computedMetric = zombie.velocityX;
        workItem = zombie + 56;
        if (((result.velocityX) & 1) == 0) {
            if ((computedMetric >> 1) == 0) {
                return 1;
            }
            queryResult = Engine.executeHelperVariant655();
            return Engine.executeHelperVariant436(queryResult, zombie);
        }
        if (result.velocityZ != 0) {
            queryResult = Engine.executeHelperVariant655();
            return Engine.executeHelperVariant436(queryResult, zombie);
        }
        return 1;
    }

    static processSimpleZombieSpawnerModuleStepSixth(zombie) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant66(localDataExtra, (zombie + 176));
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep20 = false;
        shouldJumpStep26 = false;
        stepGuard: {
            shouldJumpStep19 = false;
            shouldJumpStep25 = false;
            stepGuardSecond: {
                shouldJumpFirst = false;
                shouldJumpEighth = false;
                shouldJumpStep18 = false;
                shouldJumpStep24 = false;
                if (workItemSixth != workItemSeventh) {
                    workItemFifth = engine.app;
                    workItemEighth = localDataAlt | 1;
                    workItemNinth = localData | 1;
                    shouldJumpSeventh = false;
                    shouldJumpStep17 = false;
                    shouldJumpStep23 = false;
                    do {
                        localDataAux = 0;
                        localDataAlt = 0;
                        shouldJumpStep22 = false;
                        if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                            localDataAux = Memory.readInt64(workItemSixth, 16);
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSixth));
                        } else {
                            workItemNext = Memory.readInt64(workItemSixth, 8);
                            if (workItemNext >= -16) break stepGuard;
                            workItemAlt = Memory.readInt64(workItemSixth, 16);
                            shouldJumpStep21 = false;
                            if (workItemNext < 23) {
                                localDataAlt = workItemNext << 1;
                                workItemAux = workItemEighth;
                                if (workItemNext != 0) {
                                    shouldJumpStep21 = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                localDataAlt = ((workItemNext + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBuffer;
                                Memory.copy(workItemAux, workItemAlt, workItemNext);
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                            if (!shouldJumpStep22) {
                                Memory.writeUint8(workItemAux + workItemNext, 0);
                            }
                        }
                        if (shouldJumpStep22) {
                            shouldJumpStep23 = true;
                            break;
                        }
                        localDataNext = 0;
                        localData = 0;
                        workItemNext = Memory.readInt64((Memory.readInt64(workItemFifth)) + 2136);
                        shouldJumpStep16 = false;
                        if ((localDataAlt & 1) == 0) {
                            localDataNext = localDataAux;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
                        } else {
                            if (workItemAlt >= -16) break stepGuardSecond;
                            shouldJumpStep15 = false;
                            if (workItemAlt < 23) {
                                localData = workItemAlt << 1;
                                workItemExtra = workItemNinth;
                                if (workItemAlt != 0) {
                                    shouldJumpStep15 = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                workItemExtra = allocatedBufferNext;
                                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                            break;
                        }
                        queryResult = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant14(workItemNext, localData);
                        workItemNext = queryResult;
                        shouldJumpSixth = false;
                        stepGuardFourth: {
                            shouldJumpFifth = false;
                            stepGuardThird: {
                                shouldJumpFourth = false;
                                enterBranchStep14 = false;
                                while (true) {
                                    if (enterBranchStep14 || ((localData & 1) == 0)) {
                                        if (!enterBranchStep14) {
                                            if ((localDataAlt & 1) != 0) break stepGuardThird;
                                        }
                                        enterBranchStep14 = false;
                                        if (((workItemNext) & 1) != 0) break stepGuardFourth;
                                        shouldJumpFourth = true;
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep13 = false;
                                    if (!shouldJumpFifth) {
                                        Memory.release(localDataNext);
                                        if ((localDataAlt & 1) == 0) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        enterBranchStep14 = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.release(localDataAux);
                                if (((workItemNext) & 1) == 0) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                            break;
                        }
                        workItemSixth = workItemSixth + 24;
                    } while (workItemSeventh != workItemSixth);
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                        if (!shouldJumpStep18) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                workItemNext = 1;
                                shouldJumpFirst = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                if (!shouldJumpStep25) {
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        enterBranchStep9 = Boolean(shouldJumpEighth);
                        if (!enterBranchStep9) {
                            enterBranchSecond = Boolean(shouldJumpFirst);
                        }
                        if (!enterBranchStep9) {
                            if (!enterBranchSecond) {
                                workItemNext = 1;
                            }
                        }
                        enterBranchStep10 = false;
                        while (true) {
                            if (enterBranchStep10 || (!enterBranchStep9)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (enterBranchStep11 || (!enterBranchSecond)) {
                                    enterBranchStep12 = Boolean(enterBranchStep11);
                                    if (!enterBranchStep12 && (workItemSixth == 0)) {
                                    } else {
                                        enterBranchStep10 = false;
                                        workItem = localDataFifth;
                                        if (workItem != workItemSixth) {
                                            workItemAlt = workItem;
                                            do {
                                                workItemAlt = workItemAlt - 24;
                                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                    Memory.release(Memory.readInt64(workItem - 8));
                                                }
                                                workItem = workItemAlt;
                                            } while (workItemSixth != workItem);
                                            result = localDataExtra;
                                        } else {
                                            result = workItemSixth;
                                        }
                                        Memory.release(result);
                                    }
                                }
                            }
                            do {
                                if (!enterBranchStep9) {
                                    skipSectionThird = Boolean(enterBranchSecond);
                                    if (!skipSectionThird) {
                                        return workItemNext;
                                    }
                                }
                                if (!skipSectionThird) {
                                    workItemNext = 0;
                                }
                                skipSectionThird = false;
                            } while (workItemSixth == 0);
                            enterBranchStep10 = true; continue;
                            break;
                        }
                    }
                }
            }
            if (shouldJumpStep25) {
                shouldJumpStep26 = true;
            }
            if (!shouldJumpStep26) {
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
                if (!shouldJumpStep20) {
                    RuntimeError.throwLengthError(localData);
                }
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processHamsterZombieSpawnerStepSixth(target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let board = Board.getCurrent();
        let queryResult = SimpleZombieSpawnerModule.getStaticClassVariant4();
        let queryResultNext = SimpleZombieSpawnerModule.processJoustGameModuleStepVariant22(board, queryResult);
        workItem = queryResultNext;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant12(workItem, entityWeakRef, (Memory.readInt32(workItem, 20)), outResult);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        } else {
            queryResultAux = WeakRef.copyHandle(outResult, target);
            result = queryResultAux;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SimpleZombieSpawnerModule", 64);
        }
    }

    processSimpleZombieSpawnerModuleStepSeventh() {
        let queryResultNext = 0;
        let enterBranchFirst = false;
        let allocatedBuffer = 0, board = 0, resolvedEntity = 0, computedMetric = 0;
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefSixth = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        workItem = this.activeStage;
        computedMetricNext = this.chosenZombieTypes + (this.activeStage * 24);
        workItemNext = this;
        entityWeakRef = queryResult;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (Memory.readInt64((workItemNext.chosenZombieTypes + (workItem * 24)) + 8) == Memory.readInt64(workItemNext.chosenZombieTypes + (workItem * 24)))) {
                enterBranchFirst = false;
                SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepTertiary(localData, entityWeakRefExtra);
                workItemNext = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(40);
                    Engine.executeHelperVariant474(allocatedBuffer);
                    workItemNext = Memory.readInt64(resolvedEntityNext, 3328);
                    entityWeakRef = allocatedBuffer;
                }
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                SimpleZombieSpawnerModule.processHamsterZombieSpawnerStepSixth(workItemNext, entityWeakRefNext, entityWeakRefAlt);
                WeakRef.copy(entityWeakRefFifth, entityWeakRefAlt);
                WeakRef.assign(entityWeakRefExtra, entityWeakRefFifth);
                WeakRef.clear(entityWeakRefFifth);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                board = Board.getCurrent();
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
                queryResultNext = SimpleZombieSpawnerModule.processFlyingFireballStepSixth(board, entityWeakRefSixth, -1, 7, -1);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.clear(entityWeakRefExtra);
                workItemNext = queryResultNext;
                if (localDataAlt != 0) {
                    result = localDataNext;
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
                localDataNext = 0;
                if (resolvedEntityNext == 0) return workItemNext;
                if (entityWeakRef == resolvedEntityNext) {
                    result = resolvedEntityNext;
                    Memory.release(result);
                    return workItemNext;
                }
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (resolvedEntityNext != entityWeakRef);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = 40;
            workItemFifth = 24;
            do {
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, (Memory.readInt64(computedMetricNext) + workItemAlt));
                resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                computedMetricAlt = Memory.readInt64((Memory.readInt64(entityWeakRef, 128)) + (workItem * workItemExtra));
                if ((resolvedEntity & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefExtra);
                    if (resolvedEntityNext != 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                        SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepSecondary(localData, entityWeakRefAux, Memory.readInt32((computedMetricAlt + (workItemAlt << 2)) + 24));
                        WeakRef.clear(entityWeakRefAux);
                    }
                }
                WeakRef.clear(entityWeakRefExtra);
                computedMetric = Memory.readInt64((this.chosenZombieTypes + (this.activeStage * workItemFifth)) + 8) - Memory.readInt64(this.chosenZombieTypes + (this.activeStage * workItemFifth));
                workItem = this.activeStage;
                computedMetricNext = this.chosenZombieTypes + (this.activeStage * workItemFifth);
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
            } while ((computedMetric >> 3) > workItemAux);
            enterBranchFirst = true; continue;
            break;
        }
    }

    static processSimpleZombieSpawnerModuleStepEighth(zombie, target) {
        let allocatedBuffer = 0, workItemSixth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        entityWeakRef = zombie;
        workItemAux = target;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemExtra = 768614336404564650;
        if (computedMetric <= workItemExtra) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemExtra = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemExtra == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemExtra * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                workItem = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + workItem) - 16, 0);
                    Memory.writeInt64((computedMetric + workItem) - 8, 0);
                    Memory.writeInt64((computedMetric + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetric + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 24;
                } while (workItemAlt != workItem);
                computedMetric = computedMetric + workItem;
                workItemAux = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemAux) {
                workItemExtra = computedMetricAux;
                do {
                    workItemSixth = workItemExtra;
                    workItemExtra = workItemExtra - 24;
                    workItemFifth = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemExtra) != 0) {
                        entityWeakRef = Memory.readInt64(computedMetricAux - 16);
                        if (entityWeakRef != workItemFifth) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemFifth != entityWeakRef);
                            result = Memory.readInt64(workItemExtra);
                        } else {
                            result = workItemFifth;
                        }
                        Memory.writeInt64(computedMetricAux - 16, workItemFifth);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    computedMetricAux = workItemExtra;
                } while (computedMetricAux != workItemAux);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCrazyOlafTestStepVariant9(zombie) {
        let queryResult = StageModuleProperties.processStageModulePropertiesStep(zombie + 72);
        return (zombie + 80) != queryResult;
    }

    static getStaticClassVariant2() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", LevelModule.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static processShadowPeashooterStepVariant16(zombie) {
        WeakRef.copyAssign(zombie + 352);
        return zombie.onConditionRemoved();
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3400, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("PennyPerk", rtClassAlt, PennyPerk.createInstance);
                PennyPerk.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3400);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PennyPerkTrafficJam", workItem, PennyPerkTrafficJam.createInstance);
            PennyPerkTrafficJam.registerReflection();
            result = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
        }
        return result;
    }

    static processSimpleZombieSpawnerModuleStepVariant9(zombie) {
        let result = 0;
        result = zombie;
        if ((result.positionZ) != 0) {
            return result.entityFlags;
        }
        return 0;
    }

    static processSimpleZombieSpawnerModuleStepVariant10(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0;
        let workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = SimpleZombieSpawnerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = zombie;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            queryResultNext = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStep(workItemNext);
            if (queryResultNext >= 1) {
                queryResultAlt = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStep(workItemNext);
                workItem = queryResultAlt;
            }
        }
        let queryResultAux = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant11();
        if (queryResultAux != 0) {
            queryResultExtra = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant9();
            workItem = queryResultExtra + (workItem);
        }
        return workItem;
    }

    static processSimpleZombieSpawnerModuleStepVariant11() {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(SimpleZombieSpawnerModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 118, localData);
        do {
            queryResultAlt = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultAlt & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResult = SimpleZombieSpawnerModule.getStaticClassVariant3();
                isMatch = resolvedEntity.isInstanceOf(queryResult);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        queryResultNext = SimpleZombieSpawnerModule.getStaticClassVariant3();
                        isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.executeHelperVariant741(localData);
                    return resolvedEntity;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.executeHelperVariant741(localData);
        return resolvedEntity;
        if (resolvedEntity != 0) {
            queryResultNext = SimpleZombieSpawnerModule.getStaticClassVariant3();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant741(localData);
        return resolvedEntity;
    }

    static getStaticClassVariant4() {
        if (!LevelDifficultyScalingSubsystem._cachedRtClass) {
            LevelDifficultyScalingSubsystem._cachedRtClass = RtClass.create("LevelDifficultyScalingSubsystem", LevelModule.getStaticClass());
            LevelDifficultyScalingSubsystem.registerReflection();
        }
        return LevelDifficultyScalingSubsystem._cachedRtClass;
    }

    static processSimpleZombieSpawnerModuleStepVariant12(zombie, target, context, outResult) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let resolvedEntity = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, resolvedEntityNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        workItem = outResult;
        computedMetric = zombie.gridCol;
        workItemNext = ThreadRuntime.getThreadLocalStorage();
        workItemAlt = target;
        entityWeakRef = context;
        if (computedMetric != 0) {
            workItem = Memory.readInt64(computedMetric, 160) - Memory.readInt64(computedMetric, 152);
            if ((workItem >> 5) >= 1) {
                workItemNext = (workItem << 27) >> 32;
                do {
                    workItem = Memory.readInt64(computedMetric, 152);
                    workItemSeventh = workItemNext - 1;
                    if ((Memory.readInt32(workItem + (workItemSeventh << 5))) <= (entityWeakRef)) {
                        workItemAux = Memory.readInt64((workItem + (workItemSeventh << 5)) + 8);
                        workItemSixth = Memory.readInt64((workItem + (workItemSeventh << 5)) + 16);
                        if (workItemAux != workItemSixth) {
                            do {
                                isMatch = WeakRef.areEqual(workItemAlt, workItemAux);
                                if ((isMatch & 1) != 0) {
                                    workItem = Memory.readInt64(workItemAux, 8);
                                    computedMetric = Memory.readInt64(workItemAux, 16);
                                    if (workItem != computedMetric) {
                                        queryResult = Engine.executeHelperVariant702(0, (((computedMetric - workItem) >> 3) - 1));
                                        resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemAux, 8) + (queryResult << 3));
                                        workItemExtra = queryResult;
                                        workItemFifth = Memory.readInt64(workItemAux, 8) + (queryResult << 3);
                                        if ((resolvedEntity & 1) != 0) {
                                            resolvedEntityNext = WeakRef.resolve(workItemFifth);
                                            if (resolvedEntityNext != 0) {
                                                WeakRef.initEmpty(entityWeakRef);
                                                queryResultNext = WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAux, 8) + (workItemExtra << 3)));
                                                result = queryResultNext;
                                                workItem = Memory.readInt64(localData, 40);
                                                return result;
                                            }
                                        }
                                    }
                                }
                                workItemAux = workItemAux + 32;
                            } while (workItemSixth != workItemAux);
                        }
                    }
                    shouldJumpFirst = false;
                    if (workItemNext >= 2) {
                        computedMetric = zombie.gridCol;
                        workItemNext = workItemSeventh;
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
            }
            queryResultAlt = WeakRef.copyHandle(localDataNext, workItemAlt);
            result = queryResultAlt;
            workItem = Memory.readInt64(localData, 40);
            return result;
        }
        let queryResultAux = WeakRef.copyHandle(workItem, target);
        result = queryResultAux;
        workItem = workItemNext.gridCol;
        return result;
    }

    static processSimpleZombieSpawnerModuleStepVariant13(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItem = 0;
        let result = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemAlt = 0, workItemAux = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        result = zombie;
        workItemNext = target;
        shouldJumpEighth = false;
        stepGuardSecond: {
            stepGuard: {
                if (workItemNext != -1) {
                    if (((workItemNext) & BitUtils.bitMask(28)) != 0) break stepGuard;
                    computedMetric = Memory.readInt32((Memory.readInt64(result, 120) + (workItemNext * 200)) + 24);
                    computedMetricExtra = Memory.readInt64(result, 120);
                    computedMetricFifth = computedMetric - 1;
                    if (computedMetricFifth >= 3) break stepGuardSecond;
                    return (6 >> (((computedMetricFifth) & 7) & 31)) & 1;
                }
                return 0;
            }
            computedMetricNext = (Memory.readInt32((result.positionZ) + 60)) * ((workItemNext) & 268435455);
            computedMetricAlt = (result.positionZ + Memory.readInt32((result.positionZ) + 56)) + computedMetricNext;
            computedMetricExtra = computedMetricAlt;
            computedMetricFifth = Memory.readInt32(computedMetricAlt, 1152);
            shouldJumpSeventh = false;
            if ((Memory.readInt32(computedMetricExtra, 1152)) != 0) {
                workItemAlt = 0;
                workItemAux = 200;
                do {
                    computedMetricSixth = computedMetricExtra + (workItemAlt << 4);
                    computedMetricSeventh = Memory.readInt32((computedMetricExtra + (workItemAlt << 4)) + 132);
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(computedMetricSixth, 132)) != 0) {
                        if ((computedMetricSeventh) != (Memory.readInt32((Memory.readInt64((Memory.readInt64(result, 8)) + 1992)) + 480))) {
                            shouldJumpFirst = true;
                        }
                    }
                    enterBranchFourth = Boolean(shouldJumpFirst);
                    shouldJumpSixth = false;
                    if (!enterBranchFourth) {
                        computedMetricSixth = Memory.readInt32(computedMetricSixth, 136);
                        shouldJumpSecond = false;
                        if (computedMetricSixth != 0) {
                            if ((computedMetricSixth) != (Memory.readInt32((Memory.readInt64((Memory.readInt64(result, 8)) + 1992)) + 484))) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            computedMetricAux = Memory.readInt32((Memory.readInt64(result, 120) + (Memory.readInt32((computedMetricExtra + (workItemAlt << 4)) + 128) * workItemAux)) + 24);
                            computedMetricSixth = Memory.readInt64(result, 120);
                            computedMetricSeventh = Memory.readInt32((computedMetricExtra + (workItemAlt << 4)) + 128);
                            workItemExtra = computedMetricAux;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpSeventh) {
                        enterBranchFifth = false;
                        shouldJumpStep10 = false;
                        while (true) {
                            shouldJumpStep9 = false;
                            if (enterBranchFifth || (enterBranchFourth || ((workItemExtra - 2) < 2))) {
                                enterBranchFifth = false;
                                workItemAlt = workItemAlt + 1;
                                if (workItemAlt < computedMetricFifth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    return 1;
                                }
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                                break;
                            }
                            if ((workItemExtra) == 1) {
                                return 0;
                            }
                            workItem = computedMetricSixth;
                            computedMetricSixth = Memory.readInt32((Memory.readInt64((computedMetricSixth + (computedMetricSeventh * workItemAux)) + 56)) + 28);
                            computedMetricSeventh = Memory.readInt64((workItem + (computedMetricSeventh * workItemAux)) + 56);
                            if (computedMetricSixth == 0) {
                                return 0;
                            }
                            computedMetricSeventh = computedMetricSeventh.prevPositionX;
                            workItemExtra = 0;
                            shouldJumpThird = false;
                            do {
                                if (Memory.readInt64(computedMetricSeventh + (workItemExtra << 3)) == 0) {
                                    shouldJumpThird = true;
                                    break;
                                }
                                workItemExtra = (workItemExtra) + 1;
                            } while (workItemExtra < computedMetricSixth);
                            if (shouldJumpThird) {
                                enterBranchFifth = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            return 0;
                        }
                    }
                } while (shouldJumpStep11);
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                return 1;
            }
        }
        let workItemFifth = computedMetricExtra;
        computedMetricExtra = Memory.readInt32((Memory.readInt64((computedMetricExtra + ((workItemNext) * 200)) + 56)) + 28);
        computedMetricFifth = Memory.readInt64((workItemFifth + ((workItemNext) * 200)) + 56);
        if (computedMetricExtra != 0) {
            computedMetricFifth = computedMetricFifth.prevPositionX;
            workItemAlt = 0;
            do {
                if (Memory.readInt64(computedMetricFifth + (workItemAlt << 3)) == 0) {
                    return 1;
                }
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < computedMetricExtra);
            return 0;
        }
        return 0;
    }

    static processSimpleZombieSpawnerModuleStepVariant14(zombie, target) {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant15((zombie + 96), ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
        result = queryResult;
        if (result != 0) {
        } else {
            queryResultNext = SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant15((zombie + 80), ((((Memory.readUint8(target)) & 1) == 0) ? (target + 1) : Memory.readInt64(target, 16)));
            result = queryResultNext;
            if (result != 0) {
            } else {
            }
        }
        return SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant13(zombie);
    }

    static processSimpleZombieSpawnerModuleStepVariant15(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItemAlt = target;
        if ((Memory.readInt32(result, 8)) != 0) {
            workItemExtra = Memory.readInt64(result);
            if (workItemExtra != 0) {
                workItemAux = workItemExtra;
                do {
                    queryResult = NativeRuntime.toupper(Memory.readUint8(workItemAlt));
                    result = queryResult;
                    workItem = queryResult & 255;
                    do {
                        workItemNext = Memory.readInt32(workItemAux);
                        shouldJumpSecond = false;
                        if ((workItemNext & 255) != result) {
                            if (workItem < workItemNext) {
                                return 0;
                            }
                            workItemNext = workItemNext >> 8;
                            shouldJumpFirst = false;
                            if (workItemNext != 0) {
                                workItemAux = workItemExtra + (workItemNext << 2);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                return 0;
                            }
                        }
                    } while (shouldJumpSecond);
                    workItemAux = workItemAux + 4;
                    shouldJumpThird = false;
                    if (((workItemNext) & 255) != 0) {
                        workItemAlt = workItemAlt + 1;
                        shouldJumpThird = true;
                    }
                } while (shouldJumpThird);
                return workItemAux;
            }
        }
        return 0;
    }

}
