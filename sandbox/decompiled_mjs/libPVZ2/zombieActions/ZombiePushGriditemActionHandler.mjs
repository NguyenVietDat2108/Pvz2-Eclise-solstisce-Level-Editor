/**
 * ZombiePushGriditemActionHandler extends ZombieActionHandler
 * Hierarchy: ZombiePushGriditemActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombiePushGriditemActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.hasPushed = false;
    }

    getRtClass() {
        if (!ZombiePushGriditemActionHandler._cachedRtClass) {
            ZombiePushGriditemActionHandler._cachedRtClass = RtClass.create("ZombiePushGriditemActionHandler", ZombieActionHandler.getStaticClass());
            ZombiePushGriditemActionHandler.registerReflection();
        }
        return ZombiePushGriditemActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(context) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        let workItemExtra = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        stepGuard: {
            if (workItemExtra == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                result = queryResult;
                if (result == 0) break stepGuard;
            }
            return result;
        }
        ZombieActionHandler.getOwnerZombie(this);
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        workItemAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = ZombiePushGriditemActionHandler.processPushDefLogicSecondary(workItemAlt, resolvedEntity);
        result = queryResultAlt;
        workItemAux = queryResultAlt;
        if (result == 0) return result;
        let queryResultAux = ZombiePushGriditemActionHandler.processPushDefLogicTertiary(workItemAlt, resolvedEntity, workItemAux);
        result = queryResultAux;
        if ((result & 1) == 0) return result;
        let queryResultExtra = this.processIceageTroglobite(workItemAux);
        return queryResultExtra;
    }

    startAction() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
        animRig.updateCustomVisualStage(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateAction() {
        let queryResult = 0, animRig = 0;
        let result = 0;
        result = this;
        if (result.hasPushed == 0) {
            queryResult = this.processPushGriditemLogicSecondary();
            result = queryResult;
            if ((result & 1) == 0) {
                ZombieActionHandler.getOwnerZombie(this);
                animRig = Zombie.getAnimRig();
                animRig.playSpecialActivateAnim();
                return ZombieActionHandler.markCompleted(this);
            }
        }
        return result;
    }

    static processPushDefLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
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
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processPushDefLogicSecondary(actionHandler, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        target.getRenderSortOrder(((target.positionY + -160.0) / 76.0), target.positionY, 76.0, localDataAlt);
        Memory.writeFloat64(localDataNext, Memory.readFloat64(actionHandler, 220));
        computedMetric = simd_scvtf_2s(Memory.readFloat64(actionHandler, 220));
        elapsedDuration = simd_scvtf_2s(Memory.readFloat64(actionHandler, 212));
        let targetY = (Math.floor((target.positionY + -160.0) / 76.0)) + localDataAux;
        let targetX = simd_pack_f32x2(target.positionX, (target.positionY - target.positionZ));
        let vl0_4_y = (target.positionY - target.positionZ) - simd_lane_f32(computedMetric, 1);
        let vl0_5_x = (target.positionX - simd_lane_f32(computedMetric, 0)) + simd_lane_f32(elapsedDuration, 0);
        computedMetric = simd_fcvtzs_2s(simd_pack_f32x2(vl0_5_x, (vl0_4_y + simd_lane_f32(elapsedDuration, 1))));
        localDataExtra = 0;
        Memory.writeFloat64(localData, computedMetric);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localDataExtra, 4, localData, (Math.floor((target.positionY + -160.0) / 76.0)), (targetY - 1), computedMetric, elapsedDuration, targetX, (target.positionY - target.positionZ));
        workItem = actionHandler;
        workItemNext = target;
        if (workItemNext != workItemAux) {
            workItemAlt = workItem + 88;
            do {
                queryResult = ZombiePushGriditemActionHandler.processPushDefLogicSeventh(workItemAlt, Memory.readInt64(workItemNext));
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

    static processPushDefLogicTertiary(actionHandler, target, context) {
        let isMatchAlt = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let isMatchNext = Zombie.hasCondition(target, "shrinking");
        workItemAlt = actionHandler;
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
        workItemAux = actionHandler + 88;
        computedMetric = 0.015625;
        computedMetricNext = 76.0;
        computedMetricAlt = -160.0;
        computedMetricAux = -200.0;
        do {
            shouldJumpSecond = false;
            if (workItemExtra != 0) {
                rtClass = ZombiePushGriditemActionHandler.getStaticClass();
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
                    ZombiePushGriditemActionHandler.processPushDefLogic(localDataNext, localDataFifth);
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
                computedMetricFifth = ZombiePushGriditemActionHandler.processPushDefLogicFourth(computedMetricSixth, workItemAux, ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 24) + computedMetricAux) * computedMetric), ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 28) + computedMetricAlt) / computedMetricNext));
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
                            computedMetricEighth = ZombiePushGriditemActionHandler.processPushDefLogicFifth(workItemAlt, computedMetricSixth, ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 24) + computedMetricAux) * computedMetric), ((Memory.readFloat32((Memory.readInt64(workItem - 8)) + 28) + computedMetricAlt) / computedMetricNext));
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

    static processPushDefLogicFourth(actionHandler, target) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, Memory.readInt32(actionHandler), Memory.readInt32(actionHandler, 4));
        if (workItem != workItemAlt) {
            do {
                queryResult = ZombiePushGriditemActionHandler.processPushDefLogicSeventh(target, Memory.readInt64(workItem));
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

    static processPushDefLogicFifth(actionHandler, target) {
        let queryResult = 0, queryResultAlt = 0, board = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        result = actionHandler;
        stepGuard: {
            if (((Memory.readInt32(target)) & BitUtils.bitMask(31)) == 0) {
                queryResult = ZombiePushGriditemActionHandler.processPushDefLogicFourth(target, (result + 128));
                if (queryResult == 0) break stepGuard;
            }
            return 1;
        }
        result = Memory.readInt64(ZombiePushGriditemActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItem, 3360);
        }
        let queryResultNext = BoardEvents.getSubsystem(result, target);
        if (queryResultNext != 0) {
            queryResultAlt = ZombiePushGriditemActionHandler.processPushDefLogicSixth();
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PushInProgress", 32);
        }
    }

    processIceageTroglobite(target) {
        let computedMetricFifth = 0, queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultNext = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let workItem = 0, allocatedBuffer = 0, resolvedEntity = 0, rtClass = 0, isMatch = 0, ownerZombie = 0, workItemNext = 0, board = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0, resolvedEntityAlt = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, computedMetricExtra = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        ZombieActionHandler.getActionDefinition(this, entityWeakRefExtra);
        workItemExtra = queryResultNext;
        resolvedEntityNext = WeakRef.resolve(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        let queryResultAlt = ZombiePushGriditemActionHandler.processPushDefLogicTertiary(workItemExtra, ownerZombieNext, target);
        result = queryResultAlt;
        workItemFifth = entityWeakRefFifth;
        if ((result & 1) != 0) {
            this.hasPushed = 1;
            localDataAlt = 0;
            localDataAux = 0;
            resolvedEntityAlt = workItemExtra + 88;
            workItem = workItemFifth;
            workItemFifth = target;
            workItemSixth = workItem + 8;
            computedMetric = -200.0;
            computedMetricNext = 0.015625;
            computedMetricAlt = -160.0;
            computedMetricAux = 76.0;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (workItemFifth + 8));
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
                ZombiePushGriditemActionHandler.processPushGriditemLogic(entityWeakRefFifth, entityWeakRefAux);
                if (workItemFifth < workItemAlt) {
                    WeakRef.copyHandle(workItemFifth, entityWeakRefFifth);
                    Memory.writeInt64(workItemFifth, 24, Memory.readInt64(workItemSixth, 16));
                    Memory.writeBlock128(workItemFifth + 8, Memory.readBlock128(workItemSixth));
                    localDataAux = localDataAux + 32;
                } else {
                    ZombiePushGriditemActionHandler.processPushGriditemLogicTertiary(localDataAlt, entityWeakRefFifth);
                }
                WeakRef.clear(entityWeakRefFifth);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefAlt);
                entityWeakRefFifth = Math.floor((Memory.readFloat32(localDataAux - 12) + computedMetric) * computedMetricNext);
                computedMetricFifth = ZombiePushGriditemActionHandler.processPushDefLogicFourth(entityWeakRefFifth, resolvedEntityAlt, ((Memory.readFloat32(localDataAux - 12) + computedMetric) * computedMetricNext), ((Memory.readFloat32(localDataAux - 8) + computedMetricAlt) / computedMetricAux));
                result = computedMetricFifth;
                workItemFifth = computedMetricFifth;
            } while (result != 0);
            resolvedEntityAlt = localDataAux;
            shouldJumpFirst = false;
            if (resolvedEntityAlt != localDataAlt) {
                localDataNext = workItemExtra + 168;
                localData = entityWeakRefFifth + 24;
                do {
                    computedMetricExtra = Math.floor((Memory.readFloat32(resolvedEntityAlt - 12) + computedMetric) * computedMetricNext);
                    result = Memory.readInt64(workItemSixth, 3360);
                    if (result == 0) {
                        allocatedBuffer = Memory.allocate(8);
                        BoardEvents.subscribe(allocatedBuffer);
                        result = Memory.readInt64(workItemSixth, 3360);
                        resolvedEntityAux = allocatedBuffer;
                    }
                    queryResultAux = BoardEvents.getSubsystem(result, computedMetricExtra);
                    result = queryResultAux;
                    if (result != 0) {
                        Engine.invokeInitEmptyHelperVariant12(entityWeakRefAlt, (result + 136));
                        if (resolvedEntityAux != workItemSeventh) {
                            do {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, resolvedEntityAux);
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                if ((resolvedEntity & 1) != 0) {
                                    resolvedEntityExtra = WeakRef.resolve(entityWeakRefNext);
                                    if (resolvedEntityExtra != 0) {
                                        resolvedEntityExtra = WeakRef.resolve(entityWeakRefNext);
                                        queryResultExtra = ZombiePushGriditemActionHandler.processPushGriditemLogicFourth(localDataNext, resolvedEntityExtra);
                                        if ((queryResultExtra & 1) == 0) {
                                            resolvedEntityExtra = WeakRef.resolve(entityWeakRefNext);
                                            Memory.fill(localData, 0, 100);
                                            resolvedEntityExtra.takeSplashDamage(entityWeakRefFifth);
                                            if (resolvedEntityExtra != 0) {
                                                workItemAlt = localDataEighth;
                                                if (workItemAlt != resolvedEntityExtra) {
                                                    workItemFifth = workItemAlt;
                                                    do {
                                                        workItemFifth = workItemFifth - 24;
                                                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                                            Memory.release(Memory.readInt64(workItemAlt - 8));
                                                        }
                                                        workItemAlt = workItemFifth;
                                                    } while (resolvedEntityExtra != workItemAlt);
                                                    result = localDataSeventh;
                                                } else {
                                                    result = resolvedEntityExtra;
                                                }
                                                Memory.release(result);
                                            }
                                            result = localDataSixth;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                            result = localDataFifth;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                            result = localDataExtra;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                }
                                WeakRef.clear(entityWeakRefNext);
                                resolvedEntityAux = resolvedEntityAux + 8;
                            } while (resolvedEntityAux != workItemSeventh);
                        }
                        if (resolvedEntityAux != 0) {
                            if (resolvedEntityExtra != resolvedEntityAux) {
                                do {
                                    WeakRef.clear(resolvedEntityExtra - 8);
                                    resolvedEntityExtra = resolvedEntityExtra - 8;
                                } while (resolvedEntityAux != resolvedEntityExtra);
                                result = entityWeakRefAlt;
                            } else {
                                result = resolvedEntityAux;
                            }
                            Memory.release(result);
                        }
                    }
                    resolvedEntityAux = queryResultFifth;
                    resolvedEntityAlt = WeakRef.resolve(resolvedEntityAlt - 32);
                    if (resolvedEntityAux != 0) {
                        rtClass = ZombiePushGriditemActionHandler.getStaticClass();
                        isMatch = resolvedEntityAux.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            resolvedEntityAux.onConditionApplied(computedMetricExtra, Memory.readFloat32(workItemExtra, 208));
                        }
                    }
                    ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                    resolvedEntityAux = WeakRef.resolve(ownerZombie + 160);
                    workItemNext = (((Memory.readUint8(resolvedEntityAux, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityAux, 8)) >> 1) : Memory.readInt64((resolvedEntityAux + 8) + 8);
                    workItemAlt = resolvedEntityAux + 8;
                    workItemAux = Memory.readUint8(resolvedEntityAux, 8);
                    stepGuard: {
                        if (workItemNext == 17) {
                            queryResultSixth = Memory.compare(((((workItemAux) & 1) != 0) ? resolvedEntityAux.positionX : (workItemAlt + 1)), "iceage_troglobite", 17);
                            resolvedEntityAux = queryResultSixth;
                            if (resolvedEntityAux != 0) break stepGuard;
                            board = Board.getCurrent();
                            Memory.writeUint8(board, 1320, 1);
                            result = board;
                            workItemAlt = computedMetricExtra;
                            if (workItemAlt >= (Memory.readInt32(result, 1316))) break stepGuard;
                            Memory.writeInt32(result, 1316, (workItemAlt));
                        } else {
                            WeakRef.clear(entityWeakRef);
                        }
                    }
                } while (resolvedEntityAlt != localDataAlt);
                shouldJumpFirst = true;
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            if (enterBranchSecond || (resolvedEntityAlt != 0)) {
                if (target != resolvedEntityAlt) {
                    do {
                        WeakRef.clear(resolvedEntityNext - 32);
                        resolvedEntityNext = resolvedEntityNext - 32;
                    } while (resolvedEntityAlt != resolvedEntityNext);
                    result = localDataAlt;
                    queryResult = Memory.release(result);
                    return queryResult;
                }
                result = resolvedEntityAlt;
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    static processPushGriditemLogic(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        WeakRef.initEmpty(actionHandler);
        WeakRef.copyAssign(actionHandler, target);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt64(actionHandler, 8, resolvedEntityNext.positionX);
        Memory.writeInt32(actionHandler, 16, (resolvedEntityNext.positionZ));
        resolvedEntityNext = WeakRef.resolve(target);
        Memory.writeFloat32(actionHandler, 28, (resolvedEntity.positionZ + 0.0));
        Memory.writeFloat32(actionHandler, 20, (resolvedEntity.positionX + -64.0));
        Memory.writeFloat32(actionHandler, 24, (resolvedEntity.positionY + 0.0));
        return queryResultNext;
    }

    processPushGriditemLogicSecondary() {
        let queryResultAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let queryResultNext = ZombiePushGriditemActionHandler.processPushDefLogicSecondary(workItemNext, ownerZombie);
        result = queryResultNext;
        workItem = queryResultNext;
        resolvedEntity = ownerZombie;
        if (result != 0) {
            queryResultAlt = ZombiePushGriditemActionHandler.processPushDefLogicTertiary(workItemNext, resolvedEntity, workItem);
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processPushGriditemLogicTertiary(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 5) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRef = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 5;
        workItemAux = target;
        if ((workItem >> 59) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 5) <= (288230376151711742)) {
                        workItemFifth = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 5);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 5)), target);
            Memory.writeInt64((workItemAlt + (entityWeakRef << 5)) + 24, target.positionX);
            Memory.writeBlock128((workItemAlt + (entityWeakRef << 5)) + 8, Memory.readBlock128(target + 8));
            result = queryResultNext;
            workItemSeventh = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 5);
            workItemAux = (workItemAlt + (workItemSeventh << 5)) + 32;
            entityWeakRefNext = Memory.readInt64(actionHandler);
            workItemSixth = Memory.readInt64(actionHandler, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 32);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 32), (workItemSixth - 32));
                    Memory.writeInt64(entityWeakRef - 8, Memory.readInt64(workItemSixth - 8));
                    Memory.writeBlock128(entityWeakRef - 24, Memory.readBlock128(workItemSixth - 24));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 32;
                    workItemSixth = workItemSixth - 32;
                } while (entityWeakRefNext != workItemSixth);
                entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(actionHandler, entityWeakRef);
            Memory.writeInt64(actionHandler, 8, workItemAux);
            Memory.writeInt64(actionHandler, 16, (workItemAlt + (workItemFifth << 5)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 32);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 32;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processPushDefLogicSixth(actionHandler) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(actionHandler, 136);
        workItemNext = Memory.readInt64(actionHandler, 144);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

    static processPushGriditemLogicFourth(actionHandler, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(actionHandler, 16);
        targetX = actionHandler.positionX;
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
                                workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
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
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

    static processPushDefLogicSeventh(actionHandler, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(actionHandler, 16);
        targetX = actionHandler.positionX;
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
                                workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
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
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
