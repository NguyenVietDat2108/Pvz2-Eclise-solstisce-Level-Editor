/**
 * PlantTypeHotPotato extends PlantType
 * Hierarchy: PlantTypeHotPotato -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeHotPotato extends PlantType {
    constructor() {
        super();
        this.TargetableGridItemTypes = {"ListType": "excludelist", "List": []};
        this.UnlockedTargetableGridItemTypes = {"ListType": "excludelist", "List": []};
        this.UnlockedWorldsAvailable = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
    }

    getRtClass() {
        if (!PlantTypeHotPotato._cachedRtClass) {
            PlantTypeHotPotato._cachedRtClass = RtClass.create("PlantTypeHotPotato", PlantType.getStaticClass());
            PlantTypeHotPotato.registerReflection();
        }
        return PlantTypeHotPotato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = PlantTypeHotPotato.ClassDescriptor;
        workItemNext = this.UnlockedWorldsAvailable;
        if (workItemNext != 0) {
            workItem = this.cachedHandleEighth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.UnlockedWorldsAvailable;
            } else {
                result = workItemNext;
            }
            this.cachedHandleEighth = workItemNext;
            Memory.release(result);
        }
        this.UnlockedTargetableGridItemTypes = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.UnlockedTargetableGridItemTypes;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleSixth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSeventh;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleSixth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSeventh = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.TargetableGridItemTypes = workItemAlt;
        workItemNext = this.TargetableGridItemTypes;
        workItemAux = this.cachedHandleFourth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandleFourth;
                this.cachedHandleFifth = workItemAux;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleFifth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupPlantProperties(targetPlant, context) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, workItem = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, props = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, resolvedEntityNext = 0, workItemEighth = 0, resolvedEntityAlt = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        localDataNext = 0;
        resolvedEntity = context;
        workItemSeventh = this;
        workItemEighth = Memory.readInt64(targetPlant, 1016) - Memory.readInt64(targetPlant, 1008);
        resolvedEntityAlt = Memory.readInt64(targetPlant, 1008);
        shouldJumpStep19 = false;
        shouldJumpStep22 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep14 = false;
            shouldJumpStep21 = false;
            enterBranchStep29 = false;
            while (true) {
                if (enterBranchStep29 || (workItemEighth != 0)) {
                    enterBranchStep30 = Boolean(enterBranchStep29);
                    if (!enterBranchStep30) {
                        workItemNinth = workItemEighth >> 3;
                        if ((workItemNinth >> 61) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemEighth);
                        localDataAlt = allocatedBuffer + (workItemNinth << 3);
                        resolvedEntityNext = allocatedBuffer;
                        workItemSlot11 = localDataNext + 8;
                        if (workItemEighth <= 0) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (enterBranchStep30 || (!shouldJumpStep21)) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            Memory.copy(resolvedEntityNext, resolvedEntityAlt, workItemEighth);
                            workItemTenth = resolvedEntityNext + workItemEighth;
                            if (workItemEighth == 0) {
                                shouldJumpStep21 = true;
                            }
                        }
                        if (enterBranchStep31 || (!shouldJumpStep21)) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                workItemNinth = workItemSlot11;
                                workItemSlot11 = this.cachedHandle;
                                shouldJumpSeventh = false;
                                shouldJumpStep13 = false;
                            }
                            do {
                                skipSectionStep33 = Boolean(enterBranchStep32);
                                if (!skipSectionStep33) {
                                    workItemEighth = Memory.readInt64(resolvedEntityNext);
                                }
                                if (!skipSectionStep33) {
                                    shouldJumpSixth = false;
                                }
                                if (!skipSectionStep33) {
                                    shouldJumpStep12 = false;
                                }
                                if (!skipSectionStep33) {
                                    if (workItemEighth != 0) {
                                        rtClass = PlantTypeHotPotato.getStaticClass();
                                        isMatch = workItemEighth.isInstanceOf(rtClass);
                                        shouldJumpFifth = false;
                                        shouldJumpStep11 = false;
                                        if ((isMatch & 1) != 0) {
                                            resolvedEntityAlt = WeakRef.resolve(workItemEighth + 56);
                                            Engine.executeHelperVariant533(resolvedEntityAlt, entityWeakRefAlt);
                                            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
                                            workItem = (((Memory.readUint8(resolvedEntityAlt, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityAlt, 8)) >> 1) : Memory.readInt64((resolvedEntityAlt + 8) + 8);
                                            workItemAlt = workItem;
                                            workItemAux = resolvedEntityAlt + 8;
                                            workItemExtra = Memory.readUint8(resolvedEntityAlt, 8);
                                            workItemFifth = (Memory.readUint8(resolvedEntityAlt, 8)) >> 1;
                                            workItemSixth = this.TypeName;
                                            shouldJumpFourth = false;
                                            shouldJumpStep10 = false;
                                            if (workItemAlt == (((workItemSixth & 1) == 0) ? (workItemSixth >> 1) : this.cachedHandleSecondary)) {
                                                workItemNext = (((workItemSixth) & 1) == 0) ? workItemSlot11 : this.cachedHandleTertiary;
                                                if (((workItemExtra) & 1) != 0) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    if (workItemAlt == 0) {
                                                        shouldJumpFourth = true;
                                                    }
                                                    if (!shouldJumpFourth) {
                                                        workItemAux = workItemAux + 1;
                                                        workItemExtra = -workItemFifth;
                                                        do {
                                                            shouldJumpThird = false;
                                                            shouldJumpStep34 = false;
                                                            if ((Memory.readUint8(workItemAux)) == (Memory.readUint8(workItemNext))) {
                                                                workItemNext = workItemNext + 1;
                                                                workItemAux = workItemAux + 1;
                                                                workItemExtra = workItemExtra + 1;
                                                                if (workItemExtra != 0) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                                if (!shouldJumpStep34) {
                                                                    shouldJumpThird = true;
                                                                }
                                                            }
                                                        } while (shouldJumpStep34);
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                                if (!shouldJumpFifth) {
                                                    WeakRef.clear(entityWeakRefAlt);
                                                }
                                            }
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        if (!shouldJumpStep12) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                        break;
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                        break;
                                    }
                                }
                                skipSectionStep33 = false;
                                enterBranchStep29 = false;
                                resolvedEntityNext = resolvedEntityNext + 8;
                            } while (resolvedEntityNext != workItemTenth);
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    workItemTenth = 0;
                                    workItemSlot11 = workItemNinth;
                                }
                            }
                        }
                    }
                } else {
                    workItemSlot11 = localDataNext + 8;
                    workItemTenth = 0;
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                shouldJumpStep28 = false;
                if (!shouldJumpStep22) {
                    skipSectionStep15 = Boolean(shouldJumpStep14);
                    if (!skipSectionStep15) {
                        skipSectionStep9 = Boolean(shouldJumpEighth);
                    }
                    shouldJumpStep27 = false;
                    do {
                        if (!skipSectionStep15) {
                            if (!skipSectionStep9) {
                                queryResultAux = PlantTypeHotPotato.processTypeHotPotatoStep(Memory.readInt32(context), Memory.readInt32(context, 4));
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep9) {
                                resolvedEntityNext = queryResultAux;
                            }
                        }
                        shouldJumpStep18 = false;
                        if (!skipSectionStep15) {
                            shouldJumpStep17 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep16 = false;
                                if (resolvedEntityNext != 0) {
                                    queryResultExtra = PlantTypeHotPotato.processHotPotatoStepVariant9(this.TargetableGridItemTypes, resolvedEntityNext);
                                    workItemEighth = queryResultExtra;
                                    if ((workItemTenth) == 0) {
                                        shouldJumpStep16 = true;
                                    }
                                    if (!shouldJumpStep16) {
                                        queryResultFifth = PlantTypeHotPotato.processHotPotatoStepVariant9(this.UnlockedTargetableGridItemTypes, resolvedEntityNext);
                                        workItemSeventh = queryResultFifth;
                                    }
                                } else {
                                    workItemEighth = 0;
                                    workItemSeventh = 0;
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
                        }
                        shouldJumpStep20 = false;
                        shouldJumpStep26 = false;
                        if (!shouldJumpStep19) {
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    result = Memory.readInt64(PlantTypeHotPotato.staticDescriptorPrimary);
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if (result == 0) {
                                        allocatedBufferNext = Memory.allocate(8);
                                        BoardEvents.subscribe(allocatedBufferNext);
                                        result = Memory.readInt64(workItemNinth, 3360);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    queryResultSixth = PlantTypeHotPotato.processCeleryStalkerStepSecondary(result, context, 1);
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    resolvedEntity = queryResultSixth;
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if (resolvedEntity != 0) {
                                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                                        if (resolvedEntity != 0) {
                                            workItemSlot12 = rt_dynamic_cast<PlantTypeHotPotato>resolvedEntity;
                                            resolvedEntity = workItemSlot12 != null;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if (resolvedEntityNext != 0) {
                                        queryResult = resolvedEntityNext.onGridCellUpdated();
                                        result = queryResult;
                                    } else {
                                        result = 0;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if ((((resolvedEntity) | (~((workItemEighth) | (workItemSeventh)))) & 1) == 0) {
                                        if (((result) & 1) == 0) {
                                            result = localDataNext;
                                            if (result != 0) {
                                                Memory.writeInt64(workItemSlot11, result);
                                                queryResultNext = Memory.release(result);
                                                result = queryResultNext;
                                            }
                                            return result;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    localDataAux = ((workItemTenth) == 0) ? 4 : (4 + 1);
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    result = localData;
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    workItemAux = ((workItemTenth) == 0) ? 4 : (4 + 1);
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    workItemExtra = Memory.readInt64(localData, 8);
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if ((Memory.readInt64(result, 8)) < (Memory.readInt64(result, 16))) {
                                        Memory.writeInt32(workItemExtra, (workItemAux));
                                        Memory.writeInt64(result, 8, (workItemExtra + 4));
                                        result = localDataNext;
                                        if (result != 0) {
                                            Memory.writeInt64(workItemSlot11, result);
                                            queryResultNext = Memory.release(result);
                                            return queryResultNext;
                                        }
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    Engine.executeHelperVariant180(result, localDataAux);
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    result = localDataNext;
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if (result != 0) {
                                        Memory.writeInt64(workItemSlot11, result);
                                        queryResultNext = Memory.release(result);
                                        result = queryResultNext;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    return result;
                                }
                            }
                            skipSectionStep15 = false;
                            if (!skipSectionStep9) {
                                shouldJumpFirst = false;
                            }
                            shouldJumpStep25 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep24 = false;
                                if (workItemAlt != 0) {
                                    queryResultAlt = Memory.compare();
                                    WeakRef.clear(entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefNext);
                                    if (queryResultAlt == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpStep23 = false;
                                    if (!shouldJumpFirst) {
                                        shouldJumpStep23 = true;
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                }
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (!skipSectionStep9) {
                                    skipSectionSecond = Boolean(shouldJumpFirst);
                                }
                                skipSectionStep9 = false;
                                if (!skipSectionSecond) {
                                    WeakRef.clear(entityWeakRefAlt);
                                }
                                if (!skipSectionSecond) {
                                    WeakRef.clear(entityWeakRefNext);
                                }
                                skipSectionSecond = false;
                                workItemSlot11 = workItemNinth;
                                resolvedEntityNext = WeakRef.resolve(workItemEighth + 56);
                                props = PlantTypeHotPotato.getProps(resolvedEntityNext);
                                WeakRef.clear(entityWeakRef, Memory.readFloat32(props, 460));
                                workItemTenth = Memory.readFloat32(props, 460) != 0.0;
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                            break;
                        }
                    } while (shouldJumpStep20);
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                }
                if (shouldJumpStep28) {
                    enterBranchStep29 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    onPlantEatenByZombie() {
        return 1;
    }

    onPlantKilled(targetPlant) {
        let workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, workItemTenth = 0, workItemSlot11 = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = super.onPlantKilled();
        workItemAux = this;
        workItemFifth = targetPlant;
        if ((queryResult & 1) != 0) {
            result = 1;
        } else {
            workItemSixth = this.UnlockedWorldsAvailable;
            workItemSeventh = this.cachedHandleEighth;
            if (workItemSeventh != workItemSixth) {
                workItemEighth = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
                workItemExtra = workItemEighth;
                workItemFifth = (((Memory.readUint8(targetPlant)) & 1) != 0) ? Memory.readInt64(targetPlant, 16) : (targetPlant + 1);
                do {
                    workItemNinth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                    workItem = Memory.readUint8(workItemSixth);
                    workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                    stepGuard: {
                        if (workItemNinth == workItemExtra) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                            if (((workItem) & 1) == 0) {
                                if (workItemExtra == 0) {
                                    queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
                                    workItemAux = queryResultNext;
                                    workItemTenth = rt_dynamic_cast<HotPotatoProps>workItemAux;
                                    workItemSlot11 = (workItemSeventh != workItemSixth) & (Memory.readFloat32(workItemTenth, 460) != 0.0);
                                    return workItemSlot11;
                                }
                                workItem = workItemSixth + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemFifth;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
                                workItemAux = queryResultNext;
                                workItemTenth = rt_dynamic_cast<HotPotatoProps>workItemAux;
                                workItemSlot11 = (workItemSeventh != workItemSixth) & (Memory.readFloat32(workItemTenth, 460) != 0.0);
                                return workItemSlot11;
                            }
                            if (workItemExtra == 0) {
                                queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
                                workItemAux = queryResultNext;
                                workItemTenth = rt_dynamic_cast<HotPotatoProps>workItemAux;
                                workItemSlot11 = (workItemSeventh != workItemSixth) & (Memory.readFloat32(workItemTenth, 460) != 0.0);
                                return workItemSlot11;
                            }
                            queryResultAlt = Memory.compare(result, workItemFifth, workItemExtra);
                            if (queryResultAlt == 0) {
                                queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
                                workItemAux = queryResultNext;
                                workItemTenth = rt_dynamic_cast<HotPotatoProps>workItemAux;
                                workItemSlot11 = (workItemSeventh != workItemSixth) & (Memory.readFloat32(workItemTenth, 460) != 0.0);
                                return workItemSlot11;
                            }
                        }
                    }
                    workItemSixth = workItemSixth + 24;
                } while (workItemSixth != workItemSeventh);
            }
            queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
            workItemAux = queryResultNext;
            workItemTenth = rt_dynamic_cast<HotPotatoProps>workItemAux;
            workItemSlot11 = (workItemSeventh != workItemSixth) & (Memory.readFloat32(workItemTenth, 460) != 0.0);
            result = workItemSlot11;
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
            PlantTypeHotPotato.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static getStaticClass() {
        if (!PacketCursor._cachedRtClass) {
            PacketCursor._cachedRtClass = RtClass.create("PacketCursor", PlantType.getStaticClass());
            PacketCursor.registerReflection();
        }
        return PacketCursor._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HotPotatoProps", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTypeHotPotato", 0);
        }
    }

    static getProps() {
        let workItem = 0;
        let resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0;
        PlantTypeHotPotato.processTypeHotPotatoStepSecondary(localData);
        WeakRef.initEmpty(entityWeakRef);
        let isMatch = WeakRef.areEqual(localData, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = 0;
        } else {
            resolvedEntity = WeakRef.resolve(localData);
            if (resolvedEntity != 0) {
                workItem = rt_dynamic_cast<HotPotatoProps>resolvedEntity;
                resolvedEntity = (((workItem != null) & 1) != 0) ? resolvedEntity : 0;
                WeakRef.clear();
                return resolvedEntity;
            }
        }
        WeakRef.clear();
        return resolvedEntity;
    }

    static processTypeHotPotatoStep(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemBreakableTarget.getStaticClass();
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

    static processTypeHotPotatoStepSecondary(zombie, outResult) {
        let isMatch = 0, rtClass = 0, queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItemNext = engine.app;
        if (Memory.readInt64((Memory.readInt64(workItemNext)) + 2472) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 416));
            WeakRef.initEmpty(entityWeakRefAlt);
            isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            workItem = zombie + 416;
            if ((isMatch & 1) == 0) {
                rtClass = PlantLevelPropertySheetsSubsystem.getStaticClass();
                queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), rtClass);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                Engine.executeHelperVariant618(queryResult, entityWeakRef, Memory.readInt32(zombie, 488), Memory.readInt32(zombie, 492), 0, entityWeakRefAlt);
                WeakRef.clear(entityWeakRef);
                WeakRef.copyHandle(outResult, entityWeakRefAlt);
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                return queryResultNext;
            }
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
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

    static processHotPotatoStepVariant9(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
