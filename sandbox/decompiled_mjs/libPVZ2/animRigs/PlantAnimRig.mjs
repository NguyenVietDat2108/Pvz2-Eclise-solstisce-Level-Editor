/**
 * PlantAnimRig extends PopAnimRig
 * Hierarchy: PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig extends PopAnimRig {
    constructor() {
        super();
        this.state = null;
        this.stateAnimsCompleted = null;
        this.plantFoodPlayCount = null;
        this.currentDamageStateIndex = null;
        this.onPlantFoodMainStarted = null;
        this.onPlantFoodMainLooped = null;
        this.onPlantFoodMainEnded = null;
        this.customizableLayers = [];
        this.props = null;
        this.tier = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.stateCounter = 0;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.stateCounterSecondary = 0;
        this.cachedHandleSlot13 = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleSlot14 = null;
        this.cachedHandleSlot15 = null;
        this.cachedHandleSlot16 = null;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleSlot17 = null;
        this.cachedHandleSlot18 = null;
        this.isStateFlagActiveFifth = false;
        this.isStateFlagActiveSixth = false;
        this.cachedHandleSlot19 = null;
        this.cachedHandleSlot20 = null;
        this.cachedHandleSlot21 = null;
        this.cachedHandleSlot22 = null;
        this.cachedHandleSlot23 = null;
        this.cachedHandleSlot24 = null;
        this.isStateFlagActiveSeventh = false;
        this.isStateFlagActiveEighth = false;
        this.cachedHandleSlot25 = null;
        this.cachedHandleSlot26 = null;
        this.cachedHandleSlot27 = null;
        this.isStateFlagActiveSlot9 = false;
        this.cachedHandleSlot28 = null;
        this.cachedHandleSlot29 = null;
        this.isStateFlagActiveSlot10 = false;
        this.cachedHandleSlot30 = null;
    }

    getRtClass() {
        if (!PlantAnimRig._cachedRtClass) {
            PlantAnimRig._cachedRtClass = RtClass.create("PlantAnimRig", PopAnimRig.getStaticClass());
            PlantAnimRig.registerReflection();
        }
        return PlantAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PlantAnimRig.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig.ClassDescriptor + 576;
        this.processAnimRigStepFourth();
        WeakRef.clear(this.props);
        workItemNext = this.customizableLayers;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandleSlot30;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    Engine.executeHelperVariant48((workItemAux - 24), Memory.readInt64(workItemAux - 16));
                    workItemAlt = workItemAlt - 48;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAux - 32));
                    }
                    workItemAux = workItemAlt;
                } while (workItemNext != workItemAux);
                result = this.customizableLayers;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot30 = workItemNext;
            Memory.release(result);
        }
        if ((this.isStateFlagActiveEighth & 1) != 0) {
            Memory.release(this.cachedHandleSlot26);
        }
        WeakRef.clear(this.onPlantFoodMainEnded);
        if ((this.isStateFlagActiveSixth & 1) != 0) {
            Memory.release(this.cachedHandleSlot20);
        }
        WeakRef.clear(this.onPlantFoodMainLooped);
        if ((this.isStateFlagActiveTertiary & 1) != 0) {
            Memory.release(this.cachedHandleSlot15);
        }
        WeakRef.clear(this.onPlantFoodMainStarted);
        if (this.isStateFlagActive != 0) {
            result = this.cachedHandleTertiary;
            if (result != 0) {
                Memory.release(result);
            }
        }
        this.cachedHandleTertiary = 0;
        workItemNext = this.cachedHandle;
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
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getOwnerEntity(target) {
        let audioMgr = 0;
        if (this.isStateFlagActiveSecondary != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            return Engine.executeHelperVariant321(audioMgr, target, this, 0.0);
        }
        return super.getOwnerEntity(target);
    }

    setupVisualLayers() {
        if (this.state != 0) {
            Memory.writeInt64(this.state, 0);
        }
        this.cachedHandleSeventh = 0;
        this.cachedHandleSixth = 0;
        this.stateCounter = 0;
        this.cachedHandleFifth = 0;
        this.cachedHandleSlot12 = 0;
        this.cachedHandleSlot11 = 0;
        this.stateCounterSecondary = 0;
        this.plantFoodPlayCount = 0.0;
        this.cachedHandleSlot10 = 0;
        super.setupVisualLayers();
        return this.processSeasonalCostumes();
    }

    onLayerStateChanged() {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, iterEndNext = 0;
        let workItem = 0, workItemNext = 0, iterEnd = 0, workItemAlt = 0;
        this.stateAnimsCompleted = this.stateAnimsCompleted + 1;
        workItem = this.state;
        workItemNext = this.state - 3;
        stepGuard: {
            if ((workItem - 3) <= 9) {
                workItemAlt = this.state;
                computedMetric = Memory.readInt32(PlantAnimRig.staticDescriptorPrimary + (workItemNext << 2)) + PlantAnimRig.staticDescriptorPrimary;
                if (!(computedMetric == 0)) {
                    if (computedMetric == 1) break stepGuard;
                    if ((computedMetric == 2) || (computedMetric == 5) || (computedMetric == 8)) {
                        if ((workItem) <= 13) {
                        workItem = Memory.readInt64(this.classDescriptor + 264);
                        FunctionPointer.invoke(workItem)(this);
                        }
                        return super.onLayerStateChanged();
                    }
                    if (computedMetric == 3) {
                        workItem = Memory.readInt64(this.classDescriptor + 312);
                        FunctionPointer.invoke(workItem)(this);
                        return super.onLayerStateChanged();
                    }
                    if (computedMetric == 4) {
                        workItem = Memory.readInt64(this.classDescriptor + 320);
                        FunctionPointer.invoke(workItem)(this);
                        return super.onLayerStateChanged();
                    }
                    if (computedMetric == 6) {
                        workItem = Memory.readInt64(this.classDescriptor + 336);
                        FunctionPointer.invoke(workItem)(this);
                        return super.onLayerStateChanged();
                    }
                    if (computedMetric == 7) return super.onLayerStateChanged();
                    if (computedMetric == 9) {
                        workItem = Memory.readInt64(this.classDescriptor + 360);
                        FunctionPointer.invoke(workItem)(this);
                        return super.onLayerStateChanged();
                    }
                    if ((workItem) <= 13) {
                    workItem = Memory.readInt64(this.classDescriptor + 264);
                    FunctionPointer.invoke(workItem)(this);
                    }
                    return super.onLayerStateChanged();
                }
                queryResult = PlantAnimRig.processFishHookProjectileStep(this.onPlantFoodMainLooped);
                iterEnd = this.onPlantFoodMainLooped;
                if (queryResult != 0) {
                    Engine.executeHelperVariant49(iterEnd);
                    FunctionPointer.invoke(this.cachedHandleSlot24)(this.cachedHandleSlot21);
                }
                queryResultNext = this.startPlantFoodLoop();
                if ((queryResultNext & 1) == 0) return super.onLayerStateChanged();
                queryResultAlt = PlantAnimRig.processFishHookProjectileStep(this.onPlantFoodMainStarted);
                iterEnd = this.onPlantFoodMainStarted;
                if (queryResultAlt != 0) {
                    Engine.executeHelperVariant49(iterEnd);
                    FunctionPointer.invoke(this.cachedHandleSlot18)(this.cachedHandleSlot16);
                }
                if ((Memory.readInt32(workItemAlt)) == 4) return super.onLayerStateChanged();
                Memory.writeFloat64(workItemAlt, 2e-323);
                return super.onLayerStateChanged();
            }
            if ((workItem) <= 13) {
                workItem = Memory.readInt64(this.classDescriptor + 264);
                FunctionPointer.invoke(workItem)(this);
            }
            return super.onLayerStateChanged();
        }
        workItem = this.plantFoodPlayCount - 1;
        if (workItem >= 0) {
            this.plantFoodPlayCount = workItem;
            queryResultAux = PlantAnimRig.processFishHookProjectileStep(this.onPlantFoodMainLooped);
            iterEnd = this.onPlantFoodMainLooped;
            if (queryResultAux != 0) {
                Engine.executeHelperVariant49(iterEnd);
                FunctionPointer.invoke(this.cachedHandleSlot24)(this.cachedHandleSlot21);
            }
        }
        workItem = this.plantFoodPlayCount;
        if (workItem != -1) {
            if ((workItem) < 1) {
                if ((Memory.readInt32(workItemAlt)) != 0) {
                    Memory.writeInt64(workItemAlt, 0);
                }
                iterEndNext = PlantAnimRig.processFishHookProjectileStep(this.onPlantFoodMainEnded);
                iterEnd = this.onPlantFoodMainEnded;
                if (iterEndNext == 0) return super.onLayerStateChanged();
                Engine.executeHelperVariant49(iterEnd);
                FunctionPointer.invoke(this.cachedHandleSlot29)(this.cachedHandleSlot27);
                return super.onLayerStateChanged();
            }
        }
        workItem = Memory.readInt64(this.classDescriptor + 424);
        FunctionPointer.invoke(workItem)(this);
        return super.onLayerStateChanged();
    }

    setPaused(target, context, duration) {
        let workItemSixth = 0, workItemSeventh = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        stepGuard: {
            if (this.cachedHandleSeventh == 0) {
                if (this.cachedHandleFifth == 0) break stepGuard;
            }
            workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemSeventh = (((Memory.readUint8(PlantAnimRig.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(PlantAnimRig.staticDescriptorPrimary)) >> 1) : Memory.readInt64(PlantAnimRig.staticDescriptorPrimary + 8);
            workItemNext = workItemSixth;
            workItemAlt = Memory.readUint8(target);
            workItemAux = (Memory.readUint8(target)) >> 1;
            workItemExtra = PlantAnimRig.staticDescriptorPrimary;
            workItemFifth = Memory.readUint8(PlantAnimRig.staticDescriptorPrimary);
            if (workItemNext == workItemSeventh) {
                workItem = (((workItemFifth) & 1) != 0) ? Memory.readInt64(workItemExtra, 16) : (workItemExtra + 1);
                if (((workItemAlt) & 1) == 0) {
                    if (workItemNext == 0) {
                        result = this.cachedHandleFourth;
                        workItem = this.cachedHandleEighth;
                        return FunctionPointer.invoke(workItem)(result, duration);
                    }
                    workItemAlt = target + 1;
                    workItemAux = -workItemAux;
                    do {
                        if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemAux != 0);
                    result = this.cachedHandleFourth;
                    workItem = this.cachedHandleEighth;
                    return FunctionPointer.invoke(workItem)(result, duration);
                }
                if (workItemNext == 0) {
                    result = this.cachedHandleFourth;
                    workItem = this.cachedHandleEighth;
                    return FunctionPointer.invoke(workItem)(result, duration);
                }
                queryResult = Memory.compare();
                if (queryResult == 0) {
                    result = this.cachedHandleFourth;
                    workItem = this.cachedHandleEighth;
                    return FunctionPointer.invoke(workItem)(result, duration);
                }
            }
        }
        if (this.cachedHandleSlot12 == 0) {
            if (this.cachedHandleSlot10 == 0) return super.setPaused(target, context, duration);
        }
        let workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let workItemNinth = (((Memory.readUint8(PlantAnimRig.staticDescriptorSecondary)) & 1) == 0) ? ((Memory.readUint8(PlantAnimRig.staticDescriptorSecondary)) >> 1) : Memory.readInt64(PlantAnimRig.staticDescriptorSecondary + 8);
        workItemNext = workItemEighth;
        workItemAlt = Memory.readUint8(target);
        workItemAux = (Memory.readUint8(target)) >> 1;
        workItemExtra = PlantAnimRig.staticDescriptorSecondary;
        workItemFifth = Memory.readUint8(PlantAnimRig.staticDescriptorSecondary);
        if (workItemNext == workItemNinth) {
            workItem = (((workItemFifth) & 1) != 0) ? Memory.readInt64(workItemExtra, 16) : (workItemExtra + 1);
            if (((workItemAlt) & 1) == 0) {
                if (workItemNext == 0) {
                    result = this.cachedHandleSlot9;
                    workItem = this.cachedHandleSlot13;
                    return FunctionPointer.invoke(workItem)(result, duration);
                }
                workItemAlt = target + 1;
                workItemAux = -workItemAux;
                do {
                    if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) return super.setPaused(target, context, duration);
                    workItem = workItem + 1;
                    workItemAlt = workItemAlt + 1;
                    workItemAux = workItemAux + 1;
                } while (workItemAux != 0);
                result = this.cachedHandleSlot9;
                workItem = this.cachedHandleSlot13;
                return FunctionPointer.invoke(workItem)(result, duration);
            }
            if (workItemNext == 0) {
                result = this.cachedHandleSlot9;
                workItem = this.cachedHandleSlot13;
                return FunctionPointer.invoke(workItem)(result, duration);
            }
            queryResultNext = Memory.compare();
            if (queryResultNext == 0) {
                result = this.cachedHandleSlot9;
                workItem = this.cachedHandleSlot13;
                return FunctionPointer.invoke(workItem)(result, duration);
            }
        }
        return super.setPaused(target, context, duration);
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.getIdleClipName(localDataAlt);
        Engine.executeHelperVariant291(this, localDataAlt, 0, localData);
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, localData, 0, localDataNext);
        workItem = queryResult;
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return (workItem) != -1;
    }

    playAttackAnim() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (this.currentDamageStateIndex != 0) {
            this.getAttackClipName(localDataAux);
            Engine.executeHelperVariant291(this, localDataAux, (this.currentDamageStateIndex - 1), localDataNext);
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, localDataNext, 0, localDataAlt);
            if ((localDataAux & 1) == 0) {
                if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
                }
                return 1;
            }
            Memory.release(localData);
            if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        this.processAnimRigStepFifth();
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return 1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, computedMetric = 0, workItem = 0, workItemNext = 0, allocatedBufferAlt = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.props);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        workItemAux = this;
        workItemExtra = targetPlant;
        targetX = this.tier;
        shouldJumpStep14 = false;
        stepGuard: {
            shouldJumpStep13 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpSeventh = false;
                if ((resolvedEntityNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    shouldJumpSecond = false;
                    shouldJumpSixth = false;
                    if (resolvedEntity != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                        shouldJumpFirst = false;
                        shouldJumpFifth = false;
                        if (resolvedEntity.gridCol != resolvedEntity.prevPositionX) {
                            queryResult = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRef);
                            isMatch = WeakRef.isNull(entityWeakRef);
                            resolvedEntity = queryResult;
                            if ((isMatch & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                queryResultNext = WeakRef.getTableId(entityWeakRef);
                                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                result = queryResultAlt;
                                if (result == 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                    resolvedEntity = queryResultAux;
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                skipSectionEighth = Boolean(shouldJumpSeventh);
                if (!skipSectionEighth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        localData = 0;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        localDataNext = 0;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        localDataAlt = 0;
                    }
                }
                enterBranchStep25 = false;
                while (true) {
                    enterBranchStep33 = false;
                    while (true) {
                        if (enterBranchStep33 || (enterBranchStep25 || (!skipSectionEighth))) {
                            enterBranchStep34 = Boolean(enterBranchStep33);
                            if (!enterBranchStep34) {
                                enterBranchStep26 = Boolean(enterBranchStep25);
                            }
                            if (enterBranchStep34 || (enterBranchStep26 || (!skipSectionFourth))) {
                                enterBranchStep35 = Boolean(enterBranchStep34);
                                if (!enterBranchStep35) {
                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                }
                                if (!enterBranchStep35 && (!enterBranchStep27 && (((Memory.readUint8(PlantAnimRig.staticDescriptorPrimary)) & 1) == 0))) {
                                    localDataAlt = Memory.readInt64(PlantAnimRig.staticDescriptorPrimary + 16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig.staticDescriptorPrimary));
                                } else {
                                    enterBranchStep36 = Boolean(enterBranchStep35);
                                    if (!enterBranchStep36) {
                                        skipSectionStep28 = Boolean(enterBranchStep27);
                                        if (!skipSectionStep28) {
                                            computedMetricNext = PlantAnimRig.staticDescriptorPrimary;
                                        }
                                        if (!skipSectionStep28) {
                                            resolvedEntity = Memory.readInt64(PlantAnimRig.staticDescriptorPrimary + 8);
                                        }
                                        if (!skipSectionStep28) {
                                            if ((Memory.readInt64(computedMetricNext, 8)) >= -16) break stepGuard;
                                        }
                                        if (!skipSectionStep28) {
                                            targetX = Memory.readInt64(computedMetricNext, 16);
                                        }
                                        if (!skipSectionStep28) {
                                            shouldJumpStep17 = false;
                                        }
                                        if (!skipSectionStep28) {
                                            shouldJumpStep19 = false;
                                        }
                                    }
                                    if (enterBranchStep36 || (!skipSectionStep28)) {
                                        enterBranchStep37 = Boolean(enterBranchStep36);
                                        if (enterBranchStep37 || (resolvedEntity < 23)) {
                                            enterBranchStep33 = false;
                                            localData = resolvedEntity << 1;
                                            workItemFifth = localData | 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep19 = true;
                                            }
                                            if (!shouldJumpStep19) {
                                                shouldJumpStep17 = true;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep28) {
                                        skipSectionStep20 = Boolean(shouldJumpStep19);
                                    }
                                    if (!skipSectionStep28) {
                                        if (!skipSectionStep20) {
                                            skipSectionStep18 = Boolean(shouldJumpStep17);
                                        }
                                    }
                                    if (!skipSectionStep28) {
                                        if (!skipSectionStep20) {
                                            if (!skipSectionStep18) {
                                                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep28) {
                                        if (!skipSectionStep20) {
                                            if (!skipSectionStep18) {
                                                workItemFifth = allocatedBuffer;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep28) {
                                        if (!skipSectionStep20) {
                                            if (!skipSectionStep18) {
                                                workItemSixth = (resolvedEntity + 16) & 18446744073709551600;
                                            }
                                        }
                                    }
                                    skipSectionStep28 = false;
                                    enterBranchStep25 = false;
                                    if (!skipSectionStep20) {
                                        if (!skipSectionStep18) {
                                            localData = workItemSixth | 1;
                                        }
                                    }
                                    skipSectionStep20 = false;
                                    if (!skipSectionStep18) {
                                        Memory.copy(workItemFifth, targetX, resolvedEntity);
                                    }
                                    skipSectionStep18 = false;
                                    Memory.writeUint8(workItemFifth + resolvedEntity, 0);
                                }
                            }
                        }
                        shouldJumpStep24 = false;
                        shouldJumpStep32 = false;
                        do {
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    WeakRef.clear(entityWeakRefAlt);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    WeakRef.copy(entityWeakRefNext, targetPlant);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    localDataExtra = 0;
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    localDataAux = 0;
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    result = entityWeakRefNext + 8;
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    computedMetricNext = targetPlant + 8;
                                }
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep11 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep10 = false;
                                    if (((Memory.readUint8(computedMetricNext)) & 1) == 0) {
                                        Memory.writeInt64(result, 16, Memory.readInt64(computedMetricNext, 16));
                                        Memory.writeBlock128(result, Memory.readBlock128(computedMetricNext));
                                    } else {
                                        resolvedEntity = Memory.readInt64(targetPlant, 16);
                                        if (resolvedEntity >= -16) break stepGuardSecond;
                                        targetX = targetPlant.positionX;
                                        shouldJumpStep9 = false;
                                        if (resolvedEntity < 23) {
                                            localDataAux = resolvedEntity << 1;
                                            workItemFifth = result + 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep9 = true;
                                            }
                                        } else {
                                            allocatedBufferNext = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataAux = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            workItemFifth = allocatedBufferNext;
                                            Memory.copy(workItemFifth, targetX, resolvedEntity);
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            Memory.writeUint8(workItemFifth + resolvedEntity, 0);
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            shouldJumpStep16 = false;
                            shouldJumpStep23 = false;
                            shouldJumpStep31 = false;
                            if (!shouldJumpStep13) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        Memory.writeBlock128(localDataSixth, Memory.readBlock128(targetPlant + 52));
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(targetPlant + 40));
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        queryResultExtra = PopAnimRig.playClipLooped(this, localData, 0, entityWeakRefNext);
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        workItemExtra = queryResultExtra;
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        WeakRef.clear(entityWeakRefNext);
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        if ((workItemExtra) != -1) {
                                            if (this.state != 2) {
                                                Memory.writeFloat64(this.state, 1e-323);
                                            }
                                            workItemAux = 1;
                                            if ((localData & 1) != 0) {
                                                Memory.release(localDataAlt);
                                            }
                                            return workItemAux;
                                        }
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        workItemAux = 0;
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        if ((localData & 1) != 0) {
                                            Memory.release(localDataAlt);
                                            return workItemAux;
                                        }
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        return workItemAux;
                                    }
                                }
                                skipSectionEighth = false;
                                if (!skipSectionFourth) {
                                    resolvedEntity = 0;
                                }
                                skipSectionFourth = false;
                                WeakRef.clear(entityWeakRef);
                                computedMetric = ((resolvedEntity.prevPositionX - resolvedEntity.gridCol) >> 3) * 2863311531;
                                workItem = ((computedMetric - 1) > (targetX)) ? (targetX) : (computedMetric - 1);
                                workItemFifth = workItem;
                                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                localDataNext = 0;
                                localDataAlt = 0;
                                localData = 0;
                                computedMetricNext = resolvedEntity.gridCol;
                                computedMetricAlt = resolvedEntity.gridCol + ((((targetX) > 0) ? workItemFifth : 0) * 24);
                                workItemAlt = ((targetX) > 0) ? workItemFifth : 0;
                                shouldJumpStep15 = false;
                                if (((Memory.readUint8(computedMetricNext + (workItemAlt * 24))) & 1) == 0) {
                                    localDataAlt = Memory.readInt64(computedMetricAlt, 16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(computedMetricAlt));
                                    shouldJumpStep15 = true;
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                shouldJumpStep22 = false;
                                shouldJumpStep30 = false;
                                if (!shouldJumpStep16) {
                                    workItemNext = computedMetricNext;
                                    computedMetricNext = computedMetricNext + (workItemAlt * 24);
                                    resolvedEntity = Memory.readInt64((workItemNext + (workItemAlt * 24)) + 8);
                                    shouldJumpStep21 = false;
                                    shouldJumpStep29 = false;
                                    if ((Memory.readInt64(computedMetricNext, 8)) < -16) {
                                        targetX = Memory.readInt64(computedMetricNext, 16);
                                        if (resolvedEntity < 23) {
                                            shouldJumpStep29 = true;
                                        }
                                        if (!shouldJumpStep29) {
                                            allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            workItemFifth = allocatedBufferAlt;
                                            workItemSixth = (resolvedEntity + 16) & 18446744073709551600;
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            RuntimeError.throwLengthError(localData);
                                        }
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                }
                                if (!shouldJumpStep31) {
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                                break;
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                                break;
                            }
                        } while (shouldJumpStep16);
                        if (shouldJumpStep32) {
                            enterBranchStep33 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep24) {
                        enterBranchStep25 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                RuntimeError.throwLengthError();
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    playPlantFoodIntroAnim(targetPlant) {
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let queryResult = this.startPlantFoodIntro();
        workItem = targetPlant;
        shouldJumpFirst = false;
        if ((queryResult & 1) != 0) {
            if (this.state != 3) {
                Memory.writeFloat64(this.state, 1.5e-323);
            }
            this.plantFoodPlayCount = workItem;
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataEighth = 0;
            localData = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataAlt = 0;
            localDataNext = 0;
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            localDataSeventh = 0;
            WeakRef.assign(this.onPlantFoodMainStarted, entityWeakRef);
            workItem = this.isStateFlagActiveTertiary;
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            workItemNext = entityWeakRef;
            if ((this.isStateFlagActiveTertiary & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeUint16(workItem, 0);
            }
        } else {
            return 0;
            Memory.writeUint8(this.cachedHandleSlot15, 0);
            this.cachedHandleSlot14 = 0;
        }
        Engine.executeHelperVariant46(workItem, 0);
        Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(this.cachedHandleSlot17, Memory.readBlock128((workItemNext + 40) + 12));
        this.isStateFlagActiveFourth = Memory.readBlock128(workItemNext + 40);
        this.cachedHandleSlot18 = localDataSixth;
        this.isStateFlagActiveFifth = localDataSeventh;
        WeakRef.clear(entityWeakRef);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataEighth = 0;
        localData = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 0;
        localDataNext = 0;
        computedMetricNext = computedMetric + 16;
        localDataSeventh = 0;
        WeakRef.assign(this.onPlantFoodMainLooped, entityWeakRef);
        workItem = this.isStateFlagActiveSixth;
        workItemNext = entityWeakRef;
        if ((this.isStateFlagActiveSixth & 1) == 0) {
            Memory.writeUint16(workItem, 0);
        } else {
            Memory.writeUint8(this.cachedHandleSlot20, 0);
            this.cachedHandleSlot19 = 0;
        }
        Engine.executeHelperVariant46(workItem, 0);
        Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(this.cachedHandleSlot23, Memory.readBlock128((workItemNext + 40) + 12));
        Memory.writeBlock128(this.cachedHandleSlot22, Memory.readBlock128(workItemNext + 40));
        this.cachedHandleSlot24 = localDataSixth;
        this.isStateFlagActiveSeventh = localDataSeventh;
        WeakRef.clear(entityWeakRef);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataEighth = 0;
        localData = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 0;
        localDataNext = 0;
        computedMetricNext = computedMetric + 16;
        localDataSeventh = 0;
        WeakRef.assign(this.onPlantFoodMainEnded, entityWeakRef);
        workItem = this.isStateFlagActiveEighth;
        workItemNext = entityWeakRef;
        if ((this.isStateFlagActiveEighth & 1) == 0) {
            Memory.writeUint16(workItem, 0);
        } else {
            Memory.writeUint8(this.cachedHandleSlot26, 0);
            this.cachedHandleSlot25 = 0;
        }
        Engine.executeHelperVariant46(workItem, 0);
        Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(this.cachedHandleSlot28, Memory.readBlock128((workItemNext + 40) + 12));
        this.isStateFlagActiveSlot9 = Memory.readBlock128(workItemNext + 40);
        this.cachedHandleSlot29 = localDataSixth;
        this.isStateFlagActiveSlot10 = localDataSeventh;
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    playPlantFoodSequence(context, options) {
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSeventh = 0, workItemEighth = 0, workItemSixth = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.playPlantFoodIntroAnim();
        workItem = options;
        workItemNext = context;
        if ((queryResult & 1) != 0) {
            WeakRef.copyAssign(this.onPlantFoodMainStarted, context);
            if (this.onPlantFoodMainStarted != context) {
                workItemAlt = (((Memory.readUint8(context, 8)) & 1) != 0) ? context.positionX : ((context + 8) + 1);
                workItemAux = (((Memory.readUint8(context, 8)) & 1) == 0) ? ((Memory.readUint8(context, 8)) >> 1) : Memory.readInt64(context, 16);
                StringUtils.assign(this.isStateFlagActiveTertiary, workItemAlt, workItemAux);
            }
            Memory.writeBlock128(this.cachedHandleSlot17, Memory.readBlock128(context + 52));
            this.isStateFlagActiveFourth = Memory.readBlock128(context + 40);
            this.cachedHandleSlot18 = context.maxBaseHealth;
            this.isStateFlagActiveFifth = Memory.readUint8(context, 80);
            WeakRef.copyAssign(this.onPlantFoodMainLooped, options);
            if (this.onPlantFoodMainLooped != options) {
                workItemExtra = (((Memory.readUint8(options, 8)) & 1) != 0) ? options.positionX : ((options + 8) + 1);
                workItemFifth = (((Memory.readUint8(options, 8)) & 1) == 0) ? ((Memory.readUint8(options, 8)) >> 1) : Memory.readInt64(options, 16);
                StringUtils.assign(this.isStateFlagActiveSixth, workItemExtra, workItemFifth);
            }
            Memory.writeBlock128(this.cachedHandleSlot23, Memory.readBlock128(options + 52));
            Memory.writeBlock128(this.cachedHandleSlot22, Memory.readBlock128(options + 40));
            this.cachedHandleSlot24 = options.maxBaseHealth;
            this.isStateFlagActiveSeventh = Memory.readUint8(options, 80);
            WeakRef.copyAssign(this.onPlantFoodMainEnded, workItemSixth);
            if (this.onPlantFoodMainEnded != workItemSixth) {
                workItemSeventh = (((Memory.readUint8(workItemSixth, 8)) & 1) != 0) ? workItemSixth.positionX : ((workItemSixth + 8) + 1);
                workItemEighth = (((Memory.readUint8(workItemSixth, 8)) & 1) == 0) ? ((Memory.readUint8(workItemSixth, 8)) >> 1) : Memory.readInt64(workItemSixth, 16);
                StringUtils.assign(this.isStateFlagActiveEighth, workItemSeventh, workItemEighth);
            }
            Memory.writeBlock128(this.cachedHandleSlot28, Memory.readBlock128(workItemSixth + 52));
            this.isStateFlagActiveSlot9 = Memory.readBlock128(workItemSixth + 40);
            this.cachedHandleSlot29 = workItemSixth.maxBaseHealth;
            this.isStateFlagActiveSlot10 = Memory.readUint8(workItemSixth, 80);
            return 1;
        }
        return 0;
    }

    playPlantFoodOutroAnim() {
        let queryResult = this.startPlantFoodOutro();
        if ((queryResult & 1) != 0) {
            if (this.state != 5) {
                Memory.writeFloat64(this.state, 2.5e-323);
            }
            return 1;
        }
        return 0;
    }

    playHelpedIntroAnim() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.getHelpedIntroClipName(computedMetric);
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        workItem = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if (this.state != 6) {
            Memory.writeFloat64(this.state, 3e-323);
        }
        if ((workItem) == -1) {
            queryResultAlt = this.playHelpedLoopAnim();
            result = queryResultAlt;
        }
        return result;
    }

    playHelpedLoopAnim() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.getHelpedLoopClipName(computedMetric);
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if (this.state != 7) {
            Memory.writeFloat64(this.state, 3.5e-323);
        }
        return result;
    }

    playHelpedOutroAnim() {
        let result = 0, workItem = 0;
        let localData = 0;
        this.getHelpedOutroClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        if (this.state != 8) {
            Memory.writeFloat64(this.state, 4e-323);
        }
        if ((workItem) != -1) {
            result = 1;
        } else {
            this.playAttackAnim();
            result = 0;
        }
        return result;
    }

    playReloadStartAnim() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.getReloadStartClipName(computedMetric);
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        workItem = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if (this.state != 9) {
            Memory.writeFloat64(this.state, 4.4e-323);
        }
        if ((workItem) == -1) {
            queryResultAlt = this.playReloadLoopAnim();
            result = queryResultAlt;
        }
        return result;
    }

    playReloadLoopAnim() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.getReloadLoopClipName(computedMetric);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if (this.state != 10) {
            Memory.writeFloat64(this.state, 5e-323);
        }
        return result;
    }

    playReloadEndAnim() {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        this.getReloadEndClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItemNext = queryResult;
        workItem = this.state;
        if (this.state != 11) {
            Memory.writeFloat64(workItem, 5.4e-323);
        }
        if ((workItemNext) != -1) {
            result = 1;
        } else {
            Memory.writeFloat64(workItem, 5e-324);
            this.playAttackAnim();
            result = 0;
        }
        return result;
    }

    playSpecialIntroAnim() {
        let computedMetric = {};
        let localData = 0;
        this.getSpecialIntroClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(this, computedMetric, 0, localData);
        if (this.state != 13) {
            Memory.writeFloat64(this.state, 6.4e-323);
        }
        return 1;
    }

    playSpecialOutroAnim() {
        let computedMetric = {};
        let localData = 0;
        this.getSpecialOutroClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(this, computedMetric, 0, localData);
        if (this.state != 12) {
            Memory.writeFloat64(this.state, 6e-323);
        }
        return 1;
    }

    playPreviewIdleAnim() {
        return this.playAttackAnim();
    }

    playAlmanacIdleAnim() {
        return this.playPreviewIdleAnim();
    }

    onDamageStageChanged() {
        return;
    }

    playPlantFoodOnClip(targetPlant) {
        let queryResultAlt = 0, computedMetricAux = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        this.getPlantFoodIntroClipName(computedMetricAux);
        let queryResult = Engine.executeHelperVariant298(this, computedMetricAux);
        workItem = targetPlant;
        computedMetricAlt = queryResult;
        this.getPlantFoodLoopClipName(computedMetricAux);
        let queryResultNext = Engine.executeHelperVariant298(this, computedMetricAux);
        result = queryResultNext;
        elapsedDuration = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return computedMetric + (computedMetricNext * workItem);
    }

    updatePlantLayerVisibility() {
        let computedMetric = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 12;
        let queryResult = this.processAnimRigStepVariant14(computedMetric);
        return queryResult;
    }

    applyTierVisualCustomization() {
        let result = 0;
        result = this;
        if (result.state == 1) {
            return result.playAttackAnim();
        }
        return result;
    }

    startPlantFoodIntro() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0;
        this.getPlantFoodIntroClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        if ((workItem) != -1) {
            result = 1;
        } else {
            queryResultNext = this.startPlantFoodLoop();
            result = queryResultNext;
        }
        return (result) & 1;
    }

    startPlantFoodLoop() {
        let workItem = 0;
        let localData = 0;
        this.getPlantFoodLoopClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    startPlantFoodOutro() {
        let workItem = 0;
        let localData = 0;
        this.getPlantFoodOutroClipName(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        if ((workItem) == -1) {
            this.playAttackAnim();
        }
        return (workItem) != -1;
    }

    getIdleClipName(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItemNext = outResult;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig.staticDescriptorPrimary)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(PlantAnimRig.staticDescriptorPrimary + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(PlantAnimRig.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig.staticDescriptorPrimary;
                workItemAlt = Memory.readInt64(PlantAnimRig.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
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
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    getAttackClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 25959);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("dama"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 24);
        Memory.writeInt32(outResult, 9, StringUtils.packAscii("d_on"));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_on"));
        Memory.writeUint8(outResult, 13, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 100);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("plantfood_off" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_off"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    getHelpedIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 110);
        Memory.writeInt64(outResult, 1, Memory.readInt64("helped_on"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getHelpedLoopClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 25701);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("help"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    getHelpedOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 20);
        Memory.writeUint16(outResult, 9, 26214);
        Memory.writeInt64(outResult, 1, Memory.readInt64("helped_off"));
        Memory.writeUint8(outResult, 11, 0);
        return;
    }

    getReloadStartClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 25697);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("relo"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    getReloadLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 22);
        Memory.writeUint8(outResult, 11, 112);
        Memory.writeUint16(outResult, 9, 28527);
        Memory.writeInt64(outResult, 1, Memory.readInt64("reload_loop"));
        Memory.writeUint8(outResult, 12, 0);
        return;
    }

    getReloadEndClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 20);
        Memory.writeUint16(outResult, 9, 25710);
        Memory.writeInt64(outResult, 1, Memory.readInt64("reload_end"));
        Memory.writeUint8(outResult, 11, 0);
        return;
    }

    getSpecialIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("charging"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    getSpecialOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 14);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("cycling"));
        return;
    }

    static processAnimRigStep(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            workItemNext = workItemAlt;
            do {
                Engine.executeHelperVariant48((workItemAlt - 24), Memory.readInt64(workItemAlt - 16));
                workItemNext = workItemNext - 48;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemAlt - 32));
                }
                workItemAlt = workItemNext;
            } while (workItem != workItemAlt);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processAnimRigStepSecondary(zombie) {
        if (((Memory.readUint8(zombie, 8)) & 1) != 0) {
            Memory.release(zombie.positionX);
        }
        return WeakRef.clear(zombie);
    }

    static processAnimRigStepTertiary(zombie) {
        let queryResult = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        computedMetric = zombie;
        if ((computedMetric.gridCol) != 0) {
            computedMetric = zombie.positionZ;
            if (computedMetric != 0) {
                queryResult = Memory.release(computedMetric);
                computedMetric = queryResult;
            }
        }
        Memory.writeInt64(zombie, 32, 0);
        workItemNext = Memory.readInt64(zombie);
        if (workItemNext != 0) {
            workItem = Memory.readInt64(zombie, 8);
            if (workItem == workItemNext) {
                computedMetric = workItemNext;
                Memory.writeInt64(zombie, 8, workItemNext);
                return Memory.release(computedMetric);
            }
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 32;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 16));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
            computedMetric = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItemNext);
            return Memory.release(computedMetric);
        }
        return computedMetric;
    }

    processAnimRigStepFourth() {
        let queryResult = 0;
        let result = 0, audioMgr = 0;
        result = this;
        if (result.isStateFlagActiveSecondary != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResult = PlantAnimRig.processProjectileStepEighth(audioMgr, this);
            this.isStateFlagActiveSecondary = 0;
            result = queryResult;
        }
        return result;
    }

    processAnimRigStepFifth() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (this.cachedHandleSecondary == this.cachedHandle) {
            this.getIdleClipName(computedMetric);
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
            result = queryResult;
        } else {
            Engine.executeHelperVariant47(this.cachedHandle, computedMetric);
            localDataAux = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = PopAnimRig.playClip(this, computedMetric, 0, localDataAux);
            result = queryResultNext;
        }
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processSeasonalCostumes(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        PlantAnimRig.processCustom(zombie, Memory.readInt64((zombie.positionZ) + 96));
        PlantAnimRig.processAnimRigStepSixth(Memory.readInt64(zombie, 1024), Memory.readInt64(zombie, 1032), localDataNext);
        Engine.executeHelperVariant200();
        PlantAnimRig.processAnimRigStepVariant13(localDataNext);
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "SeasonalCostumes");
        result = queryResultNext;
        if ((result & 1) != 0) {
            workItem = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt;
            if (workItem == 0) {
                if ((localDataNext & 1) != 0) {
                queryResultAlt = Memory.release(localDataAux);
                result = queryResultAlt;
                }
                return result;
            }
            queryResultAux = PlantAnimRig.processTypeStep(zombie, localDataNext, 1);
            result = queryResultAux;
            if ((localDataNext & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
            }
            return result;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultExtra = Memory.release(localData);
            result = queryResultExtra;
        }
        if ((localDataNext & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
        }
        return result;
    }

    static processFishHookProjectileStep(zombie) {
        let result = 0, resolvedEntity = 0;
        let queryResult = Engine.executeHelperVariant733(zombie);
        result = queryResult;
        if (result != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
        return result;
    }

    static processCustom(zombie, target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricFifth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricSixth = 0;
        let computedMetricExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, skipSectionStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, skipSectionStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, skipSectionStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, skipSectionStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, skipSectionStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, enterBranchStep112 = false, enterBranchStep113 = false, enterBranchStep114 = false, skipSectionStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, enterBranchStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, enterBranchStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, enterBranchStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, skipSectionStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, enterBranchStep173 = false, enterBranchStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, skipSectionStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, enterBranchStep189 = false, enterBranchStep190 = false, enterBranchStep191 = false, enterBranchStep192 = false, enterBranchStep193 = false, enterBranchStep194 = false, enterBranchStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, enterBranchStep205 = false, enterBranchStep206 = false, enterBranchStep207 = false, enterBranchStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false;
        let allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0, computedMetric = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0;
        let result = 0, targetX = 0, targetXNext = 0, computedMetricNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, targetXAlt = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataEighth = 0;
        result = zombie;
        targetX = target.positionX;
        targetXNext = target.positionX + 8;
        workItemAlt = zombie;
        computedMetricAlt = target;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        shouldJumpStep96 = false;
        shouldJumpStep128 = false;
        shouldJumpStep201 = false;
        shouldJumpStep214 = false;
        shouldJumpStep217 = false;
        stepGuard: {
            shouldJumpStep186 = false;
            shouldJumpStep216 = false;
            if (((Memory.readUint8(targetX, 8)) & 1) == 0) {
                localDataTenth = Memory.readInt64(targetXNext, 16);
                Memory.writeBlock128(localDataEighth, Memory.readBlock128(targetXNext));
            } else {
                workItemAux = Memory.readInt64(targetX, 16);
                if (workItemAux >= -16) break stepGuard;
                targetXAlt = targetX.positionX;
                shouldJumpStep215 = false;
                if (workItemAux < 23) {
                    localDataEighth = workItemAux << 1;
                    workItemExtra = localDataEighth | 1;
                    if (workItemAux != 0) {
                        shouldJumpStep215 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataEighth = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    queryResultExtra = Memory.copy(workItemExtra, targetXAlt, workItemAux);
                    result = queryResultExtra;
                }
                if (shouldJumpStep215) {
                    shouldJumpStep216 = true;
                }
                if (!shouldJumpStep216) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    if (target.positionX == 0) {
                        shouldJumpStep186 = true;
                    }
                }
            }
            if (shouldJumpStep216) {
                shouldJumpStep217 = true;
            }
            if (!shouldJumpStep217) {
                enterBranchStep189 = Boolean(shouldJumpStep186);
                if (!enterBranchStep189) {
                    workItem = ((((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth) < 7) ? (((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth) : 7;
                    localData = 0;
                    localDataSlot11 = 0;
                    localDataNext = 0;
                    workItemAux = workItem;
                    targetXAlt = ((localDataEighth & 1) == 0) ? (localDataEighth | 1) : localDataTenth;
                    computedMetricAux = localDataEighth | 1;
                    shouldJumpFifth = false;
                    shouldJumpStep23 = false;
                    shouldJumpStep33 = false;
                    shouldJumpStep43 = false;
                    shouldJumpStep104 = false;
                    shouldJumpStep134 = false;
                    shouldJumpStep146 = false;
                    enterBranchStep161 = false;
                }
                shouldJumpStep200 = false;
                shouldJumpStep213 = false;
                while (enterBranchStep189 || true) {
                    enterBranchStep190 = Boolean(enterBranchStep189);
                    shouldJumpStep199 = false;
                    shouldJumpStep212 = false;
                    if (enterBranchStep190 || (enterBranchStep161 || (workItemAux < -16))) {
                        enterBranchStep191 = Boolean(enterBranchStep190);
                        if (!enterBranchStep191) {
                            enterBranchStep162 = Boolean(enterBranchStep161);
                        }
                        shouldJumpStep211 = false;
                        if (!enterBranchStep191) {
                            shouldJumpStep210 = false;
                            if (!enterBranchStep162) {
                                shouldJumpStep209 = false;
                                if (workItemAux < 23) {
                                    localData = workItemAux << 1;
                                    workItemExtra = computedMetricExtra | 1;
                                    if (workItemAux != 0) {
                                        shouldJumpStep209 = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate(16);
                                    localData = 17;
                                    workItemExtra = allocatedBufferNext;
                                    queryResultFifth = Memory.copy(workItemExtra, targetXAlt, workItemAux);
                                    result = queryResultFifth;
                                }
                                if (shouldJumpStep209) {
                                    shouldJumpStep210 = true;
                                }
                            }
                            if (shouldJumpStep210) {
                                shouldJumpStep211 = true;
                            }
                        }
                        if (shouldJumpStep211) {
                            shouldJumpStep212 = true;
                        }
                        if (!shouldJumpStep212) {
                            if (!enterBranchStep191) {
                                if (!enterBranchStep162) {
                                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                                }
                            }
                            if (!enterBranchStep191) {
                                if (!enterBranchStep162) {
                                    workItemAux = localData;
                                }
                            }
                            if (!enterBranchStep191) {
                                if (!enterBranchStep162) {
                                    targetXAlt = 0;
                                }
                            }
                            if (!enterBranchStep191) {
                                shouldJumpStep182 = false;
                            }
                            if (!enterBranchStep191) {
                                shouldJumpStep185 = false;
                            }
                            enterBranchStep192 = false;
                            shouldJumpStep198 = false;
                            while (true) {
                                shouldJumpStep197 = false;
                                enterBranchStep205 = false;
                                while (true) {
                                    if (enterBranchStep205 || (enterBranchStep192 || (enterBranchStep191 || (!enterBranchStep162)))) {
                                        enterBranchStep206 = Boolean(enterBranchStep205);
                                        if (!enterBranchStep206) {
                                            enterBranchStep193 = Boolean(enterBranchStep192);
                                            shouldJumpStep196 = false;
                                            if (!enterBranchStep193) {
                                                if (enterBranchStep191) {
                                                    shouldJumpStep196 = true;
                                                }
                                                if (!shouldJumpStep196) {
                                                    shouldJumpStep181 = false;
                                                    shouldJumpStep184 = false;
                                                }
                                            }
                                            if (shouldJumpStep196) {
                                                shouldJumpStep197 = true;
                                            }
                                        }
                                        if (enterBranchStep206 || (!shouldJumpStep197)) {
                                            enterBranchStep207 = Boolean(enterBranchStep206);
                                            if (enterBranchStep207 || (enterBranchStep193 || ((((workItemAux & 1) == 0) ? (workItemAux >> 1) : localDataSlot11) == 7))) {
                                                enterBranchStep208 = Boolean(enterBranchStep207);
                                                if (!enterBranchStep208) {
                                                    enterBranchStep194 = Boolean(enterBranchStep193);
                                                    if (!enterBranchStep194) {
                                                        queryResultSixth = Memory.compare(((((workItemAux) & 1) == 0) ? (computedMetricExtra | 1) : localDataNext), "custom_", 7);
                                                        result = queryResultSixth;
                                                        targetXAlt = queryResultSixth == 0;
                                                        if (((workItemAux) & 1) == 0) {
                                                            shouldJumpStep184 = true;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep208 || (enterBranchStep194 || (!shouldJumpStep184))) {
                                                    if (!enterBranchStep208) {
                                                        enterBranchStep195 = Boolean(enterBranchStep194);
                                                    }
                                                    enterBranchStep205 = false;
                                                    if (!enterBranchStep195) {
                                                        queryResult = Memory.release(localDataNext);
                                                    }
                                                    if (!enterBranchStep195) {
                                                        result = queryResult;
                                                    }
                                                    if (!enterBranchStep195) {
                                                        if ((targetXAlt) != 0) {
                                                            shouldJumpStep181 = true;
                                                        }
                                                    }
                                                    if (enterBranchStep195 || (!shouldJumpStep181)) {
                                                        enterBranchStep192 = false;
                                                        targetX = target.maxBaseHealth;
                                                        targetXNext = Memory.readInt64(target, 80);
                                                        if (targetXNext == targetX) {
                                                            if ((localDataEighth & 1) != 0) {
                                                                queryResultNext = Memory.release(localDataTenth);
                                                                result = queryResultNext;
                                                            }
                                                            return result;
                                                        }
                                                        workItemAux = 0;
                                                        targetXAlt = 8;
                                                        do {
                                                            if (Memory.readInt64(targetX + targetXAlt) != 0) {
                                                                queryResultAlt = PlantAnimRig.processCustom(zombie);
                                                                result = queryResultAlt;
                                                                targetX = target.maxBaseHealth;
                                                                targetXNext = Memory.readInt64(target, 80);
                                                            }
                                                            workItemAux = workItemAux + 1;
                                                            targetXAlt = targetXAlt + 64;
                                                        } while (((targetXNext - targetX) >> 6) > workItemAux);
                                                        if ((localDataEighth & 1) != 0) {
                                                            queryResultNext = Memory.release(localDataTenth);
                                                            result = queryResultNext;
                                                        }
                                                        return result;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep184) {
                                                shouldJumpStep185 = true;
                                            }
                                            if (!shouldJumpStep185) {
                                                if (shouldJumpStep181) {
                                                    shouldJumpStep182 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep197) {
                                        shouldJumpStep198 = true;
                                        break;
                                    }
                                    shouldJumpStep204 = false;
                                    if (!shouldJumpStep185) {
                                        skipSectionStep183 = Boolean(shouldJumpStep182);
                                        shouldJumpStep203 = false;
                                        if (!skipSectionStep183) {
                                            shouldJumpStep202 = false;
                                            if (!enterBranchStep162) {
                                                if (((workItemAux) & 1) != 0) {
                                                    shouldJumpStep202 = true;
                                                }
                                            }
                                            if (shouldJumpStep202) {
                                                shouldJumpStep203 = true;
                                            }
                                        }
                                        if (shouldJumpStep203) {
                                            shouldJumpStep204 = true;
                                        }
                                    }
                                    if (shouldJumpStep204) {
                                        enterBranchStep205 = true;
                                        continue;
                                    }
                                    break;
                                }
                                shouldJumpStep188 = false;
                                if (!skipSectionStep183) {
                                    shouldJumpStep187 = false;
                                    if (!enterBranchStep162) {
                                        if ((targetXAlt) == 0) {
                                            shouldJumpStep187 = true;
                                        }
                                    }
                                    if (shouldJumpStep187) {
                                        shouldJumpStep188 = true;
                                    }
                                }
                                if (shouldJumpStep188) {
                                    enterBranchStep192 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep198) {
                                shouldJumpStep199 = true;
                            }
                            if (!shouldJumpStep199) {
                                skipSectionStep183 = false;
                                if (!enterBranchStep162) {
                                    workItemNext = (((localDataEighth & 1) == 0) ? computedMetricAux : localDataTenth) + (((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth);
                                }
                                if (!enterBranchStep162) {
                                    workItemAux = ((localDataEighth & 1) == 0) ? computedMetricAux : localDataTenth;
                                }
                                if (!enterBranchStep162) {
                                    targetXAlt = ((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth;
                                }
                                if (!enterBranchStep162) {
                                    workItemExtra = workItemNext;
                                }
                                if (!enterBranchStep162) {
                                    stepGuardSecond: {
                                        if (targetXAlt >= 1) {
                                            result = workItemAux;
                                            do {
                                                queryResultSeventh = Memory.findByte(result, 95);
                                                result = queryResultSeventh;
                                                shouldJumpStep180 = false;
                                                if (result != 0) {
                                                    if ((Memory.readUint8(result)) == 95) break stepGuardSecond;
                                                    result = result + 1;
                                                    if ((workItemExtra - result) > 0) {
                                                        shouldJumpStep180 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep180);
                                        }
                                        result = workItemExtra;
                                    }
                                }
                                if (!enterBranchStep162) {
                                    targetX = (result == workItemExtra) ? 0 : ((result - workItemAux) + 1);
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpFourth = false;
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpStep22 = false;
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpStep32 = false;
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpStep42 = false;
                                }
                                shouldJumpStep172 = false;
                                if (!enterBranchStep162) {
                                    shouldJumpStep171 = false;
                                    if (targetXAlt >= targetX) {
                                        result = workItemAux + targetX;
                                        do {
                                            shouldJumpThird = false;
                                            shouldJumpStep21 = false;
                                            shouldJumpStep31 = false;
                                            shouldJumpStep41 = false;
                                            shouldJumpStep170 = false;
                                            shouldJumpStep179 = false;
                                            if ((workItemExtra - result) >= 1) {
                                                queryResultEighth = Memory.findByte(result, 95);
                                                result = queryResultEighth;
                                                shouldJumpSecond = false;
                                                shouldJumpStep20 = false;
                                                shouldJumpStep30 = false;
                                                shouldJumpStep40 = false;
                                                shouldJumpStep169 = false;
                                                shouldJumpStep178 = false;
                                                if (result != 0) {
                                                    shouldJumpStep177 = false;
                                                    if ((Memory.readUint8(result)) != 95) {
                                                        result = result + 1;
                                                        shouldJumpStep177 = true;
                                                    }
                                                    if (shouldJumpStep177) {
                                                        shouldJumpStep178 = true;
                                                    }
                                                    if (!shouldJumpStep178) {
                                                        shouldJumpFirst = false;
                                                        shouldJumpStep19 = false;
                                                        shouldJumpStep29 = false;
                                                        shouldJumpStep39 = false;
                                                        shouldJumpStep168 = false;
                                                        if (result != workItemExtra) {
                                                            localDataFifth = 0;
                                                            localDataSixth = 0;
                                                            localDataSeventh = 0;
                                                            targetX = result - workItemAux;
                                                            shouldJumpStep167 = false;
                                                            if (targetX == -1) {
                                                                workItemExtra = localDataFifth;
                                                                shouldJumpStep167 = true;
                                                            }
                                                            if (shouldJumpStep167) {
                                                                shouldJumpStep168 = true;
                                                            }
                                                            if (!shouldJumpStep168) {
                                                                localData = 0;
                                                                localDataSlot11 = 0;
                                                                localDataNext = 0;
                                                                targetXAlt = (targetXAlt < targetX) ? targetXAlt : targetX;
                                                                if (targetXAlt >= -16) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep18 = false;
                                                                shouldJumpStep28 = false;
                                                                shouldJumpStep38 = false;
                                                                if (!shouldJumpFirst) {
                                                                    if (targetXAlt >= 23) {
                                                                        shouldJumpStep38 = true;
                                                                    }
                                                                    if (!shouldJumpStep38) {
                                                                        localData = targetXAlt << 1;
                                                                        workItemExtra = computedMetricExtra | 1;
                                                                        if (targetXAlt != 0) {
                                                                            shouldJumpStep28 = true;
                                                                        }
                                                                        if (!shouldJumpStep28) {
                                                                            shouldJumpStep18 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep38) {
                                                                    shouldJumpStep39 = true;
                                                                }
                                                                if (!shouldJumpStep39) {
                                                                    if (shouldJumpStep28) {
                                                                        shouldJumpStep29 = true;
                                                                    }
                                                                    if (!shouldJumpStep29) {
                                                                        if (shouldJumpStep18) {
                                                                            shouldJumpStep19 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep168) {
                                                            shouldJumpStep169 = true;
                                                        }
                                                        if (!shouldJumpStep169) {
                                                            if (shouldJumpStep39) {
                                                                shouldJumpStep40 = true;
                                                            }
                                                            if (!shouldJumpStep40) {
                                                                if (shouldJumpStep29) {
                                                                    shouldJumpStep30 = true;
                                                                }
                                                                if (!shouldJumpStep30) {
                                                                    if (shouldJumpStep19) {
                                                                        shouldJumpStep20 = true;
                                                                    }
                                                                    if (!shouldJumpStep20) {
                                                                        if (shouldJumpFirst) {
                                                                            shouldJumpSecond = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep178) {
                                                    shouldJumpStep179 = true;
                                                }
                                                if (!shouldJumpStep179) {
                                                    if (shouldJumpStep169) {
                                                        shouldJumpStep170 = true;
                                                    }
                                                    if (!shouldJumpStep170) {
                                                        if (shouldJumpStep40) {
                                                            shouldJumpStep41 = true;
                                                        }
                                                        if (!shouldJumpStep41) {
                                                            if (shouldJumpStep30) {
                                                                shouldJumpStep31 = true;
                                                            }
                                                            if (!shouldJumpStep31) {
                                                                if (shouldJumpStep20) {
                                                                    shouldJumpStep21 = true;
                                                                }
                                                                if (!shouldJumpStep21) {
                                                                    if (shouldJumpSecond) {
                                                                        shouldJumpThird = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } while (shouldJumpStep179);
                                        if (shouldJumpStep170) {
                                            shouldJumpStep171 = true;
                                        }
                                        if (!shouldJumpStep171) {
                                            if (shouldJumpStep41) {
                                                shouldJumpStep42 = true;
                                            }
                                            if (!shouldJumpStep42) {
                                                if (shouldJumpStep31) {
                                                    shouldJumpStep32 = true;
                                                }
                                                if (!shouldJumpStep32) {
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    if (!shouldJumpStep22) {
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep171) {
                                        shouldJumpStep172 = true;
                                    }
                                }
                                enterBranchStep173 = Boolean(shouldJumpStep172);
                                if (!enterBranchStep173) {
                                    if (!enterBranchStep162) {
                                        if (shouldJumpStep42) {
                                            shouldJumpStep43 = true;
                                        }
                                    }
                                    if (!enterBranchStep162) {
                                        shouldJumpStep103 = false;
                                    }
                                    if (!enterBranchStep162) {
                                        shouldJumpStep133 = false;
                                    }
                                    if (!enterBranchStep162) {
                                        shouldJumpStep145 = false;
                                    }
                                }
                                if (enterBranchStep173 || (enterBranchStep162 || (!shouldJumpStep43))) {
                                    enterBranchStep174 = Boolean(enterBranchStep173);
                                    if (!enterBranchStep174) {
                                        enterBranchStep163 = Boolean(enterBranchStep162);
                                        if (!enterBranchStep163) {
                                            if (shouldJumpStep32) {
                                                shouldJumpStep33 = true;
                                            }
                                            shouldJumpStep102 = false;
                                            shouldJumpStep132 = false;
                                            shouldJumpStep144 = false;
                                        }
                                    }
                                    if (enterBranchStep174 || (enterBranchStep163 || (!shouldJumpStep33))) {
                                        enterBranchStep175 = Boolean(enterBranchStep174);
                                        if (!enterBranchStep175) {
                                            enterBranchStep164 = Boolean(enterBranchStep163);
                                            if (!enterBranchStep164) {
                                                if (shouldJumpStep22) {
                                                    shouldJumpStep23 = true;
                                                }
                                                shouldJumpStep101 = false;
                                                shouldJumpStep131 = false;
                                                shouldJumpStep143 = false;
                                            }
                                        }
                                        if (enterBranchStep175 || (enterBranchStep164 || (!shouldJumpStep23))) {
                                            enterBranchStep176 = Boolean(enterBranchStep175);
                                            if (!enterBranchStep176) {
                                                enterBranchStep165 = Boolean(enterBranchStep164);
                                                if (!enterBranchStep165) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                    shouldJumpStep100 = false;
                                                    shouldJumpStep130 = false;
                                                    shouldJumpStep142 = false;
                                                }
                                            }
                                            if (enterBranchStep176 || (enterBranchStep165 || (!shouldJumpFifth))) {
                                                if (!enterBranchStep176) {
                                                    skipSectionStep166 = Boolean(enterBranchStep165);
                                                    if (!skipSectionStep166) {
                                                        localDataFifth = 0;
                                                    }
                                                    if (!skipSectionStep166) {
                                                        localDataSixth = 0;
                                                    }
                                                    if (!skipSectionStep166) {
                                                        localDataSeventh = 0;
                                                    }
                                                    if (!skipSectionStep166) {
                                                        workItemExtra = localDataFifth;
                                                    }
                                                }
                                                if (!skipSectionStep166) {
                                                    StringUtils.assign(localDataFifth, workItemAux, targetXAlt);
                                                }
                                                skipSectionStep166 = false;
                                                enterBranchStep161 = false;
                                                Memory.writeUint8(computedMetricAlt, 10, 0);
                                                targetX = Memory.readInt64(workItemAlt, 1032) - Memory.readInt64(workItemAlt, 1024);
                                                targetXAlt = Memory.readInt64(workItemAlt, 1032);
                                                workItemSixth = Memory.readInt64(workItemAlt, 1024);
                                                shouldJumpStep99 = false;
                                                shouldJumpStep129 = false;
                                                enterBranchStep155 = false;
                                                while (true) {
                                                    if (enterBranchStep155 || (targetX == 0)) {
                                                        enterBranchStep155 = false;
                                                        localData = 0;
                                                        localDataSlot11 = 0;
                                                        localDataNext = 0;
                                                        if ((localDataFifth & 1) != 0) {
                                                            shouldJumpStep129 = true;
                                                        }
                                                        if (!shouldJumpStep129) {
                                                            localDataNext = Memory.readInt64(workItemExtra, 16);
                                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemExtra));
                                                            shouldJumpStep99 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep129) {
                                                        shouldJumpStep130 = true;
                                                    }
                                                    shouldJumpStep141 = false;
                                                    shouldJumpStep154 = false;
                                                    if (!shouldJumpStep130) {
                                                        if (shouldJumpStep99) {
                                                            shouldJumpStep100 = true;
                                                        }
                                                        shouldJumpStep140 = false;
                                                        shouldJumpStep153 = false;
                                                        if (!shouldJumpStep100) {
                                                            computedMetricAlt = ((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth;
                                                            workItemAux = ((localDataFifth & 1) == 0) ? (localDataFifth | 1) : localDataSeventh;
                                                            computedMetricAux = (targetX >> 4) * 12297829382473034411;
                                                            workItemFifth = 48;
                                                            workItemSeventh = 0;
                                                            shouldJumpStep139 = false;
                                                            do {
                                                                computedMetric = (((Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) & 1) == 0) ? ((Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) >> 1) : Memory.readInt64((workItemSixth + (workItemSeventh * workItemFifth)) + 8);
                                                                targetX = workItemSixth + (workItemSeventh * workItemFifth);
                                                                targetXNext = (Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) >> 1;
                                                                computedMetricNext = Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth));
                                                                shouldJumpStep138 = false;
                                                                shouldJumpStep151 = false;
                                                                if (computedMetric == computedMetricAlt) {
                                                                    result = (((computedMetricNext) & 1) != 0) ? Memory.readInt64((workItemSixth + (workItemSeventh * workItemFifth)) + 16) : (targetX + 1);
                                                                    shouldJumpStep137 = false;
                                                                    shouldJumpStep150 = false;
                                                                    if (((computedMetricNext) & 1) == 0) {
                                                                        if (computedMetricAlt == 0) {
                                                                            shouldJumpStep137 = true;
                                                                        }
                                                                        shouldJumpStep149 = false;
                                                                        if (!shouldJumpStep137) {
                                                                            targetX = targetX + 1;
                                                                            targetXNext = -targetXNext;
                                                                            computedMetricNext = workItemAux;
                                                                            shouldJumpStep148 = false;
                                                                            do {
                                                                                if ((Memory.readUint8(targetX)) != (Memory.readUint8(computedMetricNext))) {
                                                                                    shouldJumpStep148 = true;
                                                                                    break;
                                                                                }
                                                                                targetX = targetX + 1;
                                                                                targetXNext = targetXNext + 1;
                                                                                computedMetricNext = computedMetricNext + 1;
                                                                            } while (targetXNext != 0);
                                                                            if (shouldJumpStep148) {
                                                                                shouldJumpStep149 = true;
                                                                            }
                                                                            if (!shouldJumpStep149) {
                                                                                shouldJumpStep137 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep149) {
                                                                            shouldJumpStep150 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep150) {
                                                                        shouldJumpStep151 = true;
                                                                    }
                                                                    if (!shouldJumpStep151) {
                                                                        if (shouldJumpStep137) {
                                                                            shouldJumpStep138 = true;
                                                                        }
                                                                        if (!shouldJumpStep138) {
                                                                            if (computedMetricAlt == 0) {
                                                                                shouldJumpStep138 = true;
                                                                            }
                                                                            if (!shouldJumpStep138) {
                                                                                queryResultNinth = Memory.compare(result, workItemAux, computedMetricAlt);
                                                                                if (queryResultNinth == 0) {
                                                                                    shouldJumpStep138 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!shouldJumpStep151) {
                                                                    if (shouldJumpStep138) {
                                                                        shouldJumpStep139 = true;
                                                                        break;
                                                                    }
                                                                }
                                                                workItemSeventh = workItemSeventh + 1;
                                                            } while (computedMetricAux > workItemSeventh);
                                                            if (shouldJumpStep139) {
                                                                shouldJumpStep140 = true;
                                                            }
                                                            shouldJumpStep152 = false;
                                                            if (!shouldJumpStep140) {
                                                                shouldJumpStep152 = true;
                                                            }
                                                            if (shouldJumpStep152) {
                                                                shouldJumpStep153 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep153) {
                                                            shouldJumpStep154 = true;
                                                        }
                                                        if (!shouldJumpStep154) {
                                                            if (shouldJumpStep140) {
                                                                shouldJumpStep141 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep154) {
                                                        enterBranchStep155 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep141) {
                                                    shouldJumpStep142 = true;
                                                }
                                            }
                                            if (shouldJumpStep142) {
                                                shouldJumpStep143 = true;
                                            }
                                            if (!shouldJumpStep143) {
                                                if (shouldJumpStep130) {
                                                    shouldJumpStep131 = true;
                                                }
                                                if (!shouldJumpStep131) {
                                                    if (shouldJumpStep100) {
                                                        shouldJumpStep101 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep143) {
                                            shouldJumpStep144 = true;
                                        }
                                        if (!shouldJumpStep144) {
                                            if (shouldJumpStep131) {
                                                shouldJumpStep132 = true;
                                            }
                                            if (!shouldJumpStep132) {
                                                if (shouldJumpStep101) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep144) {
                                        shouldJumpStep145 = true;
                                    }
                                    if (!shouldJumpStep145) {
                                        if (shouldJumpStep132) {
                                            shouldJumpStep133 = true;
                                        }
                                        if (!shouldJumpStep133) {
                                            if (shouldJumpStep102) {
                                                shouldJumpStep103 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep145) {
                                    shouldJumpStep146 = true;
                                }
                                if (!shouldJumpStep146) {
                                    if (shouldJumpStep133) {
                                        shouldJumpStep134 = true;
                                    }
                                    if (!shouldJumpStep134) {
                                        if (shouldJumpStep103) {
                                            shouldJumpStep104 = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep212) {
                        shouldJumpStep213 = true;
                        break;
                    }
                    if (shouldJumpStep199) {
                        shouldJumpStep200 = true;
                        break;
                    }
                    enterBranchStep147 = Boolean(shouldJumpStep146);
                    if (!enterBranchStep147) {
                        enterBranchStep135 = Boolean(shouldJumpStep134);
                        if (!enterBranchStep135) {
                            enterBranchStep105 = Boolean(shouldJumpStep104);
                            if (!enterBranchStep105) {
                                enterBranchStep44 = Boolean(shouldJumpStep43);
                                if (!enterBranchStep44) {
                                    enterBranchStep34 = Boolean(shouldJumpStep33);
                                    if (!enterBranchStep34) {
                                        enterBranchStep24 = Boolean(shouldJumpStep23);
                                        if (!enterBranchStep24) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                            shouldJumpStep9 = false;
                                            shouldJumpStep16 = false;
                                        }
                                    }
                                }
                                shouldJumpStep95 = false;
                            }
                            shouldJumpStep127 = false;
                        }
                    }
                    shouldJumpStep160 = false;
                    if (enterBranchStep147 || (enterBranchStep135 || (enterBranchStep105 || (enterBranchStep44 || (enterBranchStep34 || (enterBranchStep24 || (!shouldJumpSixth))))))) {
                        if (!enterBranchStep147) {
                            enterBranchStep136 = Boolean(enterBranchStep135);
                            if (!enterBranchStep136) {
                                enterBranchStep106 = Boolean(enterBranchStep105);
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                }
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    if (!enterBranchStep45) {
                                        enterBranchStep35 = Boolean(enterBranchStep34);
                                    }
                                }
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    if (!enterBranchStep45) {
                                        if (!enterBranchStep35) {
                                            enterBranchStep25 = Boolean(enterBranchStep24);
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    if (!enterBranchStep45) {
                                        if (!enterBranchStep35) {
                                            if (!enterBranchStep25) {
                                                RuntimeError.throwLengthError(computedMetricExtra);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            computedMetricFifth = Engine.executeHelperVariant51(((workItemSixth + (workItemSeventh * 48)) + 24), computedMetricExtra, localDataEighth);
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            result = computedMetricFifth;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            computedMetricAlt = (workItemSixth + (workItemSeventh * 48)) + 24;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            workItemAux = computedMetricFifth;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            shouldJumpEighth = false;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep52 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep61 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep70 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep79 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    shouldJumpStep51 = false;
                                    shouldJumpStep60 = false;
                                    shouldJumpStep69 = false;
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep35) {
                                        shouldJumpStep50 = false;
                                        shouldJumpStep59 = false;
                                        shouldJumpStep68 = false;
                                        shouldJumpStep77 = false;
                                        if (!enterBranchStep25) {
                                            shouldJumpStep49 = false;
                                            shouldJumpStep58 = false;
                                            shouldJumpStep67 = false;
                                            shouldJumpStep76 = false;
                                            if (Memory.readInt64(result) == 0) {
                                                allocatedBufferAlt = Memory.allocate(56);
                                                Memory.writeInt64((allocatedBufferAlt + 32), 0);
                                                Memory.writeInt64((allocatedBufferAlt + 32) + 8, 0);
                                                Memory.writeInt64((allocatedBufferAlt + 32) + 16, 0);
                                                result = allocatedBufferAlt + 32;
                                                workItemAlt = allocatedBufferAlt;
                                                shouldJumpStep48 = false;
                                                if ((localDataEighth & 1) == 0) {
                                                    Memory.writeInt64(result, 16, localDataTenth);
                                                    Memory.writeBlock128(result, Memory.readBlock128(localDataEighth));
                                                    shouldJumpStep48 = true;
                                                }
                                                if (shouldJumpStep48) {
                                                    shouldJumpStep49 = true;
                                                }
                                                shouldJumpStep57 = false;
                                                shouldJumpStep66 = false;
                                                shouldJumpStep75 = false;
                                                if (!shouldJumpStep49) {
                                                    if (targetXAlt >= -16) {
                                                        shouldJumpEighth = true;
                                                    }
                                                    shouldJumpStep56 = false;
                                                    shouldJumpStep65 = false;
                                                    shouldJumpStep74 = false;
                                                    if (!shouldJumpEighth) {
                                                        if (targetXAlt >= 23) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemAlt, 32, (targetXAlt << 1));
                                                            computedMetricAux = workItemAlt + 33;
                                                            if (targetXAlt != 0) {
                                                                shouldJumpStep65 = true;
                                                            }
                                                            if (!shouldJumpStep65) {
                                                                shouldJumpStep56 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                    if (!shouldJumpStep75) {
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                        if (!shouldJumpStep66) {
                                                            if (shouldJumpStep56) {
                                                                shouldJumpStep57 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
                                                if (!shouldJumpStep76) {
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                    if (!shouldJumpStep67) {
                                                        if (shouldJumpStep57) {
                                                            shouldJumpStep58 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                            if (!shouldJumpStep77) {
                                                if (shouldJumpStep67) {
                                                    shouldJumpStep68 = true;
                                                }
                                                if (!shouldJumpStep68) {
                                                    if (shouldJumpStep58) {
                                                        shouldJumpStep59 = true;
                                                    }
                                                    if (!shouldJumpStep59) {
                                                        if (shouldJumpStep49) {
                                                            shouldJumpStep50 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                        if (!shouldJumpStep78) {
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                            if (!shouldJumpStep69) {
                                                if (shouldJumpStep59) {
                                                    shouldJumpStep60 = true;
                                                }
                                                if (!shouldJumpStep60) {
                                                    if (shouldJumpStep50) {
                                                        shouldJumpStep51 = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                    }
                                    if (!shouldJumpStep79) {
                                        if (shouldJumpStep69) {
                                            shouldJumpStep70 = true;
                                        }
                                        if (!shouldJumpStep70) {
                                            if (shouldJumpStep60) {
                                                shouldJumpStep61 = true;
                                            }
                                            if (!shouldJumpStep61) {
                                                if (shouldJumpStep51) {
                                                    shouldJumpStep52 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                enterBranchStep80 = Boolean(shouldJumpStep79);
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep80) {
                                    enterBranchStep71 = Boolean(shouldJumpStep70);
                                    if (!enterBranchStep71) {
                                        enterBranchStep62 = Boolean(shouldJumpStep61);
                                        if (!enterBranchStep62) {
                                            enterBranchStep53 = Boolean(shouldJumpStep52);
                                            if (!enterBranchStep53) {
                                                if (!enterBranchStep45) {
                                                    if (!enterBranchStep35) {
                                                        if (!enterBranchStep25) {
                                                            if (shouldJumpEighth) {
                                                                shouldJumpStep9 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep45) {
                                                    if (!enterBranchStep35) {
                                                        if (!enterBranchStep25) {
                                                            shouldJumpStep15 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep94 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            shouldJumpStep126 = false;
                        }
                        shouldJumpStep159 = false;
                        if (enterBranchStep136 || (enterBranchStep106 || (enterBranchStep80 || (enterBranchStep71 || (enterBranchStep62 || (enterBranchStep53 || (enterBranchStep45 || (enterBranchStep35 || (enterBranchStep25 || (!shouldJumpStep9)))))))))) {
                            if (!enterBranchStep136) {
                                enterBranchStep107 = Boolean(enterBranchStep106);
                                if (!enterBranchStep107) {
                                    enterBranchStep81 = Boolean(enterBranchStep80);
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        enterBranchStep72 = Boolean(enterBranchStep71);
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            enterBranchStep63 = Boolean(enterBranchStep62);
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                enterBranchStep54 = Boolean(enterBranchStep53);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    enterBranchStep46 = Boolean(enterBranchStep45);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        enterBranchStep36 = Boolean(enterBranchStep35);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            enterBranchStep26 = Boolean(enterBranchStep25);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                if ((localDataFifth & 1) != 0) {
                                                                    queryResultAux = Memory.release(localDataSeventh);
                                                                    result = queryResultAux;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                if ((localDataEighth & 1) != 0) {
                                                                    queryResultNext = Memory.release(localDataTenth);
                                                                    result = queryResultNext;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                return result;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep107) {
                                if (!enterBranchStep81) {
                                    if (!enterBranchStep72) {
                                        if (!enterBranchStep63) {
                                            if (!enterBranchStep54) {
                                                if (!enterBranchStep46) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep26) {
                                                            shouldJumpStep14 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep107) {
                                shouldJumpStep93 = false;
                            }
                            shouldJumpStep125 = false;
                            if (enterBranchStep107 || (!enterBranchStep81)) {
                                enterBranchStep108 = Boolean(enterBranchStep107);
                                if (!enterBranchStep108) {
                                    shouldJumpStep92 = false;
                                }
                                shouldJumpStep124 = false;
                                if (enterBranchStep108 || (!enterBranchStep72)) {
                                    enterBranchStep109 = Boolean(enterBranchStep108);
                                    if (!enterBranchStep109) {
                                        shouldJumpStep91 = false;
                                    }
                                    shouldJumpStep123 = false;
                                    if (enterBranchStep109 || (!enterBranchStep63)) {
                                        enterBranchStep110 = Boolean(enterBranchStep109);
                                        if (!enterBranchStep110) {
                                            shouldJumpStep90 = false;
                                        }
                                        shouldJumpStep122 = false;
                                        if (enterBranchStep110 || (!enterBranchStep54)) {
                                            enterBranchStep111 = Boolean(enterBranchStep110);
                                            if (!enterBranchStep111) {
                                                shouldJumpStep89 = false;
                                            }
                                            shouldJumpStep121 = false;
                                            if (enterBranchStep111 || (!enterBranchStep46)) {
                                                enterBranchStep112 = Boolean(enterBranchStep111);
                                                if (!enterBranchStep112) {
                                                    shouldJumpStep88 = false;
                                                }
                                                shouldJumpStep120 = false;
                                                if (enterBranchStep112 || (!enterBranchStep36)) {
                                                    enterBranchStep113 = Boolean(enterBranchStep112);
                                                    if (!enterBranchStep113) {
                                                        shouldJumpStep87 = false;
                                                    }
                                                    shouldJumpStep119 = false;
                                                    if (enterBranchStep113 || (!enterBranchStep26)) {
                                                        enterBranchStep114 = Boolean(enterBranchStep113);
                                                        if (!enterBranchStep114) {
                                                            shouldJumpStep86 = false;
                                                        }
                                                        shouldJumpStep118 = false;
                                                        if (enterBranchStep114 || (computedMetricAlt < -16)) {
                                                            skipSectionStep115 = Boolean(enterBranchStep114);
                                                            shouldJumpStep117 = false;
                                                            if (!skipSectionStep115) {
                                                                shouldJumpStep116 = false;
                                                                if (computedMetricAlt < 23) {
                                                                    localData = computedMetricAlt << 1;
                                                                    targetXAlt = computedMetricExtra | 1;
                                                                    if (computedMetricAlt != 0) {
                                                                        shouldJumpStep116 = true;
                                                                    }
                                                                } else {
                                                                    allocatedBufferAux = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                                                                    localData = ((computedMetricAlt + 16) & 18446744073709551600) | 1;
                                                                    targetXAlt = allocatedBufferAux;
                                                                    workItemExtra = (computedMetricAlt + 16) & 18446744073709551600;
                                                                    Memory.copy(targetXAlt, workItemAux, computedMetricAlt);
                                                                }
                                                                if (shouldJumpStep116) {
                                                                    shouldJumpStep117 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep117) {
                                                                shouldJumpStep118 = true;
                                                            }
                                                            if (!shouldJumpStep118) {
                                                                if (!skipSectionStep115) {
                                                                    Memory.writeUint8(targetXAlt + computedMetricAlt, 0);
                                                                }
                                                                if (!skipSectionStep115) {
                                                                    targetXAlt = Memory.readInt64(workItemAlt, 1032);
                                                                }
                                                                skipSectionStep115 = false;
                                                                localDataAux = 0;
                                                                localDataExtra = 0;
                                                                localDataAlt = computedMetricExtra + 32;
                                                                targetX = computedMetricExtra + 32;
                                                                shouldJumpStep98 = false;
                                                                if (targetXAlt < (Memory.readInt64(workItemAlt, 1040))) {
                                                                    Memory.writeInt64(targetXAlt, 16, localDataNext);
                                                                    Memory.writeBlock128(targetXAlt, Memory.readBlock128(localData));
                                                                    localDataSlot11 = 0;
                                                                    localDataNext = 0;
                                                                    localData = 0;
                                                                    Memory.writeInt64(targetXAlt, 24, localDataAlt);
                                                                    Memory.writeInt64(targetXAlt, 32, localDataAux);
                                                                    Memory.writeInt64(targetXAlt, 40, localDataExtra);
                                                                    targetXNext = localDataAux;
                                                                    computedMetricNext = targetXAlt + 32;
                                                                    shouldJumpStep97 = false;
                                                                    if (localDataExtra == 0) {
                                                                        Memory.writeInt64(targetXAlt, 24, computedMetricNext);
                                                                        Memory.writeInt64(workItemAlt, 1032, (Memory.readInt64(workItemAlt, 1032) + 48));
                                                                        shouldJumpStep97 = true;
                                                                    }
                                                                    if (shouldJumpStep97) {
                                                                        shouldJumpStep98 = true;
                                                                    }
                                                                    if (!shouldJumpStep98) {
                                                                        Memory.writeInt64(targetXNext, 16, computedMetricNext);
                                                                        localDataAlt = targetX;
                                                                        Memory.writeInt64(targetX, 0);
                                                                        Memory.writeInt64(targetX, 8, 0);
                                                                        Memory.writeInt64(workItemAlt, 1032, (Memory.readInt64(workItemAlt, 1032) + 48));
                                                                    }
                                                                } else {
                                                                    PlantAnimRig.processAnimRigStepVariant12((workItemAlt + 1024), computedMetricExtra);
                                                                }
                                                                Engine.executeHelperVariant48((computedMetricExtra + 24), localDataAux, computedMetricExtra);
                                                                queryResultTenth = Engine.executeHelperVariant51((Memory.readInt64(workItemAlt, 1032) - 24), computedMetricExtra, localDataEighth);
                                                                result = queryResultTenth;
                                                                computedMetricAlt = Memory.readInt64(workItemAlt, 1032) - 24;
                                                                workItemAux = queryResultTenth;
                                                                workItemSixth = Memory.readInt64(workItemAlt, 1032);
                                                                shouldJumpStep13 = false;
                                                                shouldJumpStep85 = false;
                                                                if (Memory.readInt64(result) == 0) {
                                                                    allocatedBufferExtra = Memory.allocate(56);
                                                                    Memory.writeInt64((allocatedBufferExtra + 32), 0);
                                                                    Memory.writeInt64((allocatedBufferExtra + 32) + 8, 0);
                                                                    Memory.writeInt64((allocatedBufferExtra + 32) + 16, 0);
                                                                    result = allocatedBufferExtra + 32;
                                                                    workItemAlt = allocatedBufferExtra;
                                                                    shouldJumpStep12 = false;
                                                                    shouldJumpStep84 = false;
                                                                    if ((localDataEighth & 1) == 0) {
                                                                        Memory.writeInt64(result, 16, localDataTenth);
                                                                        Memory.writeBlock128(result, Memory.readBlock128(localDataEighth));
                                                                    } else {
                                                                        if (targetXAlt >= -16) {
                                                                            shouldJumpStep12 = true;
                                                                        }
                                                                        shouldJumpStep83 = false;
                                                                        if (!shouldJumpStep12) {
                                                                            shouldJumpStep82 = false;
                                                                            if (targetXAlt < 23) {
                                                                                Memory.writeUint8(workItemAlt, 32, (targetXAlt << 1));
                                                                                computedMetricAux = workItemAlt + 33;
                                                                                if (targetXAlt != 0) {
                                                                                    shouldJumpStep82 = true;
                                                                                }
                                                                            } else {
                                                                                allocatedBufferFifth = Memory.allocate((targetXAlt + 16) & 18446744073709551600);
                                                                                Memory.writeInt64(workItemAlt, 40, targetXAlt);
                                                                                Memory.writeInt64(workItemAlt, 48, allocatedBufferFifth);
                                                                                Memory.writeInt64(workItemAlt, 32, (((targetXAlt + 16) & 18446744073709551600) | 1));
                                                                                computedMetricAux = allocatedBufferFifth;
                                                                                Memory.copy(computedMetricAux, workItemExtra, targetXAlt);
                                                                            }
                                                                            if (shouldJumpStep82) {
                                                                                shouldJumpStep83 = true;
                                                                            }
                                                                            if (!shouldJumpStep83) {
                                                                                Memory.writeUint8(computedMetricAux + targetXAlt, 0);
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep83) {
                                                                            shouldJumpStep84 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep84) {
                                                                        shouldJumpStep85 = true;
                                                                    }
                                                                    if (!shouldJumpStep85) {
                                                                        if (shouldJumpStep12) {
                                                                            shouldJumpStep13 = true;
                                                                        }
                                                                        if (!shouldJumpStep13) {
                                                                            Memory.writeInt64(workItemAlt, 0);
                                                                            Memory.writeInt64(workItemAlt, 8, 0);
                                                                            Memory.writeInt64(workItemAlt, 16, localData);
                                                                            Memory.writeInt64(workItemAux, workItemAlt);
                                                                            targetX = Memory.readInt64(Memory.readInt64(computedMetricAlt));
                                                                            if (targetX != 0) {
                                                                                Memory.writeInt64(computedMetricAlt, targetX);
                                                                                workItemAlt = Memory.readInt64(workItemAux);
                                                                            }
                                                                            queryResultSlot11 = Engine.executeHelperVariant5(Memory.readInt64(workItemSixth - 16), workItemAlt);
                                                                            Memory.writeInt64(workItemSixth - 8, (Memory.readInt64(workItemSixth - 8) + 1));
                                                                            result = queryResultSlot11;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep85) {
                                                                    shouldJumpStep86 = true;
                                                                }
                                                                if (!shouldJumpStep86) {
                                                                    if (shouldJumpStep13) {
                                                                        shouldJumpStep14 = true;
                                                                    }
                                                                    if (!shouldJumpStep14) {
                                                                        if ((localDataFifth & 1) != 0) {
                                                                            queryResultAux = Memory.release(localDataSeventh);
                                                                            result = queryResultAux;
                                                                        }
                                                                        if ((localDataEighth & 1) != 0) {
                                                                            queryResultNext = Memory.release(localDataTenth);
                                                                            result = queryResultNext;
                                                                        }
                                                                        return result;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep118) {
                                                            shouldJumpStep119 = true;
                                                        }
                                                        if (!shouldJumpStep119) {
                                                            if (shouldJumpStep86) {
                                                                shouldJumpStep87 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep119) {
                                                        shouldJumpStep120 = true;
                                                    }
                                                    if (!shouldJumpStep120) {
                                                        if (shouldJumpStep87) {
                                                            shouldJumpStep88 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep120) {
                                                    shouldJumpStep121 = true;
                                                }
                                                if (!shouldJumpStep121) {
                                                    if (shouldJumpStep88) {
                                                        shouldJumpStep89 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep121) {
                                                shouldJumpStep122 = true;
                                            }
                                            if (!shouldJumpStep122) {
                                                if (shouldJumpStep89) {
                                                    shouldJumpStep90 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep122) {
                                            shouldJumpStep123 = true;
                                        }
                                        if (!shouldJumpStep123) {
                                            if (shouldJumpStep90) {
                                                shouldJumpStep91 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep123) {
                                        shouldJumpStep124 = true;
                                    }
                                    if (!shouldJumpStep124) {
                                        if (shouldJumpStep91) {
                                            shouldJumpStep92 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep124) {
                                    shouldJumpStep125 = true;
                                }
                                if (!shouldJumpStep125) {
                                    if (shouldJumpStep92) {
                                        shouldJumpStep93 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep125) {
                                shouldJumpStep126 = true;
                            }
                            shouldJumpStep158 = false;
                            if (!shouldJumpStep126) {
                                if (shouldJumpStep93) {
                                    shouldJumpStep94 = true;
                                }
                                shouldJumpStep157 = false;
                                if (!shouldJumpStep94) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                if (shouldJumpStep14) {
                                                                    shouldJumpStep15 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep156 = false;
                                    if (enterBranchStep81 || (enterBranchStep72 || (enterBranchStep63 || (enterBranchStep54 || (enterBranchStep46 || (enterBranchStep36 || (enterBranchStep26 || (!shouldJumpStep15)))))))) {
                                        if (!enterBranchStep81) {
                                            skipSectionStep73 = Boolean(enterBranchStep72);
                                            if (!skipSectionStep73) {
                                                skipSectionStep64 = Boolean(enterBranchStep63);
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    skipSectionStep55 = Boolean(enterBranchStep54);
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        skipSectionStep47 = Boolean(enterBranchStep46);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        if (!skipSectionStep47) {
                                                            skipSectionStep37 = Boolean(enterBranchStep36);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        if (!skipSectionStep47) {
                                                            if (!skipSectionStep37) {
                                                                skipSectionStep27 = Boolean(enterBranchStep26);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        if (!skipSectionStep47) {
                                                            if (!skipSectionStep37) {
                                                                if (!skipSectionStep27) {
                                                                    RuntimeError.throwLengthError(computedMetricExtra);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                allocatedBufferSixth = Memory.allocate((targetXAlt + 16) & 18446744073709551600);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                Memory.writeInt64(workItemAlt, 40, targetXAlt);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                Memory.writeInt64(workItemAlt, 48, allocatedBufferSixth);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                Memory.writeInt64(workItemAlt, 32, (((targetXAlt + 16) & 18446744073709551600) | 1));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                computedMetricAux = allocatedBufferSixth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep73 = false;
                                        if (!skipSectionStep64) {
                                            if (!skipSectionStep55) {
                                                if (!skipSectionStep47) {
                                                    if (!skipSectionStep37) {
                                                        if (!skipSectionStep27) {
                                                            Memory.copy(computedMetricAux, workItemExtra, targetXAlt);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep64 = false;
                                        if (!skipSectionStep55) {
                                            if (!skipSectionStep47) {
                                                if (!skipSectionStep37) {
                                                    if (!skipSectionStep27) {
                                                        Memory.writeUint8(computedMetricAux + targetXAlt, 0);
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep55 = false;
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAlt, 0);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAlt, 8, 0);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAlt, 16, localData);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAux, workItemAlt);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    targetX = Memory.readInt64(Memory.readInt64(computedMetricAlt));
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    if (targetX != 0) {
                                                        Memory.writeInt64(computedMetricAlt, targetX);
                                                        workItemAlt = Memory.readInt64(workItemAux);
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    computedMetricSixth = Engine.executeHelperVariant5(Memory.readInt64((workItemSixth + (workItemSeventh * 48)) + 32), workItemAlt);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64((workItemSixth + (workItemSeventh * 48)) + 40, (Memory.readInt64((workItemSixth + (workItemSeventh * 48)) + 40) + 1));
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    result = computedMetricSixth;
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    if ((localDataFifth & 1) != 0) {
                                                        queryResultAux = Memory.release(localDataSeventh);
                                                        result = queryResultAux;
                                                        if ((localDataEighth & 1) != 0) {
                                                            queryResultNext = Memory.release(localDataTenth);
                                                            result = queryResultNext;
                                                        }
                                                        return result;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    if ((localDataEighth & 1) != 0) {
                                                        queryResultNext = Memory.release(localDataTenth);
                                                        result = queryResultNext;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    return result;
                                                }
                                            }
                                        }
                                        skipSectionStep47 = false;
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep27) {
                                                allocatedBufferSeventh = Memory.allocate((targetXAlt + 16) & 18446744073709551600);
                                            }
                                        }
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep27) {
                                                localData = ((targetXAlt + 16) & 18446744073709551600) | 1;
                                            }
                                        }
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep27) {
                                                workItemExtra = allocatedBufferSeventh;
                                            }
                                        }
                                        skipSectionStep37 = false;
                                        if (!skipSectionStep27) {
                                            Memory.copy(workItemExtra, workItemAux, targetXAlt);
                                        }
                                        skipSectionStep27 = false;
                                        Memory.writeUint8(workItemExtra + targetXAlt, 0);
                                        if ((localDataFifth & 1) == 0) {
                                            localDataFifth = 0;
                                        } else {
                                            Memory.writeUint8(localDataSeventh, 0);
                                            localDataSixth = 0;
                                        }
                                        Engine.executeHelperVariant46(localDataFifth, 0);
                                        localDataSeventh = localDataNext;
                                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(localData));
                                        workItemExtra = localDataFifth;
                                        shouldJumpStep156 = true;
                                    }
                                    if (shouldJumpStep156) {
                                        shouldJumpStep157 = true;
                                    }
                                }
                                if (shouldJumpStep157) {
                                    shouldJumpStep158 = true;
                                }
                            }
                            if (shouldJumpStep158) {
                                shouldJumpStep159 = true;
                            }
                        }
                        if (shouldJumpStep159) {
                            shouldJumpStep160 = true;
                        }
                        if (!shouldJumpStep160) {
                            if (shouldJumpStep126) {
                                shouldJumpStep127 = true;
                            }
                            if (!shouldJumpStep127) {
                                if (shouldJumpStep94) {
                                    shouldJumpStep95 = true;
                                }
                                if (!shouldJumpStep95) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep160) {
                        enterBranchStep161 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep213) {
                    shouldJumpStep214 = true;
                }
                if (!shouldJumpStep214) {
                    if (shouldJumpStep200) {
                        shouldJumpStep201 = true;
                    }
                    if (!shouldJumpStep201) {
                        if (shouldJumpStep127) {
                            shouldJumpStep128 = true;
                        }
                        if (!shouldJumpStep128) {
                            if (shouldJumpStep95) {
                                shouldJumpStep96 = true;
                            }
                            if (!shouldJumpStep96) {
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpStep17) {
            skipSectionStep11 = Boolean(shouldJumpStep10);
            if (!skipSectionStep11) {
                skipSectionSeventh = Boolean(shouldJumpSixth);
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    RuntimeError.throwLengthError(localDataEighth);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                RuntimeError.throwLengthError();
            }
        }
        skipSectionStep11 = false;
        if (!skipSectionSeventh) {
            RuntimeError.throwLengthError();
        }
        skipSectionSeventh = false;
        RuntimeError.throwLengthError(computedMetricExtra);
    }

    static processTypeStep(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItemFifth = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(zombie, 1024);
        workItemSlot11 = Memory.readInt64(zombie, 1032);
        stepGuard: {
            if (Memory.readInt64(result, 1024) != Memory.readInt64(result, 1032)) {
                workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItemNinth = workItem;
                targetX = (((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                do {
                    workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                    workItemSixth = (Memory.readUint8(workItemTenth)) >> 1;
                    workItemSeventh = Memory.readUint8(workItemTenth);
                    stepGuardSecond: {
                        if (workItemNext == workItemNinth) {
                            result = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1);
                            if (((workItemSeventh) & 1) == 0) {
                                if (workItemNinth == 0) break stepGuard;
                                workItemSeventh = 0;
                                do {
                                    if ((Memory.readUint8((workItemTenth + workItemSeventh) + 1)) != (Memory.readUint8(targetX + workItemSeventh))) break stepGuardSecond;
                                    workItemSeventh = workItemSeventh + 1;
                                } while (workItemSixth != workItemSeventh);
                                break stepGuard;
                            }
                            if (workItemNinth == 0) break stepGuard;
                            queryResult = Memory.compare(result, targetX, workItemNinth);
                            result = queryResult;
                            if (result == 0) break stepGuard;
                        }
                    }
                    workItemTenth = workItemTenth + 48;
                } while (workItemTenth != workItemSlot11);
            }
            return result;
        }
        workItemNinth = workItemTenth + 32;
        targetX = workItemTenth.positionX;
        if (targetX != workItemNinth) {
            workItemEighth = (workItemEighth) & 1;
            repeatStep4: while (true) {
                queryResultNext = PopAnimRig.setLayerVisible(zombie, (targetX + 32), (workItemEighth));
                result = queryResultNext;
                workItemSixth = Memory.readInt64(targetX, 8);
                shouldJumpFirst = false;
                if (workItemSixth != 0) {
                    do {
                        workItemAlt = workItemSixth;
                        workItemSixth = Memory.readInt64(workItemSixth);
                        targetX = workItemAlt;
                    } while (targetX != 0);
                    shouldJumpFirst = true;
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    workItemSixth = targetX + 16;
                    workItemSeventh = Memory.readInt64(targetX, 16);
                }
                shouldJumpThird = false;
                if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemSixth)) != targetX)) {
                    if (!enterBranchSecond) {
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSixth) + 16)) != Memory.readInt64(workItemSixth);
                            workItemExtra = workItemSixth;
                            workItemSixth = Memory.readInt64(workItemSixth) + 16;
                            targetX = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                        } while (workItemAux);
                    }
                    if (targetX != workItemNinth) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                targetX = workItemSeventh;
                if (targetX != workItemNinth) {
                    continue repeatStep4;
                }
                break;
            }
        }
        return result;
    }

    static processAnimRigStepSixth(zombie, target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let queryResultSlot14 = 0, queryResultSlot15 = 0, workItemSlot22 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, skipSectionStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, skipSectionStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, skipSectionStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, skipSectionStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, enterBranchStep128 = false, enterBranchStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, enterBranchStep165 = false, enterBranchStep166 = false, enterBranchStep167 = false, skipSectionStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, enterBranchStep186 = false, enterBranchStep187 = false, enterBranchStep188 = false, enterBranchStep189 = false, enterBranchStep190 = false, enterBranchStep191 = false, enterBranchStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, shouldJumpStep219 = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, queryResult = 0, queryResultNext = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemSlot12 = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, computedMetricAux = 0, workItemSlot17 = 0, workItemSlot18 = 0, computedMetricExtra = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, targetX = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        localDataExtra = localDataFifth + 32;
        localDataAlt = localDataFifth + 24;
        result = zombie;
        workItemSlot17 = target;
        workItemSlot18 = zombie;
        workItemSlot20 = context;
        repeatStep220: while (true) {
            localData = workItemSlot17 - 96;
            localDataNext = workItemSlot17 - 48;
            workItemSlot14 = 12297829382473034411;
            workItemSlot15 = workItemSlot18;
            workItemSlot21 = workItemSlot17 - 48;
            shouldJumpStep216 = false;
            do {
                computedMetricNext = workItemSlot17 - workItemSlot15;
                computedMetricAlt = ((workItemSlot17 - workItemSlot15) >> 4) * workItemSlot14;
                shouldJumpFourth = false;
                shouldJumpStep68 = false;
                shouldJumpStep75 = false;
                shouldJumpStep79 = false;
                shouldJumpStep103 = false;
                enterBranchStep106 = false;
                enterBranchStep114 = false;
                shouldJumpStep141 = false;
                shouldJumpStep206 = false;
                shouldJumpStep215 = false;
                while (true) {
                    shouldJumpStep140 = false;
                    shouldJumpStep205 = false;
                    shouldJumpStep214 = false;
                    while (enterBranchStep114 || true) {
                        enterBranchStep115 = Boolean(enterBranchStep114);
                        enterBranchStep125 = false;
                        shouldJumpStep139 = false;
                        shouldJumpStep204 = false;
                        shouldJumpStep213 = false;
                        while (true) {
                            shouldJumpStep138 = false;
                            enterBranchStep165 = false;
                            shouldJumpStep203 = false;
                            shouldJumpStep212 = false;
                            while (true) {
                                shouldJumpStep202 = false;
                                if (enterBranchStep165 || (enterBranchStep125 || (enterBranchStep115 || (enterBranchStep106 || (((computedMetricNext >> 4) * workItemSlot14) > 5))))) {
                                    enterBranchStep166 = Boolean(enterBranchStep165);
                                    if (!enterBranchStep166) {
                                        enterBranchStep126 = Boolean(enterBranchStep125);
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            enterBranchStep116 = Boolean(enterBranchStep115);
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                enterBranchStep107 = Boolean(enterBranchStep106);
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    if (computedMetricNext <= 335) {
                                                        queryResultExtra = PlantAnimRig.processAnimRigStepVariant10(workItemSlot15, workItemSlot17, workItemSlot20);
                                                        return queryResultExtra;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetric = ((computedMetricNext * workItemSlot14) >> 64) >> 6;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetricAlt = (computedMetricNext * workItemSlot14) >> 64;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot16 = 48;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetricAux = computedMetric;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetricExtra = workItemSlot15 + (computedMetric * 48);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    if (computedMetricNext >= 47953) {
                                                        queryResultFifth = PlantAnimRig.processAnimRigStepVariant9(workItemSlot15, (workItemSlot15 + (((computedMetricAlt >> 7) + ((computedMetricAlt >> 7) << 1)) << 4)), computedMetricExtra, (computedMetricExtra + (((computedMetricAlt >> 7) + ((computedMetricAlt >> 7) << 1)) << 4)), workItemSlot21, workItemSlot20);
                                                        result = queryResultFifth;
                                                    } else {
                                                        queryResultSixth = PlantAnimRig.processAnimRigStepSeventh(workItemSlot15, computedMetricExtra, workItemSlot21, workItemSlot20);
                                                        result = queryResultSixth;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItem = (((Memory.readUint8(computedMetricExtra)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra)) >> 1) : Memory.readInt64((workItemSlot15 + (computedMetricAux * workItemSlot16)) + 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemNext = (((Memory.readUint8(workItemSlot15)) & 1) == 0) ? ((Memory.readUint8(workItemSlot15)) >> 1) : Memory.readInt64(workItemSlot15, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    localDataAux = result;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot13 = 48;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot14 = Memory.readUint8(computedMetricExtra);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot18 = workItem;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot19 = Memory.readUint8(workItemSlot15);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot21 = workItemNext;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    shouldJumpStep67 = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    shouldJumpStep102 = false;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep174 = false;
                                    enterBranchStep186 = false;
                                    shouldJumpStep201 = false;
                                    while (true) {
                                        if (enterBranchStep186 || (!enterBranchStep166)) {
                                            enterBranchStep187 = Boolean(enterBranchStep186);
                                            if (!enterBranchStep187) {
                                                shouldJumpStep173 = false;
                                            }
                                            if (enterBranchStep187 || (!enterBranchStep126)) {
                                                enterBranchStep188 = Boolean(enterBranchStep187);
                                                if (!enterBranchStep188) {
                                                    shouldJumpStep172 = false;
                                                }
                                                if (enterBranchStep188 || (!enterBranchStep116)) {
                                                    enterBranchStep189 = Boolean(enterBranchStep188);
                                                    if (!enterBranchStep189) {
                                                        shouldJumpStep171 = false;
                                                    }
                                                    if (enterBranchStep189 || (!enterBranchStep107)) {
                                                        enterBranchStep190 = Boolean(enterBranchStep189);
                                                        if (!enterBranchStep190) {
                                                            shouldJumpStep170 = false;
                                                        }
                                                        if (enterBranchStep190 || (((workItemSlot18 < workItemSlot21) ? workItemSlot18 : workItemSlot21) != 0)) {
                                                            enterBranchStep191 = Boolean(enterBranchStep190);
                                                            if (!enterBranchStep191) {
                                                                queryResultSeventh = Memory.compare(((((workItemSlot19) & 1) != 0) ? Memory.readInt64(workItemSlot15, 16) : (workItemSlot15 + 1)), ((((workItemSlot14) & 1) != 0) ? Memory.readInt64((workItemSlot15 + (computedMetricAux * workItemSlot13)) + 16) : (computedMetricExtra + 1)));
                                                                result = queryResultSeventh;
                                                                shouldJumpStep66 = false;
                                                                shouldJumpStep101 = false;
                                                                shouldJumpStep169 = false;
                                                            }
                                                            if (enterBranchStep191 || (result != 0)) {
                                                                enterBranchStep192 = Boolean(enterBranchStep191);
                                                                if (!enterBranchStep192) {
                                                                    computedMetricNext = 48;
                                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                                        shouldJumpStep169 = true;
                                                                    }
                                                                }
                                                                if (enterBranchStep192 || (!shouldJumpStep169)) {
                                                                    enterBranchStep186 = false;
                                                                    if (workItemSlot15 == localData) {
                                                                        shouldJumpStep66 = true;
                                                                    }
                                                                    shouldJumpStep100 = false;
                                                                    if (!shouldJumpStep66) {
                                                                        workItemSlot16 = computedMetricExtra + 1;
                                                                        computedMetricAux = (workItemSlot15 + (computedMetricAux * computedMetricNext)) + 16;
                                                                        shouldJumpStep99 = false;
                                                                        do {
                                                                            workItemAlt = (((Memory.readUint8(workItemSlot20)) & 1) == 0) ? ((Memory.readUint8(workItemSlot20)) >> 1) : Memory.readInt64(workItemSlot20, 8);
                                                                            computedMetricNext = Memory.readUint8(workItemSlot20);
                                                                            workItemSlot17 = workItemAlt;
                                                                            shouldJumpStep98 = false;
                                                                            shouldJumpStep178 = false;
                                                                            if (((workItemSlot18 < workItemSlot17) ? workItemSlot18 : workItemSlot17) != 0) {
                                                                                queryResultEighth = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot20, 16) : (workItemSlot20 + 1)), ((((workItemSlot14) & 1) == 0) ? workItemSlot16 : Memory.readInt64(computedMetricAux)));
                                                                                result = queryResultEighth;
                                                                                shouldJumpStep97 = false;
                                                                                shouldJumpStep177 = false;
                                                                                if (result != 0) {
                                                                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                                                                        shouldJumpStep177 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep177) {
                                                                                        shouldJumpStep97 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep177) {
                                                                                    shouldJumpStep178 = true;
                                                                                }
                                                                                if (!shouldJumpStep178) {
                                                                                    if (shouldJumpStep97) {
                                                                                        shouldJumpStep98 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!shouldJumpStep178) {
                                                                                if (shouldJumpStep98) {
                                                                                    shouldJumpStep99 = true;
                                                                                    break;
                                                                                }
                                                                                if (workItemSlot17 < workItemSlot18) {
                                                                                    shouldJumpStep99 = true;
                                                                                    break;
                                                                                }
                                                                            }
                                                                            workItemSlot20 = workItemSlot20 - 48;
                                                                        } while (workItemSlot15 != workItemSlot20);
                                                                        if (shouldJumpStep99) {
                                                                            shouldJumpStep100 = true;
                                                                        }
                                                                        if (!shouldJumpStep100) {
                                                                            shouldJumpStep66 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep100) {
                                                                        shouldJumpStep101 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep169) {
                                                                shouldJumpStep170 = true;
                                                            }
                                                            if (!shouldJumpStep170) {
                                                                if (shouldJumpStep101) {
                                                                    shouldJumpStep102 = true;
                                                                }
                                                                if (!shouldJumpStep102) {
                                                                    if (shouldJumpStep66) {
                                                                        shouldJumpStep67 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep170) {
                                                            shouldJumpStep171 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep171) {
                                                        shouldJumpStep172 = true;
                                                    }
                                                }
                                                if (shouldJumpStep172) {
                                                    shouldJumpStep173 = true;
                                                }
                                            }
                                            if (shouldJumpStep173) {
                                                shouldJumpStep174 = true;
                                            }
                                        }
                                        enterBranchStep175 = Boolean(shouldJumpStep174);
                                        if (!enterBranchStep175) {
                                            if (!enterBranchStep166) {
                                                if (!enterBranchStep126) {
                                                    if (!enterBranchStep116) {
                                                        if (!enterBranchStep107) {
                                                            if (shouldJumpStep102) {
                                                                shouldJumpStep103 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep166) {
                                                shouldJumpStep137 = false;
                                            }
                                        }
                                        shouldJumpStep185 = false;
                                        shouldJumpStep200 = false;
                                        if (enterBranchStep175 || (enterBranchStep166 || (enterBranchStep126 || (enterBranchStep116 || (enterBranchStep107 || (!shouldJumpStep103)))))) {
                                            enterBranchStep176 = Boolean(enterBranchStep175);
                                            if (!enterBranchStep176) {
                                                enterBranchStep167 = Boolean(enterBranchStep166);
                                                if (!enterBranchStep167) {
                                                    enterBranchStep127 = Boolean(enterBranchStep126);
                                                    if (!enterBranchStep127) {
                                                        enterBranchStep117 = Boolean(enterBranchStep116);
                                                        if (!enterBranchStep117) {
                                                            enterBranchStep108 = Boolean(enterBranchStep107);
                                                            if (!enterBranchStep108) {
                                                                if (shouldJumpStep67) {
                                                                    shouldJumpStep68 = true;
                                                                }
                                                                shouldJumpStep74 = false;
                                                                shouldJumpStep78 = false;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep136 = false;
                                                }
                                            }
                                            shouldJumpStep184 = false;
                                            shouldJumpStep199 = false;
                                            if (enterBranchStep176 || (enterBranchStep167 || (enterBranchStep127 || (enterBranchStep117 || (enterBranchStep108 || (!shouldJumpStep68)))))) {
                                                shouldJumpStep183 = false;
                                                if (!enterBranchStep176) {
                                                    skipSectionStep168 = Boolean(enterBranchStep167);
                                                    if (!skipSectionStep168) {
                                                        enterBranchStep128 = Boolean(enterBranchStep127);
                                                    }
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            enterBranchStep118 = Boolean(enterBranchStep117);
                                                        }
                                                    }
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                enterBranchStep109 = Boolean(enterBranchStep108);
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    computedMetricNext = 48;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep182 = false;
                                                    if (!skipSectionStep168) {
                                                        shouldJumpStep181 = false;
                                                        if (!enterBranchStep128) {
                                                            shouldJumpStep180 = false;
                                                            if (!enterBranchStep118) {
                                                                shouldJumpStep179 = false;
                                                                if (!enterBranchStep109) {
                                                                    if (workItemSlot21 >= workItemSlot18) {
                                                                        shouldJumpStep179 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep179) {
                                                                    shouldJumpStep180 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep180) {
                                                                shouldJumpStep181 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep181) {
                                                            shouldJumpStep182 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep182) {
                                                        shouldJumpStep183 = true;
                                                    }
                                                }
                                                if (shouldJumpStep183) {
                                                    shouldJumpStep184 = true;
                                                }
                                                shouldJumpStep198 = false;
                                                if (!shouldJumpStep184) {
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    workItemSlot20 = workItemSlot21;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    skipSectionStep168 = false;
                                                    enterBranchStep165 = false;
                                                    if (!enterBranchStep128) {
                                                        if (!enterBranchStep118) {
                                                            if (!enterBranchStep109) {
                                                                workItemSlot19 = workItemSlot15 + 48;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep135 = false;
                                                    if (!enterBranchStep128) {
                                                        shouldJumpStep134 = false;
                                                        if (!enterBranchStep118) {
                                                            shouldJumpStep133 = false;
                                                            if (!enterBranchStep109) {
                                                                shouldJumpStep132 = false;
                                                                if (workItemSlot19 >= workItemSlot20) {
                                                                } else {
                                                                    do {
                                                                        workItemAux = (((Memory.readUint8(computedMetricExtra)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra)) >> 1) : Memory.readInt64(computedMetricExtra, 8);
                                                                        workItemSlot14 = Memory.readUint8(computedMetricExtra);
                                                                        computedMetricAux = workItemAux;
                                                                        workItemSlot18 = computedMetricExtra + 1;
                                                                        repeatStep157: while (true) {
                                                                            workItemExtra = (((Memory.readUint8(workItemSlot19)) & 1) == 0) ? ((Memory.readUint8(workItemSlot19)) >> 1) : Memory.readInt64(workItemSlot19, 8);
                                                                            computedMetricNext = Memory.readUint8(workItemSlot19);
                                                                            workItemSlot16 = workItemExtra;
                                                                            shouldJumpStep151 = false;
                                                                            shouldJumpStep154 = false;
                                                                            if (((computedMetricAux < workItemSlot16) ? computedMetricAux : workItemSlot16) != 0) {
                                                                                queryResultNinth = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot19, 16) : (workItemSlot19 + 1)), ((((workItemSlot14) & 1) == 0) ? workItemSlot18 : Memory.readInt64(computedMetricExtra, 16)));
                                                                                result = queryResultNinth;
                                                                                shouldJumpStep150 = false;
                                                                                shouldJumpStep153 = false;
                                                                                if (result != 0) {
                                                                                    shouldJumpStep152 = false;
                                                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                                                        workItemSlot19 = workItemSlot19 + 48;
                                                                                        shouldJumpStep152 = true;
                                                                                    }
                                                                                    if (shouldJumpStep152) {
                                                                                        shouldJumpStep153 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep153) {
                                                                                        shouldJumpStep150 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep153) {
                                                                                    shouldJumpStep154 = true;
                                                                                }
                                                                                if (!shouldJumpStep154) {
                                                                                    if (shouldJumpStep150) {
                                                                                        shouldJumpStep151 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep154) {
                                                                                continue repeatStep157;
                                                                            }
                                                                            shouldJumpStep156 = false;
                                                                            if (!shouldJumpStep151) {
                                                                                shouldJumpStep155 = false;
                                                                                if (workItemSlot16 < computedMetricAux) {
                                                                                    workItemSlot19 = workItemSlot19 + 48;
                                                                                    shouldJumpStep155 = true;
                                                                                }
                                                                                if (shouldJumpStep155) {
                                                                                    shouldJumpStep156 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep156) {
                                                                                continue repeatStep157;
                                                                            }
                                                                            break;
                                                                        }
                                                                        workItemSlot21 = workItemSlot20 - 24;
                                                                        repeatStep149: while (true) {
                                                                            workItemFifth = (((Memory.readUint8(workItemSlot21 - 24)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21 - 24)) >> 1) : Memory.readInt64(workItemSlot21 - 16);
                                                                            computedMetricNext = Memory.readUint8(workItemSlot21 - 24);
                                                                            workItemSlot16 = workItemFifth;
                                                                            shouldJumpStep143 = false;
                                                                            shouldJumpStep146 = false;
                                                                            if (((computedMetricAux < workItemSlot16) ? computedMetricAux : workItemSlot16) != 0) {
                                                                                queryResultTenth = Memory.compare(((((computedMetricNext) & 1) == 0) ? (workItemSlot21 - 23) : Memory.readInt64(workItemSlot21 - 8)), ((((workItemSlot14) & 1) == 0) ? workItemSlot18 : Memory.readInt64(computedMetricExtra, 16)));
                                                                                result = queryResultTenth;
                                                                                shouldJumpStep142 = false;
                                                                                shouldJumpStep145 = false;
                                                                                if (result != 0) {
                                                                                    shouldJumpStep144 = false;
                                                                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                                                                        workItemSlot21 = workItemSlot21 - 48;
                                                                                        shouldJumpStep144 = true;
                                                                                    }
                                                                                    if (shouldJumpStep144) {
                                                                                        shouldJumpStep145 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep145) {
                                                                                        shouldJumpStep142 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep145) {
                                                                                    shouldJumpStep146 = true;
                                                                                }
                                                                                if (!shouldJumpStep146) {
                                                                                    if (shouldJumpStep142) {
                                                                                        shouldJumpStep143 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep146) {
                                                                                continue repeatStep149;
                                                                            }
                                                                            shouldJumpStep148 = false;
                                                                            if (!shouldJumpStep143) {
                                                                                shouldJumpStep147 = false;
                                                                                if (workItemSlot16 >= computedMetricAux) {
                                                                                    workItemSlot21 = workItemSlot21 - 48;
                                                                                    shouldJumpStep147 = true;
                                                                                }
                                                                                if (shouldJumpStep147) {
                                                                                    shouldJumpStep148 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep148) {
                                                                                continue repeatStep149;
                                                                            }
                                                                            break;
                                                                        }
                                                                        workItemSlot20 = workItemSlot21 - 24;
                                                                        shouldJumpStep131 = false;
                                                                        shouldJumpStep160 = false;
                                                                        if (workItemSlot19 <= workItemSlot20) {
                                                                            localDataSeventh = Memory.readInt64(workItemSlot19, 16);
                                                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot19));
                                                                            Memory.writeInt64(workItemSlot19, 8, 0);
                                                                            Memory.writeInt64(workItemSlot19, 16, 0);
                                                                            Memory.writeInt64(workItemSlot19, 0);
                                                                            targetX = workItemSlot19.positionX;
                                                                            computedMetricFifth = workItemSlot19.positionZ;
                                                                            computedMetricSixth = workItemSlot19.gridCol;
                                                                            computedMetricNext = workItemSlot19.positionZ;
                                                                            shouldJumpStep130 = false;
                                                                            if (workItemSlot19.gridCol != 0) {
                                                                                Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                                                                Memory.writeInt64((workItemSlot19 + 32), 0);
                                                                                Memory.writeInt64(workItemSlot19, 24, (workItemSlot19 + 32));
                                                                                Memory.writeInt64(workItemSlot19, 40, 0);
                                                                                if (((Memory.readUint8(workItemSlot19)) & 1) == 0) {
                                                                                    shouldJumpStep130 = true;
                                                                                }
                                                                                if (!shouldJumpStep130) {
                                                                                    Memory.writeUint8(Memory.readInt64(workItemSlot19, 16), 0);
                                                                                    Memory.writeInt64(workItemSlot19, 8, 0);
                                                                                }
                                                                            } else {
                                                                                targetX = localDataExtra;
                                                                                Memory.writeUint16(workItemSlot19, 0);
                                                                            }
                                                                            if (shouldJumpStep130) {
                                                                                shouldJumpStep131 = true;
                                                                            }
                                                                            shouldJumpStep159 = false;
                                                                            if (!shouldJumpStep131) {
                                                                                Engine.executeHelperVariant46(workItemSlot19, 0);
                                                                                Memory.writeInt64(workItemSlot19, 16, Memory.readInt64(workItemSlot20, 16));
                                                                                Memory.writeBlock128(workItemSlot19, Memory.readBlock128(workItemSlot20));
                                                                                Memory.writeInt64(workItemSlot20, 8, 0);
                                                                                Memory.writeInt64(workItemSlot20, 16, 0);
                                                                                Memory.writeInt64(workItemSlot20, 0);
                                                                                Engine.executeHelperVariant48(((workItemSlot19 + 32) - 8), workItemSlot19.positionZ);
                                                                                Memory.writeInt64((workItemSlot19 + 32) - 8, Memory.readInt64(workItemSlot21));
                                                                                Memory.writeInt64((workItemSlot19 + 32), Memory.readInt64(workItemSlot21, 8));
                                                                                Memory.writeInt64((workItemSlot19 + 32) + 8, Memory.readInt64((workItemSlot21 + 8) + 8));
                                                                                computedMetricNext = Memory.readInt64(workItemSlot21, 8);
                                                                                workItemSlot14 = workItemSlot21 + 8;
                                                                                workItemSlot16 = workItemSlot19 + 32;
                                                                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                                                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                                                                    Memory.writeInt64(workItemSlot21, 8, 0);
                                                                                    Memory.writeInt64(workItemSlot21, 16, 0);
                                                                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                                                                } else {
                                                                                    Memory.writeInt64(workItemSlot19, 24, workItemSlot16);
                                                                                }
                                                                                result = workItemSlot21 - 24;
                                                                                if (((Memory.readUint8(result)) & 1) == 0) {
                                                                                    Memory.writeUint16(workItemSlot21 - 24, 0);
                                                                                } else {
                                                                                    Memory.writeUint8(Memory.readInt64(workItemSlot21 - 8), 0);
                                                                                    Memory.writeInt64(workItemSlot21 - 16, 0);
                                                                                }
                                                                                Engine.executeHelperVariant46(result, 0);
                                                                                Memory.writeInt64(workItemSlot20, 16, localDataSeventh);
                                                                                Memory.writeBlock128(workItemSlot20, Memory.readBlock128(localDataFifth));
                                                                                localDataSixth = 0;
                                                                                localDataSeventh = 0;
                                                                                localDataFifth = 0;
                                                                                Engine.executeHelperVariant48(workItemSlot21, Memory.readInt64(workItemSlot21, 8));
                                                                                Memory.writeInt64(workItemSlot21, targetX);
                                                                                Memory.writeInt64(workItemSlot21, 8, computedMetricFifth);
                                                                                Memory.writeInt64(workItemSlot21, 16, computedMetricSixth);
                                                                                workItemSlot12 = computedMetricFifth;
                                                                                if (computedMetricSixth != 0) {
                                                                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                                                                    targetX = localDataExtra;
                                                                                    Memory.writeInt64(localDataExtra, 0);
                                                                                    Memory.writeInt64(localDataExtra, 8, 0);
                                                                                } else {
                                                                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                                                                }
                                                                                Engine.executeHelperVariant48(localDataAlt);
                                                                                shouldJumpStep158 = false;
                                                                                if ((localDataFifth & 1) == 0) {
                                                                                    localDataAux = localDataAux + 1;
                                                                                    computedMetricExtra = (computedMetricExtra == workItemSlot19) ? workItemSlot20 : computedMetricExtra;
                                                                                    workItemSlot19 = workItemSlot19 + 48;
                                                                                    shouldJumpStep158 = true;
                                                                                }
                                                                                if (shouldJumpStep158) {
                                                                                    shouldJumpStep159 = true;
                                                                                }
                                                                                if (!shouldJumpStep159) {
                                                                                    Memory.release(localDataSeventh);
                                                                                    localDataAux = localDataAux + 1;
                                                                                    computedMetricExtra = (computedMetricExtra == workItemSlot19) ? workItemSlot20 : computedMetricExtra;
                                                                                    workItemSlot19 = workItemSlot19 + 48;
                                                                                    shouldJumpStep159 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep159) {
                                                                                shouldJumpStep160 = true;
                                                                            }
                                                                        }
                                                                    } while (shouldJumpStep160);
                                                                    if (shouldJumpStep131) {
                                                                        shouldJumpStep132 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep132) {
                                                                    shouldJumpStep133 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep133) {
                                                                shouldJumpStep134 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep134) {
                                                            shouldJumpStep135 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep135) {
                                                        shouldJumpStep136 = true;
                                                    }
                                                    shouldJumpStep197 = false;
                                                    if (!shouldJumpStep136) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    shouldJumpStep73 = false;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    shouldJumpStep77 = false;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    if (workItemSlot19 != computedMetricExtra) {
                                                                        workItemSixth = (((Memory.readUint8(workItemSlot19)) & 1) == 0) ? ((Memory.readUint8(workItemSlot19)) >> 1) : Memory.readInt64(workItemSlot19, 8);
                                                                        workItemSeventh = (((Memory.readUint8(computedMetricExtra)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra)) >> 1) : Memory.readInt64(computedMetricExtra, 8);
                                                                        computedMetricNext = Memory.readUint8(workItemSlot19);
                                                                        computedMetricAlt = Memory.readUint8(computedMetricExtra);
                                                                        workItemSlot14 = workItemSixth;
                                                                        workItemSlot16 = workItemSeventh;
                                                                        if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) == 0) {
                                                                            shouldJumpStep77 = true;
                                                                        }
                                                                        if (!shouldJumpStep77) {
                                                                            queryResultSlot11 = Memory.compare(((((computedMetricAlt) & 1) != 0) ? Memory.readInt64(computedMetricExtra, 16) : (computedMetricExtra + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot19, 16) : (workItemSlot19 + 1)));
                                                                            result = queryResultSlot11;
                                                                            if (result == 0) {
                                                                                shouldJumpStep77 = true;
                                                                            }
                                                                            if (!shouldJumpStep77) {
                                                                                if (((result) & BitUtils.bitMask(31)) != 0) {
                                                                                    shouldJumpStep73 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    if (shouldJumpStep77) {
                                                                        shouldJumpStep78 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep196 = false;
                                                        if (enterBranchStep128 || (enterBranchStep118 || (enterBranchStep109 || (!shouldJumpStep78)))) {
                                                            enterBranchStep129 = Boolean(enterBranchStep128);
                                                            if (!enterBranchStep129) {
                                                                enterBranchStep119 = Boolean(enterBranchStep118);
                                                                if (!enterBranchStep119) {
                                                                    enterBranchStep110 = Boolean(enterBranchStep109);
                                                                    if (!enterBranchStep110) {
                                                                        if (shouldJumpStep73) {
                                                                            shouldJumpStep74 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep195 = false;
                                                            if (enterBranchStep129 || (enterBranchStep119 || (enterBranchStep110 || (!shouldJumpStep74)))) {
                                                                if (!enterBranchStep129) {
                                                                    enterBranchStep120 = Boolean(enterBranchStep119);
                                                                    if (!enterBranchStep120) {
                                                                        enterBranchStep111 = Boolean(enterBranchStep110);
                                                                    }
                                                                }
                                                                enterBranchStep125 = false;
                                                                if (!enterBranchStep120) {
                                                                    if (!enterBranchStep111) {
                                                                        shouldJumpThird = false;
                                                                    }
                                                                }
                                                                if (enterBranchStep120 || (!enterBranchStep111)) {
                                                                    enterBranchStep121 = Boolean(enterBranchStep120);
                                                                    if (enterBranchStep121 || (localDataAux == 0)) {
                                                                        enterBranchStep114 = false;
                                                                        queryResultSlot12 = PlantAnimRig.processAnimRigStepVariant11(workItemSlot15, workItemSlot19, workItemSlot20);
                                                                        queryResultSlot13 = PlantAnimRig.processAnimRigStepVariant11((workItemSlot19 + 48), workItemSlot17, workItemSlot20);
                                                                        result = queryResultSlot13;
                                                                        workItemSlot18 = workItemSlot19 + 48;
                                                                        computedMetricExtra = queryResultSlot12;
                                                                        shouldJumpFirst = false;
                                                                        if ((result & 1) != 0) {
                                                                            computedMetricNext = (((computedMetricExtra) & 1) != 0) ? 1 : (1 + 1);
                                                                            workItemSlot17 = (((computedMetricExtra) & 1) != 0) ? workItemSlot17 : workItemSlot19;
                                                                            workItemSlot18 = workItemSlot15;
                                                                            shouldJumpFirst = true;
                                                                        }
                                                                        if (shouldJumpFirst) {
                                                                            shouldJumpThird = true;
                                                                        }
                                                                        if (!shouldJumpThird) {
                                                                            shouldJumpSecond = false;
                                                                            if (((computedMetricExtra) & 1) != 0) {
                                                                                computedMetricNext = 2;
                                                                                shouldJumpSecond = true;
                                                                            }
                                                                            if (shouldJumpSecond) {
                                                                                shouldJumpThird = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep111) {
                                                                    if (shouldJumpThird) {
                                                                        shouldJumpFourth = true;
                                                                    }
                                                                }
                                                                shouldJumpStep194 = false;
                                                                if (enterBranchStep111 || (!shouldJumpFourth)) {
                                                                    enterBranchStep106 = false;
                                                                    workItemSlot14 = 12297829382473034411;
                                                                    shouldJumpStep193 = false;
                                                                    if ((((workItemSlot19 - workItemSlot15) >> 4) * workItemSlot14) < (((workItemSlot17 - workItemSlot19) >> 4) * workItemSlot14)) {
                                                                        queryResultSlot14 = PlantAnimRig.processAnimRigStepSixth(workItemSlot15, workItemSlot19, workItemSlot20);
                                                                        result = queryResultSlot14;
                                                                        workItemSlot15 = workItemSlot19 + 48;
                                                                        shouldJumpStep193 = true;
                                                                    }
                                                                    if (shouldJumpStep193) {
                                                                        shouldJumpStep194 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep194) {
                                                                    shouldJumpStep195 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep195) {
                                                                shouldJumpStep196 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep196) {
                                                            shouldJumpStep197 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep197) {
                                                        shouldJumpStep198 = true;
                                                    }
                                                }
                                                if (shouldJumpStep198) {
                                                    shouldJumpStep199 = true;
                                                }
                                            }
                                            if (shouldJumpStep199) {
                                                shouldJumpStep200 = true;
                                            }
                                            if (!shouldJumpStep200) {
                                                if (shouldJumpStep184) {
                                                    shouldJumpStep185 = true;
                                                }
                                                if (!shouldJumpStep185) {
                                                    if (shouldJumpStep136) {
                                                        shouldJumpStep137 = true;
                                                    }
                                                    if (!shouldJumpStep137) {
                                                        if (shouldJumpStep78) {
                                                            shouldJumpStep79 = true;
                                                        }
                                                        if (!shouldJumpStep79) {
                                                            if (shouldJumpStep74) {
                                                                shouldJumpStep75 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep200) {
                                            shouldJumpStep201 = true;
                                            break;
                                        }
                                        if (shouldJumpStep185) {
                                            enterBranchStep186 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep201) {
                                        shouldJumpStep202 = true;
                                    }
                                    if (!shouldJumpStep202) {
                                        if (shouldJumpStep137) {
                                            shouldJumpStep138 = true;
                                        }
                                    }
                                } else {
                                    return (Memory.readInt32(PlantAnimRig.staticDescriptorPrimary + (computedMetricAlt << 2)) + PlantAnimRig.staticDescriptorPrimary)(result);
                                }
                                if (shouldJumpStep202) {
                                    shouldJumpStep203 = true;
                                    break;
                                }
                                if (shouldJumpStep138) {
                                    shouldJumpStep139 = true;
                                    break;
                                }
                                shouldJumpStep211 = false;
                                if (!shouldJumpStep103) {
                                    skipSectionStep80 = Boolean(shouldJumpStep79);
                                    if (!skipSectionStep80) {
                                        skipSectionStep76 = Boolean(shouldJumpStep75);
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            skipSectionStep69 = Boolean(shouldJumpStep68);
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                enterBranchFifth = Boolean(shouldJumpFourth);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    queryResultSlot15 = PlantAnimRig.processAnimRigStepSixth((workItemSlot19 + 48), workItemSlot17, workItemSlot20);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    result = queryResultSlot15;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    workItemSlot17 = workItemSlot19;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    workItemSlot18 = workItemSlot15;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep210 = false;
                                    if (!skipSectionStep80) {
                                        shouldJumpStep209 = false;
                                        if (!skipSectionStep76) {
                                            shouldJumpStep208 = false;
                                            if (!skipSectionStep69) {
                                                shouldJumpStep207 = false;
                                                if (!enterBranchFifth) {
                                                    shouldJumpStep207 = true;
                                                }
                                                if (shouldJumpStep207) {
                                                    shouldJumpStep208 = true;
                                                }
                                            }
                                            if (shouldJumpStep208) {
                                                shouldJumpStep209 = true;
                                            }
                                        }
                                        if (shouldJumpStep209) {
                                            shouldJumpStep210 = true;
                                        }
                                    }
                                    if (shouldJumpStep210) {
                                        shouldJumpStep211 = true;
                                    }
                                }
                                if (shouldJumpStep211) {
                                    shouldJumpStep212 = true;
                                    break;
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataSeventh = Memory.readInt64(workItemSlot15, 16);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot15));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 8, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 16, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                targetX = workItemSlot15.positionX;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricFifth = workItemSlot15.positionZ;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricSixth = workItemSlot15.gridCol;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricNext = workItemSlot15.positionZ;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot19 = workItemSlot15 + 24;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep96 = false;
                                if (!skipSectionStep80) {
                                    shouldJumpStep95 = false;
                                    if (!skipSectionStep76) {
                                        shouldJumpStep94 = false;
                                        if (!skipSectionStep69) {
                                            shouldJumpStep93 = false;
                                            if (!enterBranchFifth) {
                                                shouldJumpStep92 = false;
                                                if (workItemSlot15.gridCol != 0) {
                                                    Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                                    Memory.writeInt64((workItemSlot15 + 32), 0);
                                                    Memory.writeInt64(workItemSlot15, 24, (workItemSlot15 + 32));
                                                    Memory.writeInt64(workItemSlot15, 40, 0);
                                                    if (((Memory.readUint8(workItemSlot15)) & 1) == 0) {
                                                        shouldJumpStep92 = true;
                                                    }
                                                    if (!shouldJumpStep92) {
                                                        Memory.writeUint8(Memory.readInt64(workItemSlot15, 16), 0);
                                                        Memory.writeInt64(workItemSlot15, 8, 0);
                                                    }
                                                } else {
                                                    targetX = localDataExtra;
                                                    Memory.writeUint16(workItemSlot15, 0);
                                                }
                                                if (shouldJumpStep92) {
                                                    shouldJumpStep93 = true;
                                                }
                                            }
                                            if (shouldJumpStep93) {
                                                shouldJumpStep94 = true;
                                            }
                                        }
                                        if (shouldJumpStep94) {
                                            shouldJumpStep95 = true;
                                        }
                                    }
                                    if (shouldJumpStep95) {
                                        shouldJumpStep96 = true;
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant46(workItemSlot15, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 16, Memory.readInt64(workItemSlot20, 16));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeBlock128(workItemSlot15, Memory.readBlock128(workItemSlot20));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 8, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 16, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant48(workItemSlot19, workItemSlot15.positionZ);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64((workItemSlot15 + 32) - 8, workItemSlot20.positionX);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64((workItemSlot15 + 32), workItemSlot20.positionZ);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64((workItemSlot15 + 32) + 8, Memory.readInt64((workItemSlot20 + 32) + 8));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricNext = workItemSlot20.positionZ;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot14 = workItemSlot20 + 32;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot16 = workItemSlot15 + 32;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep86 = false;
                                shouldJumpStep91 = false;
                                if (!skipSectionStep80) {
                                    shouldJumpStep85 = false;
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep76) {
                                        shouldJumpStep84 = false;
                                        shouldJumpStep89 = false;
                                        if (!skipSectionStep69) {
                                            shouldJumpStep83 = false;
                                            shouldJumpStep88 = false;
                                            if (!enterBranchFifth) {
                                                shouldJumpStep82 = false;
                                                shouldJumpStep87 = false;
                                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                                    Memory.writeInt64(workItemSlot20, 32, 0);
                                                    Memory.writeInt64(workItemSlot20, 40, 0);
                                                    Memory.writeInt64(workItemSlot20, 24, workItemSlot14);
                                                    if (((Memory.readUint8(workItemSlot20)) & 1) != 0) {
                                                        shouldJumpStep87 = true;
                                                    }
                                                    if (!shouldJumpStep87) {
                                                        Memory.writeUint16(workItemSlot20, 0);
                                                    }
                                                } else {
                                                    Memory.writeInt64(workItemSlot19, workItemSlot16);
                                                    shouldJumpStep81 = false;
                                                    if (((Memory.readUint8(workItemSlot20)) & 1) == 0) {
                                                        Memory.writeUint16(workItemSlot20, 0);
                                                        shouldJumpStep81 = true;
                                                    }
                                                    if (shouldJumpStep81) {
                                                        shouldJumpStep82 = true;
                                                    }
                                                    if (!shouldJumpStep82) {
                                                        Memory.writeUint8(Memory.readInt64(workItemSlot20, 16), 0);
                                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                                    }
                                                }
                                                if (shouldJumpStep87) {
                                                    shouldJumpStep88 = true;
                                                }
                                                if (!shouldJumpStep88) {
                                                    if (shouldJumpStep82) {
                                                        shouldJumpStep83 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                if (shouldJumpStep83) {
                                                    shouldJumpStep84 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep89) {
                                            shouldJumpStep90 = true;
                                        }
                                        if (!shouldJumpStep90) {
                                            if (shouldJumpStep84) {
                                                shouldJumpStep85 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                    if (!shouldJumpStep91) {
                                        if (shouldJumpStep85) {
                                            shouldJumpStep86 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant46(workItemSlot20, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 16, localDataSeventh);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeBlock128(workItemSlot20, Memory.readBlock128(localDataFifth));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataSixth = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataSeventh = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataFifth = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant48((workItemSlot20 + 24), workItemSlot20.positionZ);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 24, targetX);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 32, computedMetricFifth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 40, computedMetricSixth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot12 = computedMetricFifth;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                if (computedMetricSixth != 0) {
                                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                                    targetX = localDataExtra;
                                                    Memory.writeInt64(localDataExtra, 0);
                                                    Memory.writeInt64(localDataExtra, 8, 0);
                                                } else {
                                                    Memory.writeInt64(workItemSlot20, 24, workItemSlot14);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant48(localDataAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataAux = localDataAux + 1;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep164 = false;
                                if (!skipSectionStep80) {
                                    shouldJumpStep163 = false;
                                    if (!skipSectionStep76) {
                                        shouldJumpStep162 = false;
                                        if (!skipSectionStep69) {
                                            shouldJumpStep161 = false;
                                            if (!enterBranchFifth) {
                                                shouldJumpStep161 = true;
                                            }
                                            if (shouldJumpStep161) {
                                                shouldJumpStep162 = true;
                                            }
                                        }
                                        if (shouldJumpStep162) {
                                            shouldJumpStep163 = true;
                                        }
                                    }
                                    if (shouldJumpStep163) {
                                        shouldJumpStep164 = true;
                                    }
                                }
                                if (shouldJumpStep164) {
                                    enterBranchStep165 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep212) {
                                shouldJumpStep213 = true;
                                break;
                            }
                            if (shouldJumpStep203) {
                                shouldJumpStep204 = true;
                                break;
                            }
                            skipSectionStep80 = false;
                            shouldJumpStep124 = false;
                            if (!skipSectionStep76) {
                                shouldJumpStep123 = false;
                                if (!skipSectionStep69) {
                                    shouldJumpStep122 = false;
                                    if (!enterBranchFifth) {
                                        if (workItemSlot16 >= workItemSlot14) {
                                            shouldJumpStep122 = true;
                                        }
                                    }
                                    if (shouldJumpStep122) {
                                        shouldJumpStep123 = true;
                                    }
                                }
                                if (shouldJumpStep123) {
                                    shouldJumpStep124 = true;
                                }
                            }
                            if (shouldJumpStep124) {
                                enterBranchStep125 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep213) {
                            shouldJumpStep214 = true;
                            break;
                        }
                        if (shouldJumpStep204) {
                            shouldJumpStep205 = true;
                            break;
                        }
                        if (shouldJumpStep139) {
                            shouldJumpStep140 = true;
                            break;
                        }
                        skipSectionStep76 = false;
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataSeventh = Memory.readInt64(workItemSlot19, 16);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot19));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 8, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 16, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                targetX = workItemSlot19.positionX;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricFifth = workItemSlot19.positionZ;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricSixth = workItemSlot19.gridCol;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricNext = workItemSlot19.positionZ;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot20 = workItemSlot19 + 24;
                            }
                        }
                        shouldJumpStep72 = false;
                        if (!skipSectionStep69) {
                            shouldJumpStep71 = false;
                            if (!enterBranchFifth) {
                                shouldJumpStep70 = false;
                                if (workItemSlot19.gridCol != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                    Memory.writeInt64((workItemSlot19 + 32), 0);
                                    Memory.writeInt64(workItemSlot19, 24, (workItemSlot19 + 32));
                                    Memory.writeInt64(workItemSlot19, 40, 0);
                                    if (((Memory.readUint8(workItemSlot19)) & 1) == 0) {
                                        shouldJumpStep70 = true;
                                    }
                                    if (!shouldJumpStep70) {
                                        Memory.writeUint8(Memory.readInt64(workItemSlot19, 16), 0);
                                        Memory.writeInt64(workItemSlot19, 8, 0);
                                    }
                                } else {
                                    targetX = localDataExtra;
                                    Memory.writeUint16(workItemSlot19, 0);
                                }
                                if (shouldJumpStep70) {
                                    shouldJumpStep71 = true;
                                }
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant46(workItemSlot19, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 16, Memory.readInt64(computedMetricExtra, 16));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeBlock128(workItemSlot19, Memory.readBlock128(computedMetricExtra));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 8, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 16, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant48(workItemSlot20, workItemSlot19.positionZ);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((workItemSlot19 + 32) - 8, computedMetricExtra.positionX);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((workItemSlot19 + 32), computedMetricExtra.positionZ);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((workItemSlot19 + 32) + 8, Memory.readInt64((computedMetricExtra + 32) + 8));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricNext = computedMetricExtra.positionZ;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot14 = computedMetricExtra + 32;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot16 = workItemSlot19 + 32;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot21 = computedMetricExtra + 24;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                    Memory.writeInt64(workItemSlot14, 0);
                                    Memory.writeInt64(workItemSlot14, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemSlot20, workItemSlot16);
                                }
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                if (((Memory.readUint8(computedMetricExtra)) & 1) == 0) {
                                    Memory.writeUint16(computedMetricExtra, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(computedMetricExtra, 16), 0);
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                }
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant46(computedMetricExtra, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 16, localDataSeventh);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(localDataFifth));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataSixth = 0;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataSeventh = 0;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataFifth = 0;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant48(workItemSlot21, computedMetricExtra.positionZ);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 24, targetX);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 32, computedMetricFifth);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 40, computedMetricSixth);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot12 = computedMetricFifth;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                if (computedMetricSixth != 0) {
                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                    targetX = localDataExtra;
                                    Memory.writeInt64(localDataExtra, 0);
                                    Memory.writeInt64(localDataExtra, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                }
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant48();
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot14 = localDataAux;
                            }
                        }
                        shouldJumpStep105 = false;
                        if (!skipSectionStep69) {
                            shouldJumpStep104 = false;
                            if (!enterBranchFifth) {
                                if (((workItemSlot14) + 1) != 0) {
                                    shouldJumpStep104 = true;
                                }
                            }
                            if (shouldJumpStep104) {
                                shouldJumpStep105 = true;
                            }
                        }
                        if (shouldJumpStep105) {
                            enterBranchStep106 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep214) {
                        shouldJumpStep215 = true;
                        break;
                    }
                    if (shouldJumpStep205) {
                        shouldJumpStep206 = true;
                        break;
                    }
                    if (shouldJumpStep140) {
                        shouldJumpStep141 = true;
                        break;
                    }
                    shouldJumpStep113 = false;
                    if (!skipSectionStep69) {
                        shouldJumpStep112 = false;
                        if (!enterBranchFifth) {
                            shouldJumpStep112 = true;
                        }
                        if (shouldJumpStep112) {
                            shouldJumpStep113 = true;
                        }
                    }
                    if (shouldJumpStep113) {
                        enterBranchStep114 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep215) {
                    shouldJumpStep216 = true;
                    break;
                }
            } while (shouldJumpStep206);
            if (shouldJumpStep216) {
                continue repeatStep220;
            }
            skipSectionStep69 = false;
            if (!enterBranchFifth) {
                workItemSlot22 = (((Memory.readUint8(workItemSlot17 - 48)) & 1) == 0) ? ((Memory.readUint8(workItemSlot17 - 48)) >> 1) : Memory.readInt64(workItemSlot17 - 40);
            }
            if (!enterBranchFifth) {
                computedMetricNext = Memory.readUint8(workItemSlot17 - 48);
            }
            if (!enterBranchFifth) {
                workItemSlot14 = workItemSlot22;
            }
            if (!enterBranchFifth) {
                workItemSlot18 = workItemSlot15 + 48;
            }
            shouldJumpStep39 = false;
            shouldJumpStep62 = false;
            if (!enterBranchFifth) {
                shouldJumpStep38 = false;
                shouldJumpStep61 = false;
                if (((workItemSlot14 < workItemSlot21) ? workItemSlot14 : workItemSlot21) != 0) {
                    queryResultSlot16 = Memory.compare(((((workItemSlot19) & 1) != 0) ? Memory.readInt64(workItemSlot15, 16) : (workItemSlot15 + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot17 - 32) : (localDataNext + 1)));
                    result = queryResultSlot16;
                    shouldJumpStep37 = false;
                    shouldJumpStep60 = false;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) == 0) {
                            shouldJumpStep60 = true;
                        }
                        if (!shouldJumpStep60) {
                            shouldJumpStep37 = true;
                        }
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                    }
                    if (!shouldJumpStep61) {
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                    }
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                }
                if (!shouldJumpStep62) {
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                }
            }
            enterBranchStep63 = Boolean(shouldJumpStep62);
            if (!enterBranchStep63) {
                skipSectionStep40 = Boolean(shouldJumpStep39);
                shouldJumpStep46 = false;
                shouldJumpStep50 = false;
            }
            if (enterBranchStep63 || (!skipSectionStep40)) {
                enterBranchStep64 = Boolean(enterBranchStep63);
                if (!enterBranchStep64) {
                    shouldJumpStep45 = false;
                    shouldJumpStep49 = false;
                }
                if (enterBranchStep64 || (!enterBranchFifth)) {
                    enterBranchStep65 = Boolean(enterBranchStep64);
                    if (!enterBranchStep65) {
                        shouldJumpStep44 = false;
                        shouldJumpStep48 = false;
                    }
                    if (enterBranchStep65 || (workItemSlot21 >= workItemSlot14)) {
                        if (workItemSlot18 == localDataNext) return result;
                        workItemSlot14 = workItemSlot15 + 1;
                        workItemSlot18 = workItemSlot15 + 96;
                        do {
                            workItemEighth = (((Memory.readUint8(workItemSlot18 - 48)) & 1) == 0) ? ((Memory.readUint8(workItemSlot18 - 48)) >> 1) : Memory.readInt64(workItemSlot18 - 40);
                            computedMetricNext = Memory.readUint8(workItemSlot18 - 48);
                            workItemSlot16 = workItemEighth;
                            shouldJumpStep52 = false;
                            shouldJumpStep55 = false;
                            if (((workItemSlot16 < workItemSlot21) ? workItemSlot16 : workItemSlot21) != 0) {
                                queryResultSlot17 = Memory.compare(((((workItemSlot19) & 1) == 0) ? workItemSlot14 : Memory.readInt64(workItemSlot15, 16)), ((((computedMetricNext) & 1) == 0) ? (workItemSlot18 - 47) : Memory.readInt64(workItemSlot18 - 32)));
                                result = queryResultSlot17;
                                shouldJumpStep51 = false;
                                shouldJumpStep54 = false;
                                if (result != 0) {
                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                        shouldJumpStep54 = true;
                                    }
                                    if (!shouldJumpStep54) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                if (shouldJumpStep54) {
                                    shouldJumpStep55 = true;
                                }
                                if (!shouldJumpStep55) {
                                    if (shouldJumpStep51) {
                                        shouldJumpStep52 = true;
                                    }
                                }
                            }
                            enterBranchStep56 = Boolean(shouldJumpStep55);
                            if (!enterBranchStep56) {
                                skipSectionStep53 = Boolean(shouldJumpStep52);
                            }
                            shouldJumpStep59 = false;
                            if (enterBranchStep56 || (!skipSectionStep53)) {
                                enterBranchStep57 = Boolean(enterBranchStep56);
                                shouldJumpStep58 = false;
                                if (enterBranchStep57 || (workItemSlot21 >= workItemSlot16)) {
                                    workItemSlot18 = workItemSlot18 + 48;
                                    if (workItemSlot17 != workItemSlot18) {
                                        shouldJumpStep58 = true;
                                    }
                                    if (!shouldJumpStep58) {
                                        return result;
                                    }
                                }
                                if (shouldJumpStep58) {
                                    shouldJumpStep59 = true;
                                }
                            }
                        } while (shouldJumpStep59);
                        skipSectionStep53 = false;
                        localDataSeventh = Memory.readInt64(workItemSlot18 - 32);
                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot18 - 48));
                        Memory.writeInt64(workItemSlot18 - 40, 0);
                        Memory.writeInt64(workItemSlot18 - 32, 0);
                        Memory.writeInt64(workItemSlot18 - 48, 0);
                        targetX = Memory.readInt64(workItemSlot18 - 24);
                        computedMetricFifth = Memory.readInt64(workItemSlot18 - 16);
                        computedMetricSixth = Memory.readInt64(workItemSlot18 - 8);
                        computedMetricNext = Memory.readInt64(workItemSlot18 - 16);
                        workItemSlot14 = workItemSlot18 - 48;
                        shouldJumpStep47 = false;
                        if (Memory.readInt64(workItemSlot18 - 8) != 0) {
                            Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                            Memory.writeInt64((workItemSlot18 - 16), 0);
                            Memory.writeInt64((workItemSlot18 - 16) - 8, (workItemSlot18 - 16));
                            Memory.writeInt64((workItemSlot18 - 16) + 8, 0);
                            result = (workItemSlot18 - 16) - 32;
                            if (((Memory.readUint8(result)) & 1) == 0) {
                                shouldJumpStep47 = true;
                            }
                            if (!shouldJumpStep47) {
                                Memory.writeUint8(Memory.readInt64(workItemSlot18 - 32), 0);
                                Memory.writeInt64(workItemSlot18 - 40, 0);
                            }
                        } else {
                            targetX = localDataExtra;
                            result = workItemSlot14;
                            Memory.writeUint16(workItemSlot18 - 48, 0);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Engine.executeHelperVariant46(result, 0);
                            Memory.writeInt64(workItemSlot14, 16, Memory.readInt64(computedMetricAux, 16));
                            Memory.writeBlock128(workItemSlot14, Memory.readBlock128(computedMetricAux));
                            Memory.writeInt64(computedMetricAux, 8, 0);
                            Memory.writeInt64(computedMetricAux, 16, 0);
                            Memory.writeInt64(computedMetricAux, 0);
                            Engine.executeHelperVariant48(((workItemSlot18 - 16) - 8), Memory.readInt64(workItemSlot18 - 16));
                            Memory.writeInt64((workItemSlot18 - 16) - 8, Memory.readInt64(workItemSlot17 - 24));
                            Memory.writeInt64((workItemSlot18 - 16), Memory.readInt64(workItemSlot17 - 16));
                            Memory.writeInt64((workItemSlot18 - 16) + 8, Memory.readInt64((workItemSlot17 - 16) + 8));
                            computedMetricNext = Memory.readInt64(workItemSlot17 - 16);
                            workItemSlot14 = workItemSlot17 - 16;
                            workItemSlot16 = workItemSlot18 - 16;
                            computedMetricExtra = workItemSlot17 - 24;
                            shouldJumpStep42 = false;
                            shouldJumpStep43 = false;
                            if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                Memory.writeInt64(workItemSlot14, 0);
                                Memory.writeInt64(workItemSlot14, 8, 0);
                                if (((Memory.readUint8(computedMetricAux)) & 1) != 0) {
                                    shouldJumpStep43 = true;
                                }
                                if (!shouldJumpStep43) {
                                    Memory.writeUint16(computedMetricAux, 0);
                                }
                            } else {
                                Memory.writeInt64(workItemSlot18 - 24, workItemSlot16);
                                shouldJumpStep41 = false;
                                if (((Memory.readUint8(computedMetricAux)) & 1) == 0) {
                                    Memory.writeUint16(computedMetricAux, 0);
                                    shouldJumpStep41 = true;
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(Memory.readInt64(workItemSlot17 - 32), 0);
                                    Memory.writeInt64(workItemSlot17 - 40, 0);
                                }
                            }
                            if (shouldJumpStep43) {
                                shouldJumpStep44 = true;
                            }
                            if (!shouldJumpStep44) {
                                Engine.executeHelperVariant46(computedMetricAux, 0);
                                Memory.writeInt64(computedMetricAux, 16, localDataSeventh);
                                Memory.writeBlock128(computedMetricAux, Memory.readBlock128(localDataFifth));
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                localDataFifth = 0;
                                Engine.executeHelperVariant48(computedMetricExtra, Memory.readInt64(workItemSlot17 - 16));
                                Memory.writeInt64(workItemSlot17 - 24, targetX);
                                Memory.writeInt64(workItemSlot17 - 16, computedMetricFifth);
                                Memory.writeInt64(workItemSlot17 - 8, computedMetricSixth);
                                workItemSlot12 = computedMetricFifth;
                                if (computedMetricSixth != 0) {
                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                    targetX = localDataExtra;
                                    Memory.writeInt64(localDataExtra, 0);
                                    Memory.writeInt64(localDataExtra, 8, 0);
                                } else {
                                    Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                }
                                queryResult = Engine.executeHelperVariant48(localDataAlt);
                                result = queryResult;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultNext = Memory.release(localDataSeventh);
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        if (shouldJumpStep44) {
                            shouldJumpStep45 = true;
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep45) {
                        shouldJumpStep46 = true;
                    }
                }
            }
            skipSectionStep40 = false;
            shouldJumpStep10 = false;
            shouldJumpStep219 = false;
            if (enterBranchFifth || (workItemSlot18 != localDataNext)) {
                skipSectionSixth = Boolean(enterBranchFifth);
                if (!skipSectionSixth) {
                    workItemSlot19 = workItemSlot15 + 1;
                }
                do {
                    if (!skipSectionSixth) {
                        workItemNinth = (((Memory.readUint8(workItemSlot15)) & 1) == 0) ? ((Memory.readUint8(workItemSlot15)) >> 1) : Memory.readInt64(workItemSlot15, 8);
                    }
                    if (!skipSectionSixth) {
                        workItemSlot14 = Memory.readUint8(workItemSlot15);
                    }
                    if (!skipSectionSixth) {
                        computedMetricAux = workItemNinth;
                    }
                    repeatStep32: while (true) {
                        if (!skipSectionSixth) {
                            workItemTenth = (((Memory.readUint8(workItemSlot18)) & 1) == 0) ? ((Memory.readUint8(workItemSlot18)) >> 1) : Memory.readInt64(workItemSlot18, 8);
                        }
                        if (!skipSectionSixth) {
                            computedMetricNext = Memory.readUint8(workItemSlot18);
                        }
                        if (!skipSectionSixth) {
                            workItemSlot16 = workItemTenth;
                        }
                        shouldJumpStep24 = false;
                        shouldJumpStep28 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep23 = false;
                            shouldJumpStep27 = false;
                            if (((workItemSlot16 < computedMetricAux) ? workItemSlot16 : computedMetricAux) != 0) {
                                queryResultSlot18 = Memory.compare(((((workItemSlot14) & 1) == 0) ? workItemSlot19 : Memory.readInt64(workItemSlot15, 16)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot18, 16) : (workItemSlot18 + 1)));
                                result = queryResultSlot18;
                                shouldJumpStep22 = false;
                                shouldJumpStep26 = false;
                                if (result != 0) {
                                    shouldJumpStep25 = false;
                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                        workItemSlot18 = workItemSlot18 + 48;
                                        shouldJumpStep25 = true;
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                    if (!shouldJumpStep26) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                            }
                        }
                        if (shouldJumpStep28) {
                            continue repeatStep32;
                        }
                        shouldJumpStep31 = false;
                        if (!shouldJumpStep24) {
                            shouldJumpStep30 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep29 = false;
                                if (computedMetricAux >= workItemSlot16) {
                                    workItemSlot18 = workItemSlot18 + 48;
                                    shouldJumpStep29 = true;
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
                            continue repeatStep32;
                        }
                        break;
                    }
                    if (!skipSectionSixth) {
                        computedMetricExtra = workItemSlot21 - 24;
                    }
                    repeatStep21: while (true) {
                        if (!skipSectionSixth) {
                            workItemSlot11 = (((Memory.readUint8(computedMetricExtra - 24)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra - 24)) >> 1) : Memory.readInt64(computedMetricExtra - 16);
                        }
                        if (!skipSectionSixth) {
                            computedMetricNext = Memory.readUint8(computedMetricExtra - 24);
                        }
                        if (!skipSectionSixth) {
                            workItemSlot16 = workItemSlot11;
                        }
                        shouldJumpStep13 = false;
                        shouldJumpStep17 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep12 = false;
                            shouldJumpStep16 = false;
                            if (((workItemSlot16 < computedMetricAux) ? workItemSlot16 : computedMetricAux) != 0) {
                                queryResultSlot19 = Memory.compare(((((workItemSlot14) & 1) == 0) ? workItemSlot19 : Memory.readInt64(workItemSlot15, 16)), ((((computedMetricNext) & 1) == 0) ? (computedMetricExtra - 23) : Memory.readInt64(computedMetricExtra - 8)));
                                result = queryResultSlot19;
                                shouldJumpStep11 = false;
                                shouldJumpStep15 = false;
                                if (result != 0) {
                                    shouldJumpStep14 = false;
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        computedMetricExtra = computedMetricExtra - 48;
                                        shouldJumpStep14 = true;
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                            if (!shouldJumpStep17) {
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                            }
                        }
                        if (shouldJumpStep17) {
                            continue repeatStep21;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpStep13) {
                            shouldJumpStep19 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep18 = false;
                                if (computedMetricAux < workItemSlot16) {
                                    computedMetricExtra = computedMetricExtra - 48;
                                    shouldJumpStep18 = true;
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            continue repeatStep21;
                        }
                        break;
                    }
                    if (!skipSectionSixth) {
                        workItemSlot21 = computedMetricExtra - 24;
                    }
                    shouldJumpStep9 = false;
                    shouldJumpStep36 = false;
                    if (!skipSectionSixth) {
                        shouldJumpEighth = false;
                        shouldJumpStep35 = false;
                        if (workItemSlot18 < workItemSlot21) {
                            localDataSeventh = Memory.readInt64(workItemSlot18, 16);
                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot18));
                            Memory.writeInt64(workItemSlot18, 8, 0);
                            Memory.writeInt64(workItemSlot18, 16, 0);
                            Memory.writeInt64(workItemSlot18, 0);
                            targetX = workItemSlot18.positionX;
                            computedMetricFifth = workItemSlot18.positionZ;
                            computedMetricSixth = workItemSlot18.gridCol;
                            computedMetricNext = workItemSlot18.positionZ;
                            shouldJumpSeventh = false;
                            if (workItemSlot18.gridCol != 0) {
                                Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                Memory.writeInt64((workItemSlot18 + 32), 0);
                                Memory.writeInt64(workItemSlot18, 24, (workItemSlot18 + 32));
                                Memory.writeInt64(workItemSlot18, 40, 0);
                                if (((Memory.readUint8(workItemSlot18)) & 1) == 0) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    Memory.writeUint8(Memory.readInt64(workItemSlot18, 16), 0);
                                    Memory.writeInt64(workItemSlot18, 8, 0);
                                }
                            } else {
                                targetX = localDataExtra;
                                Memory.writeUint16(workItemSlot18, 0);
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep34 = false;
                            if (!shouldJumpEighth) {
                                Engine.executeHelperVariant46(workItemSlot18, 0);
                                Memory.writeInt64(workItemSlot18, 16, Memory.readInt64(workItemSlot21, 16));
                                Memory.writeBlock128(workItemSlot18, Memory.readBlock128(workItemSlot21));
                                Memory.writeInt64(workItemSlot21, 8, 0);
                                Memory.writeInt64(workItemSlot21, 16, 0);
                                Memory.writeInt64(workItemSlot21, 0);
                                Engine.executeHelperVariant48(((workItemSlot18 + 32) - 8), workItemSlot18.positionZ);
                                Memory.writeInt64((workItemSlot18 + 32) - 8, Memory.readInt64(computedMetricExtra));
                                Memory.writeInt64((workItemSlot18 + 32), Memory.readInt64(computedMetricExtra, 8));
                                Memory.writeInt64((workItemSlot18 + 32) + 8, Memory.readInt64((computedMetricExtra + 8) + 8));
                                computedMetricNext = Memory.readInt64(computedMetricExtra, 8);
                                workItemSlot14 = computedMetricExtra + 8;
                                workItemSlot16 = workItemSlot18 + 32;
                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                    Memory.writeInt64(computedMetricExtra, 16, 0);
                                    Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                } else {
                                    Memory.writeInt64(workItemSlot18, 24, workItemSlot16);
                                }
                                result = computedMetricExtra - 24;
                                if (((Memory.readUint8(result)) & 1) == 0) {
                                    Memory.writeUint16(computedMetricExtra - 24, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(computedMetricExtra - 8), 0);
                                    Memory.writeInt64(computedMetricExtra - 16, 0);
                                }
                                Engine.executeHelperVariant46(result, 0);
                                Memory.writeInt64(workItemSlot21, 16, localDataSeventh);
                                Memory.writeBlock128(workItemSlot21, Memory.readBlock128(localDataFifth));
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                localDataFifth = 0;
                                Engine.executeHelperVariant48(computedMetricExtra, Memory.readInt64(computedMetricExtra, 8));
                                Memory.writeInt64(computedMetricExtra, targetX);
                                Memory.writeInt64(computedMetricExtra, 8, computedMetricFifth);
                                Memory.writeInt64(computedMetricExtra, 16, computedMetricSixth);
                                workItemSlot12 = computedMetricFifth;
                                if (computedMetricSixth != 0) {
                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                    targetX = localDataExtra;
                                    Memory.writeInt64(localDataExtra, 0);
                                    Memory.writeInt64(localDataExtra, 8, 0);
                                } else {
                                    Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                }
                                queryResultAlt = Engine.executeHelperVariant48(localDataAlt);
                                result = queryResultAlt;
                                shouldJumpStep33 = false;
                                if ((localDataFifth & 1) == 0) {
                                    workItemSlot18 = workItemSlot18 + 48;
                                    shouldJumpStep33 = true;
                                }
                                if (shouldJumpStep33) {
                                    shouldJumpStep34 = true;
                                }
                                if (!shouldJumpStep34) {
                                    queryResultAux = Memory.release(localDataSeventh);
                                    result = queryResultAux;
                                    workItemSlot18 = workItemSlot18 + 48;
                                    shouldJumpStep34 = true;
                                }
                            }
                            if (shouldJumpStep34) {
                                shouldJumpStep35 = true;
                            }
                        }
                        if (shouldJumpStep35) {
                            shouldJumpStep36 = true;
                        }
                        if (!shouldJumpStep36) {
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                    }
                } while (shouldJumpStep36);
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep218 = false;
                if (!shouldJumpStep10) {
                    if (!skipSectionSixth) {
                        computedMetricNext = 4;
                    }
                    skipSectionSixth = false;
                    computedMetricNext = (computedMetricNext) & 7;
                    shouldJumpStep217 = false;
                    if (computedMetricNext <= 4) {
                        if (((1 << ((computedMetricNext) & 31)) & 21) != 0) {
                            shouldJumpStep217 = true;
                        }
                    }
                    if (shouldJumpStep217) {
                        shouldJumpStep218 = true;
                    }
                }
                if (shouldJumpStep218) {
                    shouldJumpStep219 = true;
                }
            }
            if (shouldJumpStep219) {
                continue repeatStep220;
            }
            break;
        }
        return result;
    }

    static processAnimRigStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAlt = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, skipSectionStep48 = false, shouldJumpStep49 = false, skipSectionStep50 = false, shouldJumpStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, skipSectionStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, shouldJumpStep101 = false;
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, targetX = 0, computedMetricAlt = 0, computedMetricAux = 0, localDataAlt = 0;
        let workItemTenth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        computedMetricNext = (workItemTenth < workItemSlot11) ? workItemTenth : workItemSlot11;
        workItemNext = Memory.readUint8(zombie);
        workItemAlt = target;
        workItemAux = context;
        workItemExtra = zombie;
        workItemSixth = workItemSlot11;
        workItemSeventh = Memory.readUint8(target);
        workItemEighth = workItemTenth;
        shouldJumpStep101 = false;
        if (computedMetricNext != 0) {
            queryResult = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((workItemNext) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), computedMetricNext);
            workItemFifth = queryResult;
            if (workItemFifth != 0) {
                shouldJumpStep101 = true;
            }
        }
        if (!shouldJumpStep101) {
            workItemFifth = (workItemSixth >= workItemEighth) ? (workItemEighth < workItemSixth) : (~0);
        }
        let workItemSlot12 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        computedMetricNext = Memory.readUint8(context);
        workItemEighth = workItemSlot12;
        shouldJumpStep76 = false;
        shouldJumpStep95 = false;
        enterBranchStep98 = false;
        while (true) {
            if (enterBranchStep98 || (((workItemSixth < workItemEighth) ? workItemSixth : workItemEighth) != 0)) {
                enterBranchStep99 = Boolean(enterBranchStep98);
                if (!enterBranchStep99) {
                    queryResultNext = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((workItemSeventh) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                    result = queryResultNext;
                    shouldJumpStep75 = false;
                    shouldJumpStep94 = false;
                }
                if (enterBranchStep99 || (result != 0)) {
                    enterBranchStep100 = Boolean(enterBranchStep99);
                    if (!enterBranchStep100) {
                        if (((workItemFifth) & BitUtils.bitMask(31)) != 0) {
                            shouldJumpStep94 = true;
                        }
                    }
                    if (enterBranchStep100 || (!shouldJumpStep94)) {
                        enterBranchStep98 = false;
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            shouldJumpStep75 = true;
                        }
                        if (!shouldJumpStep75) {
                            return 0;
                        }
                    }
                }
                if (shouldJumpStep94) {
                    shouldJumpStep95 = true;
                }
                if (!shouldJumpStep95) {
                    if (shouldJumpStep75) {
                        shouldJumpStep76 = true;
                    }
                }
            }
            shouldJumpStep97 = false;
            if (!shouldJumpStep95) {
                skipSectionStep77 = Boolean(shouldJumpStep76);
                if (!skipSectionStep77) {
                    result = (workItemEighth >= workItemSixth) ? (workItemSixth < workItemEighth) : (~0);
                }
                shouldJumpStep96 = false;
                if (!skipSectionStep77) {
                    if (((workItemFifth) & BitUtils.bitMask(31)) == 0) {
                        shouldJumpStep96 = true;
                    }
                }
                if (shouldJumpStep96) {
                    shouldJumpStep97 = true;
                }
            }
            if (shouldJumpStep97) {
                enterBranchStep98 = true;
                continue;
            }
            break;
        }
        if (!skipSectionStep77) {
            shouldJumpStep47 = false;
        }
        if (!skipSectionStep77) {
            shouldJumpStep49 = false;
        }
        if (!skipSectionStep77) {
            shouldJumpStep51 = false;
        }
        if (!skipSectionStep77) {
            if (((result) & BitUtils.bitMask(31)) == 0) {
                localDataNext = Memory.readInt64(zombie, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                Memory.writeInt64(zombie, 0);
                targetX = zombie.positionX;
                computedMetricAlt = zombie.positionZ;
                computedMetricAux = zombie.gridCol;
                computedMetricNext = zombie.positionZ;
                workItemSixth = zombie + 24;
                workItemEighth = computedMetric + 32;
                if (zombie.gridCol == 0) {
                    shouldJumpStep51 = true;
                }
                if (!shouldJumpStep51) {
                    Memory.writeInt64(computedMetricNext, 16, workItemEighth);
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64(zombie, 24, (zombie + 32));
                    Memory.writeInt64(zombie, 40, 0);
                    if (((Memory.readUint8(zombie)) & 1) == 0) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                        Memory.writeInt64(zombie, 8, 0);
                        shouldJumpStep47 = true;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            skipSectionStep52 = Boolean(shouldJumpStep51);
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                skipSectionStep50 = Boolean(shouldJumpStep49);
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    skipSectionStep48 = Boolean(shouldJumpStep47);
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localDataNext = Memory.readInt64(zombie, 16);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 8, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 16, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        targetX = zombie.positionX;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricAlt = zombie.positionZ;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricAux = zombie.gridCol;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricNext = zombie.positionZ;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemAlt = zombie + 24;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemSixth = computedMetric + 32;
                    }
                }
            }
        }
        shouldJumpStep93 = false;
        if (!skipSectionStep77) {
            shouldJumpStep92 = false;
            if (!skipSectionStep52) {
                shouldJumpStep91 = false;
                if (!skipSectionStep50) {
                    shouldJumpStep90 = false;
                    if (!skipSectionStep48) {
                        shouldJumpStep89 = false;
                        if (zombie.gridCol != 0) {
                            Memory.writeInt64(computedMetricNext, 16, workItemSixth);
                            Memory.writeInt64((zombie + 32), 0);
                            Memory.writeInt64(zombie, 24, (zombie + 32));
                            Memory.writeInt64(zombie, 40, 0);
                            if (((Memory.readUint8(zombie)) & 1) == 0) {
                                shouldJumpStep89 = true;
                            }
                            if (!shouldJumpStep89) {
                                Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                Memory.writeInt64(zombie, 8, 0);
                            }
                        } else {
                            Memory.writeUint16(zombie, 0);
                        }
                        if (shouldJumpStep89) {
                            shouldJumpStep90 = true;
                        }
                    }
                    if (shouldJumpStep90) {
                        shouldJumpStep91 = true;
                    }
                }
                if (shouldJumpStep91) {
                    shouldJumpStep92 = true;
                }
            }
            if (shouldJumpStep92) {
                shouldJumpStep93 = true;
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant46(zombie, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(context, 16));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeBlock128(zombie, Memory.readBlock128(context));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 8, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 16, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant48(workItemAlt, zombie.positionZ);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64((zombie + 32) - 8, context.positionX);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64((zombie + 32), context.positionZ);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64((zombie + 32) + 8, Memory.readInt64((context + 32) + 8));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricNext = context.positionZ;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemExtra = zombie + 32;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemFifth = context + 24;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemSeventh = context + 32;
                    }
                }
            }
        }
        shouldJumpStep83 = false;
        shouldJumpStep88 = false;
        if (!skipSectionStep77) {
            shouldJumpStep82 = false;
            shouldJumpStep87 = false;
            if (!skipSectionStep52) {
                shouldJumpStep81 = false;
                shouldJumpStep86 = false;
                if (!skipSectionStep50) {
                    shouldJumpStep80 = false;
                    shouldJumpStep85 = false;
                    if (!skipSectionStep48) {
                        shouldJumpStep79 = false;
                        shouldJumpStep84 = false;
                        if (Memory.readInt64(workItemSeventh, 8) != 0) {
                            Memory.writeInt64(computedMetricNext, 16, workItemExtra);
                            Memory.writeInt64(workItemFifth, workItemSeventh);
                            Memory.writeInt64(workItemSeventh, 0);
                            Memory.writeInt64(workItemSeventh, 8, 0);
                            if (((Memory.readUint8(context)) & 1) != 0) {
                                shouldJumpStep84 = true;
                            }
                            if (!shouldJumpStep84) {
                                Memory.writeUint16(context, 0);
                            }
                        } else {
                            Memory.writeInt64(workItemAlt, workItemExtra);
                            shouldJumpStep78 = false;
                            if (((Memory.readUint8(context)) & 1) == 0) {
                                Memory.writeUint16(context, 0);
                                shouldJumpStep78 = true;
                            }
                            if (shouldJumpStep78) {
                                shouldJumpStep79 = true;
                            }
                            if (!shouldJumpStep79) {
                                Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                Memory.writeInt64(context, 8, 0);
                            }
                        }
                        if (shouldJumpStep84) {
                            shouldJumpStep85 = true;
                        }
                        if (!shouldJumpStep85) {
                            if (shouldJumpStep79) {
                                shouldJumpStep80 = true;
                            }
                        }
                    }
                    if (shouldJumpStep85) {
                        shouldJumpStep86 = true;
                    }
                    if (!shouldJumpStep86) {
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                        }
                    }
                }
                if (shouldJumpStep86) {
                    shouldJumpStep87 = true;
                }
                if (!shouldJumpStep87) {
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                    }
                }
            }
            if (shouldJumpStep87) {
                shouldJumpStep88 = true;
            }
            if (!shouldJumpStep88) {
                if (shouldJumpStep82) {
                    shouldJumpStep83 = true;
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant46(context, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 16, localDataNext);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeBlock128(context, Memory.readBlock128(localData));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localDataAlt = 0;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localDataNext = 0;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localData = 0;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant48(workItemFifth, context.positionZ);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 24, targetX);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 32, computedMetricAlt);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 40, computedMetricAux);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItem = computedMetricAlt;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        if (computedMetricAux != 0) {
                            Memory.writeInt64(workItem, 16, workItemSeventh);
                            Memory.writeInt64(workItemSixth, 0);
                            Memory.writeInt64(workItemSixth, 8, 0);
                        } else {
                            Memory.writeInt64(workItemFifth, workItemSeventh);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        result = 1;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        return result;
                    }
                }
            }
        }
        skipSectionStep77 = false;
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localDataNext = Memory.readInt64(target, 16);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 8, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 16, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    targetX = target.positionX;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricAlt = target.positionZ;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricAux = target.gridCol;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricNext = target.positionZ;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemFifth = target + 24;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemEighth = computedMetric + 32;
                }
            }
        }
        shouldJumpStep74 = false;
        if (!skipSectionStep52) {
            shouldJumpStep73 = false;
            if (!skipSectionStep50) {
                shouldJumpStep72 = false;
                if (!skipSectionStep48) {
                    shouldJumpStep71 = false;
                    if (target.gridCol != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemEighth);
                        Memory.writeInt64((target + 32), 0);
                        Memory.writeInt64(target, 24, (target + 32));
                        Memory.writeInt64(target, 40, 0);
                        if (((Memory.readUint8(target)) & 1) == 0) {
                            shouldJumpStep71 = true;
                        }
                        if (!shouldJumpStep71) {
                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                            Memory.writeInt64(target, 8, 0);
                        }
                    } else {
                        Memory.writeUint16(target, 0);
                    }
                    if (shouldJumpStep71) {
                        shouldJumpStep72 = true;
                    }
                }
                if (shouldJumpStep72) {
                    shouldJumpStep73 = true;
                }
            }
            if (shouldJumpStep73) {
                shouldJumpStep74 = true;
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant46(target, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeBlock128(target, Memory.readBlock128(context));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 8, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 16, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant48(workItemFifth, target.positionZ);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64((target + 32) - 8, context.positionX);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64((target + 32), context.positionZ);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64((target + 32) + 8, Memory.readInt64((context + 32) + 8));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricNext = context.positionZ;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSixth = context + 24;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSeventh = target + 32;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemNinth = context + 32;
                }
            }
        }
        shouldJumpStep66 = false;
        shouldJumpStep70 = false;
        if (!skipSectionStep52) {
            shouldJumpStep65 = false;
            shouldJumpStep69 = false;
            if (!skipSectionStep50) {
                shouldJumpStep64 = false;
                shouldJumpStep68 = false;
                if (!skipSectionStep48) {
                    shouldJumpStep63 = false;
                    shouldJumpStep67 = false;
                    if (Memory.readInt64(workItemNinth, 8) != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemSeventh);
                        Memory.writeInt64(workItemSixth, workItemNinth);
                        Memory.writeInt64(workItemNinth, 0);
                        Memory.writeInt64(workItemNinth, 8, 0);
                        if (((Memory.readUint8(context)) & 1) != 0) {
                            shouldJumpStep67 = true;
                        }
                        if (!shouldJumpStep67) {
                            Memory.writeUint16(context, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        shouldJumpStep62 = false;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            Memory.writeUint16(context, 0);
                            shouldJumpStep62 = true;
                        }
                        if (shouldJumpStep62) {
                            shouldJumpStep63 = true;
                        }
                        if (!shouldJumpStep63) {
                            Memory.writeUint8(Memory.readInt64(context, 16), 0);
                            Memory.writeInt64(context, 8, 0);
                        }
                    }
                    if (shouldJumpStep67) {
                        shouldJumpStep68 = true;
                    }
                    if (!shouldJumpStep68) {
                        if (shouldJumpStep63) {
                            shouldJumpStep64 = true;
                        }
                    }
                }
                if (shouldJumpStep68) {
                    shouldJumpStep69 = true;
                }
                if (!shouldJumpStep69) {
                    if (shouldJumpStep64) {
                        shouldJumpStep65 = true;
                    }
                }
            }
            if (shouldJumpStep69) {
                shouldJumpStep70 = true;
            }
            if (!shouldJumpStep70) {
                if (shouldJumpStep65) {
                    shouldJumpStep66 = true;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant46(context, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 16, localDataNext);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeBlock128(context, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localData = 0;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant48(workItemSixth, context.positionZ);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 24, targetX);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 32, computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 40, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItem = computedMetricAlt;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (computedMetricAux != 0) {
                        Memory.writeInt64(workItem, 16, workItemNinth);
                        Memory.writeInt64(workItemEighth, 0);
                        Memory.writeInt64(workItemEighth, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSixth, workItemNinth);
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSlot13 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSlot14 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricNext = Memory.readUint8(zombie);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemNext = Memory.readUint8(target);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemAux = workItemSlot13;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSixth = workItemSlot14;
                }
            }
        }
        shouldJumpStep57 = false;
        if (!skipSectionStep52) {
            shouldJumpStep56 = false;
            if (!skipSectionStep50) {
                shouldJumpStep55 = false;
                if (!skipSectionStep48) {
                    shouldJumpStep54 = false;
                    if (((workItemAux < workItemSixth) ? workItemAux : workItemSixth) != 0) {
                        queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
                        result = queryResultAlt;
                        shouldJumpStep53 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep53 = true;
                            }
                            if (!shouldJumpStep53) {
                                return 1;
                            }
                        }
                        if (shouldJumpStep53) {
                            shouldJumpStep54 = true;
                        }
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                    }
                }
                if (shouldJumpStep55) {
                    shouldJumpStep56 = true;
                }
            }
            if (shouldJumpStep56) {
                shouldJumpStep57 = true;
            }
        }
        enterBranchStep58 = Boolean(shouldJumpStep57);
        if (!enterBranchStep58) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        shouldJumpSixth = false;
                    }
                }
            }
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        shouldJumpEighth = false;
                    }
                }
            }
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        shouldJumpStep10 = false;
                    }
                }
            }
        }
        if (enterBranchStep58 || (!skipSectionStep52)) {
            enterBranchStep59 = Boolean(enterBranchStep58);
            if (enterBranchStep59 || (!skipSectionStep50)) {
                enterBranchStep60 = Boolean(enterBranchStep59);
                if (enterBranchStep60 || (!skipSectionStep48)) {
                    enterBranchStep61 = Boolean(enterBranchStep60);
                    if (enterBranchStep61 || (workItemSixth < workItemAux)) {
                        localDataNext = Memory.readInt64(zombie, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        Memory.writeInt64(zombie, 0);
                        targetX = zombie.positionX;
                        computedMetricAlt = zombie.positionZ;
                        computedMetricAux = zombie.gridCol;
                        computedMetricNext = zombie.positionZ;
                        workItemAux = zombie + 24;
                        workItemSixth = computedMetric + 32;
                        if (zombie.gridCol == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeInt64(computedMetricNext, 16, workItemSixth);
                            Memory.writeInt64((zombie + 32), 0);
                            Memory.writeInt64(zombie, 24, (zombie + 32));
                            Memory.writeInt64(zombie, 40, 0);
                            if (((Memory.readUint8(zombie)) & 1) == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                Memory.writeInt64(zombie, 8, 0);
                                shouldJumpSixth = true;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    skipSectionStep11 = Boolean(shouldJumpStep10);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        skipSectionStep9 = Boolean(shouldJumpEighth);
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        if (!skipSectionStep9) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSeventh) {
                                result = 1;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSeventh) {
                                return result;
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep52 = false;
        skipSectionStep50 = false;
        if (!skipSectionStep48) {
            if (!skipSectionStep11) {
                if (!skipSectionStep9) {
                    if (!skipSectionSeventh) {
                        Memory.writeUint16(zombie, 0);
                    }
                }
            }
        }
        skipSectionStep48 = false;
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(zombie, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(zombie, Memory.readBlock128(target));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 8, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 16, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemSixth, zombie.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((zombie + 32) - 8, target.positionX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((zombie + 32), target.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((zombie + 32) + 8, Memory.readInt64((target + 32) + 8));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    computedMetricNext = target.positionZ;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemExtra = zombie + 32;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemFifth = target + 24;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSeventh = target + 32;
                }
            }
        }
        shouldJumpStep42 = false;
        shouldJumpStep46 = false;
        if (!skipSectionStep11) {
            shouldJumpStep41 = false;
            shouldJumpStep45 = false;
            if (!skipSectionStep9) {
                shouldJumpStep40 = false;
                shouldJumpStep44 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep39 = false;
                    shouldJumpStep43 = false;
                    if (Memory.readInt64(workItemSeventh, 8) != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemExtra);
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        Memory.writeInt64(workItemSeventh, 0);
                        Memory.writeInt64(workItemSeventh, 8, 0);
                        if (((Memory.readUint8(target)) & 1) != 0) {
                            shouldJumpStep43 = true;
                        }
                        if (!shouldJumpStep43) {
                            Memory.writeUint16(target, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemSixth, workItemExtra);
                        shouldJumpStep38 = false;
                        if (((Memory.readUint8(target)) & 1) == 0) {
                            Memory.writeUint16(target, 0);
                            shouldJumpStep38 = true;
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                        if (!shouldJumpStep39) {
                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                            Memory.writeInt64(target, 8, 0);
                        }
                    }
                    if (shouldJumpStep43) {
                        shouldJumpStep44 = true;
                    }
                    if (!shouldJumpStep44) {
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                    }
                }
                if (shouldJumpStep44) {
                    shouldJumpStep45 = true;
                }
                if (!shouldJumpStep45) {
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                    }
                }
            }
            if (shouldJumpStep45) {
                shouldJumpStep46 = true;
            }
            if (!shouldJumpStep46) {
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(target, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 16, localDataNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(target, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localData = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemFifth, target.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 24, targetX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 32, computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 40, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItem = computedMetricAlt;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    if (computedMetricAux != 0) {
                        Memory.writeInt64(workItem, 16, workItemSeventh);
                        Memory.writeInt64(workItemEighth, 0);
                        Memory.writeInt64(workItemEighth, 8, 0);
                    } else {
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSlot15 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSlot16 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    computedMetricNext = Memory.readUint8(target);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemNext = Memory.readUint8(context);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemExtra = workItemSlot15;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSixth = workItemSlot16;
                }
            }
        }
        shouldJumpStep33 = false;
        if (!skipSectionStep11) {
            shouldJumpStep32 = false;
            if (!skipSectionStep9) {
                shouldJumpStep31 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep30 = false;
                    if (((workItemExtra < workItemSixth) ? workItemExtra : workItemSixth) != 0) {
                        queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                        result = queryResultAux;
                        shouldJumpStep29 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep29 = true;
                            }
                            if (!shouldJumpStep29) {
                                return 1;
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
                }
            }
            if (shouldJumpStep32) {
                shouldJumpStep33 = true;
            }
        }
        enterBranchStep34 = Boolean(shouldJumpStep33);
        if (!enterBranchStep34) {
            shouldJumpStep24 = false;
            shouldJumpStep28 = false;
        }
        if (enterBranchStep34 || (!skipSectionStep11)) {
            enterBranchStep35 = Boolean(enterBranchStep34);
            if (!enterBranchStep35) {
                shouldJumpStep23 = false;
                shouldJumpStep27 = false;
            }
            if (enterBranchStep35 || (!skipSectionStep9)) {
                enterBranchStep36 = Boolean(enterBranchStep35);
                if (!enterBranchStep36) {
                    shouldJumpStep22 = false;
                    shouldJumpStep26 = false;
                }
                if (enterBranchStep36 || (!skipSectionSeventh)) {
                    enterBranchStep37 = Boolean(enterBranchStep36);
                    if (!enterBranchStep37) {
                        shouldJumpStep21 = false;
                        shouldJumpStep25 = false;
                    }
                    if (enterBranchStep37 || (workItemSixth < workItemExtra)) {
                        localDataNext = Memory.readInt64(target, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(target));
                        Memory.writeInt64(target, 8, 0);
                        Memory.writeInt64(target, 16, 0);
                        Memory.writeInt64(target, 0);
                        targetX = target.positionX;
                        computedMetricAlt = target.positionZ;
                        computedMetricAux = target.gridCol;
                        computedMetricNext = target.positionZ;
                        workItemSixth = computedMetric + 32;
                        if (target.gridCol == 0) {
                            shouldJumpStep25 = true;
                        }
                        if (!shouldJumpStep25) {
                            Memory.writeInt64(computedMetricNext, 16, workItemSixth);
                            Memory.writeInt64(target, 24, workItemSeventh);
                            Memory.writeInt64(workItemSeventh, 0);
                            Memory.writeInt64(workItemSeventh, 8, 0);
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                Memory.writeInt64(target, 8, 0);
                            }
                        }
                    } else {
                        return 1;
                        Memory.writeUint16(target, 0);
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                    }
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                    }
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(target, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(target, Memory.readBlock128(context));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 8, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 16, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemFifth, target.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 24, context.positionX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 32, context.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 40, Memory.readInt64((context + 32) + 8));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    computedMetricNext = context.positionZ;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemExtra = context + 24;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemEighth = context + 32;
                }
            }
        }
        shouldJumpStep16 = false;
        shouldJumpStep20 = false;
        if (!skipSectionStep11) {
            shouldJumpStep15 = false;
            shouldJumpStep19 = false;
            if (!skipSectionStep9) {
                shouldJumpStep14 = false;
                shouldJumpStep18 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep13 = false;
                    shouldJumpStep17 = false;
                    if (Memory.readInt64(workItemEighth, 8) != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemSeventh);
                        Memory.writeInt64(workItemExtra, workItemEighth);
                        Memory.writeInt64(workItemEighth, 0);
                        Memory.writeInt64(workItemEighth, 8, 0);
                        if (((Memory.readUint8(context)) & 1) != 0) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            Memory.writeUint16(context, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        shouldJumpStep12 = false;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            Memory.writeUint16(context, 0);
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            Memory.writeUint8(Memory.readInt64(context, 16), 0);
                            Memory.writeInt64(context, 8, 0);
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                    }
                    if (!shouldJumpStep18) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                }
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(context, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 16, localDataNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(context, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localData = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemExtra, context.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 24, targetX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 32, computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 40, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItem = computedMetricAlt;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    if (computedMetricAux != 0) {
                        Memory.writeInt64(workItem, 16, workItemEighth);
                        Memory.writeInt64(workItemSixth, 0);
                        Memory.writeInt64(workItemSixth, 8, 0);
                        Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                        return 2;
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemExtra, workItemEighth);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    result = 2;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    return result;
                }
            }
        }
        skipSectionStep11 = false;
        skipSectionStep9 = false;
        if (!skipSectionSeventh) {
            Memory.writeUint16(zombie, 0);
        }
        skipSectionSeventh = false;
        Engine.executeHelperVariant46(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        Memory.writeInt64(target, 8, 0);
        Memory.writeInt64(target, 16, 0);
        Memory.writeInt64(target, 0);
        Engine.executeHelperVariant48(workItemAux, zombie.positionZ);
        Memory.writeInt64((zombie + 32) - 8, target.positionX);
        Memory.writeInt64((zombie + 32), target.positionZ);
        Memory.writeInt64((zombie + 32) + 8, target.gridCol);
        computedMetricNext = target.positionZ;
        workItemExtra = zombie + 32;
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        if (target.gridCol != 0) {
            Memory.writeInt64(computedMetricNext, 16, workItemExtra);
            Memory.writeInt64(workItemFifth, workItemSeventh);
            Memory.writeInt64(workItemSeventh, 0);
            Memory.writeInt64(workItemSeventh, 8, 0);
            if (((Memory.readUint8(target)) & 1) != 0) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                Memory.writeUint16(target, 0);
                shouldJumpFirst = true;
            }
        }
        if (!shouldJumpFifth) {
            skipSectionFourth = Boolean(shouldJumpFirst);
            if (!skipSectionFourth) {
                Memory.writeInt64(workItemAux, workItemExtra);
            }
            if (!skipSectionFourth) {
                shouldJumpSecond = false;
            }
            if (!skipSectionFourth) {
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeUint16(target, 0);
                    shouldJumpSecond = true;
                }
            }
            if (!skipSectionFourth) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionThird) {
                Memory.writeUint8(Memory.readInt64(target, 16), 0);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionThird) {
                Memory.writeInt64(target, 8, 0);
            }
        }
        if (!skipSectionFourth) {
            skipSectionThird = false;
        }
        skipSectionFourth = false;
        Engine.executeHelperVariant46(target, 0);
        Memory.writeInt64(target, 16, localDataNext);
        Memory.writeBlock128(target, Memory.readBlock128(localData));
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        Engine.executeHelperVariant48(workItemFifth, target.positionZ);
        Memory.writeInt64(target, 24, targetX);
        Memory.writeInt64(target, 32, computedMetricAlt);
        Memory.writeInt64(target, 40, computedMetricAux);
        workItem = computedMetricAlt;
        if (computedMetricAux != 0) {
            Memory.writeInt64(workItem, 16, workItemSeventh);
            Memory.writeInt64(workItemSixth, 0);
            Memory.writeInt64(workItemSixth, 8, 0);
            Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
            return 2;
        }
        Memory.writeInt64(workItemFifth, workItemSeventh);
        Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
        return 2;
    }

    static processAnimRigStepEighth(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let queryResult = PlantAnimRig.processAnimRigStepSeventh(zombie, target, context, workItemSlot15);
        let workItemSlot16 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        let workItemSlot17 = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
        computedMetric = Memory.readUint8(context);
        workItemFifth = Memory.readUint8(options);
        workItemSixth = queryResult;
        workItemSeventh = zombie;
        workItemEighth = context;
        workItemNinth = workItemSlot16;
        workItemTenth = options;
        workItemSlot11 = queryResult;
        workItemSlot12 = workItemSlot17;
        shouldJumpStep30 = false;
        if (((workItemNinth < workItemSlot12) ? workItemNinth : workItemSlot12) != 0) {
            queryResultNext = Memory.compare(((((workItemFifth) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)));
            result = queryResultNext;
            shouldJumpStep29 = false;
            if (result != 0) {
                if (((result) & BitUtils.bitMask(31)) != 0) {
                    shouldJumpStep29 = true;
                }
                if (!shouldJumpStep29) {
                    return workItemSlot11;
                }
            }
            if (shouldJumpStep29) {
                shouldJumpStep30 = true;
            }
        }
        enterBranchStep31 = Boolean(shouldJumpStep30);
        if (!enterBranchStep31) {
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            shouldJumpStep17 = false;
            shouldJumpStep20 = false;
            shouldJumpStep26 = false;
            shouldJumpStep28 = false;
        }
        if (enterBranchStep31 || (workItemSlot12 < workItemNinth)) {
            localDataAlt = Memory.readInt64(context, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(context));
            Memory.writeInt64(context, 8, 0);
            Memory.writeInt64(context, 16, 0);
            Memory.writeInt64(context, 0);
            targetX = context.positionX;
            computedMetricNext = context.positionZ;
            computedMetricAlt = context.gridCol;
            computedMetric = context.positionZ;
            workItemNinth = context + 24;
            workItemSlot14 = localData + 32;
            shouldJumpStep27 = false;
            if (context.gridCol != 0) {
                Memory.writeInt64(computedMetric, 16, workItemSlot14);
                Memory.writeInt64((context + 32), 0);
                Memory.writeInt64(context, 24, (context + 32));
                Memory.writeInt64(context, 40, 0);
                if (((Memory.readUint8(context)) & 1) == 0) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    Memory.writeUint8(Memory.readInt64(context, 16), 0);
                    Memory.writeInt64(context, 8, 0);
                }
            } else {
                Memory.writeUint16(context, 0);
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                Engine.executeHelperVariant46(context, 0);
                Memory.writeInt64(context, 16, Memory.readInt64(options, 16));
                Memory.writeBlock128(context, Memory.readBlock128(options));
                Memory.writeInt64(options, 8, 0);
                Memory.writeInt64(options, 16, 0);
                Memory.writeInt64(options, 0);
                Engine.executeHelperVariant48(workItemNinth, context.positionZ);
                Memory.writeInt64((context + 32) - 8, options.positionX);
                Memory.writeInt64((context + 32), options.positionZ);
                Memory.writeInt64((context + 32) + 8, Memory.readInt64((options + 32) + 8));
                computedMetric = options.positionZ;
                workItemSlot11 = options + 24;
                workItemSlot12 = options + 32;
                workItemSlot13 = context + 32;
                shouldJumpStep25 = false;
                stepGuard: {
                    shouldJumpStep24 = false;
                    if (Memory.readInt64(workItemSlot12, 8) != 0) {
                        Memory.writeInt64(computedMetric, 16, workItemSlot13);
                        Memory.writeInt64(workItemSlot11, workItemSlot12);
                        Memory.writeInt64(workItemSlot12, 0);
                        Memory.writeInt64(workItemSlot12, 8, 0);
                        if (((Memory.readUint8(options)) & 1) != 0) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint16(options, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemNinth, workItemSlot13);
                        if (((Memory.readUint8(options)) & 1) == 0) {
                            Memory.writeUint16(options, 0);
                            break stepGuard;
                        }
                        Memory.writeUint8(Memory.readInt64(options, 16), 0);
                        Memory.writeInt64(options, 8, 0);
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                    }
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    Engine.executeHelperVariant46(options, 0);
                    Memory.writeInt64(options, 16, localDataAlt);
                    Memory.writeBlock128(options, Memory.readBlock128(localData));
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    Engine.executeHelperVariant48(workItemSlot11, options.positionZ);
                    Memory.writeInt64(options, 24, targetX);
                    Memory.writeInt64(options, 32, computedMetricNext);
                    Memory.writeInt64(options, 40, computedMetricAlt);
                    workItemExtra = computedMetricNext;
                    if (computedMetricAlt != 0) {
                        Memory.writeInt64(workItemExtra, 16, workItemSlot12);
                        Memory.writeInt64(workItemSlot14, 0);
                        Memory.writeInt64(workItemSlot14, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSlot11, workItemSlot12);
                    }
                    Engine.executeHelperVariant48((localData + 24), localData);
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    computedMetric = Memory.readUint8(target);
                    workItemFifth = Memory.readUint8(context);
                    workItemTenth = workItem;
                    workItemSlot11 = (workItemSixth) + 1;
                    workItemSlot12 = workItemNext;
                    shouldJumpStep22 = false;
                    if (((workItemTenth < workItemSlot12) ? workItemTenth : workItemSlot12) != 0) {
                        queryResultAlt = Memory.compare(((((workItemFifth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                        result = queryResultAlt;
                        shouldJumpStep21 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                return workItemSlot11;
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                    }
                    enterBranchStep23 = Boolean(shouldJumpStep22);
                    if (!enterBranchStep23) {
                        shouldJumpFifth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep16 = false;
                        shouldJumpStep19 = false;
                    }
                    if (enterBranchStep23 || (workItemSlot12 < workItemTenth)) {
                        localDataAlt = Memory.readInt64(target, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(target));
                        Memory.writeInt64(target, 8, 0);
                        Memory.writeInt64(target, 16, 0);
                        Memory.writeInt64(target, 0);
                        targetX = target.positionX;
                        computedMetricNext = target.positionZ;
                        computedMetricAlt = target.gridCol;
                        computedMetric = target.positionZ;
                        workItemTenth = target + 24;
                        workItemSlot11 = localData + 32;
                        shouldJumpStep18 = false;
                        if (target.gridCol != 0) {
                            Memory.writeInt64(computedMetric, 16, workItemSlot11);
                            Memory.writeInt64((target + 32), 0);
                            Memory.writeInt64(target, 24, (target + 32));
                            Memory.writeInt64(target, 40, 0);
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                Memory.writeInt64(target, 8, 0);
                            }
                        } else {
                            Memory.writeUint16(target, 0);
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            Engine.executeHelperVariant46(target, 0);
                            Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                            Memory.writeBlock128(target, Memory.readBlock128(context));
                            Memory.writeInt64(context, 8, 0);
                            Memory.writeInt64(context, 16, 0);
                            Memory.writeInt64(context, 0);
                            Engine.executeHelperVariant48(workItemTenth, target.positionZ);
                            Memory.writeInt64((target + 32) - 8, context.positionX);
                            Memory.writeInt64((target + 32), context.positionZ);
                            Memory.writeInt64((target + 32) + 8, context.gridCol);
                            computedMetric = context.positionZ;
                            workItemSlot14 = target + 32;
                            shouldJumpStep15 = false;
                            stepGuardSecond: {
                                shouldJumpStep14 = false;
                                if (context.gridCol != 0) {
                                    Memory.writeInt64(computedMetric, 16, workItemSlot14);
                                    Memory.writeInt64(workItemNinth, workItemSlot13);
                                    Memory.writeInt64(workItemSlot13, 0);
                                    Memory.writeInt64(workItemSlot13, 8, 0);
                                    if (((Memory.readUint8(context)) & 1) != 0) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
                                        Memory.writeUint16(context, 0);
                                    }
                                } else {
                                    Memory.writeInt64(workItemTenth, workItemSlot14);
                                    if (((Memory.readUint8(context)) & 1) == 0) {
                                        Memory.writeUint16(context, 0);
                                        break stepGuardSecond;
                                    }
                                    Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                    Memory.writeInt64(context, 8, 0);
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                Engine.executeHelperVariant46(context, 0);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localData));
                                localDataNext = 0;
                                localDataAlt = 0;
                                localData = 0;
                                Engine.executeHelperVariant48(workItemNinth, context.positionZ);
                                Memory.writeInt64(context, 24, targetX);
                                Memory.writeInt64(context, 32, computedMetricNext);
                                Memory.writeInt64(context, 40, computedMetricAlt);
                                workItemExtra = computedMetricNext;
                                if (computedMetricAlt != 0) {
                                    Memory.writeInt64(workItemExtra, 16, workItemSlot13);
                                    Memory.writeInt64(workItemSlot11, 0);
                                    Memory.writeInt64(workItemSlot11, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemNinth, workItemSlot13);
                                }
                                Engine.executeHelperVariant48((localData + 24), localData);
                                workItemAlt = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                                workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                computedMetric = Memory.readUint8(zombie);
                                workItemFifth = Memory.readUint8(target);
                                workItemEighth = workItemAlt;
                                workItemNinth = workItemAux;
                                workItemSlot11 = (workItemSixth) + 2;
                                shouldJumpStep12 = false;
                                if (((workItemEighth < workItemNinth) ? workItemEighth : workItemNinth) != 0) {
                                    queryResultAux = Memory.compare(((((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
                                    result = queryResultAux;
                                    shouldJumpStep11 = false;
                                    if (result != 0) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            return workItemSlot11;
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                                if (!enterBranchStep13) {
                                    shouldJumpFourth = false;
                                    shouldJumpEighth = false;
                                }
                                if (enterBranchStep13 || (workItemNinth < workItemEighth)) {
                                    localDataAlt = Memory.readInt64(zombie, 16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                    Memory.writeInt64(zombie, 8, 0);
                                    Memory.writeInt64(zombie, 16, 0);
                                    Memory.writeInt64(zombie, 0);
                                    targetX = zombie.positionX;
                                    computedMetricNext = zombie.positionZ;
                                    computedMetricAlt = zombie.gridCol;
                                    computedMetric = zombie.positionZ;
                                    workItemEighth = zombie + 24;
                                    workItemNinth = localData + 32;
                                    shouldJumpSeventh = false;
                                    if (zombie.gridCol != 0) {
                                        Memory.writeInt64(computedMetric, 16, workItemNinth);
                                        Memory.writeInt64((zombie + 32), 0);
                                        Memory.writeInt64(zombie, 24, (zombie + 32));
                                        Memory.writeInt64(zombie, 40, 0);
                                        if (((Memory.readUint8(zombie)) & 1) == 0) {
                                            shouldJumpSeventh = true;
                                        }
                                        if (!shouldJumpSeventh) {
                                            Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                            Memory.writeInt64(zombie, 8, 0);
                                        }
                                    } else {
                                        Memory.writeUint16(zombie, 0);
                                    }
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        Engine.executeHelperVariant46(zombie, 0);
                                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                                        Memory.writeInt64(target, 8, 0);
                                        Memory.writeInt64(target, 16, 0);
                                        Memory.writeInt64(target, 0);
                                        Engine.executeHelperVariant48(workItemEighth, zombie.positionZ);
                                        Memory.writeInt64((zombie + 32) - 8, target.positionX);
                                        Memory.writeInt64((zombie + 32), target.positionZ);
                                        Memory.writeInt64((zombie + 32) + 8, target.gridCol);
                                        computedMetric = target.positionZ;
                                        workItemSeventh = zombie + 32;
                                        shouldJumpSecond = false;
                                        shouldJumpThird = false;
                                        if (target.gridCol != 0) {
                                            Memory.writeInt64(computedMetric, 16, workItemSeventh);
                                            Memory.writeInt64(workItemTenth, workItemSlot14);
                                            Memory.writeInt64(workItemSlot14, 0);
                                            Memory.writeInt64(workItemSlot14, 8, 0);
                                            if (((Memory.readUint8(target)) & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                Memory.writeUint16(target, 0);
                                            }
                                        } else {
                                            Memory.writeInt64(workItemEighth, workItemSeventh);
                                            shouldJumpFirst = false;
                                            if (((Memory.readUint8(target)) & 1) == 0) {
                                                Memory.writeUint16(target, 0);
                                                shouldJumpFirst = true;
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                                Memory.writeInt64(target, 8, 0);
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            Engine.executeHelperVariant46(target, 0);
                                            Memory.writeInt64(target, 16, localDataAlt);
                                            Memory.writeBlock128(target, Memory.readBlock128(localData));
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localData = 0;
                                            Engine.executeHelperVariant48(workItemTenth, target.positionZ);
                                            Memory.writeInt64(target, 24, targetX);
                                            Memory.writeInt64(target, 32, computedMetricNext);
                                            Memory.writeInt64(target, 40, computedMetricAlt);
                                            workItemExtra = computedMetricNext;
                                            if (computedMetricAlt != 0) {
                                                Memory.writeInt64(workItemExtra, 16, workItemSlot14);
                                                Memory.writeInt64(workItemNinth, 0);
                                                Memory.writeInt64(workItemNinth, 8, 0);
                                            } else {
                                                Memory.writeInt64(workItemTenth, workItemSlot14);
                                            }
                                            Engine.executeHelperVariant48((localData + 24), localData);
                                            workItemSlot11 = (workItemSixth) + 3;
                                        }
                                    }
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        return workItemSlot11;
    }

    static processAnimRigStepVariant9(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemSlot17 = 0, workItemSlot20 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, enterBranchStep48 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, computedMetric = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, computedMetricNext = 0, computedMetricAlt = 0, localDataAux = 0;
        let queryResult = PlantAnimRig.processAnimRigStepEighth(zombie, target, context, options, workItemSlot17);
        let workItemSlot18 = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
        let workItemSlot19 = (((Memory.readUint8(workItemSlot20)) & 1) == 0) ? ((Memory.readUint8(workItemSlot20)) >> 1) : Memory.readInt64(workItemSlot20, 8);
        localDataAux = queryResult;
        computedMetric = Memory.readUint8(options);
        workItemSeventh = Memory.readUint8(workItemSlot20);
        workItemEighth = workItemSlot18;
        workItemNinth = zombie;
        workItemTenth = context;
        workItemSlot11 = options;
        workItemSlot12 = workItemSlot19;
        workItemSlot13 = workItemSlot20;
        workItemSlot14 = queryResult;
        shouldJumpStep47 = false;
        if (((workItemEighth < workItemSlot12) ? workItemEighth : workItemSlot12) != 0) {
            queryResultNext = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemSlot20, 16) : (workItemSlot20 + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)));
            result = queryResultNext;
            shouldJumpStep46 = false;
            if (result != 0) {
                if (((result) & BitUtils.bitMask(31)) != 0) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    return workItemSlot14;
                }
            }
            if (shouldJumpStep46) {
                shouldJumpStep47 = true;
            }
        }
        enterBranchStep48 = Boolean(shouldJumpStep47);
        if (!enterBranchStep48) {
            shouldJumpSeventh = false;
            shouldJumpStep12 = false;
            shouldJumpStep21 = false;
            shouldJumpStep25 = false;
            shouldJumpStep33 = false;
            shouldJumpStep36 = false;
            shouldJumpStep43 = false;
            shouldJumpStep45 = false;
        }
        if (enterBranchStep48 || (workItemSlot12 < workItemEighth)) {
            localDataAlt = Memory.readInt64(options, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(options));
            Memory.writeInt64(options, 8, 0);
            Memory.writeInt64(options, 16, 0);
            Memory.writeInt64(options, 0);
            targetX = options.positionX;
            computedMetricNext = options.positionZ;
            computedMetricAlt = options.gridCol;
            computedMetric = options.positionZ;
            workItemSlot12 = options + 24;
            workItemSlot15 = localData + 32;
            shouldJumpStep44 = false;
            if (options.gridCol != 0) {
                Memory.writeInt64(computedMetric, 16, workItemSlot15);
                Memory.writeInt64((options + 32), 0);
                Memory.writeInt64(options, 24, (options + 32));
                Memory.writeInt64(options, 40, 0);
                if (((Memory.readUint8(options)) & 1) == 0) {
                    shouldJumpStep44 = true;
                }
                if (!shouldJumpStep44) {
                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                    Memory.writeInt64(options, 8, 0);
                }
            } else {
                Memory.writeUint16(options, 0);
            }
            if (shouldJumpStep44) {
                shouldJumpStep45 = true;
            }
            if (!shouldJumpStep45) {
                Engine.executeHelperVariant46(options, 0);
                Memory.writeInt64(options, 16, Memory.readInt64(workItemSlot20, 16));
                Memory.writeBlock128(options, Memory.readBlock128(workItemSlot20));
                Memory.writeInt64(workItemSlot20, 8, 0);
                Memory.writeInt64(workItemSlot20, 16, 0);
                Memory.writeInt64(workItemSlot20, 0);
                Engine.executeHelperVariant48(workItemSlot12, options.positionZ);
                Memory.writeInt64((options + 32) - 8, workItemSlot20.positionX);
                Memory.writeInt64((options + 32), workItemSlot20.positionZ);
                Memory.writeInt64((options + 32) + 8, Memory.readInt64((workItemSlot20 + 32) + 8));
                computedMetric = workItemSlot20.positionZ;
                workItemEighth = workItemSlot20 + 32;
                workItemSlot14 = workItemSlot20 + 24;
                workItemSlot16 = options + 32;
                shouldJumpStep41 = false;
                shouldJumpStep42 = false;
                if (Memory.readInt64(workItemEighth, 8) != 0) {
                    Memory.writeInt64(computedMetric, 16, workItemSlot16);
                    Memory.writeInt64(workItemSlot14, workItemEighth);
                    Memory.writeInt64(workItemEighth, 0);
                    Memory.writeInt64(workItemEighth, 8, 0);
                    if (((Memory.readUint8(workItemSlot20)) & 1) != 0) {
                        shouldJumpStep42 = true;
                    }
                    if (!shouldJumpStep42) {
                        Memory.writeUint16(workItemSlot20, 0);
                    }
                } else {
                    Memory.writeInt64(workItemSlot12, workItemSlot16);
                    shouldJumpStep40 = false;
                    if (((Memory.readUint8(workItemSlot20)) & 1) == 0) {
                        Memory.writeUint16(workItemSlot20, 0);
                        shouldJumpStep40 = true;
                    }
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                    }
                    if (!shouldJumpStep41) {
                        Memory.writeUint8(Memory.readInt64(workItemSlot20, 16), 0);
                        Memory.writeInt64(workItemSlot20, 8, 0);
                    }
                }
                if (shouldJumpStep42) {
                    shouldJumpStep43 = true;
                }
                if (!shouldJumpStep43) {
                    Engine.executeHelperVariant46(workItemSlot20, 0);
                    Memory.writeInt64(workItemSlot20, 16, localDataAlt);
                    Memory.writeBlock128(workItemSlot20, Memory.readBlock128(localData));
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    Engine.executeHelperVariant48(workItemSlot14, workItemSlot20.positionZ);
                    Memory.writeInt64(workItemSlot20, 24, targetX);
                    Memory.writeInt64(workItemSlot20, 32, computedMetricNext);
                    Memory.writeInt64(workItemSlot20, 40, computedMetricAlt);
                    workItemSixth = computedMetricNext;
                    if (computedMetricAlt != 0) {
                        Memory.writeInt64(workItemSixth, 16, workItemEighth);
                        Memory.writeInt64(workItemSlot15, 0);
                        Memory.writeInt64(workItemSlot15, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSlot14, workItemEighth);
                    }
                    Engine.executeHelperVariant48((localData + 24), localData);
                    workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    workItemNext = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
                    computedMetric = Memory.readUint8(context);
                    workItemSeventh = Memory.readUint8(options);
                    workItemEighth = workItem;
                    workItemSlot13 = workItemNext;
                    workItemSlot14 = localDataAux + 1;
                    shouldJumpStep38 = false;
                    if (((workItemEighth < workItemSlot13) ? workItemEighth : workItemSlot13) != 0) {
                        queryResultAlt = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)));
                        result = queryResultAlt;
                        shouldJumpStep37 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                return workItemSlot14;
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                    }
                    enterBranchStep39 = Boolean(shouldJumpStep38);
                    if (!enterBranchStep39) {
                        shouldJumpSixth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep20 = false;
                        shouldJumpStep24 = false;
                        shouldJumpStep32 = false;
                        shouldJumpStep35 = false;
                    }
                    if (enterBranchStep39 || (workItemSlot13 < workItemEighth)) {
                        localDataAlt = Memory.readInt64(context, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(context));
                        Memory.writeInt64(context, 8, 0);
                        Memory.writeInt64(context, 16, 0);
                        Memory.writeInt64(context, 0);
                        targetX = context.positionX;
                        computedMetricNext = context.positionZ;
                        computedMetricAlt = context.gridCol;
                        computedMetric = context.positionZ;
                        workItemSlot13 = context + 24;
                        workItemSlot14 = localData + 32;
                        shouldJumpStep34 = false;
                        if (context.gridCol != 0) {
                            Memory.writeInt64(computedMetric, 16, workItemSlot14);
                            Memory.writeInt64((context + 32), 0);
                            Memory.writeInt64(context, 24, (context + 32));
                            Memory.writeInt64(context, 40, 0);
                            if (((Memory.readUint8(context)) & 1) == 0) {
                                shouldJumpStep34 = true;
                            }
                            if (!shouldJumpStep34) {
                                Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                Memory.writeInt64(context, 8, 0);
                            }
                        } else {
                            Memory.writeUint16(context, 0);
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            Engine.executeHelperVariant46(context, 0);
                            Memory.writeInt64(context, 16, Memory.readInt64(options, 16));
                            Memory.writeBlock128(context, Memory.readBlock128(options));
                            Memory.writeInt64(options, 8, 0);
                            Memory.writeInt64(options, 16, 0);
                            Memory.writeInt64(options, 0);
                            Engine.executeHelperVariant48(workItemSlot13, context.positionZ);
                            Memory.writeInt64((context + 32) - 8, options.positionX);
                            Memory.writeInt64((context + 32), options.positionZ);
                            Memory.writeInt64((context + 32) + 8, options.gridCol);
                            computedMetric = options.positionZ;
                            workItemSlot15 = context + 32;
                            shouldJumpStep30 = false;
                            shouldJumpStep31 = false;
                            if (options.gridCol != 0) {
                                Memory.writeInt64(computedMetric, 16, workItemSlot15);
                                Memory.writeInt64(workItemSlot12, workItemSlot16);
                                Memory.writeInt64(workItemSlot16, 0);
                                Memory.writeInt64(workItemSlot16, 8, 0);
                                if (((Memory.readUint8(options)) & 1) != 0) {
                                    shouldJumpStep31 = true;
                                }
                                if (!shouldJumpStep31) {
                                    Memory.writeUint16(options, 0);
                                }
                            } else {
                                Memory.writeInt64(workItemSlot13, workItemSlot15);
                                shouldJumpStep29 = false;
                                if (((Memory.readUint8(options)) & 1) == 0) {
                                    Memory.writeUint16(options, 0);
                                    shouldJumpStep29 = true;
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                                if (!shouldJumpStep30) {
                                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                                    Memory.writeInt64(options, 8, 0);
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                            }
                            if (!shouldJumpStep32) {
                                Engine.executeHelperVariant46(options, 0);
                                Memory.writeInt64(options, 16, localDataAlt);
                                Memory.writeBlock128(options, Memory.readBlock128(localData));
                                localDataNext = 0;
                                localDataAlt = 0;
                                localData = 0;
                                Engine.executeHelperVariant48(workItemSlot12, options.positionZ);
                                Memory.writeInt64(options, 24, targetX);
                                Memory.writeInt64(options, 32, computedMetricNext);
                                Memory.writeInt64(options, 40, computedMetricAlt);
                                workItemSixth = computedMetricNext;
                                if (computedMetricAlt != 0) {
                                    Memory.writeInt64(workItemSixth, 16, workItemSlot16);
                                    Memory.writeInt64(workItemSlot14, 0);
                                    Memory.writeInt64(workItemSlot14, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemSlot12, workItemSlot16);
                                }
                                Engine.executeHelperVariant48((localData + 24), localData);
                                workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                                computedMetric = Memory.readUint8(target);
                                workItemSeventh = Memory.readUint8(context);
                                workItemEighth = workItemAlt;
                                workItemSlot11 = workItemAux;
                                workItemSlot14 = localDataAux + 2;
                                shouldJumpStep27 = false;
                                if (((workItemEighth < workItemSlot11) ? workItemEighth : workItemSlot11) != 0) {
                                    queryResultAux = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                                    result = queryResultAux;
                                    shouldJumpStep26 = false;
                                    if (result != 0) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) {
                                            shouldJumpStep26 = true;
                                        }
                                        if (!shouldJumpStep26) {
                                            return workItemSlot14;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                enterBranchStep28 = Boolean(shouldJumpStep27);
                                if (!enterBranchStep28) {
                                    shouldJumpFifth = false;
                                    shouldJumpStep10 = false;
                                    shouldJumpStep19 = false;
                                    shouldJumpStep23 = false;
                                }
                                if (enterBranchStep28 || (workItemSlot11 < workItemEighth)) {
                                    localDataAlt = Memory.readInt64(target, 16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    Memory.writeInt64(target, 0);
                                    targetX = target.positionX;
                                    computedMetricNext = target.positionZ;
                                    computedMetricAlt = target.gridCol;
                                    computedMetric = target.positionZ;
                                    workItemSlot11 = target + 24;
                                    workItemSlot14 = localData + 32;
                                    shouldJumpStep22 = false;
                                    if (target.gridCol != 0) {
                                        Memory.writeInt64(computedMetric, 16, workItemSlot14);
                                        Memory.writeInt64((target + 32), 0);
                                        Memory.writeInt64(target, 24, (target + 32));
                                        Memory.writeInt64(target, 40, 0);
                                        if (((Memory.readUint8(target)) & 1) == 0) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                            Memory.writeInt64(target, 8, 0);
                                        }
                                    } else {
                                        Memory.writeUint16(target, 0);
                                    }
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                    if (!shouldJumpStep23) {
                                        Engine.executeHelperVariant46(target, 0);
                                        Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                                        Memory.writeBlock128(target, Memory.readBlock128(context));
                                        Memory.writeInt64(context, 8, 0);
                                        Memory.writeInt64(context, 16, 0);
                                        Memory.writeInt64(context, 0);
                                        Engine.executeHelperVariant48(workItemSlot11, target.positionZ);
                                        Memory.writeInt64((target + 32) - 8, context.positionX);
                                        Memory.writeInt64((target + 32), context.positionZ);
                                        Memory.writeInt64((target + 32) + 8, context.gridCol);
                                        computedMetric = context.positionZ;
                                        workItemSlot12 = target + 32;
                                        shouldJumpStep17 = false;
                                        shouldJumpStep18 = false;
                                        if (context.gridCol != 0) {
                                            Memory.writeInt64(computedMetric, 16, workItemSlot12);
                                            Memory.writeInt64(workItemSlot13, workItemSlot15);
                                            Memory.writeInt64(workItemSlot15, 0);
                                            Memory.writeInt64(workItemSlot15, 8, 0);
                                            if (((Memory.readUint8(context)) & 1) != 0) {
                                                shouldJumpStep18 = true;
                                            }
                                            if (!shouldJumpStep18) {
                                                Memory.writeUint16(context, 0);
                                            }
                                        } else {
                                            Memory.writeInt64(workItemSlot11, workItemSlot12);
                                            shouldJumpStep16 = false;
                                            if (((Memory.readUint8(context)) & 1) == 0) {
                                                Memory.writeUint16(context, 0);
                                                shouldJumpStep16 = true;
                                            }
                                            if (shouldJumpStep16) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                                Memory.writeInt64(context, 8, 0);
                                            }
                                        }
                                        if (shouldJumpStep18) {
                                            shouldJumpStep19 = true;
                                        }
                                        if (!shouldJumpStep19) {
                                            Engine.executeHelperVariant46(context, 0);
                                            Memory.writeInt64(context, 16, localDataAlt);
                                            Memory.writeBlock128(context, Memory.readBlock128(localData));
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localData = 0;
                                            Engine.executeHelperVariant48(workItemSlot13, context.positionZ);
                                            Memory.writeInt64(context, 24, targetX);
                                            Memory.writeInt64(context, 32, computedMetricNext);
                                            Memory.writeInt64(context, 40, computedMetricAlt);
                                            workItemSixth = computedMetricNext;
                                            if (computedMetricAlt != 0) {
                                                Memory.writeInt64(workItemSixth, 16, workItemSlot15);
                                                Memory.writeInt64(workItemSlot14, 0);
                                                Memory.writeInt64(workItemSlot14, 8, 0);
                                            } else {
                                                Memory.writeInt64(workItemSlot13, workItemSlot15);
                                            }
                                            Engine.executeHelperVariant48((localData + 24), localData);
                                            workItemExtra = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                                            workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                            computedMetric = Memory.readUint8(zombie);
                                            workItemSeventh = Memory.readUint8(target);
                                            workItemEighth = workItemExtra;
                                            workItemTenth = workItemFifth;
                                            workItemSlot14 = localDataAux + 3;
                                            shouldJumpStep14 = false;
                                            if (((workItemEighth < workItemTenth) ? workItemEighth : workItemTenth) != 0) {
                                                queryResultExtra = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
                                                result = queryResultExtra;
                                                shouldJumpStep13 = false;
                                                if (result != 0) {
                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                        shouldJumpStep13 = true;
                                                    }
                                                    if (!shouldJumpStep13) {
                                                        return workItemSlot14;
                                                    }
                                                }
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                }
                                            }
                                            enterBranchStep15 = Boolean(shouldJumpStep14);
                                            if (!enterBranchStep15) {
                                                shouldJumpFourth = false;
                                                shouldJumpStep9 = false;
                                            }
                                            if (enterBranchStep15 || (workItemTenth < workItemEighth)) {
                                                localDataAlt = Memory.readInt64(zombie, 16);
                                                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                                Memory.writeInt64(zombie, 8, 0);
                                                Memory.writeInt64(zombie, 16, 0);
                                                Memory.writeInt64(zombie, 0);
                                                targetX = zombie.positionX;
                                                computedMetricNext = zombie.positionZ;
                                                computedMetricAlt = zombie.gridCol;
                                                computedMetric = zombie.positionZ;
                                                workItemTenth = zombie + 24;
                                                workItemSlot13 = localData + 32;
                                                shouldJumpEighth = false;
                                                if (zombie.gridCol != 0) {
                                                    Memory.writeInt64(computedMetric, 16, workItemSlot13);
                                                    Memory.writeInt64((zombie + 32), 0);
                                                    Memory.writeInt64(zombie, 24, (zombie + 32));
                                                    Memory.writeInt64(zombie, 40, 0);
                                                    if (((Memory.readUint8(zombie)) & 1) == 0) {
                                                        shouldJumpEighth = true;
                                                    }
                                                    if (!shouldJumpEighth) {
                                                        Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                                        Memory.writeInt64(zombie, 8, 0);
                                                    }
                                                } else {
                                                    Memory.writeUint16(zombie, 0);
                                                }
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Engine.executeHelperVariant46(zombie, 0);
                                                    Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                                    Memory.writeBlock128(zombie, Memory.readBlock128(target));
                                                    Memory.writeInt64(target, 8, 0);
                                                    Memory.writeInt64(target, 16, 0);
                                                    Memory.writeInt64(target, 0);
                                                    Engine.executeHelperVariant48(workItemTenth, zombie.positionZ);
                                                    Memory.writeInt64((zombie + 32) - 8, target.positionX);
                                                    Memory.writeInt64((zombie + 32), target.positionZ);
                                                    Memory.writeInt64((zombie + 32) + 8, target.gridCol);
                                                    computedMetric = target.positionZ;
                                                    workItemNinth = zombie + 32;
                                                    shouldJumpSecond = false;
                                                    shouldJumpThird = false;
                                                    if (target.gridCol != 0) {
                                                        Memory.writeInt64(computedMetric, 16, workItemNinth);
                                                        Memory.writeInt64(workItemSlot11, workItemSlot12);
                                                        Memory.writeInt64(workItemSlot12, 0);
                                                        Memory.writeInt64(workItemSlot12, 8, 0);
                                                        if (((Memory.readUint8(target)) & 1) != 0) {
                                                            shouldJumpThird = true;
                                                        }
                                                        if (!shouldJumpThird) {
                                                            Memory.writeUint16(target, 0);
                                                        }
                                                    } else {
                                                        Memory.writeInt64(workItemTenth, workItemNinth);
                                                        shouldJumpFirst = false;
                                                        if (((Memory.readUint8(target)) & 1) == 0) {
                                                            Memory.writeUint16(target, 0);
                                                            shouldJumpFirst = true;
                                                        }
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                        }
                                                        if (!shouldJumpSecond) {
                                                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                                            Memory.writeInt64(target, 8, 0);
                                                        }
                                                    }
                                                    if (shouldJumpThird) {
                                                        shouldJumpFourth = true;
                                                    }
                                                    if (!shouldJumpFourth) {
                                                        Engine.executeHelperVariant46(target, 0);
                                                        Memory.writeInt64(target, 16, localDataAlt);
                                                        Memory.writeBlock128(target, Memory.readBlock128(localData));
                                                        localDataNext = 0;
                                                        localDataAlt = 0;
                                                        localData = 0;
                                                        Engine.executeHelperVariant48(workItemSlot11, target.positionZ);
                                                        Memory.writeInt64(target, 24, targetX);
                                                        Memory.writeInt64(target, 32, computedMetricNext);
                                                        Memory.writeInt64(target, 40, computedMetricAlt);
                                                        workItemSixth = computedMetricNext;
                                                        if (computedMetricAlt != 0) {
                                                            Memory.writeInt64(workItemSixth, 16, workItemSlot12);
                                                            Memory.writeInt64(workItemSlot13, 0);
                                                            Memory.writeInt64(workItemSlot13, 8, 0);
                                                        } else {
                                                            Memory.writeInt64(workItemSlot11, workItemSlot12);
                                                        }
                                                        Engine.executeHelperVariant48((localData + 24), localData);
                                                        workItemSlot14 = localDataAux + 4;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                                if (!shouldJumpStep24) {
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                    if (!shouldJumpStep20) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                    if (!shouldJumpStep36) {
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                        }
                        if (!shouldJumpStep33) {
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                }
                                if (!shouldJumpStep21) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                    if (!shouldJumpStep12) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return workItemSlot14;
    }

    static processAnimRigStepVariant10(zombie, target, context) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = PlantAnimRig.processAnimRigStepSeventh(zombie, (zombie + 48), (zombie + 96), context);
        result = queryResultAlt;
        workItemNinth = zombie + 96;
        workItemTenth = zombie + 144;
        shouldJumpSixth = false;
        if (workItemTenth != target) {
            localDataFifth = localData + 24;
            workItemSlot11 = 0;
            workItemSlot12 = localData + 32;
            workItemSlot13 = localData | 1;
            shouldJumpFifth = false;
            do {
                workItem = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                workItemFifth = Memory.readUint8(workItemNinth);
                workItemSixth = Memory.readUint8(workItemTenth);
                workItemEighth = workItem;
                workItemSlot14 = workItemNext;
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpStep13 = false;
                    if (((workItemEighth < workItemSlot14) ? workItemEighth : workItemSlot14) != 0) {
                        queryResultAux = Memory.compare(((((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1)), ((((workItemFifth) & 1) != 0) ? Memory.readInt64(workItemNinth, 16) : (workItemNinth + 1)));
                        result = queryResultAux;
                        shouldJumpStep12 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    enterBranchStep14 = Boolean(shouldJumpStep13);
                    if (!enterBranchStep14) {
                        shouldJumpThird = false;
                    }
                    if (enterBranchStep14 || (workItemSlot14 < workItemEighth)) {
                        localDataAlt = Memory.readInt64(workItemTenth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                        Memory.writeInt64(workItemTenth, 8, 0);
                        Memory.writeInt64(workItemTenth, 16, 0);
                        Memory.writeInt64(workItemTenth, 0);
                        targetX = workItemTenth.positionX;
                        localDataAux = workItemTenth.positionZ;
                        localDataExtra = workItemTenth.gridCol;
                        workItemFifth = workItemTenth.positionZ;
                        if (workItemTenth.gridCol != 0) {
                            Memory.writeInt64(workItemFifth, 16, workItemSlot12);
                            Memory.writeInt64((workItemTenth + 32), 0);
                            Memory.writeInt64((workItemTenth + 32) - 8, (workItemTenth + 32));
                            Memory.writeInt64((workItemTenth + 32) + 8, 0);
                        }
                        workItemFifth = workItemSlot11;
                        do {
                            workItemAlt = workItemFifth;
                            workItemFifth = zombie + workItemFifth;
                            workItemNinth = (zombie + workItemAlt) + 144;
                            workItemSlot14 = workItemAlt;
                            if (((Memory.readUint8(workItemSlot14, 144)) & 1) == 0) {
                                Memory.writeUint8(workItemFifth, 145, 0);
                                Memory.writeUint8(workItemNinth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(workItemFifth, 160), 0);
                                Memory.writeInt64(workItemFifth, 152, 0);
                            }
                            Engine.executeHelperVariant46(workItemNinth, 0);
                            Memory.writeInt64(workItemNinth, 16, Memory.readInt64((zombie + workItemSlot14) + 112));
                            Memory.writeBlock128(workItemNinth, Memory.readBlock128((zombie + workItemSlot14) + 96));
                            Memory.writeInt64((zombie + workItemSlot14) + 96, 0);
                            Memory.writeInt64((zombie + workItemSlot14) + 104, 0);
                            Memory.writeInt64((zombie + workItemSlot14) + 112, 0);
                            Engine.executeHelperVariant48(((zombie + workItemSlot14) + 168), Memory.readInt64((zombie + workItemSlot14) + 176));
                            Memory.writeInt64((zombie + workItemSlot14) + 168, Memory.readInt64(((zombie + workItemSlot14) + 128) - 8));
                            Memory.writeInt64(((zombie + workItemSlot14) + 176), Memory.readInt64((zombie + workItemSlot14) + 128));
                            Memory.writeInt64(((zombie + workItemSlot14) + 128) + 56, Memory.readInt64(((zombie + workItemSlot14) + 128) + 8));
                            workItemFifth = (zombie + workItemSlot14) + 128;
                            workItemSixth = Memory.readInt64((zombie + workItemSlot14) + 128);
                            workItemEighth = zombie + workItemSlot14;
                            workItemNinth = (zombie + workItemSlot14) + 176;
                            shouldJumpSecond = false;
                            shouldJumpStep11 = false;
                            stepGuardSecond: {
                                shouldJumpFirst = false;
                                shouldJumpStep10 = false;
                                if (Memory.readInt64(workItemFifth, 8) != 0) {
                                    Memory.writeInt64(workItemSixth, 16, workItemNinth);
                                    Memory.writeInt64(workItemEighth, 128, 0);
                                    Memory.writeInt64(workItemEighth, 136, 0);
                                    Memory.writeInt64(workItemEighth, 120, workItemFifth);
                                    if (workItemSlot14 != -96) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    Memory.writeInt64(workItemEighth, 168, workItemNinth);
                                    shouldJumpStep9 = false;
                                    if (workItemSlot14 != -96) {
                                        workItemAux = (((Memory.readUint8((zombie + workItemSlot14) + 48)) & 1) == 0) ? ((Memory.readUint8((zombie + workItemSlot14) + 48)) >> 1) : Memory.readInt64((zombie + workItemSlot14) + 56);
                                        workItemExtra = (workItemAux < (((localData & 1) == 0) ? (localData >> 1) : localDataNext)) ? workItemAux : (((localData & 1) == 0) ? (localData >> 1) : localDataNext);
                                        workItemFifth = zombie + workItemSlot14;
                                        workItemSixth = Memory.readUint8((zombie + workItemSlot14) + 48);
                                        workItemSeventh = localData;
                                        workItemEighth = workItemAux;
                                        workItemNinth = ((localData & 1) == 0) ? (localData >> 1) : localDataNext;
                                        shouldJumpEighth = false;
                                        if (workItemExtra != 0) {
                                            queryResultExtra = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSlot13 : localDataAlt), ((((workItemSixth) & 1) == 0) ? (workItemFifth + 49) : workItemFifth.velocityZ));
                                            result = queryResultExtra;
                                            shouldJumpSeventh = false;
                                            if (result != 0) {
                                                workItemFifth = workItemSlot14 - 48;
                                                if (((result) & BitUtils.bitMask(31)) != 0) {
                                                    shouldJumpSeventh = true;
                                                }
                                                if (!shouldJumpSeventh) {
                                                    result = (zombie + workItemFifth) + 144;
                                                    break stepGuardSecond;
                                                }
                                            }
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            workItemFifth = workItemSlot14 - 48;
                                            if ((((workItemNinth >= workItemEighth) ? (workItemEighth < workItemNinth) : (~0)) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                result = (zombie + workItemFifth) + 144;
                                                break stepGuardSecond;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        result = zombie;
                                    }
                                }
                            }
                        } while (shouldJumpStep11);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemEighth = (zombie + workItemSlot14) + 96;
                            workItemNinth = zombie + workItemSlot14;
                            if (((Memory.readUint8(workItemEighth)) & 1) == 0) {
                                Memory.writeUint8(result, 1, 0);
                                Memory.writeUint8(workItemEighth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(result, 16), 0);
                                Memory.writeInt64(result, 8, 0);
                            }
                            Engine.executeHelperVariant46(result, 0);
                            Memory.writeInt64(workItemEighth, 16, localDataAlt);
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(localData));
                            localDataNext = 0;
                            localDataAlt = 0;
                            localData = 0;
                            Engine.executeHelperVariant48(((zombie + workItemSlot14) + 120), Memory.readInt64((zombie + workItemSlot14) + 128));
                            Memory.writeInt64(workItemNinth, 120, targetX);
                            Memory.writeInt64(workItemNinth, 128, localDataAux);
                            Memory.writeInt64(workItemNinth, 136, localDataExtra);
                            workItemFifth = localDataAux;
                            workItemEighth = zombie + workItemSlot14;
                            workItemSlot14 = workItemNinth + 128;
                            if (localDataExtra != 0) {
                                Memory.writeInt64(workItemFifth, 16, workItemSlot14);
                                Memory.writeInt64(workItemSlot12, 0);
                                Memory.writeInt64(workItemSlot12, 8, 0);
                            } else {
                                Memory.writeInt64(workItemEighth, 120, workItemSlot14);
                            }
                            queryResult = Engine.executeHelperVariant48(localDataFifth);
                            result = queryResult;
                            if ((localData & 1) != 0) {
                                queryResultNext = Memory.release(localDataAlt);
                                result = queryResultNext;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
                workItemNinth = workItemTenth;
                workItemTenth = workItemTenth + 48;
                workItemSlot11 = workItemSlot11 + 48;
            } while ((workItemNinth + 48) != target);
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
        }
        return result;
    }

    static processAnimRigStepVariant11(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, targetX = 0, computedMetricAux = 0, computedMetricExtra = 0, localDataExtra = 0;
        computedMetricNext = context;
        computedMetricAlt = ((target - zombie) >> 4) * 12297829382473034411;
        workItemEighth = zombie;
        shouldJumpStep16 = false;
        stepGuard: {
            if (computedMetricAlt <= 5) {
                workItemSlot11 = 1;
                computedMetric = Memory.readInt32(PlantAnimRig.staticDescriptorPrimary + (computedMetricAlt << 2)) + PlantAnimRig.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return (workItemSlot11);
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    PlantAnimRig.processAnimRigStepSeventh(zombie, (zombie + 48), (target - 48), computedMetricNext);
                    return 1;
                }
                if (computedMetric == 4) {
                    PlantAnimRig.processAnimRigStepEighth(zombie, (zombie + 48), (zombie + 96), (target - 48), computedMetricNext);
                    return 1;
                }
                if (computedMetric == 5) {
                    PlantAnimRig.processAnimRigStepVariant9(zombie, (zombie + 48), (zombie + 96), (zombie + 144), (target - 48), computedMetricNext);
                    return 1;
                }
            }
            PlantAnimRig.processAnimRigStepSeventh(zombie, (zombie + 48), (zombie + 96), computedMetricNext);
            computedMetricNext = zombie + 144;
            workItemNinth = zombie + 96;
            shouldJumpStep15 = false;
            if (computedMetricNext != target) {
                localDataExtra = 0;
                localData = localDataNext + 24;
                workItemSlot12 = 0;
                workItemSlot14 = localDataNext + 32;
                workItemSlot15 = localDataNext | 1;
                shouldJumpStep14 = false;
                do {
                    workItem = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                    workItemNext = (((Memory.readUint8(computedMetricNext)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext)) >> 1) : Memory.readInt64(computedMetricNext, 8);
                    workItemAlt = computedMetricNext;
                    computedMetricNext = Memory.readUint8(workItemNinth);
                    computedMetricAlt = workItemNinth;
                    workItemSeventh = Memory.readUint8(workItemAlt);
                    workItemNinth = workItemAlt;
                    workItemTenth = workItem;
                    workItemSlot11 = workItemNext;
                    shouldJumpStep13 = false;
                    stepGuardSecond: {
                        shouldJumpStep23 = false;
                        if (((workItemTenth < workItemSlot11) ? workItemTenth : workItemSlot11) != 0) {
                            queryResult = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemNinth, 16) : (workItemNinth + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(computedMetricAlt, 16) : (computedMetricAlt + 1)));
                            result = queryResult;
                            shouldJumpStep22 = false;
                            if (result != 0) {
                                if (((result) & BitUtils.bitMask(31)) != 0) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                        }
                        enterBranchStep24 = Boolean(shouldJumpStep23);
                        if (!enterBranchStep24) {
                            shouldJumpStep12 = false;
                        }
                        if (enterBranchStep24 || (workItemSlot11 < workItemTenth)) {
                            localDataAux = Memory.readInt64(workItemNinth, 16);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNinth));
                            Memory.writeInt64(workItemNinth, 8, 0);
                            Memory.writeInt64(workItemNinth, 16, 0);
                            Memory.writeInt64(workItemNinth, 0);
                            targetX = workItemNinth.positionX;
                            computedMetricAux = workItemNinth.positionZ;
                            computedMetricExtra = workItemNinth.gridCol;
                            computedMetricNext = workItemNinth.positionZ;
                            if (workItemNinth.gridCol != 0) {
                                Memory.writeInt64(computedMetricNext, 16, workItemSlot14);
                                Memory.writeInt64((workItemNinth + 32), 0);
                                Memory.writeInt64((workItemNinth + 32) - 8, (workItemNinth + 32));
                                Memory.writeInt64((workItemNinth + 32) + 8, 0);
                            }
                            computedMetricNext = workItemSlot12;
                            do {
                                workItemAux = computedMetricNext;
                                computedMetricNext = zombie + computedMetricNext;
                                workItemTenth = workItemAux;
                                workItemSlot11 = (zombie + workItemAux) + 144;
                                if (((Memory.readUint8(workItemTenth, 144)) & 1) == 0) {
                                    Memory.writeUint8(computedMetricNext, 145, 0);
                                    Memory.writeUint8(workItemSlot11, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(computedMetricNext, 160), 0);
                                    Memory.writeInt64(computedMetricNext, 152, 0);
                                }
                                Engine.executeHelperVariant46(workItemSlot11, 0);
                                Memory.writeInt64(workItemSlot11, 16, Memory.readInt64((zombie + workItemTenth) + 112));
                                Memory.writeBlock128(workItemSlot11, Memory.readBlock128((zombie + workItemTenth) + 96));
                                Memory.writeInt64((zombie + workItemTenth) + 96, 0);
                                Memory.writeInt64((zombie + workItemTenth) + 104, 0);
                                Memory.writeInt64((zombie + workItemTenth) + 112, 0);
                                Engine.executeHelperVariant48(((zombie + workItemTenth) + 168), Memory.readInt64((zombie + workItemTenth) + 176));
                                Memory.writeInt64((zombie + workItemTenth) + 168, Memory.readInt64(((zombie + workItemTenth) + 128) - 8));
                                Memory.writeInt64(((zombie + workItemTenth) + 176), Memory.readInt64((zombie + workItemTenth) + 128));
                                Memory.writeInt64(((zombie + workItemTenth) + 128) + 56, Memory.readInt64(((zombie + workItemTenth) + 128) + 8));
                                computedMetricNext = (zombie + workItemTenth) + 128;
                                computedMetricAlt = Memory.readInt64((zombie + workItemTenth) + 128);
                                workItemSlot11 = (zombie + workItemTenth) + 176;
                                workItemSlot13 = zombie + workItemTenth;
                                shouldJumpStep11 = false;
                                shouldJumpStep21 = false;
                                stepGuardThird: {
                                    shouldJumpStep10 = false;
                                    shouldJumpStep20 = false;
                                    if (Memory.readInt64(computedMetricNext, 8) != 0) {
                                        Memory.writeInt64(computedMetricAlt, 16, workItemSlot11);
                                        Memory.writeInt64(workItemSlot13, 128, 0);
                                        Memory.writeInt64(workItemSlot13, 136, 0);
                                        Memory.writeInt64(workItemSlot13, 120, computedMetricNext);
                                        if (workItemTenth != -96) {
                                            shouldJumpStep10 = true;
                                        }
                                    } else {
                                        Memory.writeInt64(workItemSlot13, 168, workItemSlot11);
                                        shouldJumpStep19 = false;
                                        if (workItemTenth != -96) {
                                            workItemExtra = (((Memory.readUint8((zombie + workItemTenth) + 48)) & 1) == 0) ? ((Memory.readUint8((zombie + workItemTenth) + 48)) >> 1) : Memory.readInt64((zombie + workItemTenth) + 56);
                                            workItemFifth = (workItemExtra < (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt)) ? workItemExtra : (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt);
                                            computedMetricNext = zombie + workItemTenth;
                                            computedMetricAlt = Memory.readUint8((zombie + workItemTenth) + 48);
                                            workItemSeventh = localDataNext;
                                            workItemSlot11 = workItemExtra;
                                            workItemSlot13 = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt;
                                            shouldJumpStep18 = false;
                                            if (workItemFifth != 0) {
                                                queryResultNext = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSlot15 : localDataAux), ((((computedMetricAlt) & 1) == 0) ? (computedMetricNext + 49) : computedMetricNext.velocityZ));
                                                result = queryResultNext;
                                                shouldJumpStep17 = false;
                                                if (result != 0) {
                                                    computedMetricNext = workItemTenth - 48;
                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        result = (zombie + computedMetricNext) + 144;
                                                        break stepGuardThird;
                                                    }
                                                }
                                                if (shouldJumpStep17) {
                                                    shouldJumpStep18 = true;
                                                }
                                            }
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                            }
                                            if (!shouldJumpStep19) {
                                                computedMetricNext = workItemTenth - 48;
                                                if ((((workItemSlot13 >= workItemSlot11) ? (workItemSlot11 < workItemSlot13) : (~0)) & BitUtils.bitMask(31)) != 0) {
                                                    shouldJumpStep19 = true;
                                                }
                                                if (!shouldJumpStep19) {
                                                    result = (zombie + computedMetricNext) + 144;
                                                    break stepGuardThird;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep19) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                    if (!shouldJumpStep21) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            result = zombie;
                                        }
                                    }
                                }
                            } while (shouldJumpStep21);
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                workItemSlot11 = zombie + workItemTenth;
                                workItemSlot13 = (zombie + workItemTenth) + 96;
                                if (((workItemSlot11.facingDirection) & 1) == 0) {
                                    Memory.writeUint8(result, 1, 0);
                                    Memory.writeUint8(workItemSlot13, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(result, 16), 0);
                                    Memory.writeInt64(result, 8, 0);
                                }
                                Engine.executeHelperVariant46(result, 0);
                                Memory.writeInt64(workItemSlot13, 16, localDataAux);
                                Memory.writeBlock128(workItemSlot13, Memory.readBlock128(localDataNext));
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataNext = 0;
                                Engine.executeHelperVariant48(((zombie + workItemTenth) + 120), Memory.readInt64((zombie + workItemTenth) + 128));
                                Memory.writeInt64(workItemSlot11, 120, targetX);
                                Memory.writeInt64(workItemSlot11, 128, computedMetricAux);
                                Memory.writeInt64(workItemSlot11, 136, computedMetricExtra);
                                computedMetricNext = computedMetricAux;
                                workItemTenth = zombie + workItemTenth;
                                workItemSlot13 = workItemSlot11 + 128;
                                if (computedMetricExtra != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot13);
                                    Memory.writeInt64(workItemSlot14, 0);
                                    Memory.writeInt64(workItemSlot14, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemTenth, 120, workItemSlot13);
                                }
                                localDataExtra = localDataExtra + 1;
                                Engine.executeHelperVariant48(localData);
                                workItemSlot11 = (workItemNinth + 48) == target;
                                if (localDataExtra == 8) return (workItemSlot11);
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    computedMetricNext = workItemNinth + 48;
                    workItemSlot11 = 1;
                    workItemSlot12 = workItemSlot12 + 48;
                } while (computedMetricNext != target);
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    return workItemSlot11;
                }
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                return 1;
            }
        }
        let workItemSlot16 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let workItemSlot17 = (((Memory.readUint8(target - 48)) & 1) == 0) ? ((Memory.readUint8(target - 48)) >> 1) : Memory.readInt64((target - 48) + 8);
        computedMetricNext = Memory.readUint8(target - 48);
        computedMetricAlt = Memory.readUint8(zombie);
        workItemNinth = target - 48;
        workItemTenth = workItemSlot16;
        workItemSlot11 = workItemSlot17;
        shouldJumpEighth = false;
        if (((workItemTenth < workItemSlot11) ? workItemTenth : workItemSlot11) != 0) {
            queryResultAlt = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target - 32) : (workItemNinth + 1)), ((((computedMetricAlt) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
            result = queryResultAlt;
            shouldJumpSeventh = false;
            if (result != 0) {
                if (((result) & BitUtils.bitMask(31)) != 0) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    return 1;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        }
        enterBranchStep9 = Boolean(shouldJumpEighth);
        if (!enterBranchStep9) {
            shouldJumpFourth = false;
            shouldJumpSixth = false;
        }
        if (enterBranchStep9 || (workItemSlot11 < workItemTenth)) {
            localDataAux = Memory.readInt64(zombie, 16);
            Memory.writeBlock128(localDataNext, Memory.readBlock128(zombie));
            Memory.writeInt64(zombie, 8, 0);
            Memory.writeInt64(zombie, 16, 0);
            Memory.writeInt64(zombie, 0);
            targetX = zombie.positionX;
            computedMetricAux = zombie.positionZ;
            computedMetricExtra = zombie.gridCol;
            computedMetricNext = zombie.positionZ;
            workItemTenth = zombie + 24;
            workItemSlot12 = localDataNext + 32;
            shouldJumpFifth = false;
            if (zombie.gridCol != 0) {
                Memory.writeInt64(computedMetricNext, 16, workItemSlot12);
                Memory.writeInt64((zombie + 32), 0);
                Memory.writeInt64(zombie, 24, (zombie + 32));
                Memory.writeInt64(zombie, 40, 0);
                if (((Memory.readUint8(zombie)) & 1) == 0) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                    Memory.writeInt64(zombie, 8, 0);
                }
            } else {
                Memory.writeUint16(zombie, 0);
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                Engine.executeHelperVariant46(zombie, 0);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemNinth, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItemNinth));
                Memory.writeInt64(workItemNinth, 8, 0);
                Memory.writeInt64(workItemNinth, 16, 0);
                Memory.writeInt64(workItemNinth, 0);
                Engine.executeHelperVariant48(workItemTenth, zombie.positionZ);
                Memory.writeInt64((zombie + 32) - 8, Memory.readInt64(target - 24));
                Memory.writeInt64((zombie + 32), Memory.readInt64(target - 16));
                Memory.writeInt64((zombie + 32) + 8, Memory.readInt64((target - 16) + 8));
                computedMetricNext = Memory.readInt64(target - 16);
                workItemEighth = zombie + 32;
                workItemSlot11 = target - 24;
                workItemSlot13 = target - 16;
                shouldJumpSecond = false;
                shouldJumpThird = false;
                if (Memory.readInt64(workItemSlot13, 8) != 0) {
                    Memory.writeInt64(computedMetricNext, 16, workItemEighth);
                    Memory.writeInt64(workItemSlot11, workItemSlot13);
                    Memory.writeInt64(workItemSlot13, 0);
                    Memory.writeInt64(workItemSlot13, 8, 0);
                    if (((Memory.readUint8(workItemNinth)) & 1) != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeUint16(workItemNinth, 0);
                    }
                } else {
                    Memory.writeInt64(workItemTenth, workItemEighth);
                    shouldJumpFirst = false;
                    if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                        Memory.writeUint16(workItemNinth, 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(Memory.readInt64(target - 32), 0);
                        Memory.writeInt64(target - 40, 0);
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    Engine.executeHelperVariant46(workItemNinth, 0);
                    Memory.writeInt64(workItemNinth, 16, localDataAux);
                    Memory.writeBlock128(workItemNinth, Memory.readBlock128(localDataNext));
                    localDataAlt = 0;
                    localDataAux = 0;
                    localDataNext = 0;
                    Engine.executeHelperVariant48(workItemSlot11, Memory.readInt64(target - 16));
                    Memory.writeInt64(target - 24, targetX);
                    Memory.writeInt64(target - 16, computedMetricAux);
                    Memory.writeInt64(target - 8, computedMetricExtra);
                    workItemSixth = computedMetricAux;
                    if (computedMetricExtra != 0) {
                        Memory.writeInt64(workItemSixth, 16, workItemSlot13);
                        Memory.writeInt64(workItemSlot12, 0);
                        Memory.writeInt64(workItemSlot12, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSlot11, workItemSlot13);
                    }
                    Engine.executeHelperVariant48((localDataNext + 24), localDataNext);
                }
            }
        }
        return 1;
    }

    static processAnimRigStepVariant12(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 12297829382473034411;
        workItemSeventh = zombie;
        workItemEighth = target;
        workItemNinth = 384307168202282325;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411;
        if (computedMetric <= workItemNinth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 4) * workItem;
            stepGuard: {
                if (computedMetricNext <= (192153584101141161)) {
                    workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemNinth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemNinth + (workItemNinth << 1)) << 4);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 48)) + 16, Memory.readInt64(target, 16));
            Memory.writeBlock128((result + (computedMetricAux * 48)), Memory.readBlock128(target));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 24, target.positionX);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 32, target.positionZ);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 40, target.gridCol);
            computedMetric = result + (computedMetricAux * 48);
            computedMetricNext = 48;
            workItem = target.positionZ;
            computedMetricAlt = (result + (computedMetricAux * 48)) + 32;
            if (target.gridCol != 0) {
                Memory.writeInt64(workItem, 16, computedMetricAlt);
                Memory.writeInt64((target + 32), 0);
                Memory.writeInt64((target + 32) - 8, (target + 32));
                Memory.writeInt64((target + 32) + 8, 0);
            } else {
                Memory.writeInt64((computedMetric + 24), computedMetricAlt);
            }
            computedMetricNext = result + (workItemNinth * computedMetricNext);
            workItem = computedMetric + 48;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                computedMetricAlt = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 32, Memory.readInt64((workItemNext + computedMetricAlt) - 32));
                    Memory.writeBlock128((computedMetric + computedMetricAlt) - 48, Memory.readBlock128((workItemNext + computedMetricAlt) - 48));
                    Memory.writeInt64((workItemNext + computedMetricAlt) - 40, 0);
                    Memory.writeInt64((workItemNext + computedMetricAlt) - 32, 0);
                    Memory.writeInt64((workItemNext + computedMetricAlt) - 48, 0);
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 24, Memory.readInt64((workItemNext + computedMetricAlt) - 24));
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 16, Memory.readInt64((workItemNext + computedMetricAlt) - 16));
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 8, Memory.readInt64((workItemNext + computedMetricAlt) - 8));
                    workItemAux = workItemNext + computedMetricAlt;
                    workItemExtra = computedMetric + computedMetricAlt;
                    workItemFifth = Memory.readInt64((workItemNext + computedMetricAlt) - 16);
                    workItemSixth = (computedMetric + computedMetricAlt) - 16;
                    if (Memory.readInt64(workItemAux - 8) != 0) {
                        Memory.writeInt64(workItemFifth, 16, workItemSixth);
                        Memory.writeInt64((workItemAux - 16), 0);
                        Memory.writeInt64((workItemAux - 16) - 8, (workItemAux - 16));
                        Memory.writeInt64((workItemAux - 16) + 8, 0);
                    } else {
                        Memory.writeInt64(workItemExtra - 24, workItemSixth);
                    }
                    computedMetricAlt = computedMetricAlt - 48;
                } while (workItemAlt != computedMetricAlt);
                computedMetric = computedMetric + computedMetricAlt;
                workItemEighth = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemEighth = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, workItem);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemEighth) {
                workItemSeventh = computedMetricAux;
                do {
                    queryResult = Engine.executeHelperVariant48((computedMetricAux - 24), Memory.readInt64(computedMetricAux - 16));
                    result = queryResult;
                    workItemSeventh = workItemSeventh - 48;
                    if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                        queryResultNext = Memory.release(Memory.readInt64(computedMetricAux - 32));
                        result = queryResultNext;
                    }
                    computedMetricAux = workItemSeventh;
                } while (workItemEighth != computedMetricAux);
            }
            if (workItemEighth != 0) {
                return Memory.release(workItemEighth);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processAnimRigStepVariant13(zombie, outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, healthThreshold = 0, workItemAlt = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = zombie + 64;
        workItemNext = outResult;
        stepGuard: {
            if (((result.velocityZ) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                healthThreshold = result.maxBaseHealth;
                if (healthThreshold >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 80);
                if (healthThreshold < 23) {
                    Memory.writeUint8(outResult, (healthThreshold << 1));
                    workItemNext = outResult + 1;
                    if (healthThreshold != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAlt, healthThreshold);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + healthThreshold, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + healthThreshold, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((healthThreshold + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, healthThreshold);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((healthThreshold + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAlt, healthThreshold);
                result = queryResult;
                Memory.writeUint8(workItemNext + healthThreshold, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    processAnimRigStepVariant14(target) {
        let queryResult = PlantAnimRig.processAnimRigStepVariant15(PlantAnimRig.staticDescriptorPrimary, this.popAnimPtr, target);
        return queryResult & 255;
    }

    static processAnimRigStepVariant15(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = PlantAnimRig.processAnimRigStepVariant18(zombie, (Memory.readInt64(target, 104) + 104));
        workItemNext = queryResult;
        workItemAlt = Memory.readInt64(target, 104) + 104;
        if ((zombie + 8) == workItemNext) {
            localDataSixth = 0;
            localDataNext = 0;
            queryResultNext = PlantAnimRig.processAnimRigStepVariant19(zombie, localDataExtra, workItemAlt, computedMetric);
            workItemAux = queryResultNext;
            workItemExtra = computedMetric + 8;
            workItemFifth = Memory.readInt64(queryResultNext);
            if (Memory.readInt64(workItemAux) == 0) {
                PlantAnimRig.processAnimRigStepVariant20(zombie, PlantAnimRig.staticDescriptorPrimary, localDataAux, localDataAlt, localDataFifth);
                Memory.writeInt64(localDataFifth, 0);
                Memory.writeInt64(localDataFifth, 8, 0);
                Memory.writeInt64(localDataFifth, 16, localDataExtra);
                Memory.writeInt64(workItemAux, localDataFifth);
                workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                if (workItemNext != 0) {
                    Memory.writeInt64(zombie, workItemNext);
                }
                Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
            }
            PlantAnimRig.processAnimRigStepVariant16(((workItemFifth + 64) - 8), workItemFifth.velocityZ);
            Memory.writeInt64((workItemFifth + 64) - 8, localData);
            Memory.writeInt64((workItemFifth + 64), localDataSixth);
            Memory.writeInt64((workItemFifth + 64) + 8, localDataNext);
            workItem = localDataSixth;
            workItemAux = (workItemFifth + 64) - 8;
            workItemFifth = workItemFifth + 64;
            if (localDataNext != 0) {
                Memory.writeInt64(workItem, 16, workItemFifth);
                Memory.writeInt64(workItemExtra, 0);
                Memory.writeInt64(workItemExtra, 8, 0);
            } else {
                Memory.writeInt64(workItemAux, workItemFifth);
            }
            PlantAnimRig.processAnimRigStepVariant16(computedMetric);
            queryResultAlt = PlantAnimRig.processAnimRigStepVariant19(zombie, computedMetric, workItemAlt);
            workItemNext = Memory.readInt64(queryResultAlt);
            workItemAlt = queryResultAlt;
            if (workItemNext == 0) {
                PlantAnimRig.processAnimRigStepVariant20(zombie, PlantAnimRig.staticDescriptorPrimary, localDataExtra, localDataAux, localDataFifth);
                Memory.writeInt64(localDataFifth, 0);
                Memory.writeInt64(localDataFifth, 8, 0);
                Memory.writeInt64(localDataFifth, 16, localData);
                Memory.writeInt64(workItemAlt, localDataFifth);
                workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                if (workItemNext != 0) {
                    Memory.writeInt64(zombie, workItemNext);
                }
                Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                workItemNext = localDataFifth;
            }
        }
        let queryResultAux = PlantAnimRig.processAnimRigStepVariant17((workItemNext + 56), target, context);
        return queryResultAux;
    }

    static processAnimRigStepVariant16(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantAnimRig.processAnimRigStepVariant16(zombie, Memory.readInt64(target));
            PlantAnimRig.processAnimRigStepVariant16(zombie, Memory.readInt64(target, 8));
            if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static processAnimRigStepVariant17(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = Engine.executeHelperVariant306(zombie, context);
        result = queryResult;
        if ((zombie + 8) != result) {
            return result.velocityX;
        }
        localDataFifth = 0;
        localDataExtra = 0;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            stepGuard: {
                shouldJumpSeventh = false;
                if (((Memory.readUint8(context)) & 1) == 0) {
                    localDataFifth = Memory.readInt64(context, 16);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(context));
                } else {
                    workItem = Memory.readInt64(context, 8);
                    if (workItem >= -16) break stepGuard;
                    workItemNext = Memory.readInt64(context, 16);
                    shouldJumpSixth = false;
                    if (workItem < 23) {
                        localDataExtra = workItem << 1;
                        workItemAlt = localDataExtra | 1;
                        if (workItem != 0) {
                            shouldJumpSixth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                        localDataExtra = ((workItem + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, workItemNext, workItem);
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        Memory.writeUint8(workItemAlt + workItem, 0);
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    shouldJumpThird = false;
                    if ((localDataExtra & 1) == 0) {
                        localDataAux = localDataFifth;
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataExtra));
                    } else {
                        if (workItem >= -16) break stepGuardSecond;
                        shouldJumpSecond = false;
                        if (workItem < 23) {
                            localDataNext = workItem << 1;
                            workItemAlt = localDataNext | 1;
                            if (workItem != 0) {
                                shouldJumpSecond = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localDataNext = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        workItem = 0;
                        workItemNext = "%s%d";
                        workItemAlt = context + 1;
                        do {
                            queryResultNext = ZombieAnimRig_CamelAlmanac.processCamelAlmanacStepTertiary(target, localDataNext);
                            shouldJumpFirst = false;
                            if (queryResultNext != -1) {
                                Engine.executeHelperVariant725(workItemNext, ((((Memory.readUint8(context)) & 1) == 0) ? workItemAlt : Memory.readInt64(context, 16)), ((workItem) + 2), localDataSixth);
                                if ((localDataNext & 1) == 0) {
                                    localDataNext = 0;
                                } else {
                                    Memory.writeUint8(localDataAux, 0);
                                    localDataAlt = 0;
                                }
                                Engine.executeHelperVariant46(localDataNext, 0);
                                localDataAux = localData;
                                Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                workItem = (workItem) + 1;
                                shouldJumpFirst = true;
                            }
                        } while (shouldJumpFirst);
                        queryResultAlt = Engine.executeHelperVariant305(zombie, context);
                        Memory.writeUint8(queryResultAlt, (workItem));
                        if ((localDataExtra & 1) == 0) return (workItem);
                        Memory.release(localDataFifth);
                        return workItem;
                    }
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localDataExtra);
                }
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processAnimRigStepVariant18(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processAnimRigStepVariant19(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processAnimRigStepVariant20(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processProjectileStepEighth(zombie, target) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        if (result != 0) {
            return result.resetAnimRig();
        }
        return result;
    }

    static processBrambleBushStepSixth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

}
