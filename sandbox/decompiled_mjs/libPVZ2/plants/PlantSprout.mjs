/**
 * PlantSprout extends PlantFramework
 * Hierarchy: PlantSprout -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSprout extends PlantFramework {
    constructor() {
        super();
        this.timePlanted = null;
        this.isStateFlagActive = false;
        this.stateCounter = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantSprout._cachedRtClass) {
            PlantSprout._cachedRtClass = RtClass.create("PlantSprout", PlantFramework.getStaticClass());
            PlantSprout.registerReflection();
        }
        return PlantSprout._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = PlantSprout.ClassDescriptor;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandleSecondary;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemFifth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemFifth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
                            } while (workItemExtra != workItem);
                            result = Memory.readInt64(workItemAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAux - 16, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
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
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = PlantSprout.ClassDescriptor;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandleSecondary;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemFifth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemFifth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
                            } while (workItemExtra != workItem);
                            result = Memory.readInt64(workItemAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAux - 16, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0;
        let computedMetric = {};
        let timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        if ((queryResult & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            localData = 0;
            localData = 8;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(animRig, computedMetric, 0, localDataAlt);
            timeMgr = TimeManager.getInstance();
            this.isStateFlagActive = 0;
            this.stateCounter = 10;
            this.timePlanted = BitUtils.toInt32Bits(timeMgr.curTime);
        }
        let queryResultNext = this.processSproutStepFourth();
        return queryResultNext;
    }

    executeMeleeOrSpecialAction() {
        let props = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        result = this;
        workItem = this.stateCounter;
        if (result.stateCounter != 11) {
            if ((workItem) != 10) {
                return result;
            }
            timeMgr = TimeManager.getInstance();
            props = this.getProps();
            result = props;
            if (timeMgr.curTime <= (Memory.readFloat32(result, 452) + this.timePlanted)) return result;
            this.stateCounter = 11;
            return result;
        }
        if (this.isStateFlagActive == 0) {
            this.isStateFlagActive = 1;
            return this.processTransition();
        }
        return result;
    }

    static processSproutStep(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 12297829382473034411;
                if (computedMetric >= (768614336404564651)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 24)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    do {
                        PlantSprout.processSproutStepSecondary(result, computedMetric);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        result = Memory.readInt64(zombie, 8) + 24;
                        computedMetric = computedMetric + 24;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processSproutStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                workItemNext = result >> 6;
                if ((workItemNext >> 58) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemNext << 6)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                workItemNext = Memory.readInt64(target);
                if (workItemNext != workItem) {
                    do {
                        Engine.executeHelperVariant117(result, workItemNext);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 64));
                        result = Memory.readInt64(zombie, 8) + 64;
                        workItemNext = workItemNext + 64;
                    } while (workItem != workItemNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        if (!SproutOverrideModule._cachedRtClass) {
            SproutOverrideModule._cachedRtClass = RtClass.create("SproutOverrideModule", PlantFramework.getStaticClass());
            SproutOverrideModule.registerReflection();
        }
        return SproutOverrideModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutOverrideModule", 24);
        }
    }

    static processSproutStepTertiary(zombie, outResult) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(zombie + 16);
        PlantSprout.processSproutStep(outResult, (resolvedEntity + 128));
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutProps", 0);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSprout", 56);
        }
    }

    processSproutStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0, workItemFifth = 0, queryResultAux = 0, workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(this);
        let rtClass = PlantSprout.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = this;
        if (queryResult != 0) {
            PlantSprout.processSproutStepTertiary(localDataNext);
            result = this.cachedHandle;
            workItemNext = localDataNext;
            if (result != workItemNext) {
                queryResultNext = PlantSprout.processSproutStepFifth(result, localDataNext, localDataAlt);
                result = queryResultNext;
            }
            if (workItemNext == 0) return result;
            if (workItemAux == workItemNext) {
                result = workItemNext;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            workItemAlt = workItemAux;
            do {
                workItemFifth = workItemAlt;
                workItemAlt = workItemAlt - 24;
                workItemExtra = Memory.readInt64(workItemFifth - 24);
                if (Memory.readInt64(workItemAlt) != 0) {
                    workItem = Memory.readInt64(workItemAux - 16);
                    if (workItem != workItemExtra) {
                        do {
                            (workItem - 64).destroy();
                            workItem = workItem - 64;
                        } while (workItemExtra != workItem);
                        result = Memory.readInt64(workItemAlt);
                    } else {
                        result = workItemExtra;
                    }
                    Memory.writeInt64(workItemAux - 16, workItemExtra);
                    Memory.release(result);
                }
                workItemAux = workItemAlt;
            } while (workItemAux != workItemNext);
            result = localDataNext;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        let props = this.getProps();
        PlantSprout.processSproutStep(localDataAux, (props + 456));
        result = this.cachedHandle;
        workItemNext = localDataAux;
        if (result != workItemNext) {
            queryResultAux = PlantSprout.processSproutStepFifth(result, localDataAux, localData);
            result = queryResultAux;
        }
        if (workItemNext != 0) {
            if (workItemAux == workItemNext) {
                result = workItemNext;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            workItemAlt = workItemAux;
            do {
                workItemSixth = workItemAlt;
                workItemAlt = workItemAlt - 24;
                workItemExtra = Memory.readInt64(workItemSixth - 24);
                if (Memory.readInt64(workItemAlt) != 0) {
                    workItem = Memory.readInt64(workItemAux - 16);
                    if (workItem != workItemExtra) {
                        do {
                            (workItem - 64).destroy();
                            workItem = workItem - 64;
                        } while (workItemExtra != workItem);
                        result = Memory.readInt64(workItemAlt);
                    } else {
                        result = workItemExtra;
                    }
                    Memory.writeInt64(workItemAux - 16, workItemExtra);
                    Memory.release(result);
                }
                workItemAux = workItemAlt;
            } while (workItemAux != workItemNext);
            result = localDataAux;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SproutProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processTransition() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        localData = 0;
        localData = 20;
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantSprout.staticDescriptorPrimary));
        let queryResult = PopAnimRig.playClip(animRig, "transition", 0, localDataNext);
        return queryResult;
    }

    static processSproutStepFifth(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAlt = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItemAlt = 12297829382473034411;
        workItemAux = context;
        workItemExtra = target;
        workItemFifth = Memory.readInt64(zombie);
        computedMetricAlt = ((context - target) >> 3) * 12297829382473034411;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((((workItemAux - workItemExtra) >> 3) * workItemAlt) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * workItemAlt)) {
                if (workItemFifth == 0) break stepGuard;
                computedMetricAux = Memory.readInt64(zombie, 8);
                if (computedMetricAux == workItemFifth) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemSeventh = computedMetricAux;
                    do {
                        workItem = workItemSeventh;
                        workItemSeventh = workItemSeventh - 24;
                        workItemEighth = Memory.readInt64(workItem - 24);
                        if (Memory.readInt64(workItemSeventh) != 0) {
                            workItemSixth = Memory.readInt64(computedMetricAux - 16);
                            if (workItemSixth != workItemEighth) {
                                do {
                                    (workItemSixth - 64).destroy();
                                    workItemSixth = workItemSixth - 64;
                                } while (workItemEighth != workItemSixth);
                                result = Memory.readInt64(workItemSeventh);
                            } else {
                                result = workItemEighth;
                            }
                            Memory.writeInt64(computedMetricAux - 16, workItemEighth);
                            Memory.release(result);
                        }
                        computedMetricAux = workItemSeventh;
                    } while (computedMetricAux != workItemFifth);
                    result = Memory.readInt64(zombie);
                }
            } else {
                computedMetric = (computedMetricAlt > (((Memory.readInt64(zombie, 8) - workItemFifth) >> 3) * workItemAlt)) ? (target + (Memory.readInt64(zombie, 8) - workItemFifth)) : context;
                workItemSixth = target + (Memory.readInt64(zombie, 8) - workItemFifth);
                workItemSeventh = computedMetric;
                computedMetricAux = ((Memory.readInt64(zombie, 8) - workItemFifth) >> 3) * workItemAlt;
                if (workItemSeventh != target) {
                    do {
                        if (workItemExtra != workItemFifth) {
                            queryResultNext = PlantSprout.processSproutStepSixth(workItemFifth, Memory.readInt64(workItemExtra), Memory.readInt64(workItemExtra, 8));
                            result = queryResultNext;
                        }
                        workItemExtra = workItemExtra + 24;
                        workItemFifth = workItemFifth + 24;
                    } while (workItemSeventh != workItemExtra);
                }
                if (computedMetricAlt > computedMetricAux) {
                    if (workItemSeventh == context) {
                        return result;
                    }
                    result = Memory.readInt64(zombie, 8);
                    do {
                        PlantSprout.processSproutStepSecondary(result, workItemSixth);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        result = Memory.readInt64(zombie, 8) + 24;
                        workItemSixth = workItemSixth + 24;
                    } while (context != workItemSixth);
                    return result;
                }
                workItemSixth = Memory.readInt64(zombie, 8);
                if (workItemSixth != workItemFifth) {
                    workItemExtra = workItemSixth;
                    do {
                        workItemNext = workItemExtra;
                        workItemExtra = workItemExtra - 24;
                        computedMetricAlt = Memory.readInt64(workItemNext - 24);
                        if (Memory.readInt64(workItemExtra) != 0) {
                            workItemAux = Memory.readInt64(workItemSixth - 16);
                            if (workItemAux != computedMetricAlt) {
                                do {
                                    (workItemAux - 64).destroy();
                                    workItemAux = workItemAux - 64;
                                } while (computedMetricAlt != workItemAux);
                                result = Memory.readInt64(workItemExtra);
                            } else {
                                result = computedMetricAlt;
                            }
                            Memory.writeInt64(workItemSixth - 16, computedMetricAlt);
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        workItemSixth = workItemExtra;
                    } while (workItemSixth != workItemFifth);
                }
                Memory.writeInt64(zombie, 8, workItemFifth);
                return result;
                result = workItemFifth;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemFifth);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                computedMetricNext = 0;
            }
        }
        workItemAlt = 768614336404564650;
        if (computedMetricAlt <= workItemAlt) {
            computedMetricNext = (computedMetricNext >> 3) * 12297829382473034411;
            if (computedMetricNext <= (384307168202282324)) {
                workItemAlt = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
            }
            allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 1)) << 3);
            Memory.writeInt64(zombie, allocatedBuffer);
            Memory.writeInt64(zombie, 8, allocatedBuffer);
            Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemAlt + (workItemAlt << 1)) << 3)));
            result = allocatedBuffer;
            if (target != context) {
                do {
                    PlantSprout.processSproutStepSecondary(result, workItemExtra);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    result = Memory.readInt64(zombie, 8) + 24;
                    workItemExtra = workItemExtra + 24;
                } while (context != workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processSproutStepSixth(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResult = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0;
        result = zombie;
        workItemFifth = Memory.readInt64(zombie, 16);
        workItemSeventh = context;
        workItemEighth = target;
        workItemTenth = (context - target) >> 6;
        workItemSlot11 = Memory.readInt64(zombie);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((workItemSeventh - workItemEighth) >> 6) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 6)) {
                if (workItemSlot11 == 0) break stepGuard;
                workItemNinth = Memory.readInt64(zombie, 8);
                if (workItemNinth == workItemSlot11) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        (workItemNinth - 64).destroy();
                        workItemNinth = workItemNinth - 64;
                    } while (workItemSlot11 != workItemNinth);
                    result = Memory.readInt64(zombie);
                }
            } else {
                workItem = (workItemTenth > ((Memory.readInt64(zombie, 8) - workItemSlot11) >> 6)) ? (target + (Memory.readInt64(zombie, 8) - workItemSlot11)) : context;
                workItemSixth = (Memory.readInt64(zombie, 8) - workItemSlot11) >> 6;
                workItemNinth = target + (Memory.readInt64(zombie, 8) - workItemSlot11);
                workItemSlot12 = workItem;
                if (workItemSlot12 != target) {
                    localData = workItemSixth;
                    workItemSlot14 = 0;
                    do {
                        workItemSlot13 = target + workItemSlot14;
                        workItemSlot15 = workItemSlot11 + workItemSlot14;
                        if (target != workItemSlot11) {
                            workItemNext = (((Memory.readUint8(workItemSlot13, 8)) & 1) == 0) ? (workItemSlot13 + 9) : workItemSlot13.positionX;
                            workItemAlt = (((Memory.readUint8(workItemSlot13, 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot13, 8)) >> 1) : Memory.readInt64(workItemSlot13, 16);
                            StringUtils.assign((workItemSlot15 + 8), workItemNext, workItemAlt);
                            workItemAux = (((workItemSlot13.positionZ) & 1) == 0) ? (workItemSlot13 + 33) : workItemSlot13.prevPositionX;
                            workItemExtra = (((workItemSlot13.positionZ) & 1) == 0) ? ((workItemSlot13.positionZ) >> 1) : workItemSlot13.gridCol;
                            queryResultNext = StringUtils.assign((workItemSlot15 + 32), workItemAux, workItemExtra);
                            result = queryResultNext;
                        }
                        Memory.writeInt32(workItemSlot15, 56, (workItemSlot13.velocityX));
                        workItemSlot14 = workItemSlot14 + 64;
                    } while ((workItemSlot13 + 64) != workItemSlot12);
                    workItemSixth = localData;
                    workItemSlot11 = workItemSlot11 + workItemSlot14;
                }
                if (workItemTenth > workItemSixth) {
                    if (workItemSlot12 == context) {
                        return result;
                    }
                    result = Memory.readInt64(zombie, 8);
                    do {
                        Engine.executeHelperVariant117(result, workItemNinth);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 64));
                        result = Memory.readInt64(zombie, 8) + 64;
                        workItemNinth = workItemNinth + 64;
                    } while (context != workItemNinth);
                    return result;
                }
                workItemSeventh = Memory.readInt64(zombie, 8);
                if (workItemSeventh != workItemSlot11) {
                    do {
                        queryResult = (workItemSeventh - 64).destroy();
                        result = queryResult;
                        workItemSeventh = workItemSeventh - 64;
                    } while (workItemSlot11 != workItemSeventh);
                }
                Memory.writeInt64(zombie, 8, workItemSlot11);
                return result;
                result = workItemSlot11;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemSlot11);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemFifth = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemTenth >> 58) == 0) {
                    if ((workItemFifth >> 6) > (144115188075855870)) break stepGuardSecond;
                    workItemFifth = workItemFifth >> 5;
                    if (workItemFifth < workItemTenth) break stepGuardThird;
                    workItemTenth = workItemFifth;
                    if ((workItemTenth >> 58) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(zombie);
            }
            workItemTenth = 288230376151711743;
        }
        let allocatedBuffer = Memory.allocate(workItemTenth << 6);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemTenth << 6)));
        result = allocatedBuffer;
        if (target != context) {
            do {
                Engine.executeHelperVariant117(result, workItemEighth);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 64));
                result = Memory.readInt64(zombie, 8) + 64;
                workItemEighth = workItemEighth + 64;
            } while (context != workItemEighth);
        }
        return result;
    }

}
