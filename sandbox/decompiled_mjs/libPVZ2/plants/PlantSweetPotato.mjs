/**
 * PlantSweetPotato extends PlantFramework
 * Hierarchy: PlantSweetPotato -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSweetPotato extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantSweetPotato._cachedRtClass) {
            PlantSweetPotato._cachedRtClass = RtClass.create("PlantSweetPotato", PlantFramework.getStaticClass());
            PlantSweetPotato.registerReflection();
        }
        return PlantSweetPotato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        if (!SweetPotatoSubsystem._cachedRtClass) {
            SweetPotatoSubsystem._cachedRtClass = RtClass.create("SweetPotatoSubsystem", PlantFramework.getStaticClass());
            SweetPotatoSubsystem.registerReflection();
        }
        return SweetPotatoSubsystem._cachedRtClass;
    }

    executeMeleeOrSpecialAction() {
        let workItemExtra = 0, rtClass = 0, rtClassNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.canFireAtTargetsInLane();
        let props = this.getProps();
        localDataNext = 0;
        result = props;
        workItemAlt = queryResult;
        if (result != 0) {
            workItemExtra = BitUtils.toUint32Bits(Memory.readFloat32(((((workItemAlt) & 1) != 0) ? (result + 468) : (result + 452)) + 4));
            Memory.writeBlock128(localDataNext, Memory.readBlock128((((workItemAlt) & 1) != 0) ? (result + 468) : (result + 452)));
            workItem = workItemExtra;
            workItemNext = BitUtils.toUint32Bits(Memory.readBlock128((((workItemAlt) & 1) != 0) ? (result + 468) : (result + 452)));
        } else {
            workItem = 0;
            workItemNext = 0;
        }
        localDataAlt = 0;
        localData = 0;
        localDataNext = (workItemNext) + (Memory.readFloat32(this.plant + 24));
        PlantSweetPotato.processSweetPotatoStep(result, localDataNext, localDataAlt, Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28));
        workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantSweetPotato.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemAux, 360, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("SweetPotatoSubsystem", rtClassNext, SweetPotatoSubsystem.createInstance);
            PlantSweetPotato.registerReflectionVariant3();
        }
        let queryResultNext = Board.spawnGridItemAtCell(workItemAlt);
        PlantSweetPotato.processSweetPotatoStepSecondary(queryResultNext, this, localDataAlt);
        result = localDataAlt;
        if (result != 0) {
            localData = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    handleVirtualSweetPotatoStep() {
        return;
    }

    static processCeleryStalkerStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantSweetPotato.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSweetPotato", 16);
        }
    }

    static processHotDateStepTertiary(zombie, target) {
        let queryResultNext = 0;
        let targetX = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = PlantSweetPotato.processHotDateStepFourth(zombie);
        targetX = queryResult;
        workItem = target;
        if ((targetX & 1) == 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(target, 8) + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            targetX = zombie.positionX;
            if (targetX < (zombie.positionZ)) {
                WeakRef.copyHandle(targetX, entityWeakRef);
                Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
            } else {
                PlantSweetPotato.processCeleryStalkerStep((zombie + 16), entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            targetX = queryResultNext;
        }
        return targetX;
    }

    static processSweetPotatoStep(target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = PlantSweetPotato.processCactusStep(localData, 2, target);
        result = queryResult;
        if (workItemAlt != workItemAux) {
            do {
                localDataNext = Memory.readInt64(workItemAlt);
                workItem = Memory.readInt64(workItemAlt);
                workItemNext = Memory.readInt64(context, 8);
                if (workItemNext != Memory.readInt64(context, 16)) {
                    Memory.writeInt64(workItemNext, workItem);
                    Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                } else {
                    queryResultNext = Engine.executeHelperVariant58(context, localDataNext);
                    result = queryResultNext;
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        if (workItemAlt != 0) {
            queryResultAlt = Memory.release(workItemAlt);
            result = queryResultAlt;
        }
        return result;
    }

    static processSweetPotatoStepSecondary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let queryResult = 0, allocatedBuffer = 0, healthThreshold = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = target;
        result = zombie;
        workItem = target;
        workItemExtra = Memory.readInt64(context);
        workItemFifth = Memory.readInt64(context, 8);
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            enterBranchStep11 = false;
            while (true) {
                if (enterBranchStep11 || (enterBranchSixth || (workItemExtra != workItemFifth))) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            Memory.writeBlock128(localData, Memory.readBlock128("SweetAttract Absolute"));
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemAux = 42;
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemSixth = Memory.readInt64("SweetAttract Absolute" + 13);
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemSeventh = localDataNext | 1;
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemEighth = zombie + 72;
                        }
                    }
                    do {
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                localDataNext = 0;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                localDataAlt = 0;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                localDataNext = workItemAux;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                Memory.writeInt64(workItemSeventh, 13, workItemSixth);
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                Memory.writeBlock128(workItemSeventh, Memory.readBlock128(localData));
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                queryResultNext = PlantSweetPotato.processChilibeanStepVariant14(Memory.readInt64(workItemExtra), Memory.readInt64(workItem, 8), localDataNext);
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                result = queryResultNext;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                workItemNext = Memory.readInt64(workItemExtra);
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                workItemAlt = queryResultNext;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                if ((localDataNext & 1) != 0) {
                                    queryResult = Memory.release(localDataAlt);
                                    result = queryResult;
                                }
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                shouldJumpFourth = false;
                            }
                        }
                        if (enterBranchStep12 || (enterBranchSeventh || (((workItemAlt) & 1) == 0))) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            if (!enterBranchStep13) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    workItemNinth = Memory.readInt64(workItemEighth);
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    shouldJumpThird = false;
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    stepGuard: {
                                        shouldJumpSecond = false;
                                        if (workItemNinth != 0) {
                                            workItemAux = workItemEighth;
                                            repeatStep19: while (true) {
                                                computedMetric = workItemNinth.positionZ;
                                                shouldJumpFirst = false;
                                                shouldJumpStep17 = false;
                                                if (workItemNext < computedMetric) {
                                                    computedMetric = Memory.readInt64(workItemNinth);
                                                    shouldJumpStep16 = false;
                                                    if (computedMetric != 0) {
                                                        workItemAux = workItemNinth;
                                                        workItemNinth = computedMetric;
                                                        shouldJumpStep16 = true;
                                                    }
                                                    if (shouldJumpStep16) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                if (shouldJumpStep17) {
                                                    continue repeatStep19;
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                shouldJumpStep18 = false;
                                                if (!shouldJumpSecond) {
                                                    if (computedMetric >= workItemNext) break stepGuard;
                                                    computedMetric = Memory.readInt64(workItemNinth, 8);
                                                    workItemAux = workItemNinth + 8;
                                                    if (computedMetric == 0) break stepGuard;
                                                    workItemNinth = computedMetric;
                                                    shouldJumpStep18 = true;
                                                }
                                                if (shouldJumpStep18) {
                                                    continue repeatStep19;
                                                }
                                                break;
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            workItemAux = workItemEighth;
                                            workItemNinth = workItemEighth;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                            if (enterBranchStep13 || (enterBranchEighth || (!shouldJumpFourth))) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    skipSectionStep9 = Boolean(enterBranchEighth);
                                    if (!skipSectionStep9) {
                                        workItemAlt = Memory.readInt64(workItemAux);
                                    }
                                }
                                if (enterBranchStep14 || (!skipSectionStep9)) {
                                    enterBranchStep15 = Boolean(enterBranchStep14);
                                    if (enterBranchStep15 || (workItemAlt == 0)) {
                                        enterBranchStep11 = false;
                                        allocatedBuffer = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBuffer, 48, 0);
                                        Memory.writeInt64(allocatedBuffer, 56, 0);
                                        Memory.writeInt64(allocatedBuffer, 32, workItemNext);
                                        Memory.writeInt64(allocatedBuffer, 40, 0);
                                        Memory.writeInt64(allocatedBuffer, 0);
                                        Memory.writeInt64(allocatedBuffer, 8, 0);
                                        Memory.writeInt64(allocatedBuffer, 16, workItemNinth);
                                        Memory.writeInt64(workItemAux, allocatedBuffer);
                                        computedMetric = Memory.readInt64(zombie.velocityZ);
                                        workItemAlt = allocatedBuffer;
                                        if (computedMetric != 0) {
                                            Memory.writeInt64(zombie, 64, computedMetric);
                                        }
                                        healthThreshold = Engine.executeHelperVariant5(zombie.maxBaseHealth);
                                        Memory.writeInt64(zombie, 80, (Memory.readInt64(zombie, 80) + 1));
                                        result = healthThreshold;
                                    }
                                }
                                skipSectionStep9 = false;
                                enterBranchSixth = false;
                                computedMetric = workItemAlt.prevPositionX;
                                if (computedMetric != workItemAlt.velocityX) {
                                    Memory.writeInt64(computedMetric, localDataAux);
                                    Memory.writeInt64(workItemAlt, 48, (workItemAlt.prevPositionX + 8));
                                } else {
                                    queryResultAlt = PlantSweetPotato.processSweetPotatoStepTertiary((workItemAlt + 40), localDataAux);
                                    result = queryResultAlt;
                                }
                                workItemAux = 42;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpStep21 = false;
                        if (!shouldJumpFifth) {
                            workItemExtra = workItemExtra + 8;
                            shouldJumpStep20 = false;
                            if (workItemExtra != workItemFifth) {
                                workItem = localDataAux;
                                shouldJumpStep20 = true;
                            }
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                        }
                    } while (shouldJumpStep21);
                }
                if (!shouldJumpFifth) {
                    return result;
                }
                workItemAlt = Memory.readInt64(workItemNinth);
                workItemAux = workItemNinth;
                shouldJumpStep10 = false;
                if (workItemAlt == 0) {
                    shouldJumpStep10 = true;
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SweetPotatoProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SweetPotatoProps", 544);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SweetPotatoSubsystem", 88);
        }
    }

    static processHotDateStepFourth(zombie, target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0, targetX = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(target, 8) + 8));
        workItem = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        do {
            shouldJumpSecond = false;
            if (targetX != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        return workItem.positionX != workItemNext;
    }

    static processSweetPotatoStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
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
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
