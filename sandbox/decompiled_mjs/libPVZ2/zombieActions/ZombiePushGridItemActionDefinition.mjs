/**
 * ZombiePushGridItemActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombiePushGridItemActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiePushGridItemActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.PushableGridItems = {"ListType": "excludelist", "List": []};
        this.PushBlockingGridItems = {"ListType": "excludelist", "List": []};
        this.NotSquashedPlants = {"ListType": "excludelist", "List": []};
        this.RelocationDuration = 0.0;
        this.PushRectangle = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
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
        if (!ZombiePushGridItemActionDefinition._cachedRtClass) {
            ZombiePushGridItemActionDefinition._cachedRtClass = RtClass.create("ZombiePushGridItemActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombiePushGridItemActionDefinition.registerReflection();
        }
        return ZombiePushGridItemActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = ZombiePushGridItemActionDefinition.ClassDescriptor;
        Memory.writeInt64(this.NotSquashedPlants, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.NotSquashedPlants;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = StringRestrictionSet.ClassDescriptor;
        workItemExtra = this.cachedHandleSeventh;
        if (workItemExtra != 0) {
            workItem = this.cachedHandleEighth;
            if (workItem != workItemExtra) {
                workItemFifth = workItem;
                do {
                    workItemFifth = workItemFifth - 24;
                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemFifth;
                } while (workItemExtra != workItem);
                result = this.cachedHandleSeventh;
            } else {
                result = workItemExtra;
            }
            this.cachedHandleEighth = workItemExtra;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(this);
        Memory.writeInt64(this.PushBlockingGridItems, workItemAux);
        workItemNext = this.PushBlockingGridItems;
        workItemAux = Memory.readInt64(this.PushBlockingGridItems + 16);
        if (Memory.readInt64(workItemNext, 16) != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleFifth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSixth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        Memory.writeInt64(this.PushableGridItems, (workItemAlt + 16));
        workItemNext = this.PushableGridItems;
        workItemAlt = Memory.readInt64(this.PushableGridItems + 16);
        if (Memory.readInt64(workItemNext, 16) != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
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
                result = this.ScaledProps;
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

    createActionHandler(target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let queryResult = this.processPushDefLogicSecondary(context);
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            queryResultNext = context.invokeVirtualHandler(workItem);
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.processPushDefLogicTertiary(context, workItem);
                if ((queryResultAlt & 1) != 0) {
                    if (((context.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, target);
                        ZombiePushGridItemActionDefinition.processZombiePushGriditemActionHandler(context, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        return 1;
                    }
                }
            }
            result = 0;
        }
        return result;
    }

    static processPushDefLogic(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = gridItem;
        workItem = ((Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3) + 1;
        workItemAlt = gridItem;
        workItemAux = Memory.readInt64(gridItem);
        workItemExtra = Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(gridItem, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(gridItem, workItemSixth);
            Memory.writeInt64(gridItem, 8, workItemSeventh);
            Memory.writeInt64(gridItem, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 232);
        }
    }

    static processPushDefLogicSecondary(gridItem, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        target.getRenderSortOrder(((target.positionY + -160.0) / 76.0), target.positionY, 76.0, localDataAlt);
        Memory.writeFloat64(localDataNext, Memory.readFloat64(gridItem, 220));
        computedMetric = simd_scvtf_2s(Memory.readFloat64(gridItem, 220));
        elapsedDuration = simd_scvtf_2s(Memory.readFloat64(gridItem, 212));
        let targetY = (Math.floor((target.positionY + -160.0) / 76.0)) + localDataAux;
        let targetX = simd_pack_f32x2(target.positionX, (target.positionY - target.positionZ));
        let vl0_4_y = (target.positionY - target.positionZ) - simd_lane_f32(computedMetric, 1);
        let vl0_5_x = (target.positionX - simd_lane_f32(computedMetric, 0)) + simd_lane_f32(elapsedDuration, 0);
        computedMetric = simd_fcvtzs_2s(simd_pack_f32x2(vl0_5_x, (vl0_4_y + simd_lane_f32(elapsedDuration, 1))));
        localDataExtra = 0;
        Memory.writeFloat64(localData, computedMetric);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localDataExtra, 4, localData, (Math.floor((target.positionY + -160.0) / 76.0)), (targetY - 1), computedMetric, elapsedDuration, targetX, (target.positionY - target.positionZ));
        workItem = gridItem;
        workItemNext = target;
        if (workItemNext != workItemAux) {
            workItemAlt = workItem + 88;
            do {
                queryResult = ZombiePushGridItemActionDefinition.processPushDefLogicSeventh(workItemAlt, Memory.readInt64(workItemNext));
                workItem = Memory.readInt64(workItemNext);
                shouldJumpFirst = false;
                if ((queryResult & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    if (workItemAux != workItemNext) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItem = 0;
                    }
                }
            } while (shouldJumpFirst);
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
            return workItem;
        }
        workItem = 0;
        if (workItemNext != 0) {
            Memory.release(workItemNext);
            return workItem;
        }
        return workItem;
    }

    static processZombiePushGriditemActionHandler(gridItem, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombiePushGridItemActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePushGridItemActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombiePushGriditemActionHandler", rtClassNext, ZombiePushGriditemActionHandler.createInstance);
            ZombiePushGridItemActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombiePushGridItemActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, gridItem, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(gridItem, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(gridItem, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(gridItem, 1136, (Memory.readInt64(gridItem, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((gridItem + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processPushDefLogicTertiary(gridItem, target, context) {
        let isMatchAlt = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let isMatchNext = Zombie.hasCondition(target, "shrinking");
        workItemAlt = gridItem;
        workItemAux = target;
        workItemExtra = context;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                isMatchAlt = Zombie.hasCondition(target, "shrunken");
                if ((isMatchAlt & 1) == 0) break stepGuard;
            }
            workItemAlt = 0;
            return (workItemAlt) & 1;
        }
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        workItemAux = gridItem + 88;
        computedMetric = 0.015625;
        computedMetricNext = 76.0;
        computedMetricAlt = -160.0;
        computedMetricAux = -200.0;
        do {
            shouldJumpSecond = false;
            if (workItemExtra != 0) {
                rtClass = ZombiePushGridItemActionDefinition.getStaticClass();
                isMatch = workItemExtra.isInstanceOf(rtClass);
                shouldJumpFirst = false;
                if ((isMatch & 1) != 0) {
                    queryResult = workItemExtra.onHitByEmp();
                    if ((queryResult & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            if (!enterBranchThird) {
                workItem = localDataAlt;
            }
            if (!enterBranchThird) {
                if (workItem != localDataAux) {
                    Memory.writeInt64(workItem, localDataFifth);
                    localDataAlt = localDataAlt + 8;
                    workItem = localDataAlt + 8;
                } else {
                    ZombiePushGridItemActionDefinition.processPushDefLogic(localDataNext, localDataFifth);
                    workItem = localDataAlt;
                }
            }
            if (!enterBranchThird) {
                computedMetricExtra = (Math.floor((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 24) + computedMetricAux) * computedMetric)) - 1;
            }
            if (!enterBranchThird) {
                localData = computedMetricExtra;
            }
            if (!enterBranchThird) {
                localDataExtra = Math.floor((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 28) + computedMetricAlt) / computedMetricNext);
            }
            if (!enterBranchThird) {
                computedMetricFifth = ZombiePushGridItemActionDefinition.processPushDefLogicFourth(computedMetricSixth, workItemAux, ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 24) + computedMetricAux) * computedMetric), ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 28) + computedMetricAlt) / computedMetricNext));
            }
            if (!enterBranchThird) {
                workItemExtra = computedMetricFifth;
            }
            shouldJumpSeventh = false;
            enterBranchStep11 = false;
            shouldJumpStep24 = false;
            while (true) {
                enterBranchStep16 = false;
                shouldJumpStep23 = false;
                while (true) {
                    shouldJumpStep22 = false;
                    if (enterBranchStep16 || (enterBranchStep11 || (!enterBranchThird))) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                shouldJumpSixth = false;
                            }
                        }
                        shouldJumpStep21 = false;
                        if (enterBranchStep17 || (enterBranchStep12 || (workItemExtra != 0))) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (!enterBranchStep18) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    workItem = localDataAlt;
                                }
                                if (!enterBranchStep13) {
                                    workItemNext = localDataNext;
                                }
                                if (!enterBranchStep13) {
                                    shouldJumpFifth = false;
                                }
                            }
                            if (enterBranchStep18 || (!enterBranchStep13)) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19 && (workItem == workItemNext)) {
                                } else {
                                    enterBranchStep16 = false;
                                    if (Memory.readInt64(workItemNext) != workItemExtra) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep20 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                enterBranchStep11 = false;
                                if (workItem == workItemNext) {
                                    shouldJumpStep20 = true;
                                }
                            }
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                        } else {
                            workItem = localDataAlt;
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                        if (!shouldJumpStep22) {
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                        break;
                    }
                    enterBranchEighth = Boolean(shouldJumpSeventh);
                    if (!enterBranchEighth) {
                        if (!enterBranchThird) {
                            computedMetricSeventh = (Math.floor((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 24) + computedMetricAux) * computedMetric)) - 1;
                        }
                        if (!enterBranchThird) {
                            localData = computedMetricSeventh;
                        }
                        if (!enterBranchThird) {
                            localDataExtra = Math.floor((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 28) + computedMetricAlt) / computedMetricNext);
                        }
                        if (!enterBranchThird) {
                            computedMetricEighth = ZombiePushGridItemActionDefinition.processPushDefLogicFifth(workItemAlt, computedMetricSixth, ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 24) + computedMetricAux) * computedMetric), ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 28) + computedMetricAlt) / computedMetricNext));
                        }
                        if (!enterBranchThird) {
                            result = localDataNext;
                        }
                        if (!enterBranchThird) {
                            workItemAlt = computedMetricEighth ^ 1;
                        }
                        if (!enterBranchThird) {
                            if (result == 0) return ((workItemAlt) & 1);
                        }
                    }
                    shouldJumpStep10 = false;
                    shouldJumpStep15 = false;
                    do {
                        if (!enterBranchEighth) {
                            skipSectionFourth = Boolean(enterBranchThird);
                            if (!skipSectionFourth) {
                                localDataAlt = result;
                            }
                            if (!skipSectionFourth) {
                                Memory.release(result);
                            }
                            if (!skipSectionFourth) {
                                return (workItemAlt) & 1;
                            }
                        }
                        if (!skipSectionFourth) {
                            workItemNext = workItemNext + 8;
                        }
                        shouldJumpStep9 = false;
                        if (!skipSectionFourth) {
                            if (workItem == workItemNext) {
                                shouldJumpStep9 = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                            break;
                        }
                        shouldJumpStep14 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                            break;
                        }
                        skipSectionFourth = false;
                        result = localDataNext;
                        workItemAlt = 0;
                    } while (result != 0);
                    if (shouldJumpStep15) {
                        enterBranchStep16 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                    break;
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
        } while (shouldJumpStep24);
        return (workItemAlt) & 1;
    }

    static processPushDefLogicFourth(gridItem, target) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, Memory.readInt32(gridItem), Memory.readInt32(gridItem, 4));
        if (workItem != workItemAlt) {
            do {
                queryResult = ZombiePushGridItemActionDefinition.processPushDefLogicSeventh(target, Memory.readInt64(workItem));
                workItemNext = Memory.readInt64(workItem);
                shouldJumpFirst = false;
                if ((queryResult & 1) == 0) {
                    workItem = workItem + 8;
                    if (workItemAlt != workItem) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemNext = 0;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem != 0) {
                Memory.release(workItem);
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
            return workItemNext;
        }
        return workItemNext;
    }

    static processPushDefLogicFifth(gridItem, target) {
        let queryResult = 0, queryResultAlt = 0, board = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        result = gridItem;
        stepGuard: {
            if (((Memory.readInt32(target)) & BitUtils.bitMask(31)) == 0) {
                queryResult = ZombiePushGridItemActionDefinition.processPushDefLogicFourth(target, (result + 128));
                if (queryResult == 0) break stepGuard;
            }
            return 1;
        }
        result = Memory.readInt64(ZombiePushGridItemActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItem, 3360);
        }
        let queryResultNext = BoardEvents.getSubsystem(result, target);
        if (queryResultNext != 0) {
            queryResultAlt = ZombiePushGridItemActionDefinition.processPushDefLogicSixth();
            if ((queryResultAlt & 1) != 0) {
                return 1;
            }
        }
        if ((Memory.readInt32(target)) <= 8) {
            if ((Memory.readInt32(target, 4)) <= 4) {
                board = Board.getCurrent();
                computedMetric = Memory.readInt32(((board + (Memory.readInt32(target) * 20)) + (Memory.readInt32(target, 4) << 2)) + 512);
                if (computedMetric == 5) {
                    return 1;
                }
            }
        }
        return 0;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PushInProgress", 32);
        }
    }

    static processPushDefLogicSixth(gridItem) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(gridItem, 136);
        workItemNext = Memory.readInt64(gridItem, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = (Memory.readInt64(resolvedEntity, 128)).onPlantContact();
                if ((queryResult & 1) == 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static getStaticClass() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

    static processPushDefLogicSeventh(gridItem, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(gridItem, 16);
        targetX = gridItem.positionX;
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
                                workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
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
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
