/**
 * PlantStickybombRice extends PlantFramework
 * Hierarchy: PlantStickybombRice -> PlantFramework -> RtObject
 */
"use strict";

export class PlantStickybombRice extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantStickybombRice._cachedRtClass) {
            PlantStickybombRice._cachedRtClass = RtClass.create("PlantStickybombRice", PlantFramework.getStaticClass());
            PlantStickybombRice.registerReflection();
        }
        return PlantStickybombRice._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.getProjectileTypeOverride(2, 0, localDataNext);
        result = queryResult;
        entityWeakRef = this;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResultNext = this.processStickybombRiceStepEighth(resolvedEntity);
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeBlock128(localData, resolvedEntity.positionX);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    this.getAsStickybombRiceProjectileSecondary(entityWeakRefNext, Memory.readBlock128(localData), Memory.readFloat32(localDataAlt), resolvedEntity.positionZ);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localDataNext;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    updateCombatActions(context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let props = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            this.onPlantEatenByZombie();
            workItemNext = 0;
        } else {
            localData = 0;
            localDataNext = 0;
            this.processStickybombRiceStepSeventh(computedMetric);
            result = localData;
            if (result != localDataNext) {
                props = this.getProps();
                workItemAlt = props;
                if ((Memory.readInt32(workItemAlt, 460)) < 1) {
                    workItemNext = 0;
                    result = localData;
                    if (result != 0) {
                        localDataNext = result;
                        Memory.release(result);
                        return workItemNext;
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                workItemExtra = 0;
                repeatStep2: while (true) {
                    queryResultNext = PlantStickybombRice.processStickybombRiceStepTertiary(computedMetric, -1, 1);
                    queryResultAlt = this.processStickybombRiceStepEighth(queryResultNext);
                    result = queryResultAlt;
                    workItemAux = queryResultNext;
                    shouldJumpFirst = false;
                    stepGuard: {
                        if (workItemAux != 0) {
                            if ((((result) ^ 1) & 1) == 0) {
                                queryResultAux = this.processStickybombRiceStepVariant9(workItemAux, (workItem));
                                workItemNext = queryResultAux;
                                break stepGuard;
                            }
                        }
                        if (localDataNext != localData) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        continue repeatStep2;
                    }
                    workItemExtra = (workItemExtra) + 1;
                    if (workItemExtra < (Memory.readInt32(workItemAlt, 460))) {
                        continue repeatStep2;
                    }
                    break;
                }
                result = localData;
                if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                    return workItemNext;
                }
                return workItemNext;
            }
            workItemNext = 0;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
        }
        return workItemNext;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemNext;
        }
        return workItemNext;
    }

    playPlantIdleAnimation() {
        let workItem = 0;
        let queryResult = this.processStickybombRiceStepSixth();
        workItem = queryResult;
        if (workItem != 0) {
            this.getAsPlantAnimRig_StickybombRice((workItem.positionX >= Memory.readFloat32(this.plant + 24)), workItem.positionX, Memory.readFloat32(this.plant + 24));
        }
        return workItem != 0;
    }

    canActivatePlantFood() {
        return 1;
    }

    getProjectileSpawnOffset(target, outResult) {
        let result = 0;
        let queryResult = PlantFramework.prototype.getProjectileSpawnOffset.call();
        result = queryResult;
        if (target == 0) {
            Memory.writeInt32(outResult, 12, 228);
            Memory.writeInt32(outResult, 4, ((Memory.readInt32(outResult, 4)) - 76));
        }
        return result;
    }

    static processStickybombRiceStep(zombie, target) {
        let workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        workItemNext = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemSlot12 = zombie;
        workItemSlot13 = Memory.readInt64(zombie);
        workItemSlot14 = target;
        workItemSlot15 = Memory.readInt64(zombie, 8);
        workItemSlot16 = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        shouldJumpSecond = false;
        enterBranchThird = false;
        enterBranchFourth = false;
        shouldJumpStep12 = false;
        shouldJumpStep28 = false;
        while (true) {
            shouldJumpStep11 = false;
            shouldJumpStep27 = false;
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                shouldJumpStep10 = false;
                enterBranchStep13 = false;
                enterBranchStep14 = false;
                enterBranchStep15 = false;
                shouldJumpStep26 = false;
                while (true) {
                    shouldJumpStep25 = false;
                    while (enterBranchStep15 || true) {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        shouldJumpStep24 = false;
                        while (enterBranchStep16 || (enterBranchStep14 || true)) {
                            enterBranchStep17 = Boolean(enterBranchStep16);
                            shouldJumpStep21 = false;
                            if (!enterBranchStep17) {
                                if (enterBranchStep14) {
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep24 = true;
                                break;
                            }
                            shouldJumpStep23 = false;
                            if (enterBranchStep17 || (enterBranchStep13 || (enterBranchFifth || (enterBranchThird || ((workItemNext >> 60) == 0))))) {
                                enterBranchStep18 = Boolean(enterBranchStep17);
                                shouldJumpStep22 = false;
                                if (!enterBranchStep18) {
                                    if (enterBranchStep13) {
                                        shouldJumpStep22 = true;
                                    }
                                    if (!shouldJumpStep22) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                        shouldJumpStep9 = false;
                                        if (!enterBranchSixth) {
                                            if (enterBranchThird) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                workItemAlt = Memory.readInt64(zombie, 16) - workItemSlot13;
                                                stepGuard: {
                                                    stepGuardSecond: {
                                                        if ((workItemAlt >> 4) <= (576460752303423486)) {
                                                            workItemSlot17 = ((workItemAlt >> 3) < workItemNext) ? workItemNext : (workItemAlt >> 3);
                                                            if (workItemSlot17 == 0) {
                                                                result = 0;
                                                                break stepGuard;
                                                            }
                                                            if ((workItemSlot17 >> 60) == 0) break stepGuardSecond;
                                                            queryResult = RuntimeError.allocate(16);
                                                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                                                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                                                        }
                                                        workItemSlot17 = 1152921504606846975;
                                                    }
                                                    allocatedBuffer = Memory.allocate(workItemSlot17 << 4);
                                                    result = allocatedBuffer;
                                                }
                                                Memory.writeBlock128((result + (workItemSlot16 << 4)), Memory.readBlock128(target));
                                                workItemNext = result + (workItemSlot17 << 4);
                                                workItemAlt = (result + (workItemSlot16 << 4)) + 16;
                                                workItemAux = result + (workItemSlot16 << 4);
                                                workItemSeventh = workItemSlot15 - workItemSlot13;
                                                shouldJumpFirst = false;
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (enterBranchStep18 || (!shouldJumpStep10)) {
                                        enterBranchStep19 = Boolean(enterBranchStep18);
                                        if (enterBranchStep19 || (enterBranchSixth || (workItemSeventh != 0))) {
                                            enterBranchStep20 = Boolean(enterBranchStep19);
                                            if (!enterBranchStep20) {
                                                enterBranchSeventh = Boolean(enterBranchSixth);
                                                if (!enterBranchSeventh) {
                                                    workItemExtra = (workItemSlot15 - 16) - workItemSlot13;
                                                    workItemFifth = ((workItemSlot15 - 16) - workItemSlot13) >> 4;
                                                    workItemSixth = (((workItemSlot15 - 16) - workItemSlot13) >> 4) + 1;
                                                    if (((workItemExtra >> 4) + 1) >= 4) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep20 || (enterBranchSeventh || (!shouldJumpFirst))) {
                                                if (!enterBranchStep20) {
                                                    skipSectionEighth = Boolean(enterBranchSeventh);
                                                }
                                                enterBranchStep15 = false;
                                                enterBranchStep14 = false;
                                                enterBranchStep13 = false;
                                                if (!skipSectionEighth) {
                                                    workItemSeventh = workItemAux;
                                                }
                                                skipSectionEighth = false;
                                                enterBranchFourth = false;
                                                enterBranchThird = false;
                                                workItemFifth = workItemSeventh - 16;
                                                do {
                                                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemSlot15 - 16));
                                                    workItemFifth = workItemFifth - 16;
                                                    workItemSlot15 = workItemSlot15 - 16;
                                                } while (workItemSlot13 != workItemSlot15);
                                                workItemAux = workItemAux + ((~workItemExtra) & 18446744073709551600);
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            Memory.writeInt64(zombie, workItemAux);
                                            Memory.writeInt64(zombie, 8, workItemAlt);
                                            Memory.writeInt64(zombie, 16, workItemNext);
                                            if (workItemSlot13 != 0) {
                                                return Memory.release(workItemSlot13);
                                            }
                                            return result;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                                break;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                            if (!shouldJumpSecond) {
                                RuntimeError.throwLengthError(zombie);
                            }
                            workItemSlot18 = (workItemSlot15 + ((((workItemSeventh - 16) >> 4) << 4) ^ 18446744073709551600)) < ((result + (workItemSlot16 << 4)) - 12);
                            workItemSlot19 = ((workItemSlot15 - 12) > (result + (((workItemSlot16 - 1) - ((workItemSeventh - 16) >> 4)) << 4))) & workItemSlot18;
                            workItem = ((workItemSlot15 - (((workItemSeventh - 16) >> 4) << 4)) - 12) < ((result + (workItemSlot16 << 4)) - 8);
                            workItemSlot20 = workItemSeventh;
                            workItemSeventh = ((result + ((workItemSlot16 - ((workItemSeventh - 16) >> 4)) << 4)) - 4) < workItemSlot15;
                            workItemEighth = (workItemSlot15 - 4) > ((result + ((workItemSlot16 - ((workItemSlot20 - 16) >> 4)) << 4)) - 8);
                            workItemNinth = (workItemSlot15 - 8) > ((result + ((workItemSlot16 - ((workItemSlot20 - 16) >> 4)) << 4)) - 12);
                            workItemTenth = ((workItemSlot15 - (((workItemSlot20 - 16) >> 4) << 4)) - 8) < ((result + (workItemSlot16 << 4)) - 4);
                            workItemSlot11 = ((workItemSlot15 - (((workItemSlot20 - 16) >> 4) << 4)) - 4) < workItemAux;
                            if ((workItemSlot19 & 1) != 0) {
                                enterBranchStep13 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if ((((workItemNinth) & (workItem)) & 1) != 0) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    if ((((workItemEighth) & (workItemTenth)) & 1) != 0) {
                        enterBranchStep15 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                    break;
                }
                workItemSlot21 = (((workItemSeventh) & (workItemSlot11)) & 1) != 0;
                workItemSeventh = workItemAux;
                if (workItemSlot21) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
                break;
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            workItemSlot22 = workItemFifth;
            workItemFifth = (result + (workItemSlot16 << 4)) - 64;
            workItemSlot23 = workItemSixth;
            workItemSixth = workItemSixth - (workItemSixth & 3);
            workItemSeventh = workItemAux + ((((workItemSlot23 & 3) - 1) - workItemSlot22) << 4);
            workItemEighth = workItemSlot23 & 3;
            workItemNinth = workItemSlot15 - 64;
            workItemSlot15 = workItemSlot15 + ((((workItemSlot23 & 3) - 1) - workItemSlot22) << 4);
            do {
                Memory.writeBlock128(workItemFifth + 32, Memory.readBlock128(workItemNinth + 32));
                Memory.writeBlock128(workItemFifth + 48, Memory.readBlock128(workItemNinth + 48));
                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemNinth));
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItemNinth + 16));
                workItemFifth = workItemFifth - 64;
                workItemSixth = workItemSixth - 4;
                workItemNinth = workItemNinth - 64;
            } while (workItemSixth != 0);
            if (workItemEighth != 0) {
                enterBranchFourth = true;
                continue;
            }
            break;
        }
        workItemAux = workItemAux + ((~workItemExtra) & 18446744073709551600);
        Memory.writeInt64(zombie, workItemAux);
        Memory.writeInt64(zombie, 8, workItemAlt);
        Memory.writeInt64(zombie, 16, workItemNext);
        if (workItemSlot13 != 0) {
            return Memory.release(workItemSlot13);
        }
        return result;
    }

    static processStickybombRiceStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        workItemNext = target;
        workItemAlt = Memory.readInt64(context);
        workItemExtra = Memory.readInt64(context, 8);
        if (workItemAlt != workItemExtra) {
            Memory.writeBlock128(localData, Memory.readBlock128(PlantStickybombRice.staticDescriptorPrimary));
            do {
                localDataAlt = 0;
                localDataAux = 0;
                queryResult = Board.queryEntitiesInGridRect(localDataAlt, (workItemNext), workItemAlt);
                result = queryResult;
                if (options != 0) {
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                    queryResultNext = PlantStickybombRice.processStickybombRiceStepFourth(localDataAlt, localDataAux, localDataNext);
                    result = queryResultNext;
                }
                if (workItemAux != workItemFifth) {
                    do {
                        workItem = Memory.readInt64(zombie, 8);
                        if (workItem != Memory.readInt64(zombie, 16)) {
                            Memory.writeInt64(workItem, Memory.readInt64(workItemAux));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        } else {
                            queryResultAlt = Engine.executeHelperVariant196(zombie, workItemAux);
                            result = queryResultAlt;
                        }
                        workItemAux = workItemAux + 8;
                    } while (workItemFifth != workItemAux);
                }
                if (workItemAux != 0) {
                    queryResultAux = Memory.release(workItemAux);
                    result = queryResultAux;
                }
                workItemAlt = workItemAlt + 16;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processDraftodilStep(zombie, target) {
        Memory.writeInt64(zombie, EntityFinder_BoardEntitySorter_ClosestByColumn.ClassDescriptor);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target));
        return;
    }

    static processStickybombRiceStepTertiary(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        workItemAlt = target;
        workItemAux = context;
        workItemExtra = Memory.readInt64(zombie, 8);
        workItemFifth = Memory.readInt64(zombie);
        shouldJumpSecond = false;
        if (workItemAlt < 5) {
            workItemSixth = workItemExtra - workItemFifth;
            if (workItemSixth != 0) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemSixth = -1;
        }
        do {
            if (!enterBranchThird) {
                workItemNinth = 0;
                if (((((workItemSixth) >= 0) | (workItemAux)) & 1) != 0) {
                    if (workItemExtra != workItemFifth) {
                        workItemSixth = 0;
                        workItemNinth = Memory.readInt64(workItemFifth + (workItemSixth << 3));
                        workItemTenth = workItemFifth + (workItemSixth << 3);
                        workItemSlot11 = (workItemExtra - ((workItemFifth + (workItemSixth << 3)) + 8)) >> 3;
                        if ((workItemExtra - (workItemTenth + 8)) != 0) {
                            Memory.move(workItemTenth);
                        }
                        Memory.writeInt64(zombie, 8, (workItemTenth + (workItemSlot11 << 3)));
                    }
                }
                return workItemNinth;
            }
            workItem = workItemSixth;
            workItemSixth = -1;
            workItemSeventh = 0;
            workItemEighth = workItem >> 3;
            computedMetric = -160.0;
            computedMetricNext = 76.0;
            do {
                workItemNext = ((Math.floor((Memory.readFloat32((Memory.readInt64(workItemFifth + (workItemSeventh << 3))) + 28) + computedMetric) / computedMetricNext)) == (workItemAlt)) ? (workItemSeventh) : (workItemSixth);
                workItemSixth = workItemNext;
                shouldJumpFirst = false;
                if ((workItemSixth & BitUtils.bitMask(31)) != 0) {
                    workItemSeventh = workItemSeventh + 1;
                    if (workItemEighth > workItemSeventh) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        } while (((workItemSixth) & BitUtils.bitMask(31)) != 0);
        workItemNinth = Memory.readInt64(workItemFifth + (workItemSixth << 3));
        workItemTenth = workItemFifth + (workItemSixth << 3);
        workItemSlot11 = (workItemExtra - ((workItemFifth + (workItemSixth << 3)) + 8)) >> 3;
        if ((workItemExtra - (workItemTenth + 8)) != 0) {
            Memory.move(workItemTenth);
        }
        Memory.writeInt64(zombie, 8, (workItemTenth + (workItemSlot11 << 3)));
        return workItemNinth;
    }

    static processStickybombRiceStepFourth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItemAux = target;
        workItemSixth = zombie;
        workItemSlot11 = 7993;
        do {
            workItemExtra = workItemSixth;
            workItemFifth = workItemAux - 8;
            workItemEighth = workItemAux - 16;
            shouldJumpStep40 = false;
            do {
                workItemNext = (workItemAux - workItemExtra) >> 3;
                workItemAlt = workItemAux - workItemExtra;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemNext > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAlt <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSixth = workItemExtra + ((((workItemNext >= 0) ? workItemNext : (workItemNext + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAlt >= workItemSlot11) {
                                        queryResult = Engine.executeHelperVariant198(workItemExtra, (workItemExtra + ((((workItemNext < 0) ? (workItemNext + 3) : workItemNext) << 1) & 18446744073709551608)), workItemSixth, (workItemSixth + ((((workItemNext < 0) ? (workItemNext + 3) : workItemNext) << 1) & 18446744073709551608)), workItemFifth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = Engine.executeHelperVariant197(workItemExtra, workItemSixth, workItemFifth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItem = result;
                                }
                                if (!skipSectionStep23) {
                                    result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                }
                                if (!skipSectionStep23) {
                                    workItemNext = Memory.readInt64(context);
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItem;
                                }
                                if (!skipSectionStep23) {
                                    if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                        workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSixth));
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemTenth = workItemFifth;
                                    } else {
                                        workItemTenth = workItemEighth;
                                        if (workItemExtra == workItemTenth) break stepGuardSecond;
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultAux = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemTenth), Memory.readInt64(workItemSixth));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemTenth = workItemTenth - 8;
                                                if (workItemExtra != workItemTenth) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                        Memory.writeInt64(workItemTenth, Memory.readInt64(workItemExtra));
                                        workItemSeventh = (workItemSeventh) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemNinth = workItemExtra + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemNinth >= workItemTenth) {
                                        if (workItemNinth != workItemSixth) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemEighth = workItemNinth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultExtra = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemEighth, 8), Memory.readInt64(workItemSixth));
                                            workItemEighth = workItemEighth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemEighth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            workItemSlot11 = workItemTenth - 8;
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultFifth = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemTenth - 8), Memory.readInt64(workItemSixth));
                                            workItemTenth = workItemSlot11;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemEighth <= workItemSlot11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItemNinth = workItemEighth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemSlot11 = 7993;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (workItemNinth != workItemSixth)) {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSixth = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemSixth), Memory.readInt64(workItemNinth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSixth));
                                                Memory.writeInt64(workItemSixth, Memory.readInt64(workItemNinth));
                                                workItemSeventh = (workItemSeventh) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemSeventh) == 0) {
                                        queryResultSeventh = Engine.executeHelperVariant199(workItemExtra, workItemNinth, context);
                                        queryResultEighth = Engine.executeHelperVariant199((workItemNinth + 8), workItemAux, context);
                                        result = queryResultEighth;
                                        workItemSixth = workItemNinth + 8;
                                        workItemSeventh = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemNext = (((workItemSeventh) & 1) != 0) ? 1 : (1 + 1);
                                            workItemAux = (((workItemSeventh) & 1) != 0) ? workItemAux : workItemNinth;
                                            workItemSixth = workItemExtra;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemSeventh) & 1) != 0) {
                                                workItemNext = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemNinth - workItemExtra) < (workItemAux - workItemNinth)) {
                                            queryResultNinth = PlantStickybombRice.processStickybombRiceStepFourth(workItemExtra, workItemNinth, context);
                                            result = queryResultNinth;
                                            workItemExtra = workItemNinth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(PlantStickybombRice.staticDescriptorPrimary + (workItemNext << 2)) + PlantStickybombRice.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = PlantStickybombRice.processStickybombRiceStepFourth((workItemNinth + 8), workItemAux, context);
                                    result = queryResultTenth;
                                    workItemAux = workItemNinth;
                                    workItemSixth = workItemExtra;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSlot11));
                                    Memory.writeInt64(workItemSlot11, Memory.readInt64(workItemEighth));
                                    workItemSixth = (workItemSixth == workItemEighth) ? workItemSlot11 : workItemSixth;
                                    workItemSeventh = (workItemSeventh) + 1;
                                    workItemTenth = workItemSlot11;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                            }
                            if (!enterBranchSeventh) {
                                workItemNext = Memory.readInt64(context);
                            }
                            if (!enterBranchSeventh) {
                                workItemSeventh = workItemExtra + 8;
                            }
                            if (!enterBranchSeventh) {
                                if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                    workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                }
                            }
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemFifth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemSeventh == workItemFifth) {
                                        return result;
                                    }
                                    workItemSeventh = workItemExtra + 16;
                                    do {
                                        result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                        workItemNext = Memory.readInt64(context);
                                        if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                            workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                        }
                                        queryResultSlot12 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSeventh - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemSeventh = workItemSeventh + 8;
                                            if (workItemAux != workItemSeventh) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemSeventh - 8, Memory.readInt64(workItemFifth));
                                    Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSeventh - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemSeventh == workItemFifth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSixth = workItemSeventh - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSlot13 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSixth, 8));
                                            workItemSixth = workItemSixth + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemSixth + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            workItemEighth = workItemFifth - 8;
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSlot14 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemFifth - 8));
                                            result = queryResultSlot14;
                                            workItemFifth = workItemEighth;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSixth < workItemEighth) {
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSixth));
                                            workItemFifth = workItemEighth;
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemNext = 4;
                                }
                                skipSectionEighth = false;
                                workItemNext = (workItemNext) & 7;
                                shouldJumpStep36 = false;
                                if (workItemNext <= 4) {
                                    if (((1 << ((workItemNext) & 31)) & 21) != 0) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = Engine.executeHelperVariant197(workItemExtra, (workItemExtra + 8), (workItemExtra + 16), context);
        result = queryResultSlot15;
        workItemNext = workItemExtra + 24;
        workItemFifth = workItemExtra + 16;
        if (workItemNext != workItemAux) {
            workItemSixth = 0;
            do {
                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                workItemAlt = Memory.readInt64(context);
                workItemSeventh = workItemNext;
                if (((context.entityFlags) & 1) != 0) {
                    workItemAlt = Memory.readInt64((Memory.readInt64(result)) + workItemAlt);
                }
                queryResultSlot16 = FunctionPointer.invoke(workItemAlt)(result, Memory.readInt64(workItemSeventh), Memory.readInt64(workItemFifth));
                result = queryResultSlot16;
                if ((result & 1) != 0) {
                    workItemFifth = Memory.readInt64(workItemSeventh);
                    workItemEighth = workItemSixth;
                    do {
                        Memory.writeInt64((workItemExtra + workItemEighth) + 24, Memory.readInt64((workItemExtra + workItemEighth) + 16));
                        workItemNinth = workItemExtra + workItemEighth;
                        shouldJumpFirst = false;
                        if (workItemEighth != -16) {
                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                            workItemNext = Memory.readInt64(context);
                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                            }
                            queryResultSlot17 = FunctionPointer.invoke(workItemNext)(result, workItemFifth, Memory.readInt64(workItemNinth, 8));
                            result = queryResultSlot17;
                            workItemEighth = workItemEighth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemNinth, 16, workItemFifth);
                }
                workItemNext = workItemSeventh + 8;
                workItemFifth = workItemSeventh;
                workItemSixth = workItemSixth + 8;
            } while (workItemNext != workItemAux);
        }
        return result;
    }

    static processStickybombRiceStepFifth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 856).setupPlantProperties();
        workItem = zombie + 856;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant100(workItem, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    static processSnapPeaStepSecondary(target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        workItem = localData < (target + 9);
        workItemNext = localData >= 0;
        return (workItem) & (workItemNext);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StickybombBomb", 192);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StickybombRiceProjectile", 392);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StickybombRiceProps", 0);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_StickybombRice", 1064);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStickybombRice", 16);
        }
    }

    processStickybombRiceStepSixth() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        this.processStickybombRiceStepSeventh(computedMetric);
        result = localData;
        if (result != localDataNext) {
            do {
                queryResult = PlantStickybombRice.processStickybombRiceStepTertiary(computedMetric, -1, 1);
                queryResultNext = this.processStickybombRiceStepEighth(queryResult);
                result = queryResultNext;
                workItem = queryResult;
                if (workItem != 0) {
                    if ((((result) ^ 1) & 1) == 0) {
                        result = localData;
                        if (result != 0) {
                        localDataNext = result;
                        Memory.release(result);
                        return workItem;
                        }
                        return workItem;
                    }
                }
                result = localData;
            } while (localDataNext != result);
        }
        workItem = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItem;
        }
        return workItem;
    }

    static getAsPlantAnimRig_StickybombRice(target) {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        if ((target & 1) != 0) {
            queryResult = PlantStickybombRice.isCurrentlyEdible();
            result = queryResult;
        } else {
            animRig = Plant.getAnimRig();
            result = animRig;
            workItem = animRig;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_StickybombRice>workItem;
            }
            localData = 0;
            localData = 14;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = PopAnimRig.playClip(result, computedMetric, 0, localDataAlt);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    processStickybombRiceStepSeventh(target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, gridCoords = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        BoardEntity.getGridCoords(this.plant, gridCoords);
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataFifth = gridCoords;
        localDataSixth = localDataExtra - 1;
        Memory.writeFloat64(localData, 6.365987422e-314);
        PlantStickybombRice.processStickybombRiceStep(localDataNext, localDataFifth);
        localDataFifth = 0;
        localDataSixth = localDataExtra - 1;
        localData = gridCoords - 1;
        workItem = localDataExtra;
        workItemNext = gridCoords;
        workItemAlt = localDataAlt;
        workItemAux = 3;
        workItemExtra = gridCoords - 1;
        workItemFifth = localDataExtra - 1;
        if (workItemAlt < localDataAux) {
            Memory.writeInt32(workItemAlt, 0);
            Memory.writeInt32(workItemAlt, 4, (workItemFifth));
            Memory.writeInt32(workItemAlt, 8, (workItemExtra));
            Memory.writeInt32(workItemAlt, 12, (workItemAux));
            localDataAlt = workItemAlt + 16;
        } else {
            PlantStickybombRice.processStickybombRiceStep(localDataNext, localDataFifth);
            workItem = localDataExtra;
            workItemNext = gridCoords;
        }
        PlantStickybombRice.processDraftodilStep(localDataFifth, computedMetric);
        PlantStickybombRice.processStickybombRiceStepSecondary(target, 2, localDataNext, localDataFifth);
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processStickybombRiceStepEighth(target) {
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = this;
        if (workItem != 0) {
            isMatch = WeakRef.isValid(target + 8);
            if ((isMatch & 1) != 0) {
                rtClass = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClass);
                if ((isMatchNext & 1) == 0) {
                    workItem = 1;
                    return (workItem) & 1;
                }
                queryResult = Zombie.hasMovementBlockingCondition(target, 13);
                if ((queryResult & 1) == 0) {
                    if (((target.entityFlags) & 1) == 0) {
                        if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                            queryResultNext = Zombie.isDead(target);
                            if ((queryResultNext & 1) == 0) {
                                queryResultAlt = PlantStickybombRice.processSnapPeaStepSecondary(target, 1);
                                result = queryResultAlt;
                                if ((result & 1) != 0) {
                                    queryResultAux = PlantStickybombRice.getAsStickybombBomb(result, target);
                                    if ((queryResultAux & 1) == 0) {
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, (this.plant + 272));
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                        queryResultExtra = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
                                        WeakRef.clear(entityWeakRef);
                                        WeakRef.clear(entityWeakRefNext);
                                        workItem = queryResultExtra;
                                        return (workItem) & 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            workItem = 0;
        }
        return (workItem) & 1;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<StickybombRiceProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processStickybombRiceStepVariant9(target, context) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, queryResult = 0, rtClassAlt = 0, queryResultNext = 0, rtClassAux = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        let props = this.getProps();
        workItemNext = context;
        workItemAlt = props;
        if (target != 0) {
            localData = 0;
            localDataAlt = 0;
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItemAux = Memory.readInt64((Memory.readInt64(target)) + 32);
            if ((isMatch & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                queryResult = FunctionPointer.invoke(workItemAux)(target, rtClassNext);
                result = ((queryResult & 1) != 0) ? target : 0;
                workItem = Memory.readInt64((Memory.readInt64(((queryResult & 1) != 0) ? target : 0)) + 720);
            } else {
                rtClassAlt = GridItem.getStaticClass();
                queryResultNext = FunctionPointer.invoke(workItemAux)(target, rtClassAlt);
                if ((queryResultNext & 1) == 0) {
                    return 0;
                }
                rtClassAux = GridItem.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassAux);
                result = ((isMatchNext & 1) != 0) ? target : 0;
                workItem = Memory.readInt64((Memory.readInt64(((isMatchNext & 1) != 0) ? target : 0)) + 464);
            }
            queryResultAlt = FunctionPointer.invoke(workItem)(result, Memory.readFloat32(workItemAlt, 452));
            Memory.writeFloat32(localData, queryResultAlt);
            Memory.writeFloat32(localDataNext, computedMetric);
            Memory.writeFloat32(localDataAlt, computedMetricNext);
            queryResultAux = Plant.updateCombatCooldowns(this.plant, 0, (workItemNext));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            this.getAsStickybombRiceProjectile(queryResultAux, localData, entityWeakRef, 0.1, 0.1);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            return queryResultAux;
        }
        return 0;
    }

    static getAsStickybombBomb(target) {
        let queryResult = 0, isMatchNext = 0, workItem = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let isMatch = Zombie.hasCondition(target, "stickybombed");
        resolvedEntity = target;
        if ((isMatch & 1) != 0) {
            queryResult = PlantStickybombRice.processStickybombRiceStepFifth(target, "stickybomb");
            resolvedEntity = queryResult;
            if (resolvedEntity != 0) {
                isMatchNext = WeakRef.isValid(resolvedEntity + 32);
                resolvedEntity = resolvedEntity + 32;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(resolvedEntity);
                    if (resolvedEntity != 0) {
                        workItem = rt_dynamic_cast<StickybombBomb>resolvedEntity;
                        if (((workItem != null) & 1) != 0) {
                            result = (Memory.readInt32(resolvedEntity, 128)) > 2;
                            return result;
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                }
            }
        }
        return 0;
    }

    static getAsStickybombRiceProjectile(target, context, options, duration, targetX) {
        let workItemSlot12 = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let props = PlantStickybombRice.getProps();
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(props, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItemAlt = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItemAlt >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricFifth = Math.max((Memory.readFloat32(props, 456) * duration), 0.0) - Math.min((Memory.readFloat32(props, 456) * duration), 0.0);
        let workItemAux = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemExtra = 2636928640 & ((workItemAux ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemFifth = 4022730752 & ((workItemExtra ^ (workItemAux ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemSixth = workItemFifth ^ (workItemExtra ^ (workItemAux ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricSixth = Math.min((Memory.readFloat32(props, 456) * duration), 0.0) + (computedMetricFifth * ((workItemSixth ^ (workItemSixth >> 18)) * 2.3283064e-10));
        let computedMetricSeventh = RandomGenerator.getGlobal(computedMetricSixth, (Memory.readFloat32(props, 452) * targetX));
        let computedMetricEighth = Math.max((Memory.readFloat32(props, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(props, 452) * targetX), 0.0);
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)) << 3));
        let computedMetricSlot12 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricTenth >> 1) * 624)) << 3));
        let workItemSeventh = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot12) ^ (workItemSeventh >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)));
        let workItemEighth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemTenth = 4022730752 & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot13 = Math.min((Memory.readFloat32(props, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemSlot11 ^ (workItemSlot11 >> 18)) * 2.3283064e-10));
        Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(props, 452) + computedMetricSlot13));
        let queryResult = WeakRef.copyAssign((target + 304), options);
        result = queryResult;
        workItemNext = props;
        if (target != 0) {
            workItemSlot12 = rt_dynamic_cast<StickybombRiceProjectile>target;
            result = workItemSlot12 != null;
            workItem = workItemSlot12;
            Memory.writeInt64((workItem + 372), Memory.readInt64(workItemNext, 464));
            Memory.writeInt64((workItem + 380), Memory.readInt64(workItemNext, 472));
            return result;
        }
        workItem = 0;
        Memory.writeInt64((workItem + 372), Memory.readInt64(workItemNext, 464));
        Memory.writeInt64((workItem + 380), Memory.readInt64(workItemNext, 472));
        return result;
    }

    getAsStickybombRiceProjectileSecondary(target, duration, targetX, targetY) {
        let rtClass = 0, isMatch = 0, workItemFifth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        this.getProps();
        Memory.writeInt32(this.plant + 264, 1);
        workItemAlt = target;
        workItemAux = this.plant;
        workItemExtra = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        if (workItemExtra != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemExtra.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItemExtra : 0;
        } else {
            workItem = 0;
        }
        let queryResultNext = Plant.updateCombatCooldowns(workItemAux, workItem, 1);
        Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
        Memory.writeInt32(queryResultNext, 244, (Memory.readInt32((Memory.readInt64(resolvedEntity, 152)) + 188)));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        this.getAsStickybombRiceProjectile(queryResultNext, localData, entityWeakRef, 1.0, 0.15);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        workItemAux = queryResultNext;
        if (workItemAux != 0) {
            workItemFifth = rt_dynamic_cast<StickybombRiceProjectile>workItemAux;
            result = workItemFifth != null;
            workItemNext = workItemFifth;
            Memory.writeInt64((workItemNext + 372), Memory.readInt64(resolvedEntity, 480));
            Memory.writeInt64((workItemNext + 380), Memory.readInt64(resolvedEntity, 488));
            Memory.writeInt32(this.plant + 264, -1);
            return result;
        }
        workItemNext = 0;
        Memory.writeInt64((workItemNext + 372), Memory.readInt64(resolvedEntity, 480));
        Memory.writeInt64((workItemNext + 380), Memory.readInt64(resolvedEntity, 488));
        Memory.writeInt32(this.plant + 264, -1);
        return result;
    }

    static isCurrentlyEdible(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 280), entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                localData = 0;
                localDataNext = 0;
                workItem.onPopAnimCommand(entityWeakRef);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        workItem.onPopAnimCommand(entityWeakRef);
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

}
